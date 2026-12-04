// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlBaseModule
#include "../../types.h"

// ==========================================================================
// ATL::CAtlBaseModule::CAtlBaseModule
// Address: 18009a760   Size: 130 bytes
// Mangled: ??0CAtlBaseModule@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl ATL::CAtlBaseModule::CAtlBaseModule(void) __ptr64 */

CAtlBaseModule * __thiscall ATL::CAtlBaseModule::CAtlBaseModule(CAtlBaseModule *this)

{
  _AtlBaseModule.pad_0x0._0_4_ = 0x60;
  _DAT_1801d8cb8 = 0;
  _DAT_1801d8cc0 = 0;
  _DAT_1801d8cc8 = 0;
  _AtlBaseModule.pad_0x0._16_8_ = 0x180000000;
  _AtlBaseModule.pad_0x0._8_8_ = 0x180000000;
  _AtlBaseModule.pad_0x0._32_8_ = &GUID_ATLVer70;
  _AtlBaseModule.field_0x28 = 0;
  uRam00000001801d8ca0 = 0;
  _AtlBaseModule.pad_0x0[0x18] = 1;
  _DAT_1801d8ca8 = 0;
  uRam00000001801d8cb0 = 0;
  _AtlBaseModule.pad_0x0._28_4_ = 0x800;
  CComCriticalSection::Init((CComCriticalSection *)&_AtlBaseModule.field_0x28);
  return &_AtlBaseModule;
}

// ==========================================================================
// ATL::CAtlBaseModule::~CAtlBaseModule
// Address: 18009a7ec   Size: 38 bytes
// Mangled: ??1CAtlBaseModule@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlBaseModule::~CAtlBaseModule(void) __ptr64 */

void __thiscall ATL::CAtlBaseModule::~CAtlBaseModule(CAtlBaseModule *this)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x28);
  _ATL_BASE_MODULE70::~_ATL_BASE_MODULE70((_ATL_BASE_MODULE70 *)this);
  return;
}

// ==========================================================================
// ATL::CAtlBaseModule::GetHInstanceAt
// Address: 18009a960   Size: 116 bytes
// Mangled: ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z
// ==========================================================================
/* public: struct HINSTANCE__ * __ptr64 __cdecl ATL::CAtlBaseModule::GetHInstanceAt(int) __ptr64 */

HINSTANCE__ * __thiscall ATL::CAtlBaseModule::GetHInstanceAt(CAtlBaseModule *this,int param_1)

{
  long lVar1;
  HINSTANCE__ **ppHVar2;
  HINSTANCE__ *pHVar3;
  CComCritSecLock<ATL::CComCriticalSection> local_18;
  
  local_18.field_0x8._0_1_ = 0;
  local_18.pad_0x0 = (undefined1  [8])&DAT_1801d8c98;
  lVar1 = CComCritSecLock<ATL::CComCriticalSection>::Lock(&local_18);
  if (((lVar1 < 0) || (DAT_1801d8cc8 < param_1)) || (param_1 < 0)) {
    CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>(&local_18)
    ;
    pHVar3 = (HINSTANCE__ *)0x0;
  }
  else {
    if (param_1 == DAT_1801d8cc8) {
      pHVar3 = DAT_1801d8c80;
    }
    else {
      ppHVar2 = CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_>
                ::operator[]((CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_>
                              *)&DAT_1801d8cc0,param_1);
      pHVar3 = *ppHVar2;
    }
    CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>(&local_18)
    ;
  }
  return pHVar3;
}

