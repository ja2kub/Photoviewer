// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CGetBuffer<Base__String>
#include "../types.h"

// ==========================================================================
// CGetBuffer<Base__String>::~CGetBuffer<Base__String>
// Address: 180007a74   Size: 41 bytes
// Mangled: ??1?$CGetBuffer@VString@Base@@@@QEAA@XZ
// ==========================================================================
/* public: __cdecl CGetBuffer__classBase_String__dtor_CGetBuffer__classBase_String(void) __ptr64 */

void __thiscall CGetBuffer__Base_String__dtor_CGetBuffer__Base_String(CGetBuffer__Base_String *self)

{
  int iVar1;
  CSimpleStringT__unsigned_short_0 *this_00;
  
  this_00 = *(CSimpleStringT__unsigned_short_0 **)self->pad_0x0;
  iVar1 = ocslen(*(ushort **)this_00);
  ATL__CSimpleStringT__unsigned_short_0__SetLength(this_00,iVar1);
  self->field_0x8 = 0;
  return;
}

