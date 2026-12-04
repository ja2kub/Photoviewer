// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageCache
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageCache::~ImageCache
// Address: 1800a65b4   Size: 42 bytes
// Mangled: ??1ImageCache@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::ImageCache::~ImageCache(void) __ptr64 */

void __thiscall ImagingEngine::ImageCache::~ImageCache(ImageCache *this)

{
  this->vftable = (ImageCache_vtbl *)&_vftable_;
  Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
            ((PtrRef<ImagingEngine::VideoImageWriter> *)&this->field_0x28);
  Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
            ((PtrRef<ImagingEngine::VideoImageWriter> *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::ImageCache::`vector_deleting_destructor'
// Address: 1800a66d0   Size: 52 bytes
// Mangled: ??_EImageCache@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ImageCache::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ImageCache::_vector_deleting_destructor_(ImageCache *this,uint param_1)

{
  ~ImageCache(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ImageCache::AllocateSystemBuffer
// Address: 1800a675c   Size: 175 bytes
// Mangled: ?AllocateSystemBuffer@ImageCache@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::ImageCache::AllocateSystemBuffer(void) __ptr64 */

void __thiscall ImagingEngine::ImageCache::AllocateSystemBuffer(ImageCache *this)

{
  PixelFormat PVar1;
  PixelBufferHandle *this_00;
  tagSIZE *ptVar2;
  PixelBufferHandle *pPVar3;
  undefined1 auStackY_68 [32];
  RectT<ImagingEngine::IntegerTypes> local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_68;
  pPVar3 = (PixelBufferHandle *)0x0;
  if (this->field_0x28 == 0) {
    this_00 = BasePrivate::New(0x30,true);
    if (this_00 != (PixelBufferHandle *)0x0) {
      PVar1 = *(PixelFormat *)(this->pad_0x10 + 0xc);
      local_28.pad_0x0 = *(undefined1 (*) [8])((longlong)&this->field_0x8 + 4);
      local_28.field_0x8 = *(undefined8 *)(this->pad_0x10 + 4);
      ptVar2 = (tagSIZE *)RectT<ImagingEngine::IntegerTypes>::Size(&local_28);
      pPVar3 = (PixelBufferHandle *)
               PixelBufferHandle::PixelBufferHandle
                         (this_00,*(uint *)&this->field_0x8,true,ptVar2,PVar1);
    }
    Base::PtrRef<ImagingEngine::PixelBufferHandle>::operator=
              ((PtrRef<ImagingEngine::PixelBufferHandle> *)&this->field_0x28,pPVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageCache::AllocateVideoBuffer
// Address: 1800a6814   Size: 175 bytes
// Mangled: ?AllocateVideoBuffer@ImageCache@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::ImageCache::AllocateVideoBuffer(void) __ptr64 */

void __thiscall ImagingEngine::ImageCache::AllocateVideoBuffer(ImageCache *this)

{
  PixelFormat PVar1;
  PixelBufferHandle *this_00;
  tagSIZE *ptVar2;
  PixelBufferHandle *pPVar3;
  undefined1 auStackY_68 [32];
  RectT<ImagingEngine::IntegerTypes> local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_68;
  pPVar3 = (PixelBufferHandle *)0x0;
  if (this->field_0x20 == 0) {
    this_00 = BasePrivate::New(0x30,true);
    if (this_00 != (PixelBufferHandle *)0x0) {
      PVar1 = *(PixelFormat *)(this->pad_0x10 + 0xc);
      local_28.pad_0x0 = *(undefined1 (*) [8])((longlong)&this->field_0x8 + 4);
      local_28.field_0x8 = *(undefined8 *)(this->pad_0x10 + 4);
      ptVar2 = (tagSIZE *)RectT<ImagingEngine::IntegerTypes>::Size(&local_28);
      pPVar3 = (PixelBufferHandle *)
               PixelBufferHandle::PixelBufferHandle
                         (this_00,*(uint *)&this->field_0x8,false,ptVar2,PVar1);
    }
    Base::PtrRef<ImagingEngine::PixelBufferHandle>::operator=
              ((PtrRef<ImagingEngine::PixelBufferHandle> *)&this->field_0x20,pPVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageCache::CheckRectSize
// Address: 1800a68cc   Size: 45 bytes
// Mangled: ?CheckRectSize@ImageCache@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine::ImageCache::CheckRectSize(void) __ptr64 */

void __thiscall ImagingEngine::ImageCache::CheckRectSize(ImageCache *this)

{
  bool bVar1;
  RectT<ImagingEngine::IntegerTypes> local_18;
  
  local_18.pad_0x0 = *(undefined1 (*) [8])((longlong)&this->field_0x8 + 4);
  local_18.field_0x8 = *(undefined8 *)(this->pad_0x10 + 4);
  bVar1 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(&local_18);
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf8);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageCache::CopyFrom
// Address: 1800a6908   Size: 555 bytes
// Mangled: ?CopyFrom@ImageCache@ImagingEngine@@IEAAXAEBV12@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine::ImageCache::CopyFrom(class ImagingEngine::ImageCache const
   & __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const * __ptr64,enum
   API::IImageBuffer::PreferredBufferLocation) __ptr64 */

void __thiscall
ImagingEngine::ImageCache::CopyFrom
          (ImageCache *this,ImageCache *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          PreferredBufferLocation param_3)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  LONG LVar4;
  bool bVar5;
  int *piVar6;
  ImagingDevice *pIVar7;
  longlong lVar8;
  PixelBuffer *pPVar9;
  PixelBuffer *pPVar10;
  undefined1 auStack_d8 [32];
  char local_b8;
  tagRECT local_a8;
  ImageCache *local_98;
  ImageCache *local_90;
  tagRECT local_68;
  tagRECT local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_d8;
  local_98 = this;
  local_90 = param_1;
  if (this == param_1) {
    SetBufferLocation(this,param_3);
    return;
  }
  local_58._0_8_ = *(undefined8 *)((longlong)&this->field_0x8 + 4);
  local_58._8_8_ = *(undefined8 *)(this->pad_0x10 + 4);
  local_68._0_8_ = *(undefined8 *)((longlong)&param_1->field_0x8 + 4);
  local_68._8_8_ = *(undefined8 *)(param_1->pad_0x10 + 4);
  RectT<ImagingEngine::IntegerTypes>::Intersect(&local_a8,&local_68);
  pPVar10 = (PixelBuffer *)0x0;
  if ((tagRECT *)param_2 != (tagRECT *)0x0) {
    bVar5 = RectT<ImagingEngine::IntegerTypes>::Contains
                      ((RectT<ImagingEngine::IntegerTypes> *)&local_a8,(tagRECT *)param_2);
    if (!bVar5) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafcf8);
    }
    local_a8.left = ((tagRECT *)param_2)->left;
    local_a8.top = ((tagRECT *)param_2)->top;
    local_a8.right = ((tagRECT *)param_2)->right;
    local_a8.bottom = ((tagRECT *)param_2)->bottom;
  }
  LVar4 = local_a8.bottom;
  LVar3 = local_a8.right;
  LVar2 = local_a8.top;
  LVar1 = local_a8.left;
  bVar5 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_a8);
  if (bVar5) {
    return;
  }
  local_58._0_8_ = *(undefined8 *)((longlong)&this->field_0x8 + 4);
  local_58._8_8_ = *(undefined8 *)(this->pad_0x10 + 4);
  bVar5 = RectT<ImagingEngine::IntegerTypes>::operator==
                    ((RectT<ImagingEngine::IntegerTypes> *)&local_a8,&local_58);
  if (!bVar5) {
    param_3 = SetBufferLocation(this,param_3);
  }
  local_58.top = LVar2;
  local_58.left = LVar1;
  local_58.bottom = LVar4;
  local_58.right = LVar3;
  local_68._0_8_ = *(undefined8 *)((longlong)&param_1->field_0x8 + 4);
  local_68._8_8_ = *(undefined8 *)(param_1->pad_0x10 + 4);
  piVar6 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                            ((PointT<ImagingEngine::IntegerTypes> *)&local_68);
  RectT<ImagingEngine::IntegerTypes>::OffsetRect
            ((RectT<ImagingEngine::IntegerTypes> *)&local_58,*piVar6,piVar6[1]);
  local_68.top = LVar2;
  local_68.left = LVar1;
  local_68.bottom = LVar4;
  local_68.right = LVar3;
  local_48 = *(undefined8 *)((longlong)&this->field_0x8 + 4);
  uStack_40 = *(undefined8 *)(this->pad_0x10 + 4);
  piVar6 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                            ((PointT<ImagingEngine::IntegerTypes> *)&local_48);
  RectT<ImagingEngine::IntegerTypes>::OffsetRect
            ((RectT<ImagingEngine::IntegerTypes> *)&local_68,*piVar6,piVar6[1]);
  if (param_3 == 0) {
    pIVar7 = Engine::GetDevice(*(uint *)&this->field_0x8);
    local_b8 = '\x01';
    if (*(char *)(*(longlong *)pIVar7->pad_0x0 + 0x68) == '\0') goto LAB_1800a6aad;
  }
  local_b8 = '\0';
LAB_1800a6aad:
  if (local_b8 == '\0') {
    Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
              ((PtrRef<ImagingEngine::VideoImageWriter> *)&this->field_0x20);
    AllocateSystemBuffer(this);
    pPVar10 = *(PixelBuffer **)(this->field_0x28 + 0x10);
    pPVar9 = GetReadPixelBufferPreferSystem(param_1);
    PixelBuffer::CopyFrom(pPVar10,pPVar9,&local_58,(tagPOINT *)&local_68);
  }
  else {
    Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
              ((PtrRef<ImagingEngine::VideoImageWriter> *)&this->field_0x28);
    AllocateVideoBuffer(this);
    lVar8 = param_1->field_0x20;
    if ((lVar8 != 0) || (lVar8 = param_1->field_0x28, lVar8 != 0)) {
      pPVar10 = *(PixelBuffer **)(lVar8 + 0x10);
    }
    PixelBuffer::CopyFrom
              (*(PixelBuffer **)(this->field_0x20 + 0x10),pPVar10,&local_58,(tagPOINT *)&local_68);
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageCache::Create
// Address: 1800a6b54   Size: 194 bytes
// Mangled: ?Create@ImageCache@ImagingEngine@@SAXIAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine::ImageCache::Create(unsigned int,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,enum
   API::IImageBuffer::PixelFormat,class ImagingEngine::ImageCache * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::ImageCache::Create
          (uint param_1,RectT<ImagingEngine::IntegerTypes> *param_2,PixelFormat param_3,
          ImageCache **param_4)

{
  undefined8 uVar1;
  ColorManagementEffect *local_res10;
  
  local_res10 = BasePrivate::New(0x50,true);
  if (local_res10 != (ColorManagementEffect *)0x0) {
    local_res10->field_0x20 = 0;
    local_res10->field_0x28 = 0;
    *(undefined4 *)(local_res10->pad_0x30 + 0x10) = 0;
    local_res10->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>::
          _vftable__for__ImagingEngine__ImageCache__;
    *(undefined ***)(local_res10->pad_0x30 + 8) =
         &NativeObject<ImagingEngine::ImageCache,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
    *(undefined8 *)(local_res10->pad_0x30 + 0x18) = 0;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res10,local_res10);
  PixelFormats::VerifyFormatOrThrow(param_3);
  *(uint *)&local_res10->field_0x8 = param_1;
  uVar1 = param_2->field_0x8;
  *(undefined8 *)((longlong)&local_res10->field_0x8 + 4) = *(undefined8 *)param_2->pad_0x0;
  *(undefined8 *)((longlong)&local_res10->field_0x10 + 4) = uVar1;
  *(PixelFormat *)((longlong)&local_res10->field_0x18 + 4) = param_3;
  *(undefined4 *)local_res10->pad_0x30 = 0;
  CheckRectSize((ImageCache *)local_res10);
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_res10,(VertexBuffer **)param_4);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res10);
  return;
}

// ==========================================================================
// ImagingEngine::ImageCache::GetReadPixelBufferPreferSystem
// Address: 1800a6c20   Size: 24 bytes
// Mangled: ?GetReadPixelBufferPreferSystem@ImageCache@ImagingEngine@@IEBAPEBVPixelBuffer@2@XZ
// ==========================================================================
/* protected: class ImagingEngine::PixelBuffer const * __ptr64 __cdecl
   ImagingEngine::ImageCache::GetReadPixelBufferPreferSystem(void)const __ptr64 */

PixelBuffer * __thiscall ImagingEngine::ImageCache::GetReadPixelBufferPreferSystem(ImageCache *this)

{
  longlong lVar1;
  
  lVar1 = this->field_0x28;
  if (lVar1 == 0) {
    lVar1 = this->field_0x20;
    if (lVar1 == 0) {
      return (PixelBuffer *)0x0;
    }
  }
  return *(PixelBuffer **)(lVar1 + 0x10);
}

// ==========================================================================
// ImagingEngine::ImageCache::GetReadSystemTexture
// Address: 1800a6c40   Size: 85 bytes
// Mangled: ?GetReadSystemTexture@ImageCache@ImagingEngine@@IEBAPEBVSystemTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine::SystemTexture const * __ptr64 __cdecl
   ImagingEngine::ImageCache::GetReadSystemTexture(void)const __ptr64 */

SystemTexture * __thiscall ImagingEngine::ImageCache::GetReadSystemTexture(ImageCache *this)

{
  if (this->field_0x28 == 0) {
    if (this->field_0x20 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eaffff);
    }
    AllocateSystemBuffer(this);
    PixelBuffer::CopyFrom
              (*(PixelBuffer **)(this->field_0x28 + 0x10),*(PixelBuffer **)(this->field_0x20 + 0x10)
               ,(tagRECT *)0x0,(tagPOINT *)0x0);
  }
  return *(SystemTexture **)(*(longlong *)(this->field_0x28 + 0x10) + 0x20);
}

// ==========================================================================
// ImagingEngine::ImageCache::GetReadVideoTexture
// Address: 1800a6ca4   Size: 85 bytes
// Mangled: ?GetReadVideoTexture@ImageCache@ImagingEngine@@IEBAPEBVVideoTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine::VideoTexture const * __ptr64 __cdecl
   ImagingEngine::ImageCache::GetReadVideoTexture(void)const __ptr64 */

VideoTexture * __thiscall ImagingEngine::ImageCache::GetReadVideoTexture(ImageCache *this)

{
  if (this->field_0x20 == 0) {
    if (this->field_0x28 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eaffff);
    }
    AllocateVideoBuffer(this);
    PixelBuffer::CopyFrom
              (*(PixelBuffer **)(this->field_0x20 + 0x10),*(PixelBuffer **)(this->field_0x28 + 0x10)
               ,(tagRECT *)0x0,(tagPOINT *)0x0);
  }
  return *(VideoTexture **)(*(longlong *)(this->field_0x20 + 0x10) + 0x20);
}

// ==========================================================================
// ImagingEngine::ImageCache::GetReadWriteSystemTexture
// Address: 1800a6d08   Size: 41 bytes
// Mangled: ?GetReadWriteSystemTexture@ImageCache@ImagingEngine@@IEAAPEAVSystemTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine::SystemTexture * __ptr64 __cdecl
   ImagingEngine::ImageCache::GetReadWriteSystemTexture(void) __ptr64 */

SystemTexture * __thiscall ImagingEngine::ImageCache::GetReadWriteSystemTexture(ImageCache *this)

{
  SystemTexture *pSVar1;
  
  if ((this->field_0x20 != 0) && (this->field_0x28 == 0)) {
    GetReadSystemTexture(this);
  }
  pSVar1 = GetWriteSystemTexture(this);
  return pSVar1;
}

// ==========================================================================
// ImagingEngine::ImageCache::GetWriteSystemTexture
// Address: 1800a6d38   Size: 44 bytes
// Mangled: ?GetWriteSystemTexture@ImageCache@ImagingEngine@@IEAAPEAVSystemTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine::SystemTexture * __ptr64 __cdecl
   ImagingEngine::ImageCache::GetWriteSystemTexture(void) __ptr64 */

SystemTexture * __thiscall ImagingEngine::ImageCache::GetWriteSystemTexture(ImageCache *this)

{
  Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
            ((PtrRef<ImagingEngine::VideoImageWriter> *)&this->field_0x20);
  AllocateSystemBuffer(this);
  return *(SystemTexture **)(*(longlong *)(this->field_0x28 + 0x10) + 0x20);
}

// ==========================================================================
// ImagingEngine::ImageCache::GetWriteVideoTexture
// Address: 1800a6d6c   Size: 44 bytes
// Mangled: ?GetWriteVideoTexture@ImageCache@ImagingEngine@@IEAAPEAVVideoTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine::VideoTexture * __ptr64 __cdecl
   ImagingEngine::ImageCache::GetWriteVideoTexture(void) __ptr64 */

VideoTexture * __thiscall ImagingEngine::ImageCache::GetWriteVideoTexture(ImageCache *this)

{
  Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
            ((PtrRef<ImagingEngine::VideoImageWriter> *)&this->field_0x28);
  AllocateVideoBuffer(this);
  return *(VideoTexture **)(*(longlong *)(this->field_0x20 + 0x10) + 0x20);
}

// ==========================================================================
// ImagingEngine::ImageCache::Lock
// Address: 1800a6da0   Size: 87 bytes
// Mangled: ?Lock@ImageCache@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl ImagingEngine::ImageCache::Lock(void) __ptr64 */

void __thiscall ImagingEngine::ImageCache::Lock(ImageCache *this)

{
  bool bVar1;
  
  if (*(int *)&this->field_0x30 == 0) {
    if ((MemoryHandle *)this->field_0x20 != (MemoryHandle *)0x0) {
      bVar1 = MemoryHandle::Lock((MemoryHandle *)this->field_0x20);
      if (!bVar1) {
        Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
                  ((PtrRef<ImagingEngine::VideoImageWriter> *)&this->field_0x20);
      }
    }
    if ((MemoryHandle *)this->field_0x28 != (MemoryHandle *)0x0) {
      bVar1 = MemoryHandle::Lock((MemoryHandle *)this->field_0x28);
      if (!bVar1) {
        Base::PtrRef<ImagingEngine::VideoImageWriter>::~PtrRef<ImagingEngine::VideoImageWriter>
                  ((PtrRef<ImagingEngine::VideoImageWriter> *)&this->field_0x28);
      }
    }
  }
  *(int *)&this->field_0x30 = *(int *)&this->field_0x30 + 1;
  return;
}

// ==========================================================================
// ImagingEngine::ImageCache::SetBufferLocation
// Address: 1800a6f2c   Size: 131 bytes
// Mangled: ?SetBufferLocation@ImageCache@ImagingEngine@@IEAA?AW4PreferredBufferLocation@IImageBuffer@API@@W4345@@Z
// ==========================================================================
/* protected: enum API::IImageBuffer::PreferredBufferLocation __cdecl
   ImagingEngine::ImageCache::SetBufferLocation(enum API::IImageBuffer::PreferredBufferLocation)
   __ptr64 */

PreferredBufferLocation __thiscall
ImagingEngine::ImageCache::SetBufferLocation(ImageCache *this,PreferredBufferLocation param_1)

{
  ImagingDevice *pIVar1;
  
  pIVar1 = Engine::GetDevice(*(uint *)&this->field_0x8);
  if (*(char *)(*(longlong *)pIVar1->pad_0x0 + 0x68) == '\0') {
    if ((this->field_0x20 != 0) || (this->field_0x28 != 0)) {
      if (param_1 == 0) {
        if ((this->field_0x28 != 0) && (this->field_0x20 == 0)) {
          GetReadVideoTexture(this);
        }
        GetWriteVideoTexture(this);
      }
      else {
        if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(-0x7ff8ffa9);
        }
        GetReadWriteSystemTexture(this);
      }
    }
  }
  else {
    param_1 = 1;
  }
  return param_1;
}

// ==========================================================================
// ImagingEngine::ImageCache::Unlock
// Address: 1800a6fc0   Size: 49 bytes
// Mangled: ?Unlock@ImageCache@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl ImagingEngine::ImageCache::Unlock(void) __ptr64 */

void __thiscall ImagingEngine::ImageCache::Unlock(ImageCache *this)

{
  undefined8 *puVar1;
  
  puVar1 = &this->field_0x30;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  if (*(int *)puVar1 == 0) {
    if ((MemoryHandle *)this->field_0x20 != (MemoryHandle *)0x0) {
      MemoryHandle::Unlock((MemoryHandle *)this->field_0x20);
    }
    if ((MemoryHandle *)this->field_0x28 != (MemoryHandle *)0x0) {
      MemoryHandle::Unlock((MemoryHandle *)this->field_0x28);
    }
  }
  return;
}

