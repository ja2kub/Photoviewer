// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ResourceStringFormat
#include "../compat.h"

// ==========================================================================
// ResourceStringFormat
// Address: 10014e29   Size: 85 bytes
// Mangled: ??0ResourceStringFormat@Base@@QAA@IZZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __cdecl Base_ResourceStringFormat_ResourceStringFormat(unsigned int,...) */

uint __thiscall__Base_ResourceStringFormat_ResourceStringFormat(ResourceStringFormat *self,uint param_1,...)

{
  uint in_stack_00000008;
  char cStack0000000c;
  ushort *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10014e35;
  String__String((String *)param_1);
  local_8 = 0;
  String__String((String *)local_14);
  GhidraSub(&(local_8), 0, 1) = 1;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)local_14,in_stack_00000008);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatV((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *)param_1,local_14[0],&cStack0000000c);
  ATL_CStringData_Release((CStringData *)(local_14[0] + -8));
  return param_1;
}

