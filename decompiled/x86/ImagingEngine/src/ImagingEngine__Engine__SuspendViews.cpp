// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Engine::SuspendViews
#include "../types.h"

// ==========================================================================
// ImagingEngine::Engine::SuspendViews::~SuspendViews
// Address: 100bc080   Size: 62 bytes
// Mangled: ??1SuspendViews@Engine@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::Engine::SuspendViews::~SuspendViews(void) */

void __thiscall ImagingEngine::Engine::SuspendViews::~SuspendViews(SuspendViews *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101c1cf0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ResumeViewUpdates(Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton);
  ExceptionList = local_10;
  return;
}

