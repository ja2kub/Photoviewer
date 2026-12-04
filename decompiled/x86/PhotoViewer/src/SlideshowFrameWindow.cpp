// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SlideshowFrameWindow
#include "../types.h"

// ==========================================================================
// SlideshowFrameWindow::SlideshowFrameWindow
// Address: 1004fb76   Size: 241 bytes
// Mangled: ??0SlideshowFrameWindow@@QAE@XZ
// ==========================================================================
/* public: __thiscall SlideshowFrameWindow::SlideshowFrameWindow(void) */

SlideshowFrameWindow * __thiscall
SlideshowFrameWindow::SlideshowFrameWindow(SlideshowFrameWindow *this)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  
  pcVar1 = DefWindowProcW_exref;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)(this->pad_0x0 + 0x14) = 0;
  *(undefined1 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined ***)((int)&this->field_0x30 + 4) = &IImagePhodeo::_vftable_;
  *(undefined ***)&this->field_0x38 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  *(undefined ***)((int)&this->field_0x38 + 4) = &IEaselFrameInternal::_vftable_;
  *(undefined ***)&this->field_0x40 = &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined ***)&this->field_0x48 = &GdipUtil::BufferedPainterBase::_vftable_;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(code **)&this->field_0x20 = pcVar1;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  puVar3 = (undefined4 *)&this->field_0x50;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)&this->field_0x68 = 0;
  *(undefined4 *)&this->field_0x70 = 0;
  *(undefined4 *)&this->field_0x78 = 0;
  *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
  *(undefined4 *)&this->field_0x80 = 0;
  *(undefined4 *)((int)&this->field_0x88 + 4) = 0;
  *(undefined4 *)(this->pad_0x90 + 0xc) = 0;
  *(undefined4 *)&this->field_0xa0 = 0;
  *(undefined4 *)((int)&this->field_0xa0 + 4) = 0;
  *(code **)&this->field_0xa8 = pcVar1;
  *(undefined1 *)&this->field_0xb0 = 0;
  *(undefined4 *)((int)&this->field_0xb0 + 4) = 0;
  *(undefined1 *)&this->field_0xc0 = 0;
  *(undefined4 *)&this->field_0xd0 = 0;
  *(undefined4 *)((int)&this->field_0xd0 + 4) = 0;
  *(undefined4 *)&this->field_0xd8 = 0;
  *(undefined2 *)((int)&this->field_0xd8 + 4) = 0;
  *(undefined1 *)((int)&this->field_0x80 + 4) = 1;
  *(undefined ***)&this->field_0x88 = &SlideshowBackgroundWindow::_vftable_;
  *(undefined1 *)((int)&this->field_0xa8 + 4) = 1;
  *(undefined1 *)((int)&this->field_0xc8 + 4) = 1;
  *(undefined4 *)&this->field_0xb8 = 0;
  *(undefined4 *)((int)&this->field_0xb8 + 4) = 0;
  *(undefined4 *)((int)&this->field_0xc0 + 4) = 0;
  *(undefined4 *)&this->field_0xc8 = 0;
  return this;
}

// ==========================================================================
// SlideshowFrameWindow::ProcessWindowMessage
// Address: 1004fc70   Size: 44 bytes
// Mangled: ?ProcessWindowMessage@SlideshowFrameWindow@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall SlideshowFrameWindow::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
SlideshowFrameWindow::ProcessWindowMessage
          (SlideshowFrameWindow *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)((int)&this->field_0x70 + 4);
  iVar2 = _ProcessWindowMessage(this,param_1,param_2,param_3,param_4,param_5,param_6);
  *(undefined4 *)((int)&this->field_0x70 + 4) = uVar1;
  return iVar2;
}

// ==========================================================================
// SlideshowFrameWindow::_ProcessWindowMessage
// Address: 1004fca2   Size: 1437 bytes
// Mangled: ?_ProcessWindowMessage@SlideshowFrameWindow@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: int __thiscall SlideshowFrameWindow::_ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
SlideshowFrameWindow::_ProcessWindowMessage
          (SlideshowFrameWindow *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  code *pcVar1;
  short sVar2;
  ushort uVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  bool bVar9;
  ushort uVar10;
  undefined4 uVar11;
  int *piVar12;
  int *local_1c;
  int *local_18;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x1004fcae;
  if (param_6 != 0) {
    return 0;
  }
  sVar2 = (short)param_4;
  uVar3 = (ushort)((uint)param_4 >> 0x10);
  uVar10 = (ushort)param_3;
  if (param_2 == 1) {
    *(undefined4 *)((int)&this->field_0x70 + 4) = 1;
    lVar4 = OnCreate(this,(tagCREATESTRUCTW *)0x1);
    *param_5 = lVar4;
LAB_1004fdfb:
    if (*(int *)((int)&this->field_0x70 + 4) != 0) {
      return 1;
    }
LAB_1004fe82:
    local_14[0] = (int *)((int)&this->field_0x70 + 4);
    if (param_2 == 0x102) {
      *local_14[0] = 1;
      local_8 = 1;
      if ((((*(char *)((int)&this->field_0x80 + 4) != '\0') &&
           (piVar7 = *(int **)&this->field_0x80, piVar7 != (int *)0x0)) &&
          ((param_3 & 0xffff) != 0xd)) && ((param_3 & 0xffff) != 9)) {
        pcVar1 = *(code **)(*piVar7 + 0x54);
        __empty_global_delete();
        (*pcVar1)(piVar7);
      }
      local_8 = 0xffffffff;
      *param_5 = 0;
      iVar8 = *local_14[0];
      goto joined_r0x1004feda;
    }
    if (param_2 != 0x201) goto LAB_1004fe3c;
    *local_14[0] = 1;
    local_1c = (int *)(param_4 & 0xffff);
    OnLButtonDown(this,(int)sVar2,(int)sVar2,(int)(short)uVar3);
    *param_5 = 0;
    local_18 = local_14[0];
    if (*local_14[0] != 0) {
      return 1;
    }
  }
  else {
    if (param_2 == 0x10) {
      *(undefined4 *)((int)&this->field_0x70 + 4) = 1;
      OnClose(this);
LAB_1004fde7:
      *param_5 = 0;
      goto LAB_1004fdfb;
    }
    if (param_2 == 2) {
      *(undefined4 *)((int)&this->field_0x70 + 4) = 1;
      WTSUnRegisterSessionNotification(*(undefined4 *)(this->pad_0x0 + 4));
      *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
      if (*(char *)((int)&this->field_0xd8 + 5) != '\0') {
        PostQuitMessage(0);
        *(undefined1 *)((int)&this->field_0xd8 + 5) = 0;
      }
      goto LAB_1004fde7;
    }
    if (param_2 == 0x113) {
      *(undefined4 *)((int)&this->field_0x70 + 4) = 1;
      OnTimer(this,param_3);
      goto LAB_1004fde7;
    }
    if (param_2 == 0xf) {
      *(undefined4 *)((int)&this->field_0x70 + 4) = 1;
      OnPaint(this,param_3);
      goto LAB_1004fde7;
    }
    if ((param_2 == 0x317) || (param_2 == 0x318)) {
      *(undefined4 *)((int)&this->field_0x70 + 4) = 1;
      OnPrintClient(this,param_3,1);
      goto LAB_1004fde7;
    }
    if (param_2 == 0x7b) {
      *(undefined4 *)((int)&this->field_0x70 + 4) = 1;
      OnContextMenu(this,param_3,(int)sVar2,(int)(short)uVar3);
      goto LAB_1004fde7;
    }
    if (param_2 == 0x11f) {
      *(undefined4 *)((int)&this->field_0x70 + 4) = 1;
      local_8 = 0;
      if ((*(char *)((int)&this->field_0x80 + 4) != '\0') &&
         (piVar7 = *(int **)&this->field_0x80, piVar7 != (int *)0x0)) {
        uVar11 = *(undefined4 *)(this->pad_0x0 + 4);
        pcVar1 = *(code **)(*piVar7 + 0x40);
        uVar5 = param_3 >> 0x10;
        uVar6 = param_3 & 0xffff;
        lVar4 = param_4;
        __empty_global_delete();
        (*pcVar1)(piVar7,uVar6,uVar5,lVar4,uVar11);
      }
      local_8 = 0xffffffff;
      goto LAB_1004fde7;
    }
    if (param_2 == 0x14) {
      *(undefined4 *)((int)&this->field_0x70 + 4) = 1;
      *param_5 = 1;
      goto LAB_1004fdfb;
    }
    if (param_2 != 0x100) goto LAB_1004fe82;
    local_14[0] = (int *)((int)&this->field_0x70 + 4);
    *local_14[0] = 1;
    OnKeyDown(this,uVar10,param_3,param_3);
    *param_5 = 0;
    iVar8 = *(int *)((int)&this->field_0x70 + 4);
joined_r0x1004feda:
    if (iVar8 != 0) {
      return 1;
    }
LAB_1004fe3c:
    local_18 = (int *)((int)&this->field_0x70 + 4);
    local_1c = (int *)(param_4 & 0xffff);
  }
  if (param_2 == 0x202) {
    *local_14[0] = 1;
    OnLButtonUp(this,local_1c,(int)(short)local_1c,(int)(short)uVar3);
    piVar7 = local_14[0];
LAB_1004fe76:
    *param_5 = 0;
LAB_1004fe78:
    bVar9 = *piVar7 == 0;
  }
  else {
    if (param_2 == 0x200) {
      *local_18 = 1;
      OnMouseMove(this,local_1c,(int)(short)local_1c,(int)(short)uVar3);
      *param_5 = 0;
LAB_1004ff58:
      piVar7 = local_18;
      goto LAB_1004fe78;
    }
    if (param_2 == 0x53) {
      *local_18 = 1;
      OnHelp(this,(tagHELPINFO *)0x53);
      *param_5 = 1;
      goto LAB_1004ff58;
    }
    if (param_2 == 0x319) {
      *local_18 = 1;
      lVar4 = OnAppCommand(this,(HWND__ *)0x319,uVar3 & 0xfff,0x319,0x319);
      *param_5 = lVar4;
      goto LAB_1004ff58;
    }
    if (param_2 == 0x20) {
      local_14[0] = (int *)0x1;
      lVar4 = OnSetCursor(this,0x20,param_3,0x20,(int *)local_14);
LAB_1004ffb9:
      piVar7 = local_14[0];
LAB_10050210:
      bVar9 = piVar7 == (int *)0x0;
      *param_5 = lVar4;
    }
    else {
      if (param_2 == 0x112) {
        local_14[0] = (int *)0x1;
        lVar4 = OnSysCommand(this,0x112,param_3,0x112,(int *)local_14);
        goto LAB_1004ffb9;
      }
      if (param_2 == 0x2b1) {
        if ((param_3 == 7) || (param_3 == 2)) {
          SendMessageW(*(HWND *)(this->pad_0x0 + 4),0x10,0,0);
        }
        *param_5 = 0;
        return 1;
      }
      if (param_2 == 0x1c) {
        local_14[0] = (int *)0x1;
        lVar4 = OnActivateApp(this,0x1c,param_3,param_4,(int *)local_14);
        goto LAB_1004ffb9;
      }
      if (param_2 == 0x11a) {
        local_14[0] = (int *)0x1;
        lVar4 = OnGestureNotify(this,0x11a,param_3,param_4,(int *)local_14);
        goto LAB_1004ffb9;
      }
      if (param_2 == 0x119) {
        local_14[0] = (int *)0x1;
        lVar4 = OnGesture(this,0x119,param_3,param_4,(int *)local_14);
        goto LAB_1004ffb9;
      }
      if (param_2 != 0x111) {
        if (param_2 != 0x3d) goto LAB_10050218;
        local_1c = (int *)0x1;
        lVar4 = UIBase::AccPrivate::WindowRoot<SlideshowFrameWindow>::OnGetObject
                          ((WindowRoot<SlideshowFrameWindow> *)&this->field_0x70,0x3d,param_3,
                           param_4,(int *)&local_1c);
        piVar7 = local_1c;
        goto LAB_10050210;
      }
      local_1c = (int *)((int)&this->field_0x70 + 4);
      if (uVar10 == 41000) {
        *local_1c = 1;
        local_14[0] = (int *)((int)&this->field_0x80 + 4);
        local_8 = 2;
        if ((*(char *)local_14[0] != '\0') && (*(int **)&this->field_0x80 != (int *)0x0)) {
          uVar11 = *(undefined4 *)&this->field_0x80;
          pcVar1 = *(code **)(**(int **)&this->field_0x80 + 0x58);
          __empty_global_delete();
          (*pcVar1)(uVar11);
        }
        local_8 = 0xffffffff;
        *param_5 = 0;
        if (*(int *)((int)&this->field_0x70 + 4) != 0) {
          return 1;
        }
LAB_100500f7:
        local_18 = (int *)((int)&this->field_0x70 + 4);
        if (uVar10 == 0xa229) {
          *local_18 = 1;
          local_8 = 4;
          piVar7 = local_18;
          if (((char)*local_14[0] != '\0') &&
             (piVar12 = *(int **)&this->field_0x80, piVar12 != (int *)0x0)) {
            pcVar1 = *(code **)(*piVar12 + 0x5c);
            __empty_global_delete();
            (*pcVar1)(piVar12);
            piVar7 = local_1c;
          }
          local_8 = 0xffffffff;
          goto LAB_1004fe76;
        }
        if (uVar10 != 0xa22a) goto LAB_10050218;
        *local_18 = 1;
        local_8 = 5;
        piVar7 = local_18;
        if ((*(char *)((int)&this->field_0x80 + 4) != '\0') &&
           (piVar12 = *(int **)&this->field_0x80, piVar12 != (int *)0x0)) {
          pcVar1 = *(code **)(*piVar12 + 0x60);
          __empty_global_delete();
          (*pcVar1)(piVar12);
          piVar7 = local_1c;
        }
        local_8 = 0xffffffff;
        *param_5 = 0;
        bVar9 = *piVar7 == 0;
      }
      else {
        local_14[0] = (int *)((int)&this->field_0x80 + 4);
        if (uVar10 != 0xa02c) goto LAB_100500f7;
        *(undefined4 *)((int)&this->field_0x70 + 4) = 1;
        local_8 = 3;
        piVar7 = *(int **)&this->field_0x80;
        local_18 = local_1c;
        if (piVar7 != (int *)0x0) {
          pcVar1 = *(code **)(*piVar7 + 0x50);
          __empty_global_delete();
          (*pcVar1)(piVar7);
        }
        local_8 = 0xffffffff;
        *param_5 = 0;
        bVar9 = *(int *)((int)&this->field_0x70 + 4) == 0;
      }
    }
  }
  if (!bVar9) {
    return 1;
  }
LAB_10050218:
  iVar8 = WTL::
          CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::
          ProcessWindowMessage
                    ((CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>
                      *)this,param_1,param_2,param_3,param_4,param_5,0);
  return (uint)(iVar8 != 0);
}

// ==========================================================================
// SlideshowFrameWindow::Initialize
// Address: 10058010   Size: 238 bytes
// Mangled: ?Initialize@SlideshowFrameWindow@@UAGJPAUIModularWindow@@PAVISlideshowFrameController@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::Initialize(struct IModularWindow *,class
   ISlideshowFrameController *) */

long SlideshowFrameWindow::Initialize
               (SlideshowFrameWindow *this,IModularWindow *param_2,
               ISlideshowFrameController *param_3)

{
  IUnknownVtbl *pIVar1;
  HWND hWnd;
  code *pcVar2;
  uint uVar3;
  long lVar4;
  BOOL BVar5;
  HCURSOR pHVar6;
  undefined4 uVar7;
  IModularWindow *pIVar8;
  IUnknown **local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((param_2 == (IModularWindow *)0x0) || (param_3 == (ISlideshowFrameController *)0x0)) {
    lVar4 = -0x7fffbffd;
  }
  else {
    ATL::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
    ::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                *)&local_18,(IUnknown *)param_3);
    pIVar1 = (*local_18)[3].lpVtbl;
    pIVar8 = param_2;
    __empty_global_delete();
    lVar4 = (*(code *)pIVar1)(local_18,pIVar8,uVar3);
    if (-1 < lVar4) {
      if (*(IModularWindow **)&this->field_0x48 != param_2) {
        ATL::AtlComPtrAssign(local_18,(IUnknown *)pIVar8);
      }
      hWnd = *(HWND *)&this[-1].field_0xb0;
      *(ISlideshowFrameController **)((int)&this->field_0x48 + 4) = param_3;
      BVar5 = IsWindow(hWnd);
      if (BVar5 != 0) {
        ATL::
        CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
        ::
        CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                  ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                    *)&local_14,*(IUnknown **)((int)&this->field_0x48 + 4));
        if (local_14 != (int *)0x0) {
          uVar7 = *(undefined4 *)&this[-1].field_0xb0;
          pcVar2 = *(code **)(*local_14 + 0xc);
          __empty_global_delete();
          (*pcVar2)(local_14,uVar7);
        }
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
      }
      lVar4 = 0;
      pHVar6 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f00);
      *(HCURSOR *)(this->pad_0x90 + 0xc) = pHVar6;
      this->pad_0x0[0x10] = 1;
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetChildCount
// Address: 10058109   Size: 124 bytes
// Mangled: ?Accessible_GetChildCount@SlideshowFrameWindow@@QAEKXZ
// ==========================================================================
/* public: unsigned long __thiscall SlideshowFrameWindow::Accessible_GetChildCount(void) */

ulong __thiscall SlideshowFrameWindow::Accessible_GetChildCount(SlideshowFrameWindow *this)

{
  code *pcVar1;
  uint uVar2;
  ulong uVar3;
  SlideshowFrameWindow *pSVar4;
  ulong *puVar5;
  SlideshowFrameWindow *local_18;
  ulong local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x40 + 4) == '\0') {
    uVar3 = 0x80004005;
  }
  else {
    local_14 = 0;
    local_18 = this;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)&local_18,*(IUnknown **)&this->field_0x80);
    if (local_18 != (SlideshowFrameWindow *)0x0) {
      puVar5 = &local_14;
      pcVar1 = *(code **)(*(int *)local_18->pad_0x0 + 0x10);
      pSVar4 = local_18;
      __empty_global_delete();
      (*pcVar1)(pSVar4,puVar5,uVar2);
    }
    uVar3 = local_14;
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
  ExceptionList = local_10;
  return uVar3;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetFocus
// Address: 10058190   Size: 126 bytes
// Mangled: ?Accessible_GetFocus@SlideshowFrameWindow@@QAEJAAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __thiscall SlideshowFrameWindow::Accessible_GetFocus(struct tagVARIANT &) */

long __thiscall
SlideshowFrameWindow::Accessible_GetFocus(SlideshowFrameWindow *this,tagVARIANT *param_1)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  SlideshowFrameWindow *pSVar4;
  SlideshowFrameWindow *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x40 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    local_14 = this;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)&local_14,*(IUnknown **)&this->field_0x80);
    if (local_14 == (SlideshowFrameWindow *)0x0) {
      lVar3 = -0x7fffbffb;
    }
    else {
      pcVar1 = *(code **)(*(int *)local_14->pad_0x0 + 0x14);
      pSVar4 = local_14;
      __empty_global_delete();
      lVar3 = (*pcVar1)(pSVar4,param_1,uVar2);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_HitTest
// Address: 10058219   Size: 132 bytes
// Mangled: ?Accessible_HitTest@SlideshowFrameWindow@@QAEJJJAAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __thiscall SlideshowFrameWindow::Accessible_HitTest(long,long,struct tagVARIANT &)
    */

long __thiscall
SlideshowFrameWindow::Accessible_HitTest
          (SlideshowFrameWindow *this,long param_1,long param_2,tagVARIANT *param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  SlideshowFrameWindow *pSVar4;
  SlideshowFrameWindow *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x40 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    local_14 = this;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)&local_14,*(IUnknown **)&this->field_0x80);
    if (local_14 == (SlideshowFrameWindow *)0x0) {
      lVar3 = -0x7fffbffb;
    }
    else {
      pcVar1 = *(code **)(*(int *)local_14->pad_0x0 + 0x18);
      pSVar4 = local_14;
      __empty_global_delete();
      lVar3 = (*pcVar1)(pSVar4,param_1,param_2,param_3,uVar2);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetRole
// Address: 100582b0   Size: 124 bytes
// Mangled: ?Accessible_GetRole@SlideshowFrameWindow@@QAEJXZ
// ==========================================================================
/* public: long __thiscall SlideshowFrameWindow::Accessible_GetRole(void) */

long __thiscall SlideshowFrameWindow::Accessible_GetRole(SlideshowFrameWindow *this)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  SlideshowFrameWindow *pSVar4;
  long *plVar5;
  SlideshowFrameWindow *local_18;
  long local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x40 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    local_14 = 0;
    local_18 = this;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)&local_18,*(IUnknown **)&this->field_0x80);
    if (local_18 != (SlideshowFrameWindow *)0x0) {
      plVar5 = &local_14;
      pcVar1 = *(code **)(*(int *)local_18->pad_0x0 + 0x1c);
      pSVar4 = local_18;
      __empty_global_delete();
      (*pcVar1)(pSVar4,plVar5,uVar2);
    }
    lVar3 = local_14;
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetChildRole
// Address: 10058340   Size: 128 bytes
// Mangled: ?Accessible_GetChildRole@SlideshowFrameWindow@@QAEJK@Z
// ==========================================================================
/* public: long __thiscall SlideshowFrameWindow::Accessible_GetChildRole(unsigned long) */

long __thiscall
SlideshowFrameWindow::Accessible_GetChildRole(SlideshowFrameWindow *this,ulong param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  SlideshowFrameWindow *pSVar4;
  long *plVar5;
  SlideshowFrameWindow *local_18;
  long local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x40 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    local_14 = 0;
    local_18 = this;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)&local_18,*(IUnknown **)&this->field_0x80);
    if (local_18 != (SlideshowFrameWindow *)0x0) {
      iVar1 = *(int *)local_18->pad_0x0;
      plVar5 = &local_14;
      pSVar4 = local_18;
      __empty_global_delete();
      (**(code **)(iVar1 + 0x20))(pSVar4,param_1,plVar5,uVar2);
    }
    lVar3 = local_14;
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetState
// Address: 100583d0   Size: 124 bytes
// Mangled: ?Accessible_GetState@SlideshowFrameWindow@@QAEJXZ
// ==========================================================================
/* public: long __thiscall SlideshowFrameWindow::Accessible_GetState(void) */

long __thiscall SlideshowFrameWindow::Accessible_GetState(SlideshowFrameWindow *this)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  SlideshowFrameWindow *pSVar4;
  long *plVar5;
  SlideshowFrameWindow *local_18;
  long local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x40 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    local_14 = 0;
    local_18 = this;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)&local_18,*(IUnknown **)&this->field_0x80);
    if (local_18 != (SlideshowFrameWindow *)0x0) {
      plVar5 = &local_14;
      pcVar1 = *(code **)(*(int *)local_18->pad_0x0 + 0x24);
      pSVar4 = local_18;
      __empty_global_delete();
      (*pcVar1)(pSVar4,plVar5,uVar2);
    }
    lVar3 = local_14;
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetChildState
// Address: 10058460   Size: 128 bytes
// Mangled: ?Accessible_GetChildState@SlideshowFrameWindow@@QAEJK@Z
// ==========================================================================
/* public: long __thiscall SlideshowFrameWindow::Accessible_GetChildState(unsigned long) */

long __thiscall
SlideshowFrameWindow::Accessible_GetChildState(SlideshowFrameWindow *this,ulong param_1)

{
  int iVar1;
  uint uVar2;
  long lVar3;
  SlideshowFrameWindow *pSVar4;
  long *plVar5;
  SlideshowFrameWindow *local_18;
  long local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x40 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    local_14 = 0;
    local_18 = this;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)&local_18,*(IUnknown **)&this->field_0x80);
    if (local_18 != (SlideshowFrameWindow *)0x0) {
      iVar1 = *(int *)local_18->pad_0x0;
      plVar5 = &local_14;
      pSVar4 = local_18;
      __empty_global_delete();
      (**(code **)(iVar1 + 0x28))(pSVar4,param_1,plVar5,uVar2);
    }
    lVar3 = local_14;
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetName
// Address: 100584f0   Size: 126 bytes
// Mangled: ?Accessible_GetName@SlideshowFrameWindow@@QAEJAAPAG@Z
// ==========================================================================
/* public: long __thiscall SlideshowFrameWindow::Accessible_GetName(unsigned short * &) */

long __thiscall
SlideshowFrameWindow::Accessible_GetName(SlideshowFrameWindow *this,ushort **param_1)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  SlideshowFrameWindow *pSVar4;
  SlideshowFrameWindow *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x40 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    local_14 = this;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)&local_14,*(IUnknown **)&this->field_0x80);
    if (local_14 == (SlideshowFrameWindow *)0x0) {
      lVar3 = -0x7fffbffb;
    }
    else {
      pcVar1 = *(code **)(*(int *)local_14->pad_0x0 + 0x2c);
      pSVar4 = local_14;
      __empty_global_delete();
      lVar3 = (*pcVar1)(pSVar4,param_1,uVar2);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetChildName
// Address: 10058580   Size: 129 bytes
// Mangled: ?Accessible_GetChildName@SlideshowFrameWindow@@QAEJKAAPAG@Z
// ==========================================================================
/* public: long __thiscall SlideshowFrameWindow::Accessible_GetChildName(unsigned long,unsigned
   short * &) */

long __thiscall
SlideshowFrameWindow::Accessible_GetChildName
          (SlideshowFrameWindow *this,ulong param_1,ushort **param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  SlideshowFrameWindow *pSVar4;
  SlideshowFrameWindow *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x40 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    local_14 = this;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)&local_14,*(IUnknown **)&this->field_0x80);
    if (local_14 == (SlideshowFrameWindow *)0x0) {
      lVar3 = -0x7fffbffb;
    }
    else {
      pcVar1 = *(code **)(*(int *)local_14->pad_0x0 + 0x30);
      pSVar4 = local_14;
      __empty_global_delete();
      lVar3 = (*pcVar1)(pSVar4,param_1,param_2,uVar2);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetLocation
// Address: 1005860c   Size: 126 bytes
// Mangled: ?Accessible_GetLocation@SlideshowFrameWindow@@QAEJAAUtagRECT@@@Z
// ==========================================================================
/* public: long __thiscall SlideshowFrameWindow::Accessible_GetLocation(struct tagRECT &) */

long __thiscall
SlideshowFrameWindow::Accessible_GetLocation(SlideshowFrameWindow *this,tagRECT *param_1)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  SlideshowFrameWindow *pSVar4;
  SlideshowFrameWindow *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x40 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    local_14 = this;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)&local_14,*(IUnknown **)&this->field_0x80);
    if (local_14 == (SlideshowFrameWindow *)0x0) {
      lVar3 = -0x7fffbffb;
    }
    else {
      pcVar1 = *(code **)(*(int *)local_14->pad_0x0 + 0x34);
      pSVar4 = local_14;
      __empty_global_delete();
      lVar3 = (*pcVar1)(pSVar4,param_1,uVar2);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowFrameWindow::Accessible_GetChildLocation
// Address: 10058695   Size: 129 bytes
// Mangled: ?Accessible_GetChildLocation@SlideshowFrameWindow@@QAEJKAAUtagRECT@@@Z
// ==========================================================================
/* public: long __thiscall SlideshowFrameWindow::Accessible_GetChildLocation(unsigned long,struct
   tagRECT &) */

long __thiscall
SlideshowFrameWindow::Accessible_GetChildLocation
          (SlideshowFrameWindow *this,ulong param_1,tagRECT *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  SlideshowFrameWindow *pSVar4;
  SlideshowFrameWindow *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)((int)&this->field_0x40 + 4) == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    local_14 = this;
    ATL::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
    ::
    CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
                *)&local_14,*(IUnknown **)&this->field_0x80);
    if (local_14 == (SlideshowFrameWindow *)0x0) {
      lVar3 = -0x7fffbffb;
    }
    else {
      pcVar1 = *(code **)(*(int *)local_14->pad_0x0 + 0x38);
      pSVar4 = local_14;
      __empty_global_delete();
      lVar3 = (*pcVar1)(pSVar4,param_1,param_2,uVar2);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// SlideshowFrameWindow::Start
// Address: 10058730   Size: 277 bytes
// Mangled: ?Start@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::Start(void) */

long SlideshowFrameWindow::Start(SlideshowFrameWindow *this)

{
  bool bVar1;
  ushort uVar2;
  HWND__ *hWnd;
  BOOL BVar3;
  long lVar4;
  IModularWindow **in_ECX;
  undefined4 extraout_ECX;
  undefined4 uVar5;
  ModularWindowMode *pMVar6;
  HWND local_2c;
  ModularWindowMode local_28 [5];
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  ModularWindowMode MStack_8;
  
  MStack_8 = 0xffffffff;
  puStack_c = &DAT_1008082a;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (uint)(local_28 + 9);
  ExceptionList = &local_10;
  if (this->pad_0x0[8] != '\0') {
    pMVar6 = local_28;
    local_2c = (HWND)0x0;
    uVar5 = 0x10058784;
    bVar1 = GetMode((SlideshowFrameWindow *)((int)&this[-1].field_0xa0 + 4),pMVar6,in_ECX);
    if ((bVar1) && (local_28[0] == 0)) {
      in_ECX = (IModularWindow **)0x10058793;
      local_2c = GetActiveWindow();
    }
    hWnd = WTL::
           CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>::
           CreateEx((CFrameWindowImpl<SlideshowFrameWindow,ATL::CWindow,ATL::CWinTraits<114229248,262400>_>
                     *)((int)&this[-1].field_0xa0 + 4),local_2c,0,uVar5,pMVar6,in_ECX);
    local_28[0] = GetLastError();
    BVar3 = IsWindow(hWnd);
    if (BVar3 != 0) {
      local_28[1] = 0;
      local_28[2] = 0;
      local_28[3] = 0;
      local_28[4] = 0;
      if (DAT_1008f7a8 == 0) {
        DAT_1008f7a8 = 0;
      }
      uVar2 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                        (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_ATL::CWindowImpl<SlideshowBackgroundWindow,ATL::CWindow,ATL::CWinTraits<2147483648,128>_>::GetWndClassInfo(void)'
                          ::__l2::wc,(undefined1 *)((int)&this->field_0x68 + 4),local_28[0]);
      ATL::CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_>::
      Create((CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_> *)
             ((int)&this->field_0x48 + 4),local_2c,local_28 + 1,0,0x80000000,0x80,0,uVar2,
             extraout_ECX);
      IsWindow(*(HWND *)&this->field_0x50);
      ForceFullScreen((SlideshowFrameWindow *)((int)&this[-1].field_0xa0 + 4));
    }
  }
  ExceptionList = local_10;
  lVar4 = __security_check_cookie(local_14 ^ (uint)(local_28 + 9));
  return lVar4;
}

// ==========================================================================
// SlideshowFrameWindow::~SlideshowFrameWindow
// Address: 10058850   Size: 176 bytes
// Mangled: ??1SlideshowFrameWindow@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall SlideshowFrameWindow::~SlideshowFrameWindow(void) */

void __thiscall SlideshowFrameWindow::~SlideshowFrameWindow(SlideshowFrameWindow *this)

{
  BOOL BVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10080857;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  BVar1 = IsWindow(*(HWND *)((int)&this->field_0x88 + 4));
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)((int)&this->field_0x88 + 4));
  }
  BVar1 = IsWindow(*(HWND *)(this->pad_0x0 + 4));
  if (BVar1 != 0) {
    DestroyWindow(*(HWND *)(this->pad_0x0 + 4));
  }
  local_8 = 0;
  if (*(int **)(this->pad_0x90 + 0xc) != (int *)0x0) {
    _AtlThunk_FreeData_4(*(int **)(this->pad_0x90 + 0xc));
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x78 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x78);
  UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::~WindowRoot<UIControls::ButtonEx>
            ((WindowRoot<UIControls::ButtonEx> *)&this->field_0x70);
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this->field_0x48 + 4));
  local_8 = 1;
  if (*(int *)(this->pad_0x0 + 0x14) != 0) {
    _AtlThunk_FreeData_4(*(int **)(this->pad_0x0 + 0x14));
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SlideshowFrameWindow::GetWndClassInfo
// Address: 1005890b   Size: 177 bytes
// Mangled: ?GetWndClassInfo@SlideshowFrameWindow@@SGAAVCFrameWndClassInfo@WTL@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static class WTL::CFrameWndClassInfo & __stdcall
   SlideshowFrameWindow::GetWndClassInfo(void) */

CFrameWndClassInfo * SlideshowFrameWindow::GetWndClassInfo(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_10090c78) &&
     (__Init_thread_header(&DAT_10090c78), DAT_10090c78 == -1)) {
    _DAT_1008f820 = LoadIconW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,(LPCWSTR)0xbbd);
    _DAT_1008f830 = &u_Photo_Slideshow;
    _DAT_1008f824 = 0;
    _DAT_1008f828 = 6;
    _DAT_1008f82c = 0;
    _DAT_1008f834 = 0;
    _DAT_1008f838 = 0;
    _DAT_1008f83c = 0;
    _DAT_1008f840 = 0;
    _DAT_1008f844 = 1;
    _DAT_1008f848 = 0;
    puVar2 = &DAT_1008f84c;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_1008f864 = 0xbbd;
    __Init_thread_footer(&DAT_10090c78);
  }
  return (CFrameWndClassInfo *)&DAT_1008f808;
}

// ==========================================================================
// SlideshowFrameWindow::PreTranslateMessage
// Address: 100589d0   Size: 24 bytes
// Mangled: ?PreTranslateMessage@SlideshowFrameWindow@@UAEHPAUtagMSG@@@Z
// ==========================================================================
/* public: virtual int __thiscall SlideshowFrameWindow::PreTranslateMessage(struct tagMSG *) */

int __thiscall SlideshowFrameWindow::PreTranslateMessage(SlideshowFrameWindow *this,tagMSG *param_1)

{
  int iVar1;
  
  iVar1 = TranslateAcceleratorW
                    (*(HWND *)(this[-1].pad_0x90 + 0xc),*(HACCEL *)((int)&this->field_0x68 + 4),
                     param_1);
  return iVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Redraw
// Address: 100589f0   Size: 51 bytes
// Mangled: ?Redraw@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::Redraw(void) */

long SlideshowFrameWindow::Redraw(SlideshowFrameWindow *this)

{
  long lVar1;
  
  if (this->pad_0x0[8] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    InvalidateRect(*(HWND *)&this[-1].field_0xa8,(RECT *)0x0,0);
    UpdateWindow(*(HWND *)&this[-1].field_0xa8);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::StartRedrawTimer
// Address: 10058a30   Size: 29 bytes
// Mangled: ?StartRedrawTimer@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::StartRedrawTimer(void) */

long SlideshowFrameWindow::StartRedrawTimer(SlideshowFrameWindow *this)

{
  SetTimer(*(HWND *)&this[-1].field_0xb0,1,100,(TIMERPROC)0x0);
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::EndRedrawTimer
// Address: 10058a60   Size: 25 bytes
// Mangled: ?EndRedrawTimer@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::EndRedrawTimer(void) */

long SlideshowFrameWindow::EndRedrawTimer(SlideshowFrameWindow *this)

{
  KillTimer(*(HWND *)&this[-1].field_0xb0,1);
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::ShowBackground
// Address: 10058a80   Size: 56 bytes
// Mangled: ?ShowBackground@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::ShowBackground(void) */

long SlideshowFrameWindow::ShowBackground(SlideshowFrameWindow *this)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)&this->field_0x50);
  if (BVar1 != 0) {
    AnimateWindow(*(HWND *)&this->field_0x50,500,0x80000);
    *(undefined1 *)&this->field_0x70 = 0;
    *(undefined1 *)((int)&this->field_0x70 + 4) = 1;
  }
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::HideBackground
// Address: 10058ac0   Size: 77 bytes
// Mangled: ?HideBackground@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::HideBackground(void) */

long SlideshowFrameWindow::HideBackground(SlideshowFrameWindow *this)

{
  BOOL BVar1;
  
  BVar1 = IsWindow(*(HWND *)&this->field_0x50);
  if (BVar1 != 0) {
    *(undefined1 *)&this->field_0x70 = 1;
    SetWindowPos(*(HWND *)&this->field_0x50,*(HWND *)&this[-1].field_0xa8,0,0,0,0,0x13);
    AnimateWindow(*(HWND *)&this->field_0x50,500,0x90000);
    *(undefined1 *)((int)&this->field_0x70 + 4) = 0;
  }
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::Show
// Address: 10058b20   Size: 304 bytes
// Mangled: ?Show@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::Show(void) */

long SlideshowFrameWindow::Show(SlideshowFrameWindow *this)

{
  long lVar1;
  BOOL BVar2;
  CMessageFilter *pCVar3;
  CAppModule *extraout_ECX;
  CAppModule *extraout_ECX_00;
  CAppModule *this_00;
  CAppModule *this_01;
  undefined1 local_50 [8];
  undefined4 uStack_48;
  undefined4 uStack_44;
  CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_> aCStack_40 [2];
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008087a;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (this->pad_0x0[8] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    SetTimer(*(HWND *)&this[-1].field_0xa8,2,100,(TIMERPROC)0x0);
    local_14 = 0x3c;
    SystemParametersInfoW(0xe,0,&local_14,0);
    if (local_14 < 0x3c) {
      local_14 = 0x3c;
    }
    SetTimer(*(HWND *)&this[-1].field_0xa8,3,(local_14 >> 1) * 1000,(TIMERPROC)0x0);
    SetThreadExecutionState(0x80000001);
    BVar2 = IsWindow(*(HWND *)&this->field_0x50);
    this_00 = extraout_ECX;
    if (BVar2 != 0) {
      local_18 = 1;
      DwmSetWindowAttribute(*(HWND *)&this->field_0x50,7,&local_18,4);
      this_00 = extraout_ECX_00;
    }
    local_50._0_4_ = &WTL::CMessageLoop::_vftable_;
    aCStack_40[0].pad_0x0._4_4_ = 0;
    local_50._4_4_ = 0;
    uStack_48 = 0;
    uStack_44 = 0;
    aCStack_40[0].pad_0x0._0_4_ = 0;
    aCStack_40[0].field_0x8._0_4_ = 0;
    WTL::CAppModule::AddMessageLoop(this_00,(CMessageLoop *)local_50);
    pCVar3 = (CMessageFilter *)(this->pad_0x0 + 0xc);
    if (this == (SlideshowFrameWindow *)0x3c) {
      pCVar3 = (CMessageFilter *)0x0;
    }
    WTL::CMessageLoop::AddMessageFilter((CMessageLoop *)local_50,pCVar3);
    ShowWindow(*(HWND *)&this[-1].field_0xa8,1);
    *(undefined1 *)((int)&this->field_0xa0 + 1) = 1;
    WTL::CMessageLoop::Run((CMessageLoop *)local_50);
    WTL::CAppModule::RemoveMessageLoop(this_01);
    SetThreadExecutionState(0x80000000);
    ATL::CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_>::
    ~CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_>(aCStack_40);
    ATL::CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_>::
    ~CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_>
              ((CSimpleArray<WTL::CIdleHandler*,ATL::CSimpleArrayEqualHelper<WTL::CIdleHandler*>_> *
               )(local_50 + 4));
    lVar1 = 0;
  }
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::GetHWnd
// Address: 10058c60   Size: 46 bytes
// Mangled: ?GetHWnd@SlideshowFrameWindow@@UAGJPAPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::GetHWnd(struct HWND__ * *) */

long SlideshowFrameWindow::GetHWnd(SlideshowFrameWindow *this,HWND__ **param_2)

{
  long lVar1;
  
  if (this->pad_0x0[0xc] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else if (param_2 == (HWND__ **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(HWND__ **)((int)&this[-1].field_0xa8 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::SetView
// Address: 10058ca0   Size: 42 bytes
// Mangled: ?SetView@SlideshowFrameWindow@@UAGJPAVICanvasView@@@Z
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::SetView(class ICanvasView *) */

long SlideshowFrameWindow::SetView(SlideshowFrameWindow *this,ICanvasView *param_2)

{
  long lVar1;
  IUnknown **unaff_EBP;
  IUnknown *unaff_retaddr;
  
  if (this->pad_0x0[0x10] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    if (*(ICanvasView **)((int)&this->field_0x40 + 4) != param_2) {
      ATL::AtlComPtrAssign(unaff_EBP,unaff_retaddr);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::EnableController
// Address: 10058cd0   Size: 18 bytes
// Mangled: ?EnableController@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::EnableController(void) */

long SlideshowFrameWindow::EnableController(SlideshowFrameWindow *this)

{
  *(undefined1 *)&this->field_0x50 = 1;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::DisableController
// Address: 10058cf0   Size: 18 bytes
// Mangled: ?DisableController@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::DisableController(void) */

long SlideshowFrameWindow::DisableController(SlideshowFrameWindow *this)

{
  *(undefined1 *)&this->field_0x50 = 0;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::UpdateCursorToWaitIcon
// Address: 10058d10   Size: 27 bytes
// Mangled: ?UpdateCursorToWaitIcon@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::UpdateCursorToWaitIcon(void) */

long SlideshowFrameWindow::UpdateCursorToWaitIcon(SlideshowFrameWindow *this)

{
  UpdateCursor((SlideshowFrameWindow *)((int)&this[-1].field_0xa8 + 4),(ushort *)&DAT_00007f02);
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::UpdateCursorToArrowIcon
// Address: 10058d40   Size: 27 bytes
// Mangled: ?UpdateCursorToArrowIcon@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::UpdateCursorToArrowIcon(void) */

long SlideshowFrameWindow::UpdateCursorToArrowIcon(SlideshowFrameWindow *this)

{
  UpdateCursor((SlideshowFrameWindow *)((int)&this[-1].field_0xa8 + 4),(ushort *)0x7f00);
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::UpdateCursor
// Address: 10058d61   Size: 62 bytes
// Mangled: ?UpdateCursor@SlideshowFrameWindow@@AAEXPBG@Z
// ==========================================================================
/* private: void __thiscall SlideshowFrameWindow::UpdateCursor(unsigned short const *) */

void __thiscall SlideshowFrameWindow::UpdateCursor(SlideshowFrameWindow *this,ushort *param_1)

{
  HCURSOR hCursor;
  HCURSOR pHVar1;
  
  hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)param_1);
  *(HCURSOR *)&this->field_0xd0 = hCursor;
  if ((hCursor != (HCURSOR)0x0) && (*(char *)((int)&this->field_0xc8 + 4) != '\0')) {
    pHVar1 = GetCursor();
    if (hCursor != pHVar1) {
      SetCursor(hCursor);
    }
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow::HideCursor
// Address: 10058db0   Size: 37 bytes
// Mangled: ?HideCursor@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::HideCursor(void) */

long SlideshowFrameWindow::HideCursor(SlideshowFrameWindow *this)

{
  long lVar1;
  
  if (this->pad_0x0[0x10] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    ShowCursor((SlideshowFrameWindow *)((int)&this[-1].field_0xa8 + 4),0);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::PauseCursorTimer
// Address: 10058de0   Size: 34 bytes
// Mangled: ?PauseCursorTimer@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::PauseCursorTimer(void) */

long SlideshowFrameWindow::PauseCursorTimer(SlideshowFrameWindow *this)

{
  long lVar1;
  
  if (this->pad_0x0[0x10] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined1 *)&this->field_0xa8 = 1;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::ResumeCursorTimer
// Address: 10058e10   Size: 48 bytes
// Mangled: ?ResumeCursorTimer@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::ResumeCursorTimer(void) */

long SlideshowFrameWindow::ResumeCursorTimer(SlideshowFrameWindow *this)

{
  long lVar1;
  DWORD DVar2;
  
  if (this->pad_0x0[0x10] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    *(undefined1 *)&this->field_0xa8 = 0;
    DVar2 = GetTickCount();
    *(DWORD *)&this->field_0xa0 = DVar2;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::Terminate
// Address: 10058e50   Size: 42 bytes
// Mangled: ?Terminate@SlideshowFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall SlideshowFrameWindow::Terminate(void) */

long SlideshowFrameWindow::Terminate(SlideshowFrameWindow *this)

{
  long lVar1;
  
  if (this->pad_0x0[0x10] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    PostMessageW(*(HWND *)&this[-1].field_0xb0,0x10,0,0);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::OnCreate
// Address: 10058e80   Size: 208 bytes
// Mangled: ?OnCreate@SlideshowFrameWindow@@AAEJPAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* private: long __thiscall SlideshowFrameWindow::OnCreate(struct tagCREATESTRUCTW *) */

long __thiscall SlideshowFrameWindow::OnCreate(SlideshowFrameWindow *this,tagCREATESTRUCTW *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  HACCEL pHVar3;
  undefined4 uVar4;
  uint uStack_38;
  undefined4 local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100808aa;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  ExceptionList = &local_10;
  ATL::
  CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
  ::
  CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
            ((CComQIPtr<ISlideshowCustomAccessibleHandler,&struct___s_GUID_const__GUID_15cb63b9_92cb_407b_b526_2613a856cc52>
              *)&local_18,*(IUnknown **)&this->field_0x80);
  local_8 = 0;
  puVar1 = (undefined4 *)(this->pad_0x0 + 4);
  if (local_18 != (int *)0x0) {
    uVar4 = *puVar1;
    pcVar2 = *(code **)(*local_18 + 0xc);
    __empty_global_delete();
    (*pcVar2)(local_18,uVar4);
  }
  SetMenu((HWND)*puVar1,(HMENU)0x0);
  local_8 = CONCAT31(local_8._1_3_,1);
  pHVar3 = LoadAcceleratorsW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,(LPCWSTR)&DAT_00000bcd);
  *(HACCEL *)((int)&this->field_0xb0 + 4) = pHVar3;
  if (pHVar3 == (HACCEL)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  WTSRegisterSessionNotification(*puVar1,1);
  local_1c = 1;
  DwmSetWindowAttribute((HWND)*puVar1,7,&local_1c,4);
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::OnClose
// Address: 10058f72   Size: 211 bytes
// Mangled: ?OnClose@SlideshowFrameWindow@@AAEXXZ
// ==========================================================================
/* private: void __thiscall SlideshowFrameWindow::OnClose(void) */

void __thiscall SlideshowFrameWindow::OnClose(SlideshowFrameWindow *this)

{
  undefined8 *puVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar4 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar5 = *(int **)&this->field_0x80;
  if (piVar5 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar5 + 0x48);
    __empty_global_delete();
    (*pcVar2)(piVar5,uVar4);
  }
  KillTimer(*(HWND *)(this->pad_0x0 + 4),2);
  KillTimer(*(HWND *)(this->pad_0x0 + 4),3);
  iVar3 = *(int *)&this->field_0xd8;
  if (iVar3 < 1) {
    while (iVar3 < 0) {
      ::ShowCursor(1);
      puVar1 = &this->field_0xd8;
      *(int *)puVar1 = *(int *)puVar1 + 1;
      iVar3 = *(int *)puVar1;
    }
  }
  else {
    do {
      ::ShowCursor(0);
      *(int *)&this->field_0xd8 = *(int *)&this->field_0xd8 + -1;
    } while (0 < *(int *)&this->field_0xd8);
  }
  SetCursor(*(HCURSOR *)&this->field_0xd0);
  *(undefined1 *)((int)&this->field_0xa8 + 4) = 0;
  SetWindowPos(*(HWND *)((int)&this->field_0x88 + 4),*(HWND *)(this->pad_0x0 + 4),0,0,0,0,3);
  ShowWindow(*(HWND *)(this->pad_0x0 + 4),0);
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnTimer
// Address: 10059050   Size: 149 bytes
// Mangled: ?OnTimer@SlideshowFrameWindow@@AAEXI@Z
// ==========================================================================
/* private: void __thiscall SlideshowFrameWindow::OnTimer(unsigned int) */

void __thiscall SlideshowFrameWindow::OnTimer(SlideshowFrameWindow *this,uint param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  int *piVar3;
  code *pcVar4;
  SlideshowFrameWindow *local_8;
  
  local_8 = this;
  BVar1 = IsWindow(*(HWND *)(this->pad_0x0 + 4));
  if (BVar1 == 0) {
    return;
  }
  if (param_1 == 2) {
    if (*(char *)((int)&this->field_0xc8 + 4) == '\0') {
      return;
    }
    if (*(char *)((int)&this->field_0xd8 + 4) != '\0') {
      return;
    }
    DVar2 = GetTickCount();
    if (DVar2 - *(int *)((int)&this->field_0xd0 + 4) < 0x9c5) {
      return;
    }
    piVar3 = (int *)((int)&this->field_0x30 + 4);
    pcVar4 = *(code **)(*piVar3 + 0x24);
  }
  else {
    if (param_1 != 1) {
      if (param_1 == 3) {
        local_8 = (SlideshowFrameWindow *)0x258;
        SystemParametersInfoW(0xe,0,&local_8,0);
        SystemParametersInfoW(0xf,(UINT)local_8,(PVOID)0x0,0);
        return;
      }
      return;
    }
    piVar3 = (int *)((int)&this->field_0x38 + 4);
    pcVar4 = *(code **)(*piVar3 + 0x1c);
  }
  __empty_global_delete();
  (*pcVar4)(piVar3);
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnPaint
// Address: 100590eb   Size: 197 bytes
// Mangled: ?OnPaint@SlideshowFrameWindow@@AAEXV?$CDCT@$0A@@WTL@@@Z
// ==========================================================================
/* private: void __thiscall SlideshowFrameWindow::OnPaint(class WTL::CDCT<0>) */

void __thiscall SlideshowFrameWindow::OnPaint(SlideshowFrameWindow *this)

{
  code *pcVar1;
  CComObject<class_PaintContextHWnd> **ppCVar2;
  long lVar3;
  int *piVar4;
  int *local_68;
  int *local_64;
  HDC local_60;
  HWND local_5c;
  tagPAINTSTRUCT local_58;
  CComObject<class_PaintContextHWnd> **local_18;
  void *local_10;
  undefined *puStack_c;
  LONG LStack_8;
  
  LStack_8 = 0xffffffff;
  puStack_c = &DAT_100808cd;
  local_10 = ExceptionList;
  ppCVar2 = (CComObject<class_PaintContextHWnd> **)
            (___security_cookie ^ (uint)&(&local_58)[1].rcPaint.bottom);
  ExceptionList = &local_10;
  local_18 = ppCVar2;
  if (*(int *)&this->field_0x78 != 0) {
    local_5c = *(HWND *)(this->pad_0x0 + 4);
    local_60 = (HDC)0x0;
    local_60 = BeginPaint(local_5c,&local_58);
    if (local_60 != (HDC)0x0) {
      local_64 = (int *)0x0;
      lVar3 = ATL::CComObject<PaintContextHWnd>::CreateInstance(ppCVar2);
      if (-1 < lVar3) {
        local_64 = local_68;
        pcVar1 = *(code **)(*local_68 + 4);
        piVar4 = local_68;
        __empty_global_delete();
        (*pcVar1)(piVar4);
        *(undefined1 *)(local_68 + 2) = 1;
        local_68[0xb] = (int)&local_60;
        piVar4 = *(int **)&this->field_0x78;
        pcVar1 = *(code **)(*piVar4 + 0xc);
        __empty_global_delete();
        (*pcVar1)(piVar4,local_68);
      }
      Base::PtrRef<ModularWindowClient>::Release((PtrRef<ModularWindowClient> *)&local_64);
    }
    EndPaint(local_5c,&local_58);
  }
  ExceptionList = local_10;
  __security_check_cookie((uint)local_18 ^ (uint)&(&local_58)[1].rcPaint.bottom);
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnPrintClient
// Address: 100591bb   Size: 166 bytes
// Mangled: ?OnPrintClient@SlideshowFrameWindow@@AAEXV?$CDCT@$0A@@WTL@@J@Z
// ==========================================================================
/* private: void __thiscall SlideshowFrameWindow::OnPrintClient(class WTL::CDCT<0>,long) */

void __thiscall SlideshowFrameWindow::OnPrintClient(SlideshowFrameWindow *this,HDC param_2)

{
  code *pcVar1;
  HDC hdc;
  long lVar2;
  int *piVar3;
  int *local_1c;
  int *local_18;
  HDC local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c5a4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 != (HDC)0x0) {
    local_18 = (int *)0x0;
    local_14 = param_2;
    lVar2 = ATL::CComObject<PrintContextHWnd>::CreateInstance
                      ((CComObject<class_PrintContextHWnd> **)
                       (___security_cookie ^ (int)register0x00000010 - 4U));
    if (-1 < lVar2) {
      local_18 = local_1c;
      pcVar1 = *(code **)(*local_1c + 4);
      piVar3 = local_1c;
      __empty_global_delete();
      (*pcVar1)(piVar3);
      *(undefined1 *)(local_1c + 2) = 1;
      local_1c[0xb] = (int)&local_14;
      piVar3 = *(int **)&this->field_0x78;
      pcVar1 = *(code **)(*piVar3 + 0x10);
      __empty_global_delete();
      (*pcVar1)(piVar3,local_1c);
    }
    Base::PtrRef<ModularWindowClient>::Release((PtrRef<ModularWindowClient> *)&local_18);
    hdc = local_14;
    if (local_14 != (HDC)0x0) {
      local_14 = (HDC)0x0;
      DeleteDC(hdc);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnContextMenu
// Address: 1005926c   Size: 135 bytes
// Mangled: ?OnContextMenu@SlideshowFrameWindow@@AAEXPAUHWND__@@VCPoint@@@Z
// ==========================================================================
/* private: void __thiscall SlideshowFrameWindow::OnContextMenu(struct HWND__ *,class CPoint) */

void __thiscall
SlideshowFrameWindow::OnContextMenu
          (SlideshowFrameWindow *this,undefined4 param_1,LONG param_3,LONG param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  LONG LVar4;
  LONG LVar5;
  tagPOINT local_1c;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_1c.x = param_3;
  local_1c.y = param_4;
  ScreenToClient(*(HWND *)(this->pad_0x0 + 4),&local_1c);
  ShowCursor(this,1);
  if ((*(char *)((int)&this->field_0x80 + 4) != '\0') &&
     (piVar3 = *(int **)&this->field_0x80, piVar3 != (int *)0x0)) {
    iVar1 = *piVar3;
    LVar4 = local_1c.x;
    LVar5 = local_1c.y;
    __empty_global_delete();
    (**(code **)(iVar1 + 0x3c))(piVar3,param_1,LVar4,LVar5,uVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnAppCommand
// Address: 100592fe   Size: 120 bytes
// Mangled: ?OnAppCommand@SlideshowFrameWindow@@AAEJPAUHWND__@@FGH@Z
// ==========================================================================
/* private: long __thiscall SlideshowFrameWindow::OnAppCommand(struct HWND__ *,short,unsigned
   short,int) */

long __thiscall
SlideshowFrameWindow::OnAppCommand
          (SlideshowFrameWindow *this,HWND__ *param_1,short param_2,ushort param_3,int param_4)

{
  uint uVar1;
  long lVar2;
  code *pcVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((*(char *)((int)&this->field_0x80 + 4) == '\0') ||
     (piVar4 = *(int **)&this->field_0x80, piVar4 == (int *)0x0)) {
LAB_10059360:
    *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
    lVar2 = 0;
  }
  else {
    if (param_2 == 1) {
      pcVar3 = *(code **)(*piVar4 + 0xc);
    }
    else {
      if (param_2 != 2) goto LAB_10059360;
      pcVar3 = *(code **)(*piVar4 + 0x10);
    }
    __empty_global_delete();
    (*pcVar3)(piVar4,uVar1);
    lVar2 = 1;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// SlideshowFrameWindow::OnKeyDown
// Address: 10059381   Size: 309 bytes
// Mangled: ?OnKeyDown@SlideshowFrameWindow@@AAEXGII@Z
// ==========================================================================
/* private: void __thiscall SlideshowFrameWindow::OnKeyDown(unsigned short,unsigned int,unsigned
   int) */

void __thiscall
SlideshowFrameWindow::OnKeyDown(SlideshowFrameWindow *this,ushort param_1,uint param_2,uint param_3)

{
  bool bVar1;
  SHORT SVar2;
  uint uVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if ((*(char *)((int)&this->field_0x80 + 4) == '\0') ||
     (piVar6 = *(int **)&this->field_0x80, piVar6 == (int *)0x0)) {
LAB_100594a2:
    *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
    return;
  }
  if (param_1 < 0x26) {
    if (param_1 == 0x25) {
      ExceptionList = &local_10;
      bVar1 = UIBase::IsRtlEnabled();
      piVar6 = *(int **)&this->field_0x80;
      iVar4 = *piVar6;
      if (bVar1) {
LAB_10059482:
        __empty_global_delete();
        (**(code **)(iVar4 + 0x10))(piVar6,uVar3);
        ExceptionList = local_10;
        return;
      }
LAB_1005944c:
      __empty_global_delete();
      (**(code **)(iVar4 + 0xc))();
      ExceptionList = local_10;
      return;
    }
    if (param_1 == 9) {
      ExceptionList = &local_10;
      SVar2 = GetKeyState(0x10);
      piVar6 = *(int **)&this->field_0x80;
      iVar4 = *piVar6;
      if (SVar2 < 0) {
        __empty_global_delete();
        (**(code **)(iVar4 + 0x2c))();
        ExceptionList = local_10;
        return;
      }
      __empty_global_delete();
      (**(code **)(iVar4 + 0x28))(piVar6);
      ExceptionList = local_10;
      return;
    }
    if (param_1 == 0xd) {
      pcVar5 = *(code **)(*piVar6 + 0x24);
    }
    else if (param_1 == 0x21) {
      pcVar5 = *(code **)(*piVar6 + 0x1c);
    }
    else {
      if (param_1 != 0x22) goto LAB_100594a2;
      pcVar5 = *(code **)(*piVar6 + 0x20);
    }
  }
  else if (param_1 == 0x26) {
    pcVar5 = *(code **)(*piVar6 + 0x14);
  }
  else {
    if (param_1 == 0x27) {
      ExceptionList = &local_10;
      bVar1 = UIBase::IsRtlEnabled();
      piVar6 = *(int **)&this->field_0x80;
      iVar4 = *piVar6;
      if (!bVar1) goto LAB_10059482;
      goto LAB_1005944c;
    }
    if (param_1 != 0x28) goto LAB_100594a2;
    pcVar5 = *(code **)(*piVar6 + 0x18);
  }
  ExceptionList = &local_10;
  __empty_global_delete();
  (*pcVar5)(piVar6);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnLButtonDown
// Address: 100594c1   Size: 133 bytes
// Mangled: ?OnLButtonDown@SlideshowFrameWindow@@AAEXIVCPoint@@@Z
// ==========================================================================
/* private: void __thiscall SlideshowFrameWindow::OnLButtonDown(unsigned int,class CPoint) */

void __thiscall
SlideshowFrameWindow::OnLButtonDown
          (SlideshowFrameWindow *this,undefined4 param_1,LONG param_3,LONG param_4)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  LONG LVar4;
  LONG LVar5;
  tagPOINT local_1c;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_1c.x = param_3;
  local_1c.y = param_4;
  ScreenToClient(*(HWND *)(this->pad_0x0 + 4),&local_1c);
  ShowCursor(this,1);
  if ((*(char *)((int)&this->field_0x80 + 4) != '\0') &&
     (piVar3 = *(int **)&this->field_0x80, piVar3 != (int *)0x0)) {
    pcVar1 = *(code **)(*piVar3 + 0x30);
    LVar4 = local_1c.x;
    LVar5 = local_1c.y;
    __empty_global_delete();
    (*pcVar1)(piVar3,LVar4,LVar5,uVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnMouseMove
// Address: 10059551   Size: 193 bytes
// Mangled: ?OnMouseMove@SlideshowFrameWindow@@AAEXIVCPoint@@@Z
// ==========================================================================
/* private: void __thiscall SlideshowFrameWindow::OnMouseMove(unsigned int,class CPoint) */

void __thiscall
SlideshowFrameWindow::OnMouseMove
          (SlideshowFrameWindow *this,undefined4 param_1,int param_3,int param_4)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  LONG LVar4;
  LONG LVar5;
  tagPOINT local_1c;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_1c.x = param_3;
  local_1c.y = param_4;
  ScreenToClient(*(HWND *)(this->pad_0x0 + 4),&local_1c);
  if (*(char *)&this->field_0xc0 == '\0') {
    *(undefined1 *)&this->field_0xc0 = 1;
  }
  else {
    if ((*(int *)&this->field_0xb8 == local_1c.x) &&
       (*(int *)((int)&this->field_0xb8 + 4) == local_1c.y)) {
      ExceptionList = local_10;
      return;
    }
    ShowCursor(this,1);
    if ((*(char *)((int)&this->field_0x80 + 4) != '\0') &&
       (piVar3 = *(int **)&this->field_0x80, piVar3 != (int *)0x0)) {
      pcVar1 = *(code **)(*piVar3 + 0x38);
      LVar4 = local_1c.x;
      LVar5 = local_1c.y;
      __empty_global_delete();
      (*pcVar1)(piVar3,LVar4,LVar5,uVar2);
    }
  }
  *(LONG *)((int)&this->field_0xb8 + 4) = local_1c.y;
  *(LONG *)&this->field_0xb8 = local_1c.x;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnSetCursor
// Address: 1005961d   Size: 84 bytes
// Mangled: ?OnSetCursor@SlideshowFrameWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall SlideshowFrameWindow::OnSetCursor(unsigned int,unsigned int,long,int &)
    */

long __thiscall
SlideshowFrameWindow::OnSetCursor
          (SlideshowFrameWindow *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  BOOL BVar1;
  HCURSOR pHVar2;
  HCURSOR hCursor;
  
  if ((param_2 != *(uint *)(this->pad_0x0 + 4)) &&
     (BVar1 = IsChild(*(HWND *)(this->pad_0x0 + 4),(HWND)param_2), BVar1 == 0)) {
    *param_4 = 0;
    return 0;
  }
  if (*(char *)((int)&this->field_0xc8 + 4) == '\0') {
    hCursor = (HCURSOR)0x0;
  }
  else {
    hCursor = *(HCURSOR *)&this->field_0xd0;
    pHVar2 = GetCursor();
    if (hCursor == pHVar2) {
      return 1;
    }
  }
  SetCursor(hCursor);
  return 1;
}

// ==========================================================================
// SlideshowFrameWindow::OnLButtonUp
// Address: 10059677   Size: 131 bytes
// Mangled: ?OnLButtonUp@SlideshowFrameWindow@@AAEXIVCPoint@@@Z
// ==========================================================================
/* private: void __thiscall SlideshowFrameWindow::OnLButtonUp(unsigned int,class CPoint) */

void __thiscall
SlideshowFrameWindow::OnLButtonUp
          (SlideshowFrameWindow *this,undefined4 param_1,LONG param_3,LONG param_4)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  LONG LVar4;
  LONG LVar5;
  undefined1 *puVar6;
  tagPOINT local_20;
  undefined1 local_15 [5];
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_15 + 0x11);
  ExceptionList = &local_10;
  local_20.x = param_3;
  local_20.y = param_4;
  ScreenToClient(*(HWND *)(this->pad_0x0 + 4),&local_20);
  local_15[0] = 0;
  if ((*(char *)((int)&this->field_0x80 + 4) != '\0') &&
     (piVar3 = *(int **)&this->field_0x80, piVar3 != (int *)0x0)) {
    iVar1 = *piVar3;
    puVar6 = local_15;
    LVar4 = local_20.x;
    LVar5 = local_20.y;
    __empty_global_delete();
    (**(code **)(iVar1 + 0x34))(piVar3,LVar4,LVar5,puVar6,uVar2);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SlideshowFrameWindow::OnSysCommand
// Address: 10059705   Size: 177 bytes
// Mangled: ?OnSysCommand@SlideshowFrameWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall SlideshowFrameWindow::OnSysCommand(unsigned int,unsigned int,long,int &)
    */

long __thiscall
SlideshowFrameWindow::OnSysCommand
          (SlideshowFrameWindow *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  int *piVar6;
  int **ppiVar7;
  SlideshowFrameWindow **ppSVar8;
  SlideshowFrameWindow *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d2ce;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *param_4 = 1;
  if (param_2 == 0xf170) {
    puVar4 = *(undefined4 **)&this->field_0x80;
    local_8 = 0;
    local_14 = (int *)0x0;
    local_18 = this;
    if (puVar4 != (undefined4 *)0x0) {
      pcVar1 = *(code **)*puVar4;
      ppiVar7 = &local_14;
      puVar5 = &__GUID_998e00f7_4c8a_4cb1_b36c_7fdb8dc629a2;
      __empty_global_delete();
      (*pcVar1)(puVar4,puVar5,ppiVar7,uVar2);
    }
    local_8 = 0xffffffff;
    if (local_14 != (int *)0x0) {
      pcVar1 = *(code **)(*local_14 + 0x14);
      ppSVar8 = &local_18;
      piVar6 = local_14;
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar6,ppSVar8);
      if ((-1 < iVar3) && (local_18 == (SlideshowFrameWindow *)0x0)) {
        *param_4 = 0;
      }
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  else {
    *param_4 = 0;
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::OnActivateApp
// Address: 100597c1   Size: 200 bytes
// Mangled: ?OnActivateApp@SlideshowFrameWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall SlideshowFrameWindow::OnActivateApp(unsigned int,unsigned int,long,int
   &) */

long __thiscall
SlideshowFrameWindow::OnActivateApp
          (SlideshowFrameWindow *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  BOOL BVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar5 = *(int **)&this->field_0x80;
  if (piVar5 != (int *)0x0) {
    iVar1 = *piVar5;
    uVar3 = (uint)(param_2 == 1);
    __empty_global_delete();
    (**(code **)(iVar1 + 0x44))(piVar5,uVar3,param_3,uVar2);
  }
  BVar4 = IsWindow(*(HWND *)((int)&this->field_0x88 + 4));
  if ((BVar4 != 0) && (*(char *)&this->field_0xb0 != '\0')) {
    if (param_2 == 1) {
      SetWindowPos(*(HWND *)((int)&this->field_0x88 + 4),*(HWND *)(this->pad_0x0 + 4),0,0,0,0,0x13);
      ShowWindow(*(HWND *)((int)&this->field_0x88 + 4),4);
      *(undefined1 *)((int)&this->field_0xa8 + 4) = 0;
    }
    else {
      *(undefined1 *)((int)&this->field_0xa8 + 4) = 1;
      ShowWindow(*(HWND *)((int)&this->field_0x88 + 4),0);
    }
  }
  *param_4 = 0;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SlideshowFrameWindow::OnHelp
// Address: 10059894   Size: 114 bytes
// Mangled: ?OnHelp@SlideshowFrameWindow@@AAEXPAUtagHELPINFO@@@Z
// ==========================================================================
/* private: void __thiscall SlideshowFrameWindow::OnHelp(struct tagHELPINFO *) */

void __thiscall SlideshowFrameWindow::OnHelp(SlideshowFrameWindow *this,tagHELPINFO *param_1)

{
  ushort *puVar1;
  ushort *unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100808fa;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  *(undefined1 *)((int)&this->field_0xa8 + 4) = 1;
  ShowWindow(*(HWND *)((int)&this->field_0x88 + 4),7);
  ShowWindow(*(HWND *)(this->pad_0x0 + 4),6);
  local_8 = 0;
  HelpUtil::LaunchHelp(puVar1,unaff_EDI);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SlideshowFrameWindow::ForceFullScreen
// Address: 10059917   Size: 216 bytes
// Mangled: ?ForceFullScreen@SlideshowFrameWindow@@AAEJXZ
// ==========================================================================
/* private: long __thiscall SlideshowFrameWindow::ForceFullScreen(void) */

long __thiscall SlideshowFrameWindow::ForceFullScreen(SlideshowFrameWindow *this)

{
  CWindow *this_00;
  long lVar1;
  BOOL BVar2;
  int unaff_EBP;
  tagRECT *unaff_ESI;
  tagRECT *unaff_EDI;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  
  if (*(char *)((int)&this->field_0x40 + 4) == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    this_00 = (CWindow *)(this->pad_0x0 + 4);
    ATL::CWindow::ModifyStyle(this_00,0xcf0000,0x80000000,(uint)this);
    lVar1 = MonitorHelper::GetPrimaryMonitorSize(unaff_EDI);
    if (-1 < lVar1) {
      SetWindowPos(*(HWND *)this_00,(HWND)0xffffffff,local_14,local_10,local_c - local_14,
                   local_8 - local_10,0);
      SetWindowPos(*(HWND *)this_00,(HWND)0xfffffffe,0,0,0,0,0x13);
      BVar2 = IsWindow(*(HWND *)((int)&this->field_0x88 + 4));
      if (BVar2 != 0) {
        lVar1 = MonitorHelper::GetAllMonitorSize(unaff_ESI);
        if (lVar1 < 0) {
          return lVar1;
        }
        SetWindowPos(*(HWND *)((int)&this->field_0x88 + 4),*(HWND *)this_00,local_10,local_c,
                     local_8 - local_10,unaff_EBP - local_c,0x90);
      }
      SetFocus(*(HWND *)this_00);
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::ShowCursor
// Address: 100599f5   Size: 170 bytes
// Mangled: ?ShowCursor@SlideshowFrameWindow@@AAEXH@Z
// ==========================================================================
/* private: void __thiscall SlideshowFrameWindow::ShowCursor(int) */

void __thiscall SlideshowFrameWindow::ShowCursor(SlideshowFrameWindow *this,int param_1)

{
  char cVar1;
  int iVar2;
  DWORD DVar3;
  int iVar4;
  int iVar5;
  
  cVar1 = *(char *)((int)&this->field_0xc8 + 4);
  if (param_1 == 0) {
    if (cVar1 == '\0') {
      return;
    }
  }
  else if (cVar1 != '\0') goto LAB_10059a8d;
  iVar2 = ::ShowCursor(param_1);
  iVar4 = 1;
  iVar5 = 300;
  if (param_1 == 0) {
    iVar4 = -1;
  }
  *(int *)&this->field_0xd8 = *(int *)&this->field_0xd8 + iVar4;
  if (param_1 == 0) {
    for (; (-1 < iVar2 && (0 < iVar5)); iVar5 = iVar5 + -1) {
      iVar2 = ::ShowCursor(0);
      *(int *)&this->field_0xd8 = *(int *)&this->field_0xd8 + -1;
    }
  }
  else {
    for (; (iVar2 < 0 && (0 < iVar5)); iVar5 = iVar5 + -1) {
      iVar2 = ::ShowCursor(param_1);
      *(int *)&this->field_0xd8 = *(int *)&this->field_0xd8 + 1;
    }
  }
  if (*(char *)((int)&this->field_0xc8 + 4) != '\0') {
    SetCursor((HCURSOR)0x0);
  }
  *(bool *)((int)&this->field_0xc8 + 4) = param_1 != 0;
  if (param_1 == 0) {
    return;
  }
LAB_10059a8d:
  DVar3 = GetTickCount();
  *(DWORD *)((int)&this->field_0xd0 + 4) = DVar3;
  return;
}

// ==========================================================================
// SlideshowFrameWindow::GetMode
// Address: 10059aa5   Size: 142 bytes
// Mangled: ?GetMode@SlideshowFrameWindow@@AAE_NPAW4ModularWindowMode@@PAPAUIModularWindow@@@Z
// ==========================================================================
/* private: bool __thiscall SlideshowFrameWindow::GetMode(enum ModularWindowMode *,struct
   IModularWindow * *) */

bool __thiscall
SlideshowFrameWindow::GetMode
          (SlideshowFrameWindow *this,ModularWindowMode *param_1,IModularWindow **param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  SlideshowFrameWindow **ppSVar7;
  int *local_18;
  SlideshowFrameWindow *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008030c;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar5 = *(int **)((int)&this->field_0x78 + 4);
  bVar4 = false;
  local_8 = 0;
  local_18 = piVar5;
  local_14 = this;
  if (piVar5 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar5 + 4);
    piVar6 = piVar5;
    __empty_global_delete();
    (*pcVar1)(piVar6,uVar2);
  }
  local_8 = 0xffffffff;
  if (piVar5 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar5 + 0xc);
    ppSVar7 = &local_14;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar5,ppSVar7);
    if (-1 < iVar3) {
      bVar4 = true;
      *param_1 = (ModularWindowMode)local_14;
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  ExceptionList = local_10;
  return bVar4;
}

// ==========================================================================
// SlideshowFrameWindow::OnGestureNotify
// Address: 10059b3e   Size: 113 bytes
// Mangled: ?OnGestureNotify@SlideshowFrameWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall SlideshowFrameWindow::OnGestureNotify(unsigned int,unsigned int,long,int
   &) */

long __thiscall
SlideshowFrameWindow::OnGestureNotify
          (SlideshowFrameWindow *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  long lVar1;
  tagGESTURECONFIG local_14;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  *param_4 = 0;
  if (param_3 == 0) {
    CallWindowProcW(*(WNDPROC *)&this->field_0x20,*(HWND *)(this->pad_0x0 + 4),param_1,param_2,0);
  }
  else {
    local_14.dwID = 4;
    local_14.dwWant = 4;
    local_14.dwBlock = 0x1a;
    SetGestureConfig(*(HWND *)(this->pad_0x0 + 4),0,1,&local_14,0xc);
    *param_4 = 1;
  }
  lVar1 = __security_check_cookie(local_8 ^ (int)register0x00000010 - 4U);
  return lVar1;
}

// ==========================================================================
// SlideshowFrameWindow::OnGesture
// Address: 10059bb5   Size: 196 bytes
// Mangled: ?OnGesture@SlideshowFrameWindow@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall SlideshowFrameWindow::OnGesture(unsigned int,unsigned int,long,int &) */

long __thiscall
SlideshowFrameWindow::OnGesture
          (SlideshowFrameWindow *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  BOOL BVar1;
  LRESULT LVar2;
  tagGESTUREINFO local_44;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008091d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *param_4 = 0;
  memset(&local_44,0,0x30);
  local_44.cbSize = 0x30;
  BVar1 = GetGestureInfo((HGESTUREINFO)param_3,&local_44);
  if ((BVar1 != 0) && (local_44.dwID == 4)) {
    *param_4 = 1;
    if (((byte)local_44.dwFlags & 1) == 0) {
      if (((byte)local_44.dwFlags & 4) == 0) goto LAB_10059c43;
      DoPanGesture(this,&local_44);
    }
    else {
      BeginPanGesture(this,&local_44);
    }
  }
  if (*param_4 == 0) {
    LVar2 = CallWindowProcW(*(WNDPROC *)&this->field_0x20,*(HWND *)(this->pad_0x0 + 4),param_1,
                            param_2,param_3);
    ExceptionList = local_10;
    return LVar2;
  }
LAB_10059c43:
  CloseGestureInfoHandle((HGESTUREINFO)param_3);
  ExceptionList = local_10;
  return 1;
}

// ==========================================================================
// SlideshowFrameWindow::BeginPanGesture
// Address: 10059c84   Size: 67 bytes
// Mangled: ?BeginPanGesture@SlideshowFrameWindow@@AAEXABUtagGESTUREINFO@@@Z
// ==========================================================================
/* private: void __thiscall SlideshowFrameWindow::BeginPanGesture(struct tagGESTUREINFO const &) */

void __thiscall
SlideshowFrameWindow::BeginPanGesture(SlideshowFrameWindow *this,tagGESTUREINFO *param_1)

{
  tagPOINT local_c;
  
  local_c.x = (LONG)(param_1->ptsLocation).x;
  local_c.y = (LONG)(param_1->ptsLocation).y;
  MapWindowPoints((HWND)0x0,*(HWND *)(this->pad_0x0 + 4),&local_c,1);
  *(LONG *)((int)&this->field_0xc0 + 4) = local_c.x;
  *(LONG *)&this->field_0xc8 = local_c.y;
  return;
}

// ==========================================================================
// SlideshowFrameWindow::DoPanGesture
// Address: 10059ccd   Size: 77 bytes
// Mangled: ?DoPanGesture@SlideshowFrameWindow@@AAEXABUtagGESTUREINFO@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall SlideshowFrameWindow::DoPanGesture(struct tagGESTUREINFO const &) */

void __thiscall
SlideshowFrameWindow::DoPanGesture(SlideshowFrameWindow *this,tagGESTUREINFO *param_1)

{
  tagPOINT local_1c [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0;
  if (param_1->hwndTarget == *(HWND *)(this->pad_0x0 + 4)) {
    local_1c[0].x = (LONG)(param_1->ptsLocation).x;
    local_1c[0].y = (LONG)(param_1->ptsLocation).y;
    MapWindowPoints((HWND)0x0,*(HWND *)(this->pad_0x0 + 4),local_1c,1);
    ChangeImagePan(this,local_1c);
  }
  return;
}

// ==========================================================================
// SlideshowFrameWindow::ChangeImagePan
// Address: 10059d34   Size: 82 bytes
// Mangled: ?ChangeImagePan@SlideshowFrameWindow@@AAEXPAUtagPOINT@@@Z
// ==========================================================================
/* private: void __thiscall SlideshowFrameWindow::ChangeImagePan(struct tagPOINT *) */

void __thiscall SlideshowFrameWindow::ChangeImagePan(SlideshowFrameWindow *this,tagPOINT *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  
  if (param_1 == (tagPOINT *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  iVar1 = param_1->x - *(int *)((int)&this->field_0xc0 + 4);
  if (iVar1 < 0x1e) {
    if (-0x1e < iVar1) {
      return;
    }
    piVar2 = *(int **)&this->field_0x80;
    pcVar3 = *(code **)(*piVar2 + 0x10);
  }
  else {
    piVar2 = *(int **)&this->field_0x80;
    pcVar3 = *(code **)(*piVar2 + 0xc);
  }
  __empty_global_delete();
  (*pcVar3)(piVar2);
  return;
}

