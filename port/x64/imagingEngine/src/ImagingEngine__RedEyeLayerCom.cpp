// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__RedEyeLayerCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__dtor_RedEyeLayerCom
// Address: 180079d8c   Size: 63 bytes
// Mangled: ??1RedEyeLayerCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__RedEyeLayerCom__dtor_RedEyeLayerCom(void) __ptr64 */

void __thiscall ImagingEngine__RedEyeLayerCom__dtor_RedEyeLayerCom(RedEyeLayerCom *self)

{
  self->vftable = (RedEyeLayerCom_vtbl *)&ImagingEngine_RedEyeLayerCom___vftable_;
  self->field_0x8 = &ImagingEngine_RedEyeLayerCom___vftable__for__API__IEffectLayer__;
  self->field_0x10 = &ImagingEngine_RedEyeLayerCom___vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x40);
  EffectLayerCom__dtor_EffectLayerCom((EffectLayerCom *)&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 180079e10   Size: 9 bytes
// Mangled: ??_ERedEyeLayerCom@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__RedEyeLayerCom::`vector deleting
   destructor'Gh_adjustor_16 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__RedEyeLayerCom___vector_deleting_destructor__adjustor_16__
          (RedEyeLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__RedEyeLayerCom___scalar_deleting_destructor_((RedEyeLayerCom *)&self[-1].field_0x38,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom::GhidraQ_scalar_deleting_destructor
// Address: 180079efc   Size: 52 bytes
// Mangled: ??_GRedEyeLayerCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__RedEyeLayerCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__RedEyeLayerCom___scalar_deleting_destructor_(RedEyeLayerCom *self,uint param_1)

{
  RedEyeLayerCom__dtor_RedEyeLayerCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x48);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__Advise
// Address: 180079fa0   Size: 9 bytes
// Mangled: ?Advise@RedEyeLayerCom@ImagingEngine@@UEAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__Advise(struct
   API__ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__Advise(RedEyeLayerCom *self,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__Advise((LayerToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__AdviseGhidraQ_adjustor{8}
// Address: 180079fb0   Size: 9 bytes
// Mangled: ?Advise@RedEyeLayerCom@ImagingEngine@@W7EAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__AdviseGhidraQ_adjustor{8} (struct
   API__ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__Advise_adjustor_8__
          (RedEyeLayerCom *self,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__Advise((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__AdviseGhidraQ_adjustor{16}
// Address: 180079fc0   Size: 9 bytes
// Mangled: ?Advise@RedEyeLayerCom@ImagingEngine@@WBA@EAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__AdviseGhidraQ_adjustor{16} (struct
   API__ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__Advise_adjustor_16__
          (RedEyeLayerCom *self,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__Advise((RedEyeLayerCom *)&self[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__Analyze
// Address: 180079fd0   Size: 253 bytes
// Mangled: ?Analyze@RedEyeLayerCom@ImagingEngine@@UEAAJPEBURectF@API@@PEAUEyeData@IRedEyeLayer@4@PEAPEAUIImageBuffer@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__Analyze(struct API__RectF const *
   __ptr64,struct API__IRedEyeLayer__EyeData * __ptr64,struct API__IImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__Analyze
          (RedEyeLayerCom *self,RectF *param_1,EyeData *param_2,IImageBuffer **param_3)

{
  bool bVar1;
  long lVar2;
  uint local_res10 [2];
  IImageBuffer *local_48 [2];
  ImageBuffer *local_38;
  RectT__ImagingEngine_FloatTypes local_30 [2];
  
  if (((param_1 == (RectF *)0x0) || (param_2 == (EyeData *)0x0)) ||
     (param_3 == (IImageBuffer **)0x0)) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_38 = (ImageBuffer *)0x0;
    if (((RedEyeLayer *)self->field_0x38)->field_0xb0 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafbfb);
    }
    memcpy(&(local_30[0].pad_0x0), *(undefined1 (*) [8])param_1, sizeof(local_30[0].pad_0x0));
    local_30[0].field_0x8 = *(undefined8 *)(param_1 + 8);
    bVar1 = ImagingEngine__RedEyeLayer__DetectRedEye((RedEyeLayer *)self->field_0x38,local_30,param_2,&local_38);
    if (!bVar1) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafbfc);
    }
    local_48[0] = (IImageBuffer *)0x0;
    ToCom__ImagingEngine_ImageBuffer_API_IImageBuffer(local_38,local_48);
    ATL__CComPtrBase__API_ILayer__CopyTo((CComPtrBase__API_ILayer *)local_48,(ILayer **)param_3);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_48);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_38);
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__AppendEyesData
// Address: 18007a100   Size: 144 bytes
// Mangled: ?AppendEyesData@RedEyeLayerCom@ImagingEngine@@UEAAJPEBUEyeData@IRedEyeLayer@API@@PEAUIImageBuffer@5@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__AppendEyesData(struct
   API__IRedEyeLayer__EyeData const * __ptr64,struct API__IImageBuffer * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__AppendEyesData
          (RedEyeLayerCom *self,EyeData *param_1,IImageBuffer *param_2)

{
  long lVar1;
  RedEyeMaskEffect *this_00;
  uint local_res10 [2];
  ImageBuffer *local_res20;
  
  if (param_1 == (EyeData *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (ImageBuffer *)0x0;
    ToNative__API_IImageBuffer_ImagingEngine_ImageBuffer(param_2,&local_res20);
    this_00 = RedEyeLayer__GetRedEyeMaskEffect((RedEyeLayer *)self->field_0x38);
    RedEyeMaskEffect__AppendEyesData(this_00,param_1,local_res20);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNode
// Address: 18007a270   Size: 9 bytes
// Mangled: ?CreateDefaultBlendNode@RedEyeLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNode(void) __ptr64
    */

long __thiscall ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNode(RedEyeLayerCom *self)

{
  long lVar1;
  
  lVar1 = LayerToCom__CreateDefaultBlendNode((LayerToCom *)&self->field_0x10);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNodeGhidraQ_adjustor{8}
// Address: 18007a280   Size: 9 bytes
// Mangled: ?CreateDefaultBlendNode@RedEyeLayerCom@ImagingEngine@@W7EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNodeGh_adjustor_8 (void) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNode_adjustor_8__(RedEyeLayerCom *self)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNode((RedEyeLayerCom *)&self[-1].field_0x40);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNodeGhidraQ_adjustor{16}
// Address: 18007a290   Size: 9 bytes
// Mangled: ?CreateDefaultBlendNode@RedEyeLayerCom@ImagingEngine@@WBA@EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNodeGh_adjustor_16 (void) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNode_adjustor_16__(RedEyeLayerCom *self)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__CreateDefaultBlendNode((RedEyeLayerCom *)&self[-1].field_0x38);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__FindClosestEye
// Address: 18007a590   Size: 132 bytes
// Mangled: ?FindClosestEye@RedEyeLayerCom@ImagingEngine@@UEBAJPEBUPointF@API@@PEAIPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__FindClosestEye(struct API__PointF
   const * __ptr64,unsigned int * __ptr64,float * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__FindClosestEye
          (RedEyeLayerCom *self,PointF *param_1,uint *param_2,float *param_3)

{
  long lVar1;
  RedEyeMaskEffect *this_00;
  uint local_res10 [2];
  
  if ((param_1 == (PointF *)0x0) || (param_2 == (uint *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    this_00 = RedEyeLayer__GetRedEyeMaskEffect((RedEyeLayer *)self->field_0x38);
    RedEyeMaskEffect__FindClosestEye(this_00,param_1,param_2,param_3);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetBlendNode
// Address: 18007a640   Size: 9 bytes
// Mangled: ?GetBlendNode@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetBlendNode(struct API__INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__RedEyeLayerCom__GetBlendNode(RedEyeLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__GetBlendNode((LayerToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetBlendNodeGhidraQ_adjustor{8}
// Address: 18007a650   Size: 9 bytes
// Mangled: ?GetBlendNode@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetBlendNodeGhidraQ_adjustor{8}
   (struct API__INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetBlendNode_adjustor_8__(RedEyeLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__GetBlendNode((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetBlendNodeGhidraQ_adjustor{16}
// Address: 18007a660   Size: 9 bytes
// Mangled: ?GetBlendNode@RedEyeLayerCom@ImagingEngine@@WBA@EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetBlendNodeGhidraQ_adjustor{16}
   (struct API__INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetBlendNode_adjustor_16__(RedEyeLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__GetBlendNode((RedEyeLayerCom *)&self[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetEffectNode
// Address: 18007a670   Size: 9 bytes
// Mangled: ?GetEffectNode@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetEffectNode(struct API__INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__RedEyeLayerCom__GetEffectNode(RedEyeLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = ImageLayerCom__GetImageEffectNode((ImageLayerCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetEffectNodeGhidraQ_adjustor{8}
// Address: 18007a680   Size: 9 bytes
// Mangled: ?GetEffectNode@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetEffectNodeGhidraQ_adjustor{8}
   (struct API__INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetEffectNode_adjustor_8__(RedEyeLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = GetEffectNode((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetEyesCount
// Address: 18007a690   Size: 90 bytes
// Mangled: ?GetEyesCount@RedEyeLayerCom@ImagingEngine@@UEBAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetEyesCount(unsigned int *
   __ptr64)const __ptr64 */

long __thiscall ImagingEngine__RedEyeLayerCom__GetEyesCount(RedEyeLayerCom *self,uint *param_1)

{
  long lVar1;
  RedEyeMaskEffect *pRVar2;
  uint local_res10 [6];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    pRVar2 = RedEyeLayer__GetRedEyeMaskEffect((RedEyeLayer *)self->field_0x38);
    *param_1 = (uint)pRVar2->field_0x20;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetEyesData
// Address: 18007a710   Size: 203 bytes
// Mangled: ?GetEyesData@RedEyeLayerCom@ImagingEngine@@UEBAJPEAUEyeData@IRedEyeLayer@API@@PEAPEAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetEyesData(struct
   API__IRedEyeLayer__EyeData * __ptr64,struct API__IImageBuffer * __ptr64 * __ptr64,unsigned
   int)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetEyesData
          (RedEyeLayerCom *self,EyeData *param_1,IImageBuffer **param_2,uint param_3)

{
  long lVar1;
  RedEyeMaskEffect *this_00;
  uint local_res10 [2];
  IImageBuffer *local_38 [2];
  ImageBuffer *local_28 [4];
  
  if ((param_1 == (EyeData *)0x0) || (param_2 == (IImageBuffer **)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_28[0] = (ImageBuffer *)0x0;
    this_00 = RedEyeLayer__GetRedEyeMaskEffect((RedEyeLayer *)self->field_0x38);
    RedEyeMaskEffect__GetEyesData(this_00,param_1,local_28,param_3);
    local_38[0] = (IImageBuffer *)0x0;
    ToCom__ImagingEngine_ImageBuffer_API_IImageBuffer(local_28[0],local_38);
    ATL__CComPtrBase__API_ILayer__CopyTo((CComPtrBase__API_ILayer *)local_38,(ILayer **)param_2);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_38);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)local_28);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetInputNode
// Address: 18007a800   Size: 9 bytes
// Mangled: ?GetInputNode@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetInputNode(struct API__INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__RedEyeLayerCom__GetInputNode(RedEyeLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__GetInputNode((LayerToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetInputNodeGhidraQ_adjustor{8}
// Address: 18007a810   Size: 9 bytes
// Mangled: ?GetInputNode@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetInputNodeGhidraQ_adjustor{8}
   (struct API__INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetInputNode_adjustor_8__(RedEyeLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__GetInputNode((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetInputNodeGhidraQ_adjustor{16}
// Address: 18007a820   Size: 9 bytes
// Mangled: ?GetInputNode@RedEyeLayerCom@ImagingEngine@@WBA@EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetInputNodeGhidraQ_adjustor{16}
   (struct API__INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetInputNode_adjustor_16__(RedEyeLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__GetInputNode((RedEyeLayerCom *)&self[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetMaskNode
// Address: 18007a830   Size: 9 bytes
// Mangled: ?GetMaskNode@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetMaskNode(struct API__INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__RedEyeLayerCom__GetMaskNode(RedEyeLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__GetMaskNode((LayerToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetMaskNodeGhidraQ_adjustor{8}
// Address: 18007a840   Size: 9 bytes
// Mangled: ?GetMaskNode@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetMaskNodeGhidraQ_adjustor{8}
   (struct API__INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetMaskNode_adjustor_8__(RedEyeLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__GetMaskNode((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetMaskNodeGhidraQ_adjustor{16}
// Address: 18007a850   Size: 9 bytes
// Mangled: ?GetMaskNode@RedEyeLayerCom@ImagingEngine@@WBA@EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetMaskNodeGhidraQ_adjustor{16}
   (struct API__INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetMaskNode_adjustor_16__(RedEyeLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__GetMaskNode((RedEyeLayerCom *)&self[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetMaskTransformEffect
// Address: 18007a860   Size: 9 bytes
// Mangled: ?GetMaskTransformEffect@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetMaskTransformEffect(struct
   API__ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetMaskTransformEffect
          (RedEyeLayerCom *self,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__GetMaskTransformEffect((LayerToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetMaskTransformEffectGhidraQ_adjustor{8}
// Address: 18007a870   Size: 9 bytes
// Mangled: ?GetMaskTransformEffect@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__RedEyeLayerCom__GetMaskTransformEffectGh_adjustor_8 (struct API__ITransformEffect
   * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetMaskTransformEffect_adjustor_8__
          (RedEyeLayerCom *self,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__GetMaskTransformEffect((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetMaskTransformEffectGhidraQ_adjustor{16}
// Address: 18007a880   Size: 9 bytes
// Mangled: ?GetMaskTransformEffect@RedEyeLayerCom@ImagingEngine@@WBA@EBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__RedEyeLayerCom__GetMaskTransformEffectGh_adjustor_16 (struct API__ITransformEffect
   * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetMaskTransformEffect_adjustor_16__
          (RedEyeLayerCom *self,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__GetMaskTransformEffect((RedEyeLayerCom *)&self[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetOutputNode
// Address: 18007a890   Size: 9 bytes
// Mangled: ?GetOutputNode@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetOutputNode(struct API__INode *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__RedEyeLayerCom__GetOutputNode(RedEyeLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__GetOutputNode((LayerToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetOutputNodeGhidraQ_adjustor{8}
// Address: 18007a8a0   Size: 9 bytes
// Mangled: ?GetOutputNode@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetOutputNodeGhidraQ_adjustor{8}
   (struct API__INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetOutputNode_adjustor_8__(RedEyeLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__GetOutputNode((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetOutputNodeGhidraQ_adjustor{16}
// Address: 18007a8b0   Size: 9 bytes
// Mangled: ?GetOutputNode@RedEyeLayerCom@ImagingEngine@@WBA@EBAJPEAPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetOutputNodeGhidraQ_adjustor{16}
   (struct API__INode * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetOutputNode_adjustor_16__(RedEyeLayerCom *self,INode **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__GetOutputNode((RedEyeLayerCom *)&self[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetTransformEffect
// Address: 18007a8e0   Size: 9 bytes
// Mangled: ?GetTransformEffect@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetTransformEffect(struct
   API__ITransformEffect * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetTransformEffect(RedEyeLayerCom *self,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__GetTransformEffect((LayerToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetTransformEffectGhidraQ_adjustor{8}
// Address: 18007a8f0   Size: 9 bytes
// Mangled: ?GetTransformEffect@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__RedEyeLayerCom__GetTransformEffectGh_adjustor_8 (struct API__ITransformEffect *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetTransformEffect_adjustor_8__
          (RedEyeLayerCom *self,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__GetTransformEffect((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetTransformEffectGhidraQ_adjustor{16}
// Address: 18007a900   Size: 9 bytes
// Mangled: ?GetTransformEffect@RedEyeLayerCom@ImagingEngine@@WBA@EBAJPEAPEAUITransformEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__RedEyeLayerCom__GetTransformEffectGh_adjustor_16 (struct API__ITransformEffect *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetTransformEffect_adjustor_16__
          (RedEyeLayerCom *self,ITransformEffect **param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__GetTransformEffect((RedEyeLayerCom *)&self[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetUIInfoNodeInstanceId
// Address: 18007a910   Size: 122 bytes
// Mangled: ?GetUIInfoNodeInstanceId@RedEyeLayerCom@ImagingEngine@@UEBAJPEAPEBX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetUIInfoNodeInstanceId(void const *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetUIInfoNodeInstanceId(RedEyeLayerCom *self,void **param_1)

{
  longlong *plVar1;
  long lVar2;
  Node *this_00;
  void *pvVar3;
  uint local_res10 [6];
  
  if (param_1 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    plVar1 = (longlong *)self->field_0x38;
    this_00 = (Node *)(**(code **)(*plVar1 + 0x50))(plVar1);
    Node__SetUIInfoEnabled(this_00,true);
    pvVar3 = (void *)(**(code **)(*plVar1 + 0x50))(plVar1);
    *param_1 = pvVar3;
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetVisible
// Address: 18007a9b0   Size: 9 bytes
// Mangled: ?GetVisible@RedEyeLayerCom@ImagingEngine@@UEBAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetVisible(int * __ptr64)const
   __ptr64 */

long __thiscall ImagingEngine__RedEyeLayerCom__GetVisible(RedEyeLayerCom *self,int *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__GetVisible((LayerToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetVisibleGhidraQ_adjustor{8}
// Address: 18007a9c0   Size: 9 bytes
// Mangled: ?GetVisible@RedEyeLayerCom@ImagingEngine@@W7EBAJPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetVisibleGhidraQ_adjustor{8} (int
   * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetVisible_adjustor_8__(RedEyeLayerCom *self,int *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__GetVisible((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__GetVisibleGhidraQ_adjustor{16}
// Address: 18007a9d0   Size: 9 bytes
// Mangled: ?GetVisible@RedEyeLayerCom@ImagingEngine@@WBA@EBAJPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__GetVisibleGhidraQ_adjustor{16} (int
   * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__GetVisible_adjustor_16__(RedEyeLayerCom *self,int *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__GetVisible((RedEyeLayerCom *)&self[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__PrepareAnalysis
// Address: 18007ac00   Size: 61 bytes
// Mangled: ?PrepareAnalysis@RedEyeLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__PrepareAnalysis(void) __ptr64 */

long __thiscall ImagingEngine__RedEyeLayerCom__PrepareAnalysis(RedEyeLayerCom *self)

{
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  RedEyeLayer__PrepareAnalysis((RedEyeLayer *)self->field_0x38);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__RemoveLastEyesData
// Address: 18007ae90   Size: 69 bytes
// Mangled: ?RemoveLastEyesData@RedEyeLayerCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__RemoveLastEyesData(void) __ptr64 */

long __thiscall ImagingEngine__RedEyeLayerCom__RemoveLastEyesData(RedEyeLayerCom *self)

{
  RedEyeMaskEffect *this_00;
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  this_00 = RedEyeLayer__GetRedEyeMaskEffect((RedEyeLayer *)self->field_0x38);
  RedEyeMaskEffect__RemoveLastEyesData(this_00);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetBlendNode
// Address: 18007af00   Size: 9 bytes
// Mangled: ?SetBlendNode@RedEyeLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetBlendNode(struct API__INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__RedEyeLayerCom__SetBlendNode(RedEyeLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__SetBlendNode((LayerToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetBlendNodeGhidraQ_adjustor{8}
// Address: 18007af10   Size: 9 bytes
// Mangled: ?SetBlendNode@RedEyeLayerCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetBlendNodeGhidraQ_adjustor{8}
   (struct API__INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__SetBlendNode_adjustor_8__(RedEyeLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__SetBlendNode((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetBlendNodeGhidraQ_adjustor{16}
// Address: 18007af20   Size: 9 bytes
// Mangled: ?SetBlendNode@RedEyeLayerCom@ImagingEngine@@WBA@EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetBlendNodeGhidraQ_adjustor{16}
   (struct API__INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__SetBlendNode_adjustor_16__(RedEyeLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__SetBlendNode((RedEyeLayerCom *)&self[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetEffectNode
// Address: 18007af30   Size: 9 bytes
// Mangled: ?SetEffectNode@RedEyeLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetEffectNode(struct API__INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__RedEyeLayerCom__SetEffectNode(RedEyeLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = EffectLayerCom__SetEffectNode((EffectLayerCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetEffectNodeGhidraQ_adjustor{8}
// Address: 18007af40   Size: 9 bytes
// Mangled: ?SetEffectNode@RedEyeLayerCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetEffectNodeGhidraQ_adjustor{8}
   (struct API__INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__SetEffectNode_adjustor_8__(RedEyeLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__SetEffectNode((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetEyesData
// Address: 18007af50   Size: 162 bytes
// Mangled: ?SetEyesData@RedEyeLayerCom@ImagingEngine@@UEAAJPEBUEyeData@IRedEyeLayer@API@@PEAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetEyesData(struct
   API__IRedEyeLayer__EyeData const * __ptr64,struct API__IImageBuffer * __ptr64,unsigned int)
   __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__SetEyesData
          (RedEyeLayerCom *self,EyeData *param_1,IImageBuffer *param_2,uint param_3)

{
  long lVar1;
  RedEyeMaskEffect *this_00;
  uint local_res10 [2];
  ImageBuffer *local_28 [4];
  
  if (param_1 == (EyeData *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_28[0] = (ImageBuffer *)0x0;
    ToNative__API_IImageBuffer_ImagingEngine_ImageBuffer(param_2,local_28);
    this_00 = RedEyeLayer__GetRedEyeMaskEffect((RedEyeLayer *)self->field_0x38);
    RedEyeMaskEffect__SetEyesData(this_00,param_1,local_28[0],param_3);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)local_28);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetInputNode
// Address: 18007b020   Size: 9 bytes
// Mangled: ?SetInputNode@RedEyeLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetInputNode(struct API__INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__RedEyeLayerCom__SetInputNode(RedEyeLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__SetInputNode((LayerToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetInputNodeGhidraQ_adjustor{8}
// Address: 18007b030   Size: 9 bytes
// Mangled: ?SetInputNode@RedEyeLayerCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetInputNodeGhidraQ_adjustor{8}
   (struct API__INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__SetInputNode_adjustor_8__(RedEyeLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__SetInputNode((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetInputNodeGhidraQ_adjustor{16}
// Address: 18007b040   Size: 9 bytes
// Mangled: ?SetInputNode@RedEyeLayerCom@ImagingEngine@@WBA@EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetInputNodeGhidraQ_adjustor{16}
   (struct API__INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__SetInputNode_adjustor_16__(RedEyeLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__SetInputNode((RedEyeLayerCom *)&self[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetMaskNode
// Address: 18007b050   Size: 9 bytes
// Mangled: ?SetMaskNode@RedEyeLayerCom@ImagingEngine@@UEAAJPEAUINode@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetMaskNode(struct API__INode *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__RedEyeLayerCom__SetMaskNode(RedEyeLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__SetMaskNode((LayerToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetMaskNodeGhidraQ_adjustor{8}
// Address: 18007b060   Size: 9 bytes
// Mangled: ?SetMaskNode@RedEyeLayerCom@ImagingEngine@@W7EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetMaskNodeGhidraQ_adjustor{8}
   (struct API__INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__SetMaskNode_adjustor_8__(RedEyeLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__SetMaskNode((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetMaskNodeGhidraQ_adjustor{16}
// Address: 18007b070   Size: 9 bytes
// Mangled: ?SetMaskNode@RedEyeLayerCom@ImagingEngine@@WBA@EAAJPEAUINode@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetMaskNodeGhidraQ_adjustor{16}
   (struct API__INode * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__SetMaskNode_adjustor_16__(RedEyeLayerCom *self,INode *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__SetMaskNode((RedEyeLayerCom *)&self[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetVisible
// Address: 18007b080   Size: 9 bytes
// Mangled: ?SetVisible@RedEyeLayerCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetVisible(int) __ptr64 */

long __thiscall ImagingEngine__RedEyeLayerCom__SetVisible(RedEyeLayerCom *self,int param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__SetVisible((LayerToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetVisibleGhidraQ_adjustor{8}
// Address: 18007b090   Size: 9 bytes
// Mangled: ?SetVisible@RedEyeLayerCom@ImagingEngine@@W7EAAJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetVisibleGhidraQ_adjustor{8} (int)
   __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__SetVisible_adjustor_8__(RedEyeLayerCom *self,int param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__SetVisible((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__SetVisibleGhidraQ_adjustor{16}
// Address: 18007b0a0   Size: 9 bytes
// Mangled: ?SetVisible@RedEyeLayerCom@ImagingEngine@@WBA@EAAJH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__SetVisibleGhidraQ_adjustor{16}
   (int) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__SetVisible_adjustor_16__(RedEyeLayerCom *self,int param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__SetVisible((RedEyeLayerCom *)&self[-1].field_0x38,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__Unadvise
// Address: 18007b0b0   Size: 9 bytes
// Mangled: ?Unadvise@RedEyeLayerCom@ImagingEngine@@UEAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__Unadvise(struct
   API__ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__Unadvise(RedEyeLayerCom *self,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = LayerToCom__Unadvise((LayerToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__UnadviseGhidraQ_adjustor{8}
// Address: 18007b0c0   Size: 9 bytes
// Mangled: ?Unadvise@RedEyeLayerCom@ImagingEngine@@W7EAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__UnadviseGhidraQ_adjustor{8} (struct
   API__ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__Unadvise_adjustor_8__
          (RedEyeLayerCom *self,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__Unadvise((RedEyeLayerCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeLayerCom__UnadviseGhidraQ_adjustor{16}
// Address: 18007b0d0   Size: 9 bytes
// Mangled: ?Unadvise@RedEyeLayerCom@ImagingEngine@@WBA@EAAJPEAUILayerEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__RedEyeLayerCom__UnadviseGhidraQ_adjustor{16}
   (struct API__ILayerEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeLayerCom__Unadvise_adjustor_16__
          (RedEyeLayerCom *self,ILayerEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__RedEyeLayerCom__Unadvise((RedEyeLayerCom *)&self[-1].field_0x38,param_1);
  return lVar1;
}

