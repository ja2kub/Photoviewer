// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PagePane
#include "../types.h"

// ==========================================================================
// PagePane::DeferSetRect
// Address: 10041040   Size: 29 bytes
// Mangled: ?DeferSetRect@PagePane@@UAGJPBUtagRECT@@_NPAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall PagePane::DeferSetRect(struct tagRECT const *,bool,void * *) */

long PagePane::DeferSetRect(tagRECT *param_1,bool param_2,void **param_3)

{
  long lVar1;
  void **unaff_EBP;
  bool in_stack_00000010;
  
  lVar1 = ModularWindow::
          BaseChildImpl<ModularWindow::CommandBar,ATL::CWindowImpl<ModularWindow::CommandBar,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
          ::BaseDeferSetRect((tagRECT *)param_3,in_stack_00000010,unaff_EBP);
  return lVar1;
}

// ==========================================================================
// PagePane::Create
// Address: 10055780   Size: 23 bytes
// Mangled: ?Create@PagePane@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall PagePane::Create(struct HWND__ *) */

long PagePane::Create(PagePane *this,HWND__ *param_2)

{
  long lVar1;
  HWND__ *unaff_EBP;
  
  lVar1 = ModularWindow::
          BaseChildImpl<PagePane,ATL::CWindowImpl<PagePane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
          ::BaseCreate(unaff_EBP);
  return lVar1;
}

// ==========================================================================
// PagePane::ProcessWindowMessage
// Address: 100557a0   Size: 42 bytes
// Mangled: ?ProcessWindowMessage@PagePane@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PagePane::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
PagePane::ProcessWindowMessage
          (PagePane *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)((int)&this->field_0x68 + 4);
  iVar2 = _ProcessWindowMessage(this,(HWND__ *)this,param_2,param_3,param_4,param_5,param_6);
  *(undefined4 *)((int)&this->field_0x68 + 4) = uVar1;
  return iVar2;
}

// ==========================================================================
// PagePane::_ProcessWindowMessage
// Address: 100557d0   Size: 201 bytes
// Mangled: ?_ProcessWindowMessage@PagePane@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: int __thiscall PagePane::_ProcessWindowMessage(struct HWND__ *,unsigned int,unsigned
   int,long,long &,unsigned long) */

int __thiscall
PagePane::_ProcessWindowMessage
          (PagePane *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  int iVar1;
  long lVar2;
  uint uVar3;
  HWND__ *pHVar4;
  PagePane *pPVar5;
  
  if (param_6 != 0) {
    return 0;
  }
  uVar3 = param_3;
  lVar2 = param_4;
  pHVar4 = (HWND__ *)param_5;
  pPVar5 = this;
  iVar1 = UIBase::BufferedPainterHelper<PagePane>::ProcessWindowMessage
                    ((BufferedPainterHelper<PagePane> *)(this->pad_0x58 + 4),(HWND__ *)this,param_2,
                     param_3,param_4,param_5,(ulong)this);
  if (iVar1 != 0) {
    return 1;
  }
  if (param_2 == 1) {
    *(undefined4 *)((int)&this->field_0x68 + 4) = 1;
    lVar2 = OnCreate(this,(tagCREATESTRUCTW *)0x1);
    *param_5 = lVar2;
    if (*(int *)((int)&this->field_0x68 + 4) != 0) {
      return 1;
    }
  }
  else {
    if (param_2 == 5) {
      *(undefined4 *)((int)&this->field_0x68 + 4) = 1;
      OnSize(this,(int)(short)param_4,(int)(short)param_4,(int)(short)((uint)param_4 >> 0x10));
      *param_5 = 0;
      return (uint)(*(int *)((int)&this->field_0x68 + 4) != 0);
    }
    if (param_2 == 0x111) {
      if ((short)param_3 == -0x4097) {
        lVar2 = OnNavigatePrevious(this,(ushort)uVar3,(ushort)lVar2,pHVar4,(int *)pPVar5);
      }
      else {
        if ((short)param_3 != -0x4098) {
          return 0;
        }
        lVar2 = OnNavigateNext(this,(ushort)uVar3,(ushort)lVar2,pHVar4,(int *)pPVar5);
      }
      *param_5 = lVar2;
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// PagePane::Create`adjustor{40}'
// Address: 10057cb0   Size: 10 bytes
// Mangled: ?Create@PagePane@@WCI@AGJPAUHWND__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall PagePane::Create`adjustor{40}' (struct HWND__ *) */

long PagePane::Create_adjustor_40__(HWND__ *param_1)

{
  long lVar1;
  HWND__ *in_stack_00000008;
  
  lVar1 = Create((PagePane *)(param_1 + -10),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// PagePane::GetMinimumSize`adjustor{40}'
// Address: 10057cf0   Size: 10 bytes
// Mangled: ?GetMinimumSize@PagePane@@WCI@AGJPAUtagSIZE@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall PagePane::GetMinimumSize`adjustor{40}' (struct tagSIZE *)
    */

long PagePane::GetMinimumSize_adjustor_40__(tagSIZE *param_1)

{
  long lVar1;
  tagSIZE *in_stack_00000008;
  
  lVar1 = GetMinimumSize((PagePane *)(param_1 + -0x28),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// PagePane::PagePane
// Address: 10067b82   Size: 217 bytes
// Mangled: ??0PagePane@@QAE@XZ
// ==========================================================================
/* public: __thiscall PagePane::PagePane(void) */

PagePane * __thiscall PagePane::PagePane(PagePane *this)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 1;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  GdiplusStartup((undefined1 *)((int)&this->field_0x50 + 4),&local_14,0);
  *(code **)&this->field_0x20 = DefWindowProcW_exref;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)(this->pad_0x0 + 0x14) = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  puVar2 = (undefined4 *)&this->field_0x30;
  for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  *(undefined1 *)&this->field_0x48 = 0;
  *(undefined ***)this->pad_0x0 =
       &ModularWindow::
        BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
        ::
        _vftable__for__ATL__CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  *(undefined ***)((int)&this->field_0x20 + 4) = &IDisplayControlEventSink::_vftable_;
  *(undefined ***)&this->field_0x28 =
       &ModularWindow::
        BaseChildImpl<PhotoMediaHandlerCanvas,ATL::CWindowImpl<PhotoMediaHandlerCanvas,ATL::CWindow,ATL::CWinTraits<1107296256,0>_>_>
        ::_vftable__for__IModularWindowHwnd__;
  *(undefined ***)((int)&this->field_0x48 + 4) = &IModularWindowChild::_vftable_;
  *(undefined ***)&this->field_0x50 = &IDisplayControlEventSink::_vftable_;
  *(undefined4 *)&this->field_0x60 = 0;
  *(undefined2 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined1 *)&this->field_0x68 = 0;
  *(undefined4 *)&this->field_0x70 = 0;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  UIControls::StaticTextEx::StaticTextEx((StaticTextEx *)&this->field_0x80,0);
  *(undefined4 *)(this->pad_0xe8 + 4) = 0;
  *(undefined ***)&this->field_0x80 =
       &UIControls::StaticTextExTransparentBack<PaneStaticText>::_vftable_;
  UIControls::BitMapOnlyButtonTransparentBack::BitMapOnlyButtonTransparentBack
            ((BitMapOnlyButtonTransparentBack *)&this->field_0xf0);
  UIControls::BitMapOnlyButtonTransparentBack::BitMapOnlyButtonTransparentBack
            ((BitMapOnlyButtonTransparentBack *)&this->field_0x260);
  *(undefined4 *)&this->field_0x78 = 500;
  *(undefined4 *)&this->field_0x3d0 = 0;
  *(undefined4 *)((int)&this->field_0x3d0 + 4) = 0;
  *(undefined1 *)&this->field_0x3d8 = 0;
  *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
  return this;
}

// ==========================================================================
// PagePane::~PagePane
// Address: 10067c61   Size: 64 bytes
// Mangled: ??1PagePane@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PagePane::~PagePane(void) */

void __thiscall PagePane::~PagePane(PagePane *this)

{
  UIControls::ButtonEx::~ButtonEx((ButtonEx *)&this->field_0x260);
  UIControls::ButtonEx::~ButtonEx((ButtonEx *)&this->field_0xf0);
  UIControls::StaticTextEx::~StaticTextEx((StaticTextEx *)&this->field_0x80);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x70);
  ModularWindow::
  BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
  ::
  ~BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
            ((BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
              *)this);
  GdiplusShutdown(*(undefined4 *)((int)&this->field_0x50 + 4));
  return;
}

// ==========================================================================
// PagePane::GetMinimumSize
// Address: 10067cb0   Size: 39 bytes
// Mangled: ?GetMinimumSize@PagePane@@UAGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall PagePane::GetMinimumSize(struct tagSIZE *) */

long PagePane::GetMinimumSize(PagePane *this,tagSIZE *param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  if (param_2 == (tagSIZE *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    uVar1 = *(undefined4 *)((int)&this->field_0x50 + 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)this->pad_0x58;
    lVar2 = 0;
    *(undefined4 *)param_2 = uVar1;
  }
  return lVar2;
}

// ==========================================================================
// PagePane::GetPreferredSize
// Address: 10067ce0   Size: 39 bytes
// Mangled: ?GetPreferredSize@PagePane@@UAGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall PagePane::GetPreferredSize(struct tagSIZE *) */

long PagePane::GetPreferredSize(PagePane *this,tagSIZE *param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  if (param_2 == (tagSIZE *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    uVar1 = *(undefined4 *)((int)&this->field_0x28 + 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)&this->field_0x30;
    lVar2 = 0;
    *(undefined4 *)param_2 = uVar1;
  }
  return lVar2;
}

// ==========================================================================
// PagePane::PreTranslateMessage
// Address: 10067d10   Size: 57 bytes
// Mangled: ?PreTranslateMessage@PagePane@@UAG_NPAUtagMSG@@@Z
// ==========================================================================
/* public: virtual bool __stdcall PagePane::PreTranslateMessage(struct tagMSG *) */

bool PagePane::PreTranslateMessage(PagePane *this,tagMSG *param_2)

{
  BOOL BVar1;
  int iVar2;
  bool bVar3;
  
  BVar1 = IsWindow(*(HWND *)(this[-1].pad_0x268 + 0x130));
  if ((BVar1 == 0) || (*(int *)&this->field_0x28 == 0)) {
    bVar3 = false;
  }
  else {
    iVar2 = TranslateAcceleratorW
                      (*(HWND *)(this[-1].pad_0x268 + 0x130),*(HACCEL *)&this->field_0x28,param_2);
    bVar3 = iVar2 != 0;
  }
  return bVar3;
}

// ==========================================================================
// PagePane::SetCallback
// Address: 10067d50   Size: 29 bytes
// Mangled: ?SetCallback@PagePane@@UAGJPAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __stdcall PagePane::SetCallback(struct IModularWindow *) */

long PagePane::SetCallback(PagePane *this,IModularWindow *param_2)

{
  IUnknown **unaff_EBP;
  IUnknown *unaff_retaddr;
  
  if (*(IModularWindow **)&this->field_0x20 != param_2) {
    ATL::AtlComPtrAssign(unaff_EBP,unaff_retaddr);
  }
  return 0;
}

// ==========================================================================
// PagePane::EnableCommand
// Address: 10067dc0   Size: 403 bytes
// Mangled: ?EnableCommand@PagePane@@UAGJW4ModularWindowCommand@@_NPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall PagePane::EnableCommand(enum ModularWindowCommand,bool,struct
   tagVARIANT *) */

long PagePane::EnableCommand(ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  uint *puVar1;
  long lVar2;
  String *pSVar3;
  code *pcVar4;
  undefined3 in_stack_00000009;
  short *in_stack_00000010;
  undefined4 uVar5;
  int iVar6;
  HDWP *ppvVar7;
  uint uStack_38;
  int local_1c;
  HDWP local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100819a0;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  if (*(int *)(param_1 + 0x20) == 0) {
    lVar2 = -0x7ffbfff9;
  }
  else {
    local_8 = 0;
    if (_param_2 != 0xe) {
      return 0x40301;
    }
    ExceptionList = &local_10;
    puVar1 = &uStack_38;
    if (*(char *)(param_1 + 0x388) == '\0') {
      CreateControls((PagePane *)(param_1 - 0x50));
      puVar1 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar1;
    local_18 = BeginDeferWindowPos(1);
    local_8 = CONCAT31(local_8._1_3_,1);
    if ((char)param_3 == '\0') {
      *(undefined4 *)(param_1 + 0x380) = 0;
      EnableWindow(*(HWND *)(param_1 + 0x34),0);
      EnableWindow(*(HWND *)(param_1 + 0xa4),0);
      EnableWindow(*(HWND *)(param_1 + 0x214),0);
      *(undefined4 *)(param_1 + 0x28) = 500;
      iVar6 = *(int *)(param_1 - 0x2c);
      *(undefined4 *)(param_1 + 0x2c) = 0;
      pcVar4 = *(code **)(iVar6 + 0x18);
      uVar5 = 0;
    }
    else {
      if (in_stack_00000010 == (short *)0x0) {
        iVar6 = -0x7fffbffd;
        goto LAB_10067e4a;
      }
      if (*in_stack_00000010 != 0x13) {
        iVar6 = -0x7ff8ffa9;
        goto LAB_10067e4a;
      }
      *(undefined4 *)(param_1 + 900) = *(undefined4 *)(in_stack_00000010 + 4);
      *(undefined4 *)(param_1 + 0x380) = 0;
      EnableWindow(*(HWND *)(param_1 + 0x34),1);
      pSVar3 = GetPageLabel((String *)&local_1c,*(int *)(param_1 + 0x380),
                            *(undefined4 *)(param_1 + 900));
      SetWindowTextW(*(HWND *)(param_1 + 0x34),*(LPCWSTR *)pSVar3);
      ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
      EnableWindow(*(HWND *)(param_1 + 0xa4),0);
      EnableWindow(*(HWND *)(param_1 + 0x214),1);
      *(undefined4 *)(param_1 + 0x28) = 500;
      iVar6 = *(int *)(param_1 - 0x2c);
      *(undefined4 *)(param_1 + 0x2c) = 0x21;
      pcVar4 = *(code **)(iVar6 + 0x18);
      uVar5 = 1;
    }
    ppvVar7 = &local_18;
    iVar6 = param_1 - 0x2c;
    __empty_global_delete();
    iVar6 = (*pcVar4)(iVar6,uVar5,ppvVar7);
    if (iVar6 < 0) {
LAB_10067e4a:
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar6);
    }
    if (local_18 != (HDWP)0x0) {
      EndDeferWindowPos(local_18);
    }
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// PagePane::NotifyCommandActivated
// Address: 10067f80   Size: 6 bytes
// Mangled: ?NotifyCommandActivated@PagePane@@UAGJW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: virtual long __stdcall PagePane::NotifyCommandActivated(enum ModularWindowCommand) */

long PagePane::NotifyCommandActivated(PagePane *this,ModularWindowCommand param_2)

{
  return 1;
}

// ==========================================================================
// PagePane::GetCommandData
// Address: 10067f90   Size: 144 bytes
// Mangled: ?GetCommandData@PagePane@@UAGJW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall PagePane::GetCommandData(enum ModularWindowCommand,struct
   tagVARIANT *) */

long PagePane::GetCommandData(PagePane *this,ModularWindowCommand param_2,tagVARIANT *param_3)

{
  long lVar1;
  _union_2683 local_20;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  if (param_3 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if (param_2 == 0xe) {
      local_20._8_4_ = *(undefined4 *)(this->pad_0x268 + 0x11c);
    }
    else {
      if (param_2 != 0xf) {
        return 0x40301;
      }
      local_20._8_4_ = *(undefined4 *)(this->pad_0x268 + 0x118);
    }
    local_20.n2.vt = 0x13;
    ExceptionList = &local_10;
    lVar1 = ATL::CComVariant::Detach((CComVariant *)&local_20.n2,param_3);
    VariantClear((VARIANTARG *)&local_20.n2);
  }
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// PagePane::PaintClient
// Address: 1006802b   Size: 285 bytes
// Mangled: ?PaintClient@PagePane@@QAEXPAVGraphics@Gdiplus@@ABUtagRECT@@1@Z
// ==========================================================================
/* public: void __thiscall PagePane::PaintClient(class Gdiplus::Graphics *,struct tagRECT const
   &,struct tagRECT const &) */

void __thiscall
PagePane::PaintClient(PagePane *this,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

{
  ulong uVar1;
  int iVar2;
  uchar unaff_SI;
  HWND__ *unaff_EDI;
  undefined1 local_24 [12];
  PagePane *local_18;
  LONG *local_14;
  LONG *local_10;
  int local_c;
  char local_5;
  
  local_18 = this;
  local_5 = UIBase::IsHighContrastOn();
  if ((bool)local_5) {
    local_18 = (PagePane *)GdipUtil::GetSysGdiplusColor((int)unaff_EDI,unaff_SI);
  }
  else {
    local_18 = (PagePane *)GetBackgroundColor(unaff_EDI);
  }
  Gdiplus::SolidBrush::SolidBrush((SolidBrush *)local_24,(Color *)&local_18);
  local_14 = &param_2->right;
  local_c = *local_14 - param_2->left;
  local_18 = (PagePane *)(param_2->bottom - param_2->top);
  Gdiplus::Graphics::FillRectangle
            (param_1,(Brush *)local_24,param_2->left,param_2->top,local_c,(int)local_18);
  uVar1 = GdipUtil::GetSysGdiplusColor((int)unaff_EDI,unaff_SI);
  GdipSetSolidFillColor(local_24._4_4_,uVar1);
  iVar2 = GdipFillRectangleI(*(undefined4 *)param_1,local_24._4_4_,param_2->left,param_2->top,
                             local_c,1);
  if (iVar2 != 0) {
    *(int *)(param_1 + 4) = iVar2;
  }
  local_10 = &param_2->right;
  if (local_5 == '\0') {
    iVar2 = GdipFillRectangleI(*(undefined4 *)param_1,local_24._4_4_,param_2->left,
                               param_2->bottom + -1,local_c,1);
    if (iVar2 != 0) {
      *(int *)(param_1 + 4) = iVar2;
      local_14 = local_10;
    }
    iVar2 = GdipFillRectangleI(*(undefined4 *)param_1,local_24._4_4_,param_2->left,param_2->top,1,
                               local_18);
    if (iVar2 != 0) {
      *(int *)(param_1 + 4) = iVar2;
    }
    iVar2 = GdipFillRectangleI(*(undefined4 *)param_1,local_24._4_4_,param_2->left,*local_14 + -1,1,
                               local_18);
    if (iVar2 != 0) {
      *(int *)(param_1 + 4) = iVar2;
    }
  }
  GdipDeleteBrush(local_24._4_4_);
  return;
}

// ==========================================================================
// PagePane::OnCreate
// Address: 1006814e   Size: 99 bytes
// Mangled: ?OnCreate@PagePane@@AAEJPAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* private: long __thiscall PagePane::OnCreate(struct tagCREATESTRUCTW *) */

long __thiscall PagePane::OnCreate(PagePane *this,tagCREATESTRUCTW *param_1)

{
  HACCEL pHVar1;
  long lVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100819c3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  CreateControls(this);
  pHVar1 = LoadAcceleratorsW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,(LPCWSTR)&DAT_0000232e);
  *(HACCEL *)((int)&this->field_0x70 + 4) = pHVar1;
  if (pHVar1 == (HACCEL)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  *(undefined4 *)((int)&this->field_0x68 + 4) = 0;
  lVar2 = FUN_100681c3();
  return lVar2;
}

// ==========================================================================
// PagePane::CreateControls
// Address: 100681e0   Size: 346 bytes
// Mangled: ?CreateControls@PagePane@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: void __thiscall PagePane::CreateControls(void) */

void __thiscall PagePane::CreateControls(PagePane *this)

{
  BOOL BVar1;
  ulong uVar2;
  String *pSVar3;
  StringAlignment extraout_ECX;
  HWND__ *extraout_ECX_00;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int in_stack_ffffffa4;
  int in_stack_ffffffa8;
  int local_3c;
  tagRECT local_38;
  int local_28;
  int iStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0x100681ec;
  if (*(char *)&this->field_0x3d8 != '\0') {
    __EH_epilog3_catch_GS();
    return;
  }
  local_38.left = 0;
  local_38.top = 0;
  local_38.right = 0;
  local_38.bottom = 0;
  BVar1 = GetClientRect(*(HWND *)(this->pad_0x0 + 4),&local_38);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  CreateButton(this,(BitMapOnlyButtonTransparentBack *)&this->field_0xf0,0x232b,0x232a,0x2331,0x2332
               ,0xbf69);
  uVar6 = 0x232f;
  uVar5 = 9000;
  uVar4 = 0x2329;
  CreateButton(this,(BitMapOnlyButtonTransparentBack *)&this->field_0x260,0x2329,9000,0x232f,0x2330,
               49000);
  local_8 = 0;
  local_28 = 0;
  iStack_24 = 0;
  uStack_20 = 1;
  uStack_1c = 1;
  ATL::CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_>::Create
            ((CWindowImpl<UIControls::StaticTextEx,ATL::CWindow,ATL::CWinTraits<1409286144,0>_> *)
             &this->field_0x80,*(undefined4 *)(this->pad_0x0 + 4),&local_28,uVar4,uVar5,uVar6,0,
             *(undefined4 *)(this->pad_0x0 + 4));
  UIControls::StaticTextEx::SetAlignment((StaticTextEx *)&this->field_0x80,extraout_ECX);
  uVar2 = GetTextColor(extraout_ECX_00,in_stack_ffffffa4,in_stack_ffffffa8);
  if ((this->pad_0x88[0x44] != '\0') || (uVar2 != *(ulong *)(this->pad_0x88 + 0x4c))) {
    *(ulong *)(this->pad_0x88 + 0x4c) = uVar2;
    this->pad_0x88[0x44] = 0;
    InvalidateRect(*(HWND *)((int)&this->field_0x80 + 4),(RECT *)0x0,0);
  }
  pSVar3 = GetPageLabel((String *)&local_3c,0x7ffffffe,0x7fffffff);
  SetWindowTextW(*(HWND *)((int)&this->field_0x80 + 4),*(LPCWSTR *)pSVar3);
  ATL::CStringData::Release((CStringData *)(local_3c + -0x10));
  *(undefined4 *)(this->pad_0x88 + 0x54) = 0xffffffff;
  *(undefined4 *)&this->field_0xe0 = 0xffffffff;
  UIControls::StaticTextEx::EnsureSizeCalced((StaticTextEx *)&this->field_0x80);
  MoveWindow(*(HWND *)((int)&this->field_0x80 + 4),local_28,iStack_24,
             *(int *)(this->pad_0x88 + 0x54),*(int *)&this->field_0xe0,0);
  FUN_1006834c();
  return;
}

// ==========================================================================
// PagePane::OnSize
// Address: 1006836f   Size: 72 bytes
// Mangled: ?OnSize@PagePane@@AAEXIVCSize@@@Z
// ==========================================================================
/* private: void __thiscall PagePane::OnSize(unsigned int,class CSize) */

void __thiscall PagePane::OnSize(PagePane *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081a13;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  LayoutControls(this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PagePane::LayoutControls
// Address: 100683d1   Size: 327 bytes
// Mangled: ?LayoutControls@PagePane@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall PagePane::LayoutControls(void) */

void __thiscall PagePane::LayoutControls(PagePane *this)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  int iVar4;
  BOOL BVar5;
  int iVar6;
  int iVar7;
  HDWP local_3c;
  tagRECT local_38;
  tagRECT local_28 [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0x100683dd;
  if (*(int *)&this->field_0x70 != 0) {
    local_28[0].left = 0;
    local_28[0].top = 0;
    local_28[0].right = 0;
    local_28[0].bottom = 0;
    GetClientRect(*(HWND *)(this->pad_0x0 + 4),local_28);
    iVar4 = (local_28[0].right + local_28[0].left) / 2;
    iVar6 = local_28[0].bottom + local_28[0].top;
    local_3c = BeginDeferWindowPos(2);
    LVar3 = local_28[0].bottom;
    LVar2 = local_28[0].right;
    LVar1 = local_28[0].top;
    local_8 = 0;
    BVar5 = GetClientRect(*(HWND *)((int)&this->field_0x80 + 4),&local_38);
    if (BVar5 == 0) {
      Base::ThrowLastError();
    }
    iVar7 = iVar4 + -0x2b + (local_38.left - local_38.right);
    iVar6 = LVar1 + (iVar6 / 2 - (local_38.bottom - local_38.top) / 2);
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_3c,*(HWND__ **)((int)&this->field_0x80 + 4),(HWND__ *)0x0,
               iVar7,iVar6,LVar2 - iVar7,LVar3 - iVar6,0x15);
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_3c,*(HWND__ **)((int)&this->field_0xf0 + 4),(HWND__ *)0x0,
               iVar4 + -0x1b,local_28[0].top + 4,local_28[0].right - (iVar4 + -0x1b),
               local_28[0].bottom - (local_28[0].top + 4),0x15);
    UIBase::DeferWindowPos::DeferWndPos
              ((DeferWindowPos *)&local_3c,*(HWND__ **)((int)&this->field_0x260 + 4),(HWND__ *)0x0,
               iVar4,local_28[0].top + 4,local_28[0].right - iVar4,
               local_28[0].bottom - (local_28[0].top + 4),0x15);
    if (local_3c != (HDWP)0x0) {
      EndDeferWindowPos(local_3c);
    }
  }
  return;
}

// ==========================================================================
// PagePane::SetPageCommand
// Address: 1006851e   Size: 133 bytes
// Mangled: ?SetPageCommand@PagePane@@AAEJXZ
// ==========================================================================
/* private: long __thiscall PagePane::SetPageCommand(void) */

long __thiscall PagePane::SetPageCommand(PagePane *this)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  _union_2683 *p_Var5;
  uint uStack_44;
  _union_2683 local_34 [2];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10081a7d;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (uint)(local_34 + 3);
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_34[0]._8_4_ = *(undefined4 *)&this->field_0x3d0;
  local_34[0].n2.vt = 0x13;
  local_8 = 1;
  piVar3 = *(int **)&this->field_0x70;
  pcVar1 = *(code **)(*piVar3 + 0x30);
  p_Var5 = local_34;
  uVar4 = 0xf;
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar3,uVar4,p_Var5);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  VariantClear((VARIANTARG *)&local_34[0].n2);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PagePane::OnNavigatePrevious
// Address: 100685b8   Size: 190 bytes
// Mangled: ?OnNavigatePrevious@PagePane@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall PagePane::OnNavigatePrevious(unsigned short,unsigned short,struct HWND__
   *,int &) */

long __thiscall
PagePane::OnNavigatePrevious
          (PagePane *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  BOOL BVar1;
  int iVar2;
  String *pSVar3;
  long lVar4;
  PagePane *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = this;
  BVar1 = IsWindowVisible(*(HWND *)(this->pad_0x0 + 4));
  if (((BVar1 == 0) || (BVar1 = IsWindowEnabled(*(HWND *)((int)&this->field_0xf0 + 4)), BVar1 == 0))
     || (*(int *)&this->field_0x3d0 == 0)) {
    ExceptionList = local_10;
    return 0;
  }
  iVar2 = *(int *)&this->field_0x3d0 + -1;
  *(int *)&this->field_0x3d0 = iVar2;
  if (iVar2 == 0) {
    EnableWindow(*(HWND *)((int)&this->field_0xf0 + 4),0);
  }
  EnableWindow(*(HWND *)((int)&this->field_0x260 + 4),1);
  pSVar3 = GetPageLabel((String *)&local_14,*(int *)&this->field_0x3d0,
                        *(undefined4 *)((int)&this->field_0x3d0 + 4));
  SetWindowTextW(*(HWND *)((int)&this->field_0x80 + 4),*(LPCWSTR *)pSVar3);
  ATL::CStringData::Release((CStringData *)&local_14[-1].field_0x3d0);
  lVar4 = SetPageCommand(this);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// PagePane::OnNavigateNext
// Address: 10068681   Size: 197 bytes
// Mangled: ?OnNavigateNext@PagePane@@AAEJGGPAUHWND__@@AAH@Z
// ==========================================================================
/* private: long __thiscall PagePane::OnNavigateNext(unsigned short,unsigned short,struct HWND__
   *,int &) */

long __thiscall
PagePane::OnNavigateNext(PagePane *this,ushort param_1,ushort param_2,HWND__ *param_3,int *param_4)

{
  BOOL BVar1;
  uint uVar2;
  String *pSVar3;
  long lVar4;
  uint uVar5;
  PagePane *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = this;
  BVar1 = IsWindowVisible(*(HWND *)(this->pad_0x0 + 4));
  if ((BVar1 != 0) && (BVar1 = IsWindowEnabled(*(HWND *)((int)&this->field_0x260 + 4)), BVar1 != 0))
  {
    uVar5 = *(int *)((int)&this->field_0x3d0 + 4) - 1;
    if (*(uint *)&this->field_0x3d0 < uVar5) {
      uVar2 = *(uint *)&this->field_0x3d0 + 1;
      *(uint *)&this->field_0x3d0 = uVar2;
      if (uVar2 == uVar5) {
        EnableWindow(*(HWND *)((int)&this->field_0x260 + 4),0);
      }
      EnableWindow(*(HWND *)((int)&this->field_0xf0 + 4),1);
      pSVar3 = GetPageLabel((String *)&local_14,*(int *)&this->field_0x3d0,
                            *(undefined4 *)((int)&this->field_0x3d0 + 4));
      SetWindowTextW(*(HWND *)((int)&this->field_0x80 + 4),*(LPCWSTR *)pSVar3);
      ATL::CStringData::Release((CStringData *)&local_14[-1].field_0x3d0);
      lVar4 = SetPageCommand(this);
      ExceptionList = local_10;
      return lVar4;
    }
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// PagePane::CreateButton
// Address: 10068751   Size: 271 bytes
// Mangled: ?CreateButton@PagePane@@AAEXPAVBitMapOnlyButtonTransparentBack@UIControls@@IIIII@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall PagePane::CreateButton(class UIControls::BitMapOnlyButtonTransparentBack
   *,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) */

void __thiscall
PagePane::CreateButton
          (PagePane *this,BitMapOnlyButtonTransparentBack *param_1,uint param_2,uint param_3,
          uint param_4,uint param_5,uint param_6)

{
  int iVar1;
  BOOL BVar2;
  EHoverStyle extraout_ECX;
  EImageMirroring extraout_ECX_00;
  undefined1 auStack_5a [14];
  GdiException local_4c [16];
  undefined4 local_3c;
  undefined4 local_38;
  int local_34 [2];
  ushort *local_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0x1006875d;
  Base::String::String((String *)&local_2c);
  local_8 = 0;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_2c,param_2);
  local_8 = 0xffffffff;
  UIControls::ButtonEx::SetToolTip((ButtonEx *)param_1,local_2c);
  ATL::CStringData::Release((CStringData *)(local_2c + -8));
  UIControls::ButtonEx::SetImage((ButtonEx *)param_1,param_3,param_4,param_5,0,0);
  local_28 = 0;
  uStack_24 = 0;
  uStack_20 = 1;
  uStack_1c = 1;
  ATL::CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>::Create
            ((CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_> *)
             param_1,*(undefined4 *)(this->pad_0x0 + 4),&local_28,auStack_5a + -10,0,
             auStack_5a + -10);
  UIControls::ButtonEx::ChangeHoverStyle((ButtonEx *)param_1,extraout_ECX);
  UIControls::ButtonEx::ChangeImageMirroring((ButtonEx *)param_1,extraout_ECX_00);
  local_2c = (ushort *)0x0;
  iVar1 = GdipCreateFromHWND();
  local_3c = local_2c;
  local_8 = 1;
  local_38 = 0;
  if (iVar1 != 0) {
    Base::GdiException::GdiException(local_4c,iVar1);
                    /* WARNING: Subroutine does not return */
    __CxxThrowException_8(local_4c,(ThrowInfo *)&__TI2_AVGdiException_Base__);
  }
  local_34[0] = 0;
  local_34[1] = 0;
  UIControls::ButtonEx::Measure((ButtonEx *)param_1,(Graphics *)&local_3c,(tagSIZE *)local_34);
  BVar2 = SetWindowPos(*(HWND *)(param_1->pad_0x0 + 4),(HWND)0x0,0,0,local_34[0],local_34[1],0x16);
  if (BVar2 == 0) {
    Base::ThrowLastError();
  }
  GdipDeleteGraphics();
  return;
}

