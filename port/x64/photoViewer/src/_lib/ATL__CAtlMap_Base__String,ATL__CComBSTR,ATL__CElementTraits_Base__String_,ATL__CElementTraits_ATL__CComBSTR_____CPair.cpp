// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__CPair
#include "../../types.h"

// ==========================================================================
// ATL__CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__CPair__dtor_CPair
// Address: 18007832c   Size: 38 bytes
// Mangled: ??1CPair@?$CAtlMap@VString@Base@@VCComBSTR@ATL@@V?$CElementTraits@VString@Base@@@4@V?$CElementTraits@VCComBSTR@ATL@@@4@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlMap<class Base__String,class ATL__CComBSTR,class
   ATL__CElementTraits__class_Base_String,class ATL__CElementTraits__class_ATL_CComBSTR
   >::CPair__dtor_CPair(void) __ptr64 */

void __thiscall
ATL__CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__CPair__dtor_CPair(CPair *self)

{
  SysFreeString((BSTR)self->field_0x8);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)self);
  return;
}

