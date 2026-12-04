// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`SlideshowModeControl::Initialize'::::l1
#include "../../types.h"

// ==========================================================================
// `SlideshowModeControl::Initialize'::__l1::dtor$6
// Address: 1800855a6   Size: 12 bytes
// ==========================================================================
void `SlideshowModeControl::Initialize'::__l1::dtor_6(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>::
  ~CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
            ((CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
              *)(param_2 + 0xc0));
  return;
}

// ==========================================================================
// `SlideshowModeControl::Initialize'::__l1::dtor$17
// Address: 1800878d3   Size: 12 bytes
// ==========================================================================
void `SlideshowModeControl::Initialize'::__l1::dtor_17(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>::
  ~CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
            ((CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
              *)(param_2 + 0xb8));
  return;
}

// ==========================================================================
// `SlideshowModeControl::Initialize'::__l1::dtor$8
// Address: 1800878e5   Size: 14 bytes
// ==========================================================================
void `SlideshowModeControl::Initialize'::__l1::dtor_8(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800878ec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `SlideshowModeControl::Initialize'::__l1::catch$44
// Address: 1800878fe   Size: 133 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8 `SlideshowModeControl::Initialize'::__l1::catch_44(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  ushort uVar2;
  long lVar3;
  SlideshowModeControl *pSVar4;
  
  pSVar4 = (SlideshowModeControl *)(param_2 + 0x58);
  lVar3 = Base::Exception::operator_long((Exception *)pSVar4);
  uVar2 = SlideshowModeControl::GetErrorString(pSVar4,lVar3);
  SlideshowModeControl::ShowErrorMessage(pSVar4,uVar2,true);
  pSVar4 = *(SlideshowModeControl **)(param_2 + 0xb0);
  SlideshowModeControl::DisableHostWindow(pSVar4,false);
  plVar1 = (longlong *)pSVar4->field_0xa8;
  if (plVar1 != (longlong *)0x0) {
    pSVar4->field_0xa8 = 0;
    (**(code **)(*plVar1 + 0x10))();
  }
  Base::Exception::~Exception((Exception *)(param_2 + 0x58));
  return 0;
}

