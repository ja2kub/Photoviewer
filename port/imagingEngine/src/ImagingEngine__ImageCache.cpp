// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImageCache
#include "../compat.h"

// ==========================================================================
// ImageCache__dtor_ImageCache
// Address: 100f60e0   Size: 93 bytes
// Mangled: ??1ImageCache@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__ImageCache__dtor_ImageCache(void) */

void __thiscall ImagingEngine__ImageCache__dtor_ImageCache(ImageCache *self)

{
  int *piVar1;
  undefined4 *puVar2;
  CNodeVariable *pCVar3;
  undefined4 uVar4;
  
  self->vftable = (ImageCache_vtbl *)&_vftable_;
  puVar2 = *(undefined4 **)&self->field_0x20;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar4 = 1;
      pCVar3 = *(CNodeVariable **)*puVar2;
      D3DXShader_CNodeVariable_Print(pCVar3);
      ((code)pCVar3)(uVar4);
    }
    *(undefined4 *)&self->field_0x20 = 0;
  }
  puVar2 = *(undefined4 **)((int)&self->field_0x18 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar4 = 1;
      pCVar3 = *(CNodeVariable **)*puVar2;
      D3DXShader_CNodeVariable_Print(pCVar3);
      ((code)pCVar3)(uVar4);
    }
    *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageCache__GhidraQ_scalar_deleting_destructor
// Address: 100f6150   Size: 37 bytes
// Mangled: ??_GImageCache@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ImageCache__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ImageCache___scalar_deleting_destructor_(ImageCache *self,uint param_1)

{
  dtor_ImageCache(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x28);
  }
  return self;
}

// ==========================================================================
// ImageCache__Unlock
// Address: 100f61c0   Size: 47 bytes
// Mangled: ?Unlock@ImageCache@ImagingEngine@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall ImagingEngine_ImageCache_Unlock(void) */

void __thiscall ImagingEngine_ImageCache_Unlock(ImageCache *self)

{
  int *piVar1;
  MemoryHandle *this_00;
  
  piVar1 = (int *)((int)&self->field_0x20 + 4);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    this_00 = *(MemoryHandle **)((int)&self->field_0x18 + 4);
    if (this_00 != (MemoryHandle *)0x0) {
      MemoryHandle__Unlock(this_00);
    }
    if (*(MemoryHandle **)&self->field_0x20 != (MemoryHandle *)0x0) {
      MemoryHandle__Unlock(*(MemoryHandle **)&self->field_0x20);
    }
  }
  return;
}

// ==========================================================================
// ImageCache__AllocateVideoBuffer
// Address: 100f6200   Size: 245 bytes
// Mangled: ?AllocateVideoBuffer@ImageCache@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine_ImageCache_AllocateVideoBuffer(void) */

void __thiscall ImagingEngine_ImageCache_AllocateVideoBuffer(ImageCache *self)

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
  RectT_ImagingEngine_IntegerTypes local_34;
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
  piVar1 = (int *)((int)&self->field_0x18 + 4);
  local_24 = uVar6;
  puVar5 = (undefined1 *)((int)register0x00000010 + -4);
  if (*(int *)((int)&self->field_0x18 + 4) == 0) {
    this_01 = BasePrivate__New(0x20,true);
    local_14 = 0;
    if (this_01 == (PixelBufferHandle *)0x0) {
      iVar8 = 0;
    }
    else {
      GhidraSub(&(local_34.pad_0x0), 0, 4) = *(undefined4 *)&self->field_0x8;
      GhidraSub(&(local_34.pad_0x0), 4, 4) = *(undefined4 *)((int)&self->field_0x8 + 4);
      GhidraSub(&(local_34.field_0x8), 0, 4) = *(undefined4 *)&self->field_0x10;
      GhidraSub(&(local_34.field_0x8), 4, 4) = *(undefined4 *)((int)&self->field_0x10 + 4);
      PVar3 = *(PixelFormat *)&self->field_0x18;
      ptVar7 = (tagSIZE *)RectT_ImagingEngine_IntegerTypes__Size(&local_34);
      iVar8 = PixelBufferHandle__PixelBufferHandle
                        (this_01,*(uint *)&self->field_0x4,false,ptVar7,PVar3);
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
        D3DXShader_CNodeVariable_Print(this_00);
        ((code)this_00)(uVar9,uVar6);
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
// ImageCache__AllocateSystemBuffer
// Address: 100f6300   Size: 245 bytes
// Mangled: ?AllocateSystemBuffer@ImageCache@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine_ImageCache_AllocateSystemBuffer(void) */

void __thiscall ImagingEngine_ImageCache_AllocateSystemBuffer(ImageCache *self)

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
  RectT_ImagingEngine_IntegerTypes local_34;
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
  if (*(int *)&self->field_0x20 == 0) {
    this_01 = BasePrivate__New(0x20,true);
    local_14 = 0;
    if (this_01 == (PixelBufferHandle *)0x0) {
      iVar7 = 0;
    }
    else {
      GhidraSub(&(local_34.pad_0x0), 0, 4) = *(undefined4 *)&self->field_0x8;
      GhidraSub(&(local_34.pad_0x0), 4, 4) = *(undefined4 *)((int)&self->field_0x8 + 4);
      GhidraSub(&(local_34.field_0x8), 0, 4) = *(undefined4 *)&self->field_0x10;
      GhidraSub(&(local_34.field_0x8), 4, 4) = *(undefined4 *)((int)&self->field_0x10 + 4);
      PVar2 = *(PixelFormat *)&self->field_0x18;
      ptVar6 = (tagSIZE *)RectT_ImagingEngine_IntegerTypes__Size(&local_34);
      iVar7 = PixelBufferHandle__PixelBufferHandle
                        (this_01,*(uint *)&self->field_0x4,true,ptVar6,PVar2);
      if (iVar7 != 0) {
        *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + 1;
      }
    }
    puVar3 = *(undefined4 **)&self->field_0x20;
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        uVar8 = 1;
        this_00 = *(CNodeVariable **)*puVar3;
        D3DXShader_CNodeVariable_Print(this_00);
        ((code)this_00)(uVar8,uVar5);
      }
    }
    *(int *)&self->field_0x20 = iVar7;
    puVar4 = puStack_20;
  }
  puStack_20 = puVar4;
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return;
}

// ==========================================================================
// GetReadVideoTexture
// Address: 100f6400   Size: 65 bytes
// Mangled: ?GetReadVideoTexture@ImageCache@ImagingEngine@@IBEPBVVideoTexture@2@XZ
// ==========================================================================
/* protected: class VideoTexture const * __thiscall
   ImagingEngine_ImageCache_GetReadVideoTexture(void)const  */

VideoTexture * __thiscall ImagingEngine_ImageCache_GetReadVideoTexture(ImageCache *self)

{
  if (*(int *)((int)&self->field_0x18 + 4) == 0) {
    if (*(int *)&self->field_0x20 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eaffff);
    }
    AllocateVideoBuffer(self);
    PixelBuffer__CopyFrom
              (*(PixelBuffer **)(*(int *)((int)&self->field_0x18 + 4) + 8),
               *(PixelBuffer **)(*(int *)&self->field_0x20 + 8),(tagRECT *)0x0,(tagPOINT *)0x0);
  }
  return *(VideoTexture **)(*(int *)(*(int *)((int)&self->field_0x18 + 4) + 8) + 0x10);
}

// ==========================================================================
// ImageCache__GetWriteVideoTexture
// Address: 100f6450   Size: 65 bytes
// Mangled: ?GetWriteVideoTexture@ImageCache@ImagingEngine@@IAEPAVVideoTexture@2@XZ
// ==========================================================================
/* protected: class VideoTexture * __thiscall
   ImagingEngine_ImageCache_GetWriteVideoTexture(void) */

VideoTexture * __thiscall ImagingEngine_ImageCache_GetWriteVideoTexture(ImageCache *self)

{
  int *piVar1;
  undefined4 *puVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  
  puVar2 = *(undefined4 **)&self->field_0x20;
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar3 = 1;
      this_00 = *(CNodeVariable **)*puVar2;
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar3);
    }
    *(undefined4 *)&self->field_0x20 = 0;
  }
  AllocateVideoBuffer(self);
  return *(VideoTexture **)(*(int *)(*(int *)((int)&self->field_0x18 + 4) + 8) + 0x10);
}

// ==========================================================================
// GetReadWriteSystemTexture
// Address: 100f64a0   Size: 82 bytes
// Mangled: ?GetReadWriteSystemTexture@ImageCache@ImagingEngine@@IAEPAVSystemTexture@2@XZ
// ==========================================================================
/* protected: class SystemTexture * __thiscall
   ImagingEngine_ImageCache_GetReadWriteSystemTexture(void) */

SystemTexture * __thiscall ImagingEngine_ImageCache_GetReadWriteSystemTexture(ImageCache *self)

{
  int *piVar1;
  undefined4 *puVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  
  if ((*(int *)((int)&self->field_0x18 + 4) != 0) && (*(int *)&self->field_0x20 == 0)) {
    GetReadSystemTexture(self);
  }
  puVar2 = *(undefined4 **)((int)&self->field_0x18 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar3 = 1;
      this_00 = *(CNodeVariable **)*puVar2;
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar3);
    }
    *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  }
  AllocateSystemBuffer(self);
  return *(SystemTexture **)(*(int *)(*(int *)&self->field_0x20 + 8) + 0x10);
}

// ==========================================================================
// ImageCache__GetWriteSystemTexture
// Address: 100f6500   Size: 65 bytes
// Mangled: ?GetWriteSystemTexture@ImageCache@ImagingEngine@@IAEPAVSystemTexture@2@XZ
// ==========================================================================
/* protected: class SystemTexture * __thiscall
   ImagingEngine_ImageCache_GetWriteSystemTexture(void) */

SystemTexture * __thiscall ImagingEngine_ImageCache_GetWriteSystemTexture(ImageCache *self)

{
  int *piVar1;
  undefined4 *puVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  
  puVar2 = *(undefined4 **)((int)&self->field_0x18 + 4);
  if (puVar2 != (undefined4 *)0x0) {
    piVar1 = puVar2 + 1;
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      uVar3 = 1;
      this_00 = *(CNodeVariable **)*puVar2;
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar3);
    }
    *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  }
  AllocateSystemBuffer(self);
  return *(SystemTexture **)(*(int *)(*(int *)&self->field_0x20 + 8) + 0x10);
}

// ==========================================================================
// ImageCache__GetReadSystemTexture
// Address: 100f6550   Size: 65 bytes
// Mangled: ?GetReadSystemTexture@ImageCache@ImagingEngine@@IBEPBVSystemTexture@2@XZ
// ==========================================================================
/* protected: class SystemTexture const * __thiscall
   ImagingEngine_ImageCache_GetReadSystemTexture(void)const  */

SystemTexture * __thiscall ImagingEngine_ImageCache_GetReadSystemTexture(ImageCache *self)

{
  if (*(int *)&self->field_0x20 == 0) {
    if (*(int *)((int)&self->field_0x18 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eaffff);
    }
    AllocateSystemBuffer(self);
    PixelBuffer__CopyFrom
              (*(PixelBuffer **)(*(int *)&self->field_0x20 + 8),
               *(PixelBuffer **)(*(int *)((int)&self->field_0x18 + 4) + 8),(tagRECT *)0x0,
               (tagPOINT *)0x0);
  }
  return *(SystemTexture **)(*(int *)(*(int *)&self->field_0x20 + 8) + 0x10);
}

// ==========================================================================
// ImageCache__CopyFrom
// Address: 100f65a0   Size: 642 bytes
// Mangled: ?CopyFrom@ImageCache@ImagingEngine@@IAEXABV12@PBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine_ImageCache_CopyFrom(class ImageCache
   const &,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const *,enum
   PreferredBufferLocation) */

void __thiscall
ImagingEngine_ImageCache_CopyFrom
          (ImageCache *self,ImageCache *param_1,RectT_ImagingEngine_IntegerTypes *param_2,
          PreferredBufferLocation param_3)

{
  uint uVar1;
  int *piVar2;
  ImagingDevice *pIVar3;
  int iVar4;
  PixelBuffer *this_00;
  undefined1 auStack_9a [30];
  RectT_ImagingEngine_IntegerTypes *local_7c;
  int iStack_78;
  int iStack_74;
  int iStack_70;
  ImageCache *local_6c;
  RectT_ImagingEngine_IntegerTypes *local_68;
  char local_61;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  RectT_ImagingEngine_IntegerTypes *local_50;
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
  local_6c = self;
  local_2c = uVar1;
  if (self == param_1) {
    puStack_24 = auStack_9a + 0x96;
    local_20 = auStack_9a + -0xe;
    SetBufferLocation(self,param_3);
    goto LAB_100f6604;
  }
  local_3c.left = *(LONG *)&self->field_0x8;
  local_3c.top = *(int *)((int)&self->field_0x8 + 4);
  local_3c.right = *(LONG *)&self->field_0x10;
  local_3c.bottom = *(int *)((int)&self->field_0x10 + 4);
  local_7c = *(RectT_ImagingEngine_IntegerTypes **)&GhidraSub(&(param_1), 0x8, 8);
  iStack_78 = *(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
  iStack_74 = *(int *)&GhidraSub(&(param_1), 0x10, 8);
  iStack_70 = *(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
  RectT_ImagingEngine_IntegerTypes__Intersect
            ((RectT_ImagingEngine_IntegerTypes *)&local_7c,&local_3c);
  if (local_68 != (RectT_ImagingEngine_IntegerTypes *)0x0) {
    if (((*(int *)local_68->pad_0x0 < *(int *)&local_68->field_0x8) &&
        (*(int *)(local_68->pad_0x0 + 4) < *(int *)((int)&local_68->field_0x8 + 4))) &&
       ((*(int *)local_68->pad_0x0 < (int)local_7c ||
        (((iStack_74 < *(int *)&local_68->field_0x8 || (*(int *)(local_68->pad_0x0 + 4) < iStack_78)
          ) || (iStack_70 < *(int *)((int)&local_68->field_0x8 + 4))))))) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafcf8);
    }
    local_7c = *(RectT_ImagingEngine_IntegerTypes **)local_68->pad_0x0;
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
  local_3c.left = *(LONG *)&self->field_0x8;
  local_3c.top = *(int *)((int)&self->field_0x8 + 4);
  local_3c.right = *(LONG *)&self->field_0x10;
  local_3c.bottom = *(int *)((int)&self->field_0x10 + 4);
  if (((local_7c != (RectT_ImagingEngine_IntegerTypes *)local_3c.left) ||
      ((iStack_78 != local_3c.top || (iStack_74 != local_3c.right)))) ||
     (iStack_70 != local_3c.bottom)) {
    param_3 = SetBufferLocation(self,param_3);
  }
  local_60 = *(undefined4 *)&GhidraSub(&(param_1), 0x8, 8);
  uStack_5c = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
  uStack_58 = *(undefined4 *)&GhidraSub(&(param_1), 0x10, 8);
  uStack_54 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
  local_68 = (RectT_ImagingEngine_IntegerTypes *)param_3;
  local_3c.left = (LONG)local_50;
  local_3c.top = iStack_4c;
  local_3c.right = iStack_48;
  local_3c.bottom = iStack_44;
  piVar2 = (int *)PointT_ImagingEngine_IntegerTypes__operator_minus
                            ((PointT_ImagingEngine_IntegerTypes *)&local_60);
  iVar4 = piVar2[1];
  RectT_ImagingEngine_IntegerTypes__OffsetRectX
            ((RectT_ImagingEngine_IntegerTypes *)&local_3c,*piVar2);
  RectT_ImagingEngine_IntegerTypes__OffsetRectY
            ((RectT_ImagingEngine_IntegerTypes *)&local_3c,iVar4);
  local_60 = *(undefined4 *)&self->field_0x8;
  uStack_5c = *(undefined4 *)((int)&self->field_0x8 + 4);
  uStack_58 = *(undefined4 *)&self->field_0x10;
  uStack_54 = *(undefined4 *)((int)&self->field_0x10 + 4);
  piVar2 = (int *)PointT_ImagingEngine_IntegerTypes__operator_minus
                            ((PointT_ImagingEngine_IntegerTypes *)&local_60);
  iVar4 = piVar2[1];
  RectT_ImagingEngine_IntegerTypes__OffsetRectX
            ((RectT_ImagingEngine_IntegerTypes *)&local_50,*piVar2);
  RectT_ImagingEngine_IntegerTypes__OffsetRectY
            ((RectT_ImagingEngine_IntegerTypes *)&local_50,iVar4);
  if ((local_68 == (RectT_ImagingEngine_IntegerTypes *)0x0) &&
     (pIVar3 = Engine__GetDevice(uVar1), *(char *)(*(int *)pIVar3->pad_0x0 + 0x40) == '\0')) {
    local_61 = '\x01';
  }
  else {
    local_61 = '\0';
  }
  local_14 = 0;
  if (local_61 == '\0') {
    PtrRef_ImagingEngine_SystemTexture__dtor_PtrRef_ImagingEngine_SystemTexture
              ((PtrRef_ImagingEngine_SystemTexture *)((int)&self->field_0x18 + 4));
    AllocateSystemBuffer(self);
    this_00 = *(PixelBuffer **)(*(int *)&self->field_0x20 + 8);
    iVar4 = *(int *)&GhidraSub(&(param_1), 0x20, 8);
    if ((iVar4 != 0) || (iVar4 = *(int *)((int)&GhidraSub(&(param_1), 0x18, 8) + 4), iVar4 != 0))
    goto LAB_100f67f0;
  }
  else {
    PtrRef_ImagingEngine_SystemTexture__dtor_PtrRef_ImagingEngine_SystemTexture
              ((PtrRef_ImagingEngine_SystemTexture *)&self->field_0x20);
    AllocateVideoBuffer(self);
    this_00 = *(PixelBuffer **)(*(int *)((int)&self->field_0x18 + 4) + 8);
    iVar4 = *(int *)((int)&GhidraSub(&(param_1), 0x18, 8) + 4);
    if (iVar4 != 0) {
LAB_100f67f0:
      PixelBuffer__CopyFrom(this_00,*(PixelBuffer **)(iVar4 + 8),&local_3c,(tagPOINT *)&local_50);
      goto LAB_100f6604;
    }
    if (*(int *)&GhidraSub(&(param_1), 0x20, 8) != 0) {
      PixelBuffer__CopyFrom
                (this_00,*(PixelBuffer **)(*(int *)&GhidraSub(&(param_1), 0x20, 8) + 8),&local_3c,
                 (tagPOINT *)&local_50);
      goto LAB_100f6604;
    }
  }
  PixelBuffer__CopyFrom(this_00,(PixelBuffer *)0x0,&local_3c,(tagPOINT *)&local_50);
LAB_100f6604:
  ExceptionList = local_1c;
  __security_check_cookie(local_2c ^ (uint)(auStack_9a + 0x8a));
  return;
}

// ==========================================================================
// ImageCache__SetBufferLocation
// Address: 100f6890   Size: 322 bytes
// Mangled: ?SetBufferLocation@ImageCache@ImagingEngine@@IAE?AW4PreferredBufferLocation@IImageBuffer@API@@W4345@@Z
// ==========================================================================
/* protected: enum PreferredBufferLocation __thiscall
   ImagingEngine_ImageCache_SetBufferLocation(enum PreferredBufferLocation) */

PreferredBufferLocation __thiscall
ImagingEngine_ImageCache_SetBufferLocation(ImageCache *self,PreferredBufferLocation param_1)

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
  if ((*(char *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->field_0x18 ==
       '\0') && (*(int *)&self->field_0x4 != -1)) {
    iVar1 = *(int *)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                              field_0x4 + 8 + *(int *)&self->field_0x4 * 0xc);
    if ((iVar1 != -1) &&
       (piVar3 = *(int **)(*(int *)&Base_RefCountBaseSingleton_Engine__s_pSingleton
                                    ->field_0x4 + 4 + iVar1 * 0xc), piVar3 != (int *)0x0))
    goto LAB_100f68f3;
  }
  piVar3 = *(int **)((int)&Base_RefCountBaseSingleton_Engine__s_pSingleton->
                           field_0x10 + 4);
LAB_100f68f3:
  if (*(char *)(*piVar3 + 0x40) != '\0') {
    return 1;
  }
  if ((*(int *)((int)&self->field_0x18 + 4) == 0) && (*(int *)&self->field_0x20 == 0)) {
    return param_1;
  }
  ExceptionList = &local_10;
  if (param_1 == 0) {
    local_8 = 0;
    if ((*(int *)&self->field_0x20 != 0) && (*(int *)((int)&self->field_0x18 + 4) == 0)) {
      GetReadVideoTexture(self);
    }
    puVar2 = *(undefined4 **)&self->field_0x20;
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = puVar2 + 1;
      *piVar3 = *piVar3 + -1;
      if (*piVar3 == 0) {
        uVar4 = 1;
        this_00 = *(CNodeVariable **)*puVar2;
        D3DXShader_CNodeVariable_Print(this_00);
        ((code)this_00)(uVar4);
      }
      *(undefined4 *)&self->field_0x20 = 0;
    }
    AllocateVideoBuffer(self);
    ExceptionList = local_10;
    return 0;
  }
  if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  GetReadWriteSystemTexture(self);
  ExceptionList = local_10;
  return 1;
}

