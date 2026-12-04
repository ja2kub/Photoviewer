// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_>::~CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_>
// Address: 180079d70   Size: 47 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@UIGroupedDataSetNotify@DataStructs@@@Base@@V?$CElementTraits@V?$PtrRef@UIGroupedDataSetNotify@DataStructs@@@Base@@@ATL@@@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CAtlArray<class Base::PtrRef<struct
   DataStructs::IGroupedDataSetNotify>,class ATL::CElementTraits<class Base::PtrRef<struct
   DataStructs::IGroupedDataSetNotify> > >::~CAtlArray<class Base::PtrRef<struct
   DataStructs::IGroupedDataSetNotify>,class ATL::CElementTraits<class Base::PtrRef<struct
   DataStructs::IGroupedDataSetNotify> > >(void) __ptr64 */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_>
::
~CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_>
          (CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_>
           *this)

{
  if (*(PtrRef<PicList::IListViewNotify> **)this->pad_0x0 != (PtrRef<PicList::IListViewNotify> *)0x0
     ) {
    CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
    ::CallDestructors(*(PtrRef<PicList::IListViewNotify> **)this->pad_0x0,this->field_0x8);
    _o_free(*(undefined8 *)this->pad_0x0);
  }
  return;
}

