// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CurveSourceEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::CurveSourceEffect::`scalar_deleting_destructor'
// Address: 18007b640   Size: 62 bytes
// Mangled: ??_GCurveSourceEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::CurveSourceEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CurveSourceEffect::_scalar_deleting_destructor_(CurveSourceEffect *this,uint param_1)

{
  this->vftable = (CurveSourceEffect_vtbl *)&_vftable_;
  HardwareEffectT<ImagingEngine::CurveSourceEffect>::
  ~HardwareEffectT<ImagingEngine::CurveSourceEffect>
            ((HardwareEffectT<ImagingEngine::CurveSourceEffect> *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CurveSourceEffect::GetBounds
// Address: 1800add30   Size: 86 bytes
// Mangled: ?GetBounds@CurveSourceEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::CurveSourceEffect::GetBounds(class
   ImagingEngine::BufferSource const * __ptr64,enum API::BoundsType,struct
   ImagingEngine::Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::CurveSourceEffect::GetBounds
          (CurveSourceEffect *this,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_68 [32];
  RectT<ImagingEngine::IntegerTypes> local_48;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  local_48.pad_0x0 = (undefined1  [8])0x0;
  local_48.field_0x8 = 0x1000007fb;
  puVar2 = (undefined8 *)Quadrilateral::Quadrilateral(&local_38,&local_48);
  uVar1 = puVar2[1];
  *(undefined8 *)param_3->pad_0x0 = *puVar2;
  param_3->field_0x8 = uVar1;
  uVar1 = puVar2[3];
  param_3->field_0x10 = puVar2[2];
  param_3->field_0x18 = uVar1;
  return;
}

// ==========================================================================
// ImagingEngine::CurveSourceEffect::HardwareRender
// Address: 1800add90   Size: 581 bytes
// Mangled: ?HardwareRender@CurveSourceEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::CurveSourceEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::CurveSourceEffect::HardwareRender
          (CurveSourceEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  longlong lVar1;
  bool bVar2;
  BufferSource *this_00;
  RectT<ImagingEngine::IntegerTypes> *pRVar3;
  undefined8 in_stack_ffffffffffffff28;
  undefined4 uVar5;
  ImageBuffer **ppIVar4;
  ImageBuffer *local_b8;
  RectT<ImagingEngine::IntegerTypes> local_b0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  
  uVar5 = (undefined4)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  this_00 = (BufferSource *)this;
  if (param_3 == 1) {
    param_3 = 3;
    this_00 = param_1;
    bVar2 = BufferSource::IsFormatSupportedInHardware(param_1,3);
    if (!bVar2) {
      (*this->vftable->SoftwareRender)
                (this,param_1,param_2,3,CONCAT44(uVar5,param_4),param_5,param_6);
      return true;
    }
  }
  pRVar3 = &local_b0;
  ppIVar4 = param_6;
  bVar2 = PreProcess((CurveSourceEffect *)this_00,param_2,param_5,pRVar3,param_6);
  if (!bVar2) {
    lVar1 = this->field_0x18;
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    if (*(char *)(lVar1 + 0x20) == '\0') {
      DXEffect::Load((DXEffect *)(lVar1 + 0x10),&kabCurveSourceEffectFx,0x16c,
                     (DXEffectCompilerMacro *)pRVar3,(ulong)ppIVar4);
      *(undefined1 *)(lVar1 + 0x20) = 1;
      Shader::SetTechnique((Shader *)this->field_0x18,(ushort *)L"CurveSourceEffect");
    }
    local_b8 = (ImageBuffer *)0x0;
    BufferSource::CreateBuffer(param_1,&local_b0,param_3,&local_b8);
    local_28 = 0xba008081;
    local_50 = 0xba008081;
    local_8c = 0xba008081;
    local_4c = 0;
    local_74 = 0;
    local_88 = 0;
    local_3c = 0x3f802020;
    local_64 = 0x3f802020;
    local_78 = 0x3f802020;
    local_24 = 0x3f800000;
    local_38 = 0x3f800000;
    local_60 = 0x3f800000;
    local_34 = 0xbf800000;
    local_5c = 0xbf800000;
    local_98 = 0xbf800000;
    local_58 = 0x3f800000;
    local_80 = 0x3f800000;
    local_94 = 0x3f800000;
    local_48 = 0x3f800000;
    local_70 = 0x3f800000;
    local_84 = 0x3f800000;
    local_30 = 0xbf800000;
    local_44 = 0xbf800000;
    local_6c = 0xbf800000;
    local_2c = 0x3f800000;
    local_40 = 0x3f800000;
    local_54 = 0x3f800000;
    local_68 = 0x3f800000;
    local_7c = 0x3f800000;
    local_90 = 0x3f800000;
    local_b0.pad_0x0 = (undefined1  [8])0x0;
    VertexBuffer::Create(*(ImagingDevice **)(this->field_0x18 + 8),(VertexBuffer **)&local_b0);
    VertexBuffer::SetVertexData((VertexBuffer *)local_b0.pad_0x0,1,&local_98,6);
    Shader::Render((Shader *)this->field_0x18,local_b8,(VertexBuffer *)local_b0.pad_0x0,
                   (RenderInputInternal *)0x0,0);
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_b8,(VertexBuffer **)param_6);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_b0);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_b8);
  }
  return true;
}

// ==========================================================================
// ImagingEngine::CurveSourceEffect::PreProcess
// Address: 1800adfe4   Size: 90 bytes
// Mangled: ?PreProcess@CurveSourceEffect@ImagingEngine@@AEAA_NAEBUViewContext@2@PEAUSourceContext@2@PEAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* private: bool __cdecl ImagingEngine::CurveSourceEffect::PreProcess(struct
   ImagingEngine::ViewContext const & __ptr64,struct ImagingEngine::SourceContext * __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::CurveSourceEffect::PreProcess
          (CurveSourceEffect *this,ViewContext *param_1,SourceContext *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,ImageBuffer **param_4)

{
  undefined8 uVar1;
  bool bVar2;
  RectT<ImagingEngine::IntegerTypes> *pRVar3;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  *param_4 = (ImageBuffer *)0x0;
  pRVar3 = Quadrilateral::GetBoundingRect((Quadrilateral *)param_1,&local_18);
  uVar1 = pRVar3->field_0x8;
  *(undefined8 *)param_3->pad_0x0 = *(undefined8 *)pRVar3->pad_0x0;
  param_3->field_0x8 = uVar1;
  bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(param_3);
  if (!bVar2) {
    *(undefined4 *)&param_2->field_0x8 = 0;
    param_2->field_0x10 = 0;
    *(undefined4 *)&param_2->field_0x18 = 0;
    param_2->pad_0x0[0] = 1;
  }
  return bVar2;
}

// ==========================================================================
// ImagingEngine::CurveSourceEffect::SoftwareRender
// Address: 1800ae050   Size: 316 bytes
// Mangled: ?SoftwareRender@CurveSourceEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::CurveSourceEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::CurveSourceEffect::SoftwareRender
          (CurveSourceEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  undefined1 uVar2;
  float *pfVar3;
  int iVar4;
  undefined1 *puVar5;
  float fVar6;
  ImageBuffer *local_38;
  RectT<ImagingEngine::IntegerTypes> local_30;
  RectT<ImagingEngine::IntegerTypes> local_20;
  
  bVar1 = PreProcess(this,param_2,param_5,&local_30,param_6);
  if (!bVar1) {
    local_38 = (ImageBuffer *)0x0;
    BufferSource::CreateBuffer(param_1,&local_30,-(uint)(param_3 != 0) & 3,&local_38);
    local_30.pad_0x0 = (undefined1  [8])0x0;
    if (param_3 == 0) {
      local_20.pad_0x0 = (undefined1  [8])0x0;
      local_20.field_0x8 = 0x1000007fb;
      ImageBuffer::GetSystemImageWriter(local_38,&local_20,(SystemImageWriter **)&local_30);
      puVar5 = *(undefined1 **)((longlong)local_30.pad_0x0 + 0x20);
      iVar4 = -1;
      do {
        uVar2 = (undefined1)(iVar4 + 4U >> 3);
        puVar5[2] = uVar2;
        *puVar5 = uVar2;
        puVar5[1] = uVar2;
        puVar5[3] = uVar2;
        iVar4 = iVar4 + 1;
        puVar5 = puVar5 + 4;
      } while (iVar4 < 0x7fa);
    }
    else {
      local_20.pad_0x0 = (undefined1  [8])0x0;
      local_20.field_0x8 = 0x1000007fb;
      ImageBuffer::GetSystemImageWriter(local_38,&local_20,(SystemImageWriter **)&local_30);
      pfVar3 = *(float **)((longlong)local_30.pad_0x0 + 0x20);
      iVar4 = -1;
      do {
        fVar6 = (float)iVar4 * 0.0004901961;
        *pfVar3 = fVar6;
        pfVar3[1] = fVar6;
        pfVar3[2] = fVar6;
        pfVar3[3] = fVar6;
        iVar4 = iVar4 + 1;
        pfVar3 = pfVar3 + 4;
      } while (iVar4 < 0x7fa);
    }
    (**(code **)(*(longlong *)local_30.pad_0x0 + 0x10))();
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_38,(VertexBuffer **)param_6);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_38);
  }
  return;
}

