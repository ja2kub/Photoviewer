// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _eh_unwind_funclets/GhidraQ_ImagingEngine__LargeMultiResImage__LoadColorProfile::::l1
#include "../../types.h"

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__LoadColorProfile_dtor$2
// Address: 18017c0b8   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_LoadColorProfile_l1_dtor_2
               (undefined8 param_1,longlong param_2)

{
  ATL__CSimpleStringT__unsigned_short_0__dtor_CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)(param_2 + 0x38));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__LoadColorProfile_dtor$3
// Address: 18017c0ca   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_LoadColorProfile_l1_dtor_3
               (undefined8 param_1,longlong param_2)

{
  ATL__CSimpleStringT__unsigned_short_0__dtor_CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)(param_2 + 0x58));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__LoadColorProfile_dtor$4
// Address: 18017c0dc   Size: 12 bytes
// ==========================================================================
void Gh_ImagingEngine_LargeMultiResImage_LoadColorProfile_l1_dtor_4
               (undefined8 param_1,longlong param_2)

{
  ImagingEngine__ColorProfile__dtor_ColorProfile((ColorProfile *)(param_2 + 0xb0));
  return;
}

// ==========================================================================
// GhidraQ_ImagingEngine__LargeMultiResImage__LoadColorProfile_catch$16
// Address: 18017c107   Size: 159 bytes
// ==========================================================================
undefined8
Gh_ImagingEngine_LargeMultiResImage_LoadColorProfile_l1_catch_16
          (undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  long lVar2;
  
  lVar2 = Base__Exception__operator_long((Exception *)(param_2 + 0x78));
  if (lVar2 == -0x79eafcf2) {
    lVar1 = *(longlong *)(param_2 + 0x68);
    *(undefined4 *)(lVar1 + 0x68) = 0;
    *(undefined8 *)(lVar1 + 0x70) = 0;
    *(undefined4 *)(lVar1 + 0x78) = 0;
    if (*(longlong *)(lVar1 + 0x80) != 0) {
      BasePrivate__Delete(*(void **)(lVar1 + 0x80));
      *(undefined8 *)(lVar1 + 0x80) = 0;
    }
  }
  else {
    lVar2 = Base__Exception__operator_long((Exception *)(param_2 + 0x78));
    if (lVar2 != -0x79eafcf1) {
                    /* WARNING: Subroutine does not return */
      _CxxThrowException((void *)0x0,(ThrowInfo *)0x0);
    }
  }
  Base__Exception__dtor_Exception((Exception *)(param_2 + 0x78));
  return 0;
}

