// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ItemViewBase
#include "../types.h"

// ==========================================================================
// PicList::ItemViewBase::AddRef
// Address: 1004a500   Size: 19 bytes
// Mangled: ?AddRef@ItemViewBase@PicList@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall PicList::ItemViewBase::AddRef(void) */

ulong PicList::ItemViewBase::AddRef(ItemViewBase *this)

{
  int iVar1;
  
  iVar1 = *(int *)(this + 8);
  *(ulong *)(this + 8) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// PicList::ItemViewBase::`vector_deleting_destructor'
// Address: 10076a1a   Size: 36 bytes
// Mangled: ??_EItemViewBase@PicList@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall PicList::ItemViewBase::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
PicList::ItemViewBase::_vector_deleting_destructor_(ItemViewBase *this,uint param_1)

{
  ~ItemViewBase(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// PicList::ItemViewBase::~ItemViewBase
// Address: 10076a44   Size: 35 bytes
// Mangled: ??1ItemViewBase@PicList@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall PicList::ItemViewBase::~ItemViewBase(void) */

void __thiscall PicList::ItemViewBase::~ItemViewBase(ItemViewBase *this)

{
  *(undefined ***)this = &_vftable__for__PicList__IItemView__;
  *(undefined ***)(this + 4) = &_vftable__for__Base__RefCountBase__;
  Base::PtrRef<UIControls::IInPlaceEditNotify>::~PtrRef<UIControls::IInPlaceEditNotify>
            ((PtrRef<UIControls::IInPlaceEditNotify> *)(this + 0xc));
  *(undefined ***)(this + 4) = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// PicList::ItemViewBase::GetToolTip
// Address: 10076a70   Size: 51 bytes
// Mangled: ?GetToolTip@ItemViewBase@PicList@@UAGXABUItemViewInfo@2@PAGH@Z
// ==========================================================================
/* public: virtual void __stdcall PicList::ItemViewBase::GetToolTip(struct PicList::ItemViewInfo
   const &,unsigned short *,int) */

void PicList::ItemViewBase::GetToolTip
               (ItemViewBase *this,ItemViewInfo *param_2,ushort *param_3,int param_4)

{
  int iVar1;
  ItemData *pIVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  undefined1 local_5;
  
  pIVar2 = *(ItemData **)(this + 0xc);
  puVar5 = &local_5;
  iVar1 = *(int *)pIVar2;
  uVar4 = 0xfffffffe;
  uVar3 = *(uint *)(param_2 + 4);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors(pIVar2,uVar3);
  (**(code **)(iVar1 + 8))(pIVar2,uVar3,uVar4,param_3,param_4,puVar5);
  return;
}

// ==========================================================================
// PicList::ItemViewBase::CanDoInPlaceEdit
// Address: 10076ab0   Size: 5 bytes
// Mangled: ?CanDoInPlaceEdit@ItemViewBase@PicList@@UAG_NABUItemViewInfo@2@KUtagPOINT@@AAUtagRECT@@@Z
// ==========================================================================
/* public: virtual bool __stdcall PicList::ItemViewBase::CanDoInPlaceEdit(struct
   PicList::ItemViewInfo const &,unsigned long,struct tagPOINT,struct tagRECT &) */

bool PicList::ItemViewBase::CanDoInPlaceEdit
               (ItemViewBase *this,ItemViewInfo *param_2,ulong param_3,tagPOINT param_4,
               tagRECT *param_5)

{
  return false;
}

// ==========================================================================
// PicList::ItemViewBase::GetDataObject
// Address: 10076ac0   Size: 56 bytes
// Mangled: ?GetDataObject@ItemViewBase@PicList@@UAG_NPBKIPAPAUIDataObject@@@Z
// ==========================================================================
/* public: virtual bool __stdcall PicList::ItemViewBase::GetDataObject(unsigned long const
   *,unsigned int,struct IDataObject * *) */

bool PicList::ItemViewBase::GetDataObject
               (ItemViewBase *this,ulong *param_2,uint param_3,IDataObject **param_4)

{
  code *pcVar1;
  char cVar2;
  ItemData *pIVar3;
  
  pIVar3 = *(ItemData **)(this + 0xc);
  if (pIVar3 != (ItemData *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar3 + 0x2c);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar3,(uint)param_2);
    cVar2 = (*pcVar1)(pIVar3,param_2,param_3,param_4);
    if (cVar2 != '\0') {
      return true;
    }
  }
  return false;
}

// ==========================================================================
// PicList::ItemViewBase::`vector_deleting_destructor'`adjustor{4}'
// Address: 100774c0   Size: 8 bytes
// Mangled: ??_EItemViewBase@PicList@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall PicList::ItemViewBase::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
PicList::ItemViewBase::_vector_deleting_destructor__adjustor_4__(ItemViewBase *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

