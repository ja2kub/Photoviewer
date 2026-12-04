// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SlideshowUserInterface
#include "../types.h"

// ==========================================================================
// SlideshowUserInterface__SlideshowUserInterface
// Address: 1800384bc   Size: 216 bytes
// Mangled: ??0SlideshowUserInterface@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SlideshowUserInterface__SlideshowUserInterface(void) __ptr64 */

SlideshowUserInterface * __thiscall
SlideshowUserInterface__SlideshowUserInterface(SlideshowUserInterface *self)

{
  *(undefined ***)self->pad_0x0 = &IUserInterfaceCommon___vftable_;
  self->field_0x8 = &IDisplayControlEventSink___vftable_;
  self->field_0x10 = &IDisplayControlEventSink___vftable_;
  self->field_0x18 = &IEaselPhodeoExternalTriggers___vftable_;
  self->field_0x20 = &ISlideshowFrameController___vftable_;
  self->field_0x28 = &IImagePhodeo___vftable_;
  self->field_0x30 = &IDisplayControlEventSink___vftable_;
  *(undefined1 *)&self->field_0x40 = 0;
  self->field_0x38 = &PhotoDocument___vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)&self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  *(undefined1 *)&self->field_0x78 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  *(undefined4 *)&self->field_0xa0 = 0;
  *(undefined8 *)((longlong)&self->field_0xa0 + 4) = 0;
  *(undefined4 *)((longlong)&self->field_0xb8 + 4) = 0;
  self->field_0xc0 = 0;
  *(undefined8 *)((longlong)&self->field_0xa8 + 4) = 0;
  *(undefined8 *)(self->pad_0xb0 + 4) = 0;
  self->field_0xc8 = 0;
  self->field_0xd0 = 0;
  self->field_0xd8 = 0;
  self->field_0xe0 = 0;
  return self;
}

// ==========================================================================
// SlideshowUserInterface__dtor_SlideshowUserInterface
// Address: 180062d04   Size: 55 bytes
// Mangled: ??1SlideshowUserInterface@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SlideshowUserInterface__dtor_SlideshowUserInterface(void) __ptr64 */

void __thiscall SlideshowUserInterface__dtor_SlideshowUserInterface(SlideshowUserInterface *self)

{
  self->field_0xc8 = 0;
  self->field_0xd0 = 0;
  self->field_0xc0 = 0;
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x80);
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x48);
  return;
}

// ==========================================================================
// SlideshowUserInterface__Accessible_GetChildCount
// Address: 180063000   Size: 40 bytes
// Mangled: ?Accessible_GetChildCount@SlideshowUserInterface@@UEAAJPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Accessible_GetChildCount(unsigned long *
   __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__Accessible_GetChildCount(SlideshowUserInterface *self,ulong *param_1)

{
  long lVar1;
  
  if ((longlong *)self->field_0x98 == (longlong *)0x0) {
    *param_1 = 0;
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x20))((void *)(self->field_0x98));
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__Accessible_GetChildLocation
// Address: 180063040   Size: 40 bytes
// Mangled: ?Accessible_GetChildLocation@SlideshowUserInterface@@UEAAJKAEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Accessible_GetChildLocation(unsigned
   long,struct tagRECT & __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__Accessible_GetChildLocation
          (SlideshowUserInterface *self,ulong param_1,tagRECT *param_2)

{
  long lVar1;
  
  if ((longlong *)self->field_0x98 == (longlong *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x70))((void *)(self->field_0x98));
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__Accessible_GetChildName
// Address: 180063070   Size: 40 bytes
// Mangled: ?Accessible_GetChildName@SlideshowUserInterface@@UEAAJKAEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Accessible_GetChildName(unsigned
   long,unsigned short * __ptr64 & __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__Accessible_GetChildName
          (SlideshowUserInterface *self,ulong param_1,ushort **param_2)

{
  long lVar1;
  
  if ((longlong *)self->field_0x98 == (longlong *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x60))((void *)(self->field_0x98));
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__Accessible_GetChildRole
// Address: 1800630a0   Size: 40 bytes
// Mangled: ?Accessible_GetChildRole@SlideshowUserInterface@@UEAAJKPEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Accessible_GetChildRole(unsigned long,long *
   __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__Accessible_GetChildRole
          (SlideshowUserInterface *self,ulong param_1,long *param_2)

{
  long lVar1;
  
  if ((longlong *)self->field_0x98 == (longlong *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x40))((void *)(self->field_0x98));
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__Accessible_GetChildState
// Address: 1800630d0   Size: 40 bytes
// Mangled: ?Accessible_GetChildState@SlideshowUserInterface@@UEAAJKPEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Accessible_GetChildState(unsigned long,long
   * __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__Accessible_GetChildState
          (SlideshowUserInterface *self,ulong param_1,long *param_2)

{
  long lVar1;
  
  if ((longlong *)self->field_0x98 == (longlong *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x50))((void *)(self->field_0x98));
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__Accessible_GetFocus
// Address: 180063100   Size: 45 bytes
// Mangled: ?Accessible_GetFocus@SlideshowUserInterface@@UEAAJAEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Accessible_GetFocus(struct tagVARIANT &
   __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__Accessible_GetFocus(SlideshowUserInterface *self,tagVARIANT *param_1)

{
  long lVar1;
  
  if ((longlong *)self->field_0x98 == (longlong *)0x0) {
    (param_1->n1).n2.vt = 0;
    lVar1 = 1;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x28))((void *)(self->field_0x98));
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__Accessible_GetLocation
// Address: 180063190   Size: 40 bytes
// Mangled: ?Accessible_GetLocation@SlideshowUserInterface@@UEAAJAEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Accessible_GetLocation(struct tagRECT &
   __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__Accessible_GetLocation(SlideshowUserInterface *self,tagRECT *param_1)

{
  long lVar1;
  
  if ((longlong *)self->field_0x98 == (longlong *)0x0) {
    lVar1 = -0x7ffdfffd;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x68))((void *)(self->field_0x98));
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__Accessible_GetName
// Address: 1800631c0   Size: 40 bytes
// Mangled: ?Accessible_GetName@SlideshowUserInterface@@UEAAJAEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Accessible_GetName(unsigned short * __ptr64
   & __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__Accessible_GetName(SlideshowUserInterface *self,ushort **param_1)

{
  long lVar1;
  
  if ((longlong *)self->field_0x98 == (longlong *)0x0) {
    lVar1 = 1;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x58))((void *)(self->field_0x98));
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__Accessible_GetRole
// Address: 1800632a0   Size: 43 bytes
// Mangled: ?Accessible_GetRole@SlideshowUserInterface@@UEAAJPEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Accessible_GetRole(long * __ptr64) __ptr64
    */

long __thiscall
SlideshowUserInterface__Accessible_GetRole(SlideshowUserInterface *self,long *param_1)

{
  long lVar1;
  
  if ((longlong *)self->field_0x98 == (longlong *)0x0) {
    *param_1 = 10;
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x38))((void *)(self->field_0x98));
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__Accessible_GetState
// Address: 1800632e0   Size: 43 bytes
// Mangled: ?Accessible_GetState@SlideshowUserInterface@@UEAAJPEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Accessible_GetState(long * __ptr64) __ptr64
    */

long __thiscall
SlideshowUserInterface__Accessible_GetState(SlideshowUserInterface *self,long *param_1)

{
  long lVar1;
  
  if ((longlong *)self->field_0x98 == (longlong *)0x0) {
    *param_1 = 1;
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x48))((void *)(self->field_0x98));
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__Accessible_HitTest
// Address: 180063320   Size: 40 bytes
// Mangled: ?Accessible_HitTest@SlideshowUserInterface@@UEAAJJJAEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Accessible_HitTest(long,long,struct
   tagVARIANT & __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__Accessible_HitTest
          (SlideshowUserInterface *self,long param_1,long param_2,tagVARIANT *param_3)

{
  long lVar1;
  
  if ((longlong *)self->field_0x98 == (longlong *)0x0) {
    lVar1 = -0x7ffdfffd;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x30))((void *)(self->field_0x98));
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__Accessible_SetNotifyHwnd
// Address: 180063450   Size: 44 bytes
// Mangled: ?Accessible_SetNotifyHwnd@SlideshowUserInterface@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Accessible_SetNotifyHwnd(struct HWND__ *
   __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__Accessible_SetNotifyHwnd(SlideshowUserInterface *self,HWND__ *param_1)

{
  long lVar1;
  
  self->field_0xb8 = param_1;
  if ((longlong *)self->field_0x98 == (longlong *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x18))((void *)(self->field_0x98));
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__CleanUpContextMenuAndToolTip
// Address: 1800636f8   Size: 82 bytes
// Mangled: ?CleanUpContextMenuAndToolTip@SlideshowUserInterface@@AEAAXPEAUHMENU__@@@Z
// ==========================================================================
/* private: void __cdecl SlideshowUserInterface__CleanUpContextMenuAndToolTip(struct HMENU__ *
   __ptr64) __ptr64 */

void __thiscall
SlideshowUserInterface__CleanUpContextMenuAndToolTip(SlideshowUserInterface *self,HMENU__ *param_1)

{
  CleanUpMenuHelper(param_1);
  DestroyMenu(param_1);
  if ((HWND)self->field_0xd8 != (HWND)0x0) {
    DestroyWindow((HWND)self->field_0xd8);
    self->field_0xd8 = 0;
  }
  return;
}

// ==========================================================================
// SlideshowUserInterface__DoCommandIfActive
// Address: 180063ebc   Size: 70 bytes
// Mangled: ?DoCommandIfActive@SlideshowUserInterface@@AEAAXW4ModularWindowCommand@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowUserInterface__DoCommandIfActive(enum ModularWindowCommand)
   __ptr64 */

void __thiscall
SlideshowUserInterface__DoCommandIfActive(SlideshowUserInterface *self,ModularWindowCommand param_1)

{
  longlong *plVar1;
  int iVar2;
  
  if (*(int *)((longlong)&self->field_0xb8 + 4) == 0) {
    plVar1 = (longlong *)self->field_0x88;
    if (plVar1 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ffbfff9);
    }
    iVar2 = (**(code **)(*plVar1 + 0x38))(plVar1,param_1,0);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
  }
  return;
}

// ==========================================================================
// SlideshowUserInterface__EnableCommand
// Address: 180063f20   Size: 175 bytes
// Mangled: ?EnableCommand@SlideshowUserInterface@@UEAAJW4ModularWindowCommand@@_NPEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__EnableCommand(enum
   ModularWindowCommand,bool,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__EnableCommand
          (SlideshowUserInterface *self,ModularWindowCommand param_1,bool param_2,
          tagVARIANT *param_3)

{
  short sVar1;
  long lVar2;
  code *pcVar3;
  bool bVar4;
  
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  if (param_3 == (tagVARIANT *)0x0) {
    return -0x7ff8ffa9;
  }
  if (*(char *)((longlong)&self->field_0x70 + 5) == '\0') {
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
      pcVar3 = *(code **)(self[-1].field_0xb8 + 0x50);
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
  pcVar3 = *(code **)(self[-1].field_0xb8 + 0x58);
LAB_180063f93:
  lVar2 = (((code *)pcVar3))(&self[-1].field_0xb8,bVar4);
  return lVar2;
}

// ==========================================================================
// SlideshowUserInterface__EnableNext
// Address: 180063fe0   Size: 72 bytes
// Mangled: ?EnableNext@SlideshowUserInterface@@UEAAJW4EStateOfControl@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__EnableNext(enum EStateOfControl) __ptr64 */

long __thiscall
SlideshowUserInterface__EnableNext(SlideshowUserInterface *self,EStateOfControl param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&self->field_0x40 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    *(bool *)((longlong)&self->field_0xa0 + 2) = param_1 == 0;
    if ((longlong *)self->field_0xd0 == (longlong *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar1 = (**(code **)(*(longlong *)self->field_0xd0 + 0x28))((void *)(self->field_0xd0));
      iVar2 = 0;
      if (iVar1 < 0) {
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}

// ==========================================================================
// SlideshowUserInterface__EnablePause
// Address: 180064030   Size: 72 bytes
// Mangled: ?EnablePause@SlideshowUserInterface@@UEAAJW4EStateOfControl@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__EnablePause(enum EStateOfControl) __ptr64 */

long __thiscall
SlideshowUserInterface__EnablePause(SlideshowUserInterface *self,EStateOfControl param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&self->field_0x30 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    *(bool *)((longlong)&self->field_0x90 + 1) = param_1 == 0;
    if ((longlong *)self->field_0xc0 == (longlong *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar1 = (**(code **)(*(longlong *)self->field_0xc0 + 0x20))((void *)(self->field_0xc0));
      iVar2 = 0;
      if (iVar1 < 0) {
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}

// ==========================================================================
// SlideshowUserInterface__EnablePlay
// Address: 180064080   Size: 72 bytes
// Mangled: ?EnablePlay@SlideshowUserInterface@@UEAAJW4EStateOfControl@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__EnablePlay(enum EStateOfControl) __ptr64 */

long __thiscall
SlideshowUserInterface__EnablePlay(SlideshowUserInterface *self,EStateOfControl param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&self->field_0x30 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    *(bool *)&self->field_0x90 = param_1 == 0;
    if ((longlong *)self->field_0xc0 == (longlong *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar1 = (**(code **)(*(longlong *)self->field_0xc0 + 0x18))((void *)(self->field_0xc0));
      iVar2 = 0;
      if (iVar1 < 0) {
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}

// ==========================================================================
// SlideshowUserInterface__EnablePrevious
// Address: 1800640d0   Size: 72 bytes
// Mangled: ?EnablePrevious@SlideshowUserInterface@@UEAAJW4EStateOfControl@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__EnablePrevious(enum EStateOfControl) __ptr64
    */

long __thiscall
SlideshowUserInterface__EnablePrevious(SlideshowUserInterface *self,EStateOfControl param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&self->field_0x40 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    *(bool *)((longlong)&self->field_0xa0 + 3) = param_1 == 0;
    if ((longlong *)self->field_0xd0 == (longlong *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar1 = (**(code **)(*(longlong *)self->field_0xd0 + 0x30))((void *)(self->field_0xd0));
      iVar2 = 0;
      if (iVar1 < 0) {
        iVar2 = iVar1;
      }
    }
  }
  return iVar2;
}

// ==========================================================================
// SlideshowUserInterface__GetPauseState
// Address: 180064500   Size: 27 bytes
// Mangled: ?GetPauseState@SlideshowUserInterface@@UEAAJPEAW4EStateOfControl@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__GetPauseState(enum EStateOfControl *
   __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__GetPauseState(SlideshowUserInterface *self,EStateOfControl *param_1)

{
  if (*(char *)&self->field_0x30 == '\0') {
    return -0x7fffbffb;
  }
  *param_1 = (uint)(*(char *)((longlong)&self->field_0x90 + 1) == '\0');
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__GetPlayState
// Address: 180064530   Size: 27 bytes
// Mangled: ?GetPlayState@SlideshowUserInterface@@UEAAJPEAW4EStateOfControl@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__GetPlayState(enum EStateOfControl * __ptr64)
   __ptr64 */

long __thiscall
SlideshowUserInterface__GetPlayState(SlideshowUserInterface *self,EStateOfControl *param_1)

{
  if (*(char *)&self->field_0x30 == '\0') {
    return -0x7fffbffb;
  }
  *param_1 = (uint)(*(char *)&self->field_0x90 == '\0');
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__GetWindow
// Address: 1800649c0   Size: 63 bytes
// Mangled: ?GetWindow@SlideshowUserInterface@@UEAAJPEAPEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__GetWindow(struct IUnknown * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall SlideshowUserInterface__GetWindow(SlideshowUserInterface *self,IUnknown **param_1)

{
  IUnknown *This;
  
  if (*(char *)&self->field_0x40 != '\0') {
    if (param_1 == (IUnknown **)0x0) {
      return -0x7fffbffd;
    }
    This = (IUnknown *)self->field_0x80;
    if (This != (IUnknown *)0x0) {
      *param_1 = This;
      (*This->lpVtbl->AddRef)(This);
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// SlideshowUserInterface__HandleEvent
// Address: 180064a20   Size: 77 bytes
// Mangled: ?HandleEvent@SlideshowUserInterface@@AEAAXP8ISlideshowCustomEventHandler@@EAAJXZW4ModularWindowCommand@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowUserInterface__HandleEvent(long (__cdecl
   ISlideshowCustomEventHandler::*)(void) __ptr64,enum ModularWindowCommand) __ptr64 */

void __thiscall
SlideshowUserInterface__HandleEvent
          (SlideshowUserInterface *self,_func_long *param_1,ModularWindowCommand param_2)

{
  long lVar1;
  
  if (*(char *)&self->field_0x40 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (self->field_0xc8 == 0) {
    if (param_2 != 0xffffffff) {
      DoCommandIfActive(self,param_2);
    }
  }
  else {
    (((code *)param_1))(self->field_0xc8);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar1);
    }
  }
  return;
}

// ==========================================================================
// SlideshowUserInterface__HideBackground
// Address: 180064a80   Size: 108 bytes
// Mangled: ?HideBackground@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__HideBackground(void) __ptr64 */

long __thiscall SlideshowUserInterface__HideBackground(SlideshowUserInterface *self)

{
  int iVar1;
  longlong *local_res8 [4];
  
  if (*(char *)&self->field_0x40 == '\0') {
    return -0x7fffbffb;
  }
  if ((IUnknown *)self->field_0x80 == (IUnknown *)0x0) {
LAB_180064ae4:
    iVar1 = 0;
  }
  else {
    ATL__CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3__CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
              ((CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
                *)local_res8,(IUnknown *)self->field_0x80);
    if (local_res8[0] == (longlong *)0x0) {
      iVar1 = -0x7fffbffe;
    }
    else {
      iVar1 = (**(code **)(*local_res8[0] + 0x28))(local_res8[0]);
      if (-1 < iVar1) {
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)local_res8);
        goto LAB_180064ae4;
      }
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res8);
  }
  return iVar1;
}

// ==========================================================================
// SlideshowUserInterface__HideCursor
// Address: 180064b00   Size: 58 bytes
// Mangled: ?HideCursor@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__HideCursor(void) __ptr64 */

long __thiscall SlideshowUserInterface__HideCursor(SlideshowUserInterface *self)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&self->field_0x38 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else if ((longlong *)self->field_0x78 == (longlong *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)self->field_0x78 + 0x48))((void *)(self->field_0x78));
    iVar2 = 0;
    if (iVar1 < 0) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}

// ==========================================================================
// SlideshowUserInterface__Initialize
// Address: 180064b50   Size: 412 bytes
// Mangled: ?Initialize@SlideshowUserInterface@@UEAAJPEAUIModularWindow@@PEAVIModeControlCommon@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Initialize(struct IModularWindow *
   __ptr64,class IModeControlCommon * __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__Initialize
          (SlideshowUserInterface *self,IModularWindow *param_1,IModeControlCommon *param_2)

{
  long lVar1;
  longlong local_res20;
  longlong local_38;
  longlong local_30;
  IUnknown *local_28 [2];
  
  local_28[0] = (IUnknown *)0x0;
  lVar1 = ATL__CComCreator__ATL_CComObject_SlideshowFrameWindow__CreateInstance
                    (self,(_GUID *)param_1,local_28);
  if (-1 < lVar1) {
    if (local_28[0] == (IUnknown *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (*local_28[0]->lpVtbl[1].QueryInterface)
                        (local_28[0],(IID *)param_1,
                         (void **)(-(ulonglong)(self != (SlideshowUserInterface *)0x0) &
                                  (ulonglong)&self->field_0x20));
      if (-1 < lVar1) {
        ATL__CComQIPtr__IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8__CComQIPtr__IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8
                  ((CComQIPtr__IEaselControl_struct_s_GUID_const_GUID_9ec7fdc9_f499_4b8f_8ee0_1935d1e82ff8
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
              if ((IUnknown *)self->field_0x80 != local_28[0]) {
                ATL__AtlComPtrAssign((IUnknown **)&self->field_0x80,local_28[0]);
              }
              self->field_0x88 = local_38;
              self->field_0x90 = local_res20;
              self->field_0x98 = local_30;
              self->field_0xd8 = 0;
              self->field_0xc8 = 0;
              self->field_0xd0 = 0;
              self->field_0xc0 = 0;
              *(undefined1 *)&self->field_0x40 = 1;
              ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                        ((CComPtrBase__IProgressDialog *)&local_30);
              ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                        ((CComPtrBase__IProgressDialog *)&local_res20);
              ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                        ((CComPtrBase__IProgressDialog *)&local_38);
              lVar1 = 0;
              goto LAB_180064cce;
            }
            ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                      ((CComPtrBase__IProgressDialog *)&local_30);
          }
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)&local_res20);
        }
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_38);
        lVar1 = -0x7fffbffe;
      }
    }
  }
LAB_180064cce:
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_28);
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__InsertMenuItemW
// Address: 180064dd4   Size: 239 bytes
// Mangled: ?InsertMenuItemW@SlideshowUserInterface@@AEAAXPEAUHMENU__@@II_N111@Z
// ==========================================================================
/* private: void __cdecl SlideshowUserInterface__InsertMenuItemW(struct HMENU__ * __ptr64,unsigned
   int,unsigned int,bool,bool,bool,bool) __ptr64 */

void __thiscall
SlideshowUserInterface__InsertMenuItemW
          (SlideshowUserInterface *self,HMENU__ *param_1,uint param_2,uint param_3,bool param_4,
          bool param_5,bool param_6,bool param_7)

{
  bool bVar1;
  int iVar2;
  CAtlStringMgr *pCVar3;
  wchar_t *pwVar4;
  undefined1 in_stack_ffffffffffffffd0;
  CSimpleStringT__unsigned_short_0 local_28 [16];
  _GUID local_18;
  
  pCVar3 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            (local_28,(IAtlStringMgr *)pCVar3);
  iVar2 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)local_28,param_2);
  if (iVar2 == 0) {
    pwVar4 = L"";
  }
  else {
    pwVar4 = (wchar_t *)ATL__CSimpleStringT__unsigned_short_0__GetBuffer(local_28);
  }
  if (param_3 != 0xa02c) {
    bVar1 = false;
    if (*(int *)((longlong)&self->field_0xb8 + 4) == 0) {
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
  ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer(local_28,-1);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_28);
  return;
}

// ==========================================================================
// SlideshowUserInterface__OnActivateApp
// Address: 180065390   Size: 76 bytes
// Mangled: ?OnActivateApp@SlideshowUserInterface@@UEAAJ_NK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__OnActivateApp(bool,unsigned long) __ptr64 */

long __thiscall
SlideshowUserInterface__OnActivateApp(SlideshowUserInterface *self,bool param_1,ulong param_2)

{
  longlong *plVar1;
  long lVar2;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    plVar1 = (longlong *)self->field_0xa8;
    if (plVar1 == (longlong *)0x0) {
      if (param_1) {
        (**(code **)(*(longlong *)self->field_0x60 + 0x58))((void *)(self->field_0x60));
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
// SlideshowUserInterface__OnActivateSettingsMenu
// Address: 1800653f0   Size: 34 bytes
// Mangled: ?OnActivateSettingsMenu@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__OnActivateSettingsMenu(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnActivateSettingsMenu(SlideshowUserInterface *self)

{
  HandleEvent((SlideshowUserInterface *)&self[-1].field_0xc8,
              ISlideshowCustomEventHandler___vcall__168__flat______,0xffffffff);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__OnActivateThemesMenu
// Address: 180065420   Size: 34 bytes
// Mangled: ?OnActivateThemesMenu@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__OnActivateThemesMenu(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnActivateThemesMenu(SlideshowUserInterface *self)

{
  HandleEvent((SlideshowUserInterface *)&self[-1].field_0xc8,
              ISlideshowCustomEventHandler___vcall__160__flat______,0xffffffff);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__OnCharKey
// Address: 180065450   Size: 36 bytes
// Mangled: ?OnCharKey@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__OnCharKey(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnCharKey(SlideshowUserInterface *self)

{
  HandleEvent((SlideshowUserInterface *)&self[-1].field_0xc8,
              ISlideshowCustomEventHandler___vcall__152__flat______,0x1e);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__OnClose
// Address: 180065480   Size: 61 bytes
// Mangled: ?OnClose@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__OnClose(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnClose(SlideshowUserInterface *self)

{
  int iVar1;
  long lVar2;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    iVar1 = (**(code **)(*(longlong *)self->field_0x78 + 0x20))((longlong *)self->field_0x78,1);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// SlideshowUserInterface__OnContextMenu
// Address: 1800654d0   Size: 1492 bytes
// Mangled: ?OnContextMenu@SlideshowUserInterface@@UEAAJPEAUHWND__@@UtagPOINT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__OnContextMenu(struct HWND__ * __ptr64,struct
   tagPOINT) __ptr64 */

long __thiscall
SlideshowUserInterface__OnContextMenu(SlideshowUserInterface *self,HWND__ *param_1,tagPOINT param_2)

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
  undefined1 auStackY_b8[32];
  undefined1 in_stack_ffffffffffffff80;
  tagPOINT local_78;
  SlideshowUserInterface *local_70;
  tagPOINT local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_b8;
  if (*(char *)&self->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (self->field_0xa8 == 0) {
      local_70 = self;
      local_58 = param_2;
      (**(code **)(*(longlong *)self->field_0x60 + 0x50))((void *)(self->field_0x60));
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
      GhidraSub((void *)&(uStack_50), 0, 4) = 0;
      GhidraSub((void *)&(uStack_50), 4, 4) = 0;
      BVar3 = GetWindowRect(param_1,(LPRECT)&local_58);
      if ((BVar3 != 0) && (BVar3 = PtInRect((RECT *)&local_58,pt), BVar3 == 0)) {
        iVar9 = (local_58.x + (LONG)uStack_50) / 2;
        iVar4 = (GhidraSub((void *)&(uStack_50), 4, 4) + local_58.y) / 2;
      }
      pHVar6 = CreatePopupMenu();
      local_58 = GhidraCast<tagPOINT>(pHVar6);
      if (pHVar6 != (HMENU)0x0) {
        this_00 = &self[-1].field_0xc8;
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,3000,41000,false,
                        *(bool *)&self->field_0x80,false,(bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbb9,0xa029,false,
                        *(bool *)((longlong)&self->field_0x80 + 1),false,
                        (bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbba,0xa02a,false,
                        *(bool *)((longlong)&self->field_0x80 + 2),false,
                        (bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbbb,0xa02b,false,
                        *(bool *)((longlong)&self->field_0x80 + 3),false,
                        (bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbc7,0xa224,
                        *(bool *)((longlong)&self->field_0x80 + 4),true,true,
                        (bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbcc,0xa228,
                        *(bool *)((longlong)&self->field_0x80 + 5),true,false,
                        (bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbc8,0xa225,
                        *(int *)&self->field_0x88 == 0,true,true,(bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbc9,0xa226,
                        *(int *)&self->field_0x88 == 1,true,false,(bool)in_stack_ffffffffffffff80);
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbca,0xa227,
                        *(int *)&self->field_0x88 == 2,true,false,(bool)in_stack_ffffffffffffff80);
        _Var8 = 0xa02c;
        InsertMenuItemW((SlideshowUserInterface *)this_00,pHVar6,0xbbc,0xa02c,false,true,true,
                        (bool)in_stack_ffffffffffffff80);
        pCVar7 = Base__String__GetBaseStringManager();
        ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                  ((CSimpleStringT__unsigned_short_0 *)&local_78,(IAtlStringMgr *)pCVar7);
        ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_78,0xbbe);
        hWnd = UIBase__CreateTooltip(param_1,0x43,0x120,_Var8,GhidraCast<ushort*>(local_78));
        self->field_0xb8 = hWnd;
        if (hWnd != (HWND__ *)0x0) {
          SendMessageW(hWnd,0x418,0,400);
        }
        *(undefined1 *)((longlong)&self->field_0x80 + 7) = 1;
        uVar5 = TrackPopupMenuEx(pHVar6,0x102,iVar9,iVar4,param_1,(LPTPMPARAMS)0x0);
        if (uVar5 != 0) {
          if (uVar5 < 0xa225) {
            if (uVar5 == 0xa224) {
              iVar9 = (**(code **)(*(longlong *)self->field_0x68 + 0x38))
                                ((longlong *)self->field_0x68,0x1f);
              if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
                Base__Throw(iVar9);
              }
            }
            else if (uVar5 == 41000) {
              iVar9 = (**(code **)(*(longlong *)self->field_0x68 + 0x38))
                                ((longlong *)self->field_0x68,0x1a);
              if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
                Base__Throw(iVar9);
              }
            }
            else if (uVar5 == 0xa029) {
              iVar9 = (**(code **)(*(longlong *)self->field_0x68 + 0x38))
                                ((longlong *)self->field_0x68,0x1b);
              if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
                Base__Throw(iVar9);
              }
            }
            else if (uVar5 == 0xa02a) {
              iVar9 = (**(code **)(*(longlong *)self->field_0x68 + 0x38))
                                ((longlong *)self->field_0x68,0x1c);
              if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
                Base__Throw(iVar9);
              }
            }
            else if (uVar5 == 0xa02b) {
              iVar9 = (**(code **)(*(longlong *)self->field_0x68 + 0x38))
                                ((longlong *)self->field_0x68,0x1d);
              if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
                Base__Throw(iVar9);
              }
            }
            else if ((uVar5 == 0xa02c) &&
                    (iVar9 = (**(code **)(*(longlong *)self->field_0x68 + 0x38))
                                       ((longlong *)self->field_0x68,0x1e), iVar9 < 0)) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(iVar9);
            }
          }
          else if (uVar5 == 0xa225) {
            iVar9 = (**(code **)(*(longlong *)self->field_0x68 + 0x38))
                              ((longlong *)self->field_0x68,0x23);
            if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(iVar9);
            }
          }
          else if (uVar5 == 0xa226) {
            iVar9 = (**(code **)(*(longlong *)self->field_0x68 + 0x38))
                              ((longlong *)self->field_0x68,0x24);
            if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(iVar9);
            }
          }
          else if (uVar5 == 0xa227) {
            iVar9 = (**(code **)(*(longlong *)self->field_0x68 + 0x38))
                              ((longlong *)self->field_0x68,0x25);
            if (iVar9 < 0) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(iVar9);
            }
          }
          else if ((uVar5 == 0xa228) &&
                  (iVar9 = (**(code **)(*(longlong *)self->field_0x68 + 0x38))
                                     ((longlong *)self->field_0x68,0x26), iVar9 < 0)) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(iVar9);
          }
        }
        CleanUpContextMenuAndToolTip((SlideshowUserInterface *)this_00,pHVar6);
        InvalidateRect(param_1,(RECT *)0x0,0);
        UpdateWindow(param_1);
        Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_78);
      }
      (**(code **)(*(longlong *)self->field_0x60 + 0x58))((void *)(self->field_0x60));
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__OnDisplayStateChange
// Address: 180065af0   Size: 21 bytes
// Mangled: ?OnDisplayStateChange@SlideshowUserInterface@@UEAAJW4EnumDisplayState@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__OnDisplayStateChange(enum EnumDisplayState)
   __ptr64 */

long __thiscall
SlideshowUserInterface__OnDisplayStateChange(SlideshowUserInterface *self,EnumDisplayState param_1)

{
  if (*(char *)&self->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  *(EnumDisplayState *)((longlong)&self->field_0x98 + 4) = param_1;
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__OnDownArrow
// Address: 180065b10   Size: 36 bytes
// Mangled: ?OnDownArrow@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__OnDownArrow(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnDownArrow(SlideshowUserInterface *self)

{
  HandleEvent((SlideshowUserInterface *)&self[-1].field_0xc8,
              IZoomableEventSink___vcall__56__flat______,0x1c);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__OnLButtonDown
// Address: 180065b40   Size: 69 bytes
// Mangled: ?OnLButtonDown@SlideshowUserInterface@@UEAAJUtagPOINT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__OnLButtonDown(struct tagPOINT) __ptr64 */

long __thiscall SlideshowUserInterface__OnLButtonDown(SlideshowUserInterface *self,tagPOINT param_1)

{
  longlong *plVar1;
  long lVar2;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    plVar1 = (longlong *)self->field_0xa8;
    if (plVar1 == (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0x60 + 0x50))((void *)(self->field_0x60));
      lVar2 = 0;
    }
    else {
      lVar2 = (**(code **)(*plVar1 + 0x68))(plVar1);
    }
  }
  return lVar2;
}

// ==========================================================================
// SlideshowUserInterface__OnLButtonUp
// Address: 180065b90   Size: 114 bytes
// Mangled: ?OnLButtonUp@SlideshowUserInterface@@UEAAJUtagPOINT@@PEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__OnLButtonUp(struct tagPOINT,bool * __ptr64)
   __ptr64 */

long __thiscall
SlideshowUserInterface__OnLButtonUp(SlideshowUserInterface *self,tagPOINT param_1,bool *param_2)

{
  long lVar1;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *param_2 = false;
    if (self->field_0xa8 == 0) {
      if (*(char *)((longlong)&self->field_0x80 + 7) == '\0') {
        DoCommandIfActive((SlideshowUserInterface *)&self[-1].field_0xc8,0x1c);
      }
      else {
        *(undefined1 *)((longlong)&self->field_0x80 + 7) = 0;
      }
      (**(code **)(*(longlong *)self->field_0x60 + 0x58))((void *)(self->field_0x60));
      lVar1 = 0;
    }
    else {
      *param_2 = true;
      lVar1 = (**(code **)(*(longlong *)self->field_0xa8 + 0x70))((void *)(self->field_0xa8));
    }
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__OnLeftArrow
// Address: 180065c10   Size: 36 bytes
// Mangled: ?OnLeftArrow@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__OnLeftArrow(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnLeftArrow(SlideshowUserInterface *self)

{
  HandleEvent((SlideshowUserInterface *)&self[-1].field_0xc8,
              IZoomableEventSink___vcall__32__flat______,0x1d);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__OnMenuSelect
// Address: 180065dd0   Size: 283 bytes
// Mangled: ?OnMenuSelect@SlideshowUserInterface@@UEAAJIIPEAUHMENU__@@PEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__OnMenuSelect(unsigned int,unsigned
   int,struct HMENU__ * __ptr64,struct HWND__ * __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__OnMenuSelect
          (SlideshowUserInterface *self,uint param_1,uint param_2,HMENU__ *param_3,HWND__ *param_4)

{
  BOOL BVar1;
  long lVar2;
  undefined4 in_register_00000084;
  __uint64 _Var3;
  tagPOINT local_res8;
  tagPOINT local_28 [4];
  
  if ((*(char *)&self->field_0x20 == '\0') || (self->field_0xa8 != 0)) {
    lVar2 = -0x7fffbffb;
  }
  else {
    if ((HWND__ *)self->field_0xb8 != (HWND__ *)0x0) {
      UIBase__TrackActivate
                (param_4,(HWND__ *)self->field_0xb8,CONCAT44(in_register_00000084,param_2),false);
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
        SendMessageW((HWND)self->field_0xb8,0x412,0,
                     (longlong)CONCAT22((undefined2)local_res8.y,(undefined2)local_res8.x));
        UIBase__TrackActivate(param_4,(HWND__ *)self->field_0xb8,_Var3,true);
      }
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// SlideshowUserInterface__OnMouseMove
// Address: 180065f00   Size: 50 bytes
// Mangled: ?OnMouseMove@SlideshowUserInterface@@UEAAJUtagPOINT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__OnMouseMove(struct tagPOINT) __ptr64 */

long __thiscall SlideshowUserInterface__OnMouseMove(SlideshowUserInterface *self,tagPOINT param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if ((longlong *)self->field_0xa8 == (longlong *)0x0) {
    lVar1 = 0;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0xa8 + 0x78))((void *)(self->field_0xa8));
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__OnPageDown
// Address: 180065f40   Size: 36 bytes
// Mangled: ?OnPageDown@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__OnPageDown(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnPageDown(SlideshowUserInterface *self)

{
  HandleEvent((SlideshowUserInterface *)&self[-1].field_0xc8,
              ISlideshowCustomEventHandler___vcall__72__flat______,0x1c);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__OnPageUp
// Address: 180065f70   Size: 36 bytes
// Mangled: ?OnPageUp@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__OnPageUp(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnPageUp(SlideshowUserInterface *self)

{
  HandleEvent((SlideshowUserInterface *)&self[-1].field_0xc8,
              ISlideshowCustomEventHandler___vcall__64__flat______,0x1d);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__OnPlayOrPause
// Address: 180065fa0   Size: 129 bytes
// Mangled: ?OnPlayOrPause@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__OnPlayOrPause(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnPlayOrPause(SlideshowUserInterface *self)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  code *pcVar4;
  
  if (*(char *)&self->field_0x20 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    plVar1 = (longlong *)self->field_0xa8;
    if (plVar1 == (longlong *)0x0) {
      plVar1 = (longlong *)self->field_0x68;
      if (*(char *)&self->field_0x80 == '\0') {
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
      if (*(char *)&self->field_0x80 == '\0') {
        pcVar4 = *(code **)(*plVar1 + 0x88);
      }
      else {
        pcVar4 = *(code **)(*plVar1 + 0x80);
      }
      iVar2 = (((code *)pcVar4))(plVar1);
    }
    if (-1 < iVar2) {
      iVar2 = 0;
    }
  }
  return iVar2;
}

// ==========================================================================
// SlideshowUserInterface__OnQuitKey
// Address: 180066030   Size: 36 bytes
// Mangled: ?OnQuitKey@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__OnQuitKey(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnQuitKey(SlideshowUserInterface *self)

{
  HandleEvent((SlideshowUserInterface *)&self[-1].field_0xc8,
              ISlideshowCustomEventHandler___vcall__144__flat______,0x1e);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__OnReturn
// Address: 180066060   Size: 68 bytes
// Mangled: ?OnReturn@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__OnReturn(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnReturn(SlideshowUserInterface *self)

{
  longlong *plVar1;
  long lVar2;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    plVar1 = (longlong *)self->field_0xa8;
    if (plVar1 == (longlong *)0x0) {
      (**(code **)(*(longlong *)self->pad_0x0 + 0xb0))((void *)(self->pad_0x0));
      lVar2 = 0;
    }
    else {
      lVar2 = (**(code **)(*plVar1 + 0x50))(plVar1);
    }
  }
  return lVar2;
}

// ==========================================================================
// SlideshowUserInterface__OnRightArrow
// Address: 1800660b0   Size: 36 bytes
// Mangled: ?OnRightArrow@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__OnRightArrow(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnRightArrow(SlideshowUserInterface *self)

{
  HandleEvent((SlideshowUserInterface *)&self[-1].field_0xc8,
              ISlideshowCustomEventHandler___vcall__40__flat______,0x1c);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__OnShiftTab
// Address: 1800660e0   Size: 34 bytes
// Mangled: ?OnShiftTab@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__OnShiftTab(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnShiftTab(SlideshowUserInterface *self)

{
  HandleEvent((SlideshowUserInterface *)&self[-1].field_0xc8,IAccessible___vcall__96__flat______,
              0xffffffff);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__OnTab
// Address: 180066110   Size: 34 bytes
// Mangled: ?OnTab@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__OnTab(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnTab(SlideshowUserInterface *self)

{
  HandleEvent((SlideshowUserInterface *)&self[-1].field_0xc8,
              ISlideshowCustomEventHandler___vcall__88__flat______,0xffffffff);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__OnUpArrow
// Address: 180066300   Size: 36 bytes
// Mangled: ?OnUpArrow@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__OnUpArrow(void) __ptr64 */

long __thiscall SlideshowUserInterface__OnUpArrow(SlideshowUserInterface *self)

{
  HandleEvent((SlideshowUserInterface *)&self[-1].field_0xc8,
              ISlideshowCustomEventHandler___vcall__48__flat______,0x1d);
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__SetCallback
// Address: 180066d20   Size: 82 bytes
// Mangled: ?SetCallback@SlideshowUserInterface@@UEAAJPEAUIModularWindow@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__SetCallback(struct IModularWindow * __ptr64)
   __ptr64 */

long __thiscall
SlideshowUserInterface__SetCallback(SlideshowUserInterface *self,IModularWindow *param_1)

{
  int iVar1;
  
  if (param_1 == (IModularWindow *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x50))
                    (param_1,-(ulonglong)(self != (SlideshowUserInterface *)&DAT_00000030) &
                             (ulonglong)self);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__SetCustomAccessibleHandler
// Address: 180066d90   Size: 61 bytes
// Mangled: ?SetCustomAccessibleHandler@SlideshowUserInterface@@UEAAJPEAVISlideshowCustomAccessibleHandler@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__SetCustomAccessibleHandler(class
   ISlideshowCustomAccessibleHandler * __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__SetCustomAccessibleHandler
          (SlideshowUserInterface *self,ISlideshowCustomAccessibleHandler *param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x38 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    self->field_0xb8 = param_1;
    if (param_1 != (ISlideshowCustomAccessibleHandler *)0x0) {
      (**(code **)(*(longlong *)param_1 + 0x18))(param_1,self->field_0xd8);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__SetCustomEventHandler
// Address: 180066de0   Size: 22 bytes
// Mangled: ?SetCustomEventHandler@SlideshowUserInterface@@UEAAJPEAVISlideshowCustomEventHandler@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__SetCustomEventHandler(class
   ISlideshowCustomEventHandler * __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__SetCustomEventHandler
          (SlideshowUserInterface *self,ISlideshowCustomEventHandler *param_1)

{
  if (*(char *)&self->field_0x38 == '\0') {
    return -0x7fffbffb;
  }
  self->field_0xc0 = param_1;
  return 0;
}

// ==========================================================================
// SlideshowUserInterface__SetCustomStateHandler
// Address: 180066e00   Size: 143 bytes
// Mangled: ?SetCustomStateHandler@SlideshowUserInterface@@UEAAJPEAVISlideshowCustomStateHandler@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__SetCustomStateHandler(class
   ISlideshowCustomStateHandler * __ptr64) __ptr64 */

long __thiscall
SlideshowUserInterface__SetCustomStateHandler
          (SlideshowUserInterface *self,ISlideshowCustomStateHandler *param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)&self->field_0x38 == '\0') {
    iVar1 = -0x7fffbffb;
  }
  else {
    self->field_0xc8 = param_1;
    if (param_1 == (ISlideshowCustomStateHandler *)0x0) {
      iVar1 = 0;
    }
    else {
      iVar1 = (**(code **)(*(longlong *)param_1 + 0x40))
                        (param_1,*(undefined1 *)((longlong)&self->field_0x98 + 5));
      if ((-1 < iVar1) &&
         (iVar1 = (**(code **)(*(longlong *)self->field_0xc8 + 0x38))
                            ((longlong *)self->field_0xc8,
                             *(undefined1 *)((longlong)&self->field_0x98 + 4)), -1 < iVar1)) {
        iVar2 = (**(code **)(*(longlong *)self->field_0xc8 + 0x48))
                          ((longlong *)self->field_0xc8,*(undefined4 *)&self->field_0xa0);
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
// SlideshowUserInterface__SetLoop
// Address: 180066ea0   Size: 74 bytes
// Mangled: ?SetLoop@SlideshowUserInterface@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__SetLoop(bool) __ptr64 */

long __thiscall SlideshowUserInterface__SetLoop(SlideshowUserInterface *self,bool param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)&self->field_0x28 == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    *(bool *)((longlong)&self->field_0x88 + 5) = param_1;
    plVar1 = (longlong *)self->field_0xb8;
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
// SlideshowUserInterface__SetShuffle
// Address: 180066f00   Size: 74 bytes
// Mangled: ?SetShuffle@SlideshowUserInterface@@UEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__SetShuffle(bool) __ptr64 */

long __thiscall SlideshowUserInterface__SetShuffle(SlideshowUserInterface *self,bool param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)&self->field_0x28 == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    *(bool *)((longlong)&self->field_0x88 + 4) = param_1;
    plVar1 = (longlong *)self->field_0xb8;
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
// SlideshowUserInterface__SetSpeed
// Address: 180066f60   Size: 74 bytes
// Mangled: ?SetSpeed@SlideshowUserInterface@@UEAAJW4EnumSlideshowSpeed@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__SetSpeed(enum EnumSlideshowSpeed) __ptr64 */

long __thiscall
SlideshowUserInterface__SetSpeed(SlideshowUserInterface *self,EnumSlideshowSpeed param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)&self->field_0x28 == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    *(EnumSlideshowSpeed *)&self->field_0x90 = param_1;
    plVar1 = (longlong *)self->field_0xb8;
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
// SlideshowUserInterface__Show
// Address: 180066fc0   Size: 108 bytes
// Mangled: ?Show@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Show(void) __ptr64 */

long __thiscall SlideshowUserInterface__Show(SlideshowUserInterface *self)

{
  int iVar1;
  longlong *local_res8 [4];
  
  if (*(char *)&self->field_0x40 == '\0') {
    return -0x7fffbffb;
  }
  if ((IUnknown *)self->field_0x80 == (IUnknown *)0x0) {
LAB_180067024:
    iVar1 = 0;
  }
  else {
    ATL__CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3__CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
              ((CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
                *)local_res8,(IUnknown *)self->field_0x80);
    if (local_res8[0] == (longlong *)0x0) {
      iVar1 = -0x7fffbffe;
    }
    else {
      iVar1 = (**(code **)(*local_res8[0] + 0x30))(local_res8[0]);
      if (-1 < iVar1) {
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)local_res8);
        goto LAB_180067024;
      }
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res8);
  }
  return iVar1;
}

// ==========================================================================
// SlideshowUserInterface__ShowBackground
// Address: 180067040   Size: 108 bytes
// Mangled: ?ShowBackground@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__ShowBackground(void) __ptr64 */

long __thiscall SlideshowUserInterface__ShowBackground(SlideshowUserInterface *self)

{
  int iVar1;
  longlong *local_res8 [4];
  
  if (*(char *)&self->field_0x40 == '\0') {
    return -0x7fffbffb;
  }
  if ((IUnknown *)self->field_0x80 == (IUnknown *)0x0) {
LAB_1800670a4:
    iVar1 = 0;
  }
  else {
    ATL__CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3__CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
              ((CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
                *)local_res8,(IUnknown *)self->field_0x80);
    if (local_res8[0] == (longlong *)0x0) {
      iVar1 = -0x7fffbffe;
    }
    else {
      iVar1 = (**(code **)(*local_res8[0] + 0x20))(local_res8[0]);
      if (-1 < iVar1) {
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)local_res8);
        goto LAB_1800670a4;
      }
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res8);
  }
  return iVar1;
}

// ==========================================================================
// SlideshowUserInterface__Start
// Address: 1800671d0   Size: 94 bytes
// Mangled: ?Start@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowUserInterface__Start(void) __ptr64 */

long __thiscall SlideshowUserInterface__Start(SlideshowUserInterface *self)

{
  long lVar1;
  longlong *local_res8 [4];
  
  if (*(char *)&self->field_0x40 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if ((IUnknown *)self->field_0x80 == (IUnknown *)0x0) {
    lVar1 = 0;
  }
  else {
    ATL__CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3__CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
              ((CComQIPtr__IEaselFrameInternal_struct_s_GUID_const_GUID_cfa2c973_b47e_4c69_badf_ff4f1226e7e3
                *)local_res8,(IUnknown *)self->field_0x80);
    if (local_res8[0] == (longlong *)0x0) {
      lVar1 = -0x7fffbffe;
    }
    else {
      lVar1 = (**(code **)(*local_res8[0] + 0x18))(local_res8[0]);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res8);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowUserInterface__Terminate
// Address: 180067240   Size: 51 bytes
// Mangled: ?Terminate@SlideshowUserInterface@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowUserInterface__Terminate(void) __ptr64 */

long __thiscall SlideshowUserInterface__Terminate(SlideshowUserInterface *self)

{
  long lVar1;
  
  if (*(char *)&self->field_0x40 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (self->field_0x80 != 0) {
      ATL__AtlComPtrAssign((IUnknown **)&self->field_0x80,(IUnknown *)0x0);
    }
    *(undefined1 *)&self->field_0x40 = 0;
    lVar1 = 0;
  }
  return lVar1;
}

