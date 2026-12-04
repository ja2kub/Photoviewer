// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellEaselRunHelper
#include "../types.h"

// ==========================================================================
// ShellEaselRunHelper__PopulateShellList
// Address: 1800301fc   Size: 235 bytes
// Mangled: ?PopulateShellList@ShellEaselRunHelper@@QEAAJPEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ShellEaselRunHelper__PopulateShellList(struct IUnknown * __ptr64) __ptr64 */

long __thiscall ShellEaselRunHelper__PopulateShellList(ShellEaselRunHelper *self,IUnknown *param_1)

{
  ShellListManager *this_00;
  long lVar1;
  ulong uVar2;
  ShellListManager *local_res10;
  
  if (param_1 == (IUnknown *)0x0) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    local_res10 = (ShellListManager *)0x0;
    lVar1 = ATL__CComObject__ShellListManager__CreateInstance
                      ((CComObject__class_ShellListManager **)&local_res10);
    this_00 = local_res10;
    if (-1 < lVar1) {
      (**(code **)(*(longlong *)local_res10->pad_0x0 + 8))(local_res10);
      uVar2 = 4;
      if (*(int *)self->pad_0x0 != 2) {
        uVar2 = 0;
      }
      lVar1 = ShellListManager__Initialize(this_00,param_1,uVar2,*(int *)self->pad_0x0 != 1);
      if (lVar1 < 0) {
        if (this_00 != (ShellListManager *)0x0) {
          (**(code **)(*(longlong *)this_00->pad_0x0 + 0x10))(this_00);
        }
      }
      else {
        if (this_00 != (ShellListManager *)0x0) {
          (**(code **)(*(longlong *)this_00->pad_0x0 + 8))(this_00);
        }
        if ((longlong *)self->field_0x8 != (longlong *)0x0) {
          (**(code **)(*(longlong *)self->field_0x8 + 0x10))((longlong *)self->field_0x8);
        }
        self->field_0x8 = this_00;
        if (this_00 != (ShellListManager *)0x0) {
          (**(code **)(*(longlong *)this_00->pad_0x0 + 0x10))(this_00);
        }
        lVar1 = 0;
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// ShellEaselRunHelper__dtor_ShellEaselRunHelper
// Address: 18003db18   Size: 50 bytes
// Mangled: ??1ShellEaselRunHelper@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ShellEaselRunHelper__dtor_ShellEaselRunHelper(void) __ptr64 */

void __thiscall ShellEaselRunHelper__dtor_ShellEaselRunHelper(ShellEaselRunHelper *self)

{
  Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)&self->field_0x10);
  if ((longlong *)self->field_0x8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x8 + 0x10))((longlong *)self->field_0x8);
    self->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// ShellEaselRunHelper__RunShellEasel
// Address: 1800432b0   Size: 291 bytes
// Mangled: ?RunShellEasel@ShellEaselRunHelper@@QEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ShellEaselRunHelper__RunShellEasel(void) __ptr64 */

long __thiscall ShellEaselRunHelper__RunShellEasel(ShellEaselRunHelper *self)

{
  undefined8 *puVar1;
  CComObject__class_ShellEasel *pCVar2;
  CComObject__class_ShellEasel *pCVar3;
  long lVar4;
  int iVar5;
  undefined8 uVar6;
  CComObject__class_ShellEasel *local_res8;
  CComObject__class_ShellEasel *local_res10;
  undefined8 *local_res18;
  
  puVar1 = &self->field_0x8;
  if (*puVar1 == 0) {
    return -0x7fff0001;
  }
  local_res8 = (CComObject__class_ShellEasel *)0x0;
  local_res10 = (CComObject__class_ShellEasel *)0x0;
  local_res18 = puVar1;
  lVar4 = ATL__CComObject__ShellEasel__CreateInstance(&local_res10);
  pCVar3 = local_res10;
  if (lVar4 < 0) {
    Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)&local_res8);
    return lVar4;
  }
  local_res8 = local_res10;
  (**(code **)(*(longlong *)local_res10 + 8))(local_res10);
  pCVar2 = (CComObject__class_ShellEasel *)*puVar1;
  local_res10 = pCVar2;
  if (pCVar2 != (CComObject__class_ShellEasel *)0x0) {
    (**(code **)(*(longlong *)pCVar2 + 8))(pCVar2);
  }
  iVar5 = *(int *)self->pad_0x0;
  if (iVar5 != 0) {
    if (iVar5 == 1) {
      uVar6 = 1;
      goto LAB_180043369;
    }
    if ((iVar5 != 2) && (iVar5 != 3)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
  }
  uVar6 = 0;
LAB_180043369:
  iVar5 = (**(code **)(*(longlong *)pCVar3 + 0x18))(pCVar3,uVar6,pCVar2);
  if (iVar5 < 0) {
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res10);
    Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)&local_res8);
    return iVar5;
  }
  Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)&local_res8);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res10);
  Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)&local_res8);
  *(undefined1 *)(*puVar1 + 0x8d1) = 0;
  return 0;
}

