// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellHost
#include "../types.h"

// ==========================================================================
// ShellHost__SetCallback
// Address: 180033f00   Size: 74 bytes
// Mangled: ?SetCallback@ShellHost@@UEAAJPEAUIModularWindow@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellHost__SetCallback(struct IModularWindow * __ptr64) __ptr64 */

long __thiscall ShellHost__SetCallback(ShellHost *self,IModularWindow *param_1)

{
  if (param_1 != (IModularWindow *)0x0) {
    (**(code **)(*(longlong *)param_1 + 8))(param_1);
  }
  if ((longlong *)self->field_0x50 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x50 + 0x10))((longlong *)self->field_0x50);
  }
  self->field_0x50 = param_1;
  return 0;
}

// ==========================================================================
// ShellHost__dtor_ShellHost
// Address: 18003db54   Size: 59 bytes
// Mangled: ??1ShellHost@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ShellHost__dtor_ShellHost(void) __ptr64 */

void __thiscall ShellHost__dtor_ShellHost(ShellHost *self)

{
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x58);
  if ((longlong *)self->field_0x50 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x50 + 0x10))((longlong *)self->field_0x50);
    self->field_0x50 = 0;
  }
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x18);
  return;
}

// ==========================================================================
// ShellHost__GetClientData
// Address: 18003fe00   Size: 55 bytes
// Mangled: ?GetClientData@ShellHost@@UEAAJPEAPEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellHost__GetClientData(struct IUnknown * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellHost__GetClientData(ShellHost *self,IUnknown **param_1)

{
  IUnknown *This;
  long lVar1;
  
  if (param_1 == (IUnknown **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (*(char *)&self->field_0x10 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    This = (IUnknown *)self->field_0x58;
    *param_1 = This;
    (*This->lpVtbl->AddRef)(This);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellHost__GetHostWindow
// Address: 180040280   Size: 48 bytes
// Mangled: ?GetHostWindow@ShellHost@@UEAAJPEAPEAUIModularWindow@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellHost__GetHostWindow(struct IModularWindow * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellHost__GetHostWindow(ShellHost *self,IModularWindow **param_1)

{
  IModularWindow *pIVar1;
  long lVar2;
  
  if ((*(char *)&self->field_0x10 == '\0') ||
     (pIVar1 = (IModularWindow *)self->field_0x50, pIVar1 == (IModularWindow *)0x0)) {
    lVar2 = -0x7fffbffb;
  }
  else {
    *param_1 = pIVar1;
    (**(code **)(*(longlong *)pIVar1 + 8))(pIVar1);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ShellHost__GetListManager
// Address: 1800404b0   Size: 48 bytes
// Mangled: ?GetListManager@ShellHost@@UEAAJPEAPEAVIListManager@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellHost__GetListManager(class IListManager * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellHost__GetListManager(ShellHost *self,IListManager **param_1)

{
  IListManager *pIVar1;
  long lVar2;
  
  if ((*(char *)&self->field_0x10 == '\0') ||
     (pIVar1 = (IListManager *)self->field_0x58, pIVar1 == (IListManager *)0x0)) {
    lVar2 = -0x7fffbffb;
  }
  else {
    *param_1 = pIVar1;
    (**(code **)(*(longlong *)pIVar1 + 8))(pIVar1);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ShellHost__SetClientData
// Address: 1800438f0   Size: 125 bytes
// Mangled: ?SetClientData@ShellHost@@UEAAJPEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellHost__SetClientData(struct IUnknown * __ptr64) __ptr64 */

long __thiscall ShellHost__SetClientData(ShellHost *self,IUnknown *param_1)

{
  IUnknown *local_res10 [3];
  
  if (param_1 == (IUnknown *)0x0) {
    if (self->field_0x58 != 0) {
      ATL__AtlComPtrAssign((IUnknown **)&self->field_0x58,(IUnknown *)0x0);
    }
  }
  else {
    local_res10[0] = (IUnknown *)0x0;
    (*param_1->lpVtbl->QueryInterface)
              (param_1,(IID *)&_GUID_260773aa_9af9_442f_b728_d5f753ef2762,local_res10);
    if (local_res10[0] == (IUnknown *)0x0) {
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)local_res10);
      return -0x7fffbffe;
    }
    if ((IUnknown *)self->field_0x58 != local_res10[0]) {
      ATL__AtlComPtrAssign((IUnknown **)&self->field_0x58,local_res10[0]);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res10);
  }
  return 0;
}

