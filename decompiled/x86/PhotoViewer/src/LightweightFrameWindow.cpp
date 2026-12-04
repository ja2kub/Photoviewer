// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: LightweightFrameWindow
#include "../types.h"

// ==========================================================================
// LightweightFrameWindow::ProcessWindowMessage
// Address: 100113c0   Size: 53 bytes
// Mangled: ?ProcessWindowMessage@LightweightFrameWindow@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall LightweightFrameWindow::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
LightweightFrameWindow::ProcessWindowMessage
          (LightweightFrameWindow *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)&this->field_0xa0;
  iVar2 = _ProcessWindowMessage
                    ((LightweightFrameWindow *)(this[-1].pad_0xa8 + 4),param_1,param_2,param_3,
                     param_4,param_5,param_6);
  *(undefined4 *)&this->field_0xa0 = uVar1;
  return iVar2;
}

// ==========================================================================
// LightweightFrameWindow::_ProcessWindowMessage
// Address: 100113fb   Size: 315 bytes
// Mangled: ?_ProcessWindowMessage@LightweightFrameWindow@@QAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: int __thiscall LightweightFrameWindow::_ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
LightweightFrameWindow::_ProcessWindowMessage
          (LightweightFrameWindow *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  bool bVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  BOOL BVar5;
  uchar unaff_SI;
  undefined4 unaff_EDI;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 0x81) {
    *(undefined4 *)((int)&this->field_0xb0 + 4) = 1;
    bVar1 = UIBase::IsRtlEnabled();
    if (bVar1) {
      uVar2 = GetWindowLongW(*(HWND *)&this->field_0x18,-0x14);
      SetWindowLongW(*(HWND *)&this->field_0x18,-0x14,uVar2 | 0x400000);
    }
LAB_10011501:
    *(undefined4 *)((int)&this->field_0xb0 + 4) = 0;
LAB_1001151f:
    *param_5 = 0;
  }
  else {
    if (param_2 == 0x82) {
      *(undefined4 *)((int)&this->field_0xb0 + 4) = 1;
      if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
          *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
        WPP::PrivateTraceEvent
                  (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                   CONCAT44(unaff_EDI,2),unaff_SI);
      }
      goto LAB_10011501;
    }
    if (param_2 != 1) {
      if (param_2 == 0x10) {
        *(undefined4 *)((int)&this->field_0xb0 + 4) = 1;
        OnClose(this);
      }
      else {
        if (param_2 == 0x11) {
          *(undefined4 *)((int)&this->field_0xb0 + 4) = 1;
          lVar3 = OnQueryEndSession(this,(uint)this,(uint)this);
          goto LAB_100114c3;
        }
        if (param_2 != 0x1c) goto LAB_100114d1;
        *(undefined4 *)((int)&this->field_0xb0 + 4) = 1;
        if (param_3 != 0) goto LAB_10011501;
        BVar5 = IsWindowEnabled(*(HWND *)&this->field_0x18);
        if (BVar5 != 0) {
          ModularWindow::
          FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::SaveFocus
                    ((FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
                      *)((int)&this->field_0x10 + 4));
        }
      }
      goto LAB_1001151f;
    }
    *(undefined4 *)((int)&this->field_0xb0 + 4) = 1;
    lVar3 = OnCreate(this,(tagCREATESTRUCTW *)param_4);
LAB_100114c3:
    *param_5 = lVar3;
  }
  if (*(int *)((int)&this->field_0xb0 + 4) != 0) {
    return 1;
  }
LAB_100114d1:
  iVar4 = ModularWindow::
          FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
          ProcessWindowMessage
                    ((FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
                      *)((int)&this->field_0x10 + 4),param_1,param_2,param_3,param_4,param_5,0);
  return (uint)(iVar4 != 0);
}

// ==========================================================================
// LightweightFrameWindow::SetCanvas
// Address: 10011540   Size: 23 bytes
// Mangled: ?SetCanvas@LightweightFrameWindow@@UAGJPAUIModularWindowChild@@@Z
// ==========================================================================
/* public: virtual long __stdcall LightweightFrameWindow::SetCanvas(struct IModularWindowChild *) */

long LightweightFrameWindow::SetCanvas(LightweightFrameWindow *this,IModularWindowChild *param_2)

{
  long lVar1;
  IModularWindowChild *unaff_EBP;
  
  lVar1 = ModularWindow::
          FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::SetCanvas
                    (unaff_EBP);
  return lVar1;
}

// ==========================================================================
// LightweightFrameWindow::LightweightFrameWindow
// Address: 1005591b   Size: 212 bytes
// Mangled: ??0LightweightFrameWindow@@QAE@XZ
// ==========================================================================
/* public: __thiscall LightweightFrameWindow::LightweightFrameWindow(void) */

LightweightFrameWindow * __thiscall
LightweightFrameWindow::LightweightFrameWindow(LightweightFrameWindow *this)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 1;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  GdiplusStartup(&this->field_0x90,&local_14,0);
  *(undefined ***)this->pad_0x0 = &IDisplayControlEventSink::_vftable_;
  *(undefined ***)(this->pad_0x0 + 4) = &IModeControlCommon::_vftable_;
  *(undefined ***)&this->field_0x8 = &IModeControlCommon::_vftable_;
  *(undefined1 *)&this->field_0x10 = 0;
  *(undefined ***)((int)&this->field_0x8 + 4) =
       &PhotoDocument::_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)((int)&this->field_0x90 + 4) = 0;
  puVar3 = (undefined4 *)&this->field_0x98;
  for (iVar2 = 6; pcVar1 = DefWindowProcW_exref, iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)&this->field_0xb0 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  *(code **)((int)&this->field_0x30 + 4) = pcVar1;
  *(undefined4 *)&this->field_0x38 = 0;
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined2 *)&this->field_0x40 = 1;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  *(undefined4 *)&this->field_0x48 = 0;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  UIBase::WindowPositionHelper::WindowPositionHelper
            ((WindowPositionHelper *)((int)&this->field_0x50 + 4),0x1a8,0x172,0,0);
  *(undefined4 *)&this->field_0x88 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x88 + 4) = 0xffffffff;
  *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
  *(undefined2 *)&this->field_0x80 = 0;
  *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
  *(undefined4 *)&this->field_0xb8 = 0;
  return this;
}

// ==========================================================================
// LightweightFrameWindow::~LightweightFrameWindow
// Address: 10055a67   Size: 67 bytes
// Mangled: ??1LightweightFrameWindow@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall LightweightFrameWindow::~LightweightFrameWindow(void) */

void __thiscall LightweightFrameWindow::~LightweightFrameWindow(LightweightFrameWindow *this)

{
  IUnknown *unaff_ESI;
  IUnknown **unaff_EDI;
  
  if (*(int *)&this->field_0xb8 != 0) {
    ATL::AtlComPtrAssign(unaff_EDI,unaff_ESI);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0xb8);
  ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
  ~FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
            ((FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)
             ((int)&this->field_0x10 + 4));
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this->field_0x90 + 4));
  GdiplusShutdown(*(undefined4 *)&this->field_0x90);
  return;
}

// ==========================================================================
// LightweightFrameWindow::SetCallback
// Address: 10055ab0   Size: 110 bytes
// Mangled: ?SetCallback@LightweightFrameWindow@@UAGJPAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __stdcall LightweightFrameWindow::SetCallback(struct IModularWindow *) */

long LightweightFrameWindow::SetCallback(LightweightFrameWindow *this,IModularWindow *param_2)

{
  IUnknown *unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080471;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 == (IModularWindow *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  if (*(IModularWindow **)&this->field_0xb8 != param_2) {
    ATL::AtlComPtrAssign((IUnknown **)(___security_cookie ^ (int)register0x00000010 - 4U),unaff_EDI)
    ;
  }
  *(undefined1 *)&this->field_0x10 = 1;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// LightweightFrameWindow::EnableCommand
// Address: 10055b50   Size: 304 bytes
// Mangled: ?EnableCommand@LightweightFrameWindow@@UAGJW4ModularWindowCommand@@_NPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall LightweightFrameWindow::EnableCommand(enum
   ModularWindowCommand,bool,struct tagVARIANT *) */

long LightweightFrameWindow::EnableCommand
               (ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  CComPtrBase<IEngine> *this;
  undefined3 in_stack_00000009;
  undefined4 in_stack_00000010;
  tagVARIANT *ptVar5;
  undefined4 uVar6;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c5a4;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (*(char *)(param_1 + 0x10) == '\0') {
    return -0x7fffbffb;
  }
  ExceptionList = &local_10;
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)&local_1c,*(IUnknown **)(param_1 + 0x4c));
  pcVar1 = *(code **)(*local_1c + 0x10);
  iVar3 = _param_2;
  ptVar5 = param_3;
  uVar6 = in_stack_00000010;
  __empty_global_delete();
  iVar3 = (*pcVar1)(local_1c,iVar3,ptVar5,uVar6,uVar2);
  if (iVar3 < 0) goto LAB_10055c64;
  if ((_param_2 == 0xe) || (_param_2 == 0xf)) {
LAB_10055c11:
    ATL::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
    ::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                *)&local_18,*(IUnknown **)(param_1 + 0x48));
    pcVar1 = *(code **)(*local_18 + 0x10);
    iVar4 = _param_2;
    __empty_global_delete();
    iVar4 = (*pcVar1)(local_18,iVar4,param_3,in_stack_00000010);
    if (-1 < iVar4) {
      if (iVar4 != 0x40301) {
        iVar3 = iVar4;
      }
      if (_param_2 == 0xe) {
        ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
        ::LayoutChildWindows
                  ((FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)
                   (param_1 + 0x14),true);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      goto LAB_10055c64;
    }
    this = (CComPtrBase<IEngine> *)&local_18;
  }
  else {
    ATL::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
    ::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                *)&local_14,*(IUnknown **)(param_1 + 0x50));
    pcVar1 = *(code **)(*local_14 + 0x10);
    iVar4 = _param_2;
    ptVar5 = param_3;
    uVar6 = in_stack_00000010;
    __empty_global_delete();
    iVar4 = (*pcVar1)(local_14,iVar4,ptVar5,uVar6);
    this = (CComPtrBase<IEngine> *)&local_14;
    if (-1 < iVar4) {
      if (iVar4 != 0x40301) {
        iVar3 = iVar4;
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>(this);
      goto LAB_10055c11;
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>(this);
  iVar3 = iVar4;
LAB_10055c64:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// LightweightFrameWindow::NotifyCommandActivated
// Address: 10055c90   Size: 165 bytes
// Mangled: ?NotifyCommandActivated@LightweightFrameWindow@@UAGJW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: virtual long __stdcall LightweightFrameWindow::NotifyCommandActivated(enum
   ModularWindowCommand) */

long LightweightFrameWindow::NotifyCommandActivated
               (LightweightFrameWindow *this,ModularWindowCommand param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  ModularWindowCommand MVar4;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x10 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    ATL::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
    ::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                *)&local_18,*(IUnknown **)((int)&this->field_0x48 + 4));
    pcVar1 = *(code **)(*local_18 + 0x14);
    MVar4 = param_2;
    __empty_global_delete();
    lVar3 = (*pcVar1)(local_18,MVar4,uVar2);
    if (-1 < lVar3) {
      ATL::
      CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
      ::
      CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                  *)&local_14,*(IUnknown **)&this->field_0x50);
      pcVar1 = *(code **)(*local_14 + 0x14);
      __empty_global_delete();
      lVar3 = (*pcVar1)(local_14,param_2);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// LightweightFrameWindow::GetCommandData
// Address: 10055d40   Size: 204 bytes
// Mangled: ?GetCommandData@LightweightFrameWindow@@UAGJW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall LightweightFrameWindow::GetCommandData(enum
   ModularWindowCommand,struct tagVARIANT *) */

long LightweightFrameWindow::GetCommandData
               (LightweightFrameWindow *this,ModularWindowCommand param_2,tagVARIANT *param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  ModularWindowCommand MVar4;
  tagVARIANT *ptVar5;
  int *piVar6;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)&local_14,*(IUnknown **)((int)&this->field_0x48 + 4));
  pcVar1 = *(code **)(*local_14 + 0x14);
  piVar6 = local_14;
  MVar4 = param_2;
  __empty_global_delete();
  iVar3 = (*pcVar1)(piVar6,MVar4,uVar2);
  if (-1 < iVar3) {
    pcVar1 = *(code **)(*local_14 + 0x18);
    MVar4 = param_2;
    ptVar5 = param_3;
    __empty_global_delete();
    iVar3 = (*pcVar1)(local_14,MVar4,ptVar5);
    if (iVar3 == 0x40301) {
      if (*(char *)&this->field_0x10 == '\0') {
        iVar3 = -0x7fffbffb;
      }
      else {
        ATL::
        CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
        ::
        CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                  ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                    *)&local_18,*(IUnknown **)&this->field_0x50);
        pcVar1 = *(code **)(*local_18 + 0x18);
        __empty_global_delete();
        iVar3 = (*pcVar1)(local_18,param_2,param_3);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      }
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// LightweightFrameWindow::SetCurrentSelectionName
// Address: 10055e20   Size: 163 bytes
// Mangled: ?SetCurrentSelectionName@LightweightFrameWindow@@UAGJPAG@Z
// ==========================================================================
/* public: virtual long __stdcall LightweightFrameWindow::SetCurrentSelectionName(unsigned short *)
    */

long LightweightFrameWindow::SetCurrentSelectionName(ushort *param_1)

{
  ushort *puVar1;
  long lVar2;
  ushort *unaff_EDI;
  ushort *in_stack_00000008;
  undefined1 auStackY_c0 [128];
  int local_1c;
  HWND__ *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100804b9;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(auStackY_c0 + 0xbc));
  local_14 = auStackY_c0 + 0x88;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((char)param_1[6] == '\0') {
    local_14 = auStackY_c0 + 0x88;
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  Base::String::String((String *)&local_18);
  local_8._0_1_ = 1;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_18,0xbc1);
  Base::String::String((String *)&local_1c);
  local_8._0_1_ = 3;
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
               *)&local_1c,0xbc2);
  local_8 = CONCAT31(local_8._1_3_,4);
  ModularWindow::SetCurrentSelectionInTitle(local_18,in_stack_00000008,puVar1,unaff_EDI);
  ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
  ATL::CStringData::Release((CStringData *)(local_18 + -4));
  lVar2 = FUN_10055edb();
  return lVar2;
}

// ==========================================================================
// LightweightFrameWindow::AttemptShutdown
// Address: 10055ef3   Size: 278 bytes
// Mangled: ?AttemptShutdown@LightweightFrameWindow@@AAE_NXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: bool __thiscall LightweightFrameWindow::AttemptShutdown(void) */

bool __thiscall LightweightFrameWindow::AttemptShutdown(LightweightFrameWindow *this)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 uVar8;
  int *piVar9;
  int **ppiVar10;
  char *pcVar11;
  undefined4 in_stack_ffffffd4;
  uchar in_stack_ffffffd8;
  int local_1c;
  int *local_18;
  char local_11 [9];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  puVar6 = *(undefined4 **)&this->field_0x48;
  local_8 = 0;
  local_18 = (int *)0x0;
  if (puVar6 != (undefined4 *)0x0) {
    pcVar1 = *(code **)*puVar6;
    ppiVar10 = &local_18;
    puVar7 = &__GUID_b729aed1_f844_462e_971b_c5bad0422432;
    __empty_global_delete();
    (*pcVar1)(puVar6,puVar7,ppiVar10);
  }
  local_8 = 1;
  if (local_18 != (int *)0x0) {
    pcVar1 = *(code **)(*local_18 + 0xc);
    pcVar11 = local_11;
    uVar8 = 0;
    piVar4 = local_18;
    __empty_global_delete();
    iVar2 = (*pcVar1)(piVar4,uVar8,pcVar11);
    if ((-1 < iVar2) && (local_11[0] == '\0')) goto LAB_10055ff9;
  }
  piVar9 = *(int **)&this->field_0xb8;
  piVar4 = &local_1c;
  local_1c = -1;
  pcVar1 = *(code **)(*piVar9 + 0x18);
  __empty_global_delete();
  (*pcVar1)(piVar9,piVar4);
  piVar4 = *(int **)&this->field_0xb8;
  uVar8 = 0;
  iVar2 = *piVar4;
  if (local_1c == 1) {
    uVar5 = 0x1e;
    __empty_global_delete();
    iVar2 = (**(code **)(iVar2 + 0x30))(piVar4,uVar5,uVar8);
  }
  else {
    uVar8 = 0xffffffff;
    __empty_global_delete();
    iVar2 = (**(code **)(iVar2 + 0x14))(piVar4,uVar8);
  }
  _SetWindowProperties(this,true);
  if (iVar2 != -0x7fffbffc) {
    if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
        *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
      WPP::PrivateTraceEvent
                (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                 CONCAT44(in_stack_ffffffd4,1),in_stack_ffffffd8);
    }
    BVar3 = DestroyWindow(*(HWND *)&this->field_0x18);
    if (BVar3 == 0) {
      Base::ThrowLastError();
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
    return true;
  }
LAB_10055ff9:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  return false;
}

// ==========================================================================
// LightweightFrameWindow::TemporarilyDisableCommandClass
// Address: 10056010   Size: 119 bytes
// Mangled: ?TemporarilyDisableCommandClass@LightweightFrameWindow@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall LightweightFrameWindow::TemporarilyDisableCommandClass(unsigned
   long) */

long LightweightFrameWindow::TemporarilyDisableCommandClass
               (LightweightFrameWindow *this,ulong param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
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
  CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
  ::
  CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
            ((CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
              *)&local_14,*(IUnknown **)&this->field_0x40);
  if (local_14 == (int *)0x0) {
    iVar3 = -0x7fff0001;
  }
  else {
    pcVar1 = *(code **)(*local_14 + 0xc);
    __empty_global_delete();
    iVar3 = (*pcVar1)(local_14,param_2,uVar2);
    if (-1 < iVar3) {
      iVar3 = 0;
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// LightweightFrameWindow::RestoreCommandClassState
// Address: 100560a0   Size: 116 bytes
// Mangled: ?RestoreCommandClassState@LightweightFrameWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall LightweightFrameWindow::RestoreCommandClassState(void) */

long LightweightFrameWindow::RestoreCommandClassState(LightweightFrameWindow *this)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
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
  CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
  ::
  CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
            ((CComQIPtr<ModularWindow::ITemporaryTaskDisable,&struct___s_GUID_const__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141>
              *)&local_14,*(IUnknown **)&this->field_0x40);
  if (local_14 == (int *)0x0) {
    iVar3 = -0x7fff0001;
  }
  else {
    pcVar1 = *(code **)(*local_14 + 0x10);
    __empty_global_delete();
    iVar3 = (*pcVar1)(local_14,uVar2);
    if (-1 < iVar3) {
      iVar3 = 0;
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// LightweightFrameWindow::Start
// Address: 1005611f   Size: 272 bytes
// Mangled: ?Start@LightweightFrameWindow@@QAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: void __thiscall LightweightFrameWindow::Start(void) */

void __thiscall LightweightFrameWindow::Start(LightweightFrameWindow *this)

{
  code *pcVar1;
  ushort uVar2;
  CFrameWndClassInfo *pCVar3;
  HWND__ *pHVar4;
  BOOL BVar5;
  undefined4 extraout_ECX;
  int *piVar6;
  int *piVar7;
  int *local_30;
  int *local_2c;
  bool local_25;
  tagRECT local_24;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x1005612b;
  if (*(char *)&this->field_0x10 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  local_25 = false;
  local_24.left = 0;
  local_24.top = 0;
  local_24.right = 0;
  local_24.bottom = 0;
  UIBase::WindowPositionHelper::GetInitialPosition
            ((WindowPositionHelper *)((int)&this->field_0x50 + 4),&local_24,&local_25);
  pCVar3 = GetWndClassInfo();
  if (*(int *)&pCVar3->field_0x30 == 0) {
    pCVar3 = GetWndClassInfo();
    *(undefined4 *)&pCVar3->field_0x30 = 0;
  }
  pCVar3 = GetWndClassInfo();
  uVar2 = WTL::CFrameWndClassInfo::Register
                    (pCVar3,(_func_long_HWND___ptr_uint_uint_long **)((int)&this->field_0x30 + 4));
  pHVar4 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<47120384,256>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)
                      ((int)&this->field_0x10 + 4),extraout_ECX,&local_24,0,0x2cf0000,0x100,0,uVar2,
                      extraout_ECX);
  if (pHVar4 != (HWND__ *)0x0) {
    BVar5 = IsWindow(*(HWND *)&this->field_0x18);
    if (BVar5 != 0) {
      _SetWindowProperties(this,false);
      SetForegroundWindow(*(HWND *)&this->field_0x18);
      piVar6 = *(int **)((int)&this->field_0x40 + 4);
      if (piVar6 != (int *)0x0) {
        local_8 = 0;
        pcVar1 = *(code **)(*piVar6 + 4);
        local_30 = piVar6;
        local_2c = piVar6;
        __empty_global_delete();
        (*pcVar1)(piVar6);
        local_8 = 1;
        piVar6 = *(int **)((int)&this->field_0x40 + 4);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
          pcVar1 = *(code **)(*piVar6 + 8);
          __empty_global_delete();
          (*pcVar1)(piVar6);
        }
        piVar6 = (int *)(this->pad_0x0 + 4);
        pcVar1 = *(code **)(*piVar6 + 0xc);
        piVar7 = local_2c;
        __empty_global_delete();
        (*pcVar1)(piVar6,piVar7);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_30);
      }
      return;
    }
  }
  Base::ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

// ==========================================================================
// LightweightFrameWindow::Show
// Address: 1005623a   Size: 149 bytes
// Mangled: ?Show@LightweightFrameWindow@@QAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall LightweightFrameWindow::Show(void) */

void __thiscall LightweightFrameWindow::Show(LightweightFrameWindow *this)

{
  code *pcVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  HDWP *ppvVar5;
  HDWP local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10056246;
  if (*(char *)&this->field_0x10 == '\0') {
    iVar4 = -0x7fffbffb;
  }
  else {
    local_14[0] = BeginDeferWindowPos(2);
    local_8 = 0;
    piVar2 = *(int **)&this->field_0x50;
    pcVar1 = *(code **)(*piVar2 + 0x18);
    ppvVar5 = local_14;
    uVar3 = 1;
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar2,uVar3,ppvVar5);
    if (-1 < iVar4) {
      piVar2 = *(int **)((int)&this->field_0x48 + 4);
      pcVar1 = *(code **)(*piVar2 + 0x18);
      ppvVar5 = local_14;
      uVar3 = 1;
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar2,uVar3,ppvVar5);
      if (-1 < iVar4) {
        iVar4 = 1;
        if (*(char *)((int)&this->field_0x60 + 4) != '\0') {
          iVar4 = 3;
        }
        ShowWindow(*(HWND *)&this->field_0x18,iVar4);
        if (local_14[0] != (HDWP)0x0) {
          EndDeferWindowPos(local_14[0]);
        }
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

// ==========================================================================
// LightweightFrameWindow::ProcessCommands
// Address: 100562d5   Size: 115 bytes
// Mangled: ?ProcessCommands@LightweightFrameWindow@@QAEXXZ
// ==========================================================================
/* public: void __thiscall LightweightFrameWindow::ProcessCommands(void) */

void __thiscall LightweightFrameWindow::ProcessCommands(LightweightFrameWindow *this)

{
  _func_void_HWND___ptr *p_Var1;
  bool bVar2;
  BOOL BVar3;
  HWND__ *pHVar4;
  tagMSG local_20;
  
  p_Var1 = g_pAlternateMessageLoopFunction;
  if (*(char *)&this->field_0x10 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (g_pAlternateMessageLoopFunction == (_func_void_HWND___ptr *)0x0) {
    while (BVar3 = GetMessageW(&local_20,(HWND)0x0,0,0), BVar3 != 0) {
      bVar2 = ModularWindow::
              FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
              PreTranslateMessage((FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
                                   *)((int)&this->field_0x10 + 4),&local_20);
      if (!bVar2) {
        TranslateMessage(&local_20);
        DispatchMessageW(&local_20);
      }
    }
  }
  else {
    pHVar4 = *(HWND__ **)&this->field_0x18;
    __empty_global_delete();
    (*p_Var1)(pHVar4);
  }
  return;
}

// ==========================================================================
// LightweightFrameWindow::OnCreate
// Address: 1005634e   Size: 119 bytes
// Mangled: ?OnCreate@LightweightFrameWindow@@AAEJPAUtagCREATESTRUCTW@@@Z
// ==========================================================================
/* private: long __thiscall LightweightFrameWindow::OnCreate(struct tagCREATESTRUCTW *) */

long __thiscall
LightweightFrameWindow::OnCreate(LightweightFrameWindow *this,tagCREATESTRUCTW *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10080539;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *(int *)(param_1 + 0x1c);
  iVar2 = *(int *)(param_1 + 0x14);
  iVar3 = *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x10);
  *(int *)((int)&this->field_0x50 + 4) = iVar1;
  *(int *)&this->field_0x58 = iVar3;
  *(int *)((int)&this->field_0x58 + 4) = iVar1 + iVar2;
  *(int *)&this->field_0x60 = iVar3 + iVar4;
  local_8 = 0;
  if (*(char *)&this->field_0x10 == '\0') {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  CreateAndInitSubWindows(this);
  *(undefined4 *)((int)&this->field_0xb0 + 4) = 0;
  lVar5 = FUN_100563d7();
  return lVar5;
}

// ==========================================================================
// LightweightFrameWindow::GetWndClassInfo
// Address: 100563f4   Size: 182 bytes
// Mangled: ?GetWndClassInfo@LightweightFrameWindow@@SGAAVCFrameWndClassInfo@WTL@@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: static class WTL::CFrameWndClassInfo & __stdcall
   LightweightFrameWindow::GetWndClassInfo(void) */

CFrameWndClassInfo * LightweightFrameWindow::GetWndClassInfo(void)

{
  int iVar1;
  undefined4 *puVar2;
  
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) < DAT_10090c74) &&
     (__Init_thread_header(&DAT_10090c74), DAT_10090c74 == -1)) {
    _DAT_1008f5f8 = LoadIconW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1008fcbc,(LPCWSTR)0xbc1);
    _DAT_1008f608 = L"Photo_Lightweight_Viewer";
    _DAT_1008f5fc = 0;
    _DAT_1008f600 = 6;
    _DAT_1008f604 = 0;
    _DAT_1008f60c = 0;
    _DAT_1008f610 = 0;
    _DAT_1008f614 = 0;
    _DAT_1008f618 = 0x7f00;
    _DAT_1008f61c = 1;
    _DAT_1008f620 = 0;
    puVar2 = &DAT_1008f624;
    for (iVar1 = 6; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
    }
    _DAT_1008f63c = 0xbc1;
    __Init_thread_footer(&DAT_10090c74);
  }
  return (CFrameWndClassInfo *)&DAT_1008f5e0;
}

// ==========================================================================
// LightweightFrameWindow::CreateCommandBar
// Address: 100564b0   Size: 65 bytes
// Mangled: ?CreateCommandBar@LightweightFrameWindow@@UAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: virtual void __thiscall LightweightFrameWindow::CreateCommandBar(void) */

void __thiscall LightweightFrameWindow::CreateCommandBar(LightweightFrameWindow *this)

{
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x100564bc;
  ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
  CreateCommandBar((FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)
                   this);
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)local_14,*(IUnknown **)((int)&this->field_0x30 + 4));
  local_8 = 0;
  if (local_14[0] == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffe);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  return;
}

// ==========================================================================
// LightweightFrameWindow::CreateAndInitSubWindows
// Address: 100564f7   Size: 317 bytes
// Mangled: ?CreateAndInitSubWindows@LightweightFrameWindow@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall LightweightFrameWindow::CreateAndInitSubWindows(void) */

void __thiscall LightweightFrameWindow::CreateAndInitSubWindows(LightweightFrameWindow *this)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  code *pcVar3;
  int *piVar4;
  long lVar5;
  undefined4 uVar6;
  _GUID *in_stack_ffffffd4;
  void **in_stack_ffffffd8;
  int *local_1c;
  BOOL local_18;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x10056503;
  if (*(char *)&this->field_0x10 == '\0') {
    lVar5 = -0x7fffbffb;
  }
  else {
    puVar1 = &this->field_0x50;
    lVar5 = ATL::CComCreator<ATL::CComObject<NavigationPane>_>::CreateInstance
                      (puVar1,in_stack_ffffffd4,in_stack_ffffffd8);
    if (-1 < lVar5) {
      piVar4 = *(int **)puVar1;
      uVar6 = *(undefined4 *)&this->field_0x18;
      pcVar3 = *(code **)(*piVar4 + 0x10);
      __empty_global_delete();
      lVar5 = (*pcVar3)(piVar4,uVar6);
      if (-1 < lVar5) {
        ATL::
        CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
        ::
        CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                  ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                    *)&local_1c,*(IUnknown **)puVar1);
        local_8 = 0;
        if (local_1c != (int *)0x0) {
          uVar6 = *(undefined4 *)&this->field_0xb8;
          pcVar3 = *(code **)(*local_1c + 0xc);
          __empty_global_delete();
          lVar5 = (*pcVar3)(local_1c,uVar6);
          if (lVar5 < 0) goto LAB_10056510;
          puVar2 = (undefined4 *)((int)&this->field_0x48 + 4);
          ComHelpers::CreateConvertedInstance<PagePane,IModularWindowChild>
                    ((IModularWindowChild **)in_stack_ffffffd4);
          ATL::
          CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
          ::
          CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                    ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                      *)local_14,(IUnknown *)*puVar2);
          local_8 = CONCAT31(local_8._1_3_,1);
          if (local_14[0] != (int *)0x0) {
            piVar4 = (int *)*puVar2;
            uVar6 = *(undefined4 *)&this->field_0x18;
            pcVar3 = *(code **)(*piVar4 + 0x10);
            __empty_global_delete();
            lVar5 = (*pcVar3)(piVar4,uVar6);
            if (-1 < lVar5) {
              uVar6 = *(undefined4 *)&this->field_0xb8;
              pcVar3 = *(code **)(*local_14[0] + 0xc);
              __empty_global_delete();
              lVar5 = (*pcVar3)(local_14[0],uVar6);
              if (-1 < lVar5) {
                pcVar3 = *(code **)(*(int *)((int)&this->field_0x10 + 4) + 0x10);
                __empty_global_delete();
                (*pcVar3)();
                local_18 = 0;
                *(undefined4 *)((int)&this->field_0x78 + 4) = *(undefined4 *)&this->field_0x18;
                lVar5 = DwmIsCompositionEnabled(&local_18);
                if (-1 < lVar5) {
                  UIBase::TopLevelWindowCompositionHelper::UpdateDisplayCompositionState
                            ((TopLevelWindowCompositionHelper *)&this->field_0x78,local_18 != 0);
                  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14)
                  ;
                  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
                            ((CComPtrBase<IEngine> *)&local_1c);
                  return;
                }
              }
            }
            goto LAB_10056510;
          }
        }
        lVar5 = -0x7fffbffe;
      }
    }
  }
LAB_10056510:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar5);
}

// ==========================================================================
// LightweightFrameWindow::OnClose
// Address: 1005663a   Size: 70 bytes
// Mangled: ?OnClose@LightweightFrameWindow@@AAEXXZ
// ==========================================================================
/* private: void __thiscall LightweightFrameWindow::OnClose(void) */

void __thiscall LightweightFrameWindow::OnClose(LightweightFrameWindow *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008055c;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  AttemptShutdown(this);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// LightweightFrameWindow::OnQueryEndSession
// Address: 1005669a   Size: 59 bytes
// Mangled: ?OnQueryEndSession@LightweightFrameWindow@@AAEJII@Z
// ==========================================================================
/* private: long __thiscall LightweightFrameWindow::OnQueryEndSession(unsigned int,unsigned int) */

long __thiscall
LightweightFrameWindow::OnQueryEndSession(LightweightFrameWindow *this,uint param_1,uint param_2)

{
  long lVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008057f;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  AttemptShutdown(this);
  lVar1 = FUN_100566e7();
  return lVar1;
}

// ==========================================================================
// LightweightFrameWindow::_SetWindowProperties
// Address: 10056704   Size: 106 bytes
// Mangled: ?_SetWindowProperties@LightweightFrameWindow@@AAEX_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall LightweightFrameWindow::_SetWindowProperties(bool) */

void __thiscall
LightweightFrameWindow::_SetWindowProperties(LightweightFrameWindow *this,bool param_1)

{
  BOOL BVar1;
  int iVar2;
  LightweightFrameWindow *this_00;
  LightweightFrameWindow *this_01;
  LightweightFrameWindow *this_02;
  IPropertyStore *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_14[0] = (IPropertyStore *)0x0;
  local_8 = 0;
  BVar1 = IsWindow(*(HWND *)&this->field_0x18);
  if (BVar1 != 0) {
    iVar2 = SHGetPropertyStoreForWindow
                      (*(undefined4 *)&this->field_0x18,&__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99
                       ,local_14);
    if (-1 < iVar2) {
      _SetAppID(this_00,local_14[0],param_1);
      _SetAppDisplayName(this_01,local_14[0],param_1);
      _SetPreventPinning(this_02,local_14[0],param_1);
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  return;
}

// ==========================================================================
// LightweightFrameWindow::_SetAppID
// Address: 10056774   Size: 114 bytes
// Mangled: ?_SetAppID@LightweightFrameWindow@@AAEXPAUIPropertyStore@@_N@Z
// ==========================================================================
/* private: void __thiscall LightweightFrameWindow::_SetAppID(struct IPropertyStore *,bool) */

void __thiscall
LightweightFrameWindow::_SetAppID(LightweightFrameWindow *this,IPropertyStore *param_1,bool param_2)

{
  code *pcVar1;
  tagPROPVARIANT *unaff_ESI;
  ushort *unaff_EDI;
  undefined *puVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if (param_1 == (IPropertyStore *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    local_14 = 0;
    uStack_10 = 0;
    uStack_c = 0;
    uStack_8 = 0;
    if ((param_2) || (lVar3 = InitPropVariantFromString(unaff_EDI,unaff_ESI), -1 < lVar3)) {
      pcVar1 = *(code **)(*(int *)param_1 + 0x18);
      puVar4 = &local_14;
      puVar2 = &_PKEY_AppUserModel_ID;
      __empty_global_delete();
      lVar3 = (*pcVar1)(param_1,puVar2,puVar4);
    }
    PropVariantClear((PROPVARIANT *)&local_14);
    if (-1 < lVar3) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// LightweightFrameWindow::_SetAppDisplayName
// Address: 100567ec   Size: 153 bytes
// Mangled: ?_SetAppDisplayName@LightweightFrameWindow@@AAEXPAUIPropertyStore@@_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall LightweightFrameWindow::_SetAppDisplayName(struct IPropertyStore *,bool)
    */

void __thiscall
LightweightFrameWindow::_SetAppDisplayName
          (LightweightFrameWindow *this,IPropertyStore *param_1,bool param_2)

{
  code *pcVar1;
  undefined *puVar2;
  long lVar3;
  undefined4 *puVar4;
  ushort *in_stack_ffffffcc;
  tagPROPVARIANT *in_stack_ffffffd0;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x100567f8;
  if (param_1 == (IPropertyStore *)0x0) {
    lVar3 = -0x7fffbffd;
    goto LAB_10056804;
  }
  local_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_18 = 0;
  if (param_2) {
LAB_10056851:
    pcVar1 = *(code **)(*(int *)param_1 + 0x18);
    puVar4 = &local_24;
    puVar2 = &_PKEY_AppUserModel_RelaunchDisplayNameResource;
    __empty_global_delete();
    lVar3 = (*pcVar1)(param_1,puVar2,puVar4);
  }
  else {
    Base::String::String((String *)local_14);
    local_8 = 0;
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)local_14,0xbc1);
    local_8 = 0xffffffff;
    lVar3 = InitPropVariantFromString(in_stack_ffffffcc,in_stack_ffffffd0);
    ATL::CStringData::Release((CStringData *)(local_14[0] + -0x10));
    if (-1 < lVar3) goto LAB_10056851;
  }
  PropVariantClear((PROPVARIANT *)&local_24);
  if (-1 < lVar3) {
    return;
  }
LAB_10056804:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar3);
}

// ==========================================================================
// LightweightFrameWindow::_SetPreventPinning
// Address: 1005688b   Size: 107 bytes
// Mangled: ?_SetPreventPinning@LightweightFrameWindow@@AAEXPAUIPropertyStore@@_N@Z
// ==========================================================================
/* private: void __thiscall LightweightFrameWindow::_SetPreventPinning(struct IPropertyStore *,bool)
    */

void __thiscall
LightweightFrameWindow::_SetPreventPinning
          (LightweightFrameWindow *this,IPropertyStore *param_1,bool param_2)

{
  code *pcVar1;
  undefined *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  undefined4 uStack_8;
  
  if (param_1 == (IPropertyStore *)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    local_14 = 0;
    uStack_10 = 0;
    local_c = 0;
    uStack_8 = 0;
    if (!param_2) {
      local_14 = 0xb;
      local_c = 0xffff;
    }
    pcVar1 = *(code **)(*(int *)param_1 + 0x18);
    puVar4 = &local_14;
    puVar2 = &_PKEY_AppUserModel_PreventPinning;
    __empty_global_delete();
    iVar3 = (*pcVar1)(param_1,puVar2,puVar4);
    PropVariantClear((PROPVARIANT *)&local_14);
    if (-1 < iVar3) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar3);
}

