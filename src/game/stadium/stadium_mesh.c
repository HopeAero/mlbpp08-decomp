/* Collision of the ball and the players with the stadium: triangles, walls and ground. */
#include "common.h"
#pragma cplusplus on
#pragma fp_contract off
#pragma auto_inline off
#pragma function_align 4
/* Stadium collision: a tree of planes finds the triangles near a segment, then each one is tested. */
struct FieldVec {
    f32 x __attribute__((aligned(16)));
    f32 y, z, w;
    FieldVec() { x = y = z = 0.0f; w = 1.0f; }
    void reset() { x = y = z = 0.0f; w = 1.0f; }
    void set(f32 px, f32 py, f32 pz, f32 pw) { x = px; y = py; z = pz; w = pw; }
    FieldVec(f32 px, f32 py, f32 pz, f32 pw) { x = px; y = py; z = pz; w = pw; }
};
struct FieldNode {
    f32 nx, ny, nz, d;
    u16 back, front;
    u16 backFirst, frontFirst;
    s8 backCount, frontCount;
    u8 pad1A[2];
};
struct FieldFace { u16 a, b, c, group; };
struct FieldMesh {
    FieldFace *faces;
    f32 (*points)[3];
    FieldNode *nodes;
    u16 *order;
    u32 faceCount;
    u32 x14;
    s8 *near;
    u32 groundMask;      /* 1C: surfaces the ball rolls and bounces on */
    u32 playerStopMask;  /* 20: surfaces that stop a player */
    u32 viewBlockMask;   /* 24: surfaces that hide the play from the camera */
    u32 ballSolidMask;   /* 28: surfaces the ball bounces off */
    u32 wallHeightMask;  /* 2C: surfaces that count for the height of the wall */
    s32 tries;
    u8 pad34[0xC];
    FieldVec openFieldFirst, openFieldBack, openFieldThird; /* 40 50 60: planes of the open field (first base line, back, third base line) */
    FieldVec leftPole, rightPole;  /* 70 80: foul poles, middle of the surface 14 triangles on each side */
    FieldVec fenceCrossing;        /* 90: where the ball crossed surface 1 */
    f32 wallHeight;       /* A0: metres; StadiumMesh_GetWallHeight */
    f32 upperFenceHeight; /* A4: top of surface 17 (upper part of the fence) */
    f32 lowerWallHeight;  /* A8: top of the other wall surfaces (3, 9) */
    u8 specialHit;        /* AC: the ball touched surface 22 (only Texas adds it) */
};
struct FieldBall { f32 x, y, z, vx, vy, vz; u32 hits; };
struct FieldFile { u8 pad0[0x10]; s32 nodes, order, points, faces; };
extern "C" {
extern void *gStadiumMesh;
extern const FieldVec lbl_802B59B0;
extern void *FileData_GetAddress(s32, s32);
extern void *Memory_NewArray(u32);
extern void Memory_DeleteArray(void *);
extern void Memory_Delete(void *);
void *memset(void *, int, u32);
FieldVec Vec_Divide(const FieldVec &, f32);
FieldVec Vec_Scale2(f32, const FieldVec &);
f32 Vec_Dot(const FieldVec &, const FieldVec &);
void Vec_AddSelf(FieldVec *, const FieldVec *);
void Vec_Cross(FieldVec *, const FieldVec *, const FieldVec &);
void Plane_MakeFromPoints(FieldVec *, const FieldVec &, const FieldVec &, const FieldVec &);
s32 Plane_CrossLine(FieldVec *, const FieldVec *, const FieldVec *, const FieldVec *);
s32 Triangle_CrossSegmentFront(FieldVec *, const FieldVec *, const FieldVec *, const FieldVec *);
void StadiumMesh_MovePlayer(FieldMesh *mesh, FieldBall *ball);
void StadiumMesh_MoveBall(FieldMesh *mesh, FieldBall *ball, u32 mask);
extern u8 *gField;
void printf(const char *, ...);
void Vec_SubtractSelf(FieldVec *, const FieldVec &);
f32 Vec_Dot2(const FieldVec &, const FieldVec &);
s32 Plane_CrossSegment(FieldVec *, const FieldVec *, const FieldVec *, const FieldVec *);
FieldVec Vec4_SetFromVec3(const f32 *, f32);
FieldVec Vec_Scale(const FieldVec &, f32);
FieldVec Vec_Add(const FieldVec &, const FieldVec &);
FieldVec Vec_Subtract(const FieldVec &, const FieldVec &);
f32 Vec_GetLength(const FieldVec &);
void Vec_NormalizeSelf(void *);
s32 Triangle_CrossSegment(FieldVec *, const FieldVec *, const FieldVec *, const FieldVec *);
void Plane_MakeFlipped(FieldVec *, const FieldVec *, const FieldVec *, const FieldVec *);
s32 Triangle_CrossSegmentFrontWithPlane(FieldVec *, const FieldVec *, const FieldVec *, const FieldVec *, const FieldVec *);
void StadiumMesh_FindTouched(FieldMesh *mesh, FieldBall *ball, u32 mask);
s32 StadiumMesh_FindCoveringWalls(FieldMesh *mesh, FieldVec *normal, const FieldVec *from, const FieldVec *to);
f32 StadiumMesh_FindWallTop(FieldMesh *mesh, FieldBall *ball, u32 mask);
s32 StadiumMesh_ClearsWall(FieldMesh *mesh, FieldVec *spot, f32 *range);
f32 StadiumMesh_GetWallDistance(FieldMesh *mesh, FieldVec *spot);
s32 StadiumMesh_IsBlocked(FieldMesh *mesh, const FieldVec *from, const FieldVec *to);
s32 StadiumMesh_FindFirstSurface(FieldMesh *mesh, FieldVec *hit, const FieldVec *from, const FieldVec *to, u32 mask);
void StadiumMesh_WalkSegment(FieldMesh *mesh, s32 index, const FieldVec *from, const FieldVec *to);

}

/* Sets the field up without triangles: the groups each test looks at and the planes of the fair territory. */
extern "C" FieldMesh *StadiumMesh_Create(FieldMesh *mesh) {
    mesh->tries = 3;
    mesh->openFieldFirst.reset();
    mesh->openFieldBack.reset();
    mesh->openFieldThird.reset();
    mesh->leftPole.reset();
    mesh->rightPole.reset();
    mesh->fenceCrossing.reset();
    mesh->near = 0;
    mesh->specialHit = 0;
    gStadiumMesh = mesh;
    mesh->ballSolidMask = 0x3EE08;
    mesh->playerStopMask = 0x38600;
    mesh->wallHeightMask = 0x20208;
    mesh->viewBlockMask = 0x3BC200;
    mesh->groundMask = 0x411FF;
    Plane_MakeFromPoints(&mesh->openFieldFirst, FieldVec(0.0f, 10.0f, 20.0f, 1.0f), FieldVec(0.0f, 0.0f, 20.0f, 1.0f), FieldVec(199.13625f, 0.0f, -199.13625f, 1.0f));
    Plane_MakeFromPoints(&mesh->openFieldBack, FieldVec(10.0f, 0.0f, -500.0f, 1.0f), FieldVec(0.0f, 0.0f, -500.0f, 1.0f), FieldVec(0.0f, 10.0f, -500.0f, 1.0f));
    Plane_MakeFromPoints(&mesh->openFieldThird, FieldVec(0.0f, 0.0f, 20.0f, 1.0f), FieldVec(0.0f, 10.0f, 20.0f, 1.0f), FieldVec(-199.13625f, 0.0f, -199.13625f, 1.0f));
    mesh->leftPole = FieldVec(-199.18736f, 0.0f, -199.18736f, 1.0f);
    mesh->rightPole = FieldVec(199.18736f, 0.0f, -199.18736f, 1.0f);
    return mesh;
}

/* Removes the collision of the stadium. */
extern "C" void *StadiumMesh_Destroy(void *arg0, s32 arg1) {
    if (arg0 != 0) {
        void *a = ((void **)arg0)[6];
        if (a != 0) {
            if (a != 0) {
                Memory_DeleteArray(a);
                ((void **)arg0)[6] = 0;
            }
        }
        gStadiumMesh = 0;
        if (arg1 > 0) Memory_Delete(arg0);
    }
    return arg0;
}

/* Planes that close the fair territory at this depth. */
#define SET_DEPTH(mesh, depth) \
    Plane_MakeFromPoints(&mesh->openFieldFirst, FieldVec(0.0f, 10.0f, 20.0f, 1.0f), FieldVec(0.0f, 0.0f, 20.0f, 1.0f), FieldVec(-depth, 0.0f, depth, 1.0f)); \
    Plane_MakeFromPoints(&mesh->openFieldThird, FieldVec(0.0f, 0.0f, 20.0f, 1.0f), FieldVec(0.0f, 10.0f, 20.0f, 1.0f), FieldVec(depth, 0.0f, depth, 1.0f)); \
    Plane_MakeFromPoints(&mesh->openFieldBack, FieldVec(10.0f, 0.0f, depth, 1.0f), FieldVec(0.0f, 0.0f, depth, 1.0f), FieldVec(0.0f, 10.0f, depth, 1.0f))

/* Loads the triangles of the stadium and finds its two foul poles. */
extern "C" void StadiumMesh_Load(FieldMesh *mesh, s32 file, FieldFile *info) {
    u16 *data = (u16 *)FileData_GetAddress(file, info->faces);
    mesh->faces = (FieldFace *)data;
    mesh->faceCount = data[0];
    mesh->x14 = data[1];
    mesh->faces = (FieldFace *)(data + 4);
    mesh->points = (f32 (*)[3])FileData_GetAddress(file, info->points);
    mesh->nodes = (FieldNode *)FileData_GetAddress(file, info->nodes);
    mesh->order = (u16 *)FileData_GetAddress(file, info->order);
    mesh->near = (s8 *)Memory_NewArray(mesh->faceCount * 2 - mesh->faceCount);
    memset(mesh->near, 0, mesh->faceCount);
    mesh->rightPole.x = -1.0f;
    mesh->leftPole.x = 1.0f;
    {
        FieldVec tri[3];
        FieldVec middle;
        u32 count = mesh->faceCount;
        u32 i;
        for (i = 0; i < count; i++) {
            if (mesh->faces[i].group == 14) {
                tri[0] = Vec4_SetFromVec3(mesh->points[mesh->faces[i].a], 1.0f);
                tri[1] = Vec4_SetFromVec3(mesh->points[mesh->faces[i].b], 1.0f);
                tri[2] = Vec4_SetFromVec3(mesh->points[mesh->faces[i].c], 1.0f);
                middle = Vec_Divide(Vec_Add(Vec_Add(tri[0], tri[1]), tri[2]), 3.0f);
                if (middle.x < 0.0f) {
                    if (mesh->leftPole.x < 0.0f) {
                        mesh->leftPole = middle;
                    } else {
                        mesh->leftPole = Vec_Divide(Vec_Add(middle, mesh->leftPole), 2.0f);
                    }
                    mesh->leftPole.z += 10.0f;
                } else {
                    if (mesh->rightPole.x > 0.0f) {
                        mesh->rightPole = middle;
                    } else {
                        mesh->rightPole = Vec_Divide(Vec_Add(middle, mesh->rightPole), 2.0f);
                    }
                    mesh->rightPole.z += 10.0f;
                }
            }
        }
    }
    {
        f32 depth;
        if (mesh->leftPole.z > mesh->rightPole.z) {
            depth = 50.0f + mesh->leftPole.z;
        } else {
            depth = 50.0f + mesh->rightPole.z;
        }
        SET_DEPTH(mesh, depth);
    }
}

/* Forgets that the ball touched the special surface 22. */
extern "C" void StadiumMesh_ClearSpecialHit(void *arg0) {
    ((u8 *)arg0)[0xAC] = 0;
}

/* Changes how deep the part of the field is where nothing can be hit. */
extern "C" void StadiumMesh_SetOpenField(FieldMesh *mesh, f32 depth) {
    SET_DEPTH(mesh, depth);
}

/* True inside the open field, where nothing can be hit. */
extern "C" s32 StadiumMesh_IsInOpenField(FieldMesh *mesh, const FieldVec *at) {
    if (mesh->openFieldFirst.w + (at->z * mesh->openFieldFirst.z + (at->x * mesh->openFieldFirst.x + at->y * mesh->openFieldFirst.y)) < 0.0f
        && mesh->openFieldThird.w + (at->z * mesh->openFieldThird.z + (at->x * mesh->openFieldThird.x + at->y * mesh->openFieldThird.y)) < 0.0f
        && mesh->openFieldBack.w + (at->z * mesh->openFieldBack.z + (at->x * mesh->openFieldBack.x + at->y * mesh->openFieldBack.y)) < 0.0f) {
        return 1;
    }
    return 0;
}
/* Moves a player one step: three rays look for a wall, and the step slides along the nearest one. */
extern "C" void StadiumMesh_MovePlayer(FieldMesh *mesh, FieldBall *ball) {
    if (ball->y < 5.0f) {
        ball->y = 5.0f;
    }
    if (ball->y + ball->vy < 5.0f) {
        ball->y = 5.0f;
        ball->vy = 0.0f;
    }
    {
        FieldVec here(ball->x, ball->y, ball->z, 1.0f);
        if (mesh->openFieldFirst.w + (here.z * mesh->openFieldFirst.z + (here.x * mesh->openFieldFirst.x + here.y * mesh->openFieldFirst.y)) < 0.0f
            && mesh->openFieldThird.w + (here.z * mesh->openFieldThird.z + (here.x * mesh->openFieldThird.x + here.y * mesh->openFieldThird.y)) < 0.0f
            && mesh->openFieldBack.w + (here.z * mesh->openFieldBack.z + (here.x * mesh->openFieldBack.x + here.y * mesh->openFieldBack.y)) < 0.0f) {
            ball->x += ball->vx;
            ball->y += ball->vy;
            ball->z += ball->vz;
            return;
        }
    }
    {
        f32 radius = 10.0f;
        FieldVec from[3];
        FieldVec side;
        FieldVec to[3];
        FieldVec way(ball->vx, ball->vy, ball->vz, 1.0f);
        FieldVec plane[3];
        f32 speed = Vec_GetLength(way);
        s32 which[3] = { -1, 0, 0 };
        f32 dist[3] = { 1000.0f, 0.0f, 0.0f };
        s32 found, k, best;
        Vec_NormalizeSelf(&way);
        Vec_Cross(&side, &way, lbl_802B59B0);
        Vec_NormalizeSelf(&side);
        side = Vec_Scale(side, radius);
        FieldVec reach = Vec_Add(FieldVec(ball->vx, ball->vy, ball->vz, 1.0f), Vec_Scale(way, radius));
        from[0] = FieldVec(ball->x, ball->y, ball->z, 1.0f);
        to[0] = Vec_Add(from[0], Vec_Scale(reach, 1.2f));
        from[1] = Vec_Add(from[0], side);
        to[1] = Vec_Add(from[1], reach);
        from[2] = Vec_Subtract(from[0], side);
        to[2] = Vec_Add(from[2], reach);
        found = 0;
        for (k = 0; k < 3; k++) {
            FieldVec start = from[k];
            FieldVec end = to[k];
            s8 *near = mesh->near;
            StadiumMesh_WalkSegment(mesh, 0, &start, &end);
            FieldVec hit;
            FieldVec tri[3];
            FieldFace *face;
            u32 count, i;
            dist[k] = 1000.0f;
            face = mesh->faces;
            count = mesh->faceCount;
            for (i = 0; i < count; face++, near++, i++) {
                if (*near) {
                    if ((1 << face->group) & mesh->playerStopMask) {
                        tri[0] = Vec4_SetFromVec3(mesh->points[face->a], 1.0f);
                        tri[1] = Vec4_SetFromVec3(mesh->points[face->b], 1.0f);
                        tri[2] = Vec4_SetFromVec3(mesh->points[face->c], 1.0f);
                        if (Triangle_CrossSegmentFront(&hit, &start, &end, tri)) {
                            FieldVec diff = Vec_Subtract(hit, start);
                            f32 length = Vec_GetLength(diff);
                            if (dist[k] > length) {
                                which[k] = i;
                                dist[k] = length;
                                found = 1;
                                ball->hits = 9;
                                Plane_MakeFromPoints(&plane[k], tri[0], tri[1], tri[2]);
                            }
                        }
                    }
                    *near = 0;
                }
            }
        }
        if (found) {
            f32 nearest = dist[0];
            best = 0;
            if (dist[1] < nearest) {
                best = 1;
                nearest = dist[1];
            }
            if (dist[2] < nearest) {
                best = 2;
            }
            FieldVec wall = plane[best];
            FieldVec foot;
            FieldVec slide;
            wall.w = -10.01f + wall.w;
            FieldVec here(ball->x, ball->y, ball->z, 1.0f);
            FieldVec next = Vec_Add(here, FieldVec(ball->vx, ball->vy, ball->vz, 1.0f));
            Plane_CrossLine(&foot, &here, &way, &wall);
            Plane_CrossLine(&slide, &next, &wall, &wall);
            f32 depth = wall.w + (here.z * wall.z + (here.x * wall.x + here.y * wall.y));
            f32 gap = Vec_GetLength(Vec_Subtract(foot, here));
            if (depth >= 0.0f && best != 0 && gap > speed) {
                FieldVec centre = plane[0];
                centre.w = -10.1f + centre.w;
                FieldVec spot;
                if (Plane_CrossLine(&spot, &here, &way, &centre)) {
                    depth = centre.w + (here.z * centre.z + (here.x * centre.x + here.y * centre.y));
                    f32 other = Vec_GetLength(Vec_Subtract(spot, here));
                    if (other < gap) {
                        gap = other;
                    }
                }
            }
            if (gap < 0.01f) {
                if (dist[1] < 1000.0f || dist[2] < 1000.0f) {
                    Plane_CrossLine(&foot, &here, &wall, &wall);
                }
                slide = Vec_Subtract(slide, foot);
                foot = here;
                Vec_AddSelf(&slide, &foot);
            }
            if (depth >= 0.0f && gap > speed) {
                ball->x += ball->vx;
                ball->y += ball->vy;
                ball->z += ball->vz;
                ball->vx = 0.0f;
                ball->vy = 0.0f;
                ball->vz = 0.0f;
                mesh->tries = 0;
            } else if (depth < 0.0f) {
                if (best == 0) {
                    Plane_CrossLine(&foot, &here, &wall, &wall);
                    FieldVec step = Vec_Subtract(slide, foot);
                    ball->x = foot.x;
                    ball->z = foot.z;
                    ball->vx = step.x;
                    ball->vz = step.z;
                } else {
                    Plane_CrossLine(&foot, &here, &wall, &wall);
                    FieldVec step = Vec_Subtract(slide, foot);
                    if (Vec_GetLength(step) < 0.01f) {
                        foot.x = ball->x;
                        foot.z = ball->z;
                        step = FieldVec(0.0f, 0.0f, 0.0f, 1.0f);
                    } else if (best == 1) {
                        if (Vec_Dot(side, step) > 0.0f) {
                            if (dist[0] < 1000.0f) {
                                wall = plane[0];
                                wall.w = -10.1f + wall.w;
                                Plane_CrossLine(&slide, &next, &wall, &wall);
                                Plane_CrossLine(&foot, &here, &wall, &wall);
                                step = Vec_Subtract(slide, foot);
                            } else {
                                foot.x = ball->x;
                                foot.z = ball->z;
                                Vec_NormalizeSelf(&step);
                                step = Vec_Scale(step, -0.1f);
                            }
                        }
                    } else if (best == 2) {
                        if (Vec_Dot(Vec_Scale2(-1.0f, side), step) > 0.0f) {
                            if (dist[0] < 1000.0f) {
                                wall = plane[0];
                                wall.w = -10.1f + wall.w;
                                Plane_CrossLine(&slide, &next, &wall, &wall);
                                Plane_CrossLine(&foot, &here, &wall, &wall);
                                step = Vec_Subtract(slide, foot);
                            } else {
                                foot.x = ball->x;
                                foot.z = ball->z;
                                Vec_NormalizeSelf(&step);
                                step = Vec_Scale(step, -0.1f);
                            }
                        }
                    }
                    ball->x = foot.x;
                    ball->z = foot.z;
                    ball->vx = step.x;
                    ball->vz = step.z;
                }
            } else {
                FieldVec step = Vec_Subtract(slide, foot);
                ball->x = foot.x;
                ball->z = foot.z;
                if (Vec_GetLength(step) < 0.01f) {
                    ball->vx = 0.0f;
                    ball->vz = 0.0f;
                    mesh->tries = 0;
                } else {
                    ball->vx = step.x;
                    ball->vz = step.z;
                }
            }
            if (--mesh->tries >= 0) {
                StadiumMesh_MovePlayer(mesh, ball);
            } else {
                mesh->tries = 3;
            }
        } else {
            ball->x += ball->vx;
            ball->y += ball->vy;
            ball->z += ball->vz;
            mesh->tries = 3;
        }
    }
}

#define IN_FIELD(mesh, at) \
    (mesh->openFieldFirst.w + (at.z * mesh->openFieldFirst.z + (at.x * mesh->openFieldFirst.x + at.y * mesh->openFieldFirst.y)) < 0.0f \
    && mesh->openFieldThird.w + (at.z * mesh->openFieldThird.z + (at.x * mesh->openFieldThird.x + at.y * mesh->openFieldThird.y)) < 0.0f \
    && mesh->openFieldBack.w + (at.z * mesh->openFieldBack.z + (at.x * mesh->openFieldBack.x + at.y * mesh->openFieldBack.y)) < 0.0f)

static inline f32 fieldAbs(f32 x) { f64 d = __fabs(x); return (f32)d; }
/* A vector filled by the call itself; the caller goes on with the pointer it returns. */
struct EmptyVec { f32 v[4]; EmptyVec() {} } __attribute__((aligned(16)));
#define newVec(at, w) (((const FieldVec &(*)(const EmptyVec &, const f32 *, f32))Vec4_SetFromVec3)(EmptyVec(), at, w))

/* Moves the ball one step and bounces it off the ground and the walls, again for what is left of the step. */
extern "C" void StadiumMesh_MoveBall(FieldMesh *mesh, FieldBall *ball, u32 mask) {
    FieldVec velocity(ball->vx, ball->vy, ball->vz, 1.0f);
    FieldVec way = velocity;
    Vec_NormalizeSelf(&way);
    FieldVec here(ball->x, ball->y, ball->z, 1.0f);
    u32 all;
    if (mask == 0) {
        mask = mesh->groundMask;
    }
    all = mesh->ballSolidMask | mask;
    if (IN_FIELD(mesh, here)) {
        all = mask;
    }
    FieldVec ahead = Vec_Scale(way, 1.8f);
    FieldVec end = Vec_Add(Vec_Add(here, FieldVec(ball->vx, ball->vy, ball->vz, 1.0f)), ahead);
    FieldVec reach = Vec_Add(here, ahead);
    s8 *near = mesh->near;
    StadiumMesh_WalkSegment(mesh, 0, &here, &end);
    FieldFace *face;
    s32 index = -1;
    u32 hits = 0;
    s32 ground = 0;
    FieldVec hit;
    FieldVec tri[3];
    FieldVec first;
    f32 best = 1000.0f;
    u32 count, i;
    face = mesh->faces;
    if (ball->y < 0.05f) {
        ball->y = 0.05f;
    }
    count = mesh->faceCount;
    for (i = 0; i < count; face++, near++, i++) {
        if (*near) {
            if ((1 << face->group) & all) {
                tri[0] = Vec4_SetFromVec3(mesh->points[face->a], 1.0f);
                tri[1] = Vec4_SetFromVec3(mesh->points[face->b], 1.0f);
                tri[2] = Vec4_SetFromVec3(mesh->points[face->c], 1.0f);
                if (Triangle_CrossSegment(&hit, &here, &end, tri)) {
                    if ((1 << face->group) & mesh->ballSolidMask) {
                        if (gField[0x3200] == 0 && !Triangle_CrossSegmentFront(&hit, &here, &end, tri)) {
                            printf("Infield And SameDir!!\n");
                        } else {
                            FieldVec diff = Vec_Subtract(hit, here);
                            f32 length = Vec_GetLength(diff);
                            if (best > length) {
                                best = length;
                                index = i;
                                hits |= 1 << face->group;
                                first = hit;
                            }
                        }
                    } else {
                        hits |= 1 << face->group;
                        if (face->group == 1) {
                            mesh->fenceCrossing = hit;
                        }
                    }
                }
            }
            *near = 0;
        }
    }
    if (gField[0x3200] != 0 && ball->y + ball->vy < 0.05f && !(hits & 0x40000)) {
        FieldVec floor(0.0f, 1.0f, 0.0f, 0.0f);
        if (Plane_CrossSegment(&hit, &here, &end, &floor)) {
            FieldVec diff = Vec_Subtract(hit, here);
            if (best > Vec_GetLength(diff)) {
                first = hit;
                ground = 1;
                hits = mesh->ballSolidMask;
            }
        }
    }
    if ((hits & mesh->ballSolidMask) && mesh->tries > 0) {
        FieldVec out(end.x - first.x, end.y - first.y, end.z - first.z, 1.0f);
        FieldVec back = Vec_Scale(way, -1.0f);
        FieldVec normal;
        f32 left;
        Vec_SubtractSelf(&out, Vec_Scale(way, 1.8f));
        velocity = FieldVec(ball->vx, ball->vy, ball->vz, 1.0f);
        left = Vec_GetLength(out);
        left = fieldAbs(Vec_GetLength(velocity) - left);
        if (left < 0.2f) {
            left = 0.0f;
        }
        if (ground) {
            normal = FieldVec(0.0f, 1.0f, 0.0f, 0.0f);
            velocity.x *= 0.95f;
            velocity.y *= 0.95f;
            velocity.z *= 0.5f;
            hits = 0x40;
            gField[0x31FE]++;
        } else {
            Plane_MakeFromPoints(&normal, newVec(mesh->points[mesh->faces[index].a], 1.0f), newVec(mesh->points[mesh->faces[index].b], 1.0f), newVec(mesh->points[mesh->faces[index].c], 1.0f));
        }
        out = Vec_Subtract(Vec_Scale2(2.0f * Vec_Dot2(normal, back), normal), back);
        Vec_NormalizeSelf(&out);
        first.x -= ahead.x;
        first.y -= ahead.y;
        first.z -= ahead.z;
        ball->x = first.x;
        ball->y = first.y;
        ball->z = first.z;
        ball->vx = out.x * left;
        ball->vy = out.y * left;
        ball->vz = out.z * left;
        mesh->tries--;
        StadiumMesh_MoveBall(mesh, ball, all);
    } else {
        if (gField[0x3200] != 0 && ball->y + ball->vy < 0.05f) {
            ground = 1;
        }
        ball->x += ball->vx;
        ball->y += ball->vy;
        ball->z += ball->vz;
        mesh->tries = 3;
    }
    {
        f32 speed = Vec_GetLength(velocity);
        velocity = FieldVec(ball->vx, ball->vy, ball->vz, 1.0f);
        Vec_NormalizeSelf(&velocity);
        ball->vx = velocity.x * speed;
        ball->vy = velocity.y * speed;
        ball->vz = velocity.z * speed;
        ball->hits |= hits;
        if (hits & 0x400000) {
            mesh->specialHit = 1;
        }
    }
}

/* The same bounce against the outer walls only, used to follow the ball ahead of time. */
extern "C" void StadiumMesh_MoveBallAhead(FieldMesh *mesh, FieldBall *ball) {
    FieldVec velocity(ball->vx, ball->vy, ball->vz, 1.0f);
    FieldVec way = velocity;
    Vec_NormalizeSelf(&way);
    FieldVec here(ball->x, ball->y, ball->z, 1.0f);
    if (IN_FIELD(mesh, here)) {
        ball->x += ball->vx;
        ball->y += ball->vy;
        ball->z += ball->vz;
        return;
    }
    FieldVec ahead = Vec_Scale(way, 1.8f);
    FieldVec end = Vec_Add(Vec_Add(here, FieldVec(ball->vx, ball->vy, ball->vz, 1.0f)), ahead);
    FieldVec reach = Vec_Add(here, ahead);
    s8 *near = mesh->near;
    StadiumMesh_WalkSegment(mesh, 0, &here, &end);
    FieldFace *face;
    s32 index = -1;
    u32 hits = 0;
    FieldVec hit;
    FieldVec tri[3];
    face = mesh->faces;
    FieldVec first;
    FieldVec diff;
    f32 best = 1000.0f;
    u32 count, i;
    if (ball->y < 0.05f) {
        ball->y = 0.05f;
    }
    count = mesh->faceCount;
    for (i = 0; i < count; face++, near++, i++) {
        if (*near) {
            if ((1 << face->group) & mesh->ballSolidMask) {
                tri[0] = Vec4_SetFromVec3(mesh->points[face->a], 1.0f);
                tri[1] = Vec4_SetFromVec3(mesh->points[face->b], 1.0f);
                tri[2] = Vec4_SetFromVec3(mesh->points[face->c], 1.0f);
                if (Triangle_CrossSegment(&hit, &here, &end, tri)) {
                    f32 length;
                    diff = Vec_Subtract(hit, here);
                    length = Vec_GetLength(diff);
                    if (best > length) {
                        best = length;
                        index = i;
                        hits |= 1 << face->group;
                        first = hit;
                    }
                }
            }
            *near = 0;
        }
    }
    if (ball->y < 0.05f) {
        ball->y = 0.05f;
    }
    if (ball->y + ball->vy < 0.05f) {
        ball->y = 0.05f;
    }
    if (index >= 0 && mesh->tries > 0) {
        FieldVec out(end.x - first.x, end.y - first.y, end.z - first.z, 1.0f);
        FieldVec back = Vec_Scale(way, -1.0f);
        FieldVec normal;
        f32 left;
        Vec_SubtractSelf(&out, Vec_Scale(way, 1.8f));
        velocity = FieldVec(ball->vx, ball->vy, ball->vz, 1.0f);
        left = Vec_GetLength(out);
        left = fieldAbs(Vec_GetLength(velocity) - left);
        if (left < 0.2f) {
            left = 0.0f;
        }
        Plane_MakeFromPoints(&normal, newVec(mesh->points[mesh->faces[index].a], 1.0f), newVec(mesh->points[mesh->faces[index].b], 1.0f), newVec(mesh->points[mesh->faces[index].c], 1.0f));
        out = Vec_Subtract(Vec_Scale2(2.0f * Vec_Dot2(normal, back), normal), back);
        Vec_NormalizeSelf(&out);
        first.x -= 0.01f * way.x;
        first.y -= 0.01f * way.y;
        first.z -= 0.01f * way.z;
        ball->x = first.x;
        ball->y = first.y;
        ball->z = first.z;
        ball->vx = out.x * left;
        ball->vy = out.y * left;
        ball->vz = out.z * left;
        ball->hits = hits;
        mesh->tries--;
        StadiumMesh_MoveBallAhead(mesh, ball);
    } else {
        ball->x += ball->vx;
        ball->y += ball->vy;
        ball->z += ball->vz;
        mesh->tries = 3;
    }
    {
        f32 speed = Vec_GetLength(velocity);
        velocity = FieldVec(ball->vx, ball->vy, ball->vz, 1.0f);
        Vec_NormalizeSelf(&velocity);
        ball->vx = velocity.x * speed;
        ball->vy = velocity.y * speed;
        ball->vz = velocity.z * speed;
        if (hits & 0x400000) {
            mesh->specialHit = 1;
        }
    }
}

/* Groups of triangles the ball crosses in this step; keeps where it met the outfield fence. */
extern "C" void StadiumMesh_FindTouched(FieldMesh *mesh, FieldBall *ball, u32 mask) {
    FieldVec tri[3];
    FieldVec hit;
    FieldFace *face;
    u32 hits = 0;
    s8 *near;
    u32 count, i;
    if (mask == 0) {
        mask = mesh->groundMask;
    }
    near = mesh->near;
    {
        FieldVec step(ball->vx, ball->vy, ball->vz, 1.0f);
        FieldVec way = step;
        Vec_NormalizeSelf(&way);
        {
            FieldVec from(ball->x, ball->y, ball->z, 1.0f);
            FieldVec to = Vec_Add(Vec_Add(from, step), Vec_Scale(way, 1.8f));
            StadiumMesh_WalkSegment(mesh, 0, &from, &to);
            face = mesh->faces;
            count = mesh->faceCount;
            for (i = 0; i < count; face++, near++, i++) {
                if (*near) {
                    if ((1 << face->group) & mask) {
                        tri[0] = Vec4_SetFromVec3(mesh->points[face->a], 1.0f);
                        tri[1] = Vec4_SetFromVec3(mesh->points[face->b], 1.0f);
                        tri[2] = Vec4_SetFromVec3(mesh->points[face->c], 1.0f);
                        if (Triangle_CrossSegment(&hit, &from, &to, tri)) {
                            hits |= 1 << face->group;
                            if (face->group == 1) {
                                mesh->fenceCrossing = hit;
                            }
                        }
                    }
                    *near = 0;
                }
            }
        }
    }
    ball->hits = hits;
}

/* Tells which walls are between the camera and the play. */
extern "C" s32 StadiumMesh_FindCoveringWalls(FieldMesh *mesh, FieldVec *normal, const FieldVec *from, const FieldVec *to) {
    if (mesh->near == 0) {
        return 0;
    }
    StadiumMesh_WalkSegment(mesh, 0, from, to);
    {
        FieldFace *face = mesh->faces;
        s8 *near = mesh->near;
        s32 hits = 0;
        u32 count, i;
        FieldVec tri[3];
        FieldVec hit;
        FieldVec facing;
        count = mesh->faceCount;
        for (i = 0; i < count; face++, near++, i++) {
            if (*near) {
                if ((1 << face->group) & mesh->viewBlockMask) {
                    tri[0] = Vec4_SetFromVec3(mesh->points[face->a], 1.0f);
                    tri[1] = Vec4_SetFromVec3(mesh->points[face->b], 1.0f);
                    tri[2] = Vec4_SetFromVec3(mesh->points[face->c], 1.0f);
                    Plane_MakeFlipped(&facing, &tri[0], &tri[1], &tri[2]);
                    if (Triangle_CrossSegmentFrontWithPlane(&hit, from, to, tri, &facing) && to->z < hit.z) {
                        hits |= 1 << face->group;
                        *normal = hit;
                    }
                }
                *near = 0;
            }
        }
        if (hit.x < 0.0f) {
            *normal = mesh->leftPole;
        } else {
            *normal = mesh->rightPole;
        }
        return hits;
    }
}

/* Height of the wall in front of the ball, the lower of the two kinds when it is too high. */
extern "C" f32 StadiumMesh_GetWallHeight(FieldMesh *mesh, FieldBall *ball) {
    mesh->upperFenceHeight = -1.0f;
    mesh->lowerWallHeight = -1.0f;
    mesh->wallHeight = -1.0f;
    mesh->wallHeight = StadiumMesh_FindWallTop(mesh, ball, mesh->wallHeightMask);
    mesh->wallHeight = 0.09739573f * mesh->wallHeight;
    mesh->upperFenceHeight = 0.09739573f * mesh->upperFenceHeight;
    mesh->lowerWallHeight = 0.09739573f * mesh->lowerWallHeight;
    if (mesh->wallHeight > 2.5f) {
        if (mesh->lowerWallHeight > 0.0f) {
            if (mesh->lowerWallHeight < 2.5f) {
                mesh->wallHeight = mesh->lowerWallHeight;
            }
        } else if (mesh->upperFenceHeight > 0.0f) {
            if (mesh->upperFenceHeight < 2.5f) {
                mesh->wallHeight = mesh->upperFenceHeight;
            }
        }
    }
    return mesh->wallHeight;
}

/* Top of the wall ahead: climbs from triangle to triangle until nothing is in the way. */
extern "C" f32 StadiumMesh_FindWallTop(FieldMesh *mesh, FieldBall *ball, u32 mask) {
    s32 group = -1;
    FieldFace *nearest;
    f32 best;
    FieldFace *face;
    u32 count;
    s8 *near;
    u32 i;
    FieldVec way(ball->vx, ball->vy, ball->vz, 1.0f);
    Vec_NormalizeSelf(&way);
    {
        FieldVec from(ball->x, 0.1f + ball->y, ball->z, 1.0f);
        FieldVec to = Vec_Add(Vec_Add(from, way), Vec_Scale(Vec_Scale(way, 20.0f), 0.5f));
        StadiumMesh_WalkSegment(mesh, 0, &from, &to);
        {
            FieldVec tri[3];
            FieldVec hit;
            nearest = 0;
            best = 1000.0f;
            face = mesh->faces;
            count = mesh->faceCount;
            near = mesh->near;
            for (i = 0; i < count; face++, near++, i++) {
                if (*near) {
                    if ((1 << face->group) & mask) {
                        tri[0] = Vec4_SetFromVec3(mesh->points[face->a], 1.0f);
                        tri[1] = Vec4_SetFromVec3(mesh->points[face->b], 1.0f);
                        tri[2] = Vec4_SetFromVec3(mesh->points[face->c], 1.0f);
                        if (Triangle_CrossSegment(&hit, &from, &to, tri)) {
                            FieldVec diff = Vec_Subtract(hit, from);
                        f32 length = Vec_GetLength(diff);
                            if (best > length) {
                                best = length;
                                group = face->group;
                                nearest = face;
                            }
                        }
                    }
                    *near = 0;
                }
            }
            if (group >= 0) {
                f32 top, next;
                tri[0] = Vec4_SetFromVec3(mesh->points[nearest->a], 1.0f);
                tri[1] = Vec4_SetFromVec3(mesh->points[nearest->b], 1.0f);
                tri[2] = Vec4_SetFromVec3(mesh->points[nearest->c], 1.0f);
                if (tri[0].y > tri[1].y) {
                    if (tri[0].y > tri[2].y) {
                        top = tri[0].y;
                    } else {
                        top = tri[2].y;
                    }
                } else if (tri[1].y > tri[2].y) {
                    top = tri[1].y;
                } else {
                    top = tri[2].y;
                }
                ball->hits = 1 << group;
                if (ball->y < 0.5f + top) {
                    ball->y = 0.5f + top;
                    next = StadiumMesh_FindWallTop(mesh, ball, mask);
                    next = next > 0.0f ? next : top;
                } else {
                    next = -1.0f;
                }
                if (group == 17) {
                    if (mesh->upperFenceHeight < top) {
                        mesh->upperFenceHeight = top;
                    }
                } else if (mesh->lowerWallHeight < top) {
                    mesh->lowerWallHeight = top;
                }
                return next;
            }
            return -1.0f;
        }
    }
}

/* Tells whether a ball that would land there passes over the wall; if not, shortens its distance. */
extern "C" s32 StadiumMesh_ClearsWall(FieldMesh *mesh, FieldVec *spot, f32 *range) {
    FieldVec from(0.0f, 0.5f, 0.0f, 1.0f);
    spot->y = 0.5f;
    StadiumMesh_WalkSegment(mesh, 0, &from, spot);
    {
        FieldFace *face = mesh->faces;
        s8 *near = mesh->near;
        f32 best = 2000.0f;
        FieldVec tri[3];
        FieldVec hit;
        FieldVec wall;
        u32 count = mesh->faceCount;
        u32 i;
        for (i = 0; i < count; face++, near++, i++) {
            if (*near) {
                if ((1 << face->group) & mesh->wallHeightMask) {
                    tri[0] = Vec4_SetFromVec3(mesh->points[face->a], 1.0f);
                    tri[1] = Vec4_SetFromVec3(mesh->points[face->b], 1.0f);
                    tri[2] = Vec4_SetFromVec3(mesh->points[face->c], 1.0f);
                    if (Triangle_CrossSegment(&hit, &from, spot, tri)) {
                        FieldVec diff = Vec_Subtract(hit, from);
                        f32 length = Vec_GetLength(diff);
                        if (best > length) {
                            best = length;
                            wall = hit;
                        }
                    }
                }
                *near = 0;
            }
        }
        if (*range < best) {
            return 0;
        }
        Vec_NormalizeSelf(spot);
        {
            FieldBall probe;
            f32 height;
            probe.x = wall.x - spot->x;
            probe.y = 0.5f;
            probe.z = wall.z - spot->z;
            probe.vx = 3.0f * spot->x;
            probe.vy = 0.0f;
            probe.vz = 3.0f * spot->z;
            height = StadiumMesh_FindWallTop(mesh, &probe, 0x20200);
            if (height > 0.0f && *range < best + height) {
                *range = best - 1.5f;
                return 0;
            }
        }
        return 1;
    }
}

/* Tells how far from home plate the wall is in a direction. */
extern "C" f32 StadiumMesh_GetWallDistance(FieldMesh *mesh, FieldVec *spot) {
    f32 best;
    FieldVec from(0.0f, 0.5f, 0.0f, 1.0f);
    spot->y = 0.5f;
    StadiumMesh_WalkSegment(mesh, 0, &from, spot);
    {
        FieldFace *face = mesh->faces;
        s8 *near = mesh->near;
        s32 found = 0;
        FieldVec tri[3];
        FieldVec hit;
        u32 count = mesh->faceCount;
        u32 i;
        for (i = 0; i < count; face++, near++, i++) {
            if (*near) {
                if ((1 << face->group) & mesh->wallHeightMask) {
                    tri[0] = Vec4_SetFromVec3(mesh->points[face->a], 1.0f);
                    tri[1] = Vec4_SetFromVec3(mesh->points[face->b], 1.0f);
                    tri[2] = Vec4_SetFromVec3(mesh->points[face->c], 1.0f);
                    if (Triangle_CrossSegment(&hit, &from, spot, tri)) {
                        FieldVec diff = Vec_Subtract(hit, from);
                        f32 length = Vec_GetLength(diff);
                        if (!found || best > length) {
                            best = length;
                            found = 1;
                        }
                    }
                }
                *near = 0;
            }
        }
    }
    return best;
}

/* True when something stands between the two points, farther than 20 from the first. */
extern "C" s32 StadiumMesh_IsBlocked(FieldMesh *mesh, const FieldVec *from, const FieldVec *to) {
    s32 blocked = 0;
    FieldVec plane(0.0f, 0.0f, -1.0f, -199.18736f);
    if (plane.w + (to->z * plane.z + (to->x * plane.x + to->y * plane.y)) < 0.0f) {
        return 0;
    }
    StadiumMesh_WalkSegment(mesh, 0, from, to);
    {
        FieldFace *face = mesh->faces;
        s8 *near = mesh->near;
        f32 least = 20.0f;
        FieldVec tri[3];
        FieldVec hit;
        u32 count = mesh->faceCount;
        u32 i;
        for (i = 0; i < count; face++, near++, i++) {
            if (*near) {
                if ((1 << face->group) & mesh->playerStopMask) {
                    tri[0] = Vec4_SetFromVec3(mesh->points[face->a], 1.0f);
                    tri[1] = Vec4_SetFromVec3(mesh->points[face->b], 1.0f);
                    tri[2] = Vec4_SetFromVec3(mesh->points[face->c], 1.0f);
                    if (Triangle_CrossSegment(&hit, from, to, tri)) {
                        if (Vec_GetLength(Vec_Subtract(*from, hit)) > least) {
                            blocked = 1;
                        }
                    }
                }
                *near = 0;
            }
        }
    }
    return blocked;
}

/* Group of the first triangle between the two points and where it is met. */
extern "C" s32 StadiumMesh_FindFirstSurface(FieldMesh *mesh, FieldVec *where, const FieldVec *from, const FieldVec *to, u32 mask) {
    FieldFace *face;
    s32 group = 0;
    f32 best = 2000.0f;
    FieldVec tri[3];
    FieldVec first;
    s8 *near = mesh->near;
    StadiumMesh_WalkSegment(mesh, 0, from, to);
    {
        FieldVec hit;
        face = mesh->faces;
        u32 count = mesh->faceCount;
        u32 i;
        for (i = 0; i < count; face++, near++, i++) {
            if (*near) {
                if ((1 << face->group) & mask) {
                    tri[0] = Vec4_SetFromVec3(mesh->points[face->a], 1.0f);
                    tri[1] = Vec4_SetFromVec3(mesh->points[face->b], 1.0f);
                    tri[2] = Vec4_SetFromVec3(mesh->points[face->c], 1.0f);
                    if (Triangle_CrossSegment(&hit, from, to, tri)) {
                        FieldVec diff = Vec_Subtract(hit, *from);
                        f32 length = Vec_GetLength(diff);
                        if (best > length) {
                            best = length;
                            group = face->group;
                            *where = hit;
                        }
                    }
                }
                *near = 0;
            }
        }
    }
    return group;
}

/* Finds which walls and floors of the stadium may be crossed by a movement. */
extern "C" void StadiumMesh_WalkSegment(FieldMesh *mesh, s32 index, const FieldVec *from, const FieldVec *to) {
    FieldNode *node = &mesh->nodes[index];
    f32 start = node->d + (from->z * node->nz + (from->x * node->nx + from->y * node->ny));
    f32 end = node->d + (to->z * node->nz + (to->x * node->nx + to->y * node->ny));
    s32 i;
    if (start >= 0.0f && end >= 0.0f) {
        if (node->front) {
            StadiumMesh_WalkSegment(mesh, node->front, from, to);
        } else {
            for (i = node->frontFirst; i < node->frontFirst + node->frontCount; i++) {
                mesh->near[mesh->order[i]] = 1;
            }
        }
    } else if (start <= 0.0f && end <= 0.0f) {
        if (node->back) {
            StadiumMesh_WalkSegment(mesh, node->back, from, to);
        } else {
            for (i = node->backFirst; i < node->backFirst + node->backCount; i++) {
                mesh->near[mesh->order[i]] = 1;
            }
        }
    } else {
        if (node->front) {
            StadiumMesh_WalkSegment(mesh, node->front, from, to);
        } else {
            for (i = node->frontFirst; i < node->frontFirst + node->frontCount; i++) {
                mesh->near[mesh->order[i]] = 1;
            }
        }
        if (node->back) {
            StadiumMesh_WalkSegment(mesh, node->back, from, to);
        } else {
            for (i = node->backFirst; i < node->backFirst + node->backCount; i++) {
                mesh->near[mesh->order[i]] = 1;
            }
        }
    }
}

