// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellEasel::EnableCommand'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellEasel::EnableCommand'::__l1::dtor$2
// Address: 180085790   Size: 42 bytes
// ==========================================================================
void `ShellEasel::EnableCommand'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  _eh_vector_destructor_iterator_
            ((void *)(param_2 + 0x30),8,2,
             ATL::
             CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
             ::
             ~CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
            );
  return;
}

// ==========================================================================
// `ShellEasel::EnableCommand'::__l1::dtor$3
// Address: 1800857d0   Size: 14 bytes
// ==========================================================================
void `ShellEasel::EnableCommand'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800857d7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ShellEasel::EnableCommand'::__l1::catch$10
// Address: 1800857f0   Size: 65 bytes
// ==========================================================================
undefined8 `ShellEasel::EnableCommand'::__l1::catch_10(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  *(long *)(param_2 + 0x70) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

