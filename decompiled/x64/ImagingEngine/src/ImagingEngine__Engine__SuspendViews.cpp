// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Engine::SuspendViews
#include "../types.h"

// ==========================================================================
// ImagingEngine::Engine::SuspendViews::~SuspendViews
// Address: 180073780   Size: 22 bytes
// Mangled: ??1SuspendViews@Engine@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine::Engine::SuspendViews::~SuspendViews(void) __ptr64 */

void __thiscall ImagingEngine::Engine::SuspendViews::~SuspendViews(SuspendViews *this)

{
  ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  return;
}

