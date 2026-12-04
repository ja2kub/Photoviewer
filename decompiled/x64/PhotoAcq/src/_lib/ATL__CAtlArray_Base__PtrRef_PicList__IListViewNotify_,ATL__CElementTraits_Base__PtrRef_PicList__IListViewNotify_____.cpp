// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>::CallDestructors
// Address: 180047f80   Size: 50 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@UIListViewNotify@PicList@@@Base@@V?$CElementTraits@V?$PtrRef@UIListViewNotify@PicList@@@Base@@@ATL@@@ATL@@CAXPEAV?$PtrRef@UIListViewNotify@PicList@@@Base@@_K@Z
// ==========================================================================
/* private: static void __cdecl ATL::CAtlArray<class Base::PtrRef<struct
   PicList::IListViewNotify>,class ATL::CElementTraits<class Base::PtrRef<struct
   PicList::IListViewNotify> > >::CallDestructors(class Base::PtrRef<struct
   PicList::IListViewNotify> * __ptr64,unsigned __int64) */

void __cdecl
ATL::
CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
::CallDestructors(PtrRef<PicList::IListViewNotify> *param_1,__uint64 param_2)

{
  if (param_2 != 0) {
    do {
      Base::PtrRef<UIControls::IInPlaceEditNotify>::Release
                ((PtrRef<UIControls::IInPlaceEditNotify> *)param_1);
      param_1 = param_1 + 8;
      param_2 = param_2 - 1;
    } while (param_2 != 0);
  }
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>::RemoveAt
// Address: 1800495d4   Size: 141 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$PtrRef@UIListViewNotify@PicList@@@Base@@V?$CElementTraits@V?$PtrRef@UIListViewNotify@PicList@@@Base@@@ATL@@@ATL@@QEAAX_K0@Z
// ==========================================================================
/* public: void __cdecl ATL::CAtlArray<class Base::PtrRef<struct PicList::IListViewNotify>,class
   ATL::CElementTraits<class Base::PtrRef<struct PicList::IListViewNotify> > >::RemoveAt(unsigned
   __int64,unsigned __int64) __ptr64 */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
::RemoveAt(CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
           *this,__uint64 param_1,__uint64 param_2)

{
  ulonglong uVar1;
  __uint64 _Var2;
  ulonglong uVar3;
  code *pcVar4;
  longlong lVar5;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (uVar3 = this->field_0x8, uVar3 < uVar1)) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar4 = (code *)swi(3);
    (*pcVar4)();
    return;
  }
  CallDestructors((PtrRef<PicList::IListViewNotify> *)(*(longlong *)this->pad_0x0 + param_1 * 8),1);
  lVar5 = uVar3 - uVar1;
  if (lVar5 != 0) {
    _Var2 = lVar5 * 8;
    Checked::memmove_s((void *)(*(longlong *)this->pad_0x0 + param_1 * 8),_Var2,
                       (void *)(*(longlong *)this->pad_0x0 + uVar1 * 8),_Var2);
  }
  this->field_0x8 = this->field_0x8 + -1;
  return;
}

