// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SystemImageReader
#include "../compat.h"

// ==========================================================================
// ImagingEngine__SystemImageReader__GhidraQ_scalar_deleting_destructor
// Address: 100f54a0   Size: 66 bytes
// Mangled: ??_GSystemImageReader@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__SystemImageReader__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__SystemImageReader___scalar_deleting_destructor_(SystemImageReader *self,uint param_1)

{
  SystemTextureReadLock *this_00;
  
  self->vftable = (SystemImageReader_vtbl *)&_vftable_;
  this_00 = *(SystemTextureReadLock **)&self->field_0x8;
  if (this_00 != (SystemTextureReadLock *)0x0) {
    SystemTextureReadLock___scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  ImageAccessor__dtor_ImageAccessor((ImageAccessor *)&self->field_0x4);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x34);
  }
  return self;
}

// ==========================================================================
// SystemImageReader__Create
// Address: 100f57b0   Size: 490 bytes
// Mangled: ?Create@SystemImageReader@ImagingEngine@@KGXPAVImageBuffer@2@PBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAV12@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine_SystemImageReader_Create(class
   ImageBuffer *,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes>
   const *,class SystemImageReader * *) */

void ImagingEngine_SystemImageReader_Create
               (ImageBuffer *param_1,RectT_ImagingEngine_IntegerTypes *param_2,
               SystemImageReader **param_3)

{
  CNodeVariable *pCVar1;
  ImageCache *self;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  ImageBuffer_vtbl *pIVar5;
  SystemTextureReadLock *pSVar6;
  ImageBuffer *in_ECX;
  uint extraout_ECX;
  uint extraout_ECX_00;
  RectT_ImagingEngine_IntegerTypes *in_EDX;
  SystemTextureReadLock *this_00;
  ImageBuffer_vtbl *pIVar7;
  tagRECT local_34;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c4e9c;
  local_1c = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_24 = uVar4;
  pIVar5 = BasePrivate__New(0x40,true);
  if (pIVar5 == (ImageBuffer_vtbl *)0x0) {
    pIVar5 = (ImageBuffer_vtbl *)0x0;
  }
  else {
    pIVar5->__o__purecall_0x4 = (void *)0x0;
    pIVar5->__o__purecall_0x8 = (void *)0x0;
    pIVar5[2].__o__purecall_0xc = &Base__RefCountBaseMultiThreaded___vftable_;
    pIVar5[2]._scalar_deleting_destructor_ = (void *)0x0;
    pIVar5->__o__purecall =
         &_vftable_;
    pIVar5[2].__o__purecall_0xc =
         &_vftable_;
    pIVar5[3].__o__purecall = (void *)0x0;
    pCVar1 = *(CNodeVariable **)((int)pIVar5->__o__purecall + 4);
    pIVar7 = pIVar5;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar7,uVar4);
  }
  local_14 = 0;
  ImageAccessor__Initialize
            ((ImageAccessor *)&pIVar5->__o__purecall_0x4,in_ECX,in_EDX,
             (RectT_struct_ImagingEngine_IntegerTypes *)&local_34);
  pSVar6 = BasePrivate__New(0x18,true);
  local_14 = CONCAT31(GhidraSub(&(local_14), 1, 3),1);
  if (pSVar6 == (SystemTextureReadLock *)0x0) {
    pSVar6 = (SystemTextureReadLock *)0x0;
    uVar4 = extraout_ECX;
  }
  else {
    self = *(ImageCache **)&in_ECX->field_0x4;
    if (*(int *)&self->field_0x20 == 0) {
      if (*(int *)((int)&self->field_0x18 + 4) == 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x79eaffff);
      }
      ImageCache__AllocateSystemBuffer(self);
      PixelBuffer__CopyFrom
                (*(PixelBuffer **)(*(int *)&self->field_0x20 + 8),
                 *(PixelBuffer **)(*(int *)((int)&self->field_0x18 + 4) + 8),(tagRECT *)0x0,
                 (tagPOINT *)0x0);
    }
    pSVar6 = (SystemTextureReadLock *)
             SystemTextureReadLock__SystemTextureReadLock
                       (pSVar6,*(SystemTexture **)(*(int *)(*(int *)&self->field_0x20 + 8) + 0x10),
                        &local_34);
    uVar4 = extraout_ECX_00;
  }
  this_00 = pIVar5->__o__purecall_0x8;
  if (this_00 != pSVar6) {
    if (this_00 != (SystemTextureReadLock *)0x0) {
      SystemTextureReadLock___scalar_deleting_destructor_(this_00,uVar4);
    }
    pIVar5->__o__purecall_0x8 = pSVar6;
    this_00 = pSVar6;
  }
  pIVar5->_scalar_deleting_destructor_ = *(void **)(this_00->pad_0x0 + 4);
  pIVar5->__o__purecall_0xc = (void *)(*(int *)this_00->pad_0x0 / *(int *)&this_00->field_0x8);
  pvVar2 = *(void **)&this_00->field_0x10;
  pIVar5[1].__o__purecall = *(void **)((int)&this_00->field_0x8 + 4);
  pIVar5[1].__o__purecall_0x4 = pvVar2;
  if (in_EDX == (RectT_ImagingEngine_IntegerTypes *)0x0) {
    iVar3 = *(int *)&in_ECX->field_0x4;
    local_34.left = *(undefined4 *)(iVar3 + 8);
    local_34.top = *(undefined4 *)(iVar3 + 0xc);
    local_34.right = *(undefined4 *)(iVar3 + 0x10);
    local_34.bottom = *(undefined4 *)(iVar3 + 0x14);
  }
  else {
    local_34.left = *(LONG *)in_EDX->pad_0x0;
    local_34.top = *(LONG *)(in_EDX->pad_0x0 + 4);
    local_34.right = *(LONG *)&in_EDX->field_0x8;
    local_34.bottom = *(undefined4 *)((int)&in_EDX->field_0x8 + 4);
  }
  pIVar5[1].__o__purecall_0x8 = (void *)local_34.left;
  pIVar5[1].__o__purecall_0xc = (void *)local_34.top;
  pIVar5[1]._scalar_deleting_destructor_ = (void *)local_34.right;
  pIVar5[2].__o__purecall = (void *)local_34.bottom;
  pIVar5[2].__o__purecall_0x4 =
       *(void **)(*(int *)(*(int *)((int)&this_00->field_0x10 + 4) + 0x14) + 0x14);
  pIVar5[2].__o__purecall_0x8 = *(void **)&this_00->field_0x8;
  param_1->vftable = pIVar5;
  pCVar1 = *(CNodeVariable **)((int)pIVar5->__o__purecall + 4);
  pIVar7 = pIVar5;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(pIVar7);
  pCVar1 = *(CNodeVariable **)((int)pIVar5->__o__purecall + 8);
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(pIVar5);
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return;
}

