// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EffectT_ImagingEngine_CurveEffect
#include "../compat.h"

// ==========================================================================
// Clone
// Address: 1003c390   Size: 84 bytes
// Mangled: ?Clone@?$EffectT@VCurveEffect@ImagingEngine@@@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_EffectT_class_CurveEffect__Clone(struct IEffectNative * *)const  */

void ImagingEngine__EffectT_ImagingEngine_CurveEffect__Clone(IEffectNative **param_1)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd6bd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Create((CurveEffect **)(___security_cookie ^ (int)register0x00000010 - 4U));
  *param_1 = (IEffectNative *)0x0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// EffectT_ImagingEngine_CurveEffect__Create
// Address: 1003c520   Size: 392 bytes
// Mangled: ?Create@?$EffectT@VCurveEffect@ImagingEngine@@@ImagingEngine@@SGXPAPAVCurveEffect@2@@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_EffectT_class_CurveEffect__Create(class CurveEffect * *) */

void ImagingEngine__EffectT_ImagingEngine_CurveEffect__Create(CurveEffect **param_1)

{
  /* stub: resztki dekompilacji (SSE/ATL) */
}

