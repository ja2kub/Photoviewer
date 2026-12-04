// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageEffect::GetUIEffect
// Address: 180014d60   Size: 3 bytes
// Mangled: ?GetUIEffect@ImageEffect@ImagingEngine@@UEAA_NPEAU_GUID@@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::ImageEffect::GetUIEffect(struct _GUID * __ptr64)
   __ptr64 */

bool __thiscall ImagingEngine::ImageEffect::GetUIEffect(ImageEffect *this,_GUID *param_1)

{
  return false;
}

// ==========================================================================
// ImagingEngine::ImageEffect::IsHitPixel<ImagingEngine::PixelABGR16>
// Address: 18001d14c   Size: 472 bytes
// Mangled: ??$IsHitPixel@UPixelABGR16@ImagingEngine@@@ImageEffect@ImagingEngine@@QEAA_NAEBUQuadrilateral@1@MU?$RectT@UIntegerTypes@ImagingEngine@@@1@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine::ImageEffect::IsHitPixel<struct
   ImagingEngine::PixelABGR16>(struct ImagingEngine::Quadrilateral const & __ptr64,float,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>,int) __ptr64 */

bool __thiscall
ImagingEngine::ImageEffect::IsHitPixel<ImagingEngine::PixelABGR16>
          (ImageEffect *this,Quadrilateral *param_1,float param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,int param_4)

{
  PixelFormat PVar1;
  LargeMultiResImage *this_00;
  undefined1 auVar2 [16];
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  __uint64 _Var6;
  void *pvVar7;
  LONG *pLVar8;
  __int64 _Var9;
  int iVar10;
  void *pvVar11;
  undefined1 auStackY_b8 [32];
  undefined8 local_78;
  void *local_70;
  tagRECT local_68;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_b8;
  uVar5 = RectT<ImagingEngine::IntegerTypes>::GetArea(param_3);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar5;
  _Var6 = SUB168(ZEXT816(8) * auVar2,0);
  if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  local_78 = uVar5;
  pvVar7 = BasePrivate::New(_Var6,true);
  if (pvVar7 == (void *)0x0) {
    pvVar7 = (void *)0x0;
  }
  else {
    local_70 = pvVar7;
    _vector_constructor_iterator_(pvVar7,8,uVar5,PixelABGR16::PixelABGR16);
  }
  this_00 = (LargeMultiResImage *)this->field_0x30;
  PVar1 = *(PixelFormat *)&this_00->field_0x18;
  local_70 = pvVar7;
  pLVar8 = (LONG *)RectT<ImagingEngine::IntegerTypes>::Size(param_3);
  local_68.top = 0;
  local_68.left = 0;
  local_68.right = *pLVar8;
  local_68.bottom = pLVar8[1];
  iVar4 = RectT<ImagingEngine::IntegerTypes>::Width(param_3);
  _Var9 = RectT<ImagingEngine::IntegerTypes>::GetArea(param_3);
  LargeMultiResImage::GetBits
            (this_00,pvVar7,(int)_Var9 << 3,iVar4 << 3,(tagRECT *)param_3,param_4,&local_68,PVar1);
  iVar4 = *(int *)(param_3->pad_0x0 + 4);
  pvVar11 = pvVar7;
  do {
    if (*(int *)((longlong)&param_3->field_0x8 + 4) <= iVar4) {
      if (pvVar7 != (void *)0x0) {
        BasePrivate::Delete(pvVar7);
      }
      return false;
    }
    for (iVar10 = *(int *)param_3->pad_0x0; iVar10 < *(int *)&param_3->field_0x8;
        iVar10 = iVar10 + 1) {
      local_78 = CONCAT44((float)iVar4 + 0.5,(float)iVar10 + 0.5);
      bVar3 = Quadrilateral::Contains(param_1,(Vertex *)&local_78);
      if ((bVar3) && (param_2 * 65535.0 <= (float)*(ushort *)((longlong)pvVar11 + 6))) {
        if (pvVar7 != (void *)0x0) {
          BasePrivate::Delete(pvVar7);
        }
        return true;
      }
      pvVar11 = (void *)((longlong)pvVar11 + 8);
    }
    iVar4 = iVar4 + 1;
  } while( true );
}

// ==========================================================================
// ImagingEngine::ImageEffect::IsHitPixel<ImagingEngine::PixelABGR32F>
// Address: 18001d32c   Size: 412 bytes
// Mangled: ??$IsHitPixel@UPixelABGR32F@ImagingEngine@@@ImageEffect@ImagingEngine@@QEAA_NAEBUQuadrilateral@1@MU?$RectT@UIntegerTypes@ImagingEngine@@@1@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine::ImageEffect::IsHitPixel<struct
   ImagingEngine::PixelABGR32F>(struct ImagingEngine::Quadrilateral const & __ptr64,float,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>,int) __ptr64 */

bool __thiscall
ImagingEngine::ImageEffect::IsHitPixel<ImagingEngine::PixelABGR32F>
          (ImageEffect *this,Quadrilateral *param_1,float param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,int param_4)

{
  PixelFormat PVar1;
  LargeMultiResImage *this_00;
  undefined1 auVar2 [16];
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  __uint64 _Var6;
  void *pvVar7;
  LONG *pLVar8;
  __int64 _Var9;
  int iVar10;
  void *pvVar11;
  undefined1 auStackY_b8 [32];
  undefined8 local_78;
  tagRECT local_68;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_b8;
  uVar5 = RectT<ImagingEngine::IntegerTypes>::GetArea(param_3);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar5;
  _Var6 = SUB168(ZEXT816(0x10) * auVar2,0);
  if (SUB168(ZEXT816(0x10) * auVar2,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  pvVar7 = BasePrivate::New(_Var6,true);
  this_00 = (LargeMultiResImage *)this->field_0x30;
  PVar1 = *(PixelFormat *)&this_00->field_0x18;
  local_78 = pvVar7;
  pLVar8 = (LONG *)RectT<ImagingEngine::IntegerTypes>::Size(param_3);
  local_68.top = 0;
  local_68.left = 0;
  local_68.right = *pLVar8;
  local_68.bottom = pLVar8[1];
  iVar4 = RectT<ImagingEngine::IntegerTypes>::Width(param_3);
  _Var9 = RectT<ImagingEngine::IntegerTypes>::GetArea(param_3);
  LargeMultiResImage::GetBits
            (this_00,pvVar7,(int)_Var9 << 4,iVar4 << 4,(tagRECT *)param_3,param_4,&local_68,PVar1);
  iVar4 = *(int *)(param_3->pad_0x0 + 4);
  pvVar11 = pvVar7;
  do {
    if (*(int *)((longlong)&param_3->field_0x8 + 4) <= iVar4) {
      if (pvVar7 != (void *)0x0) {
        BasePrivate::Delete(pvVar7);
      }
      return false;
    }
    for (iVar10 = *(int *)param_3->pad_0x0; iVar10 < *(int *)&param_3->field_0x8;
        iVar10 = iVar10 + 1) {
      local_78 = (void *)CONCAT44((float)iVar4 + 0.5,(float)iVar10 + 0.5);
      bVar3 = Quadrilateral::Contains(param_1,(Vertex *)&local_78);
      if ((bVar3) && (param_2 <= *(float *)((longlong)pvVar11 + 0xc))) {
        if (pvVar7 != (void *)0x0) {
          BasePrivate::Delete(pvVar7);
        }
        return true;
      }
      pvVar11 = (void *)((longlong)pvVar11 + 0x10);
    }
    iVar4 = iVar4 + 1;
  } while( true );
}

// ==========================================================================
// ImagingEngine::ImageEffect::IsHitPixel<ImagingEngine::PixelARGB8>
// Address: 18001d4d0   Size: 433 bytes
// Mangled: ??$IsHitPixel@UPixelARGB8@ImagingEngine@@@ImageEffect@ImagingEngine@@QEAA_NAEBUQuadrilateral@1@MU?$RectT@UIntegerTypes@ImagingEngine@@@1@H@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine::ImageEffect::IsHitPixel<struct
   ImagingEngine::PixelARGB8>(struct ImagingEngine::Quadrilateral const & __ptr64,float,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>,int) __ptr64 */

bool __thiscall
ImagingEngine::ImageEffect::IsHitPixel<ImagingEngine::PixelARGB8>
          (ImageEffect *this,Quadrilateral *param_1,float param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,int param_4)

{
  PixelFormat PVar1;
  LargeMultiResImage *this_00;
  undefined1 auVar2 [16];
  bool bVar3;
  int iVar4;
  ulonglong uVar5;
  __uint64 _Var6;
  void *pvVar7;
  LONG *pLVar8;
  __int64 _Var9;
  int iVar10;
  void *pvVar11;
  undefined1 auStackY_b8 [32];
  undefined8 local_78;
  tagRECT local_68;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_b8;
  uVar5 = RectT<ImagingEngine::IntegerTypes>::GetArea(param_3);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar5;
  _Var6 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var6 = 0xffffffffffffffff;
  }
  pvVar7 = BasePrivate::New(_Var6,true);
  this_00 = (LargeMultiResImage *)this->field_0x30;
  PVar1 = *(PixelFormat *)&this_00->field_0x18;
  local_78 = pvVar7;
  pLVar8 = (LONG *)RectT<ImagingEngine::IntegerTypes>::Size(param_3);
  local_68.top = 0;
  local_68.left = 0;
  local_68.right = *pLVar8;
  local_68.bottom = pLVar8[1];
  iVar4 = RectT<ImagingEngine::IntegerTypes>::Width(param_3);
  _Var9 = RectT<ImagingEngine::IntegerTypes>::GetArea(param_3);
  LargeMultiResImage::GetBits
            (this_00,pvVar7,(int)_Var9 << 2,iVar4 << 2,(tagRECT *)param_3,param_4,&local_68,PVar1);
  iVar4 = *(int *)(param_3->pad_0x0 + 4);
  pvVar11 = pvVar7;
  do {
    if (*(int *)((longlong)&param_3->field_0x8 + 4) <= iVar4) {
      if (pvVar7 != (void *)0x0) {
        BasePrivate::Delete(pvVar7);
      }
      return false;
    }
    for (iVar10 = *(int *)param_3->pad_0x0; iVar10 < *(int *)&param_3->field_0x8;
        iVar10 = iVar10 + 1) {
      local_78 = (void *)CONCAT44((float)iVar4 + 0.5,(float)iVar10 + 0.5);
      bVar3 = Quadrilateral::Contains(param_1,(Vertex *)&local_78);
      if ((bVar3) && (param_2 * 255.0 <= (float)*(byte *)((longlong)pvVar11 + 3))) {
        if (pvVar7 != (void *)0x0) {
          BasePrivate::Delete(pvVar7);
        }
        return true;
      }
      pvVar11 = (void *)((longlong)pvVar11 + 4);
    }
    iVar4 = iVar4 + 1;
  } while( true );
}

// ==========================================================================
// ImagingEngine::ImageEffect::~ImageEffect
// Address: 18001d878   Size: 79 bytes
// Mangled: ??1ImageEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::ImageEffect::~ImageEffect(void) __ptr64 */

void __thiscall ImagingEngine::ImageEffect::~ImageEffect(ImageEffect *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__ImagingEngine__Effect__;
  this->field_0x18 = &_vftable__for__ImagingEngine__HitTest__;
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)&this->field_0x30);
  ATL::CStringData::Release((CStringData *)(this->field_0x20 + -0x18));
  this->field_0x18 = &HitTest::_vftable_;
  *(undefined ***)this->pad_0x0 = &Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::`vector_deleting_destructor'`adjustor{24}'
// Address: 18001da00   Size: 9 bytes
// Mangled: ??_EImageEffect@ImagingEngine@@OBI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::ImageEffect::`vector deleting
   destructor'`adjustor{24}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImageEffect::_vector_deleting_destructor__adjustor_24__
          (ImageEffect *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((ImageEffect *)&this[-1].field_0x28,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffect::`vector_deleting_destructor'
// Address: 18001db70   Size: 52 bytes
// Mangled: ??_EImageEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ImageEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImageEffect::_vector_deleting_destructor_(ImageEffect *this,uint param_1)

{
  ~ImageEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x40);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ImageEffect::Clone
// Address: 18001dc60   Size: 39 bytes
// Mangled: ?Clone@ImageEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::ImageEffect::Clone(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::ImageEffect::Clone(ImageEffect *this,IEffectNative **param_1)

{
  ImageEffect *local_res10 [3];
  
  local_res10[0] = (ImageEffect *)0x0;
  Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::CopyParameters
// Address: 18001dd50   Size: 238 bytes
// Mangled: ?CopyParameters@ImageEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::ImageEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall ImagingEngine::ImageEffect::CopyParameters(ImageEffect *this,IEffectNative *param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  CStringData *pCVar3;
  CStringData *this_00;
  long local_res8 [2];
  undefined8 local_res10;
  
  puVar2 = &this->field_0x20;
  puVar1 = *(ushort **)(param_1 + 0x20);
  pCVar3 = (CStringData *)(puVar1 + -0xc);
  this_00 = (CStringData *)(*puVar2 + -0x18);
  if (pCVar3 != this_00) {
    if ((*(int *)(*puVar2 + -8) < 0) ||
       (*(longlong *)pCVar3->pad_0x0 != *(longlong *)this_00->pad_0x0)) {
      ATL::CSimpleStringT<unsigned_short,0>::SetString
                ((CSimpleStringT<unsigned_short,0> *)puVar2,puVar1,*(int *)(puVar1 + -8));
    }
    else {
      pCVar3 = ATL::CSimpleStringT<unsigned_short,0>::CloneData(pCVar3);
      ATL::CStringData::Release(this_00);
      *puVar2 = pCVar3 + 1;
    }
  }
  *(undefined4 *)&this->field_0x28 = *(undefined4 *)(param_1 + 0x28);
  Base::PtrRef<ImagingEngine::LargeMultiResImage>::operator=
            ((PtrRef<ImagingEngine::LargeMultiResImage> *)&this->field_0x30,
             *(LargeMultiResImage **)(param_1 + 0x30));
  *(IEffectNative *)&this->field_0x38 = param_1[0x38];
  puVar2 = (undefined8 *)this->field_0x10;
  if (puVar2 != (undefined8 *)0x0) {
    local_res10 = 0;
    (*(code *)**(undefined8 **)this->pad_0x0)
              (this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar2)(puVar2,local_res10,local_res8);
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
// ImagingEngine::ImageEffect::Create
// Address: 18001de4c   Size: 117 bytes
// Mangled: ?Create@ImageEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::ImageEffect::Create(class ImagingEngine::ImageEffect *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine::ImageEffect::Create(ImageEffect **param_1)

{
  NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *pNVar1;
  ColorManagementEffect *pCVar2;
  NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *local_res8;
  
  local_res8 = BasePrivate::New(0x58,true);
  pCVar2 = (ColorManagementEffect *)0x0;
  if (local_res8 != (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *)0x0) {
    pCVar2 = (ColorManagementEffect *)
             NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>::
             NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase>(local_res8);
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar2);
  pNVar1 = local_res8;
  *param_1 = (ImageEffect *)local_res8;
  if (local_res8 != (NativeObject<ImagingEngine::ImageEffect,Base::RefCountBase> *)0x0) {
    (**(code **)(*(longlong *)local_res8->pad_0x0 + 8))(local_res8);
    (**(code **)(*(longlong *)pNVar1->pad_0x0 + 0x10))(pNVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::GetBounds
// Address: 18001ded0   Size: 124 bytes
// Mangled: ?GetBounds@ImageEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::ImageEffect::GetBounds(class
   ImagingEngine::BufferSource const * __ptr64,enum API::BoundsType,struct
   ImagingEngine::Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::ImageEffect::GetBounds
          (ImageEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 auStack_68 [32];
  RectT<ImagingEngine::IntegerTypes> local_48;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  lVar1 = this->field_0x30;
  if ((lVar1 == 0) || ((param_2 != 0 && (*(char *)&this->field_0x38 == '\0')))) {
    Quadrilateral::SetQuadrilateralEmpty(param_3);
  }
  else {
    local_48.field_0x8._4_4_ = *(undefined4 *)(lVar1 + 0x14);
    local_48.field_0x8._0_4_ = *(undefined4 *)(lVar1 + 0x10);
    local_48.pad_0x0 = (undefined1  [8])0x0;
    puVar3 = (undefined8 *)Quadrilateral::Quadrilateral(&local_38,&local_48);
    uVar2 = puVar3[1];
    *(undefined8 *)param_3->pad_0x0 = *puVar3;
    param_3->field_0x8 = uVar2;
    uVar2 = puVar3[3];
    param_3->field_0x10 = puVar3[2];
    param_3->field_0x18 = uVar2;
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::GetCurrentColorProfile
// Address: 18001df54   Size: 133 bytes
// Mangled: ?GetCurrentColorProfile@ImageEffect@ImagingEngine@@QEBAXPEAUtagPROFILE@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::ImageEffect::GetCurrentColorProfile(struct tagPROFILE *
   __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::ImageEffect::GetCurrentColorProfile(ImageEffect *this,tagPROFILE *param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined1 auStack_1f8 [32];
  ColorProfile local_1d8;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_1f8;
  lVar1 = this->field_0x30;
  uVar2 = *(undefined8 *)(lVar1 + 0x70);
  *(undefined8 *)param_1 = *(undefined8 *)(lVar1 + 0x68);
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(lVar1 + 0x78);
  ColorProfile::ColorProfile(&local_1d8);
  if (*(longlong *)(param_1 + 8) != 0) {
    ColorProfile::LoadColorProfile(&local_1d8,param_1,false);
    ColorProfile::CheckSupport(&local_1d8,false);
  }
  ColorProfile::~ColorProfile(&local_1d8);
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::GetTransformCapabilities
// Address: 18001e250   Size: 7 bytes
// Mangled: ?GetTransformCapabilities@ImageEffect@ImagingEngine@@UEAAXPEAK@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::ImageEffect::GetTransformCapabilities(unsigned long *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ImageEffect::GetTransformCapabilities(ImageEffect *this,ulong *param_1)

{
  *param_1 = 0x10;
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::HardwareRender
// Address: 18001e270   Size: 243 bytes
// Mangled: ?HardwareRender@ImageEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::ImageEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::ImageEffect::HardwareRender
          (ImageEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  undefined *puVar2;
  PixelFormat PVar3;
  uint uVar4;
  undefined *puVar5;
  Mode in_stack_ffffffffffffffc8;
  
  PVar3 = 0;
  if ((param_3 != 0) && (*(int *)&this->field_0x28 != 0)) {
    if (param_3 == 1) {
      puVar2 = &DAT_18019c8e0;
    }
    else if ((param_3 == 2) || (param_3 != 3)) {
      puVar2 = &DAT_18019c8d0;
    }
    else {
      puVar2 = &DAT_18019c8c0;
    }
    uVar4 = 0;
    puVar5 = &DAT_18019c8d0;
    if (*(int *)&this->field_0x28 != 2) {
      puVar5 = puVar2;
    }
    for (; uVar4 < 3; uVar4 = uVar4 + 1) {
      bVar1 = BufferSource::IsFormatSupportedInHardware
                        (param_1,*(PixelFormat *)(puVar5 + (ulonglong)uVar4 * 4));
      if (bVar1) {
        PVar3 = *(PixelFormat *)(puVar5 + (ulonglong)uVar4 * 4);
        if (PVar3 == 1) {
          PVar3 = 3;
        }
        break;
      }
    }
  }
  HardwareSoftwareRender(this,param_1,param_2,PVar3,in_stack_ffffffffffffffc8,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine::ImageEffect::HardwareSoftwareRender
// Address: 18001e36c   Size: 724 bytes
// Mangled: ?HardwareSoftwareRender@ImageEffect@ImagingEngine@@QEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::ImageEffect::HardwareSoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::ImageEffect::HardwareSoftwareRender
          (ImageEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  longlong lVar1;
  tagPOINT tVar2;
  bool bVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 local_res8;
  tagPOINT local_68;
  tagRECT local_60;
  tagRECT local_50 [2];
  
  lVar1 = this->field_0x30;
  if (lVar1 == 0) {
    *param_6 = (ImageBuffer *)0x0;
  }
  else {
    fVar5 = *(float *)&param_2->field_0x68;
    if ((((((fVar5 <= 0.0) || (fVar5 != *(float *)(param_2[1].pad_0x0 + 0xc))) ||
          (*(float *)(param_2[1].pad_0x0 + 8) != 0.0)) ||
         ((*(float *)((longlong)&param_2->field_0x68 + 4) != 0.0 ||
          (*(float *)(param_2[1].pad_0x0 + 4) != 0.0)))) ||
        ((*(float *)(param_2[1].pad_0x0 + 0x14) != 0.0 ||
         ((*(float *)&param_2[1].field_0x28 != 0.0 ||
          (*(float *)((longlong)&param_2[1].field_0x28 + 4) != 0.0)))))) ||
       (*(float *)(param_2[1].pad_0x30 + 4) != 1.0)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafcf6);
    }
    fVar5 = (float)logf(fVar5);
    fVar6 = (float)logf(0x40000000);
    dVar7 = (double)_o_floor((double)(-fVar5 / fVar6) + 0.5);
    Quadrilateral::GetBoundingRect
              ((Quadrilateral *)param_2,(RectT<ImagingEngine::IntegerTypes> *)&local_60);
    dVar8 = (double)ceil((double)((float)*(uint *)(lVar1 + 0x14) * *(float *)&param_2->field_0x68));
    dVar9 = (double)ceil((double)((float)*(uint *)(lVar1 + 0x10) * *(float *)&param_2->field_0x68));
    local_res8 = (ImageBuffer *)CONCAT44((int)dVar8,(int)dVar9);
    local_68.x = 0;
    local_68.y = 0;
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              ((RectT<ImagingEngine::IntegerTypes> *)local_50,&local_68,(tagSIZE *)&local_res8);
    param_5->pad_0x0[0] = *(undefined1 *)(this->field_0x30 + 0x60);
    *(undefined4 *)&param_5->field_0x8 = 0;
    param_5->field_0x10 = 0;
    *(undefined4 *)&param_5->field_0x18 = 0;
    SourceContext::SetColorProfile(param_5,(tagPROFILE *)(this->field_0x30 + 0x68));
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)&local_60,local_50);
    bVar3 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_60);
    if (bVar3) {
      *param_6 = (ImageBuffer *)0x0;
    }
    else {
      local_res8 = (ImageBuffer *)0x0;
      BufferSource::CreateBuffer
                (param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_60,param_3,
                 (ImageBuffer **)&local_res8);
      local_68.x = 0;
      local_68.y = 0;
      ImageBuffer::GetSystemImageWriter
                (local_res8,(RectT<ImagingEngine::IntegerTypes> *)0x0,
                 (SystemImageWriter **)&local_68);
      tVar2 = local_68;
      local_50[0].bottom = local_60.bottom - local_60.top;
      local_50[0].right = local_60.right - local_60.left;
      local_50[0].left = 0;
      local_50[0].top = 0;
      uVar4 = *(int *)((longlong)local_68 + 0x44) * *(int *)((longlong)local_68 + 0x18);
      LargeMultiResImage::GetBits
                ((LargeMultiResImage *)this->field_0x30,*(void **)((longlong)local_68 + 0x20),
                 uVar4 * *(int *)((longlong)local_68 + 0x2c),uVar4,&local_60,(int)dVar7,local_50,
                 param_3);
      if (tVar2 != (tagPOINT)0x0) {
        (**(code **)(*(longlong *)tVar2 + 0x10))(tVar2);
      }
      Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
                ((PtrRef<ImagingEngine::VertexBuffer> *)&local_res8,(VertexBuffer **)param_6);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::IsHit
// Address: 18001e650   Size: 310 bytes
// Mangled: ?IsHit@ImageEffect@ImagingEngine@@UEAA_NAEBUViewContext@2@M@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::ImageEffect::IsHit(struct ImagingEngine::ViewContext
   const & __ptr64,float) __ptr64 */

bool __thiscall
ImagingEngine::ImageEffect::IsHit(ImageEffect *this,ViewContext *param_1,float param_2)

{
  longlong lVar1;
  bool bVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  tagRECT local_48;
  tagRECT local_38 [3];
  
  lVar1 = this->field_0x18;
  if (lVar1 != 0) {
    ceil((double)((float)*(int *)(lVar1 + 0x10) * *(float *)&param_1->field_0x68));
    ceil((double)((float)*(int *)(lVar1 + 0x14) * *(float *)(param_1[1].pad_0x0 + 0xc)));
    Quadrilateral::GetBoundingRect
              ((Quadrilateral *)param_1,(RectT<ImagingEngine::IntegerTypes> *)local_38);
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_48,local_38);
    bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_48);
    if (!bVar2) {
      local_38[0].left = local_48.left;
      local_38[0].top = local_48.top;
      local_38[0].right = local_48.right;
      local_38[0].bottom = local_48.bottom;
      fVar3 = (float)logf();
      fVar4 = (float)logf();
      dVar5 = (double)_o_floor((double)(-fVar3 / fVar4) + 0.5);
      bVar2 = IsHitPixel((ImageEffect *)&this[-1].field_0x28,*(PixelFormat *)(lVar1 + 0x18),
                         (int)dVar5,(Quadrilateral *)param_1,param_2,
                         (RectT<ImagingEngine::IntegerTypes> *)local_38);
      return bVar2;
    }
  }
  return false;
}

// ==========================================================================
// ImagingEngine::ImageEffect::IsHitPixel
// Address: 18001e79c   Size: 153 bytes
// Mangled: ?IsHitPixel@ImageEffect@ImagingEngine@@QEAA_NW4PixelFormat@IImageBuffer@API@@HAEBUQuadrilateral@2@MU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::ImageEffect::IsHitPixel(enum
   API::IImageBuffer::PixelFormat,int,struct ImagingEngine::Quadrilateral const &
   __ptr64,float,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>) __ptr64 */

bool __thiscall
ImagingEngine::ImageEffect::IsHitPixel
          (ImageEffect *this,PixelFormat param_1,int param_2,Quadrilateral *param_3,float param_4,
          RectT<ImagingEngine::IntegerTypes> *param_5)

{
  bool bVar1;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  if (param_1 == 0) {
    local_18.pad_0x0 = *&param_5->pad_0x0;
    local_18.field_0x8 = param_5->field_0x8;
    bVar1 = IsHitPixel<ImagingEngine::PixelARGB8>(this,param_3,param_4,&local_18,param_2);
  }
  else if (param_1 == 2) {
    local_18.pad_0x0 = *&param_5->pad_0x0;
    local_18.field_0x8 = param_5->field_0x8;
    bVar1 = IsHitPixel<ImagingEngine::PixelABGR16>(this,param_3,param_4,&local_18,param_2);
  }
  else {
    if (param_1 != 3) {
      return false;
    }
    local_18.pad_0x0 = *&param_5->pad_0x0;
    local_18.field_0x8 = param_5->field_0x8;
    bVar1 = IsHitPixel<ImagingEngine::PixelABGR32F>(this,param_3,param_4,&local_18,param_2);
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine::ImageEffect::LoadFromBitmapSource
// Address: 18001e83c   Size: 226 bytes
// Mangled: ?LoadFromBitmapSource@ImageEffect@ImagingEngine@@QEAAXPEAUIWICBitmapSource@@PEAUIWICBitmapFrameDecode@@PEAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::ImageEffect::LoadFromBitmapSource(struct IWICBitmapSource *
   __ptr64,struct IWICBitmapFrameDecode * __ptr64,struct ImagingEngine::IProgressCallbackNative *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ImageEffect::LoadFromBitmapSource
          (ImageEffect *this,IWICBitmapSource *param_1,IWICBitmapFrameDecode *param_2,
          IProgressCallbackNative *param_3)

{
  undefined8 *puVar1;
  LargeMultiResImage *this_00;
  LargeMultiResImage *pLVar2;
  ImageEffect *local_res8;
  undefined8 local_38 [4];
  
  local_res8 = this;
  this_00 = BasePrivate::New(0x88,true);
  pLVar2 = (LargeMultiResImage *)0x0;
  if (this_00 != (LargeMultiResImage *)0x0) {
    pLVar2 = (LargeMultiResImage *)LargeMultiResImage::LargeMultiResImage(this_00);
  }
  puVar1 = &this->field_0x30;
  Base::PtrRef<ImagingEngine::LargeMultiResImage>::operator=
            ((PtrRef<ImagingEngine::LargeMultiResImage> *)puVar1,pLVar2);
  LargeMultiResImage::LoadFromBitmapSource((LargeMultiResImage *)*puVar1,param_1,param_2,param_3);
  *(undefined4 *)&this->field_0x28 = *(undefined4 *)(*puVar1 + 0x18);
  puVar1 = (undefined8 *)this->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_38[0] = 0;
    (*(code *)**(undefined8 **)this->pad_0x0)
              (this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_38);
    local_res8 = (ImageEffect *)((ulonglong)local_res8 & 0xffffffff00000000);
    (**(code **)*puVar1)(puVar1,local_38[0],&local_res8);
    if ((long)local_res8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw((long)local_res8);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_38);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::LoadFromBuffer
// Address: 18001e9f8   Size: 214 bytes
// Mangled: ?LoadFromBuffer@ImageEffect@ImagingEngine@@QEAAXPEBXIIW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::ImageEffect::LoadFromBuffer(void const * __ptr64,unsigned
   int,unsigned int,enum API::IImageBuffer::PixelFormat) __ptr64 */

void __thiscall
ImagingEngine::ImageEffect::LoadFromBuffer
          (ImageEffect *this,void *param_1,uint param_2,uint param_3,PixelFormat param_4)

{
  undefined8 *puVar1;
  PixelFormat PVar2;
  LargeMultiResImage *pLVar3;
  LargeMultiResImage *local_res8;
  
  local_res8 = BasePrivate::New(0x88,true);
  PVar2 = param_4;
  pLVar3 = (LargeMultiResImage *)0x0;
  if (local_res8 != (LargeMultiResImage *)0x0) {
    pLVar3 = (LargeMultiResImage *)
             LargeMultiResImage::LargeMultiResImage(local_res8,param_1,param_2,param_3,param_4);
  }
  Base::PtrRef<ImagingEngine::LargeMultiResImage>::operator=
            ((PtrRef<ImagingEngine::LargeMultiResImage> *)&this->field_0x30,pLVar3);
  *(PixelFormat *)&this->field_0x28 = PVar2;
  puVar1 = (undefined8 *)this->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res8 = (LargeMultiResImage *)0x0;
    (*(code *)**(undefined8 **)this->pad_0x0)
              (this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
    param_4 = 0;
    (**(code **)*puVar1)(puVar1,local_res8,&param_4);
    if ((int)param_4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(param_4);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res8);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::LoadFromFile
// Address: 18001ebb4   Size: 217 bytes
// Mangled: ?LoadFromFile@ImageEffect@ImagingEngine@@QEAAXPEBGPEAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::ImageEffect::LoadFromFile(unsigned short const *
   __ptr64,struct ImagingEngine::IProgressCallbackNative * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ImageEffect::LoadFromFile
          (ImageEffect *this,ushort *param_1,IProgressCallbackNative *param_2)

{
  undefined8 *puVar1;
  LargeMultiResImage *this_00;
  LargeMultiResImage *pLVar2;
  ImageEffect *local_res8;
  undefined8 local_res20;
  
  local_res8 = this;
  Base::String::operator=((String *)&this->field_0x20,param_1);
  this_00 = BasePrivate::New(0x88,true);
  pLVar2 = (LargeMultiResImage *)0x0;
  if (this_00 != (LargeMultiResImage *)0x0) {
    pLVar2 = (LargeMultiResImage *)LargeMultiResImage::LargeMultiResImage(this_00);
  }
  puVar1 = &this->field_0x30;
  Base::PtrRef<ImagingEngine::LargeMultiResImage>::operator=
            ((PtrRef<ImagingEngine::LargeMultiResImage> *)puVar1,pLVar2);
  LargeMultiResImage::LoadFromFile((LargeMultiResImage *)*puVar1,param_1,param_2);
  *(undefined4 *)&this->field_0x28 = *(undefined4 *)(*puVar1 + 0x18);
  puVar1 = (undefined8 *)this->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res20 = 0;
    (*(code *)**(undefined8 **)this->pad_0x0)
              (this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res20);
    local_res8 = (ImageEffect *)((ulonglong)local_res8 & 0xffffffff00000000);
    (**(code **)*puVar1)(puVar1,local_res20,&local_res8);
    if ((long)local_res8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw((long)local_res8);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res20);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageEffect::SoftwareRender
// Address: 18001f080   Size: 33 bytes
// Mangled: ?SoftwareRender@ImageEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::ImageEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::ImageEffect::SoftwareRender
          (ImageEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  PixelFormat PVar1;
  
  PVar1 = 0;
  if ((param_3 == 3) && (PVar1 = 0, *(int *)&this->field_0x28 - 2U < 2)) {
    PVar1 = 3;
  }
  HardwareSoftwareRender(this,param_1,param_2,PVar1,param_4,param_5,param_6);
  return;
}

