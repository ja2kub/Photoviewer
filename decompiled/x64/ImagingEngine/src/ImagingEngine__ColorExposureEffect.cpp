// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorExposureEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorExposureEffect::SetBlackPoint
// Address: 18005bb40   Size: 186 bytes
// Mangled: ?SetBlackPoint@ColorExposureEffect@ImagingEngine@@QEAAXW4ChannelIndex@API@@AEBUPointF@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::ColorExposureEffect::SetBlackPoint(enum
   API::ChannelIndex,struct API::PointF const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ColorExposureEffect::SetBlackPoint
          (ColorExposureEffect *this,ChannelIndex param_1,PointF *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 local_res8;
  long local_res10 [2];
  
  VerifyChannel(param_1);
  bVar2 = operator!=((PointF *)(&this->field_0x20 + (int)param_1),param_2);
  if (bVar2) {
    CurveEffect::VerifyX(*(float *)param_2);
    (&this->field_0x20)[(int)param_1] = *(undefined8 *)param_2;
    *(undefined1 *)&this->field_0x50 = 0;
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
// ImagingEngine::ColorExposureEffect::SetWhitePoint
// Address: 18005be00   Size: 223 bytes
// Mangled: ?SetWhitePoint@ColorExposureEffect@ImagingEngine@@QEAAXW4ChannelIndex@API@@AEBUPointF@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::ColorExposureEffect::SetWhitePoint(enum
   API::ChannelIndex,struct API::PointF const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ColorExposureEffect::SetWhitePoint
          (ColorExposureEffect *this,ChannelIndex param_1,PointF *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined8 local_res8;
  long local_res10 [2];
  
  VerifyChannel(param_1);
  bVar2 = operator!=((PointF *)(&this->field_0x38 + (int)param_1),param_2);
  if (bVar2) {
    if ((*(float *)param_2 < 0.0) || (*(float *)(param_2 + 4) < 0.0)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    (&this->field_0x38)[(int)param_1] = *(undefined8 *)param_2;
    *(undefined1 *)&this->field_0x50 = 0;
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
// ImagingEngine::ColorExposureEffect::VerifyChannel
// Address: 18005bf44   Size: 26 bytes
// Mangled: ?VerifyChannel@ColorExposureEffect@ImagingEngine@@KAXW4ChannelIndex@API@@@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine::ColorExposureEffect::VerifyChannel(enum
   API::ChannelIndex) */

void __cdecl ImagingEngine::ColorExposureEffect::VerifyChannel(ChannelIndex param_1)

{
  if (2 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffect::`scalar_deleting_destructor'
// Address: 180066720   Size: 62 bytes
// Mangled: ??_GColorExposureEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ColorExposureEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ColorExposureEffect::_scalar_deleting_destructor_
          (ColorExposureEffect *this,uint param_1)

{
  this->vftable = (ColorExposureEffect_vtbl *)&_vftable_;
  HardwareEffectT<ImagingEngine::CurveSourceEffect>::
  ~HardwareEffectT<ImagingEngine::CurveSourceEffect>
            ((HardwareEffectT<ImagingEngine::CurveSourceEffect> *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x58);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffect::CopyParameters
// Address: 180066840   Size: 133 bytes
// Mangled: ?CopyParameters@ColorExposureEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::ColorExposureEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ColorExposureEffect::CopyParameters(ColorExposureEffect *this,IEffectNative *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  long local_res8 [2];
  undefined8 local_res10 [3];
  
  uVar6 = *(undefined8 *)(param_1 + 0x28);
  this->field_0x20 = *(undefined8 *)(param_1 + 0x20);
  this->field_0x28 = uVar6;
  uVar2 = *(undefined4 *)(param_1 + 0x34);
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  uVar4 = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)&this->field_0x30 = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((longlong)&this->field_0x30 + 4) = uVar2;
  *(undefined4 *)&this->field_0x38 = uVar3;
  *(undefined4 *)((longlong)&this->field_0x38 + 4) = uVar4;
  uVar2 = *(undefined4 *)(param_1 + 0x40);
  uVar3 = *(undefined4 *)(param_1 + 0x44);
  uVar4 = *(undefined4 *)(param_1 + 0x48);
  uVar5 = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)&this->field_0x40 = uVar2;
  *(undefined4 *)((longlong)&this->field_0x40 + 4) = uVar3;
  *(undefined4 *)&this->field_0x48 = uVar4;
  *(undefined4 *)((longlong)&this->field_0x48 + 4) = uVar5;
  *(undefined1 *)&this->field_0x50 = 0;
  puVar1 = (undefined8 *)this->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10[0] = 0;
    (*this->vftable->_o__purecall)(uVar2,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res10);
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
// ImagingEngine::ColorExposureEffect::Create
// Address: 1800668ec   Size: 101 bytes
// Mangled: ?Create@ColorExposureEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::ColorExposureEffect::Create(class
   ImagingEngine::ColorExposureEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::ColorExposureEffect::Create(ColorExposureEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *local_res10 [3];
  
  local_res10[0] = BasePrivate::New(0x70,true);
  pCVar1 = (ColorManagementEffect *)0x0;
  if (local_res10[0] != (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *)0x0)
  {
    pCVar1 = (ColorManagementEffect *)
             NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>::
             NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase>(local_res10[0]);
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_res10,pCVar1);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)local_res10,(VertexBuffer **)param_1);
  if (local_res10[0] != (NativeObject<ImagingEngine::ColorExposureEffect,Base::RefCountBase> *)0x0)
  {
    (**(code **)(*(longlong *)local_res10[0]->pad_0x0 + 0x10))();
  }
  return;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffect::EnsureBaseEffectData
// Address: 18006697c   Size: 817 bytes
// Mangled: ?EnsureBaseEffectData@ColorExposureEffect@ImagingEngine@@IEBAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine::ColorExposureEffect::EnsureBaseEffectData(void)const
   __ptr64 */

void __thiscall ImagingEngine::ColorExposureEffect::EnsureBaseEffectData(ColorExposureEffect *this)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  longlong lVar4;
  float *pfVar5;
  ChannelIndex CVar6;
  float *pfVar7;
  int iVar8;
  float *pfVar9;
  double dVar10;
  undefined1 auStackY_cf8 [32];
  double local_cb8;
  double local_cb0;
  double local_ca8;
  ColorExposureModel local_ca0;
  double local_c68;
  double local_c60;
  double local_c58 [2];
  float local_c48 [256];
  float local_848 [256];
  float local_448 [256];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_cf8;
  CVar6 = 0;
  if (*(char *)&this->field_0x50 == '\0') {
    pfVar7 = (float *)((longlong)&this->field_0x38 + 4);
    lVar4 = 0;
    pfVar2 = pfVar7;
LAB_1800669cf:
    if (lVar4 < 3) {
      if ((pfVar2[-1] == *pfVar2) && (pfVar2[-7] == pfVar2[-6])) goto code_r0x0001800669f2;
      local_ca0.pad_0x0 = (undefined1  [8])0x4045000000000000;
      local_ca0.field_0x8 = 0x4077c00000000000;
      local_ca0.field_0x30 = 0x3ff0000000000000;
      local_ca0.field_0x20 = 0;
      local_ca0.field_0x28 = 0;
      local_ca0.field_0x10 = 0x408adc30c30c30c3;
      local_ca0.field_0x18 = 0;
      Curves::ColorExposureModel::SetMappingPoints
                (&local_ca0,(double)*(float *)&this->field_0x38,(double)*(float *)&this->field_0x40,
                 (double)*(float *)&this->field_0x48,(double)*pfVar7,
                 (double)*(float *)((longlong)&this->field_0x40 + 4),
                 (double)*(float *)((longlong)&this->field_0x48 + 4));
      iVar8 = 0;
      pfVar2 = local_848;
      do {
        local_cb8 = 0.0;
        dVar10 = (double)iVar8 / 255.0;
        local_cb0 = 0.0;
        local_ca8 = 0.0;
        Curves::ColorExposureModel::MapColor
                  (&local_ca0,dVar10,dVar10,dVar10,&local_cb8,&local_cb0,&local_ca8,0);
        iVar8 = iVar8 + 1;
        pfVar2[-0x100] = (float)local_cb8;
        *pfVar2 = (float)local_cb0;
        pfVar2[0x100] = (float)local_ca8;
        pfVar2 = pfVar2 + 1;
      } while (iVar8 < 0x100);
      Curves::ColorExposureModel::MapColor
                (&local_ca0,(double)*(float *)&this->field_0x20,(double)*(float *)&this->field_0x28,
                 (double)*(float *)&this->field_0x30,&local_c68,&local_c60,local_c58,1);
      pfVar2 = local_c48;
      pfVar9 = local_c48;
      pfVar5 = (float *)((longlong)&this->field_0x20 + 4);
      do {
        if ((pfVar5[-1] != 0.0) || (*pfVar5 != 0.0)) {
          dVar10 = *(double *)((longlong)pfVar5 + (longlong)&local_ca0 + (0x14 - (longlong)this)) -
                   (double)pfVar5[6];
          if (dVar10 == 0.0) {
            dVar10 = 1.1754943508222875e-38;
          }
          fVar1 = *pfVar7;
          lVar4 = 0x80;
          dVar10 = (double)(*pfVar5 - pfVar5[6]) / dVar10;
          pfVar3 = pfVar2;
          do {
            *(ulonglong *)pfVar3 =
                 CONCAT44((float)((double)((float)((ulonglong)*(undefined8 *)pfVar3 >> 0x20) - fVar1
                                          ) * dVar10 + (double)fVar1),
                          (float)((double)((float)*(undefined8 *)pfVar3 - fVar1) * dVar10 +
                                 (double)fVar1));
            pfVar3 = pfVar3 + 2;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
        }
        CurveEffect::SetEqualDistanceCurvePoints((CurveEffect *)this->field_0x18,CVar6,pfVar9,0x100)
        ;
        CVar6 = CVar6 + 1;
        pfVar9 = pfVar9 + 0x100;
        pfVar2 = pfVar2 + 0x100;
        pfVar5 = pfVar5 + 2;
        pfVar7 = pfVar7 + 2;
      } while ((int)CVar6 < 3);
    }
    else {
      CurveEffect::SetCurve((CurveEffect *)this->field_0x18,0,(PointF *)0x0,0);
      CurveEffect::SetCurve((CurveEffect *)this->field_0x18,1,(PointF *)0x0,0);
      CurveEffect::SetCurve((CurveEffect *)this->field_0x18,2,(PointF *)0x0,0);
    }
    *(undefined1 *)&this->field_0x50 = 1;
  }
  return;
code_r0x0001800669f2:
  lVar4 = lVar4 + 1;
  pfVar2 = pfVar2 + 2;
  goto LAB_1800669cf;
}

