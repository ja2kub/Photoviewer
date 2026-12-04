// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`SlideshowModeControl::InitializeInternal'::::l1
#include "../../types.h"

// ==========================================================================
// `SlideshowModeControl::InitializeInternal'::__l1::dtor$0
// Address: 1800853e0   Size: 12 bytes
// ==========================================================================
void `SlideshowModeControl::InitializeInternal'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>::
  ~CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
            ((CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
              *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `SlideshowModeControl::InitializeInternal'::__l1::dtor$2
// Address: 1800859f0   Size: 14 bytes
// ==========================================================================
void `SlideshowModeControl::InitializeInternal'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800859f7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  return;
}

// ==========================================================================
// `SlideshowModeControl::InitializeInternal'::__l1::catch$13
// Address: 18008798a   Size: 65 bytes
// ==========================================================================
undefined8
`SlideshowModeControl::InitializeInternal'::__l1::catch_13(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x28));
  *(long *)(param_2 + 0x78) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x28));
  return 0;
}

