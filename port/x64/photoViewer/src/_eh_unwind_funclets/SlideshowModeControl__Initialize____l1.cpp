// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_SlideshowModeControl__Initialize::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_SlideshowModeControl__Initialize_dtor$6
// Address: 1800855a6   Size: 12 bytes
// ==========================================================================
void Gh_SlideshowModeControl_Initialize_l1_dtor_6(undefined8 param_1,longlong param_2)

{
  ATL__CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506__dtor_CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
            ((CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
              *)(param_2 + 0xc0));
  return;
}

// ==========================================================================
// GhidraQ_SlideshowModeControl__Initialize_dtor$17
// Address: 1800878d3   Size: 12 bytes
// ==========================================================================
void Gh_SlideshowModeControl_Initialize_l1_dtor_17(undefined8 param_1,longlong param_2)

{
  ATL__CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506__dtor_CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
            ((CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
              *)(param_2 + 0xb8));
  return;
}

// ==========================================================================
// GhidraQ_SlideshowModeControl__Initialize_catch$44
// Address: 1800878fe   Size: 133 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8 Gh_SlideshowModeControl_Initialize_l1_catch_44(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  ushort uVar2;
  long lVar3;
  SlideshowModeControl *pSVar4;
  
  pSVar4 = (SlideshowModeControl *)(param_2 + 0x58);
  lVar3 = Base__Exception__operator_long((Exception *)pSVar4);
  uVar2 = SlideshowModeControl__GetErrorString(pSVar4,lVar3);
  SlideshowModeControl__ShowErrorMessage(pSVar4,uVar2,true);
  pSVar4 = *(SlideshowModeControl **)(param_2 + 0xb0);
  SlideshowModeControl__DisableHostWindow(pSVar4,false);
  plVar1 = (longlong *)pSVar4->field_0xa8;
  if (plVar1 != (longlong *)0x0) {
    pSVar4->field_0xa8 = 0;
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x58));
  return 0;
}

