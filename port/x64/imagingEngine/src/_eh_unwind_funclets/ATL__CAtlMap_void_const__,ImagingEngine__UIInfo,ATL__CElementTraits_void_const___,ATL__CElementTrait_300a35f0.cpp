// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlMap<void_const_*,ImagingEngine__UIInfo,ATL__CElementTraits<void_const_*>,ATL__CElementTraits<ImagingEngine__UIInfo>_>::NewNode::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlMap<void_const_*,ImagingEngine__UIInfo,ATL__CElementTraits<void_const_*>,ATL__CElementTraits<ImagingEngine__UIInfo>_>::NewNode____l1__catch$0
// Address: 18017b1a3   Size: 42 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlMap__void_const_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ATL_CElementTraits_ImagingEngine_UIInfo__NewNode_catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x50);
  lVar2 = *(longlong *)(param_2 + 0x20);
  *(undefined8 *)(lVar2 + 0x58) = *(undefined8 *)(lVar1 + 0x40);
  *(longlong *)(lVar1 + 0x40) = lVar2;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

