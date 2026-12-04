// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ATL__CAtlMap__IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__SetAt::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ATL__CAtlMap__IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__SetAt::__l1__catch$2
// Address: 180087437   Size: 146 bytes
// ==========================================================================
void GhidraQ_ATL__CAtlMap__IUnknown_const_ATL_CComQIPtr_IEaselPhodeoDisplayState_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__SetAt_catch_2(undefined8 param_1,longlong param_2)

{
  CNode *pCVar1;
  CAtlMap__IUnknown_const_ptr64_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ptr64_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
  *self;
  ulonglong uVar2;
  code *pcVar3;
  CNode *pCVar4;
  CNode *pCVar5;
  
  pCVar1 = *(CNode **)(param_2 + 0x78);
  if (pCVar1 == (CNode *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar3 = (code *)swi(3);
    (((code *)pcVar3))();
    return;
  }
  self = *(CAtlMap__IUnknown_const_ptr64_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ptr64_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444
           **)(param_2 + 0x60);
  uVar2 = (ulonglong)*(uint *)(pCVar1 + 0x18) % (ulonglong)*(uint *)&self->field_0x10;
  if (pCVar1 == *(CNode **)(*(longlong *)self->pad_0x0 + uVar2 * 8)) {
    pCVar5 = (CNode *)0x0;
  }
  else {
    pCVar5 = *(CNode **)(*(longlong *)self->pad_0x0 + uVar2 * 8);
    if (*(CNode **)(pCVar5 + 0x10) != pCVar1) {
      pCVar4 = *(CNode **)(pCVar5 + 0x10);
      do {
        pCVar5 = pCVar4;
        pCVar4 = *(CNode **)(pCVar5 + 0x10);
      } while (*(CNode **)(pCVar5 + 0x10) != pCVar1);
    }
  }
  if (pCVar5 == (CNode *)0x0) {
    *(undefined8 *)
     (*(longlong *)self->pad_0x0 +
     ((ulonglong)*(uint *)(pCVar1 + 0x18) % (ulonglong)*(uint *)&self->field_0x10) * 8) =
         *(undefined8 *)(pCVar1 + 0x10);
  }
  else {
    *(undefined8 *)(pCVar5 + 0x10) = *(undefined8 *)(pCVar1 + 0x10);
  }
  ATL__CAtlMap__IUnknown_const_ptr64_ATL_CComQIPtr_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444_ATL_CElementTraits_IUnknown_const_ptr64_ATL_CComQIPtrElementTraits_IEaselPhodeoDisplayState_struct_s_GUID_const_GUID_401107d5_c2d0_4a7f_941a_bf7ebc060444__FreeNode(self,pCVar1);
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

