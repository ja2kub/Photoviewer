// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR::CPair
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR::(void (*)(void))0
// Address: 1006bb3e   Size: 25 bytes
// Mangled: ??1CPair@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<class Base::String,class ATL__CComBSTR,class
   ATL__CElementTraits<class Base::String>,class ATL__CElementTraits<class ATL__CComBSTR>
   >::CPair__dtor_CPair(void) */

void __thiscall
ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__CPair__dtor_CPair(CPair *self)

{
  SysFreeString(*(BSTR *)(self + 4));
  CStringData__Release((CStringData *)(*(int *)self + -0x10));
  return;
}


