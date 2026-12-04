// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellHost
#include "../types.h"

// ==========================================================================
// ShellHost::GetHostWindow
// Address: 100238e0   Size: 99 bytes
// Mangled: ?GetHostWindow@ShellHost@@UAGJPAPAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellHost::GetHostWindow(struct IModularWindow * *) */

long ShellHost::GetHostWindow(ShellHost *this,IModularWindow **param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  IModularWindow *pIVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((this->pad_0x0[8] == '\0') ||
     (pIVar4 = *(IModularWindow **)(this->pad_0x0 + 0x2c), pIVar4 == (IModularWindow *)0x0)) {
    lVar3 = -0x7fffbffb;
  }
  else {
    *param_2 = pIVar4;
    pcVar1 = *(code **)(*(int *)pIVar4 + 4);
    __empty_global_delete();
    (*pcVar1)(pIVar4,uVar2);
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellHost::GetListManager
// Address: 10023950   Size: 99 bytes
// Mangled: ?GetListManager@ShellHost@@UAGJPAPAVIListManager@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellHost::GetListManager(class IListManager * *) */

long ShellHost::GetListManager(ShellHost *this,IListManager **param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  IListManager *pIVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if ((this->pad_0x0[8] == '\0') ||
     (pIVar4 = *(IListManager **)&this->field_0x30, pIVar4 == (IListManager *)0x0)) {
    lVar3 = -0x7fffbffb;
  }
  else {
    *param_2 = pIVar4;
    pcVar1 = *(code **)(*(int *)pIVar4 + 4);
    __empty_global_delete();
    (*pcVar1)(pIVar4,uVar2);
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellHost::SetClientData
// Address: 100239c0   Size: 157 bytes
// Mangled: ?SetClientData@ShellHost@@UAGJPAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellHost::SetClientData(struct IUnknown *) */

long ShellHost::SetClientData(ShellHost *this,IUnknown *param_2)

{
  IUnknownVtbl *pIVar1;
  IUnknown **ppIVar2;
  IUnknown *unaff_ESI;
  IID *riid;
  void **ppvObject;
  void *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007c198;
  local_10 = ExceptionList;
  ppIVar2 = (IUnknown **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if (param_2 == (IUnknown *)0x0) {
    if (*(int *)&this->field_0x30 != 0) {
      ATL::AtlComPtrAssign(ppIVar2,unaff_ESI);
    }
  }
  else {
    local_8 = 0;
    ppvObject = &local_14;
    pIVar1 = param_2->lpVtbl;
    local_14 = (void *)0x0;
    riid = (IID *)&__GUID_260773aa_9af9_442f_b728_d5f753ef2762;
    __empty_global_delete();
    (*pIVar1->QueryInterface)(param_2,riid,ppvObject);
    if (local_14 == (void *)0x0) {
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
      ExceptionList = local_10;
      return -0x7fffbffe;
    }
    if (*(void **)&this->field_0x30 != local_14) {
      ATL::AtlComPtrAssign(ppIVar2,unaff_ESI);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ShellHost::GetClientData
// Address: 10023a70   Size: 106 bytes
// Mangled: ?GetClientData@ShellHost@@UAGJPAPAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellHost::GetClientData(struct IUnknown * *) */

long ShellHost::GetClientData(ShellHost *this,IUnknown **param_2)

{
  _func_5022 *p_Var1;
  long lVar2;
  IUnknown *This;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_2 == (IUnknown **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else if (this->pad_0x0[8] == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    This = *(IUnknown **)&this->field_0x30;
    *param_2 = This;
    p_Var1 = This->lpVtbl->AddRef;
    __empty_global_delete();
    (*p_Var1)(This);
    lVar2 = 0;
  }
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// ShellHost::SetCallback
// Address: 10023af0   Size: 115 bytes
// Mangled: ?SetCallback@ShellHost@@UAGJPAUIModularWindow@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellHost::SetCallback(struct IModularWindow *) */

long ShellHost::SetCallback(ShellHost *this,IModularWindow *param_2)

{
  code *pcVar1;
  uint uVar2;
  IModularWindow *pIVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007cebc;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  if (param_2 != (IModularWindow *)0x0) {
    pcVar1 = *(code **)(*(int *)param_2 + 4);
    pIVar3 = param_2;
    __empty_global_delete();
    (*pcVar1)(pIVar3,uVar2);
  }
  piVar4 = *(int **)(this->pad_0x0 + 0x2c);
  if (piVar4 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar4 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar4);
  }
  *(IModularWindow **)(this->pad_0x0 + 0x2c) = param_2;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ShellHost::~ShellHost
// Address: 1002707a   Size: 30 bytes
// Mangled: ??1ShellHost@@QAE@XZ
// ==========================================================================
/* public: __thiscall ShellHost::~ShellHost(void) */

void __thiscall ShellHost::~ShellHost(ShellHost *this)

{
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x30);
  Base::PtrRef<IModularWindow>::~PtrRef<IModularWindow>
            ((PtrRef<IModularWindow> *)(this->pad_0x0 + 0x2c));
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)(this->pad_0x0 + 0xc));
  return;
}

