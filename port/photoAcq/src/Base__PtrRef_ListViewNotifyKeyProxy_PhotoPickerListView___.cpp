// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView
#include "../compat.h"

// ==========================================================================
// PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView__dtor_PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView
// Address: 10050841   Size: 37 bytes
// Mangled: ??1?$PtrRef@V?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__PtrRef<class ListViewNotifyKeyProxy<class PhotoPickerListView>
   >dtor_PtrRef<class ListViewNotifyKeyProxy<class PhotoPickerListView> >(void) */

void __thiscall__Base__PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView__dtor_PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView(PtrRef_ListViewNotifyKeyProxy_PhotoPickerListView *self)

{
  code *pcVar1;
  ItemData *pIVar2;
  uint unaff_ESI;
  
  if (*(int *)self != 0) {
    pIVar2 = (ItemData *)(*(int *)self + 0xc);
    pcVar1 = *(code **)(*(int *)pIVar2 + 4);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar2,unaff_ESI);
    (*pcVar1)();
    *(undefined4 *)self = 0;
  }
  return;
}

