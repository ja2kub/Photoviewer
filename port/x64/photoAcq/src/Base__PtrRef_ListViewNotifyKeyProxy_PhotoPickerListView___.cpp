// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>
#include "../types.h"

// ==========================================================================
// Base__PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>::PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>
// Address: 180047d20   Size: 41 bytes
// Mangled: ??0?$PtrRef@V?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Base@@QEAA@PEAV?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__PtrRef<class ListViewNotifyKeyProxy__classPhotoPickerListView
   >::PtrRef__classListViewNotifyKeyProxy_classPhotoPickerListView(class
   ListViewNotifyKeyProxy__classPhotoPickerListView * __ptr64) __ptr64 */

PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView * __thiscall
Base__PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView__PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView
          (PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView *self,
          ListViewNotifyKeyProxy__PhotoPickerListView *param_1)

{
  *(ListViewNotifyKeyProxy__PhotoPickerListView **)self = param_1;
  if (param_1 != (ListViewNotifyKeyProxy__PhotoPickerListView *)0x0) {
    (*(code *)**(undefined8 **)(param_1 + 0x18))();
  }
  return self;
}

// ==========================================================================
// Base__PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>::Release
// Address: 1800495a0   Size: 43 bytes
// Mangled: ?Release@?$PtrRef@V?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__PtrRef<class ListViewNotifyKeyProxy__classPhotoPickerListView
   >::Release(void) __ptr64 */

void __thiscall
Base__PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView__Release
          (PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView *self)

{
  if (*(longlong *)self != 0) {
    (**(code **)(*(longlong *)(*(longlong *)self + 0x18) + 8))();
    *(undefined8 *)self = 0;
  }
  return;
}

