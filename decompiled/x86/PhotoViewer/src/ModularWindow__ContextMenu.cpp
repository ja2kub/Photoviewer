// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::ContextMenu
#include "../types.h"

// ==========================================================================
// ModularWindow::ContextMenu::NotifyCommandActivated
// Address: 10020be0   Size: 8 bytes
// Mangled: ?NotifyCommandActivated@ContextMenu@ModularWindow@@UAGJW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::ContextMenu::NotifyCommandActivated(enum
   ModularWindowCommand) */

long ModularWindow::ContextMenu::NotifyCommandActivated
               (ContextMenu *this,ModularWindowCommand param_2)

{
  return -0x7fffbfff;
}

// ==========================================================================
// ModularWindow::ContextMenu::AddRef
// Address: 10062fd0   Size: 21 bytes
// Mangled: ?AddRef@ContextMenu@ModularWindow@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ModularWindow::ContextMenu::AddRef(void) */

ulong ModularWindow::ContextMenu::AddRef(ContextMenu *this)

{
  int *piVar1;
  int iVar2;
  
  LOCK();
  piVar1 = (int *)((int)&this[-1].field_0x98 + 4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// ==========================================================================
// ModularWindow::ContextMenu::Release
// Address: 10062ff0   Size: 20 bytes
// Mangled: ?Release@ContextMenu@ModularWindow@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ModularWindow::ContextMenu::Release(void) */

ulong ModularWindow::ContextMenu::Release(ContextMenu *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBaseMultiThreaded::BaseRelease
                    ((RefCountBaseMultiThreaded *)&this[-1].field_0x98);
  return uVar1;
}

// ==========================================================================
// ModularWindow::ContextMenu::ProcessWindowMessage
// Address: 10063010   Size: 70 bytes
// Mangled: ?ProcessWindowMessage@ContextMenu@ModularWindow@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall ModularWindow::ContextMenu::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
ModularWindow::ContextMenu::ProcessWindowMessage
          (ContextMenu *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = *(undefined4 *)((int)&this->field_0x30 + 4);
  if ((param_6 == 0) && (param_2 == 0x111)) {
    iVar2 = 1;
    *(undefined4 *)((int)&this->field_0x30 + 4) = 1;
    ProcessCommand(this,param_3 & 0xffff);
    *param_5 = 0;
    if (*(int *)((int)&this->field_0x30 + 4) != 0) goto LAB_1006304a;
  }
  iVar2 = 0;
LAB_1006304a:
  *(undefined4 *)((int)&this->field_0x30 + 4) = uVar1;
  return iVar2;
}

// ==========================================================================
// ModularWindow::ContextMenu::`scalar_deleting_destructor'
// Address: 10063060   Size: 39 bytes
// Mangled: ??_GContextMenu@ModularWindow@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ModularWindow::ContextMenu::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ModularWindow::ContextMenu::_scalar_deleting_destructor_(ContextMenu *this,uint param_1)

{
  ~ContextMenu(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xd8);
  }
  return this;
}

// ==========================================================================
// ModularWindow::ContextMenu::~ContextMenu
// Address: 1006308d   Size: 148 bytes
// Mangled: ??1ContextMenu@ModularWindow@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ModularWindow::ContextMenu::~ContextMenu(void) */

void __thiscall ModularWindow::ContextMenu::~ContextMenu(ContextMenu *this)

{
  HMENU hMenu;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d1fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<ModularWindow::ContextMenu,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>__
  ;
  *(undefined ***)((int)&this->field_0x20 + 4) = &_vftable__for__Base__RefCountBaseMultiThreaded__;
  *(undefined ***)(this->pad_0x28 + 4) = &_vftable__for__IModularWindowUIControl__;
  *(undefined ***)&this->field_0x30 = &_vftable__for__ModularWindow__ITemporaryTaskDisable__;
  hMenu = *(HMENU *)((int)&this->field_0x98 + 4);
  if (hMenu != (HMENU)0x0) {
    DestroyMenu(hMenu);
    *(undefined4 *)((int)&this->field_0x98 + 4) = 0;
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x98);
  ATL::
  CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
  ::
  ~CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
            ((CAtlMap<ModularWindowCommand,ModularWindow::TaskModelState::TaskState,ATL::CElementTraits<ModularWindowCommand>,ATL::CElementTraits<ModularWindow::TaskModelState::TaskState>_>
              *)&this->field_0x38);
  *(undefined ***)((int)&this->field_0x20 + 4) = &Base::RefCountBase::_vftable_;
  local_8 = 0;
  if (*(int *)(this->pad_0x0 + 0x14) != 0) {
    _AtlThunk_FreeData_4(*(int **)(this->pad_0x0 + 0x14));
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ModularWindow::ContextMenu::QueryInterface
// Address: 10063130   Size: 139 bytes
// Mangled: ?QueryInterface@ContextMenu@ModularWindow@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::ContextMenu::QueryInterface(struct _GUID const
   &,void * *) */

long ModularWindow::ContextMenu::QueryInterface(ContextMenu *this,_GUID *param_2,void **param_3)

{
  code *pcVar1;
  int iVar2;
  void *pvVar3;
  ContextMenu *pCVar4;
  
  iVar2 = 0;
  do {
    if (*(int *)(param_2->Data4 + iVar2 * 4 + -8) !=
        (&__GUID_066128bb_b234_49ed_8735_981ba9a7c488)[iVar2]) {
      iVar2 = 0;
      do {
        if (*(int *)(param_2->Data4 + iVar2 * 4 + -8) !=
            (&__GUID_f7801fcd_931f_4cde_b5d8_3302032c9141)[iVar2]) {
          *param_3 = (void *)0x0;
          return -0x7fffbffe;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 4);
      pcVar1 = *(code **)(*(int *)this->pad_0x0 + 4);
      pCVar4 = this;
      __empty_global_delete();
      (*pcVar1)(pCVar4);
      pvVar3 = this->pad_0x0 + 4;
      if (this == (ContextMenu *)0x2c) {
        pvVar3 = (void *)0x0;
      }
      *param_3 = pvVar3;
      return 0;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  pcVar1 = *(code **)(*(int *)this->pad_0x0 + 4);
  pCVar4 = this;
  __empty_global_delete();
  (*pcVar1)(pCVar4);
  if (this == (ContextMenu *)0x2c) {
    this = (ContextMenu *)0x0;
  }
  *param_3 = this;
  return 0;
}

// ==========================================================================
// ModularWindow::ContextMenu::Create
// Address: 100631c1   Size: 132 bytes
// Mangled: ?Create@ContextMenu@ModularWindow@@QAEXPAUHWND__@@@Z
// ==========================================================================
/* public: void __thiscall ModularWindow::ContextMenu::Create(struct HWND__ *) */

void __thiscall ModularWindow::ContextMenu::Create(ContextMenu *this,HWND__ *param_1)

{
  ushort uVar1;
  BOOL BVar2;
  undefined4 extraout_ECX;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  BVar2 = IsWindow(*(HWND *)(this->pad_0x0 + 4));
  if (BVar2 == 0) {
    if (DAT_1008f8a0 == 0) {
      DAT_1008f8a0 = 0;
    }
    uVar1 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                      (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_ATL::CWindowImpl<ModularWindow::ContextMenu,ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>::GetWndClassInfo(void)'
                        ::__l2::wc,&this->field_0x20,this);
    ATL::CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_>::Create
              ((CWindowImplBaseT<WTL::CTrackBarCtrlT<ATL::CWindow>,ATL::CWinTraits<1442840576,0>_> *
               )this,param_1,0,0,0x42000000,0x10000,0,uVar1,extraout_ECX);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ModularWindow::ContextMenu::DisplayContextMenu
// Address: 10063250   Size: 199 bytes
// Mangled: ?DisplayContextMenu@ContextMenu@ModularWindow@@QAEHABUtagPOINT@@I@Z
// ==========================================================================
/* public: int __thiscall ModularWindow::ContextMenu::DisplayContextMenu(struct tagPOINT const
   &,unsigned int) */

int __thiscall
ModularWindow::ContextMenu::DisplayContextMenu(ContextMenu *this,tagPOINT *param_1,uint param_2)

{
  bool bVar1;
  HMENU pHVar2;
  BOOL BVar3;
  UINT item;
  ModularWindowCommand local_40;
  int local_3c;
  tagMENUITEMINFOW local_38;
  
  pHVar2 = *(HMENU *)((int)&this->field_0x98 + 4);
  if (pHVar2 == (HMENU)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  pHVar2 = GetSubMenu(pHVar2,0);
  local_3c = GetMenuItemCount(pHVar2);
  item = 0;
  if (0 < local_3c) {
    do {
      memset(&local_38,0,0x30);
      local_38.cbSize = 0x30;
      local_38.fMask = 2;
      GetMenuItemInfoW(pHVar2,item,1,&local_38);
      bVar1 = ATL::
              CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
              ::Lookup((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                        *)&this->field_0x38,local_38.wID,&local_40);
      if ((bVar1) && (this->pad_0x40[local_40 + 0x28] == '\0')) {
        EnableMenuItem(pHVar2,local_38.wID,3);
      }
      item = item + 1;
    } while ((int)item < local_3c);
  }
  BVar3 = TrackPopupMenuEx(pHVar2,0x102,param_1->x,param_1->y,*(HWND *)(this->pad_0x0 + 4),
                           (LPTPMPARAMS)0x0);
  return BVar3;
}

// ==========================================================================
// ModularWindow::ContextMenu::ProcessCommand
// Address: 1006331d   Size: 147 bytes
// Mangled: ?ProcessCommand@ContextMenu@ModularWindow@@QAEXH@Z
// ==========================================================================
/* public: void __thiscall ModularWindow::ContextMenu::ProcessCommand(int) */

void __thiscall ModularWindow::ContextMenu::ProcessCommand(ContextMenu *this,int param_1)

{
  code *pcVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  ModularWindowCommand MVar5;
  undefined4 uVar6;
  ModularWindowCommand local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = 0xffffffff;
  bVar2 = ATL::
          CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
          ::Lookup((CAtlMap<unsigned_int,ModularWindowCommand,ATL::CElementTraits<unsigned_int>,ATL::CElementTraits<ModularWindowCommand>_>
                    *)&this->field_0x38,param_1,&local_14);
  MVar5 = local_14;
  if (bVar2) {
    if ((local_14 == 8) || (local_14 == 9)) {
      Sqm::AddToStream(0x64e,(local_14 == 8 ^ 1) + 4);
    }
    local_8 = 0;
    piVar4 = *(int **)&this->field_0x98;
    uVar6 = 0;
    pcVar1 = *(code **)(*piVar4 + 0x30);
    __empty_global_delete();
    (*pcVar1)(piVar4,MVar5,uVar6,uVar3);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ModularWindow::ContextMenu::EnableCommand
// Address: 100633c0   Size: 37 bytes
// Mangled: ?EnableCommand@ContextMenu@ModularWindow@@UAGJW4ModularWindowCommand@@_NPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::ContextMenu::EnableCommand(enum
   ModularWindowCommand,bool,struct tagVARIANT *) */

long ModularWindow::ContextMenu::EnableCommand
               (ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  undefined3 in_stack_00000009;
  
  if (*(char *)(param_1 + 0xa4) != '\0') {
    *(undefined1 *)(_param_2 + param_1 + 0x74) = param_3._0_1_;
  }
  *(undefined1 *)(_param_2 + param_1 + 0x3c) = param_3._0_1_;
  return 0;
}

// ==========================================================================
// ModularWindow::ContextMenu::SetCallback
// Address: 100633f0   Size: 40 bytes
// Mangled: ?SetCallback@ContextMenu@ModularWindow@@UAGJPAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::ContextMenu::SetCallback(struct IModularWindow *)
    */

long ModularWindow::ContextMenu::SetCallback(ContextMenu *this,IModularWindow *param_2)

{
  long lVar1;
  IUnknown **unaff_EBP;
  IUnknown *unaff_retaddr;
  
  if (param_2 == (IModularWindow *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if (*(IModularWindow **)(this->pad_0x40 + 0x2c) != param_2) {
      ATL::AtlComPtrAssign(unaff_EBP,unaff_retaddr);
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ModularWindow::ContextMenu::GetCommandData
// Address: 10063420   Size: 8 bytes
// Mangled: ?GetCommandData@ContextMenu@ModularWindow@@UAGJW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::ContextMenu::GetCommandData(enum
   ModularWindowCommand,struct tagVARIANT *) */

long ModularWindow::ContextMenu::GetCommandData
               (ContextMenu *this,ModularWindowCommand param_2,tagVARIANT *param_3)

{
  return -0x7fffbfff;
}

// ==========================================================================
// ModularWindow::ContextMenu::TemporarilyDisableCommandClass
// Address: 10063430   Size: 110 bytes
// Mangled: ?TemporarilyDisableCommandClass@ContextMenu@ModularWindow@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ModularWindow::ContextMenu::TemporarilyDisableCommandClass(unsigned long) */

long ModularWindow::ContextMenu::TemporarilyDisableCommandClass(ContextMenu *this,ulong param_2)

{
  int iVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int *piVar6;
  undefined1 *puVar7;
  
  if (this[1].pad_0x0[0] == '\0') {
    puVar5 = (undefined1 *)&this->field_0x38;
    puVar7 = this->pad_0x40 + 0x30;
    for (iVar3 = 0x30; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar7 = puVar7 + 1;
    }
    uVar4 = 0;
    piVar6 = &DAT_10003540;
    do {
      if (((param_2 & 1 << ((byte)uVar4 & 0x1f)) != 0) && (iVar3 = 0, 0 < *piVar6)) {
        do {
          iVar1 = iVar3 * 4;
          iVar3 = iVar3 + 1;
          this->pad_0x40[*(int *)(piVar6[-1] + iVar1) + -8] = 0;
        } while (iVar3 < *piVar6);
      }
      uVar4 = uVar4 + 1;
      piVar6 = piVar6 + 2;
    } while (uVar4 < 5);
    *(ulong *)(this[1].pad_0x0 + 4) = param_2;
    lVar2 = 0;
    this[1].pad_0x0[0] = 1;
  }
  else {
    lVar2 = -0x7fffbffb;
  }
  return lVar2;
}

// ==========================================================================
// ModularWindow::ContextMenu::RestoreCommandClassState
// Address: 100634b0   Size: 57 bytes
// Mangled: ?RestoreCommandClassState@ContextMenu@ModularWindow@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ModularWindow::ContextMenu::RestoreCommandClassState(void) */

long ModularWindow::ContextMenu::RestoreCommandClassState(ContextMenu *this)

{
  long lVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (this[1].pad_0x0[0] == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    this[1].pad_0x0[0] = 0;
    puVar2 = this->pad_0x40 + 0x30;
    iVar3 = 0x30;
    do {
      puVar2[-0x38] = *puVar2;
      *puVar2 = 0;
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ModularWindow::ContextMenu::AddRef`adjustor{4}'
// Address: 100634f0   Size: 10 bytes
// Mangled: ?AddRef@ContextMenu@ModularWindow@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ModularWindow::ContextMenu::AddRef`adjustor{4}'
   (void) */

ulong ModularWindow::ContextMenu::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((ContextMenu *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ModularWindow::ContextMenu::QueryInterface`adjustor{4}'
// Address: 10063500   Size: 10 bytes
// Mangled: ?QueryInterface@ContextMenu@ModularWindow@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ModularWindow::ContextMenu::QueryInterface`adjustor{4}'
   (struct _GUID const &,void * *) */

long ModularWindow::ContextMenu::QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((ContextMenu *)(param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ModularWindow::ContextMenu::Release`adjustor{4}'
// Address: 10063510   Size: 10 bytes
// Mangled: ?Release@ContextMenu@ModularWindow@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ModularWindow::ContextMenu::Release`adjustor{4}'
   (void) */

ulong ModularWindow::ContextMenu::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((ContextMenu *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ModularWindow::ContextMenu::`vector_deleting_destructor'`adjustor{36}'
// Address: 10063520   Size: 8 bytes
// Mangled: ??_EContextMenu@ModularWindow@@WCE@AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall ModularWindow::ContextMenu::`vector deleting
   destructor'`adjustor{36}' (unsigned int) */

void * __thiscall
ModularWindow::ContextMenu::_vector_deleting_destructor__adjustor_36__
          (ContextMenu *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ContextMenu *)(this[-1].pad_0x40 + 0x3c),param_1);
  return pvVar1;
}

