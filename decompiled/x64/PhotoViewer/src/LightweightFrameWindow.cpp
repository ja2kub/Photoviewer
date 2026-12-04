// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: LightweightFrameWindow
#include "../types.h"

// ==========================================================================
// LightweightFrameWindow::SetCurrentSelectionName
// Address: 1800012d0   Size: 143 bytes
// Mangled: ?SetCurrentSelectionName@LightweightFrameWindow@@UEAAJPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl LightweightFrameWindow::SetCurrentSelectionName(unsigned short *
   __ptr64) __ptr64 */

long __thiscall
LightweightFrameWindow::SetCurrentSelectionName(LightweightFrameWindow *this,ushort *param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  longlong local_res8;
  longlong local_res18;
  
  if (*(char *)&this->field_0x18 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  puVar2 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_res18,0xbc1);
  puVar1 = (ushort *)*puVar2;
  puVar2 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_res8,0xbc2);
  ModularWindow::SetCurrentSelectionInTitle
            ((HWND__ *)this->field_0x28,(ushort *)*puVar2,puVar1,param_1);
  ATL::CStringData::Release((CStringData *)(local_res8 + -0x18));
  ATL::CStringData::Release((CStringData *)(local_res18 + -0x18));
  return 0;
}

// ==========================================================================
// LightweightFrameWindow::ProcessWindowMessage
// Address: 1800070f0   Size: 490 bytes
// Mangled: ?ProcessWindowMessage@LightweightFrameWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl LightweightFrameWindow::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
LightweightFrameWindow::ProcessWindowMessage
          (LightweightFrameWindow *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  undefined4 uVar1;
  BOOL BVar2;
  int iVar3;
  __int64 _Var4;
  int iVar5;
  
  uVar1 = *(undefined4 *)&this->field_0x108;
  if (param_6 == 0) {
    iVar5 = 1;
    if (param_2 == 0x81) {
      *(undefined4 *)&this->field_0x108 = 1;
      _Var4 = OnNCCreate((LightweightFrameWindow *)&this[-1].field_0x118,(tagCREATESTRUCTW *)param_1
                        );
      *param_5 = _Var4;
      iVar3 = *(int *)&this->field_0x108;
joined_r0x0001800071f1:
      if (iVar3 != 0) goto LAB_1800072b3;
    }
    else {
      if (param_2 == 0x82) {
        *(undefined4 *)&this->field_0x108 = 1;
        if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
          WPP::PrivateTraceEvent
                    ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,5,
                     *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x02');
        }
        *(undefined4 *)&this->field_0x108 = 0;
LAB_1800071a2:
        *param_5 = 0;
LAB_1800071b1:
        iVar3 = *(int *)&this->field_0x108;
        goto joined_r0x0001800071f1;
      }
      if (param_2 == 1) {
        *(undefined4 *)&this->field_0x108 = 1;
        _Var4 = OnCreate((LightweightFrameWindow *)&this[-1].field_0x118,(tagCREATESTRUCTW *)param_4
                        );
        *param_5 = _Var4;
        iVar3 = *(int *)&this->field_0x108;
        goto joined_r0x0001800071f1;
      }
      if (param_2 == 0x10) {
        *(undefined4 *)&this->field_0x108 = 1;
        OnClose((LightweightFrameWindow *)&this[-1].field_0x118);
        goto LAB_1800071a2;
      }
      if (param_2 == 0x11) {
        *(undefined4 *)&this->field_0x108 = 1;
        _Var4 = OnQueryEndSession((LightweightFrameWindow *)&this[-1].field_0x118,(uint)param_1,0x11
                                 );
        *param_5 = _Var4;
        goto LAB_1800071b1;
      }
      if (param_2 == 0x1c) {
        *(undefined4 *)&this->field_0x108 = 1;
        if ((int)param_3 == 0) {
          BVar2 = IsWindowEnabled((HWND)this->field_0x8);
          if (BVar2 != 0) {
            ModularWindow::
            FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::SaveFocus
                      ((FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
                        *)this);
          }
        }
        else {
          *(undefined4 *)&this->field_0x108 = 0;
        }
        goto LAB_1800071a2;
      }
    }
    iVar3 = ModularWindow::
            FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
            ProcessWindowMessage
                      ((FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
                        *)this,param_1,param_2,param_3,param_4,param_5,0);
    if (iVar3 != 0) goto LAB_1800072b3;
  }
  iVar5 = 0;
LAB_1800072b3:
  *(undefined4 *)&this->field_0x108 = uVar1;
  return iVar5;
}

// ==========================================================================
// LightweightFrameWindow::ProcessCommands
// Address: 18000f3f0   Size: 1167 bytes
// Mangled: ?ProcessCommands@LightweightFrameWindow@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl LightweightFrameWindow::ProcessCommands(void) __ptr64 */

void __thiscall LightweightFrameWindow::ProcessCommands(LightweightFrameWindow *this)

{
  POINT PVar1;
  char cVar2;
  SHORT SVar3;
  BOOL BVar4;
  int iVar5;
  HWND pHVar6;
  HWND pHVar7;
  ulonglong uVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  HWND hWnd;
  longlong *plVar12;
  bool bVar13;
  undefined1 auStack_c8 [32];
  longlong *local_a8;
  POINT local_a0;
  tagMSG local_98;
  int local_68;
  int iStack_64;
  HWND local_60;
  longlong local_58 [4];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_c8;
  if (*(char *)&this->field_0x20 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (g_pAlternateMessageLoopFunction == (_func_void_HWND___ptr *)0x0) {
    local_98.hwnd = (HWND)0x0;
    local_98.message = 0;
    local_98._12_4_ = 0;
    local_98.wParam = 0;
    local_98.lParam = 0;
    local_98.time = 0;
    local_98.pt.x = 0;
    local_98.pt.y = 0;
    local_98._44_4_ = 0;
    BVar4 = GetMessageW(&local_98,(HWND)0x0,0,0);
    if (BVar4 != 0) {
LAB_18000f480:
      BVar4 = IsWindow((HWND)this->field_0x30);
      if (BVar4 == 0) goto LAB_18000f6bd;
      pHVar6 = (HWND)this->field_0x30;
      if ((local_98.message != 0x20a) ||
         ((pHVar6 != local_98.hwnd && (BVar4 = IsChild(pHVar6,local_98.hwnd), BVar4 == 0)))) {
        local_58[0] = this->field_0x80;
        local_58[1] = this->field_0x88;
        local_58[2] = this->field_0x90;
        local_58[3] = this->field_0x98;
        pHVar6 = GetFocus();
        uVar9 = 0;
        lVar11 = 0;
LAB_18000f4ea:
        if (3 < uVar9) goto LAB_18000f5be;
        plVar12 = (longlong *)local_58[lVar11];
        if (plVar12 != (longlong *)0x0) {
          local_a8 = (longlong *)0x0;
          (**(code **)*plVar12)(plVar12);
          if (local_a8 == (longlong *)0x0) {
            uVar9 = uVar9 + 1;
            lVar11 = lVar11 + 1;
            goto LAB_18000f4ea;
          }
          local_60 = (HWND)0x0;
          iVar5 = (**(code **)(*local_a8 + 0x18))();
          if (-1 < iVar5) {
            if ((local_60 != pHVar6) && (BVar4 = IsChild(local_60,pHVar6), BVar4 == 0)) {
              if (local_a8 != (longlong *)0x0) {
                (**(code **)(*local_a8 + 0x10))();
              }
              goto LAB_18000f57e;
            }
            cVar2 = (**(code **)(*plVar12 + 0x40))(plVar12);
            if (cVar2 != '\0') {
              ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                        ((CComPtrBase<IProgressDialog> *)&local_a8);
              goto LAB_18000f7ea;
            }
            local_58[lVar11] = 0;
            if (local_a8 != (longlong *)0x0) {
              (**(code **)(*local_a8 + 0x10))();
            }
            goto LAB_18000f5be;
          }
          ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                    ((CComPtrBase<IProgressDialog> *)&local_a8);
        }
LAB_18000f57e:
        uVar9 = uVar9 + 1;
        lVar11 = lVar11 + 1;
        goto LAB_18000f4ea;
      }
      pHVar7 = GetCapture();
      if (pHVar7 == (HWND)0x0) {
        local_68 = (int)(short)local_98.lParam;
        iStack_64 = (int)(short)((ulonglong)local_98.lParam >> 0x10);
        PVar1.y = iStack_64;
        PVar1.x = local_68;
        local_a0 = PVar1;
        ScreenToClient(pHVar6,&local_a0);
        pHVar7 = ChildWindowFromPointEx(pHVar6,local_a0,3);
        if (pHVar7 != pHVar6) {
          do {
            hWnd = pHVar7;
            if (hWnd == (HWND)0x0) break;
            local_a0 = PVar1;
            ScreenToClient(hWnd,&local_a0);
            pHVar7 = ChildWindowFromPointEx(hWnd,local_a0,3);
            pHVar6 = hWnd;
          } while (pHVar7 != hWnd);
        }
        local_98.hwnd = pHVar6;
      }
      else {
        local_98.hwnd = pHVar7;
      }
      TranslateMessage(&local_98);
      DispatchMessageW(&local_98);
      bVar13 = true;
      goto LAB_18000f64b;
    }
  }
  else {
    (*g_pAlternateMessageLoopFunction)((HWND__ *)this->field_0x30);
  }
  return;
LAB_18000f5be:
  if (local_98.message - 0x100 < 3) {
    uVar10 = 4;
    if (local_98.message == 0x102) {
      uVar10 = 0x84;
    }
    if (local_98.wParam == 9) {
      uVar10 = uVar10 | 2;
    }
    else if (((((local_98.wParam == 0x25) || (local_98.wParam == 0x26)) || (local_98.wParam == 0x27)
              ) || (local_98.wParam == 0x28)) &&
            ((SVar3 = GetKeyState(0x12), -1 < SVar3 && (SVar3 = GetKeyState(0x11), -1 < SVar3)))) {
      uVar10 = uVar10 | 1;
    }
    uVar8 = SendMessageW(local_98.hwnd,0x87,0,(LPARAM)&local_98);
    if ((uVar10 & uVar8) == 0) goto LAB_18000f5d0;
  }
  else {
LAB_18000f5d0:
    plVar12 = local_58;
    for (uVar9 = 0; uVar9 < 4; uVar9 = uVar9 + 1) {
      if (((longlong *)*plVar12 != (longlong *)0x0) &&
         (cVar2 = (**(code **)(*(longlong *)*plVar12 + 0x40))(), cVar2 != '\0')) goto LAB_18000f7ea;
      plVar12 = plVar12 + 1;
    }
    if (((local_98.message != 0x319) && (local_98.message != 0x20c)) && (local_98.message != 0xac))
    {
      BVar4 = IsDialogMessageW((HWND)this->field_0x30,&local_98);
      bVar13 = BVar4 != 0;
      goto LAB_18000f64b;
    }
  }
LAB_18000f6bd:
  bVar13 = false;
LAB_18000f64b:
  if (!bVar13) {
    TranslateMessage(&local_98);
    DispatchMessageW(&local_98);
  }
  BVar4 = GetMessageW(&local_98,(HWND)0x0,0,0);
  if (BVar4 == 0) {
    return;
  }
  goto LAB_18000f480;
LAB_18000f7ea:
  bVar13 = true;
  goto LAB_18000f64b;
}

// ==========================================================================
// LightweightFrameWindow::EnableCommand
// Address: 18001ed20   Size: 572 bytes
// Mangled: ?EnableCommand@LightweightFrameWindow@@UEAAJW4ModularWindowCommand@@_NPEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl LightweightFrameWindow::EnableCommand(enum
   ModularWindowCommand,bool,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
LightweightFrameWindow::EnableCommand
          (LightweightFrameWindow *this,ModularWindowCommand param_1,bool param_2,
          tagVARIANT *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  longlong *local_res8;
  longlong *local_38;
  longlong *local_30;
  
  if (*(char *)&this->field_0x20 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    puVar1 = (undefined8 *)this->field_0x90;
    local_res8 = (longlong *)0x0;
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,&_GUID_066128bb_b234_49ed_8735_981ba9a7c488,&local_res8);
    }
    iVar2 = (**(code **)(*local_res8 + 0x20))(local_res8,param_1,param_2,param_3);
    if (iVar2 < 0) {
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res8);
    }
    else {
      if (1 < param_1 - 0xe) {
        puVar1 = (undefined8 *)this->field_0x98;
        local_38 = (longlong *)0x0;
        if (puVar1 != (undefined8 *)0x0) {
          (**(code **)*puVar1)(puVar1,&_GUID_066128bb_b234_49ed_8735_981ba9a7c488,&local_38);
        }
        iVar3 = (**(code **)(*local_38 + 0x20))(local_38,param_1,param_2,param_3);
        if (iVar3 < 0) {
          if (local_38 != (longlong *)0x0) {
            (**(code **)(*local_38 + 0x10))();
          }
          if (local_res8 != (longlong *)0x0) {
            (**(code **)(*local_res8 + 0x10))();
          }
          return iVar3;
        }
        if (iVar3 != 0x40301) {
          iVar2 = iVar3;
        }
        if (local_38 != (longlong *)0x0) {
          (**(code **)(*local_38 + 0x10))();
        }
      }
      puVar1 = (undefined8 *)this->field_0x88;
      local_30 = (longlong *)0x0;
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,&_GUID_066128bb_b234_49ed_8735_981ba9a7c488,&local_30);
      }
      iVar3 = (**(code **)(*local_30 + 0x20))(local_30,param_1,param_2,param_3);
      if (iVar3 < 0) {
        if (local_30 != (longlong *)0x0) {
          (**(code **)(*local_30 + 0x10))();
        }
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x10))();
        }
        return iVar3;
      }
      if (iVar3 != 0x40301) {
        iVar2 = iVar3;
      }
      if (param_1 == 0xe) {
        ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
        ::LayoutChildWindows
                  ((FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)
                   &this->field_0x28,true);
      }
      if (local_30 != (longlong *)0x0) {
        (**(code **)(*local_30 + 0x10))();
      }
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x10))();
      }
    }
  }
  return iVar2;
}

// ==========================================================================
// LightweightFrameWindow::Start
// Address: 180022d50   Size: 295 bytes
// Mangled: ?Start@LightweightFrameWindow@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl LightweightFrameWindow::Start(void) __ptr64 */

void __thiscall LightweightFrameWindow::Start(LightweightFrameWindow *this)

{
  longlong *plVar1;
  longlong *plVar2;
  code *pcVar3;
  BOOL BVar4;
  HWND__ *pHVar5;
  undefined1 auStack_78 [48];
  undefined8 local_48;
  bool local_38 [8];
  longlong *local_30;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_78;
  if (*(char *)&this->field_0x20 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  local_38[0] = false;
  UIBase::WindowPositionHelper::GetInitialPosition
            ((WindowPositionHelper *)&this->field_0xa0,&local_28,local_38);
  local_48 = 0;
  pHVar5 = ATL::CWindowImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
           Create((CWindowImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *
                  )&this->field_0x28);
  if (pHVar5 != (HWND__ *)0x0) {
    BVar4 = IsWindow((HWND)this->field_0x30);
    if (BVar4 != 0) {
      _SetWindowProperties(this,false);
      SetForegroundWindow((HWND)this->field_0x30);
      plVar1 = (longlong *)this->field_0x80;
      if (plVar1 != (longlong *)0x0) {
        local_30 = plVar1;
        (**(code **)(*plVar1 + 8))(plVar1);
        plVar2 = (longlong *)this->field_0x80;
        if (plVar2 != (longlong *)0x0) {
          this->field_0x80 = 0;
          (**(code **)(*plVar2 + 0x10))();
        }
        (**(code **)(this->field_0x8 + 0x18))(&this->field_0x8,plVar1);
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)&local_30);
      }
      return;
    }
  }
  Base::ThrowLastError();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

// ==========================================================================
// LightweightFrameWindow::_SetWindowProperties
// Address: 1800321a4   Size: 147 bytes
// Mangled: ?_SetWindowProperties@LightweightFrameWindow@@AEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl LightweightFrameWindow::_SetWindowProperties(bool) __ptr64 */

void __thiscall
LightweightFrameWindow::_SetWindowProperties(LightweightFrameWindow *this,bool param_1)

{
  BOOL BVar1;
  int iVar2;
  LightweightFrameWindow *this_00;
  IPropertyStore *local_res8;
  
  local_res8 = (IPropertyStore *)0x0;
  BVar1 = IsWindow((HWND)this->field_0x30);
  if (BVar1 != 0) {
    this_00 = (LightweightFrameWindow *)this->field_0x30;
    iVar2 = SHGetPropertyStoreForWindow
                      (this_00,&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,&local_res8);
    if (-1 < iVar2) {
      _SetAppID(this_00,local_res8,param_1);
      _SetAppDisplayName(this_00,local_res8,param_1);
      _SetPreventPinning(this_00,local_res8,param_1);
    }
  }
  if (local_res8 != (IPropertyStore *)0x0) {
    (**(code **)(*(longlong *)local_res8 + 0x10))();
  }
  return;
}

// ==========================================================================
// LightweightFrameWindow::AttemptShutdown
// Address: 180032240   Size: 316 bytes
// Mangled: ?AttemptShutdown@LightweightFrameWindow@@AEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl LightweightFrameWindow::AttemptShutdown(void) __ptr64 */

bool __thiscall LightweightFrameWindow::AttemptShutdown(LightweightFrameWindow *this)

{
  undefined8 *puVar1;
  longlong lVar2;
  int iVar3;
  BOOL BVar4;
  code *pcVar5;
  undefined8 uVar6;
  char local_res8 [8];
  int local_res10 [2];
  longlong *local_res18 [2];
  
  puVar1 = (undefined8 *)this->field_0x88;
  local_res18[0] = (longlong *)0x0;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,&_GUID_b729aed1_f844_462e_971b_c5bad0422432,local_res18);
  }
  if (local_res18[0] != (longlong *)0x0) {
    local_res8[0] = '\0';
    iVar3 = (**(code **)(*local_res18[0] + 0x18))(local_res18[0],0,local_res8);
    if ((-1 < iVar3) && (local_res8[0] == '\0')) {
      if (local_res18[0] == (longlong *)0x0) {
        return false;
      }
      (**(code **)(*local_res18[0] + 0x10))();
      return false;
    }
  }
  local_res10[0] = -1;
  (**(code **)(*(longlong *)this->field_0x138 + 0x30))((longlong *)this->field_0x138,local_res10);
  lVar2 = *(longlong *)this->field_0x138;
  if (local_res10[0] == 1) {
    uVar6 = 0x1e;
    pcVar5 = *(code **)(lVar2 + 0x60);
  }
  else {
    uVar6 = 0xffffffff;
    pcVar5 = *(code **)(lVar2 + 0x28);
  }
  iVar3 = (*pcVar5)((longlong *)this->field_0x138,uVar6,0);
  _SetWindowProperties(this,true);
  if (iVar3 == -0x7fffbffc) {
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
    return false;
  }
  if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
    WPP::PrivateTraceEvent
              ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,5,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),
               '\x01');
  }
  BVar4 = DestroyWindow((HWND)this->field_0x30);
  if (BVar4 == 0) {
    Base::ThrowLastError();
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res18);
  return true;
}

// ==========================================================================
// LightweightFrameWindow::~LightweightFrameWindow
// Address: 18003397c   Size: 97 bytes
// Mangled: ??1LightweightFrameWindow@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl LightweightFrameWindow::~LightweightFrameWindow(void) __ptr64 */

void __thiscall LightweightFrameWindow::~LightweightFrameWindow(LightweightFrameWindow *this)

{
  undefined8 *this_00;
  
  this_00 = &this->field_0x138;
  if ((longlong *)*this_00 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*this_00 + 0x10))();
    *this_00 = 0;
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)this_00);
  ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
  ~FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
            ((FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)
             &this->field_0x28);
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0xf8);
                    /* WARNING: Could not recover jumptable at 0x0001800339d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdiplusShutdown(this->field_0xf0);
  return;
}

// ==========================================================================
// LightweightFrameWindow::GetWndClassInfo
// Address: 1800341a0   Size: 241 bytes
// Mangled: ?GetWndClassInfo@LightweightFrameWindow@@SAAEAVCFrameWndClassInfo@WTL@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static class WTL::CFrameWndClassInfo & __ptr64 __cdecl
   LightweightFrameWindow::GetWndClassInfo(void) */

CFrameWndClassInfo * __cdecl LightweightFrameWindow::GetWndClassInfo(void)

{
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      DAT_1800aed8c) {
    _Init_thread_header(&DAT_1800aed8c);
    if (DAT_1800aed8c == -1) {
      _DAT_1800acb20 = LoadIconW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)0xbc1);
      _DAT_1800acb30 = 6;
      uRam00000001800acb38 = 0;
      _DAT_1800acb40 = L"Photo_Lightweight_Viewer";
      _DAT_1800acb28 = 0;
      _DAT_1800acb90 = 0;
      _DAT_1800acb48 = 0;
      _DAT_1800acb50 = 0;
      _DAT_1800acb58 = 0;
      _DAT_1800acb60 = 0x7f00;
      _DAT_1800acb68 = 1;
      _DAT_1800acb70 = 0;
      uRam00000001800acb78 = 0;
      _DAT_1800acb98 = 0xbc1;
      _DAT_1800acb80 = 0;
      uRam00000001800acb88 = 0;
      _Init_thread_footer(&DAT_1800aed8c);
    }
  }
  return (CFrameWndClassInfo *)&DAT_1800acb00;
}

// ==========================================================================
// LightweightFrameWindow::SetCanvas
// Address: 180043850   Size: 9 bytes
// Mangled: ?SetCanvas@LightweightFrameWindow@@UEAAJPEAUIModularWindowChild@@@Z
// ==========================================================================
/* public: virtual long __cdecl LightweightFrameWindow::SetCanvas(struct IModularWindowChild *
   __ptr64) __ptr64 */

long __thiscall
LightweightFrameWindow::SetCanvas(LightweightFrameWindow *this,IModularWindowChild *param_1)

{
  long lVar1;
  
  lVar1 = ModularWindow::
          FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::SetCanvas
                    ((FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
                      *)&this->field_0x20,param_1);
  return lVar1;
}

// ==========================================================================
// LightweightFrameWindow::LightweightFrameWindow
// Address: 180068138   Size: 133 bytes
// Mangled: ??0LightweightFrameWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl LightweightFrameWindow::LightweightFrameWindow(void) __ptr64 */

LightweightFrameWindow * __thiscall
LightweightFrameWindow::LightweightFrameWindow(LightweightFrameWindow *this)

{
  ushort *in_RDX;
  ushort *in_R8;
  
  GdipUtil::GdiplusStartupWrapper::GdiplusStartupWrapper((GdiplusStartupWrapper *)&this->field_0xf0)
  ;
  *(undefined ***)this->pad_0x0 = &IDisplayControlEventSink::_vftable_;
  this->field_0x8 = &IModeControlCommon::_vftable_;
  this->field_0x10 = &IModeControlCommon::_vftable_;
  *(undefined1 *)&this->field_0x20 = 0;
  this->field_0x18 = &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)&this->field_0xf8 = 0;
  this->field_0x100 = 0;
  this->field_0x108 = 0;
  this->field_0x110 = 0;
  this->field_0x118 = 0;
  this->field_0x120 = 0;
  *(undefined1 *)&this->field_0x128 = 0;
  ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
  FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
            ((FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)
             &this->field_0x28,in_RDX,in_R8);
  this->field_0x138 = 0;
  return this;
}

// ==========================================================================
// LightweightFrameWindow::CreateAndInitSubWindows
// Address: 180068810   Size: 451 bytes
// Mangled: ?CreateAndInitSubWindows@LightweightFrameWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl LightweightFrameWindow::CreateAndInitSubWindows(void) __ptr64 */

void __thiscall LightweightFrameWindow::CreateAndInitSubWindows(LightweightFrameWindow *this)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  HRESULT HVar4;
  _GUID *in_RDX;
  CComObject<class_PagePane> *pCVar5;
  CComObject<class_PagePane> *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  CComObject<class_PagePane> *local_res20;
  
  if (*(char *)&this->field_0x20 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  puVar1 = &this->field_0x98;
  lVar2 = ATL::CComCreator<ATL::CComObject<NavigationPane>_>::CreateInstance
                    (this,in_RDX,(void **)puVar1);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  iVar3 = (**(code **)(*(longlong *)*puVar1 + 0x20))((longlong *)*puVar1,this->field_0x30);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)&local_res18,(IUnknown *)*puVar1);
  if (local_res18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffe);
  }
  iVar3 = (**(code **)(*local_res18 + 0x18))();
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  local_res20 = (CComObject<class_PagePane> *)0x0;
  local_res8 = (CComObject<class_PagePane> *)0x0;
  lVar2 = ATL::CComObject<PagePane>::CreateInstance(&local_res8);
  pCVar5 = local_res8;
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  local_res20 = local_res8;
  (**(code **)(*(longlong *)(local_res8 + 0x48) + 8))();
  if (pCVar5 == (CComObject<class_PagePane> *)0x0) {
    pCVar5 = (CComObject<class_PagePane> *)0x0;
  }
  else {
    pCVar5 = pCVar5 + 0x90;
  }
  this->field_0x90 = pCVar5;
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)&local_res10,(IUnknown *)pCVar5);
  if (local_res10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffe);
  }
  iVar3 = (**(code **)(*(longlong *)this->field_0x90 + 0x20))
                    ((longlong *)this->field_0x90,this->field_0x30);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  iVar3 = (**(code **)(*local_res10 + 0x18))(local_res10,this->field_0x138);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  (**(code **)(this->field_0x28 + 0x20))();
  this->field_0xd8 = this->field_0x30;
  local_res8 = (CComObject<class_PagePane> *)((ulonglong)local_res8 & 0xffffffff00000000);
  HVar4 = DwmIsCompositionEnabled((BOOL *)&local_res8);
  if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar4);
  }
  UIBase::TopLevelWindowCompositionHelper::UpdateDisplayCompositionState
            ((TopLevelWindowCompositionHelper *)&this->field_0xd0,(int)local_res8 != 0);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res10);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res18);
  return;
}

// ==========================================================================
// LightweightFrameWindow::CreateCommandBar
// Address: 180068af0   Size: 65 bytes
// Mangled: ?CreateCommandBar@LightweightFrameWindow@@UEAAXXZ
// ==========================================================================
/* public: virtual void __cdecl LightweightFrameWindow::CreateCommandBar(void) __ptr64 */

void __thiscall LightweightFrameWindow::CreateCommandBar(LightweightFrameWindow *this)

{
  longlong local_res8 [4];
  
  ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
  CreateCommandBar((FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)
                   this);
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)local_res8,(IUnknown *)this->field_0x60);
  if (local_res8[0] == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffe);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res8);
  return;
}

// ==========================================================================
// LightweightFrameWindow::GetCommandData
// Address: 180068e80   Size: 184 bytes
// Mangled: ?GetCommandData@LightweightFrameWindow@@UEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl LightweightFrameWindow::GetCommandData(enum
   ModularWindowCommand,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
LightweightFrameWindow::GetCommandData
          (LightweightFrameWindow *this,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  int iVar1;
  longlong *local_res8;
  longlong *local_res20;
  
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)&local_res8,(IUnknown *)this->field_0x90);
  iVar1 = (**(code **)(*local_res8 + 0x28))(local_res8,param_1);
  if ((-1 < iVar1) &&
     (iVar1 = (**(code **)(*local_res8 + 0x30))(local_res8,param_1,param_2), iVar1 == 0x40301)) {
    if (*(char *)&this->field_0x20 == '\0') {
      iVar1 = -0x7fffbffb;
    }
    else {
      ATL::
      CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
      ::
      CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                  *)&local_res20,(IUnknown *)this->field_0x98);
      iVar1 = (**(code **)(*local_res20 + 0x30))(local_res20,param_1,param_2);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res20);
    }
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res8);
  return iVar1;
}

// ==========================================================================
// LightweightFrameWindow::NotifyCommandActivated
// Address: 180069010   Size: 151 bytes
// Mangled: ?NotifyCommandActivated@LightweightFrameWindow@@UEAAJW4ModularWindowCommand@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl LightweightFrameWindow::NotifyCommandActivated(enum
   ModularWindowCommand) __ptr64 */

long __thiscall
LightweightFrameWindow::NotifyCommandActivated
          (LightweightFrameWindow *this,ModularWindowCommand param_1)

{
  int iVar1;
  longlong *local_res8;
  longlong *local_res18;
  
  if (*(char *)&this->field_0x20 == '\0') {
    iVar1 = -0x7fffbffb;
  }
  else {
    ATL::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
    ::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                *)&local_res18,(IUnknown *)this->field_0x90);
    iVar1 = (**(code **)(*local_res18 + 0x28))(local_res18,param_1);
    if (-1 < iVar1) {
      ATL::
      CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
      ::
      CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                  *)&local_res8,(IUnknown *)this->field_0x98);
      iVar1 = (**(code **)(*local_res8 + 0x28))(local_res8,param_1);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res8);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
  }
  return iVar1;
}

// ==========================================================================
// LightweightFrameWindow::OnClose
// Address: 1800690b0   Size: 17 bytes
// Mangled: ?OnClose@LightweightFrameWindow@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl LightweightFrameWindow::OnClose(void) __ptr64 */

void __thiscall LightweightFrameWindow::OnClose(LightweightFrameWindow *this)

{
  AttemptShutdown(this);
  return;
}

// ==========================================================================
// LightweightFrameWindow::OnCreate
// Address: 1800690c8   Size: 98 bytes
// Mangled: ?OnCreate@LightweightFrameWindow@@AEAA_JPEAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* private: __int64 __cdecl LightweightFrameWindow::OnCreate(struct tagCREATESTRUCTW * __ptr64)
   __ptr64 */

__int64 __thiscall
LightweightFrameWindow::OnCreate(LightweightFrameWindow *this,tagCREATESTRUCTW *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x28);
  iVar3 = *(int *)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 0x20);
  *(int *)&this->field_0xa0 = iVar1;
  *(int *)((longlong)&this->field_0xa0 + 4) = iVar2;
  *(int *)&this->field_0xa8 = iVar3 + iVar1;
  *(int *)((longlong)&this->field_0xa8 + 4) = iVar2 + iVar4;
  if (*(char *)&this->field_0x20 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  CreateAndInitSubWindows(this);
  *(undefined4 *)&this->field_0x130 = 0;
  return 0;
}

// ==========================================================================
// LightweightFrameWindow::OnNCCreate
// Address: 18006913c   Size: 82 bytes
// Mangled: ?OnNCCreate@LightweightFrameWindow@@AEAA_JPEAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* private: __int64 __cdecl LightweightFrameWindow::OnNCCreate(struct tagCREATESTRUCTW * __ptr64)
   __ptr64 */

__int64 __thiscall
LightweightFrameWindow::OnNCCreate(LightweightFrameWindow *this,tagCREATESTRUCTW *param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = UIBase::IsRtlEnabled();
  if (bVar1) {
    uVar2 = GetWindowLongW((HWND)this->field_0x30,-0x14);
    SetWindowLongW((HWND)this->field_0x30,-0x14,uVar2 | 0x400000);
  }
  *(undefined4 *)&this->field_0x130 = 0;
  return 0;
}

// ==========================================================================
// LightweightFrameWindow::OnQueryEndSession
// Address: 180069198   Size: 19 bytes
// Mangled: ?OnQueryEndSession@LightweightFrameWindow@@AEAA_JII@Z
// ==========================================================================
/* private: __int64 __cdecl LightweightFrameWindow::OnQueryEndSession(unsigned int,unsigned int)
   __ptr64 */

__int64 __thiscall
LightweightFrameWindow::OnQueryEndSession(LightweightFrameWindow *this,uint param_1,uint param_2)

{
  bool bVar1;
  
  bVar1 = AttemptShutdown(this);
  return (ulonglong)bVar1;
}

// ==========================================================================
// LightweightFrameWindow::RestoreCommandClassState
// Address: 1800692f0   Size: 75 bytes
// Mangled: ?RestoreCommandClassState@LightweightFrameWindow@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl LightweightFrameWindow::RestoreCommandClassState(void) __ptr64 */

long __thiscall LightweightFrameWindow::RestoreCommandClassState(LightweightFrameWindow *this)

{
  int iVar1;
  longlong *local_res8 [4];
  
  ATL::
  CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
  ::
  CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
            ((CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
              *)local_res8,(IUnknown *)this->field_0x78);
  if (local_res8[0] == (longlong *)0x0) {
    iVar1 = -0x7fff0001;
  }
  else {
    iVar1 = (**(code **)(*local_res8[0] + 0x20))();
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res8);
  return iVar1;
}

// ==========================================================================
// LightweightFrameWindow::SetCallback
// Address: 180069350   Size: 63 bytes
// Mangled: ?SetCallback@LightweightFrameWindow@@UEAAJPEAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __cdecl LightweightFrameWindow::SetCallback(struct IModularWindow * __ptr64)
   __ptr64 */

long __thiscall
LightweightFrameWindow::SetCallback(LightweightFrameWindow *this,IModularWindow *param_1)

{
  if (param_1 == (IModularWindow *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  ATL::CComPtr<IModularWindow>::operator=((CComPtr<IModularWindow> *)&this->field_0x138,param_1);
  *(undefined1 *)&this->field_0x20 = 1;
  return 0;
}

// ==========================================================================
// LightweightFrameWindow::Show
// Address: 1800693a0   Size: 175 bytes
// Mangled: ?Show@LightweightFrameWindow@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl LightweightFrameWindow::Show(void) __ptr64 */

void __thiscall LightweightFrameWindow::Show(LightweightFrameWindow *this)

{
  int iVar1;
  HDWP local_res8 [4];
  
  if (*(char *)&this->field_0x20 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  local_res8[0] = BeginDeferWindowPos(2);
  iVar1 = (**(code **)(*(longlong *)this->field_0x98 + 0x30))
                    ((longlong *)this->field_0x98,1,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  iVar1 = (**(code **)(*(longlong *)this->field_0x90 + 0x30))
                    ((longlong *)this->field_0x90,1,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ShowWindow((HWND)this->field_0x30,(-(uint)(*(char *)&this->field_0xb0 != '\0') & 2) + 1);
  UIBase::DeferWindowPos::End((DeferWindowPos *)local_res8);
  return;
}

// ==========================================================================
// LightweightFrameWindow::TemporarilyDisableCommandClass
// Address: 180069470   Size: 79 bytes
// Mangled: ?TemporarilyDisableCommandClass@LightweightFrameWindow@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl LightweightFrameWindow::TemporarilyDisableCommandClass(unsigned
   long) __ptr64 */

long __thiscall
LightweightFrameWindow::TemporarilyDisableCommandClass(LightweightFrameWindow *this,ulong param_1)

{
  int iVar1;
  longlong *local_res8 [4];
  
  ATL::
  CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
  ::
  CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
            ((CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
              *)local_res8,(IUnknown *)this->field_0x78);
  if (local_res8[0] == (longlong *)0x0) {
    iVar1 = -0x7fff0001;
  }
  else {
    iVar1 = (**(code **)(*local_res8[0] + 0x18))(local_res8[0],param_1);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res8);
  return iVar1;
}

// ==========================================================================
// LightweightFrameWindow::_SetAppDisplayName
// Address: 1800694c8   Size: 169 bytes
// Mangled: ?_SetAppDisplayName@LightweightFrameWindow@@AEAAXPEAUIPropertyStore@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl LightweightFrameWindow::_SetAppDisplayName(struct IPropertyStore *
   __ptr64,bool) __ptr64 */

void __thiscall
LightweightFrameWindow::_SetAppDisplayName
          (LightweightFrameWindow *this,IPropertyStore *param_1,bool param_2)

{
  long lVar1;
  undefined8 *puVar2;
  LightweightFrameWindow *local_res8;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_res8 = this;
  if (param_1 == (IPropertyStore *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_18 = 0;
  local_28 = 0;
  uStack_20 = 0;
  if (!param_2) {
    puVar2 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_res8,0xbc1)
    ;
    lVar1 = InitPropVariantFromString((ushort *)*puVar2,(tagPROPVARIANT *)&local_28);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res8);
    if (lVar1 < 0) goto LAB_18006954e;
  }
  lVar1 = (**(code **)(*(longlong *)param_1 + 0x30))
                    (param_1,&PKEY_AppUserModel_RelaunchDisplayNameResource,&local_28);
LAB_18006954e:
  PropVariantClear((PROPVARIANT *)&local_28);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  return;
}

// ==========================================================================
// LightweightFrameWindow::_SetAppID
// Address: 180069584   Size: 143 bytes
// Mangled: ?_SetAppID@LightweightFrameWindow@@AEAAXPEAUIPropertyStore@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl LightweightFrameWindow::_SetAppID(struct IPropertyStore * __ptr64,bool)
   __ptr64 */

void __thiscall
LightweightFrameWindow::_SetAppID(LightweightFrameWindow *this,IPropertyStore *param_1,bool param_2)

{
  long lVar1;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (param_1 == (IPropertyStore *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_18 = 0;
  local_28 = 0;
  uStack_20 = 0;
  if (!param_2) {
    lVar1 = InitPropVariantFromString
                      ((ushort *)L"Microsoft.Windows.PhotoViewer",(tagPROPVARIANT *)&local_28);
    if (lVar1 < 0) goto LAB_1800695f0;
  }
  lVar1 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,&PKEY_AppUserModel_ID,&local_28);
LAB_1800695f0:
  PropVariantClear((PROPVARIANT *)&local_28);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  return;
}

// ==========================================================================
// LightweightFrameWindow::_SetPreventPinning
// Address: 180069628   Size: 129 bytes
// Mangled: ?_SetPreventPinning@LightweightFrameWindow@@AEAAXPEAUIPropertyStore@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl LightweightFrameWindow::_SetPreventPinning(struct IPropertyStore *
   __ptr64,bool) __ptr64 */

void __thiscall
LightweightFrameWindow::_SetPreventPinning
          (LightweightFrameWindow *this,IPropertyStore *param_1,bool param_2)

{
  int iVar1;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  if (param_1 == (IPropertyStore *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_18 = 0;
  local_28 = 0;
  uStack_20 = 0;
  if (!param_2) {
    local_28 = 0xb;
    uStack_20 = 0xffff;
  }
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x30))
                    (param_1,&PKEY_AppUserModel_PreventPinning,&local_28);
  PropVariantClear((PROPVARIANT *)&local_28);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  return;
}

