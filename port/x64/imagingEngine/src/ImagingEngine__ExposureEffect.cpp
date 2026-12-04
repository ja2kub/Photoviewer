// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ExposureEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__ExposureEffect::GhidraQ_scalar_deleting_destructor
// Address: 18005b2e0   Size: 62 bytes
// Mangled: ??_GExposureEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ExposureEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ExposureEffect___scalar_deleting_destructor_(ExposureEffect *self,uint param_1)

{
  self->vftable = (ExposureEffect_vtbl *)&ImagingEngine_ExposureEffect___vftable_;
  HardwareEffectT__ImagingEngine_CurveSourceEffect__dtor_HardwareEffectT__ImagingEngine_CurveSourceEffect
            ((HardwareEffectT__ImagingEngine_CurveSourceEffect *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ExposureEffect__ConvertExposureValueToWhitePoint
// Address: 18005b3fc   Size: 51 bytes
// Mangled: ?ConvertExposureValueToWhitePoint@ExposureEffect@ImagingEngine@@SAXMPEAUPointF@API@@@Z
// ==========================================================================
/* public: static void __cdecl
   ImagingEngine__ExposureEffect__ConvertExposureValueToWhitePoint(float,struct API__PointF *
   __ptr64) */

void __cdecl
ImagingEngine__ExposureEffect__ConvertExposureValueToWhitePoint(float param_1,PointF *param_2)

{
  float fVar1;
  float fVar2;
  
  if (param_1 < 0.0) {
    fVar2 = 1.0;
    fVar1 = param_1 + 1.0;
  }
  else {
    fVar1 = 1.0;
    fVar2 = 1.0 - param_1;
  }
  *(float *)param_2 = fVar2;
  *(float *)(param_2 + 4) = fVar1;
  return;
}

// ==========================================================================
// ImagingEngine__ExposureEffect__ConvertWhitePointToExposureValue
// Address: 18005b4d8   Size: 65 bytes
// Mangled: ?ConvertWhitePointToExposureValue@ExposureEffect@ImagingEngine@@SAMPEBUPointF@API@@@Z
// ==========================================================================
/* public: static float __cdecl
   ImagingEngine__ExposureEffect__ConvertWhitePointToExposureValue(struct API__PointF const *
   __ptr64) */

float __cdecl ImagingEngine__ExposureEffect__ConvertWhitePointToExposureValue(PointF *param_1)

{
  float fVar1;
  
  if (*(float *)(param_1 + 4) == 1.0) {
    fVar1 = 1.0 - *(float *)param_1;
  }
  else {
    if (*(float *)param_1 != 1.0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    fVar1 = *(float *)(param_1 + 4) - 1.0;
  }
  return fVar1;
}

// ==========================================================================
// ImagingEngine__ExposureEffect__CopyParameters
// Address: 18005b5b0   Size: 20 bytes
// Mangled: ?CopyParameters@ExposureEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__ExposureEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ExposureEffect__CopyParameters(ExposureEffect *self,IEffectNative *param_1)

{
  (**(code **)(*(longlong *)self->field_0x18 + 0x30))
            ((longlong *)self->field_0x18,*(undefined8 *)(param_1 + 0x18));
  return;
}

// ==========================================================================
// ImagingEngine__ExposureEffect__Create
// Address: 18005b5cc   Size: 101 bytes
// Mangled: ?Create@ExposureEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__ExposureEffect__Create(class
   ImagingEngine__ExposureEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__ExposureEffect__Create(ExposureEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  NativeObject__ImagingEngine_ExposureEffect_Base_RefCountBase *local_res10 [3];
  
  local_res10[0] = BasePrivate__New(0x38,true);
  pCVar1 = (ColorManagementEffect *)0x0;
  if (local_res10[0] != (NativeObject__ImagingEngine_ExposureEffect_Base_RefCountBase *)0x0) {
    pCVar1 = (ColorManagementEffect *)
             NativeObject__ImagingEngine_ExposureEffect_Base_RefCountBase__NativeObject__ImagingEngine_ExposureEffect_Base_RefCountBase(local_res10[0]);
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)local_res10,pCVar1);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)local_res10,(VertexBuffer **)param_1);
  if (local_res10[0] != (NativeObject__ImagingEngine_ExposureEffect_Base_RefCountBase *)0x0) {
    (**(code **)(*(longlong *)local_res10[0]->pad_0x0 + 0x10))((void *)(local_res10[0]->pad_0x0));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ExposureEffect__SetBlackWhitePoints
// Address: 18005bc08   Size: 331 bytes
// Mangled: ?SetBlackWhitePoints@ExposureEffect@ImagingEngine@@QEAAXAEBUPointF@API@@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__ExposureEffect__SetBlackWhitePoints(struct API__PointF const
   & __ptr64,struct API__PointF const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ExposureEffect__SetBlackWhitePoints
          (ExposureEffect *self,PointF *param_1,PointF *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  ColorExposureEffect *this_00;
  ulonglong local_res10;
  undefined8 local_res18;
  
  if ((*(float *)param_1 <= *(float *)param_2) &&
     (*(float *)(param_1 + 4) <= *(float *)(param_2 + 4))) {
    this_00 = (ColorExposureEffect *)self->field_0x18;
    local_res10 = this_00->field_0x20;
    bVar2 = operator_ne((PointF *)&local_res10,param_1);
    if (!bVar2) {
      local_res10 = this_00->field_0x38;
      bVar2 = operator_ne((PointF *)&local_res10,param_2);
      if (!bVar2) {
        return;
      }
    }
    ColorExposureEffect__SetBlackPoint(this_00,0,param_1);
    ColorExposureEffect__SetBlackPoint((ColorExposureEffect *)self->field_0x18,1,param_1);
    ColorExposureEffect__SetBlackPoint((ColorExposureEffect *)self->field_0x18,2,param_1);
    ColorExposureEffect__SetWhitePoint((ColorExposureEffect *)self->field_0x18,0,param_2);
    ColorExposureEffect__SetWhitePoint((ColorExposureEffect *)self->field_0x18,1,param_2);
    ColorExposureEffect__SetWhitePoint((ColorExposureEffect *)self->field_0x18,2,param_2);
    puVar1 = (undefined8 *)self->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res18 = 0;
      (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res18);
      local_res10 = local_res10 & 0xffffffff00000000;
      (**(code **)*puVar1)(puVar1,local_res18,&local_res10);
      if ((long)local_res10 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw((long)local_res10);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res18);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7ff8ffa9);
}

