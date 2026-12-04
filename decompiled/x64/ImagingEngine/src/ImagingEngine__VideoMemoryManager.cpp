// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::VideoMemoryManager
#include "../types.h"

// ==========================================================================
// ImagingEngine::VideoMemoryManager::~VideoMemoryManager
// Address: 1800a5458   Size: 54 bytes
// Mangled: ??1VideoMemoryManager@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::VideoMemoryManager::~VideoMemoryManager(void) __ptr64
    */

void __thiscall ImagingEngine::VideoMemoryManager::~VideoMemoryManager(VideoMemoryManager *this)

{
  this->vftable = (VideoMemoryManager_vtbl *)&_vftable_;
  ReleaseTexturePool(this);
  ATL::
  CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
  ::
  ~CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
            ((CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
              *)&this->field_0x58);
  MemoryManager::~MemoryManager((MemoryManager *)this);
  return;
}

// ==========================================================================
// ImagingEngine::VideoMemoryManager::`vector_deleting_destructor'
// Address: 1800a54d0   Size: 52 bytes
// Mangled: ??_EVideoMemoryManager@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::VideoMemoryManager::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::VideoMemoryManager::_vector_deleting_destructor_
          (VideoMemoryManager *this,uint param_1)

{
  ~VideoMemoryManager(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x80);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::VideoMemoryManager::AddRecycledTexture
// Address: 1800a550c   Size: 164 bytes
// Mangled: ?AddRecycledTexture@VideoMemoryManager@ImagingEngine@@AEAAXPEAVTexture@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::VideoMemoryManager::AddRecycledTexture(class
   ImagingEngine::Texture * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::VideoMemoryManager::AddRecycledTexture(VideoMemoryManager *this,Texture *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  longlong *plVar5;
  RefCountBase *local_res8;
  
  plVar5 = (longlong *)
           Base::PtrRef<ImagingEngine::Texture>::PtrRef<ImagingEngine::Texture>
                     ((PtrRef<ImagingEngine::Texture> *)&local_res8,(VideoTexture *)param_1);
  uVar1 = this->field_0x60;
  if ((ulonglong)this->field_0x68 <= uVar1) {
    bVar4 = ATL::
            CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
            ::GrowBuffer((CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                          *)&this->field_0x58,uVar1 + 1);
    if (!bVar4) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  lVar2 = *plVar5;
  *(longlong *)(this->field_0x58 + uVar1 * 8) = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  this->field_0x60 = this->field_0x60 + 1;
  if (local_res8 != (RefCountBase *)0x0) {
    Base::RefCountBase::BaseRelease(local_res8);
  }
  *(int *)&this->field_0x78 =
       *(int *)&this->field_0x78 +
       *(int *)(&DAT_18019c4f0 + (longlong)*(int *)&param_1->field_0x20 * 4) *
       *(int *)((longlong)&param_1->field_0x18 + 4) * *(int *)&param_1->field_0x18;
  return;
}

// ==========================================================================
// ImagingEngine::VideoMemoryManager::CreateTexture
// Address: 1800a5600   Size: 290 bytes
// Mangled: ?CreateTexture@VideoMemoryManager@ImagingEngine@@UEAAXPEAVDevice@2@_NAEBU?$SizeT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PEAPEAVTexture@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::VideoMemoryManager::CreateTexture(class
   ImagingEngine::Device * __ptr64,bool,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,enum API::IImageBuffer::PixelFormat,class
   ImagingEngine::Texture * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::VideoMemoryManager::CreateTexture
          (VideoMemoryManager *this,Device *param_1,bool param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,PixelFormat param_4,Texture **param_5)

{
  undefined8 *this_00;
  ILayerEventReceiver *pIVar1;
  ILayerEventReceiver **ppIVar2;
  uint uVar3;
  ulonglong uVar4;
  CCritSecLock local_38;
  
  if (!param_2) {
    ATL::CCritSecLock::CCritSecLock(&local_38,(_RTL_CRITICAL_SECTION *)&this->field_0x10,false);
    for (uVar3 = 0; uVar4 = (ulonglong)uVar3, uVar4 < (ulonglong)this->field_0x60; uVar3 = uVar3 + 1
        ) {
      this_00 = &this->field_0x58;
      ppIVar2 = ATL::
                CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                              *)this_00,uVar4);
      if ((*ppIVar2)[0x24] == (ILayerEventReceiver)0x0) {
        ppIVar2 = ATL::
                  CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                  ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                                *)this_00,(ulonglong)uVar3);
        if (((*(int *)(*ppIVar2 + 0x18) == *(int *)param_3) &&
            (*(int *)(*ppIVar2 + 0x1c) == *(int *)(param_3 + 4))) &&
           (ppIVar2 = ATL::
                      CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                      ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                                    *)this_00,uVar4), *(PixelFormat *)(*ppIVar2 + 0x20) == param_4))
        {
          ppIVar2 = ATL::
                    CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                    ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                                  *)this_00,uVar4);
          *param_5 = (Texture *)*ppIVar2;
          if (*ppIVar2 != (ILayerEventReceiver *)0x0) {
            pIVar1 = *ppIVar2 + 8;
            *(int *)pIVar1 = *(int *)pIVar1 + 1;
          }
          RemoveRecycledTexture(this,uVar3);
          ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
                    ((CComCritSecLock<ATL::CComCriticalSection> *)&local_38);
          return;
        }
      }
    }
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)&local_38);
  }
  Device::CreateTexture(param_1,param_2,(tagSIZE *)param_3,param_4,param_5);
  return;
}

// ==========================================================================
// ImagingEngine::VideoMemoryManager::DestroyTexture
// Address: 1800a5730   Size: 169 bytes
// Mangled: ?DestroyTexture@VideoMemoryManager@ImagingEngine@@UEAAXPEAVDevice@2@PEAVTexture@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::VideoMemoryManager::DestroyTexture(class
   ImagingEngine::Device * __ptr64,class ImagingEngine::Texture * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::VideoMemoryManager::DestroyTexture
          (VideoMemoryManager *this,Device *param_1,Texture *param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  CCritSecLock local_28 [2];
  
  if (*(char *)((longlong)&param_2->field_0x20 + 4) == '\0') {
    ATL::CCritSecLock::CCritSecLock
              (local_28,(_RTL_CRITICAL_SECTION *)&this->field_0x10,SUB81(param_2,0));
    bVar2 = Texture::IsLost(param_2);
    if (!bVar2) {
      AddRecycledTexture(this,param_2);
      uVar3 = Device::GetAvailableTextureMemory(param_1);
      uVar1 = *(uint *)&this->field_0x78;
      while ((float)uVar3 * 0.1 < (float)uVar1) {
        RemoveRecycledTexture(this,0);
        uVar1 = *(uint *)&this->field_0x78;
      }
    }
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)local_28);
  }
  return;
}

// ==========================================================================
// ImagingEngine::VideoMemoryManager::ReleaseTexturePool
// Address: 1800a57e0   Size: 102 bytes
// Mangled: ?ReleaseTexturePool@VideoMemoryManager@ImagingEngine@@UEAAXXZ
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::VideoMemoryManager::ReleaseTexturePool(void) __ptr64
    */

void __thiscall ImagingEngine::VideoMemoryManager::ReleaseTexturePool(VideoMemoryManager *this)

{
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x10,in_R8B);
  if ((PtrRef<ImagingEngine::Texture> *)this->field_0x58 != (PtrRef<ImagingEngine::Texture> *)0x0) {
    ATL::
    CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
    ::CallDestructors((PtrRef<ImagingEngine::Texture> *)this->field_0x58,this->field_0x60);
    _o_free(this->field_0x58);
    this->field_0x58 = 0;
  }
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine::VideoMemoryManager::ReleaseUnlockedBlockSize
// Address: 1800a5850   Size: 69 bytes
// Mangled: ?ReleaseUnlockedBlockSize@VideoMemoryManager@ImagingEngine@@UEAA_KXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned __int64 __cdecl
   ImagingEngine::VideoMemoryManager::ReleaseUnlockedBlockSize(void) __ptr64 */

__uint64 __thiscall
ImagingEngine::VideoMemoryManager::ReleaseUnlockedBlockSize(VideoMemoryManager *this)

{
  __uint64 _Var1;
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x10,in_R8B);
  (*this->vftable->ReleaseTexturePool)(this);
  _Var1 = MemoryManager::ReleaseUnlockedBlockSize((MemoryManager *)this);
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return _Var1;
}

// ==========================================================================
// ImagingEngine::VideoMemoryManager::RemoveRecycledTexture
// Address: 1800a5938   Size: 89 bytes
// Mangled: ?RemoveRecycledTexture@VideoMemoryManager@ImagingEngine@@AEAAXI@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::VideoMemoryManager::RemoveRecycledTexture(unsigned int)
   __ptr64 */

void __thiscall
ImagingEngine::VideoMemoryManager::RemoveRecycledTexture(VideoMemoryManager *this,uint param_1)

{
  ILayerEventReceiver *pIVar1;
  ILayerEventReceiver **ppIVar2;
  uint uVar3;
  
  ppIVar2 = ATL::
            CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
            ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                          *)&this->field_0x58,(ulonglong)param_1);
  pIVar1 = *ppIVar2;
  uVar3 = *(int *)(&DAT_18019c4f0 + (longlong)*(int *)(pIVar1 + 0x20) * 4) * *(int *)(pIVar1 + 0x1c)
          * *(int *)(pIVar1 + 0x18);
  *(uint *)&this->field_0x78 = *(int *)&this->field_0x78 - uVar3;
  ATL::
  CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
  ::RemoveAt((CAtlArray<Base::PtrRef<ImagingEngine::Texture>,ATL::CElementTraits<Base::PtrRef<ImagingEngine::Texture>_>_>
              *)&this->field_0x58,(ulonglong)param_1,(ulonglong)uVar3);
  return;
}

