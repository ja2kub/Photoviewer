// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ImagingDevice__Display::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ImagingDevice__Display_dtor$0
// Address: 18017d26b   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_ImagingDevice_Display_l1_dtor_0(undefined8 param_1,longlong param_2)

{
  Base__PtrRef__ImagingEngine_VideoImageWriter__dtor_PtrRef__ImagingEngine_VideoImageWriter
            ((PtrRef__ImagingEngine_VideoImageWriter *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImagingDevice__Display_dtor$2
// Address: 18017d27d   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_ImagingDevice_Display_l1_dtor_2(undefined8 param_1,longlong param_2)

{
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImagingDevice__Display_catch$3
// Address: 18017d28f   Size: 131 bytes
// ==========================================================================
bool Gh_ImagingEngine_ImagingDevice_Display_l1_catch_3(undefined8 param_1,longlong param_2)

{
  bool bVar1;
  long lVar2;
  
  lVar2 = Base__Exception__operator_long((Exception *)(param_2 + 0x28));
  if (lVar2 != -0x79eafffb) {
    *(undefined1 *)(*(longlong *)(param_2 + 0x78) + 0x20) = 0;
                    /* WARNING: Subroutine does not return */
    _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
  }
  bVar1 = ImagingEngine__MemoryManager__ReleaseUnlockedBlock
                    (*(MemoryManager **)(*(longlong *)(param_2 + 0x70) + 8));
  if (!bVar1) {
    Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  }
  else {
    Base__Exception__dtor_Exception((Exception *)(param_2 + 0x28));
  }
  return !bVar1;
}

