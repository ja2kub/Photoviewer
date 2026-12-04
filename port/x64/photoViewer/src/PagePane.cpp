// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PagePane
#include "../types.h"

// ==========================================================================
// PagePane__ProcessWindowMessage
// Address: 1800072f0   Size: 410 bytes
// Mangled: ?ProcessWindowMessage@PagePane@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PagePane__ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PagePane__ProcessWindowMessage
          (PagePane *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  undefined8 *this_00;
  undefined4 uVar1;
  uint uVar2;
  __int64 _Var3;
  ushort uVar4;
  undefined2 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 in_register_00000084;
  __uint64 _Var8;
  HWND__ *pHVar9;
  undefined4 uVar10;
  int *in_stack_ffffffffffffffc8;
  
  _Var8 = CONCAT44(in_register_00000084,param_2);
  uVar4 = (ushort)param_1;
  uVar5 = (undefined2)((ulonglong)param_1 >> 0x10);
  uVar6 = (undefined4)((ulonglong)param_1 >> 0x20);
  uVar1 = *(undefined4 *)&self->field_0xd0;
  if (param_6 != 0) goto LAB_18000737f;
  this_00 = &self->field_0xb0;
  iVar7 = 1;
  pHVar9 = (HWND__ *)param_3;
  if (param_2 != 1) {
    uVar2 = (uint)param_1;
    if (param_2 == 0xf) {
      _Var3 = UIBase__BufferedPainterHelper__PagePane__OnPaint
                        ((BufferedPainterHelper__PagePane *)this_00,uVar2,_Var8,param_3,
                         in_stack_ffffffffffffffc8);
    }
    else if (param_2 == 0x8078) {
      _Var3 = UIBase__BufferedPainterHelper__PagePane__OnAppPvtPrintClient
                        ((BufferedPainterHelper__PagePane *)this_00,uVar2,param_3,param_4,
                         in_stack_ffffffffffffffc8);
    }
    else {
      if (param_2 != 0x318) {
        if (param_2 == 0x14) {
          *param_5 = 1;
          goto LAB_180007381;
        }
        uVar10 = *(undefined4 *)this_00;
        if (param_2 == 0x31e) {
          *(undefined4 *)this_00 = 1;
          UIBase__ChildWindowCompositionHelper__OnDwmCompositionChanged
                    ((ChildWindowCompositionHelper *)this_00);
          *param_5 = 0;
          if (*(int *)this_00 != 0) {
            *(undefined4 *)this_00 = uVar10;
            goto LAB_180007381;
          }
        }
        goto LAB_18000735a;
      }
      _Var3 = UIBase__BufferedPainterHelper__PagePane__OnPrintClient
                        ((BufferedPainterHelper__PagePane *)this_00,uVar2,param_3,param_4,
                         in_stack_ffffffffffffffc8);
    }
    goto LAB_18000746a;
  }
  self->field_0xb8 =
       *(undefined8 *)((-(ulonglong)(this_00 != (undefined8 *)0x0) & (ulonglong)self) + 8);
  *param_5 = 0;
  uVar10 = *(undefined4 *)this_00;
LAB_18000735a:
  *(undefined4 *)this_00 = uVar10;
  if (param_2 == 1) {
    *(undefined4 *)&self->field_0xd0 = 1;
    _Var3 = PagePane__OnCreate(self,(tagCREATESTRUCTW *)CONCAT44(uVar6,CONCAT22(uVar5,uVar4)));
    *param_5 = _Var3;
LAB_180007376:
    if (*(int *)&self->field_0xd0 != 0) goto LAB_180007381;
  }
  else {
    if (param_2 == 5) {
      *(undefined4 *)&self->field_0xd0 = 1;
      PagePane__OnSize(self);
      *param_5 = 0;
      goto LAB_180007376;
    }
    if (param_2 == 0x111) {
      if ((short)param_3 == -0x4097) {
        _Var3 = OnNavigatePrevious(self,uVar4,(ushort)_Var8,pHVar9,in_stack_ffffffffffffffc8);
      }
      else {
        if ((short)param_3 != -0x4098) goto LAB_18000737f;
        _Var3 = OnNavigateNext(self,uVar4,(ushort)_Var8,pHVar9,in_stack_ffffffffffffffc8);
      }
LAB_18000746a:
      *param_5 = _Var3;
      goto LAB_180007381;
    }
  }
LAB_18000737f:
  iVar7 = 0;
LAB_180007381:
  *(undefined4 *)&self->field_0xd0 = uVar1;
  return iVar7;
}

// ==========================================================================
// PagePane__OnSize
// Address: 180007494   Size: 17 bytes
// Mangled: ?OnSize@PagePane@@AEAAXIVCSize@@@Z
// ==========================================================================
/* private: void __cdecl PagePane__OnSize(unsigned int,class CSize) __ptr64 */

void __thiscall PagePane__OnSize(PagePane *self)

{
  PagePane__LayoutControls(self);
  return;
}

// ==========================================================================
// PagePane__PreTranslateMessage
// Address: 180020e10   Size: 90 bytes
// Mangled: ?PreTranslateMessage@PagePane@@UEAA_NPEAUtagMSG@@@Z
// ==========================================================================
/* public: virtual bool __cdecl PagePane__PreTranslateMessage(struct tagMSG * __ptr64) __ptr64 */

bool __thiscall PagePane__PreTranslateMessage(PagePane *self,tagMSG *param_1)

{
  BOOL BVar1;
  int iVar2;
  bool bVar3;
  
  BVar1 = IsWindow(*(HWND *)(self[-1].pad_0x578 + 0x10));
  if ((BVar1 == 0) || ((HACCEL)self->field_0x50 == (HACCEL)0x0)) {
    bVar3 = false;
  }
  else {
    iVar2 = TranslateAcceleratorW
                      (*(HWND *)(self[-1].pad_0x578 + 0x10),(HACCEL)self->field_0x50,param_1);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}

// ==========================================================================
// PagePane__EnableCommand
// Address: 1800265e0   Size: 475 bytes
// Mangled: ?EnableCommand@PagePane@@UEAAJW4ModularWindowCommand@@_NPEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PagePane__EnableCommand(enum ModularWindowCommand,bool,struct
   tagVARIANT * __ptr64) __ptr64 */

long __thiscall
PagePane__EnableCommand
          (PagePane *self,ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  long lVar1;
  int iVar2;
  CSimpleStringT__unsigned_short_0 *pCVar3;
  HDWP local_res8;
  CSimpleStringT__unsigned_short_0 local_28 [32];
  
  if (self->field_0x40 == 0) {
    lVar1 = -0x7ffbfff9;
  }
  else if (param_1 == 0xe) {
    if (*(char *)&self->field_0x570 == '\0') {
      PagePane__CreateControls((PagePane *)self[-1].pad_0x578);
    }
    local_res8 = BeginDeferWindowPos(1);
    if (param_2) {
      if (param_3 == (tagVARIANT *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fffbffd);
      }
      if ((param_3->n1).n2.vt != 0x13) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7ff8ffa9);
      }
      *(LONG *)((longlong)&self->field_0x568 + 4) = (param_3->n1).n2.n3.lVal;
      *(undefined4 *)&self->field_0x568 = 0;
      EnableWindow((HWND)self->field_0x60,1);
      pCVar3 = GetPageLabel(local_28,*(int *)&self->field_0x568,
                            (ulonglong)*(uint *)((longlong)&self->field_0x568 + 4));
      SetWindowTextW((HWND)self->field_0x60,*(LPCWSTR *)pCVar3);
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_28);
      EnableWindow((HWND)self->field_0x130,0);
      EnableWindow((HWND)self->field_0x350,1);
      *(undefined4 *)&self->field_0x50 = 500;
      *(undefined4 *)((longlong)&self->field_0x50 + 4) = 0x21;
      iVar2 = (**(code **)(*(longlong *)(self[-1].pad_0x578 + 0x48) + 0x30))
                        (self[-1].pad_0x578 + 0x48,1,&local_res8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
    }
    else {
      *(undefined4 *)&self->field_0x568 = 0;
      EnableWindow((HWND)self->field_0x60,0);
      EnableWindow((HWND)self->field_0x130,0);
      EnableWindow((HWND)self->field_0x350,0);
      *(undefined4 *)&self->field_0x50 = 500;
      *(undefined4 *)((longlong)&self->field_0x50 + 4) = 0;
      iVar2 = (**(code **)(*(longlong *)(self[-1].pad_0x578 + 0x48) + 0x30))
                        (self[-1].pad_0x578 + 0x48,0,&local_res8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
    }
    UIBase__DeferWindowPos__End((DeferWindowPos *)&local_res8);
    lVar1 = 0;
  }
  else {
    lVar1 = 0x40301;
  }
  return lVar1;
}

// ==========================================================================
// PagePane__OnCreate
// Address: 1800334e8   Size: 79 bytes
// Mangled: ?OnCreate@PagePane@@AEAA_JPEAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* private: __int64 __cdecl PagePane__OnCreate(struct tagCREATESTRUCTW * __ptr64) __ptr64 */

__int64 __thiscall PagePane__OnCreate(PagePane *self,tagCREATESTRUCTW *param_1)

{
  HACCEL pHVar1;
  
  PagePane__CreateControls(self);
  pHVar1 = LoadAcceleratorsW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)0x232e);
  self->field_0xe0 = pHVar1;
  if (pHVar1 == (HACCEL)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  *(undefined4 *)&self->field_0xd0 = 0;
  return 0;
}

// ==========================================================================
// PagePane__CreateControls
// Address: 180033548   Size: 497 bytes
// Mangled: ?CreateControls@PagePane@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PagePane__CreateControls(void) __ptr64 */

void __thiscall PagePane__CreateControls(PagePane *self)

{
  code *pcVar1;
  BOOL BVar2;
  ulong uVar3;
  CSimpleStringT__unsigned_short_0 *pCVar4;
  StringAlignment SVar5;
  int iVar6;
  undefined1 auStackY_98[32];
  CSimpleStringT__unsigned_short_0 local_58 [8];
  PagePane *local_50;
  undefined8 local_38;
  undefined8 uStack_30;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_98;
  if (*(char *)&self->field_0x608 == '\0') {
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    local_50 = self;
    BVar2 = GetClientRect((HWND)self->field_0x8,&local_28);
    if (BVar2 == 0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    PagePane__CreateButton(self,(BitMapOnlyButtonTransparentBack *)&self->field_0x1c0,0x232b,0x232a,0x2331,
                 0x2332,0xbf69);
    PagePane__CreateButton(self,(BitMapOnlyButtonTransparentBack *)&self->field_0x3e0,0x2329,9000,0x232f,
                 0x2330,49000);
    tagRECT rcInit = {0, 0, 1, 1};
    iVar6 = 0;
    SVar5 = (StringAlignment)self->field_0x8;
    ATL__CWindowImpl__UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0__Create
              ((CWindowImpl__UIControls_StaticTextEx_ATL_CWindow_ATL_CWinTraits_1409286144_0 *)
               &self->field_0xf0, self->field_0x8, &rcInit);
    UIControls__StaticTextEx__SetAlignment((StaticTextEx *)&self->field_0xf0,SVar5);
    uVar3 = GetTextColor((HWND__ *)self->field_0x8,4,iVar6);
    if ((*(char *)&self->field_0x188 != '\0') || (uVar3 != *(ulong *)&self->field_0x190)) {
      *(undefined1 *)&self->field_0x188 = 0;
      *(ulong *)&self->field_0x190 = uVar3;
      InvalidateRect((HWND)self->field_0xf8,(RECT *)0x0,0);
    }
    pCVar4 = GetPageLabel(local_58,0x7ffffffe,0x7fffffff);
    SetWindowTextW((HWND)self->field_0xf8,*(LPCWSTR *)pCVar4);
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_58);
    *(undefined4 *)&self->field_0x1a0 = 0xffffffff;
    *(undefined4 *)((longlong)&self->field_0x1a0 + 4) = 0xffffffff;
    UIControls__StaticTextEx__EnsureSizeCalced((StaticTextEx *)&self->field_0xf0);
    MoveWindow((HWND)self->field_0xf8,rcInit.left,rcInit.top,(int)self->field_0x1a0,
               (int)((ulonglong)self->field_0x1a0 >> 0x20),0);
    PagePane__LayoutControls(self);
    *(undefined1 *)&self->field_0x608 = 1;
  }
  return;
}

// ==========================================================================
// PagePane__LayoutControls
// Address: 180033f6c   Size: 479 bytes
// Mangled: ?LayoutControls@PagePane@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PagePane__LayoutControls(void) __ptr64 */

void __thiscall PagePane__LayoutControls(PagePane *self)

{
  code *pcVar1;
  undefined8 uVar2;
  LONG LVar3;
  LONG LVar4;
  int iVar5;
  BOOL BVar6;
  int iVar7;
  int iVar8;
  undefined1 auStackY_a8[32];
  HDWP local_68 [2];
  tagRECT local_58;
  tagRECT local_48;
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_a8;
  if (self->field_0xd8 != 0) {
    local_48.left = 0;
    local_48.top = 0;
    local_48.right = 0;
    local_48.bottom = 0;
    GetClientRect((HWND)self->field_0x8,&local_48);
    iVar7 = (local_48.right + local_48.left) / 2;
    iVar5 = local_48.bottom + local_48.top;
    local_68[0] = BeginDeferWindowPos(2);
    local_58.left = local_48.left;
    local_58.top = local_48.top;
    local_58.right = local_48.right;
    local_58.bottom = local_48.bottom;
    local_38.left = 0;
    local_38.top = 0;
    local_38.right = 0;
    local_38.bottom = 0;
    BVar6 = GetClientRect((HWND)self->field_0xf8,&local_38);
    if (BVar6 == 0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar8 = (iVar7 - (local_38.right - local_38.left)) + -0x2b;
    iVar5 = local_58.top + (iVar5 / 2 - (local_38.bottom - local_38.top) / 2);
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)local_68,(HWND__ *)self->field_0xf8,(HWND__ *)0x0,iVar8,iVar5,
               local_58.right - iVar8,local_58.bottom - iVar5,0x15);
    local_58.left = local_48.left;
    local_58.top = local_48.top;
    uVar2 = GhidraSub((void *)&(local_58), 0, 8);
    local_58.right = local_48.right;
    local_58.bottom = local_48.bottom;
    local_58.top = local_48.top;
    iVar5 = local_58.top + 4;
    GhidraSub((void *)&(local_58), 0, 8) = uVar2;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)local_68,(HWND__ *)self->field_0x1c8,(HWND__ *)0x0,iVar7 + -0x1b,
               iVar5,local_48.right - (iVar7 + -0x1b),local_48.bottom - iVar5,0x15);
    LVar3 = local_48.top;
    LVar4 = local_48.bottom;
    local_58.left = local_48.left;
    local_58.top = local_48.top;
    local_58.right = local_48.right;
    local_58.bottom = local_48.bottom;
    UIBase__DeferWindowPos__DeferWndPos
              ((DeferWindowPos *)local_68,(HWND__ *)self->field_0x3e8,(HWND__ *)0x0,iVar7,LVar3 + 4,
               local_48.right - iVar7,LVar4 - (LVar3 + 4),0x15);
    UIBase__DeferWindowPos__End((DeferWindowPos *)local_68);
    UIBase__DeferWindowPos__End((DeferWindowPos *)local_68);
  }
  return;
}

// ==========================================================================
// PagePane__Create
// Address: 1800687f0   Size: 9 bytes
// Mangled: ?Create@PagePane@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PagePane__Create(struct HWND__ * __ptr64) __ptr64 */

long __thiscall PagePane__Create(PagePane *self,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = ModularWindow__BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseCreate((BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
                        *)(self[-1].pad_0x578 + 0x50),param_1);
  return lVar1;
}

// ==========================================================================
// PagePane__CreateGhidraQ_adjustor{72}
// Address: 180068800   Size: 9 bytes
// Mangled: ?Create@PagePane@@WEI@EAAJPEAUHWND__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl PagePane__CreateGhidraQ_adjustor{72} (struct HWND__ * __ptr64)
   __ptr64 */

long __thiscall PagePane__Create_adjustor_72__(PagePane *self,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = PagePane__Create((PagePane *)(self[-1].pad_0x578 + 0x50),param_1);
  return lVar1;
}

// ==========================================================================
// PagePane__DeferShowHide
// Address: 180068e50   Size: 9 bytes
// Mangled: ?DeferShowHide@PagePane@@UEAAJ_NPEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl PagePane__DeferShowHide(bool,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall PagePane__DeferShowHide(PagePane *self,bool param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ModularWindow__BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__BaseDeferShowHide((BaseChildImpl__PagePane_ATL_CWindowImpl_PagePane_ATL_CWindow_ATL_CWinTraits_1107296256_65536
                               *)(self[-1].pad_0x578 + 0x50),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// PagePane__DeferShowHideGhidraQ_adjustor{72}
// Address: 180068e60   Size: 9 bytes
// Mangled: ?DeferShowHide@PagePane@@WEI@EAAJ_NPEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl PagePane__DeferShowHideGhidraQ_adjustor{72} (bool,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall PagePane__DeferShowHide_adjustor_72__(PagePane *self,bool param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = PagePane__DeferShowHide((PagePane *)(self[-1].pad_0x578 + 0x50),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// PagePane__GetMinimumSizeGhidraQ_adjustor{72}
// Address: 180068f60   Size: 9 bytes
// Mangled: ?GetMinimumSize@PagePane@@WEI@EAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl PagePane__GetMinimumSizeGhidraQ_adjustor{72} (struct tagSIZE *
   __ptr64) __ptr64 */

long __thiscall PagePane__GetMinimumSize_adjustor_72__(PagePane *self,tagSIZE *param_1)

{
  long lVar1;
  
  lVar1 = PagePane__GetMinimumSize((PagePane *)(self[-1].pad_0x578 + 0x50),param_1);
  return lVar1;
}

// ==========================================================================
// PagePane__PagePane
// Address: 180076080   Size: 282 bytes
// Mangled: ??0PagePane@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PagePane__PagePane(void) __ptr64 */

PagePane * __thiscall PagePane__PagePane(PagePane *self)

{
  code *pcVar1;
  FontStyle in_EDX;
  
  GdipUtil__GdiplusStartupWrapper__GdiplusStartupWrapper((GdiplusStartupWrapper *)&self->field_0xa0)
  ;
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
       &PagePane___vftable__for__ATL__CWindowImpl__NavigationPane_ATL_CWindow_ATL_CWinTraits_1107296256_65536__
  ;
  self->field_0x48 = &IDisplayControlEventSink___vftable_;
  self->field_0x50 =
       &ModularWindow_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___vftable__for__IModularWindowHwnd__;
  self->field_0x90 = &IModularWindowChild___vftable_;
  self->field_0x98 = &IDisplayControlEventSink___vftable_;
  self->field_0xb8 = 0;
  *(undefined2 *)&self->field_0xc0 = 0;
  *(undefined1 *)&self->field_0xc8 = 0;
  self->field_0xd8 = 0;
  self->field_0xe0 = 0;
  UIControls__StaticTextEx__StaticTextEx((StaticTextEx *)&self->field_0xf0,in_EDX);
  *(undefined4 *)&self->field_0x1b8 = 0;
  self->field_0xf0 = &UIControls__StaticTextExTransparentBack__PaneStaticText___vftable_;
  UIControls__BitMapOnlyButtonTransparentBack__BitMapOnlyButtonTransparentBack
            ((BitMapOnlyButtonTransparentBack *)&self->field_0x1c0);
  UIControls__BitMapOnlyButtonTransparentBack__BitMapOnlyButtonTransparentBack
            ((BitMapOnlyButtonTransparentBack *)&self->field_0x3e0);
  self->field_0x600 = 0;
  *(undefined1 *)&self->field_0x608 = 0;
  self->field_0xe8 = 500;
  return self;
}

// ==========================================================================
// PagePane__CreateButton
// Address: 1800762d0   Size: 342 bytes
// Mangled: ?CreateButton@PagePane@@AEAAXPEAVBitMapOnlyButtonTransparentBack@UIControls@@IIIII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PagePane__CreateButton(class UIControls__BitMapOnlyButtonTransparentBack *
   __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) __ptr64 */

void __thiscall
PagePane__CreateButton
          (PagePane *self,BitMapOnlyButtonTransparentBack *param_1,uint param_2,uint param_3,
          uint param_4,uint param_5,uint param_6)

{
  BOOL BVar1;
  undefined8 *puVar2;
  EHoverStyle EVar3;
  int iVar4;
  undefined1 auStackY_a8[32];
  int local_68 [2];
  Graphics local_60;
  GdiException local_50;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_a8;
  puVar2 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)local_68,param_2);
  UIControls__ButtonEx__SetToolTip((ButtonEx *)param_1,(ushort *)*puVar2);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_68);
  UIControls__ButtonEx__SetImage((ButtonEx *)param_1,param_3,param_4,param_5,0,0);
  tagRECT rcInit = {0, 0, 1, 1};
  iVar4 = 0;
  EVar3 = (EHoverStyle)self->field_0x8;
  ATL__CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__Create
            ((CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0 *)
             param_1, self->field_0x8, &rcInit, 0, 0, (HMENU)(uintptr_t)param_6, 0);
  UIControls__ButtonEx__ChangeHoverStyle((ButtonEx *)param_1,EVar3);
  UIControls__ButtonEx__ChangeImageMirroring((ButtonEx *)param_1,(EImageMirroring)EVar3);
  Gdiplus__Graphics__Graphics(&local_60,(HWND__ *)self->field_0x8,iVar4);
  iVar4 = (int)local_60.field_0x8;
  GhidraSub((void *)&(local_60.field_0x8), 0, 4) = 0;
  if (iVar4 != 0) {
    Base__GdiException__GdiException(&local_50,iVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_50,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_68[0] = 0;
  local_68[1] = 0;
  UIControls__ButtonEx__Measure((ButtonEx *)param_1,&local_60,(tagSIZE *)local_68);
  BVar1 = SetWindowPos(*(HWND *)(param_1->pad_0x0 + 8),(HWND)0x0,0,0,local_68[0],local_68[1],0x16);
  if (BVar1 == 0) {
    Base__ThrowLastError();
  }
  GdipDeleteGraphics(*(void **)(local_60.pad_0x0));
  return;
}

// ==========================================================================
// PagePane__GetCommandData
// Address: 180076530   Size: 103 bytes
// Mangled: ?GetCommandData@PagePane@@UEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl PagePane__GetCommandData(enum ModularWindowCommand,struct tagVARIANT
   * __ptr64) __ptr64 */

long __thiscall
PagePane__GetCommandData(PagePane *self,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  long lVar1;
  _union_2707 local_28;
  
  if (param_2 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if (param_1 == 0xe) {
      GhidraSub((void *)&(local_28), 8, 4) = *(undefined4 *)((longlong)&self->field_0x568 + 4);
    }
    else {
      if (param_1 != 0xf) {
        return 0x40301;
      }
      GhidraSub((void *)&(local_28), 8, 4) = *(undefined4 *)&self->field_0x568;
    }
    local_28.n2.vt = 0x13;
    lVar1 = ATL__CComVariant__Detach((CComVariant *)&local_28.n2,param_2);
    VariantClear((VARIANTARG *)&local_28.n2);
  }
  return lVar1;
}

// ==========================================================================
// PagePane__GetMinimumSize
// Address: 1800765a0   Size: 24 bytes
// Mangled: ?GetMinimumSize@PagePane@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl PagePane__GetMinimumSize(struct tagSIZE * __ptr64) __ptr64 */

long __thiscall PagePane__GetMinimumSize(PagePane *self,tagSIZE *param_1)

{
  if (param_1 == (tagSIZE *)0x0) {
    return -0x7fffbffd;
  }
  *(undefined8 *)param_1 = self->field_0xa0;
  return 0;
}

// ==========================================================================
// PagePane__GetPreferredSize
// Address: 180076630   Size: 21 bytes
// Mangled: ?GetPreferredSize@PagePane@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl PagePane__GetPreferredSize(struct tagSIZE * __ptr64) __ptr64 */

long __thiscall PagePane__GetPreferredSize(PagePane *self,tagSIZE *param_1)

{
  if (param_1 == (tagSIZE *)0x0) {
    return -0x7fffbffd;
  }
  *(undefined8 *)param_1 = self->field_0x58;
  return 0;
}

// ==========================================================================
// PagePane__OnNavigateNext
// Address: 1800766dc   Size: 215 bytes
// Mangled: ?OnNavigateNext@PagePane@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PagePane__OnNavigateNext(unsigned short,unsigned short,struct HWND__ *
   __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PagePane__OnNavigateNext(PagePane *self,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  BOOL BVar1;
  uint uVar2;
  CSimpleStringT__unsigned_short_0 *pCVar3;
  __int64 _Var4;
  uint uVar5;
  HWND__ *local_res20;
  
  local_res20 = param_3;
  BVar1 = IsWindowVisible((HWND)self->field_0x8);
  if (BVar1 != 0) {
    BVar1 = IsWindowEnabled((HWND)self->field_0x3e8);
    if (BVar1 != 0) {
      uVar5 = *(int *)((longlong)&self->field_0x600 + 4) - 1;
      if (*(uint *)&self->field_0x600 < uVar5) {
        uVar2 = *(uint *)&self->field_0x600 + 1;
        *(uint *)&self->field_0x600 = uVar2;
        if (uVar2 == uVar5) {
          EnableWindow((HWND)self->field_0x3e8,0);
        }
        EnableWindow((HWND)self->field_0x1c8,1);
        pCVar3 = GetPageLabel((CSimpleStringT__unsigned_short_0 *)&local_res20,
                              *(int *)&self->field_0x600,
                              (ulonglong)*(uint *)((longlong)&self->field_0x600 + 4));
        SetWindowTextW((HWND)self->field_0xf8,*(LPCWSTR *)pCVar3);
        Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res20);
        _Var4 = SetPageCommand(self);
        return _Var4;
      }
    }
  }
  return 0;
}

// ==========================================================================
// PagePane__OnNavigatePrevious
// Address: 1800767bc   Size: 206 bytes
// Mangled: ?OnNavigatePrevious@PagePane@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PagePane__OnNavigatePrevious(unsigned short,unsigned short,struct HWND__
   * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PagePane__OnNavigatePrevious
          (PagePane *self,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  BOOL BVar1;
  int iVar2;
  CSimpleStringT__unsigned_short_0 *pCVar3;
  __int64 _Var4;
  HWND__ *local_res20;
  
  local_res20 = param_3;
  BVar1 = IsWindowVisible((HWND)self->field_0x8);
  if (BVar1 != 0) {
    BVar1 = IsWindowEnabled((HWND)self->field_0x1c8);
    if ((BVar1 != 0) && (*(int *)&self->field_0x600 != 0)) {
      iVar2 = *(int *)&self->field_0x600 + -1;
      *(int *)&self->field_0x600 = iVar2;
      if (iVar2 == 0) {
        EnableWindow((HWND)self->field_0x1c8,0);
      }
      EnableWindow((HWND)self->field_0x3e8,1);
      pCVar3 = GetPageLabel((CSimpleStringT__unsigned_short_0 *)&local_res20,
                            *(int *)&self->field_0x600,
                            (ulonglong)*(uint *)((longlong)&self->field_0x600 + 4));
      SetWindowTextW((HWND)self->field_0xf8,*(LPCWSTR *)pCVar3);
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res20);
      _Var4 = SetPageCommand(self);
      return _Var4;
    }
  }
  return 0;
}

// ==========================================================================
// PagePane__SetCallback
// Address: 180076de0   Size: 20 bytes
// Mangled: ?SetCallback@PagePane@@UEAAJPEAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __cdecl PagePane__SetCallback(struct IModularWindow * __ptr64) __ptr64 */

long __thiscall PagePane__SetCallback(PagePane *self,IModularWindow *param_1)

{
  ATL__CComPtr__IModularWindow__operator_assign((CComPtr__IModularWindow *)&self->field_0x40,param_1);
  return 0;
}

// ==========================================================================
// PagePane__SetPageCommand
// Address: 180076dfc   Size: 93 bytes
// Mangled: ?SetPageCommand@PagePane@@AEAA_JXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PagePane__SetPageCommand(void) __ptr64 */

__int64 __thiscall PagePane__SetPageCommand(PagePane *self)

{
  int iVar1;
  _union_2707 local_28;
  
  GhidraSub((void *)&(local_28), 8, 4) = *(undefined4 *)&self->field_0x600;
  local_28.n2.vt = 0x13;
  iVar1 = (**(code **)(*(longlong *)self->field_0xd8 + 0x60))
                    ((longlong *)self->field_0xd8,0xf,&local_28);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  VariantClear((VARIANTARG *)&local_28.n2);
  return 0;
}

