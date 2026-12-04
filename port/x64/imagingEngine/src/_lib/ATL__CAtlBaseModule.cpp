// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlBaseModule
#include "../../types.h"

// ==========================================================================
// ATL__CAtlBaseModule__CAtlBaseModule
// Address: 18009a760   Size: 130 bytes
// Mangled: ??0CAtlBaseModule@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl ATL__CAtlBaseModule__CAtlBaseModule(void) __ptr64 */

CAtlBaseModule * __thiscall ATL__CAtlBaseModule__CAtlBaseModule(CAtlBaseModule *self)

{
  GhidraSub((void *)&(_AtlBaseModule.pad_0x0), 0, 4) = 0x60;
  _DAT_1801d8cb8 = 0;
  _DAT_1801d8cc0 = 0;
  _DAT_1801d8cc8 = 0;
  GhidraSub((void *)&(_AtlBaseModule.pad_0x0), 16, 8) = 0x180000000;
  GhidraSub((void *)&(_AtlBaseModule.pad_0x0), 8, 8) = 0x180000000;
  GhidraSub((void *)&(_AtlBaseModule.pad_0x0), 32, 8) = &GUID_ATLVer70;
  _AtlBaseModule.field_0x28 = 0;
  uRam00000001801d8ca0 = 0;
  _AtlBaseModule.pad_0x0[0x18] = 1;
  _DAT_1801d8ca8 = 0;
  uRam00000001801d8cb0 = 0;
  GhidraSub((void *)&(_AtlBaseModule.pad_0x0), 28, 4) = 0x800;
  CComCriticalSection__Init((CComCriticalSection *)&_AtlBaseModule.field_0x28);
  return &_AtlBaseModule;
}

// ==========================================================================
// ATL__CAtlBaseModule__dtor_CAtlBaseModule
// Address: 18009a7ec   Size: 38 bytes
// Mangled: ??1CAtlBaseModule@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlBaseModule__dtor_CAtlBaseModule(void) __ptr64 */

void __thiscall ATL__CAtlBaseModule__dtor_CAtlBaseModule(CAtlBaseModule *self)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x28);
  _ATL_BASE_MODULE70__dtor__ATL_BASE_MODULE70((_ATL_BASE_MODULE70 *)self);
  return;
}

// ==========================================================================
// ATL__CAtlBaseModule__GetHInstanceAt
// Address: 18009a960   Size: 116 bytes
// Mangled: ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z
// ==========================================================================
/* public: struct HINSTANCE__ * __ptr64 __cdecl ATL__CAtlBaseModule__GetHInstanceAt(int) __ptr64 */

HINSTANCE__ * __thiscall ATL__CAtlBaseModule__GetHInstanceAt(CAtlBaseModule *self,int param_1)

{
  long lVar1;
  HINSTANCE__ **ppHVar2;
  HINSTANCE__ *pHVar3;
  CComCritSecLock__ATL_CComCriticalSection local_18;
  
  GhidraSub((void *)&(local_18.field_0x8), 0, 1) = 0;
  GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)&DAT_1801d8c98, 8);
  lVar1 = CComCritSecLock__ATL_CComCriticalSection__Lock(&local_18);
  if (((lVar1 < 0) || (DAT_1801d8cc8 < param_1)) || (param_1 < 0)) {
    CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection(&local_18)
    ;
    pHVar3 = (HINSTANCE__ *)0x0;
  }
  else {
    if (param_1 == DAT_1801d8cc8) {
      pHVar3 = DAT_1801d8c80;
    }
    else {
      ppHVar2 = CSimpleArray__HINSTANCE_ptr64_ATL_CSimpleArrayEqualHelper_HINSTANCE_ptr64__operator_index((CSimpleArray__HINSTANCE_ptr64_ATL_CSimpleArrayEqualHelper_HINSTANCE_ptr64
                              *)&DAT_1801d8cc0,param_1);
      pHVar3 = *ppHVar2;
    }
    CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection(&local_18)
    ;
  }
  return pHVar3;
}

