// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__String
#include "../types.h"

// ==========================================================================
// Base__String__dtor_String
// Address: 1800067fc   Size: 12 bytes
// Mangled: ??1String@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__String__dtor_String(void) __ptr64 */

void __thiscall Base__String__dtor_String(String *self)

{
  ATL__CStringData__Release((CStringData *)(*(longlong *)self + -0x18));
  return;
}

// ==========================================================================
// Base__String__operator_assign
// Address: 180006860   Size: 40 bytes
// Mangled: ??4String@Base@@QEAAAEAV01@PEBG@Z
// ==========================================================================
/* public: class Base__String & __ptr64 __cdecl Base__String__operator_assign(unsigned short const *
   __ptr64) __ptr64 */

String * __thiscall Base__String__operator_assign(String *self,ushort *param_1)

{
  int iVar1;
  
  iVar1 = ocslen(param_1);
  ATL__CSimpleStringT__unsigned_short_0__SetString
            ((CSimpleStringT__unsigned_short_0 *)self,param_1,iVar1);
  return self;
}

// ==========================================================================
// Base__String__String
// Address: 180007450   Size: 98 bytes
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
    iVar2 = ocslen(param_1);
    ATL__CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)self,param_1,iVar2);
  }
  return self;
}

// ==========================================================================
// Base__String__operator_plus_assign
// Address: 180007d40   Size: 30 bytes
// Mangled: ??YString@Base@@QEAAAEAV01@AEBV?$CSimpleStringT@G$0A@@ATL@@@Z
// ==========================================================================
/* public: class Base__String & __ptr64 __cdecl Base__String__operator_plus_assign(class
   ATL__CSimpleStringT__unsignedshort_0 const & __ptr64) __ptr64 */

String * __thiscall Base__String__operator_plus_assign(String *self,CSimpleStringT__unsigned_short_0 *param_1)

{
  ATL__CSimpleStringT__unsigned_short_0__Append
            ((CSimpleStringT__unsigned_short_0 *)self,*(ushort **)param_1,
             *(int *)(*(ushort **)param_1 + -8));
  return self;
}

// ==========================================================================
// Base__String__GhidraQ_scalar_deleting_destructor
// Address: 180007ecc   Size: 59 bytes
// Mangled: ??_GString@Base@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl Base__String::`scalar deleting destructor'(unsigned int) __ptr64
    */

void * __thiscall Base__String___scalar_deleting_destructor_(String *self,uint param_1)

{
  ATL__CStringData__Release((CStringData *)(*(longlong *)self + -0x18));
  if ((param_1 & 1) != 0) {
    operator_delete__(self,8);
  }
  return self;
}

