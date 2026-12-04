// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAutoVectorPtr<unsigned_short>
#include "../../types.h"

// ==========================================================================
// ATL::CAutoVectorPtr<unsigned_short>::~CAutoVectorPtr<unsigned_short>
// Address: 1000e5cb   Size: 19 bytes
// Mangled: ??1?$CAutoVectorPtr@G@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAutoVectorPtr<unsigned short>::~CAutoVectorPtr<unsigned short>(void) */

void __thiscall
ATL::CAutoVectorPtr<unsigned_short>::~CAutoVectorPtr<unsigned_short>
          (CAutoVectorPtr<unsigned_short> *this)

{
  BasePrivate::Delete(*(void **)this);
  *(undefined4 *)this = 0;
  return;
}

