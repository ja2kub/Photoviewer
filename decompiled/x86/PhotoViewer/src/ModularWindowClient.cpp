// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindowClient
#include "../types.h"

// ==========================================================================
// ModularWindowClient::~ModularWindowClient
// Address: 1002702a   Size: 30 bytes
// Mangled: ??1ModularWindowClient@@QAE@XZ
// ==========================================================================
/* public: __thiscall ModularWindowClient::~ModularWindowClient(void) */

void __thiscall ModularWindowClient::~ModularWindowClient(ModularWindowClient *this)

{
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x40);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x38 + 4));
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)((int)&this->field_0x8 + 4));
  return;
}

// ==========================================================================
// ModularWindowClient::Initialize
// Address: 1002a007   Size: 90 bytes
// Mangled: ?Initialize@ModularWindowClient@@QAEXW4TypeOfModularWindowClient@@PAVIEaselHost@@@Z
// ==========================================================================
/* public: void __thiscall ModularWindowClient::Initialize(enum TypeOfModularWindowClient,class
   IEaselHost *) */

void __thiscall
ModularWindowClient::Initialize
          (ModularWindowClient *this,TypeOfModularWindowClient param_1,IEaselHost *param_2)

{
  IUnknown *unaff_ESI;
  undefined4 *puVar1;
  IUnknown **unaff_EDI;
  long in_stack_ffffffec;
  
  if (param_2 == (IEaselHost *)0x0) {
LAB_1002a01b:
                    /* WARNING: Subroutine does not return */
    Base::Throw(in_stack_ffffffec);
  }
  if (param_1 == 0) {
    puVar1 = &_CLSID_TweakerEasel;
  }
  else {
    if (param_1 != 1) {
      in_stack_ffffffec = -0x7ff8ffa9;
      goto LAB_1002a01b;
    }
    puVar1 = &_CLSID_SlideshowEasel;
  }
  *(undefined4 *)(this->pad_0x10 + 0x1c) = *puVar1;
  *(undefined4 *)&this->field_0x30 = puVar1[1];
  *(undefined4 *)((int)&this->field_0x30 + 4) = puVar1[2];
  *(undefined4 *)&this->field_0x38 = puVar1[3];
  if (*(IEaselHost **)&this->field_0x40 != param_2) {
    ATL::AtlComPtrAssign(unaff_EDI,unaff_ESI);
  }
  *(undefined1 *)&this->field_0x8 = 1;
  return;
}

// ==========================================================================
// ModularWindowClient::Terminate
// Address: 1002a067   Size: 93 bytes
// Mangled: ?Terminate@ModularWindowClient@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ModularWindowClient::Terminate(void) */

void __thiscall ModularWindowClient::Terminate(ModularWindowClient *this)

{
  int *piVar1;
  code *pcVar2;
  IUnknown **unaff_EBX;
  IUnknown *unaff_EDI;
  IUnknown *unaff_retaddr;
  int *piVar3;
  int in_stack_fffffff4;
  
  if (*(char *)&this->field_0x8 == '\0') {
LAB_1002a077:
                    /* WARNING: Subroutine does not return */
    Base::Throw(in_stack_fffffff4);
  }
  piVar1 = (int *)((int)&this->field_0x38 + 4);
  piVar3 = (int *)*piVar1;
  if (piVar3 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar3 + 0x18);
    __empty_global_delete();
    in_stack_fffffff4 = (*pcVar2)(piVar3);
    if (in_stack_fffffff4 < 0) goto LAB_1002a077;
    if (*piVar1 != 0) {
      ATL::AtlComPtrAssign(unaff_EBX,unaff_EDI);
    }
  }
  if (*(int *)&this->field_0x40 != 0) {
    ATL::AtlComPtrAssign((IUnknown **)unaff_EDI,unaff_retaddr);
  }
  *(undefined1 *)&this->field_0x8 = 0;
  return;
}

// ==========================================================================
// ModularWindowClient::SetCallback
// Address: 1002a0d0   Size: 91 bytes
// Mangled: ?SetCallback@ModularWindowClient@@UAGJPAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindowClient::SetCallback(struct IModularWindow *) */

long ModularWindowClient::SetCallback(ModularWindowClient *this,IModularWindow *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x8 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)&this->field_0x40;
    pcVar1 = *(code **)(*piVar4 + 0x1c);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ModularWindowClient::SetFileScanner
// Address: 1002a140   Size: 25 bytes
// Mangled: ?SetFileScanner@ModularWindowClient@@UAGJPAVIFileScanner@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindowClient::SetFileScanner(class IFileScanner *) */

long ModularWindowClient::SetFileScanner(ModularWindowClient *this,IFileScanner *param_2)

{
  long lVar1;
  
  lVar1 = 0;
  if (*(char *)&this->field_0x8 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  return lVar1;
}

// ==========================================================================
// ModularWindowClient::Activate
// Address: 1002a160   Size: 337 bytes
// Mangled: ?Activate@ModularWindowClient@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ModularWindowClient::Activate(void) */

long ModularWindowClient::Activate(ModularWindowClient *this)

{
  code *pcVar1;
  _GUID *p_Var2;
  long lVar3;
  int *in_ECX;
  int iVar4;
  IUnknown *unaff_EDI;
  int iVar5;
  _GUID *p_Var6;
  ulong uVar7;
  undefined1 auVar8 [4];
  undefined4 uVar9;
  int *piVar10;
  uchar uVar11;
  undefined1 local_14 [4];
  void *local_10;
  undefined *puStack_c;
  uchar auStack_8 [4];
  
  auStack_8[0] = 0xff;
  auStack_8[1] = 0xff;
  auStack_8[2] = 0xff;
  auStack_8[3] = 0xff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  p_Var2 = (_GUID *)(___security_cookie ^ (uint)(auStack_8 + 4));
  ExceptionList = &local_10;
  iVar5 = 0;
  iVar4 = 0;
  do {
    local_14 = (undefined1  [4])in_ECX;
    if (*(int *)(this->pad_0x10 + iVar4 * 4 + 0x1c) != (&_CLSID_TweakerEasel)[iVar4]) {
      p_Var6 = *(_GUID **)(_WPP_GLOBAL_Control + 0x38);
      uVar7 = *(ulong *)(_WPP_GLOBAL_Control + 0x3c);
      if (!(p_Var6 == (_GUID *)0x0 && uVar7 == 0)) goto LAB_1002a1db;
      goto LAB_1002a1e5;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 4);
  p_Var6 = *(_GUID **)(_WPP_GLOBAL_Control + 0x38);
  uVar7 = *(ulong *)(_WPP_GLOBAL_Control + 0x3c);
  if (p_Var6 != (_GUID *)0x0 || uVar7 != 0) {
LAB_1002a1db:
    WPP::PrivateTraceEvent(p_Var6,uVar7,CONCAT44(p_Var2,1),(uchar)unaff_EDI);
  }
LAB_1002a1e5:
  if (*(char *)&this->field_0x8 == '\0') {
    ExceptionList = local_10;
    return -0x7fffbffb;
  }
  if (*(int *)((int)&this->field_0x38 + 4) == 0) {
    local_14 = (undefined1  [4])0x0;
    lVar3 = ComHelpers::CreateInstance<IEaselControl>
                      ((_GUID *)local_14,p_Var2,(IEaselControl **)unaff_EDI);
    if (-1 < lVar3) {
      pcVar1 = *(code **)(*(int *)local_14 + 0xc);
      uVar9 = *(undefined4 *)&this->field_0x40;
      auVar8 = local_14;
      __empty_global_delete();
      lVar3 = (*pcVar1)(auVar8,uVar9);
      if (-1 < lVar3) {
        if ((undefined1  [4])*(int **)((int)&this->field_0x38 + 4) != local_14) {
          ATL::AtlComPtrAssign((IUnknown **)p_Var2,unaff_EDI);
        }
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        goto LAB_1002a250;
      }
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  }
  else {
LAB_1002a250:
    uVar11 = (uchar)p_Var2;
    piVar10 = *(int **)((int)&this->field_0x38 + 4);
    pcVar1 = *(code **)(*piVar10 + 0x10);
    __empty_global_delete();
    lVar3 = (*pcVar1)();
    do {
      if (*(int *)(this->pad_0x10 + iVar5 * 4 + 0x1c) != (&_CLSID_TweakerEasel)[iVar5])
      goto LAB_1002a29f;
      iVar5 = iVar5 + 1;
    } while (iVar5 != 4);
    if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
        *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
      WPP::PrivateTraceEvent
                (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
                 CONCAT44(piVar10,2),uVar11);
    }
  }
LAB_1002a29f:
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ModularWindowClient::Deactivate
// Address: 1002a2c0   Size: 299 bytes
// Mangled: ?Deactivate@ModularWindowClient@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ModularWindowClient::Deactivate(void) */

long ModularWindowClient::Deactivate(ModularWindowClient *this)

{
  code *pcVar1;
  IUnknown **ppIVar2;
  int iVar3;
  IUnknown *unaff_EDI;
  int iVar4;
  ModularWindowClient *pMVar5;
  uchar uVar6;
  int *piVar7;
  undefined4 uVar8;
  long local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  ppIVar2 = (IUnknown **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  iVar4 = 0;
  iVar3 = 0;
  do {
    if (*(int *)(this->pad_0x10 + iVar3 * 4 + 0x1c) != (&_CLSID_SlideshowEasel)[iVar3])
    goto LAB_1002a325;
    iVar3 = iVar3 + 1;
  } while (iVar3 != 4);
  if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
      *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
    WPP::PrivateTraceEvent
              (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
               CONCAT44(ppIVar2,1),(uchar)unaff_EDI);
  }
LAB_1002a325:
  piVar7 = *(int **)((int)&this->field_0x38 + 4);
  local_14 = 0;
  if (piVar7 != (int *)0x0) {
    uVar8 = 0;
    pcVar1 = *(code **)(*piVar7 + 0x14);
    __empty_global_delete();
    local_14 = (*pcVar1)(piVar7,uVar8);
    iVar3 = 0;
    do {
      if (*(int *)(this->pad_0x10 + iVar3 * 4 + 0x1c) != (&_CLSID_SlideshowEasel)[iVar3])
      goto LAB_1002a37e;
      iVar3 = iVar3 + 1;
    } while (iVar3 != 4);
    piVar7 = *(int **)((int)&this->field_0x38 + 4);
    pcVar1 = *(code **)(*piVar7 + 0x18);
    __empty_global_delete();
    local_14 = (*pcVar1)(piVar7);
    if (*(int *)((int)&this->field_0x38 + 4) != 0) {
      ATL::AtlComPtrAssign(ppIVar2,unaff_EDI);
    }
  }
LAB_1002a37e:
  uVar8 = 0;
  pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0x2c);
  pMVar5 = this;
  __empty_global_delete();
  (*pcVar1)(pMVar5,uVar8);
  uVar6 = '\0';
  pcVar1 = *(code **)(*(int *)this->pad_0x0 + 0xc);
  pMVar5 = this;
  __empty_global_delete();
  (*pcVar1)();
  do {
    if (*(int *)(this->pad_0x10 + iVar4 * 4 + 0x1c) != (&_CLSID_SlideshowEasel)[iVar4]) {
      ExceptionList = local_10;
      return local_14;
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 4);
  if (*(_GUID **)(_WPP_GLOBAL_Control + 0x38) != (_GUID *)0x0 ||
      *(ulong *)(_WPP_GLOBAL_Control + 0x3c) != 0) {
    WPP::PrivateTraceEvent
              (*(_GUID **)(_WPP_GLOBAL_Control + 0x38),*(ulong *)(_WPP_GLOBAL_Control + 0x3c),
               CONCAT44(pMVar5,2),uVar6);
  }
  ExceptionList = local_10;
  return local_14;
}

// ==========================================================================
// ModularWindowClient::DoCommand
// Address: 1002a400   Size: 94 bytes
// Mangled: ?DoCommand@ModularWindowClient@@UAGJW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindowClient::DoCommand(enum ModularWindowCommand,struct
   tagVARIANT *) */

long ModularWindowClient::DoCommand
               (ModularWindowClient *this,ModularWindowCommand param_2,tagVARIANT *param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x8 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)((int)&this->field_0x38 + 4);
    pcVar1 = *(code **)(*piVar4 + 0x1c);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,param_3,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ModularWindowClient::IsCommandAvailable
// Address: 1002a470   Size: 91 bytes
// Mangled: ?IsCommandAvailable@ModularWindowClient@@UAGJW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindowClient::IsCommandAvailable(enum ModularWindowCommand)
    */

long ModularWindowClient::IsCommandAvailable(ModularWindowClient *this,ModularWindowCommand param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x8 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)((int)&this->field_0x38 + 4);
    pcVar1 = *(code **)(*piVar4 + 0x20);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ModularWindowClient::SetClientData
// Address: 1002a4e0   Size: 91 bytes
// Mangled: ?SetClientData@ModularWindowClient@@UAGJPAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindowClient::SetClientData(struct IUnknown *) */

long ModularWindowClient::SetClientData(IUnknown *param_1)

{
  code *pcVar1;
  long lVar2;
  IUnknownVtbl *pIVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d5d1;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (*(char *)&param_1[2].lpVtbl == '\0') {
    lVar2 = FUN_1002a553();
    return lVar2;
  }
  local_8 = 0;
  pIVar3 = param_1[0x10].lpVtbl;
  pcVar1 = *(code **)(pIVar3->QueryInterface + 0x14);
  __empty_global_delete();
  (*pcVar1)(pIVar3);
  lVar2 = FUN_1002a553();
  return lVar2;
}

// ==========================================================================
// ModularWindowClient::GetClientData
// Address: 1002a570   Size: 95 bytes
// Mangled: ?GetClientData@ModularWindowClient@@UAGJPAPAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindowClient::GetClientData(struct IUnknown * *) */

long ModularWindowClient::GetClientData(ModularWindowClient *this,IUnknown **param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x8 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    *param_2 = (IUnknown *)0x0;
    piVar4 = *(int **)&this->field_0x40;
    pcVar1 = *(code **)(*piVar4 + 0x18);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ModularWindowClient::GetCurrentSelection
// Address: 1002a5e0   Size: 91 bytes
// Mangled: ?GetCurrentSelection@ModularWindowClient@@UAGJPAPAUIDataObject@@_N@Z
// ==========================================================================
/* public: virtual long __stdcall ModularWindowClient::GetCurrentSelection(struct IDataObject *
   *,bool) */

long ModularWindowClient::GetCurrentSelection(IDataObject **param_1,bool param_2)

{
  _func_5428 *p_Var1;
  uint advf;
  long lVar2;
  IAdviseSink *unaff_ESI;
  undefined3 in_stack_00000009;
  IDataObject *This;
  DWORD *pDVar3;
  undefined1 auStack_a [6];
  
  advf = ___security_cookie ^ (uint)(auStack_a + 6);
  pDVar3 = ExceptionList;
  if (*(char *)(param_1 + 2) == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    This = param_1[0xf];
    p_Var1 = This->lpVtbl->DAdvise;
    ExceptionList = auStack_a + -6;
    __empty_global_delete();
    lVar2 = (*p_Var1)(This,_param_2,advf,unaff_ESI,pDVar3);
  }
  ExceptionList = pDVar3;
  return lVar2;
}

// ==========================================================================
// ModularWindowClient::CommitEdits
// Address: 1002a650   Size: 88 bytes
// Mangled: ?CommitEdits@ModularWindowClient@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ModularWindowClient::CommitEdits(void) */

long ModularWindowClient::CommitEdits(ModularWindowClient *this)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x8 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    piVar4 = *(int **)((int)&this->field_0x38 + 4);
    pcVar1 = *(code **)(*piVar4 + 0x28);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

