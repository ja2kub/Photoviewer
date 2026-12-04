// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__SystemMemoryManager
#include "../types.h"

// ==========================================================================
// ImagingEngine__SystemMemoryManager::GhidraQ_vector_deleting_destructor
// Address: 1800051a0   Size: 62 bytes
// Mangled: ??_ESystemMemoryManager@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__SystemMemoryManager::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__SystemMemoryManager___vector_deleting_destructor_
          (SystemMemoryManager *self,uint param_1)

{
  self->vftable = (SystemMemoryManager_vtbl *)&ImagingEngine_SystemMemoryManager___vftable_;
  MemoryManager__dtor_MemoryManager((MemoryManager *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x60);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__SystemMemoryManager__CreateTexture
// Address: 1800a0aa0   Size: 38 bytes
// Mangled: ?CreateTexture@SystemMemoryManager@ImagingEngine@@UEAAXPEAVDevice@2@_NAEBU?$SizeT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PEAPEAVTexture@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__SystemMemoryManager__CreateTexture(class
   ImagingEngine__Device * __ptr64,bool,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,enum API__IImageBuffer__PixelFormat,class
   ImagingEngine__Texture * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__SystemMemoryManager__CreateTexture
          (SystemMemoryManager *self,Device *param_1,bool param_2,
          SizeT__ImagingEngine_IntegerTypes *param_3,PixelFormat param_4,Texture **param_5)

{
  Device__CreateTexture(param_1,param_2,(tagSIZE *)param_3,param_4,param_5);
  return;
}

// ==========================================================================
// ImagingEngine__SystemMemoryManager__ReleaseExtraBlocks
// Address: 1800a0acc   Size: 134 bytes
// Mangled: ?ReleaseExtraBlocks@SystemMemoryManager@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__SystemMemoryManager__ReleaseExtraBlocks(void) __ptr64 */

void __thiscall ImagingEngine__SystemMemoryManager__ReleaseExtraBlocks(SystemMemoryManager *self)

{
  int iVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x10,in_R8B);
  uVar4 = 0;
  iVar1 = *(int *)&self->field_0x40 + -1;
  if (-1 < iVar1) {
    uVar3 = (ulonglong)iVar1;
    do {
      if ((ulonglong)self->field_0x40 <= uVar3) {
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        goto LAB_1800a0b2f;
      }
      uVar4 = uVar4 + *(longlong *)
                       (*(longlong *)(*(longlong *)(self->field_0x38 + uVar3 * 8) + 0x10) + 0x10);
      uVar3 = uVar3 - 1;
    } while (-1 < (longlong)uVar3);
  }
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  for (; (ulonglong)self->field_0x58 < uVar4; uVar4 = uVar4 - lVar2) {
LAB_1800a0b2f:
    lVar2 = (*self->vftable->ReleaseUnlockedBlockSize)(self);
  }
  return;
}

// ==========================================================================
// ImagingEngine__SystemMemoryManager__Unlock
// Address: 1800a0b60   Size: 137 bytes
// Mangled: ?Unlock@SystemMemoryManager@ImagingEngine@@MEAAXPEAVMemoryHandle@2@@Z
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine__SystemMemoryManager__Unlock(class
   ImagingEngine__MemoryHandle * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__SystemMemoryManager__Unlock(SystemMemoryManager *self,MemoryHandle *param_1)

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
  ReleaseExtraBlocks(self);
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return;
}

