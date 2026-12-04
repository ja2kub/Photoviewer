// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__EffectT<ImagingEngine__CurveSourceEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine__EffectT<ImagingEngine__CurveSourceEffect>::Clone
// Address: 18007b970   Size: 39 bytes
// Mangled: ?Clone@?$EffectT@VCurveSourceEffect@ImagingEngine@@@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__EffectT<class
   ImagingEngine__CurveSourceEffect>::Clone(struct ImagingEngine__IEffectNative * __ptr64 *
   __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__EffectT__ImagingEngine_CurveSourceEffect__Clone
          (EffectT__ImagingEngine_CurveSourceEffect *self,IEffectNative **param_1)

{
  CurveSourceEffect *local_res10 [3];
  
  local_res10[0] = (CurveSourceEffect *)0x0;
  ImagingEngine__EffectT__ImagingEngine_CurveSourceEffect__Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine__EffectT<ImagingEngine__CurveSourceEffect>::Create
// Address: 18007ba48   Size: 157 bytes
// Mangled: ?Create@?$EffectT@VCurveSourceEffect@ImagingEngine@@@ImagingEngine@@SAXPEAPEAVCurveSourceEffect@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__EffectT<class
   ImagingEngine__CurveSourceEffect>::Create(class ImagingEngine__CurveSourceEffect * __ptr64 *
   __ptr64) */

void __cdecl
ImagingEngine__EffectT__ImagingEngine_CurveSourceEffect__Create(CurveSourceEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate__New(0x38,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    *(undefined4 *)&local_res8->field_0x8 = 0;
    local_res8->field_0x10 = 0;
    local_res8->field_0x18 = 0;
    *(undefined4 *)&local_res8->field_0x8 = 0;
    *(undefined4 *)&local_res8->field_0x28 = 0;
    *(undefined8 *)local_res8->pad_0x30 = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_EffectT_ImagingEngine_CurveSourceEffect___vftable__for__ImagingEngine__CurveSourceEffect__;
    local_res8->field_0x20 =
         &ImagingEngine_EffectT_ImagingEngine_CurveSourceEffect___vftable__for__Base__RefCountBase__;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,local_res8);
  pCVar1 = local_res8;
  *param_1 = (CurveSourceEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

