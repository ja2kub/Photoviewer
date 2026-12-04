// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::VideoMemoryManager
#include "../types.h"

// ==========================================================================
// ImagingEngine::VideoMemoryManager::IsSystem
// Address: 1004e690   Size: 3 bytes
// Mangled: ?IsSystem@VideoMemoryManager@ImagingEngine@@UBE_NXZ
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::VideoMemoryManager::IsSystem(void)const  */

bool __thiscall ImagingEngine::VideoMemoryManager::IsSystem(VideoMemoryManager *this)

{
  return false;
}

// ==========================================================================
// ImagingEngine::VideoMemoryManager::`scalar_deleting_destructor'
// Address: 100f4de0   Size: 37 bytes
// Mangled: ??_GVideoMemoryManager@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::VideoMemoryManager::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::VideoMemoryManager::_scalar_deleting_destructor_
          (VideoMemoryManager *this,uint param_1)

{
  ~VideoMemoryManager(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x44);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::VideoMemoryManager::~VideoMemoryManager
// Address: 100f4e10   Size: 209 bytes
// Mangled: ??1VideoMemoryManager@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::VideoMemoryManager::~VideoMemoryManager(void) */

void __thiscall ImagingEngine::VideoMemoryManager::~VideoMemoryManager(VideoMemoryManager *this)

{
  PtrRef<ImagingEngine::Texture> *pPVar1;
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
  pPVar1 = (PtrRef<ImagingEngine::Texture> *)(___security_cookie ^ (uint)(auStackY_b4 + 0xb0));
  local_14 = auStackY_b4 + 0x84;
  ExceptionList = &local_10;
  this->vftable = (VideoMemoryManager_vtbl *)&_vftable_;
  local_8 = 2;
  local_20 = (LPCRITICAL_SECTION)&this->field_0x8;
  local_1c = '\0';
  local_18 = this;
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
  if (*(int *)&this->field_0x30 != 0) {
    ATL::
    CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
    ::CallDestructors(pPVar1,unaff_EDI);
    o_free(*(undefined4 *)&this->field_0x30);
    *(undefined4 *)&this->field_0x30 = 0;
  }
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  if (local_1c != '\0') {
    LeaveCriticalSection(local_20);
  }
  if (*(int *)&this->field_0x30 != 0) {
    ATL::
    CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
    ::CallDestructors(pPVar1,unaff_EDI);
    o_free(*(undefined4 *)&this->field_0x30);
  }
  MemoryManager::~MemoryManager((MemoryManager *)this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::VideoMemoryManager::ReleaseUnlockedBlockSize
// Address: 100f4ef0   Size: 251 bytes
// Mangled: ?ReleaseUnlockedBlockSize@VideoMemoryManager@ImagingEngine@@UAEIXZ
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100f4f61) */
/* public: virtual unsigned int __thiscall
   ImagingEngine::VideoMemoryManager::ReleaseUnlockedBlockSize(void) */

uint __thiscall
ImagingEngine::VideoMemoryManager::ReleaseUnlockedBlockSize(VideoMemoryManager *this)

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
  local_28 = (LPCRITICAL_SECTION)&this->field_0x8;
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_28);
  local_8 = 0;
  pCVar1 = this->vftable->ReleaseTexturePool;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(uVar2);
  local_1c = '\0';
  local_20 = (LPCRITICAL_SECTION)&this->field_0x8;
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (*(int *)((int)&this->field_0x20 + 4) == 0) {
    if (local_1c != '\0') {
      LeaveCriticalSection(local_20);
    }
    uVar2 = 0;
  }
  else {
    local_18 = (MemoryHandle *)**(int **)&this->field_0x20;
    local_14 = *(undefined4 **)&local_18->field_0x8;
    uVar2 = local_14[2];
    if (local_14 != (undefined4 *)0x0) {
      uVar3 = 1;
      pCVar1 = *(CNodeVariable **)*local_14;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(uVar3);
      *(undefined4 *)&local_18->field_0x8 = 0;
    }
    MemoryManager::HandleDisposed((MemoryManager *)this,local_18);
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
// ImagingEngine::VideoMemoryManager::CreateTexture
// Address: 100f5000   Size: 248 bytes
// Mangled: ?CreateTexture@VideoMemoryManager@ImagingEngine@@UAEXPAVDevice@2@_NABU?$SizeT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PAPAVTexture@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::VideoMemoryManager::CreateTexture(class
   ImagingEngine::Device *,bool,struct ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes>
   const &,enum API::IImageBuffer::PixelFormat,class ImagingEngine::Texture * *) */

void __thiscall
ImagingEngine::VideoMemoryManager::CreateTexture
          (VideoMemoryManager *this,Device *param_1,bool param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,PixelFormat param_4,Texture **param_5)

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
    local_18 = (LPCRITICAL_SECTION)&this->field_0x8;
    local_14 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
    uVar4 = 0;
    local_8 = 0;
    if (*(int *)((int)&this->field_0x30 + 4) != 0) {
      do {
        iVar2 = *(int *)&this->field_0x30;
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
          RemoveRecycledTexture(this,uVar4);
          if (local_14 == '\0') {
            ExceptionList = local_10;
            return;
          }
          LeaveCriticalSection(local_18);
          ExceptionList = local_10;
          return;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < *(uint *)((int)&this->field_0x30 + 4));
    }
    local_8 = 0xffffffff;
    if (local_14 != '\0') {
      LeaveCriticalSection(local_18);
    }
  }
  Device::CreateTexture(param_1,param_2,(tagSIZE *)param_3,param_4,param_5);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::VideoMemoryManager::DestroyTexture
// Address: 100f5100   Size: 381 bytes
// Mangled: ?DestroyTexture@VideoMemoryManager@ImagingEngine@@UAEXPAVDevice@2@PAVTexture@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::VideoMemoryManager::DestroyTexture(class
   ImagingEngine::Device *,class ImagingEngine::Texture *) */

void __thiscall
ImagingEngine::VideoMemoryManager::DestroyTexture
          (VideoMemoryManager *this,Device *param_1,Texture *param_2)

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
  if (*(char *)&param_2->field_0x18 == '\0') {
    local_20 = (LPCRITICAL_SECTION)&this->field_0x8;
    local_1c = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_20);
    local_8 = 0;
    bVar2 = Texture::IsLost(param_2);
    if (!bVar2) {
      *(int *)(param_2->pad_0x0 + 4) = *(int *)(param_2->pad_0x0 + 4) + 1;
      local_18 = param_2;
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14 = *(float *)((int)&this->field_0x30 + 4);
      if ((*(uint *)&this->field_0x38 <= (uint)local_14) &&
         (bVar2 = ATL::
                  CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
                  ::GrowBuffer((CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
                                *)&this->field_0x30,(int)local_14 + 1), !bVar2)) {
        ATL::BaseAtlThrow(-0x7ff8fff2);
      }
      *(Texture **)(*(int *)&this->field_0x30 + (int)local_14 * 4) = param_2;
      *(int *)(param_2->pad_0x0 + 4) = *(int *)(param_2->pad_0x0 + 4) + 1;
      piVar6 = (int *)((int)&this->field_0x30 + 4);
      *piVar6 = *piVar6 + 1;
      piVar6 = (int *)(param_2->pad_0x0 + 4);
      *piVar6 = *piVar6 + -1;
      if (*piVar6 == 0) {
        uVar5 = 1;
        pCVar1 = (CNodeVariable *)**(undefined4 **)param_2->pad_0x0;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(uVar5,uVar3);
      }
      *(int *)&this->field_0x40 =
           *(int *)&this->field_0x40 +
           *(int *)&param_2->field_0x10 * *(int *)((int)&param_2->field_0x8 + 4) *
           *(int *)(&DAT_10012a50 + *(int *)((int)&param_2->field_0x10 + 4) * 4);
      local_8._0_1_ = 2;
      piVar6 = *(int **)&param_1->field_0x4;
      pCVar1 = *(CNodeVariable **)(*piVar6 + 0x10);
      D3DXShader::CNodeVariable::Print(pCVar1);
      iVar4 = (*(code *)pCVar1)(piVar6);
      local_8 = (uint)local_8._1_3_ << 8;
      local_14 = (float)((double)iVar4 +
                        (double)(&__xmm_41f00000000000000000000000000000)[-(iVar4 >> 0x1f)]) * 0.1;
      if (local_14 <
          (float)((double)*(int *)&this->field_0x40 +
                 (double)(&__xmm_41f00000000000000000000000000000)
                         [-(*(int *)&this->field_0x40 >> 0x1f)])) {
        do {
          RemoveRecycledTexture(this,0);
        } while (local_14 <
                 (float)((double)*(int *)&this->field_0x40 +
                        (double)(&__xmm_41f00000000000000000000000000000)
                                [-(*(int *)&this->field_0x40 >> 0x1f)]));
      }
    }
    if (local_1c != '\0') {
      LeaveCriticalSection(local_20);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::VideoMemoryManager::ReleaseTexturePool
// Address: 100f5290   Size: 148 bytes
// Mangled: ?ReleaseTexturePool@VideoMemoryManager@ImagingEngine@@UAEXXZ
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::VideoMemoryManager::ReleaseTexturePool(void) */

void __thiscall ImagingEngine::VideoMemoryManager::ReleaseTexturePool(VideoMemoryManager *this)

{
  PtrRef<ImagingEngine::Texture> *pPVar1;
  uint unaff_EDI;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bda40;
  local_10 = ExceptionList;
  pPVar1 = (PtrRef<ImagingEngine::Texture> *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_18 = (LPCRITICAL_SECTION)&this->field_0x8;
  local_14 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  if (*(int *)&this->field_0x30 != 0) {
    ATL::
    CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
    ::CallDestructors(pPVar1,unaff_EDI);
    o_free(*(undefined4 *)&this->field_0x30);
    *(undefined4 *)&this->field_0x30 = 0;
  }
  *(undefined4 *)((int)&this->field_0x30 + 4) = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::VideoMemoryManager::RemoveRecycledTexture
// Address: 100f5330   Size: 151 bytes
// Mangled: ?RemoveRecycledTexture@VideoMemoryManager@ImagingEngine@@AAEXI@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::VideoMemoryManager::RemoveRecycledTexture(unsigned int)
    */

void __thiscall
ImagingEngine::VideoMemoryManager::RemoveRecycledTexture(VideoMemoryManager *this,uint param_1)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  code *pcVar4;
  uint unaff_ESI;
  PtrRef<ImagingEngine::Texture> *unaff_EDI;
  int iVar5;
  
  if (param_1 < *(uint *)((int)&this->field_0x30 + 4)) {
    uVar1 = param_1 + 1;
    iVar5 = *(int *)(*(int *)&this->field_0x30 + param_1 * 4);
    *(int *)&this->field_0x40 =
         *(int *)&this->field_0x40 -
         *(int *)(&DAT_10012a50 + *(int *)(iVar5 + 0x14) * 4) * *(int *)(iVar5 + 0x10) *
         *(int *)(iVar5 + 0xc);
    if (((param_1 <= uVar1) && (uVar1 != 0)) &&
       (uVar3 = *(uint *)((int)&this->field_0x30 + 4), uVar1 <= uVar3)) {
      ATL::
      CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
      ::CallDestructors(unaff_EDI,unaff_ESI);
      iVar5 = uVar3 - uVar1;
      if (iVar5 != 0) {
        ATL::Checked::memmove_s
                  ((void *)(*(int *)&this->field_0x30 + uVar1 * 4),iVar5 * 4,unaff_EDI,unaff_ESI);
      }
      piVar2 = (int *)((int)&this->field_0x30 + 4);
      *piVar2 = *piVar2 + -1;
      return;
    }
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar4 = (code *)swi(3);
  (*pcVar4)();
  return;
}

