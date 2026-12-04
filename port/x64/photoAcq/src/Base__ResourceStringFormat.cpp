// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__ResourceStringFormat
#include "../types.h"

// ==========================================================================
// Base__ResourceStringFormat__ResourceStringFormat
// Address: 180006750   Size: 118 bytes
// Mangled: ??0ResourceStringFormat@Base@@QEAA@IZZ
// ==========================================================================
/* public: __cdecl Base__ResourceStringFormat__ResourceStringFormat(unsigned int,...) __ptr64 */

ResourceStringFormat * __thiscall
Base__ResourceStringFormat__ResourceStringFormat(ResourceStringFormat *self,uint param_1,...)

{
  CAtlStringMgr *pCVar1;
  undefined8 *puVar2;
  undefined8 in_R8;
  undefined8 in_R9;
  undefined8 local_res18;
  undefined8 local_res20;
  longlong local_28 [3];
  
  local_res18 = in_R8;
  local_res20 = in_R9;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)self,(IAtlStringMgr *)pCVar1);
  local_28[0] = 0;
  puVar2 = (undefined8 *)ResourceString__ResourceString((ResourceString *)local_28,param_1);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatV((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *)self,(ushort *)*puVar2,(char *)&local_res18);
  ATL__CStringData__Release((CStringData *)(local_28[0] + -0x18));
  return self;
}

