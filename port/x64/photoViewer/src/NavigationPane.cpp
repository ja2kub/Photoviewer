// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NavigationPane
#include "../types.h"

// ==========================================================================
// NavigationPane__ProcessWindowMessage
// Address: 180009a00   Size: 72 bytes
// Mangled: ?ProcessWindowMessage@NavigationPane@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl NavigationPane__ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
NavigationPane__ProcessWindowMessage
          (NavigationPane *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)&self->field_0xa0;
  iVar2 = NavigationPane___ProcessWindowMessage(self,param_1,param_2,param_3,param_4,param_5,param_6);
  *(undefined4 *)&self->field_0xa0 = uVar1;
  return iVar2;
}

// ==========================================================================
// NavigationPane___ProcessWindowMessage
// Address: 180009a50   Size: 800 bytes
// Mangled: ?_ProcessWindowMessage@NavigationPane@@QEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: int __cdecl NavigationPane___ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
NavigationPane___ProcessWindowMessage
          (NavigationPane *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  bool bVar1;
  int iVar2;
  HDC pHVar3;
  __int64 _Var4;
  undefined4 uVar5;
  undefined4 in_register_00000084;
  undefined1 auStackY_b8[32];
  int *in_stack_ffffffffffffff68;
  int local_88 [4];
  tagPAINTSTRUCT local_78;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_b8;
  if (param_6 == 0) {
    if (param_2 == 1) {
      *(undefined4 *)&self->field_0xa0 = 1;
      _Var4 = NavigationPane__OnCreate(self,(tagCREATESTRUCTW *)param_1);
      *param_5 = _Var4;
      bVar1 = *(int *)&self->field_0xa0 == 0;
LAB_180009c29:
      if (bVar1) {
        uVar5 = *(undefined4 *)&self->field_0xd0;
LAB_180009b1c:
        *(undefined4 *)&self->field_0xd0 = uVar5;
        goto LAB_180009b22;
      }
    }
    else {
      if (param_2 == 5) {
        *(undefined4 *)&self->field_0xa0 = 1;
        NavigationPane__OnSize(self);
LAB_180009c66:
        *param_5 = 0;
        bVar1 = *(int *)&self->field_0xa0 == 0;
        goto LAB_180009c29;
      }
      _Var4 = 0;
      if (param_2 == 0xf) {
        local_78.hdc = (HDC)0x0;
        local_78.fErase = 0;
        local_78.rcPaint.left = 0;
        local_78.rgbReserved[0x1c] = '\0';
        local_78.rgbReserved[0x1d] = '\0';
        local_78.rgbReserved[0x1e] = '\0';
        local_78.rgbReserved[0x1f] = '\0';
        GhidraSub((void *)&(local_78), 68, 4) = 0;
        local_78.rcPaint.top = 0;
        local_78.rcPaint.right = 0;
        local_78.rcPaint.bottom = 0;
        local_78.fRestore = 0;
        local_78.fIncUpdate = 0;
        local_78.rgbReserved[0] = '\0';
        local_78.rgbReserved[1] = '\0';
        local_78.rgbReserved[2] = '\0';
        local_78.rgbReserved[3] = '\0';
        local_78.rgbReserved[4] = '\0';
        local_78.rgbReserved[5] = '\0';
        local_78.rgbReserved[6] = '\0';
        local_78.rgbReserved[7] = '\0';
        local_78.rgbReserved[8] = '\0';
        local_78.rgbReserved[9] = '\0';
        local_78.rgbReserved[10] = '\0';
        local_78.rgbReserved[0xb] = '\0';
        local_78.rgbReserved[0xc] = '\0';
        local_78.rgbReserved[0xd] = '\0';
        local_78.rgbReserved[0xe] = '\0';
        local_78.rgbReserved[0xf] = '\0';
        local_78.rgbReserved[0x10] = '\0';
        local_78.rgbReserved[0x11] = '\0';
        local_78.rgbReserved[0x12] = '\0';
        local_78.rgbReserved[0x13] = '\0';
        local_78.rgbReserved[0x14] = '\0';
        local_78.rgbReserved[0x15] = '\0';
        local_78.rgbReserved[0x16] = '\0';
        local_78.rgbReserved[0x17] = '\0';
        local_78.rgbReserved[0x18] = '\0';
        local_78.rgbReserved[0x19] = '\0';
        local_78.rgbReserved[0x1a] = '\0';
        local_78.rgbReserved[0x1b] = '\0';
        pHVar3 = BeginPaint((HWND)self->field_0x8,&local_78);
        if (pHVar3 != (HDC)0x0) {
          NavigationPane__PaintClient(self,pHVar3,&local_78.rcPaint,true);
          EndPaint((HWND)self->field_0x8,&local_78);
        }
        goto LAB_180009af0;
      }
      if (param_2 == 0x8078) {
        if ((param_3 != 0) && (param_4 != 0)) {
          NavigationPane__PaintClient(self,(Graphics *)param_3,(tagRECT *)param_4);
          _Var4 = 1;
        }
        *param_5 = _Var4;
        return 1;
      }
      if (param_2 == 0x318) {
        _Var4 = NavigationPane__OnPrintClient(self,(uint)param_1,param_3,param_4,in_stack_ffffffffffffff68);
        *param_5 = _Var4;
        return 1;
      }
      if (param_2 == 0x14) {
        *param_5 = 1;
        return 1;
      }
      if (param_2 == 0x201) {
        *(undefined4 *)&self->field_0xa0 = 1;
        (**(code **)(self->field_0x90 + 0x48))(&self->field_0x90);
        goto LAB_180009c66;
      }
      if ((param_2 == 0x8079) || (param_2 == 0x319)) {
        local_88[0] = 1;
        _Var4 = NavigationPane__OnAppCommand(self,(uint)param_1,CONCAT44(in_register_00000084,param_2),param_4,
                             local_88);
        bVar1 = local_88[0] == 0;
        *param_5 = _Var4;
        goto LAB_180009c29;
      }
      if (param_2 == 0x82bc) {
        bVar1 = UIBase__ChildWindowCompositionHelper__IsCompositionEnabledForWindow
                          ((ChildWindowCompositionHelper *)&self->field_0xd0);
        if ((!bVar1) && ((short)(param_3 >> 0x10) == 0)) {
          InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,1);
        }
LAB_180009af0:
        *param_5 = 0;
        return 1;
      }
      if (param_2 == 0x31a) {
        if ((HTHEME)self->field_0xc0 != (HTHEME)0x0) {
          CloseThemeData((HTHEME)self->field_0xc0);
          self->field_0xc0 = 0;
          *(undefined1 *)&self->field_0xb8 = 0;
        }
        goto LAB_180009af0;
      }
      uVar5 = *(undefined4 *)&self->field_0xd0;
      if (param_2 != 0x31e) goto LAB_180009b1c;
      *(undefined4 *)&self->field_0xd0 = 0;
      if (((*(char *)((longlong)&self->field_0xe0 + 1) != '\0') &&
          (bVar1 = UIBase__IsCompositionEnabled(), (bool)*(char *)&self->field_0xe0 != bVar1)) &&
         (*(bool *)&self->field_0xe0 = bVar1, bVar1)) {
        InvalidateRect((HWND)self->field_0xd8,(RECT *)0x0,1);
      }
      *param_5 = 0;
      if (*(int *)&self->field_0xd0 == 0) goto LAB_180009b1c;
      *(undefined4 *)&self->field_0xd0 = uVar5;
    }
    iVar2 = 1;
  }
  else {
LAB_180009b22:
    iVar2 = 0;
  }
  return iVar2;
}

// ==========================================================================
// NavigationPane__PreTranslateMessage
// Address: 180020790   Size: 83 bytes
// Mangled: ?PreTranslateMessage@NavigationPane@@UEAA_NPEAUtagMSG@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl NavigationPane__PreTranslateMessage(struct tagMSG * __ptr64) __ptr64
    */

bool __thiscall NavigationPane__PreTranslateMessage(NavigationPane *self,tagMSG *param_1)

{
  undefined1 uVar1;
  BOOL BVar2;
  
  BVar2 = IsWindow((HWND)self[-1].field_0x60);
  if (BVar2 == 0) {
    return false;
  }
  uVar1 = (**(code **)(*(longlong *)self->field_0x20 + 0x40))((longlong *)self->field_0x20,param_1);
  return (bool)uVar1;
}

// ==========================================================================
// NavigationPane__EnableCommand
// Address: 180023f90   Size: 171 bytes
// Mangled: ?EnableCommand@NavigationPane@@UEAAJW4ModularWindowCommand@@_NPEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl NavigationPane__EnableCommand(enum ModularWindowCommand,bool,struct
   tagVARIANT * __ptr64) __ptr64 */

long __thiscall
NavigationPane__EnableCommand
          (NavigationPane *self,ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  longlong *local_res8;
  
  lVar2 = 0x40301;
  puVar1 = (undefined8 *)self->field_0x18;
  if (puVar1 != (undefined8 *)0x0) {
    local_res8 = (longlong *)0x0;
    (**(code **)*puVar1)(puVar1,&_GUID_066128bb_b234_49ed_8735_981ba9a7c488,&local_res8);
    if (local_res8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffe);
    }
    lVar2 = (**(code **)(*local_res8 + 0x20))(local_res8,param_1,param_2,param_3);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x10))(local_res8);
    }
  }
  return lVar2;
}

// ==========================================================================
// NavigationPane__GetWindowHandle
// Address: 180026a30   Size: 21 bytes
// Mangled: ?GetWindowHandle@NavigationPane@@UEAAJPEAPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationPane__GetWindowHandle(struct HWND__ * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall NavigationPane__GetWindowHandle(NavigationPane *self,HWND__ **param_1)

{
  if (param_1 == (HWND__ **)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (HWND__ *)self[-1].field_0xa0;
  return 0;
}

// ==========================================================================
// NavigationPane__SetZoomable
// Address: 180028780   Size: 55 bytes
// Mangled: ?SetZoomable@NavigationPane@@UEAAJPEAVIZoomable@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl NavigationPane__SetZoomable(class IZoomable * __ptr64) __ptr64 */

long __thiscall NavigationPane__SetZoomable(NavigationPane *self,IZoomable *param_1)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  
  plVar1 = (longlong *)self->field_0x20;
  if (plVar1 == (longlong *)0x0) {
    iVar3 = -0x7fffbffb;
  }
  else {
    iVar2 = (**(code **)(*plVar1 + 0x50))(plVar1,param_1);
    iVar3 = 0;
    if (iVar2 < 0) {
      iVar3 = iVar2;
    }
  }
  return iVar3;
}

// ==========================================================================
// NavigationPane__DeferShowHide
// Address: 180029050   Size: 253 bytes
// Mangled: ?DeferShowHide@NavigationPane@@UEAAJ_NPEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl NavigationPane__DeferShowHide(bool,void * __ptr64 * __ptr64) __ptr64
    */

long __thiscall NavigationPane__DeferShowHide(NavigationPane *self,bool param_1,void **param_2)

{
  BOOL BVar1;
  LONG LVar2;
  DWORD DVar3;
  long lVar4;
  HDWP pvVar5;
  HDWP local_res8;
  
  BVar1 = IsWindow((HWND)self[-1].field_0xa8);
  if ((BVar1 != 0) &&
     (LVar2 = GetWindowLongW((HWND)self[-1].field_0xa8,-0x10),
     (bool)((byte)((uint)LVar2 >> 0x1c) & 1) != param_1)) {
    pvVar5 = DeferWindowPos__DeferWindowPos(*param_2,(HWND)self[-1].field_0xa8,GhidraCast<HWND>(0x0),0,0,0,0,
                            ((param_1 ^ 1) + 1) * 0x40 | 0x217);
    *param_2 = pvVar5;
    if (pvVar5 == GhidraCast<HDWP>(0x0)) {
      DVar3 = GetLastError();
      return DVar3 & 0xffff | 0x80070000;
    }
  }
  local_res8 = BeginDeferWindowPos(1);
  lVar4 = (**(code **)(*(longlong *)self->field_0x68 + 0x30))
                    ((longlong *)self->field_0x68,param_1,&local_res8);
  if (local_res8 != GhidraCast<HDWP>(0x0)) {
    EndDeferWindowPos(local_res8);
  }
  return lVar4;
}

// ==========================================================================
// NavigationPane__dtor_NavigationPane
// Address: 180029200   Size: 106 bytes
// Mangled: ??1NavigationPane@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl NavigationPane__dtor_NavigationPane(void) __ptr64 */

void __thiscall NavigationPane__dtor_NavigationPane(NavigationPane *self)

{
  longlong *plVar1;
  
  if ((HTHEME)self->field_0xc0 != (HTHEME)0x0) {
    CloseThemeData((HTHEME)self->field_0xc0);
  }
  plVar1 = (longlong *)self->field_0xb0;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x50))(plVar1,0);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xb0);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xa8);
  ModularWindow__BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536__dtor_BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
            ((BaseChildImpl__ModularWindow_CommandBar_ATL_CWindowImpl_ModularWindow_CommandBar_ATL_CWindow_ATL_CWinTraits_1107296256_65536
              *)self);
  return;
}

// ==========================================================================
// NavigationPane__GetMinimumSize
// Address: 18002cf30   Size: 24 bytes
// Mangled: ?GetMinimumSize@NavigationPane@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationPane__GetMinimumSize(struct tagSIZE * __ptr64) __ptr64 */

long __thiscall NavigationPane__GetMinimumSize(NavigationPane *self,tagSIZE *param_1)

{
  if (param_1 == (tagSIZE *)0x0) {
    return -0x7fffbffd;
  }
  *(undefined8 *)param_1 = self->field_0x80;
  return 0;
}

// ==========================================================================
// NavigationPane__PaintClient
// Address: 1800333c8   Size: 184 bytes
// Mangled: ?PaintClient@NavigationPane@@AEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* private: void __cdecl NavigationPane__PaintClient(class Gdiplus__Graphics * __ptr64,struct
   tagRECT const & __ptr64) __ptr64 */

void __thiscall NavigationPane__PaintClient(NavigationPane *self,Graphics *param_1,tagRECT *param_2)

{
  int iVar1;
  bool bVar2;
  ulong uVar3;
  uint local_res8 [2];
  SolidBrush local_28;
  
  bVar2 = UIBase__ChildWindowCompositionHelper__IsCompositionEnabledForWindow
                    ((ChildWindowCompositionHelper *)&self->field_0xd0);
  if (!bVar2) {
    uVar3 = GetPaneBackgroundColor(self);
    local_res8[0] =
         ((uVar3 & 0xff | 0xffffff00) << 8 | (uVar3 & 0xffff) >> 8) << 8 | uVar3 >> 0x10 & 0xff;
    Gdiplus__SolidBrush__SolidBrush(&local_28,(Color *)local_res8);
    iVar1 = (int)local_28.field_0x10;
    GhidraSub((void *)&(local_28.field_0x10), 0, 4) = 0;
    if (iVar1 == 0) {
      Gdiplus__Graphics__FillRectangle
                (param_1,(Brush *)&local_28,param_2->left,param_2->top,
                 param_2->right - param_2->left,param_2->bottom - param_2->top);
    }
    GdipDeleteBrush(local_28.field_0x8);
  }
  return;
}

// ==========================================================================
// NavigationPane__DeferSetRectGhidraQ_adjustor{72}
// Address: 180058fc0   Size: 9 bytes
// Mangled: ?DeferSetRect@NavigationPane@@WEI@EAAJPEBUtagRECT@@_NPEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl NavigationPane__DeferSetRectGhidraQ_adjustor{72} (struct tagRECT
   const * __ptr64,bool,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
NavigationPane__DeferSetRect_adjustor_72__
          (NavigationPane *self,tagRECT *param_1,bool param_2,void **param_3)

{
  long lVar1;
  
  lVar1 = NavigationBar__DeferSetRect((NavigationBar *)&self[-1].field_0xa0,param_1,param_2,param_3)
  ;
  return lVar1;
}

// ==========================================================================
// NavigationPane__Create
// Address: 1800687d0   Size: 9 bytes
// Mangled: ?Create@NavigationPane@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationPane__Create(struct HWND__ * __ptr64) __ptr64 */

long __thiscall NavigationPane__Create(NavigationPane *self,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = ModularWindow__BaseChildImpl__NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseCreate((BaseChildImpl__NavigationPane_ATL_CWindowImpl_NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
                        *)&self[-1].field_0xa0,param_1);
  return lVar1;
}

// ==========================================================================
// NavigationPane__CreateGhidraQ_adjustor{72}
// Address: 1800687e0   Size: 9 bytes
// Mangled: ?Create@NavigationPane@@WEI@EAAJPEAUHWND__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl NavigationPane__CreateGhidraQ_adjustor{72} (struct HWND__ *
   __ptr64) __ptr64 */

long __thiscall NavigationPane__Create_adjustor_72__(NavigationPane *self,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = NavigationPane__Create((NavigationPane *)&self[-1].field_0xa0,param_1);
  return lVar1;
}

// ==========================================================================
// NavigationPane__DeferShowHideGhidraQ_adjustor{72}
// Address: 180068e70   Size: 9 bytes
// Mangled: ?DeferShowHide@NavigationPane@@WEI@EAAJ_NPEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl NavigationPane__DeferShowHideGhidraQ_adjustor{72} (bool,void *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
NavigationPane__DeferShowHide_adjustor_72__(NavigationPane *self,bool param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = NavigationPane__DeferShowHide((NavigationPane *)&self[-1].field_0xa0,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// NavigationPane__GetMinimumSizeGhidraQ_adjustor{72}
// Address: 180068f50   Size: 9 bytes
// Mangled: ?GetMinimumSize@NavigationPane@@WEI@EAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl NavigationPane__GetMinimumSizeGhidraQ_adjustor{72} (struct tagSIZE
   * __ptr64) __ptr64 */

long __thiscall NavigationPane__GetMinimumSize_adjustor_72__(NavigationPane *self,tagSIZE *param_1)

{
  long lVar1;
  
  lVar1 = NavigationPane__GetMinimumSize((NavigationPane *)&self[-1].field_0xa0,param_1);
  return lVar1;
}

// ==========================================================================
// NavigationPane__NavigationPane
// Address: 180073aa4   Size: 223 bytes
// Mangled: ??0NavigationPane@@QEAA@XZ
// ==========================================================================
/* public: __cdecl NavigationPane__NavigationPane(void) __ptr64 */

NavigationPane * __thiscall NavigationPane__NavigationPane(NavigationPane *self)

{
  code *pcVar1;
  uint uVar2;
  
  pcVar1 = DefWindowProcW_exref;
  self->field_0x8 = 0;
  self->field_0x28 = 0;
  self->field_0x40 = pcVar1;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  *(undefined1 *)&self->field_0x88 = 0;
  *(undefined ***)self->pad_0x0 =
       &NavigationPane___vftable__for__ATL__CWindowImpl__NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__
  ;
  self->field_0x48 = &IDisplayControlEventSink___vftable_;
  self->field_0x50 =
       &ModularWindow_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___vftable__for__IModularWindowHwnd__;
  self->field_0x90 = &INavigationPane___vftable_;
  self->field_0x98 = &IDisplayControlEventSink___vftable_;
  self->field_0xa8 = 0;
  self->field_0xb0 = 0;
  *(undefined1 *)&self->field_0xb8 = 0;
  self->field_0xc0 = 0;
  self->field_0xd8 = 0;
  *(undefined2 *)&self->field_0xe0 = 0;
  uVar2 = GetDpiOffset();
  *(undefined1 *)((longlong)&self->field_0xe0 + 1) = 1;
  *(undefined4 *)&self->field_0xc8 = *(undefined4 *)(&DAT_180094ec8 + (ulonglong)uVar2 * 4);
  *(undefined4 *)((longlong)&self->field_0xc8 + 4) =
       *(undefined4 *)(&DAT_180094ec0 + (ulonglong)uVar2 * 4);
  return self;
}

// ==========================================================================
// NavigationPane__GetCommandData
// Address: 180073e10   Size: 88 bytes
// Mangled: ?GetCommandData@NavigationPane@@UEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl NavigationPane__GetCommandData(enum ModularWindowCommand,struct
   tagVARIANT * __ptr64) __ptr64 */

long __thiscall
NavigationPane__GetCommandData
          (NavigationPane *self,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  long lVar1;
  longlong *local_res8;
  
  ATL__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
            ((CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
              *)&local_res8,(IUnknown *)self->field_0x18);
  if (local_res8 == (longlong *)0x0) {
    lVar1 = -0x7fffbffe;
  }
  else {
    lVar1 = (**(code **)(*local_res8 + 0x30))(local_res8,param_1,param_2);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res8);
  return lVar1;
}

// ==========================================================================
// NavigationPane__GetPaneBackgroundColor
// Address: 180073e80   Size: 217 bytes
// Mangled: ?GetPaneBackgroundColor@NavigationPane@@AEAAKXZ
// ==========================================================================
/* private: unsigned long __cdecl NavigationPane__GetPaneBackgroundColor(void) __ptr64 */

ulong __thiscall NavigationPane__GetPaneBackgroundColor(NavigationPane *self)

{
  HTHEME pvVar1;
  HWND pHVar2;
  HWND pHVar3;
  COLORREF local_res8 [2];
  
  local_res8[0] = 0;
  if (self->field_0xc0 == 0) {
    if (*(char *)&self->field_0xb8 == '\0') {
      pvVar1 = OpenThemeData((HWND)self->field_0x8,L"Window");
      self->field_0xc0 = pvVar1;
      *(undefined1 *)&self->field_0xb8 = 1;
      if (pvVar1 != (HTHEME)0x0) goto LAB_180073edb;
    }
    local_res8[0] = GetSysColor(0xf);
  }
  else {
LAB_180073edb:
    pHVar2 = GetAncestor((HWND)self->field_0x8,2);
    pHVar3 = GetActiveWindow();
    GetThemeColor((HTHEME)self->field_0xc0,1,1,(pHVar3 != pHVar2) + 0xeed,local_res8);
  }
  return local_res8[0];
}

// ==========================================================================
// NavigationPane__GetPreferredSize
// Address: 180073f60   Size: 21 bytes
// Mangled: ?GetPreferredSize@NavigationPane@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl NavigationPane__GetPreferredSize(struct tagSIZE * __ptr64) __ptr64
    */

long __thiscall NavigationPane__GetPreferredSize(NavigationPane *self,tagSIZE *param_1)

{
  if (param_1 == (tagSIZE *)0x0) {
    return -0x7fffbffd;
  }
  *(undefined8 *)param_1 = self->field_0x38;
  return 0;
}

// ==========================================================================
// NavigationPane__LayoutControls
// Address: 180073f80   Size: 318 bytes
// Mangled: ?LayoutControls@NavigationPane@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl NavigationPane__LayoutControls(void) __ptr64 */

void __thiscall NavigationPane__LayoutControls(NavigationPane *self)

{
  int iVar1;
  uint uVar2;
  BOOL BVar3;
  undefined1 auStack_88[48];
  HDWP local_58;
  undefined8 local_50;
  tagRECT local_38;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  if (self->field_0xa8 != 0) {
    local_58 = (HDWP)0x0;
    local_38.left = 0;
    local_38.top = 0;
    local_38.right = 0;
    local_38.bottom = 0;
    GetClientRect((HWND)self->field_0x8,&local_38);
    local_50 = 0;
    iVar1 = (**(code **)(*(longlong *)self->field_0xb0 + 0x38))
                      ((longlong *)self->field_0xb0,&local_50);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    uVar2 = GetDpiOffset();
    local_38.top = local_38.top + *(int *)(&DAT_180094eb8 + (ulonglong)uVar2 * 4);
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GdipUtil__CenterInRect(&local_38,(int)local_50,GhidraSub((void *)&(local_50), 4, 4),&local_28);
    local_58 = BeginDeferWindowPos(2);
    if (local_58 == (HDWP)0x0) {
      Base__ThrowLastError();
    }
    iVar1 = (**(code **)(*(longlong *)self->field_0xb0 + 0x28))
                      ((longlong *)self->field_0xb0,&local_28,0,&local_58);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar1);
    }
    BVar3 = EndDeferWindowPos(local_58);
    local_58 = (HDWP)0x0;
    if (BVar3 == 0) {
      Base__ThrowLastError();
    }
  }
  return;
}

// ==========================================================================
// NavigationPane__NotifyCommandActivated
// Address: 1800740d0   Size: 73 bytes
// Mangled: ?NotifyCommandActivated@NavigationPane@@UEAAJW4ModularWindowCommand@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl NavigationPane__NotifyCommandActivated(enum ModularWindowCommand)
   __ptr64 */

long __thiscall
NavigationPane__NotifyCommandActivated(NavigationPane *self,ModularWindowCommand param_1)

{
  long lVar1;
  longlong *local_res8 [4];
  
  ATL__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
            ((CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
              *)local_res8,(IUnknown *)self->field_0x18);
  if (local_res8[0] == (longlong *)0x0) {
    lVar1 = -0x7fffbffe;
  }
  else {
    lVar1 = (**(code **)(*local_res8[0] + 0x28))(local_res8[0],param_1);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res8);
  return lVar1;
}

// ==========================================================================
// NavigationPane__OnAppCommand
// Address: 180074120   Size: 82 bytes
// Mangled: ?OnAppCommand@NavigationPane@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl NavigationPane__OnAppCommand(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
NavigationPane__OnAppCommand
          (NavigationPane *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  longlong *plVar1;
  code *pcVar2;
  __int64 _Var3;
  uint uVar4;
  
  plVar1 = (longlong *)self->field_0xb0;
  if (plVar1 == (longlong *)0x0) {
LAB_180074163:
    *param_4 = 0;
    _Var3 = 0;
  }
  else {
    uVar4 = (uint)((ulonglong)param_3 >> 0x10) & 0xfff;
    if (uVar4 == 1) {
      pcVar2 = *(code **)(*plVar1 + 0x60);
    }
    else {
      if (uVar4 != 2) goto LAB_180074163;
      pcVar2 = *(code **)(*plVar1 + 0x58);
    }
    (((code *)pcVar2))(plVar1);
    _Var3 = 1;
  }
  return _Var3;
}

// ==========================================================================
// NavigationPane__OnCreate
// Address: 18007417c   Size: 155 bytes
// Mangled: ?OnCreate@NavigationPane@@AEAA_JPEAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl NavigationPane__OnCreate(struct tagCREATESTRUCTW * __ptr64) __ptr64 */

__int64 __thiscall NavigationPane__OnCreate(NavigationPane *self,tagCREATESTRUCTW *param_1)

{
  longlong *plVar1;
  long lVar2;
  int iVar3;
  undefined8 *puVar4;
  ResourceStringFormat *this_00;
  _GUID *lpString;
  tagCREATESTRUCTW *local_res10 [3];
  
  local_res10[0] = param_1;
  puVar4 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)local_res10,0x1055);
  lpString = (_GUID *)*puVar4;
  SetWindowTextW((HWND)self->field_0x8,(LPCWSTR)lpString);
  this_00 = (ResourceStringFormat *)local_res10;
  Base__ResourceStringFormat__dtor_ResourceStringFormat(this_00);
  self->field_0xd8 = self->field_0x8;
  lVar2 = ATL__CComCreator__ATL_CComObject_NavigationBar__CreateInstance
                    (this_00,lpString,(void **)&self->field_0xb0);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  plVar1 = (longlong *)self->field_0xb0;
  iVar3 = (**(code **)(*plVar1 + 0x20))(plVar1,self->field_0x8);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  *(undefined4 *)&self->field_0xa0 = 0;
  return 0;
}

// ==========================================================================
// NavigationPane__OnPrintClient
// Address: 180074414   Size: 146 bytes
// Mangled: ?OnPrintClient@NavigationPane@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl NavigationPane__OnPrintClient(unsigned int,unsigned __int64,__int64,int
   & __ptr64) __ptr64 */

__int64 __thiscall
NavigationPane__OnPrintClient
          (NavigationPane *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  undefined1 auStack_48[32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  if ((param_2 != 0) && ((param_3 & 4U) != 0)) {
    if (((param_3 & 1U) != 0) && (BVar1 = IsWindowVisible((HWND)self->field_0x8), BVar1 == 0)) {
      return 0;
    }
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    BVar1 = GetClientRect((HWND)self->field_0x8,&local_28);
    if (BVar1 != 0) {
      NavigationPane__PaintClient(self,(HDC__ *)param_2,&local_28,false);
    }
  }
  return 0;
}

// ==========================================================================
// NavigationPane__OnSize
// Address: 1800744b0   Size: 17 bytes
// Mangled: ?OnSize@NavigationPane@@AEAAXIVCSize@@@Z
// ==========================================================================
/* private: void __cdecl NavigationPane__OnSize(unsigned int,class CSize) __ptr64 */

void __thiscall NavigationPane__OnSize(NavigationPane *self)

{
  NavigationPane__LayoutControls(self);
  return;
}

// ==========================================================================
// NavigationPane__PaintClient
// Address: 1800744c8   Size: 262 bytes
// Mangled: ?PaintClient@NavigationPane@@AEAAXPEAUHDC__@@AEBUtagRECT@@_N@Z
// ==========================================================================
/* private: void __cdecl NavigationPane__PaintClient(struct HDC__ * __ptr64,struct tagRECT const &
   __ptr64,bool) __ptr64 */

void __thiscall
NavigationPane__PaintClient(NavigationPane *self,HDC__ *param_1,tagRECT *param_2,bool param_3)

{
  bool bVar1;
  ulong color;
  HBRUSH h;
  HGDIOBJ h_00;
  tagRECT *ptVar2;
  
  ptVar2 = param_2;
  bVar1 = UIBase__ChildWindowCompositionHelper__IsCompositionEnabledForWindow
                    ((ChildWindowCompositionHelper *)&self->field_0xd0);
  if (bVar1) {
    if (param_3 != false) {
      PatBlt(param_1,param_2->left,ptVar2->top,param_2->right - param_2->left,
             param_2->bottom - ptVar2->top,0x42);
    }
  }
  else {
    color = GetPaneBackgroundColor(self);
    h = CreateSolidBrush(color);
    if (h != (HBRUSH)0x0) {
      h_00 = SelectObject(param_1,h);
      if (h_00 != (HGDIOBJ)0x0) {
        PatBlt(param_1,param_2->left,param_2->top,param_2->right - param_2->left,
               param_2->bottom - param_2->top,0xf00021);
        SelectObject(param_1,h_00);
      }
      DeleteObject(h);
    }
  }
  return;
}

// ==========================================================================
// NavigationPane__SetCallback
// Address: 180074620   Size: 128 bytes
// Mangled: ?SetCallback@NavigationPane@@UEAAJPEAUIModularWindow@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl NavigationPane__SetCallback(struct IModularWindow * __ptr64) __ptr64
    */

long __thiscall NavigationPane__SetCallback(NavigationPane *self,IModularWindow *param_1)

{
  long lVar1;
  int iVar2;
  longlong *local_res10 [3];
  
  if (param_1 == (IModularWindow *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    ATL__CComPtr__IModularWindow__operator_assign((CComPtr__IModularWindow *)&self->field_0x10,param_1);
    ATL__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488__CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
              ((CComQIPtr__IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
                *)local_res10,(IUnknown *)self->field_0x18);
    if (local_res10[0] == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffe);
    }
    iVar2 = (**(code **)(*local_res10[0] + 0x18))(local_res10[0],param_1);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res10);
    lVar1 = 0;
  }
  return lVar1;
}

