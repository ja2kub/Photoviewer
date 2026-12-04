// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__EffectT<ImagingEngine__CurveEffect>
#include "../types.h"

// ==========================================================================
// ImagingEngine__EffectT<ImagingEngine__CurveEffect>::Clone
// Address: 180005630   Size: 39 bytes
// Mangled: ?Clone@?$EffectT@VCurveEffect@ImagingEngine@@@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__EffectT<class
   ImagingEngine__CurveEffect>::Clone(struct ImagingEngine__IEffectNative * __ptr64 * __ptr64)const
   __ptr64 */

void __thiscall
ImagingEngine__EffectT__ImagingEngine_CurveEffect__Clone
          (EffectT__ImagingEngine_CurveEffect *self,IEffectNative **param_1)

{
  CurveEffect *local_res10 [3];
  
  local_res10[0] = (CurveEffect *)0x0;
  ImagingEngine__EffectT__ImagingEngine_CurveEffect__Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine__EffectT<ImagingEngine__CurveEffect>::Create
// Address: 180005730   Size: 163 bytes
// Mangled: ?Create@?$EffectT@VCurveEffect@ImagingEngine@@@ImagingEngine@@SAXPEAPEAVCurveEffect@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__EffectT<class
   ImagingEngine__CurveEffect>::Create(class ImagingEngine__CurveEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__EffectT__ImagingEngine_CurveEffect__Create(CurveEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate__New(0x168,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    CurveEffect__CurveEffect((CurveEffect *)pCVar1);
    *(undefined4 *)((longlong)pCVar1->pad_0x148 + 0x10) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_EffectT_ImagingEngine_CurveEffect___vftable__for__ImagingEngine__CurveEffect__;
    *(undefined ***)((longlong)pCVar1->pad_0x148 + 8) =
         &ImagingEngine_EffectT_ImagingEngine_CurveEffect___vftable__for__Base__RefCountBase__;
    *(undefined8 *)((longlong)pCVar1->pad_0x148 + 0x18) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (CurveEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

