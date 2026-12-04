// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: LightweightFrameWindow
#include "../types.h"

// ==========================================================================
// LightweightFrameWindow__SetCurrentSelectionName
// Address: 1800012d0   Size: 143 bytes
// Mangled: ?SetCurrentSelectionName@LightweightFrameWindow@@UEAAJPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl LightweightFrameWindow__SetCurrentSelectionName(unsigned short *
   __ptr64) __ptr64 */

long __thiscall
LightweightFrameWindow__SetCurrentSelectionName(LightweightFrameWindow *self,ushort *param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  longlong local_res8;
  longlong local_res18;
  
  if (*(char *)&self->field_0x18 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  puVar2 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_res18,0xbc1);
  puVar1 = (ushort *)*puVar2;
  puVar2 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_res8,0xbc2);
  ModularWindow__SetCurrentSelectionInTitle
            ((HWND__ *)self->field_0x28,(ushort *)*puVar2,puVar1,param_1);
  ATL__CStringData__Release((CStringData *)(local_res8 + -0x18));
  ATL__CStringData__Release((CStringData *)(local_res18 + -0x18));
  return 0;
}

// ==========================================================================
// LightweightFrameWindow__ProcessWindowMessage
// Address: 1800070f0   Size: 490 bytes
// Mangled: ?ProcessWindowMessage@LightweightFrameWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl LightweightFrameWindow__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
LightweightFrameWindow__ProcessWindowMessage
          (LightweightFrameWindow *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  undefined4 uVar1;
  BOOL BVar2;
  int iVar3;
  __int64 _Var4;
  int iVar5;
  
  uVar1 = *(undefined4 *)&self->field_0x108;
  if (param_6 == 0) {
    iVar5 = 1;
    if (param_2 == 0x81) {
      *(undefined4 *)&self->field_0x108 = 1;
      _Var4 = OnNCCreate((LightweightFrameWindow *)&self[-1].field_0x118,(tagCREATESTRUCTW *)param_1
                        );
      *param_5 = _Var4;
      iVar3 = *(int *)&self->field_0x108;
joined_r0x0001800071f1:
      if (iVar3 != 0) goto LAB_1800072b3;
    }
    else {
      if (param_2 == 0x82) {
        *(undefined4 *)&self->field_0x108 = 1;
        if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
          WPP__PrivateTraceEvent
                    ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,5,
                     *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\x02');
        }
        *(undefined4 *)&self->field_0x108 = 0;
LAB_1800071a2:
        *param_5 = 0;
LAB_1800071b1:
        iVar3 = *(int *)&self->field_0x108;
        goto joined_r0x0001800071f1;
      }
      if (param_2 == 1) {
        *(undefined4 *)&self->field_0x108 = 1;
        _Var4 = LightweightFrameWindow__OnCreate((LightweightFrameWindow *)&self[-1].field_0x118,(tagCREATESTRUCTW *)param_4
                        );
        *param_5 = _Var4;
        iVar3 = *(int *)&self->field_0x108;
        goto joined_r0x0001800071f1;
      }
      if (param_2 == 0x10) {
        *(undefined4 *)&self->field_0x108 = 1;
        LightweightFrameWindow__OnClose((LightweightFrameWindow *)&self[-1].field_0x118);
        goto LAB_1800071a2;
      }
      if (param_2 == 0x11) {
        *(undefined4 *)&self->field_0x108 = 1;
        _Var4 = OnQueryEndSession((LightweightFrameWindow *)&self[-1].field_0x118,(uint)param_1,0x11
                                 );
        *param_5 = _Var4;
        goto LAB_1800071b1;
      }
      if (param_2 == 0x1c) {
        *(undefined4 *)&self->field_0x108 = 1;
        if ((int)param_3 == 0) {
          BVar2 = IsWindowEnabled((HWND)self->field_0x8);
          if (BVar2 != 0) {
            ModularWindow__FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256__SaveFocus
                      ((FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256
                        *)self);
          }
        }
        else {
          *(undefined4 *)&self->field_0x108 = 0;
        }
        goto LAB_1800071a2;
      }
    }
    iVar3 = ModularWindow__FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256__ProcessWindowMessage
                      ((FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256
                        *)self,param_1,param_2,param_3,param_4,param_5,0);
    if (iVar3 != 0) goto LAB_1800072b3;
  }
  iVar5 = 0;
LAB_1800072b3:
  *(undefined4 *)&self->field_0x108 = uVar1;
  return iVar5;
}

// ==========================================================================
// LightweightFrameWindow__ProcessCommands
// Address: 18000f3f0   Size: 1167 bytes
// Mangled: ?ProcessCommands@LightweightFrameWindow@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl LightweightFrameWindow__ProcessCommands(void) __ptr64 */

void __thiscall LightweightFrameWindow__ProcessCommands(LightweightFrameWindow *self)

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
  undefined1 auStack_c8[32];
  longlong *local_a8;
  POINT local_a0;
  tagMSG local_98;
  int local_68;
  int iStack_64;
  HWND local_60;
  longlong local_58 [4];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_c8;
  if (*(char *)&self->field_0x20 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (g_pAlternateMessageLoopFunction == (_func_void_HWND___ptr *)0x0) {
    local_98.hwnd = (HWND)0x0;
    local_98.message = 0;
    GhidraSub((void *)&(local_98), 12, 4) = 0;
    local_98.wParam = 0;
    local_98.lParam = 0;
    local_98.time = 0;
    local_98.pt.x = 0;
    local_98.pt.y = 0;
    GhidraSub((void *)&(local_98), 44, 4) = 0;
    BVar4 = GetMessageW(&local_98,(HWND)0x0,0,0);
    if (BVar4 != 0) {
LAB_18000f480:
      BVar4 = IsWindow((HWND)self->field_0x30);
      if (BVar4 == 0) goto LAB_18000f6bd;
      pHVar6 = (HWND)self->field_0x30;
      if ((local_98.message != 0x20a) ||
         ((pHVar6 != local_98.hwnd && (BVar4 = IsChild(pHVar6,local_98.hwnd), BVar4 == 0)))) {
        local_58[0] = self->field_0x80;
        local_58[1] = self->field_0x88;
        local_58[2] = self->field_0x90;
        local_58[3] = self->field_0x98;
        pHVar6 = GetFocus();
        uVar9 = 0;
        lVar11 = 0;
LAB_18000f4ea:
        if (3 < uVar9) goto LAB_18000f5be;
        plVar12 = (longlong *)local_58[lVar11];
        if (plVar12 != (longlong *)0x0) {
          local_a8 = (longlong *)0x0;
          (**(code **)*plVar12)(plVar12,&_GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960,&local_a8);
          if (local_a8 == (longlong *)0x0) {
            uVar9 = uVar9 + 1;
            lVar11 = lVar11 + 1;
            goto LAB_18000f4ea;
          }
          local_60 = (HWND)0x0;
          iVar5 = (**(code **)(*local_a8 + 0x18))(local_a8,&local_60);
          if (-1 < iVar5) {
            if ((local_60 != pHVar6) && (BVar4 = IsChild(local_60,pHVar6), BVar4 == 0)) {
              if (local_a8 != (longlong *)0x0) {
                (**(code **)(*local_a8 + 0x10))(local_a8);
              }
              goto LAB_18000f57e;
            }
            cVar2 = (**(code **)(*plVar12 + 0x40))(plVar12,&local_98);
            if (cVar2 != '\0') {
              ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                        ((CComPtrBase__IProgressDialog *)&local_a8);
              goto LAB_18000f7ea;
            }
            local_58[lVar11] = 0;
            if (local_a8 != (longlong *)0x0) {
              (**(code **)(*local_a8 + 0x10))(local_a8);
            }
            goto LAB_18000f5be;
          }
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)&local_a8);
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
    (*g_pAlternateMessageLoopFunction)((HWND__ *)self->field_0x30);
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
         (cVar2 = (**(code **)(*(longlong *)*plVar12 + 0x40))((longlong *)*plVar12,&local_98), cVar2 != '\0')) goto LAB_18000f7ea;
      plVar12 = plVar12 + 1;
    }
    if (((local_98.message != 0x319) && (local_98.message != 0x20c)) && (local_98.message != 0xac))
    {
      BVar4 = IsDialogMessageW((HWND)self->field_0x30,&local_98);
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
// LightweightFrameWindow__EnableCommand
// Address: 18001ed20   Size: 572 bytes
// Mangled: ?EnableCommand@LightweightFrameWindow@@UEAAJW4ModularWindowCommand@@_NPEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl LightweightFrameWindow__EnableCommand(enum
   ModularWindowCommand,bool,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
LightweightFrameWindow__EnableCommand
          (LightweightFrameWindow *self,ModularWindowCommand param_1,bool param_2,
          tagVARIANT *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  longlong *local_res8;
  longlong *local_38;
  longlong *local_30;
  
  if (*(char *)&self->field_0x20 == '\0') {
    iVar2 = -0x7fffbffb;
  }
  else {
    puVar1 = (undefined8 *)self->field_0x90;
    local_res8 = (longlong *)0x0;
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,&_GUID_066128bb_b234_49ed_8735_981ba9a7c488,&local_res8);
    }
    iVar2 = (**(code **)(*local_res8 + 0x20))(local_res8,param_1,param_2,param_3);
    if (iVar2 < 0) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
    }
    else {
      if (1 < param_1 - 0xe) {
        puVar1 = (undefined8 *)self->field_0x98;
        local_38 = (longlong *)0x0;
        if (puVar1 != (undefined8 *)0x0) {
          (**(code **)*puVar1)(puVar1,&_GUID_066128bb_b234_49ed_8735_981ba9a7c488,&local_38);
        }
        iVar3 = (**(code **)(*local_38 + 0x20))(local_38,param_1,param_2,param_3);
        if (iVar3 < 0) {
          if (local_38 != (longlong *)0x0) {
            (**(code **)(*local_38 + 0x10))(local_38);
          }
          if (local_res8 != (longlong *)0x0) {
            (**(code **)(*local_res8 + 0x10))(local_res8);
          }
          return iVar3;
        }
        if (iVar3 != 0x40301) {
          iVar2 = iVar3;
        }
        if (local_38 != (longlong *)0x0) {
          (**(code **)(*local_38 + 0x10))(local_38);
        }
      }
      puVar1 = (undefined8 *)self->field_0x88;
      local_30 = (longlong *)0x0;
      if (puVar1 != (undefined8 *)0x0) {
        (**(code **)*puVar1)(puVar1,&_GUID_066128bb_b234_49ed_8735_981ba9a7c488,&local_30);
      }
      iVar3 = (**(code **)(*local_30 + 0x20))(local_30,param_1,param_2,param_3);
      if (iVar3 < 0) {
        if (local_30 != (longlong *)0x0) {
          (**(code **)(*local_30 + 0x10))(local_30);
        }
        if (local_res8 != (longlong *)0x0) {
          (**(code **)(*local_res8 + 0x10))(local_res8);
        }
        return iVar3;
      }
      if (iVar3 != 0x40301) {
        iVar2 = iVar3;
      }
      if (param_1 == 0xe) {
        ModularWindow__FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256__LayoutChildWindows
                  ((FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256 *)
                   &self->field_0x28,true);
      }
      if (local_30 != (longlong *)0x0) {
        (**(code **)(*local_30 + 0x10))(local_30);
      }
      if (local_res8 != (longlong *)0x0) {
        (**(code **)(*local_res8 + 0x10))(local_res8);
      }
    }
  }
  return iVar2;
}

// ==========================================================================
// LightweightFrameWindow__Start
// Address: 180022d50   Size: 295 bytes
// Mangled: ?Start@LightweightFrameWindow@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl LightweightFrameWindow__Start(void) __ptr64 */

void __thiscall LightweightFrameWindow__Start(LightweightFrameWindow *self)

{
  longlong *plVar1;
  longlong *plVar2;
  code *pcVar3;
  BOOL BVar4;
  HWND__ *pHVar5;
  undefined1 auStack_78[48];
  undefined8 local_48;
  bool local_38 [8];
  longlong *local_30;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_78;
  if (*(char *)&self->field_0x20 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  local_38[0] = false;
  UIBase__WindowPositionHelper__GetInitialPosition
            ((WindowPositionHelper *)&self->field_0xa0,&local_28,local_38);
  local_48 = 0;
  pHVar5 = ATL__CWindowImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256__Create((CWindowImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256 *
                  )&self->field_0x28, 0, &local_28);
  if (pHVar5 != (HWND__ *)0x0) {
    BVar4 = IsWindow((HWND)self->field_0x30);
    if (BVar4 != 0) {
      _SetWindowProperties(self,false);
      SetForegroundWindow((HWND)self->field_0x30);
      plVar1 = (longlong *)self->field_0x80;
      if (plVar1 != (longlong *)0x0) {
        local_30 = plVar1;
        (**(code **)(*plVar1 + 8))(plVar1);
        plVar2 = (longlong *)self->field_0x80;
        if (plVar2 != (longlong *)0x0) {
          self->field_0x80 = 0;
          (**(code **)(*plVar2 + 0x10))(plVar2);
        }
        (**(code **)(self->field_0x8 + 0x18))(&self->field_0x8,plVar1);
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_30);
      }
      return;
    }
  }
  Base__ThrowLastError();
  pcVar3 = (code *)swi(3);
  (*pcVar3)();
  return;
}

// ==========================================================================
// LightweightFrameWindow___SetWindowProperties
// Address: 1800321a4   Size: 147 bytes
// Mangled: ?_SetWindowProperties@LightweightFrameWindow@@AEAAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl LightweightFrameWindow___SetWindowProperties(bool) __ptr64 */

void __thiscall
LightweightFrameWindow___SetWindowProperties(LightweightFrameWindow *self,bool param_1)

{
  BOOL BVar1;
  int iVar2;
  LightweightFrameWindow *this_00;
  IPropertyStore *local_res8;
  
  local_res8 = (IPropertyStore *)0x0;
  BVar1 = IsWindow((HWND)self->field_0x30);
  if (BVar1 != 0) {
    this_00 = (LightweightFrameWindow *)self->field_0x30;
    iVar2 = SHGetPropertyStoreForWindow
                      (this_00,&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,&local_res8);
    if (-1 < iVar2) {
      _SetAppID(this_00,local_res8,param_1);
      _SetAppDisplayName(this_00,local_res8,param_1);
      _SetPreventPinning(this_00,local_res8,param_1);
    }
  }
  if (local_res8 != (IPropertyStore *)0x0) {
    (**(code **)(*(longlong *)local_res8 + 0x10))(local_res8);
  }
  return;
}

// ==========================================================================
// LightweightFrameWindow__AttemptShutdown
// Address: 180032240   Size: 316 bytes
// Mangled: ?AttemptShutdown@LightweightFrameWindow@@AEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl LightweightFrameWindow__AttemptShutdown(void) __ptr64 */

bool __thiscall LightweightFrameWindow__AttemptShutdown(LightweightFrameWindow *self)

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
  
  puVar1 = (undefined8 *)self->field_0x88;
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
      (**(code **)(*local_res18[0] + 0x10))(local_res18[0]);
      return false;
    }
  }
  local_res10[0] = -1;
  (**(code **)(*(longlong *)self->field_0x138 + 0x30))((longlong *)self->field_0x138,local_res10);
  lVar2 = *(longlong *)self->field_0x138;
  if (local_res10[0] == 1) {
    uVar6 = 0x1e;
    pcVar5 = *(code **)(lVar2 + 0x60);
  }
  else {
    uVar6 = 0xffffffff;
    pcVar5 = *(code **)(lVar2 + 0x28);
  }
  iVar3 = (*pcVar5)((longlong *)self->field_0x138,uVar6,0);
  _SetWindowProperties(self,true);
  if (iVar3 == -0x7fffbffc) {
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res18);
    return false;
  }
  if (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0) {
    WPP__PrivateTraceEvent
              ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,5,*(__uint64 *)(WPP_GLOBAL_Control + 0x38),
               '\x01');
  }
  BVar4 = DestroyWindow((HWND)self->field_0x30);
  if (BVar4 == 0) {
    Base__ThrowLastError();
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res18);
  return true;
}

// ==========================================================================
// LightweightFrameWindow__GetWndClassInfo
// Address: 1800341a0   Size: 241 bytes
// Mangled: ?GetWndClassInfo@LightweightFrameWindow@@SAAEAVCFrameWndClassInfo@WTL@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static class WTL__CFrameWndClassInfo & __ptr64 __cdecl
   LightweightFrameWindow__GetWndClassInfo(void) */

CFrameWndClassInfo * __cdecl LightweightFrameWindow__GetWndClassInfo(void)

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
    { 0x50, 0, (WNDPROC)&ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_47120384_256__StartWindowProc,
      0, 0, nullptr, nullptr, nullptr, (HBRUSH)(uintptr_t)6, nullptr, L"Photo_Lightweight_Viewer", nullptr },
    nullptr, nullptr, (LPCWSTR)(uintptr_t)0x7f00, 1, 0, {0}, 0xbc1, 0
  };
  return (CFrameWndClassInfo *)&s_wc;
}

// ==========================================================================
// LightweightFrameWindow__SetCanvas
// Address: 180043850   Size: 9 bytes
// Mangled: ?SetCanvas@LightweightFrameWindow@@UEAAJPEAUIModularWindowChild@@@Z
// ==========================================================================
/* public: virtual long __cdecl LightweightFrameWindow__SetCanvas(struct IModularWindowChild *
   __ptr64) __ptr64 */

long __thiscall
LightweightFrameWindow__SetCanvas(LightweightFrameWindow *self,IModularWindowChild *param_1)

{
  long lVar1;
  
  lVar1 = ModularWindow__FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256__SetCanvas
                    ((FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256
                      *)&self->field_0x20,param_1);
  return lVar1;
}

// ==========================================================================
// LightweightFrameWindow__LightweightFrameWindow
// Address: 180068138   Size: 133 bytes
// Mangled: ??0LightweightFrameWindow@@QEAA@XZ
// ==========================================================================
/* public: __cdecl LightweightFrameWindow__LightweightFrameWindow(void) __ptr64 */

LightweightFrameWindow * __thiscall
LightweightFrameWindow__LightweightFrameWindow(LightweightFrameWindow *self)

{
  ushort *in_RDX;
  ushort *in_R8;
  
  GdipUtil__GdiplusStartupWrapper__GdiplusStartupWrapper((GdiplusStartupWrapper *)&self->field_0xf0)
  ;
  *(undefined ***)self->pad_0x0 = &IDisplayControlEventSink___vftable_;
  self->field_0x8 = &IModeControlCommon___vftable_;
  self->field_0x10 = &IModeControlCommon___vftable_;
  *(undefined1 *)&self->field_0x20 = 0;
  self->field_0x18 = &PhotoDocument___vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)&self->field_0xf8 = 0;
  self->field_0x100 = 0;
  self->field_0x108 = 0;
  self->field_0x110 = 0;
  self->field_0x118 = 0;
  self->field_0x120 = 0;
  *(undefined1 *)&self->field_0x128 = 0;
  ModularWindow__FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256__FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256
            ((FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256 *)
             &self->field_0x28,in_RDX,in_R8);
  self->field_0x138 = 0;
  return self;
}

// ==========================================================================
// LightweightFrameWindow__CreateAndInitSubWindows
// Address: 180068810   Size: 451 bytes
// Mangled: ?CreateAndInitSubWindows@LightweightFrameWindow@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl LightweightFrameWindow__CreateAndInitSubWindows(void) __ptr64 */

void __thiscall LightweightFrameWindow__CreateAndInitSubWindows(LightweightFrameWindow *self)

{
  undefined8 *puVar1;
  long lVar2;
  int iVar3;
  HRESULT HVar4;
  _GUID *in_RDX;
  CComObject__class_PagePane *pCVar5;
  CComObject__class_PagePane *local_res8;
  longlong *local_res10;
  longlong *local_res18;
  CComObject__class_PagePane *local_res20;
  
  if (*(char *)&self->field_0x20 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  puVar1 = &self->field_0x98;
  lVar2 = ATL__CComCreator__ATL_CComObject_NavigationPane__CreateInstance
                    (self,in_RDX,(void **)puVar1);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  iVar3 = (**(code **)(*(longlong *)*puVar1 + 0x20))((longlong *)*puVar1,self->field_0x30);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  ATL__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
            ((CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
              *)&local_res18,(IUnknown *)*puVar1);
  if (local_res18 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  iVar3 = (**(code **)(*local_res18 + 0x18))(local_res18,self->field_0x138);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  local_res20 = (CComObject__class_PagePane *)0x0;
  local_res8 = (CComObject__class_PagePane *)0x0;
  lVar2 = ATL__CComObject__PagePane__CreateInstance(&local_res8);
  pCVar5 = local_res8;
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  local_res20 = local_res8;
  (**(code **)(*(longlong *)(local_res8 + 0x48) + 8))((longlong *)(local_res8 + 0x48));
  if (pCVar5 == (CComObject__class_PagePane *)0x0) {
    pCVar5 = (CComObject__class_PagePane *)0x0;
  }
  else {
    pCVar5 = pCVar5 + 0x90;
  }
  self->field_0x90 = pCVar5;
  ATL__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
            ((CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
              *)&local_res10,(IUnknown *)pCVar5);
  if (local_res10 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  iVar3 = (**(code **)(*(longlong *)self->field_0x90 + 0x20))
                    ((longlong *)self->field_0x90,self->field_0x30);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  iVar3 = (**(code **)(*local_res10 + 0x18))(local_res10,self->field_0x138);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  (**(code **)(self->field_0x28 + 0x20))(&self->field_0x28);
  self->field_0xd8 = self->field_0x30;
  local_res8 = (CComObject__class_PagePane *)((ulonglong)local_res8 & 0xffffffff00000000);
  HVar4 = DwmIsCompositionEnabled((BOOL *)&local_res8);
  if (HVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar4);
  }
  UIBase__TopLevelWindowCompositionHelper__UpdateDisplayCompositionState
            ((TopLevelWindowCompositionHelper *)&self->field_0xd0,(int)local_res8 != 0);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res10);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res18);
  return;
}

// ==========================================================================
// LightweightFrameWindow__CreateCommandBar
// Address: 180068af0   Size: 65 bytes
// Mangled: ?CreateCommandBar@LightweightFrameWindow@@UEAAXXZ
// ==========================================================================
/* public: virtual void __cdecl LightweightFrameWindow__CreateCommandBar(void) __ptr64 */

void __thiscall LightweightFrameWindow__CreateCommandBar(LightweightFrameWindow *self)

{
  longlong local_res8 [4];
  
  ModularWindow__FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256__CreateCommandBar((FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256 *)
                   self);
  ATL__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
            ((CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
              *)local_res8,(IUnknown *)self->field_0x60);
  if (local_res8[0] == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res8);
  return;
}

// ==========================================================================
// LightweightFrameWindow__GetCommandData
// Address: 180068e80   Size: 184 bytes
// Mangled: ?GetCommandData@LightweightFrameWindow@@UEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl LightweightFrameWindow__GetCommandData(enum
   ModularWindowCommand,struct tagVARIANT * __ptr64) __ptr64 */

long __thiscall
LightweightFrameWindow__GetCommandData
          (LightweightFrameWindow *self,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  int iVar1;
  longlong *local_res8;
  longlong *local_res20;
  
  ATL__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
            ((CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
              *)&local_res8,(IUnknown *)self->field_0x90);
  iVar1 = (**(code **)(*local_res8 + 0x28))(local_res8,param_1);
  if ((-1 < iVar1) &&
     (iVar1 = (**(code **)(*local_res8 + 0x30))(local_res8,param_1,param_2), iVar1 == 0x40301)) {
    if (*(char *)&self->field_0x20 == '\0') {
      iVar1 = -0x7fffbffb;
    }
    else {
      ATL__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
                ((CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
                  *)&local_res20,(IUnknown *)self->field_0x98);
      iVar1 = (**(code **)(*local_res20 + 0x30))(local_res20,param_1,param_2);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res20);
    }
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res8);
  return iVar1;
}

// ==========================================================================
// LightweightFrameWindow__NotifyCommandActivated
// Address: 180069010   Size: 151 bytes
// Mangled: ?NotifyCommandActivated@LightweightFrameWindow@@UEAAJW4ModularWindowCommand@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl LightweightFrameWindow__NotifyCommandActivated(enum
   ModularWindowCommand) __ptr64 */

long __thiscall
LightweightFrameWindow__NotifyCommandActivated
          (LightweightFrameWindow *self,ModularWindowCommand param_1)

{
  int iVar1;
  longlong *local_res8;
  longlong *local_res18;
  
  if (*(char *)&self->field_0x20 == '\0') {
    iVar1 = -0x7fffbffb;
  }
  else {
    ATL__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
              ((CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
                *)&local_res18,(IUnknown *)self->field_0x90);
    iVar1 = (**(code **)(*local_res18 + 0x28))(local_res18,param_1);
    if (-1 < iVar1) {
      ATL__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
                ((CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
                  *)&local_res8,(IUnknown *)self->field_0x98);
      iVar1 = (**(code **)(*local_res8 + 0x28))(local_res8,param_1);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res18);
  }
  return iVar1;
}

// ==========================================================================
// LightweightFrameWindow__OnClose
// Address: 1800690b0   Size: 17 bytes
// Mangled: ?OnClose@LightweightFrameWindow@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl LightweightFrameWindow__OnClose(void) __ptr64 */

void __thiscall LightweightFrameWindow__OnClose(LightweightFrameWindow *self)

{
  AttemptShutdown(self);
  return;
}

// ==========================================================================
// LightweightFrameWindow__OnCreate
// Address: 1800690c8   Size: 98 bytes
// Mangled: ?OnCreate@LightweightFrameWindow@@AEAA_JPEAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* private: __int64 __cdecl LightweightFrameWindow__OnCreate(struct tagCREATESTRUCTW * __ptr64)
   __ptr64 */

__int64 __thiscall
LightweightFrameWindow__OnCreate(LightweightFrameWindow *self,tagCREATESTRUCTW *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)((char *)param_1 + 0x2c);
  iVar2 = *(int *)((char *)param_1 + 0x28);
  iVar3 = *(int *)((char *)param_1 + 0x24);
  iVar4 = *(int *)((char *)param_1 + 0x20);
  *(int *)&self->field_0xa0 = iVar1;
  *(int *)((longlong)&self->field_0xa0 + 4) = iVar2;
  *(int *)&self->field_0xa8 = iVar3 + iVar1;
  *(int *)((longlong)&self->field_0xa8 + 4) = iVar2 + iVar4;
  if (*(char *)&self->field_0x20 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  CreateAndInitSubWindows(self);
  *(undefined4 *)&self->field_0x130 = 0;
  return 0;
}

// ==========================================================================
// LightweightFrameWindow__OnNCCreate
// Address: 18006913c   Size: 82 bytes
// Mangled: ?OnNCCreate@LightweightFrameWindow@@AEAA_JPEAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* private: __int64 __cdecl LightweightFrameWindow__OnNCCreate(struct tagCREATESTRUCTW * __ptr64)
   __ptr64 */

__int64 __thiscall
LightweightFrameWindow__OnNCCreate(LightweightFrameWindow *self,tagCREATESTRUCTW *param_1)

{
  bool bVar1;
  uint uVar2;
  
  bVar1 = UIBase__IsRtlEnabled();
  if (bVar1) {
    uVar2 = GetWindowLongW((HWND)self->field_0x30,-0x14);
    SetWindowLongW((HWND)self->field_0x30,-0x14,uVar2 | 0x400000);
  }
  *(undefined4 *)&self->field_0x130 = 0;
  return 0;
}

// ==========================================================================
// LightweightFrameWindow__OnQueryEndSession
// Address: 180069198   Size: 19 bytes
// Mangled: ?OnQueryEndSession@LightweightFrameWindow@@AEAA_JII@Z
// ==========================================================================
/* private: __int64 __cdecl LightweightFrameWindow__OnQueryEndSession(unsigned int,unsigned int)
   __ptr64 */

__int64 __thiscall
LightweightFrameWindow__OnQueryEndSession(LightweightFrameWindow *self,uint param_1,uint param_2)

{
  bool bVar1;
  
  bVar1 = AttemptShutdown(self);
  return (ulonglong)bVar1;
}

// ==========================================================================
// LightweightFrameWindow__RestoreCommandClassState
// Address: 1800692f0   Size: 75 bytes
// Mangled: ?RestoreCommandClassState@LightweightFrameWindow@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl LightweightFrameWindow__RestoreCommandClassState(void) __ptr64 */

long __thiscall LightweightFrameWindow__RestoreCommandClassState(LightweightFrameWindow *self)

{
  int iVar1;
  longlong *local_res8 [4];
  
  ATL__CComQIPtr__ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141__CComQIPtr__ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141
            ((CComQIPtr__ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141
              *)local_res8,(IUnknown *)self->field_0x78);
  if (local_res8[0] == (longlong *)0x0) {
    iVar1 = -0x7fff0001;
  }
  else {
    iVar1 = (**(code **)(*local_res8[0] + 0x20))(local_res8[0]);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res8);
  return iVar1;
}

// ==========================================================================
// LightweightFrameWindow__SetCallback
// Address: 180069350   Size: 63 bytes
// Mangled: ?SetCallback@LightweightFrameWindow@@UEAAJPEAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __cdecl LightweightFrameWindow__SetCallback(struct IModularWindow * __ptr64)
   __ptr64 */

long __thiscall
LightweightFrameWindow__SetCallback(LightweightFrameWindow *self,IModularWindow *param_1)

{
  if (param_1 == (IModularWindow *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  ATL__CComPtr__IModularWindow__operator_assign((CComPtr__IModularWindow *)&self->field_0x138,param_1);
  *(undefined1 *)&self->field_0x20 = 1;
  return 0;
}

// ==========================================================================
// LightweightFrameWindow__Show
// Address: 1800693a0   Size: 175 bytes
// Mangled: ?Show@LightweightFrameWindow@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl LightweightFrameWindow__Show(void) __ptr64 */

void __thiscall LightweightFrameWindow__Show(LightweightFrameWindow *self)

{
  int iVar1;
  HDWP local_res8 [4];
  
  if (*(char *)&self->field_0x20 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  local_res8[0] = BeginDeferWindowPos(2);
  iVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x30))
                    ((longlong *)self->field_0x98,1,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  iVar1 = (**(code **)(*(longlong *)self->field_0x90 + 0x30))
                    ((longlong *)self->field_0x90,1,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ShowWindow((HWND)self->field_0x30,(-(uint)(*(char *)&self->field_0xb0 != '\0') & 2) + 1);
  UIBase__DeferWindowPos__End((DeferWindowPos *)local_res8);
  return;
}

// ==========================================================================
// LightweightFrameWindow__TemporarilyDisableCommandClass
// Address: 180069470   Size: 79 bytes
// Mangled: ?TemporarilyDisableCommandClass@LightweightFrameWindow@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl LightweightFrameWindow__TemporarilyDisableCommandClass(unsigned
   long) __ptr64 */

long __thiscall
LightweightFrameWindow__TemporarilyDisableCommandClass(LightweightFrameWindow *self,ulong param_1)

{
  int iVar1;
  longlong *local_res8 [4];
  
  ATL__CComQIPtr__ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141__CComQIPtr__ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141
            ((CComQIPtr__ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141
              *)local_res8,(IUnknown *)self->field_0x78);
  if (local_res8[0] == (longlong *)0x0) {
    iVar1 = -0x7fff0001;
  }
  else {
    iVar1 = (**(code **)(*local_res8[0] + 0x18))(local_res8[0],param_1);
    if (-1 < iVar1) {
      iVar1 = 0;
    }
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res8);
  return iVar1;
}

// ==========================================================================
// LightweightFrameWindow___SetAppDisplayName
// Address: 1800694c8   Size: 169 bytes
// Mangled: ?_SetAppDisplayName@LightweightFrameWindow@@AEAAXPEAUIPropertyStore@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl LightweightFrameWindow___SetAppDisplayName(struct IPropertyStore *
   __ptr64,bool) __ptr64 */

void __thiscall
LightweightFrameWindow___SetAppDisplayName
          (LightweightFrameWindow *self,IPropertyStore *param_1,bool param_2)

{
  long lVar1;
  undefined8 *puVar2;
  LightweightFrameWindow *local_res8;
  undefined8 local_28[3];
  
  local_res8 = self;
  if (param_1 == (IPropertyStore *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  if (!param_2) {
    puVar2 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_res8,0xbc1)
    ;
    lVar1 = InitPropVariantFromString((ushort *)*puVar2,(tagPROPVARIANT *)local_28);
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res8);
    if (lVar1 < 0) goto LAB_18006954e;
  }
  lVar1 = (**(code **)(*(longlong *)param_1 + 0x30))
                    (param_1,&PKEY_AppUserModel_RelaunchDisplayNameResource,local_28);
LAB_18006954e:
  PropVariantClear((PROPVARIANT *)local_28);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  return;
}

// ==========================================================================
// LightweightFrameWindow___SetAppID
// Address: 180069584   Size: 143 bytes
// Mangled: ?_SetAppID@LightweightFrameWindow@@AEAAXPEAUIPropertyStore@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl LightweightFrameWindow___SetAppID(struct IPropertyStore * __ptr64,bool)
   __ptr64 */

void __thiscall
LightweightFrameWindow___SetAppID(LightweightFrameWindow *self,IPropertyStore *param_1,bool param_2)

{
  long lVar1;
  undefined8 local_28[3];
  
  if (param_1 == (IPropertyStore *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  if (!param_2) {
    lVar1 = InitPropVariantFromString
                      ((ushort *)L"Microsoft.Windows.PhotoViewer",(tagPROPVARIANT *)local_28);
    if (lVar1 < 0) goto LAB_1800695f0;
  }
  lVar1 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,&PKEY_AppUserModel_ID,local_28);
LAB_1800695f0:
  PropVariantClear((PROPVARIANT *)local_28);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  return;
}

// ==========================================================================
// LightweightFrameWindow___SetPreventPinning
// Address: 180069628   Size: 129 bytes
// Mangled: ?_SetPreventPinning@LightweightFrameWindow@@AEAAXPEAUIPropertyStore@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl LightweightFrameWindow___SetPreventPinning(struct IPropertyStore *
   __ptr64,bool) __ptr64 */

void __thiscall
LightweightFrameWindow___SetPreventPinning
          (LightweightFrameWindow *self,IPropertyStore *param_1,bool param_2)

{
  int iVar1;
  undefined8 local_28[3];
  
  if (param_1 == (IPropertyStore *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  if (!param_2) {
    local_28[0] = 0xb;
    local_28[1] = 0xffff;
  }
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x30))
                    (param_1,&PKEY_AppUserModel_PreventPinning,local_28);
  PropVariantClear((PROPVARIANT *)local_28);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  return;
}

