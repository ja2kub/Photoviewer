// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`TweakerDisplay::Initialize'::::l1
#include "../../types.h"

// ==========================================================================
// `TweakerDisplay::Initialize'::__l1::dtor$1
// Address: 180087e7b   Size: 12 bytes
// ==========================================================================
void `TweakerDisplay::Initialize'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>::
  ~CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
            ((CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
              *)(param_2 + 0xa8));
  return;
}

// ==========================================================================
// `TweakerDisplay::Initialize'::__l1::dtor$2
// Address: 180087e8d   Size: 12 bytes
// ==========================================================================
void `TweakerDisplay::Initialize'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>::
  ~CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
            ((CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
              *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// `TweakerDisplay::Initialize'::__l1::catch$12
// Address: 180087e9f   Size: 68 bytes
// ==========================================================================
undefined8 `TweakerDisplay::Initialize'::__l1::catch_12(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x58));
  *(long *)(param_2 + 0x98) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x58));
  return 0;
}

