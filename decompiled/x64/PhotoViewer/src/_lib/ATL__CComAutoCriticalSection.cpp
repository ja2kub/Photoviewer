// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComAutoCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL::CComAutoCriticalSection::CComAutoCriticalSection
// Address: 18000d204   Size: 58 bytes
// Mangled: ??0CComAutoCriticalSection@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CComAutoCriticalSection::CComAutoCriticalSection(void) __ptr64 */

CComAutoCriticalSection * __thiscall
ATL::CComAutoCriticalSection::CComAutoCriticalSection(CComAutoCriticalSection *this)

{
  code *pcVar1;
  long lVar2;
  CComAutoCriticalSection *pCVar3;
  
  *(undefined8 *)this->pad_0x0 = 0;
  this->field_0x8 = 0;
  this->field_0x10 = 0;
  this->field_0x18 = 0;
  this->field_0x20 = 0;
  lVar2 = CComCriticalSection::Init((CComCriticalSection *)this);
  if (lVar2 < 0) {
    ATL::BaseAtlThrow(lVar2);
    pcVar1 = (code *)swi(3);
    pCVar3 = (CComAutoCriticalSection *)(*pcVar1)();
    return pCVar3;
  }
  return this;
}

