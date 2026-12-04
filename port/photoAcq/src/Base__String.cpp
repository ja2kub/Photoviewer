// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: String
#include "../compat.h"

// ==========================================================================
// Base__String__operator=
// Address: 10014c6c   Size: 34 bytes
// Mangled: ??4String@Base@@QAEAAV01@PBG@Z
// ==========================================================================
/* public: class String & __thiscall Base_String_operator(unsigned short const *) */

String * __thiscall Base_String_operator(String *self,ushort *param_1)

{
  int iVar1;
  ushort *unaff_ESI;
  
  iVar1 = ATL__CSimpleStringT_unsigned_short_0__StringLength(unaff_ESI);
  ATL__CSimpleStringT_unsigned_short_0__SetString
            ((CSimpleStringT_unsigned_short_0 *)self,param_1,iVar1);
  return self;
}

// ==========================================================================
// String__String
// Address: 10015379   Size: 80 bytes
// Mangled: ??0String@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base_String_String(void) */

String * __thiscall Base_String_String(String *self)

{
  CAtlStringMgr *pCVar1;
  void *local_10;
  undefined *puStack_c;
  uint local_8;
  
  puStack_c = &DAT_1008cd55;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 1;
  pCVar1 = Base__String__GetBaseStringManager();
  local_8 = local_8 & 0xffffff00;
  ATL__CSimpleStringT_unsigned_short_0__CSimpleStringT_unsigned_short_0
            ((CSimpleStringT_unsigned_short_0 *)self,(IAtlStringMgr *)pCVar1);
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// String__String
// Address: 10015549   Size: 100 bytes
// Mangled: ??0String@Base@@QAE@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall Base_String_String(unsigned short const *) */

String * __thiscall Base_String_String(String *self,ushort *param_1)

{
  CAtlStringMgr *pCVar1;
  int iVar2;
  ushort *in_stack_ffffffdc;
  
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT_unsigned_short_0__CSimpleStringT_unsigned_short_0
            ((CSimpleStringT_unsigned_short_0 *)self,(IAtlStringMgr *)pCVar1);
  if ((param_1 == (ushort *)0x0) || (((uint)param_1 & 0xffff0000) != 0)) {
    iVar2 = ATL__CSimpleStringT_unsigned_short_0__StringLength(in_stack_ffffffdc);
    ATL__CSimpleStringT_unsigned_short_0__SetString
              ((CSimpleStringT_unsigned_short_0 *)self,param_1,iVar2);
  }
  else {
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)self,(uint)param_1 & 0xffff);
  }
  return self;
}

