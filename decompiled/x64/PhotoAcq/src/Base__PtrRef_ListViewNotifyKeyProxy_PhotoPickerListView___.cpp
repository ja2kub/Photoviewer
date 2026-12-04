// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>::PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>
// Address: 180047d20   Size: 41 bytes
// Mangled: ??0?$PtrRef@V?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Base@@QEAA@PEAV?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base::PtrRef<class ListViewNotifyKeyProxy<class PhotoPickerListView>
   >::PtrRef<class ListViewNotifyKeyProxy<class PhotoPickerListView> >(class
   ListViewNotifyKeyProxy<class PhotoPickerListView> * __ptr64) __ptr64 */

PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_> * __thiscall
Base::PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>::
PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>
          (PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_> *this,
          ListViewNotifyKeyProxy<PhotoPickerListView> *param_1)

{
  *(ListViewNotifyKeyProxy<PhotoPickerListView> **)this = param_1;
  if (param_1 != (ListViewNotifyKeyProxy<PhotoPickerListView> *)0x0) {
    (*(code *)**(undefined8 **)(param_1 + 0x18))();
  }
  return this;
}

// ==========================================================================
// Base::PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>::Release
// Address: 1800495a0   Size: 43 bytes
// Mangled: ?Release@?$PtrRef@V?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Base@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::PtrRef<class ListViewNotifyKeyProxy<class PhotoPickerListView>
   >::Release(void) __ptr64 */

void __thiscall
Base::PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>::Release
          (PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_> *this)

{
  if (*(longlong *)this != 0) {
    (**(code **)(*(longlong *)(*(longlong *)this + 0x18) + 8))();
    *(undefined8 *)this = 0;
  }
  return;
}

