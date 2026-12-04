// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`PhotoDeviceWiaSti::ShowProperties'::::l1
#include "../../types.h"

// ==========================================================================
// `PhotoDeviceWiaSti::ShowProperties'::__l1::catch$1
// Address: 1800923dc   Size: 43 bytes
// ==========================================================================
undefined8 `PhotoDeviceWiaSti::ShowProperties'::__l1::catch_1(undefined8 param_1,longlong param_2)

{
  PhotoDeviceBase::ShowProperties
            (*(PhotoDeviceBase **)(param_2 + 0x60),*(HWND__ **)(param_2 + 0x68));
  return 0;
}

// ==========================================================================
// `PhotoDeviceWiaSti::ShowProperties'::__l1::catch$2
// Address: 18009240e   Size: 90 bytes
// ==========================================================================
undefined8 `PhotoDeviceWiaSti::ShowProperties'::__l1::catch_2(undefined8 param_1,longlong param_2)

{
  long lVar1;
  
  lVar1 = Base::Exception::operator_long((Exception *)(param_2 + 0x40));
  if ((lVar1 != -0x7fffbffc) && (lVar1 != -0x7ff8fb39)) {
    PhotoDeviceBase::ShowProperties
              (*(PhotoDeviceBase **)(param_2 + 0x60),*(HWND__ **)(param_2 + 0x68));
  }
  Base::Exception::~Exception((Exception *)(param_2 + 0x40));
  return 0;
}

