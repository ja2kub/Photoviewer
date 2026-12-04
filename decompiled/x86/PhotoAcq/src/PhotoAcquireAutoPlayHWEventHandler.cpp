// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireAutoPlayHWEventHandler
#include "../types.h"

// ==========================================================================
// PhotoAcquireAutoPlayHWEventHandler::`scalar_deleting_destructor'
// Address: 10014310   Size: 42 bytes
// Mangled: ??_GPhotoAcquireAutoPlayHWEventHandler@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireAutoPlayHWEventHandler::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
PhotoAcquireAutoPlayHWEventHandler::_scalar_deleting_destructor_
          (PhotoAcquireAutoPlayHWEventHandler *this,uint param_1)

{
  this->vftable = (PhotoAcquireAutoPlayHWEventHandler_vtbl *)&_vftable_;
  DecrementServerLockCount();
  if ((param_1 & 1) != 0) {
    operator_delete(this,8);
  }
  return this;
}

// ==========================================================================
// PhotoAcquireAutoPlayHWEventHandler::Release
// Address: 10014360   Size: 54 bytes
// Mangled: ?Release@PhotoAcquireAutoPlayHWEventHandler@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall PhotoAcquireAutoPlayHWEventHandler::Release(void) */

ulong PhotoAcquireAutoPlayHWEventHandler::Release(PhotoAcquireAutoPlayHWEventHandler *this)

{
  PhotoAcquireAutoPlayHWEventHandler *pPVar1;
  PhotoAcquireAutoPlayHWEventHandler_vtbl *pPVar2;
  code *pcVar3;
  undefined1 *puVar4;
  uint unaff_ESI;
  
  LOCK();
  pPVar1 = this + 1;
  pPVar2 = pPVar1->vftable;
  pPVar1->vftable =
       (PhotoAcquireAutoPlayHWEventHandler_vtbl *)
       ((int)&pPVar1->vftable[-1]._scalar_deleting_destructor_ + 3);
  UNLOCK();
  puVar4 = (undefined1 *)((int)&pPVar2[-1]._scalar_deleting_destructor_ + 3);
  if ((puVar4 == (undefined1 *)0x0) && (this != (PhotoAcquireAutoPlayHWEventHandler *)0x0)) {
    pcVar3 = this->vftable->_scalar_deleting_destructor_;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)0x1,unaff_ESI);
    (*pcVar3)();
  }
  return (ulong)puVar4;
}

// ==========================================================================
// PhotoAcquireAutoPlayHWEventHandler::QueryInterface
// Address: 100143a0   Size: 107 bytes
// Mangled: ?QueryInterface@PhotoAcquireAutoPlayHWEventHandler@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireAutoPlayHWEventHandler::QueryInterface(struct _GUID
   const &,void * *) */

long PhotoAcquireAutoPlayHWEventHandler::QueryInterface
               (PhotoAcquireAutoPlayHWEventHandler *this,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  int iVar2;
  uint unaff_EDI;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  iVar2 = 0;
  while (*(int *)(param_2->Data4 + iVar2 * 4 + -8) == (&_IID_IUnknown)[iVar2]) {
    iVar2 = iVar2 + 1;
    if (iVar2 == 4) goto LAB_100143e4;
  }
  iVar2 = 0;
  do {
    if (*(int *)(param_2->Data4 + iVar2 * 4 + -8) != (&_IID_IHWEventHandler)[iVar2]) {
      *param_3 = (void *)0x0;
      return -0x7fffbffe;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
LAB_100143e4:
  *param_3 = this;
  pcVar1 = this->vftable->AddRef;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)this,unaff_EDI);
  (*pcVar1)();
  return 0;
}

// ==========================================================================
// PhotoAcquireAutoPlayHWEventHandler::HandleEvent
// Address: 10014430   Size: 128 bytes
// Mangled: ?HandleEvent@PhotoAcquireAutoPlayHWEventHandler@@UAGJPBG00@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireAutoPlayHWEventHandler::HandleEvent(unsigned short
   const *,unsigned short const *,unsigned short const *) */

long PhotoAcquireAutoPlayHWEventHandler::HandleEvent
               (PhotoAcquireAutoPlayHWEventHandler *this,ushort *param_2,ushort *param_3,
               ushort *param_4)

{
  uint uVar1;
  long lVar2;
  ushort *unaff_ESI;
  ushort *puVar3;
  uint in_stack_fffffdf0;
  undefined1 auStack_20a [518];
  
  uVar1 = ___security_cookie ^ (uint)(auStack_20a + 0x206);
  if (param_2 != (ushort *)0x0) {
    puVar3 = (ushort *)0x208;
    memset(auStack_20a + -6,0,0x208);
    lVar2 = AcquisitionHelpers::GetWpdDeviceIdFromAutoplayDeviceId
                      (puVar3,unaff_ESI,in_stack_fffffdf0);
    if (lVar2 < 0) {
      AcquisitionUtil::LaunchPhotoAcquire(unaff_ESI);
    }
    else {
      CreateProcessUtil::LaunchProgram
                ((ushort *)L":PhotoBasePath:",(ushort *)L"%SystemRoot%\\System32\\rundll32.exe",
                 (ushort *)L"\":PhotoBasePath:\\PhotoAcq.dll\",PhotoAndVideoAcquire \"%ws",
                 auStack_20a + -6);
    }
  }
  lVar2 = __security_check_cookie(uVar1 ^ (uint)(auStack_20a + 0x206));
  return lVar2;
}

