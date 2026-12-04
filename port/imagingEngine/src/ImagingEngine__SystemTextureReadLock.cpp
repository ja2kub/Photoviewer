// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SystemTextureReadLock
#include "../compat.h"

// ==========================================================================
// SystemTextureReadLock__SystemTextureReadLock
// Address: 100edc50   Size: 322 bytes
// Mangled: ??0SystemTextureReadLock@ImagingEngine@@QAE@ABVSystemTexture@1@PBUtagRECT@@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine_SystemTextureReadLock_SystemTextureReadLock(class
   SystemTexture const &,struct tagRECT const *) */

SystemTextureReadLock * __thiscall
ImagingEngine_SystemTextureReadLock_SystemTextureReadLock
          (SystemTextureReadLock *self,SystemTexture *param_1,tagRECT *param_2)

{
  int iVar1;
  int iVar2;
  SystemTextureLockBase *pSVar3;
  int *piVar4;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint uVar5;
  SystemTextureLockBase *this_00;
  RectT_ImagingEngine_IntegerTypes local_34;
  tagPOINT local_24;
  SystemTextureLockBase *local_18;
  SystemTextureReadLock *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c412c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24.y = local_24.y & 0xffffff00;
  local_24.x = (int)&GhidraSub(&(param_1), 0x20, 8) + 4;
  local_14 = self;
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_24);
  local_8 = 0;
  this_00 = *(SystemTextureLockBase **)(GhidraSub(&(param_1), 0x28, 8) + 0x14);
  if (this_00 == (SystemTextureLockBase *)0x0) {
    pSVar3 = BasePrivate__New(0x18,true);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    local_18 = pSVar3;
    if (pSVar3 == (SystemTextureLockBase *)0x0) {
      pSVar3 = (SystemTextureLockBase *)0x0;
      uVar5 = extraout_ECX;
    }
    else {
      SystemTextureLockBase__SystemTextureLockBase(pSVar3,true,param_1,(tagRECT *)0x0);
      uVar5 = extraout_ECX_00;
    }
    this_00 = *(SystemTextureLockBase **)(GhidraSub(&(param_1), 0x28, 8) + 0x14);
    if (this_00 != pSVar3) {
      if (this_00 != (SystemTextureLockBase *)0x0) {
        SystemTextureReadLockInternal___scalar_deleting_destructor_
                  ((SystemTextureReadLockInternal *)this_00,uVar5);
      }
      *(SystemTextureLockBase **)(GhidraSub(&(param_1), 0x28, 8) + 0x14) = pSVar3;
      this_00 = pSVar3;
    }
    self = local_14;
  }
  *(int *)&GhidraSub(&(param_1), 0x40, 8) = *(int *)&GhidraSub(&(param_1), 0x40, 8) + 1;
  local_8 = 0xffffffff;
  if ((char)local_24.y != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)local_24.x);
  }
  *(SystemTextureLockBase **)((int)&self->field_0x10 + 4) = this_00;
  *(undefined4 *)self->pad_0x0 = *(undefined4 *)this_00->pad_0x0;
  *(undefined4 *)&self->field_0x8 = *(undefined4 *)&this_00->field_0x8;
  local_24.x = 0;
  local_24.y = 0;
  RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
            (&local_34,&local_24,(tagSIZE *)(GhidraSub(&(param_1), 0x0, 8) + 0xc));
  if (param_2 != (tagRECT *)0x0) {
    RectT_ImagingEngine_IntegerTypes__Intersect(&local_34,param_2);
  }
  piVar4 = *(int **)((int)&self->field_0x10 + 4);
  *(int *)(self->pad_0x0 + 4) =
       piVar4[2] * GhidraSub(&(local_34.pad_0x0), 0, 4) + *piVar4 * GhidraSub(&(local_34.pad_0x0), 4, 4) + piVar4[1];
  piVar4 = (int *)RectT_ImagingEngine_IntegerTypes__Size(&local_34);
  iVar1 = *piVar4;
  iVar2 = piVar4[1];
  *(int *)((int)&self->field_0x8 + 4) = iVar1;
  *(int *)&self->field_0x10 = iVar2;
  if ((iVar1 < 1) || (iVar2 < 1)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// ImagingEngine__SystemTextureReadLock__dtor_SystemTextureReadLock
// Address: 100edda0   Size: 128 bytes
// Mangled: ??1SystemTextureReadLock@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine__SystemTextureReadLock__dtor_SystemTextureReadLock(void) */

void ImagingEngine__SystemTextureReadLock__dtor_SystemTextureReadLock(SystemTextureReadLock *self)

{
  int *piVar1;
  int iVar2;
  SystemTextureReadLockInternal *this_00;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bd7a0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + 0x14);
  local_8 = 0;
  local_18 = (LPCRITICAL_SECTION)(iVar2 + 0x24);
  local_14 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
  piVar1 = (int *)(iVar2 + 0x40);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) &&
     (this_00 = *(SystemTextureReadLockInternal **)(iVar2 + 0x3c),
     this_00 != (SystemTextureReadLockInternal *)0x0)) {
    SystemTextureReadLockInternal___scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)(iVar2 + 0x3c) = 0;
  }
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine__SystemTextureReadLock__GhidraQ_scalar_deleting_destructor
// Address: 100f6020   Size: 147 bytes
// Mangled: ??_GSystemTextureReadLock@ImagingEngine@@QAEPAXI@Z
// ==========================================================================
/* public: void * __thiscall ImagingEngine__SystemTextureReadLock__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__SystemTextureReadLock___scalar_deleting_destructor_
          (SystemTextureReadLock *self,uint param_1)

{
  int *piVar1;
  int iVar2;
  SystemTextureReadLockInternal *this_00;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c21b0;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + 0x14);
  local_8 = 0;
  local_18 = (LPCRITICAL_SECTION)(iVar2 + 0x24);
  local_14 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
  piVar1 = (int *)(iVar2 + 0x40);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) &&
     (this_00 = *(SystemTextureReadLockInternal **)(iVar2 + 0x3c),
     this_00 != (SystemTextureReadLockInternal *)0x0)) {
    SystemTextureReadLockInternal___scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)(iVar2 + 0x3c) = 0;
  }
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  operator_delete(self,0x18);
  ExceptionList = local_10;
  return self;
}

