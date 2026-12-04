// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NavigationPane
#include "../types.h"

// ==========================================================================
// NavigationPane::GetWindowHandle
// Address: 10041070   Size: 33 bytes
// Mangled: ?GetWindowHandle@NavigationPane@@UAGJPAPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationPane::GetWindowHandle(struct HWND__ * *) */

long NavigationPane::GetWindowHandle(NavigationPane *this,HWND__ **param_2)

{
  long lVar1;
  
  if (param_2 == (HWND__ **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(HWND__ **)((int)&this[-1].field_0x58 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// NavigationPane::DeferSetRect`adjustor{40}'
// Address: 100421b0   Size: 10 bytes
// Mangled: ?DeferSetRect@NavigationPane@@WCI@AGJPBUtagRECT@@_NPAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall NavigationPane::DeferSetRect`adjustor{40}' (struct tagRECT
   const *,bool,void * *) */

long NavigationPane::DeferSetRect_adjustor_40__(tagRECT *param_1,bool param_2,void **param_3)

{
  long lVar1;
  
  lVar1 = PagePane::DeferSetRect((tagRECT *)&param_1[-3].right,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// NavigationPane::Create
// Address: 10055500   Size: 23 bytes
// Mangled: ?Create@NavigationPane@@UAGJPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationPane::Create(struct HWND__ *) */

long NavigationPane::Create(NavigationPane *this,HWND__ *param_2)

{
  long lVar1;
  HWND__ *unaff_EBP;
  
  lVar1 = ModularWindow::
          BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
          ::BaseCreate(unaff_EBP);
  return lVar1;
}

// ==========================================================================
// NavigationPane::ProcessWindowMessage
// Address: 10055520   Size: 42 bytes
// Mangled: ?ProcessWindowMessage@NavigationPane@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall NavigationPane::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
NavigationPane::ProcessWindowMessage
          (NavigationPane *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5
          ,ulong param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)((int)&this->field_0x50 + 4);
  iVar2 = _ProcessWindowMessage(this,(HWND__ *)this,param_2,param_3,param_4,param_5,param_6);
  *(undefined4 *)((int)&this->field_0x50 + 4) = uVar1;
  return iVar2;
}

// ==========================================================================
// NavigationPane::_ProcessWindowMessage
// Address: 10055550   Size: 542 bytes
// Mangled: ?_ProcessWindowMessage@NavigationPane@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: int __thiscall NavigationPane::_ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
NavigationPane::_ProcessWindowMessage
          (NavigationPane *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5
          ,ulong param_6)

{
  code *pcVar1;
  long *plVar2;
  bool bVar3;
  long lVar4;
  HDC pHVar5;
  BOOL BVar6;
  int iVar7;
  NavigationPane *extraout_ECX;
  NavigationPane *extraout_ECX_00;
  NavigationPane *extraout_ECX_01;
  NavigationPane *extraout_ECX_02;
  NavigationPane *pNVar8;
  int *piVar9;
  long *local_64;
  tagRECT local_60;
  tagPAINTSTRUCT local_50;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_64;
  local_64 = param_5;
  if (param_6 != 0) goto LAB_1005575a;
  if (param_2 == 1) {
    *(undefined4 *)((int)&this->field_0x50 + 4) = 1;
    lVar4 = OnCreate(this,(tagCREATESTRUCTW *)this);
    *param_5 = lVar4;
    pNVar8 = extraout_ECX;
LAB_100556b3:
    plVar2 = *(long **)((int)&this->field_0x50 + 4);
LAB_100556df:
    if (plVar2 != (long *)0x0) goto LAB_1005575a;
  }
  else {
    if (param_2 == 5) {
      *(undefined4 *)((int)&this->field_0x50 + 4) = 1;
      OnSize(this,(int)(short)param_4,(int)(short)param_4,(int)(short)((uint)param_4 >> 0x10));
      pNVar8 = extraout_ECX_00;
LAB_100556b0:
      *param_5 = 0;
      goto LAB_100556b3;
    }
    if (param_2 == 0xf) {
      pHVar5 = BeginPaint(*(HWND *)(this->pad_0x0 + 4),&local_50);
      if (pHVar5 != (HDC)0x0) {
        PaintClient(this,pHVar5,&local_50.rcPaint,true);
        EndPaint(*(HWND *)(this->pad_0x0 + 4),&local_50);
      }
      goto LAB_10055750;
    }
    if (param_2 == 0x8078) {
      if ((param_3 == 0) || (param_4 == 0)) {
        lVar4 = 0;
      }
      else {
        PaintClient(this,(Graphics *)param_3,(tagRECT *)param_4);
        lVar4 = 1;
      }
      *param_5 = lVar4;
      goto LAB_1005575a;
    }
    if (param_2 == 0x318) {
      if ((((param_3 != 0) && ((param_4 & 4U) != 0)) &&
          (((param_4 & 1U) == 0 ||
           (BVar6 = IsWindowVisible(*(HWND *)(this->pad_0x0 + 4)), BVar6 != 0)))) &&
         (BVar6 = GetClientRect(*(HWND *)(this->pad_0x0 + 4),&local_60), BVar6 != 0)) {
        PaintClient(this,(HDC__ *)param_3,&local_60,false);
      }
      goto LAB_10055750;
    }
    if (param_2 == 0x14) {
      *param_5 = 1;
      goto LAB_1005575a;
    }
    if (param_2 == 0x201) {
      piVar9 = (int *)((int)&this->field_0x48 + 4);
      *(undefined4 *)((int)&this->field_0x50 + 4) = 1;
      pcVar1 = *(code **)(*piVar9 + 0x24);
      __empty_global_delete();
      (*pcVar1)(piVar9);
      pNVar8 = extraout_ECX_01;
      param_5 = local_64;
      goto LAB_100556b0;
    }
    if ((param_2 == 0x8079) || (param_2 == 0x319)) {
      local_64 = (long *)0x1;
      lVar4 = OnAppCommand(this,(uint)&local_64,(uint)&local_64,param_4,(int *)&local_64);
      *param_5 = lVar4;
      pNVar8 = extraout_ECX_02;
      plVar2 = local_64;
      goto LAB_100556df;
    }
    if (param_2 == 0x82bc) {
      bVar3 = UIBase::ChildWindowCompositionHelper::IsCompositionEnabledForWindow
                        ((ChildWindowCompositionHelper *)&this->field_0x70);
      if ((!bVar3) && ((short)(param_3 >> 0x10) == 0)) {
        InvalidateRect(*(HWND *)(this->pad_0x0 + 4),(RECT *)0x0,1);
      }
LAB_10055750:
      *param_5 = 0;
      goto LAB_1005575a;
    }
    pNVar8 = this;
    if (param_2 == 0x31a) {
      if (*(int *)((int)&this->field_0x60 + 4) != 0) {
        CloseThemeData(*(HTHEME *)((int)&this->field_0x60 + 4));
        *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
        *(undefined1 *)&this->field_0x60 = 0;
      }
      goto LAB_10055750;
    }
  }
  UIBase::ChildWindowCompositionHelper::ProcessWindowMessage
            ((ChildWindowCompositionHelper *)&this->field_0x70,(HWND__ *)pNVar8,param_2,(uint)pNVar8
             ,(long)pNVar8,param_5,(ulong)pNVar8);
LAB_1005575a:
  iVar7 = __security_check_cookie(local_c ^ (uint)&local_64);
  return iVar7;
}

// ==========================================================================
// NavigationPane::DeferShowHide`adjustor{40}'
// Address: 10057d00   Size: 10 bytes
// Mangled: ?DeferShowHide@NavigationPane@@WCI@AGJ_NPAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall NavigationPane::DeferShowHide`adjustor{40}' (bool,void *
   *) */

long NavigationPane::DeferShowHide_adjustor_40__(bool param_1,void **param_2)

{
  long lVar1;
  
  param_1 = (bool)(param_1 + -0x28);
  lVar1 = DeferShowHide(param_1,param_2);
  return lVar1;
}

// ==========================================================================
// NavigationPane::Create`adjustor{40}'
// Address: 10057d10   Size: 10 bytes
// Mangled: ?Create@NavigationPane@@WCI@AGJPAUHWND__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall NavigationPane::Create`adjustor{40}' (struct HWND__ *) */

long NavigationPane::Create_adjustor_40__(HWND__ *param_1)

{
  long lVar1;
  HWND__ *in_stack_00000008;
  
  lVar1 = Create((NavigationPane *)(param_1 + -10),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// NavigationPane::GetMinimumSize`adjustor{40}'
// Address: 10057d20   Size: 10 bytes
// Mangled: ?GetMinimumSize@NavigationPane@@WCI@AGJPAUtagSIZE@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall NavigationPane::GetMinimumSize`adjustor{40}' (struct
   tagSIZE *) */

long NavigationPane::GetMinimumSize_adjustor_40__(tagSIZE *param_1)

{
  long lVar1;
  tagSIZE *in_stack_00000008;
  
  lVar1 = GetMinimumSize((NavigationPane *)(param_1 + -0x28),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// NavigationPane::NavigationPane
// Address: 100639b9   Size: 131 bytes
// Mangled: ??0NavigationPane@@QAE@XZ
// ==========================================================================
/* public: __thiscall NavigationPane::NavigationPane(void) */

NavigationPane * __thiscall NavigationPane::NavigationPane(NavigationPane *this)

{
  undefined4 uVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  pcVar2 = DefWindowProcW_exref;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)(this->pad_0x0 + 0x14) = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(code **)&this->field_0x20 = pcVar2;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  puVar5 = (undefined4 *)&this->field_0x30;
  for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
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
  *(undefined ***)((int)&this->field_0x48 + 4) = &INavigationPane::_vftable_;
  *(undefined ***)&this->field_0x50 = &IDisplayControlEventSink::_vftable_;
  *(undefined4 *)&this->field_0x58 = 0;
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0;
  *(undefined1 *)&this->field_0x60 = 0;
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  *(undefined4 *)((int)&this->field_0x70 + 4) = 0;
  *(undefined2 *)&this->field_0x78 = 0;
  uVar3 = GetDpiOffset();
  *(undefined1 *)((int)&this->field_0x78 + 1) = 1;
  uVar1 = *(undefined4 *)(&DAT_10006980 + uVar3 * 4);
  *(undefined4 *)((int)&this->field_0x68 + 4) = *(undefined4 *)(&DAT_10006988 + uVar3 * 4);
  *(undefined4 *)&this->field_0x68 = uVar1;
  return this;
}

// ==========================================================================
// NavigationPane::~NavigationPane
// Address: 10063a42   Size: 55 bytes
// Mangled: ??1NavigationPane@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall NavigationPane::~NavigationPane(void) */

void __thiscall NavigationPane::~NavigationPane(NavigationPane *this)

{
  if (*(int *)((int)&this->field_0x60 + 4) != 0) {
    CloseThemeData(*(HTHEME *)((int)&this->field_0x60 + 4));
  }
  SetZoomable((NavigationPane *)((int)&this->field_0x48 + 4),(IZoomable *)0x0);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x58 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x58);
  ModularWindow::
  BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
  ::
  ~BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
            ((BaseChildImpl<NavigationPane,ATL::CWindowImpl<NavigationPane,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>_>
              *)this);
  return;
}

// ==========================================================================
// NavigationPane::SetZoomable
// Address: 10063a80   Size: 98 bytes
// Mangled: ?SetZoomable@NavigationPane@@UAGJPAVIZoomable@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationPane::SetZoomable(class IZoomable *) */

long NavigationPane::SetZoomable(NavigationPane *this,IZoomable *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar5 = *(int **)(this->pad_0x0 + 0x10);
  if (piVar5 == (int *)0x0) {
    iVar3 = -0x7fffbffb;
  }
  else {
    pcVar1 = *(code **)(*piVar5 + 0x28);
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,param_2,uVar2);
    iVar3 = 0;
    if (iVar4 < 0) {
      iVar3 = iVar4;
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// NavigationPane::DeferShowHide
// Address: 10063af0   Size: 211 bytes
// Mangled: ?DeferShowHide@NavigationPane@@UAGJ_NPAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationPane::DeferShowHide(bool,void * *) */

long NavigationPane::DeferShowHide(bool param_1,void **param_2)

{
  code *pcVar1;
  uint uVar2;
  BOOL BVar3;
  LONG LVar4;
  HDWP pvVar5;
  DWORD DVar6;
  long lVar7;
  undefined3 in_stack_00000005;
  undefined4 *in_stack_0000000c;
  int *piVar8;
  HDWP *ppvVar9;
  HDWP local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  BVar3 = IsWindow(*(HWND *)(_param_1 + -0x20));
  if ((BVar3 != 0) &&
     (LVar4 = GetWindowLongW(*(HWND *)(_param_1 + -0x20),-0x10),
     ((byte)((uint)LVar4 >> 0x1c) & 1) != (byte)param_2)) {
    pvVar5 = DeferWindowPos((HDWP)*in_stack_0000000c,*(HWND *)(_param_1 + -0x20),(HWND)0x0,0,0,0,0,
                            (((uint)param_2 & 0xff ^ 1) + 1) * 0x40 | 0x217);
    *in_stack_0000000c = pvVar5;
    if (pvVar5 == (HDWP)0x0) {
      DVar6 = GetLastError();
      ExceptionList = local_10;
      return DVar6 & 0xffff | 0x80070000;
    }
  }
  local_14 = BeginDeferWindowPos(1);
  piVar8 = *(int **)(_param_1 + 0x38);
  pcVar1 = *(code **)(*piVar8 + 0x18);
  ppvVar9 = &local_14;
  __empty_global_delete();
  lVar7 = (*pcVar1)(piVar8,param_2,ppvVar9,uVar2);
  if (local_14 != (HDWP)0x0) {
    EndDeferWindowPos(local_14);
  }
  ExceptionList = local_10;
  return lVar7;
}

// ==========================================================================
// NavigationPane::GetMinimumSize
// Address: 10063bd0   Size: 39 bytes
// Mangled: ?GetMinimumSize@NavigationPane@@UAGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationPane::GetMinimumSize(struct tagSIZE *) */

long NavigationPane::GetMinimumSize(NavigationPane *this,tagSIZE *param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  if (param_2 == (tagSIZE *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    uVar1 = *(undefined4 *)(this->pad_0x38 + 0xc);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)&this->field_0x48;
    lVar2 = 0;
    *(undefined4 *)param_2 = uVar1;
  }
  return lVar2;
}

// ==========================================================================
// NavigationPane::GetPreferredSize
// Address: 10063c00   Size: 39 bytes
// Mangled: ?GetPreferredSize@NavigationPane@@UAGJPAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationPane::GetPreferredSize(struct tagSIZE *) */

long NavigationPane::GetPreferredSize(NavigationPane *this,tagSIZE *param_2)

{
  undefined4 uVar1;
  long lVar2;
  
  if (param_2 == (tagSIZE *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    uVar1 = *(undefined4 *)((int)&this->field_0x18 + 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)&this->field_0x20;
    lVar2 = 0;
    *(undefined4 *)param_2 = uVar1;
  }
  return lVar2;
}

// ==========================================================================
// NavigationPane::PreTranslateMessage
// Address: 10063c30   Size: 95 bytes
// Mangled: ?PreTranslateMessage@NavigationPane@@UAG_NPAUtagMSG@@@Z
// ==========================================================================
/* public: virtual bool __stdcall NavigationPane::PreTranslateMessage(struct tagMSG *) */

bool NavigationPane::PreTranslateMessage(NavigationPane *this,tagMSG *param_2)

{
  code *pcVar1;
  undefined1 uVar2;
  uint uVar3;
  BOOL BVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  BVar4 = IsWindow(*(HWND *)this[-1].pad_0x38);
  if (BVar4 == 0) {
    uVar2 = 0;
  }
  else {
    piVar5 = *(int **)(this->pad_0x0 + 0x10);
    pcVar1 = *(code **)(*piVar5 + 0x20);
    __empty_global_delete();
    uVar2 = (*pcVar1)(piVar5,param_2,uVar3);
  }
  ExceptionList = local_10;
  return (bool)uVar2;
}

// ==========================================================================
// NavigationPane::SetFocus
// Address: 10063ca0   Size: 23 bytes
// Mangled: ?SetFocus@NavigationPane@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall NavigationPane::SetFocus(void) */

long NavigationPane::SetFocus(NavigationPane *this)

{
  ::SetFocus(*(HWND *)this[-1].pad_0x38);
  return 0;
}

// ==========================================================================
// NavigationPane::SetCallback
// Address: 10063cc0   Size: 149 bytes
// Mangled: ?SetCallback@NavigationPane@@UAGJPAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationPane::SetCallback(struct IModularWindow *) */

long NavigationPane::SetCallback(IModularWindow *param_1)

{
  code *pcVar1;
  undefined1 *puVar2;
  long lVar3;
  IUnknown *unaff_EDI;
  int in_stack_00000008;
  undefined1 auStackY_bc [128];
  int iVar4;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_100814cc;
  local_10 = ExceptionList;
  local_14 = auStackY_bc + 0x88;
  ExceptionList = &local_10;
  if (in_stack_00000008 == 0) {
    local_14 = auStackY_bc + 0x88;
    lVar3 = FUN_10063d6d();
    return lVar3;
  }
  local_8 = 0;
  puVar2 = auStackY_bc + 0x88;
  if (*(int *)(param_1 + 8) != in_stack_00000008) {
    ATL::AtlComPtrAssign((IUnknown **)(___security_cookie ^ (uint)(auStackY_bc + 0xb8)),unaff_EDI);
    puVar2 = local_14;
  }
  local_14 = puVar2;
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)&local_18,*(IUnknown **)(param_1 + 0xc));
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_18 == (int *)0x0) {
    iVar4 = -0x7fffbffe;
  }
  else {
    pcVar1 = *(code **)(*local_18 + 0xc);
    __empty_global_delete();
    iVar4 = (*pcVar1)(local_18);
    if (-1 < iVar4) {
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      lVar3 = FUN_10063d6d();
      return lVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

// ==========================================================================
// NavigationPane::EnableCommand
// Address: 10063d90   Size: 151 bytes
// Mangled: ?EnableCommand@NavigationPane@@UAGJW4ModularWindowCommand@@_NPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationPane::EnableCommand(enum
   ModularWindowCommand,bool,struct tagVARIANT *) */

long NavigationPane::EnableCommand(ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  code *pcVar1;
  long lVar2;
  undefined3 in_stack_00000009;
  undefined4 in_stack_00000010;
  uint uStack_34;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100814fc;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  lVar2 = 0x40301;
  local_8 = 0;
  if (*(int *)(param_1 + 0xc) != 0) {
    ATL::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
    ::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                *)&local_18,*(IUnknown **)(param_1 + 0xc));
    local_8 = CONCAT31(local_8._1_3_,1);
    if (local_18 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffe);
    }
    pcVar1 = *(code **)(*local_18 + 0x10);
    __empty_global_delete();
    lVar2 = (*pcVar1)(local_18,_param_2,param_3,in_stack_00000010);
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// NavigationPane::NotifyCommandActivated
// Address: 10063e50   Size: 113 bytes
// Mangled: ?NotifyCommandActivated@NavigationPane@@UAGJW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationPane::NotifyCommandActivated(enum ModularWindowCommand)
    */

long NavigationPane::NotifyCommandActivated(NavigationPane *this,ModularWindowCommand param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)&local_14,*(IUnknown **)(this->pad_0x0 + 0xc));
  if (local_14 == (int *)0x0) {
    lVar3 = -0x7fffbffe;
  }
  else {
    pcVar1 = *(code **)(*local_14 + 0x14);
    __empty_global_delete();
    lVar3 = (*pcVar1)(local_14,param_2,uVar2);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// NavigationPane::GetCommandData
// Address: 10063ed0   Size: 116 bytes
// Mangled: ?GetCommandData@NavigationPane@@UAGJW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall NavigationPane::GetCommandData(enum ModularWindowCommand,struct
   tagVARIANT *) */

long NavigationPane::GetCommandData
               (NavigationPane *this,ModularWindowCommand param_2,tagVARIANT *param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)&local_14,*(IUnknown **)(this->pad_0x0 + 0xc));
  if (local_14 == (int *)0x0) {
    lVar3 = -0x7fffbffe;
  }
  else {
    pcVar1 = *(code **)(*local_14 + 0x18);
    __empty_global_delete();
    lVar3 = (*pcVar1)(local_14,param_2,param_3,uVar2);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// NavigationPane::OnCreate
// Address: 10063f4f   Size: 160 bytes
// Mangled: ?OnCreate@NavigationPane@@AAEJPAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* private: long __thiscall NavigationPane::OnCreate(struct tagCREATESTRUCTW *) */

long __thiscall NavigationPane::OnCreate(NavigationPane *this,tagCREATESTRUCTW *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  _GUID *p_Var3;
  long lVar4;
  void **unaff_EDI;
  undefined1 auStackY_c0 [128];
  int *piVar5;
  undefined4 uVar6;
  LPCWSTR local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008152c;
  local_10 = ExceptionList;
  p_Var3 = (_GUID *)(___security_cookie ^ (uint)(auStackY_c0 + 0xbc));
  local_14 = auStackY_c0 + 0x88;
  ExceptionList = &local_10;
  local_8 = 0;
  Base::String::String((String *)&local_18);
  local_8._0_1_ = 1;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_18,0x1055);
  local_8 = (uint)local_8._1_3_ << 8;
  SetWindowTextW(*(HWND *)(this->pad_0x0 + 4),local_18);
  ATL::CStringData::Release((CStringData *)(local_18 + -8));
  puVar1 = (undefined4 *)((int)&this->field_0x58 + 4);
  *(undefined4 *)((int)&this->field_0x70 + 4) = *(undefined4 *)(this->pad_0x0 + 4);
  lVar4 = ATL::CComCreator<ATL::CComObject<NavigationBar>_>::CreateInstance(puVar1,p_Var3,unaff_EDI)
  ;
  if (-1 < lVar4) {
    piVar5 = (int *)*puVar1;
    uVar6 = *(undefined4 *)(this->pad_0x0 + 4);
    pcVar2 = *(code **)(*piVar5 + 0x10);
    __empty_global_delete();
    lVar4 = (*pcVar2)(piVar5,uVar6);
    if (-1 < lVar4) {
      *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
      lVar4 = FUN_10064001();
      return lVar4;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar4);
}

// ==========================================================================
// NavigationPane::OnSize
// Address: 10064019   Size: 72 bytes
// Mangled: ?OnSize@NavigationPane@@AAEXIVCSize@@@Z
// ==========================================================================
/* private: void __thiscall NavigationPane::OnSize(unsigned int,class CSize) */

void __thiscall NavigationPane::OnSize(NavigationPane *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008154f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  LayoutControls(this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// NavigationPane::LayoutControls
// Address: 1006407b   Size: 195 bytes
// Mangled: ?LayoutControls@NavigationPane@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: void __thiscall NavigationPane::LayoutControls(void) */

void __thiscall NavigationPane::LayoutControls(NavigationPane *this)

{
  code *pcVar1;
  long lVar2;
  uint uVar3;
  BOOL BVar4;
  int *piVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  HDWP *ppvVar8;
  int in_stack_ffffff9c;
  tagRECT *in_stack_ffffffa0;
  undefined1 local_48 [4];
  tagRECT *local_44;
  HDWP local_40;
  undefined1 local_3c [16];
  tagRECT local_2c [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x44;
  local_8 = 0x10064087;
  if (*(int *)&this->field_0x58 != 0) {
    local_8 = 0;
    local_40 = (HDWP)0x0;
    local_2c[0].left = 0;
    local_2c[0].top = 0;
    local_2c[0].right = 0;
    local_2c[0].bottom = 0;
    GetClientRect(*(HWND *)(this->pad_0x0 + 4),local_2c);
    piVar5 = *(int **)((int)&this->field_0x58 + 4);
    pcVar1 = *(code **)(*piVar5 + 0x1c);
    puVar6 = local_48;
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar5,puVar6);
    if (lVar2 < 0) {
LAB_100640c9:
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar2);
    }
    uVar3 = GetDpiOffset();
    local_2c[0].top = local_2c[0].top + *(int *)(&DAT_10006978 + uVar3 * 4);
    GdipUtil::CenterInRect(local_44,(int)local_3c,in_stack_ffffff9c,in_stack_ffffffa0);
    local_40 = BeginDeferWindowPos(2);
    if (local_40 != (HDWP)0x0) goto LAB_10064106;
    do {
      Base::ThrowLastError();
LAB_10064106:
      piVar5 = *(int **)((int)&this->field_0x58 + 4);
      pcVar1 = *(code **)(*piVar5 + 0x14);
      ppvVar8 = &local_40;
      uVar7 = 0;
      puVar6 = local_3c;
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar5,puVar6,uVar7,ppvVar8);
      if (lVar2 < 0) goto LAB_100640c9;
      BVar4 = EndDeferWindowPos(local_40);
      local_40 = (HDWP)0x0;
    } while (BVar4 == 0);
  }
  __EH_epilog3_catch_GS();
  return;
}

// ==========================================================================
// NavigationPane::PaintClient
// Address: 10064165   Size: 158 bytes
// Mangled: ?PaintClient@NavigationPane@@AAEXPAUHDC__@@ABUtagRECT@@_N@Z
// ==========================================================================
/* private: void __thiscall NavigationPane::PaintClient(struct HDC__ *,struct tagRECT const &,bool)
    */

void __thiscall
NavigationPane::PaintClient(NavigationPane *this,HDC__ *param_1,tagRECT *param_2,bool param_3)

{
  bool bVar1;
  ulong color;
  HBRUSH h;
  HGDIOBJ h_00;
  NavigationPane *this_00;
  
  bVar1 = UIBase::ChildWindowCompositionHelper::IsCompositionEnabledForWindow
                    ((ChildWindowCompositionHelper *)&this->field_0x70);
  if (bVar1) {
    if (param_3) {
      PatBlt(param_1,param_2->left,param_2->top,param_2->right - param_2->left,
             param_2->bottom - param_2->top,0x42);
    }
  }
  else {
    color = GetPaneBackgroundColor(this_00);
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
// NavigationPane::PaintClient
// Address: 10064209   Size: 135 bytes
// Mangled: ?PaintClient@NavigationPane@@AAEXPAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* private: void __thiscall NavigationPane::PaintClient(class Gdiplus::Graphics *,struct tagRECT
   const &) */

void __thiscall NavigationPane::PaintClient(NavigationPane *this,Graphics *param_1,tagRECT *param_2)

{
  undefined4 uVar1;
  bool bVar2;
  ulong uVar3;
  NavigationPane *this_00;
  undefined1 local_14 [12];
  uint local_8;
  
  bVar2 = UIBase::ChildWindowCompositionHelper::IsCompositionEnabledForWindow
                    ((ChildWindowCompositionHelper *)&this->field_0x70);
  if (!bVar2) {
    uVar3 = GetPaneBackgroundColor(this_00);
    local_8 = ((uVar3 & 0xff | 0xffffff00) << 8 | (uVar3 & 0xffff) >> 8) << 8 | uVar3 >> 0x10 & 0xff
    ;
    Gdiplus::SolidBrush::SolidBrush((SolidBrush *)local_14,(Color *)&local_8);
    uVar1 = local_14._8_4_;
    local_14._8_4_ = 0;
    if (uVar1 == 0) {
      Gdiplus::Graphics::FillRectangle
                (param_1,(Brush *)local_14,param_2->left,param_2->top,param_2->right - param_2->left
                 ,param_2->bottom - param_2->top);
    }
    GdipDeleteBrush(local_14._4_4_);
  }
  return;
}

// ==========================================================================
// NavigationPane::GetPaneBackgroundColor
// Address: 10064296   Size: 114 bytes
// Mangled: ?GetPaneBackgroundColor@NavigationPane@@AAEKXZ
// ==========================================================================
/* private: unsigned long __thiscall NavigationPane::GetPaneBackgroundColor(void) */

ulong __thiscall NavigationPane::GetPaneBackgroundColor(NavigationPane *this)

{
  HTHEME pvVar1;
  HWND pHVar2;
  HWND pHVar3;
  NavigationPane *local_8;
  
  local_8 = this;
  if (*(int *)((int)&this->field_0x60 + 4) == 0) {
    if (*(char *)&this->field_0x60 == '\0') {
      pvVar1 = OpenThemeData(*(HWND *)(this->pad_0x0 + 4),L"Window");
      *(HTHEME *)((int)&this->field_0x60 + 4) = pvVar1;
      *(undefined1 *)&this->field_0x60 = 1;
      if (pvVar1 != (HTHEME)0x0) goto LAB_100642c4;
    }
    local_8 = (NavigationPane *)GetSysColor(0xf);
  }
  else {
LAB_100642c4:
    pHVar2 = GetAncestor(*(HWND *)(this->pad_0x0 + 4),2);
    pHVar3 = GetActiveWindow();
    GetThemeColor(*(HTHEME *)((int)&this->field_0x60 + 4),1,1,(pHVar3 != pHVar2) + 0xeed,
                  (COLORREF *)&local_8);
  }
  return (ulong)local_8;
}

// ==========================================================================
// NavigationPane::OnAppCommand
// Address: 1006430e   Size: 117 bytes
// Mangled: ?OnAppCommand@NavigationPane@@AAEJIIJAAH@Z
// ==========================================================================
/* private: long __thiscall NavigationPane::OnAppCommand(unsigned int,unsigned int,long,int &) */

long __thiscall
NavigationPane::OnAppCommand
          (NavigationPane *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  code *pcVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar5 = *(int **)((int)&this->field_0x58 + 4);
  if (piVar5 == (int *)0x0) {
LAB_1006436b:
    *param_4 = 0;
    lVar3 = 0;
  }
  else {
    uVar2 = (uint)param_3 >> 0x10 & 0xfff;
    if (uVar2 == 1) {
      pcVar4 = *(code **)(*piVar5 + 0x30);
    }
    else {
      if (uVar2 != 2) goto LAB_1006436b;
      pcVar4 = *(code **)(*piVar5 + 0x2c);
    }
    __empty_global_delete();
    (*pcVar4)(piVar5,uVar1);
    lVar3 = 1;
  }
  ExceptionList = local_10;
  return lVar3;
}

