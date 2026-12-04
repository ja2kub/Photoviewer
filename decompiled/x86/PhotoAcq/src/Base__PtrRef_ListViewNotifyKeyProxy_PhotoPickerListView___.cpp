// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>
#include "../types.h"

// ==========================================================================
// Base::PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>::~PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>
// Address: 10050841   Size: 37 bytes
// Mangled: ??1?$PtrRef@V?$ListViewNotifyKeyProxy@VPhotoPickerListView@@@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrRef<class ListViewNotifyKeyProxy<class PhotoPickerListView>
   >::~PtrRef<class ListViewNotifyKeyProxy<class PhotoPickerListView> >(void) */

void __thiscall
Base::PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>::
~PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_>
          (PtrRef<ListViewNotifyKeyProxy<PhotoPickerListView>_> *this)

{
  code *pcVar1;
  ItemData *pIVar2;
  uint unaff_ESI;
  
  if (*(int *)this != 0) {
    pIVar2 = (ItemData *)(*(int *)this + 0xc);
    pcVar1 = *(code **)(*(int *)pIVar2 + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,unaff_ESI);
    (*pcVar1)();
    *(undefined4 *)this = 0;
  }
  return;
}

