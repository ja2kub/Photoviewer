// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellListIteratorNotification
#include "../types.h"

// ==========================================================================
// ShellListIteratorNotification__GhidraQ_scalar_deleting_destructor
// Address: 180030d3c   Size: 36 bytes
// Mangled: ??_GShellListIteratorNotification@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ShellListIteratorNotification::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ShellListIteratorNotification___scalar_deleting_destructor_
          (ShellListIteratorNotification *self,uint param_1)

{
  ShellListIteratorNotification__dtor_ShellListIteratorNotification(self);
  operator_delete__(self,0x18);
  return self;
}

// ==========================================================================
// ShellListIteratorNotification__ShellListIteratorNotification
// Address: 18003d494   Size: 82 bytes
// Mangled: ??0ShellListIteratorNotification@@QEAA@W4NotifyCode@0@PEAUIShellItem@@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ShellListIteratorNotification__ShellListIteratorNotification(enum
   ShellListIteratorNotification__NotifyCode,struct IShellItem * __ptr64,struct IShellItem *
   __ptr64) __ptr64 */

ShellListIteratorNotification * __thiscall
ShellListIteratorNotification__ShellListIteratorNotification
          (ShellListIteratorNotification *self,NotifyCode param_1,IShellItem *param_2,
          IShellItem *param_3)

{
  *(NotifyCode *)self->pad_0x0 = param_1;
  self->field_0x8 = param_2;
  if (param_2 != (IShellItem *)0x0) {
    (**(code **)(*(longlong *)param_2 + 8))(param_2);
  }
  self->field_0x10 = param_3;
  if (param_3 != (IShellItem *)0x0) {
    (**(code **)(*(longlong *)param_3 + 8))(param_3);
  }
  return self;
}

// ==========================================================================
// ShellListIteratorNotification__dtor_ShellListIteratorNotification
// Address: 18003dcb4   Size: 32 bytes
// Mangled: ??1ShellListIteratorNotification@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ShellListIteratorNotification__dtor_ShellListIteratorNotification(void) __ptr64 */

void __thiscall
ShellListIteratorNotification__dtor_ShellListIteratorNotification(ShellListIteratorNotification *self)

{
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x10);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x8);
  return;
}

