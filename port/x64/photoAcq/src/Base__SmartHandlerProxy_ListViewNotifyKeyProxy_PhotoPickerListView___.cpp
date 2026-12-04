// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>
#include "../types.h"

// ==========================================================================
// Base__SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>::~SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>
// Address: 180047d98   Size: 40 bytes
// Mangled: ??1?$SmartHandlerProxy@V?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__SmartHandlerProxy<class ListViewNotifyKeyProxy__classPhotoPickerListView
   >::SmartHandlerProxy__classListViewNotifyKeyProxy_classPhotoPickerListView__dtor_SmartHandlerProxy__classListViewNotifyKeyProxy_classPhotoPickerListView(void) __ptr64 */

void __thiscall
Base__SmartHandlerProxy__ListViewNotifyKeyProxy_PhotoPickerListView__dtor_SmartHandlerProxy__ListViewNotifyKeyProxy_PhotoPickerListView
          (SmartHandlerProxy__ListViewNotifyKeyProxy_PhotoPickerListView *self)

{
  if (*(longlong *)self != 0) {
    *(undefined8 *)(*(longlong *)self + 0x10) = 0;
    PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView__Release
              ((PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView *)self);
  }
  PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView__Release
            ((PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView *)self);
  return;
}

// ==========================================================================
// Base__SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>::GetProxy
// Address: 180048594   Size: 170 bytes
// Mangled: ?GetProxy@?$SmartHandlerProxy@V?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Base@@QEAAPEAV?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@PEAVPhotoPickerListView@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: class ListViewNotifyKeyProxy__classPhotoPickerListView * __ptr64 __cdecl
   Base__SmartHandlerProxy__classListViewNotifyKeyProxy_classPhotoPickerListView__GetProxy(class
   PhotoPickerListView * __ptr64) __ptr64 */

ListViewNotifyKeyProxy__PhotoPickerListView * __thiscall
Base__SmartHandlerProxy__ListViewNotifyKeyProxy_PhotoPickerListView__GetProxy
          (SmartHandlerProxy__ListViewNotifyKeyProxy_PhotoPickerListView *self,
          PhotoPickerListView *param_1)

{
  longlong lVar1;
  longlong lVar2;
  ListViewNotifyKeyProxy__PhotoPickerListView *pLVar3;
  longlong local_res8;
  
  if (*(longlong *)self == 0) {
    pLVar3 = BasePrivate__New(0x20,true);
    if (pLVar3 != (ListViewNotifyKeyProxy__PhotoPickerListView *)0x0) {
      *(undefined4 *)(pLVar3 + 8) = 0;
      *(undefined8 *)(pLVar3 + 0x10) = 0;
      *(undefined ***)pLVar3 =
           &ListViewNotifyKeyProxy__PhotoPickerListView___vftable__for__Base__HandlerProxyBase__PhotoPickerListView_Base_RefCountBase__;
      *(undefined ***)(pLVar3 + 0x18) =
           &ListViewNotifyKeyProxy__PhotoPickerListView___vftable__for__PicList__IListViewKeyHandler__;
    }
    PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView__PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView
              ((PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView *)&local_res8,pLVar3);
    lVar2 = local_res8;
    local_res8 = 0;
    *(PhotoPickerListView **)(lVar2 + 0x10) = param_1;
    lVar1 = *(longlong *)self;
    if (lVar1 != lVar2) {
      if (lVar1 != 0) {
        (**(code **)(*(longlong *)(lVar1 + 0x18) + 8))();
      }
      *(longlong *)self = lVar2;
    }
    PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView__Release
              ((PtrRef__ListViewNotifyKeyProxy_PhotoPickerListView *)&local_res8);
  }
  return *(ListViewNotifyKeyProxy__PhotoPickerListView **)self;
}

