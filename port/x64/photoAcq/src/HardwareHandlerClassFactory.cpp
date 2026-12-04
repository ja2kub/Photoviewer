// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: HardwareHandlerClassFactory
#include "../types.h"

// ==========================================================================
// HardwareHandlerClassFactory__HardwareHandlerClassFactory
// Address: 180005fbc   Size: 21 bytes
// Mangled: ??0HardwareHandlerClassFactory@@QEAA@XZ
// ==========================================================================
/* public: __cdecl HardwareHandlerClassFactory__HardwareHandlerClassFactory(void) __ptr64 */

HardwareHandlerClassFactory * __thiscall
HardwareHandlerClassFactory__HardwareHandlerClassFactory(HardwareHandlerClassFactory *self)

{
  *(undefined4 *)&self->field_0x8 = 1;
  self->vftable = (HardwareHandlerClassFactory_vtbl *)&_vftable_;
  return self;
}

// ==========================================================================
// HardwareHandlerClassFactory__CreateInstance
// Address: 180006100   Size: 217 bytes
// Mangled: ?CreateInstance@HardwareHandlerClassFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl HardwareHandlerClassFactory__CreateInstance(struct IUnknown *
   __ptr64,struct _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
HardwareHandlerClassFactory__CreateInstance
          (HardwareHandlerClassFactory *self,IUnknown *param_1,_GUID *param_2,void **param_3)

{
  int iVar1;
  long lVar2;
  PhotoAcquireAutoPlayHWEventHandler *this_00;
  longlong *plVar3;
  longlong *plVar4;
  
  if (param_3 == (void **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_3 = (void *)0x0;
    if (param_1 != (IUnknown *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ffbfef0);
    }
    this_00 = BasePrivate__New(0x10,true);
    if (this_00 == (PhotoAcquireAutoPlayHWEventHandler *)0x0) {
      plVar3 = (longlong *)0x0;
    }
    else {
      plVar3 = (longlong *)
               PhotoAcquireAutoPlayHWEventHandler__PhotoAcquireAutoPlayHWEventHandler(this_00);
    }
    plVar4 = (longlong *)0x0;
    if (plVar3 != (longlong *)0x0) {
      plVar4 = plVar3;
    }
    if (plVar4 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8fff2);
    }
    iVar1 = (**(code **)*plVar4)(plVar4,param_2,param_3);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    (**(code **)(*plVar4 + 0x10))(plVar4);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// HardwareHandlerClassFactory__LockServer
// Address: 180006320   Size: 29 bytes
// Mangled: ?LockServer@HardwareHandlerClassFactory@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl HardwareHandlerClassFactory__LockServer(int) __ptr64 */

long __thiscall
HardwareHandlerClassFactory__LockServer(HardwareHandlerClassFactory *self,int param_1)

{
  if (param_1 == 0) {
    DecrementServerLockCount();
  }
  else {
    LOCK();
    DAT_1800cea1c = DAT_1800cea1c + 1;
    UNLOCK();
  }
  return 0;
}

// ==========================================================================
// HardwareHandlerClassFactory__QueryInterface
// Address: 180006350   Size: 105 bytes
// Mangled: ?QueryInterface@HardwareHandlerClassFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl HardwareHandlerClassFactory__QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
HardwareHandlerClassFactory__QueryInterface
          (HardwareHandlerClassFactory *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    GhidraSub((void *)&(lVar2), 0, 4) = param_1->Data1;
    GhidraSub((void *)&(lVar2), 4, 2) = param_1->Data2;
    GhidraSub((void *)&(lVar2), 6, 2) = param_1->Data3;
    if (lVar2 == 0) {
      lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
    }
    if (lVar2 != 0) {
      lVar2 = *(longlong *)param_1 + -1;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
      }
      if (lVar2 != 0) {
        *param_2 = (void *)0x0;
        return -0x7fffbffe;
      }
    }
    *param_2 = self;
    (*(*(code **)((char *)(self->vftable) + 0)))();
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// HardwareHandlerClassFactory__Release
// Address: 180006430   Size: 50 bytes
// Mangled: ?Release@HardwareHandlerClassFactory@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl HardwareHandlerClassFactory__Release(void) __ptr64 */

ulong __thiscall HardwareHandlerClassFactory__Release(HardwareHandlerClassFactory *self)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  
  LOCK();
  puVar1 = &self->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  uVar3 = iVar2 - 1;
  if ((uVar3 == 0) && (self != (HardwareHandlerClassFactory *)0x0)) {
    self->vftable = (HardwareHandlerClassFactory_vtbl *)&_vftable_;
    operator_delete__(self,(ulonglong)(iVar2 + 0xf));
  }
  return uVar3;
}

