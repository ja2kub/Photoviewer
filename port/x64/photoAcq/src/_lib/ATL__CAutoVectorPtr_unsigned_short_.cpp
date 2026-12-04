// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAutoVectorPtr<unsigned_short>
#include "../../types.h"

// ==========================================================================
// ATL__CAutoVectorPtr<unsigned_short>::~CAutoVectorPtr<unsigned_short>
// Address: 1800030cc   Size: 34 bytes
// Mangled: ??1?$CAutoVectorPtr@G@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAutoVectorPtr__unsignedshort__dtor_CAutoVectorPtr__unsignedshort(void)
   __ptr64 */

void __thiscall
ATL__CAutoVectorPtr__unsigned_short__dtor_CAutoVectorPtr__unsigned_short
          (CAutoVectorPtr__unsigned_short *self)

{
  BasePrivate__Delete(*(void **)self);
  *(undefined8 *)self = 0;
  return;
}

