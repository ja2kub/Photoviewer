// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlDllModuleT<PhotoAcquireModule>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlDllModuleT<PhotoAcquireModule>::~CAtlDllModuleT<PhotoAcquireModule>
// Address: 180024624   Size: 29 bytes
// Mangled: ??1?$CAtlDllModuleT@VPhotoAcquireModule@@@ATL@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ATL::CAtlDllModuleT<class PhotoAcquireModule>::~CAtlDllModuleT<class
   PhotoAcquireModule>(void) __ptr64 */

void __thiscall
ATL::CAtlDllModuleT<PhotoAcquireModule>::~CAtlDllModuleT<PhotoAcquireModule>
          (CAtlDllModuleT<PhotoAcquireModule> *this)

{
  CAtlComModule::ExecuteObjectMain((CAtlComModule *)this,false);
  CAtlModule::Term((CAtlModule *)this);
  return;
}

