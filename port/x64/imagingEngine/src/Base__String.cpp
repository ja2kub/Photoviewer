// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__String
#include "../types.h"

// ==========================================================================
// Base__String__String
// Address: 1800043e4   Size: 98 bytes
// Mangled: ??0String@Base@@QEAA@PEBG@Z
// ==========================================================================
/* public: __cdecl Base__String__String(unsigned short const * __ptr64) __ptr64 */

String * __thiscall Base__String__String(String *self,ushort *param_1)

{
  bool bVar1;
  int iVar2;
  CAtlStringMgr *pCVar3;
  
  pCVar3 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)self,(IAtlStringMgr *)pCVar3);
  bVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CheckImplicitLoad((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                             *)self,param_1);
  if (!bVar1) {
    iVar2 = ATL__CSimpleStringT__unsigned_short_0__StringLength(param_1);
    ATL__CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)self,param_1,iVar2);
  }
  return self;
}

// ==========================================================================
// Base__String__operator_assign
// Address: 18001d98c   Size: 40 bytes
// Mangled: ??4String@Base@@QEAAAEAV01@PEBG@Z
// ==========================================================================
/* public: class Base__String & __ptr64 __cdecl Base__String__operator_assign(unsigned short const *
   __ptr64) __ptr64 */

String * __thiscall Base__String__operator_assign(String *self,ushort *param_1)

{
  int iVar1;
  
  iVar1 = ATL__CSimpleStringT__unsigned_short_0__StringLength(param_1);
  ATL__CSimpleStringT__unsigned_short_0__SetString
            ((CSimpleStringT__unsigned_short_0 *)self,param_1,iVar1);
  return self;
}

// ==========================================================================
// Base__String__String
// Address: 180092168   Size: 73 bytes
// Mangled: ??0String@Base@@QEAA@PEBGH@Z
// ==========================================================================
/* public: __cdecl Base__String__String(unsigned short const * __ptr64,int) __ptr64 */

String * __thiscall Base__String__String(String *self,ushort *param_1,int param_2)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)self,param_1,param_2,(IAtlStringMgr *)pCVar1);
  return self;
}

