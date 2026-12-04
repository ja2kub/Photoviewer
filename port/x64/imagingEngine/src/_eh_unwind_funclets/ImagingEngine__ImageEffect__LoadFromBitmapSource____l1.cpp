// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__ImageEffect__LoadFromBitmapSource::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__ImageEffect__LoadFromBitmapSource_dtor$1
// Address: 18017b471   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_ImageEffect_LoadFromBitmapSource_l1_dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL__CComPtr__IDirect3DDevice9__dtor_CComPtr__IDirect3DDevice9
            ((CComPtr__IDirect3DDevice9 *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__ImageEffect__LoadFromBitmapSource_catch$7
// Address: 18017b483   Size: 125 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void Gh_ImagingEngine_ImageEffect_LoadFromBitmapSource_l1_catch_7
               (undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = *(undefined8 **)(param_2 + 0x60);
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)(puVar1 + 6));
  puVar2 = (undefined8 *)puVar1[2];
  if (puVar2 != (undefined8 *)0x0) {
    *(undefined8 *)(param_2 + 0x20) = 0;
    (**(code **)*puVar1)(puVar1,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,param_2 + 0x20);
    *(undefined4 *)(param_2 + 0x60) = 0;
    (**(code **)*puVar2)(puVar2,*(undefined8 *)(param_2 + 0x20),param_2 + 0x60);
    if (*(long *)(param_2 + 0x60) < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(*(long *)(param_2 + 0x60));
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)(param_2 + 0x20));
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

