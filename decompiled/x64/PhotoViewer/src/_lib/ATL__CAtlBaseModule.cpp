// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlBaseModule
#include "../../types.h"

// ==========================================================================
// ATL::CAtlBaseModule::GetHInstanceAt
// Address: 1800355e8   Size: 114 bytes
// Mangled: ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z
// ==========================================================================
/* public: struct HINSTANCE__ * __ptr64 __cdecl ATL::CAtlBaseModule::GetHInstanceAt(int) __ptr64 */

HINSTANCE__ * __thiscall ATL::CAtlBaseModule::GetHInstanceAt(CAtlBaseModule *this,int param_1)

{
  HINSTANCE__ **ppHVar1;
  HINSTANCE__ *pHVar2;
  CCritSecLock local_18;
  
  local_18.pad_0x0 = (undefined1  [8])&DAT_1800ad738;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ad738);
  local_18.field_0x8._0_1_ = 1;
  if (((int)DAT_1800ad768 < param_1) || (param_1 < 0)) {
    CCritSecLock::~CCritSecLock(&local_18);
    pHVar2 = (HINSTANCE__ *)0x0;
  }
  else {
    if (param_1 == (int)DAT_1800ad768) {
      pHVar2 = (HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad720;
    }
    else {
      ppHVar1 = CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_>
                ::operator[]((CSimpleArray<HINSTANCE__*___ptr64,ATL::CSimpleArrayEqualHelper<HINSTANCE__*___ptr64>_>
                              *)&DAT_1800ad760,param_1);
      pHVar2 = *ppHVar1;
    }
    CCritSecLock::~CCritSecLock(&local_18);
  }
  return pHVar2;
}

