// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SystemMemoryManager
#include "../compat.h"

// ==========================================================================
// ImagingEngine__SystemMemoryManager__GhidraQ_vector_deleting_destructor
// Address: 10038430   Size: 43 bytes
// Mangled: ??_ESystemMemoryManager@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__SystemMemoryManager__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__SystemMemoryManager___vector_deleting_destructor_
          (SystemMemoryManager *self,uint param_1)

{
  self->vftable = (SystemMemoryManager_vtbl *)&_vftable_;
  MemoryManager__dtor_MemoryManager((MemoryManager *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x34);
  }
  return self;
}

// ==========================================================================
// Unlock
// Address: 100ef190   Size: 117 bytes
// Mangled: ?Unlock@SystemMemoryManager@ImagingEngine@@MAEXPAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine_SystemMemoryManager_Unlock(class
   MemoryHandle *) */

void ImagingEngine_SystemMemoryManager_Unlock(SystemMemoryManager *self,MemoryHandle *param_1)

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
  MemoryManager__UnlockInternal((MemoryManager *)self,param_1);
  ReleaseExtraBlocks(self);
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SystemMemoryManager__ReleaseExtraBlocks
// Address: 100ef210   Size: 184 bytes
// Mangled: ?ReleaseExtraBlocks@SystemMemoryManager@ImagingEngine@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall ImagingEngine_SystemMemoryManager_ReleaseExtraBlocks(void) */

void __thiscall ImagingEngine_SystemMemoryManager_ReleaseExtraBlocks(SystemMemoryManager *self)

{
  CNodeVariable *this_00;
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcf5d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = (LPCRITICAL_SECTION)&self->field_0x8;
  local_14 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
  local_8 = 0;
  uVar5 = 0;
  uVar4 = *(int *)((int)&self->field_0x20 + 4) - 1;
  if (-1 < (int)uVar4) {
    do {
      if (*(uint *)((int)&self->field_0x20 + 4) <= uVar4) {
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        pcVar1 = (code *)swi(3);
        (*pcVar1)();
        return;
      }
      uVar5 = uVar5 + *(int *)(*(int *)(*(int *)(*(int *)&self->field_0x20 + uVar4 * 4) + 8) + 8);
      uVar4 = uVar4 - 1;
    } while (-1 < (int)uVar4);
  }
  local_8 = 0xffffffff;
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  if (*(uint *)&self->field_0x30 < uVar5) {
    do {
      this_00 = self->vftable->ReleaseUnlockedBlockSize;
      D3DXShader_CNodeVariable_Print(this_00);
      iVar3 = ((code)this_00)(uVar2);
      uVar5 = uVar5 - iVar3;
    } while (*(uint *)&self->field_0x30 < uVar5);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// CreateTexture
// Address: 100ef2d0   Size: 29 bytes
// Mangled: ?CreateTexture@SystemMemoryManager@ImagingEngine@@UAEXPAVDevice@2@_NABU?$SizeT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PAPAVTexture@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_SystemMemoryManager_CreateTexture(class
   Device *,bool,struct ImagingEngine__SizeT<struct ImagingEngine__IntegerTypes>
   const &,enum PixelFormat,class Texture * *) */

void __thiscall
ImagingEngine_SystemMemoryManager_CreateTexture
          (SystemMemoryManager *self,Device *param_1,bool param_2,
          SizeT_ImagingEngine_IntegerTypes *param_3,PixelFormat param_4,Texture **param_5)

{
  Device__CreateTexture(param_1,param_2,(tagSIZE *)param_3,param_4,param_5);
  return;
}

