// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MemoryManager
#include "../types.h"

// ==========================================================================
// ImagingEngine::MemoryManager::MemoryManager
// Address: 18000439c   Size: 64 bytes
// Mangled: ??0MemoryManager@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine::MemoryManager::MemoryManager(void) __ptr64 */

MemoryManager * __thiscall ImagingEngine::MemoryManager::MemoryManager(MemoryManager *this)

{
  *(undefined4 *)&this->field_0x8 = 0;
  this->vftable = (MemoryManager_vtbl *)&_vftable_;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&this->field_0x10);
  this->field_0x38 = 0;
  this->field_0x40 = 0;
  this->field_0x48 = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  return this;
}

// ==========================================================================
// ImagingEngine::MemoryManager::`vector_deleting_destructor'
// Address: 1800050c0   Size: 52 bytes
// Mangled: ??_EMemoryManager@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::MemoryManager::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MemoryManager::_vector_deleting_destructor_(MemoryManager *this,uint param_1)

{
  ~MemoryManager(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x58);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MemoryManager::Lock
// Address: 1800077f0   Size: 5 bytes
// Mangled: ?Lock@MemoryManager@ImagingEngine@@MEAAXPEAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine::MemoryManager::Lock(class
   ImagingEngine::MemoryHandle * __ptr64) __ptr64 */

void __thiscall ImagingEngine::MemoryManager::Lock(MemoryManager *this,MemoryHandle *param_1)

{
  ulonglong uVar1;
  int iVar2;
  errno_t eVar3;
  ILayerEventReceiver **ppIVar4;
  longlong lVar5;
  rsize_t _DstSize;
  __uint64 _Var6;
  int iVar7;
  bool in_R8B;
  CCritSecLock CStack_28;
  
  ATL::CCritSecLock::CCritSecLock(&CStack_28,(_RTL_CRITICAL_SECTION *)&this->field_0x10,in_R8B);
  iVar2 = *(int *)&this->field_0x40;
  iVar7 = 0;
  do {
    if (iVar2 <= iVar7) {
LAB_1800a048b:
      ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                ((CComCritSecLock<ATL::CComCriticalSection> *)&CStack_28);
      return;
    }
    _Var6 = (__uint64)iVar7;
    ppIVar4 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)&this->field_0x38,_Var6);
    if ((MemoryHandle *)*ppIVar4 == param_1) {
      uVar1 = _Var6 + 1;
      if (((_Var6 <= uVar1) && (uVar1 != 0)) && (uVar1 <= (ulonglong)this->field_0x40)) {
        lVar5 = this->field_0x40 - uVar1;
        if (lVar5 != 0) {
          _DstSize = lVar5 * 8;
          eVar3 = memmove_s((void *)(this->field_0x38 + _Var6 * 8),_DstSize,
                            (void *)(this->field_0x38 + uVar1 * 8),_DstSize);
          ATL::AtlCrtErrorCheck(eVar3);
        }
        this->field_0x40 = this->field_0x40 + -1;
        ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                  ((CComCritSecLock<ATL::CComCriticalSection> *)&CStack_28);
        return;
      }
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      goto LAB_1800a048b;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

// ==========================================================================
// ImagingEngine::MemoryManager::~MemoryManager
// Address: 1800a02f4   Size: 173 bytes
// Mangled: ??1MemoryManager@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::MemoryManager::~MemoryManager(void) __ptr64 */

void __thiscall ImagingEngine::MemoryManager::~MemoryManager(MemoryManager *this)

{
  __int64 _Var1;
  ILayerEventReceiver **ppIVar2;
  bool in_R8B;
  CCritSecLock local_18;
  
  this->vftable = (MemoryManager_vtbl *)&_vftable_;
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x10,in_R8B);
  _Var1 = GetSystemTimeTicks();
  while (this->field_0x40 != 0) {
    ppIVar2 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)&this->field_0x38,0);
    if (_Var1 + 1 <= *(longlong *)(*ppIVar2 + 0x28)) break;
    ppIVar2 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)&this->field_0x38,0);
    ReleaseHandle(this,(MemoryHandle *)*ppIVar2);
  }
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  ATL::CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>::
  ~CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_>
            ((CAtlArray<unsigned_int,ATL::CElementTraits<unsigned_int>_> *)&this->field_0x38);
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x10);
  this->vftable = (MemoryManager_vtbl *)&Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::MemoryManager::HandleDisposed
// Address: 1800a03dc   Size: 212 bytes
// Mangled: ?HandleDisposed@MemoryManager@ImagingEngine@@IEAA_NPEAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: bool __cdecl ImagingEngine::MemoryManager::HandleDisposed(class
   ImagingEngine::MemoryHandle * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::MemoryManager::HandleDisposed(MemoryManager *this,MemoryHandle *param_1)

{
  ulonglong uVar1;
  int iVar2;
  errno_t eVar3;
  ILayerEventReceiver **ppIVar4;
  longlong lVar5;
  rsize_t _DstSize;
  __uint64 _Var6;
  int iVar7;
  bool in_R8B;
  CCritSecLock local_28;
  
  ATL::CCritSecLock::CCritSecLock(&local_28,(_RTL_CRITICAL_SECTION *)&this->field_0x10,in_R8B);
  iVar2 = *(int *)&this->field_0x40;
  iVar7 = 0;
  do {
    if (iVar2 <= iVar7) {
LAB_1800a048b:
      ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                ((CComCritSecLock<ATL::CComCriticalSection> *)&local_28);
      return false;
    }
    _Var6 = (__uint64)iVar7;
    ppIVar4 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)&this->field_0x38,_Var6);
    if ((MemoryHandle *)*ppIVar4 == param_1) {
      uVar1 = _Var6 + 1;
      if (((_Var6 <= uVar1) && (uVar1 != 0)) && (uVar1 <= (ulonglong)this->field_0x40)) {
        lVar5 = this->field_0x40 - uVar1;
        if (lVar5 != 0) {
          _DstSize = lVar5 * 8;
          eVar3 = memmove_s((void *)(this->field_0x38 + _Var6 * 8),_DstSize,
                            (void *)(this->field_0x38 + uVar1 * 8),_DstSize);
          ATL::AtlCrtErrorCheck(eVar3);
        }
        this->field_0x40 = this->field_0x40 + -1;
        ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                  ((CComCritSecLock<ATL::CComCriticalSection> *)&local_28);
        return true;
      }
      ATL::BaseAtlThrow(-0x7ff8ffa9);
      goto LAB_1800a048b;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

// ==========================================================================
// ImagingEngine::MemoryManager::ReleaseHandle
// Address: 1800a04b8   Size: 46 bytes
// Mangled: ?ReleaseHandle@MemoryManager@ImagingEngine@@AEAAXPEAVMemoryHandle@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::MemoryManager::ReleaseHandle(class
   ImagingEngine::MemoryHandle * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::MemoryManager::ReleaseHandle(MemoryManager *this,MemoryHandle *param_1)

{
  Base::Ptr<ImagingEngine::MemoryBlock>::Release
            ((Ptr<ImagingEngine::MemoryBlock> *)&param_1->field_0x10);
  HandleDisposed(this,param_1);
  return;
}

// ==========================================================================
// ImagingEngine::MemoryManager::ReleaseUnlockedBlockSize
// Address: 1800a04f0   Size: 115 bytes
// Mangled: ?ReleaseUnlockedBlockSize@MemoryManager@ImagingEngine@@UEAA_KXZ
// ==========================================================================
/* public: virtual unsigned __int64 __cdecl
   ImagingEngine::MemoryManager::ReleaseUnlockedBlockSize(void) __ptr64 */

__uint64 __thiscall ImagingEngine::MemoryManager::ReleaseUnlockedBlockSize(MemoryManager *this)

{
  ILayerEventReceiver **ppIVar1;
  __uint64 _Var2;
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x10,in_R8B);
  _Var2 = 0;
  if (this->field_0x40 != 0) {
    ppIVar1 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)&this->field_0x38,0);
    _Var2 = *(__uint64 *)(*(longlong *)(*ppIVar1 + 0x10) + 0x10);
    ppIVar1 = ATL::
              CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
              ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                            *)&this->field_0x38,0);
    ReleaseHandle(this,(MemoryHandle *)*ppIVar1);
  }
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return _Var2;
}

// ==========================================================================
// ImagingEngine::MemoryManager::Unlock
// Address: 1800a0570   Size: 119 bytes
// Mangled: ?Unlock@MemoryManager@ImagingEngine@@MEAAXPEAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine::MemoryManager::Unlock(class
   ImagingEngine::MemoryHandle * __ptr64) __ptr64 */

void __thiscall ImagingEngine::MemoryManager::Unlock(MemoryManager *this,MemoryHandle *param_1)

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
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine::MemoryManager::ReleaseUnlockedBlock
// Address: 1800a0994   Size: 27 bytes
// Mangled: ?ReleaseUnlockedBlock@MemoryManager@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine::MemoryManager::ReleaseUnlockedBlock(void) __ptr64 */

bool __thiscall ImagingEngine::MemoryManager::ReleaseUnlockedBlock(MemoryManager *this)

{
  longlong lVar1;
  
  lVar1 = (*this->vftable->ReleaseUnlockedBlockSize)();
  return lVar1 != 0;
}

