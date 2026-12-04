// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlMap__IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__NewNode::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlMap__IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__NewNode::__l1__catch$2
// Address: 180087182   Size: 42 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlMap__IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__NewNode_catch_2(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0x50);
  lVar2 = *(longlong *)(param_2 + 0x20);
  *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(lVar1 + 0x40);
  *(longlong *)(lVar1 + 0x40) = lVar2;
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

