// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::ImageEffect::LoadFromBitmapSource'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::ImageEffect::LoadFromBitmapSource'::__l1::dtor$1
// Address: 18017b471   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::ImageEffect::LoadFromBitmapSource'::__l1::dtor_1
               (undefined8 param_1,longlong param_2)

{
  ATL::CComPtr<IDirect3DDevice9>::~CComPtr<IDirect3DDevice9>
            ((CComPtr<IDirect3DDevice9> *)(param_2 + 0x20));
  return;
}

// ==========================================================================
// `ImagingEngine::ImageEffect::LoadFromBitmapSource'::__l1::catch$7
// Address: 18017b483   Size: 125 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void `ImagingEngine::ImageEffect::LoadFromBitmapSource'::__l1::catch_7
               (undefined8 param_1,longlong param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = *(undefined8 **)(param_2 + 0x60);
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)(puVar1 + 6));
  puVar2 = (undefined8 *)puVar1[2];
  if (puVar2 != (undefined8 *)0x0) {
    *(undefined8 *)(param_2 + 0x20) = 0;
    (**(code **)*puVar1)(puVar1,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,param_2 + 0x20);
    *(undefined4 *)(param_2 + 0x60) = 0;
    (**(code **)*puVar2)(puVar2,*(undefined8 *)(param_2 + 0x20),param_2 + 0x60);
    if (*(long *)(param_2 + 0x60) < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(*(long *)(param_2 + 0x60));
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)(param_2 + 0x20));
  }
                    /* WARNING: Subroutine does not return */
  _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
}

