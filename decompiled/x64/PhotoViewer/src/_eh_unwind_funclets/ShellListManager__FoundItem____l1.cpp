// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ShellListManager::FoundItem'::::l1
#include "../../types.h"

// ==========================================================================
// `ShellListManager::FoundItem'::__l1::dtor$12
// Address: 180085040   Size: 12 bytes
// ==========================================================================
void `ShellListManager::FoundItem'::__l1::dtor_12(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>::
  ~CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
            ((CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
              *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `ShellListManager::FoundItem'::__l1::dtor$11
// Address: 180085060   Size: 12 bytes
// ==========================================================================
void `ShellListManager::FoundItem'::__l1::dtor_11(undefined8 param_1,longlong param_2)

{
  ATL::CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>::
  ~CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
            ((CComQIPtr<ICropEffect,&struct___s_GUID_const__GUID_002e7247_5756_425a_a29d_b30e1df17506>
              *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `ShellListManager::FoundItem'::__l1::dtor$0
// Address: 180085600   Size: 12 bytes
// ==========================================================================
void `ShellListManager::FoundItem'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(param_2 + 0x50));
  return;
}

// ==========================================================================
// `ShellListManager::FoundItem'::__l1::dtor$2
// Address: 180085690   Size: 12 bytes
// ==========================================================================
void `ShellListManager::FoundItem'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `ShellListManager::FoundItem'::__l1::dtor$3
// Address: 1800856b0   Size: 14 bytes
// ==========================================================================
void `ShellListManager::FoundItem'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x0001800856b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x60));
  return;
}

// ==========================================================================
// `ShellListManager::FoundItem'::__l1::dtor$15
// Address: 1800856d0   Size: 12 bytes
// ==========================================================================
void `ShellListManager::FoundItem'::__l1::dtor_15(undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(param_2 + 0xa8));
  return;
}

// ==========================================================================
// `ShellListManager::FoundItem'::__l1::catch$56
// Address: 1800856f0   Size: 68 bytes
// ==========================================================================
undefined8 `ShellListManager::FoundItem'::__l1::catch_56(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x60));
  *(long *)(param_2 + 0xa8) = lVar1;
  Base::Exception::~Exception((Exception *)(param_2 + 0x60));
  return 0;
}

