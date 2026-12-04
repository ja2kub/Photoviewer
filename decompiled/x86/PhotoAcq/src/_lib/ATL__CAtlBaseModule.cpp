// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlBaseModule
#include "../../types.h"

// ==========================================================================
// ATL::CAtlBaseModule::CAtlBaseModule
// Address: 10065848   Size: 109 bytes
// Mangled: ??0CAtlBaseModule@ATL@@QAE@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __thiscall ATL::CAtlBaseModule::CAtlBaseModule(void) */

CAtlBaseModule * __thiscall ATL::CAtlBaseModule::CAtlBaseModule(CAtlBaseModule *this)

{
  long lVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)&_AtlBaseModule.field_0x18;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  _AtlBaseModule.field_0x30._0_4_ = 0;
  _AtlBaseModule.field_0x30._4_4_ = 0;
  _DAT_100a50cc = 0;
  _AtlBaseModule.pad_0x0._0_4_ = 0x3c;
  _AtlBaseModule.pad_0x0._8_4_ = 0x10000000;
  _AtlBaseModule.pad_0x0._4_4_ = 0x10000000;
  _AtlBaseModule.pad_0x0[0xc] = 1;
  _AtlBaseModule.pad_0x0._16_4_ = 0x800;
  _AtlBaseModule.pad_0x0._20_4_ = &_GUID_ATLVer70;
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)&_AtlBaseModule.field_0x18);
  if (lVar1 < 0) {
    m_bInitFailed = true;
  }
  return &_AtlBaseModule;
}

// ==========================================================================
// ATL::CAtlBaseModule::~CAtlBaseModule
// Address: 100658bb   Size: 24 bytes
// Mangled: ??1CAtlBaseModule@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlBaseModule::~CAtlBaseModule(void) */

void __thiscall ATL::CAtlBaseModule::~CAtlBaseModule(CAtlBaseModule *this)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x18);
  CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>::
  ~CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_>
            ((CSimpleArray<unsigned_short,ATL::CSimpleArrayEqualHelper<unsigned_short>_> *)
             &this->field_0x30);
  return;
}

// ==========================================================================
// ATL::CAtlBaseModule::GetHInstanceAt
// Address: 100658d9   Size: 86 bytes
// Mangled: ?GetHInstanceAt@CAtlBaseModule@ATL@@QAEPAUHINSTANCE__@@H@Z
// ==========================================================================
/* public: struct HINSTANCE__ * __thiscall ATL::CAtlBaseModule::GetHInstanceAt(int) */

HINSTANCE__ * __thiscall ATL::CAtlBaseModule::GetHInstanceAt(CAtlBaseModule *this,int param_1)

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

