// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<Base__PtrRef<DataStructs__IGroupedDataSetNotify>,ATL__CElementTraits<Base__PtrRef<DataStructs__IGroupedDataSetNotify>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<Base__PtrRef<DataStructs__IGroupedDataSetNotify>,ATL__CElementTraits<Base__PtrRef<DataStructs__IGroupedDataSetNotify>_>_>::~CAtlArray<Base__PtrRef<DataStructs__IGroupedDataSetNotify>,ATL__CElementTraits<Base__PtrRef<DataStructs__IGroupedDataSetNotify>_>_>
// Address: 180079d70   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@UIGroupedDataSetNotify@DataStructs@@@Base@@V?$CElementTraits@V?$PtrRef@UIGroupedDataSetNotify@DataStructs@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL__CAtlArray<class Base__PtrRef<struct
   DataStructs__IGroupedDataSetNotify>,class ATL__CElementTraits<class Base__PtrRef<struct
   DataStructs__IGroupedDataSetNotify> > >::~CAtlArray<class Base__PtrRef<struct
   DataStructs__IGroupedDataSetNotify>,class ATL__CElementTraits<class Base__PtrRef<struct
   DataStructs__IGroupedDataSetNotify> > >(void) __ptr64 */

void __thiscall
ATL__CAtlArray__Base_PtrRef_DataStructs_IGroupedDataSetNotify_ATL_CElementTraits_Base_PtrRef_DataStructs_IGroupedDataSetNotify__dtor_CAtlArray__Base_PtrRef_DataStructs_IGroupedDataSetNotify_ATL_CElementTraits_Base_PtrRef_DataStructs_IGroupedDataSetNotify
          (CAtlArray__Base_PtrRef_DataStructs_IGroupedDataSetNotify_ATL_CElementTraits_Base_PtrRef_DataStructs_IGroupedDataSetNotify
           *self)

{
  if (*(PtrRef__PicList_IListViewNotify **)self->pad_0x0 != (PtrRef__PicList_IListViewNotify *)0x0
     ) {
    CAtlArray__Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify__CallDestructors(*(PtrRef__PicList_IListViewNotify **)self->pad_0x0,self->field_0x8);
    _o_free(*(undefined8 *)self->pad_0x0);
  }
  return;
}

