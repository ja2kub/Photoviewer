// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ColorTemperatureLayer
#include "../types.h"

// ==========================================================================
// ImagingEngine__ColorTemperatureLayer__ColorTemperatureLayer
// Address: 180077f88   Size: 136 bytes
// Mangled: ??0ColorTemperatureLayer@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __cdecl ImagingEngine__ColorTemperatureLayer__ColorTemperatureLayer(void) __ptr64 */

ColorTemperatureLayer * __thiscall
ImagingEngine__ColorTemperatureLayer__ColorTemperatureLayer(ColorTemperatureLayer *self)

{
  ColorTemperatureEffect *pCVar1;
  ColorTemperatureLayer *pCVar2;
  ColorTemperatureEffect *local_res10;
  
  pCVar2 = self;
  EffectLayer__EffectLayer((EffectLayer *)self);
  *(undefined ***)pCVar2->pad_0x0 = &ExposureLayer___vftable__for__ImagingEngine__ILayerNative__;
  *(undefined ***)(pCVar2->pad_0x0 + 8) =
       &ImagingEngine_ColorTemperatureLayer___vftable__for__API__IEffectEventReceiver__;
  *(undefined8 *)(pCVar2[1].pad_0x0 + 8) = 0;
  local_res10 = (ColorTemperatureEffect *)0x0;
  ColorTemperatureEffect__Create(&local_res10);
  pCVar1 = local_res10;
  Layer__CreateNodeInLayer((Layer *)self,(IEffectNative *)local_res10,(Node **)&self->field_0xa0);
  Layer__Initialize((Layer *)self);
  if (pCVar1 != (ColorTemperatureEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureLayer__Analyze
// Address: 180078288   Size: 94 bytes
// Mangled: ?Analyze@ColorTemperatureLayer@ImagingEngine@@SAXPEAVAutoNeutralPointExtractor@2@PEAUColorF@API@@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__ColorTemperatureLayer__Analyze(class
   ImagingEngine__AutoNeutralPointExtractor * __ptr64,struct API__ColorF * __ptr64) */

void __cdecl
ImagingEngine__ColorTemperatureLayer__Analyze(AutoNeutralPointExtractor *param_1,ColorF *param_2)

{
  if (param_1 == (AutoNeutralPointExtractor *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafbfb);
  }
  AutoNeutralPointExtractor__CalculateNeutralPoint(param_1,param_2,0.4000000059604645);
  if (((1.1920929e-07 < *(float *)param_2) && (1.1920929e-07 < *(float *)(param_2 + 4))) &&
     (1.1920929e-07 < *(float *)(param_2 + 8))) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafbfc);
}

// ==========================================================================
// ImagingEngine__ColorTemperatureLayer__Create
// Address: 180078384   Size: 174 bytes
// Mangled: ?Create@ColorTemperatureLayer@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__ColorTemperatureLayer__Create(class
   ImagingEngine__ColorTemperatureLayer * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__ColorTemperatureLayer__Create(ColorTemperatureLayer **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate__New(0xd0,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    ImagingEngine__ColorTemperatureLayer__ColorTemperatureLayer((ColorTemperatureLayer *)pCVar1);
    *(undefined4 *)(pCVar1->pad_0xa8 + 0x18) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_ColorTemperatureLayer___vftable__for__ImagingEngine__ILayerNative__;
    pCVar1->field_0x8 =
         &ImagingEngine_ColorTemperatureLayer___vftable__for__API__IEffectEventReceiver__;
    *(undefined ***)(pCVar1->pad_0xa8 + 0x10) =
         &NativeObject__ImagingEngine_ColorTemperatureLayer_Base_RefCountBase___vftable_;
    *(undefined8 *)(pCVar1->pad_0xa8 + 0x20) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (ColorTemperatureLayer *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

