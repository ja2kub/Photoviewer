// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemMemoryManager
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemMemoryManager::`vector_deleting_destructor'
// Address: 1800051a0   Size: 62 bytes
// Mangled: ??_ESystemMemoryManager@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::SystemMemoryManager::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::SystemMemoryManager::_vector_deleting_destructor_
          (SystemMemoryManager *this,uint param_1)

{
  this->vftable = (SystemMemoryManager_vtbl *)&_vftable_;
  MemoryManager::~MemoryManager((MemoryManager *)this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x60);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::SystemMemoryManager::CreateTexture
// Address: 1800a0aa0   Size: 38 bytes
// Mangled: ?CreateTexture@SystemMemoryManager@ImagingEngine@@UEAAXPEAVDevice@2@_NAEBU?$SizeT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PEAPEAVTexture@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::SystemMemoryManager::CreateTexture(class
   ImagingEngine::Device * __ptr64,bool,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,enum API::IImageBuffer::PixelFormat,class
   ImagingEngine::Texture * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::SystemMemoryManager::CreateTexture
          (SystemMemoryManager *this,Device *param_1,bool param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,PixelFormat param_4,Texture **param_5)

{
  Device::CreateTexture(param_1,param_2,(tagSIZE *)param_3,param_4,param_5);
  return;
}

// ==========================================================================
// ImagingEngine::SystemMemoryManager::ReleaseExtraBlocks
// Address: 1800a0acc   Size: 134 bytes
// Mangled: ?ReleaseExtraBlocks@SystemMemoryManager@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine::SystemMemoryManager::ReleaseExtraBlocks(void) __ptr64 */

void __thiscall ImagingEngine::SystemMemoryManager::ReleaseExtraBlocks(SystemMemoryManager *this)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x10,in_R8B);
  uVar4 = 0;
  iVar1 = *(int *)&this->field_0x40 + -1;
  if (-1 < iVar1) {
    uVar3 = (ulonglong)iVar1;
    do {
      if ((ulonglong)this->field_0x40 <= uVar3) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        goto LAB_1800a0b2f;
      }
      uVar4 = uVar4 + *(longlong *)
                       (*(longlong *)(*(longlong *)(this->field_0x38 + uVar3 * 8) + 0x10) + 0x10);
      uVar3 = uVar3 - 1;
    } while (-1 < (longlong)uVar3);
  }
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  for (; (ulonglong)this->field_0x58 < uVar4; uVar4 = uVar4 - lVar2) {
LAB_1800a0b2f:
    lVar2 = (*this->vftable->ReleaseUnlockedBlockSize)(this);
  }
  return;
}

// ==========================================================================
// ImagingEngine::SystemMemoryManager::Unlock
// Address: 1800a0b60   Size: 137 bytes
// Mangled: ?Unlock@SystemMemoryManager@ImagingEngine@@MEAAXPEAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine::SystemMemoryManager::Unlock(class
   ImagingEngine::MemoryHandle * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::SystemMemoryManager::Unlock(SystemMemoryManager *this,MemoryHandle *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x10,in_R8B);
  uVar1 = this->field_0x40;
  if ((ulonglong)this->field_0x48 <= uVar1) {
    bVar3 = ATL::
            CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
            ::GrowBuffer((CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                          *)&this->field_0x38,uVar1 + 1);
    if (!bVar3) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  *(MemoryHandle **)(this->field_0x38 + uVar1 * 8) = param_1;
  this->field_0x40 = this->field_0x40 + 1;
  ReleaseExtraBlocks(this);
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return;
}

