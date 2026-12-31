#pragma RTTI on

#include <homebuttonMiniLib.h>

#include <nw4r/lyt.h>
#include <nw4r/ut.h>

extern "C" void Memory_Delete(void *);
inline void operator delete(void *p) { Memory_Delete(p); }

namespace homebutton {

GroupAnmController::GroupAnmController() : mpGroup(), mpAnimGroup() {}

GroupAnmController::~GroupAnmController() {}

void GroupAnmController::do_calc() {
    bool enable;

    if (mState == eState_Playing) {
        calc();
        enable = true;

        mpAnimGroup->SetFrame(mCurFrame);
    } else {
        enable = false;
    }

    nw4r::lyt::detail::PaneLinkList& rPaneList = mpGroup->GetPaneList();

    NW4R_UT_LINKLIST_FOREACH(it, rPaneList, {
        it->mTarget->SetAnimationEnable(mpAnimGroup, enable, false); //
    })
}

} // namespace homebutton
