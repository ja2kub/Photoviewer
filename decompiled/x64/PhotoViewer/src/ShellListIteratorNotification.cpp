// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellListIteratorNotification
#include "../types.h"

// ==========================================================================
// ShellListIteratorNotification::`scalar_deleting_destructor'
// Address: 180030d3c   Size: 36 bytes
// Mangled: ??_GShellListIteratorNotification@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl ShellListIteratorNotification::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ShellListIteratorNotification::_scalar_deleting_destructor_
          (ShellListIteratorNotification *this,uint param_1)

{
  ~ShellListIteratorNotification(this);
  operator_delete__(this,0x18);
  return this;
}

// ==========================================================================
// ShellListIteratorNotification::ShellListIteratorNotification
// Address: 18003d494   Size: 82 bytes
// Mangled: ??0ShellListIteratorNotification@@QEAA@W4NotifyCode@0@PEAUIShellItem@@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl ShellListIteratorNotification::ShellListIteratorNotification(enum
   ShellListIteratorNotification::NotifyCode,struct IShellItem * __ptr64,struct IShellItem *
   __ptr64) __ptr64 */

ShellListIteratorNotification * __thiscall
ShellListIteratorNotification::ShellListIteratorNotification
          (ShellListIteratorNotification *this,NotifyCode param_1,IShellItem *param_2,
          IShellItem *param_3)

{
  *(NotifyCode *)this->pad_0x0 = param_1;
  this->field_0x8 = param_2;
  if (param_2 != (IShellItem *)0x0) {
    (**(code **)(*(longlong *)param_2 + 8))(param_2);
  }
  this->field_0x10 = param_3;
  if (param_3 != (IShellItem *)0x0) {
    (**(code **)(*(longlong *)param_3 + 8))(param_3);
  }
  return this;
}

// ==========================================================================
// ShellListIteratorNotification::~ShellListIteratorNotification
// Address: 18003dcb4   Size: 32 bytes
// Mangled: ??1ShellListIteratorNotification@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ShellListIteratorNotification::~ShellListIteratorNotification(void) __ptr64 */

void __thiscall
ShellListIteratorNotification::~ShellListIteratorNotification(ShellListIteratorNotification *this)

{
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x10);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x8);
  return;
}

