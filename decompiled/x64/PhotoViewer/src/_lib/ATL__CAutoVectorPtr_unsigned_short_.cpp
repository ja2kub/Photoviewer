// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAutoVectorPtr<unsigned_short>
#include "../../types.h"

// ==========================================================================
// ATL::CAutoVectorPtr<unsigned_short>::~CAutoVectorPtr<unsigned_short>
// Address: 180038768   Size: 34 bytes
// Mangled: ??1?$CAutoVectorPtr@G@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAutoVectorPtr<unsigned short>::~CAutoVectorPtr<unsigned short>(void)
   __ptr64 */

void __thiscall
ATL::CAutoVectorPtr<unsigned_short>::~CAutoVectorPtr<unsigned_short>
          (CAutoVectorPtr<unsigned_short> *this)

{
  BasePrivate::Delete(*(void **)this);
  *(undefined8 *)this = 0;
  return;
}

