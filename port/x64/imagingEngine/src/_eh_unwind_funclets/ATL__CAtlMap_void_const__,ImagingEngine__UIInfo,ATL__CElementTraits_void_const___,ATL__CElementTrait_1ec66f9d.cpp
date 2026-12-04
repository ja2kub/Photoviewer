// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlMap<void_const_*,ImagingEngine__UIInfo,ATL__CElementTraits<void_const_*>,ATL__CElementTraits<ImagingEngine__UIInfo>_>::SetAt::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlMap<void_const_*,ImagingEngine__UIInfo,ATL__CElementTraits<void_const_*>,ATL__CElementTraits<ImagingEngine__UIInfo>_>::SetAt____l1__catch$1
// Address: 18017b1d4   Size: 92 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlMap__void_const_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ATL_CElementTraits_ImagingEngine_UIInfo__SetAt_catch_1(undefined8 param_1,longlong param_2)

{
  CNode *pCVar1;
  CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
  *self;
  ulonglong uVar2;
  CNode *pCVar3;
  CNode *pCVar4;
  
  pCVar1 = *(CNode **)(param_2 + 0x68);
  self = *(CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo
           **)(param_2 + 0x50);
  uVar2 = (ulonglong)*(uint *)(pCVar1 + 0x60) % (ulonglong)*(uint *)&self->field_0x10;
  if (pCVar1 == *(CNode **)(*(longlong *)self->pad_0x0 + uVar2 * 8)) {
    pCVar4 = (CNode *)0x0;
  }
  else {
    pCVar4 = *(CNode **)(*(longlong *)self->pad_0x0 + uVar2 * 8);
    if (*(CNode **)(pCVar4 + 0x58) != pCVar1) {
      pCVar3 = *(CNode **)(pCVar4 + 0x58);
      do {
        pCVar4 = pCVar3;
        pCVar3 = *(CNode **)(pCVar4 + 0x58);
      } while (*(CNode **)(pCVar4 + 0x58) != pCVar1);
    }
  }
  ATL__CAtlMap__void_const_ptr64_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ptr64_ATL_CElementTraits_ImagingEngine_UIInfo__RemoveNode(self,pCVar1,pCVar4);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

