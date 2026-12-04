// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`OpenWithHelper::AssociatedAppInfo::Create'::::l1
#include "../../types.h"

// ==========================================================================
// `OpenWithHelper::AssociatedAppInfo::Create'::__l1::dtor$0
// Address: 180088e14   Size: 12 bytes
// ==========================================================================
void `OpenWithHelper::AssociatedAppInfo::Create'::__l1::dtor_0(undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `OpenWithHelper::AssociatedAppInfo::Create'::__l1::dtor$1
// Address: 180088e26   Size: 12 bytes
// ==========================================================================
void `OpenWithHelper::AssociatedAppInfo::Create'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(param_2 + 0x70));
  return;
}

// ==========================================================================
// `OpenWithHelper::AssociatedAppInfo::Create'::__l1::dtor$2
// Address: 180088e38   Size: 12 bytes
// ==========================================================================
void `OpenWithHelper::AssociatedAppInfo::Create'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
            ((PtrHeapCom<_ITEMIDLIST> *)(param_2 + 0x68));
  return;
}

// ==========================================================================
// `OpenWithHelper::AssociatedAppInfo::Create'::__l1::dtor$3
// Address: 180088e4a   Size: 29 bytes
// ==========================================================================
void `OpenWithHelper::AssociatedAppInfo::Create'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
  operator_delete__(*(void **)(param_2 + 0x30),0x38);
  return;
}

