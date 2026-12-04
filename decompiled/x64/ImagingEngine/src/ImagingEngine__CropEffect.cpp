// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CropEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::CropEffect::Clone
// Address: 18005dd50   Size: 39 bytes
// Mangled: ?Clone@CropEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::CropEffect::Clone(struct ImagingEngine::IEffectNative
   * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::CropEffect::Clone(CropEffect *this,IEffectNative **param_1)

{
  CropEffect *local_res10 [3];
  
  local_res10[0] = (CropEffect *)0x0;
  Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine::CropEffect::CopyParameters
// Address: 18005dd80   Size: 119 bytes
// Mangled: ?CopyParameters@CropEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::CropEffect::CopyParameters(struct
   ImagingEngine::IEffectNative const * __ptr64) __ptr64 */

void __thiscall ImagingEngine::CropEffect::CopyParameters(CropEffect *this,IEffectNative *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long local_res8 [2];
  undefined8 local_res10 [3];
  
  *(undefined4 *)&this->field_0x18 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((longlong)&this->field_0x18 + 4) = uVar2;
  *(undefined4 *)&this->field_0x20 = uVar3;
  *(undefined4 *)((longlong)&this->field_0x20 + 4) = uVar4;
  *(undefined4 *)&this->field_0x28 = uVar5;
  puVar1 = (undefined8 *)this->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10[0] = 0;
    (*(code *)**(undefined8 **)this->pad_0x0)
              (uVar2,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res10);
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
// ImagingEngine::CropEffect::Create
// Address: 18005de04   Size: 173 bytes
// Mangled: ?Create@CropEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::CropEffect::Create(class ImagingEngine::CropEffect *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine::CropEffect::Create(CropEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate::New(0x48,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    *(undefined4 *)&local_res8->field_0x8 = 0;
    local_res8->field_0x10 = 0;
    *(undefined4 *)&local_res8->field_0x18 = 1;
    *(undefined4 *)&local_res8->field_0x20 = 0;
    *(undefined4 *)((longlong)&local_res8->field_0x18 + 4) = 0;
    *(undefined4 *)((longlong)&local_res8->field_0x20 + 4) = 0;
    *(undefined4 *)&local_res8->field_0x28 = 0;
    *(undefined4 *)&local_res8->field_0x8 = 1;
    *(undefined4 *)(local_res8->pad_0x30 + 8) = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 0x10) = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::CropEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__CropEffect__;
    *(undefined ***)local_res8->pad_0x30 =
         &NativeObject<ImagingEngine::CropEffect,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,local_res8);
  pCVar1 = local_res8;
  *param_1 = (CropEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropEffect::DoCommonRender
// Address: 18005deb8   Size: 500 bytes
// Mangled: ?DoCommonRender@CropEffect@ImagingEngine@@AEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@W4PreferredBufferLocation@67@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::CropEffect::DoCommonRender(class ImagingEngine::BufferSource
   const * __ptr64,struct ImagingEngine::ViewContext const & __ptr64,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,enum
   API::IImageBuffer::PreferredBufferLocation,struct ImagingEngine::SourceContext * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::CropEffect::DoCommonRender
          (CropEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,PreferredBufferLocation param_5,SourceContext *param_6,ImageBuffer **param_7)

{
  bool bVar1;
  undefined1 auStack_148 [32];
  ImageBuffer **local_128;
  ImageBuffer *local_118;
  ImageBuffer *local_110 [2];
  tagRECT local_100;
  tagRECT local_f0;
  Quadrilateral local_d8;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_148;
  if (*(int *)&this->field_0x18 != 0) {
    local_128 = param_7;
    (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_6);
    return;
  }
  local_d8.pad_0x0 = *(undefined1 (*) [8])param_2->pad_0x0;
  local_d8.field_0x8 = *(undefined8 *)(param_2->pad_0x0 + 8);
  local_d8.field_0x10 = *(undefined8 *)(param_2->pad_0x0 + 0x10);
  local_d8.field_0x18 = *(undefined8 *)(param_2->pad_0x0 + 0x18);
  local_b8 = *(undefined8 *)(param_2->pad_0x0 + 0x20);
  uStack_b0 = param_2->field_0x28;
  local_a8 = *(undefined8 *)param_2->pad_0x30;
  uStack_a0 = *(undefined8 *)(param_2->pad_0x30 + 8);
  local_98 = *(undefined8 *)(param_2->pad_0x30 + 0x10);
  uStack_90 = *(undefined8 *)(param_2->pad_0x30 + 0x18);
  local_88 = *(undefined8 *)(param_2->pad_0x30 + 0x20);
  uStack_80 = *(undefined8 *)(param_2->pad_0x30 + 0x28);
  local_78 = *(undefined8 *)(param_2->pad_0x30 + 0x30);
  uStack_70 = param_2->field_0x68;
  local_68 = *(undefined8 *)param_2[1].pad_0x0;
  uStack_60 = *(undefined8 *)(param_2[1].pad_0x0 + 8);
  local_58 = *(undefined8 *)(param_2[1].pad_0x0 + 0x10);
  uStack_50 = *(undefined8 *)(param_2[1].pad_0x0 + 0x18);
  local_48 = *(undefined4 *)(param_2[1].pad_0x0 + 0x20);
  uStack_44 = *(undefined4 *)(param_2[1].pad_0x0 + 0x24);
  uStack_40 = *(undefined4 *)&param_2[1].field_0x28;
  uStack_3c = *(undefined4 *)((longlong)&param_2[1].field_0x28 + 4);
  local_38 = *(undefined4 *)param_2[1].pad_0x30;
  uStack_34 = *(undefined4 *)(param_2[1].pad_0x30 + 4);
  uStack_30 = *(undefined4 *)(param_2[1].pad_0x30 + 8);
  uStack_2c = *(undefined4 *)(param_2[1].pad_0x30 + 0xc);
  (**(code **)(*(longlong *)this->pad_0x0 + 0x58))(local_48,0,0,&local_d8);
  Quadrilateral::GetBoundingRect(&local_d8,(RectT<ImagingEngine::IntegerTypes> *)&local_100);
  local_118 = (ImageBuffer *)0x0;
  local_128 = &local_118;
  (*param_1->vftable->GetInputBuffer)(param_1,0,&local_d8,param_6);
  if (local_118 != (ImageBuffer *)0x0) {
    local_110[0] = *(ImageBuffer **)(local_118->field_0x8 + 0xc);
    local_110[1] = *(ImageBuffer **)(local_118->field_0x8 + 0x14);
    bVar1 = RectT<ImagingEngine::IntegerTypes>::Contains
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_100,(tagRECT *)local_110);
    if (bVar1) {
      Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
                ((PtrRef<ImagingEngine::VertexBuffer> *)&local_118,(VertexBuffer **)param_7);
      goto LAB_18005e068;
    }
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_f0,&local_100);
    bVar1 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_f0);
    if (!bVar1) {
      local_110[0] = (ImageBuffer *)0x0;
      BufferSource::CreateBuffer
                (param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_f0,
                 *(PixelFormat *)(local_118->field_0x8 + 0x1c),(ImageBuffer **)local_110);
      ImageBuffer::PartialCopy
                (local_110[0],local_118,(RectT<ImagingEngine::IntegerTypes> *)0x0,param_5);
      Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
                ((PtrRef<ImagingEngine::VertexBuffer> *)local_110,(VertexBuffer **)param_7);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)local_110);
      goto LAB_18005e068;
    }
  }
  *param_7 = (ImageBuffer *)0x0;
LAB_18005e068:
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_118);
  return;
}

// ==========================================================================
// ImagingEngine::CropEffect::GetBounds
// Address: 18005e0c0   Size: 145 bytes
// Mangled: ?GetBounds@CropEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::CropEffect::GetBounds(class
   ImagingEngine::BufferSource const * __ptr64,enum API::BoundsType,struct
   ImagingEngine::Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::CropEffect::GetBounds
          (CropEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  undefined8 uVar1;
  RectT<ImagingEngine::IntegerTypes> *pRVar2;
  undefined8 *puVar3;
  undefined1 auStack_68 [32];
  RectT<ImagingEngine::IntegerTypes> local_48;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  if (*(int *)&this->field_0x18 == 0) {
    BufferSource::GetInputBounds(param_1,0,param_2,param_3);
    pRVar2 = Quadrilateral::GetBoundingRect(param_3,&local_48);
    local_48.pad_0x0 = *&pRVar2->pad_0x0;
    local_48.field_0x8 = pRVar2->field_0x8;
    RectT<ImagingEngine::IntegerTypes>::Intersect
              (&local_48,(tagRECT *)((longlong)&this->field_0x18 + 4));
    puVar3 = (undefined8 *)Quadrilateral::Quadrilateral(&local_38,&local_48);
    uVar1 = puVar3[1];
    *(undefined8 *)param_3->pad_0x0 = *puVar3;
    param_3->field_0x8 = uVar1;
    uVar1 = puVar3[3];
    param_3->field_0x10 = puVar3[2];
    param_3->field_0x18 = uVar1;
  }
  else {
    BufferSource::GetInputBounds(param_1,0,param_2,param_3);
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropEffect::GetTransformCapabilities
// Address: 18005e2b0   Size: 13 bytes
// Mangled: ?GetTransformCapabilities@CropEffect@ImagingEngine@@UEAAXPEAK@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::CropEffect::GetTransformCapabilities(unsigned long *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::CropEffect::GetTransformCapabilities(CropEffect *this,ulong *param_1)

{
  if (*(int *)&this->field_0x18 == 0) {
    *param_1 = *param_1 & 0xffffff1f;
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropEffect::HardwareRender
// Address: 18005e2d0   Size: 44 bytes
// Mangled: ?HardwareRender@CropEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::CropEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::CropEffect::HardwareRender
          (CropEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  Mode in_stack_ffffffffffffffd8;
  
  DoCommonRender(this,param_1,param_2,param_3,in_stack_ffffffffffffffd8,0,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine::CropEffect::ModifyContext
// Address: 18005e310   Size: 170 bytes
// Mangled: ?ModifyContext@CropEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@IPEAUViewContext@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::CropEffect::ModifyContext(class
   ImagingEngine::BufferSource const * __ptr64,unsigned int,struct ImagingEngine::ViewContext *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine::CropEffect::ModifyContext
          (CropEffect *this,BufferSource *param_1,uint param_2,ViewContext *param_3)

{
  undefined1 auStack_a8 [32];
  tagRECT local_88;
  tagRECT local_78;
  RectT<ImagingEngine::IntegerTypes> local_68;
  Quadrilateral local_58;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_a8;
  if (*(int *)&this->field_0x18 == 0) {
    Quadrilateral::Quadrilateral
              (&local_58,(RectT<ImagingEngine::IntegerTypes> *)((longlong)&this->field_0x18 + 4));
    Quadrilateral::TransformVertexes(&local_58,(Transform *)&param_3->field_0x68);
    Quadrilateral::GetBoundingRect(&local_58,(RectT<ImagingEngine::IntegerTypes> *)&local_88);
    Quadrilateral::GetBoundingRect((Quadrilateral *)param_3,&local_68);
    RectT<ImagingEngine::IntegerTypes>::Intersect(&local_78,&local_88);
    Quadrilateral::Quadrilateral(&local_38,(RectT<ImagingEngine::IntegerTypes> *)&local_78);
    *(undefined1 (*) [8])param_3->pad_0x0 = local_38.pad_0x0;
    *(undefined8 *)(param_3->pad_0x0 + 8) = local_38.field_0x8;
    *(undefined8 *)(param_3->pad_0x0 + 0x10) = local_38.field_0x10;
    *(undefined8 *)(param_3->pad_0x0 + 0x18) = local_38.field_0x18;
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropEffect::SetCropRect
// Address: 18005e598   Size: 130 bytes
// Mangled: ?SetCropRect@CropEffect@ImagingEngine@@QEAAXPEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::CropEffect::SetCropRect(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::CropEffect::SetCropRect(CropEffect *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  RectT<ImagingEngine::IntegerTypes> *this_00;
  long local_res8 [4];
  undefined8 local_res18 [2];
  
  this_00 = (RectT<ImagingEngine::IntegerTypes> *)((longlong)&this->field_0x18 + 4);
  bVar5 = RectT<ImagingEngine::IntegerTypes>::operator==(this_00,(tagRECT *)param_1);
  if (!bVar5) {
    uVar2 = *(undefined4 *)(param_1->pad_0x0 + 4);
    uVar3 = *(undefined4 *)&param_1->field_0x8;
    uVar4 = *(undefined4 *)((longlong)&param_1->field_0x8 + 4);
    *(undefined4 *)this_00->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
    *(undefined4 *)(this_00->pad_0x0 + 4) = uVar2;
    *(undefined4 *)&this_00->field_0x8 = uVar3;
    *(undefined4 *)((longlong)&this_00->field_0x8 + 4) = uVar4;
    puVar1 = (undefined8 *)this->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res18[0] = 0;
      (*(code *)**(undefined8 **)this->pad_0x0)
                (this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res18);
      local_res8[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res18[0],local_res8);
      if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res8[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)local_res18);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::CropEffect::SoftwareRender
// Address: 18005e7c0   Size: 45 bytes
// Mangled: ?SoftwareRender@CropEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::CropEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::CropEffect::SoftwareRender
          (CropEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  Mode in_stack_ffffffffffffffd8;
  
  DoCommonRender(this,param_1,param_2,param_3,in_stack_ffffffffffffffd8,1,param_5,param_6);
  return;
}

