// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlPlex
#include "../../types.h"

// ==========================================================================
// ATL::CAtlPlex::Create
// Address: 10029060   Size: 65 bytes
// Mangled: ?Create@CAtlPlex@ATL@@SGPAU12@AAPAU12@II@Z
// ==========================================================================
/* public: static struct ATL::CAtlPlex * __stdcall ATL::CAtlPlex::Create(struct ATL::CAtlPlex *
   &,unsigned int,unsigned int) */

CAtlPlex * ATL::CAtlPlex::Create(CAtlPlex **param_1,uint param_2,uint param_3)

{
  uint uVar1;
  CAtlPlex *pCVar2;
  undefined4 *in_ECX;
  uint in_EDX;
  
  uVar1 = (uint)((ulonglong)in_EDX * ZEXT48(param_1));
  if ((((int)((ulonglong)in_EDX * ZEXT48(param_1) >> 0x20) == 0) && (3 < ~uVar1)) &&
     (pCVar2 = (CAtlPlex *)o_malloc(uVar1 + 4), pCVar2 != (CAtlPlex *)0x0)) {
    *(undefined4 *)pCVar2 = *in_ECX;
    *in_ECX = pCVar2;
  }
  else {
    pCVar2 = (CAtlPlex *)0x0;
  }
  return pCVar2;
}

// ==========================================================================
// ATL::CAtlPlex::FreeDataChain
// Address: 100290a7   Size: 23 bytes
// Mangled: ?FreeDataChain@CAtlPlex@ATL@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ATL::CAtlPlex::FreeDataChain(void) */

void __thiscall ATL::CAtlPlex::FreeDataChain(CAtlPlex *this)

{
  CAtlPlex *pCVar1;
  
  while (this != (CAtlPlex *)0x0) {
    pCVar1 = *(CAtlPlex **)this;
    o_free(this);
    this = pCVar1;
  }
  return;
}

