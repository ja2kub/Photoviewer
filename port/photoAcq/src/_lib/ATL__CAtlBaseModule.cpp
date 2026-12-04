// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlBaseModule
#include "../../compat.h"

// ==========================================================================
// CAtlBaseModule
// Address: 10065848   Size: 109 bytes
// Mangled: ??0CAtlBaseModule@ATL@@QAE@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __thiscall ATL_CAtlBaseModule_CAtlBaseModule(void) */

CAtlBaseModule * __thiscall ATL_CAtlBaseModule_CAtlBaseModule(CAtlBaseModule *self)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)&_AtlBaseModule.field_0x18;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  GhidraSub(&(_AtlBaseModule), 48, 4) = 0;
  GhidraSub(&(_AtlBaseModule), 52, 4) = 0;
  _DAT_100a50cc = 0;
  GhidraSub(&(_AtlBaseModule), 0, 4) = 0x3c;
  GhidraSub(&(_AtlBaseModule), 8, 4) = 0x10000000;
  GhidraSub(&(_AtlBaseModule), 4, 4) = 0x10000000;
  _AtlBaseModule.pad_0x0[0xc] = 1;
  GhidraSub(&(_AtlBaseModule), 16, 4) = 0x800;
  GhidraSub(&(_AtlBaseModule), 20, 4) = &_GUID_ATLVer70;
  lVar1 = CComCriticalSection__Init((CComCriticalSection *)&_AtlBaseModule.field_0x18);
  if (lVar1 < 0) {
    m_bInitFailed = true;
  }
  return &_AtlBaseModule;
}

// ==========================================================================
// ATL__CAtlBaseModule__dtor_CAtlBaseModule
// Address: 100658bb   Size: 24 bytes
// Mangled: ??1CAtlBaseModule@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlBaseModule__dtor_CAtlBaseModule(void) */

void __thiscall ATL__CAtlBaseModule__dtor_CAtlBaseModule(CAtlBaseModule *self)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x18);
  CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short__dtor_CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short((CSimpleArray_unsigned_short_ATL_CSimpleArrayEqualHelper_unsigned_short *)
             &self->field_0x30);
  return;
}

// ==========================================================================
// ATL__CAtlBaseModule__GetHInstanceAt
// Address: 100658d9   Size: 86 bytes
// Mangled: ?GetHInstanceAt@CAtlBaseModule@ATL@@QAEPAUHINSTANCE__@@H@Z
// ==========================================================================
/* public: struct HINSTANCE__ * __thiscall ATL_CAtlBaseModule_GetHInstanceAt(int) */

HINSTANCE__ * __thiscall ATL_CAtlBaseModule_GetHInstanceAt(CAtlBaseModule *self,int param_1)

{
  ulong unaff_ESI;
  HINSTANCE__ *pHVar1;
  ulong unaff_EDI;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_100a50ac);
  if ((DAT_100a50c8 < param_1) || (param_1 < 0)) {
    pHVar1 = (HINSTANCE__ *)0x0;
  }
  else if (param_1 == DAT_100a50c8) {
    pHVar1 = DAT_100a509c;
  }
  else {
    if (DAT_100a50c8 <= param_1) {
                    /* WARNING: Subroutine does not return */
      _AtlRaiseException(unaff_EDI,unaff_ESI);
    }
    pHVar1 = *(HINSTANCE__ **)(DAT_100a50c4 + param_1 * 4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_100a50ac);
  return pHVar1;
}

