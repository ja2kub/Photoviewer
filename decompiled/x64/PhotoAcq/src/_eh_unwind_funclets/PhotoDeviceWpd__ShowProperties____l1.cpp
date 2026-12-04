// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceWpd::ShowProperties'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceWpd::ShowProperties'::__l1::dtor$1
// Address: 18009246f   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceWpd::ShowProperties'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0xf8));
  return;
}

// ==========================================================================
// `PhotoDeviceWpd::ShowProperties'::__l1::dtor$2
// Address: 180092481   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceWpd::ShowProperties'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
            ((PtrHeapCom<_ITEMIDLIST_ABSOLUTE> *)(param_2 + 0xf0));
  return;
}

// ==========================================================================
// `PhotoDeviceWpd::ShowProperties'::__l1::dtor$3
// Address: 180092493   Size: 14 bytes
// ==========================================================================
void `PhotoDeviceWpd::ShowProperties'::__l1::dtor_3(undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018009249a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0xb0));
  return;
}

// ==========================================================================
// `PhotoDeviceWpd::ShowProperties'::__l1::catch$18
// Address: 1800924ac   Size: 69 bytes
// ==========================================================================
undefined8 `PhotoDeviceWpd::ShowProperties'::__l1::catch_18(undefined8 param_1,longlong param_2)

{
  PhotoDeviceBase::ShowProperties
            (*(PhotoDeviceBase **)(param_2 + 0xe0),*(HWND__ **)(param_2 + 0xe8));
  Base::Exception::~Exception((Exception *)(param_2 + 0xb0));
  return 0;
}

