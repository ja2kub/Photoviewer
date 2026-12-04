// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CComAutoCriticalSection
#include "../../types.h"

// ==========================================================================
// ATL__CComAutoCriticalSection__CComAutoCriticalSection
// Address: 18000d204   Size: 58 bytes
// Mangled: ??0CComAutoCriticalSection@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CComAutoCriticalSection__CComAutoCriticalSection(void) __ptr64 */

CComAutoCriticalSection * __thiscall
ATL__CComAutoCriticalSection__CComAutoCriticalSection(CComAutoCriticalSection *self)

{
  code *pcVar1;
  long lVar2;
  CComAutoCriticalSection *pCVar3;
  
  *(undefined8 *)self->pad_0x0 = 0;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  lVar2 = CComCriticalSection__Init((CComCriticalSection *)self);
  if (lVar2 < 0) {
    ATL__BaseAtlThrow(lVar2);
    pcVar1 = (code *)swi(3);
    pCVar3 = (CComAutoCriticalSection *)(((code *)pcVar1))();
    return pCVar3;
  }
  return self;
}

