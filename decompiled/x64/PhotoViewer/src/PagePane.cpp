// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PagePane
#include "../types.h"

// ==========================================================================
// PagePane::ProcessWindowMessage
// Address: 1800072f0   Size: 410 bytes
// Mangled: ?ProcessWindowMessage@PagePane@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PagePane::ProcessWindowMessage(struct HWND__ * __ptr64,unsigned
   int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PagePane::ProcessWindowMessage
          (PagePane *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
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
  uVar1 = *(undefined4 *)&this->field_0xd0;
  if (param_6 != 0) goto LAB_18000737f;
  this_00 = &this->field_0xb0;
  iVar7 = 1;
  pHVar9 = (HWND__ *)param_3;
  if (param_2 != 1) {
    uVar2 = (uint)param_1;
    if (param_2 == 0xf) {
      _Var3 = UIBase::BufferedPainterHelper<PagePane>::OnPaint
                        ((BufferedPainterHelper<PagePane> *)this_00,uVar2,_Var8,param_3,
                         in_stack_ffffffffffffffc8);
    }
    else if (param_2 == 0x8078) {
      _Var3 = UIBase::BufferedPainterHelper<PagePane>::OnAppPvtPrintClient
                        ((BufferedPainterHelper<PagePane> *)this_00,uVar2,param_3,param_4,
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
          UIBase::ChildWindowCompositionHelper::OnDwmCompositionChanged
                    ((ChildWindowCompositionHelper *)this_00);
          *param_5 = 0;
          if (*(int *)this_00 != 0) {
            *(undefined4 *)this_00 = uVar10;
            goto LAB_180007381;
          }
        }
        goto LAB_18000735a;
      }
      _Var3 = UIBase::BufferedPainterHelper<PagePane>::OnPrintClient
                        ((BufferedPainterHelper<PagePane> *)this_00,uVar2,param_3,param_4,
                         in_stack_ffffffffffffffc8);
    }
    goto LAB_18000746a;
  }
  this->field_0xb8 =
       *(undefined8 *)((-(ulonglong)(this_00 != (undefined8 *)0x0) & (ulonglong)this) + 8);
  *param_5 = 0;
  uVar10 = *(undefined4 *)this_00;
LAB_18000735a:
  *(undefined4 *)this_00 = uVar10;
  if (param_2 == 1) {
    *(undefined4 *)&this->field_0xd0 = 1;
    _Var3 = OnCreate(this,(tagCREATESTRUCTW *)CONCAT44(uVar6,CONCAT22(uVar5,uVar4)));
    *param_5 = _Var3;
LAB_180007376:
    if (*(int *)&this->field_0xd0 != 0) goto LAB_180007381;
  }
  else {
    if (param_2 == 5) {
      *(undefined4 *)&this->field_0xd0 = 1;
      OnSize(this);
      *param_5 = 0;
      goto LAB_180007376;
    }
    if (param_2 == 0x111) {
      if ((short)param_3 == -0x4097) {
        _Var3 = OnNavigatePrevious(this,uVar4,(ushort)_Var8,pHVar9,in_stack_ffffffffffffffc8);
      }
      else {
        if ((short)param_3 != -0x4098) goto LAB_18000737f;
        _Var3 = OnNavigateNext(this,uVar4,(ushort)_Var8,pHVar9,in_stack_ffffffffffffffc8);
      }
LAB_18000746a:
      *param_5 = _Var3;
      goto LAB_180007381;
    }
  }
LAB_18000737f:
  iVar7 = 0;
LAB_180007381:
  *(undefined4 *)&this->field_0xd0 = uVar1;
  return iVar7;
}

// ==========================================================================
// PagePane::OnSize
// Address: 180007494   Size: 17 bytes
// Mangled: ?OnSize@PagePane@@AEAAXIVCSize@@@Z
// ==========================================================================
/* private: void __cdecl PagePane::OnSize(unsigned int,class CSize) __ptr64 */

void __thiscall PagePane::OnSize(PagePane *this)

{
  LayoutControls(this);
  return;
}

// ==========================================================================
// PagePane::PreTranslateMessage
// Address: 180020e10   Size: 90 bytes
// Mangled: ?PreTranslateMessage@PagePane@@UEAA_NPEAUtagMSG@@@Z
// ==========================================================================
/* public: virtual bool __cdecl PagePane::PreTranslateMessage(struct tagMSG * __ptr64) __ptr64 */

bool __thiscall PagePane::PreTranslateMessage(PagePane *this,tagMSG *param_1)

{
  BOOL BVar1;
  int iVar2;
  bool bVar3;
  
  BVar1 = IsWindow(*(HWND *)(this[-1].pad_0x578 + 0x10));
  if ((BVar1 == 0) || ((HACCEL)this->field_0x50 == (HACCEL)0x0)) {
    bVar3 = false;
  }
  else {
    iVar2 = TranslateAcceleratorW
                      (*(HWND *)(this[-1].pad_0x578 + 0x10),(HACCEL)this->field_0x50,param_1);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}

// ==========================================================================
// PagePane::EnableCommand
// Address: 1800265e0   Size: 475 bytes
// Mangled: ?EnableCommand@PagePane@@UEAAJW4ModularWindowCommand@@_NPEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PagePane::EnableCommand(enum ModularWindowCommand,bool,struct
   tagVARIANT * __ptr64) __ptr64 */

long __thiscall
PagePane::EnableCommand
          (PagePane *this,ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  long lVar1;
  int iVar2;
  CSimpleStringT<unsigned_short,0> *pCVar3;
  HDWP local_res8;
  CSimpleStringT<unsigned_short,0> local_28 [32];
  
  if (this->field_0x40 == 0) {
    lVar1 = -0x7ffbfff9;
  }
  else if (param_1 == 0xe) {
    if (*(char *)&this->field_0x570 == '\0') {
      CreateControls((PagePane *)this[-1].pad_0x578);
    }
    local_res8 = BeginDeferWindowPos(1);
    if (param_2) {
      if (param_3 == (tagVARIANT *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fffbffd);
      }
      if ((param_3->n1).n2.vt != 0x13) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8ffa9);
      }
      *(LONG *)((longlong)&this->field_0x568 + 4) = (param_3->n1).n2.n3.lVal;
      *(undefined4 *)&this->field_0x568 = 0;
      EnableWindow((HWND)this->field_0x60,1);
      pCVar3 = GetPageLabel(local_28,*(int *)&this->field_0x568,
                            (ulonglong)*(uint *)((longlong)&this->field_0x568 + 4));
      SetWindowTextW((HWND)this->field_0x60,*(LPCWSTR *)pCVar3);
      Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_28);
      EnableWindow((HWND)this->field_0x130,0);
      EnableWindow((HWND)this->field_0x350,1);
      *(undefined4 *)&this->field_0x50 = 500;
      *(undefined4 *)((longlong)&this->field_0x50 + 4) = 0x21;
      iVar2 = (**(code **)(*(longlong *)(this[-1].pad_0x578 + 0x48) + 0x30))
                        (this[-1].pad_0x578 + 0x48,1,&local_res8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar2);
      }
    }
    else {
      *(undefined4 *)&this->field_0x568 = 0;
      EnableWindow((HWND)this->field_0x60,0);
      EnableWindow((HWND)this->field_0x130,0);
      EnableWindow((HWND)this->field_0x350,0);
      *(undefined4 *)&this->field_0x50 = 500;
      *(undefined4 *)((longlong)&this->field_0x50 + 4) = 0;
      iVar2 = (**(code **)(*(longlong *)(this[-1].pad_0x578 + 0x48) + 0x30))
                        (this[-1].pad_0x578 + 0x48,0,&local_res8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar2);
      }
    }
    UIBase::DeferWindowPos::End((DeferWindowPos *)&local_res8);
    lVar1 = 0;
  }
  else {
    lVar1 = 0x40301;
  }
  return lVar1;
}

// ==========================================================================
// PagePane::PaintClient
// Address: 18002dd00   Size: 447 bytes
// Mangled: ?PaintClient@PagePane@@QEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@1@Z
// ==========================================================================
/* public: void __cdecl PagePane::PaintClient(class Gdiplus::Graphics * __ptr64,struct tagRECT const
   & __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
PagePane::PaintClient(PagePane *this,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

{
  tagRECT *ptVar1;
  bool bVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  DWORD DVar6;
  int iVar7;
  int iVar8;
  tagRECT *local_res20;
  Brush local_48;
  
  local_res20 = param_3;
  bVar2 = UIBase::IsHighContrastOn();
  if (bVar2) {
    uVar3 = GdipUtil::GetSysGdiplusColor(5,0xff);
  }
  else {
    uVar3 = GetBackgroundColor((HWND__ *)this->field_0x8);
  }
  local_res20 = (tagRECT *)0x0;
  local_48.pad_0x0 = (undefined1  [8])&Gdiplus::PathGradientBrush::_vftable_;
  iVar4 = GdipCreateSolidFill(uVar3,&local_res20);
  ptVar1 = local_res20;
  iVar7 = param_2->bottom - param_2->top;
  iVar8 = param_2->right - param_2->left;
  local_48.field_0x8 = local_res20;
  iVar5 = GdipFillRectangleI(*(undefined8 *)param_1->pad_0x0,local_res20,param_2->left,param_2->top,
                             iVar8,iVar7);
  if (iVar5 != 0) {
    *(int *)&param_1->field_0x8 = iVar5;
  }
  DVar6 = GetSysColor((-(uint)bVar2 & 3) + 3);
  iVar5 = GdipSetSolidFillColor
                    (ptVar1,((DVar6 & 0xff | 0xffffff00) << 8 | (DVar6 & 0xffff) >> 8) << 8 |
                            DVar6 >> 0x10 & 0xff);
  local_48.field_0x10._0_4_ = iVar4;
  if (iVar5 != 0) {
    local_48.field_0x10._0_4_ = iVar5;
  }
  iVar4 = GdipFillRectangleI(*(undefined8 *)param_1->pad_0x0,ptVar1,param_2->left,param_2->top,iVar8
                             ,1);
  if (iVar4 != 0) {
    *(int *)&param_1->field_0x8 = iVar4;
  }
  if (!bVar2) {
    Gdiplus::Graphics::FillRectangle(param_1,&local_48,param_2->left,param_2->bottom + -1,iVar8,1);
    Gdiplus::Graphics::FillRectangle(param_1,&local_48,param_2->left,param_2->top,1,iVar7);
    Gdiplus::Graphics::FillRectangle(param_1,&local_48,param_2->left,param_2->right + -1,1,iVar7);
  }
                    /* WARNING: Could not recover jumptable at 0x00018002deb8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteBrush(ptVar1);
  return;
}

// ==========================================================================
// PagePane::OnCreate
// Address: 1800334e8   Size: 79 bytes
// Mangled: ?OnCreate@PagePane@@AEAA_JPEAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* private: __int64 __cdecl PagePane::OnCreate(struct tagCREATESTRUCTW * __ptr64) __ptr64 */

__int64 __thiscall PagePane::OnCreate(PagePane *this,tagCREATESTRUCTW *param_1)

{
  HACCEL pHVar1;
  
  CreateControls(this);
  pHVar1 = LoadAcceleratorsW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)&DAT_0000232e);
  this->field_0xe0 = pHVar1;
  if (pHVar1 == (HACCEL)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  *(undefined4 *)&this->field_0xd0 = 0;
  return 0;
}

// ==========================================================================
// PagePane::CreateControls
// Address: 180033548   Size: 497 bytes
// Mangled: ?CreateControls@PagePane@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PagePane::CreateControls(void) __ptr64 */

void __thiscall PagePane::CreateControls(PagePane *this)

{
  code *pcVar1;
  BOOL BVar2;
  ulong uVar3;
  CSimpleStringT<unsigned_short,0> *pCVar4;
  StringAlignment SVar5;
  int iVar6;
  undefined1 auStackY_98 [32];
  CSimpleStringT<unsigned_short,0> local_58 [8];
  PagePane *local_50;
  undefined8 local_38;
  undefined8 uStack_30;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_98;
  if (*(char *)&this->field_0x608 == '\0') {
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    local_50 = this;
    BVar2 = GetClientRect((HWND)this->field_0x8,&local_28);
    if (BVar2 == 0) {
      Base::ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    CreateButton(this,(BitMapOnlyButtonTransparentBack *)&this->field_0x1c0,0x232b,0x232a,0x2331,
                 0x2332,0xbf69);
    CreateButton(this,(BitMapOnlyButtonTransparentBack *)&this->field_0x3e0,0x2329,9000,0x232f,
                 0x2330,49000);
    local_38 = 0;
    uStack_30 = 0x100000001;
    iVar6 = (int)&local_38;
    SVar5 = (StringAlignment)this->field_0x8;
    ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::Create
              ((CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_> *)
               &this->field_0xf0);
    UIControls::StaticTextEx::SetAlignment((StaticTextEx *)&this->field_0xf0,SVar5);
    uVar3 = GetTextColor((HWND__ *)this->field_0x8,4,iVar6);
    if ((*(char *)&this->field_0x188 != '\0') || (uVar3 != *(ulong *)&this->field_0x190)) {
      *(undefined1 *)&this->field_0x188 = 0;
      *(ulong *)&this->field_0x190 = uVar3;
      InvalidateRect((HWND)this->field_0xf8,(RECT *)0x0,0);
    }
    pCVar4 = GetPageLabel(local_58,0x7ffffffe,0x7fffffff);
    SetWindowTextW((HWND)this->field_0xf8,*(LPCWSTR *)pCVar4);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_58);
    *(undefined4 *)&this->field_0x1a0 = 0xffffffff;
    *(undefined4 *)((longlong)&this->field_0x1a0 + 4) = 0xffffffff;
    UIControls::StaticTextEx::EnsureSizeCalced((StaticTextEx *)&this->field_0xf0);
    MoveWindow((HWND)this->field_0xf8,(int)local_38,local_38._4_4_,(int)this->field_0x1a0,
               (int)((ulonglong)this->field_0x1a0 >> 0x20),0);
    LayoutControls(this);
    *(undefined1 *)&this->field_0x608 = 1;
  }
  return;
}

// ==========================================================================
// PagePane::LayoutControls
// Address: 180033f6c   Size: 479 bytes
// Mangled: ?LayoutControls@PagePane@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PagePane::LayoutControls(void) __ptr64 */

void __thiscall PagePane::LayoutControls(PagePane *this)

{
  code *pcVar1;
  undefined8 uVar2;
  LONG LVar3;
  LONG LVar4;
  int iVar5;
  BOOL BVar6;
  int iVar7;
  int iVar8;
  undefined1 auStackY_a8 [32];
  HDWP local_68 [2];
  tagRECT local_58;
  tagRECT local_48;
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_a8;
  if (this->field_0xd8 != 0) {
    local_48.left = 0;
    local_48.top = 0;
    local_48.right = 0;
    local_48.bottom = 0;
    GetClientRect((HWND)this->field_0x8,&local_48);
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
    BVar6 = GetClientRect((HWND)this->field_0xf8,&local_38);
    if (BVar6 == 0) {
      Base::ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    iVar8 = (iVar7 - (local_38.right - local_38.left)) + -0x2b;
    iVar5 = local_58.top + (iVar5 / 2 - (local_38.bottom - local_38.top) / 2);
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)local_68,(HWND__ *)this->field_0xf8,(HWND__ *)0x0,iVar8,iVar5,
               local_58.right - iVar8,local_58.bottom - iVar5,0x15);
    local_58.left = local_48.left;
    local_58.top = local_48.top;
    uVar2 = local_58._0_8_;
    local_58.right = local_48.right;
    local_58.bottom = local_48.bottom;
    local_58.top = local_48.top;
    iVar5 = local_58.top + 4;
    local_58._0_8_ = uVar2;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)local_68,(HWND__ *)this->field_0x1c8,(HWND__ *)0x0,iVar7 + -0x1b,
               iVar5,local_48.right - (iVar7 + -0x1b),local_48.bottom - iVar5,0x15);
    LVar3 = local_48.top;
    LVar4 = local_48.bottom;
    local_58.left = local_48.left;
    local_58.top = local_48.top;
    local_58.right = local_48.right;
    local_58.bottom = local_48.bottom;
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)local_68,(HWND__ *)this->field_0x3e8,(HWND__ *)0x0,iVar7,LVar3 + 4,
               local_48.right - iVar7,LVar4 - (LVar3 + 4),0x15);
    UIBase::DeferWindowPos::End((DeferWindowPos *)local_68);
    UIBase::DeferWindowPos::End((DeferWindowPos *)local_68);
  }
  return;
}

// ==========================================================================
// PagePane::Create
// Address: 1800687f0   Size: 9 bytes
// Mangled: ?Create@PagePane@@UEAAJPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl PagePane::Create(struct HWND__ * __ptr64) __ptr64 */

long __thiscall PagePane::Create(PagePane *this,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = ModularWindow::
          BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
          ::BaseCreate((BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
                        *)(this[-1].pad_0x578 + 0x50),param_1);
  return lVar1;
}

// ==========================================================================
// PagePane::Create`adjustor{72}'
// Address: 180068800   Size: 9 bytes
// Mangled: ?Create@PagePane@@WEI@EAAJPEAUHWND__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl PagePane::Create`adjustor{72}' (struct HWND__ * __ptr64)
   __ptr64 */

long __thiscall PagePane::Create_adjustor_72__(PagePane *this,HWND__ *param_1)

{
  long lVar1;
  
  lVar1 = Create((PagePane *)(this[-1].pad_0x578 + 0x50),param_1);
  return lVar1;
}

// ==========================================================================
// PagePane::DeferShowHide
// Address: 180068e50   Size: 9 bytes
// Mangled: ?DeferShowHide@PagePane@@UEAAJ_NPEAPEAX@Z
// ==========================================================================
/* public: virtual long __cdecl PagePane::DeferShowHide(bool,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall PagePane::DeferShowHide(PagePane *this,bool param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = ModularWindow::
          BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
          ::BaseDeferShowHide((BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
                               *)(this[-1].pad_0x578 + 0x50),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// PagePane::DeferShowHide`adjustor{72}'
// Address: 180068e60   Size: 9 bytes
// Mangled: ?DeferShowHide@PagePane@@WEI@EAAJ_NPEAPEAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl PagePane::DeferShowHide`adjustor{72}' (bool,void * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall PagePane::DeferShowHide_adjustor_72__(PagePane *this,bool param_1,void **param_2)

{
  long lVar1;
  
  lVar1 = DeferShowHide((PagePane *)(this[-1].pad_0x578 + 0x50),param_1,param_2);
  return lVar1;
}

// ==========================================================================
// PagePane::GetMinimumSize`adjustor{72}'
// Address: 180068f60   Size: 9 bytes
// Mangled: ?GetMinimumSize@PagePane@@WEI@EAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl PagePane::GetMinimumSize`adjustor{72}' (struct tagSIZE *
   __ptr64) __ptr64 */

long __thiscall PagePane::GetMinimumSize_adjustor_72__(PagePane *this,tagSIZE *param_1)

{
  long lVar1;
  
  lVar1 = GetMinimumSize((PagePane *)(this[-1].pad_0x578 + 0x50),param_1);
  return lVar1;
}

// ==========================================================================
// PagePane::PagePane
// Address: 180076080   Size: 282 bytes
// Mangled: ??0PagePane@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PagePane::PagePane(void) __ptr64 */

PagePane * __thiscall PagePane::PagePane(PagePane *this)

{
  code *pcVar1;
  FontStyle in_EDX;
  
  GdipUtil::GdiplusStartupWrapper::GdiplusStartupWrapper((GdiplusStartupWrapper *)&this->field_0xa0)
  ;
  pcVar1 = DefWindowProcW_exref;
  this->field_0x8 = 0;
  this->field_0x28 = 0;
  this->field_0x40 = pcVar1;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)&this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  this->field_0x78 = 0;
  this->field_0x80 = 0;
  *(undefined1 *)&this->field_0x88 = 0;
  *(undefined ***)this->pad_0x0 =
       &ModularWindow::
        BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
        ::
        _vftable__for__ATL__CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  this->field_0x48 = &IDisplayControlEventSink::_vftable_;
  this->field_0x50 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  this->field_0x90 = &IModularWindowChild::_vftable_;
  this->field_0x98 = &IDisplayControlEventSink::_vftable_;
  this->field_0xb8 = 0;
  *(undefined2 *)&this->field_0xc0 = 0;
  *(undefined1 *)&this->field_0xc8 = 0;
  this->field_0xd8 = 0;
  this->field_0xe0 = 0;
  UIControls::StaticTextEx::StaticTextEx((StaticTextEx *)&this->field_0xf0,in_EDX);
  *(undefined4 *)&this->field_0x1b8 = 0;
  this->field_0xf0 = &UIControls::StaticTextExTransparentBack<PaneStaticText>::_vftable_;
  UIControls::BitMapOnlyButtonTransparentBack::BitMapOnlyButtonTransparentBack
            ((BitMapOnlyButtonTransparentBack *)&this->field_0x1c0);
  UIControls::BitMapOnlyButtonTransparentBack::BitMapOnlyButtonTransparentBack
            ((BitMapOnlyButtonTransparentBack *)&this->field_0x3e0);
  this->field_0x600 = 0;
  *(undefined1 *)&this->field_0x608 = 0;
  this->field_0xe8 = 500;
  return this;
}

// ==========================================================================
// PagePane::~PagePane
// Address: 1800761a4   Size: 84 bytes
// Mangled: ??1PagePane@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PagePane::~PagePane(void) __ptr64 */

void __thiscall PagePane::~PagePane(PagePane *this)

{
  UIControls::ButtonEx::~ButtonEx((ButtonEx *)&this->field_0x3e0);
  UIControls::ButtonEx::~ButtonEx((ButtonEx *)&this->field_0x1c0);
  UIControls::StaticTextEx::~StaticTextEx((StaticTextEx *)&this->field_0xf0);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0xd8);
  ModularWindow::
  BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
  ::
  ~BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
            ((BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
              *)this);
                    /* WARNING: Could not recover jumptable at 0x0001800761f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdiplusShutdown(this->field_0xa0);
  return;
}

// ==========================================================================
// PagePane::CreateButton
// Address: 1800762d0   Size: 342 bytes
// Mangled: ?CreateButton@PagePane@@AEAAXPEAVBitMapOnlyButtonTransparentBack@UIControls@@IIIII@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PagePane::CreateButton(class UIControls::BitMapOnlyButtonTransparentBack *
   __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) __ptr64 */

void __thiscall
PagePane::CreateButton
          (PagePane *this,BitMapOnlyButtonTransparentBack *param_1,uint param_2,uint param_3,
          uint param_4,uint param_5,uint param_6)

{
  BOOL BVar1;
  undefined8 *puVar2;
  EHoverStyle EVar3;
  int iVar4;
  undefined1 auStackY_a8 [32];
  int local_68 [2];
  Graphics local_60;
  GdiException local_50;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_a8;
  puVar2 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)local_68,param_2);
  UIControls::ButtonEx::SetToolTip((ButtonEx *)param_1,(ushort *)*puVar2);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_68);
  UIControls::ButtonEx::SetImage((ButtonEx *)param_1,param_3,param_4,param_5,0,0);
  local_38 = 0;
  uStack_30 = 0x100000001;
  iVar4 = (int)&local_38;
  EVar3 = (EHoverStyle)this->field_0x8;
  ATL::CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>::Create
            ((CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_> *)
             param_1);
  UIControls::ButtonEx::ChangeHoverStyle((ButtonEx *)param_1,EVar3);
  UIControls::ButtonEx::ChangeImageMirroring((ButtonEx *)param_1,EVar3);
  Gdiplus::Graphics::Graphics(&local_60,(HWND__ *)this->field_0x8,iVar4);
  iVar4 = (int)local_60.field_0x8;
  local_60.field_0x8._0_4_ = 0;
  if (iVar4 != 0) {
    Base::GdiException::GdiException(&local_50,iVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_50,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_68[0] = 0;
  local_68[1] = 0;
  UIControls::ButtonEx::Measure((ButtonEx *)param_1,&local_60,(tagSIZE *)local_68);
  BVar1 = SetWindowPos(*(HWND *)(param_1->pad_0x0 + 8),(HWND)0x0,0,0,local_68[0],local_68[1],0x16);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  GdipDeleteGraphics(local_60.pad_0x0);
  return;
}

// ==========================================================================
// PagePane::GetCommandData
// Address: 180076530   Size: 103 bytes
// Mangled: ?GetCommandData@PagePane@@UEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __cdecl PagePane::GetCommandData(enum ModularWindowCommand,struct tagVARIANT
   * __ptr64) __ptr64 */

long __thiscall
PagePane::GetCommandData(PagePane *this,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  long lVar1;
  _union_2707 local_28;
  
  if (param_2 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if (param_1 == 0xe) {
      local_28._8_4_ = *(undefined4 *)((longlong)&this->field_0x568 + 4);
    }
    else {
      if (param_1 != 0xf) {
        return 0x40301;
      }
      local_28._8_4_ = *(undefined4 *)&this->field_0x568;
    }
    local_28.n2.vt = 0x13;
    lVar1 = ATL::CComVariant::Detach((CComVariant *)&local_28.n2,param_2);
    VariantClear((VARIANTARG *)&local_28.n2);
  }
  return lVar1;
}

// ==========================================================================
// PagePane::GetMinimumSize
// Address: 1800765a0   Size: 24 bytes
// Mangled: ?GetMinimumSize@PagePane@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl PagePane::GetMinimumSize(struct tagSIZE * __ptr64) __ptr64 */

long __thiscall PagePane::GetMinimumSize(PagePane *this,tagSIZE *param_1)

{
  if (param_1 == (tagSIZE *)0x0) {
    return -0x7fffbffd;
  }
  *(undefined8 *)param_1 = this->field_0xa0;
  return 0;
}

// ==========================================================================
// PagePane::GetPreferredSize
// Address: 180076630   Size: 21 bytes
// Mangled: ?GetPreferredSize@PagePane@@UEAAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl PagePane::GetPreferredSize(struct tagSIZE * __ptr64) __ptr64 */

long __thiscall PagePane::GetPreferredSize(PagePane *this,tagSIZE *param_1)

{
  if (param_1 == (tagSIZE *)0x0) {
    return -0x7fffbffd;
  }
  *(undefined8 *)param_1 = this->field_0x58;
  return 0;
}

// ==========================================================================
// PagePane::OnNavigateNext
// Address: 1800766dc   Size: 215 bytes
// Mangled: ?OnNavigateNext@PagePane@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PagePane::OnNavigateNext(unsigned short,unsigned short,struct HWND__ *
   __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PagePane::OnNavigateNext(PagePane *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  BOOL BVar1;
  uint uVar2;
  CSimpleStringT<unsigned_short,0> *pCVar3;
  __int64 _Var4;
  uint uVar5;
  HWND__ *local_res20;
  
  local_res20 = param_3;
  BVar1 = IsWindowVisible((HWND)this->field_0x8);
  if (BVar1 != 0) {
    BVar1 = IsWindowEnabled((HWND)this->field_0x3e8);
    if (BVar1 != 0) {
      uVar5 = *(int *)((longlong)&this->field_0x600 + 4) - 1;
      if (*(uint *)&this->field_0x600 < uVar5) {
        uVar2 = *(uint *)&this->field_0x600 + 1;
        *(uint *)&this->field_0x600 = uVar2;
        if (uVar2 == uVar5) {
          EnableWindow((HWND)this->field_0x3e8,0);
        }
        EnableWindow((HWND)this->field_0x1c8,1);
        pCVar3 = GetPageLabel((CSimpleStringT<unsigned_short,0> *)&local_res20,
                              *(int *)&this->field_0x600,
                              (ulonglong)*(uint *)((longlong)&this->field_0x600 + 4));
        SetWindowTextW((HWND)this->field_0xf8,*(LPCWSTR *)pCVar3);
        Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res20);
        _Var4 = SetPageCommand(this);
        return _Var4;
      }
    }
  }
  return 0;
}

// ==========================================================================
// PagePane::OnNavigatePrevious
// Address: 1800767bc   Size: 206 bytes
// Mangled: ?OnNavigatePrevious@PagePane@@AEAA_JGGPEAUHWND__@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PagePane::OnNavigatePrevious(unsigned short,unsigned short,struct HWND__
   * __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
PagePane::OnNavigatePrevious
          (PagePane *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  BOOL BVar1;
  int iVar2;
  CSimpleStringT<unsigned_short,0> *pCVar3;
  __int64 _Var4;
  HWND__ *local_res20;
  
  local_res20 = param_3;
  BVar1 = IsWindowVisible((HWND)this->field_0x8);
  if (BVar1 != 0) {
    BVar1 = IsWindowEnabled((HWND)this->field_0x1c8);
    if ((BVar1 != 0) && (*(int *)&this->field_0x600 != 0)) {
      iVar2 = *(int *)&this->field_0x600 + -1;
      *(int *)&this->field_0x600 = iVar2;
      if (iVar2 == 0) {
        EnableWindow((HWND)this->field_0x1c8,0);
      }
      EnableWindow((HWND)this->field_0x3e8,1);
      pCVar3 = GetPageLabel((CSimpleStringT<unsigned_short,0> *)&local_res20,
                            *(int *)&this->field_0x600,
                            (ulonglong)*(uint *)((longlong)&this->field_0x600 + 4));
      SetWindowTextW((HWND)this->field_0xf8,*(LPCWSTR *)pCVar3);
      Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res20);
      _Var4 = SetPageCommand(this);
      return _Var4;
    }
  }
  return 0;
}

// ==========================================================================
// PagePane::SetCallback
// Address: 180076de0   Size: 20 bytes
// Mangled: ?SetCallback@PagePane@@UEAAJPEAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __cdecl PagePane::SetCallback(struct IModularWindow * __ptr64) __ptr64 */

long __thiscall PagePane::SetCallback(PagePane *this,IModularWindow *param_1)

{
  ATL::CComPtr<IModularWindow>::operator=((CComPtr<IModularWindow> *)&this->field_0x40,param_1);
  return 0;
}

// ==========================================================================
// PagePane::SetPageCommand
// Address: 180076dfc   Size: 93 bytes
// Mangled: ?SetPageCommand@PagePane@@AEAA_JXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PagePane::SetPageCommand(void) __ptr64 */

__int64 __thiscall PagePane::SetPageCommand(PagePane *this)

{
  int iVar1;
  _union_2707 local_28;
  
  local_28._8_4_ = *(undefined4 *)&this->field_0x600;
  local_28.n2.vt = 0x13;
  iVar1 = (**(code **)(*(longlong *)this->field_0xd8 + 0x60))
                    ((longlong *)this->field_0xd8,0xf,&local_28);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  VariantClear((VARIANTARG *)&local_28.n2);
  return 0;
}

