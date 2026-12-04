// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAutoVectorPtr_unsigned_short
#include "../../compat.h"

// ==========================================================================
// ATL__CAutoVectorPtr_unsigned_short__dtor_CAutoVectorPtr_unsigned_short
// Address: 10012000   Size: 19 bytes
// Mangled: ??1?$CAutoVectorPtr@G@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAutoVectorPtr<unsigned short>dtor_CAutoVectorPtr<unsigned short>(void) */

void __thiscall
ATL__CAutoVectorPtr_unsigned_short__dtor_CAutoVectorPtr_unsigned_short
          (CAutoVectorPtr_unsigned_short *self)

{
  BasePrivate__Delete(*(void **)self);
  *(undefined4 *)self = 0;
  return;
}

