// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ContrastEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::ContrastEffect::`vector_deleting_destructor'
// Address: 18005a2a0   Size: 62 bytes
// Mangled: ??_EContrastEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ContrastEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ContrastEffect::_vector_deleting_destructor_(ContrastEffect *this,uint param_1)

{
  this->vftable = (ContrastEffect_vtbl *)&_vftable_;
  HardwareEffectT<ImagingEngine::CurveSourceEffect>::
  ~HardwareEffectT<ImagingEngine::CurveSourceEffect>
            ((HardwareEffectT<ImagingEngine::CurveSourceEffect> *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ContrastEffect::CopyParameters
// Address: 18005a3b0   Size: 137 bytes
// Mangled: ?CopyParameters@ContrastEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::ContrastEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ContrastEffect::CopyParameters(ContrastEffect *this,IEffectNative *param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  longlong lVar3;
  long local_res8 [2];
  undefined8 local_res10 [3];
  
  puVar2 = (undefined4 *)&this->field_0x20;
  lVar3 = 4;
  do {
    *puVar2 = *(undefined4 *)(((longlong)param_1 - (longlong)this) + (longlong)puVar2);
    puVar2 = puVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  *(undefined4 *)&this->field_0x30 = 0;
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
// ImagingEngine::ContrastEffect::Create
// Address: 18005a448   Size: 101 bytes
// Mangled: ?Create@ContrastEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::ContrastEffect::Create(class
   ImagingEngine::ContrastEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::ContrastEffect::Create(ContrastEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *local_res10 [3];
  
  local_res10[0] = BasePrivate::New(0x50,true);
  pCVar1 = (ColorManagementEffect *)0x0;
  if (local_res10[0] != (NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *)0x0) {
    pCVar1 = (ColorManagementEffect *)
             NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>::
             NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase>(local_res10[0]);
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_res10,pCVar1);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)local_res10,(VertexBuffer **)param_1);
  if (local_res10[0] != (NativeObject<ImagingEngine::ContrastEffect,Base::RefCountBase> *)0x0) {
    (**(code **)(*(longlong *)local_res10[0]->pad_0x0 + 0x10))();
  }
  return;
}

// ==========================================================================
// ImagingEngine::ContrastEffect::EnsureBaseEffectData
// Address: 18005a4b4   Size: 647 bytes
// Mangled: ?EnsureBaseEffectData@ContrastEffect@ImagingEngine@@IEBAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine::ContrastEffect::EnsureBaseEffectData(void)const __ptr64 */

void __thiscall ImagingEngine::ContrastEffect::EnsureBaseEffectData(ContrastEffect *this)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  ChannelIndex CVar6;
  float *pfVar7;
  ulonglong uVar8;
  double *pdVar9;
  char *pcVar10;
  float fVar11;
  undefined1 auStack_cb8 [32];
  CubicSpline local_c98;
  double local_c68 [128];
  double local_868 [127];
  float local_46c;
  ulonglong local_68;
  
  local_68 = __security_cookie ^ (ulonglong)auStack_cb8;
  CVar6 = 0;
  pcVar10 = (char *)&this->field_0x30;
  pfVar7 = (float *)&this->field_0x20;
  do {
    if (*pcVar10 == '\0') {
      if (*pfVar7 == 0.0) {
        CurveEffect::SetCurve((CurveEffect *)this->field_0x18,CVar6,(PointF *)0x0,0);
      }
      else {
        local_c98.pad_0x0 = (undefined1  [8])0x0;
        local_c98.field_0x8 = 0;
        local_c98.pad_0x10._0_8_ = 0;
        local_c98.pad_0x10._8_4_ = 0;
        local_c98.field_0x20._0_2_ = 0;
        Curves::CubicSpline::AddPoint(&local_c98,0.0,0.0);
        fVar11 = ABS(*pfVar7) * 0.25;
        if (0.24999988 <= fVar11) {
          fVar11 = 0.24999988;
        }
        Curves::CubicSpline::AddPoint(&local_c98,(double)(fVar11 + 0.25),0.25);
        Curves::CubicSpline::AddPoint(&local_c98,(double)(0.75 - fVar11),0.75);
        Curves::CubicSpline::AddPoint(&local_c98,1.0,1.0);
        Curves::CubicSpline::GenerateNormalizedMap(&local_c98,local_868);
        lVar2 = 0;
        do {
          *(ulonglong *)((longlong)local_c68 + lVar2 * 4) =
               CONCAT44((float)local_868[lVar2 + 1],(float)local_868[lVar2]);
          lVar2 = lVar2 + 2;
        } while (lVar2 < 0x100);
        if (*pfVar7 < 0.0) {
          InvertCurve((float *)local_c68,0x100,(float *)local_868,0x100);
          uVar3 = 0;
          uVar5 = 0;
          uVar8 = 0xff;
          pdVar9 = local_c68;
          do {
            if (*(float *)pdVar9 <= 0.0) {
              uVar3 = uVar5;
            }
            uVar5 = uVar5 + 1;
            uVar1 = uVar5;
            if (1.0 < *(float *)pdVar9 || *(float *)pdVar9 == 1.0) {
              uVar1 = (uint)uVar8;
            }
            uVar8 = (ulonglong)(int)uVar1;
            pdVar9 = (double *)((longlong)pdVar9 + 4);
          } while (uVar5 < 0x100);
          local_868[0]._0_4_ = (float)(int)uVar3 / 255.0;
          uVar4 = 0xff;
          if (uVar8 < 0xff) {
            uVar4 = uVar8;
          }
          local_46c = (float)uVar4 / 255.0;
          pdVar9 = local_868;
        }
        else {
          pdVar9 = local_c68;
        }
        CurveEffect::SetEqualDistanceCurvePoints
                  ((CurveEffect *)this->field_0x18,CVar6,(float *)pdVar9,0x100);
        ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
        ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
                  ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)&local_c98);
      }
      *pcVar10 = '\x01';
    }
    CVar6 = CVar6 + 1;
    pfVar7 = pfVar7 + 1;
    pcVar10 = pcVar10 + 1;
  } while ((int)CVar6 < 4);
  return;
}

// ==========================================================================
// ImagingEngine::ContrastEffect::SetContrast
// Address: 18005ad78   Size: 188 bytes
// Mangled: ?SetContrast@ContrastEffect@ImagingEngine@@QEAAXMMMM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::ContrastEffect::SetContrast(float,float,float,float) __ptr64
    */

void __thiscall
ImagingEngine::ContrastEffect::SetContrast
          (ContrastEffect *this,float param_1,float param_2,float param_3,float param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  char cVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  long local_18 [2];
  undefined8 local_10;
  
  iVar3 = 0;
  bVar2 = SetContrastInternal(this,0,param_1);
  uVar5 = (ulonglong)bVar2;
  uVar6 = (ulonglong)(iVar3 + 1);
  bVar2 = SetContrastInternal(this,iVar3 + 1,param_2);
  iVar3 = (int)uVar6;
  if (bVar2) {
    uVar5 = uVar6;
  }
  cVar4 = (char)uVar5;
  bVar2 = SetContrastInternal(this,iVar3 + 1,param_3);
  if (bVar2) {
    cVar4 = (char)iVar3;
  }
  bVar2 = SetContrastInternal(this,iVar3 + 2,param_4);
  if (((bVar2) || (cVar4 != '\0')) &&
     (puVar1 = (undefined8 *)this->field_0x10, puVar1 != (undefined8 *)0x0)) {
    local_10 = 0;
    (*this->vftable->_o__purecall)();
    local_18[0] = 0;
    (**(code **)*puVar1)(puVar1,local_10,local_18);
    if (local_18[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(local_18[0]);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_10);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ContrastEffect::SetContrastInternal
// Address: 18005af58   Size: 33 bytes
// Mangled: ?SetContrastInternal@ContrastEffect@ImagingEngine@@IEAA_NW4ChannelIndex@API@@M@Z
// ==========================================================================
/* protected: bool __cdecl ImagingEngine::ContrastEffect::SetContrastInternal(enum
   API::ChannelIndex,float) __ptr64 */

bool __thiscall
ImagingEngine::ContrastEffect::SetContrastInternal
          (ContrastEffect *this,ChannelIndex param_1,float param_2)

{
  longlong lVar1;
  
  lVar1 = (longlong)(int)param_1;
  if (*(float *)(this->pad_0x28 + lVar1 * 4 + -8) == param_2) {
    return false;
  }
  *(float *)(this->pad_0x28 + lVar1 * 4 + -8) = param_2;
  this->pad_0x28[lVar1 + 8] = 0;
  return true;
}

