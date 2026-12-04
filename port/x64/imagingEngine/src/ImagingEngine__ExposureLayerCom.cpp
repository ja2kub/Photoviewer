// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ExposureLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__ExposureLayerCom__GetBlendNode
// Address: 180073c20   Size: 9 bytes
// Mangled: ?GetBlendNode@ExposureLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ExposureLayerCom__GetBlendNode(struct API__INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ExposureLayerCom__GetBlendNode(ExposureLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__GetBlendNode((LayerToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ExposureLayerCom__GetInputNodeGhidraQ_adjustor{8}
// Address: 180073cf0   Size: 9 bytes
// Mangled: ?GetInputNode@ExposureLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__ExposureLayerCom__GetInputNodeGhidraQ_adjustor{8}
   (struct API__INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ExposureLayerCom__GetInputNode_adjustor_8__(ExposureLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = MultiCurveLayerCom__GetInputNode((MultiCurveLayerCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ExposureLayerCom__GetMaskNode
// Address: 180073d00   Size: 9 bytes
// Mangled: ?GetMaskNode@ExposureLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ExposureLayerCom__GetMaskNode(struct API__INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__ExposureLayerCom__GetMaskNode(ExposureLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__GetMaskNode((LayerToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ExposureLayerCom__GetOutputNodeGhidraQ_adjustor{8}
// Address: 180073d50   Size: 9 bytes
// Mangled: ?GetOutputNode@ExposureLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__ExposureLayerCom__GetOutputNodeGhidraQ_adjustor{8}
   (struct API__INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ExposureLayerCom__GetOutputNode_adjustor_8__(ExposureLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = UnsharpMaskLayerCom__GetOutputNode((UnsharpMaskLayerCom *)&self[-1].field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ExposureLayerCom__SetMaskNode
// Address: 180074170   Size: 9 bytes
// Mangled: ?SetMaskNode@ExposureLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ExposureLayerCom__SetMaskNode(struct API__INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__ExposureLayerCom__SetMaskNode(ExposureLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__SetMaskNode((LayerToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ExposureLayerCom__dtor_ExposureLayerCom
// Address: 180078974   Size: 64 bytes
// Mangled: ??1ExposureLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__ExposureLayerCom__dtor_ExposureLayerCom(void) __ptr64 */

void __thiscall ImagingEngine__ExposureLayerCom__dtor_ExposureLayerCom(ExposureLayerCom *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_ExposureLayerCom___vftable__for__API__IExposureLayer__;
  self->field_0x8 = &ImagingEngine_ExposureLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x28);
  self->field_0x8 = &LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  return;
}

// ==========================================================================
// ImagingEngine__ExposureLayerCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 1800789f0   Size: 9 bytes
// Mangled: ??_EExposureLayerCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__ExposureLayerCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ExposureLayerCom___vector_deleting_destructor__adjustor_8__
          (ExposureLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__ExposureLayerCom___scalar_deleting_destructor_((ExposureLayerCom *)&self[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__ExposureLayerCom::GhidraQ_scalar_deleting_destructor
// Address: 180078a8c   Size: 52 bytes
// Mangled: ??_GExposureLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ExposureLayerCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ExposureLayerCom___scalar_deleting_destructor_(ExposureLayerCom *self,uint param_1)

{
  ExposureLayerCom__dtor_ExposureLayerCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ExposureLayerCom__Analyze
// Address: 180078cc0   Size: 114 bytes
// Mangled: ?Analyze@ExposureLayerCom@ImagingEngine@@UEAAJPEAM0@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ExposureLayerCom__Analyze(float * __ptr64,float *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ExposureLayerCom__Analyze(ExposureLayerCom *self,float *param_1,float *param_2)

{
  long lVar1;
  uint local_res10 [2];
  
  if ((param_1 == (float *)0x0) || (param_2 == (float *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ExposureLayer__Analyze(*(Histogram **)(self->field_0x20 + 0xb0),param_1,param_2);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ExposureLayerCom__GetEffect
// Address: 180078e10   Size: 130 bytes
// Mangled: ?GetEffect@ExposureLayerCom@ImagingEngine@@UEAAJPEAPEAUIExposureEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ExposureLayerCom__GetEffect(struct
   API__IExposureEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ExposureLayerCom__GetEffect(ExposureLayerCom *self,IExposureEffect **param_1)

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
              (*(ExposureEffect **)(*(longlong *)(self->field_0x20 + 0xa0) + 0x38),local_res18);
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
// ImagingEngine__ExposureLayerCom__PrepareAnalysis
// Address: 180079000   Size: 143 bytes
// Mangled: ?PrepareAnalysis@ExposureLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ExposureLayerCom__PrepareAnalysis(void) __ptr64 */

long __thiscall ImagingEngine__ExposureLayerCom__PrepareAnalysis(ExposureLayerCom *self)

{
  longlong *plVar1;
  Node *pNVar2;
  ulong in_EDX;
  uint local_res8 [2];
  uint local_res10 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  plVar1 = (longlong *)self->field_0x20;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)(plVar1 + 0x16));
  local_res10[0] = 0;
  pNVar2 = (Node *)(**(code **)(*plVar1 + 0x20))(plVar1);
  Histogram__Create(pNVar2,0,0,(RectT__ImagingEngine_IntegerTypes *)0x0,0x4b000,local_res10,
                    (Histogram **)(plVar1 + 0x16));
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

