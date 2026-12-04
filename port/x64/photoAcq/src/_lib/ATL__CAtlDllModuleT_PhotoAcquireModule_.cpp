// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlDllModuleT<PhotoAcquireModule>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlDllModuleT<PhotoAcquireModule>::~CAtlDllModuleT<PhotoAcquireModule>
// Address: 180024624   Size: 29 bytes
// Mangled: ??1?$CAtlDllModuleT@VPhotoAcquireModule@@@ATL@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ATL__CAtlDllModuleT__classPhotoAcquireModule__dtor_CAtlDllModuleT<class
   PhotoAcquireModule>(void) __ptr64 */

void __thiscall
ATL__CAtlDllModuleT__PhotoAcquireModule__dtor_CAtlDllModuleT__PhotoAcquireModule
          (CAtlDllModuleT__PhotoAcquireModule *self)

{
  CAtlComModule__ExecuteObjectMain((CAtlComModule *)self,false);
  CAtlModule__Term((CAtlModule *)self);
  return;
}

