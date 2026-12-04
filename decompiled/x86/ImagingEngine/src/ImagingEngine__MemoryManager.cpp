// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MemoryManager
#include "../types.h"

// ==========================================================================
// ImagingEngine::MemoryManager::Lock
// Address: 100383d0   Size: 11 bytes
// Mangled: ?Lock@MemoryManager@ImagingEngine@@MAEXPAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::MemoryManager::Lock(class
   ImagingEngine::MemoryHandle *) */

void __thiscall ImagingEngine::MemoryManager::Lock(MemoryManager *this,MemoryHandle *param_1)

{
  HandleDisposed(this,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::MemoryManager::`scalar_deleting_destructor'
// Address: 100383f0   Size: 37 bytes
// Mangled: ??_GMemoryManager@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::MemoryManager::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::MemoryManager::_scalar_deleting_destructor_(MemoryManager *this,uint param_1)

{
  ~MemoryManager(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MemoryManager::ReleaseUnlockedBlockSize
// Address: 100ee8a0   Size: 185 bytes
// Mangled: ?ReleaseUnlockedBlockSize@MemoryManager@ImagingEngine@@UAEIXZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100ee8ed) */
/* public: virtual unsigned int __thiscall
   ImagingEngine::MemoryManager::ReleaseUnlockedBlockSize(void) */

uint __thiscall ImagingEngine::MemoryManager::ReleaseUnlockedBlockSize(MemoryManager *this)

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
  local_20 = (LPCRITICAL_SECTION)&this->field_0x8;
  local_1c = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
  local_8 = 0;
  if (*(int *)((int)&this->field_0x20 + 4) == 0) {
    uVar2 = 0;
  }
  else {
    local_8 = 0;
    local_18 = (MemoryHandle *)**(int **)&this->field_0x20;
    local_14 = *(undefined4 **)&local_18->field_0x8;
    uVar2 = local_14[2];
    if (local_14 != (undefined4 *)0x0) {
      uVar3 = 1;
      this_00 = *(CNodeVariable **)*local_14;
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(uVar3,uVar1);
      *(undefined4 *)&local_18->field_0x8 = 0;
    }
    HandleDisposed(this,local_18);
  }
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  ExceptionList = local_10;
  return uVar2;
}

// ==========================================================================
// ImagingEngine::MemoryManager::HandleDisposed
// Address: 100ee960   Size: 206 bytes
// Mangled: ?HandleDisposed@MemoryManager@ImagingEngine@@IAE_NPAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: bool __thiscall ImagingEngine::MemoryManager::HandleDisposed(class
   ImagingEngine::MemoryHandle *) */

bool __thiscall
ImagingEngine::MemoryManager::HandleDisposed(MemoryManager *this,MemoryHandle *param_1)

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
  local_20 = (LPCRITICAL_SECTION)&this->field_0x8;
  local_1c = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
  local_8 = 0;
  uVar8 = 0;
  uVar3 = *(uint *)((int)&this->field_0x20 + 4);
  if (0 < (int)uVar3) {
    do {
      if (uVar3 <= uVar8) {
LAB_100eea22:
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        pcVar5 = (code *)swi(3);
        uVar6 = (*pcVar5)();
        return (bool)uVar6;
      }
      iVar4 = *(int *)&this->field_0x20;
      local_18 = iVar4 + uVar8 * 4;
      uVar1 = uVar8 + 1;
      if (*(MemoryHandle **)(iVar4 + uVar8 * 4) == param_1) {
        if (((uVar1 < uVar8) || (uVar1 == 0)) || (uVar3 < uVar1)) goto LAB_100eea22;
        if (uVar3 - uVar1 != 0) {
          ATL::Checked::memmove_s((void *)(iVar4 + uVar1 * 4),(uVar3 - uVar1) * 4,pvVar7,unaff_EDI);
        }
        piVar2 = (int *)((int)&this->field_0x20 + 4);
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
// ImagingEngine::MemoryManager::Unlock
// Address: 100eea40   Size: 110 bytes
// Mangled: ?Unlock@MemoryManager@ImagingEngine@@MAEXPAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::MemoryManager::Unlock(class
   ImagingEngine::MemoryHandle *) */

void __thiscall ImagingEngine::MemoryManager::Unlock(MemoryManager *this,MemoryHandle *param_1)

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
  local_18 = (LPCRITICAL_SECTION)&this->field_0x8;
  local_14 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  UnlockInternal(this,param_1);
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::MemoryManager::UnlockInternal
// Address: 100eeac0   Size: 177 bytes
// Mangled: ?UnlockInternal@MemoryManager@ImagingEngine@@IAEXPAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::MemoryManager::UnlockInternal(class
   ImagingEngine::MemoryHandle *) */

void __thiscall
ImagingEngine::MemoryManager::UnlockInternal(MemoryManager *this,MemoryHandle *param_1)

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
  
  uVar3 = *(uint *)((int)&this->field_0x20 + 4);
  uVar4 = *(uint *)&this->field_0x28;
  if ((uVar4 <= uVar3) && (uVar1 = uVar3 + 1, uVar4 < uVar1)) {
    uVar7 = *(uint *)((int)&this->field_0x28 + 4);
    if (*(int *)&this->field_0x20 == 0) {
      uVar8 = uVar7;
      if (uVar7 <= uVar1) {
        uVar8 = uVar1;
      }
      iVar6 = o_calloc(uVar8,4);
      *(int *)&this->field_0x20 = iVar6;
      if (iVar6 == 0) {
LAB_100eeb65:
        ATL::BaseAtlThrow(-0x7ff8fff2);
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
      ATL::Checked::memmove_s
                (*(void **)&this->field_0x20,*(int *)((int)&this->field_0x20 + 4) << 2,unaff_EDI,
                 unaff_ESI);
      o_free(*(undefined4 *)&this->field_0x20);
      *(int *)&this->field_0x20 = iVar6;
    }
    *(uint *)&this->field_0x28 = uVar8;
  }
  *(MemoryHandle **)(*(int *)&this->field_0x20 + uVar3 * 4) = param_1;
  piVar2 = (int *)((int)&this->field_0x20 + 4);
  *piVar2 = *piVar2 + 1;
  return;
}

// ==========================================================================
// ImagingEngine::MemoryManager::~MemoryManager
// Address: 100eeb80   Size: 273 bytes
// Mangled: ??1MemoryManager@ImagingEngine@@MAE@XZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100eebfd) */
/* protected: virtual __thiscall ImagingEngine::MemoryManager::~MemoryManager(void) */

void __thiscall ImagingEngine::MemoryManager::~MemoryManager(MemoryManager *this)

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
  this->vftable = (MemoryManager_vtbl *)&_vftable_;
  local_8 = 3;
  local_30 = (LPCRITICAL_SECTION)&this->field_0x8;
  local_2c = '\0';
  local_28 = this;
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_30);
  local_8 = CONCAT31(local_8._1_3_,4);
  GetSystemTimeAsFileTime(&local_24);
  local_1c = local_24.dwLowDateTime + 1;
  local_24.dwHighDateTime = local_24.dwHighDateTime + (0xfffffffe < local_24.dwLowDateTime);
  while (*(int *)((int)&this->field_0x20 + 4) != 0) {
    pMVar1 = (MemoryHandle *)**(undefined4 **)&this->field_0x20;
    iVar2 = *(int *)((int)&pMVar1->field_0x18 + 4);
    if (((int)local_24.dwHighDateTime < iVar2) ||
       (((int)local_24.dwHighDateTime <= iVar2 && (local_1c <= *(uint *)&pMVar1->field_0x18))))
    break;
    local_18 = *(undefined4 **)&pMVar1->field_0x8;
    if (local_18 != (undefined4 *)0x0) {
      uVar3 = 1;
      this_00 = *(CNodeVariable **)*local_18;
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(uVar3);
      *(undefined4 *)&pMVar1->field_0x8 = 0;
    }
    HandleDisposed(this,pMVar1);
  }
  if (local_2c != '\0') {
    LeaveCriticalSection(local_30);
  }
  if (*(int *)&this->field_0x20 != 0) {
    o_free(*(int *)&this->field_0x20);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x8);
  this->vftable = (MemoryManager_vtbl *)&Base::RefCountBaseMultiThreaded::_vftable_;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::MemoryManager::ReleaseUnlockedBlock
// Address: 100eeca0   Size: 31 bytes
// Mangled: ?ReleaseUnlockedBlock@MemoryManager@ImagingEngine@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine::MemoryManager::ReleaseUnlockedBlock(void) */

bool __thiscall ImagingEngine::MemoryManager::ReleaseUnlockedBlock(MemoryManager *this)

{
  CNodeVariable *this_00;
  int iVar1;
  
  this_00 = this->vftable->ReleaseUnlockedBlockSize;
  D3DXShader::CNodeVariable::Print(this_00);
  iVar1 = (*(code *)this_00)();
  return iVar1 != 0;
}

