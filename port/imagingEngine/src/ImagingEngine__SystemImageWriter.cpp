// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SystemImageWriter
#include "../compat.h"

// ==========================================================================
// ImagingEngine__SystemImageWriter__GhidraQ_vector_deleting_destructor
// Address: 100f54f0   Size: 66 bytes
// Mangled: ??_ESystemImageWriter@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__SystemImageWriter__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__SystemImageWriter___vector_deleting_destructor_(SystemImageWriter *self,uint param_1)

{
  SystemTextureReadLockInternal *this_00;
  
  self->vftable = (SystemImageWriter_vtbl *)&_vftable_;
  this_00 = *(SystemTextureReadLockInternal **)&self->field_0x8;
  if (this_00 != (SystemTextureReadLockInternal *)0x0) {
    SystemTextureReadLockInternal___scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)&self->field_0x8 = 0;
  }
  ImageAccessor__dtor_ImageAccessor((ImageAccessor *)&self->field_0x4);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x34);
  }
  return self;
}

// ==========================================================================
// SystemImageWriter__Create
// Address: 100f59a0   Size: 518 bytes
// Mangled: ?Create@SystemImageWriter@ImagingEngine@@KGXPAVImageBuffer@2@PBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAPAV12@@Z
// ==========================================================================
/* protected: static void __stdcall ImagingEngine_SystemImageWriter_Create(class
   ImageBuffer *,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes>
   const *,class SystemImageWriter * *) */

void ImagingEngine_SystemImageWriter_Create
               (ImageBuffer *param_1,RectT_ImagingEngine_IntegerTypes *param_2,
               SystemImageWriter **param_3)

{
  int *piVar1;
  CNodeVariable *pCVar2;
  ImageCache *self;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  uint uVar6;
  ImageBuffer_vtbl *pIVar7;
  ImageBuffer *in_ECX;
  uint extraout_ECX;
  uint extraout_ECX_00;
  RectT_ImagingEngine_IntegerTypes *in_EDX;
  SystemTextureLockBase *this_00;
  ImageBuffer_vtbl *pIVar8;
  undefined4 uVar9;
  SystemTextureLockBase *local_48;
  tagRECT local_44;
  void *local_34;
  void *pvStack_30;
  void *pvStack_2c;
  void *pvStack_28;
  uint local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c4eec;
  local_1c = ExceptionList;
  uVar6 = ___security_cookie ^ (int)register0x00000010 - 0x10U;
  ExceptionList = &local_1c;
  local_24 = uVar6;
  pIVar7 = BasePrivate__New(0x40,true);
  if (pIVar7 == (ImageBuffer_vtbl *)0x0) {
    pIVar7 = (ImageBuffer_vtbl *)0x0;
  }
  else {
    pIVar7->__o__purecall_0x4 = (void *)0x0;
    pIVar7->__o__purecall_0x8 = (void *)0x0;
    pIVar7[2].__o__purecall_0xc = &Base__RefCountBaseMultiThreaded___vftable_;
    pIVar7[2]._scalar_deleting_destructor_ = (void *)0x0;
    pIVar7->__o__purecall =
         &_vftable_;
    pIVar7[2].__o__purecall_0xc =
         &_vftable_;
    pIVar7[3].__o__purecall = (void *)0x0;
    pCVar2 = *(CNodeVariable **)((int)pIVar7->__o__purecall + 4);
    pIVar8 = pIVar7;
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(pIVar8,uVar6);
  }
  local_14 = 0;
  ImageAccessor__Initialize
            ((ImageAccessor *)&pIVar7->__o__purecall_0x4,in_ECX,in_EDX,
             (RectT_struct_ImagingEngine_IntegerTypes *)&local_44);
  local_48 = BasePrivate__New(0x18,true);
  local_14 = CONCAT31(GhidraSub(&(local_14), 1, 3),1);
  if (local_48 == (SystemTextureLockBase *)0x0) {
    local_48 = (SystemTextureLockBase *)0x0;
    uVar6 = extraout_ECX;
  }
  else {
    self = *(ImageCache **)&in_ECX->field_0x4;
    if ((*(int *)((int)&self->field_0x18 + 4) != 0) && (*(int *)&self->field_0x20 == 0)) {
      ImageCache__GetReadSystemTexture(self);
    }
    puVar3 = *(undefined4 **)((int)&self->field_0x18 + 4);
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 == 0) {
        uVar9 = 1;
        pCVar2 = *(CNodeVariable **)*puVar3;
        D3DXShader_CNodeVariable_Print(pCVar2);
        ((code)pCVar2)(uVar9);
      }
      *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
    }
    ImageCache__AllocateSystemBuffer(self);
    SystemTextureLockBase__SystemTextureLockBase
              (local_48,false,*(SystemTexture **)(*(int *)(*(int *)&self->field_0x20 + 8) + 0x10),
               &local_44);
    uVar6 = extraout_ECX_00;
  }
  this_00 = pIVar7->__o__purecall_0x8;
  if (this_00 != local_48) {
    if (this_00 != (SystemTextureLockBase *)0x0) {
      SystemTextureReadLockInternal___scalar_deleting_destructor_
                ((SystemTextureReadLockInternal *)this_00,uVar6);
    }
    pIVar7->__o__purecall_0x8 = local_48;
    this_00 = local_48;
  }
  pIVar7->_scalar_deleting_destructor_ = *(void **)(this_00->pad_0x0 + 4);
  pIVar7->__o__purecall_0xc = (void *)(*(int *)this_00->pad_0x0 / *(int *)&this_00->field_0x8);
  pvVar4 = *(void **)&this_00->field_0x10;
  pIVar7[1].__o__purecall = *(void **)((int)&this_00->field_0x8 + 4);
  pIVar7[1].__o__purecall_0x4 = pvVar4;
  if (in_EDX == (RectT_ImagingEngine_IntegerTypes *)0x0) {
    iVar5 = *(int *)&in_ECX->field_0x4;
    local_34 = *(void **)(iVar5 + 8);
    pvStack_30 = *(void **)(iVar5 + 0xc);
    pvStack_2c = *(void **)(iVar5 + 0x10);
    pvStack_28 = *(void **)(iVar5 + 0x14);
  }
  else {
    local_34 = *(void **)in_EDX->pad_0x0;
    pvStack_30 = *(void **)(in_EDX->pad_0x0 + 4);
    pvStack_2c = *(void **)&in_EDX->field_0x8;
    pvStack_28 = *(void **)((int)&in_EDX->field_0x8 + 4);
  }
  pIVar7[1].__o__purecall_0x8 = local_34;
  pIVar7[1].__o__purecall_0xc = pvStack_30;
  pIVar7[1]._scalar_deleting_destructor_ = pvStack_2c;
  pIVar7[2].__o__purecall = pvStack_28;
  pIVar7[2].__o__purecall_0x4 = *(void **)(*(int *)((int)&this_00->field_0x10 + 4) + 0x14);
  pIVar7[2].__o__purecall_0x8 = *(void **)&this_00->field_0x8;
  param_1->vftable = pIVar7;
  pCVar2 = *(CNodeVariable **)((int)pIVar7->__o__purecall + 4);
  pIVar8 = pIVar7;
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(pIVar8);
  pCVar2 = *(CNodeVariable **)((int)pIVar7->__o__purecall + 8);
  D3DXShader_CNodeVariable_Print(pCVar2);
  ((code)pCVar2)(pIVar7);
  ExceptionList = local_1c;
  __security_check_cookie(local_24 ^ (int)register0x00000010 - 0x10U);
  return;
}

