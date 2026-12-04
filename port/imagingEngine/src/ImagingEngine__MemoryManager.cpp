// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MemoryManager
#include "../compat.h"

// ==========================================================================
// Lock
// Address: 100383d0   Size: 11 bytes
// Mangled: ?Lock@MemoryManager@ImagingEngine@@MAEXPAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine_MemoryManager_Lock(class
   MemoryHandle *) */

void __thiscall ImagingEngine_MemoryManager_Lock(MemoryManager *self,MemoryHandle *param_1)

{
  HandleDisposed(self,param_1);
  return;
}

// ==========================================================================
// ImagingEngine__MemoryManager__GhidraQ_scalar_deleting_destructor
// Address: 100383f0   Size: 37 bytes
// Mangled: ??_GMemoryManager@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__MemoryManager__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__MemoryManager___scalar_deleting_destructor_(MemoryManager *self,uint param_1)

{
  dtor_MemoryManager(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x30);
  }
  return self;
}

// ==========================================================================
// ReleaseUnlockedBlockSize
// Address: 100ee8a0   Size: 185 bytes
// Mangled: ?ReleaseUnlockedBlockSize@MemoryManager@ImagingEngine@@UAEIXZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100ee8ed) */
/* public: virtual unsigned int __thiscall
   ImagingEngine_MemoryManager_ReleaseUnlockedBlockSize(void) */

uint __thiscall ImagingEngine_MemoryManager_ReleaseUnlockedBlockSize(MemoryManager *self)

{
  CNodeVariable *this_00;
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  MemoryHandle *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcfbd;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_20 = (LPCRITICAL_SECTION)&self->field_0x8;
  local_1c = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_20);
  local_8 = 0;
  if (*(int *)((int)&self->field_0x20 + 4) == 0) {
    uVar2 = 0;
  }
  else {
    local_8 = 0;
    local_18 = (MemoryHandle *)**(int **)&self->field_0x20;
    local_14 = *(undefined4 **)&GhidraSub(&(local_18), 0x8, 8);
    uVar2 = local_14[2];
    if (local_14 != (undefined4 *)0x0) {
      uVar3 = 1;
      this_00 = *(CNodeVariable **)*local_14;
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar3,uVar1);
      *(undefined4 *)&GhidraSub(&(local_18), 0x8, 8) = 0;
    }
    HandleDisposed(self,local_18);
  }
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  ExceptionList = local_10;
  return uVar2;
}

// ==========================================================================
// MemoryManager__HandleDisposed
// Address: 100ee960   Size: 206 bytes
// Mangled: ?HandleDisposed@MemoryManager@ImagingEngine@@IAE_NPAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: bool __thiscall ImagingEngine_MemoryManager_HandleDisposed(class
   MemoryHandle *) */

bool __thiscall
ImagingEngine_MemoryManager_HandleDisposed(MemoryManager *self,MemoryHandle *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  undefined1 uVar6;
  void *pvVar7;
  uint uVar8;
  bool bVar9;
  uint unaff_EDI;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  int local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcfbd;
  local_10 = ExceptionList;
  pvVar7 = (void *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_20 = (LPCRITICAL_SECTION)&self->field_0x8;
  local_1c = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_20);
  local_8 = 0;
  uVar8 = 0;
  uVar3 = *(uint *)((int)&self->field_0x20 + 4);
  if (0 < (int)uVar3) {
    do {
      if (uVar3 <= uVar8) {
LAB_100eea22:
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        pcVar5 = (code *)swi(3);
        uVar6 = (*pcVar5)();
        return (bool)uVar6;
      }
      iVar4 = *(int *)&self->field_0x20;
      local_18 = iVar4 + uVar8 * 4;
      uVar1 = uVar8 + 1;
      if (*(MemoryHandle **)(iVar4 + uVar8 * 4) == param_1) {
        if (((uVar1 < uVar8) || (uVar1 == 0)) || (uVar3 < uVar1)) goto LAB_100eea22;
        if (uVar3 - uVar1 != 0) {
          ATL_Checked_memmove_s((void *)(iVar4 + uVar1 * 4),(uVar3 - uVar1) * 4,pvVar7,unaff_EDI);
        }
        piVar2 = (int *)((int)&self->field_0x20 + 4);
        *piVar2 = *piVar2 + -1;
        bVar9 = true;
        goto LAB_100ee9d2;
      }
      uVar8 = uVar1;
    } while ((int)uVar1 < (int)uVar3);
  }
  bVar9 = false;
LAB_100ee9d2:
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  ExceptionList = local_10;
  return bVar9;
}

// ==========================================================================
// Unlock
// Address: 100eea40   Size: 110 bytes
// Mangled: ?Unlock@MemoryManager@ImagingEngine@@MAEXPAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine_MemoryManager_Unlock(class
   MemoryHandle *) */

void __thiscall ImagingEngine_MemoryManager_Unlock(MemoryManager *self,MemoryHandle *param_1)

{
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c427d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (LPCRITICAL_SECTION)&self->field_0x8;
  local_14 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  UnlockInternal(self,param_1);
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// MemoryManager__UnlockInternal
// Address: 100eeac0   Size: 177 bytes
// Mangled: ?UnlockInternal@MemoryManager@ImagingEngine@@IAEXPAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine_MemoryManager_UnlockInternal(class
   MemoryHandle *) */

void ImagingEngine_MemoryManager_UnlockInternal(MemoryManager *self,MemoryHandle *param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  code *pcVar5;
  int iVar6;
  uint unaff_ESI;
  void *unaff_EDI;
  uint uVar7;
  uint uVar8;
  
  uVar3 = *(uint *)((int)&self->field_0x20 + 4);
  uVar4 = *(uint *)&self->field_0x28;
  if ((uVar4 <= uVar3) && (uVar1 = uVar3 + 1, uVar4 < uVar1)) {
    uVar7 = *(uint *)((int)&self->field_0x28 + 4);
    if (*(int *)&self->field_0x20 == 0) {
      uVar8 = uVar7;
      if (uVar7 <= uVar1) {
        uVar8 = uVar1;
      }
      iVar6 = o_calloc(uVar8,4);
      *(int *)&self->field_0x20 = iVar6;
      if (iVar6 == 0) {
LAB_100eeb65:
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar5 = (code *)swi(3);
        (*pcVar5)();
        return;
      }
    }
    else {
      if (uVar7 == 0) {
        uVar7 = uVar4 >> 1;
        if (uVar4 >> 1 < uVar1 - uVar4) {
          uVar7 = uVar1 - uVar4;
        }
      }
      uVar8 = uVar7 + uVar4;
      if (uVar7 + uVar4 <= uVar1) {
        uVar8 = uVar1;
      }
      iVar6 = o_calloc(uVar8,4);
      if (iVar6 == 0) goto LAB_100eeb65;
      ATL_Checked_memmove_s
                (*(void **)&self->field_0x20,*(int *)((int)&self->field_0x20 + 4) << 2,unaff_EDI,
                 unaff_ESI);
      o_free(*(undefined4 *)&self->field_0x20);
      *(int *)&self->field_0x20 = iVar6;
    }
    *(uint *)&self->field_0x28 = uVar8;
  }
  *(MemoryHandle **)(*(int *)&self->field_0x20 + uVar3 * 4) = param_1;
  piVar2 = (int *)((int)&self->field_0x20 + 4);
  *piVar2 = *piVar2 + 1;
  return;
}

// ==========================================================================
// MemoryManager__dtor_MemoryManager
// Address: 100eeb80   Size: 273 bytes
// Mangled: ??1MemoryManager@ImagingEngine@@MAE@XZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100eebfd) */
/* protected: virtual __thiscall ImagingEngine__MemoryManager__dtor_MemoryManager(void) */

void __thiscall ImagingEngine__MemoryManager__dtor_MemoryManager(MemoryManager *self)

{
  MemoryHandle *pMVar1;
  int iVar2;
  CNodeVariable *this_00;
  undefined4 uVar3;
  uint uStack_40;
  LPCRITICAL_SECTION local_30;
  char local_2c;
  MemoryManager *local_28;
  _FILETIME local_24;
  uint local_1c;
  undefined4 *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c42cb;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_40;
  ExceptionList = &local_10;
  self->vftable = (MemoryManager_vtbl *)&_vftable_;
  local_8 = 3;
  local_30 = (LPCRITICAL_SECTION)&self->field_0x8;
  local_2c = '\0';
  local_28 = self;
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_30);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
  GetSystemTimeAsFileTime(&local_24);
  local_1c = local_24.dwLowDateTime + 1;
  local_24.dwHighDateTime = local_24.dwHighDateTime + (0xfffffffe < local_24.dwLowDateTime);
  while (*(int *)((int)&self->field_0x20 + 4) != 0) {
    pMVar1 = (MemoryHandle *)**(undefined4 **)&self->field_0x20;
    iVar2 = *(int *)((int)&pMVar1->field_0x18 + 4);
    if (((int)local_24.dwHighDateTime < iVar2) ||
       (((int)local_24.dwHighDateTime <= iVar2 && (local_1c <= *(uint *)&pMVar1->field_0x18))))
    break;
    local_18 = *(undefined4 **)&pMVar1->field_0x8;
    if (local_18 != (undefined4 *)0x0) {
      uVar3 = 1;
      this_00 = *(CNodeVariable **)*local_18;
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar3);
      *(undefined4 *)&pMVar1->field_0x8 = 0;
    }
    HandleDisposed(self,pMVar1);
  }
  if (local_2c != '\0') {
    LeaveCriticalSection(local_30);
  }
  if (*(int *)&self->field_0x20 != 0) {
    o_free(*(int *)&self->field_0x20);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x8);
  self->vftable = (MemoryManager_vtbl *)&Base__RefCountBaseMultiThreaded___vftable_;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine__MemoryManager__ReleaseUnlockedBlock
// Address: 100eeca0   Size: 31 bytes
// Mangled: ?ReleaseUnlockedBlock@MemoryManager@ImagingEngine@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine_MemoryManager_ReleaseUnlockedBlock(void) */

bool __thiscall ImagingEngine_MemoryManager_ReleaseUnlockedBlock(MemoryManager *self)

{
  CNodeVariable *this_00;
  int iVar1;
  
  this_00 = self->vftable->ReleaseUnlockedBlockSize;
  D3DXShader_CNodeVariable_Print(this_00);
  iVar1 = ((code)this_00)();
  return iVar1 != 0;
}

