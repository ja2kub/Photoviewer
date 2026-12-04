// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__VideoMemoryManager
#include "../types.h"

// ==========================================================================
// ImagingEngine__VideoMemoryManager__dtor_VideoMemoryManager
// Address: 1800a5458   Size: 54 bytes
// Mangled: ??1VideoMemoryManager@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__VideoMemoryManager__dtor_VideoMemoryManager(void) __ptr64
    */

void __thiscall ImagingEngine__VideoMemoryManager__dtor_VideoMemoryManager(VideoMemoryManager *self)

{
  self->vftable = (VideoMemoryManager_vtbl *)&ImagingEngine_VideoMemoryManager___vftable_;
  ReleaseTexturePool(self);
  ATL__CAtlArray__Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture__dtor_CAtlArray__Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture
            ((CAtlArray__Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture
              *)&self->field_0x58);
  MemoryManager__dtor_MemoryManager((MemoryManager *)self);
  return;
}

// ==========================================================================
// ImagingEngine__VideoMemoryManager::GhidraQ_vector_deleting_destructor
// Address: 1800a54d0   Size: 52 bytes
// Mangled: ??_EVideoMemoryManager@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__VideoMemoryManager::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__VideoMemoryManager___vector_deleting_destructor_
          (VideoMemoryManager *self,uint param_1)

{
  VideoMemoryManager__dtor_VideoMemoryManager(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x80);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__VideoMemoryManager__AddRecycledTexture
// Address: 1800a550c   Size: 164 bytes
// Mangled: ?AddRecycledTexture@VideoMemoryManager@ImagingEngine@@AEAAXPEAVTexture@2@@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__VideoMemoryManager__AddRecycledTexture(class
   ImagingEngine__Texture * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__VideoMemoryManager__AddRecycledTexture(VideoMemoryManager *self,Texture *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  code *pcVar3;
  bool bVar4;
  longlong *plVar5;
  RefCountBase *local_res8;
  
  plVar5 = (longlong *)
           Base__PtrRef__ImagingEngine_Texture__PtrRef__ImagingEngine_Texture
                     ((PtrRef__ImagingEngine_Texture *)&local_res8,(VideoTexture *)param_1);
  uVar1 = self->field_0x60;
  if ((ulonglong)self->field_0x68 <= uVar1) {
    bVar4 = ATL__CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64__GrowBuffer((CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64
                          *)&self->field_0x58,uVar1 + 1);
    if (!bVar4) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
  }
  lVar2 = *plVar5;
  *(longlong *)(self->field_0x58 + uVar1 * 8) = lVar2;
  if (lVar2 != 0) {
    *(int *)(lVar2 + 8) = *(int *)(lVar2 + 8) + 1;
  }
  self->field_0x60 = self->field_0x60 + 1;
  if (local_res8 != (RefCountBase *)0x0) {
    Base__RefCountBase__BaseRelease(local_res8);
  }
  *(int *)&self->field_0x78 =
       *(int *)&self->field_0x78 +
       *(int *)(&DAT_18019c4f0 + (longlong)*(int *)&param_1->field_0x20 * 4) *
       *(int *)((longlong)&param_1->field_0x18 + 4) * *(int *)&param_1->field_0x18;
  return;
}

// ==========================================================================
// ImagingEngine__VideoMemoryManager__CreateTexture
// Address: 1800a5600   Size: 290 bytes
// Mangled: ?CreateTexture@VideoMemoryManager@ImagingEngine@@UEAAXPEAVDevice@2@_NAEBU?$SizeT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PEAPEAVTexture@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__VideoMemoryManager__CreateTexture(class
   ImagingEngine__Device * __ptr64,bool,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,enum API__IImageBuffer__PixelFormat,class
   ImagingEngine__Texture * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__VideoMemoryManager__CreateTexture
          (VideoMemoryManager *self,Device *param_1,bool param_2,
          SizeT__ImagingEngine_IntegerTypes *param_3,PixelFormat param_4,Texture **param_5)

{
  undefined8 *this_00;
  ILayerEventReceiver *pIVar1;
  ILayerEventReceiver **ppIVar2;
  uint uVar3;
  ulonglong uVar4;
  CCritSecLock local_38;
  
  if (!param_2) {
    ATL__CCritSecLock__CCritSecLock(&local_38,(_RTL_CRITICAL_SECTION *)&self->field_0x10,false);
    for (uVar3 = 0; uVar4 = (ulonglong)uVar3, uVar4 < (ulonglong)self->field_0x60; uVar3 = uVar3 + 1
        ) {
      this_00 = &self->field_0x58;
      ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                              *)this_00,uVar4);
      if (((undefined1 *)(*ppIVar2))[0x24] == 0) {
        ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                                *)this_00,(ulonglong)uVar3);
        if (((*(int *)(*ppIVar2 + 0x18) == *(int *)param_3) &&
            (*(int *)(*ppIVar2 + 0x1c) == *(int *)(param_3 + 4))) &&
           (ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                                    *)this_00,uVar4), *(PixelFormat *)(*ppIVar2 + 0x20) == param_4))
        {
          ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                                  *)this_00,uVar4);
          *param_5 = (Texture *)*ppIVar2;
          if (*ppIVar2 != (ILayerEventReceiver *)0x0) {
            pIVar1 = *ppIVar2 + 8;
            *(int *)pIVar1 = *(int *)pIVar1 + 1;
          }
          RemoveRecycledTexture(self,uVar3);
          ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
                    ((CComCritSecLock__ATL_CComCriticalSection *)&local_38);
          return;
        }
      }
    }
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              ((CComCritSecLock__ATL_CComCriticalSection *)&local_38);
  }
  Device__CreateTexture(param_1,param_2,(tagSIZE *)param_3,param_4,param_5);
  return;
}

// ==========================================================================
// ImagingEngine__VideoMemoryManager__DestroyTexture
// Address: 1800a5730   Size: 169 bytes
// Mangled: ?DestroyTexture@VideoMemoryManager@ImagingEngine@@UEAAXPEAVDevice@2@PEAVTexture@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__VideoMemoryManager__DestroyTexture(class
   ImagingEngine__Device * __ptr64,class ImagingEngine__Texture * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__VideoMemoryManager__DestroyTexture
          (VideoMemoryManager *self,Device *param_1,Texture *param_2)

{
  uint uVar1;
  bool bVar2;
  uint uVar3;
  CCritSecLock local_28 [2];
  
  if (*(char *)((longlong)&param_2->field_0x20 + 4) == '\0') {
    ATL__CCritSecLock__CCritSecLock
              (local_28,(_RTL_CRITICAL_SECTION *)&self->field_0x10,SUB81(param_2,0));
    bVar2 = Texture__IsLost(param_2);
    if (!bVar2) {
      AddRecycledTexture(self,param_2);
      uVar3 = Device__GetAvailableTextureMemory(param_1);
      uVar1 = *(uint *)&self->field_0x78;
      while ((float)uVar3 * 0.1 < (float)uVar1) {
        RemoveRecycledTexture(self,0);
        uVar1 = *(uint *)&self->field_0x78;
      }
    }
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              ((CComCritSecLock__ATL_CComCriticalSection *)local_28);
  }
  return;
}

// ==========================================================================
// ImagingEngine__VideoMemoryManager__ReleaseTexturePool
// Address: 1800a57e0   Size: 102 bytes
// Mangled: ?ReleaseTexturePool@VideoMemoryManager@ImagingEngine@@UEAAXXZ
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__VideoMemoryManager__ReleaseTexturePool(void) __ptr64
    */

void __thiscall ImagingEngine__VideoMemoryManager__ReleaseTexturePool(VideoMemoryManager *self)

{
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x10,in_R8B);
  if ((PtrRef__ImagingEngine_Texture *)self->field_0x58 != (PtrRef__ImagingEngine_Texture *)0x0) {
    ATL__CAtlArray__Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture__CallDestructors((PtrRef__ImagingEngine_Texture *)self->field_0x58,self->field_0x60);
    _o_free(self->field_0x58);
    self->field_0x58 = 0;
  }
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return;
}

// ==========================================================================
// ImagingEngine__VideoMemoryManager__ReleaseUnlockedBlockSize
// Address: 1800a5850   Size: 69 bytes
// Mangled: ?ReleaseUnlockedBlockSize@VideoMemoryManager@ImagingEngine@@UEAA_KXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned __int64 __cdecl
   ImagingEngine__VideoMemoryManager__ReleaseUnlockedBlockSize(void) __ptr64 */

__uint64 __thiscall
ImagingEngine__VideoMemoryManager__ReleaseUnlockedBlockSize(VideoMemoryManager *self)

{
  __uint64 _Var1;
  bool in_R8B;
  CCritSecLock local_18;
  
  ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x10,in_R8B);
  (*self->vftable->ReleaseTexturePool)(self);
  _Var1 = MemoryManager__ReleaseUnlockedBlockSize((MemoryManager *)self);
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  return _Var1;
}

// ==========================================================================
// ImagingEngine__VideoMemoryManager__RemoveRecycledTexture
// Address: 1800a5938   Size: 89 bytes
// Mangled: ?RemoveRecycledTexture@VideoMemoryManager@ImagingEngine@@AEAAXI@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__VideoMemoryManager__RemoveRecycledTexture(unsigned int)
   __ptr64 */

void __thiscall
ImagingEngine__VideoMemoryManager__RemoveRecycledTexture(VideoMemoryManager *self,uint param_1)

{
  ILayerEventReceiver *pIVar1;
  ILayerEventReceiver **ppIVar2;
  uint uVar3;
  
  ppIVar2 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                          *)&self->field_0x58,(ulonglong)param_1);
  pIVar1 = *ppIVar2;
  uVar3 = *(int *)(&DAT_18019c4f0 + (longlong)*(int *)(pIVar1 + 0x20) * 4) * *(int *)(pIVar1 + 0x1c)
          * *(int *)(pIVar1 + 0x18);
  *(uint *)&self->field_0x78 = *(int *)&self->field_0x78 - uVar3;
  ATL__CAtlArray__Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture__RemoveAt((CAtlArray__Base_PtrRef_ImagingEngine_Texture_ATL_CElementTraits_Base_PtrRef_ImagingEngine_Texture
              *)&self->field_0x58,(ulonglong)param_1,(ulonglong)uVar3);
  return;
}

