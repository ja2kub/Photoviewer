// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CGetBuffer_Base_String
#include "../compat.h"

// ==========================================================================
// CGetBuffer_Base_String__dtor_CGetBuffer_Base_String
// Address: 10019a41   Size: 76 bytes
// Mangled: ??1?$CGetBuffer@VString@Base@@@@QAE@XZ
// ==========================================================================
/* public: __thiscall CGetBuffer<class String>dtor_CGetBuffer<class String>(void) */

void __thiscall CGetBuffer_Base_String__dtor_CGetBuffer_Base_String(CGetBuffer_Base_String *self)

{
  CSimpleStringT_unsigned_short_0 *this_00;
  int iVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this_00 = *(CSimpleStringT_unsigned_short_0 **)self;
  iVar1 = ATL__CSimpleStringT_unsigned_short_0__StringLength
                    ((ushort *)(___security_cookie ^ (int)register0x00000010 - 4U));
  ATL__CSimpleStringT_unsigned_short_0__SetLength(this_00,iVar1);
  *(undefined4 *)(self + 4) = 0;
  ExceptionList = local_10;
  return;
}

