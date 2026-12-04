// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MultiCurveLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__CreateDefaultBlendNodeGhidraQ_adjustor{8}
// Address: 180073c10   Size: 9 bytes
// Mangled: ?CreateDefaultBlendNode@MultiCurveLayerCom@ImagingEngine@@W7EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MultiCurveLayerCom__CreateDefaultBlendNodeGh_adjustor_8 (void) __ptr64 */

long __thiscall
ImagingEngine__MultiCurveLayerCom__CreateDefaultBlendNode_adjustor_8__(MultiCurveLayerCom *self)

{
  long lVar1;
  
  lVar1 = UnsharpMaskLayerCom__CreateDefaultBlendNode((UnsharpMaskLayerCom *)&self[-1].field_0x28);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__GetInputNode
// Address: 180073ce0   Size: 9 bytes
// Mangled: ?GetInputNode@MultiCurveLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MultiCurveLayerCom__GetInputNode(struct API__INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MultiCurveLayerCom__GetInputNode(MultiCurveLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__GetInputNode((LayerToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__GetMaskTransformEffect
// Address: 180073d20   Size: 9 bytes
// Mangled: ?GetMaskTransformEffect@MultiCurveLayerCom@ImagingEngine@@UEBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MultiCurveLayerCom__GetMaskTransformEffect(struct
   API__ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MultiCurveLayerCom__GetMaskTransformEffect
          (MultiCurveLayerCom *self,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__GetMaskTransformEffect((LayerToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__GetTransformEffect
// Address: 180073d60   Size: 9 bytes
// Mangled: ?GetTransformEffect@MultiCurveLayerCom@ImagingEngine@@UEBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MultiCurveLayerCom__GetTransformEffect(struct
   API__ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MultiCurveLayerCom__GetTransformEffect
          (MultiCurveLayerCom *self,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__GetTransformEffect((LayerToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__SetVisibleGhidraQ_adjustor{8}
// Address: 1800741a0   Size: 9 bytes
// Mangled: ?SetVisible@MultiCurveLayerCom@ImagingEngine@@W7EAAJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MultiCurveLayerCom__SetVisibleGhidraQ_adjustor{8}
   (int) __ptr64 */

long __thiscall
ImagingEngine__MultiCurveLayerCom__SetVisible_adjustor_8__(MultiCurveLayerCom *self,int param_1)

{
  long lVar1;
  
  lVar1 = UnsharpMaskLayerCom__SetVisible((UnsharpMaskLayerCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__dtor_MultiCurveLayerCom
// Address: 18007b430   Size: 64 bytes
// Mangled: ??1MultiCurveLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__MultiCurveLayerCom__dtor_MultiCurveLayerCom(void) __ptr64
    */

void __thiscall ImagingEngine__MultiCurveLayerCom__dtor_MultiCurveLayerCom(MultiCurveLayerCom *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_MultiCurveLayerCom___vftable__for__API__IMultiCurveLayer__;
  self->field_0x8 = &ImagingEngine_MultiCurveLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x28);
  self->field_0x8 = &LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18007b4d0   Size: 9 bytes
// Mangled: ??_EMultiCurveLayerCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__MultiCurveLayerCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MultiCurveLayerCom___vector_deleting_destructor__adjustor_8__
          (MultiCurveLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__MultiCurveLayerCom___vector_deleting_destructor_((MultiCurveLayerCom *)&self[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom::GhidraQ_vector_deleting_destructor
// Address: 18007b6cc   Size: 52 bytes
// Mangled: ??_EMultiCurveLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__MultiCurveLayerCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MultiCurveLayerCom___vector_deleting_destructor_
          (MultiCurveLayerCom *self,uint param_1)

{
  MultiCurveLayerCom__dtor_MultiCurveLayerCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__AnalyzeColorTemperature
// Address: 18007b730   Size: 153 bytes
// Mangled: ?AnalyzeColorTemperature@MultiCurveLayerCom@ImagingEngine@@UEAAJPEAUColorF@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__MultiCurveLayerCom__AnalyzeColorTemperature(struct
   API__ColorF * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MultiCurveLayerCom__AnalyzeColorTemperature(MultiCurveLayerCom *self,ColorF *param_1)

{
  longlong lVar1;
  bool bVar2;
  long lVar3;
  uint local_res10 [6];
  
  if (param_1 == (ColorF *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = self->field_0x20;
    if (*(longlong *)(lVar1 + 0xf8) != 0) {
      bVar2 = BufferView__IsCreationThread(*(BufferView **)(*(longlong *)(lVar1 + 0xf8) + 0x10));
      if (bVar2) {
        (**(code **)(**(longlong **)(lVar1 + 0x100) + 0x30))
                  (*(longlong **)(lVar1 + 0x100),*(undefined8 *)(*(longlong *)(lVar1 + 0xb0) + 0x38)
                  );
      }
    }
    ColorTemperatureLayer__Analyze(*(AutoNeutralPointExtractor **)(lVar1 + 0xf8),param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__AnalyzeExposure
// Address: 18007b7f0   Size: 114 bytes
// Mangled: ?AnalyzeExposure@MultiCurveLayerCom@ImagingEngine@@UEAAJPEAM0@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MultiCurveLayerCom__AnalyzeExposure(float *
   __ptr64,float * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MultiCurveLayerCom__AnalyzeExposure
          (MultiCurveLayerCom *self,float *param_1,float *param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ExposureLayer__Analyze(*(Histogram **)(self->field_0x20 + 0xf0),param_1,param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__GetColorTemperatureEffect
// Address: 18007bbc0   Size: 130 bytes
// Mangled: ?GetColorTemperatureEffect@MultiCurveLayerCom@ImagingEngine@@UEBAJPEAPEAUIColorTemperatureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MultiCurveLayerCom__GetColorTemperatureEffect(struct
   API__IColorTemperatureEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MultiCurveLayerCom__GetColorTemperatureEffect
          (MultiCurveLayerCom *self,IColorTemperatureEffect **param_1)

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
              (*(ColorTemperatureEffect **)(*(longlong *)(self->field_0x20 + 0xc0) + 0x38),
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
// ImagingEngine__MultiCurveLayerCom__GetContrastEffect
// Address: 18007bc70   Size: 168 bytes
// Mangled: ?GetContrastEffect@MultiCurveLayerCom@ImagingEngine@@UEBAJPEAPEAUIContrastEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__MultiCurveLayerCom__GetContrastEffect(struct
   API__IContrastEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MultiCurveLayerCom__GetContrastEffect
          (MultiCurveLayerCom *self,IContrastEffect **param_1)

{
  undefined8 *puVar1;
  long lVar2;
  uint local_res10 [2];
  IContrastEffect *local_res18 [2];
  
  if (param_1 == (IContrastEffect **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (IContrastEffect *)0x0;
    puVar1 = *(undefined8 **)(*(longlong *)(self->field_0x20 + 0xd0) + 0x38);
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,&_GUID_906105ca_3ec9_44c3_9f64_7f8e6b07143e,local_res18);
    }
    *param_1 = local_res18[0];
    if (local_res18[0] != (IContrastEffect *)0x0) {
      (**(code **)(*(longlong *)local_res18[0] + 8))(local_res18[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res18);
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__GetExposureEffect
// Address: 18007bd40   Size: 130 bytes
// Mangled: ?GetExposureEffect@MultiCurveLayerCom@ImagingEngine@@UEBAJPEAPEAUIExposureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MultiCurveLayerCom__GetExposureEffect(struct
   API__IExposureEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MultiCurveLayerCom__GetExposureEffect
          (MultiCurveLayerCom *self,IExposureEffect **param_1)

{
  long lVar1;
  uint local_res10 [2];
  IExposureEffect *local_res18 [2];
  
  if (param_1 == (IExposureEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (IExposureEffect *)0x0;
    ToCom__ImagingEngine_ExposureEffect_API_IExposureEffect
              (*(ExposureEffect **)(*(longlong *)(self->field_0x20 + 0xb0) + 0x38),local_res18);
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
// ImagingEngine__MultiCurveLayerCom__PrepareColorTemperatureAnalysis
// Address: 18007bfa0   Size: 61 bytes
// Mangled: ?PrepareColorTemperatureAnalysis@MultiCurveLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__MultiCurveLayerCom__PrepareColorTemperatureAnalysis(void) __ptr64 */

long __thiscall
ImagingEngine__MultiCurveLayerCom__PrepareColorTemperatureAnalysis(MultiCurveLayerCom *self)

{
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  MultiCurveLayer__PrepareColorTemperatureAnalysis((MultiCurveLayer *)self->field_0x20);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__MultiCurveLayerCom__PrepareExposureAnalysis
// Address: 18007c000   Size: 143 bytes
// Mangled: ?PrepareExposureAnalysis@MultiCurveLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__MultiCurveLayerCom__PrepareExposureAnalysis(void)
   __ptr64 */

long __thiscall ImagingEngine__MultiCurveLayerCom__PrepareExposureAnalysis(MultiCurveLayerCom *self)

{
  longlong *plVar1;
  Node *pNVar2;
  ulong in_EDX;
  uint local_res8 [2];
  uint local_res10 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  plVar1 = (longlong *)self->field_0x20;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)(plVar1 + 0x1e));
  local_res10[0] = 0;
  pNVar2 = (Node *)(**(code **)(*plVar1 + 0x20))(plVar1);
  Histogram__Create(pNVar2,0,0,(RectT__ImagingEngine_IntegerTypes *)0x0,0x4b000,local_res10,
                    (Histogram **)(plVar1 + 0x1e));
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

