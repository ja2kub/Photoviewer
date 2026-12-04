// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageCache
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageCache::~ImageCache
// Address: 100f60e0   Size: 93 bytes
// Mangled: ??1ImageCache@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::ImageCache::~ImageCache(void) */

void __thiscall ImagingEngine::ImageCache::~ImageCache(ImageCache *this)

{
  int *piVar1;
  undefined4 *puVar2;
  CNodeVariable *pCVar3;
  undefined4 uVar4;
  
  this->vftable = (ImageCache_vtbl *)&_vftable_;
  puVar2 = *(undefined4 **)&this->field_0x20;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar4 = 1;
      pCVar3 = *(CNodeVariable **)*puVar2;
      D3DXShader::CNodeVariable::Print(pCVar3);
      (*(code *)pCVar3)(uVar4);
    }
    *(undefined4 *)&this->field_0x20 = 0;
  }
  puVar2 = *(undefined4 **)((int)&this->field_0x18 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar4 = 1;
      pCVar3 = *(CNodeVariable **)*puVar2;
      D3DXShader::CNodeVariable::Print(pCVar3);
      (*(code *)pCVar3)(uVar4);
    }
    *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageCache::`scalar_deleting_destructor'
// Address: 100f6150   Size: 37 bytes
// Mangled: ??_GImageCache@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ImageCache::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ImageCache::_scalar_deleting_destructor_(ImageCache *this,uint param_1)

{
  ~ImageCache(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x28);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ImageCache::Unlock
// Address: 100f61c0   Size: 47 bytes
// Mangled: ?Unlock@ImageCache@ImagingEngine@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ImageCache::Unlock(void) */

void __thiscall ImagingEngine::ImageCache::Unlock(ImageCache *this)

{
  int *piVar1;
  MemoryHandle *this_00;
  
  piVar1 = (int *)((int)&this->field_0x20 + 4);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    this_00 = *(MemoryHandle **)((int)&this->field_0x18 + 4);
    if (this_00 != (MemoryHandle *)0x0) {
      MemoryHandle::Unlock(this_00);
    }
    if (*(MemoryHandle **)&this->field_0x20 != (MemoryHandle *)0x0) {
      MemoryHandle::Unlock(*(MemoryHandle **)&this->field_0x20);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::ImageCache::AllocateVideoBuffer
// Address: 100f6200   Size: 245 bytes
// Mangled: ?AllocateVideoBuffer@ImageCache@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine::ImageCache::AllocateVideoBuffer(void) */

void __thiscall ImagingEngine::ImageCache::AllocateVideoBuffer(ImageCache *this)

{
  int *piVar1;
  int *piVar2;
  PixelFormat PVar3;
  undefined4 *puVar4;
  CNodeVariable *this_00;
  undefined1 *puVar5;
  uint uVar6;
  PixelBufferHandle *this_01;
  tagSIZE *ptVar7;
  int iVar8;
  undefined4 uVar9;
  RectT<ImagingEngine::IntegerTypes> local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c4f34;
  local_1c = ExceptionList;
  uVar6 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  piVar1 = (int *)((int)&this->field_0x18 + 4);
  local_24 = uVar6;
  puVar5 = (undefined1 *)((int)register0x00000010 + -4);
  if (*(int *)((int)&this->field_0x18 + 4) == 0) {
    this_01 = BasePrivate::New(0x20,true);
    local_14 = 0;
    if (this_01 == (PixelBufferHandle *)0x0) {
      iVar8 = 0;
    }
    else {
      local_34.pad_0x0._0_4_ = *(undefined4 *)&this->field_0x8;
      local_34.pad_0x0._4_4_ = *(undefined4 *)((int)&this->field_0x8 + 4);
      local_34.field_0x8._0_4_ = *(undefined4 *)&this->field_0x10;
      local_34.field_0x8._4_4_ = *(undefined4 *)((int)&this->field_0x10 + 4);
      PVar3 = *(PixelFormat *)&this->field_0x18;
      ptVar7 = (tagSIZE *)RectT<ImagingEngine::IntegerTypes>::Size(&local_34);
      iVar8 = PixelBufferHandle::PixelBufferHandle
                        (this_01,*(uint *)&this->field_0x4,false,ptVar7,PVar3);
      if (iVar8 != 0) {
        *(int *)(iVar8 + 4) = *(int *)(iVar8 + 4) + 1;
      }
    }
    puVar4 = (undefined4 *)*piVar1;
    if (puVar4 != (undefined4 *)0x0) {
      piVar2 = puVar4 + 1;
      *piVar2 = *piVar2 + -1;
      if (*piVar2 == 0) {
        uVar9 = 1;
        this_00 = *(CNodeVariable **)*puVar4;
        D3DXShader::CNodeVariable::Print(this_00);
        (*(code *)this_00)(uVar9,uVar6);
      }
    }
    *piVar1 = iVar8;
    puVar5 = puStack_20;
  }
  puStack_20 = puVar5;
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return;
}

// ==========================================================================
// ImagingEngine::ImageCache::AllocateSystemBuffer
// Address: 100f6300   Size: 245 bytes
// Mangled: ?AllocateSystemBuffer@ImageCache@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine::ImageCache::AllocateSystemBuffer(void) */

void __thiscall ImagingEngine::ImageCache::AllocateSystemBuffer(ImageCache *this)

{
  int *piVar1;
  PixelFormat PVar2;
  undefined4 *puVar3;
  CNodeVariable *this_00;
  undefined1 *puVar4;
  uint uVar5;
  PixelBufferHandle *this_01;
  tagSIZE *ptVar6;
  int iVar7;
  undefined4 uVar8;
  RectT<ImagingEngine::IntegerTypes> local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c4f34;
  local_1c = ExceptionList;
  uVar5 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_24 = uVar5;
  puVar4 = (undefined1 *)((int)register0x00000010 + -4);
  if (*(int *)&this->field_0x20 == 0) {
    this_01 = BasePrivate::New(0x20,true);
    local_14 = 0;
    if (this_01 == (PixelBufferHandle *)0x0) {
      iVar7 = 0;
    }
    else {
      local_34.pad_0x0._0_4_ = *(undefined4 *)&this->field_0x8;
      local_34.pad_0x0._4_4_ = *(undefined4 *)((int)&this->field_0x8 + 4);
      local_34.field_0x8._0_4_ = *(undefined4 *)&this->field_0x10;
      local_34.field_0x8._4_4_ = *(undefined4 *)((int)&this->field_0x10 + 4);
      PVar2 = *(PixelFormat *)&this->field_0x18;
      ptVar6 = (tagSIZE *)RectT<ImagingEngine::IntegerTypes>::Size(&local_34);
      iVar7 = PixelBufferHandle::PixelBufferHandle
                        (this_01,*(uint *)&this->field_0x4,true,ptVar6,PVar2);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
    }
    puVar3 = *(undefined4 **)&this->field_0x20;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        uVar8 = 1;
        this_00 = *(CNodeVariable **)*puVar3;
        D3DXShader::CNodeVariable::Print(this_00);
        (*(code *)this_00)(uVar8,uVar5);
      }
    }
    *(int *)&this->field_0x20 = iVar7;
    puVar4 = puStack_20;
  }
  puStack_20 = puVar4;
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return;
}

// ==========================================================================
// ImagingEngine::ImageCache::GetReadVideoTexture
// Address: 100f6400   Size: 65 bytes
// Mangled: ?GetReadVideoTexture@ImageCache@ImagingEngine@@IBEPBVVideoTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine::VideoTexture const * __thiscall
   ImagingEngine::ImageCache::GetReadVideoTexture(void)const  */

VideoTexture * __thiscall ImagingEngine::ImageCache::GetReadVideoTexture(ImageCache *this)

{
  if (*(int *)((int)&this->field_0x18 + 4) == 0) {
    if (*(int *)&this->field_0x20 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eaffff);
    }
    AllocateVideoBuffer(this);
    PixelBuffer::CopyFrom
              (*(PixelBuffer **)(*(int *)((int)&this->field_0x18 + 4) + 8),
               *(PixelBuffer **)(*(int *)&this->field_0x20 + 8),(tagRECT *)0x0,(tagPOINT *)0x0);
  }
  return *(VideoTexture **)(*(int *)(*(int *)((int)&this->field_0x18 + 4) + 8) + 0x10);
}

// ==========================================================================
// ImagingEngine::ImageCache::GetWriteVideoTexture
// Address: 100f6450   Size: 65 bytes
// Mangled: ?GetWriteVideoTexture@ImageCache@ImagingEngine@@IAEPAVVideoTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine::VideoTexture * __thiscall
   ImagingEngine::ImageCache::GetWriteVideoTexture(void) */

VideoTexture * __thiscall ImagingEngine::ImageCache::GetWriteVideoTexture(ImageCache *this)

{
  int *piVar1;
  undefined4 *puVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  
  puVar2 = *(undefined4 **)&this->field_0x20;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar3 = 1;
      this_00 = *(CNodeVariable **)*puVar2;
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(uVar3);
    }
    *(undefined4 *)&this->field_0x20 = 0;
  }
  AllocateVideoBuffer(this);
  return *(VideoTexture **)(*(int *)(*(int *)((int)&this->field_0x18 + 4) + 8) + 0x10);
}

// ==========================================================================
// ImagingEngine::ImageCache::GetReadWriteSystemTexture
// Address: 100f64a0   Size: 82 bytes
// Mangled: ?GetReadWriteSystemTexture@ImageCache@ImagingEngine@@IAEPAVSystemTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine::SystemTexture * __thiscall
   ImagingEngine::ImageCache::GetReadWriteSystemTexture(void) */

SystemTexture * __thiscall ImagingEngine::ImageCache::GetReadWriteSystemTexture(ImageCache *this)

{
  int *piVar1;
  undefined4 *puVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  
  if ((*(int *)((int)&this->field_0x18 + 4) != 0) && (*(int *)&this->field_0x20 == 0)) {
    GetReadSystemTexture(this);
  }
  puVar2 = *(undefined4 **)((int)&this->field_0x18 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar3 = 1;
      this_00 = *(CNodeVariable **)*puVar2;
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(uVar3);
    }
    *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  }
  AllocateSystemBuffer(this);
  return *(SystemTexture **)(*(int *)(*(int *)&this->field_0x20 + 8) + 0x10);
}

// ==========================================================================
// ImagingEngine::ImageCache::GetWriteSystemTexture
// Address: 100f6500   Size: 65 bytes
// Mangled: ?GetWriteSystemTexture@ImageCache@ImagingEngine@@IAEPAVSystemTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine::SystemTexture * __thiscall
   ImagingEngine::ImageCache::GetWriteSystemTexture(void) */

SystemTexture * __thiscall ImagingEngine::ImageCache::GetWriteSystemTexture(ImageCache *this)

{
  int *piVar1;
  undefined4 *puVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  
  puVar2 = *(undefined4 **)((int)&this->field_0x18 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar3 = 1;
      this_00 = *(CNodeVariable **)*puVar2;
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(uVar3);
    }
    *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  }
  AllocateSystemBuffer(this);
  return *(SystemTexture **)(*(int *)(*(int *)&this->field_0x20 + 8) + 0x10);
}

// ==========================================================================
// ImagingEngine::ImageCache::GetReadSystemTexture
// Address: 100f6550   Size: 65 bytes
// Mangled: ?GetReadSystemTexture@ImageCache@ImagingEngine@@IBEPBVSystemTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine::SystemTexture const * __thiscall
   ImagingEngine::ImageCache::GetReadSystemTexture(void)const  */

SystemTexture * __thiscall ImagingEngine::ImageCache::GetReadSystemTexture(ImageCache *this)

{
  if (*(int *)&this->field_0x20 == 0) {
    if (*(int *)((int)&this->field_0x18 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eaffff);
    }
    AllocateSystemBuffer(this);
    PixelBuffer::CopyFrom
              (*(PixelBuffer **)(*(int *)&this->field_0x20 + 8),
               *(PixelBuffer **)(*(int *)((int)&this->field_0x18 + 4) + 8),(tagRECT *)0x0,
               (tagPOINT *)0x0);
  }
  return *(SystemTexture **)(*(int *)(*(int *)&this->field_0x20 + 8) + 0x10);
}

// ==========================================================================
// ImagingEngine::ImageCache::CopyFrom
// Address: 100f65a0   Size: 642 bytes
// Mangled: ?CopyFrom@ImageCache@ImagingEngine@@IAEXABV12@PBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ImageCache::CopyFrom(class ImagingEngine::ImageCache
   const &,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const *,enum
   API::IImageBuffer::PreferredBufferLocation) */

void __thiscall
ImagingEngine::ImageCache::CopyFrom
          (ImageCache *this,ImageCache *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          PreferredBufferLocation param_3)

{
  uint uVar1;
  int *piVar2;
  ImagingDevice *pIVar3;
  int iVar4;
  PixelBuffer *this_00;
  undefined1 auStack_9a [30];
  RectT<ImagingEngine::IntegerTypes> *local_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  ImageCache *local_6c;
  RectT<ImagingEngine::IntegerTypes> *local_68;
  char local_61;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  RectT<ImagingEngine::IntegerTypes> *local_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  tagRECT local_3c;
  uint local_2c;
  undefined1 *puStack_24;
  undefined1 *local_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_24 = auStack_9a + 0x96;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c4f81;
  local_1c = ExceptionList;
  uVar1 = ___security_cookie ^ (uint)(auStack_9a + 0x8a);
  local_20 = auStack_9a + -0xe;
  ExceptionList = &local_1c;
  local_68 = param_2;
  local_6c = this;
  local_2c = uVar1;
  if (this == param_1) {
    puStack_24 = auStack_9a + 0x96;
    local_20 = auStack_9a + -0xe;
    SetBufferLocation(this,param_3);
    goto LAB_100f6604;
  }
  local_3c.left = *(LONG *)&this->field_0x8;
  local_3c.top = *(int *)((int)&this->field_0x8 + 4);
  local_3c.right = *(LONG *)&this->field_0x10;
  local_3c.bottom = *(int *)((int)&this->field_0x10 + 4);
  local_7c = *(RectT<ImagingEngine::IntegerTypes> **)&param_1->field_0x8;
  iStack_78 = *(int *)((int)&param_1->field_0x8 + 4);
  iStack_74 = *(int *)&param_1->field_0x10;
  iStack_70 = *(int *)((int)&param_1->field_0x10 + 4);
  RectT<ImagingEngine::IntegerTypes>::Intersect
            ((RectT<ImagingEngine::IntegerTypes> *)&local_7c,&local_3c);
  if (local_68 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    if (((*(int *)local_68->pad_0x0 < *(int *)&local_68->field_0x8) &&
        (*(int *)(local_68->pad_0x0 + 4) < *(int *)((int)&local_68->field_0x8 + 4))) &&
       ((*(int *)local_68->pad_0x0 < (int)local_7c ||
        (((iStack_74 < *(int *)&local_68->field_0x8 || (*(int *)(local_68->pad_0x0 + 4) < iStack_78)
          ) || (iStack_70 < *(int *)((int)&local_68->field_0x8 + 4))))))) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafcf8);
    }
    local_7c = *(RectT<ImagingEngine::IntegerTypes> **)local_68->pad_0x0;
    iStack_78 = *(int *)(local_68->pad_0x0 + 4);
    iStack_74 = *(int *)&local_68->field_0x8;
    iStack_70 = *(int *)((int)&local_68->field_0x8 + 4);
  }
  local_68 = local_7c;
  local_50 = local_7c;
  iStack_4c = iStack_78;
  iStack_48 = iStack_74;
  iStack_44 = iStack_70;
  if ((iStack_74 <= (int)local_7c) || (iStack_70 <= iStack_78)) goto LAB_100f6604;
  local_3c.left = *(LONG *)&this->field_0x8;
  local_3c.top = *(int *)((int)&this->field_0x8 + 4);
  local_3c.right = *(LONG *)&this->field_0x10;
  local_3c.bottom = *(int *)((int)&this->field_0x10 + 4);
  if (((local_7c != (RectT<ImagingEngine::IntegerTypes> *)local_3c.left) ||
      ((iStack_78 != local_3c.top || (iStack_74 != local_3c.right)))) ||
     (iStack_70 != local_3c.bottom)) {
    param_3 = SetBufferLocation(this,param_3);
  }
  local_60 = *(undefined4 *)&param_1->field_0x8;
  uStack_5c = *(undefined4 *)((int)&param_1->field_0x8 + 4);
  uStack_58 = *(undefined4 *)&param_1->field_0x10;
  uStack_54 = *(undefined4 *)((int)&param_1->field_0x10 + 4);
  local_68 = (RectT<ImagingEngine::IntegerTypes> *)param_3;
  local_3c.left = (LONG)local_50;
  local_3c.top = iStack_4c;
  local_3c.right = iStack_48;
  local_3c.bottom = iStack_44;
  piVar2 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                            ((PointT<ImagingEngine::IntegerTypes> *)&local_60);
  iVar4 = piVar2[1];
  RectT<ImagingEngine::IntegerTypes>::OffsetRectX
            ((RectT<ImagingEngine::IntegerTypes> *)&local_3c,*piVar2);
  RectT<ImagingEngine::IntegerTypes>::OffsetRectY
            ((RectT<ImagingEngine::IntegerTypes> *)&local_3c,iVar4);
  local_60 = *(undefined4 *)&this->field_0x8;
  uStack_5c = *(undefined4 *)((int)&this->field_0x8 + 4);
  uStack_58 = *(undefined4 *)&this->field_0x10;
  uStack_54 = *(undefined4 *)((int)&this->field_0x10 + 4);
  piVar2 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                            ((PointT<ImagingEngine::IntegerTypes> *)&local_60);
  iVar4 = piVar2[1];
  RectT<ImagingEngine::IntegerTypes>::OffsetRectX
            ((RectT<ImagingEngine::IntegerTypes> *)&local_50,*piVar2);
  RectT<ImagingEngine::IntegerTypes>::OffsetRectY
            ((RectT<ImagingEngine::IntegerTypes> *)&local_50,iVar4);
  if ((local_68 == (RectT<ImagingEngine::IntegerTypes> *)0x0) &&
     (pIVar3 = Engine::GetDevice(uVar1), *(char *)(*(int *)pIVar3->pad_0x0 + 0x40) == '\0')) {
    local_61 = '\x01';
  }
  else {
    local_61 = '\0';
  }
  local_14 = 0;
  if (local_61 == '\0') {
    Base::PtrRef<ImagingEngine::SystemTexture>::~PtrRef<ImagingEngine::SystemTexture>
              ((PtrRef<ImagingEngine::SystemTexture> *)((int)&this->field_0x18 + 4));
    AllocateSystemBuffer(this);
    this_00 = *(PixelBuffer **)(*(int *)&this->field_0x20 + 8);
    iVar4 = *(int *)&param_1->field_0x20;
    if ((iVar4 != 0) || (iVar4 = *(int *)((int)&param_1->field_0x18 + 4), iVar4 != 0))
    goto LAB_100f67f0;
  }
  else {
    Base::PtrRef<ImagingEngine::SystemTexture>::~PtrRef<ImagingEngine::SystemTexture>
              ((PtrRef<ImagingEngine::SystemTexture> *)&this->field_0x20);
    AllocateVideoBuffer(this);
    this_00 = *(PixelBuffer **)(*(int *)((int)&this->field_0x18 + 4) + 8);
    iVar4 = *(int *)((int)&param_1->field_0x18 + 4);
    if (iVar4 != 0) {
LAB_100f67f0:
      PixelBuffer::CopyFrom(this_00,*(PixelBuffer **)(iVar4 + 8),&local_3c,(tagPOINT *)&local_50);
      goto LAB_100f6604;
    }
    if (*(int *)&param_1->field_0x20 != 0) {
      PixelBuffer::CopyFrom
                (this_00,*(PixelBuffer **)(*(int *)&param_1->field_0x20 + 8),&local_3c,
                 (tagPOINT *)&local_50);
      goto LAB_100f6604;
    }
  }
  PixelBuffer::CopyFrom(this_00,(PixelBuffer *)0x0,&local_3c,(tagPOINT *)&local_50);
LAB_100f6604:
  ExceptionList = local_1c;
  __security_check_cookie(local_2c ^ (uint)(auStack_9a + 0x8a));
  return;
}

// ==========================================================================
// ImagingEngine::ImageCache::SetBufferLocation
// Address: 100f6890   Size: 322 bytes
// Mangled: ?SetBufferLocation@ImageCache@ImagingEngine@@IAE?AW4PreferredBufferLocation@IImageBuffer@API@@W4345@@Z
// ==========================================================================
/* protected: enum API::IImageBuffer::PreferredBufferLocation __thiscall
   ImagingEngine::ImageCache::SetBufferLocation(enum API::IImageBuffer::PreferredBufferLocation) */

PreferredBufferLocation __thiscall
ImagingEngine::ImageCache::SetBufferLocation(ImageCache *this,PreferredBufferLocation param_1)

{
  int iVar1;
  undefined4 *puVar2;
  CNodeVariable *this_00;
  int *piVar3;
  undefined4 uVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4fce;
  local_10 = ExceptionList;
  if ((*(char *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->field_0x18 ==
       '\0') && (*(int *)&this->field_0x4 != -1)) {
    iVar1 = *(int *)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                              field_0x4 + 8 + *(int *)&this->field_0x4 * 0xc);
    if ((iVar1 != -1) &&
       (piVar3 = *(int **)(*(int *)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton
                                    ->field_0x4 + 4 + iVar1 * 0xc), piVar3 != (int *)0x0))
    goto LAB_100f68f3;
  }
  piVar3 = *(int **)((int)&Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->
                           field_0x10 + 4);
LAB_100f68f3:
  if (*(char *)(*piVar3 + 0x40) != '\0') {
    return 1;
  }
  if ((*(int *)((int)&this->field_0x18 + 4) == 0) && (*(int *)&this->field_0x20 == 0)) {
    return param_1;
  }
  ExceptionList = &local_10;
  if (param_1 == 0) {
    local_8 = 0;
    if ((*(int *)&this->field_0x20 != 0) && (*(int *)((int)&this->field_0x18 + 4) == 0)) {
      GetReadVideoTexture(this);
    }
    puVar2 = *(undefined4 **)&this->field_0x20;
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = puVar2 + 1;
      *piVar3 = *piVar3 + -1;
      if (*piVar3 == 0) {
        uVar4 = 1;
        this_00 = *(CNodeVariable **)*puVar2;
        D3DXShader::CNodeVariable::Print(this_00);
        (*(code *)this_00)(uVar4);
      }
      *(undefined4 *)&this->field_0x20 = 0;
    }
    AllocateVideoBuffer(this);
    ExceptionList = local_10;
    return 0;
  }
  if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  GetReadWriteSystemTexture(this);
  ExceptionList = local_10;
  return 1;
}

