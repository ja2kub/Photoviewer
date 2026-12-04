// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellPhodeo::GetStream'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellPhodeo::GetStream'::__l1::dtor$0
// Address: 180085150   Size: 12 bytes
// ==========================================================================
void `ShellPhodeo::GetStream'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>::
  ~CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
            ((CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
              *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `ShellPhodeo::GetStream'::__l1::catch$9
// Address: 180085d90   Size: 65 bytes
// ==========================================================================
undefined8 `ShellPhodeo::GetStream'::__l1::catch_9(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0x30) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

