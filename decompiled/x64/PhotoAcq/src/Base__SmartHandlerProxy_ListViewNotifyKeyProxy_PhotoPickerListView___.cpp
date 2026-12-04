// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>
#include "../types.h"

// ==========================================================================
// Base::SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>::~SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>
// Address: 180047d98   Size: 40 bytes
// Mangled: ??1?$SmartHandlerProxy@V?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::SmartHandlerProxy<class ListViewNotifyKeyProxy<class PhotoPickerListView>
   >::~SmartHandlerProxy<class ListViewNotifyKeyProxy<class PhotoPickerListView> >(void) __ptr64 */

void __thiscall
Base::SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>::
~SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>
          (SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_> *this)

{
  if (*(longlong *)this != 0) {
    *(undefined8 *)(*(longlong *)this + 0x10) = 0;
    PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>::Release
              ((PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_> *)this);
  }
  PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>::Release
            ((PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_> *)this);
  return;
}

// ==========================================================================
// Base::SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>::GetProxy
// Address: 180048594   Size: 170 bytes
// Mangled: ?GetProxy@?$SmartHandlerProxy@V?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Base@@QEAAPEAV?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@PEAVPhotoPickerListView@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class ListViewNotifyKeyProxy<class PhotoPickerListView> * __ptr64 __cdecl
   Base::SmartHandlerProxy<class ListViewNotifyKeyProxy<class PhotoPickerListView> >::GetProxy(class
   PhotoPickerListView * __ptr64) __ptr64 */

ListViewNotifyKeyProxy<PhotoPickerListView> * __thiscall
Base::SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>::GetProxy
          (SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_> *this,
          PhotoPickerListView *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ListViewNotifyKeyProxy<PhotoPickerListView> *pLVar3;
  longlong local_res8;
  
  if (*(longlong *)this == 0) {
    pLVar3 = BasePrivate::New(0x20,true);
    if (pLVar3 != (ListViewNotifyKeyProxy<PhotoPickerListView> *)0x0) {
      *(undefined4 *)(pLVar3 + 8) = 0;
      *(undefined8 *)(pLVar3 + 0x10) = 0;
      *(undefined ***)pLVar3 =
           &ListViewNotifyKeyProxy<PhotoPickerListView>::
            _vftable__for__Base__HandlerProxyBase<PhotoPickerListView,Base::RefCountBase>__;
      *(undefined ***)(pLVar3 + 0x18) =
           &ListViewNotifyKeyProxy<PhotoPickerListView>::
            _vftable__for__PicList__IListViewKeyHandler__;
    }
    PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>::
    PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>
              ((PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_> *)&local_res8,pLVar3);
    lVar2 = local_res8;
    local_res8 = 0;
    *(PhotoPickerListView **)(lVar2 + 0x10) = param_1;
    lVar1 = *(longlong *)this;
    if (lVar1 != lVar2) {
      if (lVar1 != 0) {
        (**(code **)(*(longlong *)(lVar1 + 0x18) + 8))();
      }
      *(longlong *)this = lVar2;
    }
    PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>::Release
              ((PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_> *)&local_res8);
  }
  return *(ListViewNotifyKeyProxy<PhotoPickerListView> **)this;
}

