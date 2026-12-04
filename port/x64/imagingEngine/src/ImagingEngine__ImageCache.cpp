// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ImageCache
#include "../types.h"

// ==========================================================================
// ImagingEngine__ImageCache__dtor_ImageCache
// Address: 1800a65b4   Size: 42 bytes
// Mangled: ??1ImageCache@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__ImageCache__dtor_ImageCache(void) __ptr64 */

void __thiscall ImagingEngine__ImageCache__dtor_ImageCache(ImageCache *self)

{
  self->vftable = (ImageCache_vtbl *)&ImagingEngine_ImageCache___vftable_;
  Base__PtrRef__ImagingEngine_VideoImageWriter__dtor_PtrRef__ImagingEngine_VideoImageWriter
            ((PtrRef__ImagingEngine_VideoImageWriter *)&self->field_0x28);
  Base__PtrRef__ImagingEngine_VideoImageWriter__dtor_PtrRef__ImagingEngine_VideoImageWriter
            ((PtrRef__ImagingEngine_VideoImageWriter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__ImageCache::GhidraQ_vector_deleting_destructor
// Address: 1800a66d0   Size: 52 bytes
// Mangled: ??_EImageCache@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ImageCache::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageCache___vector_deleting_destructor_(ImageCache *self,uint param_1)

{
  ImageCache__dtor_ImageCache(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ImageCache__AllocateSystemBuffer
// Address: 1800a675c   Size: 175 bytes
// Mangled: ?AllocateSystemBuffer@ImageCache@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__ImageCache__AllocateSystemBuffer(void) __ptr64 */

void __thiscall ImagingEngine__ImageCache__AllocateSystemBuffer(ImageCache *self)

{
  PixelFormat PVar1;
  PixelBufferHandle *this_00;
  tagSIZE *ptVar2;
  PixelBufferHandle *pPVar3;
  undefined1 auStackY_68[32];
  RectT__ImagingEngine_IntegerTypes local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_68;
  pPVar3 = (PixelBufferHandle *)0x0;
  if (self->field_0x28 == 0) {
    this_00 = BasePrivate__New(0x30,true);
    if (this_00 != (PixelBufferHandle *)0x0) {
      PVar1 = *(PixelFormat *)(self->pad_0x10 + 0xc);
      memcpy(&(local_28.pad_0x0), *(undefined1 (*) [8])((longlong)&self->field_0x8 + 4), sizeof(local_28.pad_0x0));
      local_28.field_0x8 = *(undefined8 *)(self->pad_0x10 + 4);
      ptVar2 = (tagSIZE *)RectT__ImagingEngine_IntegerTypes__Size(&local_28);
      pPVar3 = (PixelBufferHandle *)
               PixelBufferHandle__PixelBufferHandle
                         (this_00,*(uint *)&self->field_0x8,true,ptVar2,PVar1);
    }
    Base__PtrRef__ImagingEngine_PixelBufferHandle__operator_assign
              ((PtrRef__ImagingEngine_PixelBufferHandle *)&self->field_0x28,pPVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageCache__AllocateVideoBuffer
// Address: 1800a6814   Size: 175 bytes
// Mangled: ?AllocateVideoBuffer@ImageCache@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__ImageCache__AllocateVideoBuffer(void) __ptr64 */

void __thiscall ImagingEngine__ImageCache__AllocateVideoBuffer(ImageCache *self)

{
  PixelFormat PVar1;
  PixelBufferHandle *this_00;
  tagSIZE *ptVar2;
  PixelBufferHandle *pPVar3;
  undefined1 auStackY_68[32];
  RectT__ImagingEngine_IntegerTypes local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_68;
  pPVar3 = (PixelBufferHandle *)0x0;
  if (self->field_0x20 == 0) {
    this_00 = BasePrivate__New(0x30,true);
    if (this_00 != (PixelBufferHandle *)0x0) {
      PVar1 = *(PixelFormat *)(self->pad_0x10 + 0xc);
      memcpy(&(local_28.pad_0x0), *(undefined1 (*) [8])((longlong)&self->field_0x8 + 4), sizeof(local_28.pad_0x0));
      local_28.field_0x8 = *(undefined8 *)(self->pad_0x10 + 4);
      ptVar2 = (tagSIZE *)RectT__ImagingEngine_IntegerTypes__Size(&local_28);
      pPVar3 = (PixelBufferHandle *)
               PixelBufferHandle__PixelBufferHandle
                         (this_00,*(uint *)&self->field_0x8,false,ptVar2,PVar1);
    }
    Base__PtrRef__ImagingEngine_PixelBufferHandle__operator_assign
              ((PtrRef__ImagingEngine_PixelBufferHandle *)&self->field_0x20,pPVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageCache__CheckRectSize
// Address: 1800a68cc   Size: 45 bytes
// Mangled: ?CheckRectSize@ImageCache@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl ImagingEngine__ImageCache__CheckRectSize(void) __ptr64 */

void __thiscall ImagingEngine__ImageCache__CheckRectSize(ImageCache *self)

{
  bool bVar1;
  RectT__ImagingEngine_IntegerTypes local_18;
  
  memcpy(&(local_18.pad_0x0), *(undefined1 (*) [8])((longlong)&self->field_0x8 + 4), sizeof(local_18.pad_0x0));
  local_18.field_0x8 = *(undefined8 *)(self->pad_0x10 + 4);
  bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty(&local_18);
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcf8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageCache__CopyFrom
// Address: 1800a6908   Size: 555 bytes
// Mangled: ?CopyFrom@ImageCache@ImagingEngine@@IEAAXAEBV12@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PreferredBufferLocation@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine__ImageCache__CopyFrom(class ImagingEngine__ImageCache const
   & __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const * __ptr64,enum
   API__IImageBuffer__PreferredBufferLocation) __ptr64 */

void __thiscall
ImagingEngine__ImageCache__CopyFrom
          (ImageCache *self,ImageCache *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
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
  undefined1 auStack_d8[32];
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
  local_98 = self;
  local_90 = param_1;
  if (self == param_1) {
    SetBufferLocation(self,param_3);
    return;
  }
  GhidraSub((void *)&(local_58), 0, 8) = *(undefined8 *)((longlong)&self->field_0x8 + 4);
  GhidraSub((void *)&(local_58), 8, 8) = *(undefined8 *)(self->pad_0x10 + 4);
  GhidraSub((void *)&(local_68), 0, 8) = *(undefined8 *)((longlong)&param_1->field_0x8 + 4);
  GhidraSub((void *)&(local_68), 8, 8) = *(undefined8 *)(param_1->pad_0x10 + 4);
  local_a8 = local_68;
  ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_a8,&local_58);
  pPVar10 = (PixelBuffer *)0x0;
  if ((tagRECT *)param_2 != (tagRECT *)0x0) {
    bVar5 = RectT__ImagingEngine_IntegerTypes__Contains
                      ((RectT__ImagingEngine_IntegerTypes *)&local_a8,(tagRECT *)param_2);
    if (!bVar5) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafcf8);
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
  bVar5 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                    ((RectT__ImagingEngine_IntegerTypes *)&local_a8);
  if (bVar5) {
    return;
  }
  GhidraSub((void *)&(local_58), 0, 8) = *(undefined8 *)((longlong)&self->field_0x8 + 4);
  GhidraSub((void *)&(local_58), 8, 8) = *(undefined8 *)(self->pad_0x10 + 4);
  bVar5 = RectT__ImagingEngine_IntegerTypes__operator_eq
                    ((RectT__ImagingEngine_IntegerTypes *)&local_a8,&local_58);
  if (!bVar5) {
    param_3 = SetBufferLocation(self,param_3);
  }
  local_58.top = LVar2;
  local_58.left = LVar1;
  local_58.bottom = LVar4;
  local_58.right = LVar3;
  GhidraSub((void *)&(local_68), 0, 8) = *(undefined8 *)((longlong)&param_1->field_0x8 + 4);
  GhidraSub((void *)&(local_68), 8, 8) = *(undefined8 *)(param_1->pad_0x10 + 4);
  piVar6 = (int *)ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus
                            ((PointT__ImagingEngine_IntegerTypes *)&local_68);
  RectT__ImagingEngine_IntegerTypes__OffsetRect
            ((RectT__ImagingEngine_IntegerTypes *)&local_58,*piVar6,piVar6[1]);
  local_68.top = LVar2;
  local_68.left = LVar1;
  local_68.bottom = LVar4;
  local_68.right = LVar3;
  local_48 = *(undefined8 *)((longlong)&self->field_0x8 + 4);
  uStack_40 = *(undefined8 *)(self->pad_0x10 + 4);
  piVar6 = (int *)ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus
                            ((PointT__ImagingEngine_IntegerTypes *)&local_48);
  RectT__ImagingEngine_IntegerTypes__OffsetRect
            ((RectT__ImagingEngine_IntegerTypes *)&local_68,*piVar6,piVar6[1]);
  if (param_3 == 0) {
    pIVar7 = Engine__GetDevice(*(uint *)&self->field_0x8);
    local_b8 = '\x01';
    if (*(char *)(*(longlong *)pIVar7->pad_0x0 + 0x68) == '\0') goto LAB_1800a6aad;
  }
  local_b8 = '\0';
LAB_1800a6aad:
  if (local_b8 == '\0') {
    Base__PtrRef__ImagingEngine_VideoImageWriter__dtor_PtrRef__ImagingEngine_VideoImageWriter
              ((PtrRef__ImagingEngine_VideoImageWriter *)&self->field_0x20);
    AllocateSystemBuffer(self);
    pPVar10 = *(PixelBuffer **)(self->field_0x28 + 0x10);
    pPVar9 = GetReadPixelBufferPreferSystem(param_1);
    PixelBuffer__CopyFrom(pPVar10,pPVar9,&local_58,(tagPOINT *)&local_68);
  }
  else {
    Base__PtrRef__ImagingEngine_VideoImageWriter__dtor_PtrRef__ImagingEngine_VideoImageWriter
              ((PtrRef__ImagingEngine_VideoImageWriter *)&self->field_0x28);
    AllocateVideoBuffer(self);
    lVar8 = param_1->field_0x20;
    if ((lVar8 != 0) || (lVar8 = param_1->field_0x28, lVar8 != 0)) {
      pPVar10 = *(PixelBuffer **)(lVar8 + 0x10);
    }
    PixelBuffer__CopyFrom
              (*(PixelBuffer **)(self->field_0x20 + 0x10),pPVar10,&local_58,(tagPOINT *)&local_68);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ImageCache__Create
// Address: 1800a6b54   Size: 194 bytes
// Mangled: ?Create@ImageCache@ImagingEngine@@SAXIAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__ImageCache__Create(unsigned int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,enum
   API__IImageBuffer__PixelFormat,class ImagingEngine__ImageCache * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__ImageCache__Create
          (uint param_1,RectT__ImagingEngine_IntegerTypes *param_2,PixelFormat param_3,
          ImageCache **param_4)

{
  undefined8 uVar1;
  ColorManagementEffect *local_res10;
  
  local_res10 = BasePrivate__New(0x50,true);
  if (local_res10 != (ColorManagementEffect *)0x0) {
    local_res10->field_0x20 = 0;
    local_res10->field_0x28 = 0;
    *(undefined4 *)(local_res10->pad_0x30 + 0x10) = 0;
    local_res10->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_ImageCache___vftable__for__ImagingEngine__ImageCache__;
    *(undefined ***)(local_res10->pad_0x30 + 8) =
         &ImagingEngine_ImageCache___vftable__for__Base__RefCountBase__;
    *(undefined8 *)(local_res10->pad_0x30 + 0x18) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res10,local_res10);
  PixelFormats__VerifyFormatOrThrow(param_3);
  *(uint *)&local_res10->field_0x8 = param_1;
  uVar1 = param_2->field_0x8;
  *(undefined8 *)((longlong)&local_res10->field_0x8 + 4) = *(undefined8 *)param_2->pad_0x0;
  *(undefined8 *)((longlong)&local_res10->field_0x10 + 4) = uVar1;
  *(PixelFormat *)((longlong)&local_res10->field_0x18 + 4) = param_3;
  *(undefined4 *)local_res10->pad_0x30 = 0;
  CheckRectSize((ImageCache *)local_res10);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&local_res10,(VertexBuffer **)param_4);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res10);
  return;
}

// ==========================================================================
// ImagingEngine__ImageCache__GetReadPixelBufferPreferSystem
// Address: 1800a6c20   Size: 24 bytes
// Mangled: ?GetReadPixelBufferPreferSystem@ImageCache@ImagingEngine@@IEBAPEBVPixelBuffer@2@XZ
// ==========================================================================
/* protected: class ImagingEngine__PixelBuffer const * __ptr64 __cdecl
   ImagingEngine__ImageCache__GetReadPixelBufferPreferSystem(void)const __ptr64 */

PixelBuffer * __thiscall ImagingEngine__ImageCache__GetReadPixelBufferPreferSystem(ImageCache *self)

{
  longlong lVar1;
  
  lVar1 = self->field_0x28;
  if (lVar1 == 0) {
    lVar1 = self->field_0x20;
    if (lVar1 == 0) {
      return (PixelBuffer *)0x0;
    }
  }
  return *(PixelBuffer **)(lVar1 + 0x10);
}

// ==========================================================================
// ImagingEngine__ImageCache__GetReadSystemTexture
// Address: 1800a6c40   Size: 85 bytes
// Mangled: ?GetReadSystemTexture@ImageCache@ImagingEngine@@IEBAPEBVSystemTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine__SystemTexture const * __ptr64 __cdecl
   ImagingEngine__ImageCache__GetReadSystemTexture(void)const __ptr64 */

SystemTexture * __thiscall ImagingEngine__ImageCache__GetReadSystemTexture(ImageCache *self)

{
  if (self->field_0x28 == 0) {
    if (self->field_0x20 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eaffff);
    }
    AllocateSystemBuffer(self);
    PixelBuffer__CopyFrom
              (*(PixelBuffer **)(self->field_0x28 + 0x10),*(PixelBuffer **)(self->field_0x20 + 0x10)
               ,(tagRECT *)0x0,(tagPOINT *)0x0);
  }
  return *(SystemTexture **)(*(longlong *)(self->field_0x28 + 0x10) + 0x20);
}

// ==========================================================================
// ImagingEngine__ImageCache__GetReadVideoTexture
// Address: 1800a6ca4   Size: 85 bytes
// Mangled: ?GetReadVideoTexture@ImageCache@ImagingEngine@@IEBAPEBVVideoTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine__VideoTexture const * __ptr64 __cdecl
   ImagingEngine__ImageCache__GetReadVideoTexture(void)const __ptr64 */

VideoTexture * __thiscall ImagingEngine__ImageCache__GetReadVideoTexture(ImageCache *self)

{
  if (self->field_0x20 == 0) {
    if (self->field_0x28 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eaffff);
    }
    AllocateVideoBuffer(self);
    PixelBuffer__CopyFrom
              (*(PixelBuffer **)(self->field_0x20 + 0x10),*(PixelBuffer **)(self->field_0x28 + 0x10)
               ,(tagRECT *)0x0,(tagPOINT *)0x0);
  }
  return *(VideoTexture **)(*(longlong *)(self->field_0x20 + 0x10) + 0x20);
}

// ==========================================================================
// ImagingEngine__ImageCache__GetReadWriteSystemTexture
// Address: 1800a6d08   Size: 41 bytes
// Mangled: ?GetReadWriteSystemTexture@ImageCache@ImagingEngine@@IEAAPEAVSystemTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine__SystemTexture * __ptr64 __cdecl
   ImagingEngine__ImageCache__GetReadWriteSystemTexture(void) __ptr64 */

SystemTexture * __thiscall ImagingEngine__ImageCache__GetReadWriteSystemTexture(ImageCache *self)

{
  SystemTexture *pSVar1;
  
  if ((self->field_0x20 != 0) && (self->field_0x28 == 0)) {
    GetReadSystemTexture(self);
  }
  pSVar1 = GetWriteSystemTexture(self);
  return pSVar1;
}

// ==========================================================================
// ImagingEngine__ImageCache__GetWriteSystemTexture
// Address: 1800a6d38   Size: 44 bytes
// Mangled: ?GetWriteSystemTexture@ImageCache@ImagingEngine@@IEAAPEAVSystemTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine__SystemTexture * __ptr64 __cdecl
   ImagingEngine__ImageCache__GetWriteSystemTexture(void) __ptr64 */

SystemTexture * __thiscall ImagingEngine__ImageCache__GetWriteSystemTexture(ImageCache *self)

{
  Base__PtrRef__ImagingEngine_VideoImageWriter__dtor_PtrRef__ImagingEngine_VideoImageWriter
            ((PtrRef__ImagingEngine_VideoImageWriter *)&self->field_0x20);
  AllocateSystemBuffer(self);
  return *(SystemTexture **)(*(longlong *)(self->field_0x28 + 0x10) + 0x20);
}

// ==========================================================================
// ImagingEngine__ImageCache__GetWriteVideoTexture
// Address: 1800a6d6c   Size: 44 bytes
// Mangled: ?GetWriteVideoTexture@ImageCache@ImagingEngine@@IEAAPEAVVideoTexture@2@XZ
// ==========================================================================
/* protected: class ImagingEngine__VideoTexture * __ptr64 __cdecl
   ImagingEngine__ImageCache__GetWriteVideoTexture(void) __ptr64 */

VideoTexture * __thiscall ImagingEngine__ImageCache__GetWriteVideoTexture(ImageCache *self)

{
  Base__PtrRef__ImagingEngine_VideoImageWriter__dtor_PtrRef__ImagingEngine_VideoImageWriter
            ((PtrRef__ImagingEngine_VideoImageWriter *)&self->field_0x28);
  AllocateVideoBuffer(self);
  return *(VideoTexture **)(*(longlong *)(self->field_0x20 + 0x10) + 0x20);
}

// ==========================================================================
// ImagingEngine__ImageCache__Lock
// Address: 1800a6da0   Size: 87 bytes
// Mangled: ?Lock@ImageCache@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ImageCache__Lock(void) __ptr64 */

void __thiscall ImagingEngine__ImageCache__Lock(ImageCache *self)

{
  bool bVar1;
  
  if (*(int *)&self->field_0x30 == 0) {
    if ((MemoryHandle *)self->field_0x20 != (MemoryHandle *)0x0) {
      bVar1 = MemoryHandle__Lock((MemoryHandle *)self->field_0x20);
      if (!bVar1) {
        Base__PtrRef__ImagingEngine_VideoImageWriter__dtor_PtrRef__ImagingEngine_VideoImageWriter
                  ((PtrRef__ImagingEngine_VideoImageWriter *)&self->field_0x20);
      }
    }
    if ((MemoryHandle *)self->field_0x28 != (MemoryHandle *)0x0) {
      bVar1 = MemoryHandle__Lock((MemoryHandle *)self->field_0x28);
      if (!bVar1) {
        Base__PtrRef__ImagingEngine_VideoImageWriter__dtor_PtrRef__ImagingEngine_VideoImageWriter
                  ((PtrRef__ImagingEngine_VideoImageWriter *)&self->field_0x28);
      }
    }
  }
  *(int *)&self->field_0x30 = *(int *)&self->field_0x30 + 1;
  return;
}

// ==========================================================================
// ImagingEngine__ImageCache__SetBufferLocation
// Address: 1800a6f2c   Size: 131 bytes
// Mangled: ?SetBufferLocation@ImageCache@ImagingEngine@@IEAA?AW4PreferredBufferLocation@IImageBuffer@API@@W4345@@Z
// ==========================================================================
/* protected: enum API__IImageBuffer__PreferredBufferLocation __cdecl
   ImagingEngine__ImageCache__SetBufferLocation(enum API__IImageBuffer__PreferredBufferLocation)
   __ptr64 */

PreferredBufferLocation __thiscall
ImagingEngine__ImageCache__SetBufferLocation(ImageCache *self,PreferredBufferLocation param_1)

{
  ImagingDevice *pIVar1;
  
  pIVar1 = Engine__GetDevice(*(uint *)&self->field_0x8);
  if (*(char *)(*(longlong *)pIVar1->pad_0x0 + 0x68) == '\0') {
    if ((self->field_0x20 != 0) || (self->field_0x28 != 0)) {
      if (param_1 == 0) {
        if ((self->field_0x28 != 0) && (self->field_0x20 == 0)) {
          GetReadVideoTexture(self);
        }
        GetWriteVideoTexture(self);
      }
      else {
        if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7ff8ffa9);
        }
        GetReadWriteSystemTexture(self);
      }
    }
  }
  else {
    param_1 = 1;
  }
  return param_1;
}

// ==========================================================================
// ImagingEngine__ImageCache__Unlock
// Address: 1800a6fc0   Size: 49 bytes
// Mangled: ?Unlock@ImageCache@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ImageCache__Unlock(void) __ptr64 */

void __thiscall ImagingEngine__ImageCache__Unlock(ImageCache *self)

{
  undefined8 *puVar1;
  
  puVar1 = &self->field_0x30;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  if (*(int *)puVar1 == 0) {
    if ((MemoryHandle *)self->field_0x20 != (MemoryHandle *)0x0) {
      MemoryHandle__Unlock((MemoryHandle *)self->field_0x20);
    }
    if ((MemoryHandle *)self->field_0x28 != (MemoryHandle *)0x0) {
      MemoryHandle__Unlock((MemoryHandle *)self->field_0x28);
    }
  }
  return;
}

