// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComAutoCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL::CComAutoCriticalSection::CComAutoCriticalSection
// Address: 1005b171   Size: 38 bytes
// Mangled: ??0CComAutoCriticalSection@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CComAutoCriticalSection::CComAutoCriticalSection(void) */

CComAutoCriticalSection * __thiscall
ATL::CComAutoCriticalSection::CComAutoCriticalSection(CComAutoCriticalSection *this)

{
  long lVar1;
  int iVar2;
  CComAutoCriticalSection *pCVar3;
  
  pCVar3 = this;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined4 *)pCVar3 = 0;
    pCVar3 = pCVar3 + 4;
  }
  lVar1 = CComCriticalSection::Init((CComCriticalSection *)this);
  if (lVar1 < 0) {
    ATL::BaseAtlThrow(lVar1);
  }
  return this;
}

