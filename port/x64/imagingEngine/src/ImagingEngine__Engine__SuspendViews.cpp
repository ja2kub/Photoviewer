// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Engine__SuspendViews
#include "../types.h"

// ==========================================================================
// ImagingEngine__Engine__SuspendViews__dtor_SuspendViews
// Address: 180073780   Size: 22 bytes
// Mangled: ??1SuspendViews@Engine@ImagingEngine@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ImagingEngine__Engine__SuspendViews__dtor_SuspendViews(void) __ptr64 */

void __thiscall ImagingEngine__Engine__SuspendViews__dtor_SuspendViews(SuspendViews *self)

{
  ImagingEngine__Engine__ResumeViewUpdates(Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton);
  return;
}

