// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellListIterator::CreatePhodeo'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellListIterator::CreatePhodeo'::__l1::dtor$1
// Address: 1800851c0   Size: 12 bytes
// ==========================================================================
void `ShellListIterator::CreatePhodeo'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>::
  ~CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
            ((CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
              *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `ShellListIterator::CreatePhodeo'::__l1::dtor$0
// Address: 180086f03   Size: 12 bytes
// ==========================================================================
void `ShellListIterator::CreatePhodeo'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `ShellListIterator::CreatePhodeo'::__l1::catch$11
// Address: 180086f15   Size: 46 bytes
// ==========================================================================
undefined8 `ShellListIterator::CreatePhodeo'::__l1::catch_11(undefined8 param_1,longlong param_2)

{
  Base::Exception::~Exception((Exception *)(param_2 + 0x20));
  return 0;
}

