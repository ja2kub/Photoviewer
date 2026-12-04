// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellHost
#include "../types.h"

// ==========================================================================
// ShellHost::SetCallback
// Address: 180033f00   Size: 74 bytes
// Mangled: ?SetCallback@ShellHost@@UEAAJPEAUIModularWindow@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellHost::SetCallback(struct IModularWindow * __ptr64) __ptr64 */

long __thiscall ShellHost::SetCallback(ShellHost *this,IModularWindow *param_1)

{
  if (param_1 != (IModularWindow *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  if ((longlong *)this->field_0x50 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x50 + 0x10))();
  }
  this->field_0x50 = param_1;
  return 0;
}

// ==========================================================================
// ShellHost::~ShellHost
// Address: 18003db54   Size: 59 bytes
// Mangled: ??1ShellHost@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ShellHost::~ShellHost(void) __ptr64 */

void __thiscall ShellHost::~ShellHost(ShellHost *this)

{
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x58);
  if ((longlong *)this->field_0x50 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x50 + 0x10))();
    this->field_0x50 = 0;
  }
  ATL::CComObjectRootEx<ATL::CComMultiThreadModel>::~CComObjectRootEx<ATL::CComMultiThreadModel>
            ((CComObjectRootEx<ATL::CComMultiThreadModel> *)&this->field_0x18);
  return;
}

// ==========================================================================
// ShellHost::GetClientData
// Address: 18003fe00   Size: 55 bytes
// Mangled: ?GetClientData@ShellHost@@UEAAJPEAPEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellHost::GetClientData(struct IUnknown * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellHost::GetClientData(ShellHost *this,IUnknown **param_1)

{
  IUnknown *This;
  long lVar1;
  
  if (param_1 == (IUnknown **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(char *)&this->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    This = (IUnknown *)this->field_0x58;
    *param_1 = This;
    (*This->lpVtbl->AddRef)(This);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellHost::GetHostWindow
// Address: 180040280   Size: 48 bytes
// Mangled: ?GetHostWindow@ShellHost@@UEAAJPEAPEAUIModularWindow@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellHost::GetHostWindow(struct IModularWindow * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellHost::GetHostWindow(ShellHost *this,IModularWindow **param_1)

{
  IModularWindow *pIVar1;
  long lVar2;
  
  if ((*(char *)&this->field_0x10 == '\0') ||
     (pIVar1 = (IModularWindow *)this->field_0x50, pIVar1 == (IModularWindow *)0x0)) {
    lVar2 = -0x7fffbffb;
  }
  else {
    *param_1 = pIVar1;
    (**(code **)(*(longlong *)pIVar1 + 8))();
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ShellHost::GetListManager
// Address: 1800404b0   Size: 48 bytes
// Mangled: ?GetListManager@ShellHost@@UEAAJPEAPEAVIListManager@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellHost::GetListManager(class IListManager * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellHost::GetListManager(ShellHost *this,IListManager **param_1)

{
  IListManager *pIVar1;
  long lVar2;
  
  if ((*(char *)&this->field_0x10 == '\0') ||
     (pIVar1 = (IListManager *)this->field_0x58, pIVar1 == (IListManager *)0x0)) {
    lVar2 = -0x7fffbffb;
  }
  else {
    *param_1 = pIVar1;
    (**(code **)(*(longlong *)pIVar1 + 8))();
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ShellHost::SetClientData
// Address: 1800438f0   Size: 125 bytes
// Mangled: ?SetClientData@ShellHost@@UEAAJPEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellHost::SetClientData(struct IUnknown * __ptr64) __ptr64 */

long __thiscall ShellHost::SetClientData(ShellHost *this,IUnknown *param_1)

{
  IUnknown *local_res10 [3];
  
  if (param_1 == (IUnknown *)0x0) {
    if (this->field_0x58 != 0) {
      ATL::AtlComPtrAssign((IUnknown **)&this->field_0x58,(IUnknown *)0x0);
    }
  }
  else {
    local_res10[0] = (IUnknown *)0x0;
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_260773aa_9af9_442f_b728_d5f753ef2762,local_res10);
    if (local_res10[0] == (IUnknown *)0x0) {
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)local_res10);
      return -0x7fffbffe;
    }
    if ((IUnknown *)this->field_0x58 != local_res10[0]) {
      ATL::AtlComPtrAssign((IUnknown **)&this->field_0x58,local_res10[0]);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res10);
  }
  return 0;
}

