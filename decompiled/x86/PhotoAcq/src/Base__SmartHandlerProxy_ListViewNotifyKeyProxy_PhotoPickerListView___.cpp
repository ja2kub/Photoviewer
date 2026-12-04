// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>
#include "../types.h"

// ==========================================================================
// Base::SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>::GetProxy
// Address: 10050444   Size: 135 bytes
// Mangled: ?GetProxy@?$SmartHandlerProxy@V?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Base@@QAEPAV?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@PAVPhotoPickerListView@@@Z
// ==========================================================================
/* public: class ListViewNotifyKeyProxy<class PhotoPickerListView> * __thiscall
   Base::SmartHandlerProxy<class ListViewNotifyKeyProxy<class PhotoPickerListView> >::GetProxy(class
   PhotoPickerListView *) */

ListViewNotifyKeyProxy<PhotoPickerListView> * __thiscall
Base::SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>::GetProxy
          (SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_> *this,
          PhotoPickerListView *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint unaff_EDI;
  SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_> *local_8;
  
  if (*(int *)this == 0) {
    local_8 = this;
    puVar3 = BasePrivate::New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = &ListViewNotifyKeyProxy<PhotoPickerListView>::
                 _vftable__for__Base__HandlerProxyBase<PhotoPickerListView,Base::RefCountBase>__;
      puVar3[3] = &ListViewNotifyKeyProxy<PhotoPickerListView>::
                   _vftable__for__PicList__IListViewKeyHandler__;
      pcVar1 = (code *)**(undefined4 **)(puVar3 + 3);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors((ItemData *)(puVar3 + 3),unaff_EDI);
      (*pcVar1)();
    }
    local_8 = (SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_> *)0x0;
    puVar3[2] = param_1;
    puVar2 = *(undefined4 **)this;
    if (puVar2 != puVar3) {
      if (puVar2 != (undefined4 *)0x0) {
        pcVar1 = *(code **)(*(int *)(puVar2 + 3) + 4);
        ATL::
        CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
        CallConstructors((ItemData *)(puVar2 + 3),unaff_EDI);
        (*pcVar1)();
      }
      *(undefined4 **)this = puVar3;
    }
    PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>::
    ~PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>
              ((PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_> *)&local_8);
  }
  return *(ListViewNotifyKeyProxy<PhotoPickerListView> **)this;
}

// ==========================================================================
// Base::SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>::~SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>
// Address: 100504d1   Size: 53 bytes
// Mangled: ??1?$SmartHandlerProxy@V?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::SmartHandlerProxy<class ListViewNotifyKeyProxy<class
   PhotoPickerListView> >::~SmartHandlerProxy<class ListViewNotifyKeyProxy<class
   PhotoPickerListView> >(void) */

void __thiscall
Base::SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>::
~SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_>
          (SmartHandlerProxy<ListViewNotifyKeyProxy<PhotoPickerListView>_> *this)

{
  code *pcVar1;
  ItemData *pIVar2;
  uint unaff_ESI;
  
  if (*(int *)this != 0) {
    *(undefined4 *)(*(int *)this + 8) = 0;
    if (*(int *)this != 0) {
      pIVar2 = (ItemData *)(*(int *)this + 0xc);
      pcVar1 = *(code **)(*(int *)pIVar2 + 4);
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar2,unaff_ESI);
      (*pcVar1)();
      *(undefined4 *)this = 0;
    }
  }
  PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>::
  ~PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>
            ((PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_> *)this);
  return;
}

