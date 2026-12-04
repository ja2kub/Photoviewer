// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap<Base__String,ATL__CComBSTR,ATL__CElementTraits<Base__String>,ATL__CElementTraits<ATL__CComBSTR>_>::CPair
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap<Base__String,ATL__CComBSTR,ATL__CElementTraits<Base__String>,ATL__CElementTraits<ATL__CComBSTR>_>::CPair__dtor_CPair
// Address: 18006ed0c   Size: 42 bytes
// Mangled: ??1CPair@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlMap<class Base__String,class ATL__CComBSTR,class
   ATL__CElementTraits__classBase_String,class ATL__CElementTraits__classATL_CComBSTR
   >::CPair__dtor_CPair(void) __ptr64 */

void __thiscall
ATL__CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__CPair__dtor_CPair(CPair *self)

{
  SysFreeString((BSTR)self->field_0x8);
  CStringData__Release((CStringData *)(*(longlong *)self->pad_0x0 + -0x18));
  return;
}

