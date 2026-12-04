// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlBaseModule
#include "../../types.h"

// ==========================================================================
// ATL::CAtlBaseModule::CAtlBaseModule
// Address: 180063b18   Size: 146 bytes
// Mangled: ??0CAtlBaseModule@ATL@@QEAA@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl ATL::CAtlBaseModule::CAtlBaseModule(void) __ptr64 */

CAtlBaseModule * __thiscall ATL::CAtlBaseModule::CAtlBaseModule(CAtlBaseModule *this)

{
  long lVar1;
  
  _AtlBaseModule.pad_0x0._0_4_ = 0x60;
  _DAT_1800cec00 = 0;
  DAT_1800cec08 = 0;
  _DAT_1800cec0c = 0;
  _DAT_1800cebf8 = 0;
  _AtlBaseModule.pad_0x0._16_8_ = 0x180000000;
  _AtlBaseModule.pad_0x0._8_8_ = 0x180000000;
  _AtlBaseModule.pad_0x0._32_8_ = &GUID_ATLVer70;
  _AtlBaseModule.field_0x28 = 0;
  uRam00000001800cebe0 = 0;
  _AtlBaseModule.pad_0x0[0x18] = 1;
  _DAT_1800cebe8 = 0;
  uRam00000001800cebf0 = 0;
  _AtlBaseModule.pad_0x0._28_4_ = 0x800;
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)&_AtlBaseModule.field_0x28);
  if (lVar1 < 0) {
    m_bInitFailed = true;
  }
  return &_AtlBaseModule;
}

// ==========================================================================
// ATL::CAtlBaseModule::~CAtlBaseModule
// Address: 180063bb4   Size: 38 bytes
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
// Address: 180063d28   Size: 116 bytes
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
  local_18.pad_0x0 = (undefined1  [8])&DAT_1800cebd8;
  lVar1 = CComCritSecLock<ATL::CComCriticalSection>::Lock(&local_18);
  if (((lVar1 < 0) || (DAT_1800cec08 < param_1)) || (param_1 < 0)) {
    CCritSecLock::~CCritSecLock((CCritSecLock *)&local_18);
    pHVar3 = (HINSTANCE__ *)0x0;
  }
  else {
    if (param_1 == DAT_1800cec08) {
      pHVar3 = DAT_1800cebc0;
    }
    else {
      ppHVar2 = CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_>
                ::operator[]((CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_>
                              *)&DAT_1800cec00,param_1);
      pHVar3 = *ppHVar2;
    }
    CCritSecLock::~CCritSecLock((CCritSecLock *)&local_18);
  }
  return pHVar3;
}

