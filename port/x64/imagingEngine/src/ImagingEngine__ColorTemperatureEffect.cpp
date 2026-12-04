// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ColorTemperatureEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__ColorTemperatureEffect__dtor_ColorTemperatureEffect
// Address: 18005c0e0   Size: 56 bytes
// Mangled: ??1ColorTemperatureEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__ColorTemperatureEffect__dtor_ColorTemperatureEffect(void)
   __ptr64 */

void __thiscall
ImagingEngine__ColorTemperatureEffect__dtor_ColorTemperatureEffect(ColorTemperatureEffect *self)

{
  self->vftable = (ColorTemperatureEffect_vtbl *)&ImagingEngine_ColorTemperatureEffect___vftable_;
  if ((void *)self->field_0x30 != (void *)0x0) {
    operator_delete__((void *)self->field_0x30,0x90);
    self->field_0x30 = 0;
  }
  HardwareEffectT__ImagingEngine_CurveSourceEffect__dtor_HardwareEffectT__ImagingEngine_CurveSourceEffect
            ((HardwareEffectT__ImagingEngine_CurveSourceEffect *)self);
  return;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffect::GhidraQ_vector_deleting_destructor
// Address: 18005c250   Size: 52 bytes
// Mangled: ??_EColorTemperatureEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ColorTemperatureEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ColorTemperatureEffect___vector_deleting_destructor_
          (ColorTemperatureEffect *self,uint param_1)

{
  ColorTemperatureEffect__dtor_ColorTemperatureEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x40);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffect__AdjustSceneTemperatureAndTint
// Address: 18005c2c8   Size: 91 bytes
// Mangled: ?AdjustSceneTemperatureAndTint@ColorTemperatureEffect@ImagingEngine@@QEAAXAEBUColorF@API@@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__ColorTemperatureEffect__AdjustSceneTemperatureAndTint(struct
   API__ColorF const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorTemperatureEffect__AdjustSceneTemperatureAndTint
          (ColorTemperatureEffect *self,ColorF *param_1)

{
  float fVar1;
  float local_res18 [2];
  float local_res20 [2];
  
  local_res18[0] = 0.0;
  local_res20[0] = 0.0;
  ImagingEngine__ColorTemperatureEffect__CalculateSceneTemperatureAndTint(self,param_1,local_res18,local_res20);
  fVar1 = local_res18[0];
  if (15000.0 <= local_res18[0]) {
    fVar1 = 15000.0;
  }
  if (fVar1 <= 1500.0) {
    fVar1 = 1500.0;
  }
  ImagingEngine__ColorTemperatureEffect__SetSceneColorTemperature(self,fVar1);
  ImagingEngine__ColorTemperatureEffect__SetSceneGreenTint(self,local_res20[0]);
  return;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffect__CalculateSceneTemperatureAndTint
// Address: 18005c3ac   Size: 228 bytes
// Mangled: ?CalculateSceneTemperatureAndTint@ColorTemperatureEffect@ImagingEngine@@QEBAXAEBUColorF@API@@PEAM1@Z
// ==========================================================================
/* public: void __cdecl
   ImagingEngine__ColorTemperatureEffect__CalculateSceneTemperatureAndTint(struct API__ColorF const
   & __ptr64,float * __ptr64,float * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__ColorTemperatureEffect__CalculateSceneTemperatureAndTint
          (ColorTemperatureEffect *self,ColorF *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float local_res10 [2];
  float local_38 [12];
  
  if (((1.1920929e-07 < *(float *)param_1) && (1.1920929e-07 < *(float *)(param_1 + 4))) &&
     (1.1920929e-07 < *(float *)(param_1 + 8))) {
    EnsureColorConverterObject(self);
    local_res10[0] = 0.0;
    ColorConverter__RGBToYTT
              ((ColorConverter *)self->field_0x30,*(float *)param_1,*(float *)(param_1 + 4),
               *(float *)(param_1 + 8),local_38,param_2,local_res10);
    fVar1 = (float)logf(local_res10[0]);
    fVar2 = (float)logf(2.0f);
    *param_3 = fVar1 / fVar2;
    return;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7ff8ffa9);
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffect__CopyParameters
// Address: 18005c5d0   Size: 133 bytes
// Mangled: ?CopyParameters@ColorTemperatureEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__ColorTemperatureEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorTemperatureEffect__CopyParameters
          (ColorTemperatureEffect *self,IEffectNative *param_1)

{
  undefined8 *puVar1;
  long local_res8 [2];
  undefined8 local_res10 [3];
  
  *(undefined4 *)((longlong)&self->field_0x20 + 4) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)&self->field_0x20 = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((longlong)&self->field_0x28 + 4) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)&self->field_0x28 = *(undefined4 *)(param_1 + 0x28);
  *(undefined1 *)&self->field_0x38 = 0;
  puVar1 = (undefined8 *)self->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10[0] = 0;
    (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar1)(puVar1,local_res10[0],local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(local_res8[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffect__Create
// Address: 18005c664   Size: 101 bytes
// Mangled: ?Create@ColorTemperatureEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__ColorTemperatureEffect__Create(class
   ImagingEngine__ColorTemperatureEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__ColorTemperatureEffect__Create(ColorTemperatureEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase *local_res10 [3];
  
  local_res10[0] = BasePrivate__New(0x58,true);
  pCVar1 = (ColorManagementEffect *)0x0;
  if (local_res10[0] !=
      (NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase *)0x0) {
    pCVar1 = (ColorManagementEffect *)
             NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase__NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase(local_res10[0]);
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)local_res10,pCVar1);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)local_res10,(VertexBuffer **)param_1);
  if (local_res10[0] !=
      (NativeObject__ImagingEngine_ColorTemperatureEffect_Base_RefCountBase *)0x0) {
    (**(code **)(*(longlong *)local_res10[0]->pad_0x0 + 0x10))((void *)(local_res10[0]->pad_0x0));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffect__EnsureBaseEffectData
// Address: 18005c6d0   Size: 491 bytes
// Mangled: ?EnsureBaseEffectData@ColorTemperatureEffect@ImagingEngine@@IEBAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine__ColorTemperatureEffect__EnsureBaseEffectData(void)const
   __ptr64 */

void __thiscall
ImagingEngine__ColorTemperatureEffect__EnsureBaseEffectData(ColorTemperatureEffect *self)

{
  PointF *pPVar1;
  ChannelIndex CVar2;
  float fVar3;
  float fVar4;
  undefined1 auStackY_a8[32];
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
  if (*(char *)&self->field_0x38 == '\0') {
    if ((*(float *)&self->field_0x28 == *(float *)((longlong)&self->field_0x28 + 4)) &&
       (*(float *)&self->field_0x20 == *(float *)((longlong)&self->field_0x20 + 4))) {
      local_68[0] = 1.0;
      local_68[1] = 1.0;
      ColorExposureEffect__SetWhitePoint
                ((ColorExposureEffect *)self->field_0x18,0,(PointF *)local_68);
      ColorExposureEffect__SetWhitePoint
                ((ColorExposureEffect *)self->field_0x18,1,(PointF *)local_68);
      ColorExposureEffect__SetWhitePoint
                ((ColorExposureEffect *)self->field_0x18,2,(PointF *)local_68);
    }
    else {
      EnsureColorConverterObject(self);
      local_68[3] = 0.0;
      local_68[5] = 0.0;
      local_68[0] = 0.0;
      local_68[2] = 0.0;
      local_68[4] = 0.0;
      local_68[6] = 0.0;
      fVar3 = (float)_o_powf(2.0f,*(float *)&self->field_0x28);
      fVar4 = (float)_o_powf(2.0f,*(float *)((longlong)&self->field_0x28 + 4));
      ColorConverter__YTTToRGB
                ((ColorConverter *)self->field_0x30,0.4,*(float *)((longlong)&self->field_0x20 + 4),
                 fVar4,local_68 + 3,local_68 + 5,local_68);
      ColorConverter__YTTToRGB
                ((ColorConverter *)self->field_0x30,0.4,*(float *)&self->field_0x20,fVar3,
                 local_68 + 2,local_68 + 4,local_68 + 6);
      local_38 = local_68[2];
      local_34 = local_68[3];
      local_30 = local_68[4];
      local_2c = local_68[5];
      local_28 = local_68[6];
      local_24 = local_68[0];
      pPVar1 = (PointF *)&local_38;
      do {
        ColorExposureEffect__SetWhitePoint((ColorExposureEffect *)self->field_0x18,CVar2,pPVar1);
        CVar2 = CVar2 + 1;
        pPVar1 = pPVar1 + 8;
      } while ((int)CVar2 < 3);
    }
    *(undefined1 *)&self->field_0x38 = 1;
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffect__EnsureColorConverterObject
// Address: 18005c8c4   Size: 103 bytes
// Mangled: ?EnsureColorConverterObject@ColorTemperatureEffect@ImagingEngine@@AEBAXXZ
// ==========================================================================
/* private: void __cdecl
   ImagingEngine__ColorTemperatureEffect__EnsureColorConverterObject(void)const __ptr64 */

void __thiscall
ImagingEngine__ColorTemperatureEffect__EnsureColorConverterObject(ColorTemperatureEffect *self)

{
  void *pvVar1;
  ColorConverter *this_00;
  void *pvVar2;
  
  if (self->field_0x30 == 0) {
    this_00 = BasePrivate__New(0x90,true);
    if (this_00 == (ColorConverter *)0x0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)ColorConverter__ColorConverter(this_00);
    }
    pvVar1 = (void *)self->field_0x30;
    if (pvVar1 != pvVar2) {
      if (pvVar1 != (void *)0x0) {
        operator_delete__(pvVar1,0x90);
      }
      self->field_0x30 = pvVar2;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffect__IsValidTemperature
// Address: 18005cd6c   Size: 28 bytes
// Mangled: ?IsValidTemperature@ColorTemperatureEffect@ImagingEngine@@SA_NM@Z
// ==========================================================================
/* public: static bool __cdecl ImagingEngine__ColorTemperatureEffect__IsValidTemperature(float) */

bool __cdecl ImagingEngine__ColorTemperatureEffect__IsValidTemperature(float param_1)

{
  if ((1500.0 <= param_1) && (param_1 <= 15000.0)) {
    return true;
  }
  return false;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffect__SetCameraSettingsColorTemperature
// Address: 18005cf58   Size: 162 bytes
// Mangled: ?SetCameraSettingsColorTemperature@ColorTemperatureEffect@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl
   ImagingEngine__ColorTemperatureEffect__SetCameraSettingsColorTemperature(float) __ptr64 */

void __thiscall
ImagingEngine__ColorTemperatureEffect__SetCameraSettingsColorTemperature
          (ColorTemperatureEffect *self,float param_1)

{
  undefined8 *puVar1;
  undefined8 local_res8;
  long local_res10 [2];
  
  if (*(float *)((longlong)&self->field_0x20 + 4) != param_1) {
    VerifyTemperature(param_1);
    *(float *)((longlong)&self->field_0x20 + 4) = param_1;
    *(undefined1 *)&self->field_0x38 = 0;
    puVar1 = (undefined8 *)self->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res8 = 0;
      (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res8,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffect__SetCameraSettingsGreenTint
// Address: 18005d094   Size: 165 bytes
// Mangled: ?SetCameraSettingsGreenTint@ColorTemperatureEffect@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__ColorTemperatureEffect__SetCameraSettingsGreenTint(float)
   __ptr64 */

void __thiscall
ImagingEngine__ColorTemperatureEffect__SetCameraSettingsGreenTint
          (ColorTemperatureEffect *self,float param_1)

{
  undefined8 *puVar1;
  undefined8 local_res8;
  long local_res10 [6];
  
  if (*(float *)((longlong)&self->field_0x28 + 4) != param_1) {
    if (1e+06 < ABS(param_1)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    *(float *)((longlong)&self->field_0x28 + 4) = param_1;
    *(undefined1 *)&self->field_0x38 = 0;
    puVar1 = (undefined8 *)self->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res8 = 0;
      (*self->vftable->_o__purecall)
                (0x49742400,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res8,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffect__SetSceneColorTemperature
// Address: 18005d1e0   Size: 162 bytes
// Mangled: ?SetSceneColorTemperature@ColorTemperatureEffect@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__ColorTemperatureEffect__SetSceneColorTemperature(float)
   __ptr64 */

void __thiscall
ImagingEngine__ColorTemperatureEffect__SetSceneColorTemperature
          (ColorTemperatureEffect *self,float param_1)

{
  undefined8 *puVar1;
  undefined8 local_res8;
  long local_res10 [2];
  
  if (*(float *)&self->field_0x20 != param_1) {
    VerifyTemperature(param_1);
    *(float *)&self->field_0x20 = param_1;
    *(undefined1 *)&self->field_0x38 = 0;
    puVar1 = (undefined8 *)self->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res8 = 0;
      (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res8,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffect__SetSceneGreenTint
// Address: 18005d314   Size: 165 bytes
// Mangled: ?SetSceneGreenTint@ColorTemperatureEffect@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__ColorTemperatureEffect__SetSceneGreenTint(float) __ptr64 */

void __thiscall
ImagingEngine__ColorTemperatureEffect__SetSceneGreenTint(ColorTemperatureEffect *self,float param_1)

{
  undefined8 *puVar1;
  undefined8 local_res8;
  long local_res10 [6];
  
  if (*(float *)&self->field_0x28 != param_1) {
    if (1e+06 < ABS(param_1)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    *(float *)&self->field_0x28 = param_1;
    *(undefined1 *)&self->field_0x38 = 0;
    puVar1 = (undefined8 *)self->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res8 = 0;
      (*self->vftable->_o__purecall)
                (0x49742400,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res8,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorTemperatureEffect__VerifyTemperature
// Address: 18005d4dc   Size: 30 bytes
// Mangled: ?VerifyTemperature@ColorTemperatureEffect@ImagingEngine@@KAXM@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__ColorTemperatureEffect__VerifyTemperature(float) */

void __cdecl ImagingEngine__ColorTemperatureEffect__VerifyTemperature(float param_1)

{
  bool bVar1;
  
  bVar1 = IsValidTemperature(param_1);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  return;
}

