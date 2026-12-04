// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComTypeInfoHolder::stringdispid
#include "../../compat.h"

// ==========================================================================
// ATL__CComTypeInfoHolder::(void (*)(void))0
// Address: 1000b2e0   Size: 9 bytes
// Mangled: ??1stringdispid@CComTypeInfoHolder@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CComTypeInfoHolder__stringdispid__dtor_stringdispid(void) */

void __thiscall ATL__CComTypeInfoHolder__stringdispid__dtor_stringdispid(stringdispid *self)

{
  SysFreeString(*(BSTR *)self->pad_0x0);
  return;
}

// ==========================================================================
// ATL__CComTypeInfoHolder::stringdispid::stringdispid
// Address: 10054ac0   Size: 14 bytes
// Mangled: ??0stringdispid@CComTypeInfoHolder@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL_CComTypeInfoHolder_stringdispid_stringdispid(void) */

stringdispid * __thiscall ATL_CComTypeInfoHolder_stringdispid_stringdispid(stringdispid *self)

{
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0xffffffff;
  return self;
}


