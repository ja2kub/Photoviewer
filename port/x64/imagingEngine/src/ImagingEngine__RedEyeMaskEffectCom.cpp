// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__RedEyeMaskEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__RedEyeMaskEffectCom__dtor_RedEyeMaskEffectCom
// Address: 180075a1c   Size: 86 bytes
// Mangled: ??1RedEyeMaskEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__RedEyeMaskEffectCom__dtor_RedEyeMaskEffectCom(void) __ptr64
    */

void __thiscall ImagingEngine__RedEyeMaskEffectCom__dtor_RedEyeMaskEffectCom(RedEyeMaskEffectCom *self)

{
  self->vftable = (RedEyeMaskEffectCom_vtbl *)&ImagingEngine_RedEyeMaskEffectCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffectCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180075aa0   Size: 9 bytes
// Mangled: ??_ERedEyeMaskEffectCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__RedEyeMaskEffectCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__RedEyeMaskEffectCom___vector_deleting_destructor__adjustor_8__
          (RedEyeMaskEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__RedEyeMaskEffectCom___scalar_deleting_destructor_((RedEyeMaskEffectCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffectCom::GhidraQ_scalar_deleting_destructor
// Address: 180075bac   Size: 52 bytes
// Mangled: ??_GRedEyeMaskEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__RedEyeMaskEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__RedEyeMaskEffectCom___scalar_deleting_destructor_
          (RedEyeMaskEffectCom *self,uint param_1)

{
  RedEyeMaskEffectCom__dtor_RedEyeMaskEffectCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffectCom__AppendEyesData
// Address: 180075cd0   Size: 136 bytes
// Mangled: ?AppendEyesData@RedEyeMaskEffectCom@ImagingEngine@@UEAAJPEBUEyeData@IRedEyeLayer@API@@PEAUIImageBuffer@5@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeMaskEffectCom__AppendEyesData(struct
   API__IRedEyeLayer__EyeData const * __ptr64,struct API__IImageBuffer * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeMaskEffectCom__AppendEyesData
          (RedEyeMaskEffectCom *self,EyeData *param_1,IImageBuffer *param_2)

{
  long lVar1;
  uint local_res10 [2];
  ImageBuffer *local_res20;
  
  if (param_1 == (EyeData *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (ImageBuffer *)0x0;
    ToNative__API_IImageBuffer_ImagingEngine_ImageBuffer(param_2,&local_res20);
    RedEyeMaskEffect__AppendEyesData((RedEyeMaskEffect *)self->field_0x28,param_1,local_res20);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffectCom__FindClosestEye
// Address: 180076010   Size: 122 bytes
// Mangled: ?FindClosestEye@RedEyeMaskEffectCom@ImagingEngine@@UEBAJPEBUPointF@API@@PEAIPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeMaskEffectCom__FindClosestEye(struct
   API__PointF const * __ptr64,unsigned int * __ptr64,float * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeMaskEffectCom__FindClosestEye
          (RedEyeMaskEffectCom *self,PointF *param_1,uint *param_2,float *param_3)

{
  long lVar1;
  uint local_res18 [2];
  
  if (param_2 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)param_1);
    RedEyeMaskEffect__FindClosestEye((RedEyeMaskEffect *)self->field_0x28,param_1,param_2,param_3);
    _controlfp(local_res18[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffectCom__GetEffectName
// Address: 1800761f0   Size: 61 bytes
// Mangled: ?GetEffectName@RedEyeMaskEffectCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeMaskEffectCom__GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeMaskEffectCom__GetEffectName(RedEyeMaskEffectCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"RedEyeMaskEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffectCom__GetEyesCount
// Address: 180076240   Size: 85 bytes
// Mangled: ?GetEyesCount@RedEyeMaskEffectCom@ImagingEngine@@UEBAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeMaskEffectCom__GetEyesCount(unsigned int *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeMaskEffectCom__GetEyesCount(RedEyeMaskEffectCom *self,uint *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (uint)*(undefined8 *)(self->field_0x28 + 0x20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffectCom__GetEyesData
// Address: 180076320   Size: 195 bytes
// Mangled: ?GetEyesData@RedEyeMaskEffectCom@ImagingEngine@@UEBAJPEAUEyeData@IRedEyeLayer@API@@PEAPEAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeMaskEffectCom__GetEyesData(struct
   API__IRedEyeLayer__EyeData * __ptr64,struct API__IImageBuffer * __ptr64 * __ptr64,unsigned
   int)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeMaskEffectCom__GetEyesData
          (RedEyeMaskEffectCom *self,EyeData *param_1,IImageBuffer **param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  IImageBuffer *local_38 [2];
  ImageBuffer *local_28 [4];
  
  if ((param_1 == (EyeData *)0x0) || (param_2 == (IImageBuffer **)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_28[0] = (ImageBuffer *)0x0;
    RedEyeMaskEffect__GetEyesData((RedEyeMaskEffect *)self->field_0x28,param_1,local_28,param_3);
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
// ImagingEngine__RedEyeMaskEffectCom__RemoveLastEyesData
// Address: 180076840   Size: 61 bytes
// Mangled: ?RemoveLastEyesData@RedEyeMaskEffectCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeMaskEffectCom__RemoveLastEyesData(void) __ptr64
    */

long __thiscall ImagingEngine__RedEyeMaskEffectCom__RemoveLastEyesData(RedEyeMaskEffectCom *self)

{
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  RedEyeMaskEffect__RemoveLastEyesData((RedEyeMaskEffect *)self->field_0x28);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__RedEyeMaskEffectCom__SetEyesData
// Address: 180076a60   Size: 154 bytes
// Mangled: ?SetEyesData@RedEyeMaskEffectCom@ImagingEngine@@UEAAJPEBUEyeData@IRedEyeLayer@API@@PEAUIImageBuffer@5@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeMaskEffectCom__SetEyesData(struct
   API__IRedEyeLayer__EyeData const * __ptr64,struct API__IImageBuffer * __ptr64,unsigned int)
   __ptr64 */

long __thiscall
ImagingEngine__RedEyeMaskEffectCom__SetEyesData
          (RedEyeMaskEffectCom *self,EyeData *param_1,IImageBuffer *param_2,uint param_3)

{
  long lVar1;
  uint local_res10 [2];
  ImageBuffer *local_28 [4];
  
  if (param_1 == (EyeData *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_28[0] = (ImageBuffer *)0x0;
    ToNative__API_IImageBuffer_ImagingEngine_ImageBuffer(param_2,local_28);
    RedEyeMaskEffect__SetEyesData((RedEyeMaskEffect *)self->field_0x28,param_1,local_28[0],param_3);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)local_28);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

