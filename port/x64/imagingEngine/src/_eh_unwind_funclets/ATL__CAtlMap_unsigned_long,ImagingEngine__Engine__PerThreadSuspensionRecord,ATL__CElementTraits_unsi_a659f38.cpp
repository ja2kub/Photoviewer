// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>::NewNode::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlMap<unsigned_long,ImagingEngine__Engine__PerThreadSuspensionRecord,ATL__CElementTraits<unsigned_long>,ATL__CElementTraits<ImagingEngine__Engine__PerThreadSuspensionRecord>_>::NewNode____l1__catch$0
// Address: 18017a1e9   Size: 42 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlMap__unsigned_long_ImagingEngine_Engine_PerThreadSuspensionRecord_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_ImagingEngine_Engine_PerThreadSuspensionRecord__NewNode_catch_0(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x50);
  lVar2 = *(longlong *)(param_2 + 0x20);
  *(undefined8 *)(lVar2 + 0x30) = *(undefined8 *)(lVar1 + 0x40);
  *(longlong *)(lVar1 + 0x40) = lVar2;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

