// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ColorTemperatureLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__ColorTemperatureLayerCom__Advise
// Address: 1800739a0   Size: 9 bytes
// Mangled: ?Advise@ColorTemperatureLayerCom@ImagingEngine@@UEAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ColorTemperatureLayerCom__Advise(struct
   API__ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureLayerCom__Advise
          (ColorTemperatureLayerCom *self,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__Advise((LayerToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureLayerCom__GetMaskNodeGhidraQ_adjustor{8}
// Address: 180073d10   Size: 9 bytes
// Mangled: ?GetMaskNode@ColorTemperatureLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__ColorTemperatureLayerCom__GetMaskNodeGh_adjustor_8 (struct API__INode * __ptr64 *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureLayerCom__GetMaskNode_adjustor_8__
          (ColorTemperatureLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = ExposureLayerCom__GetMaskNode((ExposureLayerCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureLayerCom__GetMaskTransformEffectGhidraQ_adjustor{8}
// Address: 180073d30   Size: 9 bytes
// Mangled: ?GetMaskTransformEffect@ColorTemperatureLayerCom@ImagingEngine@@W7EBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__ColorTemperatureLayerCom__GetMaskTransformEffectGh_adjustor_8 (struct
   API__ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureLayerCom__GetMaskTransformEffect_adjustor_8__
          (ColorTemperatureLayerCom *self,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = MultiCurveLayerCom__GetMaskTransformEffect
                    ((MultiCurveLayerCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureLayerCom__GetTransformEffectGhidraQ_adjustor{8}
// Address: 180073d70   Size: 9 bytes
// Mangled: ?GetTransformEffect@ColorTemperatureLayerCom@ImagingEngine@@W7EBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__ColorTemperatureLayerCom__GetTransformEffectGh_adjustor_8 (struct
   API__ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureLayerCom__GetTransformEffect_adjustor_8__
          (ColorTemperatureLayerCom *self,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = MultiCurveLayerCom__GetTransformEffect((MultiCurveLayerCom *)&self[-1].field_0x28,param_1)
  ;
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureLayerCom__dtor_ColorTemperatureLayerCom
// Address: 1800780cc   Size: 64 bytes
// Mangled: ??1ColorTemperatureLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl
   ImagingEngine__ColorTemperatureLayerCom__dtor_ColorTemperatureLayerCom(void) __ptr64 */

void __thiscall
ImagingEngine__ColorTemperatureLayerCom__dtor_ColorTemperatureLayerCom(ColorTemperatureLayerCom *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_ColorTemperatureLayerCom___vftable__for__API__IColorTemperatureLayer__;
  self->field_0x8 = &ImagingEngine_ColorTemperatureLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x28);
  self->field_0x8 = &LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureLayerCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180078150   Size: 9 bytes
// Mangled: ??_EColorTemperatureLayerCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl
   ImagingEngine__ColorTemperatureLayerCom__Gh_vector_deleting_destructorGh_adjustor_8 (unsigned int)
   __ptr64 */

void * __thiscall
ImagingEngine__ColorTemperatureLayerCom___vector_deleting_destructor__adjustor_8__
          (ColorTemperatureLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__ColorTemperatureLayerCom___vector_deleting_destructor_((ColorTemperatureLayerCom *)&self[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureLayerCom::GhidraQ_vector_deleting_destructor
// Address: 18007822c   Size: 52 bytes
// Mangled: ??_EColorTemperatureLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ColorTemperatureLayerCom::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ColorTemperatureLayerCom___vector_deleting_destructor_
          (ColorTemperatureLayerCom *self,uint param_1)

{
  ColorTemperatureLayerCom__dtor_ColorTemperatureLayerCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureLayerCom__Analyze
// Address: 180078300   Size: 95 bytes
// Mangled: ?Analyze@ColorTemperatureLayerCom@ImagingEngine@@UEAAJPEAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ColorTemperatureLayerCom__Analyze(struct API__ColorF
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureLayerCom__Analyze(ColorTemperatureLayerCom *self,ColorF *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ColorF *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ColorTemperatureLayer__Analyze(*(AutoNeutralPointExtractor **)(self->field_0x20 + 0xb0),param_1)
    ;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureLayerCom__GetEffect
// Address: 180078440   Size: 130 bytes
// Mangled: ?GetEffect@ColorTemperatureLayerCom@ImagingEngine@@UEAAJPEAPEAUIColorTemperatureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ColorTemperatureLayerCom__GetEffect(struct
   API__IColorTemperatureEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureLayerCom__GetEffect
          (ColorTemperatureLayerCom *self,IColorTemperatureEffect **param_1)

{
  long lVar1;
  uint local_res10 [2];
  IColorTemperatureEffect *local_res18 [2];
  
  if (param_1 == (IColorTemperatureEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (IColorTemperatureEffect *)0x0;
    ToCom__ImagingEngine_ColorTemperatureEffect_API_IColorTemperatureEffect
              (*(ColorTemperatureEffect **)(*(longlong *)(self->field_0x20 + 0xa0) + 0x38),
               local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureLayerCom__PrepareAnalysis
// Address: 1800785a0   Size: 106 bytes
// Mangled: ?PrepareAnalysis@ColorTemperatureLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ColorTemperatureLayerCom__PrepareAnalysis(void)
   __ptr64 */

long __thiscall
ImagingEngine__ColorTemperatureLayerCom__PrepareAnalysis(ColorTemperatureLayerCom *self)

{
  longlong *plVar1;
  Node *pNVar2;
  ulong in_EDX;
  uint local_res8 [4];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  plVar1 = (longlong *)self->field_0x20;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)(plVar1 + 0x16));
  pNVar2 = (Node *)(**(code **)(*plVar1 + 0x20))(plVar1);
  AutoNeutralPointExtractor__Create(pNVar2,(AutoNeutralPointExtractor **)(plVar1 + 0x16));
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

