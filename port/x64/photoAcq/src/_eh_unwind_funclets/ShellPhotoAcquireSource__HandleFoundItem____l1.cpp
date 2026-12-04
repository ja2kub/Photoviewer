// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ShellPhotoAcquireSource__HandleFoundItem::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__HandleFoundItem_dtor$0
// Address: 180095676   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_HandleFoundItem_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  WPP__PrivateAutoPerfTrace__dtor_PrivateAutoPerfTrace((PrivateAutoPerfTrace *)(param_2 + 0xf0));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__HandleFoundItem_dtor$2
// Address: 180095688   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_HandleFoundItem_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers__SimplePropVariantWrapper__dtor_SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x98));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__HandleFoundItem_dtor$4
// Address: 18009569a   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_HandleFoundItem_l1_dtor_4(undefined8 param_1,longlong param_2)

{
  AcquisitionHelpers__SimplePropVariantWrapper__dtor_SimplePropVariantWrapper
            ((SimplePropVariantWrapper *)(param_2 + 0x80));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__HandleFoundItem_dtor$6
// Address: 1800956ac   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_HandleFoundItem_l1_dtor_6(undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0x158));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__HandleFoundItem_dtor$10
// Address: 1800956be   Size: 12 bytes
// ==========================================================================
void Gh_ShellPhotoAcquireSource_HandleFoundItem_l1_dtor_10(undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IMoniker__dtor_CComPtr__IMoniker((CComPtr__IMoniker *)(param_2 + 0x140));
  return;
}

// ==========================================================================
// GhidraQ_ShellPhotoAcquireSource__HandleFoundItem_catch$32
// Address: 1800956e9   Size: 74 bytes
// ==========================================================================
undefined8
Gh_ShellPhotoAcquireSource_HandleFoundItem_l1_catch_32(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base__Exception__operator_long((Exception *)(param_2 + 0xe0));
  *(long *)(param_2 + 0x140) = lVar1;
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0xe0));
  return 0;
}

