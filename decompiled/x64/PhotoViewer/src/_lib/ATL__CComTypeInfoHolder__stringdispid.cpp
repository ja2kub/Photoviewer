// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComTypeInfoHolder::stringdispid
#include "../../types.h"

// ==========================================================================
// ATL::CComTypeInfoHolder::stringdispid::~stringdispid
// Address: 1800366c0   Size: 10 bytes
// Mangled: ??1stringdispid@CComTypeInfoHolder@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CComTypeInfoHolder::stringdispid::~stringdispid(void) __ptr64 */

void __thiscall ATL::CComTypeInfoHolder::stringdispid::~stringdispid(stringdispid *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001800366c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SysFreeString(*(BSTR *)this->pad_0x0);
  return;
}

// ==========================================================================
// ATL::CComTypeInfoHolder::stringdispid::stringdispid
// Address: 180062be0   Size: 16 bytes
// Mangled: ??0stringdispid@CComTypeInfoHolder@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CComTypeInfoHolder::stringdispid::stringdispid(void) __ptr64 */

stringdispid * __thiscall ATL::CComTypeInfoHolder::stringdispid::stringdispid(stringdispid *this)

{
  *(undefined8 *)this->pad_0x0 = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((longlong)&this->field_0x8 + 4) = 0xffffffff;
  return this;
}

