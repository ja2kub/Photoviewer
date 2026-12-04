// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: HardwareHandlerClassFactory
#include "../compat.h"

// ==========================================================================
// AddRef
// Address: 10014340   Size: 21 bytes
// Mangled: ?AddRef@HardwareHandlerClassFactory@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall HardwareHandlerClassFactory_AddRef(void) */

ulong HardwareHandlerClassFactory_AddRef(void *self)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((int)self + 4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// Release
// Address: 100144d0   Size: 47 bytes
// Mangled: ?Release@HardwareHandlerClassFactory@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall HardwareHandlerClassFactory_Release(void) */

ulong HardwareHandlerClassFactory_Release(void *self)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((int)self + 4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if ((iVar2 - 1U == 0) && (self != (void *)0x0)) {
    *(undefined ***)self = &_vftable_;
    operator_delete(self,8);
  }
  return iVar2 - 1U;
}

// ==========================================================================
// QueryInterface
// Address: 10014510   Size: 107 bytes
// Mangled: ?QueryInterface@HardwareHandlerClassFactory@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall HardwareHandlerClassFactory_QueryInterface(struct _GUID const
   &,void * *) */

long HardwareHandlerClassFactory_QueryInterface(void *self,_GUID *param_2,void **param_3)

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
  *param_3 = self;
  pcVar1 = *(code **)(*(int *)self + 4);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(self,unaff_EDI);
  (*pcVar1)();
  return 0;
}

// ==========================================================================
// CreateInstance
// Address: 10014590   Size: 163 bytes
// Mangled: ?CreateInstance@HardwareHandlerClassFactory@@UAGJPAUIUnknown@@ABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall HardwareHandlerClassFactory_CreateInstance(struct IUnknown
   *,struct _GUID const &,void * *) */

long HardwareHandlerClassFactory_CreateInstance(IUnknown *param_1,_GUID *param_2,void **param_3)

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
    pIVar2 = BasePrivate__New(8,true);
    if (pIVar2 == (ItemData *)0x0) {
      pIVar2 = (ItemData *)0x0;
    }
    else {
      *(undefined ***)pIVar2 = &_vftable_;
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
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    if (pIVar4 == (ItemData *)0x0) {
      iVar5 = -0x7ff8fff2;
    }
    else {
      pcVar1 = (code *)**(undefined4 **)pIVar4;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar4,(uint)param_3);
      iVar5 = (*pcVar1)();
      if (-1 < iVar5) {
        Base__PtrRef_PhotoAcquireAutoPlayHWEventHandler__dtor_PtrRef_PhotoAcquireAutoPlayHWEventHandler((PtrRef_PhotoAcquireAutoPlayHWEventHandler *)local_18);
        lVar3 = FUN_10014651();
        return lVar3;
      }
    }
  }
  else {
    iVar5 = -0x7ffbfef0;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar5);
}

// ==========================================================================
// LockServer
// Address: 10014670   Size: 31 bytes
// Mangled: ?LockServer@HardwareHandlerClassFactory@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall HardwareHandlerClassFactory_LockServer(int) */

long HardwareHandlerClassFactory_LockServer(void *self,int param_2)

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

