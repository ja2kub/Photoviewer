// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: HardwareHandlerClassFactory
#include "../types.h"

// ==========================================================================
// HardwareHandlerClassFactory::AddRef
// Address: 10014340   Size: 21 bytes
// Mangled: ?AddRef@HardwareHandlerClassFactory@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall HardwareHandlerClassFactory::AddRef(void) */

ulong HardwareHandlerClassFactory::AddRef(void *this)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((int)this + 4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// HardwareHandlerClassFactory::Release
// Address: 100144d0   Size: 47 bytes
// Mangled: ?Release@HardwareHandlerClassFactory@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall HardwareHandlerClassFactory::Release(void) */

ulong HardwareHandlerClassFactory::Release(void *this)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((int)this + 4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 - 1U == 0) && (this != (void *)0x0)) {
    *(undefined ***)this = &_vftable_;
    operator_delete(this,8);
  }
  return iVar2 - 1U;
}

// ==========================================================================
// HardwareHandlerClassFactory::QueryInterface
// Address: 10014510   Size: 107 bytes
// Mangled: ?QueryInterface@HardwareHandlerClassFactory@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall HardwareHandlerClassFactory::QueryInterface(struct _GUID const
   &,void * *) */

long HardwareHandlerClassFactory::QueryInterface(void *this,_GUID *param_2,void **param_3)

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
    if (iVar2 == 4) goto LAB_10014554;
  }
  iVar2 = 0;
  do {
    if (*(int *)(param_2->Data4 + iVar2 * 4 + -8) != (&_IID_IClassFactory)[iVar2]) {
      *param_3 = (void *)0x0;
      return -0x7fffbffe;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
LAB_10014554:
  *param_3 = this;
  pcVar1 = *(code **)(*(int *)this + 4);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(this,unaff_EDI);
  (*pcVar1)();
  return 0;
}

// ==========================================================================
// HardwareHandlerClassFactory::CreateInstance
// Address: 10014590   Size: 163 bytes
// Mangled: ?CreateInstance@HardwareHandlerClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall HardwareHandlerClassFactory::CreateInstance(struct IUnknown
   *,struct _GUID const &,void * *) */

long HardwareHandlerClassFactory::CreateInstance(IUnknown *param_1,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  ItemData *pIVar2;
  long lVar3;
  ItemData *pIVar4;
  undefined4 *in_stack_00000010;
  int iVar5;
  ItemData *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  if (in_stack_00000010 == (undefined4 *)0x0) {
    return -0x7fffbffd;
  }
  *in_stack_00000010 = 0;
  local_8 = 0;
  if (param_2 == (_GUID *)0x0) {
    local_18[0] = (ItemData *)0x0;
    local_8 = 2;
    pIVar2 = BasePrivate::New(8,true);
    if (pIVar2 == (ItemData *)0x0) {
      pIVar2 = (ItemData *)0x0;
    }
    else {
      *(undefined ***)pIVar2 = &PhotoAcquireAutoPlayHWEventHandler::_vftable_;
      *(undefined4 *)(pIVar2 + 4) = 1;
      LOCK();
      DAT_100a4f6c = DAT_100a4f6c + 1;
      UNLOCK();
    }
    pIVar4 = (ItemData *)0x0;
    if (pIVar2 != (ItemData *)0x0) {
      pIVar4 = pIVar2;
      local_18[0] = pIVar2;
    }
    local_8 = CONCAT31(local_8._1_3_,2);
    if (pIVar4 == (ItemData *)0x0) {
      iVar5 = -0x7ff8fff2;
    }
    else {
      pcVar1 = (code *)**(undefined4 **)pIVar4;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar4,(uint)param_3);
      iVar5 = (*pcVar1)();
      if (-1 < iVar5) {
        Base::PtrRef<PhotoAcquireAutoPlayHWEventHandler>::
        ~PtrRef<PhotoAcquireAutoPlayHWEventHandler>
                  ((PtrRef<PhotoAcquireAutoPlayHWEventHandler> *)local_18);
        lVar3 = FUN_10014651();
        return lVar3;
      }
    }
  }
  else {
    iVar5 = -0x7ffbfef0;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar5);
}

// ==========================================================================
// HardwareHandlerClassFactory::LockServer
// Address: 10014670   Size: 31 bytes
// Mangled: ?LockServer@HardwareHandlerClassFactory@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall HardwareHandlerClassFactory::LockServer(int) */

long HardwareHandlerClassFactory::LockServer(void *this,int param_2)

{
  if (param_2 == 0) {
    DecrementServerLockCount();
  }
  else {
    LOCK();
    DAT_100a4f6c = DAT_100a4f6c + 1;
    UNLOCK();
  }
  return 0;
}

