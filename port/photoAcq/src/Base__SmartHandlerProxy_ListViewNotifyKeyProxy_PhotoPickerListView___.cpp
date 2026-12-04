// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView
#include "../compat.h"

// ==========================================================================
// Base__SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView__GetProxy
// Address: 10050444   Size: 135 bytes
// Mangled: ?GetProxy@?$SmartHandlerProxy@V?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Base@@QAEPAV?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@PAVPhotoPickerListView@@@Z
// ==========================================================================
/* public: class ListViewNotifyKeyProxy<class PhotoPickerListView> * __thiscall
   Base__SmartHandlerProxy<class ListViewNotifyKeyProxy<class PhotoPickerListView> >GetProxy(class
   PhotoPickerListView *) */

ListViewNotifyKeyProxy_PhotoPickerListView * __thiscall
Base__SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView__GetProxy
          (SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView *self,
          PhotoPickerListView *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint unaff_EDI;
  SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView *local_8;
  
  if (*(int *)self == 0) {
    local_8 = self;
    puVar3 = BasePrivate__New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      puVar3[2] = 0;
      *puVar3 = &_vftable_;
      puVar3[3] = &_vftable_;
      pcVar1 = (code *)**(undefined4 **)(puVar3 + 3);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)(puVar3 + 3),unaff_EDI);
      (*pcVar1)();
    }
    local_8 = (SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView *)0x0;
    puVar3[2] = param_1;
    puVar2 = *(undefined4 **)self;
    if (puVar2 != puVar3) {
      if (puVar2 != (undefined4 *)0x0) {
        pcVar1 = *(code **)(*(int *)(puVar2 + 3) + 4);
        ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)(puVar2 + 3),unaff_EDI);
        (*pcVar1)();
      }
      *(undefined4 **)self = puVar3;
    }
    PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView__dtor_PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView((PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView *)&local_8);
  }
  return *(ListViewNotifyKeyProxy_PhotoPickerListView **)self;
}

// ==========================================================================
// Base__SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView__dtor_SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView
// Address: 100504d1   Size: 53 bytes
// Mangled: ??1?$SmartHandlerProxy@V?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__SmartHandlerProxy<class ListViewNotifyKeyProxy<class
   PhotoPickerListView> >dtor_SmartHandlerProxy<class ListViewNotifyKeyProxy<class
   PhotoPickerListView> >(void) */

void __thiscall__Base__SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView__dtor_SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView(SmartHandlerProxy_ListViewNotifyKeyProxy_PhotoPickerListView *self)

{
  code *pcVar1;
  ItemData *pIVar2;
  uint unaff_ESI;
  
  if (*(int *)self != 0) {
    *(undefined4 *)(*(int *)self + 8) = 0;
    if (*(int *)self != 0) {
      pIVar2 = (ItemData *)(*(int *)self + 0xc);
      pcVar1 = *(code **)(*(int *)pIVar2 + 4);
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_ESI);
      (*pcVar1)();
      *(undefined4 *)self = 0;
    }
  }
  PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView__dtor_PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView((PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView *)self);
  return;
}

