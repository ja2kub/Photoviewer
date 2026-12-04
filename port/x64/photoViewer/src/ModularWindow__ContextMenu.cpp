// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow__ContextMenu
#include "../types.h"

// ==========================================================================
// ModularWindow__ContextMenu__EnableCommand
// Address: 180028f60   Size: 29 bytes
// Mangled: ?EnableCommand@ContextMenu@ModularWindow@@UEAAJW4ModularWindowCommand@@_NPEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ModularWindow__ContextMenu__EnableCommand(enum
   ModularWindowCommand,bool,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
ModularWindow__ContextMenu__EnableCommand
          (ContextMenu *self,ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  if (*(char *)&self->field_0xd0 != '\0') {
    self->pad_0xa0[(int)param_1] = param_2;
  }
  self->pad_0x78[(longlong)(int)param_1 + -0x18] = param_2;
  return 0;
}

// ==========================================================================
// ModularWindow__ContextMenu__AddRef
// Address: 18002a210   Size: 13 bytes
// Mangled: ?AddRef@ContextMenu@ModularWindow@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ModularWindow__ContextMenu__AddRef(void) __ptr64 */

ulong __thiscall ModularWindow__ContextMenu__AddRef(ContextMenu *self)

{
  undefined8 *puVar1;
  int iVar2;
  
  LOCK();
  puVar1 = &self[-1].field_0x128;
  iVar2 = *(int *)puVar1;
  *(int *)puVar1 = *(int *)puVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// ModularWindow__ContextMenu__DisplayContextMenu
// Address: 18002b8d4   Size: 322 bytes
// Mangled: ?DisplayContextMenu@ContextMenu@ModularWindow@@QEAAHAEBUtagPOINT@@I@Z
// ==========================================================================
/* public: int __cdecl ModularWindow__ContextMenu__DisplayContextMenu(struct tagPOINT const &
   __ptr64,unsigned int) __ptr64 */

int __thiscall
ModularWindow__ContextMenu__DisplayContextMenu(ContextMenu *self,tagPOINT *param_1,uint param_2)

{
  bool bVar1;
  int iVar2;
  BOOL BVar3;
  HMENU hMenu;
  UINT item;
  ModularWindowCommand local_res18 [2];
  tagMENUITEMINFOW local_68;
  
  local_res18[0] = param_2;
  if ((HMENU)self->field_0xf0 == (HMENU)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  hMenu = GetSubMenu((HMENU)self->field_0xf0,0);
  iVar2 = GetMenuItemCount(hMenu);
  item = 0;
  if (0 < iVar2) {
    do {
      memset(&local_68,0,0x50);
      local_68.cbSize = 0x50;
      local_68.fMask = 2;
      GetMenuItemInfoW(hMenu,item,1,&local_68);
      local_res18[0] = 0;
      bVar1 = ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Lookup((CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
                        *)&self->field_0x70,local_68.wID,local_res18);
      if ((bVar1) && (self->pad_0xa0[(longlong)(int)local_res18[0] + 0x18] == '\0')) {
        EnableMenuItem(hMenu,local_68.wID,3);
      }
      item = item + 1;
    } while ((int)item < iVar2);
  }
  BVar3 = TrackPopupMenuEx(hMenu,0x102,param_1->x,param_1->y,(HWND)self->field_0x8,(LPTPMPARAMS)0x0)
  ;
  return BVar3;
}

// ==========================================================================
// ModularWindow__ContextMenu__Release
// Address: 180036920   Size: 9 bytes
// Mangled: ?Release@ContextMenu@ModularWindow@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl ModularWindow__ContextMenu__Release(void) __ptr64 */

ulong __thiscall ModularWindow__ContextMenu__Release(ContextMenu *self)

{
  ulong uVar1;
  
  uVar1 = Base__RefCountBaseMultiThreaded__BaseRelease
                    ((RefCountBaseMultiThreaded *)(self[-1].pad_0x100 + 0x20));
  return uVar1;
}

// ==========================================================================
// ModularWindow__ContextMenu__ContextMenu
// Address: 1800735a0   Size: 179 bytes
// Mangled: ??0ContextMenu@ModularWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ModularWindow__ContextMenu__ContextMenu(void) __ptr64 */

ContextMenu * __thiscall ModularWindow__ContextMenu__ContextMenu(ContextMenu *self)

{
  code *pcVar1;
  undefined1 *puVar2;
  uint uVar3;
  ulonglong uVar4;
  uint in_EDX;
  ulonglong uVar5;
  uint in_stack_fffffffffffffff0;
  
  pcVar1 = DefWindowProcW_exref;
  uVar5 = 0;
  self->field_0x8 = 0;
  self->field_0x28 = 0;
  self->field_0x40 = pcVar1;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined ***)self->pad_0x0 =
       &ModularWindow_ContextMenu___vftable__for__ATL__CWindowImpl__ModularWindow_ContextMenu_ATL_CWindow_ATL_CWinTraits_1107296256_65536__
  ;
  self->field_0x48 = &ModularWindow_ContextMenu___vftable__for__Base__RefCountBaseMultiThreaded__;
  self->field_0x58 = &ModularWindow_ContextMenu___vftable__for__IModularWindowUIControl__;
  self->field_0x60 = &ModularWindow_ContextMenu___vftable__for__ModularWindow__ITemporaryTaskDisable__;
  ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
            ((CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
              *)&self->field_0x70,in_EDX,0.75,0.25,2.25,in_stack_fffffffffffffff0);
  self->field_0xe8 = uVar5;
  puVar2 = (undefined1 *)&self->field_0xf8;
  self->field_0xf0 = uVar5;
  uVar4 = uVar5 & 0xffffffff;
  *(char *)&self->field_0x128 = (char)uVar5;
  do {
    puVar2[-0x40] = 1;
    uVar3 = (int)uVar4 + 1;
    uVar4 = (ulonglong)uVar3;
    *puVar2 = (char)uVar5;
    puVar2 = puVar2 + 1;
  } while (uVar3 < 0x30);
  return self;
}

// ==========================================================================
// ModularWindow__ContextMenu__dtor_ContextMenu
// Address: 18007365c   Size: 130 bytes
// Mangled: ??1ContextMenu@ModularWindow@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ModularWindow__ContextMenu__dtor_ContextMenu(void) __ptr64 */

void __thiscall ModularWindow__ContextMenu__dtor_ContextMenu(ContextMenu *self)

{
  *(undefined ***)self->pad_0x0 =
       &ModularWindow_ContextMenu___vftable__for__ATL__CWindowImpl__ModularWindow_ContextMenu_ATL_CWindow_ATL_CWinTraits_1107296256_65536__
  ;
  self->field_0x48 = &ModularWindow_ContextMenu___vftable__for__Base__RefCountBaseMultiThreaded__;
  self->field_0x58 = &ModularWindow_ContextMenu___vftable__for__IModularWindowUIControl__;
  self->field_0x60 = &ModularWindow_ContextMenu___vftable__for__ModularWindow__ITemporaryTaskDisable__;
  if ((HMENU)self->field_0xf0 != (HMENU)0x0) {
    DestroyMenu((HMENU)self->field_0xf0);
    self->field_0xf0 = 0;
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xe8);
  ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__RemoveAll((CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
               *)&self->field_0x70);
  self->field_0x48 = &Base__RefCountBase___vftable_;
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  return;
}

// ==========================================================================
// ModularWindow__ContextMenu__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{72}
// Address: 1800736f0   Size: 9 bytes
// Mangled: ??_EContextMenu@ModularWindow@@WEI@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl ModularWindow__ContextMenu::`vector deleting
   destructor'Gh_adjustor_72 (unsigned int) __ptr64 */

void * __thiscall
ModularWindow__ContextMenu___vector_deleting_destructor__adjustor_72__
          (ContextMenu *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((ContextMenu *)&self[-1].field_0xe8,param_1);
  return pvVar1;
}

// ==========================================================================
// ModularWindow__ContextMenu__GhidraQ_vector_deleting_destructor
// Address: 180073700   Size: 52 bytes
// Mangled: ??_EContextMenu@ModularWindow@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ModularWindow__ContextMenu::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ModularWindow__ContextMenu___vector_deleting_destructor_(ContextMenu *self,uint param_1)

{
  ContextMenu__dtor_ContextMenu(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x130);
  }
  return self;
}

// ==========================================================================
// ModularWindow__ContextMenu__AddCommandMap
// Address: 18007373c   Size: 28 bytes
// Mangled: ?AddCommandMap@ContextMenu@ModularWindow@@QEAAXIW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: void __cdecl ModularWindow__ContextMenu__AddCommandMap(unsigned int,enum
   ModularWindowCommand) __ptr64 */

void __thiscall
ModularWindow__ContextMenu__AddCommandMap
          (ContextMenu *self,uint param_1,ModularWindowCommand param_2)

{
  ModularWindowCommand local_res18 [4];
  
  local_res18[0] = param_2;
  ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__SetAt((CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
           *)&self->field_0x70,param_1,local_res18);
  return;
}

// ==========================================================================
// ModularWindow__ContextMenu__AddRefGhidraQ_adjustor{8}
// Address: 180073760   Size: 9 bytes
// Mangled: ?AddRef@ContextMenu@ModularWindow@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ModularWindow__ContextMenu__AddRefGhidraQ_adjustor{8}
   (void) __ptr64 */

ulong __thiscall ModularWindow__ContextMenu__AddRef_adjustor_8__(ContextMenu *self)

{
  ulong uVar1;
  
  uVar1 = ModularWindow__ContextMenu__AddRef((ContextMenu *)&self[-1].field_0x128);
  return uVar1;
}

// ==========================================================================
// ModularWindow__ContextMenu__LoadContextMenu
// Address: 180073770   Size: 93 bytes
// Mangled: ?LoadContextMenu@ContextMenu@ModularWindow@@QEAAPEAUHMENU__@@I@Z
// ==========================================================================
/* public: struct HMENU__ * __ptr64 __cdecl ModularWindow__ContextMenu__LoadContextMenu(unsigned
   int) __ptr64 */

HMENU__ * __thiscall ModularWindow__ContextMenu__LoadContextMenu(ContextMenu *self,uint param_1)

{
  HMENU pHVar1;
  HMENU hMenu;
  
  pHVar1 = LoadMenuW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)0xbcf);
  hMenu = (HMENU)self->field_0xf0;
  if (pHVar1 != hMenu) {
    if (hMenu != (HMENU)0x0) {
      DestroyMenu(hMenu);
    }
    self->field_0xf0 = pHVar1;
    hMenu = pHVar1;
  }
  return hMenu;
}

// ==========================================================================
// ModularWindow__ContextMenu__ProcessCommand
// Address: 1800737d4   Size: 107 bytes
// Mangled: ?ProcessCommand@ContextMenu@ModularWindow@@QEAAXH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ModularWindow__ContextMenu__ProcessCommand(int) __ptr64 */

void __thiscall ModularWindow__ContextMenu__ProcessCommand(ContextMenu *self,int param_1)

{
  bool bVar1;
  int iVar2;
  ModularWindowCommand local_res8 [8];
  
  local_res8[0] = 0xffffffff;
  bVar1 = ATL__CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__Lookup((CAtlMap__unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
                    *)&self->field_0x70,param_1,local_res8);
  iVar2 = 0;
  if (bVar1) {
    if ((local_res8[0] == 8) || (iVar2 = 1, local_res8[0] == 9)) {
      Sqm__AddToStream(0x64e,iVar2 + 4);
    }
    (**(code **)(*(longlong *)self->field_0xe8 + 0x60))
              ((longlong *)self->field_0xe8,local_res8[0],0);
  }
  return;
}

// ==========================================================================
// ModularWindow__ContextMenu__ProcessWindowMessage
// Address: 180073850   Size: 92 bytes
// Mangled: ?ProcessWindowMessage@ContextMenu@ModularWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl ModularWindow__ContextMenu__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
ModularWindow__ContextMenu__ProcessWindowMessage
          (ContextMenu *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)&self->field_0x68;
  if ((param_6 == 0) && (param_2 == 0x111)) {
    iVar2 = 1;
    *(undefined4 *)&self->field_0x68 = 1;
    ModularWindow__ContextMenu__ProcessCommand(self,(uint)param_3 & 0xffff);
    *param_5 = 0;
    if (*(int *)&self->field_0x68 != 0) goto LAB_180073897;
  }
  iVar2 = 0;
LAB_180073897:
  *(undefined4 *)&self->field_0x68 = uVar1;
  return iVar2;
}

// ==========================================================================
// ModularWindow__ContextMenu__QueryInterface
// Address: 1800738c0   Size: 155 bytes
// Mangled: ?QueryInterface@ContextMenu@ModularWindow@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ModularWindow__ContextMenu__QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ModularWindow__ContextMenu__QueryInterface(ContextMenu *self,_GUID *param_1,void **param_2)

{
  longlong lVar1;
  void *pvVar2;
  
  lVar1 = *(longlong *)param_1 + -0x49edb234066128bb;
  if (lVar1 == 0) {
    lVar1 = *(longlong *)param_1->Data4 + 0x773b5856e467ca79;
  }
  if (lVar1 == 0) {
    (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
    pvVar2 = (void *)(-(ulonglong)(self != (ContextMenu *)0x58) & (ulonglong)self);
  }
  else {
    lVar1 = *(longlong *)param_1 + -0x4cde931ff7801fcd;
    if (lVar1 == 0) {
      lVar1 = *(longlong *)param_1->Data4 + -0x41912c030233d8b5;
    }
    if (lVar1 != 0) {
      *param_2 = (void *)0x0;
      return -0x7fffbffe;
    }
    (**(code **)(*(longlong *)self->pad_0x0 + 8))(self);
    pvVar2 = (void *)(-(ulonglong)(self != (ContextMenu *)0x58) & (ulonglong)&self->field_0x8);
  }
  *param_2 = pvVar2;
  return 0;
}

// ==========================================================================
// ModularWindow__ContextMenu__QueryInterfaceGhidraQ_adjustor{8}
// Address: 180073970   Size: 9 bytes
// Mangled: ?QueryInterface@ContextMenu@ModularWindow@@W7EAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ModularWindow__ContextMenu__QueryInterfaceGhidraQ_adjustor{8}
   (struct _GUID const & __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ModularWindow__ContextMenu__QueryInterface_adjustor_8__
          (ContextMenu *self,_GUID *param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ModularWindow__ContextMenu__QueryInterface((ContextMenu *)&self[-1].field_0x128,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ModularWindow__ContextMenu__ReleaseGhidraQ_adjustor{8}
// Address: 180073980   Size: 9 bytes
// Mangled: ?Release@ContextMenu@ModularWindow@@W7EAAKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __cdecl ModularWindow__ContextMenu__ReleaseGhidraQ_adjustor{8}
   (void) __ptr64 */

ulong __thiscall ModularWindow__ContextMenu__Release_adjustor_8__(ContextMenu *self)

{
  ulong uVar1;
  
  uVar1 = ModularWindow__ContextMenu__Release((ContextMenu *)&self[-1].field_0x128);
  return uVar1;
}

// ==========================================================================
// ModularWindow__ContextMenu__RestoreCommandClassState
// Address: 180073990   Size: 57 bytes
// Mangled: ?RestoreCommandClassState@ContextMenu@ModularWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ModularWindow__ContextMenu__RestoreCommandClassState(void) __ptr64
    */

long __thiscall ModularWindow__ContextMenu__RestoreCommandClassState(ContextMenu *self)

{
  undefined1 *puVar1;
  longlong lVar2;
  
  if (*(char *)&self->field_0xc8 == '\0') {
    return -0x7fffbffb;
  }
  *(undefined1 *)&self->field_0xc8 = 0;
  lVar2 = 0x30;
  puVar1 = (undefined1 *)&self->field_0x98;
  do {
    puVar1[-0x40] = *puVar1;
    *puVar1 = 0;
    puVar1 = puVar1 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  return 0;
}

// ==========================================================================
// ModularWindow__ContextMenu__SetCallback
// Address: 1800739e0   Size: 35 bytes
// Mangled: ?SetCallback@ContextMenu@ModularWindow@@UEAAJPEAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __cdecl ModularWindow__ContextMenu__SetCallback(struct IModularWindow *
   __ptr64) __ptr64 */

long __thiscall ModularWindow__ContextMenu__SetCallback(ContextMenu *self,IModularWindow *param_1)

{
  long lVar1;
  
  if (param_1 == (IModularWindow *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    ATL__CComPtr__IModularWindow__operator_assign((CComPtr__IModularWindow *)&self->field_0x90,param_1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ModularWindow__ContextMenu__TemporarilyDisableCommandClass
// Address: 180073a10   Size: 141 bytes
// Mangled: ?TemporarilyDisableCommandClass@ContextMenu@ModularWindow@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl ModularWindow__ContextMenu__TemporarilyDisableCommandClass(unsigned
   long) __ptr64 */

long __thiscall
ModularWindow__ContextMenu__TemporarilyDisableCommandClass(ContextMenu *self,ulong param_1)

{
  int *piVar1;
  long lVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  uint uVar7;
  undefined1 *puVar8;
  
  if (*(char *)&self->field_0xc8 == '\0') {
    puVar6 = (undefined1 *)&self->field_0x58;
    puVar8 = (undefined1 *)&self->field_0x98;
    for (lVar3 = 0x30; lVar3 != 0; lVar3 = lVar3 + -1) {
      *puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 1;
    }
    uVar7 = 0;
    piVar4 = &DAT_18008fac8;
    do {
      if (((param_1 >> (uVar7 & 0x1f) & 1) != 0) && (iVar5 = 0, 0 < *piVar4)) {
        lVar3 = 0;
        do {
          iVar5 = iVar5 + 1;
          piVar1 = (int *)(lVar3 + *(longlong *)(piVar4 + -2));
          lVar3 = lVar3 + 4;
          self->pad_0x78[(longlong)*piVar1 + -0x20] = 0;
        } while (iVar5 < *piVar4);
      }
      uVar7 = uVar7 + 1;
      piVar4 = piVar4 + 4;
    } while (uVar7 < 5);
    *(ulong *)((longlong)&self->field_0xc8 + 4) = param_1;
    lVar2 = 0;
    *(undefined1 *)&self->field_0xc8 = 1;
  }
  else {
    lVar2 = -0x7fffbffb;
  }
  return lVar2;
}

