// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorTemperatureEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::~ColorTemperatureEffect
// Address: 18005c0e0   Size: 56 bytes
// Mangled: ??1ColorTemperatureEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::ColorTemperatureEffect::~ColorTemperatureEffect(void)
   __ptr64 */

void __thiscall
ImagingEngine::ColorTemperatureEffect::~ColorTemperatureEffect(ColorTemperatureEffect *this)

{
  this->vftable = (ColorTemperatureEffect_vtbl *)&_vftable_;
  if ((void *)this->field_0x30 != (void *)0x0) {
    operator_delete__((void *)this->field_0x30,0x90);
    this->field_0x30 = 0;
  }
  HardwareEffectT<ImagingEngine::CurveSourceEffect>::
  ~HardwareEffectT<ImagingEngine::CurveSourceEffect>
            ((HardwareEffectT<ImagingEngine::CurveSourceEffect> *)this);
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::`vector_deleting_destructor'
// Address: 18005c250   Size: 52 bytes
// Mangled: ??_EColorTemperatureEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ColorTemperatureEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ColorTemperatureEffect::_vector_deleting_destructor_
          (ColorTemperatureEffect *this,uint param_1)

{
  ~ColorTemperatureEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::AdjustSceneTemperatureAndTint
// Address: 18005c2c8   Size: 91 bytes
// Mangled: ?AdjustSceneTemperatureAndTint@ColorTemperatureEffect@ImagingEngine@@QEAAXAEBUColorF@API@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::ColorTemperatureEffect::AdjustSceneTemperatureAndTint(struct
   API::ColorF const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ColorTemperatureEffect::AdjustSceneTemperatureAndTint
          (ColorTemperatureEffect *this,ColorF *param_1)

{
  float fVar1;
  float local_res18 [2];
  float local_res20 [2];
  
  local_res18[0] = 0.0;
  local_res20[0] = 0.0;
  CalculateSceneTemperatureAndTint(this,param_1,local_res18,local_res20);
  fVar1 = local_res18[0];
  if (15000.0 <= local_res18[0]) {
    fVar1 = 15000.0;
  }
  if (fVar1 <= 1500.0) {
    fVar1 = 1500.0;
  }
  SetSceneColorTemperature(this,fVar1);
  SetSceneGreenTint(this,local_res20[0]);
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::CalculateSceneTemperatureAndTint
// Address: 18005c3ac   Size: 228 bytes
// Mangled: ?CalculateSceneTemperatureAndTint@ColorTemperatureEffect@ImagingEngine@@QEBAXAEBUColorF@API@@PEAM1@Z
// ==========================================================================
/* public: void __cdecl
   ImagingEngine::ColorTemperatureEffect::CalculateSceneTemperatureAndTint(struct API::ColorF const
   & __ptr64,float * __ptr64,float * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::ColorTemperatureEffect::CalculateSceneTemperatureAndTint
          (ColorTemperatureEffect *this,ColorF *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float local_res10 [2];
  float local_38 [12];
  
  if (((1.1920929e-07 < *(float *)param_1) && (1.1920929e-07 < *(float *)(param_1 + 4))) &&
     (1.1920929e-07 < *(float *)(param_1 + 8))) {
    EnsureColorConverterObject(this);
    local_res10[0] = 0.0;
    ColorConverter::RGBToYTT
              ((ColorConverter *)this->field_0x30,*(float *)param_1,*(float *)(param_1 + 4),
               *(float *)(param_1 + 8),local_38,param_2,local_res10);
    fVar1 = (float)logf(local_res10[0]);
    fVar2 = (float)logf(0x40000000);
    *param_3 = fVar1 / fVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::CopyParameters
// Address: 18005c5d0   Size: 133 bytes
// Mangled: ?CopyParameters@ColorTemperatureEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::ColorTemperatureEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ColorTemperatureEffect::CopyParameters
          (ColorTemperatureEffect *this,IEffectNative *param_1)

{
  undefined8 *puVar1;
  long local_res8 [2];
  undefined8 local_res10 [3];
  
  *(undefined4 *)((longlong)&this->field_0x20 + 4) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)&this->field_0x20 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((longlong)&this->field_0x28 + 4) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)&this->field_0x28 = *(undefined4 *)(param_1 + 0x28);
  *(undefined1 *)&this->field_0x38 = 0;
  puVar1 = (undefined8 *)this->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10[0] = 0;
    (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar1)(puVar1,local_res10[0],local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(local_res8[0]);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::Create
// Address: 18005c664   Size: 101 bytes
// Mangled: ?Create@ColorTemperatureEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::ColorTemperatureEffect::Create(class
   ImagingEngine::ColorTemperatureEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::ColorTemperatureEffect::Create(ColorTemperatureEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *local_res10 [3];
  
  local_res10[0] = BasePrivate::New(0x58,true);
  pCVar1 = (ColorManagementEffect *)0x0;
  if (local_res10[0] !=
      (NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *)0x0) {
    pCVar1 = (ColorManagementEffect *)
             NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>::
             NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase>(local_res10[0]);
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_res10,pCVar1);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)local_res10,(VertexBuffer **)param_1);
  if (local_res10[0] !=
      (NativeObject<ImagingEngine::ColorTemperatureEffect,Base::RefCountBase> *)0x0) {
    (**(code **)(*(longlong *)local_res10[0]->pad_0x0 + 0x10))();
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::EnsureBaseEffectData
// Address: 18005c6d0   Size: 491 bytes
// Mangled: ?EnsureBaseEffectData@ColorTemperatureEffect@ImagingEngine@@IEBAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine::ColorTemperatureEffect::EnsureBaseEffectData(void)const
   __ptr64 */

void __thiscall
ImagingEngine::ColorTemperatureEffect::EnsureBaseEffectData(ColorTemperatureEffect *this)

{
  PointF *pPVar1;
  ChannelIndex CVar2;
  float fVar3;
  float fVar4;
  undefined1 auStackY_a8 [32];
  float local_68 [12];
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  float local_24;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_a8;
  CVar2 = 0;
  if (*(char *)&this->field_0x38 == '\0') {
    if ((*(float *)&this->field_0x28 == *(float *)((longlong)&this->field_0x28 + 4)) &&
       (*(float *)&this->field_0x20 == *(float *)((longlong)&this->field_0x20 + 4))) {
      local_68[0] = 1.0;
      local_68[1] = 1.0;
      ColorExposureEffect::SetWhitePoint
                ((ColorExposureEffect *)this->field_0x18,0,(PointF *)local_68);
      ColorExposureEffect::SetWhitePoint
                ((ColorExposureEffect *)this->field_0x18,1,(PointF *)local_68);
      ColorExposureEffect::SetWhitePoint
                ((ColorExposureEffect *)this->field_0x18,2,(PointF *)local_68);
    }
    else {
      EnsureColorConverterObject(this);
      local_68[3] = 0.0;
      local_68[5] = 0.0;
      local_68[0] = 0.0;
      local_68[2] = 0.0;
      local_68[4] = 0.0;
      local_68[6] = 0.0;
      fVar3 = (float)_o_powf(0x40000000,*(undefined4 *)&this->field_0x28);
      fVar4 = (float)_o_powf(0x40000000,*(undefined4 *)((longlong)&this->field_0x28 + 4));
      ColorConverter::YTTToRGB
                ((ColorConverter *)this->field_0x30,0.4,*(float *)((longlong)&this->field_0x20 + 4),
                 fVar4,local_68 + 3,local_68 + 5,local_68);
      ColorConverter::YTTToRGB
                ((ColorConverter *)this->field_0x30,0.4,*(float *)&this->field_0x20,fVar3,
                 local_68 + 2,local_68 + 4,local_68 + 6);
      local_38 = local_68[2];
      local_34 = local_68[3];
      local_30 = local_68[4];
      local_2c = local_68[5];
      local_28 = local_68[6];
      local_24 = local_68[0];
      pPVar1 = (PointF *)&local_38;
      do {
        ColorExposureEffect::SetWhitePoint((ColorExposureEffect *)this->field_0x18,CVar2,pPVar1);
        CVar2 = CVar2 + 1;
        pPVar1 = pPVar1 + 8;
      } while ((int)CVar2 < 3);
    }
    *(undefined1 *)&this->field_0x38 = 1;
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::EnsureColorConverterObject
// Address: 18005c8c4   Size: 103 bytes
// Mangled: ?EnsureColorConverterObject@ColorTemperatureEffect@ImagingEngine@@AEBAXXZ
// ==========================================================================
/* private: void __cdecl
   ImagingEngine::ColorTemperatureEffect::EnsureColorConverterObject(void)const __ptr64 */

void __thiscall
ImagingEngine::ColorTemperatureEffect::EnsureColorConverterObject(ColorTemperatureEffect *this)

{
  void *pvVar1;
  ColorConverter *this_00;
  void *pvVar2;
  
  if (this->field_0x30 == 0) {
    this_00 = BasePrivate::New(0x90,true);
    if (this_00 == (ColorConverter *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)ColorConverter::ColorConverter(this_00);
    }
    pvVar1 = (void *)this->field_0x30;
    if (pvVar1 != pvVar2) {
      if (pvVar1 != (void *)0x0) {
        operator_delete__(pvVar1,0x90);
      }
      this->field_0x30 = pvVar2;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::IsValidTemperature
// Address: 18005cd6c   Size: 28 bytes
// Mangled: ?IsValidTemperature@ColorTemperatureEffect@ImagingEngine@@SA_NM@Z
// ==========================================================================
/* public: static bool __cdecl ImagingEngine::ColorTemperatureEffect::IsValidTemperature(float) */

bool __cdecl ImagingEngine::ColorTemperatureEffect::IsValidTemperature(float param_1)

{
  if ((1500.0 <= param_1) && (param_1 <= 15000.0)) {
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::SetCameraSettingsColorTemperature
// Address: 18005cf58   Size: 162 bytes
// Mangled: ?SetCameraSettingsColorTemperature@ColorTemperatureEffect@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl
   ImagingEngine::ColorTemperatureEffect::SetCameraSettingsColorTemperature(float) __ptr64 */

void __thiscall
ImagingEngine::ColorTemperatureEffect::SetCameraSettingsColorTemperature
          (ColorTemperatureEffect *this,float param_1)

{
  undefined8 *puVar1;
  undefined8 local_res8;
  long local_res10 [2];
  
  if (*(float *)((longlong)&this->field_0x20 + 4) != param_1) {
    VerifyTemperature(param_1);
    *(float *)((longlong)&this->field_0x20 + 4) = param_1;
    *(undefined1 *)&this->field_0x38 = 0;
    puVar1 = (undefined8 *)this->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res8 = 0;
      (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res8,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res10[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::SetCameraSettingsGreenTint
// Address: 18005d094   Size: 165 bytes
// Mangled: ?SetCameraSettingsGreenTint@ColorTemperatureEffect@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::ColorTemperatureEffect::SetCameraSettingsGreenTint(float)
   __ptr64 */

void __thiscall
ImagingEngine::ColorTemperatureEffect::SetCameraSettingsGreenTint
          (ColorTemperatureEffect *this,float param_1)

{
  undefined8 *puVar1;
  undefined8 local_res8;
  long local_res10 [6];
  
  if (*(float *)((longlong)&this->field_0x28 + 4) != param_1) {
    if (1e+06 < ABS(param_1)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    *(float *)((longlong)&this->field_0x28 + 4) = param_1;
    *(undefined1 *)&this->field_0x38 = 0;
    puVar1 = (undefined8 *)this->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res8 = 0;
      (*this->vftable->_o__purecall)
                (0x49742400,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res8,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res10[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::SetSceneColorTemperature
// Address: 18005d1e0   Size: 162 bytes
// Mangled: ?SetSceneColorTemperature@ColorTemperatureEffect@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::ColorTemperatureEffect::SetSceneColorTemperature(float)
   __ptr64 */

void __thiscall
ImagingEngine::ColorTemperatureEffect::SetSceneColorTemperature
          (ColorTemperatureEffect *this,float param_1)

{
  undefined8 *puVar1;
  undefined8 local_res8;
  long local_res10 [2];
  
  if (*(float *)&this->field_0x20 != param_1) {
    VerifyTemperature(param_1);
    *(float *)&this->field_0x20 = param_1;
    *(undefined1 *)&this->field_0x38 = 0;
    puVar1 = (undefined8 *)this->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res8 = 0;
      (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res8,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res10[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::SetSceneGreenTint
// Address: 18005d314   Size: 165 bytes
// Mangled: ?SetSceneGreenTint@ColorTemperatureEffect@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::ColorTemperatureEffect::SetSceneGreenTint(float) __ptr64 */

void __thiscall
ImagingEngine::ColorTemperatureEffect::SetSceneGreenTint(ColorTemperatureEffect *this,float param_1)

{
  undefined8 *puVar1;
  undefined8 local_res8;
  long local_res10 [6];
  
  if (*(float *)&this->field_0x28 != param_1) {
    if (1e+06 < ABS(param_1)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    *(float *)&this->field_0x28 = param_1;
    *(undefined1 *)&this->field_0x38 = 0;
    puVar1 = (undefined8 *)this->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res8 = 0;
      (*this->vftable->_o__purecall)
                (0x49742400,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res8,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res10[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorTemperatureEffect::VerifyTemperature
// Address: 18005d4dc   Size: 30 bytes
// Mangled: ?VerifyTemperature@ColorTemperatureEffect@ImagingEngine@@KAXM@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine::ColorTemperatureEffect::VerifyTemperature(float) */

void __cdecl ImagingEngine::ColorTemperatureEffect::VerifyTemperature(float param_1)

{
  bool bVar1;
  
  bVar1 = IsValidTemperature(param_1);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  return;
}

