// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MemoryHandle
#include "../types.h"

// ==========================================================================
// ImagingEngine::MemoryHandle::`scalar_deleting_destructor'
// Address: 1800a7310   Size: 52 bytes
// Mangled: ??_GMemoryHandle@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::MemoryHandle::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MemoryHandle::_scalar_deleting_destructor_(MemoryHandle *this,uint param_1)

{
  ~MemoryHandle(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MemoryHandle::~MemoryHandle
// Address: 1800a73f4   Size: 113 bytes
// Mangled: ??1MemoryHandle@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::MemoryHandle::~MemoryHandle(void) __ptr64 */

void __thiscall ImagingEngine::MemoryHandle::~MemoryHandle(MemoryHandle *this)

{
  bool in_R8B;
  CCritSecLock local_18;
  
  *(undefined ***)this->pad_0x0 = &PixelBufferHandle::_vftable_;
  ATL::CCritSecLock::CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)(this->field_0x18 + 0x10),in_R8B);
  if (0 < *(int *)&this->field_0x20) {
    *(undefined4 *)&this->field_0x20 = 0;
    (**(code **)(*(longlong *)this->field_0x18 + 0x38))((longlong *)this->field_0x18,this);
  }
  MemoryManager::ReleaseHandle((MemoryManager *)this->field_0x18,this);
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  Base::Ptr<ImagingEngine::MemoryBlock>::Release
            ((Ptr<ImagingEngine::MemoryBlock> *)&this->field_0x10);
  *(undefined ***)this->pad_0x0 = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::MemoryHandle::Lock
// Address: 1800a746c   Size: 100 bytes
// Mangled: ?Lock@MemoryHandle@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine::MemoryHandle::Lock(void) __ptr64 */

bool __thiscall ImagingEngine::MemoryHandle::Lock(MemoryHandle *this)

{
  longlong lVar1;
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL::CCritSecLock::CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)(this->field_0x18 + 0x10),in_R8B);
  if ((*(int *)&this->field_0x20 < 1) && (this->field_0x10 != 0)) {
    (**(code **)(*(longlong *)this->field_0x18 + 0x30))((longlong *)this->field_0x18,this);
    *(int *)&this->field_0x20 = *(int *)&this->field_0x20 + 1;
  }
  lVar1 = this->field_0x10;
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return lVar1 != 0;
}

// ==========================================================================
// ImagingEngine::MemoryHandle::Unlock
// Address: 1800a74d8   Size: 86 bytes
// Mangled: ?Unlock@MemoryHandle@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::MemoryHandle::Unlock(void) __ptr64 */

void __thiscall ImagingEngine::MemoryHandle::Unlock(MemoryHandle *this)

{
  undefined8 *puVar1;
  __int64 _Var2;
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL::CCritSecLock::CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)(this->field_0x18 + 0x10),in_R8B);
  puVar1 = &this->field_0x20;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  if ((*(int *)puVar1 == 0) && (this->field_0x10 != 0)) {
    _Var2 = GetSystemTimeTicks();
    this->field_0x28 = _Var2;
    (**(code **)(*(longlong *)this->field_0x18 + 0x38))((longlong *)this->field_0x18,this);
  }
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  return;
}

