// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/`ImagingEngine::LargeMultiResImage::LoadColorProfile'::::l1
#include "../../types.h"

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::LoadColorProfile'::__l1::dtor$2
// Address: 18017c0b8   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::LoadColorProfile'::__l1::dtor_2
               (undefined8 param_1,longlong param_2)

{
  ATL::CSimpleStringT<unsigned_short,0>::~CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::LoadColorProfile'::__l1::dtor$3
// Address: 18017c0ca   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::LoadColorProfile'::__l1::dtor_3
               (undefined8 param_1,longlong param_2)

{
  ATL::CSimpleStringT<unsigned_short,0>::~CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::LoadColorProfile'::__l1::dtor$4
// Address: 18017c0dc   Size: 12 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::LoadColorProfile'::__l1::dtor_4
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine::ColorProfile::~ColorProfile((ColorProfile *)(param_2 + 0xb0));
  return;
}

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::LoadColorProfile'::__l1::dtor$5
// Address: 18017c0ee   Size: 14 bytes
// ==========================================================================
void `ImagingEngine::LargeMultiResImage::LoadColorProfile'::__l1::dtor_5
               (undefined8 param_1,longlong param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018017c0f5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Base::Exception::~Exception((Exception *)(param_2 + 0x78));
  return;
}

// ==========================================================================
// `ImagingEngine::LargeMultiResImage::LoadColorProfile'::__l1::catch$16
// Address: 18017c107   Size: 159 bytes
// ==========================================================================
undefined8
`ImagingEngine::LargeMultiResImage::LoadColorProfile'::__l1::catch_16
          (undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  long lVar2;
  
  lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x78));
  if (lVar2 == -0x79eafcf2) {
    lVar1 = *(longlong *)(param_2 + 0x68);
    *(undefined4 *)(lVar1 + 0x68) = 0;
    *(undefined8 *)(lVar1 + 0x70) = 0;
    *(undefined4 *)(lVar1 + 0x78) = 0;
    if (*(longlong *)(lVar1 + 0x80) != 0) {
      BasePrivate::Delete(*(void **)(lVar1 + 0x80));
      *(undefined8 *)(lVar1 + 0x80) = 0;
    }
  }
  else {
    lVar2 = Base::Exception::operator_long((Exception *)(param_2 + 0x78));
    if (lVar2 != -0x79eafcf1) {
                    /* WARNING: Subroutine does not return */
      _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
    }
  }
  Base::Exception::~Exception((Exception *)(param_2 + 0x78));
  return 0;
}

