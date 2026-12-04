// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellItemExistenceChecker
#include "../types.h"

// ==========================================================================
// ShellItemExistenceChecker__Exists
// Address: 18003f8ac   Size: 244 bytes
// Mangled: ?Exists@ShellItemExistenceChecker@@QEAA_NPEAUIShellItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ShellItemExistenceChecker__Exists(struct IShellItem * __ptr64) __ptr64 */

bool __thiscall
ShellItemExistenceChecker__Exists(ShellItemExistenceChecker *self,IShellItem *param_1)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  ShellItemExistenceChecker *pSVar4;
  int local_res8 [2];
  ShellItemExistenceChecker *local_res10;
  
  local_res10 = (ShellItemExistenceChecker *)0x0;
  (**(code **)(*(longlong *)param_1 + 0x20))(param_1,&local_res10);
  if ((local_res10 == (ShellItemExistenceChecker *)0x0) == (*(longlong *)self->pad_0x0 == 0)) {
    if ((local_res10 == (ShellItemExistenceChecker *)0x0) && (*(longlong *)self->pad_0x0 == 0))
    goto LAB_18003f971;
    local_res8[0] = 0;
    iVar3 = (**(code **)(*(longlong *)local_res10->pad_0x0 + 0x38))
                      (local_res10,*(undefined8 *)self->pad_0x0,0x80000000,local_res8);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    if (local_res8[0] == 0) goto LAB_18003f971;
  }
  pSVar4 = local_res10;
  if (*(ShellItemExistenceChecker **)self->pad_0x0 != local_res10) {
    pSVar4 = self;
    ATL__AtlComPtrAssign((IUnknown **)self,(IUnknown *)local_res10);
  }
  iVar3 = GetRangedIntRegValue
                    ((ushort *)pSVar4,(ushort *)L"MaxNetworkTimeoutMilliseconds",4000,1000,60000);
  bVar1 = IsExistingObjectHelper__Exists(iVar3,*(IShellItem **)self->pad_0x0);
  *(bool *)&self->field_0x8 = bVar1;
LAB_18003f971:
  if (*(char *)&self->field_0x8 == '\0') {
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res10);
    bVar2 = 0;
  }
  else {
    bVar2 = IsExistingObject((longlong *)param_1);
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res10);
  }
  return (bool)bVar2;
}

