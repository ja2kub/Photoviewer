// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SlideshowFrameWindow
#include "../types.h"

// ==========================================================================
// SlideshowFrameWindow___ProcessWindowMessage
// Address: 18002ba24   Size: 1531 bytes
// Mangled: ?_ProcessWindowMessage@SlideshowFrameWindow@@QEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: int __cdecl SlideshowFrameWindow___ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
SlideshowFrameWindow___ProcessWindowMessage
          (SlideshowFrameWindow *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  longlong *plVar1;
  ushort uVar2;
  int iVar3;
  __int64 _Var4;
  short sVar5;
  uint uVar6;
  HWND__ *pHVar7;
  __uint64 _Var8;
  undefined8 *puVar9;
  ushort uVar10;
  bool bVar11;
  int in_stack_ffffffffffffffa8;
  ulong in_stack_ffffffffffffffb8;
  undefined8 local_38;
  
  if (param_6 != 0) {
    return 0;
  }
  uVar10 = (ushort)param_3;
  sVar5 = (short)param_4;
  uVar2 = (ushort)((ulonglong)param_4 >> 0x10);
  _Var8 = param_3;
  if (param_2 == 1) {
    *(undefined4 *)&self->field_0xe0 = 1;
    _Var4 = SlideshowFrameWindow__OnCreate(self,(tagCREATESTRUCTW *)param_1);
    *param_5 = _Var4;
LAB_18002ba7c:
    if (*(int *)&self->field_0xe0 != 0) {
      return 1;
    }
LAB_18002ba8c:
    puVar9 = &self->field_0xe0;
    if (param_2 == 0x102) {
      *(undefined4 *)puVar9 = 1;
      if (((*(char *)&self->field_0x100 != '\0') &&
          ((longlong *)self->field_0xf8 != (longlong *)0x0)) && (((uint)param_3 - 9 & 0xfffb) != 0))
      {
        (**(code **)(*(longlong *)self->field_0xf8 + 0xa8))((void *)(self->field_0xf8));
      }
      *param_5 = 0;
      if (*(int *)puVar9 != 0) {
        return 1;
      }
      goto LAB_18002bc61;
    }
    if (param_2 != 0x201) goto LAB_18002bc61;
    *(undefined4 *)puVar9 = 1;
    param_6 = CONCAT22(GhidraSub((void *)&(param_6), 2, 2),sVar5);
    SlideshowFrameWindow__OnLButtonDown(self,param_3,param_4);
    *param_5 = 0;
    if (*(int *)puVar9 != 0) {
      return 1;
    }
    sVar5 = (short)param_6;
  }
  else {
    if (param_2 == 0x10) {
      *(undefined4 *)&self->field_0xe0 = 1;
      SlideshowFrameWindow__OnClose(self);
LAB_18002bb08:
      *param_5 = 0;
      goto LAB_18002ba7c;
    }
    if (param_2 == 2) {
      *(undefined4 *)&self->field_0xe0 = 1;
      SlideshowFrameWindow__OnDestroy(self);
      goto LAB_18002bb08;
    }
    if (param_2 == 0x113) {
      *(undefined4 *)&self->field_0xe0 = 1;
      SlideshowFrameWindow__OnTimer(self,param_3);
      goto LAB_18002bb08;
    }
    if (param_2 == 0xf) {
      *(undefined4 *)&self->field_0xe0 = 1;
      SlideshowFrameWindow__OnPaint(self);
      goto LAB_18002bb08;
    }
    if ((param_2 == 0x317) || (param_2 == 0x318)) {
      *(undefined4 *)&self->field_0xe0 = 1;
      SlideshowFrameWindow__OnPrintClient(self,param_3);
      goto LAB_18002bb08;
    }
    if (param_2 == 0x7b) {
      *(undefined4 *)&self->field_0xe0 = 1;
      local_38 = CONCAT44((int)(short)uVar2,(int)sVar5);
      SlideshowFrameWindow__OnContextMenu(self,param_3,local_38);
LAB_18002bc05:
      *param_5 = 0;
      if (*(int *)&self->field_0xe0 != 0) {
        return 1;
      }
      goto LAB_18002ba8c;
    }
    if (param_2 == 0x11f) {
      *(undefined4 *)&self->field_0xe0 = 1;
      if ((*(char *)&self->field_0x100 != '\0') &&
         (plVar1 = (longlong *)self->field_0xf8, plVar1 != (longlong *)0x0)) {
        in_stack_ffffffffffffffa8 = (int)self->field_0x8;
        _Var8 = param_4;
        (**(code **)(*plVar1 + 0x80))(plVar1,param_3 & 0xffff,param_3 >> 0x10 & 0xffff);
      }
      goto LAB_18002bc05;
    }
    if (param_2 == 0x14) {
      *(undefined4 *)&self->field_0xe0 = 1;
      *param_5 = 1;
      goto LAB_18002ba7c;
    }
    if (param_2 != 0x100) goto LAB_18002ba8c;
    *(undefined4 *)&self->field_0xe0 = 1;
    SlideshowFrameWindow__OnKeyDown(self,uVar10,0x100,(uint)param_3);
    *param_5 = 0;
    if (*(int *)&self->field_0xe0 != 0) {
      return 1;
    }
LAB_18002bc61:
  }
  puVar9 = &self->field_0xe0;
  pHVar7 = (HWND__ *)param_4;
  if (param_2 == 0x202) {
    *(undefined4 *)puVar9 = 1;
    local_38 = CONCAT44((int)(short)uVar2,(int)sVar5);
    SlideshowFrameWindow__OnLButtonUp(self,param_4,local_38);
LAB_18002bfa1:
    *param_5 = 0;
    bVar11 = *(int *)&self->field_0xe0 == 0;
  }
  else {
    if (param_2 == 0x200) {
      *(undefined4 *)puVar9 = 1;
      SlideshowFrameWindow__OnMouseMove(self,param_4,CONCAT44((int)(short)uVar2,(int)sVar5));
      *param_5 = 0;
    }
    else if (param_2 == 0x53) {
      *(undefined4 *)puVar9 = 1;
      SlideshowFrameWindow__OnHelp(self,(tagHELPINFO *)param_4);
      *param_5 = 1;
    }
    else {
      if (param_2 != 0x319) {
        uVar6 = (uint)param_4;
        if (param_2 == 0x20) {
          param_6 = 1;
          _Var4 = OnSetCursor(self,uVar6,param_3,_Var8,(int *)&param_6);
        }
        else if (param_2 == 0x112) {
          param_6 = 1;
          _Var4 = OnSysCommand(self,uVar6,param_3,_Var8,(int *)&param_6);
        }
        else {
          if (param_2 == 0x2b1) {
            if ((param_3 == 7) || (param_3 == 2)) {
              SendMessageW((HWND)self->field_0x8,0x10,0,0);
            }
            *param_5 = 0;
            return 1;
          }
          if (param_2 == 0x1c) {
            param_6 = 1;
            _Var4 = SlideshowFrameWindow__OnActivateApp(self,uVar6,param_3,param_4,(int *)&param_6);
          }
          else if (param_2 == 0x11a) {
            param_6 = 1;
            pHVar7 = (HWND__ *)0x11a;
            _Var4 = SlideshowFrameWindow__OnGestureNotify(self,0x11a,param_3,param_4,(int *)&param_6);
          }
          else {
            if (param_2 != 0x119) {
              if (param_2 != 0x111) goto LAB_18002bfae;
              if (uVar10 != 41000) {
                if (uVar10 != 0xa02c) goto LAB_18002bee1;
                *(undefined4 *)&self->field_0xe0 = 1;
                if ((longlong *)self->field_0xf8 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)self->field_0xf8 + 0xa0))((void *)(self->field_0xf8));
                }
                *param_5 = 0;
                bVar11 = *(int *)&self->field_0xe0 == 0;
                goto LAB_18002bfa8;
              }
              *(undefined4 *)&self->field_0xe0 = 1;
              if ((*(char *)&self->field_0x100 != '\0') &&
                 ((longlong *)self->field_0xf8 != (longlong *)0x0)) {
                (**(code **)(*(longlong *)self->field_0xf8 + 0xb0))((void *)(self->field_0xf8));
              }
              *param_5 = 0;
              if (*(int *)&self->field_0xe0 != 0) {
                return 1;
              }
LAB_18002bee1:
              if (uVar10 != 0xa229) {
                if (uVar10 != 0xa22a) goto LAB_18002bfae;
                *(undefined4 *)&self->field_0xe0 = 1;
                if ((*(char *)&self->field_0x100 != '\0') &&
                   ((longlong *)self->field_0xf8 != (longlong *)0x0)) {
                  (**(code **)(*(longlong *)self->field_0xf8 + 0xc0))((void *)(self->field_0xf8));
                }
                goto LAB_18002bfa1;
              }
              *(undefined4 *)&self->field_0xe0 = 1;
              if ((*(char *)&self->field_0x100 != '\0') &&
                 ((longlong *)self->field_0xf8 != (longlong *)0x0)) {
                (**(code **)(*(longlong *)self->field_0xf8 + 0xb8))((void *)(self->field_0xf8));
              }
              *param_5 = 0;
              goto LAB_18002bd1d;
            }
            param_6 = 1;
            pHVar7 = (HWND__ *)0x119;
            _Var4 = SlideshowFrameWindow__OnGesture(self,0x119,param_3,param_4,(int *)&param_6);
          }
        }
        *param_5 = _Var4;
        bVar11 = param_6 == 0;
        goto LAB_18002bfa8;
      }
      *(undefined4 *)puVar9 = 1;
      _Var4 = SlideshowFrameWindow__OnAppCommand(self,(HWND__ *)param_4,uVar2 & 0xfff,(ushort)_Var8,
                           in_stack_ffffffffffffffa8);
      *param_5 = _Var4;
    }
LAB_18002bd1d:
    bVar11 = *(int *)&self->field_0xe0 == 0;
  }
LAB_18002bfa8:
  if (!bVar11) {
    return 1;
  }
LAB_18002bfae:
  iVar3 = UIBase__AccPrivate__WindowRoot__SlideshowFrameWindow__ProcessWindowMessage
                    ((WindowRoot__SlideshowFrameWindow *)&self->field_0xd8,pHVar7,param_2,param_3,
                     param_4,param_5,in_stack_ffffffffffffffb8);
  if (iVar3 == 0) {
    iVar3 = WTL__CFrameWindowImpl__SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400__ProcessWindowMessage
                      ((CFrameWindowImpl__SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400
                        *)self,param_1,param_2,param_3,param_4,param_5,0);
    return (uint)(iVar3 != 0);
  }
  return 1;
}

// ==========================================================================
// SlideshowFrameWindow__OnKeyDown
// Address: 1800357dc   Size: 256 bytes
// Mangled: ?OnKeyDown@SlideshowFrameWindow@@AEAAXGII@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow__OnKeyDown(unsigned short,unsigned int,unsigned int)
   __ptr64 */

void __thiscall
SlideshowFrameWindow__OnKeyDown(SlideshowFrameWindow *self,ushort param_1,uint param_2,uint param_3)

{
  longlong *plVar1;
  bool bVar2;
  SHORT SVar3;
  code *pcVar4;
  longlong lVar5;
  
  if ((*(char *)&self->field_0x100 == '\0') ||
     (plVar1 = (longlong *)self->field_0xf8, plVar1 == (longlong *)0x0)) {
LAB_1800358cb:
    *(undefined4 *)&self->field_0xe0 = 0;
    return;
  }
  if (param_1 == 9) {
    SVar3 = GetKeyState(0x10);
    if (SVar3 < 0) {
      pcVar4 = *(code **)(*(longlong *)self->field_0xf8 + 0x58);
    }
    else {
      pcVar4 = *(code **)(*(longlong *)self->field_0xf8 + 0x50);
    }
    goto LAB_18003587d;
  }
  if (param_1 == 0xd) {
    pcVar4 = *(code **)(*plVar1 + 0x48);
    goto LAB_18003587d;
  }
  if (param_1 == 0x21) {
    pcVar4 = *(code **)(*plVar1 + 0x38);
    goto LAB_18003587d;
  }
  if (param_1 == 0x22) {
    pcVar4 = *(code **)(*plVar1 + 0x40);
    goto LAB_18003587d;
  }
  if (param_1 == 0x25) {
    bVar2 = UIBase__IsRtlEnabled();
    lVar5 = *(longlong *)self->field_0xf8;
    if (!bVar2) {
LAB_180035879:
      pcVar4 = *(code **)(lVar5 + 0x18);
      goto LAB_18003587d;
    }
  }
  else {
    if (param_1 == 0x26) {
      pcVar4 = *(code **)(*plVar1 + 0x28);
      goto LAB_18003587d;
    }
    if (param_1 != 0x27) {
      if (param_1 != 0x28) goto LAB_1800358cb;
      pcVar4 = *(code **)(*plVar1 + 0x30);
      goto LAB_18003587d;
    }
    bVar2 = UIBase__IsRtlEnabled();
    lVar5 = *(longlong *)self->field_0xf8;
    if (bVar2) goto LAB_180035879;
  }
  pcVar4 = *(code **)(lVar5 + 0x20);
LAB_18003587d:
  (*pcVar4)((void *)self->field_0xf8);
  return;
}

// ==========================================================================
// SlideshowFrameWindow__SlideshowFrameWindow
// Address: 180062a94   Size: 313 bytes
// Mangled: ??0SlideshowFrameWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SlideshowFrameWindow__SlideshowFrameWindow(void) __ptr64 */

SlideshowFrameWindow * __thiscall
SlideshowFrameWindow__SlideshowFrameWindow(SlideshowFrameWindow *self)

{
  code *pcVar1;
  
  pcVar1 = DefWindowProcW_exref;
  self->field_0x8 = 0;
  self->field_0x28 = 0;
  self->field_0x40 = pcVar1;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = &IImagePhodeo___vftable_;
  self->field_0x70 =
       &ModularWindow_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___vftable__for__IModularWindowHwnd__;
  self->field_0x78 = &IZoomableEventSink___vftable_;
  *(undefined1 *)&self->field_0x88 = 0;
  self->field_0x80 = &PhotoDocument___vftable__for__IEaselPhodeoDisplayState__;
  self->field_0x90 = &GdipUtil__BufferedPainterBase___vftable_;
  *(undefined4 *)&self->field_0x98 = 0;
  self->field_0xa0 = 0;
  self->field_0xa8 = 0;
  self->field_0xb0 = 0;
  self->field_0xb8 = 0;
  self->field_0xc0 = 0;
  pcVar1 = DefWindowProcW_exref;
  *(undefined1 *)&self->field_0xc8 = 0;
  self->field_0xd8 = 0;
  self->field_0xe8 = 0;
  self->field_0xf0 = 0;
  self->field_0xf8 = 0;
  *(undefined1 *)&self->field_0x100 = 1;
  self->field_0x110 = 0;
  self->field_0x130 = 0;
  self->field_0x148 = pcVar1;
  self->field_0x108 = &SlideshowBackgroundWindow___vftable_;
  self->field_0x138 = 0;
  *(undefined4 *)&self->field_0x140 = 0;
  *(undefined1 *)&self->field_0x150 = 1;
  *(undefined1 *)&self->field_0x158 = 0;
  self->field_0x160 = 0;
  *(undefined1 *)&self->field_0x170 = 0;
  *(undefined1 *)((longlong)&self->field_0x178 + 4) = 1;
  self->field_0x180 = 0;
  self->field_0x188 = 0;
  *(undefined2 *)&self->field_0x190 = 0;
  self->field_0x168 = 0;
  *(undefined8 *)((longlong)&self->field_0x170 + 4) = 0;
  return self;
}

// ==========================================================================
// SlideshowFrameWindow__ProcessWindowMessage
// Address: 180066ac0   Size: 72 bytes
// Mangled: ?ProcessWindowMessage@SlideshowFrameWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl SlideshowFrameWindow__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
SlideshowFrameWindow__ProcessWindowMessage
          (SlideshowFrameWindow *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)&self->field_0xe0;
  iVar2 = SlideshowFrameWindow___ProcessWindowMessage(self,param_1,param_2,param_3,param_4,param_5,param_6);
  *(undefined4 *)&self->field_0xe0 = uVar1;
  return iVar2;
}

// ==========================================================================
// SlideshowFrameWindow__dtor_SlideshowFrameWindow
// Address: 180069814   Size: 161 bytes
// Mangled: ??1SlideshowFrameWindow@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl SlideshowFrameWindow__dtor_SlideshowFrameWindow(void) __ptr64 */

void __thiscall SlideshowFrameWindow__dtor_SlideshowFrameWindow(SlideshowFrameWindow *self)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)self->field_0x110);
  if (BVar1 != 0) {
    DestroyWindow((HWND)self->field_0x110);
  }
  BVar1 = IsWindow((HWND)self->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow((HWND)self->field_0x8);
  }
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x130);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xf0);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xe8);
  UIBase__AccPrivate__WindowRoot__SlideshowFrameWindow__dtor_WindowRoot__SlideshowFrameWindow
            ((WindowRoot__SlideshowFrameWindow *)&self->field_0xd8);
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x98);
  ATL__CDynamicStdCallThunk2__dtor_CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&self->field_0x28);
  return;
}

// ==========================================================================
// SlideshowFrameWindow__Accessible_GetChildCount
// Address: 18006993c   Size: 93 bytes
// Mangled: ?Accessible_GetChildCount@SlideshowFrameWindow@@QEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned long __cdecl SlideshowFrameWindow__Accessible_GetChildCount(void) __ptr64 */

ulong __thiscall SlideshowFrameWindow__Accessible_GetChildCount(SlideshowFrameWindow *self)

{
  ulong uVar1;
  ulong local_res8 [2];
  longlong *local_res10 [3];
  
  if (*(char *)&self->field_0x88 == '\0') {
    uVar1 = 0x80004005;
  }
  else {
    local_res8[0] = 0;
    ATL__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
              ((CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
                *)local_res10,(IUnknown *)self->field_0xf8);
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 0x20))(local_res10[0],local_res8);
    }
    uVar1 = local_res8[0];
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res10);
  }
  return uVar1;
}

// ==========================================================================
// SlideshowFrameWindow__Accessible_GetChildLocation
// Address: 1800699a0   Size: 107 bytes
// Mangled: ?Accessible_GetChildLocation@SlideshowFrameWindow@@QEAAJKAEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow__Accessible_GetChildLocation(unsigned long,struct
   tagRECT & __ptr64) __ptr64 */

long __thiscall
SlideshowFrameWindow__Accessible_GetChildLocation
          (SlideshowFrameWindow *self,ulong param_1,tagRECT *param_2)

{
  long lVar1;
  longlong *local_res8;
  
  if (*(char *)&self->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ATL__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
              ((CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
                *)&local_res8,(IUnknown *)self->field_0xf8);
    if (local_res8 == (longlong *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (**(code **)(*local_res8 + 0x70))(local_res8,param_1,param_2);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__Accessible_GetChildName
// Address: 180069a20   Size: 107 bytes
// Mangled: ?Accessible_GetChildName@SlideshowFrameWindow@@QEAAJKAEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow__Accessible_GetChildName(unsigned long,unsigned short *
   __ptr64 & __ptr64) __ptr64 */

long __thiscall
SlideshowFrameWindow__Accessible_GetChildName
          (SlideshowFrameWindow *self,ulong param_1,ushort **param_2)

{
  long lVar1;
  longlong *local_res8;
  
  if (*(char *)&self->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ATL__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
              ((CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
                *)&local_res8,(IUnknown *)self->field_0xf8);
    if (local_res8 == (longlong *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (**(code **)(*local_res8 + 0x60))(local_res8,param_1,param_2);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__Accessible_GetChildRole
// Address: 180069aa0   Size: 97 bytes
// Mangled: ?Accessible_GetChildRole@SlideshowFrameWindow@@QEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow__Accessible_GetChildRole(unsigned long) __ptr64 */

long __thiscall
SlideshowFrameWindow__Accessible_GetChildRole(SlideshowFrameWindow *self,ulong param_1)

{
  long lVar1;
  long local_res8 [4];
  longlong *local_res18 [2];
  
  if (*(char *)&self->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    local_res8[0] = 0;
    ATL__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
              ((CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
                *)local_res18,(IUnknown *)self->field_0xf8);
    if (local_res18[0] != (longlong *)0x0) {
      (**(code **)(*local_res18[0] + 0x40))(local_res18[0],param_1,local_res8);
    }
    lVar1 = local_res8[0];
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res18);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__Accessible_GetChildState
// Address: 180069b10   Size: 97 bytes
// Mangled: ?Accessible_GetChildState@SlideshowFrameWindow@@QEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow__Accessible_GetChildState(unsigned long) __ptr64 */

long __thiscall
SlideshowFrameWindow__Accessible_GetChildState(SlideshowFrameWindow *self,ulong param_1)

{
  long lVar1;
  long local_res8 [4];
  longlong *local_res18 [2];
  
  if (*(char *)&self->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    local_res8[0] = 0;
    ATL__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
              ((CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
                *)local_res18,(IUnknown *)self->field_0xf8);
    if (local_res18[0] != (longlong *)0x0) {
      (**(code **)(*local_res18[0] + 0x50))(local_res18[0],param_1,local_res8);
    }
    lVar1 = local_res8[0];
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res18);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__Accessible_GetFocus
// Address: 180069b78   Size: 94 bytes
// Mangled: ?Accessible_GetFocus@SlideshowFrameWindow@@QEAAJAEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow__Accessible_GetFocus(struct tagVARIANT & __ptr64)
   __ptr64 */

long __thiscall
SlideshowFrameWindow__Accessible_GetFocus(SlideshowFrameWindow *self,tagVARIANT *param_1)

{
  long lVar1;
  longlong *local_res8 [4];
  
  if (*(char *)&self->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ATL__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
              ((CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
                *)local_res8,(IUnknown *)self->field_0xf8);
    if (local_res8[0] == (longlong *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (**(code **)(*local_res8[0] + 0x28))(local_res8[0],param_1);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res8);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__Accessible_GetLocation
// Address: 180069be0   Size: 94 bytes
// Mangled: ?Accessible_GetLocation@SlideshowFrameWindow@@QEAAJAEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow__Accessible_GetLocation(struct tagRECT & __ptr64)
   __ptr64 */

long __thiscall
SlideshowFrameWindow__Accessible_GetLocation(SlideshowFrameWindow *self,tagRECT *param_1)

{
  long lVar1;
  longlong *local_res8 [4];
  
  if (*(char *)&self->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ATL__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
              ((CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
                *)local_res8,(IUnknown *)self->field_0xf8);
    if (local_res8[0] == (longlong *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (**(code **)(*local_res8[0] + 0x68))(local_res8[0],param_1);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res8);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__Accessible_GetName
// Address: 180069c50   Size: 94 bytes
// Mangled: ?Accessible_GetName@SlideshowFrameWindow@@QEAAJAEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow__Accessible_GetName(unsigned short * __ptr64 & __ptr64)
   __ptr64 */

long __thiscall
SlideshowFrameWindow__Accessible_GetName(SlideshowFrameWindow *self,ushort **param_1)

{
  long lVar1;
  longlong *local_res8 [4];
  
  if (*(char *)&self->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ATL__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
              ((CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
                *)local_res8,(IUnknown *)self->field_0xf8);
    if (local_res8[0] == (longlong *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (**(code **)(*local_res8[0] + 0x58))(local_res8[0],param_1);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res8);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__Accessible_GetRole
// Address: 180069cc0   Size: 93 bytes
// Mangled: ?Accessible_GetRole@SlideshowFrameWindow@@QEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow__Accessible_GetRole(void) __ptr64 */

long __thiscall SlideshowFrameWindow__Accessible_GetRole(SlideshowFrameWindow *self)

{
  long lVar1;
  long local_res8 [2];
  longlong *local_res10 [3];
  
  if (*(char *)&self->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    local_res8[0] = 0;
    ATL__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
              ((CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
                *)local_res10,(IUnknown *)self->field_0xf8);
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 0x38))(local_res10[0],local_res8);
    }
    lVar1 = local_res8[0];
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res10);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__Accessible_GetState
// Address: 180069d30   Size: 93 bytes
// Mangled: ?Accessible_GetState@SlideshowFrameWindow@@QEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow__Accessible_GetState(void) __ptr64 */

long __thiscall SlideshowFrameWindow__Accessible_GetState(SlideshowFrameWindow *self)

{
  long lVar1;
  long local_res8 [2];
  longlong *local_res10 [3];
  
  if (*(char *)&self->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    local_res8[0] = 0;
    ATL__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
              ((CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
                *)local_res10,(IUnknown *)self->field_0xf8);
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 0x48))(local_res10[0],local_res8);
    }
    lVar1 = local_res8[0];
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res10);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__Accessible_HitTest
// Address: 180069d94   Size: 123 bytes
// Mangled: ?Accessible_HitTest@SlideshowFrameWindow@@QEAAJJJAEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow__Accessible_HitTest(long,long,struct tagVARIANT &
   __ptr64) __ptr64 */

long __thiscall
SlideshowFrameWindow__Accessible_HitTest
          (SlideshowFrameWindow *self,long param_1,long param_2,tagVARIANT *param_3)

{
  long lVar1;
  longlong *local_res8;
  
  if (*(char *)&self->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ATL__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
              ((CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
                *)&local_res8,(IUnknown *)self->field_0xf8);
    if (local_res8 == (longlong *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (**(code **)(*local_res8 + 0x30))(local_res8,param_1,param_2,param_3);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__BeginPanGesture
// Address: 18006a008   Size: 82 bytes
// Mangled: ?BeginPanGesture@SlideshowFrameWindow@@AEAAXAEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* private: void __cdecl SlideshowFrameWindow__BeginPanGesture(struct tagGESTUREINFO const &
   __ptr64) __ptr64 */

void __thiscall
SlideshowFrameWindow__BeginPanGesture(SlideshowFrameWindow *self,tagGESTUREINFO *param_1)

{
  tagPOINT local_res8 [4];
  
  local_res8[0].x = (LONG)(param_1->ptsLocation).x;
  local_res8[0].y = (LONG)(param_1->ptsLocation).y;
  MapWindowPoints((HWND)0x0,(HWND)self->field_0x8,local_res8,1);
  *(LONG *)((longlong)&self->field_0x170 + 4) = local_res8[0].x;
  *(LONG *)&self->field_0x178 = local_res8[0].y;
  return;
}

// ==========================================================================
// SlideshowFrameWindow__DisableController
// Address: 18006a4d0   Size: 10 bytes
// Mangled: ?DisableController@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__DisableController(void) __ptr64 */

long __thiscall SlideshowFrameWindow__DisableController(SlideshowFrameWindow *self)

{
  *(undefined1 *)&self->field_0x98 = 0;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow__DoPanGesture
// Address: 18006a4e4   Size: 132 bytes
// Mangled: ?DoPanGesture@SlideshowFrameWindow@@AEAAXAEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow__DoPanGesture(struct tagGESTUREINFO const & __ptr64)
   __ptr64 */

void __thiscall
SlideshowFrameWindow__DoPanGesture(SlideshowFrameWindow *self,tagGESTUREINFO *param_1)

{
  int iVar1;
  tagPOINT local_res8 [4];
  
  if (param_1->hwndTarget == (HWND)self->field_0x8) {
    local_res8[0].x = (LONG)(param_1->ptsLocation).x;
    local_res8[0].y = (LONG)(param_1->ptsLocation).y;
    MapWindowPoints((HWND)0x0,(HWND)self->field_0x8,local_res8,1);
    iVar1 = local_res8[0].x - *(int *)((longlong)&self->field_0x170 + 4);
    if (iVar1 < 0x1e) {
      if (iVar1 < -0x1d) {
        (**(code **)(*(longlong *)self->field_0xf8 + 0x20))((void *)(self->field_0xf8));
      }
    }
    else {
      (**(code **)(*(longlong *)self->field_0xf8 + 0x18))((void *)(self->field_0xf8));
    }
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow__EnableController
// Address: 18006a570   Size: 10 bytes
// Mangled: ?EnableController@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__EnableController(void) __ptr64 */

long __thiscall SlideshowFrameWindow__EnableController(SlideshowFrameWindow *self)

{
  *(undefined1 *)&self->field_0x98 = 1;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow__EndRedrawTimer
// Address: 18006a590   Size: 32 bytes
// Mangled: ?EndRedrawTimer@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__EndRedrawTimer(void) __ptr64 */

long __thiscall SlideshowFrameWindow__EndRedrawTimer(SlideshowFrameWindow *self)

{
  KillTimer((HWND)self[-1].field_0x138,1);
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow__ForceFullScreen
// Address: 18006a5b8   Size: 316 bytes
// Mangled: ?ForceFullScreen@SlideshowFrameWindow@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl SlideshowFrameWindow__ForceFullScreen(void) __ptr64 */

long __thiscall SlideshowFrameWindow__ForceFullScreen(SlideshowFrameWindow *self)

{
  undefined8 *this_00;
  long lVar1;
  BOOL BVar2;
  uint in_R9D;
  tagRECT local_18;
  
  if (*(char *)&self->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    this_00 = &self->field_0x8;
    ATL__CWindow__ModifyStyle((CWindow *)this_00,0xcf0000,0x80000000,in_R9D);
    local_18.left = 0;
    local_18.top = 0;
    local_18.right = 0;
    local_18.bottom = 0;
    lVar1 = MonitorHelper__GetPrimaryMonitorSize(&local_18);
    if (-1 < lVar1) {
      SetWindowPos((HWND)*this_00,(HWND)0xffffffffffffffff,local_18.left,local_18.top,
                   local_18.right - local_18.left,local_18.bottom - local_18.top,0);
      SetWindowPos((HWND)*this_00,(HWND)0xfffffffffffffffe,0,0,0,0,0x13);
      BVar2 = IsWindow((HWND)self->field_0x110);
      if (BVar2 != 0) {
        local_18.left = 0;
        local_18.top = 0;
        local_18.right = 0;
        local_18.bottom = 0;
        lVar1 = MonitorHelper__GetAllMonitorSize(&local_18);
        if (lVar1 < 0) {
          return lVar1;
        }
        SetWindowPos((HWND)self->field_0x110,(HWND)*this_00,local_18.left,local_18.top,
                     local_18.right - local_18.left,local_18.bottom - local_18.top,0x90);
      }
      SetFocus((HWND)*this_00);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__GetHWnd
// Address: 18006a700   Size: 33 bytes
// Mangled: ?GetHWnd@SlideshowFrameWindow@@UEAAJPEAPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__GetHWnd(struct HWND__ * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall SlideshowFrameWindow__GetHWnd(SlideshowFrameWindow *self,HWND__ **param_1)

{
  if (*(char *)&self->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (HWND__ **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (HWND__ *)self[-1].field_0x130;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow__GetWndClassInfo
// Address: 18006a72c   Size: 237 bytes
// Mangled: ?GetWndClassInfo@SlideshowFrameWindow@@SAAEAVCFrameWndClassInfo@WTL@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static class WTL__CFrameWndClassInfo & __ptr64 __cdecl
   SlideshowFrameWindow__GetWndClassInfo(void) */

CFrameWndClassInfo * __cdecl SlideshowFrameWindow__GetWndClassInfo(void)

{
#pragma pack(push, 1)
  struct PvFrameWndClassInfo {
    tagWNDCLASSEXW m_wc;        // 0x00..0x4F
    LPCWSTR m_lpszOrigName;     // 0x50
    WNDPROC pWndProc;           // 0x58
    LPCWSTR m_lpszCursorID;     // 0x60
    int m_bSystemCursor;        // 0x68
    ATOM m_atom;                // 0x6C
    WCHAR m_szAutoName[21];     // 0x6E..0x97
    UINT m_uCommonResourceID;   // 0x98
    UINT pad;                   // 0x9C
  };
#pragma pack(pop)
  static PvFrameWndClassInfo s_wc = {
    { 0x50, 0x0b, (WNDPROC)&ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_47120384_256__StartWindowProc,
      0, 0, nullptr, nullptr, nullptr, (HBRUSH)(uintptr_t)6, nullptr, L"Photo_Slideshow_FrameWindow", nullptr },
    nullptr, nullptr, nullptr, 1, 0, {0}, 0xbbd, 0
  };
  return (CFrameWndClassInfo *)&s_wc;
}

// ==========================================================================
// SlideshowFrameWindow__HideBackground
// Address: 18006a820   Size: 131 bytes
// Mangled: ?HideBackground@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__HideBackground(void) __ptr64 */

long __thiscall SlideshowFrameWindow__HideBackground(SlideshowFrameWindow *self)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)self->field_0x98);
  if (BVar1 != 0) {
    *(undefined1 *)&self->field_0xd8 = 1;
    SetWindowPos((HWND)self->field_0x98,(HWND)self[-1].field_0x128,0,0,0,0,0x13);
    AnimateWindow((HWND)self->field_0x98,500,0x90000);
    *(undefined1 *)&self->field_0xe0 = 0;
  }
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow__HideCursor
// Address: 18006a8b0   Size: 35 bytes
// Mangled: ?HideCursor@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__HideCursor(void) __ptr64 */

long __thiscall SlideshowFrameWindow__HideCursor(SlideshowFrameWindow *self)

{
  long lVar1;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ShowCursor((SlideshowFrameWindow *)&self[-1].field_0x130,0);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__Initialize
// Address: 18006a8e0   Size: 237 bytes
// Mangled: ?Initialize@SlideshowFrameWindow@@UEAAJPEAUIModularWindow@@PEAVISlideshowFrameController@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowFrameWindow__Initialize(struct IModularWindow *
   __ptr64,class ISlideshowFrameController * __ptr64) __ptr64 */

long __thiscall
SlideshowFrameWindow__Initialize
          (SlideshowFrameWindow *self,IModularWindow *param_1,ISlideshowFrameController *param_2)

{
  int iVar1;
  BOOL BVar2;
  HCURSOR pHVar3;
  longlong *local_res10 [2];
  longlong *local_res20;
  
  if ((param_1 == (IModularWindow *)0x0) || (param_2 == (ISlideshowFrameController *)0x0)) {
    iVar1 = -0x7fffbffd;
  }
  else {
    ATL__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
              ((CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
                *)&local_res20,(IUnknown *)param_2);
    iVar1 = (**(code **)(*local_res20 + 0x18))(local_res20,param_1);
    if (-1 < iVar1) {
      ATL__CComPtr__IModularWindow__operator_assign((CComPtr__IModularWindow *)&self->field_0x88,param_1);
      self->field_0x90 = param_2;
      BVar2 = IsWindow((HWND)self[-1].field_0x138);
      if (BVar2 != 0) {
        ATL__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
                  ((CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
                    *)local_res10,(IUnknown *)self->field_0x90);
        if (local_res10[0] != (longlong *)0x0) {
          (**(code **)(*local_res10[0] + 0x18))(local_res10[0],self[-1].field_0x138);
        }
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)local_res10);
      }
      pHVar3 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f00);
      self->field_0x118 = pHVar3;
      *(undefined1 *)&self->field_0x20 = 1;
      iVar1 = 0;
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res20);
  }
  return iVar1;
}

// ==========================================================================
// SlideshowFrameWindow__OnActivateApp
// Address: 18006a9d4   Size: 218 bytes
// Mangled: ?OnActivateApp@SlideshowFrameWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl SlideshowFrameWindow__OnActivateApp(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
SlideshowFrameWindow__OnActivateApp
          (SlideshowFrameWindow *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  longlong *plVar1;
  BOOL BVar2;
  undefined4 in_register_00000014;
  
  plVar1 = (longlong *)self->field_0xf8;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x88))
              (plVar1,CONCAT71((int7)(CONCAT44(in_register_00000014,param_1) >> 8),param_2 == 1),
               param_3 & 0xffffffff);
  }
  BVar2 = IsWindow((HWND)self->field_0x110);
  if ((BVar2 != 0) && (*(char *)&self->field_0x158 != '\0')) {
    if (param_2 == 1) {
      SetWindowPos((HWND)self->field_0x110,(HWND)self->field_0x8,0,0,0,0,0x13);
      ShowWindow((HWND)self->field_0x110,4);
      *(undefined1 *)&self->field_0x150 = 0;
    }
    else {
      *(undefined1 *)&self->field_0x150 = 1;
      ShowWindow((HWND)self->field_0x110,0);
    }
  }
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow__OnAppCommand
// Address: 18006aab8   Size: 85 bytes
// Mangled: ?OnAppCommand@SlideshowFrameWindow@@AEAA_JPEAUHWND__@@FGH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl SlideshowFrameWindow__OnAppCommand(struct HWND__ *
   __ptr64,short,unsigned short,int) __ptr64 */

__int64 __thiscall
SlideshowFrameWindow__OnAppCommand
          (SlideshowFrameWindow *self,HWND__ *param_1,short param_2,ushort param_3,int param_4)

{
  longlong *plVar1;
  code *pcVar2;
  __int64 _Var3;
  
  if ((*(char *)&self->field_0x100 == '\0') ||
     (plVar1 = (longlong *)self->field_0xf8, plVar1 == (longlong *)0x0)) {
LAB_18006aafe:
    *(undefined4 *)&self->field_0xe0 = 0;
    _Var3 = 0;
  }
  else {
    if (param_2 == 1) {
      pcVar2 = *(code **)(*plVar1 + 0x18);
    }
    else {
      if (param_2 != 2) goto LAB_18006aafe;
      pcVar2 = *(code **)(*plVar1 + 0x20);
    }
    (*pcVar2)(plVar1);
    _Var3 = 1;
  }
  return _Var3;
}

// ==========================================================================
// SlideshowFrameWindow__OnClose
// Address: 18006ab14   Size: 251 bytes
// Mangled: ?OnClose@SlideshowFrameWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow__OnClose(void) __ptr64 */

void __thiscall SlideshowFrameWindow__OnClose(SlideshowFrameWindow *self)

{
  int *piVar1;
  int iVar2;
  
  if ((longlong *)self->field_0xf8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0xf8 + 0x90))((void *)(self->field_0xf8));
  }
  KillTimer((HWND)self->field_0x8,2);
  KillTimer((HWND)self->field_0x8,3);
  iVar2 = *(int *)((longlong)&self->field_0x188 + 4);
  if (iVar2 < 1) {
    while (iVar2 < 0) {
      ::ShowCursor(1);
      piVar1 = (int *)((longlong)&self->field_0x188 + 4);
      *piVar1 = *piVar1 + 1;
      iVar2 = *piVar1;
    }
  }
  else {
    do {
      ::ShowCursor(0);
      piVar1 = (int *)((longlong)&self->field_0x188 + 4);
      *piVar1 = *piVar1 + -1;
    } while (0 < *(int *)((longlong)&self->field_0x188 + 4));
  }
  SetCursor((HCURSOR)self->field_0x180);
  *(undefined1 *)&self->field_0x150 = 0;
  SetWindowPos((HWND)self->field_0x110,(HWND)self->field_0x8,0,0,0,0,3);
  ShowWindow((HWND)self->field_0x8,0);
  *(undefined4 *)&self->field_0xe0 = 0;
  return;
}

// ==========================================================================
// SlideshowFrameWindow__OnContextMenu
// Address: 18006ac18   Size: 116 bytes
// Mangled: ?OnContextMenu@SlideshowFrameWindow@@AEAAXPEAUHWND__@@VCPoint@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow__OnContextMenu(struct HWND__ * __ptr64,class CPoint)
   __ptr64 */

void __thiscall
SlideshowFrameWindow__OnContextMenu
          (SlideshowFrameWindow *self,undefined8 param_1,undefined8 param_3)

{
  longlong *plVar1;
  tagPOINT local_res8;
  
  local_res8.x = (LONG)param_3;
  local_res8.y = (LONG)((ulonglong)param_3 >> 0x20);
  ScreenToClient((HWND)self->field_0x8,&local_res8);
  ShowCursor(self,1);
  if ((*(char *)&self->field_0x100 != '\0') &&
     (plVar1 = (longlong *)self->field_0xf8, plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 0x78))(plVar1,param_1,CONCAT44(local_res8.y,local_res8.x));
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow__OnCreate
// Address: 18006ac94   Size: 211 bytes
// Mangled: ?OnCreate@SlideshowFrameWindow@@AEAA_JPEAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl SlideshowFrameWindow__OnCreate(struct tagCREATESTRUCTW * __ptr64)
   __ptr64 */

__int64 __thiscall
SlideshowFrameWindow__OnCreate(SlideshowFrameWindow *self,tagCREATESTRUCTW *param_1)

{
  HACCEL pHVar1;
  longlong *local_res8;
  tagCREATESTRUCTW *local_res10 [3];
  
  local_res10[0] = param_1;
  ATL__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52__CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
            ((CComQIPtr__ISlideshowCustomAccessibleHandler_struct_s_GUID_const_GUID_15cb63b9_92cb_407b_b526_2613a856cc52
              *)&local_res8,(IUnknown *)self->field_0xf8);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x18))(local_res8);
  }
  SetMenu((HWND)self->field_0x8,(HMENU)0x0);
  pHVar1 = LoadAcceleratorsW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)0x0bcd);
  self->field_0x160 = pHVar1;
  if (pHVar1 == (HACCEL)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  WTSRegisterSessionNotification(self->field_0x8,1);
  local_res10[0] = (tagCREATESTRUCTW *)CONCAT44(GhidraSub((void *)&(local_res10[0]), 4, 4),1);
  DwmSetWindowAttribute((HWND)self->field_0x8,7,local_res10,4);
  *(undefined4 *)&self->field_0xe0 = 0;
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res8);
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow__OnDestroy
// Address: 18006ad84   Size: 68 bytes
// Mangled: ?OnDestroy@SlideshowFrameWindow@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl SlideshowFrameWindow__OnDestroy(void) __ptr64 */

void __thiscall SlideshowFrameWindow__OnDestroy(SlideshowFrameWindow *self)

{
  WTSUnRegisterSessionNotification(self->field_0x8);
  *(undefined4 *)&self->field_0xe0 = 0;
  if (*(char *)((longlong)&self->field_0x190 + 1) != '\0') {
    PostQuitMessage(0);
    *(undefined1 *)((longlong)&self->field_0x190 + 1) = 0;
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow__OnGesture
// Address: 18006add0   Size: 245 bytes
// Mangled: ?OnGesture@SlideshowFrameWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl SlideshowFrameWindow__OnGesture(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
SlideshowFrameWindow__OnGesture
          (SlideshowFrameWindow *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  LRESULT LVar2;
  tagGESTUREINFO local_58;
  
  *param_4 = 0;
  local_58.dwID = 0;
  GhidraSub((void *)&(local_58), 12, 4) = 0;
  local_58.hwndTarget = (HWND)0x0;
  local_58.ptsLocation.x = 0;
  local_58.ptsLocation.y = 0;
  local_58.dwInstanceID = 0;
  local_58.dwSequenceID = 0;
  GhidraSub((void *)&(local_58), 36, 4) = 0;
  local_58.ullArguments = 0;
  local_58.cbExtraArgs = 0;
  GhidraSub((void *)&(local_58), 52, 4) = 0;
  local_58.cbSize = 0x38;
  local_58.dwFlags = 0;
  BVar1 = GetGestureInfo((HGESTUREINFO)param_3,&local_58);
  if ((BVar1 != 0) && (local_58.dwID == 4)) {
    *param_4 = 1;
    if ((GhidraSub((void *)&(local_58), 0, 8) & 0x100000000) == 0) {
      if ((GhidraSub((void *)&(local_58), 0, 8) & 0x400000000) == 0) goto LAB_18006ae75;
      SlideshowFrameWindow__DoPanGesture(self,&local_58);
    }
    else {
      SlideshowFrameWindow__BeginPanGesture(self,&local_58);
    }
  }
  if (*param_4 == 0) {
    LVar2 = CallWindowProcW((WNDPROC)self->field_0x40,(HWND)self->field_0x8,param_1,param_2,param_3)
    ;
    return LVar2;
  }
LAB_18006ae75:
  CloseGestureInfoHandle((HGESTUREINFO)param_3);
  return 1;
}

// ==========================================================================
// SlideshowFrameWindow__OnGestureNotify
// Address: 18006aecc   Size: 157 bytes
// Mangled: ?OnGestureNotify@SlideshowFrameWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl SlideshowFrameWindow__OnGestureNotify(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
SlideshowFrameWindow__OnGestureNotify
          (SlideshowFrameWindow *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  LRESULT LVar1;
  undefined1 auStackY_68[32];
  tagGESTURECONFIG local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_68;
  LVar1 = 1;
  *param_4 = 0;
  if (param_3 == 0) {
    LVar1 = CallWindowProcW((WNDPROC)self->field_0x40,(HWND)self->field_0x8,param_1,param_2,0);
  }
  else {
    local_38.dwID = 4;
    local_38.dwWant = 4;
    local_38.dwBlock = 0x1a;
    SetGestureConfig((HWND)self->field_0x8,0,1,&local_38,0xc);
    *param_4 = 1;
  }
  return LVar1;
}

// ==========================================================================
// SlideshowFrameWindow__OnHelp
// Address: 18006af70   Size: 90 bytes
// Mangled: ?OnHelp@SlideshowFrameWindow@@AEAAXPEAUtagHELPINFO@@@Z
// ==========================================================================
/* private: void __cdecl SlideshowFrameWindow__OnHelp(struct tagHELPINFO * __ptr64) __ptr64 */

void __thiscall SlideshowFrameWindow__OnHelp(SlideshowFrameWindow *self,tagHELPINFO *param_1)

{
  *(undefined1 *)&self->field_0x150 = 1;
  ShowWindow((HWND)self->field_0x110,7);
  ShowWindow((HWND)self->field_0x8,6);
  HelpUtil__LaunchHelp
            ((ushort *)L"mshelp://windows/?id=427ef14f-d729-4d30-a18c-a2584046902c",
             (ushort *)L"PHOTO_SLIDESHOW_F1_SEE_PICTURES_AS_SLIDESHOW");
  return;
}

// ==========================================================================
// SlideshowFrameWindow__OnLButtonDown
// Address: 18006b04c   Size: 102 bytes
// Mangled: ?OnLButtonDown@SlideshowFrameWindow@@AEAAXIVCPoint@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow__OnLButtonDown(unsigned int,class CPoint) __ptr64 */

void __thiscall
SlideshowFrameWindow__OnLButtonDown
          (SlideshowFrameWindow *self,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  tagPOINT local_res8 [4];
  
  local_res8[0].x = (LONG)param_3;
  local_res8[0].y = (LONG)((ulonglong)param_3 >> 0x20);
  ScreenToClient((HWND)self->field_0x8,local_res8);
  ShowCursor(self,1);
  if ((*(char *)&self->field_0x100 != '\0') &&
     (plVar1 = (longlong *)self->field_0xf8, plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 0x60))(plVar1,CONCAT44(local_res8[0].y,local_res8[0].x));
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow__OnLButtonUp
// Address: 18006b0bc   Size: 101 bytes
// Mangled: ?OnLButtonUp@SlideshowFrameWindow@@AEAAXIVCPoint@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow__OnLButtonUp(unsigned int,class CPoint) __ptr64 */

void __thiscall
SlideshowFrameWindow__OnLButtonUp(SlideshowFrameWindow *self,uint param_1,undefined8 param_3)

{
  longlong *plVar1;
  tagPOINT local_res8;
  uint local_res10 [6];
  
  local_res8.x = (LONG)param_3;
  local_res8.y = (LONG)((ulonglong)param_3 >> 0x20);
  local_res10[0] = param_1;
  ScreenToClient((HWND)self->field_0x8,&local_res8);
  local_res10[0] = local_res10[0] & 0xffffff00;
  if ((*(char *)&self->field_0x100 != '\0') &&
     (plVar1 = (longlong *)self->field_0xf8, plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 0x68))(plVar1,CONCAT44(local_res8.y,local_res8.x),local_res10);
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow__OnMouseMove
// Address: 18006b128   Size: 155 bytes
// Mangled: ?OnMouseMove@SlideshowFrameWindow@@AEAAXIVCPoint@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow__OnMouseMove(unsigned int,class CPoint) __ptr64 */

void __thiscall
SlideshowFrameWindow__OnMouseMove(SlideshowFrameWindow *self,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  tagPOINT local_res8 [4];
  
  local_res8[0].x = (LONG)param_3;
  local_res8[0].y = (LONG)((ulonglong)param_3 >> 0x20);
  ScreenToClient((HWND)self->field_0x8,local_res8);
  if (*(char *)&self->field_0x170 == '\0') {
    *(undefined1 *)&self->field_0x170 = 1;
  }
  else {
    if ((*(int *)&self->field_0x168 == local_res8[0].x) &&
       (*(int *)((longlong)&self->field_0x168 + 4) == local_res8[0].y)) {
      return;
    }
    ShowCursor(self,1);
    if ((*(char *)&self->field_0x100 != '\0') &&
       (plVar1 = (longlong *)self->field_0xf8, plVar1 != (longlong *)0x0)) {
      (**(code **)(*plVar1 + 0x70))(plVar1,CONCAT44(local_res8[0].y,local_res8[0].x));
    }
  }
  self->field_0x168 = CONCAT44(local_res8[0].y,local_res8[0].x);
  return;
}

// ==========================================================================
// SlideshowFrameWindow__OnPaint
// Address: 18006b1cc   Size: 209 bytes
// Mangled: ?OnPaint@SlideshowFrameWindow@@AEAAXV?$CDCT@$0A@@WTL@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SlideshowFrameWindow__OnPaint(class WTL__CDCT__0) __ptr64 */

void __thiscall SlideshowFrameWindow__OnPaint(SlideshowFrameWindow *self)

{
  CComObject__class_PaintContextHWnd *pCVar1;
  long lVar2;
  undefined1 auStack_a8[32];
  CComObject__class_PaintContextHWnd *local_88 [2];
  CPaintDC local_78 [4];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_a8;
  if (self->field_0xe8 != 0) {
    WTL__CPaintDC__CPaintDC(local_78,(HWND__ *)self->field_0x8);
    if (*(HDC *)local_78[0].pad_0x0 != (HDC)0x0) {
      local_88[0] = (CComObject__class_PaintContextHWnd *)0x0;
      lVar2 = ATL__CComObject__PaintContextHWnd__CreateInstance(local_88);
      pCVar1 = local_88[0];
      if (-1 < lVar2) {
        (**(code **)(*(longlong *)local_88[0] + 8))(local_88[0]);
        *(CPaintDC **)((char *)pCVar1 + 0x50) = local_78;
        *((unsigned char *)pCVar1 + 0x10) = 1;
        (**(code **)(*(longlong *)self->field_0xe8 + 0x18))((longlong *)self->field_0xe8,pCVar1);
        if (pCVar1 != (CComObject__class_PaintContextHWnd *)0x0) {
          (**(code **)(*(longlong *)pCVar1 + 0x10))(pCVar1);
        }
      }
    }
    WTL__CPaintDC__dtor_CPaintDC(local_78);
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow__OnPrintClient
// Address: 18006b2f8   Size: 147 bytes
// Mangled: ?OnPrintClient@SlideshowFrameWindow@@AEAAXV?$CDCT@$0A@@WTL@@_J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow__OnPrintClient(class WTL__CDCT__0,__int64) __ptr64 */

void __thiscall SlideshowFrameWindow__OnPrintClient(SlideshowFrameWindow *self,longlong param_2)

{
  CComObject__class_PrintContextHWnd *pCVar1;
  long lVar2;
  longlong local_res10;
  CComObject__class_PrintContextHWnd *local_res18 [2];
  
  if (param_2 != 0 && self->field_0xe8 != 0) {
    local_res18[0] = (CComObject__class_PrintContextHWnd *)0x0;
    local_res10 = param_2;
    lVar2 = ATL__CComObject__PrintContextHWnd__CreateInstance(local_res18);
    pCVar1 = local_res18[0];
    if (-1 < lVar2) {
      (**(code **)(*(longlong *)local_res18[0] + 8))(local_res18[0]);
      *(longlong **)((char *)pCVar1 + 0x50) = &local_res10;
      *((unsigned char *)pCVar1 + 0x10) = 1;
      (**(code **)(*(longlong *)self->field_0xe8 + 0x20))((longlong *)self->field_0xe8,pCVar1);
      if (pCVar1 != (CComObject__class_PrintContextHWnd *)0x0) {
        (**(code **)(*(longlong *)pCVar1 + 0x10))(pCVar1);
      }
    }
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow__OnSetCursor
// Address: 18006b394   Size: 112 bytes
// Mangled: ?OnSetCursor@SlideshowFrameWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl SlideshowFrameWindow__OnSetCursor(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
SlideshowFrameWindow__OnSetCursor
          (SlideshowFrameWindow *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  HCURSOR pHVar2;
  HCURSOR hCursor;
  
  if (((HWND)param_2 != (HWND)self->field_0x8) &&
     (BVar1 = IsChild((HWND)self->field_0x8,(HWND)param_2), BVar1 == 0)) {
    *param_4 = 0;
    return 0;
  }
  if (*(char *)((longlong)&self->field_0x178 + 4) == '\0') {
    hCursor = (HCURSOR)0x0;
  }
  else {
    hCursor = (HCURSOR)self->field_0x180;
    pHVar2 = GetCursor();
    if (hCursor == pHVar2) {
      return 1;
    }
  }
  SetCursor(hCursor);
  return 1;
}

// ==========================================================================
// SlideshowFrameWindow__OnSysCommand
// Address: 18006b40c   Size: 120 bytes
// Mangled: ?OnSysCommand@SlideshowFrameWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl SlideshowFrameWindow__OnSysCommand(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
SlideshowFrameWindow__OnSysCommand
          (SlideshowFrameWindow *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  uint local_res10 [4];
  longlong *local_res20;
  
  *param_4 = 1;
  if (param_2 == 0xf170) {
    local_res10[0] = param_1;
    local_res20 = (longlong *)param_3;
    ATL__CComQIPtr__IUserInterfaceAudioVideo_struct_s_GUID_const_GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2__CComQIPtr__IUserInterfaceAudioVideo_struct_s_GUID_const_GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2
              ((CComQIPtr__IUserInterfaceAudioVideo_struct_s_GUID_const_GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2
                *)&local_res20,(IUnknown *)self->field_0xf8);
    if (local_res20 != (longlong *)0x0) {
      local_res10[0] = 0;
      iVar1 = (**(code **)(*local_res20 + 0x28))(local_res20,local_res10);
      if ((-1 < iVar1) && (local_res10[0] == 0)) {
        *param_4 = 0;
      }
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res20);
  }
  else {
    *param_4 = 0;
  }
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow__OnTimer
// Address: 18006b48c   Size: 205 bytes
// Mangled: ?OnTimer@SlideshowFrameWindow@@AEAAX_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow__OnTimer(unsigned __int64) __ptr64 */

void __thiscall SlideshowFrameWindow__OnTimer(SlideshowFrameWindow *self,__uint64 param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  code *pcVar3;
  UINT local_res8 [2];
  
  BVar1 = IsWindow((HWND)self->field_0x8);
  if (BVar1 == 0) {
    return;
  }
  if (param_1 == 2) {
    if (*(char *)((longlong)&self->field_0x178 + 4) == '\0') {
      return;
    }
    if (*(char *)&self->field_0x190 != '\0') {
      return;
    }
    DVar2 = GetTickCount();
    if (DVar2 - *(int *)&self->field_0x188 < 0x9c5) {
      return;
    }
    pcVar3 = *(code **)(self->field_0x68 + 0x48);
    (*pcVar3)(&self->field_0x68);
    return;
  }
  else {
    if (param_1 != 1) {
      if (param_1 == 3) {
        local_res8[0] = 600;
        SystemParametersInfoW(0xe,0,local_res8,0);
        SystemParametersInfoW(0xf,local_res8[0],(PVOID)0x0,0);
        return;
      }
      return;
    }
    pcVar3 = *(code **)(self->field_0x78 + 0x38);
    (*pcVar3)(&self->field_0x78);
    return;
  }
}

// ==========================================================================
// SlideshowFrameWindow__PauseCursorTimer
// Address: 18006b5e0   Size: 22 bytes
// Mangled: ?PauseCursorTimer@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__PauseCursorTimer(void) __ptr64 */

long __thiscall SlideshowFrameWindow__PauseCursorTimer(SlideshowFrameWindow *self)

{
  if (*(char *)&self->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  *(undefined1 *)&self->field_0x128 = 1;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow__Redraw
// Address: 18006b720   Size: 67 bytes
// Mangled: ?Redraw@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__Redraw(void) __ptr64 */

long __thiscall SlideshowFrameWindow__Redraw(SlideshowFrameWindow *self)

{
  long lVar1;
  
  if (*(char *)&self->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    InvalidateRect((HWND)self[-1].field_0x128,(RECT *)0x0,0);
    UpdateWindow((HWND)self[-1].field_0x128);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__ResumeCursorTimer
// Address: 18006ba30   Size: 55 bytes
// Mangled: ?ResumeCursorTimer@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__ResumeCursorTimer(void) __ptr64 */

long __thiscall SlideshowFrameWindow__ResumeCursorTimer(SlideshowFrameWindow *self)

{
  DWORD DVar1;
  long lVar2;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    *(undefined1 *)&self->field_0x128 = 0;
    DVar1 = GetTickCount();
    *(DWORD *)&self->field_0x120 = DVar1;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// SlideshowFrameWindow__SetView
// Address: 18006bb80   Size: 38 bytes
// Mangled: ?SetView@SlideshowFrameWindow@@UEAAJPEAVICanvasView@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__SetView(class ICanvasView * __ptr64) __ptr64
    */

long __thiscall SlideshowFrameWindow__SetView(SlideshowFrameWindow *self,ICanvasView *param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if ((ICanvasView *)self->field_0x80 != param_1) {
      ATL__AtlComPtrAssign((IUnknown **)&self->field_0x80,(IUnknown *)param_1);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__Show
// Address: 18006bbb0   Size: 388 bytes
// Mangled: ?Show@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__Show(void) __ptr64 */

long __thiscall SlideshowFrameWindow__Show(SlideshowFrameWindow *self)

{
  long lVar1;
  BOOL BVar2;
  uint local_res8 [2];
  CMessageFilter *local_res10;
  struct PvMessageLoop {
    void *vftable;
    void *m_aMsgFilter_aT;
    int m_aMsgFilter_nSize;
    int m_aMsgFilter_nAllocSize;
    void *m_aIdleHandler_aT;
    int m_aIdleHandler_nSize;
    int m_aIdleHandler_nAllocSize;
    tagMSG m_msg;
  } msgLoop;
  
  if (*(char *)&self->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    SetTimer((HWND)self[-1].field_0x128,2,100,(TIMERPROC)0x0);
    local_res8[0] = 0x3c;
    SystemParametersInfoW(0xe,0,local_res8,0);
    if (local_res8[0] < 0x3c) {
      local_res8[0] = 0x3c;
    }
    SetTimer((HWND)self[-1].field_0x128,3,(local_res8[0] >> 1) * 1000,(TIMERPROC)0x0);
    SetThreadExecutionState(0x80000001);
    BVar2 = IsWindow((HWND)self->field_0x98);
    if (BVar2 != 0) {
      BOOL bVal = 1;
      DwmSetWindowAttribute((HWND)self->field_0x98,7,&bVal,4);
    }
    memset(&msgLoop, 0, sizeof(msgLoop));
    msgLoop.vftable = (void *)&WTL__CMessageLoop___vftable_;
    WTL__CAppModule__AddMessageLoop(&_Module,(CMessageLoop *)&msgLoop);
    local_res10 = (CMessageFilter *)
                  (-(ulonglong)(self != (SlideshowFrameWindow *)0x78) & (ulonglong)&self->field_0x18
                  );
    ATL__CSimpleArray__WTL_CMessageFilter_ptr64_ATL_CSimpleArrayEqualHelper_WTL_CMessageFilter_ptr64__Add((CSimpleArray__WTL_CMessageFilter_ptr64_ATL_CSimpleArrayEqualHelper_WTL_CMessageFilter_ptr64
           *)&msgLoop.m_aMsgFilter_aT,&local_res10);
    ShowWindow((HWND)self[-1].field_0x128,1);
    *(undefined1 *)((longlong)&self->field_0x118 + 1) = 1;
    WTL__CMessageLoop__Run((CMessageLoop *)&msgLoop);
    WTL__CAppModule__RemoveMessageLoop(&_Module);
    SetThreadExecutionState(0x80000000);
    WTL__CMessageLoop__dtor_CMessageLoop((CMessageLoop *)&msgLoop);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__ShowBackground
// Address: 18006bd40   Size: 84 bytes
// Mangled: ?ShowBackground@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__ShowBackground(void) __ptr64 */

long __thiscall SlideshowFrameWindow__ShowBackground(SlideshowFrameWindow *self)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)self->field_0x98);
  if (BVar1 != 0) {
    AnimateWindow((HWND)self->field_0x98,500,0x80000);
    *(undefined1 *)&self->field_0xd8 = 0;
    *(undefined1 *)&self->field_0xe0 = 1;
  }
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow__ShowCursor
// Address: 18006bd9c   Size: 223 bytes
// Mangled: ?ShowCursor@SlideshowFrameWindow@@AEAAXH@Z
// ==========================================================================
/* private: void __cdecl SlideshowFrameWindow__ShowCursor(int) __ptr64 */

void __thiscall SlideshowFrameWindow__ShowCursor(SlideshowFrameWindow *self,int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  
  cVar2 = *(char *)((longlong)&self->field_0x178 + 4);
  if (param_1 == 0) {
    if (cVar2 == '\0') {
      return;
    }
  }
  else if (cVar2 != '\0') goto LAB_18006be59;
  iVar3 = ::ShowCursor(param_1);
  iVar5 = 300;
  piVar1 = (int *)((longlong)&self->field_0x188 + 4);
  *piVar1 = *piVar1 + ((-(uint)(param_1 != 0) & 2) - 1);
  if (param_1 == 0) {
    for (; (-1 < iVar3 && (0 < iVar5)); iVar5 = iVar5 + -1) {
      iVar3 = ::ShowCursor(0);
      piVar1 = (int *)((longlong)&self->field_0x188 + 4);
      *piVar1 = *piVar1 + -1;
    }
  }
  else {
    for (; (iVar3 < 0 && (0 < iVar5)); iVar5 = iVar5 + -1) {
      iVar3 = ::ShowCursor(param_1);
      piVar1 = (int *)((longlong)&self->field_0x188 + 4);
      *piVar1 = *piVar1 + 1;
    }
  }
  if (*(char *)((longlong)&self->field_0x178 + 4) != '\0') {
    SetCursor((HCURSOR)0x0);
  }
  *(bool *)((longlong)&self->field_0x178 + 4) = param_1 != 0;
  if (param_1 == 0) {
    return;
  }
LAB_18006be59:
  DVar4 = GetTickCount();
  *(DWORD *)&self->field_0x188 = DVar4;
  return;
}

// ==========================================================================
// SlideshowFrameWindow__Start
// Address: 18006be90   Size: 409 bytes
// Mangled: ?Start@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowFrameWindow__Start(void) __ptr64 */

long __thiscall SlideshowFrameWindow__Start(SlideshowFrameWindow *self)

{
  longlong *plVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  DWORD DVar5;
  BOOL BVar6;
  HWND pHVar7;
  HWND__ *hWnd;
  int iVar8;
  undefined1 auStack_98[32];
  undefined4 local_78;
  undefined4 local_70;
  undefined8 local_68;
  ushort local_60;
  int local_48 [2];
  longlong *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_98;
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  pHVar7 = (HWND)0x0;
  iVar8 = 0;
  plVar1 = (longlong *)self->field_0x78;
  local_40 = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
    local_48[0] = 0;
    iVar4 = (**(code **)(*plVar1 + 0x18))(plVar1,local_48);
    iVar3 = local_48[0];
    if (-1 < iVar4) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_40);
      bVar2 = true;
      iVar8 = iVar3;
      goto LAB_18006bf2b;
    }
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_40);
  bVar2 = false;
LAB_18006bf2b:
  if ((bVar2) && (iVar8 == 0)) {
    pHVar7 = GetActiveWindow();
  }
  hWnd = WTL__CFrameWindowImpl__SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400__CreateEx((CFrameWindowImpl__SlideshowFrameWindow_ATL_CWindow_ATL_CWinTraits_114229248_262400
                     *)&self[-1].field_0x120,pHVar7,0);
  DVar5 = GetLastError();
  BVar6 = IsWindow(hWnd);
  if (BVar6 == 0) {
    if (0 < (int)DVar5) {
      DVar5 = DVar5 & 0xffff | 0x80070000;
    }
  }
  else {
    RECT rcZero = { 0, 0, 0, 0 };
    {
      extern tagWNDCLASSEXW pv_wci_ssbg;
      local_60 = ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW(
                     0, 0, &pv_wci_ssbg, (undefined8 *)((char *)&self->field_0x90 + 0x40), 0);
    }
    ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536__Create
              ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536 *)
               &self->field_0x90,pHVar7,&rcZero,nullptr,0x80000000,0x80,nullptr,local_60);
    IsWindow((HWND)self->field_0x98);
    ForceFullScreen((SlideshowFrameWindow *)&self[-1].field_0x120);
    DVar5 = 0;
  }
  return DVar5;
}

// ==========================================================================
// SlideshowFrameWindow__StartRedrawTimer
// Address: 18006c030   Size: 38 bytes
// Mangled: ?StartRedrawTimer@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__StartRedrawTimer(void) __ptr64 */

long __thiscall SlideshowFrameWindow__StartRedrawTimer(SlideshowFrameWindow *self)

{
  SetTimer((HWND)self[-1].field_0x138,1,100,(TIMERPROC)0x0);
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow__Terminate
// Address: 18006c060   Size: 50 bytes
// Mangled: ?Terminate@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__Terminate(void) __ptr64 */

long __thiscall SlideshowFrameWindow__Terminate(SlideshowFrameWindow *self)

{
  long lVar1;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    PostMessageW((HWND)self[-1].field_0x138,0x10,0,0);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow__UpdateCursor
// Address: 18006c09c   Size: 85 bytes
// Mangled: ?UpdateCursor@SlideshowFrameWindow@@AEAAXPEBG@Z
// ==========================================================================
/* private: void __cdecl SlideshowFrameWindow__UpdateCursor(unsigned short const * __ptr64) __ptr64
    */

void __thiscall SlideshowFrameWindow__UpdateCursor(SlideshowFrameWindow *self,ushort *param_1)

{
  HCURSOR hCursor;
  HCURSOR pHVar1;
  
  hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)param_1);
  self->field_0x180 = hCursor;
  if ((hCursor != (HCURSOR)0x0) && (*(char *)((longlong)&self->field_0x178 + 4) != '\0')) {
    pHVar1 = GetCursor();
    if (hCursor != pHVar1) {
      SetCursor(hCursor);
    }
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow__UpdateCursorToArrowIcon
// Address: 18006c100   Size: 25 bytes
// Mangled: ?UpdateCursorToArrowIcon@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__UpdateCursorToArrowIcon(void) __ptr64 */

long __thiscall SlideshowFrameWindow__UpdateCursorToArrowIcon(SlideshowFrameWindow *self)

{
  SlideshowFrameWindow__UpdateCursor((SlideshowFrameWindow *)&self[-1].field_0x130,(ushort *)0x7f00);
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow__UpdateCursorToWaitIcon
// Address: 18006c120   Size: 25 bytes
// Mangled: ?UpdateCursorToWaitIcon@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow__UpdateCursorToWaitIcon(void) __ptr64 */

long __thiscall SlideshowFrameWindow__UpdateCursorToWaitIcon(SlideshowFrameWindow *self)

{
  SlideshowFrameWindow__UpdateCursor((SlideshowFrameWindow *)&self[-1].field_0x130,(ushort *)0x7f02);
  return 0;
}

