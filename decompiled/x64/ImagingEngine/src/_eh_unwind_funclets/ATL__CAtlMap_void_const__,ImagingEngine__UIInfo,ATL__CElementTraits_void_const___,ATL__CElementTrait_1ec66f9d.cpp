// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ATL::CAtlMap<void_const_*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const_*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::SetAt'::::l1
#include "../../types.h"

// ==========================================================================
// `ATL::CAtlMap<void_const_*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const_*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>::SetAt'::__l1::catch$1
// Address: 18017b1d4   Size: 92 bytes
// ==========================================================================
void `ATL::
     CAtlMap<void_const_*,ImagingEngine::UIInfo,ATL::CElementTraits<void_const_*>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
     ::SetAt'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  CNode *pCVar1;
  CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
  *this;
  ulonglong uVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  pCVar1 = *(CNode **)(param_2 + 0x68);
  this = *(CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
           **)(param_2 + 0x50);
  uVar2 = (ulonglong)*(uint *)(pCVar1 + 0x60) % (ulonglong)*(uint *)&this->field_0x10;
  if (pCVar1 == *(CNode **)(*(longlong *)this->pad_0x0 + uVar2 * 8)) {
    pCVar4 = (CNode *)0x0;
  }
  else {
    pCVar4 = *(CNode **)(*(longlong *)this->pad_0x0 + uVar2 * 8);
    if (*(CNode **)(pCVar4 + 0x58) != pCVar1) {
      pCVar3 = *(CNode **)(pCVar4 + 0x58);
      do {
        pCVar4 = pCVar3;
        pCVar3 = *(CNode **)(pCVar4 + 0x58);
      } while (*(CNode **)(pCVar4 + 0x58) != pCVar1);
    }
  }
  ATL::
  CAtlMap<void_const*___ptr64,ImagingEngine::UIInfo,ATL::CElementTraits<void_const*___ptr64>,ATL::CElementTraits<ImagingEngine::UIInfo>_>
  ::RemoveNode(this,pCVar1,pCVar4);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

