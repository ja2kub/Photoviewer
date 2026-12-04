// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RedEyeMaskEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8_const_>
// Address: 180075790   Size: 301 bytes
// Mangled: ??$ProcessPixels@UPixelARGB8@ImagingEngine@@$$CBU12@@RedEyeMaskEffect@ImagingEngine@@CAXPEAUPixelARGB8@1@HPEBU21@HAEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine::RedEyeMaskEffect::ProcessPixels<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8 const >(struct
   ImagingEngine::PixelARGB8 * __ptr64,int,struct ImagingEngine::PixelARGB8 const *
   __ptr64,int,struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const & __ptr64) */

void __cdecl
ImagingEngine::RedEyeMaskEffect::
ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8_const_>
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
          SizeT<ImagingEngine::IntegerTypes> *param_5)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  float fVar9;
  
  iVar3 = 0;
  if (0 < *(int *)(param_5 + 4)) {
    iVar1 = *(int *)param_5;
    iVar5 = 0;
    iVar6 = 0;
    do {
      iVar7 = 0;
      if (0 < iVar1) {
        pPVar4 = param_1 + (longlong)iVar6 * 4 + 3;
        do {
          if (*pPVar4 == (PixelARGB8)0x0) {
            uVar2 = (uint)(byte)pPVar4[(longlong)
                                       (param_3 +
                                       (((longlong)iVar5 - (longlong)iVar6) * 4 - (longlong)param_1)
                                       )];
          }
          else {
            fVar9 = (1.0 - (float)(&DAT_18019c0e0)
                                  [(byte)pPVar4[(longlong)
                                                (param_3 +
                                                (((longlong)iVar5 - (longlong)iVar6) * 4 -
                                                (longlong)param_1))]]) *
                    (float)(&DAT_18019c0e0)[(byte)*pPVar4] +
                    (float)(&DAT_18019c0e0)
                           [(byte)pPVar4[(longlong)
                                         (param_3 +
                                         (((longlong)iVar5 - (longlong)iVar6) * 4 -
                                         (longlong)param_1))]];
            dVar8 = (double)_o_floor((double)(fVar9 * 255.0) + 0.5);
            uVar2 = (uint)dVar8;
            if ((uVar2 & 0xffffff00) != 0) {
              uVar2 = (uint)(byte)((fVar9 <= 0.0) - 1);
            }
          }
          *pPVar4 = SUB41(uVar2,0);
          iVar7 = iVar7 + 1;
          iVar1 = *(int *)param_5;
          pPVar4 = pPVar4 + 4;
        } while (iVar7 < iVar1);
      }
      iVar6 = iVar6 + param_2;
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + param_4;
    } while (iVar3 < *(int *)(param_5 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::~RedEyeMaskEffect
// Address: 1800759e8   Size: 44 bytes
// Mangled: ??1RedEyeMaskEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::RedEyeMaskEffect::~RedEyeMaskEffect(void) __ptr64 */

void __thiscall ImagingEngine::RedEyeMaskEffect::~RedEyeMaskEffect(RedEyeMaskEffect *this)

{
  this->vftable = (RedEyeMaskEffect_vtbl *)&_vftable_;
  ATL::
  CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
  ::
  ~CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
            ((CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
              *)&this->field_0x18);
  this->vftable = (RedEyeMaskEffect_vtbl *)&Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::`vector_deleting_destructor'
// Address: 180075b70   Size: 52 bytes
// Mangled: ??_ERedEyeMaskEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::RedEyeMaskEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::RedEyeMaskEffect::_vector_deleting_destructor_(RedEyeMaskEffect *this,uint param_1)

{
  ~RedEyeMaskEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::AppendEyesData
// Address: 180075be8   Size: 205 bytes
// Mangled: ?AppendEyesData@RedEyeMaskEffect@ImagingEngine@@QEAAXPEBUEyeData@IRedEyeLayer@API@@PEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::RedEyeMaskEffect::AppendEyesData(struct
   API::IRedEyeLayer::EyeData const * __ptr64,class ImagingEngine::ImageBuffer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::RedEyeMaskEffect::AppendEyesData
          (RedEyeMaskEffect *this,EyeData *param_1,ImageBuffer *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  longlong lVar7;
  long local_res8 [2];
  undefined8 local_res10;
  
  uVar3 = this->field_0x20;
  puVar5 = &this->field_0x18;
  ATL::
  CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
  ::SetCount((CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
              *)puVar5,(ulonglong)((int)uVar3 + 1),(int)param_2);
  uVar6 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  lVar7 = (uVar3 & 0xffffffff) * 0x20;
  lVar4 = *puVar5;
  puVar1 = (undefined8 *)(lVar4 + lVar7);
  *puVar1 = *(undefined8 *)param_1;
  puVar1[1] = uVar6;
  *(undefined8 *)(lVar4 + 0x10 + lVar7) = uVar2;
  Base::PtrRef<ImagingEngine::Shader>::operator=
            ((PtrRef<ImagingEngine::Shader> *)(lVar7 + *puVar5 + 0x18),(Shader *)param_2);
  puVar5 = (undefined8 *)this->field_0x10;
  if (puVar5 != (undefined8 *)0x0) {
    local_res10 = 0;
    (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar5)(puVar5,local_res10,local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(local_res8[0]);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::Clone
// Address: 180075df0   Size: 39 bytes
// Mangled: ?Clone@RedEyeMaskEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::RedEyeMaskEffect::Clone(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::RedEyeMaskEffect::Clone(RedEyeMaskEffect *this,IEffectNative **param_1)

{
  RedEyeMaskEffect *local_res10 [3];
  
  local_res10[0] = (RedEyeMaskEffect *)0x0;
  Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::CopyParameters
// Address: 180075e20   Size: 132 bytes
// Mangled: ?CopyParameters@RedEyeMaskEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::RedEyeMaskEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::RedEyeMaskEffect::CopyParameters(RedEyeMaskEffect *this,IEffectNative *param_1)

{
  EyeData *pEVar1;
  uint uVar2;
  ulonglong uVar3;
  int in_R8D;
  
  if (*(int *)&this->field_0x20 == *(int *)(param_1 + 0x20)) {
    uVar3 = 0;
    if (*(int *)(param_1 + 0x20) != 0) {
      do {
        pEVar1 = (EyeData *)(uVar3 * 0x20 + *(longlong *)(param_1 + 0x18));
        SetEyesData(this,pEVar1,*(ImageBuffer **)(pEVar1 + 0x18),(uint)uVar3);
        uVar2 = (uint)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
      } while (uVar2 < *(uint *)(param_1 + 0x20));
    }
  }
  else {
    ATL::
    CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
    ::SetCount((CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
                *)&this->field_0x18,0,in_R8D);
    uVar3 = 0;
    if (*(int *)(param_1 + 0x20) != 0) {
      do {
        pEVar1 = (EyeData *)(uVar3 * 0x20 + *(longlong *)(param_1 + 0x18));
        AppendEyesData(this,pEVar1,*(ImageBuffer **)(pEVar1 + 0x18));
        uVar2 = (int)uVar3 + 1;
        uVar3 = (ulonglong)uVar2;
      } while (uVar2 < *(uint *)(param_1 + 0x20));
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::Create
// Address: 180075eac   Size: 171 bytes
// Mangled: ?Create@RedEyeMaskEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::RedEyeMaskEffect::Create(class
   ImagingEngine::RedEyeMaskEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::RedEyeMaskEffect::Create(RedEyeMaskEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate::New(0x50,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    *(undefined4 *)&local_res8->field_0x8 = 0;
    local_res8->field_0x10 = 0;
    local_res8->field_0x18 = 0;
    local_res8->field_0x20 = 0;
    local_res8->field_0x28 = 0;
    *(undefined4 *)local_res8->pad_0x30 = 0;
    *(undefined4 *)&local_res8->field_0x8 = 0;
    *(undefined4 *)(local_res8->pad_0x30 + 0x10) = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 0x18) = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__RedEyeMaskEffect__;
    *(undefined ***)(local_res8->pad_0x30 + 8) =
         &NativeObject<ImagingEngine::RedEyeMaskEffect,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,local_res8);
  pCVar1 = local_res8;
  *param_1 = (RedEyeMaskEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::FindClosestEye
// Address: 180075f60   Size: 150 bytes
// Mangled: ?FindClosestEye@RedEyeMaskEffect@ImagingEngine@@QEBAXPEBUPointF@API@@PEAIPEAM@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RedEyeMaskEffect::FindClosestEye(struct API::PointF const *
   __ptr64,unsigned int * __ptr64,float * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::RedEyeMaskEffect::FindClosestEye
          (RedEyeMaskEffect *this,PointF *param_1,uint *param_2,float *param_3)

{
  uint uVar1;
  uint uVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  
  if (*(uint *)&this->field_0x20 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafbfa);
  }
  fVar5 = 3.4028235e+38;
  uVar1 = 0xffffffff;
  pfVar3 = (float *)this->field_0x18;
  uVar2 = 0;
  do {
    fVar4 = (pfVar3[1] - *(float *)(param_1 + 4)) * (pfVar3[1] - *(float *)(param_1 + 4)) +
            (*pfVar3 - *(float *)param_1) * (*pfVar3 - *(float *)param_1);
    if (fVar4 < fVar5) {
      uVar1 = uVar2;
      fVar5 = fVar4;
    }
    uVar2 = uVar2 + 1;
    pfVar3 = pfVar3 + 8;
  } while (uVar2 < *(uint *)&this->field_0x20);
  *param_2 = uVar1;
  if (param_3 != (float *)0x0) {
    fVar5 = (float)sqrtf(fVar5);
    *param_3 = fVar5;
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::GetBoundingRect
// Address: 1800760ac   Size: 148 bytes
// Mangled: ?GetBoundingRect@RedEyeMaskEffect@ImagingEngine@@IEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEBU32@@Z
// ==========================================================================
/* protected: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::RedEyeMaskEffect::GetBoundingRect(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const * __ptr64)const __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::RedEyeMaskEffect::GetBoundingRect
          (RedEyeMaskEffect *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__,
          RectT<struct_ImagingEngine::IntegerTypes> *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  tagRECT local_18;
  
  *(undefined4 *)((longlong)&__return_storage_ptr__->field_0x8 + 4) = 0;
  *(undefined4 *)&__return_storage_ptr__->field_0x8 = 0;
  *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 4) = 0;
  *(undefined4 *)__return_storage_ptr__->pad_0x0 = 0;
  if (*(int *)&this->field_0x20 != 0) {
    uVar1 = (ulonglong)*(uint *)&this->field_0x20;
    lVar2 = 0;
    do {
      GetBoundingRect((RectT<ImagingEngine::IntegerTypes> *)&local_18,
                      (EyeDataInternalNative *)(this->field_0x18 + lVar2));
      if (param_1 != (RectT<struct_ImagingEngine::IntegerTypes> *)0x0) {
        RectT<ImagingEngine::IntegerTypes>::Intersect
                  ((RectT<ImagingEngine::IntegerTypes> *)&local_18,(tagRECT *)param_1);
      }
      RectT<ImagingEngine::IntegerTypes>::Union(__return_storage_ptr__,&local_18);
      lVar2 = lVar2 + 0x20;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::GetBoundingRect
// Address: 180076148   Size: 55 bytes
// Mangled: ?GetBoundingRect@RedEyeMaskEffect@ImagingEngine@@KA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBUEyeDataInternalNative@2@@Z
// ==========================================================================
/* protected: static struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::RedEyeMaskEffect::GetBoundingRect(struct ImagingEngine::EyeDataInternalNative
   const & __ptr64) */

RectT<ImagingEngine::IntegerTypes> * __cdecl
ImagingEngine::RedEyeMaskEffect::GetBoundingRect
          (RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__,EyeDataInternalNative *param_1
          )

{
  longlong lVar1;
  undefined8 uVar2;
  bool bVar3;
  
  bVar3 = IsEmpty(param_1);
  if (bVar3) {
    __return_storage_ptr__->field_0x8 = 0;
    *(undefined8 *)__return_storage_ptr__->pad_0x0 = 0;
  }
  else {
    lVar1 = *(longlong *)(param_1->field_0x18 + 8);
    uVar2 = *(undefined8 *)(lVar1 + 0x14);
    *(undefined8 *)__return_storage_ptr__->pad_0x0 = *(undefined8 *)(lVar1 + 0xc);
    __return_storage_ptr__->field_0x8 = uVar2;
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::GetBounds
// Address: 180076190   Size: 83 bytes
// Mangled: ?GetBounds@RedEyeMaskEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::RedEyeMaskEffect::GetBounds(class
   ImagingEngine::BufferSource const * __ptr64,enum API::BoundsType,struct
   ImagingEngine::Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::RedEyeMaskEffect::GetBounds
          (RedEyeMaskEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  undefined8 uVar1;
  RectT<ImagingEngine::IntegerTypes> *pRVar2;
  undefined8 *puVar3;
  undefined1 auStack_68 [32];
  RectT<ImagingEngine::IntegerTypes> local_48;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  pRVar2 = GetBoundingRect(this,&local_48,(RectT<struct_ImagingEngine::IntegerTypes> *)0x0);
  puVar3 = (undefined8 *)Quadrilateral::Quadrilateral(&local_38,pRVar2);
  uVar1 = puVar3[1];
  *(undefined8 *)param_3->pad_0x0 = *puVar3;
  param_3->field_0x8 = uVar1;
  uVar1 = puVar3[3];
  param_3->field_0x10 = puVar3[2];
  param_3->field_0x18 = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::GetEyesData
// Address: 1800762b8   Size: 77 bytes
// Mangled: ?GetEyesData@RedEyeMaskEffect@ImagingEngine@@QEBAXPEAUEyeData@IRedEyeLayer@API@@PEAPEAVImageBuffer@2@I@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::RedEyeMaskEffect::GetEyesData(struct
   API::IRedEyeLayer::EyeData * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 *
   __ptr64,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine::RedEyeMaskEffect::GetEyesData
          (RedEyeMaskEffect *this,EyeData *param_1,ImageBuffer **param_2,uint param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  if (*(uint *)&this->field_0x20 <= param_3) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  lVar2 = this->field_0x18;
  lVar4 = (ulonglong)param_3 * 0x20;
  puVar1 = (undefined8 *)(lVar2 + lVar4);
  uVar3 = puVar1[1];
  *(undefined8 *)param_1 = *puVar1;
  *(undefined8 *)(param_1 + 8) = uVar3;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar2 + 0x10 + lVar4);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)(lVar4 + this->field_0x18 + 0x18),
             (VertexBuffer **)param_2);
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::GetTransformCapabilities
// Address: 180076410   Size: 4 bytes
// Mangled: ?GetTransformCapabilities@RedEyeMaskEffect@ImagingEngine@@UEAAXPEAK@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::RedEyeMaskEffect::GetTransformCapabilities(unsigned
   long * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::RedEyeMaskEffect::GetTransformCapabilities(RedEyeMaskEffect *this,ulong *param_1)

{
  *param_1 = 0;
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::HardwareRender
// Address: 180076500   Size: 45 bytes
// Mangled: ?HardwareRender@RedEyeMaskEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::RedEyeMaskEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::RedEyeMaskEffect::HardwareRender
          (RedEyeMaskEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  bVar1 = PreProcess(this,param_2,param_5,&local_18,param_6);
  return bVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::IsEmpty
// Address: 180076534   Size: 37 bytes
// Mangled: ?IsEmpty@RedEyeMaskEffect@ImagingEngine@@KA_NAEBUEyeDataInternalNative@2@@Z
// ==========================================================================
/* protected: static bool __cdecl ImagingEngine::RedEyeMaskEffect::IsEmpty(struct
   ImagingEngine::EyeDataInternalNative const & __ptr64) */

bool __cdecl ImagingEngine::RedEyeMaskEffect::IsEmpty(EyeDataInternalNative *param_1)

{
  bool bVar1;
  
  if ((((*(float *)(param_1->pad_0x0 + 8) <= 1.1920929e-07) ||
       (*(float *)(param_1->pad_0x0 + 0xc) <= 1.1920929e-07)) ||
      (*(float *)(param_1->pad_0x0 + 0x14) <= 1.1920929e-07)) ||
     (bVar1 = false, param_1->field_0x18 == 0)) {
    bVar1 = true;
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::PreProcess
// Address: 180076560   Size: 111 bytes
// Mangled: ?PreProcess@RedEyeMaskEffect@ImagingEngine@@AEAA_NAEBUViewContext@2@PEAUSourceContext@2@PEAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* private: bool __cdecl ImagingEngine::RedEyeMaskEffect::PreProcess(struct
   ImagingEngine::ViewContext const & __ptr64,struct ImagingEngine::SourceContext * __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::RedEyeMaskEffect::PreProcess
          (RedEyeMaskEffect *this,ViewContext *param_1,SourceContext *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,ImageBuffer **param_4)

{
  undefined8 uVar1;
  bool bVar2;
  RectT<ImagingEngine::IntegerTypes> *pRVar3;
  RectT<ImagingEngine::IntegerTypes> local_28;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  Quadrilateral::GetBoundingRect((Quadrilateral *)param_1,&local_28);
  pRVar3 = GetBoundingRect(this,&local_18,(RectT<struct_ImagingEngine::IntegerTypes> *)&local_28);
  uVar1 = pRVar3->field_0x8;
  *(undefined8 *)param_3->pad_0x0 = *(undefined8 *)pRVar3->pad_0x0;
  param_3->field_0x8 = uVar1;
  bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(param_3);
  if (!bVar2) {
    param_2->pad_0x0[0] = 1;
  }
  else {
    *param_4 = (ImageBuffer *)0x0;
  }
  return bVar2;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::RemoveLastEyesData
// Address: 1800767a8   Size: 139 bytes
// Mangled: ?RemoveLastEyesData@RedEyeMaskEffect@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::RedEyeMaskEffect::RemoveLastEyesData(void) __ptr64 */

void __thiscall ImagingEngine::RedEyeMaskEffect::RemoveLastEyesData(RedEyeMaskEffect *this)

{
  undefined8 *puVar1;
  int iVar2;
  int in_R8D;
  long local_res8 [2];
  undefined8 local_res10;
  
  iVar2 = (int)this->field_0x20;
  if (iVar2 != 0) {
    ATL::
    CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
    ::SetCount((CAtlArray<ImagingEngine::EyeDataInternalNative,ATL::CElementTraits<ImagingEngine::EyeDataInternalNative>_>
                *)&this->field_0x18,(ulonglong)(iVar2 - 1),in_R8D);
    puVar1 = (undefined8 *)this->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res10 = 0;
      (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
      local_res8[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res10,local_res8);
      if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res8[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res10);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::SetEyesData
// Address: 18007695c   Size: 235 bytes
// Mangled: ?SetEyesData@RedEyeMaskEffect@ImagingEngine@@QEAAXPEBUEyeData@IRedEyeLayer@API@@PEAVImageBuffer@2@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::RedEyeMaskEffect::SetEyesData(struct
   API::IRedEyeLayer::EyeData const * __ptr64,class ImagingEngine::ImageBuffer * __ptr64,unsigned
   int) __ptr64 */

void __thiscall
ImagingEngine::RedEyeMaskEffect::SetEyesData
          (RedEyeMaskEffect *this,EyeData *param_1,ImageBuffer *param_2,uint param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 local_res8;
  long local_res20 [2];
  
  if (*(uint *)&this->field_0x20 <= param_3) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  lVar6 = (ulonglong)param_3 * 0x20;
  lVar2 = this->field_0x18;
  lVar5 = *(longlong *)(lVar6 + lVar2) - *(longlong *)param_1;
  if ((lVar5 == 0) &&
     (lVar5 = *(longlong *)(lVar6 + 8 + lVar2) - *(longlong *)(param_1 + 8), lVar5 == 0)) {
    lVar5 = *(longlong *)(lVar6 + 0x10 + lVar2) - *(longlong *)(param_1 + 0x10);
  }
  if ((lVar5 != 0) || (*(ImageBuffer **)(lVar6 + 0x18 + lVar2) != param_2)) {
    uVar4 = *(undefined8 *)(param_1 + 8);
    uVar1 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(lVar6 + lVar2) = *(undefined8 *)param_1;
    ((undefined8 *)(lVar6 + lVar2))[1] = uVar4;
    *(undefined8 *)(lVar6 + 0x10 + lVar2) = uVar1;
    Base::PtrRef<ImagingEngine::Shader>::operator=
              ((PtrRef<ImagingEngine::Shader> *)(lVar6 + this->field_0x18 + 0x18),(Shader *)param_2)
    ;
    puVar3 = (undefined8 *)this->field_0x10;
    if (puVar3 != (undefined8 *)0x0) {
      local_res8 = 0;
      (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res20[0] = 0;
      (**(code **)*puVar3)(puVar3,local_res8,local_res20);
      if (local_res20[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res20[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeMaskEffect::SoftwareRender
// Address: 180076b20   Size: 427 bytes
// Mangled: ?SoftwareRender@RedEyeMaskEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::RedEyeMaskEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::RedEyeMaskEffect::SoftwareRender
          (RedEyeMaskEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  SystemImageWriter *pSVar1;
  ImageBuffer *this_00;
  SystemImageReader *pSVar2;
  bool bVar3;
  EyeDataInternalNative *pEVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 local_78;
  ImageBuffer *local_70;
  SystemImageReader *local_68;
  undefined4 local_60;
  undefined4 local_5c;
  RectT<ImagingEngine::IntegerTypes> local_58;
  tagRECT local_48;
  tagRECT local_38;
  
  bVar3 = PreProcess(this,param_2,param_5,&local_58,param_6);
  if (!bVar3) {
    local_70 = (ImageBuffer *)0x0;
    BufferSource::CreateBuffer(param_1,&local_58,0,&local_70);
    this_00 = local_70;
    local_78 = (SystemImageWriter *)((ulonglong)local_78._4_4_ << 0x20);
    ImageBuffer::Clear(local_70,&local_58,1,(PixelARGB8 *)&local_78);
    if (*(int *)&this->field_0x20 != 0) {
      lVar5 = 0;
      uVar6 = (ulonglong)*(uint *)&this->field_0x20;
      do {
        pEVar4 = (EyeDataInternalNative *)(this->field_0x18 + lVar5);
        bVar3 = IsEmpty(pEVar4);
        if (!bVar3) {
          GetBoundingRect((RectT<ImagingEngine::IntegerTypes> *)&local_38,pEVar4);
          RectT<ImagingEngine::IntegerTypes>::Intersect(&local_48,&local_38);
          bVar3 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                            ((RectT<ImagingEngine::IntegerTypes> *)&local_48);
          if (!bVar3) {
            local_78 = (SystemImageWriter *)0x0;
            ImageBuffer::GetSystemImageWriter
                      (this_00,(RectT<ImagingEngine::IntegerTypes> *)&local_48,
                       (SystemImageWriter **)&local_78);
            local_68 = (SystemImageReader *)0x0;
            ImageBuffer::GetSystemImageReader
                      ((ImageBuffer *)pEVar4->field_0x18,
                       (RectT<ImagingEngine::IntegerTypes> *)&local_48,&local_68);
            pSVar2 = local_68;
            pSVar1 = local_78;
            if (*(int *)(this_00->field_0x8 + 0x1c) == 0) {
              local_60 = *(undefined4 *)&local_78->field_0x28;
              local_5c = *(undefined4 *)((longlong)&local_78->field_0x28 + 4);
              ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8_const_>
                        ((PixelARGB8 *)local_78->field_0x20,*(int *)&local_78->field_0x18,
                         (PixelARGB8 *)local_68->field_0x20,*(int *)&local_68->field_0x18,
                         (SizeT<ImagingEngine::IntegerTypes> *)&local_60);
            }
            if (pSVar2 != (SystemImageReader *)0x0) {
              (*pSVar2->vftable->_o__purecall_0x10)(pSVar2);
            }
            if (pSVar1 != (SystemImageWriter *)0x0) {
              (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
            }
          }
        }
        lVar5 = lVar5 + 0x20;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_70,(VertexBuffer **)param_6);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_70);
  }
  return;
}

