// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireAutoPlayHWEventHandler
#include "../types.h"

// ==========================================================================
// PhotoAcquireAutoPlayHWEventHandler::PhotoAcquireAutoPlayHWEventHandler
// Address: 180005fd8   Size: 28 bytes
// Mangled: ??0PhotoAcquireAutoPlayHWEventHandler@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoAcquireAutoPlayHWEventHandler::PhotoAcquireAutoPlayHWEventHandler(void)
   __ptr64 */

PhotoAcquireAutoPlayHWEventHandler * __thiscall
PhotoAcquireAutoPlayHWEventHandler::PhotoAcquireAutoPlayHWEventHandler
          (PhotoAcquireAutoPlayHWEventHandler *this)

{
  *(undefined4 *)&this->field_0x8 = 1;
  this->vftable = (PhotoAcquireAutoPlayHWEventHandler_vtbl *)&_vftable_;
  LOCK();
  DAT_1800cea1c = DAT_1800cea1c + 1;
  UNLOCK();
  return this;
}

// ==========================================================================
// PhotoAcquireAutoPlayHWEventHandler::`scalar_deleting_destructor'
// Address: 180006090   Size: 62 bytes
// Mangled: ??_GPhotoAcquireAutoPlayHWEventHandler@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireAutoPlayHWEventHandler::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireAutoPlayHWEventHandler::_scalar_deleting_destructor_
          (PhotoAcquireAutoPlayHWEventHandler *this,uint param_1)

{
  this->vftable = (PhotoAcquireAutoPlayHWEventHandler_vtbl *)&_vftable_;
  DecrementServerLockCount();
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x10);
  }
  return this;
}

// ==========================================================================
// PhotoAcquireAutoPlayHWEventHandler::HandleEvent
// Address: 180006240   Size: 136 bytes
// Mangled: ?HandleEvent@PhotoAcquireAutoPlayHWEventHandler@@UEAAJPEBG00@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoAcquireAutoPlayHWEventHandler::HandleEvent(unsigned short const
   * __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireAutoPlayHWEventHandler::HandleEvent
          (PhotoAcquireAutoPlayHWEventHandler *this,ushort *param_1,ushort *param_2,ushort *param_3)

{
  long lVar1;
  __uint64 _Var2;
  ushort *puVar3;
  undefined1 auStack_248 [32];
  ushort local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_248;
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    _Var2 = 0x208;
    memset(local_228,0,0x208);
    lVar1 = AcquisitionHelpers::GetWpdDeviceIdFromAutoplayDeviceId(param_1,local_228,_Var2);
    puVar3 = local_228;
    if (lVar1 < 0) {
      puVar3 = param_1;
    }
    lVar1 = CreateProcessUtil::LaunchProgram
                      ((ushort *)L":PhotoBasePath:",
                       (ushort *)L"%SystemRoot%\\System32\\rundll32.exe",
                       (ushort *)L"\":PhotoBasePath:\\PhotoAcq.dll\",PhotoAndVideoAcquire \"%ws",
                       puVar3);
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireAutoPlayHWEventHandler::QueryInterface
// Address: 1800063c0   Size: 105 bytes
// Mangled: ?QueryInterface@PhotoAcquireAutoPlayHWEventHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoAcquireAutoPlayHWEventHandler::QueryInterface(struct _GUID
   const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireAutoPlayHWEventHandler::QueryInterface
          (PhotoAcquireAutoPlayHWEventHandler *this,_GUID *param_1,void **param_2)

{
  long lVar1;
  longlong lVar2;
  
  if (param_2 == (void **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar2._0_4_ = param_1->Data1;
    lVar2._4_2_ = param_1->Data2;
    lVar2._6_2_ = param_1->Data3;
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
    *param_2 = this;
    (*this->vftable->AddRef)();
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireAutoPlayHWEventHandler::Release
// Address: 180006470   Size: 47 bytes
// Mangled: ?Release@PhotoAcquireAutoPlayHWEventHandler@@UEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual unsigned long __cdecl PhotoAcquireAutoPlayHWEventHandler::Release(void) __ptr64
    */

ulong __thiscall
PhotoAcquireAutoPlayHWEventHandler::Release(PhotoAcquireAutoPlayHWEventHandler *this)

{
  undefined8 *puVar1;
  int iVar2;
  ulong uVar3;
  
  LOCK();
  puVar1 = &this->field_0x8;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  UNLOCK();
  uVar3 = iVar2 - 1;
  if ((uVar3 == 0) && (this != (PhotoAcquireAutoPlayHWEventHandler *)0x0)) {
    (*this->vftable->_scalar_deleting_destructor_)(this,iVar2);
  }
  return uVar3;
}

