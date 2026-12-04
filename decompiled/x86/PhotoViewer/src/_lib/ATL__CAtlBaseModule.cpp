// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlBaseModule
#include "../../types.h"

// ==========================================================================
// ATL::CAtlBaseModule::~CAtlBaseModule
// Address: 10010cf2   Size: 24 bytes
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
// Address: 10010d10   Size: 86 bytes
// Mangled: ?GetHInstanceAt@CAtlBaseModule@ATL@@QAEPAUHINSTANCE__@@H@Z
// ==========================================================================
/* public: struct HINSTANCE__ * __thiscall ATL::CAtlBaseModule::GetHInstanceAt(int) */

HINSTANCE__ * __thiscall ATL::CAtlBaseModule::GetHInstanceAt(CAtlBaseModule *this,int param_1)

{
  ulong unaff_ESI;
  HINSTANCE__ *pHVar1;
  ulong unaff_EDI;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1008fccc);
  if ((DAT_1008fce8 < param_1) || (param_1 < 0)) {
    pHVar1 = (HINSTANCE__ *)0x0;
  }
  else if (param_1 == DAT_1008fce8) {
    pHVar1 = (HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1008fcbc;
  }
  else {
    if (DAT_1008fce8 <= param_1) {
                    /* WARNING: Subroutine does not return */
      _AtlRaiseException(unaff_EDI,unaff_ESI);
    }
    pHVar1 = *(HINSTANCE__ **)(DAT_1008fce4 + param_1 * 4);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1008fccc);
  return pHVar1;
}

