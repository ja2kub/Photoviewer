// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray<Base__PtrRef<PicList__IListViewNotify>,ATL__CElementTraits<Base__PtrRef<PicList__IListViewNotify>_>_>
#include "../../types.h"

// ==========================================================================
// ATL__CAtlArray<Base__PtrRef<PicList__IListViewNotify>,ATL__CElementTraits<Base__PtrRef<PicList__IListViewNotify>_>_>::CallDestructors
// Address: 180047f80   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@UIListViewNotify@PicList@@@Base@@V?$CElementTraits@V?$PtrRef@UIListViewNotify@PicList@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@UIListViewNotify@PicList@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL__CAtlArray<class Base__PtrRef<struct
   PicList__IListViewNotify>,class ATL__CElementTraits<class Base__PtrRef<struct
   PicList__IListViewNotify> > >::CallDestructors(class Base__PtrRef<struct
   PicList__IListViewNotify> * __ptr64,unsigned __int64) */

void __cdecl
ATL__CAtlArray__Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify__CallDestructors(PtrRef__PicList_IListViewNotify *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      Base__PtrRef__UIControls_IInPlaceEditNotify__Release
                ((PtrRef__UIControls_IInPlaceEditNotify *)param_1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL__CAtlArray<Base__PtrRef<PicList__IListViewNotify>,ATL__CElementTraits<Base__PtrRef<PicList__IListViewNotify>_>_>::RemoveAt
// Address: 1800495d4   Size: 141 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$PtrRef@UIListViewNotify@PicList@@@Base@@V?$CElementTraits@V?$PtrRef@UIListViewNotify@PicList@@@Base@@@ATL@@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL__CAtlArray<class Base__PtrRef__structPicList_IListViewNotify,class
   ATL__CElementTraits__classBase_PtrRef_structPicList_IListViewNotify >::RemoveAt(unsigned
   __int64,unsigned __int64) __ptr64 */

void __thiscall
ATL__CAtlArray__Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify__RemoveAt(CAtlArray__Base_PtrRef_PicList_IListViewNotify_ATL_CElementTraits_Base_PtrRef_PicList_IListViewNotify
           *self,__uint64 param_1,__uint64 param_2)

{
}

