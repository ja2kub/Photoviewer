// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MemoryHandle
#include "../types.h"

// ==========================================================================
// ImagingEngine__MemoryHandle::GhidraQ_scalar_deleting_destructor
// Address: 1800a7310   Size: 52 bytes
// Mangled: ??_GMemoryHandle@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__MemoryHandle::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MemoryHandle___scalar_deleting_destructor_(MemoryHandle *self,uint param_1)

{
  MemoryHandle__dtor_MemoryHandle(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__MemoryHandle__dtor_MemoryHandle
// Address: 1800a73f4   Size: 113 bytes
// Mangled: ??1MemoryHandle@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__MemoryHandle__dtor_MemoryHandle(void) __ptr64 */

void __thiscall ImagingEngine__MemoryHandle__dtor_MemoryHandle(MemoryHandle *self)

{
  bool in_R8B;
  CCritSecLock local_18;
  
  *(undefined ***)self->pad_0x0 = &PixelBufferHandle___vftable_;
  ATL__CCritSecLock__CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)(self->field_0x18 + 0x10),in_R8B);
  if (0 < *(int *)&self->field_0x20) {
    *(undefined4 *)&self->field_0x20 = 0;
    (**(code **)(*(longlong *)self->field_0x18 + 0x38))((longlong *)self->field_0x18,self);
  }
  MemoryManager__ReleaseHandle((MemoryManager *)self->field_0x18,self);
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  Base__Ptr__ImagingEngine_MemoryBlock__Release
            ((Ptr__ImagingEngine_MemoryBlock *)&self->field_0x10);
  *(undefined ***)self->pad_0x0 = &Base__RefCountBase___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__MemoryHandle__Lock
// Address: 1800a746c   Size: 100 bytes
// Mangled: ?Lock@MemoryHandle@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine__MemoryHandle__Lock(void) __ptr64 */

bool __thiscall ImagingEngine__MemoryHandle__Lock(MemoryHandle *self)

{
  longlong lVar1;
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL__CCritSecLock__CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)(self->field_0x18 + 0x10),in_R8B);
  if ((*(int *)&self->field_0x20 < 1) && (self->field_0x10 != 0)) {
    (**(code **)(*(longlong *)self->field_0x18 + 0x30))((longlong *)self->field_0x18,self);
    *(int *)&self->field_0x20 = *(int *)&self->field_0x20 + 1;
  }
  lVar1 = self->field_0x10;
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return lVar1 != 0;
}

// ==========================================================================
// ImagingEngine__MemoryHandle__Unlock
// Address: 1800a74d8   Size: 86 bytes
// Mangled: ?Unlock@MemoryHandle@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__MemoryHandle__Unlock(void) __ptr64 */

void __thiscall ImagingEngine__MemoryHandle__Unlock(MemoryHandle *self)

{
  undefined8 *puVar1;
  __int64 _Var2;
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL__CCritSecLock__CCritSecLock
            (&local_18,(_RTL_CRITICAL_SECTION *)(self->field_0x18 + 0x10),in_R8B);
  puVar1 = &self->field_0x20;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  if ((*(int *)puVar1 == 0) && (self->field_0x10 != 0)) {
    _Var2 = GetSystemTimeTicks();
    self->field_0x28 = _Var2;
    (**(code **)(*(longlong *)self->field_0x18 + 0x38))((longlong *)self->field_0x18,self);
  }
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return;
}

