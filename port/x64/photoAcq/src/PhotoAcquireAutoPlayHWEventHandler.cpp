// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireAutoPlayHWEventHandler
#include "../types.h"

// ==========================================================================
// PhotoAcquireAutoPlayHWEventHandler__PhotoAcquireAutoPlayHWEventHandler
// Address: 180005fd8   Size: 28 bytes
// Mangled: ??0PhotoAcquireAutoPlayHWEventHandler@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoAcquireAutoPlayHWEventHandler__PhotoAcquireAutoPlayHWEventHandler(void)
   __ptr64 */

PhotoAcquireAutoPlayHWEventHandler * __thiscall
PhotoAcquireAutoPlayHWEventHandler__PhotoAcquireAutoPlayHWEventHandler
          (PhotoAcquireAutoPlayHWEventHandler *self)

{
  *(undefined4 *)&self->field_0x8 = 1;
  self->vftable = (PhotoAcquireAutoPlayHWEventHandler_vtbl *)&_vftable_;
  LOCK();
  DAT_1800cea1c = DAT_1800cea1c + 1;
  UNLOCK();
  return self;
}

// ==========================================================================
// PhotoAcquireAutoPlayHWEventHandler__GhidraQ_scalar_deleting_destructor
// Address: 180006090   Size: 62 bytes
// Mangled: ??_GPhotoAcquireAutoPlayHWEventHandler@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireAutoPlayHWEventHandler::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireAutoPlayHWEventHandler___scalar_deleting_destructor_
          (PhotoAcquireAutoPlayHWEventHandler *self,uint param_1)

{
  self->vftable = (PhotoAcquireAutoPlayHWEventHandler_vtbl *)&_vftable_;
  DecrementServerLockCount();
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x10);
  }
  return self;
}

// ==========================================================================
// PhotoAcquireAutoPlayHWEventHandler__HandleEvent
// Address: 180006240   Size: 136 bytes
// Mangled: ?HandleEvent@PhotoAcquireAutoPlayHWEventHandler@@UEAAJPEBG00@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoAcquireAutoPlayHWEventHandler__HandleEvent(unsigned short const
   * __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireAutoPlayHWEventHandler__HandleEvent
          (PhotoAcquireAutoPlayHWEventHandler *self,ushort *param_1,ushort *param_2,ushort *param_3)

{
  long lVar1;
  __uint64 _Var2;
  ushort *puVar3;
  undefined1 auStack_248[32];
  ushort local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_248;
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    _Var2 = 0x208;
    memset(local_228,0,0x208);
    lVar1 = AcquisitionHelpers__GetWpdDeviceIdFromAutoplayDeviceId(param_1,local_228,_Var2);
    puVar3 = local_228;
    if (lVar1 < 0) {
      puVar3 = param_1;
    }
    lVar1 = CreateProcessUtil__LaunchProgram
                      ((ushort *)L":PhotoBasePath:",
                       (ushort *)L"%SystemRoot%\\System32\\rundll32.exe",
                       (ushort *)L"\":PhotoBasePath:\\PhotoAcq.dll\",PhotoAndVideoAcquire \"%ws",
                       puVar3);
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireAutoPlayHWEventHandler__QueryInterface
// Address: 1800063c0   Size: 105 bytes
// Mangled: ?QueryInterface@PhotoAcquireAutoPlayHWEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoAcquireAutoPlayHWEventHandler__QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireAutoPlayHWEventHandler__QueryInterface
          (PhotoAcquireAutoPlayHWEventHandler *self,_GUID *param_1,void **param_2)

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
      lVar2 = *(longlong *)param_1 + -0x4ba2ec3ac1fb73d0;
      if (lVar2 == 0) {
        lVar2 = *(longlong *)param_1->Data4 + 0x2e49786e2473ed4b;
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
// PhotoAcquireAutoPlayHWEventHandler__Release
// Address: 180006470   Size: 47 bytes
// Mangled: ?Release@PhotoAcquireAutoPlayHWEventHandler@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl PhotoAcquireAutoPlayHWEventHandler__Release(void) __ptr64
    */

ulong __thiscall
PhotoAcquireAutoPlayHWEventHandler__Release(PhotoAcquireAutoPlayHWEventHandler *self)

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
  if ((uVar3 == 0) && (self != (PhotoAcquireAutoPlayHWEventHandler *)0x0)) {
    (*(*(code **)((char *)(self->vftable) + 0)))(self,iVar2);
  }
  return uVar3;
}

