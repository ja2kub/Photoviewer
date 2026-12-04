// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/CPair
#include "../../compat.h"

// ==========================================================================
// CPair__dtor_CPair
// Address: 1006f94e   Size: 25 bytes
// Mangled: ??1CPair@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlMap<class String,class ATL__CComBSTR,class
   ATL__CElementTraits<class String>,class ATL__CElementTraits<class ATL__CComBSTR>
   >CPair__dtor_CPair(void) */

void __thiscall__ATL__CAtlMap_Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__CPair__dtor_CPair(CPair *self)

{
  SysFreeString(*(BSTR *)(self + 4));
  CStringData__Release((CStringData *)(*(int *)self + -0x10));
  return;
}

