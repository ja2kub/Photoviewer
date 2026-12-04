// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ViewCallback
#include "../types.h"

// ==========================================================================
// ImagingEngine::ViewCallback::~ViewCallback
// Address: 180014bb0   Size: 42 bytes
// Mangled: ??1ViewCallback@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::ViewCallback::~ViewCallback(void) __ptr64 */

void __thiscall ImagingEngine::ViewCallback::~ViewCallback(ViewCallback *this)

{
  this->vftable = (ViewCallback_vtbl *)&_vftable_;
  Region::~Region((Region *)&this->field_0x10);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::ViewCallback::`vector_deleting_destructor'
// Address: 180014c80   Size: 52 bytes
// Mangled: ??_EViewCallback@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ViewCallback::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ViewCallback::_vector_deleting_destructor_(ViewCallback *this,uint param_1)

{
  ~ViewCallback(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x60);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ViewCallback::Create
// Address: 180014d9c   Size: 264 bytes
// Mangled: ?Create@ViewCallback@ImagingEngine@@SAXIAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@W4PreferredBufferLocation@56@_NPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::ViewCallback::Create(unsigned int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,enum
   API::IImageBuffer::PixelFormat,enum API::IImageBuffer::PreferredBufferLocation,bool,class
   ImagingEngine::ViewCallback * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ViewCallback::Create
          (uint param_1,RectT<ImagingEngine::IntegerTypes> *param_2,PixelFormat param_3,
          PreferredBufferLocation param_4,bool param_5,ViewCallback **param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ColorManagementEffect *pCVar4;
  ColorManagementEffect *local_res10;
  
  pCVar4 = BasePrivate::New(0x70,true);
  local_res10 = pCVar4;
  if (pCVar4 == (ColorManagementEffect *)0x0) {
    pCVar4 = (ColorManagementEffect *)0x0;
  }
  else {
    pCVar4->vftable = (ColorManagementEffect_vtbl *)&_vftable_;
    pCVar4->field_0x8 = 0;
    Region::Region((Region *)&pCVar4->field_0x10);
    *(undefined1 *)&pCVar4->field_0x20 = 0;
    *(undefined4 *)&pCVar4->field_0x28 = 0;
    *(undefined8 *)pCVar4->pad_0x30 = 0;
    *(undefined4 *)(pCVar4->pad_0x30 + 8) = 0;
    *(undefined4 *)(pCVar4->pad_0x30 + 0x38) = 0;
    pCVar4->vftable =
         (ColorManagementEffect_vtbl *)
         &CallbackObject<ImagingEngine::ViewCallback>::_vftable__for__ImagingEngine__ViewCallback__;
    *(undefined ***)(pCVar4->pad_0x30 + 0x30) =
         &CallbackObject<ImagingEngine::ViewCallback>::_vftable__for__Base__RefCountBase__;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res10,pCVar4);
  pCVar4 = local_res10;
  *(uint *)(local_res10->pad_0x30 + 0x10) = param_1;
  uVar1 = *(undefined4 *)(param_2->pad_0x0 + 4);
  uVar2 = *(undefined4 *)&param_2->field_0x8;
  uVar3 = *(undefined4 *)((longlong)&param_2->field_0x8 + 4);
  *(undefined4 *)(local_res10->pad_0x30 + 0x14) = *(undefined4 *)param_2->pad_0x0;
  *(undefined4 *)(local_res10->pad_0x30 + 0x18) = uVar1;
  *(undefined4 *)(local_res10->pad_0x30 + 0x1c) = uVar2;
  *(undefined4 *)(local_res10->pad_0x30 + 0x20) = uVar3;
  if ((param_4 == 1) && (param_3 == 1)) {
    param_3 = 3;
  }
  *(PixelFormat *)(local_res10->pad_0x30 + 0x24) = param_3;
  local_res10->pad_0x30[0x2c] = param_5;
  (*local_res10->vftable->GetInputCount)(local_res10,param_4 == 1);
  *param_6 = (ViewCallback *)pCVar4;
  (*pCVar4->vftable->_o__purecall_0x8)(pCVar4);
  (*pCVar4->vftable->_o__purecall_0x10)(pCVar4);
  return;
}

// ==========================================================================
// ImagingEngine::ViewCallback::GetResults
// Address: 1800153dc   Size: 167 bytes
// Mangled: ?GetResults@ViewCallback@ImagingEngine@@QEAAXPEAPEAVImageBuffer@2@PEAUSourceContext@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::ViewCallback::GetResults(class ImagingEngine::ImageBuffer *
   __ptr64 * __ptr64,struct ImagingEngine::SourceContext * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::ViewCallback::GetResults
          (ViewCallback *this,ImageBuffer **param_1,SourceContext *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  undefined1 auStack_58 [32];
  RectT<ImagingEngine::IntegerTypes> local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_58;
  if (*(char *)((longlong)&this->field_0x58 + 4) == '\0') {
    RegionHandle::GetBounds((RegionHandle *)&this->field_0x10,&local_38);
    bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(&local_38);
    if (!bVar2) {
      bVar2 = RectT<ImagingEngine::IntegerTypes>::operator==
                        (&local_38,(tagRECT *)((longlong)&this->field_0x40 + 4));
      if (!bVar2) {
        *(undefined1 *)&this->field_0x20 = 1;
      }
      bVar2 = RegionHandle::operator!=((RegionHandle *)&this->field_0x10,&local_38);
      *(byte *)&this->field_0x20 = *(byte *)&this->field_0x20 | bVar2;
    }
  }
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&this->field_0x8,(VertexBuffer **)param_1);
  if (param_2 != (SourceContext *)0x0) {
    uVar1 = this->field_0x28;
    *(undefined8 *)param_2->pad_0x0 = this->field_0x20;
    param_2->field_0x8 = uVar1;
    uVar1 = this->field_0x38;
    param_2->field_0x10 = this->field_0x30;
    param_2->field_0x18 = uVar1;
  }
  return;
}

// ==========================================================================
// ImagingEngine::ViewCallback::ProcessBuffer
// Address: 180015b10   Size: 465 bytes
// Mangled: ?ProcessBuffer@ViewCallback@ImagingEngine@@UEAAXPEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBUSourceContext@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine::ViewCallback::ProcessBuffer(class
   ImagingEngine::ImageBuffer * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::SourceContext const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::ViewCallback::ProcessBuffer
          (ViewCallback *this,ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          SourceContext *param_3)

{
  undefined8 *puVar1;
  char cVar2;
  bool bVar3;
  ImageBuffer *this_00;
  RectT<ImagingEngine::IntegerTypes> *pRVar4;
  undefined1 auStack_a8 [32];
  RectT<ImagingEngine::IntegerTypes> local_88;
  RectT<ImagingEngine::IntegerTypes> local_78;
  tagRECT local_68;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_a8;
  SourceContext::Merge((SourceContext *)&this->field_0x20,param_3);
  cVar2 = *(char *)((longlong)&this->field_0x58 + 4);
  if (param_1 == (ImageBuffer *)0x0) {
    if (cVar2 != '\0') {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafefd);
    }
    if ((ImageBuffer *)this->field_0x8 != (ImageBuffer *)0x0) {
      ImageBuffer::Clear((ImageBuffer *)this->field_0x8,param_2,
                         *(PreferredBufferLocation *)&this->field_0x58,
                         &`public:_virtual_void___cdecl_ImagingEngine::ViewCallback::ProcessBuffer(ImagingEngine::ImageBuffer*___ptr64,ImagingEngine::RectT<ImagingEngine::IntegerTypes>_const&___ptr64,ImagingEngine::SourceContext_const&___ptr64)___ptr64'
                          ::__l2::clearColor);
    }
    *(undefined1 *)((longlong)&this->field_0x58 + 5) = 1;
    *(undefined1 *)&this->field_0x20 = 1;
    return;
  }
  puVar1 = &this->field_0x8;
  if ((*puVar1 == 0) &&
     (ImageBuffer::Create(*(uint *)&this->field_0x40,
                          (RectT<ImagingEngine::IntegerTypes> *)((longlong)&this->field_0x40 + 4),
                          *(PixelFormat *)(this->pad_0x48 + 0xc),(ImageBuffer **)puVar1),
     *(char *)((longlong)&this->field_0x58 + 5) != '\0')) {
    this_00 = (ImageBuffer *)*puVar1;
    pRVar4 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
  }
  else {
    if (cVar2 != '\0') goto LAB_180015c54;
    local_78.pad_0x0 = *&param_2->pad_0x0;
    local_78.field_0x8 = param_2->field_0x8;
    local_68._0_8_ = *(undefined8 *)(param_1->field_0x8 + 0xc);
    local_68._8_8_ = *(undefined8 *)(param_1->field_0x8 + 0x14);
    bVar3 = RectT<ImagingEngine::IntegerTypes>::TrimTopEdge
                      (&local_78,&local_68,(RectT<struct_ImagingEngine::IntegerTypes> *)&local_88);
    if (bVar3) {
      ImageBuffer::Clear((ImageBuffer *)*puVar1,&local_88,
                         *(PreferredBufferLocation *)&this->field_0x58,
                         &`public:_virtual_void___cdecl_ImagingEngine::ViewCallback::ProcessBuffer(ImagingEngine::ImageBuffer*___ptr64,ImagingEngine::RectT<ImagingEngine::IntegerTypes>_const&___ptr64,ImagingEngine::SourceContext_const&___ptr64)___ptr64'
                          ::__l2::clearColor);
    }
    bVar3 = RectT<ImagingEngine::IntegerTypes>::TrimBottomEdge
                      (&local_78,&local_68,(RectT<struct_ImagingEngine::IntegerTypes> *)&local_88);
    if (bVar3) {
      ImageBuffer::Clear((ImageBuffer *)this->field_0x8,&local_88,
                         *(PreferredBufferLocation *)&this->field_0x58,
                         &`public:_virtual_void___cdecl_ImagingEngine::ViewCallback::ProcessBuffer(ImagingEngine::ImageBuffer*___ptr64,ImagingEngine::RectT<ImagingEngine::IntegerTypes>_const&___ptr64,ImagingEngine::SourceContext_const&___ptr64)___ptr64'
                          ::__l2::clearColor);
    }
    bVar3 = RectT<ImagingEngine::IntegerTypes>::TrimLeftEdge
                      (&local_78,&local_68,(RectT<struct_ImagingEngine::IntegerTypes> *)&local_88);
    if (bVar3) {
      ImageBuffer::Clear((ImageBuffer *)this->field_0x8,&local_88,
                         *(PreferredBufferLocation *)&this->field_0x58,
                         &`public:_virtual_void___cdecl_ImagingEngine::ViewCallback::ProcessBuffer(ImagingEngine::ImageBuffer*___ptr64,ImagingEngine::RectT<ImagingEngine::IntegerTypes>_const&___ptr64,ImagingEngine::SourceContext_const&___ptr64)___ptr64'
                          ::__l2::clearColor);
    }
    bVar3 = RectT<ImagingEngine::IntegerTypes>::TrimRightEdge
                      (&local_78,&local_68,(RectT<struct_ImagingEngine::IntegerTypes> *)&local_88);
    if (!bVar3) goto LAB_180015c54;
    this_00 = (ImageBuffer *)this->field_0x8;
    pRVar4 = &local_88;
  }
  ImageBuffer::Clear(this_00,pRVar4,*(PreferredBufferLocation *)&this->field_0x58,
                     &`public:_virtual_void___cdecl_ImagingEngine::ViewCallback::ProcessBuffer(ImagingEngine::ImageBuffer*___ptr64,ImagingEngine::RectT<ImagingEngine::IntegerTypes>_const&___ptr64,ImagingEngine::SourceContext_const&___ptr64)___ptr64'
                      ::__l2::clearColor);
LAB_180015c54:
  local_78.pad_0x0 = *(undefined1 (*) [8])(param_1->field_0x8 + 0xc);
  local_78.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  RectT<ImagingEngine::IntegerTypes>::Intersect(&local_58,(tagRECT *)param_2);
  ImageBuffer::PartialCopy
            ((ImageBuffer *)this->field_0x8,param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_58,
             *(PreferredBufferLocation *)&this->field_0x58);
  RegionHandle::Union((RegionHandle *)&this->field_0x10,
                      (RectT<ImagingEngine::IntegerTypes> *)&local_58);
  return;
}

// ==========================================================================
// ImagingEngine::ViewCallback::Reset
// Address: 180016240   Size: 59 bytes
// Mangled: ?Reset@ViewCallback@ImagingEngine@@UEAA_N_N@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine::ViewCallback::Reset(bool) __ptr64 */

bool __thiscall ImagingEngine::ViewCallback::Reset(ViewCallback *this,bool param_1)

{
  *(uint *)&this->field_0x58 = (uint)param_1;
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&this->field_0x8);
  RegionHandle::Clear((RegionHandle *)&this->field_0x10);
  *(undefined1 *)&this->field_0x20 = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined1 *)((longlong)&this->field_0x58 + 5) = 0;
  return true;
}

