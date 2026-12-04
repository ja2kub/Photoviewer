// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SlideshowFrameWindow
#include "../types.h"

// ==========================================================================
// SlideshowFrameWindow::_ProcessWindowMessage
// Address: 18002ba24   Size: 1531 bytes
// Mangled: ?_ProcessWindowMessage@SlideshowFrameWindow@@QEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: int __cdecl SlideshowFrameWindow::_ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
SlideshowFrameWindow::_ProcessWindowMessage
          (SlideshowFrameWindow *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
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
    *(undefined4 *)&this->field_0xe0 = 1;
    _Var4 = OnCreate(this,(tagCREATESTRUCTW *)param_1);
    *param_5 = _Var4;
LAB_18002ba7c:
    if (*(int *)&this->field_0xe0 != 0) {
      return 1;
    }
LAB_18002ba8c:
    puVar9 = &this->field_0xe0;
    if (param_2 == 0x102) {
      *(undefined4 *)puVar9 = 1;
      if (((*(char *)&this->field_0x100 != '\0') &&
          ((longlong *)this->field_0xf8 != (longlong *)0x0)) && (((uint)param_3 - 9 & 0xfffb) != 0))
      {
        (**(code **)(*(longlong *)this->field_0xf8 + 0xa8))();
      }
      *param_5 = 0;
      if (*(int *)puVar9 != 0) {
        return 1;
      }
      goto LAB_18002bc61;
    }
    if (param_2 != 0x201) goto LAB_18002bc61;
    *(undefined4 *)puVar9 = 1;
    param_6 = CONCAT22(param_6._2_2_,sVar5);
    OnLButtonDown(this);
    *param_5 = 0;
    if (*(int *)puVar9 != 0) {
      return 1;
    }
    sVar5 = (short)param_6;
  }
  else {
    if (param_2 == 0x10) {
      *(undefined4 *)&this->field_0xe0 = 1;
      OnClose(this);
LAB_18002bb08:
      *param_5 = 0;
      goto LAB_18002ba7c;
    }
    if (param_2 == 2) {
      *(undefined4 *)&this->field_0xe0 = 1;
      OnDestroy(this);
      goto LAB_18002bb08;
    }
    if (param_2 == 0x113) {
      *(undefined4 *)&this->field_0xe0 = 1;
      OnTimer(this,param_3);
      goto LAB_18002bb08;
    }
    if (param_2 == 0xf) {
      *(undefined4 *)&this->field_0xe0 = 1;
      OnPaint(this);
      goto LAB_18002bb08;
    }
    if ((param_2 == 0x317) || (param_2 == 0x318)) {
      *(undefined4 *)&this->field_0xe0 = 1;
      OnPrintClient(this,param_3);
      goto LAB_18002bb08;
    }
    if (param_2 == 0x7b) {
      *(undefined4 *)&this->field_0xe0 = 1;
      local_38 = CONCAT44((int)(short)uVar2,(int)sVar5);
      OnContextMenu(this,param_3,local_38);
LAB_18002bc05:
      *param_5 = 0;
      if (*(int *)&this->field_0xe0 != 0) {
        return 1;
      }
      goto LAB_18002ba8c;
    }
    if (param_2 == 0x11f) {
      *(undefined4 *)&this->field_0xe0 = 1;
      if ((*(char *)&this->field_0x100 != '\0') &&
         (plVar1 = (longlong *)this->field_0xf8, plVar1 != (longlong *)0x0)) {
        in_stack_ffffffffffffffa8 = (int)this->field_0x8;
        _Var8 = param_4;
        (**(code **)(*plVar1 + 0x80))(plVar1,param_3 & 0xffff,param_3 >> 0x10 & 0xffff);
      }
      goto LAB_18002bc05;
    }
    if (param_2 == 0x14) {
      *(undefined4 *)&this->field_0xe0 = 1;
      *param_5 = 1;
      goto LAB_18002ba7c;
    }
    if (param_2 != 0x100) goto LAB_18002ba8c;
    *(undefined4 *)&this->field_0xe0 = 1;
    OnKeyDown(this,uVar10,0x100,(uint)param_3);
    *param_5 = 0;
    if (*(int *)&this->field_0xe0 != 0) {
      return 1;
    }
LAB_18002bc61:
  }
  puVar9 = &this->field_0xe0;
  pHVar7 = (HWND__ *)param_4;
  if (param_2 == 0x202) {
    *(undefined4 *)puVar9 = 1;
    local_38 = CONCAT44((int)(short)uVar2,(int)sVar5);
    OnLButtonUp(this,param_4,local_38);
LAB_18002bfa1:
    *param_5 = 0;
    bVar11 = *(int *)&this->field_0xe0 == 0;
  }
  else {
    if (param_2 == 0x200) {
      *(undefined4 *)puVar9 = 1;
      OnMouseMove(this,param_4,CONCAT44((int)(short)uVar2,(int)sVar5));
      *param_5 = 0;
    }
    else if (param_2 == 0x53) {
      *(undefined4 *)puVar9 = 1;
      OnHelp(this,(tagHELPINFO *)param_4);
      *param_5 = 1;
    }
    else {
      if (param_2 != 0x319) {
        uVar6 = (uint)param_4;
        if (param_2 == 0x20) {
          param_6 = 1;
          _Var4 = OnSetCursor(this,uVar6,param_3,_Var8,(int *)&param_6);
        }
        else if (param_2 == 0x112) {
          param_6 = 1;
          _Var4 = OnSysCommand(this,uVar6,param_3,_Var8,(int *)&param_6);
        }
        else {
          if (param_2 == 0x2b1) {
            if ((param_3 == 7) || (param_3 == 2)) {
              SendMessageW((HWND)this->field_0x8,0x10,0,0);
            }
            *param_5 = 0;
            return 1;
          }
          if (param_2 == 0x1c) {
            param_6 = 1;
            _Var4 = OnActivateApp(this,uVar6,param_3,param_4,(int *)&param_6);
          }
          else if (param_2 == 0x11a) {
            param_6 = 1;
            pHVar7 = (HWND__ *)0x11a;
            _Var4 = OnGestureNotify(this,0x11a,param_3,param_4,(int *)&param_6);
          }
          else {
            if (param_2 != 0x119) {
              if (param_2 != 0x111) goto LAB_18002bfae;
              if (uVar10 != 41000) {
                if (uVar10 != 0xa02c) goto LAB_18002bee1;
                *(undefined4 *)&this->field_0xe0 = 1;
                if ((longlong *)this->field_0xf8 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)this->field_0xf8 + 0xa0))();
                }
                *param_5 = 0;
                bVar11 = *(int *)&this->field_0xe0 == 0;
                goto LAB_18002bfa8;
              }
              *(undefined4 *)&this->field_0xe0 = 1;
              if ((*(char *)&this->field_0x100 != '\0') &&
                 ((longlong *)this->field_0xf8 != (longlong *)0x0)) {
                (**(code **)(*(longlong *)this->field_0xf8 + 0xb0))();
              }
              *param_5 = 0;
              if (*(int *)&this->field_0xe0 != 0) {
                return 1;
              }
LAB_18002bee1:
              if (uVar10 != 0xa229) {
                if (uVar10 != 0xa22a) goto LAB_18002bfae;
                *(undefined4 *)&this->field_0xe0 = 1;
                if ((*(char *)&this->field_0x100 != '\0') &&
                   ((longlong *)this->field_0xf8 != (longlong *)0x0)) {
                  (**(code **)(*(longlong *)this->field_0xf8 + 0xc0))();
                }
                goto LAB_18002bfa1;
              }
              *(undefined4 *)&this->field_0xe0 = 1;
              if ((*(char *)&this->field_0x100 != '\0') &&
                 ((longlong *)this->field_0xf8 != (longlong *)0x0)) {
                (**(code **)(*(longlong *)this->field_0xf8 + 0xb8))();
              }
              *param_5 = 0;
              goto LAB_18002bd1d;
            }
            param_6 = 1;
            pHVar7 = (HWND__ *)0x119;
            _Var4 = OnGesture(this,0x119,param_3,param_4,(int *)&param_6);
          }
        }
        *param_5 = _Var4;
        bVar11 = param_6 == 0;
        goto LAB_18002bfa8;
      }
      *(undefined4 *)puVar9 = 1;
      _Var4 = OnAppCommand(this,(HWND__ *)param_4,uVar2 & 0xfff,(ushort)_Var8,
                           in_stack_ffffffffffffffa8);
      *param_5 = _Var4;
    }
LAB_18002bd1d:
    bVar11 = *(int *)&this->field_0xe0 == 0;
  }
LAB_18002bfa8:
  if (!bVar11) {
    return 1;
  }
LAB_18002bfae:
  iVar3 = UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::ProcessWindowMessage
                    ((WindowRoot<SlideshowFrameWindow> *)&this->field_0xd8,pHVar7,param_2,param_3,
                     param_4,param_5,in_stack_ffffffffffffffb8);
  if (iVar3 == 0) {
    iVar3 = WTL::
            CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::
            ProcessWindowMessage
                      ((CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>
                        *)this,param_1,param_2,param_3,param_4,param_5,0);
    return (uint)(iVar3 != 0);
  }
  return 1;
}

// ==========================================================================
// SlideshowFrameWindow::OnKeyDown
// Address: 1800357dc   Size: 256 bytes
// Mangled: ?OnKeyDown@SlideshowFrameWindow@@AEAAXGII@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow::OnKeyDown(unsigned short,unsigned int,unsigned int)
   __ptr64 */

void __thiscall
SlideshowFrameWindow::OnKeyDown(SlideshowFrameWindow *this,ushort param_1,uint param_2,uint param_3)

{
  longlong *plVar1;
  bool bVar2;
  SHORT SVar3;
  code *pcVar4;
  longlong lVar5;
  
  if ((*(char *)&this->field_0x100 == '\0') ||
     (plVar1 = (longlong *)this->field_0xf8, plVar1 == (longlong *)0x0)) {
LAB_1800358cb:
    *(undefined4 *)&this->field_0xe0 = 0;
    return;
  }
  if (param_1 == 9) {
    SVar3 = GetKeyState(0x10);
    if (SVar3 < 0) {
      pcVar4 = *(code **)(*(longlong *)this->field_0xf8 + 0x58);
    }
    else {
      pcVar4 = *(code **)(*(longlong *)this->field_0xf8 + 0x50);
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
    bVar2 = UIBase::IsRtlEnabled();
    lVar5 = *(longlong *)this->field_0xf8;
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
    bVar2 = UIBase::IsRtlEnabled();
    lVar5 = *(longlong *)this->field_0xf8;
    if (bVar2) goto LAB_180035879;
  }
  pcVar4 = *(code **)(lVar5 + 0x20);
LAB_18003587d:
  (*pcVar4)();
  return;
}

// ==========================================================================
// SlideshowFrameWindow::SlideshowFrameWindow
// Address: 180062a94   Size: 313 bytes
// Mangled: ??0SlideshowFrameWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl SlideshowFrameWindow::SlideshowFrameWindow(void) __ptr64 */

SlideshowFrameWindow * __thiscall
SlideshowFrameWindow::SlideshowFrameWindow(SlideshowFrameWindow *this)

{
  code *pcVar1;
  
  pcVar1 = DefWindowProcW_exref;
  this->field_0x8 = 0;
  this->field_0x28 = 0;
  this->field_0x40 = pcVar1;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = &IImagePhodeo::_vftable_;
  this->field_0x70 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  this->field_0x78 = &IZoomableEventSink::_vftable_;
  *(undefined1 *)&this->field_0x88 = 0;
  this->field_0x80 = &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  this->field_0x90 = &GdipUtil::BufferedPainterBase::_vftable_;
  *(undefined4 *)&this->field_0x98 = 0;
  this->field_0xa0 = 0;
  this->field_0xa8 = 0;
  this->field_0xb0 = 0;
  this->field_0xb8 = 0;
  this->field_0xc0 = 0;
  pcVar1 = DefWindowProcW_exref;
  *(undefined1 *)&this->field_0xc8 = 0;
  this->field_0xd8 = 0;
  this->field_0xe8 = 0;
  this->field_0xf0 = 0;
  this->field_0xf8 = 0;
  *(undefined1 *)&this->field_0x100 = 1;
  this->field_0x110 = 0;
  this->field_0x130 = 0;
  this->field_0x148 = pcVar1;
  this->field_0x108 = &SlideshowBackgroundWindow::_vftable_;
  this->field_0x138 = 0;
  *(undefined4 *)&this->field_0x140 = 0;
  *(undefined1 *)&this->field_0x150 = 1;
  *(undefined1 *)&this->field_0x158 = 0;
  this->field_0x160 = 0;
  *(undefined1 *)&this->field_0x170 = 0;
  *(undefined1 *)((longlong)&this->field_0x178 + 4) = 1;
  this->field_0x180 = 0;
  this->field_0x188 = 0;
  *(undefined2 *)&this->field_0x190 = 0;
  this->field_0x168 = 0;
  *(undefined8 *)((longlong)&this->field_0x170 + 4) = 0;
  return this;
}

// ==========================================================================
// SlideshowFrameWindow::ProcessWindowMessage
// Address: 180066ac0   Size: 72 bytes
// Mangled: ?ProcessWindowMessage@SlideshowFrameWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl SlideshowFrameWindow::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
SlideshowFrameWindow::ProcessWindowMessage
          (SlideshowFrameWindow *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)&this->field_0xe0;
  iVar2 = _ProcessWindowMessage(this,param_1,param_2,param_3,param_4,param_5,param_6);
  *(undefined4 *)&this->field_0xe0 = uVar1;
  return iVar2;
}

// ==========================================================================
// SlideshowFrameWindow::~SlideshowFrameWindow
// Address: 180069814   Size: 161 bytes
// Mangled: ??1SlideshowFrameWindow@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl SlideshowFrameWindow::~SlideshowFrameWindow(void) __ptr64 */

void __thiscall SlideshowFrameWindow::~SlideshowFrameWindow(SlideshowFrameWindow *this)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)this->field_0x110);
  if (BVar1 != 0) {
    DestroyWindow((HWND)this->field_0x110);
  }
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow((HWND)this->field_0x8);
  }
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x130);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xf0);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xe8);
  UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::~WindowRoot<SlideshowFrameWindow>
            ((WindowRoot<SlideshowFrameWindow> *)&this->field_0xd8);
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x98);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x28);
  return;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetChildCount
// Address: 18006993c   Size: 93 bytes
// Mangled: ?Accessible_GetChildCount@SlideshowFrameWindow@@QEAAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned long __cdecl SlideshowFrameWindow::Accessible_GetChildCount(void) __ptr64 */

ulong __thiscall SlideshowFrameWindow::Accessible_GetChildCount(SlideshowFrameWindow *this)

{
  ulong uVar1;
  ulong local_res8 [2];
  longlong *local_res10 [3];
  
  if (*(char *)&this->field_0x88 == '\0') {
    uVar1 = 0x80004005;
  }
  else {
    local_res8[0] = 0;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)local_res10,(IUnknown *)this->field_0xf8);
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 0x20))(local_res10[0],local_res8);
    }
    uVar1 = local_res8[0];
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res10);
  }
  return uVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetChildLocation
// Address: 1800699a0   Size: 107 bytes
// Mangled: ?Accessible_GetChildLocation@SlideshowFrameWindow@@QEAAJKAEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow::Accessible_GetChildLocation(unsigned long,struct
   tagRECT & __ptr64) __ptr64 */

long __thiscall
SlideshowFrameWindow::Accessible_GetChildLocation
          (SlideshowFrameWindow *this,ulong param_1,tagRECT *param_2)

{
  long lVar1;
  longlong *local_res8;
  
  if (*(char *)&this->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)&local_res8,(IUnknown *)this->field_0xf8);
    if (local_res8 == (longlong *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (**(code **)(*local_res8 + 0x70))(local_res8,param_1,param_2);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res8);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetChildName
// Address: 180069a20   Size: 107 bytes
// Mangled: ?Accessible_GetChildName@SlideshowFrameWindow@@QEAAJKAEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow::Accessible_GetChildName(unsigned long,unsigned short *
   __ptr64 & __ptr64) __ptr64 */

long __thiscall
SlideshowFrameWindow::Accessible_GetChildName
          (SlideshowFrameWindow *this,ulong param_1,ushort **param_2)

{
  long lVar1;
  longlong *local_res8;
  
  if (*(char *)&this->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)&local_res8,(IUnknown *)this->field_0xf8);
    if (local_res8 == (longlong *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (**(code **)(*local_res8 + 0x60))(local_res8,param_1,param_2);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res8);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetChildRole
// Address: 180069aa0   Size: 97 bytes
// Mangled: ?Accessible_GetChildRole@SlideshowFrameWindow@@QEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow::Accessible_GetChildRole(unsigned long) __ptr64 */

long __thiscall
SlideshowFrameWindow::Accessible_GetChildRole(SlideshowFrameWindow *this,ulong param_1)

{
  long lVar1;
  long local_res8 [4];
  longlong *local_res18 [2];
  
  if (*(char *)&this->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    local_res8[0] = 0;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)local_res18,(IUnknown *)this->field_0xf8);
    if (local_res18[0] != (longlong *)0x0) {
      (**(code **)(*local_res18[0] + 0x40))(local_res18[0],param_1,local_res8);
    }
    lVar1 = local_res8[0];
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetChildState
// Address: 180069b10   Size: 97 bytes
// Mangled: ?Accessible_GetChildState@SlideshowFrameWindow@@QEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow::Accessible_GetChildState(unsigned long) __ptr64 */

long __thiscall
SlideshowFrameWindow::Accessible_GetChildState(SlideshowFrameWindow *this,ulong param_1)

{
  long lVar1;
  long local_res8 [4];
  longlong *local_res18 [2];
  
  if (*(char *)&this->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    local_res8[0] = 0;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)local_res18,(IUnknown *)this->field_0xf8);
    if (local_res18[0] != (longlong *)0x0) {
      (**(code **)(*local_res18[0] + 0x50))(local_res18[0],param_1,local_res8);
    }
    lVar1 = local_res8[0];
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetFocus
// Address: 180069b78   Size: 94 bytes
// Mangled: ?Accessible_GetFocus@SlideshowFrameWindow@@QEAAJAEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow::Accessible_GetFocus(struct tagVARIANT & __ptr64)
   __ptr64 */

long __thiscall
SlideshowFrameWindow::Accessible_GetFocus(SlideshowFrameWindow *this,tagVARIANT *param_1)

{
  long lVar1;
  longlong *local_res8 [4];
  
  if (*(char *)&this->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)local_res8,(IUnknown *)this->field_0xf8);
    if (local_res8[0] == (longlong *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (**(code **)(*local_res8[0] + 0x28))(local_res8[0],param_1);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res8);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetLocation
// Address: 180069be0   Size: 94 bytes
// Mangled: ?Accessible_GetLocation@SlideshowFrameWindow@@QEAAJAEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow::Accessible_GetLocation(struct tagRECT & __ptr64)
   __ptr64 */

long __thiscall
SlideshowFrameWindow::Accessible_GetLocation(SlideshowFrameWindow *this,tagRECT *param_1)

{
  long lVar1;
  longlong *local_res8 [4];
  
  if (*(char *)&this->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)local_res8,(IUnknown *)this->field_0xf8);
    if (local_res8[0] == (longlong *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (**(code **)(*local_res8[0] + 0x68))(local_res8[0],param_1);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res8);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetName
// Address: 180069c50   Size: 94 bytes
// Mangled: ?Accessible_GetName@SlideshowFrameWindow@@QEAAJAEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow::Accessible_GetName(unsigned short * __ptr64 & __ptr64)
   __ptr64 */

long __thiscall
SlideshowFrameWindow::Accessible_GetName(SlideshowFrameWindow *this,ushort **param_1)

{
  long lVar1;
  longlong *local_res8 [4];
  
  if (*(char *)&this->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)local_res8,(IUnknown *)this->field_0xf8);
    if (local_res8[0] == (longlong *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (**(code **)(*local_res8[0] + 0x58))(local_res8[0],param_1);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res8);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetRole
// Address: 180069cc0   Size: 93 bytes
// Mangled: ?Accessible_GetRole@SlideshowFrameWindow@@QEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow::Accessible_GetRole(void) __ptr64 */

long __thiscall SlideshowFrameWindow::Accessible_GetRole(SlideshowFrameWindow *this)

{
  long lVar1;
  long local_res8 [2];
  longlong *local_res10 [3];
  
  if (*(char *)&this->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    local_res8[0] = 0;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)local_res10,(IUnknown *)this->field_0xf8);
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 0x38))(local_res10[0],local_res8);
    }
    lVar1 = local_res8[0];
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res10);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetState
// Address: 180069d30   Size: 93 bytes
// Mangled: ?Accessible_GetState@SlideshowFrameWindow@@QEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow::Accessible_GetState(void) __ptr64 */

long __thiscall SlideshowFrameWindow::Accessible_GetState(SlideshowFrameWindow *this)

{
  long lVar1;
  long local_res8 [2];
  longlong *local_res10 [3];
  
  if (*(char *)&this->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    local_res8[0] = 0;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)local_res10,(IUnknown *)this->field_0xf8);
    if (local_res10[0] != (longlong *)0x0) {
      (**(code **)(*local_res10[0] + 0x48))(local_res10[0],local_res8);
    }
    lVar1 = local_res8[0];
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res10);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_HitTest
// Address: 180069d94   Size: 123 bytes
// Mangled: ?Accessible_HitTest@SlideshowFrameWindow@@QEAAJJJAEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl SlideshowFrameWindow::Accessible_HitTest(long,long,struct tagVARIANT &
   __ptr64) __ptr64 */

long __thiscall
SlideshowFrameWindow::Accessible_HitTest
          (SlideshowFrameWindow *this,long param_1,long param_2,tagVARIANT *param_3)

{
  long lVar1;
  longlong *local_res8;
  
  if (*(char *)&this->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)&local_res8,(IUnknown *)this->field_0xf8);
    if (local_res8 == (longlong *)0x0) {
      lVar1 = -0x7fffbffb;
    }
    else {
      lVar1 = (**(code **)(*local_res8 + 0x30))(local_res8,param_1,param_2,param_3);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res8);
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::BeginPanGesture
// Address: 18006a008   Size: 82 bytes
// Mangled: ?BeginPanGesture@SlideshowFrameWindow@@AEAAXAEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* private: void __cdecl SlideshowFrameWindow::BeginPanGesture(struct tagGESTUREINFO const &
   __ptr64) __ptr64 */

void __thiscall
SlideshowFrameWindow::BeginPanGesture(SlideshowFrameWindow *this,tagGESTUREINFO *param_1)

{
  tagPOINT local_res8 [4];
  
  local_res8[0].x = (LONG)(param_1->ptsLocation).x;
  local_res8[0].y = (LONG)(param_1->ptsLocation).y;
  MapWindowPoints((HWND)0x0,(HWND)this->field_0x8,local_res8,1);
  *(LONG *)((longlong)&this->field_0x170 + 4) = local_res8[0].x;
  *(LONG *)&this->field_0x178 = local_res8[0].y;
  return;
}

// ==========================================================================
// SlideshowFrameWindow::DisableController
// Address: 18006a4d0   Size: 10 bytes
// Mangled: ?DisableController@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::DisableController(void) __ptr64 */

long __thiscall SlideshowFrameWindow::DisableController(SlideshowFrameWindow *this)

{
  *(undefined1 *)&this->field_0x98 = 0;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::DoPanGesture
// Address: 18006a4e4   Size: 132 bytes
// Mangled: ?DoPanGesture@SlideshowFrameWindow@@AEAAXAEBUtagGESTUREINFO@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow::DoPanGesture(struct tagGESTUREINFO const & __ptr64)
   __ptr64 */

void __thiscall
SlideshowFrameWindow::DoPanGesture(SlideshowFrameWindow *this,tagGESTUREINFO *param_1)

{
  int iVar1;
  tagPOINT local_res8 [4];
  
  if (param_1->hwndTarget == (HWND)this->field_0x8) {
    local_res8[0].x = (LONG)(param_1->ptsLocation).x;
    local_res8[0].y = (LONG)(param_1->ptsLocation).y;
    MapWindowPoints((HWND)0x0,(HWND)this->field_0x8,local_res8,1);
    iVar1 = local_res8[0].x - *(int *)((longlong)&this->field_0x170 + 4);
    if (iVar1 < 0x1e) {
      if (iVar1 < -0x1d) {
        (**(code **)(*(longlong *)this->field_0xf8 + 0x20))();
      }
    }
    else {
      (**(code **)(*(longlong *)this->field_0xf8 + 0x18))();
    }
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow::EnableController
// Address: 18006a570   Size: 10 bytes
// Mangled: ?EnableController@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::EnableController(void) __ptr64 */

long __thiscall SlideshowFrameWindow::EnableController(SlideshowFrameWindow *this)

{
  *(undefined1 *)&this->field_0x98 = 1;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::EndRedrawTimer
// Address: 18006a590   Size: 32 bytes
// Mangled: ?EndRedrawTimer@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::EndRedrawTimer(void) __ptr64 */

long __thiscall SlideshowFrameWindow::EndRedrawTimer(SlideshowFrameWindow *this)

{
  KillTimer((HWND)this[-1].field_0x138,1);
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::ForceFullScreen
// Address: 18006a5b8   Size: 316 bytes
// Mangled: ?ForceFullScreen@SlideshowFrameWindow@@AEAAJXZ
// ==========================================================================
/* private: long __cdecl SlideshowFrameWindow::ForceFullScreen(void) __ptr64 */

long __thiscall SlideshowFrameWindow::ForceFullScreen(SlideshowFrameWindow *this)

{
  undefined8 *this_00;
  long lVar1;
  BOOL BVar2;
  uint in_R9D;
  tagRECT local_18;
  
  if (*(char *)&this->field_0x88 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    this_00 = &this->field_0x8;
    ATL::CWindow::ModifyStyle((CWindow *)this_00,0xcf0000,0x80000000,in_R9D);
    local_18.left = 0;
    local_18.top = 0;
    local_18.right = 0;
    local_18.bottom = 0;
    lVar1 = MonitorHelper::GetPrimaryMonitorSize(&local_18);
    if (-1 < lVar1) {
      SetWindowPos((HWND)*this_00,(HWND)0xffffffffffffffff,local_18.left,local_18.top,
                   local_18.right - local_18.left,local_18.bottom - local_18.top,0);
      SetWindowPos((HWND)*this_00,(HWND)0xfffffffffffffffe,0,0,0,0,0x13);
      BVar2 = IsWindow((HWND)this->field_0x110);
      if (BVar2 != 0) {
        local_18.left = 0;
        local_18.top = 0;
        local_18.right = 0;
        local_18.bottom = 0;
        lVar1 = MonitorHelper::GetAllMonitorSize(&local_18);
        if (lVar1 < 0) {
          return lVar1;
        }
        SetWindowPos((HWND)this->field_0x110,(HWND)*this_00,local_18.left,local_18.top,
                     local_18.right - local_18.left,local_18.bottom - local_18.top,0x90);
      }
      SetFocus((HWND)*this_00);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::GetHWnd
// Address: 18006a700   Size: 33 bytes
// Mangled: ?GetHWnd@SlideshowFrameWindow@@UEAAJPEAPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::GetHWnd(struct HWND__ * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall SlideshowFrameWindow::GetHWnd(SlideshowFrameWindow *this,HWND__ **param_1)

{
  if (*(char *)&this->field_0x18 == '\0') {
    return -0x7fffbffb;
  }
  if (param_1 == (HWND__ **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (HWND__ *)this[-1].field_0x130;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::GetWndClassInfo
// Address: 18006a72c   Size: 237 bytes
// Mangled: ?GetWndClassInfo@SlideshowFrameWindow@@SAAEAVCFrameWndClassInfo@WTL@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static class WTL::CFrameWndClassInfo & __ptr64 __cdecl
   SlideshowFrameWindow::GetWndClassInfo(void) */

CFrameWndClassInfo * __cdecl SlideshowFrameWindow::GetWndClassInfo(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      DAT_1800aed90) {
    _Init_thread_header(&DAT_1800aed90);
    if (DAT_1800aed90 == -1) {
      _DAT_1800acec0 = LoadIconW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)0xbbd);
      _DAT_1800aced0 = 6;
      uRam00000001800aced8 = 0;
      _DAT_1800acee0 = L"Photo_Slideshow_FrameWindow";
      _DAT_1800acec8 = 0;
      _DAT_1800acf30 = 0;
      _DAT_1800acee8 = 0;
      _DAT_1800acef0 = 0;
      _DAT_1800acef8 = 0;
      _DAT_1800acf00 = 0;
      _DAT_1800acf08 = 1;
      _DAT_1800acf10 = 0;
      uRam00000001800acf18 = 0;
      _DAT_1800acf38 = 0xbbd;
      _DAT_1800acf20 = 0;
      uRam00000001800acf28 = 0;
      _Init_thread_footer(&DAT_1800aed90);
    }
  }
  return (CFrameWndClassInfo *)&DAT_1800acea0;
}

// ==========================================================================
// SlideshowFrameWindow::HideBackground
// Address: 18006a820   Size: 131 bytes
// Mangled: ?HideBackground@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::HideBackground(void) __ptr64 */

long __thiscall SlideshowFrameWindow::HideBackground(SlideshowFrameWindow *this)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)this->field_0x98);
  if (BVar1 != 0) {
    *(undefined1 *)&this->field_0xd8 = 1;
    SetWindowPos((HWND)this->field_0x98,(HWND)this[-1].field_0x128,0,0,0,0,0x13);
    AnimateWindow((HWND)this->field_0x98,500,0x90000);
    *(undefined1 *)&this->field_0xe0 = 0;
  }
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::HideCursor
// Address: 18006a8b0   Size: 35 bytes
// Mangled: ?HideCursor@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::HideCursor(void) __ptr64 */

long __thiscall SlideshowFrameWindow::HideCursor(SlideshowFrameWindow *this)

{
  long lVar1;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ShowCursor((SlideshowFrameWindow *)&this[-1].field_0x130,0);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Initialize
// Address: 18006a8e0   Size: 237 bytes
// Mangled: ?Initialize@SlideshowFrameWindow@@UEAAJPEAUIModularWindow@@PEAVISlideshowFrameController@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowFrameWindow::Initialize(struct IModularWindow *
   __ptr64,class ISlideshowFrameController * __ptr64) __ptr64 */

long __thiscall
SlideshowFrameWindow::Initialize
          (SlideshowFrameWindow *this,IModularWindow *param_1,ISlideshowFrameController *param_2)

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
    ATL::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
    ::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                *)&local_res20,(IUnknown *)param_2);
    iVar1 = (**(code **)(*local_res20 + 0x18))(local_res20,param_1);
    if (-1 < iVar1) {
      ATL::CComPtr<IModularWindow>::operator=((CComPtr<IModularWindow> *)&this->field_0x88,param_1);
      this->field_0x90 = param_2;
      BVar2 = IsWindow((HWND)this[-1].field_0x138);
      if (BVar2 != 0) {
        ATL::
        CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
        ::
        CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                  ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                    *)local_res10,(IUnknown *)this->field_0x90);
        if (local_res10[0] != (longlong *)0x0) {
          (**(code **)(*local_res10[0] + 0x18))(local_res10[0],this[-1].field_0x138);
        }
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)local_res10);
      }
      pHVar3 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f00);
      this->field_0x118 = pHVar3;
      *(undefined1 *)&this->field_0x20 = 1;
      iVar1 = 0;
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res20);
  }
  return iVar1;
}

// ==========================================================================
// SlideshowFrameWindow::OnActivateApp
// Address: 18006a9d4   Size: 218 bytes
// Mangled: ?OnActivateApp@SlideshowFrameWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl SlideshowFrameWindow::OnActivateApp(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
SlideshowFrameWindow::OnActivateApp
          (SlideshowFrameWindow *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  longlong *plVar1;
  BOOL BVar2;
  undefined4 in_register_00000014;
  
  plVar1 = (longlong *)this->field_0xf8;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x88))
              (plVar1,CONCAT71((int7)(CONCAT44(in_register_00000014,param_1) >> 8),param_2 == 1),
               param_3 & 0xffffffff);
  }
  BVar2 = IsWindow((HWND)this->field_0x110);
  if ((BVar2 != 0) && (*(char *)&this->field_0x158 != '\0')) {
    if (param_2 == 1) {
      SetWindowPos((HWND)this->field_0x110,(HWND)this->field_0x8,0,0,0,0,0x13);
      ShowWindow((HWND)this->field_0x110,4);
      *(undefined1 *)&this->field_0x150 = 0;
    }
    else {
      *(undefined1 *)&this->field_0x150 = 1;
      ShowWindow((HWND)this->field_0x110,0);
    }
  }
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::OnAppCommand
// Address: 18006aab8   Size: 85 bytes
// Mangled: ?OnAppCommand@SlideshowFrameWindow@@AEAA_JPEAUHWND__@@FGH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl SlideshowFrameWindow::OnAppCommand(struct HWND__ *
   __ptr64,short,unsigned short,int) __ptr64 */

__int64 __thiscall
SlideshowFrameWindow::OnAppCommand
          (SlideshowFrameWindow *this,HWND__ *param_1,short param_2,ushort param_3,int param_4)

{
  longlong *plVar1;
  code *pcVar2;
  __int64 _Var3;
  
  if ((*(char *)&this->field_0x100 == '\0') ||
     (plVar1 = (longlong *)this->field_0xf8, plVar1 == (longlong *)0x0)) {
LAB_18006aafe:
    *(undefined4 *)&this->field_0xe0 = 0;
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
    (*pcVar2)();
    _Var3 = 1;
  }
  return _Var3;
}

// ==========================================================================
// SlideshowFrameWindow::OnClose
// Address: 18006ab14   Size: 251 bytes
// Mangled: ?OnClose@SlideshowFrameWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow::OnClose(void) __ptr64 */

void __thiscall SlideshowFrameWindow::OnClose(SlideshowFrameWindow *this)

{
  int *piVar1;
  int iVar2;
  
  if ((longlong *)this->field_0xf8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0xf8 + 0x90))();
  }
  KillTimer((HWND)this->field_0x8,2);
  KillTimer((HWND)this->field_0x8,3);
  iVar2 = *(int *)((longlong)&this->field_0x188 + 4);
  if (iVar2 < 1) {
    while (iVar2 < 0) {
      ::ShowCursor(1);
      piVar1 = (int *)((longlong)&this->field_0x188 + 4);
      *piVar1 = *piVar1 + 1;
      iVar2 = *piVar1;
    }
  }
  else {
    do {
      ::ShowCursor(0);
      piVar1 = (int *)((longlong)&this->field_0x188 + 4);
      *piVar1 = *piVar1 + -1;
    } while (0 < *(int *)((longlong)&this->field_0x188 + 4));
  }
  SetCursor((HCURSOR)this->field_0x180);
  *(undefined1 *)&this->field_0x150 = 0;
  SetWindowPos((HWND)this->field_0x110,(HWND)this->field_0x8,0,0,0,0,3);
  ShowWindow((HWND)this->field_0x8,0);
  *(undefined4 *)&this->field_0xe0 = 0;
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnContextMenu
// Address: 18006ac18   Size: 116 bytes
// Mangled: ?OnContextMenu@SlideshowFrameWindow@@AEAAXPEAUHWND__@@VCPoint@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow::OnContextMenu(struct HWND__ * __ptr64,class CPoint)
   __ptr64 */

void __thiscall
SlideshowFrameWindow::OnContextMenu
          (SlideshowFrameWindow *this,undefined8 param_1,undefined8 param_3)

{
  longlong *plVar1;
  tagPOINT local_res8;
  
  local_res8.x = (LONG)param_3;
  local_res8.y = (LONG)((ulonglong)param_3 >> 0x20);
  ScreenToClient((HWND)this->field_0x8,&local_res8);
  ShowCursor(this,1);
  if ((*(char *)&this->field_0x100 != '\0') &&
     (plVar1 = (longlong *)this->field_0xf8, plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 0x78))(plVar1,param_1,CONCAT44(local_res8.y,local_res8.x));
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnCreate
// Address: 18006ac94   Size: 211 bytes
// Mangled: ?OnCreate@SlideshowFrameWindow@@AEAA_JPEAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl SlideshowFrameWindow::OnCreate(struct tagCREATESTRUCTW * __ptr64)
   __ptr64 */

__int64 __thiscall
SlideshowFrameWindow::OnCreate(SlideshowFrameWindow *this,tagCREATESTRUCTW *param_1)

{
  HACCEL pHVar1;
  longlong *local_res8;
  tagCREATESTRUCTW *local_res10 [3];
  
  local_res10[0] = param_1;
  ATL::
  CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
  ::
  CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
            ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              *)&local_res8,(IUnknown *)this->field_0xf8);
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x18))();
  }
  SetMenu((HWND)this->field_0x8,(HMENU)0x0);
  pHVar1 = LoadAcceleratorsW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)&DAT_00000bcd);
  this->field_0x160 = pHVar1;
  if (pHVar1 == (HACCEL)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  WTSRegisterSessionNotification(this->field_0x8,1);
  local_res10[0] = (tagCREATESTRUCTW *)CONCAT44(local_res10[0]._4_4_,1);
  DwmSetWindowAttribute((HWND)this->field_0x8,7,local_res10,4);
  *(undefined4 *)&this->field_0xe0 = 0;
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res8);
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::OnDestroy
// Address: 18006ad84   Size: 68 bytes
// Mangled: ?OnDestroy@SlideshowFrameWindow@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl SlideshowFrameWindow::OnDestroy(void) __ptr64 */

void __thiscall SlideshowFrameWindow::OnDestroy(SlideshowFrameWindow *this)

{
  WTSUnRegisterSessionNotification(this->field_0x8);
  *(undefined4 *)&this->field_0xe0 = 0;
  if (*(char *)((longlong)&this->field_0x190 + 1) != '\0') {
    PostQuitMessage(0);
    *(undefined1 *)((longlong)&this->field_0x190 + 1) = 0;
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnGesture
// Address: 18006add0   Size: 245 bytes
// Mangled: ?OnGesture@SlideshowFrameWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl SlideshowFrameWindow::OnGesture(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
SlideshowFrameWindow::OnGesture
          (SlideshowFrameWindow *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  LRESULT LVar2;
  tagGESTUREINFO local_58;
  
  *param_4 = 0;
  local_58.dwID = 0;
  local_58._12_4_ = 0;
  local_58.hwndTarget = (HWND)0x0;
  local_58.ptsLocation.x = 0;
  local_58.ptsLocation.y = 0;
  local_58.dwInstanceID = 0;
  local_58.dwSequenceID = 0;
  local_58._36_4_ = 0;
  local_58.ullArguments = 0;
  local_58.cbExtraArgs = 0;
  local_58._52_4_ = 0;
  local_58.cbSize = 0x38;
  local_58.dwFlags = 0;
  BVar1 = GetGestureInfo((HGESTUREINFO)param_3,&local_58);
  if ((BVar1 != 0) && (local_58.dwID == 4)) {
    *param_4 = 1;
    if ((local_58._0_8_ & 0x100000000) == 0) {
      if ((local_58._0_8_ & 0x400000000) == 0) goto LAB_18006ae75;
      DoPanGesture(this,&local_58);
    }
    else {
      BeginPanGesture(this,&local_58);
    }
  }
  if (*param_4 == 0) {
    LVar2 = CallWindowProcW((WNDPROC)this->field_0x40,(HWND)this->field_0x8,param_1,param_2,param_3)
    ;
    return LVar2;
  }
LAB_18006ae75:
  CloseGestureInfoHandle((HGESTUREINFO)param_3);
  return 1;
}

// ==========================================================================
// SlideshowFrameWindow::OnGestureNotify
// Address: 18006aecc   Size: 157 bytes
// Mangled: ?OnGestureNotify@SlideshowFrameWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl SlideshowFrameWindow::OnGestureNotify(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
SlideshowFrameWindow::OnGestureNotify
          (SlideshowFrameWindow *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  LRESULT LVar1;
  undefined1 auStackY_68 [32];
  tagGESTURECONFIG local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_68;
  LVar1 = 1;
  *param_4 = 0;
  if (param_3 == 0) {
    LVar1 = CallWindowProcW((WNDPROC)this->field_0x40,(HWND)this->field_0x8,param_1,param_2,0);
  }
  else {
    local_38.dwID = 4;
    local_38.dwWant = 4;
    local_38.dwBlock = 0x1a;
    SetGestureConfig((HWND)this->field_0x8,0,1,&local_38,0xc);
    *param_4 = 1;
  }
  return LVar1;
}

// ==========================================================================
// SlideshowFrameWindow::OnHelp
// Address: 18006af70   Size: 90 bytes
// Mangled: ?OnHelp@SlideshowFrameWindow@@AEAAXPEAUtagHELPINFO@@@Z
// ==========================================================================
/* private: void __cdecl SlideshowFrameWindow::OnHelp(struct tagHELPINFO * __ptr64) __ptr64 */

void __thiscall SlideshowFrameWindow::OnHelp(SlideshowFrameWindow *this,tagHELPINFO *param_1)

{
  *(undefined1 *)&this->field_0x150 = 1;
  ShowWindow((HWND)this->field_0x110,7);
  ShowWindow((HWND)this->field_0x8,6);
  HelpUtil::LaunchHelp
            ((ushort *)L"mshelp://windows/?id=427ef14f-d729-4d30-a18c-a2584046902c",
             (ushort *)L"PHOTO_SLIDESHOW_F1_SEE_PICTURES_AS_SLIDESHOW");
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnLButtonDown
// Address: 18006b04c   Size: 102 bytes
// Mangled: ?OnLButtonDown@SlideshowFrameWindow@@AEAAXIVCPoint@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow::OnLButtonDown(unsigned int,class CPoint) __ptr64 */

void __thiscall
SlideshowFrameWindow::OnLButtonDown
          (SlideshowFrameWindow *this,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  tagPOINT local_res8 [4];
  
  local_res8[0].x = (LONG)param_3;
  local_res8[0].y = (LONG)((ulonglong)param_3 >> 0x20);
  ScreenToClient((HWND)this->field_0x8,local_res8);
  ShowCursor(this,1);
  if ((*(char *)&this->field_0x100 != '\0') &&
     (plVar1 = (longlong *)this->field_0xf8, plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 0x60))(plVar1,CONCAT44(local_res8[0].y,local_res8[0].x));
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnLButtonUp
// Address: 18006b0bc   Size: 101 bytes
// Mangled: ?OnLButtonUp@SlideshowFrameWindow@@AEAAXIVCPoint@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow::OnLButtonUp(unsigned int,class CPoint) __ptr64 */

void __thiscall
SlideshowFrameWindow::OnLButtonUp(SlideshowFrameWindow *this,uint param_1,undefined8 param_3)

{
  longlong *plVar1;
  tagPOINT local_res8;
  uint local_res10 [6];
  
  local_res8.x = (LONG)param_3;
  local_res8.y = (LONG)((ulonglong)param_3 >> 0x20);
  local_res10[0] = param_1;
  ScreenToClient((HWND)this->field_0x8,&local_res8);
  local_res10[0] = local_res10[0] & 0xffffff00;
  if ((*(char *)&this->field_0x100 != '\0') &&
     (plVar1 = (longlong *)this->field_0xf8, plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 0x68))(plVar1,CONCAT44(local_res8.y,local_res8.x),local_res10);
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnMouseMove
// Address: 18006b128   Size: 155 bytes
// Mangled: ?OnMouseMove@SlideshowFrameWindow@@AEAAXIVCPoint@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow::OnMouseMove(unsigned int,class CPoint) __ptr64 */

void __thiscall
SlideshowFrameWindow::OnMouseMove(SlideshowFrameWindow *this,undefined8 param_2,undefined8 param_3)

{
  longlong *plVar1;
  tagPOINT local_res8 [4];
  
  local_res8[0].x = (LONG)param_3;
  local_res8[0].y = (LONG)((ulonglong)param_3 >> 0x20);
  ScreenToClient((HWND)this->field_0x8,local_res8);
  if (*(char *)&this->field_0x170 == '\0') {
    *(undefined1 *)&this->field_0x170 = 1;
  }
  else {
    if ((*(int *)&this->field_0x168 == local_res8[0].x) &&
       (*(int *)((longlong)&this->field_0x168 + 4) == local_res8[0].y)) {
      return;
    }
    ShowCursor(this,1);
    if ((*(char *)&this->field_0x100 != '\0') &&
       (plVar1 = (longlong *)this->field_0xf8, plVar1 != (longlong *)0x0)) {
      (**(code **)(*plVar1 + 0x70))(plVar1,CONCAT44(local_res8[0].y,local_res8[0].x));
    }
  }
  this->field_0x168 = CONCAT44(local_res8[0].y,local_res8[0].x);
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnPaint
// Address: 18006b1cc   Size: 209 bytes
// Mangled: ?OnPaint@SlideshowFrameWindow@@AEAAXV?$CDCT@$0A@@WTL@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl SlideshowFrameWindow::OnPaint(class WTL::CDCT<0>) __ptr64 */

void __thiscall SlideshowFrameWindow::OnPaint(SlideshowFrameWindow *this)

{
  CComObject<class_PaintContextHWnd> *pCVar1;
  long lVar2;
  undefined1 auStack_a8 [32];
  CComObject<class_PaintContextHWnd> *local_88 [2];
  CPaintDC local_78 [4];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_a8;
  if (this->field_0xe8 != 0) {
    WTL::CPaintDC::CPaintDC(local_78,(HWND__ *)this->field_0x8);
    if (local_78[0].pad_0x0 != (undefined1  [8])0x0) {
      local_88[0] = (CComObject<class_PaintContextHWnd> *)0x0;
      lVar2 = ATL::CComObject<PaintContextHWnd>::CreateInstance(local_88);
      pCVar1 = local_88[0];
      if (-1 < lVar2) {
        (**(code **)(*(longlong *)local_88[0] + 8))(local_88[0]);
        *(CPaintDC **)(pCVar1 + 0x50) = local_78;
        pCVar1[0x10] = (CComObject<class_PaintContextHWnd>)0x1;
        (**(code **)(*(longlong *)this->field_0xe8 + 0x18))((longlong *)this->field_0xe8,pCVar1);
        if (pCVar1 != (CComObject<class_PaintContextHWnd> *)0x0) {
          (**(code **)(*(longlong *)pCVar1 + 0x10))(pCVar1);
        }
      }
    }
    WTL::CPaintDC::~CPaintDC(local_78);
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnPrintClient
// Address: 18006b2f8   Size: 147 bytes
// Mangled: ?OnPrintClient@SlideshowFrameWindow@@AEAAXV?$CDCT@$0A@@WTL@@_J@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow::OnPrintClient(class WTL::CDCT<0>,__int64) __ptr64 */

void __thiscall SlideshowFrameWindow::OnPrintClient(SlideshowFrameWindow *this,longlong param_2)

{
  CComObject<class_PrintContextHWnd> *pCVar1;
  long lVar2;
  longlong local_res10;
  CComObject<class_PrintContextHWnd> *local_res18 [2];
  
  if (param_2 != 0) {
    local_res18[0] = (CComObject<class_PrintContextHWnd> *)0x0;
    local_res10 = param_2;
    lVar2 = ATL::CComObject<PrintContextHWnd>::CreateInstance(local_res18);
    pCVar1 = local_res18[0];
    if (-1 < lVar2) {
      (**(code **)(*(longlong *)local_res18[0] + 8))(local_res18[0]);
      *(longlong **)(pCVar1 + 0x50) = &local_res10;
      pCVar1[0x10] = (CComObject<class_PrintContextHWnd>)0x1;
      (**(code **)(*(longlong *)this->field_0xe8 + 0x20))((longlong *)this->field_0xe8,pCVar1);
      if (pCVar1 != (CComObject<class_PrintContextHWnd> *)0x0) {
        (**(code **)(*(longlong *)pCVar1 + 0x10))(pCVar1);
      }
    }
    WTL::CDCT<1>::~CDCT<1>((CDCT<1> *)&local_res10);
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnSetCursor
// Address: 18006b394   Size: 112 bytes
// Mangled: ?OnSetCursor@SlideshowFrameWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl SlideshowFrameWindow::OnSetCursor(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
SlideshowFrameWindow::OnSetCursor
          (SlideshowFrameWindow *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  HCURSOR pHVar2;
  HCURSOR hCursor;
  
  if (((HWND)param_2 != (HWND)this->field_0x8) &&
     (BVar1 = IsChild((HWND)this->field_0x8,(HWND)param_2), BVar1 == 0)) {
    *param_4 = 0;
    return 0;
  }
  if (*(char *)((longlong)&this->field_0x178 + 4) == '\0') {
    hCursor = (HCURSOR)0x0;
  }
  else {
    hCursor = (HCURSOR)this->field_0x180;
    pHVar2 = GetCursor();
    if (hCursor == pHVar2) {
      return 1;
    }
  }
  SetCursor(hCursor);
  return 1;
}

// ==========================================================================
// SlideshowFrameWindow::OnSysCommand
// Address: 18006b40c   Size: 120 bytes
// Mangled: ?OnSysCommand@SlideshowFrameWindow@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl SlideshowFrameWindow::OnSysCommand(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
SlideshowFrameWindow::OnSysCommand
          (SlideshowFrameWindow *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  uint local_res10 [4];
  longlong *local_res20;
  
  *param_4 = 1;
  if (param_2 == 0xf170) {
    local_res10[0] = param_1;
    local_res20 = (longlong *)param_3;
    ATL::
    CComQIPtr<IUserInterfaceAudioVideo,&struct___s_GUID_const__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2>
    ::
    CComQIPtr<IUserInterfaceAudioVideo,&struct___s_GUID_const__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2>
              ((CComQIPtr<IUserInterfaceAudioVideo,&struct___s_GUID_const__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2>
                *)&local_res20,(IUnknown *)this->field_0xf8);
    if (local_res20 != (longlong *)0x0) {
      local_res10[0] = 0;
      iVar1 = (**(code **)(*local_res20 + 0x28))(local_res20,local_res10);
      if ((-1 < iVar1) && (local_res10[0] == 0)) {
        *param_4 = 0;
      }
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res20);
  }
  else {
    *param_4 = 0;
  }
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::OnTimer
// Address: 18006b48c   Size: 205 bytes
// Mangled: ?OnTimer@SlideshowFrameWindow@@AEAAX_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl SlideshowFrameWindow::OnTimer(unsigned __int64) __ptr64 */

void __thiscall SlideshowFrameWindow::OnTimer(SlideshowFrameWindow *this,__uint64 param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  code *pcVar3;
  UINT local_res8 [2];
  
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 == 0) {
    return;
  }
  if (param_1 == 2) {
    if (*(char *)((longlong)&this->field_0x178 + 4) == '\0') {
      return;
    }
    if (*(char *)&this->field_0x190 != '\0') {
      return;
    }
    DVar2 = GetTickCount();
    if (DVar2 - *(int *)&this->field_0x188 < 0x9c5) {
      return;
    }
    pcVar3 = *(code **)(this->field_0x68 + 0x48);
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
    pcVar3 = *(code **)(this->field_0x78 + 0x38);
  }
  (*pcVar3)();
  return;
}

// ==========================================================================
// SlideshowFrameWindow::PauseCursorTimer
// Address: 18006b5e0   Size: 22 bytes
// Mangled: ?PauseCursorTimer@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::PauseCursorTimer(void) __ptr64 */

long __thiscall SlideshowFrameWindow::PauseCursorTimer(SlideshowFrameWindow *this)

{
  if (*(char *)&this->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  *(undefined1 *)&this->field_0x128 = 1;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::PreTranslateMessage
// Address: 18006b690   Size: 24 bytes
// Mangled: ?PreTranslateMessage@SlideshowFrameWindow@@UEAAHPEAUtagMSG@@@Z
// ==========================================================================
/* public: virtual int __cdecl SlideshowFrameWindow::PreTranslateMessage(struct tagMSG * __ptr64)
   __ptr64 */

int __thiscall SlideshowFrameWindow::PreTranslateMessage(SlideshowFrameWindow *this,tagMSG *param_1)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00018006b6a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = TranslateAcceleratorW((HWND)this[-1].field_0x110,(HACCEL)this->field_0xd0,param_1);
  return iVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Redraw
// Address: 18006b720   Size: 67 bytes
// Mangled: ?Redraw@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::Redraw(void) __ptr64 */

long __thiscall SlideshowFrameWindow::Redraw(SlideshowFrameWindow *this)

{
  long lVar1;
  
  if (*(char *)&this->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    InvalidateRect((HWND)this[-1].field_0x128,(RECT *)0x0,0);
    UpdateWindow((HWND)this[-1].field_0x128);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::ResumeCursorTimer
// Address: 18006ba30   Size: 55 bytes
// Mangled: ?ResumeCursorTimer@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::ResumeCursorTimer(void) __ptr64 */

long __thiscall SlideshowFrameWindow::ResumeCursorTimer(SlideshowFrameWindow *this)

{
  DWORD DVar1;
  long lVar2;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    *(undefined1 *)&this->field_0x128 = 0;
    DVar1 = GetTickCount();
    *(DWORD *)&this->field_0x120 = DVar1;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// SlideshowFrameWindow::SetView
// Address: 18006bb80   Size: 38 bytes
// Mangled: ?SetView@SlideshowFrameWindow@@UEAAJPEAVICanvasView@@@Z
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::SetView(class ICanvasView * __ptr64) __ptr64
    */

long __thiscall SlideshowFrameWindow::SetView(SlideshowFrameWindow *this,ICanvasView *param_1)

{
  long lVar1;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if ((ICanvasView *)this->field_0x80 != param_1) {
      ATL::AtlComPtrAssign((IUnknown **)&this->field_0x80,(IUnknown *)param_1);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Show
// Address: 18006bbb0   Size: 388 bytes
// Mangled: ?Show@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::Show(void) __ptr64 */

long __thiscall SlideshowFrameWindow::Show(SlideshowFrameWindow *this)

{
  long lVar1;
  BOOL BVar2;
  CAppModule *this_00;
  CMessageLoop *this_01;
  uint local_res8 [2];
  CMessageFilter *local_res10;
  undefined1 local_68 [16];
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined4 local_48;
  undefined4 local_44;
  
  if (*(char *)&this->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    SetTimer((HWND)this[-1].field_0x128,2,100,(TIMERPROC)0x0);
    local_res8[0] = 0x3c;
    SystemParametersInfoW(0xe,0,local_res8,0);
    if (local_res8[0] < 0x3c) {
      local_res8[0] = 0x3c;
    }
    SetTimer((HWND)this[-1].field_0x128,3,(local_res8[0] >> 1) * 1000,(TIMERPROC)0x0);
    SetThreadExecutionState(0x80000001);
    this_00 = (CAppModule *)this->field_0x98;
    BVar2 = IsWindow((HWND)this_00);
    if (BVar2 != 0) {
      local_res10 = (CMessageFilter *)CONCAT44(local_res10._4_4_,1);
      this_00 = (CAppModule *)this->field_0x98;
      DwmSetWindowAttribute((HWND)this_00,7,&local_res10,4);
    }
    local_68._0_8_ = &WTL::CMessageLoop::_vftable_;
    local_68._8_8_ = 0;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_48 = 0;
    local_44 = 0;
    WTL::CAppModule::AddMessageLoop(this_00,(CMessageLoop *)local_68);
    local_res10 = (CMessageFilter *)
                  (-(ulonglong)(this != (SlideshowFrameWindow *)0x78) & (ulonglong)&this->field_0x18
                  );
    ATL::
    CSimpleArray<WTL::CMessageFilter*___ptr64,ATL::CSimpleArrayEqualHelper<WTL::CMessageFilter*___ptr64>_>
    ::Add((CSimpleArray<WTL::CMessageFilter*___ptr64,ATL::CSimpleArrayEqualHelper<WTL::CMessageFilter*___ptr64>_>
           *)(local_68 + 8),&local_res10);
    ShowWindow((HWND)this[-1].field_0x128,1);
    *(undefined1 *)((longlong)&this->field_0x118 + 1) = 1;
    this_01 = (CMessageLoop *)local_68;
    WTL::CMessageLoop::Run(this_01);
    WTL::CAppModule::RemoveMessageLoop((CAppModule *)this_01);
    SetThreadExecutionState(0x80000000);
    WTL::CMessageLoop::~CMessageLoop((CMessageLoop *)local_68);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::ShowBackground
// Address: 18006bd40   Size: 84 bytes
// Mangled: ?ShowBackground@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::ShowBackground(void) __ptr64 */

long __thiscall SlideshowFrameWindow::ShowBackground(SlideshowFrameWindow *this)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)this->field_0x98);
  if (BVar1 != 0) {
    AnimateWindow((HWND)this->field_0x98,500,0x80000);
    *(undefined1 *)&this->field_0xd8 = 0;
    *(undefined1 *)&this->field_0xe0 = 1;
  }
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::ShowCursor
// Address: 18006bd9c   Size: 223 bytes
// Mangled: ?ShowCursor@SlideshowFrameWindow@@AEAAXH@Z
// ==========================================================================
/* private: void __cdecl SlideshowFrameWindow::ShowCursor(int) __ptr64 */

void __thiscall SlideshowFrameWindow::ShowCursor(SlideshowFrameWindow *this,int param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  DWORD DVar4;
  int iVar5;
  
  cVar2 = *(char *)((longlong)&this->field_0x178 + 4);
  if (param_1 == 0) {
    if (cVar2 == '\0') {
      return;
    }
  }
  else if (cVar2 != '\0') goto LAB_18006be59;
  iVar3 = ::ShowCursor(param_1);
  iVar5 = 300;
  piVar1 = (int *)((longlong)&this->field_0x188 + 4);
  *piVar1 = *piVar1 + ((-(uint)(param_1 != 0) & 2) - 1);
  if (param_1 == 0) {
    for (; (-1 < iVar3 && (0 < iVar5)); iVar5 = iVar5 + -1) {
      iVar3 = ::ShowCursor(0);
      piVar1 = (int *)((longlong)&this->field_0x188 + 4);
      *piVar1 = *piVar1 + -1;
    }
  }
  else {
    for (; (iVar3 < 0 && (0 < iVar5)); iVar5 = iVar5 + -1) {
      iVar3 = ::ShowCursor(param_1);
      piVar1 = (int *)((longlong)&this->field_0x188 + 4);
      *piVar1 = *piVar1 + 1;
    }
  }
  if (*(char *)((longlong)&this->field_0x178 + 4) != '\0') {
    SetCursor((HCURSOR)0x0);
  }
  *(bool *)((longlong)&this->field_0x178 + 4) = param_1 != 0;
  if (param_1 == 0) {
    return;
  }
LAB_18006be59:
  DVar4 = GetTickCount();
  *(DWORD *)&this->field_0x188 = DVar4;
  return;
}

// ==========================================================================
// SlideshowFrameWindow::Start
// Address: 18006be90   Size: 409 bytes
// Mangled: ?Start@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl SlideshowFrameWindow::Start(void) __ptr64 */

long __thiscall SlideshowFrameWindow::Start(SlideshowFrameWindow *this)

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
  undefined1 auStack_98 [32];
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
  if (*(char *)&this->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  pHVar7 = (HWND)0x0;
  iVar8 = 0;
  plVar1 = (longlong *)this->field_0x78;
  local_40 = plVar1;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 8))(plVar1);
    local_48[0] = 0;
    iVar4 = (**(code **)(*plVar1 + 0x18))(plVar1,local_48);
    iVar3 = local_48[0];
    if (-1 < iVar4) {
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_40);
      bVar2 = true;
      iVar8 = iVar3;
      goto LAB_18006bf2b;
    }
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_40);
  bVar2 = false;
LAB_18006bf2b:
  if ((bVar2) && (iVar8 == 0)) {
    pHVar7 = GetActiveWindow();
  }
  hWnd = WTL::CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>
         ::CreateEx((CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>
                     *)&this[-1].field_0x120,pHVar7,0);
  DVar5 = GetLastError();
  BVar6 = IsWindow(hWnd);
  if (BVar6 == 0) {
    if (0 < (int)DVar5) {
      DVar5 = DVar5 & 0xffff | 0x80070000;
    }
  }
  else {
    local_38 = 0;
    uStack_30 = 0;
    if (DAT_1800acdf0 == 0) {
      DAT_1800acdf0 = 0;
    }
    local_60 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>();
    local_68 = 0;
    local_70 = 0x80;
    local_78 = 0x80000000;
    ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>::Create
              ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_> *)
               &this->field_0x90,pHVar7,&local_38,0);
    IsWindow((HWND)this->field_0x98);
    ForceFullScreen((SlideshowFrameWindow *)&this[-1].field_0x120);
    DVar5 = 0;
  }
  return DVar5;
}

// ==========================================================================
// SlideshowFrameWindow::StartRedrawTimer
// Address: 18006c030   Size: 38 bytes
// Mangled: ?StartRedrawTimer@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::StartRedrawTimer(void) __ptr64 */

long __thiscall SlideshowFrameWindow::StartRedrawTimer(SlideshowFrameWindow *this)

{
  SetTimer((HWND)this[-1].field_0x138,1,100,(TIMERPROC)0x0);
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::Terminate
// Address: 18006c060   Size: 50 bytes
// Mangled: ?Terminate@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::Terminate(void) __ptr64 */

long __thiscall SlideshowFrameWindow::Terminate(SlideshowFrameWindow *this)

{
  long lVar1;
  
  if (*(char *)&this->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    PostMessageW((HWND)this[-1].field_0x138,0x10,0,0);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::UpdateCursor
// Address: 18006c09c   Size: 85 bytes
// Mangled: ?UpdateCursor@SlideshowFrameWindow@@AEAAXPEBG@Z
// ==========================================================================
/* private: void __cdecl SlideshowFrameWindow::UpdateCursor(unsigned short const * __ptr64) __ptr64
    */

void __thiscall SlideshowFrameWindow::UpdateCursor(SlideshowFrameWindow *this,ushort *param_1)

{
  HCURSOR hCursor;
  HCURSOR pHVar1;
  
  hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)param_1);
  this->field_0x180 = hCursor;
  if ((hCursor != (HCURSOR)0x0) && (*(char *)((longlong)&this->field_0x178 + 4) != '\0')) {
    pHVar1 = GetCursor();
    if (hCursor != pHVar1) {
      SetCursor(hCursor);
    }
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow::UpdateCursorToArrowIcon
// Address: 18006c100   Size: 25 bytes
// Mangled: ?UpdateCursorToArrowIcon@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::UpdateCursorToArrowIcon(void) __ptr64 */

long __thiscall SlideshowFrameWindow::UpdateCursorToArrowIcon(SlideshowFrameWindow *this)

{
  UpdateCursor((SlideshowFrameWindow *)&this[-1].field_0x130,(ushort *)0x7f00);
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::UpdateCursorToWaitIcon
// Address: 18006c120   Size: 25 bytes
// Mangled: ?UpdateCursorToWaitIcon@SlideshowFrameWindow@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl SlideshowFrameWindow::UpdateCursorToWaitIcon(void) __ptr64 */

long __thiscall SlideshowFrameWindow::UpdateCursorToWaitIcon(SlideshowFrameWindow *this)

{
  UpdateCursor((SlideshowFrameWindow *)&this[-1].field_0x130,(ushort *)&DAT_00007f02);
  return 0;
}

