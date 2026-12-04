// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComTypeInfoHolder::stringdispid
#include "../../types.h"

// ==========================================================================
// ATL::CComTypeInfoHolder::stringdispid::~stringdispid
// Address: 1000b2e0   Size: 9 bytes
// Mangled: ??1stringdispid@CComTypeInfoHolder@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComTypeInfoHolder::stringdispid::~stringdispid(void) */

void __thiscall ATL::CComTypeInfoHolder::stringdispid::~stringdispid(stringdispid *this)

{
  SysFreeString(*(BSTR *)this->pad_0x0);
  return;
}

// ==========================================================================
// ATL::CComTypeInfoHolder::stringdispid::stringdispid
// Address: 10054ac0   Size: 14 bytes
// Mangled: ??0stringdispid@CComTypeInfoHolder@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComTypeInfoHolder::stringdispid::stringdispid(void) */

stringdispid * __thiscall ATL::CComTypeInfoHolder::stringdispid::stringdispid(stringdispid *this)

{
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0xffffffff;
  return this;
}

