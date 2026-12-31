#include "revolution/hbm/nw4hbm/lyt/resourceAccessor.h"

extern "C" void Memory_Delete(void *);
inline void operator delete(void *p) { Memory_Delete(p); }

namespace nw4hbm {
namespace lyt {

ResourceAccessor::~ResourceAccessor() {}

ResourceAccessor::ResourceAccessor() {}

ut::Font* ResourceAccessor::GetFont(const char*) { return NULL; }

} // namespace lyt
} // namespace nw4hbm
