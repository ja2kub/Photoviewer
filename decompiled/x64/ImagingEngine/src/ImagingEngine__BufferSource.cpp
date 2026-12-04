// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BufferSource
#include "../types.h"

// ==========================================================================
// ImagingEngine::BufferSource::`scalar_deleting_destructor'
// Address: 1800aaab0   Size: 43 bytes
// Mangled: ??_GBufferSource@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::BufferSource::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::BufferSource::_scalar_deleting_destructor_(BufferSource *this,uint param_1)

{
  this->vftable = (BufferSource_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x20);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::BufferSource::Create
// Address: 1800aab3c   Size: 159 bytes
// Mangled: ?Create@BufferSource@ImagingEngine@@SAXPEAVNode@2@PEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::BufferSource::Create(class ImagingEngine::Node *
   __ptr64,class ImagingEngine::BufferSource * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::BufferSource::Create(Node *param_1,BufferSource **param_2)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate::New(0x38,true);
  if (local_res8 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    local_res8->field_0x8 = 0;
    *(undefined4 *)&local_res8->field_0x28 = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::
          _vftable__for__ImagingEngine__BufferSource__;
    local_res8->field_0x20 =
         &NativeObject<ImagingEngine::BufferSource,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
    *(undefined8 *)local_res8->pad_0x30 = 0;
    pCVar1 = local_res8;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  local_res8->field_0x8 = param_1;
  *param_2 = (BufferSource *)local_res8;
  (*local_res8->vftable->_o__purecall_0x8)(local_res8);
  (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  return;
}

// ==========================================================================
// ImagingEngine::BufferSource::CreateBuffer
// Address: 1800aabe4   Size: 58 bytes
// Mangled: ?CreateBuffer@BufferSource@ImagingEngine@@QEBAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::BufferSource::CreateBuffer(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,enum API::IImageBuffer::PixelFormat,class
   ImagingEngine::ImageBuffer * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::BufferSource::CreateBuffer
          (BufferSource *this,RectT<ImagingEngine::IntegerTypes> *param_1,PixelFormat param_2,
          ImageBuffer **param_3)

{
  ImageBuffer *local_res8 [4];
  
  local_res8[0] = (ImageBuffer *)0x0;
  ImageBuffer::Create(*(uint *)((longlong)&this->field_0x18 + 4),param_1,param_2,local_res8);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)local_res8,(VertexBuffer **)param_3);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::BufferSource::CreateBufferFromCache
// Address: 1800aad60   Size: 101 bytes
// Mangled: ?CreateBufferFromCache@BufferSource@ImagingEngine@@QEBA_NPEAVImageCache@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::BufferSource::CreateBufferFromCache(class
   ImagingEngine::ImageCache * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)const
   __ptr64 */

bool __thiscall
ImagingEngine::BufferSource::CreateBufferFromCache
          (BufferSource *this,ImageCache *param_1,ImageBuffer **param_2)

{
  bool bVar1;
  ImageBuffer *local_res8;
  
  bVar1 = false;
  local_res8 = (ImageBuffer *)0x0;
  ImageBuffer::Create(param_1,&local_res8);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_res8,(VertexBuffer **)param_2);
  if ((param_1->field_0x20 != 0) || (param_1->field_0x28 != 0)) {
    bVar1 = true;
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  return bVar1;
}

// ==========================================================================
// ImagingEngine::BufferSource::GetInputBounds
// Address: 1800aaeec   Size: 105 bytes
// Mangled: ?GetInputBounds@BufferSource@ImagingEngine@@QEBA_NIW4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::BufferSource::GetInputBounds(unsigned int,enum
   API::BoundsType,struct ImagingEngine::Quadrilateral * __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine::BufferSource::GetInputBounds
          (BufferSource *this,uint param_1,BoundsType param_2,Quadrilateral *param_3)

{
  ColorManagementEffect *pCVar1;
  Node *local_res8;
  
  pCVar1 = (ColorManagementEffect *)Node::GetInput((Node *)this->field_0x8,param_1);
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  if (local_res8 != (Node *)0x0) {
    Node::GetCachedBounds(local_res8,param_2,param_3);
  }
  else {
    Quadrilateral::SetQuadrilateralEmpty(param_3);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  return local_res8 != (Node *)0x0;
}

// ==========================================================================
// ImagingEngine::BufferSource::GetInputBuffer
// Address: 1800ab010   Size: 391 bytes
// Mangled: ?GetInputBuffer@BufferSource@ImagingEngine@@UEBA_NIAEBUViewContext@2@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual bool __cdecl ImagingEngine::BufferSource::GetInputBuffer(unsigned int,struct
   ImagingEngine::ViewContext const & __ptr64,struct ImagingEngine::SourceContext * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64 * __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine::BufferSource::GetInputBuffer
          (BufferSource *this,uint param_1,ViewContext *param_2,SourceContext *param_3,
          ImageBuffer **param_4)

{
  ColorManagementEffect *pCVar1;
  bool bVar2;
  undefined1 auStack_148 [32];
  undefined1 local_128;
  SourceContext *local_120;
  ImageBuffer **local_118;
  longlong *local_108 [2];
  undefined1 local_f8 [104];
  Transform TStack_90;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_148;
  pCVar1 = (ColorManagementEffect *)Node::GetInput((Node *)this->field_0x8,param_1);
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)local_108,pCVar1);
  bVar2 = false;
  if (local_108[0] == (longlong *)0x0) {
    *param_4 = (ImageBuffer *)0x0;
  }
  else {
    if ((((*(int *)(param_2->pad_0x0 + 0x20) != 0) || (*(int *)(param_2->pad_0x0 + 0x24) != 0)) ||
        (*(float *)(param_2->pad_0x30 + 0x34) != 1.0)) ||
       (*(float *)(param_2[1].pad_0x30 + 4) != 1.0)) {
      ViewContext::ViewContext((ViewContext *)local_f8);
      local_f8._0_8_ = *(undefined8 *)param_2->pad_0x0;
      local_f8._8_8_ = *(undefined8 *)(param_2->pad_0x0 + 8);
      local_f8._16_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x10);
      local_f8._24_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x18);
      local_f8._32_8_ = *(undefined8 *)(param_2->pad_0x0 + 0x20);
      local_f8._40_8_ = param_2->field_0x28;
      local_f8._48_8_ = *(undefined8 *)param_2->pad_0x30;
      local_f8._56_8_ = *(undefined8 *)(param_2->pad_0x30 + 8);
      local_f8._64_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x10);
      local_f8._72_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x18);
      local_f8._80_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x20);
      local_f8._88_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x28);
      local_f8._96_8_ = *(undefined8 *)(param_2->pad_0x30 + 0x30);
      TStack_90.pad_0x0 = (undefined1  [8])param_2->field_0x68;
      TStack_90.field_0x8 = *(undefined8 *)param_2[1].pad_0x0;
      TStack_90.field_0x10 = *(undefined8 *)(param_2[1].pad_0x0 + 8);
      TStack_90.field_0x18 = *(undefined8 *)(param_2[1].pad_0x0 + 0x10);
      TStack_90.field_0x20 = *(undefined8 *)(param_2[1].pad_0x0 + 0x18);
      TStack_90.field_0x28 = *(undefined8 *)(param_2[1].pad_0x0 + 0x20);
      TStack_90.field_0x30 = param_2[1].field_0x28;
      TStack_90.field_0x38 = *(undefined8 *)param_2[1].pad_0x30;
      uStack_50 = *(undefined8 *)(param_2[1].pad_0x30 + 8);
      Quadrilateral::AdjustForInflation
                ((Quadrilateral *)local_f8,(SizeT<ImagingEngine::IntegerTypes> *)(local_f8 + 0x20));
      local_f8._32_8_ = 0;
      Transform::Normalize((Transform *)(local_f8 + 0x28));
      Transform::Normalize(&TStack_90);
      param_2 = (ViewContext *)local_f8;
    }
    local_118 = param_4;
    local_128 = *(undefined1 *)&this->field_0x18;
    local_120 = param_3;
    (**(code **)(*local_108[0] + 0x28))
              (local_108[0],param_2,*(undefined4 *)&this->field_0x10,
               *(undefined4 *)((longlong)&this->field_0x10 + 4));
    bVar2 = true;
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)local_108);
  return bVar2;
}

// ==========================================================================
// ImagingEngine::BufferSource::IsFormatSupportedInHardware
// Address: 1800ab3b4   Size: 30 bytes
// Mangled: ?IsFormatSupportedInHardware@BufferSource@ImagingEngine@@QEBA_NW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::BufferSource::IsFormatSupportedInHardware(enum
   API::IImageBuffer::PixelFormat)const __ptr64 */

bool __thiscall
ImagingEngine::BufferSource::IsFormatSupportedInHardware(BufferSource *this,PixelFormat param_1)

{
  bool bVar1;
  ImagingDevice *pIVar2;
  
  pIVar2 = Engine::GetDevice(*(uint *)((longlong)&this->field_0x18 + 4));
  bVar1 = Device::IsFormatSupportedInHardware(*(Device **)pIVar2->pad_0x0,param_1);
  return bVar1;
}

