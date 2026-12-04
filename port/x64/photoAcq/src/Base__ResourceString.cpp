// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__ResourceString
#include "../types.h"

// ==========================================================================
// Base__ResourceString__ResourceString
// Address: 180006700   Size: 70 bytes
// Mangled: ??0ResourceString@Base@@QEAA@I@Z
// ==========================================================================
/* public: __cdecl Base__ResourceString__ResourceString(unsigned int) __ptr64 */

ResourceString * __thiscall Base__ResourceString__ResourceString(ResourceString *self,uint param_1)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)self,(IAtlStringMgr *)pCVar1);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)self,param_1);
  return self;
}

