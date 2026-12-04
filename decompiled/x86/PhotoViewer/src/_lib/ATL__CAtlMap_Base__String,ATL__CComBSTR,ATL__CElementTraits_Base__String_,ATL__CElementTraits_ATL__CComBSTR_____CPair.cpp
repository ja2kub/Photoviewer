// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::CPair
#include "../../types.h"

// ==========================================================================
// ATL::CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>::CPair::~CPair
// Address: 1006bb3e   Size: 25 bytes
// Mangled: ??1CPair@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlMap<class Base::String,class ATL::CComBSTR,class
   ATL::CElementTraits<class Base::String>,class ATL::CElementTraits<class ATL::CComBSTR>
   >::CPair::~CPair(void) */

void __thiscall
ATL::
CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
::CPair::~CPair(CPair *this)

{
  SysFreeString(*(BSTR *)(this + 4));
  CStringData::Release((CStringData *)(*(int *)this + -0x10));
  return;
}

