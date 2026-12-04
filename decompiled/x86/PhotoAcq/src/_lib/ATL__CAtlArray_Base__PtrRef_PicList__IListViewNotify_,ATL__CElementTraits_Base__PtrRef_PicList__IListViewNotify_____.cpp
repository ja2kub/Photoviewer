// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>::Add
// Address: 1005073b   Size: 83 bytes
// Mangled: ?Add@?$CAtlArray@V?$PtrRef@UIListViewNotify@PicList@@@Base@@V?$CElementTraits@V?$PtrRef@UIListViewNotify@PicList@@@Base@@@ATL@@@ATL@@QAEIABV?$PtrRef@UIListViewNotify@PicList@@@Base@@@Z
// ==========================================================================
/* public: unsigned int __thiscall ATL::CAtlArray<class Base::PtrRef<struct
   PicList::IListViewNotify>,class ATL::CElementTraits<class Base::PtrRef<struct
   PicList::IListViewNotify> > >::Add(class Base::PtrRef<struct PicList::IListViewNotify> const &)
    */

uint __thiscall
ATL::
CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
::Add(CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
      *this,PtrRef<PicList::IListViewNotify> *param_1)

{
  uint uVar1;
  ItemData *pIVar2;
  code *pcVar3;
  bool bVar4;
  uint unaff_ESI;
  
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  if (*(uint *)&this->field_0x8 <= uVar1) {
    bVar4 = CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
            ::GrowBuffer((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
                          *)this,uVar1 + 1);
    if (!bVar4) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
  }
  pIVar2 = *(ItemData **)param_1;
  *(ItemData **)(*(int *)this->pad_0x0 + uVar1 * 4) = pIVar2;
  if (pIVar2 != (ItemData *)0x0) {
    pcVar3 = (code *)**(undefined4 **)pIVar2;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar2,unaff_ESI);
    (*pcVar3)();
  }
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + 1;
  return uVar1;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>::RemoveAt
// Address: 10050794   Size: 96 bytes
// Mangled: ?RemoveAt@?$CAtlArray@V?$PtrRef@UIListViewNotify@PicList@@@Base@@V?$CElementTraits@V?$PtrRef@UIListViewNotify@PicList@@@Base@@@ATL@@@ATL@@QAEXII@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlArray<class Base::PtrRef<struct PicList::IListViewNotify>,class
   ATL::CElementTraits<class Base::PtrRef<struct PicList::IListViewNotify> > >::RemoveAt(unsigned
   int,unsigned int) */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
::RemoveAt(CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
           *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  uint unaff_ESI;
  void *unaff_EDI;
  
  uVar1 = param_1 + 1;
  if (((uVar1 < param_1) || (uVar1 == 0)) || (uVar2 = *(uint *)(this->pad_0x0 + 4), uVar2 < uVar1))
  {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)(*(int *)this->pad_0x0 + param_1 * 4));
  iVar4 = uVar2 - uVar1;
  if (iVar4 != 0) {
    Checked::memmove_s((void *)(*(int *)this->pad_0x0 + uVar1 * 4),iVar4 * 4,unaff_EDI,unaff_ESI);
  }
  *(int *)(this->pad_0x0 + 4) = *(int *)(this->pad_0x0 + 4) + -1;
  return;
}

// ==========================================================================
// ATL::CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>::~CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
// Address: 1007fab9   Size: 48 bytes
// Mangled: ??1?$CAtlArray@V?$PtrRef@UIListViewNotify@PicList@@@Base@@V?$CElementTraits@V?$PtrRef@UIListViewNotify@PicList@@@Base@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<class Base::PtrRef<struct PicList::IListViewNotify>,class
   ATL::CElementTraits<class Base::PtrRef<struct PicList::IListViewNotify> > >::~CAtlArray<class
   Base::PtrRef<struct PicList::IListViewNotify>,class ATL::CElementTraits<class Base::PtrRef<struct
   PicList::IListViewNotify> > >(void) */

void __thiscall
ATL::
CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
::
~CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
          (CAtlArray<Base::PtrRef<PicList::IListViewNotify>,ATL::CElementTraits<Base::PtrRef<PicList::IListViewNotify>_>_>
           *this)

{
  int iVar1;
  PtrRef<UIControls::IInPlaceEditNotify> *this_00;
  
  this_00 = *(PtrRef<UIControls::IInPlaceEditNotify> **)this->pad_0x0;
  if (this_00 != (PtrRef<UIControls::IInPlaceEditNotify> *)0x0) {
    for (iVar1 = *(int *)(this->pad_0x0 + 4); iVar1 != 0; iVar1 = iVar1 + -1) {
      Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>(this_00)
      ;
      this_00 = this_00 + 4;
    }
    o_free(*(undefined4 *)this->pad_0x0);
  }
  return;
}

