// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ExposureEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::ExposureEffect::`scalar_deleting_destructor'
// Address: 18005b2e0   Size: 62 bytes
// Mangled: ??_GExposureEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ExposureEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ExposureEffect::_scalar_deleting_destructor_(ExposureEffect *this,uint param_1)

{
  this->vftable = (ExposureEffect_vtbl *)&_vftable_;
  HardwareEffectT<ImagingEngine::CurveSourceEffect>::
  ~HardwareEffectT<ImagingEngine::CurveSourceEffect>
            ((HardwareEffectT<ImagingEngine::CurveSourceEffect> *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ExposureEffect::ConvertExposureValueToWhitePoint
// Address: 18005b3fc   Size: 51 bytes
// Mangled: ?ConvertExposureValueToWhitePoint@ExposureEffect@ImagingEngine@@SAXMPEAUPointF@API@@@Z
// ==========================================================================
/* public: static void __cdecl
   ImagingEngine::ExposureEffect::ConvertExposureValueToWhitePoint(float,struct API::PointF *
   __ptr64) */

void __cdecl
ImagingEngine::ExposureEffect::ConvertExposureValueToWhitePoint(float param_1,PointF *param_2)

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
// ImagingEngine::ExposureEffect::ConvertWhitePointToExposureValue
// Address: 18005b4d8   Size: 65 bytes
// Mangled: ?ConvertWhitePointToExposureValue@ExposureEffect@ImagingEngine@@SAMPEBUPointF@API@@@Z
// ==========================================================================
/* public: static float __cdecl
   ImagingEngine::ExposureEffect::ConvertWhitePointToExposureValue(struct API::PointF const *
   __ptr64) */

float __cdecl ImagingEngine::ExposureEffect::ConvertWhitePointToExposureValue(PointF *param_1)

{
  float fVar1;
  
  if (*(float *)(param_1 + 4) == 1.0) {
    fVar1 = 1.0 - *(float *)param_1;
  }
  else {
    if (*(float *)param_1 != 1.0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    fVar1 = *(float *)(param_1 + 4) - 1.0;
  }
  return fVar1;
}

// ==========================================================================
// ImagingEngine::ExposureEffect::CopyParameters
// Address: 18005b5b0   Size: 20 bytes
// Mangled: ?CopyParameters@ExposureEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::ExposureEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ExposureEffect::CopyParameters(ExposureEffect *this,IEffectNative *param_1)

{
  (**(code **)(*(longlong *)this->field_0x18 + 0x30))
            ((longlong *)this->field_0x18,*(undefined8 *)(param_1 + 0x18));
  return;
}

// ==========================================================================
// ImagingEngine::ExposureEffect::Create
// Address: 18005b5cc   Size: 101 bytes
// Mangled: ?Create@ExposureEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::ExposureEffect::Create(class
   ImagingEngine::ExposureEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::ExposureEffect::Create(ExposureEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> *local_res10 [3];
  
  local_res10[0] = BasePrivate::New(0x38,true);
  pCVar1 = (ColorManagementEffect *)0x0;
  if (local_res10[0] != (NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> *)0x0) {
    pCVar1 = (ColorManagementEffect *)
             NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>::
             NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase>(local_res10[0]);
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_res10,pCVar1);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)local_res10,(VertexBuffer **)param_1);
  if (local_res10[0] != (NativeObject<ImagingEngine::ExposureEffect,Base::RefCountBase> *)0x0) {
    (**(code **)(*(longlong *)local_res10[0]->pad_0x0 + 0x10))();
  }
  return;
}

// ==========================================================================
// ImagingEngine::ExposureEffect::SetBlackWhitePoints
// Address: 18005bc08   Size: 331 bytes
// Mangled: ?SetBlackWhitePoints@ExposureEffect@ImagingEngine@@QEAAXAEBUPointF@API@@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::ExposureEffect::SetBlackWhitePoints(struct API::PointF const
   & __ptr64,struct API::PointF const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ExposureEffect::SetBlackWhitePoints
          (ExposureEffect *this,PointF *param_1,PointF *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  ColorExposureEffect *this_00;
  ulonglong local_res10;
  undefined8 local_res18;
  
  if ((*(float *)param_1 <= *(float *)param_2) &&
     (*(float *)(param_1 + 4) <= *(float *)(param_2 + 4))) {
    this_00 = (ColorExposureEffect *)this->field_0x18;
    local_res10 = this_00->field_0x20;
    bVar2 = operator!=((PointF *)&local_res10,param_1);
    if (!bVar2) {
      local_res10 = this_00->field_0x38;
      bVar2 = operator!=((PointF *)&local_res10,param_2);
      if (!bVar2) {
        return;
      }
    }
    ColorExposureEffect::SetBlackPoint(this_00,0,param_1);
    ColorExposureEffect::SetBlackPoint((ColorExposureEffect *)this->field_0x18,1,param_1);
    ColorExposureEffect::SetBlackPoint((ColorExposureEffect *)this->field_0x18,2,param_1);
    ColorExposureEffect::SetWhitePoint((ColorExposureEffect *)this->field_0x18,0,param_2);
    ColorExposureEffect::SetWhitePoint((ColorExposureEffect *)this->field_0x18,1,param_2);
    ColorExposureEffect::SetWhitePoint((ColorExposureEffect *)this->field_0x18,2,param_2);
    puVar1 = (undefined8 *)this->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res18 = 0;
      (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res18);
      local_res10 = local_res10 & 0xffffffff00000000;
      (**(code **)*puVar1)(puVar1,local_res18,&local_res10);
      if ((long)local_res10 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw((long)local_res10);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res18);
    }
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

