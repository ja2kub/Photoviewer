// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: VideoMemoryManager
#include "../compat.h"

// ==========================================================================
// IsSystem
// Address: 1004e690   Size: 3 bytes
// Mangled: ?IsSystem@VideoMemoryManager@ImagingEngine@@UBE_NXZ
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_VideoMemoryManager_IsSystem(void)const  */

bool __thiscall ImagingEngine_VideoMemoryManager_IsSystem(VideoMemoryManager *self)

{
  return false;
}

// ==========================================================================
// ImagingEngine__VideoMemoryManager__GhidraQ_scalar_deleting_destructor
// Address: 100f4de0   Size: 37 bytes
// Mangled: ??_GVideoMemoryManager@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__VideoMemoryManager__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__VideoMemoryManager___scalar_deleting_destructor_
          (VideoMemoryManager *self,uint param_1)

{
  dtor_VideoMemoryManager(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x44);
  }
  return self;
}

// ==========================================================================
// dtor_VideoMemoryManager
// Address: 100f4e10   Size: 209 bytes
// Mangled: ??1VideoMemoryManager@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__VideoMemoryManager__dtor_VideoMemoryManager(void) */

void __thiscall ImagingEngine__VideoMemoryManager__dtor_VideoMemoryManager(VideoMemoryManager *self)

{
  PtrRef_ImagingEngine_Texture *pPVar1;
  uint unaff_EDI;
  undefined1 auStackY_b4 [128];
  LPCRITICAL_SECTION local_20;
  char local_1c;
  VideoMemoryManager *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c4dd8;
  local_10 = ExceptionList;
  pPVar1 = (PtrRef_ImagingEngine_Texture *)(___security_cookie ^ (uint)(auStackY_b4 + 0xb0));
  local_14 = auStackY_b4 + 0x84;
  ExceptionList = &local_10;
  self->vftable = (VideoMemoryManager_vtbl *)&_vftable_;
  local_8 = 2;
  local_20 = (LPCRITICAL_SECTION)&self->field_0x8;
  local_1c = '\0';
  local_18 = self;
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_20);
  if (*(int *)&self->field_0x30 != 0) {

    CallDestructors(pPVar1,unaff_EDI);
    o_free(*(undefined4 *)&self->field_0x30);
    *(undefined4 *)&self->field_0x30 = 0;
  }
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  if (*(int *)&self->field_0x30 != 0) {

    CallDestructors(pPVar1,unaff_EDI);
    o_free(*(undefined4 *)&self->field_0x30);
  }
  MemoryManager__dtor_MemoryManager((MemoryManager *)self);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ReleaseUnlockedBlockSize
// Address: 100f4ef0   Size: 251 bytes
// Mangled: ?ReleaseUnlockedBlockSize@VideoMemoryManager@ImagingEngine@@UAEIXZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100f4f61) */
/* public: virtual unsigned int __thiscall
   ImagingEngine_VideoMemoryManager_ReleaseUnlockedBlockSize(void) */

uint __thiscall
ImagingEngine_VideoMemoryManager_ReleaseUnlockedBlockSize(VideoMemoryManager *self)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 uVar3;
  LPCRITICAL_SECTION local_28;
  char local_24;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  MemoryHandle *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4e15;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_24 = '\0';
  local_28 = (LPCRITICAL_SECTION)&self->field_0x8;
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_28);
  local_8 = 0;
  pCVar1 = self->vftable->ReleaseTexturePool;
  D3DXShader_CNodeVariable_Print(pCVar1);
  ((code)pCVar1)(uVar2);
  local_1c = '\0';
  local_20 = (LPCRITICAL_SECTION)&self->field_0x8;
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_20);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  if (*(int *)((int)&self->field_0x20 + 4) == 0) {
    if (local_1c != '\0') {
      LeaveCriticalSection(local_20);
    }
    uVar2 = 0;
  }
  else {
    local_18 = (MemoryHandle *)**(int **)&self->field_0x20;
    local_14 = *(undefined4 **)&GhidraSub(&(local_18), 0x8, 8);
    uVar2 = local_14[2];
    if (local_14 != (undefined4 *)0x0) {
      uVar3 = 1;
      pCVar1 = *(CNodeVariable **)*local_14;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(uVar3);
      *(undefined4 *)&GhidraSub(&(local_18), 0x8, 8) = 0;
    }
    MemoryManager__HandleDisposed((MemoryManager *)self,local_18);
    if (local_1c != '\0') {
      LeaveCriticalSection(local_20);
    }
  }
  if (local_24 != '\0') {
    LeaveCriticalSection(local_28);
  }
  ExceptionList = local_10;
  return uVar2;
}

// ==========================================================================
// CreateTexture
// Address: 100f5000   Size: 248 bytes
// Mangled: ?CreateTexture@VideoMemoryManager@ImagingEngine@@UAEXPAVDevice@2@_NABU?$SizeT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PAPAVTexture@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_VideoMemoryManager_CreateTexture(class
   Device *,bool,struct ImagingEngine__SizeT<struct ImagingEngine__IntegerTypes>
   const &,enum PixelFormat,class Texture * *) */

void __thiscall
ImagingEngine_VideoMemoryManager_CreateTexture
          (VideoMemoryManager *self,Device *param_1,bool param_2,
          SizeT_ImagingEngine_IntegerTypes *param_3,PixelFormat param_4,Texture **param_5)

{
  int *piVar1;
  int iVar2;
  Texture *pTVar3;
  uint uVar4;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcf5d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (!param_2) {
    local_18 = (LPCRITICAL_SECTION)&self->field_0x8;
    local_14 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
    uVar4 = 0;
    local_8 = 0;
    if (*(int *)((int)&self->field_0x30 + 4) != 0) {
      do {
        iVar2 = *(int *)&self->field_0x30;
        pTVar3 = *(Texture **)(iVar2 + uVar4 * 4);
        if ((((*(char *)&pTVar3->field_0x18 == '\0') &&
             (*(int *)((int)&pTVar3->field_0x8 + 4) == *(int *)param_3)) &&
            (*(int *)&pTVar3->field_0x10 == *(int *)(param_3 + 4))) &&
           (*(PixelFormat *)((int)&pTVar3->field_0x10 + 4) == param_4)) {
          *param_5 = pTVar3;
          iVar2 = *(int *)(iVar2 + uVar4 * 4);
          if (iVar2 != 0) {
            piVar1 = (int *)(iVar2 + 4);
            *piVar1 = *piVar1 + 1;
          }
          RemoveRecycledTexture(self,uVar4);
          if (local_14 == '\0') {
            ExceptionList = local_10;
            return;
          }
          LeaveCriticalSection(local_18);
          ExceptionList = local_10;
          return;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)((int)&self->field_0x30 + 4));
    }
    local_8 = 0xffffffff;
    if (local_14 != '\0') {
      LeaveCriticalSection(local_18);
    }
  }
  Device__CreateTexture(param_1,param_2,(tagSIZE *)param_3,param_4,param_5);
  ExceptionList = local_10;
  return;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// DestroyTexture
// Address: 100f5100   Size: 381 bytes
// Mangled: ?DestroyTexture@VideoMemoryManager@ImagingEngine@@UAEXPAVDevice@2@PAVTexture@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_VideoMemoryManager_DestroyTexture(class
   Device *,class Texture *) */

void __thiscall
ImagingEngine_VideoMemoryManager_DestroyTexture
          (VideoMemoryManager *self,Device *param_1,Texture *param_2)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  LPCRITICAL_SECTION local_20;
  char local_1c;
  Texture *local_18;
  float local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c4e55;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&GhidraSub(&(param_2), 0x18, 8) == '\0') {
    local_20 = (LPCRITICAL_SECTION)&self->field_0x8;
    local_1c = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_20);
    local_8 = 0;
    bVar2 = Texture__IsLost(param_2);
    if (!bVar2) {
      *(int *)(GhidraSub(&(param_2), 0x0, 8) + 4) = *(int *)(GhidraSub(&(param_2), 0x0, 8) + 4) + 1;
      local_18 = param_2;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      local_14 = *(float *)((int)&self->field_0x30 + 4);
      if ((*(uint *)&self->field_0x38 <= (uint)local_14) &&
         (bVar2 = ATL__CAtlArray_Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture
                  GrowBuffer((CAtlArray_Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture *)&self->field_0x30,(int)local_14 + 1), !bVar2)) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
      }
      *(Texture **)(*(int *)&self->field_0x30 + (int)local_14 * 4) = param_2;
      *(int *)(GhidraSub(&(param_2), 0x0, 8) + 4) = *(int *)(GhidraSub(&(param_2), 0x0, 8) + 4) + 1;
      piVar6 = (int *)((int)&self->field_0x30 + 4);
      *piVar6 = *piVar6 + 1;
      piVar6 = (int *)(GhidraSub(&(param_2), 0x0, 8) + 4);
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        uVar5 = 1;
        pCVar1 = (CNodeVariable *)**(undefined4 **)GhidraSub(&(param_2), 0x0, 8);
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(uVar5,uVar3);
      }
      *(int *)&self->field_0x40 =
           *(int *)&self->field_0x40 +
           *(int *)&GhidraSub(&(param_2), 0x10, 8) * *(int *)((int)&GhidraSub(&(param_2), 0x8, 8) + 4) *
           *(int *)(&DAT_10012a50 + *(int *)((int)&GhidraSub(&(param_2), 0x10, 8) + 4) * 4);
      GhidraSub(&(local_8), 0, 1) = 2;
      piVar6 = *(int **)&GhidraSub(&(param_1), 0x4, 8);
      pCVar1 = *(CNodeVariable **)(*piVar6 + 0x10);
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar4 = ((code)pCVar1)(piVar6);
      local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
      local_14 = (float)((double)iVar4 +
                        (double)((GhidraExtAny *)&__xmm_41f00000000000000000000000000000)[-(iVar4 >> 0x1f)]) * 0.1;
      if (local_14 <
          (float)((double)*(int *)&self->field_0x40 +
                 (double)(&__xmm_41f00000000000000000000000000000)
                         [-(*(int *)&self->field_0x40 >> 0x1f)])) {
        do {
          RemoveRecycledTexture(self,0);
        } while (local_14 <
                 (float)((double)*(int *)&self->field_0x40 +
                        (double)(&__xmm_41f00000000000000000000000000000)
                                [-(*(int *)&self->field_0x40 >> 0x1f)]));
      }
    }
    if (local_1c != '\0') {
      LeaveCriticalSection(local_20);
    }
  }
  ExceptionList = local_10;
  return;
}
#endif

// ==========================================================================
// ReleaseTexturePool
// Address: 100f5290   Size: 148 bytes
// Mangled: ?ReleaseTexturePool@VideoMemoryManager@ImagingEngine@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_VideoMemoryManager_ReleaseTexturePool(void) */

void __thiscall ImagingEngine_VideoMemoryManager_ReleaseTexturePool(VideoMemoryManager *self)

{
  PtrRef_ImagingEngine_Texture *pPVar1;
  uint unaff_EDI;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bda40;
  local_10 = ExceptionList;
  pPVar1 = (PtrRef_ImagingEngine_Texture *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_18 = (LPCRITICAL_SECTION)&self->field_0x8;
  local_14 = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_18);
  if (*(int *)&self->field_0x30 != 0) {

    CallDestructors(pPVar1,unaff_EDI);
    o_free(*(undefined4 *)&self->field_0x30);
    *(undefined4 *)&self->field_0x30 = 0;
  }
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// RemoveRecycledTexture
// Address: 100f5330   Size: 151 bytes
// Mangled: ?RemoveRecycledTexture@VideoMemoryManager@ImagingEngine@@AAEXI@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine_VideoMemoryManager_RemoveRecycledTexture(unsigned int)
    */

void ImagingEngine_VideoMemoryManager_RemoveRecycledTexture(VideoMemoryManager *self,uint param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  uint unaff_ESI;
  PtrRef_ImagingEngine_Texture *unaff_EDI;
  int iVar5;
  
  if (param_1 < *(uint *)((int)&self->field_0x30 + 4)) {
    uVar1 = param_1 + 1;
    iVar5 = *(int *)(*(int *)&self->field_0x30 + param_1 * 4);
    *(int *)&self->field_0x40 =
         *(int *)&self->field_0x40 -
         *(int *)(&DAT_10012a50 + *(int *)(iVar5 + 0x14) * 4) * *(int *)(iVar5 + 0x10) *
         *(int *)(iVar5 + 0xc);
    if (((param_1 <= uVar1) && (uVar1 != 0)) &&
       (uVar3 = *(uint *)((int)&self->field_0x30 + 4), uVar1 <= uVar3)) {

      CallDestructors(unaff_EDI,unaff_ESI);
      iVar5 = uVar3 - uVar1;
      if (iVar5 != 0) {
        ATL_Checked_memmove_s
                  ((void *)(*(int *)&self->field_0x30 + uVar1 * 4),iVar5 * 4,unaff_EDI,unaff_ESI);
      }
      piVar2 = (int *)((int)&self->field_0x30 + 4);
      *piVar2 = *piVar2 + -1;
      return;
    }
  }
  ATL__BaseAtlThrow(-0x7ff8ffa9);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}
