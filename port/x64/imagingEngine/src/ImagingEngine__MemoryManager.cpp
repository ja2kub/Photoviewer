// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MemoryManager
#include "../types.h"

// ==========================================================================
// ImagingEngine__MemoryManager__MemoryManager
// Address: 18000439c   Size: 64 bytes
// Mangled: ??0MemoryManager@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__MemoryManager__MemoryManager(void) __ptr64 */

MemoryManager * __thiscall ImagingEngine__MemoryManager__MemoryManager(MemoryManager *self)

{
  *(undefined4 *)&self->field_0x8 = 0;
  self->vftable = (MemoryManager_vtbl *)&ImagingEngine_MemoryManager___vftable_;
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x10);
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__MemoryManager::GhidraQ_vector_deleting_destructor
// Address: 1800050c0   Size: 52 bytes
// Mangled: ??_EMemoryManager@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__MemoryManager::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MemoryManager___vector_deleting_destructor_(MemoryManager *self,uint param_1)

{
  MemoryManager__dtor_MemoryManager(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x58);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__MemoryManager__Lock
// Address: 1800077f0   Size: 5 bytes
// Mangled: ?Lock@MemoryManager@ImagingEngine@@MEAAXPEAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine__MemoryManager__Lock(class
   ImagingEngine__MemoryHandle * __ptr64) __ptr64 */

void __thiscall ImagingEngine__MemoryManager__Lock(MemoryManager *self,MemoryHandle *param_1)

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
  
  ATL__CCritSecLock__CCritSecLock(&CStack_28,(_RTL_CRITICAL_SECTION *)&self->field_0x10,in_R8B);
  iVar2 = *(int *)&self->field_0x40;
  iVar7 = 0;
  do {
    if (iVar2 <= iVar7) {
LAB_1800a048b:
      ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
                ((CComCritSecLock__ATL_CComCriticalSection *)&CStack_28);
      return;
    }
    _Var6 = (__uint64)iVar7;
    ppIVar4 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)&self->field_0x38,_Var6);
    if ((MemoryHandle *)*ppIVar4 == param_1) {
      uVar1 = _Var6 + 1;
      if (((_Var6 <= uVar1) && (uVar1 != 0)) && (uVar1 <= (ulonglong)self->field_0x40)) {
        lVar5 = self->field_0x40 - uVar1;
        if (lVar5 != 0) {
          _DstSize = lVar5 * 8;
          eVar3 = memmove_s((void *)(self->field_0x38 + _Var6 * 8),_DstSize,
                            (void *)(self->field_0x38 + uVar1 * 8),_DstSize);
          ATL__AtlCrtErrorCheck(eVar3);
        }
        self->field_0x40 = self->field_0x40 + -1;
        ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
                  ((CComCritSecLock__ATL_CComCriticalSection *)&CStack_28);
        return;
      }
      ATL__BaseAtlThrow(-0x7ff8ffa9);
      goto LAB_1800a048b;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

// ==========================================================================
// ImagingEngine__MemoryManager__dtor_MemoryManager
// Address: 1800a02f4   Size: 173 bytes
// Mangled: ??1MemoryManager@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__MemoryManager__dtor_MemoryManager(void) __ptr64 */

void __thiscall ImagingEngine__MemoryManager__dtor_MemoryManager(MemoryManager *self)

{
  __int64 _Var1;
  ILayerEventReceiver **ppIVar2;
  bool in_R8B;
  CCritSecLock local_18;
  
  self->vftable = (MemoryManager_vtbl *)&ImagingEngine_MemoryManager___vftable_;
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x10,in_R8B);
  _Var1 = GetSystemTimeTicks();
  while (self->field_0x40 != 0) {
    ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)&self->field_0x38,0);
    if (_Var1 + 1 <= *(longlong *)(*ppIVar2 + 0x28)) break;
    ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)&self->field_0x38,0);
    ReleaseHandle(self,(MemoryHandle *)*ppIVar2);
  }
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  ATL__CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int__dtor_CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int
            ((CAtlArray__unsigned_int_ATL_CElementTraits_unsigned_int *)&self->field_0x38);
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x10);
  self->vftable = (MemoryManager_vtbl *)&Base__RefCountBase___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__MemoryManager__HandleDisposed
// Address: 1800a03dc   Size: 212 bytes
// Mangled: ?HandleDisposed@MemoryManager@ImagingEngine@@IEAA_NPEAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: bool __cdecl ImagingEngine__MemoryManager__HandleDisposed(class
   ImagingEngine__MemoryHandle * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__MemoryManager__HandleDisposed(MemoryManager *self,MemoryHandle *param_1)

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
  
  ATL__CCritSecLock__CCritSecLock(&local_28,(_RTL_CRITICAL_SECTION *)&self->field_0x10,in_R8B);
  iVar2 = *(int *)&self->field_0x40;
  iVar7 = 0;
  do {
    if (iVar2 <= iVar7) {
LAB_1800a048b:
      ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
                ((CComCritSecLock__ATL_CComCriticalSection *)&local_28);
      return false;
    }
    _Var6 = (__uint64)iVar7;
    ppIVar4 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)&self->field_0x38,_Var6);
    if ((MemoryHandle *)*ppIVar4 == param_1) {
      uVar1 = _Var6 + 1;
      if (((_Var6 <= uVar1) && (uVar1 != 0)) && (uVar1 <= (ulonglong)self->field_0x40)) {
        lVar5 = self->field_0x40 - uVar1;
        if (lVar5 != 0) {
          _DstSize = lVar5 * 8;
          eVar3 = memmove_s((void *)(self->field_0x38 + _Var6 * 8),_DstSize,
                            (void *)(self->field_0x38 + uVar1 * 8),_DstSize);
          ATL__AtlCrtErrorCheck(eVar3);
        }
        self->field_0x40 = self->field_0x40 + -1;
        ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
                  ((CComCritSecLock__ATL_CComCriticalSection *)&local_28);
        return true;
      }
      ATL__BaseAtlThrow(-0x7ff8ffa9);
      goto LAB_1800a048b;
    }
    iVar7 = iVar7 + 1;
  } while( true );
}

// ==========================================================================
// ImagingEngine__MemoryManager__ReleaseHandle
// Address: 1800a04b8   Size: 46 bytes
// Mangled: ?ReleaseHandle@MemoryManager@ImagingEngine@@AEAAXPEAVMemoryHandle@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__MemoryManager__ReleaseHandle(class
   ImagingEngine__MemoryHandle * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__MemoryManager__ReleaseHandle(MemoryManager *self,MemoryHandle *param_1)

{
  Base__Ptr__ImagingEngine_MemoryBlock__Release
            ((Ptr__ImagingEngine_MemoryBlock *)&param_1->field_0x10);
  HandleDisposed(self,param_1);
  return;
}

// ==========================================================================
// ImagingEngine__MemoryManager__ReleaseUnlockedBlockSize
// Address: 1800a04f0   Size: 115 bytes
// Mangled: ?ReleaseUnlockedBlockSize@MemoryManager@ImagingEngine@@UEAA_KXZ
// ==========================================================================
/* public: virtual unsigned __int64 __cdecl
   ImagingEngine__MemoryManager__ReleaseUnlockedBlockSize(void) __ptr64 */

__uint64 __thiscall ImagingEngine__MemoryManager__ReleaseUnlockedBlockSize(MemoryManager *self)

{
  ILayerEventReceiver **ppIVar1;
  __uint64 _Var2;
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x10,in_R8B);
  _Var2 = 0;
  if (self->field_0x40 != 0) {
    ppIVar1 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)&self->field_0x38,0);
    _Var2 = *(__uint64 *)(*(longlong *)(*ppIVar1 + 0x10) + 0x10);
    ppIVar1 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                            *)&self->field_0x38,0);
    ReleaseHandle(self,(MemoryHandle *)*ppIVar1);
  }
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return _Var2;
}

// ==========================================================================
// ImagingEngine__MemoryManager__Unlock
// Address: 1800a0570   Size: 119 bytes
// Mangled: ?Unlock@MemoryManager@ImagingEngine@@MEAAXPEAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine__MemoryManager__Unlock(class
   ImagingEngine__MemoryHandle * __ptr64) __ptr64 */

void __thiscall ImagingEngine__MemoryManager__Unlock(MemoryManager *self,MemoryHandle *param_1)

{
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x10,in_R8B);
  uVar1 = self->field_0x40;
  if ((ulonglong)self->field_0x48 <= uVar1) {
    bVar3 = ATL__CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64__GrowBuffer((CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64
                          *)&self->field_0x38,uVar1 + 1);
    if (!bVar3) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  *(MemoryHandle **)(self->field_0x38 + uVar1 * 8) = param_1;
  self->field_0x40 = self->field_0x40 + 1;
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine__MemoryManager__ReleaseUnlockedBlock
// Address: 1800a0994   Size: 27 bytes
// Mangled: ?ReleaseUnlockedBlock@MemoryManager@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine__MemoryManager__ReleaseUnlockedBlock(void) __ptr64 */

bool __thiscall ImagingEngine__MemoryManager__ReleaseUnlockedBlock(MemoryManager *self)

{
  longlong lVar1;
  
  lVar1 = (*self->vftable->ReleaseUnlockedBlockSize)(self);
  return lVar1 != 0;
}

