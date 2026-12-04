// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SlideshowUserInterface
#include "../types.h"

// ==========================================================================
// SlideshowUserInterface::SlideshowUserInterface
// Address: 1800384bc   Size: 216 bytes
// Mangled: ??0SlideshowUserInterface@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SlideshowUserInterface::SlideshowUserInterface(void) __ptr64 */

SlideshowUserInterface * __thiscall
SlideshowUserInterface::SlideshowUserInterface(SlideshowUserInterface *this)

{
  *(undefined ***)this->pad_0x0 = &IUserInterfaceCommon::_vftable_;
  this->field_0x8 = &IDisplayControlEventSink::_vftable_;
  this->field_0x10 = &IDisplayControlEventSink::_vftable_;
  this->field_0x18 = &IEaselPhodeoExternalTriggers::_vftable_;
  this->field_0x20 = &ISlideshowFrameController::_vftable_;
  this->field_0x28 = &IImagePhodeo::_vftable_;
  this->field_0x30 = &IDisplayControlEventSink::_vftable_;
  *(undefined1 *)&this->field_0x40 = 0;
  this->field_0x38 = &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)&this->field_0x48 = 0;
  this->field_0x50 = 0;
  this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  *(undefined1 *)&this->field_0x78 = 0;
  this->field_0x80 = 0;
  this->field_0x88 = 0;
  this->field_0x90 = 0;
  this->field_0x98 = 0;
  *(undefined4 *)&this->field_0xa0 = 0;
  *(undefined8 *)((longlong)&this->field_0xa0 + 4) = 0;
  *(undefined4 *)((longlong)&this->field_0xb8 + 4) = 0;
  this->field_0xc0 = 0;
  *(undefined8 *)((longlong)&this->field_0xa8 + 4) = 0;
  *(undefined8 *)(this->pad_0xb0 + 4) = 0;
  this->field_0xc8 = 0;
  this->field_0xd0 = 0;
  this->field_0xd8 = 0;
  this->field_0xe0 = 0;
  return this;
}

// ==========================================================================
// SlideshowUserInterface::~SlideshowUserInterface
// Address: 180062d04   Size: 55 bytes
// Mangled: ??1SlideshowUserInterface@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SlideshowUserInterface::~SlideshowUserInterface(void) __ptr64 */

void __thiscall SlideshowUserInterface::~SlideshowUserInterface(SlideshowUserInterface *this)

{
  this->field_0xc8 = 0;
  this->field_0xd0 = 0;
  this->field_0xc0 = 0;
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x80);
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x48);
  return;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetChildCount
// Address: 180063000   Size: 40 bytes
// Mangled: ?Accessible_GetChildCount@SlideshowUserInterface@@UEAAJPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Accessible_GetChildCount(unsigned long *
   __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::Accessible_GetChildCount(SlideshowUserInterface *this,ulong *param_1)

{
  long lVar1;
  
  if ((longlong *)this->field_0x98 == (longlong *)0x0) {
    *param_1 = 0;
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)this->field_0x98 + 0x20))();
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetChildLocation
// Address: 180063040   Size: 40 bytes
// Mangled: ?Accessible_GetChildLocation@SlideshowUserInterface@@UEAAJKAEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Accessible_GetChildLocation(unsigned
   long,struct tagRECT & __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::Accessible_GetChildLocation
          (SlideshowUserInterface *this,ulong param_1,tagRECT *param_2)

{
  long lVar1;
  
  if ((longlong *)this->field_0x98 == (longlong *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)this->field_0x98 + 0x70))();
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetChildName
// Address: 180063070   Size: 40 bytes
// Mangled: ?Accessible_GetChildName@SlideshowUserInterface@@UEAAJKAEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Accessible_GetChildName(unsigned
   long,unsigned short * __ptr64 & __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::Accessible_GetChildName
          (SlideshowUserInterface *this,ulong param_1,ushort **param_2)

{
  long lVar1;
  
  if ((longlong *)this->field_0x98 == (longlong *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)this->field_0x98 + 0x60))();
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetChildRole
// Address: 1800630a0   Size: 40 bytes
// Mangled: ?Accessible_GetChildRole@SlideshowUserInterface@@UEAAJKPEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Accessible_GetChildRole(unsigned long,long *
   __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::Accessible_GetChildRole
          (SlideshowUserInterface *this,ulong param_1,long *param_2)

{
  long lVar1;
  
  if ((longlong *)this->field_0x98 == (longlong *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)this->field_0x98 + 0x40))();
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetChildState
// Address: 1800630d0   Size: 40 bytes
// Mangled: ?Accessible_GetChildState@SlideshowUserInterface@@UEAAJKPEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Accessible_GetChildState(unsigned long,long
   * __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::Accessible_GetChildState
          (SlideshowUserInterface *this,ulong param_1,long *param_2)

{
  long lVar1;
  
  if ((longlong *)this->field_0x98 == (longlong *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)this->field_0x98 + 0x50))();
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetFocus
// Address: 180063100   Size: 45 bytes
// Mangled: ?Accessible_GetFocus@SlideshowUserInterface@@UEAAJAEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Accessible_GetFocus(struct tagVARIANT &
   __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::Accessible_GetFocus(SlideshowUserInterface *this,tagVARIANT *param_1)

{
  long lVar1;
  
  if ((longlong *)this->field_0x98 == (longlong *)0x0) {
    (param_1->n1).n2.vt = 0;
    lVar1 = 1;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)this->field_0x98 + 0x28))();
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetLocation
// Address: 180063190   Size: 40 bytes
// Mangled: ?Accessible_GetLocation@SlideshowUserInterface@@UEAAJAEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Accessible_GetLocation(struct tagRECT &
   __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::Accessible_GetLocation(SlideshowUserInterface *this,tagRECT *param_1)

{
  long lVar1;
  
  if ((longlong *)this->field_0x98 == (longlong *)0x0) {
    lVar1 = -0x7ffdfffd;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)this->field_0x98 + 0x68))();
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetName
// Address: 1800631c0   Size: 40 bytes
// Mangled: ?Accessible_GetName@SlideshowUserInterface@@UEAAJAEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Accessible_GetName(unsigned short * __ptr64
   & __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::Accessible_GetName(SlideshowUserInterface *this,ushort **param_1)

{
  long lVar1;
  
  if ((longlong *)this->field_0x98 == (longlong *)0x0) {
    lVar1 = 1;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)this->field_0x98 + 0x58))();
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetRole
// Address: 1800632a0   Size: 43 bytes
// Mangled: ?Accessible_GetRole@SlideshowUserInterface@@UEAAJPEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Accessible_GetRole(long * __ptr64) __ptr64
    */

long __thiscall
SlideshowUserInterface::Accessible_GetRole(SlideshowUserInterface *this,long *param_1)

{
  long lVar1;
  
  if ((longlong *)this->field_0x98 == (longlong *)0x0) {
    *param_1 = 10;
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)this->field_0x98 + 0x38))();
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_GetState
// Address: 1800632e0   Size: 43 bytes
// Mangled: ?Accessible_GetState@SlideshowUserInterface@@UEAAJPEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Accessible_GetState(long * __ptr64) __ptr64
    */

long __thiscall
SlideshowUserInterface::Accessible_GetState(SlideshowUserInterface *this,long *param_1)

{
  long lVar1;
  
  if ((longlong *)this->field_0x98 == (longlong *)0x0) {
    *param_1 = 1;
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)this->field_0x98 + 0x48))();
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_HitTest
// Address: 180063320   Size: 40 bytes
// Mangled: ?Accessible_HitTest@SlideshowUserInterface@@UEAAJJJAEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Accessible_HitTest(long,long,struct
   tagVARIANT & __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::Accessible_HitTest
          (SlideshowUserInterface *this,long param_1,long param_2,tagVARIANT *param_3)

{
  long lVar1;
  
  if ((longlong *)this->field_0x98 == (longlong *)0x0) {
    lVar1 = -0x7ffdfffd;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)this->field_0x98 + 0x30))();
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Accessible_SetNotifyHwnd
// Address: 180063450   Size: 44 bytes
// Mangled: ?Accessible_SetNotifyHwnd@SlideshowUserInterface@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Accessible_SetNotifyHwnd(struct HWND__ *
   __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::Accessible_SetNotifyHwnd(SlideshowUserInterface *this,HWND__ *param_1)

{
  long lVar1;
  
  this->field_0xb8 = param_1;
  if ((longlong *)this->field_0x98 == (longlong *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)this->field_0x98 + 0x18))();
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::CleanUpContextMenuAndToolTip
// Address: 1800636f8   Size: 82 bytes
// Mangled: ?CleanUpContextMenuAndToolTip@SlideshowUserInterface@@AEAAXPEAUHMENU__@@@Z
// ==========================================================================
/* private: void __cdecl SlideshowUserInterface::CleanUpContextMenuAndToolTip(struct HMENU__ *
   __ptr64) __ptr64 */

void __thiscall
SlideshowUserInterface::CleanUpContextMenuAndToolTip(SlideshowUserInterface *this,HMENU__ *param_1)

{
  CleanUpMenuHelper(param_1);
  DestroyMenu(param_1);
  if ((HWND)this->field_0xd8 != (HWND)0x0) {
    DestroyWindow((HWND)this->field_0xd8);
    this->field_0xd8 = 0;
  }
  return;
}

// ==========================================================================
// SlideshowUserInterface::DoCommandIfActive
// Address: 180063ebc   Size: 70 bytes
// Mangled: ?DoCommandIfActive@SlideshowUserInterface@@AEAAXW4ModularWindowCommand@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowUserInterface::DoCommandIfActive(enum ModularWindowCommand)
   __ptr64 */

void __thiscall
SlideshowUserInterface::DoCommandIfActive(SlideshowUserInterface *this,ModularWindowCommand param_1)

{
  longlong *plVar1;
  int iVar2;
  
  if (*(int *)((longlong)&this->field_0xb8 + 4) == 0) {
    plVar1 = (longlong *)this->field_0x88;
    if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ffbfff9);
    }
    iVar2 = (**(code **)(*plVar1 + 0x38))(plVar1,param_1,0);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
  }
  return;
}

// ==========================================================================
// SlideshowUserInterface::EnableCommand
// Address: 180063f20   Size: 175 bytes
// Mangled: ?EnableCommand@SlideshowUserInterface@@UEAAJW4ModularWindowCommand@@_NPEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::EnableCommand(enum
   ModularWindowCommand,bool,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::EnableCommand
          (SlideshowUserInterface *this,ModularWindowCommand param_1,bool param_2,
          tagVARIANT *param_3)

{
  short sVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  if (param_3 == (tagVARIANT *)0x0) {
    return -0x7ff8ffa9;
  }
  if (*(char *)((longlong)&this->field_0x70 + 5) == '\0') {
    if (param_1 == 4) {
      bVar4 = !param_2;
      goto LAB_180063f8c;
    }
    if (param_1 != 5) {
      return 0x40301;
    }
    bVar4 = !param_2;
  }
  else {
    if ((param_3->n1).n2.vt != 0xb) {
      return -0x7ff8ffa9;
    }
    sVar1 = (param_3->n1).n2.n3.iVal;
    if (param_1 == 4) {
      if ((param_2) || (sVar1 != -1)) {
        bVar4 = false;
      }
      else {
        bVar4 = true;
      }
LAB_180063f8c:
      pcVar3 = *(code **)(this[-1].field_0xb8 + 0x50);
      goto LAB_180063f93;
    }
    if (param_1 != 5) {
      return 0x40301;
    }
    if ((param_2) || (sVar1 != -1)) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
  }
  pcVar3 = *(code **)(this[-1].field_0xb8 + 0x58);
LAB_180063f93:
  lVar2 = (*pcVar3)(&this[-1].field_0xb8,bVar4);
  return lVar2;
}

// ==========================================================================
// SlideshowUserInterface::EnableNext
// Address: 180063fe0   Size: 72 bytes
// Mangled: ?EnableNext@SlideshowUserInterface@@UEAAJW4EStateOfControl@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::EnableNext(enum EStateOfControl) __ptr64 */

long __thiscall
SlideshowUserInterface::EnableNext(SlideshowUserInterface *this,EStateOfControl param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&this->field_0x40 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    *(bool *)((longlong)&this->field_0xa0 + 2) = param_1 == 0;
    if ((longlong *)this->field_0xd0 == (longlong *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar1 = (**(code **)(*(longlong *)this->field_0xd0 + 0x28))();
      iVar2 = 0;
      if (iVar1 < 0) {
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}

// ==========================================================================
// SlideshowUserInterface::EnablePause
// Address: 180064030   Size: 72 bytes
// Mangled: ?EnablePause@SlideshowUserInterface@@UEAAJW4EStateOfControl@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::EnablePause(enum EStateOfControl) __ptr64 */

long __thiscall
SlideshowUserInterface::EnablePause(SlideshowUserInterface *this,EStateOfControl param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&this->field_0x30 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    *(bool *)((longlong)&this->field_0x90 + 1) = param_1 == 0;
    if ((longlong *)this->field_0xc0 == (longlong *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar1 = (**(code **)(*(longlong *)this->field_0xc0 + 0x20))();
      iVar2 = 0;
      if (iVar1 < 0) {
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}

// ==========================================================================
// SlideshowUserInterface::EnablePlay
// Address: 180064080   Size: 72 bytes
// Mangled: ?EnablePlay@SlideshowUserInterface@@UEAAJW4EStateOfControl@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::EnablePlay(enum EStateOfControl) __ptr64 */

long __thiscall
SlideshowUserInterface::EnablePlay(SlideshowUserInterface *this,EStateOfControl param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&this->field_0x30 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    *(bool *)&this->field_0x90 = param_1 == 0;
    if ((longlong *)this->field_0xc0 == (longlong *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar1 = (**(code **)(*(longlong *)this->field_0xc0 + 0x18))();
      iVar2 = 0;
      if (iVar1 < 0) {
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}

// ==========================================================================
// SlideshowUserInterface::EnablePrevious
// Address: 1800640d0   Size: 72 bytes
// Mangled: ?EnablePrevious@SlideshowUserInterface@@UEAAJW4EStateOfControl@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::EnablePrevious(enum EStateOfControl) __ptr64
    */

long __thiscall
SlideshowUserInterface::EnablePrevious(SlideshowUserInterface *this,EStateOfControl param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&this->field_0x40 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    *(bool *)((longlong)&this->field_0xa0 + 3) = param_1 == 0;
    if ((longlong *)this->field_0xd0 == (longlong *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar1 = (**(code **)(*(longlong *)this->field_0xd0 + 0x30))();
      iVar2 = 0;
      if (iVar1 < 0) {
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}

// ==========================================================================
// SlideshowUserInterface::GetPauseState
// Address: 180064500   Size: 27 bytes
// Mangled: ?GetPauseState@SlideshowUserInterface@@UEAAJPEAW4EStateOfControl@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::GetPauseState(enum EStateOfControl *
   __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::GetPauseState(SlideshowUserInterface *this,EStateOfControl *param_1)

{
  if (*(char *)&this->field_0x30 == '\0') {
    return -0x7fffbffb;
  }
  *param_1 = (uint)(*(char *)((longlong)&this->field_0x90 + 1) == '\0');
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::GetPlayState
// Address: 180064530   Size: 27 bytes
// Mangled: ?GetPlayState@SlideshowUserInterface@@UEAAJPEAW4EStateOfControl@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::GetPlayState(enum EStateOfControl * __ptr64)
   __ptr64 */

long __thiscall
SlideshowUserInterface::GetPlayState(SlideshowUserInterface *this,EStateOfControl *param_1)

{
  if (*(char *)&this->field_0x30 == '\0') {
    return -0x7fffbffb;
  }
  *param_1 = (uint)(*(char *)&this->field_0x90 == '\0');
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::GetWindow
// Address: 1800649c0   Size: 63 bytes
// Mangled: ?GetWindow@SlideshowUserInterface@@UEAAJPEAPEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::GetWindow(struct IUnknown * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall SlideshowUserInterface::GetWindow(SlideshowUserInterface *this,IUnknown **param_1)

{
  IUnknown *This;
  
  if (*(char *)&this->field_0x40 != '\0') {
    if (param_1 == (IUnknown **)0x0) {
      return -0x7fffbffd;
    }
    This = (IUnknown *)this->field_0x80;
    if (This != (IUnknown *)0x0) {
      *param_1 = This;
      (*This->lpVtbl->AddRef)(This);
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// SlideshowUserInterface::HandleEvent
// Address: 180064a20   Size: 77 bytes
// Mangled: ?HandleEvent@SlideshowUserInterface@@AEAAXP8ISlideshowCustomEventHandler@@EAAJXZW4ModularWindowCommand@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowUserInterface::HandleEvent(long (__cdecl
   ISlideshowCustomEventHandler::*)(void) __ptr64,enum ModularWindowCommand) __ptr64 */

void __thiscall
SlideshowUserInterface::HandleEvent
          (SlideshowUserInterface *this,_func_long *param_1,ModularWindowCommand param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x40 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (this->field_0xc8 == 0) {
    if (param_2 != 0xffffffff) {
      DoCommandIfActive(this,param_2);
    }
  }
  else {
    lVar1 = (*param_1)(this->field_0xc8);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar1);
    }
  }
  return;
}

// ==========================================================================
// SlideshowUserInterface::HideBackground
// Address: 180064a80   Size: 108 bytes
// Mangled: ?HideBackground@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::HideBackground(void) __ptr64 */

long __thiscall SlideshowUserInterface::HideBackground(SlideshowUserInterface *this)

{
  int iVar1;
  longlong *local_res8 [4];
  
  if (*(char *)&this->field_0x40 == '\0') {
    return -0x7fffbffb;
  }
  if ((IUnknown *)this->field_0x80 == (IUnknown *)0x0) {
LAB_180064ae4:
    iVar1 = 0;
  }
  else {
    ATL::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
    ::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
              ((CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
                *)local_res8,(IUnknown *)this->field_0x80);
    if (local_res8[0] == (longlong *)0x0) {
      iVar1 = -0x7fffbffe;
    }
    else {
      iVar1 = (**(code **)(*local_res8[0] + 0x28))();
      if (-1 < iVar1) {
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)local_res8);
        goto LAB_180064ae4;
      }
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res8);
  }
  return iVar1;
}

// ==========================================================================
// SlideshowUserInterface::HideCursor
// Address: 180064b00   Size: 58 bytes
// Mangled: ?HideCursor@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::HideCursor(void) __ptr64 */

long __thiscall SlideshowUserInterface::HideCursor(SlideshowUserInterface *this)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&this->field_0x38 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else if ((longlong *)this->field_0x78 == (longlong *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)this->field_0x78 + 0x48))();
    iVar2 = 0;
    if (iVar1 < 0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// SlideshowUserInterface::Initialize
// Address: 180064b50   Size: 412 bytes
// Mangled: ?Initialize@SlideshowUserInterface@@UEAAJPEAUIModularWindow@@PEAVIModeControlCommon@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Initialize(struct IModularWindow *
   __ptr64,class IModeControlCommon * __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::Initialize
          (SlideshowUserInterface *this,IModularWindow *param_1,IModeControlCommon *param_2)

{
  long lVar1;
  longlong local_res20;
  longlong local_38;
  longlong local_30;
  IUnknown *local_28 [2];
  
  local_28[0] = (IUnknown *)0x0;
  lVar1 = ATL::CComCreator<ATL::CComObject<SlideshowFrameWindow>_>::CreateInstance
                    (this,(_GUID *)param_1,local_28);
  if (-1 < lVar1) {
    if (local_28[0] == (IUnknown *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (*local_28[0]->lpVtbl[1].QueryInterface)
                        (local_28[0],(IID *)param_1,
                         (void **)(-(ulonglong)(this != (SlideshowUserInterface *)0x0) &
                                  (ulonglong)&this->field_0x20));
      if (-1 < lVar1) {
        ATL::
        CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>::
        CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
                  ((CComQIPtr<IEaselControl,&struct___s_GUID_const__GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8>
                    *)&local_38,(IUnknown *)param_2);
        if (local_38 != 0) {
          local_res20 = 0;
          if (param_2 != (IModeControlCommon *)0x0) {
            (*(code *)**(undefined8 **)param_2)
                      (param_2,&_GUID_01fd2293_b283_11d9_aa5a_00065b846093,&local_res20);
          }
          if (local_res20 != 0) {
            local_30 = 0;
            if (param_2 != (IModeControlCommon *)0x0) {
              (*(code *)**(undefined8 **)param_2)
                        (param_2,&_GUID_01fd2292_b283_11d9_aa5a_00065b846093,&local_30);
            }
            if (local_30 != 0) {
              if ((IUnknown *)this->field_0x80 != local_28[0]) {
                ATL::AtlComPtrAssign((IUnknown **)&this->field_0x80,local_28[0]);
              }
              this->field_0x88 = local_38;
              this->field_0x90 = local_res20;
              this->field_0x98 = local_30;
              this->field_0xd8 = 0;
              this->field_0xc8 = 0;
              this->field_0xd0 = 0;
              this->field_0xc0 = 0;
              *(undefined1 *)&this->field_0x40 = 1;
              ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                        ((CComPtrBase<IProgressDialog> *)&local_30);
              ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                        ((CComPtrBase<IProgressDialog> *)&local_res20);
              ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                        ((CComPtrBase<IProgressDialog> *)&local_38);
              lVar1 = 0;
              goto LAB_180064cce;
            }
            ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                      ((CComPtrBase<IProgressDialog> *)&local_30);
          }
          ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                    ((CComPtrBase<IProgressDialog> *)&local_res20);
        }
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)&local_38);
        lVar1 = -0x7fffbffe;
      }
    }
  }
LAB_180064cce:
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_28);
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::InsertMenuItemW
// Address: 180064dd4   Size: 239 bytes
// Mangled: ?InsertMenuItemW@SlideshowUserInterface@@AEAAXPEAUHMENU__@@II_N111@Z
// ==========================================================================
/* private: void __cdecl SlideshowUserInterface::InsertMenuItemW(struct HMENU__ * __ptr64,unsigned
   int,unsigned int,bool,bool,bool,bool) __ptr64 */

void __thiscall
SlideshowUserInterface::InsertMenuItemW
          (SlideshowUserInterface *this,HMENU__ *param_1,uint param_2,uint param_3,bool param_4,
          bool param_5,bool param_6,bool param_7)

{
  bool bVar1;
  int iVar2;
  CAtlStringMgr *pCVar3;
  wchar_t *pwVar4;
  undefined1 in_stack_ffffffffffffffd0;
  CSimpleStringT<unsigned_short,0> local_28 [16];
  _GUID local_18;
  
  pCVar3 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            (local_28,(IAtlStringMgr *)pCVar3);
  iVar2 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)local_28,param_2);
  if (iVar2 == 0) {
    pwVar4 = L"";
  }
  else {
    pwVar4 = (wchar_t *)ATL::CSimpleStringT<unsigned_short,0>::GetBuffer(local_28);
  }
  if (param_3 != 0xa02c) {
    bVar1 = false;
    if (*(int *)((longlong)&this->field_0xb8 + 4) == 0) {
      bVar1 = param_5;
    }
    param_5 = bVar1;
  }
  local_18.Data1 = 0;
  local_18.Data2 = 0;
  local_18.Data3 = 0;
  local_18.Data4[0] = '\0';
  local_18.Data4[1] = '\0';
  local_18.Data4[2] = '\0';
  local_18.Data4[3] = '\0';
  local_18.Data4[4] = '\0';
  local_18.Data4[5] = '\0';
  local_18.Data4[6] = '\0';
  local_18.Data4[7] = '\0';
  InsertMenuItemHelper
            (param_1,(ushort *)pwVar4,&local_18,param_3,param_4,param_5,param_6,
             (bool)in_stack_ffffffffffffffd0);
  ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer(local_28,-1);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_28);
  return;
}

// ==========================================================================
// SlideshowUserInterface::OnActivateApp
// Address: 180065390   Size: 76 bytes
// Mangled: ?OnActivateApp@SlideshowUserInterface@@UEAAJ_NK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::OnActivateApp(bool,unsigned long) __ptr64 */

long __thiscall
SlideshowUserInterface::OnActivateApp(SlideshowUserInterface *this,bool param_1,ulong param_2)

{
  longlong *plVar1;
  long lVar2;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    plVar1 = (longlong *)this->field_0xa8;
    if (plVar1 == (longlong *)0x0) {
      if (param_1) {
        (**(code **)(*(longlong *)this->field_0x60 + 0x58))();
      }
      lVar2 = 0;
    }
    else {
      lVar2 = (**(code **)(*plVar1 + 0xb0))(plVar1);
    }
  }
  return lVar2;
}

// ==========================================================================
// SlideshowUserInterface::OnActivateSettingsMenu
// Address: 1800653f0   Size: 34 bytes
// Mangled: ?OnActivateSettingsMenu@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::OnActivateSettingsMenu(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnActivateSettingsMenu(SlideshowUserInterface *this)

{
  HandleEvent((SlideshowUserInterface *)&this[-1].field_0xc8,
              ISlideshowCustomEventHandler::_vcall__168__flat______,0xffffffff);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::OnActivateThemesMenu
// Address: 180065420   Size: 34 bytes
// Mangled: ?OnActivateThemesMenu@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::OnActivateThemesMenu(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnActivateThemesMenu(SlideshowUserInterface *this)

{
  HandleEvent((SlideshowUserInterface *)&this[-1].field_0xc8,
              ISlideshowCustomEventHandler::_vcall__160__flat______,0xffffffff);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::OnCharKey
// Address: 180065450   Size: 36 bytes
// Mangled: ?OnCharKey@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::OnCharKey(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnCharKey(SlideshowUserInterface *this)

{
  HandleEvent((SlideshowUserInterface *)&this[-1].field_0xc8,
              ISlideshowCustomEventHandler::_vcall__152__flat______,0x1e);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::OnClose
// Address: 180065480   Size: 61 bytes
// Mangled: ?OnClose@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::OnClose(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnClose(SlideshowUserInterface *this)

{
  int iVar1;
  long lVar2;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)this->field_0x78 + 0x20))((longlong *)this->field_0x78,1);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// SlideshowUserInterface::OnContextMenu
// Address: 1800654d0   Size: 1492 bytes
// Mangled: ?OnContextMenu@SlideshowUserInterface@@UEAAJPEAUHWND__@@UtagPOINT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::OnContextMenu(struct HWND__ * __ptr64,struct
   tagPOINT) __ptr64 */

long __thiscall
SlideshowUserInterface::OnContextMenu(SlideshowUserInterface *this,HWND__ *param_1,tagPOINT param_2)

{
  undefined8 *this_00;
  tagPOINT pt;
  long lVar1;
  DWORD DVar2;
  BOOL BVar3;
  int iVar4;
  uint uVar5;
  HMENU pHVar6;
  CAtlStringMgr *pCVar7;
  HWND__ *hWnd;
  __uint64 _Var8;
  int iVar9;
  undefined1 auStackY_b8 [32];
  undefined1 in_stack_ffffffffffffff80;
  tagPOINT local_78;
  SlideshowUserInterface *local_70;
  tagPOINT local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_b8;
  if (*(char *)&this->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (this->field_0xa8 == 0) {
      local_70 = this;
      local_58 = param_2;
      (**(code **)(*(longlong *)this->field_0x60 + 0x50))();
      iVar9 = param_2.x;
      local_78 = param_2;
      if ((iVar9 == -1) && (local_58.y == -1)) {
        DVar2 = GetMessagePos();
        iVar9 = (int)(short)DVar2;
        local_78.y = (LONG)(short)(DVar2 >> 0x10);
        local_78.x = iVar9;
        iVar4 = local_78.y;
      }
      else {
        local_78.y = param_2.y;
        iVar4 = local_78.y;
      }
      pt = local_78;
      local_58.x = 0;
      local_58.y = 0;
      uStack_50._0_4_ = 0;
      uStack_50._4_4_ = 0;
      BVar3 = GetWindowRect(param_1,(LPRECT)&local_58);
      if ((BVar3 != 0) && (BVar3 = PtInRect((RECT *)&local_58,pt), BVar3 == 0)) {
        iVar9 = (local_58.x + (LONG)uStack_50) / 2;
        iVar4 = (uStack_50._4_4_ + local_58.y) / 2;
      }
      pHVar6 = CreatePopupMenu();
      local_58 = (tagPOINT)pHVar6;
      if (pHVar6 != (HMENU)0x0) {
        this_00 = &this[-1].field_0xc8;
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,3000,41000,false,
                        *(bool *)&this->field_0x80,false,(bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbb9,0xa029,false,
                        *(bool *)((longlong)&this->field_0x80 + 1),false,
                        (bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbba,0xa02a,false,
                        *(bool *)((longlong)&this->field_0x80 + 2),false,
                        (bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbbb,0xa02b,false,
                        *(bool *)((longlong)&this->field_0x80 + 3),false,
                        (bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbc7,0xa224,
                        *(bool *)((longlong)&this->field_0x80 + 4),true,true,
                        (bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbcc,0xa228,
                        *(bool *)((longlong)&this->field_0x80 + 5),true,false,
                        (bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbc8,0xa225,
                        *(int *)&this->field_0x88 == 0,true,true,(bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbc9,0xa226,
                        *(int *)&this->field_0x88 == 1,true,false,(bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbca,0xa227,
                        *(int *)&this->field_0x88 == 2,true,false,(bool)in_stack_ffffffffffffff80);
        _Var8 = 0xa02c;
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbbc,0xa02c,false,true,true,
                        (bool)in_stack_ffffffffffffff80);
        pCVar7 = Base::String::GetBaseStringManager();
        ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                  ((CSimpleStringT<unsigned_short,0> *)&local_78,(IAtlStringMgr *)pCVar7);
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_78,0xbbe);
        hWnd = UIBase::CreateTooltip(param_1,0x43,0x120,_Var8,(ushort *)local_78);
        this->field_0xb8 = hWnd;
        if (hWnd != (HWND__ *)0x0) {
          SendMessageW(hWnd,0x418,0,400);
        }
        *(undefined1 *)((longlong)&this->field_0x80 + 7) = 1;
        uVar5 = TrackPopupMenuEx(pHVar6,0x102,iVar9,iVar4,param_1,(LPTPMPARAMS)0x0);
        if (uVar5 != 0) {
          if (uVar5 < 0xa225) {
            if (uVar5 == 0xa224) {
              iVar9 = (**(code **)(*(longlong *)this->field_0x68 + 0x38))
                                ((longlong *)this->field_0x68,0x1f);
              if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
                Base::Throw(iVar9);
              }
            }
            else if (uVar5 == 41000) {
              iVar9 = (**(code **)(*(longlong *)this->field_0x68 + 0x38))
                                ((longlong *)this->field_0x68,0x1a);
              if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
                Base::Throw(iVar9);
              }
            }
            else if (uVar5 == 0xa029) {
              iVar9 = (**(code **)(*(longlong *)this->field_0x68 + 0x38))
                                ((longlong *)this->field_0x68,0x1b);
              if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
                Base::Throw(iVar9);
              }
            }
            else if (uVar5 == 0xa02a) {
              iVar9 = (**(code **)(*(longlong *)this->field_0x68 + 0x38))
                                ((longlong *)this->field_0x68,0x1c);
              if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
                Base::Throw(iVar9);
              }
            }
            else if (uVar5 == 0xa02b) {
              iVar9 = (**(code **)(*(longlong *)this->field_0x68 + 0x38))
                                ((longlong *)this->field_0x68,0x1d);
              if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
                Base::Throw(iVar9);
              }
            }
            else if ((uVar5 == 0xa02c) &&
                    (iVar9 = (**(code **)(*(longlong *)this->field_0x68 + 0x38))
                                       ((longlong *)this->field_0x68,0x1e), iVar9 < 0)) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(iVar9);
            }
          }
          else if (uVar5 == 0xa225) {
            iVar9 = (**(code **)(*(longlong *)this->field_0x68 + 0x38))
                              ((longlong *)this->field_0x68,0x23);
            if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(iVar9);
            }
          }
          else if (uVar5 == 0xa226) {
            iVar9 = (**(code **)(*(longlong *)this->field_0x68 + 0x38))
                              ((longlong *)this->field_0x68,0x24);
            if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(iVar9);
            }
          }
          else if (uVar5 == 0xa227) {
            iVar9 = (**(code **)(*(longlong *)this->field_0x68 + 0x38))
                              ((longlong *)this->field_0x68,0x25);
            if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
              Base::Throw(iVar9);
            }
          }
          else if ((uVar5 == 0xa228) &&
                  (iVar9 = (**(code **)(*(longlong *)this->field_0x68 + 0x38))
                                     ((longlong *)this->field_0x68,0x26), iVar9 < 0)) {
                    /* WARNING: Subroutine does not return */
            Base::Throw(iVar9);
          }
        }
        CleanUpContextMenuAndToolTip((SlideshowUserInterface *)this_00,pHVar6);
        InvalidateRect(param_1,(RECT *)0x0,0);
        UpdateWindow(param_1);
        Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_78);
      }
      (**(code **)(*(longlong *)this->field_0x60 + 0x58))();
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnDisplayStateChange
// Address: 180065af0   Size: 21 bytes
// Mangled: ?OnDisplayStateChange@SlideshowUserInterface@@UEAAJW4EnumDisplayState@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::OnDisplayStateChange(enum EnumDisplayState)
   __ptr64 */

long __thiscall
SlideshowUserInterface::OnDisplayStateChange(SlideshowUserInterface *this,EnumDisplayState param_1)

{
  if (*(char *)&this->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  *(EnumDisplayState *)((longlong)&this->field_0x98 + 4) = param_1;
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::OnDownArrow
// Address: 180065b10   Size: 36 bytes
// Mangled: ?OnDownArrow@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::OnDownArrow(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnDownArrow(SlideshowUserInterface *this)

{
  HandleEvent((SlideshowUserInterface *)&this[-1].field_0xc8,
              IZoomableEventSink::_vcall__56__flat______,0x1c);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::OnLButtonDown
// Address: 180065b40   Size: 69 bytes
// Mangled: ?OnLButtonDown@SlideshowUserInterface@@UEAAJUtagPOINT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::OnLButtonDown(struct tagPOINT) __ptr64 */

long __thiscall SlideshowUserInterface::OnLButtonDown(SlideshowUserInterface *this,tagPOINT param_1)

{
  longlong *plVar1;
  long lVar2;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    plVar1 = (longlong *)this->field_0xa8;
    if (plVar1 == (longlong *)0x0) {
      (**(code **)(*(longlong *)this->field_0x60 + 0x50))();
      lVar2 = 0;
    }
    else {
      lVar2 = (**(code **)(*plVar1 + 0x68))(plVar1);
    }
  }
  return lVar2;
}

// ==========================================================================
// SlideshowUserInterface::OnLButtonUp
// Address: 180065b90   Size: 114 bytes
// Mangled: ?OnLButtonUp@SlideshowUserInterface@@UEAAJUtagPOINT@@PEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::OnLButtonUp(struct tagPOINT,bool * __ptr64)
   __ptr64 */

long __thiscall
SlideshowUserInterface::OnLButtonUp(SlideshowUserInterface *this,tagPOINT param_1,bool *param_2)

{
  long lVar1;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = false;
    if (this->field_0xa8 == 0) {
      if (*(char *)((longlong)&this->field_0x80 + 7) == '\0') {
        DoCommandIfActive((SlideshowUserInterface *)&this[-1].field_0xc8,0x1c);
      }
      else {
        *(undefined1 *)((longlong)&this->field_0x80 + 7) = 0;
      }
      (**(code **)(*(longlong *)this->field_0x60 + 0x58))();
      lVar1 = 0;
    }
    else {
      *param_2 = true;
      lVar1 = (**(code **)(*(longlong *)this->field_0xa8 + 0x70))();
    }
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnLeftArrow
// Address: 180065c10   Size: 36 bytes
// Mangled: ?OnLeftArrow@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::OnLeftArrow(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnLeftArrow(SlideshowUserInterface *this)

{
  HandleEvent((SlideshowUserInterface *)&this[-1].field_0xc8,
              IZoomableEventSink::_vcall__32__flat______,0x1d);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::OnMenuSelect
// Address: 180065dd0   Size: 283 bytes
// Mangled: ?OnMenuSelect@SlideshowUserInterface@@UEAAJIIPEAUHMENU__@@PEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::OnMenuSelect(unsigned int,unsigned
   int,struct HMENU__ * __ptr64,struct HWND__ * __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::OnMenuSelect
          (SlideshowUserInterface *this,uint param_1,uint param_2,HMENU__ *param_3,HWND__ *param_4)

{
  BOOL BVar1;
  long lVar2;
  undefined4 in_register_00000084;
  __uint64 _Var3;
  tagPOINT local_res8;
  tagPOINT local_28 [4];
  
  if ((*(char *)&this->field_0x20 == '\0') || (this->field_0xa8 != 0)) {
    lVar2 = -0x7fffbffb;
  }
  else {
    if ((HWND__ *)this->field_0xb8 != (HWND__ *)0x0) {
      UIBase::TrackActivate
                (param_4,(HWND__ *)this->field_0xb8,CONCAT44(in_register_00000084,param_2),false);
      if ((param_1 - 0xa02d < 500) && ((param_2 & 2) != 0)) {
        local_28[0].x = 0;
        local_28[0].y = 0;
        GetCursorPos(local_28);
        BVar1 = ScreenToClient(param_4,local_28);
        if (BVar1 == 0) {
          local_res8.x = 400;
          local_res8.y = 400;
        }
        else {
          local_res8 = local_28[0];
        }
        _Var3 = 0;
        SendMessageW((HWND)this->field_0xb8,0x412,0,
                     (longlong)CONCAT22((undefined2)local_res8.y,(undefined2)local_res8.x));
        UIBase::TrackActivate(param_4,(HWND__ *)this->field_0xb8,_Var3,true);
      }
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// SlideshowUserInterface::OnMouseMove
// Address: 180065f00   Size: 50 bytes
// Mangled: ?OnMouseMove@SlideshowUserInterface@@UEAAJUtagPOINT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::OnMouseMove(struct tagPOINT) __ptr64 */

long __thiscall SlideshowUserInterface::OnMouseMove(SlideshowUserInterface *this,tagPOINT param_1)

{
  long lVar1;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if ((longlong *)this->field_0xa8 == (longlong *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)this->field_0xa8 + 0x78))();
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::OnPageDown
// Address: 180065f40   Size: 36 bytes
// Mangled: ?OnPageDown@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::OnPageDown(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnPageDown(SlideshowUserInterface *this)

{
  HandleEvent((SlideshowUserInterface *)&this[-1].field_0xc8,
              ISlideshowCustomEventHandler::_vcall__72__flat______,0x1c);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::OnPageUp
// Address: 180065f70   Size: 36 bytes
// Mangled: ?OnPageUp@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::OnPageUp(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnPageUp(SlideshowUserInterface *this)

{
  HandleEvent((SlideshowUserInterface *)&this[-1].field_0xc8,
              ISlideshowCustomEventHandler::_vcall__64__flat______,0x1d);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::OnPlayOrPause
// Address: 180065fa0   Size: 129 bytes
// Mangled: ?OnPlayOrPause@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::OnPlayOrPause(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnPlayOrPause(SlideshowUserInterface *this)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  if (*(char *)&this->field_0x20 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    plVar1 = (longlong *)this->field_0xa8;
    if (plVar1 == (longlong *)0x0) {
      plVar1 = (longlong *)this->field_0x68;
      if (*(char *)&this->field_0x80 == '\0') {
        iVar3 = (**(code **)(*plVar1 + 0x38))(plVar1,0x1b);
        iVar2 = 0;
        if (iVar3 < 0) {
          iVar2 = iVar3;
        }
        return iVar2;
      }
      iVar2 = (**(code **)(*plVar1 + 0x38))(plVar1,0x1a);
    }
    else {
      if (*(char *)&this->field_0x80 == '\0') {
        pcVar4 = *(code **)(*plVar1 + 0x88);
      }
      else {
        pcVar4 = *(code **)(*plVar1 + 0x80);
      }
      iVar2 = (*pcVar4)(plVar1);
    }
    if (-1 < iVar2) {
      iVar2 = 0;
    }
  }
  return iVar2;
}

// ==========================================================================
// SlideshowUserInterface::OnQuitKey
// Address: 180066030   Size: 36 bytes
// Mangled: ?OnQuitKey@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::OnQuitKey(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnQuitKey(SlideshowUserInterface *this)

{
  HandleEvent((SlideshowUserInterface *)&this[-1].field_0xc8,
              ISlideshowCustomEventHandler::_vcall__144__flat______,0x1e);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::OnReturn
// Address: 180066060   Size: 68 bytes
// Mangled: ?OnReturn@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::OnReturn(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnReturn(SlideshowUserInterface *this)

{
  longlong *plVar1;
  long lVar2;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    plVar1 = (longlong *)this->field_0xa8;
    if (plVar1 == (longlong *)0x0) {
      (**(code **)(*(longlong *)this->pad_0x0 + 0xb0))();
      lVar2 = 0;
    }
    else {
      lVar2 = (**(code **)(*plVar1 + 0x50))(plVar1);
    }
  }
  return lVar2;
}

// ==========================================================================
// SlideshowUserInterface::OnRightArrow
// Address: 1800660b0   Size: 36 bytes
// Mangled: ?OnRightArrow@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::OnRightArrow(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnRightArrow(SlideshowUserInterface *this)

{
  HandleEvent((SlideshowUserInterface *)&this[-1].field_0xc8,
              ISlideshowCustomEventHandler::_vcall__40__flat______,0x1c);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::OnShiftTab
// Address: 1800660e0   Size: 34 bytes
// Mangled: ?OnShiftTab@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::OnShiftTab(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnShiftTab(SlideshowUserInterface *this)

{
  HandleEvent((SlideshowUserInterface *)&this[-1].field_0xc8,IAccessible::_vcall__96__flat______,
              0xffffffff);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::OnTab
// Address: 180066110   Size: 34 bytes
// Mangled: ?OnTab@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::OnTab(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnTab(SlideshowUserInterface *this)

{
  HandleEvent((SlideshowUserInterface *)&this[-1].field_0xc8,
              ISlideshowCustomEventHandler::_vcall__88__flat______,0xffffffff);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::OnUpArrow
// Address: 180066300   Size: 36 bytes
// Mangled: ?OnUpArrow@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::OnUpArrow(void) __ptr64 */

long __thiscall SlideshowUserInterface::OnUpArrow(SlideshowUserInterface *this)

{
  HandleEvent((SlideshowUserInterface *)&this[-1].field_0xc8,
              ISlideshowCustomEventHandler::_vcall__48__flat______,0x1d);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::SetCallback
// Address: 180066d20   Size: 82 bytes
// Mangled: ?SetCallback@SlideshowUserInterface@@UEAAJPEAUIModularWindow@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::SetCallback(struct IModularWindow * __ptr64)
   __ptr64 */

long __thiscall
SlideshowUserInterface::SetCallback(SlideshowUserInterface *this,IModularWindow *param_1)

{
  int iVar1;
  
  if (param_1 == (IModularWindow *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x50))
                    (param_1,-(ulonglong)(this != (SlideshowUserInterface *)&DAT_00000030) &
                             (ulonglong)this);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::SetCustomAccessibleHandler
// Address: 180066d90   Size: 61 bytes
// Mangled: ?SetCustomAccessibleHandler@SlideshowUserInterface@@UEAAJPEAVISlideshowCustomAccessibleHandler@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::SetCustomAccessibleHandler(class
   ISlideshowCustomAccessibleHandler * __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::SetCustomAccessibleHandler
          (SlideshowUserInterface *this,ISlideshowCustomAccessibleHandler *param_1)

{
  long lVar1;
  
  if (*(char *)&this->field_0x38 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    this->field_0xb8 = param_1;
    if (param_1 != (ISlideshowCustomAccessibleHandler *)0x0) {
      (**(code **)(*(longlong *)param_1 + 0x18))(param_1,this->field_0xd8);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::SetCustomEventHandler
// Address: 180066de0   Size: 22 bytes
// Mangled: ?SetCustomEventHandler@SlideshowUserInterface@@UEAAJPEAVISlideshowCustomEventHandler@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::SetCustomEventHandler(class
   ISlideshowCustomEventHandler * __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::SetCustomEventHandler
          (SlideshowUserInterface *this,ISlideshowCustomEventHandler *param_1)

{
  if (*(char *)&this->field_0x38 == '\0') {
    return -0x7fffbffb;
  }
  this->field_0xc0 = param_1;
  return 0;
}

// ==========================================================================
// SlideshowUserInterface::SetCustomStateHandler
// Address: 180066e00   Size: 143 bytes
// Mangled: ?SetCustomStateHandler@SlideshowUserInterface@@UEAAJPEAVISlideshowCustomStateHandler@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::SetCustomStateHandler(class
   ISlideshowCustomStateHandler * __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface::SetCustomStateHandler
          (SlideshowUserInterface *this,ISlideshowCustomStateHandler *param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&this->field_0x38 == '\0') {
    iVar1 = -0x7fffbffb;
  }
  else {
    this->field_0xc8 = param_1;
    if (param_1 == (ISlideshowCustomStateHandler *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (**(code **)(*(longlong *)param_1 + 0x40))
                        (param_1,*(undefined1 *)((longlong)&this->field_0x98 + 5));
      if ((-1 < iVar1) &&
         (iVar1 = (**(code **)(*(longlong *)this->field_0xc8 + 0x38))
                            ((longlong *)this->field_0xc8,
                             *(undefined1 *)((longlong)&this->field_0x98 + 4)), -1 < iVar1)) {
        iVar2 = (**(code **)(*(longlong *)this->field_0xc8 + 0x48))
                          ((longlong *)this->field_0xc8,*(undefined4 *)&this->field_0xa0);
        iVar1 = 0;
        if (iVar2 < 0) {
          iVar1 = iVar2;
        }
      }
    }
  }
  return iVar1;
}

// ==========================================================================
// SlideshowUserInterface::SetLoop
// Address: 180066ea0   Size: 74 bytes
// Mangled: ?SetLoop@SlideshowUserInterface@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::SetLoop(bool) __ptr64 */

long __thiscall SlideshowUserInterface::SetLoop(SlideshowUserInterface *this,bool param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)&this->field_0x28 == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    *(bool *)((longlong)&this->field_0x88 + 5) = param_1;
    plVar1 = (longlong *)this->field_0xb8;
    if (plVar1 == (longlong *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar2 = (**(code **)(*plVar1 + 0x40))
                        (plVar1,CONCAT71((int7)((ulonglong)*plVar1 >> 8),param_1));
      iVar3 = 0;
      if (iVar2 < 0) {
        iVar3 = iVar2;
      }
    }
  }
  return iVar3;
}

// ==========================================================================
// SlideshowUserInterface::SetShuffle
// Address: 180066f00   Size: 74 bytes
// Mangled: ?SetShuffle@SlideshowUserInterface@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::SetShuffle(bool) __ptr64 */

long __thiscall SlideshowUserInterface::SetShuffle(SlideshowUserInterface *this,bool param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)&this->field_0x28 == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    *(bool *)((longlong)&this->field_0x88 + 4) = param_1;
    plVar1 = (longlong *)this->field_0xb8;
    if (plVar1 == (longlong *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar2 = (**(code **)(*plVar1 + 0x38))
                        (plVar1,CONCAT71((int7)((ulonglong)*plVar1 >> 8),param_1));
      iVar3 = 0;
      if (iVar2 < 0) {
        iVar3 = iVar2;
      }
    }
  }
  return iVar3;
}

// ==========================================================================
// SlideshowUserInterface::SetSpeed
// Address: 180066f60   Size: 74 bytes
// Mangled: ?SetSpeed@SlideshowUserInterface@@UEAAJW4EnumSlideshowSpeed@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::SetSpeed(enum EnumSlideshowSpeed) __ptr64 */

long __thiscall
SlideshowUserInterface::SetSpeed(SlideshowUserInterface *this,EnumSlideshowSpeed param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)&this->field_0x28 == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    *(EnumSlideshowSpeed *)&this->field_0x90 = param_1;
    plVar1 = (longlong *)this->field_0xb8;
    if (plVar1 == (longlong *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar2 = (**(code **)(*plVar1 + 0x48))(plVar1,param_1);
      iVar3 = 0;
      if (iVar2 < 0) {
        iVar3 = iVar2;
      }
    }
  }
  return iVar3;
}

// ==========================================================================
// SlideshowUserInterface::Show
// Address: 180066fc0   Size: 108 bytes
// Mangled: ?Show@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Show(void) __ptr64 */

long __thiscall SlideshowUserInterface::Show(SlideshowUserInterface *this)

{
  int iVar1;
  longlong *local_res8 [4];
  
  if (*(char *)&this->field_0x40 == '\0') {
    return -0x7fffbffb;
  }
  if ((IUnknown *)this->field_0x80 == (IUnknown *)0x0) {
LAB_180067024:
    iVar1 = 0;
  }
  else {
    ATL::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
    ::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
              ((CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
                *)local_res8,(IUnknown *)this->field_0x80);
    if (local_res8[0] == (longlong *)0x0) {
      iVar1 = -0x7fffbffe;
    }
    else {
      iVar1 = (**(code **)(*local_res8[0] + 0x30))();
      if (-1 < iVar1) {
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)local_res8);
        goto LAB_180067024;
      }
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res8);
  }
  return iVar1;
}

// ==========================================================================
// SlideshowUserInterface::ShowBackground
// Address: 180067040   Size: 108 bytes
// Mangled: ?ShowBackground@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::ShowBackground(void) __ptr64 */

long __thiscall SlideshowUserInterface::ShowBackground(SlideshowUserInterface *this)

{
  int iVar1;
  longlong *local_res8 [4];
  
  if (*(char *)&this->field_0x40 == '\0') {
    return -0x7fffbffb;
  }
  if ((IUnknown *)this->field_0x80 == (IUnknown *)0x0) {
LAB_1800670a4:
    iVar1 = 0;
  }
  else {
    ATL::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
    ::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
              ((CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
                *)local_res8,(IUnknown *)this->field_0x80);
    if (local_res8[0] == (longlong *)0x0) {
      iVar1 = -0x7fffbffe;
    }
    else {
      iVar1 = (**(code **)(*local_res8[0] + 0x20))();
      if (-1 < iVar1) {
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)local_res8);
        goto LAB_1800670a4;
      }
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res8);
  }
  return iVar1;
}

// ==========================================================================
// SlideshowUserInterface::Start
// Address: 1800671d0   Size: 94 bytes
// Mangled: ?Start@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface::Start(void) __ptr64 */

long __thiscall SlideshowUserInterface::Start(SlideshowUserInterface *this)

{
  long lVar1;
  longlong *local_res8 [4];
  
  if (*(char *)&this->field_0x40 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if ((IUnknown *)this->field_0x80 == (IUnknown *)0x0) {
    lVar1 = 0;
  }
  else {
    ATL::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
    ::
    CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
              ((CComQIPtr<IEaselFrameInternal,&struct___s_GUID_const__GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3>
                *)local_res8,(IUnknown *)this->field_0x80);
    if (local_res8[0] == (longlong *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      lVar1 = (**(code **)(*local_res8[0] + 0x18))();
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res8);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface::Terminate
// Address: 180067240   Size: 51 bytes
// Mangled: ?Terminate@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface::Terminate(void) __ptr64 */

long __thiscall SlideshowUserInterface::Terminate(SlideshowUserInterface *this)

{
  long lVar1;
  
  if (*(char *)&this->field_0x40 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (this->field_0x80 != 0) {
      ATL::AtlComPtrAssign((IUnknown **)&this->field_0x80,(IUnknown *)0x0);
    }
    *(undefined1 *)&this->field_0x40 = 0;
    lVar1 = 0;
  }
  return lVar1;
}

