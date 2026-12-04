// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceFileSystem::GetIcon'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceFileSystem::GetIcon'::__l1::dtor$1
// Address: 180092046   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceFileSystem::GetIcon'::__l1::dtor_1(undefined8 param_1,longlong param_2)

{
  Base::PtrHeapCom<_ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
            ((PtrHeapCom<_ITEMIDLIST_ABSOLUTE> *)(param_2 + 0x40));
  return;
}

// ==========================================================================
// `PhotoDeviceFileSystem::GetIcon'::__l1::dtor$2
// Address: 180092058   Size: 12 bytes
// ==========================================================================
void `PhotoDeviceFileSystem::GetIcon'::__l1::dtor_2(undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IMoniker>::~CComPtr<IMoniker>((CComPtr<IMoniker> *)(param_2 + 0x60));
  return;
}

