// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PicList::ListView
#include "../types.h"

// ==========================================================================
// PicList::ListView::GetClientIndex
// Address: 1800482b0   Size: 66 bytes
// Mangled: ?GetClientIndex@ListView@PicList@@QEBAKAEBUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: unsigned long __cdecl PicList::ListView::GetClientIndex(struct
   DataStructs::GroupedDataSetPosition const & __ptr64)const __ptr64 */

ulong __thiscall PicList::ListView::GetClientIndex(ListView *this,GroupedDataSetPosition *param_1)

{
  GroupedDataSet *this_00;
  bool bVar1;
  ItemInfo *pIVar2;
  ulong local_res8 [8];
  
  this_00 = (GroupedDataSet *)this->field_0xa8;
  local_res8[0] = 0xffffffff;
  bVar1 = DataStructs::GroupedDataSet::LogicalToPhysical(this_00,param_1,local_res8);
  if (bVar1) {
    pIVar2 = ATL::
             CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
             ::operator[]((CAtlArray<DataStructs::GroupedDataSet::ItemInfo,ATL::CElementTraits<DataStructs::GroupedDataSet::ItemInfo>_>
                           *)&this_00->field_0x48,(ulonglong)local_res8[0]);
  }
  else {
    pIVar2 = (ItemInfo *)&this_00->field_0xd0;
  }
  return *(ulong *)pIVar2;
}

// ==========================================================================
// PicList::ListView::GetGroupCookie
// Address: 1800483dc   Size: 40 bytes
// Mangled: ?GetGroupCookie@ListView@PicList@@QEBA_KK@Z
// ==========================================================================
/* public: unsigned __int64 __cdecl PicList::ListView::GetGroupCookie(unsigned long)const __ptr64 */

__uint64 __thiscall PicList::ListView::GetGroupCookie(ListView *this,ulong param_1)

{
  GroupInfo *pGVar1;
  __uint64 _Var2;
  
  if ((ulonglong)param_1 < (ulonglong)((GroupedDataSet *)this->field_0xa8)->field_0x90) {
    pGVar1 = DataStructs::GroupedDataSet::GetGroupInfoLogical
                       ((GroupedDataSet *)this->field_0xa8,param_1);
    _Var2 = *(__uint64 *)(pGVar1->pad_0x0 + 8);
  }
  else {
    _Var2 = 0;
  }
  return _Var2;
}

// ==========================================================================
// PicList::ListView::IsGroupExpanded
// Address: 1800488e0   Size: 42 bytes
// Mangled: ?IsGroupExpanded@ListView@PicList@@QEBA_NK@Z
// ==========================================================================
/* public: bool __cdecl PicList::ListView::IsGroupExpanded(unsigned long)const __ptr64 */

bool __thiscall PicList::ListView::IsGroupExpanded(ListView *this,ulong param_1)

{
  GroupInfo *pGVar1;
  
  if (((ulonglong)param_1 < (ulonglong)this->field_0xb8) &&
     (pGVar1 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,(ulonglong)param_1), ((byte)*pGVar1 & 1) != 0)) {
    return true;
  }
  return false;
}

// ==========================================================================
// PicList::ListView::IsItemSelected
// Address: 180048914   Size: 33 bytes
// Mangled: ?IsItemSelected@ListView@PicList@@QEBA_NAEBUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: bool __cdecl PicList::ListView::IsItemSelected(struct DataStructs::GroupedDataSetPosition
   const & __ptr64)const __ptr64 */

bool __thiscall PicList::ListView::IsItemSelected(ListView *this,GroupedDataSetPosition *param_1)

{
  bool bVar1;
  ulong uVar2;
  
  uVar2 = GetClientIndex(this,param_1);
  bVar1 = DataStructs::IntSet::IsMember((IntSet *)&this->field_0x120,uVar2);
  return bVar1;
}

// ==========================================================================
// PicList::ListView::ListView
// Address: 180079924   Size: 868 bytes
// Mangled: ??0ListView@PicList@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PicList::ListView::ListView(void) __ptr64 */

ListView * __thiscall PicList::ListView::ListView(ListView *this)

{
  undefined8 *puVar1;
  code *pcVar2;
  
  pcVar2 = DefWindowProcW_exref;
  puVar1 = &this->field_0x8;
  *puVar1 = 0;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  this->field_0x40 = pcVar2;
  this->field_0x88 = 0;
  GdipUtil::GdiplusStartupWrapper::GdiplusStartupWrapper((GdiplusStartupWrapper *)&this->field_0x90)
  ;
  this->field_0x50 = puVar1;
  *(undefined2 *)&this->field_0x58 = 0x100;
  *(undefined8 *)((longlong)&this->field_0x58 + 4) = 0;
  this->field_0x70 = puVar1;
  *(undefined1 *)&this->field_0x78 = 0;
  *(undefined1 *)&this->field_0x98 = 1;
  *(undefined8 *)((longlong)&this->field_0x98 + 4) = 5;
  *(undefined4 *)((longlong)&this->field_0xa0 + 4) = 0;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<PicList::ListView,ATL::CWindow,ATL::CWinTraits<1442906112,0>_>__
  ;
  this->field_0x48 = &_vftable__for__UIBase__InvisibleCaretSetter__;
  this->field_0x68 = &_vftable__for__UIBase__WantWmMouseLeave__;
  this->field_0x80 = &_vftable__for__PicList__ISelectyRectPaintCallback__;
  Base::PtrRef<DataStructs::IGroupedDataSetNotify>::PtrRef<DataStructs::IGroupedDataSetNotify>
            ((PtrRef<DataStructs::IGroupedDataSetNotify> *)&this->field_0xa8,
             (PhotoPickerList *)&PicListPrivate::g_PicListViewDataSetNil);
  this->field_0xb0 = 0;
  this->field_0xb8 = 0;
  this->field_0xc0 = 0;
  *(undefined4 *)&this->field_0xc8 = 0;
  *(undefined2 *)&this->field_0xd0 = 0;
  this->field_0xd8 = 0;
  this->field_0xe0 = 0;
  this->field_0xe8 = 0;
  *(undefined4 *)&this->field_0xf0 = 0;
  this->field_0xf8 = 0;
  *(undefined2 *)&this->field_0x100 = 0;
  *(undefined4 *)((longlong)&this->field_0x100 + 4) = 0;
  *(undefined4 *)&this->field_0x110 = 0xffffffff;
  *(undefined2 *)&this->field_0x108 = 0;
  *(undefined4 *)((longlong)&this->field_0x108 + 4) = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0x110 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x118 = 0;
  *(undefined4 *)((longlong)&this->field_0x120 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x128 = 0xffffffff;
  *(undefined4 *)&this->field_0x120 = 0;
  *(undefined4 *)((longlong)&this->field_0x128 + 4) = 0;
  this->field_0x130 = 0;
  *(undefined4 *)&this->field_0x138 = 0;
  *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
  this->field_0x140 = 0;
  *(undefined2 *)&this->field_0x148 = 0;
  *(undefined1 *)((longlong)&this->field_0x148 + 2) = 0;
  *(uint *)&this->field_0x150 = *(uint *)&this->field_0x150 | 3;
  this->field_0x178 = 0;
  this->field_0x190 = 0;
  *(undefined8 *)((longlong)&this->field_0x150 + 4) = 0;
  *(undefined8 *)(this->pad_0x158 + 4) = 0;
  *(undefined8 *)(this->pad_0x158 + 0xc) = 0;
  *(undefined8 *)((longlong)&this->field_0x168 + 4) = 0;
  this->field_0x180 = 0;
  this->field_0x188 = 0;
  *(undefined8 *)((longlong)&this->field_0x1a0 + 4) = 0;
  *(undefined2 *)&this->field_0x1b0 = 1;
  *(undefined1 *)((longlong)&this->field_0x1b0 + 2) = 0;
  *(undefined1 *)((longlong)&this->field_0x1b8 + 4) = 0;
  *(undefined4 *)&this->field_0x1c0 = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0x1c0 + 4) = 0;
  *(undefined2 *)&this->field_0x1c8 = 0;
  *(undefined4 *)((longlong)&this->field_0x1d0 + 4) = 0;
  *(undefined4 *)&this->field_0x1d8 = 0xffffffff;
  *(undefined8 *)((longlong)&this->field_0x1d8 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x1e0 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x1e8 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x1f0 + 4) = 0;
  *(undefined4 *)&this->field_0x218 = 0x3fff;
  *(undefined4 *)((longlong)&this->field_0x218 + 4) = 0x3fff;
  *(undefined4 *)((longlong)&this->field_0x1f8 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x200 = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0x200 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x220 = 0xffffffff;
  this->field_0x228 = 0;
  this->field_0x230 = 0;
  this->field_0x238 = 0;
  this->field_0x240 = 0;
  *(undefined4 *)((longlong)&this->field_0x248 + 4) = 3;
  *(undefined4 *)&this->field_0x250 = 3;
  *(undefined4 *)((longlong)&this->field_0x250 + 4) = 3;
  *(undefined4 *)&this->field_0x258 = 3;
  *(undefined4 *)((longlong)&this->field_0x258 + 4) = 3;
  *(undefined2 *)&this->field_0x248 = 0;
  *(undefined1 *)((longlong)&this->field_0x248 + 2) = 0;
  *(undefined4 *)&this->field_0x278 = 1;
  *(undefined4 *)((longlong)&this->field_0x278 + 4) = 1;
  *(undefined4 *)&this->field_0x288 = 0;
  *(undefined4 *)((longlong)&this->field_0x288 + 4) = 0xffffffff;
  this->field_0x290 = 0;
  this->field_0x298 = 0;
  this->field_0x2a0 = 0;
  this->field_0x2a8 = 0;
  this->field_0x2b0 = 0;
  *(undefined4 *)&this->field_0x2c8 = 0xffffffff;
  this->field_0x2d0 = 0;
  this->field_0x2e8 = 0;
  *(undefined1 *)&this->field_0x12f0 = 0;
  this->field_0x12f8 = 0;
  *(undefined4 *)&this->field_0x1300 = 200;
  this->field_0x1308 = 0;
  this->field_0x1310 = 0;
  *(undefined2 *)&this->field_0x1318 = 0;
  this->field_0x198 = 0;
  this->field_0x1a0 = 0;
  this->field_0x1a8 = 0;
  *(undefined8 *)((longlong)&this->field_0x1b0 + 4) = 0;
  ClearMouseDownInfo(this);
  this->field_0x208 = 0;
  this->field_0x210 = 0;
  *(undefined4 *)&this->field_0x260 = 1;
  *(undefined8 *)((longlong)&this->field_0x260 + 4) = 1;
  *(undefined4 *)&this->field_0x270 = 1;
  *(undefined4 *)((longlong)&this->field_0x270 + 4) = 1;
  *(undefined4 *)((longlong)&this->field_0x268 + 4) = 0;
  this->field_0x2b8 = 0;
  this->field_0x2c0 = 0;
  this->field_0x280 = 0;
  *(undefined2 *)&this->field_0x2f0 = 0;
  this->field_0x2d8 = 0;
  this->field_0x2e0 = 0;
  *(undefined8 *)((longlong)&this->field_0x1318 + 4) = 0;
  return this;
}

// ==========================================================================
// PicList::ListView::~ListView
// Address: 180079f64   Size: 518 bytes
// Mangled: ??1ListView@PicList@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl PicList::ListView::~ListView(void) __ptr64 */

void __thiscall PicList::ListView::~ListView(ListView *this)

{
  ListViewInternalDataSetNotify *this_00;
  BOOL BVar1;
  
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<PicList::ListView,ATL::CWindow,ATL::CWinTraits<1442906112,0>_>__
  ;
  this->field_0x48 = &_vftable__for__UIBase__InvisibleCaretSetter__;
  this->field_0x68 = &_vftable__for__UIBase__WantWmMouseLeave__;
  this->field_0x80 = &_vftable__for__PicList__ISelectyRectPaintCallback__;
  if ((IGroupedDataSetNotify *)this->field_0x228 != (IGroupedDataSetNotify *)0x0) {
    if ((ListViewDataSetGlobal *)this->field_0xa8 != &PicListPrivate::g_PicListViewDataSetNil) {
      Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::HrUnadvise
                ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)
                 ((ListViewDataSetGlobal *)this->field_0xa8 + 1),
                 (IGroupedDataSetNotify *)this->field_0x228);
    }
    this_00 = (ListViewInternalDataSetNotify *)this->field_0x228;
    PicListPrivate::ListViewInternalDataSetNotify::Reset(this_00);
    this_00->field_0x18 = 0;
  }
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow((HWND)this->field_0x8);
  }
  if ((longlong *)this->field_0x1308 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x1308 + 8))();
    this->field_0x1308 = 0;
  }
  if ((longlong *)this->field_0x12f8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x12f8 + 8))();
    this->field_0x12f8 = 0;
  }
  WTL::CRgnT<1>::~CRgnT<1>((CRgnT<1> *)&this->field_0x2b0);
  if ((longlong *)this->field_0x240 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x240 + 8))();
    this->field_0x240 = 0;
  }
  if ((longlong *)this->field_0x238 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x238 + 8))();
    this->field_0x238 = 0;
  }
  if ((longlong *)this->field_0x230 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x230 + 8))();
    this->field_0x230 = 0;
  }
  if ((longlong *)this->field_0x228 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x228 + 8))();
    this->field_0x228 = 0;
  }
  BasePrivate::Delete((void *)this->field_0x130);
  if ((longlong *)this->field_0xf8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0xf8 + 8))();
    this->field_0xf8 = 0;
  }
  ATL::
  CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_>
  ::
  ~CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_>
            ((CAtlArray<Base::PtrRef<DataStructs::IGroupedDataSetNotify>,ATL::CElementTraits<Base::PtrRef<DataStructs::IGroupedDataSetNotify>_>_>
              *)&this->field_0xd8);
  ATL::
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  ::
  ~CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
            ((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
              *)&this->field_0xb0);
  Base::PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&this->field_0xa8);
  this->field_0x68 = &UIBase::WantWmMouseLeave::_vftable_;
  this->field_0x48 = &UIBase::InvisibleCaretSetter::_vftable_;
  GdiplusShutdown(this->field_0x90);
  UIBase::AccPrivate::WindowRoot<PicList::ListView>::~WindowRoot<PicList::ListView>
            ((WindowRoot<PicList::ListView> *)&this->field_0x88);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x28);
  return;
}

// ==========================================================================
// PicList::ListView::`vector_deleting_destructor'
// Address: 18007a330   Size: 52 bytes
// Mangled: ??_EListView@PicList@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PicList::ListView::`vector deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall PicList::ListView::_vector_deleting_destructor_(ListView *this,uint param_1)

{
  ~ListView(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x1328);
  }
  return this;
}

// ==========================================================================
// PicList::ListView::AccessibleIndexFromGroupID
// Address: 18007a3c0   Size: 128 bytes
// Mangled: ?AccessibleIndexFromGroupID@ListView@PicList@@AEBAKUSGroupHeaderElementID@12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: unsigned long __cdecl PicList::ListView::AccessibleIndexFromGroupID(struct
   PicList::ListView::SGroupHeaderElementID)const __ptr64 */

ulong __thiscall PicList::ListView::AccessibleIndexFromGroupID(ListView *this,undefined8 param_2)

{
  ulong uVar1;
  ulong uVar2;
  int iVar3;
  ulong uVar4;
  int local_res8 [2];
  undefined8 local_res10;
  
  iVar3 = 0;
  local_res10 = param_2;
  uVar1 = GetNumAccessibleHeaderElements(this);
  uVar4 = 0;
  if ((uint)param_2 != 0) {
    do {
      uVar2 = DataStructs::GroupedDataSet::NumItemsInGroup((GroupedDataSet *)this->field_0xa8,uVar4)
      ;
      iVar3 = iVar3 + uVar2 + uVar1;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)param_2);
  }
  local_res8[0] = 0;
  (**(code **)(*(longlong *)this->field_0x238 + 0x30))
            ((longlong *)this->field_0x238,local_res10._4_4_,local_res8);
  return local_res8[0] + iVar3;
}

// ==========================================================================
// PicList::ListView::AccessibleIndexFromItemID
// Address: 18007a448   Size: 120 bytes
// Mangled: ?AccessibleIndexFromItemID@ListView@PicList@@AEBAKAEBUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* private: unsigned long __cdecl PicList::ListView::AccessibleIndexFromItemID(struct
   DataStructs::GroupedDataSetPosition const & __ptr64)const __ptr64 */

ulong __thiscall
PicList::ListView::AccessibleIndexFromItemID(ListView *this,GroupedDataSetPosition *param_1)

{
  ulong uVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  
  iVar4 = 0;
  uVar1 = GetNumAccessibleHeaderElements(this);
  uVar5 = 0;
  uVar3 = *(uint *)param_1;
  if ((uVar3 & 0xfffc0000) != 0) {
    do {
      uVar2 = DataStructs::GroupedDataSet::NumItemsInGroup((GroupedDataSet *)this->field_0xa8,uVar5)
      ;
      uVar5 = uVar5 + 1;
      iVar4 = iVar4 + uVar2 + uVar1;
      uVar3 = *(uint *)param_1;
    } while (uVar5 < uVar3 >> 0x12);
  }
  return (uVar3 & 0x3ffff) + uVar1 + iVar4;
}

// ==========================================================================
// PicList::ListView::Accessible_DoChildDefaultAction
// Address: 18007a4c8   Size: 268 bytes
// Mangled: ?Accessible_DoChildDefaultAction@ListView@PicList@@QEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl PicList::ListView::Accessible_DoChildDefaultAction(unsigned long) __ptr64 */

long __thiscall PicList::ListView::Accessible_DoChildDefaultAction(ListView *this,ulong param_1)

{
  char cVar1;
  EAccessibleType EVar2;
  long lVar3;
  undefined4 local_res8 [2];
  ulong local_res18;
  undefined4 local_res1c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  if (this->field_0x230 != 0) {
    local_res8[0] = 0xffffffff;
    local_res1c = 0xffffffff;
    local_res18 = 0xffffffff;
    EVar2 = ChildIDFromAccessibleIndex
                      (this,param_1,(GroupedDataSetPosition *)local_res8,
                       (SGroupHeaderElementID *)&local_res18);
    if (EVar2 != 0) {
      if (EVar2 == 1) {
        lVar3 = HrSelectItem(this,(GroupedDataSetPosition *)local_res8,1,true);
        if (-1 < lVar3) {
          Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
                    ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0xd0,
                     IListViewNotify::_vcall__56__flat______);
        }
      }
      else if (EVar2 == 2) {
        cVar1 = (**(code **)(*(longlong *)this->field_0x238 + 0x70))
                          ((longlong *)this->field_0x238,local_res1c);
        local_28 = 0;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        uStack_40 = 0;
        local_38 = 0;
        uStack_30 = 0;
        MakePicListGroupAdornViewInfo(this,local_res18,(GroupAdornViewInfo *)&local_58);
        if (cVar1 == '\0') {
          lVar3 = HrSelectGroup(this,local_res18,(uint)(uStack_40._4_4_ < (uint)uStack_40),true);
        }
        else {
          lVar3 = HrExpandCollapseGroup(this,local_res18,local_48._5_1_ == '\0',false);
        }
      }
      else {
        lVar3 = -0x7ff8ffa9;
      }
      return lVar3;
    }
  }
  return 1;
}

// ==========================================================================
// PicList::ListView::Accessible_GetChildCount
// Address: 18007a5dc   Size: 104 bytes
// Mangled: ?Accessible_GetChildCount@ListView@PicList@@QEAAKXZ
// ==========================================================================
/* public: unsigned long __cdecl PicList::ListView::Accessible_GetChildCount(void) __ptr64 */

ulong __thiscall PicList::ListView::Accessible_GetChildCount(ListView *this)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar1 = *(uint *)&this->field_0xb8;
  uVar4 = 0;
  uVar2 = GetNumAccessibleHeaderElements(this);
  uVar5 = 0;
  if (uVar1 != 0) {
    do {
      uVar3 = DataStructs::GroupedDataSet::NumItemsInGroup((GroupedDataSet *)this->field_0xa8,uVar5)
      ;
      uVar5 = uVar5 + 1;
      uVar4 = uVar4 + uVar3 + uVar2;
    } while (uVar5 < uVar1);
  }
  return uVar4;
}

// ==========================================================================
// PicList::ListView::Accessible_GetChildDefaultAction
// Address: 18007a650   Size: 310 bytes
// Mangled: ?Accessible_GetChildDefaultAction@ListView@PicList@@QEAAJKAEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl PicList::ListView::Accessible_GetChildDefaultAction(unsigned long,unsigned
   short * __ptr64 & __ptr64) __ptr64 */

long __thiscall
PicList::ListView::Accessible_GetChildDefaultAction(ListView *this,ulong param_1,ushort **param_2)

{
  EAccessibleType EVar1;
  int iVar2;
  undefined1 auStack_98 [48];
  undefined4 local_68 [2];
  ulong local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_98;
  iVar2 = 0;
  if (this->field_0x230 == 0) {
    return 1;
  }
  local_68[0] = 0xffffffff;
  local_5c = 0xffffffff;
  local_60 = 0xffffffff;
  EVar1 = ChildIDFromAccessibleIndex
                    (this,param_1,(GroupedDataSetPosition *)local_68,
                     (SGroupHeaderElementID *)&local_60);
  if (EVar1 == 0) {
    return 1;
  }
  if (EVar1 == 1) {
    local_58 = 0;
    uStack_50 = 0xffffffff;
    local_38 = 0xffffffff;
    local_48 = 0;
    uStack_40 = 0;
    MakeItemViewInfo(this,(GroupedDataSetPosition *)local_68,(ItemViewInfo *)&local_58);
    (**(code **)(*(longlong *)this->field_0x230 + 0x40))
              ((longlong *)this->field_0x230,&local_58,param_2);
  }
  else {
    if (EVar1 != 2) {
      return -0x7ff8ffa9;
    }
    local_28 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    MakePicListGroupAdornViewInfo(this,local_60,(GroupAdornViewInfo *)&local_58);
    iVar2 = (**(code **)(*(longlong *)this->field_0x238 + 0x48))
                      ((longlong *)this->field_0x238,local_5c,&local_58,param_2);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  if (*param_2 == (ushort *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  return iVar2;
}

// ==========================================================================
// PicList::ListView::Accessible_GetChildLocation
// Address: 18007a790   Size: 204 bytes
// Mangled: ?Accessible_GetChildLocation@ListView@PicList@@QEAAJKAEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl PicList::ListView::Accessible_GetChildLocation(unsigned long,struct tagRECT
   & __ptr64) __ptr64 */

long __thiscall
PicList::ListView::Accessible_GetChildLocation(ListView *this,ulong param_1,tagRECT *param_2)

{
  EAccessibleType EVar1;
  int iVar2;
  undefined1 auStack_58 [32];
  undefined4 local_38 [2];
  ulong local_30;
  ulong local_2c;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  local_38[0] = 0xffffffff;
  local_2c = 0xffffffff;
  local_30 = 0xffffffff;
  EVar1 = ChildIDFromAccessibleIndex
                    (this,param_1,(GroupedDataSetPosition *)local_38,
                     (SGroupHeaderElementID *)&local_30);
  if (EVar1 != 0) {
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    if (EVar1 == 1) {
      iVar2 = HrGetItemRect(this,(GroupedDataSetPosition *)local_38,&local_28);
    }
    else {
      if (EVar1 != 2) {
        return -0x7ff8ffa9;
      }
      iVar2 = HrGetGroupHeaderAccessibleElementRect(this,local_30,local_2c,&local_28);
    }
    if (-1 < iVar2) {
      param_2->left = local_28.left;
      param_2->top = local_28.top;
      param_2->right = local_28.right;
      param_2->bottom = local_28.bottom;
      MapWindowPoints((HWND)this->field_0x8,(HWND)0x0,(LPPOINT)param_2,2);
      return 0;
    }
  }
  return 1;
}

// ==========================================================================
// PicList::ListView::Accessible_GetChildName
// Address: 18007a870   Size: 313 bytes
// Mangled: ?Accessible_GetChildName@ListView@PicList@@QEAAJKAEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl PicList::ListView::Accessible_GetChildName(unsigned long,unsigned short *
   __ptr64 & __ptr64) __ptr64 */

long __thiscall
PicList::ListView::Accessible_GetChildName(ListView *this,ulong param_1,ushort **param_2)

{
  EAccessibleType EVar1;
  int iVar2;
  undefined1 auStack_98 [48];
  undefined4 local_68 [2];
  ulong local_60;
  undefined4 local_5c;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_98;
  iVar2 = 0;
  if (this->field_0x230 == 0) {
    return 1;
  }
  local_68[0] = 0xffffffff;
  local_5c = 0xffffffff;
  local_60 = 0xffffffff;
  EVar1 = ChildIDFromAccessibleIndex
                    (this,param_1,(GroupedDataSetPosition *)local_68,
                     (SGroupHeaderElementID *)&local_60);
  if (EVar1 == 0) {
    return 1;
  }
  if (EVar1 == 1) {
    local_58 = 0;
    uStack_50 = 0xffffffff;
    local_38 = 0xffffffff;
    local_48 = 0;
    uStack_40 = 0;
    MakeItemViewInfo(this,(GroupedDataSetPosition *)local_68,(ItemViewInfo *)&local_58);
    (**(code **)(*(longlong *)this->field_0x230 + 0x38))
              ((longlong *)this->field_0x230,&local_58,param_2);
  }
  else {
    if (EVar1 != 2) {
      *param_2 = (ushort *)0x0;
      return -0x7ff8ffa9;
    }
    local_28 = 0;
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    MakePicListGroupAdornViewInfo(this,local_60,(GroupAdornViewInfo *)&local_58);
    iVar2 = (**(code **)(*(longlong *)this->field_0x238 + 0x40))
                      ((longlong *)this->field_0x238,local_5c,&local_58,param_2);
    if (iVar2 < 0) {
      return iVar2;
    }
  }
  if (*param_2 == (ushort *)0x0) {
    iVar2 = -0x7ff8fff2;
  }
  return iVar2;
}

// ==========================================================================
// PicList::ListView::Accessible_GetChildRole
// Address: 18007a9b0   Size: 159 bytes
// Mangled: ?Accessible_GetChildRole@ListView@PicList@@QEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl PicList::ListView::Accessible_GetChildRole(unsigned long) __ptr64 */

long __thiscall PicList::ListView::Accessible_GetChildRole(ListView *this,ulong param_1)

{
  EAccessibleType EVar1;
  int iVar2;
  long lVar3;
  long local_res18 [2];
  ulong local_res20;
  undefined4 local_res24;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_res18[0] = -1;
  local_res24 = 0xffffffff;
  local_res20 = 0xffffffff;
  EVar1 = ChildIDFromAccessibleIndex
                    (this,param_1,(GroupedDataSetPosition *)local_res18,
                     (SGroupHeaderElementID *)&local_res20);
  if (EVar1 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  if (EVar1 == 2) {
    local_18 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    MakePicListGroupAdornViewInfo(this,local_res20,(GroupAdornViewInfo *)&local_48);
    local_res18[0] = 0;
    iVar2 = (**(code **)(*(longlong *)this->field_0x238 + 0x50))
                      ((longlong *)this->field_0x238,local_res24,local_res18);
    lVar3 = 0x40;
    if (-1 < iVar2) {
      lVar3 = local_res18[0];
    }
  }
  else {
    lVar3 = 0x22;
  }
  return lVar3;
}

// ==========================================================================
// PicList::ListView::Accessible_GetChildState
// Address: 18007aa60   Size: 651 bytes
// Mangled: ?Accessible_GetChildState@ListView@PicList@@QEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl PicList::ListView::Accessible_GetChildState(unsigned long) __ptr64 */

long __thiscall PicList::ListView::Accessible_GetChildState(ListView *this,ulong param_1)

{
  uint uVar1;
  bool bVar2;
  EAccessibleType EVar3;
  int iVar4;
  BOOL BVar5;
  HWND pHVar6;
  GroupInfo *pGVar7;
  uint uVar8;
  uint uVar9;
  undefined1 auStack_c8 [48];
  uint local_98 [2];
  ulong local_90;
  ulong local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  tagRECT local_50;
  tagRECT local_40;
  tagRECT local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_c8;
  local_98[0] = 0xffffffff;
  local_8c = 0xffffffff;
  local_90 = 0xffffffff;
  EVar3 = ChildIDFromAccessibleIndex
                    (this,param_1,(GroupedDataSetPosition *)local_98,
                     (SGroupHeaderElementID *)&local_90);
  if (EVar3 == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  uVar8 = 0;
  bVar2 = HaveValidLayout(this);
  uVar1 = local_98[0];
  if (bVar2) {
    local_40.left = 0;
    local_40.top = 0;
    local_40.right = 0;
    local_40.bottom = 0;
    GetClientRect((HWND)this->field_0x8,&local_40);
    local_50.left = 0;
    local_50.top = 0;
    local_50.right = 0;
    local_50.bottom = 0;
    if (EVar3 == 2) {
      iVar4 = HrGetGroupHeaderAccessibleElementRect(this,local_90,local_8c,&local_50);
LAB_18007ab46:
      if (iVar4 < 0) {
        return 0;
      }
    }
    else {
      if (EVar3 != 1) {
        return 0;
      }
      pGVar7 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,(ulonglong)(uVar1 >> 0x12));
      if (((byte)*pGVar7 & 1) != 0) {
        iVar4 = HrGetItemRect(this,(GroupedDataSetPosition *)local_98,&local_50);
        goto LAB_18007ab46;
      }
    }
    local_30.left = 0;
    local_30.top = 0;
    local_30.right = 0;
    local_30.bottom = 0;
    BVar5 = IntersectRect(&local_30,&local_40,&local_50);
    uVar8 = 0;
    if (BVar5 == 0) {
      uVar8 = 0x18000;
    }
  }
  pHVar6 = GetFocus();
  if ((HWND)this->field_0x8 == pHVar6) {
    if (EVar3 == 1) {
      pGVar7 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,(ulonglong)(uVar1 >> 0x12));
      if (((byte)*pGVar7 & 1) != 0) {
LAB_18007abb5:
        uVar8 = uVar8 | 0x100000;
      }
    }
    else if (EVar3 == 2) goto LAB_18007abb5;
  }
  if ((HWND)this->field_0x8 == pHVar6) {
    if (EVar3 != 1) {
      if (EVar3 != 2) {
        return uVar8;
      }
      if (((*(char *)&this->field_0x108 == '\0') ||
          (*(char *)((longlong)&this->field_0x108 + 1) == '\0')) ||
         (uVar1 >> 0x12 != *(uint *)((longlong)&this->field_0x108 + 4))) goto LAB_18007ac5e;
LAB_18007ac0a:
      uVar8 = uVar8 | 4;
      goto LAB_18007ac0d;
    }
    if (((*(char *)&this->field_0x108 != '\0') &&
        (*(char *)((longlong)&this->field_0x108 + 1) == '\0')) &&
       (uVar1 == *(uint *)&this->field_0x110)) goto LAB_18007ac0a;
LAB_18007ac13:
    uVar9 = uVar8;
    if ((*(uint *)&this->field_0x118 != 5) &&
       (uVar9 = uVar8 | 0x200000, *(uint *)&this->field_0x118 < 3)) {
      uVar9 = uVar8 | 0x1200000;
    }
    bVar2 = IsItemSelected(this,(GroupedDataSetPosition *)local_98);
    uVar8 = uVar9 | 2;
    if (!bVar2) {
      uVar8 = uVar9;
    }
    if (*(int *)&this->field_0x288 != 3) {
      return uVar8;
    }
    if (*(uint *)((longlong)&this->field_0x288 + 4) != uVar1) {
      return uVar8;
    }
    uVar8 = uVar8 | 0x80;
  }
  else {
LAB_18007ac0d:
    if (EVar3 == 1) goto LAB_18007ac13;
  }
  if (EVar3 != 2) {
    return uVar8;
  }
LAB_18007ac5e:
  if ((*(int *)&this->field_0x288 == 1) &&
     (((uVar1 ^ *(uint *)((longlong)&this->field_0x288 + 4)) & 0xfffc0000) == 0)) {
    uVar8 = uVar8 | 0x80;
  }
  local_58 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  MakePicListGroupAdornViewInfo(this,local_90,(GroupAdornViewInfo *)&local_88);
  local_98[0] = 0;
  iVar4 = (**(code **)(*(longlong *)this->field_0x238 + 0x58))
                    ((longlong *)this->field_0x238,local_8c,&local_88,local_98);
  if (-1 < iVar4) {
    uVar8 = uVar8 | local_98[0];
  }
  return uVar8;
}

// ==========================================================================
// PicList::ListView::Accessible_GetFocus
// Address: 18007acf8   Size: 151 bytes
// Mangled: ?Accessible_GetFocus@ListView@PicList@@QEAAJAEAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __cdecl PicList::ListView::Accessible_GetFocus(struct tagVARIANT & __ptr64) __ptr64
    */

long __thiscall PicList::ListView::Accessible_GetFocus(ListView *this,tagVARIANT *param_1)

{
  bool bVar1;
  ulong uVar2;
  HWND pHVar3;
  
  pHVar3 = GetFocus();
  if ((HWND)this->field_0x8 == pHVar3) {
    bVar1 = IsValidFocusedElement(this,(ListViewFocusedElement *)&this->field_0x108);
    if (bVar1) {
      if ((*(char *)&this->field_0x108 == '\0') ||
         (*(char *)((longlong)&this->field_0x108 + 1) == '\0')) {
        uVar2 = AccessibleIndexFromItemID(this,(GroupedDataSetPosition *)&this->field_0x110);
      }
      else {
        uVar2 = AccessibleIndexFromGroupID(this,*(undefined4 *)((longlong)&this->field_0x108 + 4));
      }
      (param_1->n1).n2.vt = 3;
      (param_1->n1).n2.n3.lVal = uVar2 + 1;
      return 0;
    }
  }
  return 1;
}

// ==========================================================================
// PicList::ListView::Accessible_HitTest
// Address: 18007af84   Size: 226 bytes
// Mangled: ?Accessible_HitTest@ListView@PicList@@QEAAJJJAEAUtagVARIANT@@@Z
// ==========================================================================
/* public: long __cdecl PicList::ListView::Accessible_HitTest(long,long,struct tagVARIANT & __ptr64)
   __ptr64 */

long __thiscall
PicList::ListView::Accessible_HitTest(ListView *this,long param_1,long param_2,tagVARIANT *param_3)

{
  tagPOINT tVar1;
  bool bVar2;
  EHitTestResultType EVar3;
  ulong uVar4;
  HitTestResult *pHVar5;
  tagPOINT local_res8;
  ulong local_res10 [2];
  ulong local_res18 [4];
  undefined4 local_50;
  uint local_4c [9];
  
  local_res8.x = param_1;
  local_res8.y = param_2;
  ScreenToClient((HWND)this->field_0x8,&local_res8);
  pHVar5 = (HitTestResult *)&local_50;
  local_50 = 0;
  local_4c[0] = 0xffffffff;
  local_4c[1] = 0;
  local_4c[2] = 0;
  local_4c[3] = 0;
  local_4c[4] = 0;
  local_4c[5] = 0;
  local_4c[6] = 0;
  local_4c[7] = 0;
  local_4c[8] = 0;
  EVar3 = HitTest(this,local_res8.x,local_res8.y,pHVar5);
  if (EVar3 == 1) {
    local_res10[0] = 0;
    local_res18[0] = 0;
    tVar1.y = param_2;
    tVar1.x = param_1;
    bVar2 = IsPointInGroupHeader(this,tVar1,local_res10,(bool *)pHVar5,local_res18);
    if (!bVar2) {
      return 1;
    }
    if (local_res10[0] != local_4c[0] >> 0x12) {
      return 1;
    }
    uVar4 = AccessibleIndexFromGroupID(this,CONCAT44(local_res18[0],local_res10[0]));
  }
  else {
    if (EVar3 != 3) {
      return 1;
    }
    uVar4 = AccessibleIndexFromItemID(this,(GroupedDataSetPosition *)local_4c);
  }
  (param_3->n1).n2.vt = 3;
  (param_3->n1).n2.n3.lVal = uVar4 + 1;
  return 0;
}

// ==========================================================================
// PicList::ListView::AnimateExpandCollapseGroupBitmaps
// Address: 18007b2dc   Size: 991 bytes
// Mangled: ?AnimateExpandCollapseGroupBitmaps@ListView@PicList@@AEAAXAEAVGraphics@Gdiplus@@PEAVBitmap@4@1HHHHH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicList::ListView::AnimateExpandCollapseGroupBitmaps(class
   Gdiplus::Graphics & __ptr64,class Gdiplus::Bitmap * __ptr64,class Gdiplus::Bitmap *
   __ptr64,int,int,int,int,int) __ptr64 */

void __thiscall
PicList::ListView::AnimateExpandCollapseGroupBitmaps
          (ListView *this,Graphics *param_1,Bitmap *param_2,Bitmap *param_3,int param_4,int param_5,
          int param_6,int param_7,int param_8)

{
  double dVar1;
  CachedBitmap *pCVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  Status SVar7;
  Bitmap *pBVar8;
  ulonglong uVar9;
  CachedBitmap *pCVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  undefined1 auStack_168 [32];
  Bitmap *local_148;
  CachedBitmap *local_140;
  CachedBitmap *local_138;
  undefined4 local_130;
  undefined4 local_12c;
  LONG local_128;
  int local_124;
  undefined4 local_120;
  int local_11c;
  LONG local_118;
  int local_114;
  Stopwatch local_110;
  GdiException local_f0;
  GdiException local_d8;
  GdiException local_c0;
  GdiException local_a8;
  GdiException local_90;
  GdiException local_78;
  tagRECT local_50;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_168;
  local_50.left = 0;
  local_50.top = 0;
  local_50.right = 0;
  local_50.bottom = 0;
  GetClientRect((HWND)this->field_0x8,&local_50);
  uVar9 = (longlong)param_8 % 4 & 0xffffffff;
  uVar3 = param_8 / 4 + 0x96;
  uVar13 = 400;
  if (uVar3 < 400) {
    uVar13 = uVar3;
  }
  local_140 = (CachedBitmap *)0x0;
  local_138 = (CachedBitmap *)0x0;
  if (param_2 != (Bitmap *)0x0) {
    pBVar8 = (Bitmap *)GdipAlloc(0x18,uVar9);
    local_148 = pBVar8;
    if (pBVar8 == (Bitmap *)0x0) {
      pBVar8 = (Bitmap *)0x0;
    }
    else {
      pBVar8->vftable = (Bitmap_vtbl *)&Gdiplus::CachedBitmap::_vftable_;
      pBVar8->field_0x8 = 0;
      uVar4 = GdipCreateCachedBitmap(param_2->field_0x8,*(undefined8 *)param_1->pad_0x0);
      *(undefined4 *)&pBVar8->field_0x10 = uVar4;
    }
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&local_140,pBVar8);
    if (local_140 == (CachedBitmap *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    uVar3 = *(uint *)local_140[1].pad_0x0;
    uVar9 = (ulonglong)uVar3;
    *(undefined4 *)local_140[1].pad_0x0 = 0;
    if (uVar3 != 0) {
      Base::GdiException::GdiException(&local_f0,uVar3);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_f0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
  }
  pCVar2 = local_140;
  pCVar10 = (CachedBitmap *)0x0;
  if (param_3 != (Bitmap *)0x0) {
    pBVar8 = (Bitmap *)GdipAlloc(0x18,uVar9);
    local_148 = pBVar8;
    if (pBVar8 == (Bitmap *)0x0) {
      pBVar8 = (Bitmap *)0x0;
    }
    else {
      pBVar8->vftable = (Bitmap_vtbl *)&Gdiplus::CachedBitmap::_vftable_;
      pBVar8->field_0x8 = 0;
      uVar4 = GdipCreateCachedBitmap(param_3->field_0x8,*(undefined8 *)param_1->pad_0x0);
      *(undefined4 *)&pBVar8->field_0x10 = uVar4;
    }
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&local_138,pBVar8);
    if (local_138 == (CachedBitmap *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    iVar5 = *(int *)local_138[1].pad_0x0;
    *(undefined4 *)local_138[1].pad_0x0 = 0;
    pCVar10 = local_138;
    if (iVar5 != 0) {
      Base::GdiException::GdiException(&local_d8,iVar5);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_d8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
  }
  Base::Stopwatch::Stopwatch(&local_110);
  Base::Stopwatch::Start(&local_110);
  uVar3 = 0xffffffff;
  do {
    while( true ) {
      dVar1 = Base::Stopwatch::GetRunningSeconds(&local_110);
      uVar11 = (uint)(longlong)(dVar1 * 1000.0);
      if (uVar11 != uVar3) break;
      Sleep(1);
    }
    if (uVar11 < uVar13) {
      iVar5 = UIBase::GetDistanceAtTimeWithAcceleration(param_4,param_5,uVar11,uVar13);
      iVar6 = UIBase::GetDistanceAtTimeWithAcceleration(param_6,param_7,uVar11,uVar13);
    }
    else {
      iVar5 = param_5;
      iVar6 = param_7;
    }
    if (pCVar2 != (CachedBitmap *)0x0) {
      local_130 = 0;
      local_12c = 0;
      local_128 = local_50.right;
      iVar12 = 0;
      local_124 = iVar6;
      SVar7 = Gdiplus::Graphics::SetClip(param_1,(Rect *)&local_130,0);
      if (SVar7 != 0) {
        Base::GdiException::GdiException(&local_c0,SVar7);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_c0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
      }
      SVar7 = Gdiplus::Graphics::DrawCachedBitmap(param_1,pCVar2,iVar12,iVar5);
      if (SVar7 != 0) {
        Base::GdiException::GdiException(&local_a8,SVar7);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_a8,(ThrowInfo *)&_TI2_AVGdiException_Base__);
      }
    }
    if ((pCVar10 != (CachedBitmap *)0x0) && (iVar6 < local_50.bottom)) {
      local_114 = local_50.bottom - iVar6;
      local_120 = 0;
      local_118 = local_50.right;
      iVar5 = 0;
      local_11c = iVar6;
      SVar7 = Gdiplus::Graphics::SetClip(param_1,(Rect *)&local_120,0);
      if (SVar7 != 0) {
        Base::GdiException::GdiException(&local_90,SVar7);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_90,(ThrowInfo *)&_TI2_AVGdiException_Base__);
      }
      SVar7 = Gdiplus::Graphics::DrawCachedBitmap(param_1,pCVar10,iVar5,iVar6);
      if (SVar7 != 0) {
        Base::GdiException::GdiException(&local_78,SVar7);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_78,(ThrowInfo *)&_TI2_AVGdiException_Base__);
      }
    }
    uVar3 = uVar11;
    if (uVar13 <= uVar11) {
      if (pCVar10 != (CachedBitmap *)0x0) {
        (*(code *)**(undefined8 **)pCVar10->pad_0x0)(pCVar10,1);
      }
      if (pCVar2 != (CachedBitmap *)0x0) {
        (*(code *)**(undefined8 **)pCVar2->pad_0x0)(pCVar2,1);
      }
      return;
    }
  } while( true );
}

// ==========================================================================
// PicList::ListView::AnimateToScrollPosHelper
// Address: 18007b6d0   Size: 1588 bytes
// Mangled: ?AnimateToScrollPosHelper@ListView@PicList@@AEAA_NH_NH00@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl PicList::ListView::AnimateToScrollPosHelper(int,bool,int,bool,bool) __ptr64
    */

bool __thiscall
PicList::ListView::AnimateToScrollPosHelper
          (ListView *this,int param_1,bool param_2,int param_3,bool param_4,bool param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  uint nPos;
  uint nPos_00;
  Status SVar5;
  ulong uVar6;
  uint uVar7;
  uint uVar8;
  ulonglong uVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  uint uVar15;
  ulong uVar16;
  double dVar17;
  undefined1 auStackY_178 [32];
  int iVar18;
  uint local_134;
  uint local_130;
  uint local_12c;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  int local_118;
  Graphics local_110;
  Bitmap local_100;
  undefined1 local_e8 [24];
  CClientDC local_d0;
  Stopwatch local_c0;
  GdiException local_a0;
  GdiException local_88;
  GdiException local_70;
  tagRECT local_58;
  tagRECT local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_178;
  bVar3 = GetDisableAnimations();
  if ((bVar3) || (bVar3 = SelectyRect::IsInSelectyRect((SelectyRect *)&this->field_0x150), bVar3)) {
    bVar3 = SetScrollPosHelper(this,param_1,param_2,param_3,param_4,param_5);
    return bVar3;
  }
  local_128 = 0;
  local_134 = 0;
  bVar3 = GetAdjustedScrollPosHelper
                    ((HWND__ *)this->field_0x8,0,param_1,param_2,5,(int *)&local_128,
                     (int *)&local_134);
  local_12c = 0;
  local_130 = 0;
  iVar18 = 5;
  bVar4 = GetAdjustedScrollPosHelper
                    ((HWND__ *)this->field_0x8,1,param_3,param_4,5,(int *)&local_12c,
                     (int *)&local_130);
  if ((!bVar3) && (!bVar4)) {
    return false;
  }
  local_120 = local_12c;
  iVar10 = -(local_130 - local_12c);
  if (iVar10 < 0) {
    iVar10 = local_130 - local_12c;
  }
  local_124 = local_128;
  iVar11 = -(local_134 - local_128);
  if (iVar11 < 0) {
    iVar11 = local_134 - local_128;
  }
  if (iVar10 < iVar11) {
    iVar10 = iVar11;
  }
  if (iVar10 < 0xb) {
    SetScrollPosHelper(this,param_1,param_2,param_3,param_4,param_5);
    return true;
  }
  if (param_5) {
    SendScrollingStartEvent((HWND__ *)this->field_0x8,bVar3,bVar4);
  }
  EndAllActions(this,5);
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  GetClientRect((HWND)this->field_0x8,&local_58);
  WTL::CClientDC::CClientDC(&local_d0,(HWND__ *)this->field_0x8);
  local_e8[4] = 0;
  local_e8._8_8_ = local_d0.pad_0x0;
  AutoChangeDCLayout::Change((AutoChangeDCLayout *)local_e8,false);
  Gdiplus::Graphics::Graphics(&local_110,(HDC__ *)local_d0.pad_0x0);
  iVar11 = (int)local_110.field_0x8;
  local_118 = 0;
  local_110.field_0x8._0_4_ = 0;
  if (iVar11 != 0) {
    Base::GdiException::GdiException(&local_a0,iVar11);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_a0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  uVar13 = (ulonglong)(uint)local_58.bottom;
  Gdiplus::Bitmap::Bitmap(&local_100,local_58.right,local_58.bottom,&local_110);
  iVar11 = (int)local_100.field_0x10;
  local_100.field_0x10._0_4_ = 0;
  if (iVar11 != 0) {
    Base::GdiException::GdiException(&local_88,iVar11);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_88,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  uVar7 = (uint)(iVar10 * *(int *)((longlong)&this->field_0x278 + 4)) / 0x12 + 0x7d;
  local_11c = 1000;
  if (uVar7 < 1000) {
    local_11c = uVar7;
  }
  Base::Stopwatch::Stopwatch(&local_c0);
  Base::Stopwatch::Start(&local_c0);
  if ((bVar3) && (local_124 = local_128 - 1, (int)local_128 <= (int)local_134)) {
    local_124 = local_128 + 1;
  }
  if ((bVar4) && (local_120 = local_12c - 1, (int)local_12c <= (int)local_130)) {
    local_120 = local_12c + 1;
  }
  bVar1 = true;
  uVar7 = local_128;
  uVar15 = local_12c;
  while( true ) {
    dVar17 = Base::Stopwatch::GetRunningSeconds(&local_c0);
    uVar9 = (ulonglong)(dVar17 * 1000.0);
    uVar8 = (uint)uVar9;
    nPos = uVar7;
    if (bVar3) {
      if (local_11c < uVar8) {
        nPos = local_134;
      }
      else {
        uVar13 = uVar9 & 0xffffffff;
        nPos = UIBase::GetDistanceAtTimeWithAcceleration(local_124,local_134,uVar8,local_11c);
      }
      uVar14 = (ulonglong)nPos;
      if (nPos != uVar7) {
        SetScrollPos((HWND)this->field_0x8,0,nPos,1);
        uVar13 = uVar14;
      }
    }
    nPos_00 = uVar15;
    if (bVar4) {
      if (local_11c < uVar8) {
        nPos_00 = local_130;
      }
      else {
        uVar13 = uVar9 & 0xffffffff;
        nPos_00 = UIBase::GetDistanceAtTimeWithAcceleration(local_120,local_130,uVar8,local_11c);
      }
      uVar9 = (ulonglong)nPos_00;
      if (nPos_00 != uVar15) {
        SetScrollPos((HWND)this->field_0x8,1,nPos_00,1);
        uVar13 = uVar9;
      }
    }
    bVar2 = (bool)local_e8[0x10];
    uVar12 = (ulong)uVar13;
    if (local_11c < uVar8) break;
    iVar10 = uVar7 - nPos;
    uVar16 = uVar15 - nPos_00;
    local_12c = nPos;
    if ((iVar10 != 0) || (uVar16 != 0)) {
      local_48.left = local_58.left;
      local_48.top = local_58.top;
      local_48.right = local_58.right;
      local_48.bottom = local_58.bottom;
      if (((bool)local_e8[0x10] == false) && (!bVar1)) {
        iVar11 = -iVar10;
        if (-iVar10 < 0) {
          iVar11 = iVar10;
        }
        if (iVar11 < local_58.right) {
          uVar6 = -uVar16;
          if ((int)-uVar16 < 0) {
            uVar6 = uVar16;
          }
          if (((int)uVar6 < local_58.bottom) &&
             ((iVar10 == 0 ||
              ((uVar16 == 0 &&
               (*(int *)&this->field_0xa0 == *(int *)((longlong)&this->field_0xa0 + 4))))))) {
            uVar12 = uVar16;
            SVar5 = GdipUtil::ScrollBitmap(&local_100,iVar10,uVar16);
            if (SVar5 != 0) {
              Base::GdiException::GdiException(&local_70,SVar5);
                    /* WARNING: Subroutine does not return */
              _CxxThrowException(&local_70,(ThrowInfo *)&_TI2_AVGdiException_Base__);
            }
            if (iVar10 == 0) {
              if ((int)uVar16 < 0) {
                local_48.top = local_48.bottom + uVar16;
              }
              else {
                local_48.bottom = local_48.top + uVar16;
              }
            }
            else if (iVar10 < 0) {
              local_48.left = local_48.right + iVar10;
            }
            else {
              local_48.right = local_48.left + iVar10;
            }
          }
        }
      }
      PaintClient(this,&local_100,uVar12,&local_48,iVar18,0,bVar2);
      uVar13 = 0;
      iVar10 = GdipDrawImageI(local_110.pad_0x0,local_100.field_0x8,0,0);
      if (iVar10 != 0) {
        local_118 = iVar10;
      }
      local_110.field_0x8._0_4_ = local_118;
      OnContentShuffle(this,true);
    }
    bVar1 = false;
    uVar7 = local_12c;
    uVar15 = nPos_00;
  }
  InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  if (param_5) {
    SendScrollingEndEvent((HWND__ *)this->field_0x8,bVar3,bVar4);
  }
  OnContentShuffle(this,false);
  UpdateWindow((HWND)this->field_0x8);
  UpdateHotnessAtCursorPos(this,true,false);
  local_100.vftable = (Bitmap_vtbl *)&Gdiplus::Bitmap::_vftable_;
  GdipDisposeImage(local_100.field_0x8);
  GdipDeleteGraphics(local_110.pad_0x0);
  AutoChangeDCLayout::~AutoChangeDCLayout((AutoChangeDCLayout *)local_e8);
  WTL::CClientDC::~CClientDC(&local_d0);
  return true;
}

// ==========================================================================
// PicList::ListView::ApplyDefaultFocus
// Address: 18007bd0c   Size: 511 bytes
// Mangled: ?ApplyDefaultFocus@ListView@PicList@@AEAAXW4EScrollIntoView@12@_N@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::ApplyDefaultFocus(enum
   PicList::ListView::EScrollIntoView,bool) __ptr64 */

void __thiscall
PicList::ListView::ApplyDefaultFocus(ListView *this,EScrollIntoView param_1,bool param_2)

{
  int iVar1;
  int iVar2;
  ulong uVar3;
  bool bVar4;
  int iVar5;
  EHitTestResultType EVar6;
  ulong uVar7;
  uint uVar8;
  ulong local_res8 [2];
  undefined4 local_38;
  uint local_34 [11];
  
  *(undefined4 *)((longlong)&this->field_0x110 + 4) = 0xffffffff;
  local_38 = 0;
  local_34[0] = 0xffffffff;
  local_34[1] = 0;
  local_34[2] = 0;
  local_34[3] = 0;
  local_34[4] = 0;
  local_34[5] = 0;
  local_34[6] = 0;
  local_34[7] = 0;
  local_34[8] = 0;
  iVar1 = *(int *)((longlong)&this->field_0x268 + 4);
  iVar2 = *(int *)((longlong)&this->field_0x260 + 4);
  iVar5 = GetScrollPos((HWND)this->field_0x8,0);
  EVar6 = HitTest(this,-iVar5,(iVar1 + iVar2) - 1,(HitTestResult *)&local_38);
  if (EVar6 == 1) {
    local_res8[0] = 0x3fff;
    uVar8 = local_34[0] >> 0x12;
    bVar4 = GetPrevNextGroupWithVisibleItem(this,true,uVar8,local_res8);
    if (bVar4) {
      local_res8[0] = local_res8[0] << 0x12;
      SetItemFocus(this,(GroupedDataSetPosition *)local_res8,param_1,param_2);
      return;
    }
    SetGroupHeaderFocus(this,uVar8,param_1,param_2);
    return;
  }
  if (EVar6 == 2) {
    local_res8[0] = 0x3fff;
    bVar4 = GetPrevNextGroupWithVisibleItem(this,false,local_34[0] >> 0x12,local_res8);
    uVar3 = local_res8[0];
    if (bVar4) {
      uVar7 = GetIndexForLastRowInGroup(this,local_res8[0],0);
      if (uVar7 == 0x3ffff) {
        SetGroupHeaderFocus(this,uVar3,param_1,param_2);
        return;
      }
      local_res8[0] = uVar3 << 0x12 | uVar7 & 0x3ffff;
      SetItemFocus(this,(GroupedDataSetPosition *)local_res8,param_1,param_2);
      return;
    }
  }
  else {
    if ((EVar6 == 3) || (EVar6 == 4)) {
      SetItemFocus(this,(GroupedDataSetPosition *)local_34,param_1,param_2);
      return;
    }
    if (EVar6 == 5) {
      return;
    }
  }
  local_res8[0] = 0x3fff;
  bVar4 = GetPrevNextGroupWithVisibleItem(this,true,0,local_res8);
  if (bVar4) {
    local_res8[0] = local_res8[0] << 0x12;
    SetItemFocus(this,(GroupedDataSetPosition *)local_res8,param_1,param_2);
  }
  else if (*(int *)(this->field_0xa8 + 0x90) == 0) {
    *(undefined4 *)&this->field_0x110 = 0xffffffff;
    *(undefined2 *)&this->field_0x108 = 0;
    *(undefined4 *)((longlong)&this->field_0x108 + 4) = 0xffffffff;
  }
  else {
    SetGroupHeaderFocus(this,0,param_1,param_2);
  }
  return;
}

// ==========================================================================
// PicList::ListView::BroadcastContentChanged
// Address: 18007bf14   Size: 56 bytes
// Mangled: ?BroadcastContentChanged@ListView@PicList@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl PicList::ListView::BroadcastContentChanged(void) __ptr64 */

void __thiscall PicList::ListView::BroadcastContentChanged(ListView *this)

{
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0xd0,
             DataStructs::IGroupedDataSetNotify::_vcall__40__flat______);
                    /* WARNING: Could not recover jumptable at 0x00018007bf45. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  NotifyWinEvent(0x8004,(HWND)this->field_0x8,-4,0);
  return;
}

// ==========================================================================
// PicList::ListView::BroadcastFocusChanged
// Address: 18007bf58   Size: 141 bytes
// Mangled: ?BroadcastFocusChanged@ListView@PicList@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PicList::ListView::BroadcastFocusChanged(void) __ptr64 */

void __thiscall PicList::ListView::BroadcastFocusChanged(ListView *this)

{
  bool bVar1;
  ulong uVar2;
  _func_void_ulong_ulong *in_RDX;
  _func_void_ulong_ulong *p_Var3;
  
  if (*(int *)((longlong)&this->field_0x140 + 4) == 0) {
    uVar2 = 0xffffffff;
    *(undefined1 *)&this->field_0x148 = 0;
    if ((*(char *)&this->field_0x108 != '\0') &&
       (*(char *)((longlong)&this->field_0x108 + 1) == '\0')) {
      p_Var3 = (_func_void_ulong_ulong *)&this->field_0x110;
      in_RDX = p_Var3;
      bVar1 = DataStructs::GroupedDataSet::IsValidPosition
                        ((GroupedDataSet *)this->field_0xa8,(GroupedDataSetPosition *)p_Var3);
      if (bVar1) {
        uVar2 = GetClientIndex(this,(GroupedDataSetPosition *)p_Var3);
        in_RDX = p_Var3;
      }
    }
    Base::AdviseImpl<PicList::IListViewNotify>::Broadcast2Ret<void,unsigned_long,unsigned_long>
              ((AdviseImpl<PicList::IListViewNotify> *)&this->field_0xd0,in_RDX,uVar2,
               *(ulong *)&this->field_0x140);
  }
  else {
    *(undefined1 *)&this->field_0x148 = 1;
  }
  return;
}

// ==========================================================================
// PicList::ListView::CalcRowCountForGroup
// Address: 18007bfec   Size: 45 bytes
// Mangled: ?CalcRowCountForGroup@ListView@PicList@@AEBAKKK@Z
// ==========================================================================
/* private: unsigned long __cdecl PicList::ListView::CalcRowCountForGroup(unsigned long,unsigned
   long)const __ptr64 */

ulong __thiscall PicList::ListView::CalcRowCountForGroup(ListView *this,ulong param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  
  uVar1 = DataStructs::GroupedDataSet::NumItemsInGroup((GroupedDataSet *)this->field_0xa8,param_1);
  uVar2 = 1;
  if (param_2 != 0) {
    uVar2 = param_2;
  }
  return (uVar1 + (param_2 - 1)) / uVar2;
}

// ==========================================================================
// PicList::ListView::CaptureClient
// Address: 18007c058   Size: 315 bytes
// Mangled: ?CaptureClient@ListView@PicList@@AEAAPEAVBitmap@Gdiplus@@XZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: class Gdiplus::Bitmap * __ptr64 __cdecl PicList::ListView::CaptureClient(void) __ptr64
    */

Bitmap * __thiscall PicList::ListView::CaptureClient(ListView *this)

{
  int iVar1;
  Image *pIVar2;
  Bitmap *pBVar3;
  undefined1 auStack_68 [32];
  Image *local_48;
  Graphics local_40;
  ListView *local_30;
  Bitmap *local_28;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_68;
  local_20.left = 0;
  local_20.top = 0;
  local_20.right = 0;
  local_20.bottom = 0;
  local_30 = this;
  GetClientRect((HWND)this->field_0x8,&local_20);
  if ((0 < local_20.right) && (0 < local_20.bottom)) {
    local_48 = (Image *)0x0;
    local_28 = (Bitmap *)GdipAlloc(0x18);
    pBVar3 = (Bitmap *)0x0;
    if (local_28 != (Bitmap *)0x0) {
      pBVar3 = (Bitmap *)Gdiplus::Bitmap::Bitmap(local_28,local_20.right,local_20.bottom,0x26200a);
    }
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&local_48,pBVar3);
    pIVar2 = local_48;
    if ((local_48 != (Image *)0x0) &&
       (iVar1 = *(int *)&local_48->field_0x10, *(undefined4 *)&local_48->field_0x10 = 0, iVar1 == 0)
       ) {
      Gdiplus::Graphics::Graphics(&local_40,local_48);
      iVar1 = (int)local_40.field_0x8;
      local_40.field_0x8._0_4_ = 0;
      if (iVar1 == 0) {
        PaintClient(this,&local_40,0,&local_20);
        local_48 = (Image *)0x0;
        GdipDeleteGraphics(local_40.pad_0x0);
        Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                  ((Ptr<UserInputStringWindow> *)&local_48);
        return (Bitmap *)pIVar2;
      }
      GdipDeleteGraphics(local_40.pad_0x0);
    }
    Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
              ((Ptr<UserInputStringWindow> *)&local_48);
  }
  return (Bitmap *)0x0;
}

// ==========================================================================
// PicList::ListView::ChildIDFromAccessibleIndex
// Address: 18007c208   Size: 172 bytes
// Mangled: ?ChildIDFromAccessibleIndex@ListView@PicList@@AEBA?AW4EAccessibleType@12@KAEAUGroupedDataSetPosition@DataStructs@@AEAUSGroupHeaderElementID@12@@Z
// ==========================================================================
/* private: enum PicList::ListView::EAccessibleType __cdecl
   PicList::ListView::ChildIDFromAccessibleIndex(unsigned long,struct
   DataStructs::GroupedDataSetPosition & __ptr64,struct PicList::ListView::SGroupHeaderElementID &
   __ptr64)const __ptr64 */

EAccessibleType __thiscall
PicList::ListView::ChildIDFromAccessibleIndex
          (ListView *this,ulong param_1,GroupedDataSetPosition *param_2,
          SGroupHeaderElementID *param_3)

{
  uint uVar1;
  ulong uVar2;
  ulong uVar3;
  uint uVar4;
  
  *(undefined4 *)param_2 = 0xffffffff;
  *(undefined4 *)(param_3 + 4) = 0xffffffff;
  *(undefined4 *)param_3 = 0xffffffff;
  uVar1 = *(uint *)&this->field_0xb8;
  uVar2 = GetNumAccessibleHeaderElements(this);
  uVar4 = 0;
  while( true ) {
    if (uVar1 <= uVar4) {
      return 0;
    }
    uVar3 = DataStructs::GroupedDataSet::NumItemsInGroup((GroupedDataSet *)this->field_0xa8,uVar4);
    if (param_1 < uVar3 + uVar2) break;
    param_1 = param_1 - (uVar3 + uVar2);
    uVar4 = uVar4 + 1;
  }
  if (param_1 < uVar2) {
    *(uint *)param_3 = uVar4;
    *(ulong *)(param_3 + 4) = param_1;
    return 2;
  }
  *(ulong *)param_2 = param_1 - uVar2 & 0x3ffff | uVar4 << 0x12;
  return 1;
}

// ==========================================================================
// PicList::ListView::ClearMouseDownInfo
// Address: 18007c2bc   Size: 71 bytes
// Mangled: ?ClearMouseDownInfo@ListView@PicList@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PicList::ListView::ClearMouseDownInfo(void) __ptr64 */

void __thiscall PicList::ListView::ClearMouseDownInfo(ListView *this)

{
  *(undefined4 *)((longlong)&this->field_0x1c8 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x1d0 = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0x1c0 + 5) = 0;
  *(undefined1 *)((longlong)&this->field_0x1c8 + 1) = 0;
  *(undefined4 *)&this->field_0x1d8 = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0x1d0 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x1d8 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x1e0 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x1e8 + 4) = 0;
  *(undefined8 *)((longlong)&this->field_0x1f0 + 4) = 0;
  *(undefined4 *)((longlong)&this->field_0x1f8 + 4) = 0xffffffff;
  return;
}

// ==========================================================================
// PicList::ListView::DoHeaderInPlaceEdit
// Address: 18007c53c   Size: 478 bytes
// Mangled: ?DoHeaderInPlaceEdit@ListView@PicList@@QEAA_NKK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl PicList::ListView::DoHeaderInPlaceEdit(unsigned long,unsigned long) __ptr64
    */

bool __thiscall PicList::ListView::DoHeaderInPlaceEdit(ListView *this,ulong param_1,ulong param_2)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  int iVar4;
  bool bVar5;
  int dy;
  tagRECT *ptVar6;
  undefined1 auStackY_d8 [32];
  int local_a4;
  int local_a0 [2];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  tagRECT local_50;
  tagRECT local_40;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_d8;
  bVar5 = false;
  if (this->field_0x238 != 0) {
    bVar1 = SelectyRect::IsInSelectyRect((SelectyRect *)&this->field_0x150);
    if ((!bVar1) && (param_1 != 0x3fff)) {
      bVar1 = HaveValidLayout(this);
      if (bVar1) {
        local_50.left = 0;
        local_50.top = 0;
        local_50.right = 0;
        local_50.bottom = 0;
        lVar3 = HrGetGroupHeaderBounds(this,param_1,&local_50);
        if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(lVar3);
        }
        local_98 = 0;
        uStack_90 = 0;
        local_88 = 0;
        uStack_80 = 0;
        local_78 = 0;
        uStack_70 = 0;
        local_68 = 0;
        MakePicListGroupAdornViewInfo(this,param_1,(GroupAdornViewInfo *)&local_98);
        local_40.left = 0;
        local_40.top = 0;
        local_40.right = 0;
        local_40.bottom = 0;
        ptVar6 = &local_50;
        iVar4 = (**(code **)(*(longlong *)this->field_0x238 + 0x60))
                          ((longlong *)this->field_0x238,&local_98,ptVar6,param_2);
        if (-1 < iVar4) {
          local_a0[0] = 0;
          local_a4 = 0;
          lVar3 = HrGetScrollHeaderIntoViewDelta(this,param_1,SUB81(ptVar6,0),local_a0,&local_a4);
          if (lVar3 == 0) {
            bVar1 = TweakScrollDeltasForEditAreaAndAnimateScroll(this,&local_40,local_a0,&local_a4);
            if (bVar1) {
              dy = -local_a4;
              iVar4 = -local_a0[0];
              OffsetRect(&local_40,iVar4,dy);
              OffsetRect(&local_50,iVar4,dy);
            }
          }
        }
        cVar2 = (**(code **)(*(longlong *)this->field_0x238 + 0x68))
                          ((longlong *)this->field_0x238,&local_98,&local_50,param_2);
        if (cVar2 != '\0') {
          ClearMouseDownInfo(this);
          bVar5 = true;
        }
      }
    }
  }
  return bVar5;
}

// ==========================================================================
// PicList::ListView::DoHotScroll
// Address: 18007c72c   Size: 122 bytes
// Mangled: ?DoHotScroll@ListView@PicList@@QEAAXHH@Z
// ==========================================================================
/* public: void __cdecl PicList::ListView::DoHotScroll(int,int) __ptr64 */

void __thiscall PicList::ListView::DoHotScroll(ListView *this,int param_1,int param_2)

{
  *(int *)((longlong)&this->field_0x1b0 + 4) = param_1;
  *(int *)&this->field_0x1b8 = param_2;
  if ((param_1 == 0) && (param_2 == 0)) {
    if (*(char *)((longlong)&this->field_0x1b0 + 2) != '\0') {
      KillTimer((HWND)this->field_0x8,1);
      *(undefined1 *)((longlong)&this->field_0x1b0 + 2) = 0;
      return;
    }
  }
  else if (*(char *)((longlong)&this->field_0x1b0 + 2) == '\0') {
    *(undefined1 *)((longlong)&this->field_0x1b0 + 2) = 1;
    SetTimer((HWND)this->field_0x8,1,0x19,(TIMERPROC)0x0);
  }
  return;
}

// ==========================================================================
// PicList::ListView::DoItemInPlaceEdit
// Address: 18007c7b0   Size: 568 bytes
// Mangled: ?DoItemInPlaceEdit@ListView@PicList@@AEAA_NAEBUGroupedDataSetPosition@DataStructs@@KHH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl PicList::ListView::DoItemInPlaceEdit(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,unsigned long,int,int) __ptr64 */

bool __thiscall
PicList::ListView::DoItemInPlaceEdit
          (ListView *this,GroupedDataSetPosition *param_1,ulong param_2,int param_3,int param_4)

{
  bool bVar1;
  char cVar2;
  long lVar3;
  bool bVar4;
  int dx;
  int dy;
  undefined1 auStackY_d8 [32];
  int local_a4;
  int local_a0 [2];
  int local_98;
  int iStack_94;
  ulong local_90;
  tagRECT local_78;
  undefined8 local_68;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_d8;
  bVar4 = false;
  if (this->field_0x230 != 0) {
    local_90 = param_2;
    bVar1 = SelectyRect::IsInSelectyRect((SelectyRect *)&this->field_0x150);
    if (((!bVar1) &&
        (bVar1 = DataStructs::GroupedDataSet::IsValidPosition
                           ((GroupedDataSet *)this->field_0xa8,param_1), bVar1)) &&
       (bVar1 = HaveValidLayout(this), bVar1)) {
      local_68 = 0;
      local_58 = 0;
      uStack_50 = 0;
      auStack_60 = (undefined1  [8])0xffffffff;
      local_48 = 0xffffffff;
      MakeItemViewInfo(this,param_1,(ItemViewInfo *)&local_68);
      iStack_94 = param_4;
      local_78.left = 0;
      local_78.top = 0;
      local_78.right = 0;
      local_78.bottom = 0;
      local_98 = param_3;
      cVar2 = (**(code **)(*(longlong *)this->field_0x230 + 0x48))
                        ((longlong *)this->field_0x230,&local_68,param_2,CONCAT44(param_4,param_3));
      if (cVar2 != '\0') {
        local_a4 = 0;
        local_a0[0] = 0;
        lVar3 = HrGetScrollItemIntoViewDelta(this,param_1,true,&local_a4,local_a0);
        if ((lVar3 == 0) &&
           (bVar1 = TweakScrollDeltasForEditAreaAndAnimateScroll(this,&local_78,&local_a4,local_a0),
           bVar1)) {
          if ((-1 < param_3) && (0 < param_4)) {
            local_98 = param_3 - local_a4;
            iStack_94 = param_4 - local_a0[0];
          }
          dy = -local_a0[0];
          dx = -local_a4;
          OffsetRect(&local_78,dx,dy);
          OffsetRect((LPRECT)(auStack_60 + 4),dx,dy);
          param_2 = local_90;
        }
        cVar2 = (**(code **)(*(longlong *)this->field_0x230 + 0x50))
                          ((longlong *)this->field_0x230,&local_68,param_2);
        if (cVar2 != '\0') {
          HrSelectItem(this,param_1,1,false);
          ClearMouseDownInfo(this);
          bVar4 = true;
        }
      }
    }
  }
  return bVar4;
}

// ==========================================================================
// PicList::ListView::DoMouseDownActionPending
// Address: 18007c9f4   Size: 596 bytes
// Mangled: ?DoMouseDownActionPending@ListView@PicList@@AEAAXUtagPOINT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PicList::ListView::DoMouseDownActionPending(struct tagPOINT) __ptr64 */

void __thiscall PicList::ListView::DoMouseDownActionPending(ListView *this,tagPOINT param_1)

{
  int *piVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  longlong *plVar7;
  ulong uVar8;
  ListView *this_00;
  uint uVar9;
  char cVar10;
  char cVar11;
  bool bVar12;
  undefined1 auStackY_f8 [32];
  ulong uStack_ac;
  int local_98;
  uint local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  int local_70;
  uint local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_f8;
  cVar10 = *(char *)((longlong)&this->field_0x1c0 + 5);
  cVar11 = *(char *)((longlong)&this->field_0x1c0 + 6);
  bVar2 = *(bool *)((longlong)&this->field_0x1c0 + 7);
  bVar3 = *(bool *)&this->field_0x1c8;
  bVar4 = *(bool *)((longlong)&this->field_0x1c8 + 1);
  local_70 = *(int *)((longlong)&this->field_0x1d0 + 4);
  local_6c = *(uint *)&this->field_0x1d8;
  local_68 = *(undefined8 *)((longlong)&this->field_0x1d8 + 4);
  uStack_60 = *(undefined8 *)((longlong)&this->field_0x1e0 + 4);
  local_58 = *(undefined8 *)((longlong)&this->field_0x1e8 + 4);
  uStack_50 = *(undefined8 *)((longlong)&this->field_0x1f0 + 4);
  uVar6 = *(ulong *)((longlong)&this->field_0x1f8 + 4);
  this_00 = this;
  ClearMouseDownInfo(this);
  if (cVar10 == '\0') {
    return;
  }
  *(int *)&this_00->field_0x138 = *(int *)&this_00->field_0x138 + 1;
  bVar5 = *(bool *)((longlong)&this_00->field_0x138 + 4);
  *(undefined1 *)((longlong)&this_00->field_0x138 + 4) = 0;
  if (cVar11 != '\0') {
    HrSelectItem(this_00,(GroupedDataSetPosition *)&local_6c,1,true);
    goto LAB_18007cc13;
  }
  local_98 = 0;
  local_94 = 0xffffffff;
  local_90 = 0;
  uStack_88 = 0;
  local_80 = 0;
  uStack_78 = 0;
  uStack_ac = param_1.y;
  HitTest(this_00,param_1.x,uStack_ac,(HitTestResult *)&local_98);
  if (local_70 != local_98) goto LAB_18007cc13;
  if (local_98 == 1) {
    bVar12 = ((local_94 ^ local_6c) & 0xfffc0000) == 0;
LAB_18007cb25:
    if (!bVar12) goto LAB_18007cc13;
  }
  else if (local_98 == 3) {
    bVar12 = local_6c == local_94;
    goto LAB_18007cb25;
  }
  uVar8 = SubItemHitTest(this,(HitTestResult *)&local_98,param_1,(ulong *)0x0);
  if (uVar6 == uVar8) {
    if (local_98 == 1) {
      uVar9 = local_6c >> 0x12;
      piVar1 = (int *)((longlong)&this->field_0x140 + 4);
      *piVar1 = *piVar1 + 1;
      *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
      bVar2 = *(bool *)((longlong)&this->field_0x138 + 4);
      *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
      SetGroupHeaderFocus(this,uVar9,2,true);
      if (bVar4 != false) {
        DoHeaderInPlaceEdit(this,uVar9,uVar6);
      }
      EnableSelectionNotify(this,bVar2,2);
      piVar1 = (int *)((longlong)&this->field_0x140 + 4);
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (*(char *)&this->field_0x148 != '\0')) {
        BroadcastFocusChanged(this);
      }
    }
    else if (local_98 == 3) {
      DoMouseItemAction(this,(GroupedDataSetPosition *)&local_6c,param_1,bVar2,bVar3,bVar4,uVar6);
    }
    else if ((local_98 == 5) && (plVar7 = (longlong *)this->field_0x240, plVar7 != (longlong *)0x0))
    {
      (**(code **)(*plVar7 + 0x20))(plVar7,uVar6);
    }
  }
LAB_18007cc13:
  EnableSelectionNotify(this,bVar5,(-(uint)(cVar11 != '\0') & 2) + 2);
  return;
}

// ==========================================================================
// PicList::ListView::DoMouseItemAction
// Address: 18007cc50   Size: 410 bytes
// Mangled: ?DoMouseItemAction@ListView@PicList@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@UtagPOINT@@_N22K@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::DoMouseItemAction(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,struct tagPOINT,bool,bool,bool,unsigned long)
   __ptr64 */

void __thiscall
PicList::ListView::DoMouseItemAction
          (ListView *this,GroupedDataSetPosition *param_1,tagPOINT param_2,bool param_3,bool param_4
          ,bool param_5,ulong param_6)

{
  int *piVar1;
  GroupedDataSetPosition *pGVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  ESelectType EVar9;
  int iStackX_1c;
  
  piVar1 = (int *)((longlong)&this->field_0x140 + 4);
  *piVar1 = *piVar1 + 1;
  bVar3 = *(bool *)((longlong)&this->field_0x138 + 4);
  *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
  *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
  iVar5 = GetScrollPos((HWND)this->field_0x8,0);
  iVar6 = GetScrollPos((HWND)this->field_0x8,1);
  pGVar2 = (GroupedDataSetPosition *)((longlong)&this->field_0x110 + 4);
  if (param_3) {
    bVar4 = DataStructs::GroupedDataSet::IsValidPosition((GroupedDataSet *)this->field_0xa8,pGVar2);
    if (bVar4) {
      HrSelectRange(this,param_1,pGVar2,1,!param_4);
      goto LAB_18007cd39;
    }
  }
  *(undefined4 *)pGVar2 = *(undefined4 *)param_1;
  if (!param_4) {
    EVar9 = 1;
  }
  else {
    EVar9 = (param_3 ^ 1) + 1;
  }
  HrSelectItem(this,param_1,EVar9,!param_4);
LAB_18007cd39:
  SetItemFocus(this,param_1,2,true);
  if (param_5) {
    iVar7 = GetScrollPos((HWND)this->field_0x8,1);
    iStackX_1c = param_2.y;
    iVar8 = GetScrollPos((HWND)this->field_0x8,0);
    DoItemInPlaceEdit(this,param_1,param_6,(iVar5 + param_2.x) - iVar8,(iStackX_1c + iVar6) - iVar7)
    ;
  }
  EnableSelectionNotify(this,bVar3,2);
  piVar1 = (int *)((longlong)&this->field_0x140 + 4);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)&this->field_0x148 != '\0')) {
    BroadcastFocusChanged(this);
  }
  return;
}

// ==========================================================================
// PicList::ListView::DoMouseUp
// Address: 18007cdf4   Size: 215 bytes
// Mangled: ?DoMouseUp@ListView@PicList@@AEAAX_N_J@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::DoMouseUp(bool,__int64) __ptr64 */

void __thiscall PicList::ListView::DoMouseUp(ListView *this,bool param_1,__int64 param_2)

{
  char *pcVar1;
  bool bVar2;
  tagPOINT tVar3;
  _func_void_EMouseEvent *p_Var4;
  uint uVar5;
  int iVar6;
  
  pcVar1 = (char *)((longlong)&this->field_0x1c0 + 4);
  if (*pcVar1 != '\0') {
    *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
    bVar2 = *(bool *)((longlong)&this->field_0x138 + 4);
    *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
    uVar5 = (uint)(short)param_2;
    iVar6 = (int)(short)((ulonglong)param_2 >> 0x10);
    tVar3.y = iVar6;
    tVar3.x = uVar5;
    DoMouseDownActionPending(this,tVar3);
    p_Var4 = (_func_void_EMouseEvent *)(ulonglong)uVar5;
    FinishSelectyRect(this,uVar5,iVar6);
    Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,PicList::EMouseEvent>
              ((AdviseImpl<PicList::IListViewNotify> *)&this->field_0xd0,p_Var4,(uint)param_1);
    *pcVar1 = '\0';
    EnableSelectionNotify(this,bVar2,(uint)param_1 * 2 + 2);
  }
  return;
}

// ==========================================================================
// PicList::ListView::DrawExpandCollapseGroupAnimationBitmaps
// Address: 18007cf28   Size: 541 bytes
// Mangled: ?DrawExpandCollapseGroupAnimationBitmaps@ListView@PicList@@AEAAXPEAVBitmap@Gdiplus@@0K_NHH1@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicList::ListView::DrawExpandCollapseGroupAnimationBitmaps(class
   Gdiplus::Bitmap * __ptr64,class Gdiplus::Bitmap * __ptr64,unsigned long,bool,int,int,bool)
   __ptr64 */

void __thiscall
PicList::ListView::DrawExpandCollapseGroupAnimationBitmaps
          (ListView *this,Bitmap *param_1,Bitmap *param_2,ulong param_3,bool param_4,int param_5,
          int param_6,bool param_7)

{
  undefined8 *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  GroupInfo *pGVar8;
  GroupInfo *pGVar9;
  int iVar10;
  int iVar11;
  __uint64 _Var12;
  uint uVar13;
  uint uVar14;
  Bitmap *pBVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined1 auStackY_c8 [32];
  int in_stack_ffffffffffffff58;
  tagRECT local_60;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_c8;
  if ((ulonglong)param_3 < (ulonglong)this->field_0xb8) {
    this_00 = &this->field_0xb0;
    pBVar15 = param_2;
    pGVar8 = ATL::
             CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
             ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                           *)this_00,(ulonglong)param_3);
    uVar4 = (ulong)pBVar15;
    uVar7 = *(uint *)&this->field_0xb8;
    iVar1 = *(int *)(pGVar8 + 0xc);
    if (param_1 != (Bitmap *)0x0) {
      iVar2 = *(int *)(pGVar8 + 8);
      iVar3 = *(int *)((longlong)&this->field_0x268 + 4);
      iVar5 = *(int *)((longlong)&this->field_0x260 + 4);
      uVar4 = CalcRowCountForGroup(this,param_3,*(ulong *)((longlong)&this->field_0x278 + 4));
      iVar5 = uVar4 * (iVar3 + iVar5) + iVar1;
      iVar10 = iVar2 - *(int *)(pGVar8 + 8);
      iVar3 = *(int *)(pGVar8 + 0xc);
      uVar14 = iVar5 - *(int *)(pGVar8 + 0x10);
      uVar16 = (ulonglong)uVar14;
      iVar11 = iVar10 + uVar14;
      *(uint *)pGVar8 = *(uint *)pGVar8 | 1;
      *(int *)(pGVar8 + 8) = iVar2;
      *(int *)(pGVar8 + 0xc) = iVar1;
      *(int *)(pGVar8 + 0x10) = iVar5;
      uVar13 = param_3 + 1;
      if (uVar13 < uVar7) {
        _Var12 = (__uint64)uVar13;
        uVar17 = (ulonglong)(uVar7 - uVar13);
        do {
          pGVar9 = ATL::
                   CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                   ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                                 *)this_00,_Var12);
          *(int *)(pGVar9 + 4) = *(int *)(pGVar9 + 4) + iVar11;
          _Var12 = _Var12 + 1;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
      local_60.left = 0;
      local_60.top = param_5;
      local_60.right = Gdiplus::Image::GetWidth((Image *)param_1);
      uVar6 = Gdiplus::Image::GetHeight((Image *)param_1);
      local_60.bottom = uVar6 + param_5;
      PaintClient(this,param_1,(ulong)uVar16,&local_60,in_stack_ffffffffffffff58,-param_5,param_7);
      uVar4 = (ulong)uVar16;
      *(uint *)pGVar8 = *(uint *)pGVar8 & 0xfffffffe | (uint)param_4;
      *(int *)(pGVar8 + 8) = *(int *)(pGVar8 + 8) - iVar10;
      *(int *)(pGVar8 + 0xc) = *(int *)(pGVar8 + 0xc) - (iVar1 - iVar3);
      *(uint *)(pGVar8 + 0x10) = *(int *)(pGVar8 + 0x10) - uVar14;
      if (uVar13 < uVar7) {
        _Var12 = (__uint64)uVar13;
        uVar17 = (ulonglong)(uVar7 - uVar13);
        do {
          pGVar8 = ATL::
                   CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                   ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                                 *)this_00,_Var12);
          uVar4 = (ulong)uVar16;
          *(int *)(pGVar8 + 4) = *(int *)(pGVar8 + 4) - iVar11;
          _Var12 = _Var12 + 1;
          uVar17 = uVar17 - 1;
        } while (uVar17 != 0);
      }
    }
    if (param_2 != (Bitmap *)0x0) {
      local_60.left = 0;
      local_60.top = param_6;
      local_60.right = Gdiplus::Image::GetWidth((Image *)param_2);
      uVar7 = Gdiplus::Image::GetHeight((Image *)param_2);
      local_60.bottom = uVar7 + param_6;
      PaintClient(this,param_2,uVar4,&local_60,in_stack_ffffffffffffff58,-param_6,param_7);
    }
  }
  return;
}

// ==========================================================================
// PicList::ListView::EndAllActions
// Address: 18007d14c   Size: 102 bytes
// Mangled: ?EndAllActions@ListView@PicList@@AEAAXK@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::EndAllActions(unsigned long) __ptr64 */

void __thiscall PicList::ListView::EndAllActions(ListView *this,ulong param_1)

{
  if ((param_1 & 1) == 0) {
    UpdateHotness(this,(tagPOINT)0xffffffffffffffff,true,false);
  }
  if ((param_1 & 2) == 0) {
    EndToolTip(this);
  }
  if ((param_1 & 4) == 0) {
    DoHotScroll(this,0,0);
  }
  if ((param_1 & 8) == 0) {
    KillInPlaceChildren(this);
  }
  return;
}

// ==========================================================================
// PicList::ListView::EndToolTip
// Address: 18007d1bc   Size: 283 bytes
// Mangled: ?EndToolTip@ListView@PicList@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicList::ListView::EndToolTip(void) __ptr64 */

void __thiscall PicList::ListView::EndToolTip(ListView *this)

{
  undefined8 *puVar1;
  BOOL BVar2;
  undefined1 auStack_88 [32];
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 local_58;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  this->field_0x2d8 = 0;
  this->field_0x2e0 = 0;
  if (*(char *)((longlong)&this->field_0x1318 + 1) == '\0') {
    BVar2 = IsWindow((HWND)this->field_0x2d0);
    if (BVar2 != 0) {
      SendMessageW((HWND)this->field_0x2d0,0x41c,0,0);
    }
  }
  else {
    puVar1 = &this->field_0x8;
    BVar2 = IsWindow((HWND)this->field_0x2d0);
    if (BVar2 != 0) {
      memset(&local_68,0,0x48);
      local_60 = *puVar1;
      local_68 = 0x48;
      local_64 = 1;
      local_58 = local_60;
      SendMessageW((HWND)this->field_0x2d0,0x411,0,(LPARAM)&local_68);
    }
    KillTimer((HWND)*puVar1,3);
    KillTimer((HWND)*puVar1,2);
    *(undefined1 *)((longlong)&this->field_0x1318 + 1) = 0;
  }
  return;
}

// ==========================================================================
// PicList::ListView::EnsureDataSetNotifyCreated
// Address: 18007d2e0   Size: 228 bytes
// Mangled: ?EnsureDataSetNotifyCreated@ListView@PicList@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PicList::ListView::EnsureDataSetNotifyCreated(void) __ptr64 */

void __thiscall PicList::ListView::EnsureDataSetNotifyCreated(ListView *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = &this->field_0x228;
  if (*puVar1 == 0) {
    puVar2 = BasePrivate::New(0x88,true);
    if (puVar2 == (undefined8 *)0x0) {
      puVar2 = (undefined8 *)0x0;
    }
    else {
      *(undefined4 *)(puVar2 + 2) = 0;
      puVar2[3] = this;
      *puVar2 = &PicListPrivate::ListViewInternalDataSetNotify::
                 _vftable__for__DataStructs__IGroupedDataSetNotify__;
      *(undefined4 *)(puVar2 + 4) = 0;
      puVar2[1] = &PicListPrivate::ListViewInternalDataSetNotify::
                   _vftable__for__Base__RefCountBase__;
      *(undefined4 *)(puVar2 + 5) = 0xffffffff;
      *(undefined1 *)((longlong)puVar2 + 0x24) = 0;
      puVar2[6] = 0;
      *(undefined4 *)(puVar2 + 7) = 0;
      *(undefined4 *)((longlong)puVar2 + 0x3c) = 0xffffffff;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      *(undefined2 *)(puVar2 + 0xc) = 0;
      puVar2[0xd] = 0;
      puVar2[0xe] = 0;
      puVar2[0xf] = 0;
      *(undefined4 *)(puVar2 + 0x10) = 0;
      if (puVar2 != (undefined8 *)0x0) {
        (**(code **)*puVar2)(puVar2);
      }
    }
    if ((longlong *)*puVar1 != (longlong *)0x0) {
      (**(code **)(*(longlong *)*puVar1 + 8))();
    }
    *puVar1 = puVar2;
  }
  return;
}

// ==========================================================================
// PicList::ListView::EnsureValidFocus
// Address: 18007d3cc   Size: 162 bytes
// Mangled: ?EnsureValidFocus@ListView@PicList@@AEAA_NW4EScrollIntoView@12@_N@Z
// ==========================================================================
/* private: bool __cdecl PicList::ListView::EnsureValidFocus(enum
   PicList::ListView::EScrollIntoView,bool) __ptr64 */

bool __thiscall
PicList::ListView::EnsureValidFocus(ListView *this,EScrollIntoView param_1,bool param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  
  bVar2 = IsValidFocusedElement(this,(ListViewFocusedElement *)&this->field_0x108);
  if (bVar2) {
    return true;
  }
  if ((*(char *)&this->field_0x108 != '\0') && (*(char *)((longlong)&this->field_0x108 + 1) == '\0')
     ) {
    puVar1 = &this->field_0x110;
    bVar2 = DataStructs::GroupedDataSet::IsValidPosition
                      ((GroupedDataSet *)this->field_0xa8,(GroupedDataSetPosition *)puVar1);
    if ((bVar2) && (bVar2 = IsGroupExpanded(this,*(uint *)puVar1 >> 0x12), !bVar2)) {
      SetGroupHeaderFocus(this,*(uint *)puVar1 >> 0x12,param_1,param_2);
      return false;
    }
  }
  ApplyDefaultFocus(this,param_1,param_2);
  return false;
}

// ==========================================================================
// PicList::ListView::GetDefaultContextMenuPos
// Address: 18007d628   Size: 321 bytes
// Mangled: ?GetDefaultContextMenuPos@ListView@PicList@@QEAAX_NPEAUtagPOINT@@PEA_NPEAK2@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: void __cdecl PicList::ListView::GetDefaultContextMenuPos(bool,struct tagPOINT *
   __ptr64,bool * __ptr64,unsigned long * __ptr64,bool * __ptr64) __ptr64 */

void __thiscall
PicList::ListView::GetDefaultContextMenuPos
          (ListView *this,bool param_1,tagPOINT *param_2,bool *param_3,ulong *param_4,bool *param_5)

{
  ulong uVar1;
  tagPOINT tVar2;
  tagPOINT tVar3;
  bool bVar4;
  long lVar5;
  int iVar6;
  undefined1 auStack_78 [32];
  int local_58;
  int iStack_54;
  tagRECT local_50;
  tagRECT local_40;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStack_78;
  param_2->x = 0;
  param_2->y = 0;
  if ((*(char *)&this->field_0x108 == '\0') || (*(char *)((longlong)&this->field_0x108 + 1) == '\0')
     ) {
    *param_3 = false;
    local_58 = *(int *)&this->field_0x110;
    if (local_58 != _kInvalidGroupedDataSetPosition) {
      lVar5 = HrGetItemRect(this,(GroupedDataSetPosition *)&local_58,&local_40);
      if (-1 < lVar5) {
        local_58 = (local_40.right + local_40.left) / 2;
        iStack_54 = (local_40.top + local_40.bottom) / 2;
        tVar2.y = iStack_54;
        tVar2.x = local_58;
        *param_2 = tVar2;
      }
    }
  }
  else {
    *param_3 = true;
    uVar1 = *(ulong *)((longlong)&this->field_0x108 + 4);
    *param_4 = uVar1;
    bVar4 = IsGroupExpanded(this,uVar1);
    *param_5 = bVar4;
    lVar5 = HrGetGroupHeaderBounds(this,*param_4,&local_40);
    if (-1 < lVar5) {
      tVar3.y = local_40.top;
      tVar3.x = local_40.left;
      *param_2 = tVar3;
      iVar6 = (local_40.bottom - local_40.top) / 2;
      param_2->x = param_2->x + iVar6;
      param_2->y = param_2->y + iVar6;
    }
  }
  local_50.left = 0;
  local_50.top = 0;
  local_50.right = 0;
  local_50.bottom = 0;
  GetClientRect((HWND)this->field_0x8,&local_50);
  iVar6 = param_2->x;
  if (local_50.right < param_2->x) {
    iVar6 = local_50.right;
  }
  if (iVar6 < local_50.left) {
    iVar6 = local_50.left;
  }
  param_2->x = iVar6;
  iVar6 = param_2->y;
  if (local_50.bottom < param_2->y) {
    iVar6 = local_50.bottom;
  }
  if (iVar6 < local_50.top) {
    iVar6 = local_50.top;
  }
  param_2->y = iVar6;
  ClientToScreen((HWND)this->field_0x8,param_2);
  return;
}

// ==========================================================================
// PicList::ListView::GetFirstOccurance
// Address: 18007d770   Size: 127 bytes
// Mangled: ?GetFirstOccurance@ListView@PicList@@QEBA_NKAEAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: bool __cdecl PicList::ListView::GetFirstOccurance(unsigned long,struct
   DataStructs::GroupedDataSetPosition & __ptr64)const __ptr64 */

bool __thiscall
PicList::ListView::GetFirstOccurance(ListView *this,ulong param_1,GroupedDataSetPosition *param_2)

{
  GroupedDataSet *this_00;
  bool bVar1;
  uint uVar2;
  bool bVar3;
  uint local_res8 [2];
  
  this_00 = (GroupedDataSet *)this->field_0xa8;
  bVar1 = DataStructs::GroupedDataSet::GetOccuranceFromClientIndex(this_00,param_1,param_2);
  bVar3 = false;
  if (bVar1) {
    bVar1 = DataStructs::GroupedDataSet::IsValidPosition(this_00,param_2);
    if (bVar1) {
      local_res8[0] = *(uint *)param_2;
      uVar2 = local_res8[0];
      while( true ) {
        bVar1 = DataStructs::GroupedDataSet::GetNextOccurance
                          (this_00,(GroupedDataSetPosition *)local_res8);
        if ((!bVar1) || (local_res8[0] == *(uint *)param_2)) break;
        if (local_res8[0] < uVar2) {
          uVar2 = local_res8[0];
        }
      }
      *(uint *)param_2 = uVar2;
      bVar3 = true;
    }
  }
  return bVar3;
}

// ==========================================================================
// PicList::ListView::GetGroupName
// Address: 18007d7f8   Size: 40 bytes
// Mangled: ?GetGroupName@ListView@PicList@@AEBAPEBGK@Z
// ==========================================================================
/* private: unsigned short const * __ptr64 __cdecl PicList::ListView::GetGroupName(unsigned
   long)const __ptr64 */

ushort * __thiscall PicList::ListView::GetGroupName(ListView *this,ulong param_1)

{
  GroupInfo *pGVar1;
  ushort *puVar2;
  
  if ((ulonglong)param_1 < (ulonglong)((GroupedDataSet *)this->field_0xa8)->field_0x90) {
    pGVar1 = DataStructs::GroupedDataSet::GetGroupInfoLogical
                       ((GroupedDataSet *)this->field_0xa8,param_1);
    puVar2 = (ushort *)pGVar1->field_0x10;
  }
  else {
    puVar2 = (ushort *)0x0;
  }
  return puVar2;
}

// ==========================================================================
// PicList::ListView::GetIBeamRect
// Address: 18007d828   Size: 315 bytes
// Mangled: ?GetIBeamRect@ListView@PicList@@AEAA_NAEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl PicList::ListView::GetIBeamRect(struct tagRECT & __ptr64) __ptr64 */

bool __thiscall PicList::ListView::GetIBeamRect(ListView *this,tagRECT *param_1)

{
  char cVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_48 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  lVar3 = HrGetItemRect(this,(GroupedDataSetPosition *)&this->field_0x1c0,&local_28);
  if (lVar3 < 0) {
    bVar2 = false;
  }
  else {
    cVar1 = *(char *)((longlong)&this->field_0x1b8 + 4);
    if (*(uint *)((longlong)&this->field_0x278 + 4) < 2) {
      iVar6 = *(int *)((longlong)&this->field_0x268 + 4);
      if (cVar1 == '\0') {
        iVar6 = local_28.top - iVar6 / 2;
      }
      else {
        iVar6 = (iVar6 + 1) / 2 + local_28.bottom;
      }
      if (*(int *)&this->field_0x268 < 6) {
        iVar7 = *(int *)&this->field_0x268 / 2;
      }
      else {
        iVar7 = 3;
      }
      iVar5 = iVar6 + 3;
      iVar6 = iVar6 + -3;
      iVar4 = local_28.right + iVar7;
      local_28.left = local_28.left - iVar7;
    }
    else {
      if (cVar1 == '\0') {
        iVar7 = local_28.left - *(int *)&this->field_0x268 / 2;
      }
      else {
        iVar7 = (*(int *)&this->field_0x268 + 1) / 2 + local_28.right;
      }
      iVar6 = *(int *)((longlong)&this->field_0x268 + 4);
      if (iVar6 < 6) {
        iVar6 = iVar6 / 2;
      }
      else {
        iVar6 = 3;
      }
      iVar4 = iVar7 + 3;
      iVar5 = local_28.bottom + iVar6;
      iVar6 = local_28.top - iVar6;
      local_28.left = iVar7 + -3;
    }
    param_1->left = local_28.left;
    param_1->top = iVar6;
    bVar2 = true;
    param_1->right = iVar4;
    param_1->bottom = iVar5;
  }
  return bVar2;
}

// ==========================================================================
// PicList::ListView::GetIndexForLastRowInGroup
// Address: 18007da5c   Size: 99 bytes
// Mangled: ?GetIndexForLastRowInGroup@ListView@PicList@@AEBAKKK@Z
// ==========================================================================
/* private: unsigned long __cdecl PicList::ListView::GetIndexForLastRowInGroup(unsigned
   long,unsigned long)const __ptr64 */

ulong __thiscall
PicList::ListView::GetIndexForLastRowInGroup(ListView *this,ulong param_1,ulong param_2)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  
  uVar2 = DataStructs::GroupedDataSet::NumItemsInGroup((GroupedDataSet *)this->field_0xa8,param_1);
  if (uVar2 == 0) {
    uVar3 = 0x3ffff;
  }
  else {
    uVar3 = *(uint *)((longlong)&this->field_0x278 + 4);
    if (uVar3 == 0) {
      uVar3 = 1;
    }
    if (uVar3 <= param_2) {
      param_2 = uVar3 - 1;
    }
    uVar1 = uVar2 - 1;
    uVar3 = (uVar1 - uVar1 % uVar3) + param_2;
    if (uVar1 <= uVar3) {
      uVar3 = uVar1;
    }
  }
  return uVar3;
}

// ==========================================================================
// PicList::ListView::GetIndexOfItemInFirstRowOfGroup
// Address: 18007dad0   Size: 36 bytes
// Mangled: ?GetIndexOfItemInFirstRowOfGroup@ListView@PicList@@AEAAKKK@Z
// ==========================================================================
/* private: unsigned long __cdecl PicList::ListView::GetIndexOfItemInFirstRowOfGroup(unsigned
   long,unsigned long) __ptr64 */

ulong __thiscall
PicList::ListView::GetIndexOfItemInFirstRowOfGroup(ListView *this,ulong param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = DataStructs::GroupedDataSet::NumItemsInGroup((GroupedDataSet *)this->field_0xa8,param_1);
  if (uVar1 - 1 < param_2) {
    param_2 = uVar1 - 1;
  }
  return param_2;
}

// ==========================================================================
// PicList::ListView::GetIndexOfItemInLastRowOfGroup
// Address: 18007db00   Size: 82 bytes
// Mangled: ?GetIndexOfItemInLastRowOfGroup@ListView@PicList@@AEAAKKK@Z
// ==========================================================================
/* private: unsigned long __cdecl PicList::ListView::GetIndexOfItemInLastRowOfGroup(unsigned
   long,unsigned long) __ptr64 */

ulong __thiscall
PicList::ListView::GetIndexOfItemInLastRowOfGroup(ListView *this,ulong param_1,ulong param_2)

{
  ulong uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)((longlong)&this->field_0x278 + 4);
  if (uVar2 == 0) {
    uVar2 = 1;
  }
  uVar1 = DataStructs::GroupedDataSet::NumItemsInGroup((GroupedDataSet *)this->field_0xa8,param_1);
  uVar1 = uVar1 - 1;
  if (param_2 < uVar1 % uVar2) {
    uVar1 = uVar1 + (param_2 - uVar1 % uVar2);
  }
  return uVar1;
}

// ==========================================================================
// PicList::ListView::GetNewHotness
// Address: 18007dc10   Size: 835 bytes
// Mangled: ?GetNewHotness@ListView@PicList@@AEAAXUtagPOINT@@_NPEAV?$CRgnT@$00@WTL@@PEAUtagRECT@@PEAUHitTestResult@12@PEAK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PicList::ListView::GetNewHotness(struct tagPOINT,bool,class WTL::CRgnT<1> *
   __ptr64,struct tagRECT * __ptr64,struct PicList::ListView::HitTestResult * __ptr64,unsigned long
   * __ptr64) __ptr64 */

void __thiscall
PicList::ListView::GetNewHotness
          (ListView *this,tagPOINT param_1,bool param_2,CRgnT<1> *param_3,tagRECT *param_4,
          HitTestResult *param_5,ulong *param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  BOOL BVar6;
  ulong uVar7;
  HRGN pHVar8;
  GroupedDataSetPosition *pGVar9;
  tagRECT *lprc;
  undefined1 auStack_f8 [32];
  tagPOINT *local_d8;
  tagRECT *local_d0;
  tagRECT *local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  tagPOINT local_a8;
  tagRECT *local_a0;
  ulong *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_f8;
  bVar5 = false;
  local_a0 = param_4;
  local_98 = param_6;
  local_a8 = param_1;
  if (param_2) {
LAB_18007dd52:
    HitTest(this,param_1.x,local_a8.y,param_5);
  }
  else {
    if (((HRGN)this->field_0x2b0 == (HRGN)0x0) ||
       (BVar6 = PtInRegion((HRGN)this->field_0x2b0,param_1.x,param_1.y), BVar6 == 0)) {
      BVar6 = PtInRect((RECT *)&this->field_0x2a0,param_1);
      if (BVar6 == 0) goto LAB_18007dd52;
      bVar5 = true;
    }
    *(undefined4 *)param_5 = *(undefined4 *)&this->field_0x288;
    *(undefined4 *)(param_5 + 4) = *(undefined4 *)((longlong)&this->field_0x288 + 4);
    uVar2 = *(undefined4 *)((longlong)&this->field_0x290 + 4);
    uVar3 = *(undefined4 *)&this->field_0x298;
    uVar4 = *(undefined4 *)((longlong)&this->field_0x298 + 4);
    *(undefined4 *)(param_5 + 8) = *(undefined4 *)&this->field_0x290;
    *(undefined4 *)(param_5 + 0xc) = uVar2;
    *(undefined4 *)(param_5 + 0x10) = uVar3;
    *(undefined4 *)(param_5 + 0x14) = uVar4;
    uVar2 = *(undefined4 *)((longlong)&this->field_0x2a0 + 4);
    uVar3 = *(undefined4 *)&this->field_0x2a8;
    uVar4 = *(undefined4 *)((longlong)&this->field_0x2a8 + 4);
    *(undefined4 *)(param_5 + 0x18) = *(undefined4 *)&this->field_0x2a0;
    *(undefined4 *)(param_5 + 0x1c) = uVar2;
    *(undefined4 *)(param_5 + 0x20) = uVar3;
    *(undefined4 *)(param_5 + 0x24) = uVar4;
    if (!bVar5) {
      if (this->field_0x2b0 != 0) {
        pHVar8 = CreateRectRgn(0,0,0,0);
        WTL::CRgnT<1>::Attach(param_3,pHVar8);
        CombineRgn(*(HRGN *)param_3,(HRGN)this->field_0x2b0,(HRGN)0x0,5);
      }
      uVar2 = *(undefined4 *)((longlong)&this->field_0x2b8 + 4);
      uVar3 = *(undefined4 *)&this->field_0x2c0;
      uVar4 = *(undefined4 *)((longlong)&this->field_0x2c0 + 4);
      local_a0->left = *(undefined4 *)&this->field_0x2b8;
      local_a0->top = uVar2;
      local_a0->right = uVar3;
      local_a0->bottom = uVar4;
      *local_98 = *(ulong *)&this->field_0x2c8;
      return;
    }
  }
  lprc = (tagRECT *)(param_5 + 8);
  pGVar9 = (GroupedDataSetPosition *)(param_5 + 4);
  *(undefined1 *)&this->field_0x1318 = 0;
  iVar1 = *(int *)param_5;
  local_d0 = (tagRECT *)param_3;
  if (iVar1 == 1) {
    if (this->field_0x238 == 0) {
      return;
    }
    local_a8 = (tagPOINT)((ulonglong)(uint)local_a8.y << 0x20);
    local_60 = 0;
    local_90 = 0;
    uStack_88 = 0;
    local_80 = 0;
    uStack_78 = 0;
    local_70 = 0;
    uStack_68 = 0;
    MakePicListGroupAdornViewInfo(this,*(uint *)pGVar9 >> 0x12,(GroupAdornViewInfo *)&local_90);
    local_b8 = 0;
    local_c0 = 0;
    local_c8 = local_a0;
    local_d8 = &local_a8;
    uVar7 = (**(code **)(*(longlong *)this->field_0x238 + 0x20))
                      ((longlong *)this->field_0x238,&local_90,lprc,param_1);
    *local_98 = uVar7;
    local_a8.x._0_1_ = (byte)((uint)local_a8.x >> 4);
  }
  else {
    if (iVar1 == 3) {
      BVar6 = PtInRect(lprc,param_1);
      if (BVar6 == 0) {
        return;
      }
      if (this->field_0x230 == 0) {
        return;
      }
      local_a8 = (tagPOINT)((ulonglong)local_a8 & 0xffffffff00000000);
      local_90 = 0;
      uStack_88 = 0xffffffff;
      local_70 = 0xffffffff;
      local_80 = 0;
      uStack_78 = 0;
      MakeItemViewInfo(this,pGVar9,(ItemViewInfo *)&local_90);
      local_d0 = local_a0;
      local_d8 = (tagPOINT *)param_3;
      uVar7 = (**(code **)(*(longlong *)this->field_0x230 + 0x18))
                        ((longlong *)this->field_0x230,&local_90,param_1,&local_a8);
    }
    else {
      if (iVar1 == 4) {
        HrGetItemRect(this,pGVar9,lprc);
        *(undefined4 *)param_5 = 3;
        return;
      }
      if (iVar1 != 5) {
        return;
      }
      if (this->field_0x240 == 0) {
        return;
      }
      local_a8 = (tagPOINT)((ulonglong)(uint)local_a8.y << 0x20);
      local_58.left = 0;
      local_58.top = 0;
      local_58.right = 0;
      local_58.bottom = 0;
      GetClientRect((HWND)this->field_0x8,&local_58);
      local_c8 = local_a0;
      local_d8 = &local_a8;
      uVar7 = (**(code **)(*(longlong *)this->field_0x240 + 0x18))
                        ((longlong *)this->field_0x240,this->field_0x8,&local_58,param_1);
    }
    *local_98 = uVar7;
  }
  *(byte *)&this->field_0x1318 = (byte)local_a8.x & 1;
  return;
}

// ==========================================================================
// PicList::ListView::GetNumAccessibleHeaderElements
// Address: 18007dfdc   Size: 37 bytes
// Mangled: ?GetNumAccessibleHeaderElements@ListView@PicList@@AEBAKXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: unsigned long __cdecl PicList::ListView::GetNumAccessibleHeaderElements(void)const
   __ptr64 */

ulong __thiscall PicList::ListView::GetNumAccessibleHeaderElements(ListView *this)

{
  ulong uVar1;
  
  if ((longlong *)this->field_0x238 == (longlong *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(longlong *)this->field_0x238 + 0x28))();
  }
  return uVar1;
}

// ==========================================================================
// PicList::ListView::GetPrevNextGroupWithVisibleItem
// Address: 18007e008   Size: 122 bytes
// Mangled: ?GetPrevNextGroupWithVisibleItem@ListView@PicList@@AEBA_N_NKAEAK@Z
// ==========================================================================
/* private: bool __cdecl PicList::ListView::GetPrevNextGroupWithVisibleItem(bool,unsigned
   long,unsigned long & __ptr64)const __ptr64 */

bool __thiscall
PicList::ListView::GetPrevNextGroupWithVisibleItem
          (ListView *this,bool param_1,ulong param_2,ulong *param_3)

{
  ulong uVar1;
  GroupInfo *pGVar2;
  
  while( true ) {
    if (((int)param_2 < 0) || (*(int *)&this->field_0xb8 <= (int)param_2)) {
      return false;
    }
    pGVar2 = ATL::
             CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
             ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                           *)&this->field_0xb0,(longlong)(int)param_2);
    if ((((byte)*pGVar2 & 1) != 0) &&
       (uVar1 = DataStructs::GroupedDataSet::NumItemsInGroup
                          ((GroupedDataSet *)this->field_0xa8,param_2), uVar1 != 0)) break;
    param_2 = param_2 + (uint)param_1 * 2 + -1;
  }
  *param_3 = param_2;
  return true;
}

// ==========================================================================
// PicList::ListView::GetRestoreScrollPosition
// Address: 18007e08c   Size: 347 bytes
// Mangled: ?GetRestoreScrollPosition@ListView@PicList@@AEAAXAEBUHitTestResult@12@PEAH1@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicList::ListView::GetRestoreScrollPosition(struct
   PicList::ListView::HitTestResult const & __ptr64,int * __ptr64,int * __ptr64) __ptr64 */

void __thiscall
PicList::ListView::GetRestoreScrollPosition
          (ListView *this,HitTestResult *param_1,int *param_2,int *param_3)

{
  int iVar1;
  long lVar2;
  GroupInfo *pGVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  undefined1 auStackY_98 [32];
  int local_58 [2];
  tagRECT local_50;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_98;
  iVar5 = 0;
  iVar1 = *(int *)param_1;
  iVar4 = 0;
  bVar6 = true;
  if (iVar1 == 0) goto LAB_18007e17a;
  if (iVar1 == 1) {
    if ((ulonglong)this->field_0xb8 <= (ulonglong)(*(uint *)(param_1 + 4) >> 0x12))
    goto LAB_18007e17a;
    pGVar3 = ATL::
             CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
             ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                           *)&this->field_0xb0,(ulonglong)(*(uint *)(param_1 + 4) >> 0x12));
    iVar4 = *(int *)(pGVar3 + 4) - *(int *)(param_1 + 0xc);
  }
  else {
    if (iVar1 != 2) {
      if ((iVar1 == 3) || (iVar1 == 4)) {
        local_50.left = 0;
        local_50.top = 0;
        local_50.right = 0;
        local_50.bottom = 0;
        lVar2 = HrGetItemRect(this,(GroupedDataSetPosition *)(param_1 + 4),&local_50);
        if (-1 < lVar2) {
          iVar5 = local_50.left - *(int *)(param_1 + 8);
          iVar4 = local_50.top - *(int *)(param_1 + 0xc);
        }
      }
      else if (iVar1 != 5) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
      goto LAB_18007e17a;
    }
    if ((ulonglong)this->field_0xb8 <= (ulonglong)(*(uint *)(param_1 + 4) >> 0x12))
    goto LAB_18007e17a;
    pGVar3 = ATL::
             CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
             ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                           *)&this->field_0xb0,(ulonglong)(*(uint *)(param_1 + 4) >> 0x12));
    iVar4 = (*(int *)(pGVar3 + 0x10) - *(int *)(param_1 + 0x14)) + *(int *)(pGVar3 + 8) +
            *(int *)(pGVar3 + 4);
  }
  bVar6 = false;
LAB_18007e17a:
  local_58[0] = 0;
  local_58[1] = 0;
  GetAdjustedScrollPosHelper((HWND__ *)this->field_0x8,0,iVar5,true,0,local_58,param_2);
  GetAdjustedScrollPosHelper((HWND__ *)this->field_0x8,1,iVar4,bVar6,0,local_58 + 1,param_3);
  return;
}

// ==========================================================================
// PicList::ListView::GetRowsForCol
// Address: 18007e1f4   Size: 131 bytes
// Mangled: ?GetRowsForCol@ListView@PicList@@AEBAKK@Z
// ==========================================================================
/* private: unsigned long __cdecl PicList::ListView::GetRowsForCol(unsigned long)const __ptr64 */

ulong __thiscall PicList::ListView::GetRowsForCol(ListView *this,ulong param_1)

{
  uint uVar1;
  ulong uVar2;
  GroupInfo *pGVar3;
  ulong uVar4;
  __uint64 _Var5;
  ulong uVar6;
  
  uVar4 = 0;
  uVar1 = *(uint *)&this->field_0xb8;
  uVar6 = 0;
  if (uVar1 != 0) {
    _Var5 = 0;
    do {
      pGVar3 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,_Var5);
      if (((byte)*pGVar3 & 1) != 0) {
        uVar2 = CalcRowCountForGroup(this,uVar6,param_1);
        uVar4 = uVar4 + uVar2;
      }
      uVar6 = uVar6 + 1;
      _Var5 = _Var5 + 1;
    } while (uVar6 < uVar1);
  }
  return uVar4;
}

// ==========================================================================
// PicList::ListView::HaveValidLayout
// Address: 18007e51c   Size: 37 bytes
// Mangled: ?HaveValidLayout@ListView@PicList@@AEAA_NXZ
// ==========================================================================
/* private: bool __cdecl PicList::ListView::HaveValidLayout(void) __ptr64 */

bool __thiscall PicList::ListView::HaveValidLayout(ListView *this)

{
  if (*(char *)((longlong)&this->field_0x248 + 1) == '\0') {
    HrDoLayout(this,(HitTestResult *)0x0);
  }
  return (bool)*(undefined1 *)((longlong)&this->field_0x248 + 1);
}

// ==========================================================================
// PicList::ListView::HitTest
// Address: 18007e548   Size: 1030 bytes
// Mangled: ?HitTest@ListView@PicList@@QEAA?AW4EHitTestResultType@12@KKAEAUHitTestResult@12@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: enum PicList::ListView::EHitTestResultType __cdecl PicList::ListView::HitTest(unsigned
   long,unsigned long,struct PicList::ListView::HitTestResult & __ptr64) __ptr64 */

EHitTestResultType __thiscall
PicList::ListView::HitTest(ListView *this,ulong param_1,ulong param_2,HitTestResult *param_3)

{
  int iVar1;
  int iVar2;
  POINT pt;
  bool bVar3;
  int iVar4;
  BOOL BVar5;
  EHitTestResultType EVar6;
  GroupInfo *pGVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  undefined1 auStack_a8 [32];
  int local_88;
  uint local_84;
  uint local_80;
  ulong local_78;
  ulong uStack_74;
  HitTestResult *local_70;
  tagRECT local_68;
  RECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_a8;
  uVar16 = 0;
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)(param_3 + 4) = 0xffffffff;
  *(undefined8 *)(param_3 + 8) = 0;
  *(undefined8 *)(param_3 + 0x10) = 0;
  *(undefined8 *)(param_3 + 0x18) = 0;
  *(undefined8 *)(param_3 + 0x20) = 0;
  local_70 = param_3;
  bVar3 = HaveValidLayout(this);
  if (bVar3) {
    local_68.left = 0;
    local_68.top = 0;
    local_68.right = 0;
    local_68.bottom = 0;
    GetClientRect((HWND)this->field_0x8,&local_68);
    local_84 = *(uint *)&this->field_0xb8;
    if (local_84 == 0) {
      if (this->field_0x240 != 0) {
        *(undefined4 *)param_3 = 5;
        *(undefined8 *)(param_3 + 8) = local_68._0_8_;
        *(undefined8 *)(param_3 + 0x10) = local_68._8_8_;
        *(undefined8 *)(param_3 + 0x18) = local_68._0_8_;
        *(undefined8 *)(param_3 + 0x20) = local_68._8_8_;
      }
      EVar6 = *(EHitTestResultType *)param_3;
    }
    else if (((int)param_1 < local_68.left) || (local_68.right <= (int)param_1)) {
      EVar6 = *(EHitTestResultType *)param_3;
    }
    else {
      iVar9 = (*(int *)&this->field_0x268 + *(int *)&this->field_0x260) *
              *(int *)((longlong)&this->field_0x278 + 4) + *(int *)&this->field_0x258 +
              *(int *)((longlong)&this->field_0x250 + 4);
      if (iVar9 < local_68.right) {
        iVar9 = local_68.right;
      }
      local_78 = param_1;
      uStack_74 = param_2;
      iVar4 = GetScrollPos((HWND)this->field_0x8,0);
      local_88 = GetScrollPos((HWND)this->field_0x8,1);
      uVar17 = param_2 + local_88;
      for (; uVar16 < local_84; uVar16 = uVar16 + 1) {
        pGVar7 = ATL::
                 CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                 ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                               *)&this->field_0xb0,(ulonglong)uVar16);
        if (uVar17 < *(uint *)(pGVar7 + 4)) break;
        local_80 = *(uint *)(pGVar7 + 4) + *(int *)(pGVar7 + 8);
        if (uVar17 < local_80) {
          *(undefined4 *)param_3 = 1;
          *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) & 0x3ffff | uVar16 << 0x12 | 0x3ffff;
          iVar1 = *(int *)(pGVar7 + 4);
          *(int *)(param_3 + 0xc) = iVar1 - local_88;
          *(int *)(param_3 + 8) = -iVar4;
          *(int *)(param_3 + 0x14) = (iVar1 - local_88) + *(int *)(pGVar7 + 8);
LAB_18007e6cb:
          *(int *)(param_3 + 0x10) = iVar9 - iVar4;
          *(undefined8 *)(param_3 + 0x18) = *(undefined8 *)(param_3 + 8);
          *(undefined8 *)(param_3 + 0x20) = *(undefined8 *)(param_3 + 0x10);
          break;
        }
        uVar11 = (*(int *)(pGVar7 + 0x10) - *(int *)(pGVar7 + 0xc)) + local_80;
        if (uVar17 < uVar11) {
          local_84 = DataStructs::GroupedDataSet::NumItemsInGroup
                               ((GroupedDataSet *)this->field_0xa8,uVar16);
          uVar11 = (param_1 + iVar4) - *(int *)((longlong)&this->field_0x250 + 4);
          if ((int)uVar11 < 0) {
            uVar11 = 0;
          }
          uVar11 = uVar11 / (uint)(*(int *)&this->field_0x260 + *(int *)&this->field_0x268);
          uVar13 = (uVar17 - local_80) /
                   (uint)(*(int *)((longlong)&this->field_0x260 + 4) +
                         *(int *)((longlong)&this->field_0x268 + 4));
          uVar17 = *(uint *)((longlong)&this->field_0x278 + 4);
          uVar10 = uVar17;
          if (uVar17 == 0) {
            uVar10 = 1;
          }
          uVar8 = uVar10 - 1;
          if (uVar11 < uVar10 - 1) {
            uVar8 = uVar11;
          }
          uVar11 = local_84 / uVar17;
          if (uVar13 < local_84 / uVar17) {
            uVar11 = uVar13;
          }
          uVar10 = uVar17 * uVar11 + uVar8;
          bVar18 = uVar8 == uVar17 - 1;
          bVar3 = local_84 <= uVar10;
          if (bVar3) {
            uVar10 = local_84 - 1;
            uVar8 = uVar10 % uVar17;
          }
          iVar9 = *(int *)&this->field_0x268;
          iVar12 = ((*(int *)&this->field_0x260 + iVar9) * uVar8 - iVar4) +
                   *(int *)((longlong)&this->field_0x250 + 4);
          iVar1 = *(int *)((longlong)&this->field_0x268 + 4);
          iVar2 = *(int *)((longlong)&this->field_0x260 + 4);
          iVar14 = (uVar11 * (iVar2 + iVar1) - local_88) + local_80;
          iVar15 = *(int *)&this->field_0x260 + iVar9 + iVar12;
          local_80 = iVar2 + iVar1 + iVar14;
          local_58.left = iVar9 / 2 + iVar12;
          local_58.top = *(int *)((longlong)&this->field_0x268 + 4) / 2 + iVar14;
          local_58.right = iVar15 - (iVar9 + 1) / 2;
          local_58.bottom = local_80 - (*(int *)((longlong)&this->field_0x268 + 4) + 1) / 2;
          iVar9 = iVar12 - *(int *)((longlong)&this->field_0x250 + 4);
          if (uVar8 != 0) {
            iVar9 = iVar12;
          }
          if (bVar3 || bVar18) {
            iVar15 = *(int *)&this->field_0x258 + iVar15;
            if (iVar15 <= local_68.right + iVar4) {
              iVar15 = local_68.right + iVar4;
            }
          }
          pt.y = uStack_74;
          pt.x = local_78;
          BVar5 = PtInRect(&local_58,pt);
          *(uint *)param_3 = 4 - (uint)(BVar5 != 0);
          *(uint *)(param_3 + 4) = uVar10 & 0x3ffff | uVar16 << 0x12;
          *(ulonglong *)(param_3 + 8) = CONCAT44(local_58.top,local_58.left);
          *(ulonglong *)(param_3 + 0x10) = CONCAT44(local_58.bottom,local_58.right);
          *(int *)(param_3 + 0x18) = iVar9;
          *(int *)(param_3 + 0x1c) = iVar14;
          *(int *)(param_3 + 0x20) = iVar15;
          *(uint *)(param_3 + 0x24) = local_80;
          break;
        }
        uVar10 = *(int *)(pGVar7 + 0x10) + local_80;
        if ((uVar16 == local_84 - 1) && (uVar10 <= (uint)(local_68.bottom + local_88))) {
          uVar10 = local_68.bottom + local_88;
        }
        if (uVar17 < uVar10) {
          *(undefined4 *)param_3 = 2;
          *(uint *)(param_3 + 4) = *(uint *)(param_3 + 4) & 0x3ffff | uVar16 << 0x12 | 0x3ffff;
          *(uint *)(param_3 + 0xc) = uVar11 - local_88;
          *(int *)(param_3 + 8) = -iVar4;
          *(uint *)(param_3 + 0x14) = uVar10 - local_88;
          goto LAB_18007e6cb;
        }
      }
      EVar6 = *(EHitTestResultType *)param_3;
    }
  }
  else {
    EVar6 = *(EHitTestResultType *)param_3;
  }
  return EVar6;
}

// ==========================================================================
// PicList::ListView::HrDoLayout
// Address: 18007e95c   Size: 2023 bytes
// Mangled: ?HrDoLayout@ListView@PicList@@AEAAJPEBUHitTestResult@12@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PicList::ListView::HrDoLayout(struct PicList::ListView::HitTestResult const
   * __ptr64) __ptr64 */

long __thiscall PicList::ListView::HrDoLayout(ListView *this,HitTestResult *param_1)

{
  longlong *plVar1;
  bool bVar2;
  undefined8 uVar3;
  BOOL BVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  ulong uVar8;
  ulong uVar9;
  GroupInfo *pGVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  undefined1 auStackY_148 [32];
  int local_110;
  uint local_10c;
  int local_108;
  int local_104;
  uint local_100;
  int local_fc;
  int local_f8;
  uint local_f4;
  int local_f0;
  undefined4 uStack_ec;
  GroupInfo *local_e8;
  undefined1 local_e0 [16];
  SaveValue<bool> local_d0;
  ListView *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  tagRECT local_70;
  uint local_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_148;
  *(undefined1 *)((longlong)&this->field_0x248 + 1) = 0;
  local_e0._0_8_ = param_1;
  local_c0 = this;
  BVar4 = IsWindow((HWND)this->field_0x8);
  if (BVar4 == 0) {
    return 1;
  }
  local_d0.pad_0x0 = (undefined1  [8])((longlong)&this->field_0x248 + 2);
  if (*(char *)local_d0.pad_0x0 != '\0') {
    return -0x7fffbffb;
  }
  local_d0.field_0x8._0_1_ = 0;
  *(char *)local_d0.pad_0x0 = '\x01';
  local_70.left = 0;
  local_70.top = 0;
  local_70.right = 0;
  local_70.bottom = 0;
  GetClientRect((HWND)this->field_0x8,&local_70);
  uVar5 = GetSystemMetrics(3);
  local_100 = uVar5;
  iVar6 = GetSystemMetrics(2);
  local_104 = iVar6;
  uVar7 = GetWindowLongW((HWND)this->field_0x8,-0x10);
  if ((uVar7 >> 0x14 & 1) != 0) {
    local_70.bottom = local_70.bottom + uVar5;
  }
  if ((uVar7 >> 0x15 & 1) != 0) {
    local_70.right = local_70.right + iVar6;
  }
  if ((local_70.bottom < 6) || (local_70.right < 6)) {
    Base::SaveValue<bool>::~SaveValue<bool>(&local_d0);
    return 1;
  }
  uVar5 = 0;
  local_10c = local_70.right - iVar6;
  local_fc = 0;
  local_f4 = *(uint *)&this->field_0xb8;
  uVar7 = 0;
  while( true ) {
    uVar14 = local_10c;
    if (local_f4 <= uVar7) break;
    local_110 = 0;
    if (this->field_0x238 != 0) {
      local_b8 = 0;
      uStack_b0 = 0;
      local_a8 = 0;
      uStack_a0 = 0;
      local_98 = 0;
      uStack_90 = 0;
      local_88 = 0;
      MakePicListGroupAdornViewInfo(this,uVar7,(GroupAdornViewInfo *)&local_b8);
      (**(code **)(*(longlong *)this->field_0x238 + 0x10))
                ((longlong *)this->field_0x238,&local_b8,uVar14,&local_110);
    }
    iVar6 = local_110;
    pGVar10 = ATL::
              CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
              ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                            *)&this->field_0xb0,(ulonglong)uVar7);
    *(int *)(pGVar10 + 8) = iVar6;
    local_108 = 0;
    pGVar10 = ATL::
              CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
              ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                            *)&this->field_0xb0,(ulonglong)uVar7);
    *(int *)(pGVar10 + 0xc) = local_108;
    local_108 = 0;
    pGVar10 = ATL::
              CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
              ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                            *)&this->field_0xb0,(ulonglong)uVar7);
    *(int *)(pGVar10 + 0x10) = local_108;
    uVar8 = DataStructs::GroupedDataSet::NumItemsInGroup((GroupedDataSet *)this->field_0xa8,uVar7);
    if (uVar8 < uVar5) {
      uVar8 = uVar5;
    }
    uVar5 = uVar8;
    local_fc = local_fc + local_110;
    uVar7 = uVar7 + 1;
  }
  local_50 = 0;
  uStack_48 = 0;
  local_60 = 1;
  uStack_5c = 1;
  iStack_58 = 0;
  iStack_54 = 0;
  local_40._0_1_ = '\0';
  local_40 = 0;
  plVar1 = (longlong *)this->field_0x230;
  if (plVar1 != (longlong *)0x0) {
    (**(code **)(*plVar1 + 0x10))(plVar1,&local_60);
    uVar7 = 1;
    if (1 < local_60) {
      uVar7 = local_60;
    }
    uVar14 = 1;
    if (1 < uStack_5c) {
      uVar14 = uStack_5c;
    }
    iVar6 = 0;
    if (iStack_58 != 0) {
      iVar6 = iStack_58;
    }
    iVar11 = 0;
    if (iStack_54 != 0) {
      iVar11 = iStack_54;
    }
    *(undefined4 *)&this->field_0x270 = (undefined4)uStack_48;
    *(undefined4 *)((longlong)&this->field_0x270 + 4) = uStack_48._4_4_;
    local_60 = uVar7;
    uStack_5c = uVar14;
    iStack_58 = iVar6;
    iStack_54 = iVar11;
  }
  *(int *)&this->field_0x268 = iStack_58;
  *(int *)((longlong)&this->field_0x268 + 4) = iStack_54;
  local_10c = iStack_58 + local_60;
  local_f8 = iStack_54 + uStack_5c;
  iVar11 = *(int *)((longlong)&this->field_0x248 + 4) - iStack_58 / 2;
  iVar6 = 0;
  if (-1 < iVar11) {
    iVar6 = iVar11;
  }
  iVar11 = *(int *)&this->field_0x250 - (iStack_58 + 1) / 2;
  local_110 = 0;
  if (-1 < iVar11) {
    local_110 = iVar11;
  }
  local_f0 = local_110 + iVar6;
  local_70.right = local_70.right - local_f0;
  if ((char)local_40 == '\0') {
    if (*(uint *)&this->field_0x278 < uVar5) {
      uVar5 = *(uint *)&this->field_0x278;
    }
    if (uVar5 == 0) {
      uVar5 = 1;
    }
  }
  else {
    uVar5 = 1;
  }
  uVar8 = (uint)local_70.right / local_10c;
  local_e8 = (GroupInfo *)CONCAT44(local_e8._4_4_,uVar8);
  bVar17 = uVar8 < uVar5;
  if ((char)local_40 == '\0') {
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
  }
  else {
    uVar8 = 1;
  }
  uVar9 = GetRowsForCol(this,uVar8);
  local_108 = uVar8 * local_10c;
  iVar11 = uVar9 * local_f8 + local_fc;
  if (local_70.bottom < (int)((-(uint)((uint)local_e8 < uVar5) & local_100) + iVar11)) {
    bVar2 = true;
    if (local_70.right < local_104 + local_108) {
      if (uVar5 < uVar8) {
        uVar8 = uVar8 - 1;
        uVar9 = GetRowsForCol(this,uVar8);
        local_108 = uVar8 * local_10c;
        iVar11 = uVar9 * local_f8 + local_fc;
      }
      else {
        bVar17 = true;
      }
    }
  }
  else {
    bVar2 = false;
  }
  local_10c = 0;
  for (uVar5 = 0; uVar3 = local_e0._0_8_, uVar5 < local_f4; uVar5 = uVar5 + 1) {
    local_e8 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,(ulonglong)uVar5);
    iVar13 = 0;
    if (((byte)*local_e8 & 1) != 0) {
      uVar9 = CalcRowCountForGroup(this,uVar5,uVar8);
      iVar13 = uVar9 * local_f8;
    }
    *(uint *)(local_e8 + 4) = local_10c;
    *(int *)(local_e8 + 0x10) = iVar13 + *(int *)(local_e8 + 0xc);
    local_10c = local_10c + *(int *)(local_e8 + 8) + iVar13 + *(int *)(local_e8 + 0xc);
  }
  if (local_f4 == 0) {
    bVar17 = false;
LAB_18007ee72:
    local_104 = 0;
  }
  else if (!bVar2) goto LAB_18007ee72;
  iVar13 = local_70.right - local_104;
  local_104 = local_70.bottom - (-(uint)bVar17 & local_100);
  if ((char)local_40 == '\0') {
    uVar5 = local_60;
  }
  else {
    uVar5 = iVar13 - iStack_58;
    if (iVar13 - iStack_58 <= (int)local_60) {
      uVar5 = local_60;
    }
  }
  *(uint *)&this->field_0x260 = uVar5;
  *(uint *)((longlong)&this->field_0x260 + 4) = uStack_5c;
  if ((char)local_40 == '\0') {
    iVar15 = local_108;
  }
  else {
    iVar15 = *(int *)&this->field_0x268 + uVar5;
  }
  if ((iVar13 < 1) || (local_104 < 1)) {
    Base::SaveValue<bool>::~SaveValue<bool>(&local_d0);
    return 1;
  }
  uVar5 = iVar13 - iVar15;
  if ((int)uVar5 < 1) {
LAB_18007efc4:
    iVar12 = local_110;
  }
  else {
    uVar7 = *(uint *)((longlong)&this->field_0x258 + 4) & 3;
    if (uVar7 != 0) {
      if (uVar7 == 1) {
        iVar6 = iVar6 + (int)uVar5 / 2;
        iVar12 = local_110 + (int)(uVar5 + 1) / 2;
        goto LAB_18007efc8;
      }
      if (uVar7 == 2) {
        iVar6 = iVar6 + uVar5;
        goto LAB_18007efc4;
      }
      if (uVar7 == 3) {
        if (uVar8 < 2) {
          iVar12 = local_110;
        }
        else {
          uVar7 = uVar5 / (uVar8 - 1);
          *(uint *)&this->field_0x268 = *(int *)&this->field_0x268 + uVar7;
          iVar6 = iVar6 + (int)(uVar7 + 1) / -2;
          uVar5 = uVar5 - (uVar8 - 1) * uVar7;
          iVar15 = iVar15 + uVar7 * uVar8;
          iVar12 = local_110 + (int)uVar7 / -2;
        }
        iVar12 = iVar12 + uVar5;
        goto LAB_18007efc8;
      }
    }
    iVar12 = local_110 + uVar5;
  }
LAB_18007efc8:
  *(int *)((longlong)&this->field_0x250 + 4) = iVar6;
  *(int *)&this->field_0x258 = iVar12;
  iVar13 = iVar13 + local_f0;
  local_e8 = (GroupInfo *)CONCAT44(local_e8._4_4_,iVar13);
  if (local_f4 == 0) {
    iVar11 = 0;
  }
  iVar16 = 0;
  if (local_f4 != 0) {
    iVar16 = iVar12 + iVar15 + iVar6;
  }
  *(ulong *)((longlong)&this->field_0x278 + 4) = uVar8;
  local_108 = -1;
  local_100 = 0xffffffff;
  local_10c = iVar16;
  local_f0 = iVar11;
  if ((undefined1  [8])local_e0._0_8_ != (undefined1  [8])0x0) {
    local_e0._0_8_ = (longlong)&this->field_0x248 + 1;
    local_e0[8] = *(HitTestResult *)local_e0._0_8_;
    *(HitTestResult *)local_e0._0_8_ = (HitTestResult)0x1;
    GetRestoreScrollPosition(this,(HitTestResult *)uVar3,&local_108,(int *)&local_100);
    Base::SaveValue<bool>::~SaveValue<bool>((SaveValue<bool> *)local_e0);
  }
  SetScrollInfoHelper((HWND__ *)this->field_0x8,0,iVar13,iVar16,local_108,
                      *(bool *)&this->field_0x1b0);
  SetScrollInfoHelper((HWND__ *)this->field_0x8,1,local_104,iVar11,local_100,
                      *(bool *)&this->field_0x1b0);
  local_f0 = 0xffffffff;
  uStack_ec = 0xffffffff;
  UpdateHotness(this,(tagPOINT)0xffffffffffffffff,false,false);
  *(undefined1 *)((longlong)&this->field_0x248 + 1) = 1;
  if (*(char *)&this->field_0x1b0 != '\0') {
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  }
  OnContentShuffle(this,false);
  Base::SaveValue<bool>::~SaveValue<bool>(&local_d0);
  return 0;
}

// ==========================================================================
// PicList::ListView::HrDoLayoutAndMaintainScrollPos
// Address: 18007f170   Size: 92 bytes
// Mangled: ?HrDoLayoutAndMaintainScrollPos@ListView@PicList@@AEAAJXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl PicList::ListView::HrDoLayoutAndMaintainScrollPos(void) __ptr64 */

long __thiscall PicList::ListView::HrDoLayoutAndMaintainScrollPos(ListView *this)

{
  long lVar1;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  local_38 = 0;
  local_34 = 0xffffffff;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  SaveScrollPosition(this,(HitTestResult *)&local_38);
  lVar1 = HrDoLayout(this,(HitTestResult *)&local_38);
  return lVar1;
}

// ==========================================================================
// PicList::ListView::HrExpandCollapseGroup
// Address: 18007f1d4   Size: 1329 bytes
// Mangled: ?HrExpandCollapseGroup@ListView@PicList@@QEAAJK_N0@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl PicList::ListView::HrExpandCollapseGroup(unsigned long,bool,bool) __ptr64 */

long __thiscall
PicList::ListView::HrExpandCollapseGroup(ListView *this,ulong param_1,bool param_2,bool param_3)

{
  undefined8 *puVar1;
  undefined1 uVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  GroupInfo *pGVar8;
  Bitmap *pBVar9;
  Bitmap *pBVar10;
  HWND pHVar11;
  int iVar12;
  _func_void_bool *p_Var13;
  int iVar14;
  LONG LVar15;
  undefined1 auStackY_138 [32];
  Bitmap *local_e0;
  Bitmap *local_d8;
  int local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  Graphics local_b8;
  undefined1 local_a8 [24];
  CClientDC local_90;
  tagRECT local_80;
  undefined4 local_70;
  undefined4 local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_138;
  if (*(uint *)&this->field_0xb8 <= param_1) {
    return -0x7ff8ffa9;
  }
  pGVar8 = ATL::
           CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
           ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                         *)&this->field_0xb0,(ulonglong)param_1);
  if ((bool)((byte)*pGVar8 & 1) == param_2) {
    return 1;
  }
  EndAllActions(this,0);
  bVar3 = false;
  bVar5 = !param_3;
  uVar2 = *(undefined1 *)&this->field_0x248;
  *(undefined1 *)&this->field_0x248 = 1;
  puVar1 = &this->field_0x108;
  if (param_2) {
    bVar4 = IsValidFocusedElement(this,(ListViewFocusedElement *)puVar1);
    if (!bVar4) {
      *(undefined2 *)puVar1 = 1;
      *(undefined4 *)((longlong)&this->field_0x108 + 4) = 0xffffffff;
      *(ulong *)&this->field_0x110 = param_1 << 0x12;
      *(undefined4 *)((longlong)&this->field_0x110 + 4) = *(undefined4 *)&this->field_0x110;
      goto LAB_18007f2cb;
    }
  }
  else if (((*(char *)puVar1 != '\0') && (*(char *)((longlong)&this->field_0x108 + 1) == '\0')) &&
          (param_1 == *(uint *)&this->field_0x110 >> 0x12)) {
    *(undefined2 *)puVar1 = 0x101;
    *(ulong *)((longlong)&this->field_0x108 + 4) = param_1;
    *(undefined4 *)&this->field_0x110 = 0xffffffff;
LAB_18007f2cb:
    bVar3 = true;
  }
  iVar6 = GetScrollPos((HWND)this->field_0x8,1);
  iVar6 = *(int *)(pGVar8 + 4) - iVar6;
  iVar14 = *(int *)(pGVar8 + 8) + iVar6 + *(int *)(pGVar8 + 0x10);
  local_70 = 0;
  local_6c = 0xffffffff;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  SaveScrollPosition(this,(HitTestResult *)&local_70);
  *(uint *)pGVar8 = *(uint *)pGVar8 & 0xfffffffe | (uint)param_2;
  HrDoLayout(this,(HitTestResult *)0x0);
  local_80.left = 0;
  local_80.top = 0;
  local_80.right = 0;
  local_80.bottom = 0;
  GetClientRect((HWND)this->field_0x8,&local_80);
  iVar7 = GetScrollPos((HWND)this->field_0x8,1);
  iVar12 = *(int *)(pGVar8 + 4) - iVar7;
  if (iVar12 < local_80.bottom) {
    if (param_2) {
      if (iVar14 < 1) {
        SetScrollPos((HWND)this->field_0x8,1,
                     (*(int *)(pGVar8 + 0x10) - iVar14) + *(int *)(pGVar8 + 8) + iVar6 + iVar7,1);
        bVar5 = false;
      }
    }
    else {
      if (iVar14 < 1) {
        RestoreScrollPosition(this,(HitTestResult *)&local_70);
        goto LAB_18007f66d;
      }
      if (*(int *)(pGVar8 + 8) + iVar12 < 0) {
        SetScrollPos((HWND)this->field_0x8,1,*(int *)(pGVar8 + 4) + *(int *)(pGVar8 + 8),1);
      }
    }
    if ((bVar5) && (bVar5 = GetDisableAnimations(), !bVar5)) {
      local_c8 = GetScrollPos((HWND)this->field_0x8,1);
      local_c8 = *(int *)(pGVar8 + 4) - local_c8;
      local_cc = *(int *)(pGVar8 + 0x10) + local_c8 + *(int *)(pGVar8 + 8);
      iVar7 = iVar6;
      if (iVar6 <= local_c8) {
        iVar7 = local_c8;
      }
      iVar6 = iVar6 - iVar7;
      local_c8 = local_c8 - iVar7;
      local_c0 = local_80.bottom;
      if (iVar14 < local_80.bottom) {
        local_c0 = iVar14;
      }
      LVar15 = local_80.bottom;
      if (local_cc < local_80.bottom) {
        LVar15 = local_cc;
      }
      local_c4 = -(iVar6 - local_c8);
      if (local_c4 < 0) {
        local_c4 = iVar6 - local_c8;
      }
      iVar7 = -(local_c0 - LVar15);
      if (iVar7 < 0) {
        iVar7 = local_c0 - LVar15;
      }
      local_c4 = local_c4 + iVar7;
      if (0x18 < local_c4) {
        if (LVar15 < 1) {
          iVar7 = 0;
        }
        else {
          iVar7 = local_c0 - iVar6;
          if (local_c0 - iVar6 <= LVar15 - local_c8) {
            iVar7 = LVar15 - local_c8;
          }
          if (iVar7 < 0) {
            iVar7 = 0;
          }
        }
        local_d0 = local_c0;
        if (LVar15 <= local_c0) {
          local_d0 = LVar15;
        }
        local_d0 = local_80.bottom - local_d0;
        WTL::CClientDC::CClientDC(&local_90,(HWND__ *)this->field_0x8);
        local_a8[4] = 0;
        local_a8._8_8_ = local_90.pad_0x0;
        AutoChangeDCLayout::Change((AutoChangeDCLayout *)local_a8,false);
        Gdiplus::Graphics::Graphics(&local_b8,(HDC__ *)local_90.pad_0x0);
        iVar12 = (int)local_b8.field_0x8;
        local_b8.field_0x8._0_4_ = 0;
        if (iVar12 == 0) {
          local_d8 = (Bitmap *)0x0;
          local_e0 = (Bitmap *)0x0;
          if (iVar7 != 0) {
            pBVar9 = (Bitmap *)GdipAlloc(0x18);
            if (pBVar9 == (Bitmap *)0x0) {
              pBVar9 = (Bitmap *)0x0;
            }
            else {
              pBVar9 = (Bitmap *)Gdiplus::Bitmap::Bitmap(pBVar9,local_80.right,iVar7,&local_b8);
            }
            Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&local_d8,pBVar9);
            if ((local_d8 != (Bitmap *)0x0) &&
               (iVar7 = *(int *)&local_d8->field_0x10, *(undefined4 *)&local_d8->field_0x10 = 0,
               iVar7 != 0)) {
              Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                        ((Ptr<UserInputStringWindow> *)&local_d8);
            }
          }
          iVar7 = local_d0;
          pBVar9 = local_d8;
          pBVar10 = (Bitmap *)0x0;
          if (0 < local_d0) {
            pBVar10 = (Bitmap *)GdipAlloc();
            if (pBVar10 == (Bitmap *)0x0) {
              pBVar10 = (Bitmap *)0x0;
            }
            else {
              pBVar10 = (Bitmap *)Gdiplus::Bitmap::Bitmap(pBVar10,local_80.right,iVar7,&local_b8);
            }
            Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&local_e0,pBVar10);
            pBVar10 = local_e0;
            if ((local_e0 != (Bitmap *)0x0) &&
               (iVar7 = *(int *)&local_e0->field_0x10, *(undefined4 *)&local_e0->field_0x10 = 0,
               iVar7 != 0)) {
              Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                        ((Ptr<UserInputStringWindow> *)&local_e0);
              pBVar10 = local_e0;
            }
          }
          iVar7 = local_c8;
          DrawExpandCollapseGroupAnimationBitmaps
                    (this,pBVar9,pBVar10,param_1,param_2,local_c8,local_cc,(bool)local_a8[0x10]);
          AnimateExpandCollapseGroupBitmaps
                    (this,&local_b8,pBVar9,pBVar10,iVar6,iVar7,local_c0,LVar15,local_c4);
          Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                    ((Ptr<UserInputStringWindow> *)&local_e0);
          Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                    ((Ptr<UserInputStringWindow> *)&local_d8);
        }
        GdipDeleteGraphics(local_b8.pad_0x0);
        AutoChangeDCLayout::~AutoChangeDCLayout((AutoChangeDCLayout *)local_a8);
        WTL::CClientDC::~CClientDC(&local_90);
      }
    }
  }
LAB_18007f66d:
  UpdateHotnessAtCursorPos(this,false,false);
  p_Var13 = (_func_void_bool *)0x0;
  InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  if (bVar3) {
    BroadcastFocusChanged(this);
    pHVar11 = GetFocus();
    if ((HWND)this->field_0x8 == pHVar11) {
      NotifyWinEventFocus(this);
    }
  }
  Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,bool>
            ((AdviseImpl<PicList::IListViewNotify> *)&this->field_0xd0,p_Var13,param_2);
  *(undefined1 *)&this->field_0x248 = uVar2;
  OnContentShuffle(this,false);
  return 0;
}

// ==========================================================================
// PicList::ListView::HrGetColRowFromItem
// Address: 18007f70c   Size: 130 bytes
// Mangled: ?HrGetColRowFromItem@ListView@PicList@@AEBAJAEBUGroupedDataSetPosition@DataStructs@@AEAK1@Z
// ==========================================================================
/* private: long __cdecl PicList::ListView::HrGetColRowFromItem(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,unsigned long & __ptr64,unsigned long &
   __ptr64)const __ptr64 */

long __thiscall
PicList::ListView::HrGetColRowFromItem
          (ListView *this,GroupedDataSetPosition *param_1,ulong *param_2,ulong *param_3)

{
  uint uVar1;
  bool bVar2;
  long lVar3;
  
  bVar2 = DataStructs::GroupedDataSet::IsValidPosition((GroupedDataSet *)this->field_0xa8,param_1);
  if (bVar2) {
    uVar1 = *(uint *)((longlong)&this->field_0x278 + 4);
    if (uVar1 == 0) {
      lVar3 = -0x7fff0001;
    }
    else {
      *param_2 = (*(uint *)param_1 & 0x3ffff) % uVar1;
      *param_3 = (*(uint *)param_1 & 0x3ffff) / *(uint *)((longlong)&this->field_0x278 + 4);
      lVar3 = 0;
    }
  }
  else {
    lVar3 = -0x7ff8ffa9;
  }
  return lVar3;
}

// ==========================================================================
// PicList::ListView::HrGetFocusedElementHitTestResult
// Address: 18007f798   Size: 145 bytes
// Mangled: ?HrGetFocusedElementHitTestResult@ListView@PicList@@AEAAJPEAUHitTestResult@12@@Z
// ==========================================================================
/* private: long __cdecl PicList::ListView::HrGetFocusedElementHitTestResult(struct
   PicList::ListView::HitTestResult * __ptr64) __ptr64 */

long __thiscall
PicList::ListView::HrGetFocusedElementHitTestResult(ListView *this,HitTestResult *param_1)

{
  bool bVar1;
  long lVar2;
  
  bVar1 = IsValidFocusedElement(this,(ListViewFocusedElement *)&this->field_0x108);
  if (bVar1) {
    if ((*(char *)&this->field_0x108 == '\0') ||
       (*(char *)((longlong)&this->field_0x108 + 1) == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    if (bVar1) {
      *(undefined4 *)param_1 = 1;
      *(int *)(param_1 + 4) = *(int *)((longlong)&this->field_0x108 + 4) << 0x12;
      lVar2 = HrGetGroupHeaderBounds
                        (this,*(ulong *)((longlong)&this->field_0x108 + 4),(tagRECT *)(param_1 + 8))
      ;
    }
    else {
      *(undefined4 *)param_1 = 3;
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)&this->field_0x110;
      lVar2 = HrGetItemRect(this,(GroupedDataSetPosition *)&this->field_0x110,
                            (tagRECT *)(param_1 + 8));
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// PicList::ListView::HrGetGroupHeaderAccessibleElementRect
// Address: 18007f830   Size: 195 bytes
// Mangled: ?HrGetGroupHeaderAccessibleElementRect@ListView@PicList@@QEAAJKKAEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl PicList::ListView::HrGetGroupHeaderAccessibleElementRect(unsigned
   long,unsigned long,struct tagRECT & __ptr64) __ptr64 */

long __thiscall
PicList::ListView::HrGetGroupHeaderAccessibleElementRect
          (ListView *this,ulong param_1,ulong param_2,tagRECT *param_3)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  undefined1 auStack_a8 [32];
  tagRECT *local_88;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  tagRECT local_40;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStack_a8;
  uVar1 = GetNumAccessibleHeaderElements(this);
  if (param_2 < uVar1) {
    local_40.left = 0;
    local_40.top = 0;
    local_40.right = 0;
    local_40.bottom = 0;
    lVar2 = HrGetGroupHeaderBounds(this,param_1,&local_40);
    if (-1 < lVar2) {
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      MakePicListGroupAdornViewInfo(this,param_1,(GroupAdornViewInfo *)&local_78);
      local_88 = param_3;
      iVar3 = (**(code **)(*(longlong *)this->field_0x238 + 0x38))
                        ((longlong *)this->field_0x238,param_2,&local_78,&local_40);
      lVar2 = 0;
      if (iVar3 < 0) {
        lVar2 = iVar3;
      }
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// PicList::ListView::HrGetGroupHeaderBounds
// Address: 18007f8fc   Size: 302 bytes
// Mangled: ?HrGetGroupHeaderBounds@ListView@PicList@@QEAAJKPEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl PicList::ListView::HrGetGroupHeaderBounds(unsigned long,struct tagRECT *
   __ptr64) __ptr64 */

long __thiscall
PicList::ListView::HrGetGroupHeaderBounds(ListView *this,ulong param_1,tagRECT *param_2)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  uint uVar6;
  GroupInfo *pGVar7;
  LONG LVar8;
  int iVar9;
  undefined1 auStack_68 [32];
  tagRECT local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_68;
  bVar2 = HaveValidLayout(this);
  if (bVar2) {
    if ((ulonglong)param_1 < (ulonglong)this->field_0xb8) {
      pGVar7 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,(ulonglong)param_1);
      local_48.left = 0;
      local_48.top = 0;
      local_48.right = 0;
      local_48.bottom = 0;
      GetClientRect((HWND)this->field_0x8,&local_48);
      iVar9 = (*(int *)&this->field_0x268 + *(int *)&this->field_0x260) *
              *(int *)((longlong)&this->field_0x278 + 4) + *(int *)&this->field_0x258 +
              *(int *)((longlong)&this->field_0x250 + 4);
      LVar8 = local_48.right;
      iVar3 = GetScrollPos((HWND)this->field_0x8,0);
      iVar4 = GetScrollPos((HWND)this->field_0x8,1);
      iVar1 = *(int *)(pGVar7 + 4);
      param_2->top = iVar1;
      param_2->left = 0;
      param_2->bottom = iVar1 + *(int *)(pGVar7 + 8);
      if (LVar8 <= iVar9) {
        LVar8 = iVar9;
      }
      param_2->right = LVar8;
      BVar5 = OffsetRect(param_2,-iVar3,-iVar4);
      uVar6 = ~-(uint)(BVar5 != 0) & 0x80004005;
    }
    else {
      uVar6 = 0x80070057;
    }
  }
  else {
    uVar6 = 0x80040000;
  }
  return uVar6;
}

// ==========================================================================
// PicList::ListView::HrGetItemRect
// Address: 18007fa34   Size: 357 bytes
// Mangled: ?HrGetItemRect@ListView@PicList@@QEAAJAEBUGroupedDataSetPosition@DataStructs@@AEAUtagRECT@@@Z
// ==========================================================================
/* public: long __cdecl PicList::ListView::HrGetItemRect(struct DataStructs::GroupedDataSetPosition
   const & __ptr64,struct tagRECT & __ptr64) __ptr64 */

long __thiscall
PicList::ListView::HrGetItemRect(ListView *this,GroupedDataSetPosition *param_1,tagRECT *param_2)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  int iVar4;
  BOOL BVar5;
  GroupInfo *pGVar6;
  int iVar7;
  int iVar8;
  ulong local_res20 [2];
  ulong local_18 [4];
  
  bVar2 = HaveValidLayout(this);
  if (bVar2) {
    bVar2 = DataStructs::GroupedDataSet::IsValidPosition((GroupedDataSet *)this->field_0xa8,param_1)
    ;
    if ((bVar2) &&
       (pGVar6 = ATL::
                 CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                 ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                               *)&this->field_0xb0,(ulonglong)(*(uint *)param_1 >> 0x12)),
       ((byte)*pGVar6 & 1) != 0)) {
      local_res20[0] = 0;
      local_18[0] = 0;
      lVar3 = HrGetColRowFromItem(this,param_1,local_res20,local_18);
      if (lVar3 < 0) {
        return lVar3;
      }
      iVar7 = *(int *)(pGVar6 + 8);
      iVar4 = *(int *)(pGVar6 + 4);
      iVar8 = (*(int *)&this->field_0x260 + *(int *)&this->field_0x268) * local_res20[0] +
              *(int *)&this->field_0x268 / 2 + *(int *)((longlong)&this->field_0x250 + 4);
      param_2->left = iVar8;
      iVar1 = *(int *)((longlong)&this->field_0x268 + 4);
      iVar7 = iVar7 + iVar4 + (*(int *)((longlong)&this->field_0x260 + 4) + iVar1) * local_18[0] +
              iVar1 / 2;
      param_2->top = iVar7;
      param_2->right = *(int *)&this->field_0x260 + iVar8;
      param_2->bottom = *(int *)((longlong)&this->field_0x260 + 4) + iVar7;
      iVar7 = GetScrollPos((HWND)this->field_0x8,1);
      iVar4 = GetScrollPos((HWND)this->field_0x8,0);
      BVar5 = OffsetRect(param_2,-iVar4,-iVar7);
      return ~-(uint)(BVar5 != 0) & 0x80004005;
    }
    lVar3 = -0x7ff8ffa9;
  }
  else {
    lVar3 = -0x7ffc0000;
  }
  return lVar3;
}

// ==========================================================================
// PicList::ListView::HrGetScrollHeaderIntoViewDelta
// Address: 18007fba0   Size: 185 bytes
// Mangled: ?HrGetScrollHeaderIntoViewDelta@ListView@PicList@@AEAAJK_NAEAH1@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl PicList::ListView::HrGetScrollHeaderIntoViewDelta(unsigned long,bool,int &
   __ptr64,int & __ptr64) __ptr64 */

long __thiscall
PicList::ListView::HrGetScrollHeaderIntoViewDelta
          (ListView *this,ulong param_1,bool param_2,int *param_3,int *param_4)

{
  long lVar1;
  ulonglong uVar2;
  undefined1 auStack_68 [32];
  tagRECT local_48;
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  *param_3 = 0;
  *param_4 = 0;
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  lVar1 = HrGetGroupHeaderBounds(this,param_1,&local_48);
  if (-1 < lVar1) {
    local_38.left = 0;
    local_38.top = 0;
    local_38.right = 0;
    local_38.bottom = 0;
    GetClientRect((HWND)this->field_0x8,&local_38);
    uVar2 = PicListPrivate::ScrollIntoViewAnimateToPosHelper
                      (local_38.right,local_48.left,local_48.right);
    *param_3 = (int)uVar2;
    uVar2 = PicListPrivate::ScrollIntoViewAnimateToPosHelper
                      (local_38.bottom,local_48.top,local_48.bottom);
    *param_4 = (int)uVar2;
    lVar1 = 0;
    if (((int)uVar2 == 0) && (*param_3 == 0)) {
      lVar1 = 1;
    }
  }
  return lVar1;
}

// ==========================================================================
// PicList::ListView::HrGetScrollItemIntoViewDelta
// Address: 18007fc60   Size: 370 bytes
// Mangled: ?HrGetScrollItemIntoViewDelta@ListView@PicList@@AEAAJAEBUGroupedDataSetPosition@DataStructs@@_NAEAH2@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: long __cdecl PicList::ListView::HrGetScrollItemIntoViewDelta(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,bool,int & __ptr64,int & __ptr64) __ptr64 */

long __thiscall
PicList::ListView::HrGetScrollItemIntoViewDelta
          (ListView *this,GroupedDataSetPosition *param_1,bool param_2,int *param_3,int *param_4)

{
  long lVar1;
  int iVar2;
  GroupInfo *pGVar3;
  ulonglong uVar4;
  LONG LVar5;
  uint uVar6;
  LONG LVar7;
  undefined1 auStack_88 [32];
  tagRECT local_68;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_88;
  *param_3 = 0;
  *param_4 = 0;
  local_68.left = 0;
  local_68.top = 0;
  local_68.right = 0;
  local_68.bottom = 0;
  lVar1 = HrGetItemRect(this,param_1,&local_68);
  if (-1 < lVar1) {
    local_58.left = 0;
    local_58.top = 0;
    local_58.right = 0;
    local_58.bottom = 0;
    GetClientRect((HWND)this->field_0x8,&local_58);
    if (param_2) {
      InflateRect(&local_68,*(int *)&this->field_0x268 / 2,
                  *(int *)((longlong)&this->field_0x268 + 4) / 2);
      if ((*(uint *)param_1 & 0x3ffff) < *(uint *)((longlong)&this->field_0x278 + 4)) {
        pGVar3 = ATL::
                 CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                 ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                               *)&this->field_0xb0,(ulonglong)(*(uint *)param_1 >> 0x12));
        LVar5 = local_58.bottom;
        LVar7 = local_68.bottom;
        uVar6 = local_68.top;
        if ((local_68.bottom - local_68.top) + *(int *)(pGVar3 + 8) < local_58.bottom) {
          uVar6 = local_68.top - *(int *)(pGVar3 + 8);
        }
      }
      else {
        LVar5 = local_58.bottom;
        LVar7 = local_68.bottom;
        uVar6 = local_68.top;
      }
      uVar4 = PicListPrivate::ScrollIntoViewAnimateToPosHelper
                        (local_58.right,local_68.left,local_68.right);
      *param_3 = (int)uVar4;
      uVar4 = PicListPrivate::ScrollIntoViewAnimateToPosHelper(LVar5,uVar6,LVar7);
      iVar2 = (int)uVar4;
    }
    else {
      iVar2 = PicListPrivate::ScrollIntoViewSetPosHelper
                        (*(int *)&this->field_0x260 + *(int *)&this->field_0x268,local_58.right,
                         local_68.left,local_68.right);
      *param_3 = iVar2;
      iVar2 = PicListPrivate::ScrollIntoViewSetPosHelper
                        (*(int *)((longlong)&this->field_0x260 + 4) +
                         *(int *)((longlong)&this->field_0x268 + 4),local_58.bottom,local_68.top,
                         local_68.bottom);
    }
    *param_4 = iVar2;
    lVar1 = 0;
    if ((iVar2 == 0) && (*param_3 == 0)) {
      lVar1 = 1;
    }
  }
  return lVar1;
}

// ==========================================================================
// PicList::ListView::HrMoveCol
// Address: 18007fddc   Size: 270 bytes
// Mangled: ?HrMoveCol@ListView@PicList@@AEAAJH@Z
// ==========================================================================
/* private: long __cdecl PicList::ListView::HrMoveCol(int) __ptr64 */

long __thiscall PicList::ListView::HrMoveCol(ListView *this,int param_1)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  long lVar4;
  uint uVar5;
  uint local_res18 [2];
  uint local_res20 [2];
  
  bVar1 = EnsureValidFocus(this,1,true);
  if (!bVar1) {
    return 0;
  }
  local_res18[0] = *(uint *)&this->field_0x110;
  uVar5 = (local_res18[0] & 0x3ffff) + param_1;
  if ((int)uVar5 < 0) {
    local_res20[0] = local_res18[0] >> 0x12;
    bVar1 = GetPrevNextGroupWithVisibleItem(this,false,(local_res18[0] >> 0x12) - 1,local_res20);
    if (!bVar1) {
      return -0x7ffcfffe;
    }
    local_res18[0] = local_res20[0] << 0x12 | local_res18[0] & 0x3ffff;
    uVar2 = DataStructs::GroupedDataSet::NumItemsInGroup
                      ((GroupedDataSet *)this->field_0xa8,local_res20[0] & 0x3fff);
    uVar3 = uVar2 - 1 & 0x3ffff;
    uVar5 = local_res18[0] & 0xfffc0000;
  }
  else {
    uVar2 = DataStructs::GroupedDataSet::NumItemsInGroup
                      ((GroupedDataSet *)this->field_0xa8,local_res18[0] >> 0x12);
    if (uVar2 <= uVar5) {
      local_res20[0] = local_res18[0] >> 0x12;
      bVar1 = GetPrevNextGroupWithVisibleItem(this,true,local_res20[0] + 1,local_res20);
      if (!bVar1) {
        return -0x7ffcfffe;
      }
      local_res18[0] = local_res20[0] << 0x12;
      goto LAB_18007fec8;
    }
    uVar5 = uVar5 & 0x3ffff;
    uVar3 = local_res18[0] & 0xfffc0000;
  }
  local_res18[0] = uVar5 | uVar3;
LAB_18007fec8:
  lVar4 = HrMoveToItem(this,(GroupedDataSetPosition *)local_res18);
  return lVar4;
}

// ==========================================================================
// PicList::ListView::HrMoveFirstRow
// Address: 18007ff00   Size: 106 bytes
// Mangled: ?HrMoveFirstRow@ListView@PicList@@AEAAJK@Z
// ==========================================================================
/* private: long __cdecl PicList::ListView::HrMoveFirstRow(unsigned long) __ptr64 */

long __thiscall PicList::ListView::HrMoveFirstRow(ListView *this,ulong param_1)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  ulong local_res18 [4];
  
  local_res18[0] = 0x3fff;
  bVar2 = GetPrevNextGroupWithVisibleItem(this,true,0,local_res18);
  uVar1 = local_res18[0];
  if (bVar2) {
    uVar3 = GetIndexOfItemInFirstRowOfGroup(this,local_res18[0],param_1);
    local_res18[0] = uVar3 & 0x3ffff | uVar1 << 0x12;
    HrMoveToItem(this,(GroupedDataSetPosition *)local_res18);
    lVar4 = 0;
  }
  else {
    lVar4 = -0x7ffcfffe;
  }
  return lVar4;
}

// ==========================================================================
// PicList::ListView::HrMoveLastRow
// Address: 18007ff80   Size: 113 bytes
// Mangled: ?HrMoveLastRow@ListView@PicList@@AEAAJK@Z
// ==========================================================================
/* private: long __cdecl PicList::ListView::HrMoveLastRow(unsigned long) __ptr64 */

long __thiscall PicList::ListView::HrMoveLastRow(ListView *this,ulong param_1)

{
  ulong uVar1;
  bool bVar2;
  ulong uVar3;
  long lVar4;
  ulong local_res8 [2];
  
  local_res8[0] = 0x3fff;
  bVar2 = GetPrevNextGroupWithVisibleItem(this,false,*(int *)&this->field_0xb8 - 1,local_res8);
  uVar1 = local_res8[0];
  if (bVar2) {
    uVar3 = GetIndexOfItemInLastRowOfGroup(this,local_res8[0],param_1);
    local_res8[0] = uVar3 & 0x3ffff | uVar1 << 0x12;
    HrMoveToItem(this,(GroupedDataSetPosition *)local_res8);
    lVar4 = 0;
  }
  else {
    lVar4 = -0x7ffcfffe;
  }
  return lVar4;
}

// ==========================================================================
// PicList::ListView::HrMoveRow
// Address: 18007fff8   Size: 368 bytes
// Mangled: ?HrMoveRow@ListView@PicList@@AEAAJH@Z
// ==========================================================================
/* private: long __cdecl PicList::ListView::HrMoveRow(int) __ptr64 */

long __thiscall PicList::ListView::HrMoveRow(ListView *this,int param_1)

{
  undefined1 auVar1 [8];
  uint uVar2;
  bool bVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  uint local_res18 [2];
  ulong local_res20 [2];
  ulong local_48 [2];
  SaveValue<unsigned_long> local_40;
  
  bVar3 = EnsureValidFocus(this,1,true);
  if (!bVar3) {
    return 0;
  }
  if ((*(char *)&this->field_0x108 != '\0') && (*(char *)((longlong)&this->field_0x108 + 1) != '\0')
     ) {
    lVar4 = MoveRowFromGroupHeader(this,param_1);
    return lVar4;
  }
  uVar2 = *(uint *)&this->field_0x110;
  auVar1 = (undefined1  [8])((longlong)&this->field_0x100 + 4);
  local_40.field_0x8._0_4_ = *(ulong *)auVar1;
  local_res20[0] = 0;
  local_res18[0] = uVar2;
  local_40.pad_0x0 = auVar1;
  lVar4 = HrGetColRowFromItem(this,(GroupedDataSetPosition *)local_res18,local_48,local_res20);
  if (lVar4 < 0) goto LAB_1800800e6;
  uVar7 = uVar2 >> 0x12;
  uVar6 = param_1 + local_res20[0];
  local_res18[0] = uVar7;
  if ((int)uVar6 < 0) {
    if (this->field_0x238 == 0) {
      bVar3 = GetPrevNextGroupWithVisibleItem(this,false,uVar7 - 1,local_res18);
      uVar7 = local_res18[0];
      if (bVar3) {
        uVar6 = CalcRowCountForGroup
                          (this,local_res18[0],*(ulong *)((longlong)&this->field_0x278 + 4));
        uVar6 = uVar6 - 1;
        goto LAB_1800800d4;
      }
    }
    else {
LAB_180080136:
      SetGroupHeaderFocus(this,uVar7,1,true);
    }
  }
  else {
    uVar5 = CalcRowCountForGroup(this,uVar2 >> 0x12,*(ulong *)((longlong)&this->field_0x278 + 4));
    if (uVar6 < uVar5) {
LAB_1800800d4:
      lVar4 = HrMoveToGroupColRow(this,uVar7,*(ulong *)auVar1,uVar6);
      goto LAB_1800800e6;
    }
    uVar2 = uVar7 + 1;
    uVar7 = uVar7 + 1;
    if ((ulonglong)uVar2 < (ulonglong)this->field_0xb8) {
      if (this->field_0x238 != 0) goto LAB_180080136;
      bVar3 = GetPrevNextGroupWithVisibleItem(this,true,uVar7,local_res18);
      if (bVar3) {
        uVar6 = 0;
        uVar7 = local_res18[0];
        goto LAB_1800800d4;
      }
    }
  }
  lVar4 = 0;
LAB_1800800e6:
  Base::SaveValue<unsigned_long>::~SaveValue<unsigned_long>(&local_40);
  return lVar4;
}

// ==========================================================================
// PicList::ListView::HrMoveToGroupColRow
// Address: 180080170   Size: 103 bytes
// Mangled: ?HrMoveToGroupColRow@ListView@PicList@@AEAAJKKK@Z
// ==========================================================================
/* private: long __cdecl PicList::ListView::HrMoveToGroupColRow(unsigned long,unsigned long,unsigned
   long) __ptr64 */

long __thiscall
PicList::ListView::HrMoveToGroupColRow(ListView *this,ulong param_1,ulong param_2,ulong param_3)

{
  uint uVar1;
  ulong uVar2;
  uint uVar3;
  uint local_res10 [2];
  
  uVar1 = param_3 * *(int *)((longlong)&this->field_0x278 + 4) + param_2;
  uVar2 = DataStructs::GroupedDataSet::NumItemsInGroup((GroupedDataSet *)this->field_0xa8,param_1);
  uVar3 = uVar2 - 1;
  if (uVar1 < uVar2) {
    uVar3 = uVar1;
  }
  local_res10[0] = uVar3 & 0x3ffff | param_1 << 0x12;
  HrMoveToItem(this,(GroupedDataSetPosition *)local_res10);
  return 0;
}

// ==========================================================================
// PicList::ListView::HrMoveToItem
// Address: 1800801e0   Size: 366 bytes
// Mangled: ?HrMoveToItem@ListView@PicList@@QEAAJAEBUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: long __cdecl PicList::ListView::HrMoveToItem(struct DataStructs::GroupedDataSetPosition
   const & __ptr64) __ptr64 */

long __thiscall PicList::ListView::HrMoveToItem(ListView *this,GroupedDataSetPosition *param_1)

{
  int *piVar1;
  GroupedDataSetPosition *pGVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ushort uVar6;
  bool local_res8 [8];
  bool local_res18 [16];
  
  bVar4 = DataStructs::GroupedDataSet::IsValidPosition((GroupedDataSet *)this->field_0xa8,param_1);
  if (!bVar4) {
    return -0x7ff8ffa9;
  }
  uVar6 = GetKeyState(0x11);
  local_res18[0] = 0x7fff < uVar6;
  uVar6 = GetKeyState(0x10);
  local_res8[0] = 0x7fff < uVar6;
  bVar3 = 1 < *(ESelectionModel *)&this->field_0x118 - 1;
  AdjustModifierKeysForSelectionModel(*(ESelectionModel *)&this->field_0x118,local_res18,local_res8)
  ;
  piVar1 = (int *)((longlong)&this->field_0x140 + 4);
  *piVar1 = *piVar1 + 1;
  *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
  bVar4 = *(bool *)((longlong)&this->field_0x138 + 4);
  *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
  if (local_res18[0] == false) {
    if (local_res8[0] != false) goto LAB_1800802a4;
  }
  else {
    if (local_res8[0] == false) {
      if (!bVar3) {
        *(undefined4 *)((longlong)&this->field_0x110 + 4) = *(undefined4 *)param_1;
      }
      goto LAB_180080301;
    }
LAB_1800802a4:
    pGVar2 = (GroupedDataSetPosition *)((longlong)&this->field_0x110 + 4);
    bVar5 = DataStructs::GroupedDataSet::IsValidPosition((GroupedDataSet *)this->field_0xa8,pGVar2);
    if (bVar5) {
      HrSelectRange(this,param_1,pGVar2,1,bVar3);
      goto LAB_180080301;
    }
  }
  *(undefined4 *)((longlong)&this->field_0x110 + 4) = *(undefined4 *)param_1;
  HrSelectItem(this,param_1,1,bVar3);
LAB_180080301:
  SetItemFocus(this,param_1,1,false);
  EnableSelectionNotify(this,bVar4,0);
  piVar1 = (int *)((longlong)&this->field_0x140 + 4);
  *piVar1 = *piVar1 + -1;
  if ((*piVar1 == 0) && (*(char *)&this->field_0x148 != '\0')) {
    BroadcastFocusChanged(this);
  }
  return 0;
}

// ==========================================================================
// PicList::ListView::HrPageUpOrDown
// Address: 180080358   Size: 781 bytes
// Mangled: ?HrPageUpOrDown@ListView@PicList@@AEAAJ_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: long __cdecl PicList::ListView::HrPageUpOrDown(bool) __ptr64 */

long __thiscall PicList::ListView::HrPageUpOrDown(ListView *this,bool param_1)

{
  undefined1 auVar1 [8];
  bool bVar2;
  long lVar3;
  int iVar4;
  EHitTestResultType EVar5;
  ulong uVar6;
  uint uVar7;
  code **ppcVar8;
  code **ppcVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined1 auStack_d8 [32];
  uint local_b8 [2];
  code *local_b0;
  undefined4 local_a8;
  code *local_a0;
  undefined4 local_98;
  int local_90;
  uint local_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  SaveValue<unsigned_long> local_68;
  tagRECT local_58;
  tagRECT local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_d8;
  bVar2 = EnsureValidFocus(this,1,true);
  if (!bVar2) {
    return 0;
  }
  if ((*(char *)&this->field_0x108 != '\0') && (*(char *)((longlong)&this->field_0x108 + 1) != '\0')
     ) {
    uVar7 = *(uint *)((longlong)&this->field_0x108 + 4);
    if (param_1) {
      if (uVar7 == 0) {
        return 0;
      }
      iVar10 = uVar7 - 1;
    }
    else {
      if (this->field_0xb8 - 1 <= (ulonglong)uVar7) {
        return 0;
      }
      iVar10 = uVar7 + 1;
    }
    *(undefined4 *)((longlong)&this->field_0x100 + 4) = 0;
    SetGroupHeaderFocus(this,iVar10,1,true);
    return 0;
  }
  auVar1 = (undefined1  [8])((longlong)&this->field_0x100 + 4);
  local_68.field_0x8._0_4_ = *(int *)auVar1;
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  local_68.pad_0x0 = auVar1;
  lVar3 = HrGetItemRect(this,(GroupedDataSetPosition *)&this->field_0x110,&local_58);
  if (lVar3 < 0) goto LAB_180080656;
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  GetClientRect((HWND)this->field_0x8,&local_48);
  iVar11 = *(int *)((longlong)&this->field_0x268 + 4) + *(int *)((longlong)&this->field_0x260 + 4);
  iVar10 = local_48.bottom - iVar11;
  if (local_48.bottom - iVar11 < iVar11) {
    iVar10 = iVar11;
  }
  if (param_1) {
    iVar10 = -iVar10;
  }
  local_90 = 0;
  local_8c = 0xffffffff;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  iVar11 = local_58.bottom + local_58.top;
  iVar4 = GetScrollPos((HWND)this->field_0x8,0);
  EVar5 = HitTest(this,-iVar4,iVar10 + iVar11 / 2,(HitTestResult *)&local_90);
  if (EVar5 == 0) {
    if (param_1) {
      local_b0 = HrMoveFirstRow;
      local_a8 = 0;
    }
    else {
      local_a0 = HrMoveLastRow;
      local_98 = 0;
    }
    ppcVar8 = &local_a0;
    ppcVar9 = &local_b0;
LAB_18008063b:
    if (param_1) {
      ppcVar8 = ppcVar9;
    }
    lVar3 = (**ppcVar8)(this->pad_0x0 + *(int *)(ppcVar8 + 1),*(int *)auVar1);
  }
  else {
    if ((EVar5 == 1) || (EVar5 == 2)) {
      local_b8[0] = local_8c >> 0x12;
      if (local_90 == 2) {
        local_b8[0] = local_b8[0] + 1;
      }
      if (param_1) {
        local_b8[0] = local_b8[0] - 1;
      }
      bVar2 = GetPrevNextGroupWithVisibleItem(this,!param_1,local_b8[0],local_b8);
      uVar7 = local_b8[0];
      if (!bVar2) {
        if (param_1) {
          local_a0 = HrMoveFirstRow;
          local_98 = 0;
        }
        else {
          local_b0 = HrMoveLastRow;
          local_a8 = 0;
        }
        ppcVar8 = &local_b0;
        ppcVar9 = &local_a0;
        goto LAB_18008063b;
      }
      ppcVar8 = &local_b0;
      if (param_1) {
        local_b0 = GetIndexOfItemInLastRowOfGroup;
        local_a8 = 0;
      }
      else {
        local_a0 = GetIndexOfItemInFirstRowOfGroup;
        local_98 = 0;
        ppcVar8 = &local_a0;
      }
      uVar12 = (**ppcVar8)(this->pad_0x0 + *(int *)(ppcVar8 + 1),local_b8[0],*(int *)auVar1);
      local_b8[0] = uVar12 & 0x3ffff | uVar7 << 0x12;
    }
    else {
      if ((EVar5 != 3) && (EVar5 != 4)) {
        lVar3 = -0x7fff0001;
        goto LAB_180080656;
      }
      uVar12 = (local_8c & 0x3ffff) + *(int *)auVar1;
      uVar13 = local_8c >> 0x12;
      uVar6 = DataStructs::GroupedDataSet::NumItemsInGroup
                        ((GroupedDataSet *)this->field_0xa8,uVar13);
      uVar7 = uVar6 - 1;
      if (uVar12 <= uVar6 - 1) {
        uVar7 = uVar12;
      }
      local_b8[0] = uVar13 << 0x12 | uVar7 & 0x3ffff;
    }
    lVar3 = HrMoveToItem(this,(GroupedDataSetPosition *)local_b8);
  }
LAB_180080656:
  Base::SaveValue<unsigned_long>::~SaveValue<unsigned_long>(&local_68);
  return lVar3;
}

// ==========================================================================
// PicList::ListView::HrScrollGroupIntoView
// Address: 18008066c   Size: 184 bytes
// Mangled: ?HrScrollGroupIntoView@ListView@PicList@@QEAAJK_N0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl PicList::ListView::HrScrollGroupIntoView(unsigned long,bool,bool) __ptr64 */

long __thiscall
PicList::ListView::HrScrollGroupIntoView(ListView *this,ulong param_1,bool param_2,bool param_3)

{
  long lVar1;
  code **ppcVar2;
  int local_res10 [2];
  int local_res20 [2];
  code *local_28;
  undefined4 local_20;
  code *local_18;
  undefined4 local_10;
  
  if ((ulonglong)param_1 < (ulonglong)this->field_0xb8) {
    local_res10[0] = 0;
    local_res20[0] = 0;
    lVar1 = HrGetScrollHeaderIntoViewDelta(this,param_1,param_2,local_res10,local_res20);
    if (lVar1 == 0) {
      ppcVar2 = &local_18;
      if (param_2) {
        local_18 = AnimateToScrollPosHelper;
        local_10 = 0;
      }
      else {
        local_28 = SetScrollPosHelper;
        local_20 = 0;
        ppcVar2 = &local_28;
      }
      (**ppcVar2)(this->pad_0x0 + *(int *)(ppcVar2 + 1),local_res10[0],1,local_res20[0],1,1);
      lVar1 = 0;
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// PicList::ListView::HrScrollItemIntoView
// Address: 18008072c   Size: 159 bytes
// Mangled: ?HrScrollItemIntoView@ListView@PicList@@QEAAJAEBUGroupedDataSetPosition@DataStructs@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl PicList::ListView::HrScrollItemIntoView(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,bool) __ptr64 */

long __thiscall
PicList::ListView::HrScrollItemIntoView(ListView *this,GroupedDataSetPosition *param_1,bool param_2)

{
  long lVar1;
  code **ppcVar2;
  int local_res20 [2];
  int local_38 [2];
  code *local_30;
  undefined4 local_28;
  code *local_20;
  undefined4 local_18;
  
  local_38[0] = 0;
  local_res20[0] = 0;
  lVar1 = HrGetScrollItemIntoViewDelta(this,param_1,param_2,local_38,local_res20);
  if (lVar1 == 0) {
    ppcVar2 = &local_20;
    if (param_2) {
      local_20 = AnimateToScrollPosHelper;
      local_18 = 0;
    }
    else {
      local_30 = SetScrollPosHelper;
      local_28 = 0;
      ppcVar2 = &local_30;
    }
    (**ppcVar2)(this->pad_0x0 + *(int *)(ppcVar2 + 1),local_38[0],1,local_res20[0],1,1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PicList::ListView::HrSetDataSet
// Address: 1800807d4   Size: 852 bytes
// Mangled: ?HrSetDataSet@ListView@PicList@@QEAAJPEAVGroupedDataSet@DataStructs@@_N1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl PicList::ListView::HrSetDataSet(class DataStructs::GroupedDataSet *
   __ptr64,bool,bool) __ptr64 */

long __thiscall
PicList::ListView::HrSetDataSet(ListView *this,GroupedDataSet *param_1,bool param_2,bool param_3)

{
  undefined8 *puVar1;
  undefined8 *this_00;
  GroupedDataSet *pGVar2;
  undefined1 uVar3;
  bool bVar4;
  bool bVar5;
  long lVar6;
  BOOL BVar7;
  char cVar8;
  int iVar9;
  undefined7 in_register_00000081;
  undefined8 uVar10;
  undefined7 in_register_00000089;
  ListView *pLVar11;
  undefined1 auStackY_108 [32];
  undefined8 *local_c0;
  SaveValue<bool> local_b8;
  GroupedDataSet *local_a8;
  ListView *local_a0;
  ListView *local_98;
  ListView *local_90;
  ListView *local_88;
  undefined8 *local_80;
  ListView *local_78;
  undefined1 local_70;
  undefined4 local_58;
  undefined4 local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  
  uVar10 = CONCAT71(in_register_00000081,param_2);
  local_30 = __security_cookie ^ (ulonglong)auStackY_108;
  puVar1 = &this->field_0xa8;
  local_80 = (undefined8 *)*puVar1;
  local_c0 = puVar1;
  local_a8 = param_1;
  local_a0 = this;
  local_98 = this;
  local_90 = this;
  local_88 = this;
  if (local_80 != (undefined8 *)0x0) {
    (**(code **)*local_80)(local_80,param_1,uVar10,CONCAT71(in_register_00000089,param_3));
  }
  local_b8.pad_0x0 = (undefined1  [8])((longlong)&this->field_0x248 + 2);
  if ((*(char *)local_b8.pad_0x0 == '\0') && (param_1 == (GroupedDataSet *)0x0)) {
    cVar8 = '\0';
  }
  else {
    cVar8 = '\x01';
  }
  local_b8.field_0x8._0_4_ = CONCAT31(local_b8.field_0x8._1_3_,*(char *)local_b8.pad_0x0);
  *(char *)local_b8.pad_0x0 = cVar8;
  iVar9 = (int)CONCAT71((int7)((ulonglong)uVar10 >> 8),1);
  InternalEmpty(this,true,true,param_1 == (GroupedDataSet *)0x0);
  Base::SaveValue<bool>::~SaveValue<bool>(&local_b8);
  if (param_1 != (GroupedDataSet *)0x0) {
    EnsureDataSetNotifyCreated(this);
    this_00 = &this->field_0xb0;
    local_b8.pad_0x0 = (undefined1  [8])this_00;
    bVar4 = ATL::
            CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
            ::SetCount((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                        *)this_00,(ulonglong)*(uint *)&param_1->field_0x90,iVar9);
    if (!bVar4) {
      lVar6 = -0x7ff8fff2;
      goto LAB_180080b26;
    }
    lVar6 = Base::AdviseImpl<PicList::IListViewNotify>::HrAdvise
                      ((AdviseImpl<PicList::IListViewNotify> *)&param_1->field_0x18,
                       (IListViewNotify *)this->field_0x228);
    if (lVar6 < 0) {
      ATL::
      CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::
      SetCount((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                *)this_00,0,iVar9);
      goto LAB_180080b26;
    }
    Base::PtrRef<PhotoPickerList>::operator=
              ((PtrRef<PhotoPickerList> *)puVar1,(PhotoPickerList *)param_1);
    pGVar2 = (GroupedDataSet *)((longlong)&this->field_0x140 + 4);
    *(int *)pGVar2->pad_0x0 = *(int *)pGVar2->pad_0x0 + 1;
    local_b8.field_0x8._0_4_ = 0;
    *(int *)&local_a0->field_0x138 = *(int *)&local_a0->field_0x138 + 1;
    bVar4 = *(bool *)((longlong)&local_a0->field_0x138 + 4);
    *(undefined1 *)((longlong)&local_a0->field_0x138 + 4) = 0;
    local_b8.pad_0x0 = (undefined1  [8])this;
    local_b8.field_0x8._4_1_ = bVar4;
    local_a8 = pGVar2;
    local_90 = this;
    UpdateSelectionData(this);
    puVar1 = &this->field_0x248;
    uVar3 = *(undefined1 *)puVar1;
    *(undefined1 *)puVar1 = 1;
    local_58 = 0;
    local_54 = 0xffffffff;
    local_50 = 0;
    uStack_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_c0 = (undefined8 *)CONCAT44(local_c0._4_4_,0xffffffff);
    local_a0 = (ListView *)puVar1;
    local_78 = this;
    local_70 = uVar3;
    bVar5 = GetFirstOccurance(this,*(ulong *)((longlong)&this->field_0x200 + 4),
                              (GroupedDataSetPosition *)&local_c0);
    if (!bVar5) {
      pLVar11 = local_88;
    }
    else {
      local_58 = 3;
      local_54 = local_c0._0_4_;
      local_50 = this->field_0x208;
      uStack_48 = this->field_0x210;
      pLVar11 = this;
    }
    bVar5 = bVar5;
    HrDoLayout(this,(HitTestResult *)(-(ulonglong)bVar5 & (ulonglong)&local_58));
    BVar7 = IsWindow((HWND)this->field_0x8);
    if (BVar7 != 0) {
      if (!bVar5) {
        SetScrollPosHelper(this,0,false,0,bVar5,true);
      }
      local_c0 = (undefined8 *)CONCAT44(local_c0._4_4_,0xffffffff);
      bVar5 = GetFirstOccurance(this,*(ulong *)&this->field_0x200,
                                (GroupedDataSetPosition *)&local_c0);
      if (bVar5) {
        SetItemFocus(this,(GroupedDataSetPosition *)&local_c0,0,false);
      }
      else {
        ApplyDefaultFocus(this,0,false);
      }
    }
    *(undefined4 *)&this->field_0x200 = 0xffffffff;
    *(undefined4 *)((longlong)&this->field_0x200 + 4) = 0xffffffff;
    pLVar11->field_0x208 = 0;
    pLVar11->field_0x210 = 0;
    (**(code **)(*(longlong *)this->field_0x228 + 0x48))();
    BroadcastContentChanged(this);
    *(undefined1 *)puVar1 = uVar3;
    OnContentShuffle(this,false);
    EnableSelectionNotify(this,bVar4,0);
    *(int *)pGVar2->pad_0x0 = *(int *)pGVar2->pad_0x0 + -1;
    if ((*(int *)pGVar2->pad_0x0 == 0) && (*(char *)&this->field_0x148 != '\0')) {
      BroadcastFocusChanged(this);
    }
  }
  lVar6 = 0;
LAB_180080b26:
  Base::PtrRef<UIControls::IInPlaceEditNotify>::Release
            ((PtrRef<UIControls::IInPlaceEditNotify> *)&local_80);
  return lVar6;
}

// ==========================================================================
// PicList::ListView::HrSetGroupAdornView
// Address: 180080b70   Size: 238 bytes
// Mangled: ?HrSetGroupAdornView@ListView@PicList@@QEAAJPEAUIGroupAdornView@2@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl PicList::ListView::HrSetGroupAdornView(struct PicList::IGroupAdornView *
   __ptr64,unsigned long) __ptr64 */

long __thiscall
PicList::ListView::HrSetGroupAdornView(ListView *this,IGroupAdornView *param_1,ulong param_2)

{
  BOOL BVar1;
  ListView *this_00;
  undefined1 auStack_78 [32];
  SmartAnimator local_58;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_78;
  this_00 = this;
  ClearMouseDownInfo(this);
  EndAllActions(this_00,0);
  local_38 = 0;
  local_34 = 0xffffffff;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  SaveScrollPosition(this,(HitTestResult *)&local_38);
  SmartAnimator::SmartAnimator(&local_58,this,param_2);
  if (param_1 != (IGroupAdornView *)0x0) {
    (*(code *)**(undefined8 **)param_1)(param_1);
  }
  if ((longlong *)this->field_0x238 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x238 + 8))();
  }
  this->field_0x238 = param_1;
  HrDoLayout(this,(HitTestResult *)&local_38);
  SmartAnimator::~SmartAnimator(&local_58);
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 != 0) {
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  }
  return 0;
}

// ==========================================================================
// PicList::ListView::HrSetItemView
// Address: 180080c68   Size: 203 bytes
// Mangled: ?HrSetItemView@ListView@PicList@@QEAAJPEAUIItemView@2@HHK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl PicList::ListView::HrSetItemView(struct PicList::IItemView *
   __ptr64,int,int,unsigned long) __ptr64 */

long __thiscall
PicList::ListView::HrSetItemView
          (ListView *this,IItemView *param_1,int param_2,int param_3,ulong param_4)

{
  BOOL BVar1;
  ListView *this_00;
  undefined1 auStack_78 [32];
  SmartAnimator local_58;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_78;
  this_00 = this;
  ClearMouseDownInfo(this);
  EndAllActions(this_00,0);
  local_38 = 0;
  local_34 = 0xffffffff;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  SaveScrollPosition(this,(HitTestResult *)&local_38);
  SmartAnimator::SmartAnimator(&local_58,this,param_2);
  Base::PtrRef<PhotoPickerList>::operator=
            ((PtrRef<PhotoPickerList> *)&this->field_0x230,(PhotoPickerList *)param_1);
  HrDoLayout(this,(HitTestResult *)&local_38);
  SmartAnimator::~SmartAnimator(&local_58);
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 != 0) {
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  }
  return 0;
}

// ==========================================================================
// PicList::ListView::InternalEmpty
// Address: 180080d9c   Size: 627 bytes
// Mangled: ?InternalEmpty@ListView@PicList@@AEAAX_N00@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicList::ListView::InternalEmpty(bool,bool,bool) __ptr64 */

void __thiscall
PicList::ListView::InternalEmpty(ListView *this,bool param_1,bool param_2,bool param_3)

{
  undefined8 *this_00;
  bool bVar1;
  ulong uVar2;
  long lVar3;
  GroupInfo *pGVar4;
  uint uVar5;
  int iVar6;
  undefined7 in_register_00000081;
  tagRECT *ptVar7;
  LONG LVar8;
  LONG LVar9;
  LONG LVar10;
  LONG LVar11;
  undefined1 auStack_88 [32];
  uint local_68 [2];
  ListView *local_60;
  int local_58;
  uint local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  tagRECT local_30;
  ulonglong local_20;
  
  iVar6 = (int)CONCAT71(in_register_00000081,param_2);
  local_20 = __security_cookie ^ (ulonglong)auStack_88;
  local_60 = this;
  EndAllActions(this,0);
  this_00 = &this->field_0xa8;
  if ((ListViewDataSetGlobal *)*this_00 == &PicListPrivate::g_PicListViewDataSetNil) {
    return;
  }
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::HrUnadvise
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)
             ((ListViewDataSetGlobal *)*this_00 + 1),(IGroupedDataSetNotify *)this->field_0x228);
  *(undefined4 *)&this->field_0x200 = 0xffffffff;
  if (((param_1) && (*(char *)&this->field_0x108 != '\0')) &&
     (*(char *)((longlong)&this->field_0x108 + 1) == '\0')) {
    bVar1 = DataStructs::GroupedDataSet::IsValidPosition
                      ((GroupedDataSet *)*this_00,(GroupedDataSetPosition *)&this->field_0x110);
    if (bVar1) {
      uVar2 = GetClientIndex(this,(GroupedDataSetPosition *)&this->field_0x110);
      *(ulong *)&this->field_0x200 = uVar2;
    }
  }
  *(undefined4 *)((longlong)&this->field_0x200 + 4) = 0xffffffff;
  this->field_0x208 = 0;
  this->field_0x210 = 0;
  if (!param_2) goto LAB_180080f49;
  local_58 = 0;
  local_54 = 0xffffffff;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  SaveScrollPosition(this,(HitTestResult *)&local_58);
  if ((local_58 == 1) || (local_58 == 2)) {
    pGVar4 = ATL::
             CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
             ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                           *)&this->field_0xb0,(ulonglong)(local_54 >> 0x12));
    if ((((byte)*pGVar4 & 1) == 0) ||
       (uVar2 = DataStructs::GroupedDataSet::NumItemsInGroup
                          ((GroupedDataSet *)*this_00,local_54 >> 0x12), uVar2 == 0))
    goto LAB_180080f49;
    if (local_58 == 1) {
      uVar5 = 0;
    }
    else {
      uVar5 = uVar2 - 1;
    }
    local_68[0] = uVar5 & 0x3ffff | local_54 & 0xfffc0000;
    local_30.left = 0;
    local_30.top = 0;
    local_30.right = 0;
    local_30.bottom = 0;
    ptVar7 = &local_30;
    lVar3 = HrGetItemRect(this,(GroupedDataSetPosition *)local_68,ptVar7);
    iVar6 = (int)ptVar7;
    if (lVar3 < 0) goto LAB_180080f49;
    uVar2 = GetClientIndex(this,(GroupedDataSetPosition *)local_68);
    LVar8 = local_30.left;
    LVar9 = local_30.top;
    LVar10 = local_30.right;
    LVar11 = local_30.bottom;
  }
  else {
    if ((local_58 != 3) && (local_58 != 4)) goto LAB_180080f49;
    uVar2 = GetClientIndex(this,(GroupedDataSetPosition *)&local_54);
    LVar8 = (LONG)local_50;
    LVar9 = local_50._4_4_;
    LVar10 = (LONG)uStack_48;
    LVar11 = uStack_48._4_4_;
  }
  *(LONG *)&this->field_0x208 = LVar8;
  *(LONG *)((longlong)&this->field_0x208 + 4) = LVar9;
  *(LONG *)&this->field_0x210 = LVar10;
  *(LONG *)((longlong)&this->field_0x210 + 4) = LVar11;
  *(ulong *)((longlong)&this->field_0x200 + 4) = uVar2;
LAB_180080f49:
  Base::PtrRef<PhotoPickerList>::operator=
            ((PtrRef<PhotoPickerList> *)this_00,
             (PhotoPickerList *)&PicListPrivate::g_PicListViewDataSetNil);
  ATL::CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>::
  SetCount((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
            *)&this->field_0xb0,0,iVar6);
  if (!param_1) {
    DataStructs::IntSet::Clear((IntSet *)&this->field_0x120);
  }
  *(undefined4 *)((longlong)&this->field_0x100 + 4) = 0;
  *(undefined4 *)&this->field_0x110 = 0xffffffff;
  *(undefined2 *)&this->field_0x108 = 0;
  *(undefined4 *)((longlong)&this->field_0x108 + 4) = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0x110 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x218 = 0x3fff;
  *(undefined4 *)((longlong)&this->field_0x218 + 4) = 0x3fff;
  *(undefined4 *)&this->field_0x220 = 0xffffffff;
  HrDoLayout(this,(HitTestResult *)0x0);
  if (param_3) {
    EnsureDataSetNotifyCreated(this);
    (**(code **)(*(longlong *)this->field_0x228 + 0x48))();
    BroadcastContentChanged(this);
  }
  return;
}

// ==========================================================================
// PicList::ListView::InvalidateFocusedElement
// Address: 18008101c   Size: 72 bytes
// Mangled: ?InvalidateFocusedElement@ListView@PicList@@AEAAXAEBVListViewFocusedElement@2@@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::InvalidateFocusedElement(class
   PicList::ListViewFocusedElement const & __ptr64) __ptr64 */

void __thiscall
PicList::ListView::InvalidateFocusedElement(ListView *this,ListViewFocusedElement *param_1)

{
  bool bVar1;
  
  bVar1 = IsValidFocusedElement(this,param_1);
  if (bVar1) {
    if ((*param_1 == (ListViewFocusedElement)0x0) || (param_1[1] == (ListViewFocusedElement)0x0)) {
      InvalidateItemInstance(this,(GroupedDataSetPosition *)(param_1 + 8));
    }
    else {
      InvalidateHeader(this,*(ulong *)(param_1 + 4));
    }
  }
  return;
}

// ==========================================================================
// PicList::ListView::InvalidateHeader
// Address: 18008106c   Size: 270 bytes
// Mangled: ?InvalidateHeader@ListView@PicList@@QEAAXK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl PicList::ListView::InvalidateHeader(unsigned long) __ptr64 */

void __thiscall PicList::ListView::InvalidateHeader(ListView *this,ulong param_1)

{
  bool bVar1;
  int iVar2;
  BOOL BVar3;
  GroupInfo *pGVar4;
  undefined1 auStack_78 [32];
  RECT local_58;
  tagRECT local_48;
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  if ((ulonglong)param_1 < (ulonglong)this->field_0xb8) {
    bVar1 = HaveValidLayout(this);
    if (bVar1) {
      local_48.left = 0;
      local_48.top = 0;
      local_48.right = 0;
      local_48.bottom = 0;
      GetClientRect((HWND)this->field_0x8,&local_48);
      iVar2 = GetScrollPos((HWND)this->field_0x8,1);
      local_58.left = 0;
      pGVar4 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,(ulonglong)param_1);
      local_58.top = *(int *)(pGVar4 + 4) - iVar2;
      local_58.right = local_48.right;
      pGVar4 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,(ulonglong)param_1);
      local_58.bottom = *(int *)(pGVar4 + 8) + local_58.top;
      local_38.left = local_58.left;
      local_38.top = local_58.top;
      local_38.right = local_58.right;
      local_38.bottom = local_58.bottom;
      BVar3 = IntersectRect(&local_38,&local_58,&local_48);
      if (BVar3 != 0) {
        InvalidateRect((HWND)this->field_0x8,&local_38,0);
      }
    }
  }
  return;
}

// ==========================================================================
// PicList::ListView::InvalidateItem
// Address: 180081184   Size: 144 bytes
// Mangled: ?InvalidateItem@ListView@PicList@@QEAAXK@Z
// ==========================================================================
/* public: void __cdecl PicList::ListView::InvalidateItem(unsigned long) __ptr64 */

void __thiscall PicList::ListView::InvalidateItem(ListView *this,ulong param_1)

{
  int iVar1;
  bool bVar2;
  int local_res18 [4];
  
  bVar2 = HaveValidLayout(this);
  if (bVar2) {
    local_res18[0] = -1;
    bVar2 = DataStructs::GroupedDataSet::GetOccuranceFromClientIndex
                      ((GroupedDataSet *)this->field_0xa8,param_1,
                       (GroupedDataSetPosition *)local_res18);
    if ((bVar2) && (bVar2 = HaveValidLayout(this), bVar2)) {
      bVar2 = DataStructs::GroupedDataSet::IsValidPosition
                        ((GroupedDataSet *)this->field_0xa8,(GroupedDataSetPosition *)local_res18);
      iVar1 = local_res18[0];
      if (bVar2) {
        do {
          InvalidateItemInstance(this,(GroupedDataSetPosition *)local_res18);
          bVar2 = DataStructs::GroupedDataSet::GetNextOccurance
                            ((GroupedDataSet *)this->field_0xa8,
                             (GroupedDataSetPosition *)local_res18);
          if (!bVar2) {
            return;
          }
        } while (iVar1 != local_res18[0]);
      }
    }
  }
  return;
}

// ==========================================================================
// PicList::ListView::InvalidateItemInstance
// Address: 18008121c   Size: 182 bytes
// Mangled: ?InvalidateItemInstance@ListView@PicList@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicList::ListView::InvalidateItemInstance(struct
   DataStructs::GroupedDataSetPosition const & __ptr64) __ptr64 */

void __thiscall
PicList::ListView::InvalidateItemInstance(ListView *this,GroupedDataSetPosition *param_1)

{
  long lVar1;
  BOOL BVar2;
  undefined1 auStack_68 [32];
  tagRECT local_48;
  tagRECT local_38;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  lVar1 = HrGetItemRect(this,param_1,&local_48);
  if (-1 < lVar1) {
    InflateRect(&local_48,1,1);
    local_38.left = 0;
    local_38.top = 0;
    local_38.right = 0;
    local_38.bottom = 0;
    GetClientRect((HWND)this->field_0x8,&local_38);
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    BVar2 = IntersectRect(&local_28,&local_48,&local_38);
    if (BVar2 != 0) {
      InvalidateRect((HWND)this->field_0x8,&local_28,0);
    }
  }
  return;
}

// ==========================================================================
// PicList::ListView::InvalidateItems
// Address: 1800812dc   Size: 86 bytes
// Mangled: ?InvalidateItems@ListView@PicList@@QEAAXAEBVIntSet@DataStructs@@@Z
// ==========================================================================
/* public: void __cdecl PicList::ListView::InvalidateItems(class DataStructs::IntSet const &
   __ptr64) __ptr64 */

void __thiscall PicList::ListView::InvalidateItems(ListView *this,IntSet *param_1)

{
  bool bVar1;
  ulong uVar2;
  
  bVar1 = HaveValidLayout(this);
  if (bVar1) {
    for (uVar2 = *(ulong *)(param_1->pad_0x0 + 4); -1 < (int)uVar2;
        uVar2 = DataStructs::IntSet::GetNextMember(param_1,uVar2)) {
      InvalidateItem(this,uVar2);
    }
  }
  return;
}

// ==========================================================================
// PicList::ListView::IsPointInGroupHeader
// Address: 180081364   Size: 217 bytes
// Mangled: ?IsPointInGroupHeader@ListView@PicList@@QEAA_NUtagPOINT@@PEAKPEA_N1@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl PicList::ListView::IsPointInGroupHeader(struct tagPOINT,unsigned long *
   __ptr64,bool * __ptr64,unsigned long * __ptr64) __ptr64 */

bool __thiscall
PicList::ListView::IsPointInGroupHeader
          (ListView *this,tagPOINT param_1,ulong *param_2,bool *param_3,ulong *param_4)

{
  EHitTestResultType EVar1;
  ulong uVar2;
  undefined1 auStack_78 [32];
  tagPOINT local_58;
  undefined4 local_50;
  uint local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  if (param_2 != (ulong *)0x0) {
    *param_2 = 0x3fff;
  }
  if (param_4 != (ulong *)0x0) {
    *param_4 = 0xffffffff;
  }
  local_58 = param_1;
  ScreenToClient((HWND)this->field_0x8,&local_58);
  local_50 = 0;
  local_4c = 0xffffffff;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  if (this->field_0x238 != 0) {
    EVar1 = HitTest(this,local_58.x,local_58.y,(HitTestResult *)&local_50);
    if ((EVar1 == 1) &&
       (uVar2 = SubItemHitTest(this,(HitTestResult *)&local_50,local_58,(ulong *)0x0),
       uVar2 != 0xffffffff)) {
      if (param_2 != (ulong *)0x0) {
        *param_2 = local_4c >> 0x12;
      }
      if (param_4 != (ulong *)0x0) {
        *param_4 = uVar2;
      }
      return true;
    }
  }
  return false;
}

// ==========================================================================
// PicList::ListView::IsValidFocusedElement
// Address: 180081444   Size: 123 bytes
// Mangled: ?IsValidFocusedElement@ListView@PicList@@AEBA_NAEBVListViewFocusedElement@2@@Z
// ==========================================================================
/* private: bool __cdecl PicList::ListView::IsValidFocusedElement(class
   PicList::ListViewFocusedElement const & __ptr64)const __ptr64 */

bool __thiscall
PicList::ListView::IsValidFocusedElement(ListView *this,ListViewFocusedElement *param_1)

{
  bool bVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*param_1 != (ListViewFocusedElement)0x0) {
    if (param_1[1] == (ListViewFocusedElement)0x0) {
      bVar1 = DataStructs::GroupedDataSet::IsValidPosition
                        ((GroupedDataSet *)this->field_0xa8,(GroupedDataSetPosition *)(param_1 + 8))
      ;
      if ((bVar1) && (bVar1 = IsGroupExpanded(this,*(uint *)(param_1 + 8) >> 0x12), bVar1)) {
        bVar2 = true;
      }
      return bVar2;
    }
    if ((*param_1 != (ListViewFocusedElement)0x0) && (param_1[1] != (ListViewFocusedElement)0x0)) {
      return *(uint *)(param_1 + 4) < *(uint *)(this->field_0xa8 + 0x90);
    }
  }
  return false;
}

// ==========================================================================
// PicList::ListView::KillInPlaceChildren
// Address: 1800814c8   Size: 40 bytes
// Mangled: ?KillInPlaceChildren@ListView@PicList@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PicList::ListView::KillInPlaceChildren(void) __ptr64 */

void __thiscall PicList::ListView::KillInPlaceChildren(ListView *this)

{
  bool bVar1;
  
  bVar1 = PerformingAnInPlaceEdit(this);
  if (bVar1) {
    SetFocus((HWND)this->field_0x8);
  }
  return;
}

// ==========================================================================
// PicList::ListView::MakeItemViewInfo
// Address: 1800814f8   Size: 223 bytes
// Mangled: ?MakeItemViewInfo@ListView@PicList@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@AEAUItemViewInfo@2@@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::MakeItemViewInfo(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,struct PicList::ItemViewInfo & __ptr64)
   __ptr64 */

void __thiscall
PicList::ListView::MakeItemViewInfo
          (ListView *this,GroupedDataSetPosition *param_1,ItemViewInfo *param_2)

{
  ItemViewInfo IVar1;
  ulong uVar2;
  undefined4 uVar3;
  long lVar4;
  HWND pHVar5;
  
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)param_2 = this->field_0x8;
  uVar2 = GetClientIndex(this,param_1);
  *(ulong *)(param_2 + 8) = uVar2;
  if (((*(char *)&this->field_0x108 != '\0') &&
      (*(char *)((longlong)&this->field_0x108 + 1) == '\0')) &&
     (*(int *)param_1 == *(int *)&this->field_0x110)) {
    pHVar5 = GetFocus();
    if ((HWND)this->field_0x8 == pHVar5) {
      IVar1 = (ItemViewInfo)0x1;
      goto LAB_180081565;
    }
  }
  IVar1 = (ItemViewInfo)0x0;
LAB_180081565:
  param_2[0x1c] = IVar1;
  IVar1 = (ItemViewInfo)
          DataStructs::IntSet::IsMember((IntSet *)&this->field_0x120,*(int *)(param_2 + 8));
  param_2[0x1d] = IVar1;
  param_2[0x1e] = *(ItemViewInfo *)((longlong)&this->field_0x1c0 + 4);
  if ((*(int *)&this->field_0x288 == 3) &&
     (*(int *)((longlong)&this->field_0x288 + 4) == *(int *)param_1)) {
    uVar3 = *(undefined4 *)&this->field_0x2c8;
  }
  else {
    uVar3 = 0xffffffff;
  }
  *(undefined4 *)(param_2 + 0x20) = uVar3;
  lVar4 = HrGetItemRect(this,param_1,(tagRECT *)(param_2 + 0xc));
  if (lVar4 < 0) {
    SetRectEmpty((LPRECT)(param_2 + 0xc));
  }
  return;
}

// ==========================================================================
// PicList::ListView::MakePicListGroupAdornViewInfo
// Address: 1800815e0   Size: 263 bytes
// Mangled: ?MakePicListGroupAdornViewInfo@ListView@PicList@@AEBAXKAEAUGroupAdornViewInfo@2@@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::MakePicListGroupAdornViewInfo(unsigned long,struct
   PicList::GroupAdornViewInfo & __ptr64)const __ptr64 */

void __thiscall
PicList::ListView::MakePicListGroupAdornViewInfo
          (ListView *this,ulong param_1,GroupAdornViewInfo *param_2)

{
  ulong uVar1;
  undefined4 uVar2;
  GroupInfo *pGVar3;
  ushort *puVar4;
  __uint64 _Var5;
  HWND pHVar6;
  GroupAdornViewInfo GVar7;
  
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined8 *)(param_2 + 0x20) = 0;
  *(undefined8 *)(param_2 + 0x28) = 0;
  *(undefined8 *)(param_2 + 0x30) = 0;
  pGVar3 = ATL::
           CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
           ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                         *)&this->field_0xb0,(ulonglong)param_1);
  *(undefined4 *)param_2 = *(undefined4 *)&this->field_0x118;
  *(undefined8 *)(param_2 + 8) = this->field_0x8;
  *(ulong *)(param_2 + 0x10) = param_1;
  param_2[0x15] = (GroupAdornViewInfo)((byte)*pGVar3 & 1);
  param_2[0x16] = *(GroupAdornViewInfo *)((longlong)&this->field_0x1c0 + 4);
  uVar1 = DataStructs::GroupedDataSet::NumItemsInGroup((GroupedDataSet *)this->field_0xa8,param_1);
  *(ulong *)(param_2 + 0x18) = uVar1;
  *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(pGVar3 + 0x14);
  puVar4 = GetGroupName(this,param_1);
  *(ushort **)(param_2 + 0x20) = puVar4;
  _Var5 = GetGroupCookie(this,param_1);
  *(__uint64 *)(param_2 + 0x28) = _Var5;
  pHVar6 = GetFocus();
  GVar7 = (GroupAdornViewInfo)0x0;
  if (((((HWND)this->field_0x8 == pHVar6) && (*(char *)&this->field_0x108 != '\0')) &&
      (*(char *)((longlong)&this->field_0x108 + 1) != '\0')) &&
     (*(ulong *)((longlong)&this->field_0x108 + 4) == param_1)) {
    GVar7 = (GroupAdornViewInfo)0x1;
  }
  param_2[0x14] = GVar7;
  if ((*(int *)&this->field_0x288 == 1) &&
     (*(uint *)((longlong)&this->field_0x288 + 4) >> 0x12 == param_1)) {
    uVar2 = *(undefined4 *)&this->field_0x2c8;
  }
  else {
    uVar2 = 0xffffffff;
  }
  *(undefined4 *)(param_2 + 0x30) = uVar2;
  return;
}

// ==========================================================================
// PicList::ListView::MoveRowFromGroupHeader
// Address: 1800816f0   Size: 262 bytes
// Mangled: ?MoveRowFromGroupHeader@ListView@PicList@@AEAAJH@Z
// ==========================================================================
/* private: long __cdecl PicList::ListView::MoveRowFromGroupHeader(int) __ptr64 */

long __thiscall PicList::ListView::MoveRowFromGroupHeader(ListView *this,int param_1)

{
  undefined1 auVar1 [8];
  ulong uVar2;
  ulong uVar3;
  GroupInfo *pGVar4;
  uint uVar5;
  SaveValue<unsigned_long> local_18;
  
  uVar5 = *(uint *)((longlong)&this->field_0x108 + 4);
  auVar1 = (undefined1  [8])((longlong)&this->field_0x100 + 4);
  local_18.field_0x8._0_4_ = *(ulong *)auVar1;
  uVar3 = 0;
  local_18.pad_0x0 = auVar1;
  if (param_1 < 0) {
    if (uVar5 == 0) {
LAB_1800817b2:
      Base::SaveValue<unsigned_long>::~SaveValue<unsigned_long>(&local_18);
      return 0;
    }
    uVar5 = uVar5 - 1;
    pGVar4 = ATL::
             CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
             ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                           *)&this->field_0xb0,(ulonglong)uVar5);
    if ((((byte)*pGVar4 & 1) != 0) &&
       (uVar2 = DataStructs::GroupedDataSet::NumItemsInGroup
                          ((GroupedDataSet *)this->field_0xa8,uVar5), uVar2 != 0)) {
      uVar3 = CalcRowCountForGroup(this,uVar5,*(ulong *)((longlong)&this->field_0x278 + 4));
      uVar3 = uVar3 - 1;
      goto LAB_180081791;
    }
  }
  else {
    pGVar4 = ATL::
             CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
             ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                           *)&this->field_0xb0,(ulonglong)uVar5);
    if ((((byte)*pGVar4 & 1) != 0) &&
       (uVar2 = DataStructs::GroupedDataSet::NumItemsInGroup
                          ((GroupedDataSet *)this->field_0xa8,uVar5), uVar2 != 0)) {
LAB_180081791:
      uVar3 = HrMoveToGroupColRow(this,uVar5,*(ulong *)auVar1,uVar3);
      goto LAB_1800817d4;
    }
    uVar5 = uVar5 + 1;
    if ((ulonglong)this->field_0xb8 <= (ulonglong)uVar5) goto LAB_1800817b2;
  }
  SetGroupHeaderFocus(this,uVar5,1,true);
LAB_1800817d4:
  Base::SaveValue<unsigned_long>::~SaveValue<unsigned_long>(&local_18);
  return uVar3;
}

// ==========================================================================
// PicList::ListView::NotifyWinEventFocus
// Address: 1800818d0   Size: 129 bytes
// Mangled: ?NotifyWinEventFocus@ListView@PicList@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PicList::ListView::NotifyWinEventFocus(void) __ptr64 */

void __thiscall PicList::ListView::NotifyWinEventFocus(ListView *this)

{
  bool bVar1;
  ulong uVar2;
  
  bVar1 = IsValidFocusedElement(this,(ListViewFocusedElement *)&this->field_0x108);
  if (bVar1) {
    if ((*(char *)&this->field_0x108 == '\0') ||
       (*(char *)((longlong)&this->field_0x108 + 1) != '\0')) {
      uVar2 = AccessibleIndexFromGroupID(this,*(undefined4 *)((longlong)&this->field_0x108 + 4));
    }
    else {
      uVar2 = AccessibleIndexFromItemID(this,(GroupedDataSetPosition *)&this->field_0x110);
    }
    NotifyWinEvent(0x8005,(HWND)this->field_0x8,-4,uVar2 + 1);
  }
  return;
}

// ==========================================================================
// PicList::ListView::NumSelectedItemsInGroup
// Address: 180081958   Size: 37 bytes
// Mangled: ?NumSelectedItemsInGroup@ListView@PicList@@QEBAKK@Z
// ==========================================================================
/* public: unsigned long __cdecl PicList::ListView::NumSelectedItemsInGroup(unsigned long)const
   __ptr64 */

ulong __thiscall PicList::ListView::NumSelectedItemsInGroup(ListView *this,ulong param_1)

{
  ulong uVar1;
  GroupInfo *pGVar2;
  
  uVar1 = 0;
  if ((ulonglong)param_1 < (ulonglong)this->field_0xb8) {
    pGVar2 = ATL::
             CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
             ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                           *)&this->field_0xb0,(ulonglong)param_1);
    uVar1 = *(ulong *)(pGVar2 + 0x14);
  }
  return uVar1;
}

// ==========================================================================
// PicList::ListView::OnContentShuffle
// Address: 180081984   Size: 968 bytes
// Mangled: ?OnContentShuffle@ListView@PicList@@AEAAX_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicList::ListView::OnContentShuffle(bool) __ptr64 */

void __thiscall PicList::ListView::OnContentShuffle(ListView *this,bool param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  BOOL BVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  ulong uVar8;
  GroupInfo *pGVar9;
  GroupInfo *pGVar10;
  int iVar11;
  undefined7 in_register_00000011;
  int iVar12;
  uint uVar13;
  __uint64 in_R8;
  __int64 in_R9;
  uint uVar14;
  uint uVar15;
  undefined1 auStackY_c8 [32];
  int local_94;
  tagRECT local_90;
  undefined4 local_80;
  uint local_7c;
  undefined4 local_78;
  uint local_74;
  int local_70;
  uint local_6c;
  uint local_68;
  uint local_64;
  undefined1 local_60;
  undefined2 local_5f;
  undefined1 local_5d;
  tagRECT local_58;
  ulonglong local_48;
  
  uVar15 = (uint)CONCAT71(in_register_00000011,param_1);
  local_48 = __security_cookie ^ (ulonglong)auStackY_c8;
  BVar4 = IsWindow((HWND)this->field_0x8);
  if (BVar4 == 0) {
LAB_1800819dd:
    bVar2 = false;
  }
  else {
    bVar3 = HaveValidLayout(this);
    bVar2 = true;
    if (!bVar3) goto LAB_1800819dd;
  }
  if (*(char *)&this->field_0x248 != '\0') {
    return;
  }
  if (!bVar2) {
    return;
  }
  UpdateCaretPos(this);
  BVar4 = IsWindowVisible((HWND)this->field_0x8);
  if (BVar4 != 0) {
    OnSetCursor(this,uVar15,in_R8,in_R9,&local_94);
  }
  uVar15 = *(uint *)&this->field_0xb8;
  if (uVar15 == 0) {
    return;
  }
  local_90.left = 0;
  local_90.top = 0;
  local_90.right = 0;
  local_90.bottom = 0;
  GetClientRect((HWND)this->field_0x8,&local_90);
  uVar5 = GetScrollPos((HWND)this->field_0x8,1);
  uVar14 = local_90.bottom + uVar5;
  iVar1 = *(int *)&this->field_0x220;
  iVar11 = 0;
  if (*(uint *)&this->field_0x218 < uVar15) {
    pGVar9 = ATL::
             CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
             ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                           *)&this->field_0xb0,(ulonglong)*(uint *)&this->field_0x218);
    iVar12 = *(int *)&this->field_0x218;
    iVar11 = iVar12;
    if (*(uint *)(pGVar9 + 4) <= uVar5) goto LAB_180081ab0;
    do {
      if (iVar12 < 1) break;
      iVar12 = iVar12 + -1;
      pGVar9 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,(longlong)iVar12);
    } while (uVar5 < *(uint *)(pGVar9 + 4));
  }
  else {
LAB_180081ab0:
    do {
      iVar12 = iVar11;
      iVar11 = iVar12 + 1;
      if ((int)uVar15 <= iVar11) break;
      pGVar9 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,(longlong)iVar11);
    } while (*(uint *)(pGVar9 + 4) <= uVar5);
  }
  *(int *)&this->field_0x218 = iVar12;
  uVar6 = *(uint *)((longlong)&this->field_0x218 + 4);
  if (uVar6 < uVar15) {
    pGVar9 = ATL::
             CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
             ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                           *)&this->field_0xb0,(ulonglong)uVar6);
    if ((uVar14 <= *(uint *)(pGVar9 + 4)) ||
       ((uVar6 = *(int *)((longlong)&this->field_0x218 + 4) + 1, uVar6 < uVar15 &&
        (pGVar9 = ATL::
                  CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                  ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                                *)&this->field_0xb0,(ulonglong)uVar6),
        *(uint *)(pGVar9 + 4) < uVar14)))) goto LAB_180081b17;
  }
  else {
LAB_180081b17:
    uVar6 = *(uint *)&this->field_0x218;
    do {
      uVar13 = uVar6;
      uVar6 = uVar13 + 1;
      if (uVar15 <= uVar6) break;
      pGVar9 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,(ulonglong)uVar6);
    } while (*(uint *)(pGVar9 + 4) < uVar14);
    *(uint *)((longlong)&this->field_0x218 + 4) = uVar13;
  }
  uVar15 = *(uint *)&this->field_0x218;
  if (uVar15 < *(uint *)((longlong)&this->field_0x218 + 4)) {
    pGVar9 = ATL::
             CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
             ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                           *)&this->field_0xb0,(ulonglong)(uVar15 + 1));
    uVar15 = *(uint *)&this->field_0x218;
    if (*(uint *)(pGVar9 + 4) < local_90.bottom / 2 + uVar5) {
      iVar11 = (uVar15 + 1) * 0x40000;
      goto LAB_180081bae;
    }
  }
  iVar11 = uVar15 << 0x12;
LAB_180081bae:
  *(int *)&this->field_0x220 = iVar11;
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  lVar7 = HrGetItemRect(this,(GroupedDataSetPosition *)&this->field_0x220,&local_58);
  if ((-1 < lVar7) && ((longlong)local_58._0_8_ < 0)) {
    iVar12 = *(int *)((longlong)&this->field_0x268 + 4) + *(int *)((longlong)&this->field_0x260 + 4)
    ;
    iVar11 = iVar12;
    if (local_90.bottom < iVar12) {
      iVar11 = local_90.bottom;
    }
    if (iVar12 < 1) {
      iVar12 = 1;
    }
    uVar15 = ((iVar11 / 2 - local_58.top) / iVar12) * *(int *)((longlong)&this->field_0x278 + 4);
    uVar8 = DataStructs::GroupedDataSet::NumItemsInGroup
                      ((GroupedDataSet *)this->field_0xa8,*(uint *)&this->field_0x220 >> 0x12);
    if ((int)uVar8 <= (int)uVar15) {
      uVar15 = uVar15 - *(int *)((longlong)&this->field_0x278 + 4);
    }
    *(uint *)&this->field_0x220 =
         (*(uint *)&this->field_0x220 ^ uVar15) & 0x3ffff ^ *(uint *)&this->field_0x220;
  }
  if (iVar1 != *(int *)&this->field_0x220) {
    SetScrollTipText(this);
  }
  pGVar9 = ATL::
           CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
           ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                         *)&this->field_0xb0,(ulonglong)*(uint *)&this->field_0x218);
  pGVar10 = ATL::
            CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
            ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                          *)&this->field_0xb0,(ulonglong)*(uint *)((longlong)&this->field_0x218 + 4)
                        );
  local_70 = *(int *)(pGVar9 + 0x10) + *(int *)(pGVar9 + 8);
  local_68 = *(int *)(pGVar10 + 0x10) + *(int *)(pGVar10 + 8);
  uVar15 = (*(int *)(pGVar9 + 4) - uVar5) + local_70;
  local_74 = local_90.bottom;
  if (uVar15 <= (uint)local_90.bottom) {
    local_74 = uVar15;
  }
  if (*(uint *)(pGVar10 + 4) < uVar5) {
    uVar15 = (*(int *)(pGVar9 + 4) - uVar5) + local_68;
    local_6c = local_90.bottom;
    if (uVar15 <= (uint)local_90.bottom) {
      local_6c = uVar15;
    }
  }
  else {
    local_6c = (local_90.bottom - *(uint *)(pGVar10 + 4)) + uVar5;
    if (local_68 <= local_6c) {
      local_6c = local_68;
    }
  }
  local_5f = 0;
  local_5d = 0;
  local_80 = *(undefined4 *)&this->field_0x218;
  local_7c = *(uint *)&this->field_0x220 >> 0x12;
  local_78 = *(undefined4 *)((longlong)&this->field_0x218 + 4);
  local_64 = local_90.bottom;
  local_60 = param_1;
  Base::AdviseImpl<PicList::IListViewNotify>::
  Broadcast1Ret<void,PicList::ListViewScrollInfo_const&___ptr64>
            ((AdviseImpl<PicList::IListViewNotify> *)&this->field_0xd0,
             (_func_void_ListViewScrollInfo_ptr *)(ulonglong)(uint)local_90.bottom,
             (ListViewScrollInfo *)&local_80);
  return;
}

// ==========================================================================
// PicList::ListView::OnCustomDraw
// Address: 180081d54   Size: 461 bytes
// Mangled: ?OnCustomDraw@ListView@PicList@@AEAA_JHPEAUtagNMHDR@@AEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PicList::ListView::OnCustomDraw(int,struct tagNMHDR * __ptr64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnCustomDraw(ListView *this,int param_1,tagNMHDR *param_2,int *param_3)

{
  undefined1 hWnd [8];
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  HWND pHVar4;
  tagNMHDR *ptVar5;
  undefined1 auStack_f8 [32];
  LRESULT local_d8;
  AutoChangeWindowLayout local_c8;
  AutoChangeDCLayout local_b8;
  undefined4 local_98;
  byte local_94;
  undefined8 local_90;
  undefined8 local_88;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_f8;
  if ((((this->field_0x2d0 != *(longlong *)param_2) || (*(int *)(param_2 + 0x18) != 1)) ||
      ((longlong *)this->field_0x12f8 == (longlong *)0x0)) ||
     (iVar3 = (**(code **)(*(longlong *)this->field_0x12f8 + 0x28))(), iVar3 == 0)) {
    *param_3 = 0;
    return 0;
  }
  local_b8.field_0x8 = *(HDC *)(param_2 + 0x20);
  local_b8.pad_0x0[4] = 0;
  hWnd = (undefined1  [8])this->field_0x2d0;
  local_c8.field_0x8._4_4_ = 0;
  local_c8.pad_0x0 = hWnd;
  pHVar4 = WindowFromDC(local_b8.field_0x8);
  if (pHVar4 != (HWND)0x0) {
    memset(&local_98,0,0x48);
    local_98 = 0x38;
    local_90 = this->field_0x8;
    local_88 = local_90;
    SendMessageW((HWND)this->field_0x2d0,0x435,0,(LPARAM)&local_98);
    if ((local_94 & 4) != 0) {
      AutoChangeDCLayout::Change(&local_b8,true);
      local_c8.field_0x8._4_4_ = 1;
      local_c8.field_0x8._0_4_ = GetWindowLongW((HWND)hWnd,-0x14);
      SetWindowLongW((HWND)hWnd,-0x14,(uint)local_c8.field_0x8 | 0x400000);
    }
  }
  local_48 = *(undefined4 *)(param_2 + 0x28);
  uStack_44 = *(undefined4 *)(param_2 + 0x2c);
  uStack_40 = *(undefined4 *)(param_2 + 0x30);
  uStack_3c = *(undefined4 *)(param_2 + 0x34);
  ptVar5 = (tagNMHDR *)&local_48;
  if ((*(uint *)(param_2 + 0x50) & 0x400) != 0) {
    ptVar5 = param_2 + 0x28;
  }
  plVar1 = (longlong *)this->field_0x12f8;
  pcVar2 = *(code **)(*plVar1 + 0x10);
  local_d8 = SendMessageW((HWND)this->field_0x8,0x31,0,0);
  (*pcVar2)(plVar1,this->field_0x2d0,*(undefined8 *)(param_2 + 0x20),ptVar5);
  AutoChangeWindowLayout::~AutoChangeWindowLayout(&local_c8);
  AutoChangeDCLayout::~AutoChangeDCLayout(&local_b8);
  return 4;
}

// ==========================================================================
// PicList::ListView::OnTooltipShow
// Address: 180081f28   Size: 476 bytes
// Mangled: ?OnTooltipShow@ListView@PicList@@AEAA_JHPEAUtagNMHDR@@AEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PicList::ListView::OnTooltipShow(int,struct tagNMHDR * __ptr64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnTooltipShow(ListView *this,int param_1,tagNMHDR *param_2,int *param_3)

{
  bool bVar1;
  BOOL BVar2;
  DWORD DVar3;
  int iVar4;
  int X;
  LONG Y;
  int iVar5;
  undefined1 auStackY_a8 [32];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined1 local_58 [8];
  tagPOINT tStack_50;
  POINT local_48;
  undefined8 uStack_40;
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_a8;
  if (((*(char *)((longlong)&this->field_0x1318 + 1) != '\0') &&
      (*(char *)&this->field_0x108 != '\0')) &&
     (*(char *)((longlong)&this->field_0x108 + 1) == '\0')) {
    bVar1 = DataStructs::GroupedDataSet::IsValidPosition
                      ((GroupedDataSet *)this->field_0xa8,
                       (GroupedDataSetPosition *)&this->field_0x110);
    if (bVar1) {
      local_58._0_4_ = 0;
      local_58._4_4_ = 0;
      tStack_50.x = 0;
      tStack_50.y = 0;
      HrGetItemRect(this,(GroupedDataSetPosition *)&this->field_0x110,(tagRECT *)local_58);
      BVar2 = ClientToScreen((HWND)this->field_0x8,(LPPOINT)local_58);
      if (BVar2 != 0) {
        ClientToScreen((HWND)this->field_0x8,&tStack_50);
      }
      local_68 = 0;
      uStack_60 = 0;
      local_48.y = (tStack_50.y + local_58._4_4_) / 2;
      local_48.x = (local_58._0_4_ + tStack_50.x) / 2;
      DVar3 = PicListPrivate::GetMonitorRectFromPoint(&local_68,local_48);
      if (-1 < (int)DVar3) {
        local_48.x = 0;
        local_48.y = 0;
        uStack_40._0_4_ = 0;
        uStack_40._4_4_ = 0;
        BVar2 = GetWindowRect((HWND)this->field_0x2d0,(LPRECT)&local_48);
        if (BVar2 != 0) {
          iVar5 = uStack_40._4_4_ - local_48.y;
          Y = tStack_50.y;
          X = local_58._0_4_;
          if ((int)uStack_60 < local_58._0_4_ + ((LONG)uStack_40 - local_48.x)) {
            iVar4 = tStack_50.x - ((LONG)uStack_40 - local_48.x);
            if ((int)local_68 < iVar4) {
              X = iVar4;
            }
          }
          local_38.left = 0;
          local_38.top = 0;
          local_38.right = 0;
          local_38.bottom = 0;
          GetWindowRect((HWND)this->field_0x8,&local_38);
          iVar4 = local_38.bottom;
          if (uStack_60._4_4_ < local_38.bottom) {
            iVar4 = uStack_60._4_4_;
          }
          if (iVar4 < tStack_50.y + iVar5) {
            iVar5 = local_58._4_4_ - iVar5;
            if (local_68._4_4_ < iVar5) {
              Y = iVar5;
            }
          }
          BVar2 = SetWindowPos((HWND)this->field_0x2d0,(HWND)0x0,X,Y,0,0,0x15);
          return (ulonglong)(BVar2 != 0);
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// PicList::ListView::PageUpDownScrollDelta
// Address: 18008210c   Size: 115 bytes
// Mangled: ?PageUpDownScrollDelta@ListView@PicList@@AEBAHXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: int __cdecl PicList::ListView::PageUpDownScrollDelta(void)const __ptr64 */

int __thiscall PicList::ListView::PageUpDownScrollDelta(ListView *this)

{
  uint uVar1;
  uint uVar2;
  undefined1 auStack_48 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  GetClientRect((HWND)this->field_0x8,&local_28);
  uVar2 = *(int *)((longlong)&this->field_0x268 + 4) + *(int *)((longlong)&this->field_0x260 + 4);
  if (uVar2 != 0) {
    uVar1 = (((uVar2 >> 2) + local_28.bottom) / uVar2) * uVar2;
    local_28.bottom = uVar2;
    if ((int)uVar2 < (int)uVar1) {
      local_28.bottom = uVar1;
    }
  }
  return local_28.bottom;
}

// ==========================================================================
// PicList::ListView::PaintClient
// Address: 180082188   Size: 198 bytes
// Mangled: ?PaintClient@ListView@PicList@@AEAAXAEAVBitmap@Gdiplus@@KAEBUtagRECT@@HH_N@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::PaintClient(class Gdiplus::Bitmap & __ptr64,unsigned
   long,struct tagRECT const & __ptr64,int,int,bool) __ptr64 */

void __thiscall
PicList::ListView::PaintClient
          (ListView *this,Bitmap *param_1,ulong param_2,tagRECT *param_3,int param_4,int param_5,
          bool param_6)

{
  int iVar1;
  Status SVar2;
  Graphics *pGVar3;
  tagRECT *ptVar4;
  Graphics local_28;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  
  ptVar4 = param_3;
  Gdiplus::Graphics::Graphics(&local_28,(Image *)param_1);
  iVar1 = (int)local_28.field_0x8;
  local_28.field_0x8._0_4_ = 0;
  if (iVar1 == 0) {
    if (param_5 != 0) {
      SVar2 = Gdiplus::Graphics::TranslateTransform
                        (&local_28,0.0,(float)param_5,(MatrixOrder)ptVar4);
      if (SVar2 != 0) goto LAB_180082229;
    }
    local_18 = param_3->left;
    local_14 = param_3->top;
    local_10 = param_3->right - local_18;
    local_c = param_3->bottom - local_14;
    SVar2 = Gdiplus::Graphics::SetClip(&local_28,(Rect *)&local_18,0);
    if (SVar2 == 0) {
      pGVar3 = &local_28;
      PaintClient(this,pGVar3,0,param_3);
      if (param_6) {
        Gdiplus::Image::RotateFlip((Image *)param_1,(RotateFlipType)pGVar3);
      }
    }
  }
LAB_180082229:
  GdipDeleteGraphics(local_28.pad_0x0);
  return;
}

// ==========================================================================
// PicList::ListView::PaintClient
// Address: 180082258   Size: 2071 bytes
// Mangled: ?PaintClient@ListView@PicList@@QEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl PicList::ListView::PaintClient(class Gdiplus::Graphics & __ptr64,unsigned
   long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
PicList::ListView::PaintClient(ListView *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  char cVar1;
  longlong *plVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  EHitTestResultType EVar9;
  BOOL BVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  undefined1 auStackY_188 [32];
  ulong local_158;
  ulong local_150;
  uint local_14c;
  uint local_148;
  uint local_144;
  ulong local_140;
  uint local_13c;
  int local_138;
  int local_134;
  int local_130;
  ulong local_12c;
  GroupInfo *local_128;
  tagRECT *local_120;
  Graphics *local_118;
  undefined8 local_110;
  int local_108;
  ListView *local_100;
  Graphics *local_f8;
  tagRECT *local_f0;
  SetPixelOffsetModeAndRestore local_e8;
  tagRECT local_d8;
  SolidBrush local_c8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  tagRECT local_98;
  tagRECT local_88;
  undefined8 local_78;
  undefined1 auStack_70 [8];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_188;
  local_120 = param_3;
  local_100 = this;
  local_f8 = param_1;
  local_f0 = param_3;
  iVar5 = GetScrollPos((HWND)this->field_0x8,0);
  iVar5 = -iVar5;
  local_138 = iVar5;
  iVar6 = GetScrollPos((HWND)this->field_0x8,1);
  iVar13 = 0;
  local_110 = 0;
  local_134 = -iVar6;
  local_118 = param_1;
  iVar7 = GdipGetRenderingOrigin
                    (*(undefined8 *)param_1->pad_0x0,&local_110,(longlong)&local_110 + 4);
  if (iVar7 != 0) {
    *(int *)&param_1->field_0x8 = iVar7;
  }
  Gdiplus::Graphics::SetRenderingOrigin(param_1,(int)local_110 + iVar5,local_110._4_4_ + -iVar6);
  GdipUtil::SetPixelOffsetModeAndRestore::SetPixelOffsetModeAndRestore(&local_e8,param_1,3);
  local_88.left = 0;
  local_88.top = 0;
  local_88.right = 0;
  local_88.bottom = 0;
  GetClientRect((HWND)this->field_0x8,&local_88);
  if (*(char *)&this->field_0x98 == '\0') {
    uVar8 = *(ulong *)&this->field_0xa0;
    uVar14 = *(ulong *)((longlong)&this->field_0xa0 + 4);
  }
  else {
    uVar8 = GdipUtil::GetSysGdiplusColor(*(int *)((longlong)&this->field_0x98 + 4),0xff);
    uVar14 = uVar8;
  }
  UIBase::FillHorzGradBkgnd(param_1,&local_88,param_3,uVar8,uVar14);
  bVar4 = HaveValidLayout(this);
  if (((!bVar4) || (this->field_0x230 == 0)) ||
     (*(int *)&((GroupedDataSet *)this->field_0xa8)->field_0xc8 == 0)) {
    if (*(int *)(this->field_0xa8 + 200) == 0) {
      plVar2 = (longlong *)this->field_0x240;
      if (plVar2 != (longlong *)0x0) {
        (**(code **)(*plVar2 + 0x10))(plVar2,param_1,this->field_0x8,&local_88);
      }
    }
    goto LAB_18008288e;
  }
  local_108 = (*(int *)&this->field_0x268 + *(int *)&this->field_0x260) *
              *(int *)((longlong)&this->field_0x278 + 4) + *(int *)&this->field_0x258 +
              *(int *)((longlong)&this->field_0x250 + 4);
  if (local_108 < local_88.right) {
    local_108 = local_88.right;
  }
  local_108 = local_108 + iVar5;
  uVar11 = 0;
  local_14c = 0;
  uVar14 = *(int *)&this->field_0xb8 - 1;
  uVar8 = DataStructs::GroupedDataSet::NumItemsInGroup((GroupedDataSet *)this->field_0xa8,uVar14);
  uVar15 = uVar14 * 0x40000 | uVar8 & 0x3ffff;
  local_c8.pad_0x0._0_4_ = 0;
  local_c8.pad_0x0._4_4_ = 0xffffffff;
  local_c8.field_0x8 = 0;
  local_c8.field_0x10 = 0;
  local_b0 = 0;
  uStack_a8 = 0;
  local_148 = uVar15;
  EVar9 = HitTest(this,param_3->left,param_3->top,(HitTestResult *)&local_c8);
  if (EVar9 == 1) {
    uVar11 = local_c8.pad_0x0._4_4_ & 0xfffc0000;
LAB_1800824b4:
    local_14c = uVar11;
  }
  else {
    if (EVar9 == 2) {
      uVar11 = (local_c8.pad_0x0._4_4_ & 0xfffc0000) + 0x40000;
      goto LAB_1800824b4;
    }
    if ((EVar9 == 3) || (EVar9 == 4)) {
      uVar11 = local_c8.pad_0x0._4_4_;
      goto LAB_1800824b4;
    }
  }
  EVar9 = HitTest(this,param_3->left,
                  *(int *)((longlong)&this->field_0x268 + 4) +
                  *(int *)((longlong)&this->field_0x260 + 4) + param_3->bottom,
                  (HitTestResult *)&local_c8);
  if (EVar9 == 1) {
    uVar15 = local_c8.pad_0x0._4_4_ & 0xfffc0000;
LAB_180082518:
    local_148 = uVar15;
  }
  else {
    if (EVar9 == 2) {
      uVar15 = local_c8.pad_0x0._4_4_ | 0x3ffff;
      goto LAB_180082518;
    }
    if ((EVar9 == 3) || (EVar9 == 4)) {
      uVar15 = local_c8.pad_0x0._4_4_;
      goto LAB_180082518;
    }
  }
  cVar1 = *(char *)((longlong)&this->field_0x1b0 + 1);
  local_13c = uVar11 >> 0x12;
  if (cVar1 == '\0') {
    uVar8 = (uVar15 >> 0x12) + 1;
  }
  else {
    uVar8 = local_13c - 1;
    local_13c = uVar15 >> 0x12;
  }
  local_150 = (-(uint)(cVar1 != '\0') & 0xfffffffe) + 1;
  local_12c = local_150;
  while (uVar3 = local_13c, local_13c != uVar8) {
    local_128 = ATL::
                CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                              *)&this->field_0xb0,(longlong)(int)local_13c);
    if (this->field_0x238 != 0) {
      local_c8.pad_0x0._4_4_ = local_134 + *(int *)(local_128 + 4);
      local_c8.pad_0x0._0_4_ = local_138;
      local_98.bottom =
           *(int *)(local_128 + 0x10) + *(int *)(local_128 + 8) + local_c8.pad_0x0._4_4_;
      local_c8.field_0x8 = CONCAT44(local_98.bottom,local_108);
      local_98.top = local_c8.pad_0x0._4_4_;
      local_98.left = local_138;
      local_98.right = local_108;
      BVar10 = IntersectRect(&local_98,(RECT *)&local_c8,local_120);
      if (BVar10 != 0) {
        local_78 = 0;
        auStack_70 = (undefined1  [8])0x0;
        local_68 = 0;
        uStack_60 = 0;
        local_58 = 0;
        uStack_50 = 0;
        local_48 = 0;
        MakePicListGroupAdornViewInfo(this,uVar3,(GroupAdornViewInfo *)&local_78);
        (**(code **)(*(longlong *)this->field_0x238 + 0x18))
                  ((longlong *)this->field_0x238,param_1,&local_c8,&local_98);
      }
    }
    if (((byte)*local_128 & 1) != 0) {
      if (uVar3 == uVar11 >> 0x12) {
        uVar17 = uVar11 & 0x3ffff;
      }
      else {
        uVar17 = 0;
      }
      local_144 = uVar17;
      uVar14 = DataStructs::GroupedDataSet::NumItemsInGroup
                         ((GroupedDataSet *)this->field_0xa8,uVar3);
      local_140 = uVar14;
      if ((uVar3 == uVar15 >> 0x12) &&
         (local_140 = uVar15 & 0x3ffff, (int)uVar14 < (int)(uVar15 & 0x3ffff))) {
        local_140 = uVar14;
      }
      local_130 = 1;
      local_158 = local_140;
      if (*(char *)((longlong)&this->field_0x1b0 + 1) == '\0') goto LAB_1800826ee;
      local_130 = -1;
      local_158 = uVar17 - 1;
      uVar17 = local_140 - 1;
      local_140 = local_158;
      while( true ) {
        local_144 = uVar17;
LAB_1800826ee:
        if (uVar17 == local_158) break;
        local_128 = (GroupInfo *)CONCAT44(local_128._4_4_,uVar17 & 0x3ffff | uVar3 << 0x12);
        local_78 = 0;
        local_68 = 0;
        uStack_60 = 0;
        auStack_70 = (undefined1  [8])0xffffffff;
        local_58 = 0xffffffff;
        MakeItemViewInfo(this,(GroupedDataSetPosition *)&local_128,(ItemViewInfo *)&local_78);
        local_98.top = (LONG)local_68;
        local_98.left = auStack_70._4_4_;
        local_98.bottom = (LONG)uStack_60;
        local_98.right = local_68._4_4_;
        BVar10 = IntersectRect(&local_98,(RECT *)(auStack_70 + 4),local_120);
        if (BVar10 != 0) {
          (**(code **)(*(longlong *)this->field_0x230 + 0x20))
                    ((longlong *)this->field_0x230,&local_78,param_1,&local_98);
        }
        uVar17 = uVar17 + local_130;
      }
    }
    local_13c = uVar3 + local_12c;
  }
  param_3 = local_120;
LAB_18008288e:
  local_d8.left = 0;
  local_d8.top = 0;
  local_d8.right = 0;
  local_d8.bottom = 0;
  bVar4 = GetIBeamRect(this,&local_d8);
  if (bVar4) {
    local_98.left = 0;
    local_98.top = 0;
    local_98.right = 0;
    local_98.bottom = 0;
    BVar10 = IntersectRect(&local_98,&local_d8,param_3);
    if (BVar10 != 0) {
      iVar6 = local_d8.right - local_d8.left;
      iVar7 = local_d8.bottom - local_d8.top;
      iVar5 = iVar6;
      if (iVar7 <= iVar6) {
        iVar5 = iVar7;
      }
      iVar16 = (iVar5 + -2) / 2;
      local_150 = GdipUtil::GetSysGdiplusColor(8,0xff);
      Gdiplus::SolidBrush::SolidBrush(&local_c8,(Color *)&local_150);
      iVar5 = (int)local_c8.field_0x10;
      local_c8.field_0x10 = local_c8.field_0x10 & 0xffffffff00000000;
      if (iVar5 == 0) {
        if (iVar6 < iVar7) {
          iVar5 = iVar6;
          if (0 < iVar16) {
            do {
              iVar12 = local_d8.left + iVar13;
              Gdiplus::Graphics::FillRectangle
                        (param_1,(Brush *)&local_c8,iVar12,local_d8.top + iVar13,iVar5,1);
              Gdiplus::Graphics::FillRectangle
                        (param_1,(Brush *)&local_c8,iVar12,(local_d8.bottom - iVar13) + -1,iVar5,1);
              iVar13 = iVar13 + 1;
              iVar5 = iVar5 + -2;
            } while (iVar13 < iVar16);
          }
        }
        else if (0 < iVar16) {
          iVar5 = iVar7;
          do {
            iVar12 = local_d8.top + iVar13;
            Gdiplus::Graphics::FillRectangle
                      (param_1,(Brush *)&local_c8,local_d8.left + iVar13,iVar12,1,iVar5);
            Gdiplus::Graphics::FillRectangle
                      (param_1,(Brush *)&local_c8,(local_d8.right - iVar13) + -1,iVar12,1,iVar5);
            iVar13 = iVar13 + 1;
            iVar5 = iVar5 + -2;
          } while (iVar13 < iVar16);
        }
        Gdiplus::Graphics::FillRectangle
                  (param_1,(Brush *)&local_c8,local_d8.left + iVar16,local_d8.top + iVar16,
                   iVar6 + iVar16 * -2,iVar7 + iVar16 * -2);
      }
      GdipDeleteBrush(local_c8.field_0x8);
    }
  }
  Gdiplus::Graphics::SetPixelOffsetMode
            ((Graphics *)local_e8.pad_0x0,(PixelOffsetMode)local_e8.field_0x8);
  Gdiplus::Graphics::SetRenderingOrigin(local_118,(int)local_110,local_110._4_4_);
  return;
}

// ==========================================================================
// PicList::ListView::PaintClientForSelectyRect
// Address: 180082ae0   Size: 15 bytes
// Mangled: ?PaintClientForSelectyRect@ListView@PicList@@UEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* public: virtual void __cdecl PicList::ListView::PaintClientForSelectyRect(class Gdiplus::Graphics
   & __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
PicList::ListView::PaintClientForSelectyRect(ListView *this,Graphics *param_1,tagRECT *param_2)

{
  PaintClient((ListView *)(this[-1].pad_0x2f8 + 0xfb0),param_1,0,param_2);
  return;
}

// ==========================================================================
// PicList::ListView::PerformingAnInPlaceEdit
// Address: 180082af8   Size: 95 bytes
// Mangled: ?PerformingAnInPlaceEdit@ListView@PicList@@AEBA_NXZ
// ==========================================================================
/* private: bool __cdecl PicList::ListView::PerformingAnInPlaceEdit(void)const __ptr64 */

bool __thiscall PicList::ListView::PerformingAnInPlaceEdit(ListView *this)

{
  bool bVar1;
  BOOL BVar2;
  HWND hWnd;
  bool bVar3;
  
  BVar2 = IsWindow((HWND)this->field_0x8);
  bVar3 = false;
  bVar1 = false;
  if (BVar2 != 0) {
    hWnd = GetFocus();
    if ((hWnd != (HWND)0x0) && ((HWND)this->field_0x8 != hWnd)) {
      BVar2 = IsChild((HWND)this->field_0x8,hWnd);
      if (BVar2 != 0) {
        bVar3 = true;
      }
    }
    bVar1 = bVar3;
  }
  return bVar1;
}

// ==========================================================================
// PicList::ListView::PrepareForMouseDown
// Address: 180082b60   Size: 210 bytes
// Mangled: ?PrepareForMouseDown@ListView@PicList@@AEAA_N_K_JAEA_N2AEAUtagPOINT@@@Z
// ==========================================================================
/* private: bool __cdecl PicList::ListView::PrepareForMouseDown(unsigned __int64,__int64,bool &
   __ptr64,bool & __ptr64,struct tagPOINT & __ptr64) __ptr64 */

bool __thiscall
PicList::ListView::PrepareForMouseDown
          (ListView *this,__uint64 param_1,__int64 param_2,bool *param_3,bool *param_4,
          tagPOINT *param_5)

{
  bool bVar1;
  undefined1 extraout_AL;
  undefined1 uVar2;
  
  bVar1 = SelectyRect::IsInSelectyRect((SelectyRect *)&this->field_0x150);
  if ((bVar1) || (*(char *)((longlong)&this->field_0x1c0 + 5) != '\0')) {
    uVar2 = false;
  }
  else {
    DoHotScroll(this,0,0);
    EndToolTip(this);
    SendMessageW((HWND)this->field_0x2d0,0x401,0,0);
    ClearMouseDownInfo(this);
    *param_3 = (bool)((byte)param_1 >> 3 & 1);
    *param_4 = (bool)((byte)param_1 >> 2 & 1);
    AdjustModifierKeysForSelectionModel(*(ESelectionModel *)&this->field_0x118,param_3,param_4);
    param_5->x = (int)(short)param_2;
    param_5->y = (int)(short)((ulonglong)param_2 >> 0x10);
    uVar2 = extraout_AL;
  }
  return (bool)uVar2;
}

// ==========================================================================
// PicList::ListView::ProcessWindowMessage
// Address: 180082c40   Size: 1835 bytes
// Mangled: ?ProcessWindowMessage@ListView@PicList@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual int __cdecl PicList::ListView::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PicList::ListView::ProcessWindowMessage
          (ListView *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  undefined8 *puVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  long lVar5;
  uint uVar6;
  int iVar7;
  BOOL BVar8;
  LRESULT LVar9;
  code *pcVar10;
  longlong *plVar11;
  __int64 _Var12;
  undefined4 in_register_00000084;
  tagNMHDR *ptVar13;
  ulong *puVar14;
  int *in_stack_ffffffffffffffa8;
  tagTRACKMOUSEEVENT local_40;
  
  uVar6 = (uint)param_1;
  ptVar13 = (tagNMHDR *)CONCAT44(in_register_00000084,param_2);
  if (param_6 != 0) {
    return 0;
  }
  puVar1 = &this->field_0x88;
  puVar14 = (ulong *)param_3;
  if ((param_2 == 0x3d) && ((int)param_4 == -4)) {
    if (*puVar1 == 0) {
      ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<PicList::ListView>_>::CreateInstance
                ((CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_PicList::ListView>_> **
                 )puVar1);
      if ((longlong *)*puVar1 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*puVar1 + 8))();
        *(ListView **)(*puVar1 + 0x50) = this;
      }
    }
    ptVar13 = (tagNMHDR *)0x0;
    if ((LPUNKNOWN)*puVar1 != (LPUNKNOWN)0x0) {
      LVar9 = LresultFromObject((IID *)&_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,param_3,
                                (LPUNKNOWN)*puVar1);
      goto LAB_180083364;
    }
  }
  *param_5 = 0;
  if (param_2 == 1) {
    *(undefined1 *)((longlong)&this->field_0x58 + 1) = 0;
    *param_5 = 0;
LAB_18008335c:
    LVar9 = OnCreate(this,uVar6,(__uint64)ptVar13,(__int64)puVar14,in_stack_ffffffffffffffa8);
LAB_180083364:
    *param_5 = LVar9;
    return 1;
  }
  if (param_2 == 2) {
    *(undefined2 *)&this->field_0x58 = 0x100;
    *param_5 = 0;
LAB_1800832dd:
    BVar8 = IsWindow((HWND)this->field_0x2d0);
    if (BVar8 != 0) {
      DestroyWindow((HWND)this->field_0x2d0);
    }
    this->field_0x2d0 = 0;
    BVar8 = IsWindow((HWND)this->field_0x2e8);
    if (BVar8 != 0) {
      DestroyWindow((HWND)this->field_0x2e8);
    }
    this->field_0x2d0 = 0;
    this->field_0x2e8 = 0;
    *(undefined1 *)((longlong)&this->field_0x248 + 1) = 0;
    goto LAB_18008334d;
  }
  if (param_2 == 7) {
    UIBase::InvisibleCaretSetter::SetMyCaretPosition
              ((InvisibleCaretSetter *)&this->field_0x48,*(int *)((longlong)&this->field_0x58 + 4),
               *(int *)&this->field_0x60);
    *param_5 = 0;
LAB_180083293:
    UpdateCaretPos(this);
    bVar3 = EnsureValidFocus(this,0,false);
    if (bVar3) {
      InvalidateFocusedElement(this,(ListViewFocusedElement *)&this->field_0x108);
      NotifyWinEventFocus(this);
    }
    InvalidateItems(this,(IntSet *)&this->field_0x120);
    goto LAB_18008334d;
  }
  if (param_2 == 8) {
    if (*(char *)&this->field_0x58 != '\0') {
      *(undefined1 *)&this->field_0x58 = 0;
      ShowCaret(*(HWND *)this->field_0x50);
      DestroyCaret();
    }
    *param_5 = 0;
LAB_1800831ab:
    if (param_2 != 8) {
      if (param_2 == 0x215) {
        CancelSelectyRectIfAny(this);
        goto LAB_18008334d;
      }
      if (param_2 != 0x4e) {
        return 0;
      }
      if (*(int *)(param_4 + 0x10) == -0x212) {
        LVar9 = OnTTNGetDispInfo(this,uVar6,(tagNMHDR *)param_4,(int *)puVar14);
      }
      else {
        if (*(int *)(param_4 + 0x10) == -0xc) {
          puVar14 = &param_6;
          param_6 = 1;
          ptVar13 = (tagNMHDR *)param_4;
          _Var12 = OnCustomDraw(this,uVar6,(tagNMHDR *)param_4,(int *)puVar14);
          *param_5 = _Var12;
          if (param_6 != 0) {
            return 1;
          }
        }
        if (*(int *)(param_4 + 0x10) != -0x209) {
          return 0;
        }
        LVar9 = OnTooltipShow(this,uVar6,ptVar13,(int *)puVar14);
      }
      goto LAB_180083364;
    }
    bVar3 = IsValidFocusedElement(this,(ListViewFocusedElement *)&this->field_0x108);
    if (bVar3) {
      InvalidateFocusedElement(this,(ListViewFocusedElement *)&this->field_0x108);
    }
    InvalidateItems(this,(IntSet *)&this->field_0x120);
    CancelSelectyRectIfAny(this);
    if (*(char *)((longlong)&this->field_0x1318 + 1) != '\0') {
      EndToolTip(this);
    }
    ClearMouseDownInfo(this);
    goto LAB_18008334d;
  }
  if (param_2 == 0x200) {
    if ((*(char *)&this->field_0x78 == '\0') &&
       (BVar8 = IsWindow(*(HWND *)this->field_0x70), BVar8 != 0)) {
      local_40.dwHoverTime = 0;
      local_40._20_4_ = 0;
      local_40.cbSize = 0x18;
      local_40.dwFlags = 2;
      local_40.hwndTrack = *(HWND *)this->field_0x70;
      TrackMouseEvent(&local_40);
      *(undefined1 *)&this->field_0x78 = 1;
    }
LAB_18008316c:
    LVar9 = OnMouseMove(this,uVar6,param_3,param_4,in_stack_ffffffffffffffa8);
    goto LAB_180083364;
  }
  if (param_2 == 0x2a3) {
    *(undefined1 *)&this->field_0x78 = 0;
LAB_18008309a:
    UpdateHotness(this,(tagPOINT)0xffffffffffffffff,true,false);
    EndToolTip(this);
    goto LAB_18008334d;
  }
  if (param_2 == 0x55) {
    *param_5 = 2;
    return 1;
  }
  if (param_2 == 1) goto LAB_18008335c;
  if (param_2 == 2) goto LAB_1800832dd;
  if (param_2 == 0x87) {
    _Var12 = 0x81;
    if ((param_4 == 0) ||
       (((iVar7 = *(int *)(param_4 + 8), iVar7 != 0x100 && (iVar7 != 0x101)) && (iVar7 != 0x102))))
    goto LAB_180082dc1;
    lVar2 = *(longlong *)(param_4 + 0x10);
    if (lVar2 != 0xd) {
      if (lVar2 == 0x1b) {
        bVar3 = SelectyRect::IsInSelectyRect((SelectyRect *)&this->field_0x150);
        if (!bVar3) goto LAB_180082dc1;
      }
      else if (((lVar2 != 0x21) && (lVar2 != 0x22)) &&
              ((lVar2 != 0x23 && ((lVar2 != 0x24 && (lVar2 != 0x2e)))))) goto LAB_180082dc1;
    }
    _Var12 = 0x85;
LAB_180082dc1:
    *param_5 = _Var12;
    return 1;
  }
  if (param_2 == 0x14) {
    *param_5 = 1;
    return 1;
  }
  if (param_2 == 0xf) {
    LVar9 = OnPaint(this,uVar6,(__uint64)ptVar13,(__int64)puVar14,in_stack_ffffffffffffffa8);
    goto LAB_180083364;
  }
  if (param_2 == 0x318) {
    LVar9 = OnPrintClient(this,uVar6,param_3,param_4,in_stack_ffffffffffffffa8);
    goto LAB_180083364;
  }
  if (param_2 == 0xb) {
    *(bool *)&this->field_0x1b0 = param_3 != 0;
    goto LAB_180082e14;
  }
  if (param_2 == 5) {
    EndToolTip(this);
    lVar5 = HrDoLayoutAndMaintainScrollPos(this);
    if (lVar5 == 0) {
      EnsureValidFocus(this,0,false);
    }
    goto LAB_18008334d;
  }
  if (param_2 == 0x114) {
    LVar9 = OnHScroll(this,uVar6,param_3,(__int64)puVar14,in_stack_ffffffffffffffa8);
    goto LAB_180083364;
  }
  if (param_2 == 0x115) {
    LVar9 = OnVScroll(this,uVar6,param_3,(__int64)puVar14,in_stack_ffffffffffffffa8);
    goto LAB_180083364;
  }
  if (param_2 == 0x100) {
    param_6 = 1;
    _Var12 = OnKeyDown(this,uVar6,param_3,param_4,(int *)&param_6);
LAB_1800830fe:
    *param_5 = _Var12;
    goto LAB_180083105;
  }
  if (param_2 == 0x102) {
    if ((*(char *)&this->field_0x100 != '\0') ||
       (plVar11 = (longlong *)this->field_0xf8, plVar11 == (longlong *)0x0)) goto LAB_180082e14;
    pcVar10 = *(code **)(*plVar11 + 0x18);
  }
  else {
    if (param_2 == 0x101) {
      if ((*(char *)&this->field_0x100 == '\0') &&
         (plVar11 = (longlong *)this->field_0xf8, plVar11 != (longlong *)0x0)) {
        cVar4 = (**(code **)(*plVar11 + 0x20))(plVar11,param_3,param_4);
        param_6 = 1;
        if (cVar4 == '\0') goto LAB_180082f39;
      }
      else {
LAB_180082f39:
        param_6 = 0;
      }
      *(undefined1 *)&this->field_0x100 = 0;
      *param_5 = 0;
LAB_180083105:
      if (param_6 == 0) {
        return 0;
      }
      return 1;
    }
    if (param_2 == 0x104) {
      plVar11 = (longlong *)this->field_0xf8;
      if (plVar11 == (longlong *)0x0) goto LAB_180082e14;
      pcVar10 = *(code **)(*plVar11 + 0x28);
    }
    else if (param_2 == 0x106) {
      plVar11 = (longlong *)this->field_0xf8;
      if (plVar11 == (longlong *)0x0) goto LAB_180082e14;
      pcVar10 = *(code **)(*plVar11 + 0x30);
    }
    else {
      if (param_2 != 0x105) {
        if (param_2 == 0x20a) {
          if ((param_3 & 0xc) != 0) goto LAB_180082e14;
          uVar6 = PageUpDownScrollDelta(this);
          iVar7 = UIBase::CalcMouseWheelDelta
                            (param_3,*(int *)((longlong)&this->field_0x268 + 4) +
                                     *(int *)((longlong)&this->field_0x260 + 4),uVar6,(uint)puVar14)
          ;
          AnimateToScrollPosHelper(this,0,true,-iVar7,true,true);
          goto LAB_18008334d;
        }
        if (param_2 == 0x201) {
          LVar9 = OnLButtonDown(this,uVar6,param_3,param_4,in_stack_ffffffffffffffa8);
          goto LAB_180083364;
        }
        if (param_2 == 0x202) {
          DoMouseUp(this,false,param_4);
          goto LAB_18008334d;
        }
        if (param_2 == 0x204) {
          LVar9 = OnRButtonDown(this,uVar6,param_3,param_4,in_stack_ffffffffffffffa8);
          goto LAB_180083364;
        }
        if (param_2 == 0x205) {
          DoMouseUp(this,true,param_4);
          goto LAB_180082e14;
        }
        if (param_2 == 0x203) {
          LVar9 = OnLButtonDblClk(this,uVar6,(__uint64)ptVar13,param_4,in_stack_ffffffffffffffa8);
          goto LAB_180083364;
        }
        if (param_2 == 0x200) goto LAB_18008316c;
        if (param_2 == 0x2a3) goto LAB_18008309a;
        if (param_2 == 0x20) {
          param_6 = 1;
          _Var12 = OnSetCursor(this,uVar6,(__uint64)ptVar13,(__int64)puVar14,(int *)&param_6);
        }
        else {
          if (param_2 != 0x113) {
            if (param_2 == 7) goto LAB_180083293;
            goto LAB_1800831ab;
          }
          param_6 = 1;
          _Var12 = OnTimer(this,uVar6,param_3,(__int64)puVar14,(int *)&param_6);
        }
        goto LAB_1800830fe;
      }
      plVar11 = (longlong *)this->field_0xf8;
      if (plVar11 == (longlong *)0x0) goto LAB_180082e14;
      pcVar10 = *(code **)(*plVar11 + 0x38);
    }
  }
  cVar4 = (*pcVar10)(plVar11,param_3,param_4);
  if (cVar4 == '\0') {
LAB_180082e14:
    *param_5 = 0;
    return 0;
  }
LAB_18008334d:
  *param_5 = 0;
  return 1;
}

// ==========================================================================
// PicList::ListView::ProcessWindowMessage`adjustor{72}'
// Address: 180083380   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@ListView@PicList@@WEI@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl PicList::ListView::ProcessWindowMessage`adjustor{72}' (struct
   HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64
    */

int __thiscall
PicList::ListView::ProcessWindowMessage_adjustor_72__
          (ListView *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((ListView *)(this[-1].pad_0x2f8 + 0xfe8),param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return iVar1;
}

// ==========================================================================
// PicList::ListView::ProcessWindowMessage`adjustor{104}'
// Address: 180083390   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@ListView@PicList@@WGI@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl PicList::ListView::ProcessWindowMessage`adjustor{104}'
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
PicList::ListView::ProcessWindowMessage_adjustor_104__
          (ListView *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((ListView *)(this[-1].pad_0x2f8 + 0xfc8),param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return iVar1;
}

// ==========================================================================
// PicList::ListView::ResetTooltipOnUpdateHotnessIfNeeded
// Address: 180083560   Size: 311 bytes
// Mangled: ?ResetTooltipOnUpdateHotnessIfNeeded@ListView@PicList@@AEAAXUtagPOINT@@AEBUHitTestResult@12@_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicList::ListView::ResetTooltipOnUpdateHotnessIfNeeded(struct
   tagPOINT,struct PicList::ListView::HitTestResult const & __ptr64,bool) __ptr64 */

void __thiscall
PicList::ListView::ResetTooltipOnUpdateHotnessIfNeeded
          (ListView *this,tagPOINT param_1,HitTestResult *param_2,bool param_3)

{
  bool bVar1;
  BOOL BVar2;
  undefined1 auStack_58 [32];
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_58;
  bVar1 = false;
  if (*(int *)param_2 == 1) {
    if ((((*(uint *)((longlong)&this->field_0x288 + 4) ^ *(uint *)(param_2 + 4)) & 0xfffc0000) == 0)
       && (!param_3)) goto LAB_1800835d5;
  }
  else {
    if (*(int *)param_2 != 3) goto LAB_1800835d5;
    bVar1 = DataStructs::GroupedDataSet::IsValidPosition
                      ((GroupedDataSet *)this->field_0xa8,(GroupedDataSetPosition *)(param_2 + 4));
    if ((!bVar1) ||
       ((*(int *)&this->field_0x288 == 3 &&
        (*(int *)(param_2 + 4) == *(int *)((longlong)&this->field_0x288 + 4))))) {
      bVar1 = false;
      goto LAB_1800835d5;
    }
  }
  bVar1 = true;
LAB_1800835d5:
  BVar2 = IsWindowVisible((HWND)this->field_0x2d0);
  if (BVar2 != 0) {
    local_38.left = 0;
    local_38.top = 0;
    local_38.right = 0;
    local_38.bottom = 0;
    GetWindowRect((HWND)this->field_0x2d0,&local_38);
    MapWindowPoints((HWND)0x0,(HWND)this->field_0x8,(LPPOINT)&local_38,2);
    BVar2 = PtInRect(&local_38,param_1);
    if (BVar2 != 0) {
      return;
    }
  }
  if (bVar1) {
    SendMessageW((HWND)this->field_0x2d0,0x401,0,0);
    SendMessageW((HWND)this->field_0x2d0,0x401,1,0);
  }
  return;
}

// ==========================================================================
// PicList::ListView::RestoreScrollPosition
// Address: 1800836a0   Size: 71 bytes
// Mangled: ?RestoreScrollPosition@ListView@PicList@@AEAAXAEBUHitTestResult@12@@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::RestoreScrollPosition(struct
   PicList::ListView::HitTestResult const & __ptr64) __ptr64 */

void __thiscall PicList::ListView::RestoreScrollPosition(ListView *this,HitTestResult *param_1)

{
  int local_res18 [2];
  int local_res20 [2];
  
  local_res20[0] = 0;
  local_res18[0] = 0;
  GetRestoreScrollPosition(this,param_1,local_res20,local_res18);
  SetScrollPosHelper(this,local_res20[0],false,local_res18[0],false,true);
  return;
}

// ==========================================================================
// PicList::ListView::SaveScrollPosition
// Address: 1800836f0   Size: 212 bytes
// Mangled: ?SaveScrollPosition@ListView@PicList@@AEAAXAEAUHitTestResult@12@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicList::ListView::SaveScrollPosition(struct
   PicList::ListView::HitTestResult & __ptr64) __ptr64 */

void __thiscall PicList::ListView::SaveScrollPosition(ListView *this,HitTestResult *param_1)

{
  BOOL BVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined1 auStack_58 [32];
  tagRECT local_38;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 == 0) {
    *(undefined4 *)param_1 = 0;
  }
  else {
    local_38.left = 0;
    local_38.top = 0;
    local_38.right = 0;
    local_38.bottom = 0;
    GetClientRect((HWND)this->field_0x8,&local_38);
    lVar2 = HrGetFocusedElementHitTestResult(this,param_1);
    if (-1 < lVar2) {
      local_28.left = 0;
      local_28.top = 0;
      local_28.right = 0;
      local_28.bottom = 0;
      BVar1 = IntersectRect(&local_28,&local_38,(RECT *)(param_1 + 8));
      if (BVar1 != 0) {
        return;
      }
    }
    uVar3 = *(int *)((longlong)&this->field_0x260 + 4) - 1;
    uVar5 = local_38.bottom;
    if ((int)uVar3 < local_38.bottom) {
      uVar5 = uVar3;
    }
    uVar4 = *(int *)&this->field_0x260 - 1;
    uVar3 = local_38.right;
    if ((int)uVar4 < local_38.right) {
      uVar3 = uVar4;
    }
    HitTest(this,uVar3,uVar5,param_1);
  }
  return;
}

// ==========================================================================
// PicList::ListView::SetFocusElement
// Address: 180083944   Size: 506 bytes
// Mangled: ?SetFocusElement@ListView@PicList@@AEAAXAEBVListViewFocusedElement@2@W4EScrollIntoView@12@_N@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::SetFocusElement(class PicList::ListViewFocusedElement
   const & __ptr64,enum PicList::ListView::EScrollIntoView,bool) __ptr64 */

void __thiscall
PicList::ListView::SetFocusElement
          (ListView *this,ListViewFocusedElement *param_1,EScrollIntoView param_2,bool param_3)

{
  undefined8 *puVar1;
  GroupedDataSetPosition *pGVar2;
  ListViewFocusedElement LVar3;
  HWND pHVar4;
  bool bVar5;
  HWND pHVar6;
  uint uVar7;
  ListViewFocusedElement LVar8;
  ListViewFocusedElement local_38;
  undefined1 local_37;
  undefined4 local_34;
  undefined4 local_30;
  
  EndToolTip(this);
  pHVar6 = GetFocus();
  pHVar4 = (HWND)this->field_0x8;
  bVar5 = IsValidFocusedElement(this,param_1);
  if (bVar5) {
    LVar3 = *param_1;
    puVar1 = &this->field_0x108;
    LVar8 = *(ListViewFocusedElement *)puVar1;
    if (LVar3 == LVar8) {
      if (LVar3 == (ListViewFocusedElement)0x0) goto LAB_180083b07;
      if (param_1[1] == *(ListViewFocusedElement *)((longlong)&this->field_0x108 + 1)) {
        if (param_1[1] == (ListViewFocusedElement)0x0) {
          bVar5 = *(int *)(param_1 + 8) == *(int *)&this->field_0x110;
        }
        else {
          bVar5 = *(int *)(param_1 + 4) == *(int *)((longlong)&this->field_0x108 + 4);
        }
        if (bVar5) goto LAB_180083b07;
      }
    }
    local_37 = *(undefined1 *)((longlong)&this->field_0x108 + 1);
    local_34 = *(undefined4 *)((longlong)&this->field_0x108 + 4);
    local_30 = *(undefined4 *)&this->field_0x110;
    *(ListViewFocusedElement *)puVar1 = LVar3;
    *(ListViewFocusedElement *)((longlong)&this->field_0x108 + 1) = param_1[1];
    *(undefined4 *)((longlong)&this->field_0x108 + 4) = *(undefined4 *)(param_1 + 4);
    *(undefined4 *)&this->field_0x110 = *(undefined4 *)(param_1 + 8);
    local_38 = LVar8;
    if ((*param_1 != (ListViewFocusedElement)0x0) && (param_1[1] == (ListViewFocusedElement)0x0)) {
      pGVar2 = (GroupedDataSetPosition *)((longlong)&this->field_0x110 + 4);
      bVar5 = DataStructs::GroupedDataSet::IsValidPosition
                        ((GroupedDataSet *)this->field_0xa8,pGVar2);
      if (!bVar5) {
        *(undefined4 *)pGVar2 = *(undefined4 *)(param_1 + 8);
      }
      uVar7 = *(uint *)((longlong)&this->field_0x278 + 4);
      if (uVar7 == 0) {
        uVar7 = 1;
      }
      *(uint *)((longlong)&this->field_0x100 + 4) = (*(uint *)(param_1 + 8) & 0x3ffff) % uVar7;
    }
    if (param_2 != 0) {
      bVar5 = IsValidFocusedElement(this,(ListViewFocusedElement *)puVar1);
      if (bVar5) {
        if ((*(char *)puVar1 == '\0') || (*(char *)((longlong)&this->field_0x108 + 1) == '\0')) {
          HrScrollItemIntoView(this,(GroupedDataSetPosition *)&this->field_0x110,param_2 == 2);
        }
        else {
          HrScrollGroupIntoView
                    (this,*(ulong *)((longlong)&this->field_0x108 + 4),param_2 == 2,(bool)LVar8);
        }
      }
    }
    InvalidateFocusedElement(this,&local_38);
    InvalidateFocusedElement(this,param_1);
    if (pHVar4 == pHVar6) {
      UpdateCaretPos(this);
      NotifyWinEventFocus(this);
    }
    else if (param_3) {
      SetFocus((HWND)this->field_0x8);
    }
    BroadcastFocusChanged(this);
  }
  else {
LAB_180083b07:
    if ((pHVar4 != pHVar6) && (param_3)) {
      SetFocus((HWND)this->field_0x8);
    }
  }
  return;
}

// ==========================================================================
// PicList::ListView::SetGroupHeaderFocus
// Address: 180083b48   Size: 37 bytes
// Mangled: ?SetGroupHeaderFocus@ListView@PicList@@QEAAXHW4EScrollIntoView@12@_N@Z
// ==========================================================================
/* public: void __cdecl PicList::ListView::SetGroupHeaderFocus(int,enum
   PicList::ListView::EScrollIntoView,bool) __ptr64 */

void __thiscall
PicList::ListView::SetGroupHeaderFocus
          (ListView *this,int param_1,EScrollIntoView param_2,bool param_3)

{
  undefined2 local_18 [2];
  int local_14;
  undefined4 local_10;
  
  local_18[0] = 0x101;
  local_10 = 0xffffffff;
  local_14 = param_1;
  SetFocusElement(this,(ListViewFocusedElement *)local_18,param_2,param_3);
  return;
}

// ==========================================================================
// PicList::ListView::SetItemFocus
// Address: 180083b74   Size: 40 bytes
// Mangled: ?SetItemFocus@ListView@PicList@@QEAAXAEBUGroupedDataSetPosition@DataStructs@@W4EScrollIntoView@12@_N@Z
// ==========================================================================
/* public: void __cdecl PicList::ListView::SetItemFocus(struct DataStructs::GroupedDataSetPosition
   const & __ptr64,enum PicList::ListView::EScrollIntoView,bool) __ptr64 */

void __thiscall
PicList::ListView::SetItemFocus
          (ListView *this,GroupedDataSetPosition *param_1,EScrollIntoView param_2,bool param_3)

{
  undefined2 local_18 [2];
  undefined4 local_14;
  undefined4 local_10;
  
  local_14 = 0xffffffff;
  local_18[0] = 1;
  local_10 = *(undefined4 *)param_1;
  SetFocusElement(this,(ListViewFocusedElement *)local_18,param_2,param_3);
  return;
}

// ==========================================================================
// PicList::ListView::SetScrollPosHelper
// Address: 180083bb0   Size: 592 bytes
// Mangled: ?SetScrollPosHelper@ListView@PicList@@AEAA_NH_NH00@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl PicList::ListView::SetScrollPosHelper(int,bool,int,bool,bool) __ptr64 */

bool __thiscall
PicList::ListView::SetScrollPosHelper
          (ListView *this,int param_1,bool param_2,int param_3,bool param_4,bool param_5)

{
  undefined8 *this_00;
  uint uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  RECT *lpRect;
  int dy;
  int dx;
  undefined1 auStackY_98 [32];
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  tagRECT local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_98;
  dy = 0;
  local_50 = 0;
  local_58 = 0;
  bVar3 = GetAdjustedScrollPosHelper
                    ((HWND__ *)this->field_0x8,0,param_1,param_2,0,&local_50,&local_58);
  local_4c = 0;
  local_54 = 0;
  bVar4 = GetAdjustedScrollPosHelper
                    ((HWND__ *)this->field_0x8,1,param_3,param_4,0,&local_4c,&local_54);
  if ((bVar3) || (bVar4)) {
    if (param_5) {
      SendScrollingStartEvent((HWND__ *)this->field_0x8,bVar3,bVar4);
    }
    EndAllActions(this,5);
    if ((!bVar3) ||
       (bVar2 = true, *(int *)&this->field_0xa0 == *(int *)((longlong)&this->field_0xa0 + 4))) {
      bVar2 = false;
    }
    local_48.left = 0;
    local_48.top = 0;
    local_48.right = 0;
    local_48.bottom = 0;
    if (!bVar2) {
      if (bVar3) {
        dx = local_50 - local_58;
      }
      else {
        dx = 0;
      }
      if (bVar4) {
        dy = local_4c - local_54;
      }
      UpdateWindow((HWND)this->field_0x8);
      ScrollWindowEx((HWND)this->field_0x8,dx,dy,(RECT *)0x0,(RECT *)0x0,(HRGN)0x0,&local_48,0);
    }
    if (bVar3) {
      SetScrollPos((HWND)this->field_0x8,0,local_58,1);
    }
    if (bVar4) {
      SetScrollPos((HWND)this->field_0x8,1,local_54,1);
    }
    this_00 = &this->field_0x150;
    bVar5 = SelectyRect::IsInSelectyRect((SelectyRect *)this_00);
    if (bVar5) {
      uVar1 = *(uint *)this_00;
      SelectyRect::MoveSelectyRect
                ((SelectyRect *)this_00,*(long *)(this->pad_0x158 + 0xc),*(long *)&this->field_0x168
                );
      UpdateSelectyRectSelection(this,(bool)((byte)(uVar1 >> 1) & 1));
    }
    lpRect = &local_48;
    if (bVar2) {
      lpRect = (RECT *)0x0;
    }
    InvalidateRect((HWND)this->field_0x8,lpRect,0);
    if (param_5) {
      SendScrollingEndEvent((HWND__ *)this->field_0x8,bVar3,bVar4);
    }
    OnContentShuffle(this,false);
    UpdateWindow((HWND)this->field_0x8);
    UpdateHotnessAtCursorPos(this,true,false);
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  return bVar3;
}

// ==========================================================================
// PicList::ListView::SetScrollTipText
// Address: 180083e0c   Size: 721 bytes
// Mangled: ?SetScrollTipText@ListView@PicList@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicList::ListView::SetScrollTipText(void) __ptr64 */

void __thiscall PicList::ListView::SetScrollTipText(ListView *this)

{
  undefined8 *puVar1;
  bool bVar2;
  BOOL BVar3;
  ushort *puVar4;
  GroupInfo *pGVar5;
  HGDIOBJ pvVar6;
  undefined1 auStackY_1318 [32];
  CClientDC local_12d8;
  undefined1 local_12c8 [8];
  HGDIOBJ local_12c0;
  tagRECT local_12b8;
  undefined8 local_12a8;
  undefined8 uStack_12a0;
  undefined8 local_1298;
  undefined8 uStack_1290;
  undefined8 local_1288;
  tagTOOLINFOW local_1278 [80];
  undefined2 local_1228;
  undefined1 local_1226 [510];
  ushort local_1028;
  undefined1 local_1026 [4094];
  ulonglong local_28;
  undefined8 local_20;
  
  local_20 = 0x180083e25;
  local_28 = __security_cookie ^ (ulonglong)auStackY_1318;
  BVar3 = IsWindow((HWND)this->field_0x2e8);
  if ((BVar3 != 0) && (this->field_0x1308 != 0)) {
    puVar4 = (ushort *)0x0;
    if (1 < *(uint *)(this->field_0xa8 + 0x90)) {
      puVar4 = GetGroupName(this,*(uint *)&this->field_0x220 >> 0x12);
    }
    local_1228 = 0;
    memset(local_1226,0,0x1fe);
    puVar1 = &this->field_0x220;
    bVar2 = DataStructs::GroupedDataSet::IsValidPosition
                      ((GroupedDataSet *)this->field_0xa8,(GroupedDataSetPosition *)puVar1);
    if ((bVar2) &&
       (pGVar5 = ATL::
                 CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                 ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                               *)&this->field_0xb0,(ulonglong)(*(uint *)puVar1 >> 0x12)),
       ((byte)*pGVar5 & 1) != 0)) {
      local_12a8 = 0;
      local_1298 = 0;
      uStack_1290 = 0;
      uStack_12a0 = 0xffffffff;
      local_1288 = 0xffffffff;
      MakeItemViewInfo(this,(GroupedDataSetPosition *)puVar1,(ItemViewInfo *)&local_12a8);
      (**(code **)(*(longlong *)this->field_0x230 + 0x30))
                ((longlong *)this->field_0x230,&local_12a8,&local_1228,0x100);
    }
    local_1028 = 0;
    memset(local_1026,0,0xffe);
    local_12b8.left = 0;
    local_12b8.top = 0;
    local_12b8.right = 0;
    local_12b8.bottom = 0;
    GetWindowRect((HWND)this->field_0x2e8,&local_12b8);
    SendMessageW((HWND)this->field_0x2e8,0x41f,0,(LPARAM)&local_12b8);
    WTL::CClientDC::CClientDC(&local_12d8,(HWND__ *)this->field_0x2e8);
    pvVar6 = (HGDIOBJ)SendMessageW((HWND)this->field_0x2e8,0x31,0,0);
    local_12c8 = local_12d8.pad_0x0;
    pvVar6 = SelectObject((HDC)local_12d8.pad_0x0,pvVar6);
    local_12c0 = pvVar6;
    (**(code **)(*(longlong *)this->field_0x1308 + 0x18))
              ((longlong *)this->field_0x1308,local_12d8.pad_0x0,&local_12b8,puVar4);
    SelectObject((HDC)local_12d8.pad_0x0,pvVar6);
    WTL::CClientDC::~CClientDC(&local_12d8);
    memset(local_1278,0,0x48);
    UIBase::FillToolInfo
              (local_1278,1,(HWND__ *)this->field_0x8,(__uint64)this->field_0x8,(tagRECT *)0x0,
               &local_1028);
    SendMessageW((HWND)this->field_0x2e8,0x439,0,(LPARAM)local_1278);
  }
  return;
}

// ==========================================================================
// PicList::ListView::SubItemHitTest
// Address: 180084190   Size: 475 bytes
// Mangled: ?SubItemHitTest@ListView@PicList@@AEAAKAEBUHitTestResult@12@UtagPOINT@@PEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: unsigned long __cdecl PicList::ListView::SubItemHitTest(struct
   PicList::ListView::HitTestResult const & __ptr64,struct tagPOINT,unsigned long * __ptr64) __ptr64
    */

ulong __thiscall
PicList::ListView::SubItemHitTest
          (ListView *this,HitTestResult *param_1,tagPOINT param_2,ulong *param_3)

{
  int iVar1;
  ulong uVar2;
  undefined1 auStack_f8 [32];
  ulong *local_d8;
  tagRECT *local_d0;
  tagRECT *local_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  ulong local_a8 [2];
  tagRECT local_a0;
  tagRECT local_90;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_f8;
  local_a8[0] = 0;
  if (param_3 == (ulong *)0x0) {
    param_3 = local_a8;
  }
  else {
    *param_3 = 0;
  }
  iVar1 = *(int *)param_1;
  if (iVar1 == 1) {
    if (this->field_0x238 != 0) {
      local_80 = 0;
      uStack_78 = 0;
      local_70 = 0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      local_50 = 0;
      MakePicListGroupAdornViewInfo
                (this,*(uint *)(param_1 + 4) >> 0x12,(GroupAdornViewInfo *)&local_80);
      local_a0.left = 0;
      local_a0.top = 0;
      local_90.left = 0;
      local_90.top = 0;
      local_90.right = 0;
      local_90.bottom = 0;
      local_b8 = 0;
      local_c0 = 0;
      local_c8 = &local_90;
      local_d0 = (tagRECT *)(local_a8 + 2);
      local_d8 = param_3;
      uVar2 = (**(code **)(*(longlong *)this->field_0x238 + 0x20))
                        ((longlong *)this->field_0x238,&local_80,param_1 + 8,param_2);
LAB_18008433f:
      WTL::CRgnT<1>::~CRgnT<1>((CRgnT<1> *)(local_a8 + 2));
      return uVar2;
    }
  }
  else if (iVar1 == 3) {
    if (this->field_0x230 != 0) {
      local_80 = 0;
      local_70 = 0;
      uStack_68 = 0;
      uStack_78 = 0xffffffff;
      local_60 = 0xffffffff;
      MakeItemViewInfo(this,(GroupedDataSetPosition *)(param_1 + 4),(ItemViewInfo *)&local_80);
      local_a0.left = 0;
      local_a0.top = 0;
      local_90.left = 0;
      local_90.top = 0;
      local_90.right = 0;
      local_90.bottom = 0;
      local_d0 = &local_90;
      local_d8 = local_a8 + 2;
      uVar2 = (**(code **)(*(longlong *)this->field_0x230 + 0x18))
                        ((longlong *)this->field_0x230,&local_80,param_2,param_3);
      goto LAB_18008433f;
    }
  }
  else if ((iVar1 == 5) && (this->field_0x240 != 0)) {
    local_a0.left = 0;
    local_a0.top = 0;
    local_a0.right = 0;
    local_a0.bottom = 0;
    GetClientRect((HWND)this->field_0x8,(LPRECT)(local_a8 + 2));
    local_c8 = (tagRECT *)0x0;
    local_d0 = (tagRECT *)0x0;
    local_d8 = (ulong *)0x0;
    uVar2 = (**(code **)(*(longlong *)this->field_0x240 + 0x18))
                      ((longlong *)this->field_0x240,this->field_0x8,local_a8 + 2,param_2);
    return uVar2;
  }
  return 0xffffffff;
}

// ==========================================================================
// PicList::ListView::TweakScrollDeltasForEditAreaAndAnimateScroll
// Address: 1800843c0   Size: 255 bytes
// Mangled: ?TweakScrollDeltasForEditAreaAndAnimateScroll@ListView@PicList@@AEAA_NAEBUtagRECT@@PEAH1@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl PicList::ListView::TweakScrollDeltasForEditAreaAndAnimateScroll(struct
   tagRECT const & __ptr64,int * __ptr64,int * __ptr64) __ptr64 */

bool __thiscall
PicList::ListView::TweakScrollDeltasForEditAreaAndAnimateScroll
          (ListView *this,tagRECT *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 auStackY_78 [32];
  tagRECT local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_78;
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  GetClientRect((HWND)this->field_0x8,&local_48);
  PicListPrivate::TweakScrollDeltaForEditArea(local_48.bottom,param_1->top,param_1->bottom,param_3);
  PicListPrivate::TweakScrollDeltaForEditArea(local_48.right,param_1->left,param_1->right,param_2);
  iVar2 = GetScrollPos((HWND)this->field_0x8,0);
  iVar3 = GetScrollPos((HWND)this->field_0x8,1);
  bVar1 = AnimateToScrollPosHelper(this,*param_2,true,*param_3,true,true);
  if (bVar1) {
    iVar4 = GetScrollPos((HWND)this->field_0x8,0);
    *param_2 = iVar4 - iVar2;
    iVar2 = GetScrollPos((HWND)this->field_0x8,1);
    *param_3 = iVar2 - iVar3;
  }
  return bVar1;
}

// ==========================================================================
// PicList::ListView::UpdateCaretPos
// Address: 1800844c8   Size: 133 bytes
// Mangled: ?UpdateCaretPos@ListView@PicList@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicList::ListView::UpdateCaretPos(void) __ptr64 */

void __thiscall PicList::ListView::UpdateCaretPos(ListView *this)

{
  long lVar1;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  if (*(char *)&this->field_0x58 != '\0') {
    local_38 = 0;
    local_34 = 0xffffffff;
    local_30 = 0;
    uStack_28 = 0;
    local_20 = 0;
    uStack_18 = 0;
    lVar1 = HrGetFocusedElementHitTestResult(this,(HitTestResult *)&local_38);
    if (-1 < lVar1) {
      UIBase::InvisibleCaretSetter::SetMyCaretPosition
                ((InvisibleCaretSetter *)&this->field_0x48,((int)uStack_28 + (int)local_30) / 2,
                 (uStack_28._4_4_ + local_30._4_4_) / 2);
    }
  }
  return;
}

// ==========================================================================
// PicList::ListView::UpdateHotness
// Address: 180084554   Size: 797 bytes
// Mangled: ?UpdateHotness@ListView@PicList@@AEAAXUtagPOINT@@_N1@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicList::ListView::UpdateHotness(struct tagPOINT,bool,bool) __ptr64 */

void __thiscall
PicList::ListView::UpdateHotness(ListView *this,tagPOINT param_1,bool param_2,bool param_3)

{
  undefined8 *lprc;
  HRGN pHVar1;
  bool bVar2;
  bool bVar3;
  BOOL BVar4;
  ulong uVar5;
  HWND pHVar6;
  int iVar7;
  int x;
  bool bVar8;
  undefined1 auStackY_d8 [32];
  HRGN local_90;
  ulong local_88;
  int iStack_84;
  tagPOINT local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  tagRECT local_50;
  RECT local_40;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_d8;
  local_80 = param_1;
  BVar4 = IsWindow((HWND)this->field_0x8);
  if (BVar4 != 0) {
    bVar2 = HaveValidLayout(this);
    uVar5 = GetScrollPos((HWND)this->field_0x8,0);
    bVar8 = true;
    local_88 = uVar5;
    iStack_84 = GetScrollPos((HWND)this->field_0x8,1);
    x = *(int *)&this->field_0x280 - uVar5;
    iVar7 = *(int *)((longlong)&this->field_0x280 + 4) - iStack_84;
    if ((HRGN)this->field_0x2b0 != (HRGN)0x0) {
      OffsetRgn((HRGN)this->field_0x2b0,x,iVar7);
    }
    OffsetRect((LPRECT)&this->field_0x290,x,iVar7);
    OffsetRect((LPRECT)&this->field_0x2a0,x,iVar7);
    lprc = &this->field_0x2b8;
    OffsetRect((LPRECT)lprc,x,iVar7);
    this->field_0x280 = CONCAT44(iStack_84,local_88);
    local_90 = (HRGN)0x0;
    local_50.left = 0;
    local_50.top = 0;
    local_50.right = 0;
    local_50.bottom = 0;
    local_78 = 0;
    local_74 = 0xffffffff;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    uVar5 = 0xffffffff;
    local_88 = 0xffffffff;
    if ((((-1 < param_1.x) && (-1 < (longlong)local_80)) && (bVar3 = HaveValidLayout(this), bVar3))
       && (pHVar6 = GetCapture(), pHVar6 == (HWND)0x0)) {
      GetNewHotness(this,param_1,param_3,(CRgnT<1> *)&local_90,&local_50,(HitTestResult *)&local_78,
                    &local_88);
      uVar5 = local_88;
    }
    pHVar1 = (HRGN)this->field_0x2b0;
    if (pHVar1 == (HRGN)0x0) {
      bVar8 = (bool)(-(local_90 != (HRGN)0x0) & 1);
    }
    else if (local_90 != (HRGN)0x0) {
      BVar4 = EqualRgn(pHVar1,local_90);
      bVar8 = BVar4 == 0;
    }
    ResetTooltipOnUpdateHotnessIfNeeded(this,param_1,(HitTestResult *)&local_78,bVar8);
    pHVar1 = local_90;
    local_40._0_8_ = *lprc;
    local_40._8_8_ = this->field_0x2c0;
    iVar7 = *(int *)&this->field_0x2c8;
    local_90 = (HRGN)0x0;
    WTL::CRgnT<1>::Attach((CRgnT<1> *)&this->field_0x2b0,pHVar1);
    *lprc = local_50._0_8_;
    this->field_0x2c0 = local_50._8_8_;
    *(undefined4 *)&this->field_0x288 = local_78;
    *(undefined4 *)((longlong)&this->field_0x288 + 4) = local_74;
    *(undefined4 *)&this->field_0x290 = (undefined4)local_70;
    *(undefined4 *)((longlong)&this->field_0x290 + 4) = local_70._4_4_;
    *(undefined4 *)&this->field_0x298 = (undefined4)uStack_68;
    *(undefined4 *)((longlong)&this->field_0x298 + 4) = uStack_68._4_4_;
    *(undefined4 *)&this->field_0x2a0 = (undefined4)local_60;
    *(undefined4 *)((longlong)&this->field_0x2a0 + 4) = local_60._4_4_;
    *(undefined4 *)&this->field_0x2a8 = (undefined4)uStack_58;
    *(undefined4 *)((longlong)&this->field_0x2a8 + 4) = uStack_58._4_4_;
    *(ulong *)&this->field_0x2c8 = uVar5;
    if ((bVar2 && param_2) && (bVar8 != false)) {
      if ((iVar7 != -1) && (BVar4 = IsRectEmpty(&local_40), BVar4 == 0)) {
        InvalidateRect((HWND)this->field_0x8,&local_40,0);
      }
      if ((*(int *)&this->field_0x2c8 != -1) && (BVar4 = IsRectEmpty((RECT *)lprc), BVar4 == 0)) {
        InvalidateRect((HWND)this->field_0x8,(RECT *)lprc,0);
      }
    }
    WTL::CRgnT<1>::~CRgnT<1>((CRgnT<1> *)&local_90);
  }
  return;
}

// ==========================================================================
// PicList::ListView::UpdateHotnessAtCursorPos
// Address: 180084878   Size: 78 bytes
// Mangled: ?UpdateHotnessAtCursorPos@ListView@PicList@@AEAAX_N0@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::UpdateHotnessAtCursorPos(bool,bool) __ptr64 */

void __thiscall
PicList::ListView::UpdateHotnessAtCursorPos(ListView *this,bool param_1,bool param_2)

{
  tagPOINT local_res8;
  
  local_res8.x = 0;
  local_res8.y = 0;
  UIBase::GetMessagePosClient((HWND__ *)this->field_0x8,&local_res8);
  UpdateHotness(this,local_res8,param_1,param_2);
  return;
}

// ==========================================================================
// PicList::ListView::AdjustModifierKeysForSelectionModel
// Address: 1800854b4   Size: 42 bytes
// Mangled: ?AdjustModifierKeysForSelectionModel@ListView@PicList@@CAXW4ESelectionModel@12@AEA_N1@Z
// ==========================================================================
/* private: static void __cdecl PicList::ListView::AdjustModifierKeysForSelectionModel(enum
   PicList::ListView::ESelectionModel,bool & __ptr64,bool & __ptr64) */

void __cdecl
PicList::ListView::AdjustModifierKeysForSelectionModel
          (ESelectionModel param_1,bool *param_2,bool *param_3)

{
  if (param_1 == 1) {
    *param_2 = true;
    return;
  }
  if (param_1 == 2) {
    *param_2 = true;
  }
  else {
    if (((param_1 != 3) && (param_1 != 4)) && (param_1 != 5)) {
      return;
    }
    *param_2 = false;
  }
  *param_3 = false;
  return;
}

// ==========================================================================
// PicList::ListView::BeginSelectyRect
// Address: 1800854e8   Size: 282 bytes
// Mangled: ?BeginSelectyRect@ListView@PicList@@AEAAXHH_N0@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::BeginSelectyRect(int,int,bool,bool) __ptr64 */

void __thiscall
PicList::ListView::BeginSelectyRect
          (ListView *this,int param_1,int param_2,bool param_3,bool param_4)

{
  bool bVar1;
  int iVar2;
  ListView *pLVar3;
  
  EndAllActions(this,0);
  if (*(int *)&this->field_0x118 - 2U < 4) {
    if ((!param_3) && (!param_4)) {
      SetFocus((HWND)this->field_0x8);
      HrSelectAll(this,0);
    }
  }
  else {
    this->field_0x198 = 0;
    this->field_0x1a0 = 0;
    this->field_0x1a8 = 0;
    *(bool *)((longlong)&this->field_0x148 + 2) = param_4;
    *(bool *)((longlong)&this->field_0x148 + 1) = param_3;
    iVar2 = GetSystemMetrics(0x1000);
    pLVar3 = this;
    if (iVar2 != 0) {
      pLVar3 = (ListView *)0x0;
    }
    bVar1 = SelectyRect::BeginSelectyRect
                      ((SelectyRect *)&this->field_0x150,(HWND__ *)this->field_0x8,param_1,param_2,
                       (ISelectyRectPaintCallback *)
                       (-(ulonglong)(pLVar3 != (ListView *)0x0) & (ulonglong)&pLVar3->field_0x80));
    if (bVar1) {
      Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
                ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0xd0,
                 DataStructs::IGroupedDataSetNotify::_vcall__72__flat______);
    }
    else {
      this->field_0x198 = 0;
      this->field_0x1a0 = 0;
      this->field_0x1a8 = 0;
    }
  }
  return;
}

// ==========================================================================
// PicList::ListView::BroadcastSelectionChanged
// Address: 18008560c   Size: 288 bytes
// Mangled: ?BroadcastSelectionChanged@ListView@PicList@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PicList::ListView::BroadcastSelectionChanged(void) __ptr64 */

void __thiscall PicList::ListView::BroadcastSelectionChanged(ListView *this)

{
  ulong uVar1;
  uint uVar2;
  bool bVar3;
  int iVar4;
  ulong uVar5;
  GroupInfo *pGVar6;
  DWORD event;
  HWND hwnd;
  uint uVar7;
  ListView *local_res8;
  ulong local_res10;
  DeferSelectionNotify local_38 [2];
  
  if (*(int *)&this->field_0x138 != 0) {
    *(undefined1 *)((longlong)&this->field_0x138 + 4) = 1;
    return;
  }
  uVar1 = *(ulong *)&this->field_0x140;
  *(undefined4 *)&this->field_0x140 = 0;
  local_38[0].field_0x8._0_4_ = 0;
  *(undefined4 *)&this->field_0x138 = 1;
  *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
  local_38[0].field_0x8._4_1_ = 0;
  uVar2 = *(uint *)&this->field_0xb8;
  local_res8 = this;
  local_res10 = uVar1;
  local_38[0].pad_0x0 = (undefined1  [8])this;
  for (uVar7 = 0; uVar7 < uVar2; uVar7 = uVar7 + 1) {
    pGVar6 = ATL::
             CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
             ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                           *)&this->field_0xb0,(ulonglong)uVar7);
    if (*(int *)(pGVar6 + 0x14) != *(int *)(pGVar6 + 0x18)) {
      *(int *)(pGVar6 + 0x18) = *(int *)(pGVar6 + 0x14);
      InvalidateHeader(this,uVar7);
    }
  }
  iVar4 = DataStructs::IntSet::MemberCount((IntSet *)&this->field_0x120);
  if (iVar4 == 1) {
    local_res8 = (ListView *)CONCAT44(local_res8._4_4_,0xffffffff);
    uVar2 = *(uint *)((longlong)&this->field_0x120 + 4);
    hwnd = (HWND)(ulonglong)uVar2;
    bVar3 = DataStructs::GroupedDataSet::GetOccuranceFromClientIndex
                      ((GroupedDataSet *)this->field_0xa8,uVar2,
                       (GroupedDataSetPosition *)&local_res8);
    if (!bVar3) goto LAB_18008570c;
    uVar5 = AccessibleIndexFromItemID(this,(GroupedDataSetPosition *)&local_res8);
    iVar4 = uVar5 + 1;
    event = 0x8006;
  }
  else {
    iVar4 = 0;
    event = 0x8009;
  }
  hwnd = (HWND)this->field_0x8;
  NotifyWinEvent(event,hwnd,-4,iVar4);
LAB_18008570c:
  Base::AdviseImpl<PicList::IListViewNotify>::Broadcast1Ret<void,unsigned_long>
            ((AdviseImpl<PicList::IListViewNotify> *)&this->field_0xd0,(_func_void_ulong *)hwnd,
             uVar1);
  DeferSelectionNotify::~DeferSelectionNotify(local_38);
  return;
}

// ==========================================================================
// PicList::ListView::CancelSelectyRectIfAny
// Address: 18008573c   Size: 100 bytes
// Mangled: ?CancelSelectyRectIfAny@ListView@PicList@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl PicList::ListView::CancelSelectyRectIfAny(void) __ptr64 */

void __thiscall PicList::ListView::CancelSelectyRectIfAny(ListView *this)

{
  bool bVar1;
  
  DoHotScroll(this,0,0);
  bVar1 = SelectyRect::IsInSelectyRect((SelectyRect *)&this->field_0x150);
  if (bVar1) {
    SelectyRect::FinishHelper
              ((SelectyRect *)&this->field_0x150,*(long *)(this->pad_0x158 + 0xc),
               *(long *)&this->field_0x168,true);
    this->field_0x198 = 0;
    this->field_0x1a0 = 0;
    this->field_0x1a8 = 0;
    HrSelectAll(this,0);
  }
  return;
}

// ==========================================================================
// PicList::ListView::EnableSelectionNotify
// Address: 1800857c8   Size: 58 bytes
// Mangled: ?EnableSelectionNotify@ListView@PicList@@AEAAX_NK@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::EnableSelectionNotify(bool,unsigned long) __ptr64 */

void __thiscall PicList::ListView::EnableSelectionNotify(ListView *this,bool param_1,ulong param_2)

{
  undefined8 *puVar1;
  char cVar2;
  
  cVar2 = *(char *)((longlong)&this->field_0x138 + 4);
  if (cVar2 == '\0') {
    if (param_1) {
      cVar2 = '\x01';
      *(undefined1 *)((longlong)&this->field_0x138 + 4) = 1;
    }
  }
  else {
    *(uint *)&this->field_0x140 = *(uint *)&this->field_0x140 | param_2;
  }
  puVar1 = &this->field_0x138;
  *(int *)puVar1 = *(int *)puVar1 + -1;
  if ((*(int *)puVar1 == 0) && (cVar2 != '\0')) {
    BroadcastSelectionChanged(this);
  }
  return;
}

// ==========================================================================
// PicList::ListView::FinishSelectyRect
// Address: 18008580c   Size: 202 bytes
// Mangled: ?FinishSelectyRect@ListView@PicList@@AEAAXHH@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::FinishSelectyRect(int,int) __ptr64 */

void __thiscall PicList::ListView::FinishSelectyRect(ListView *this,int param_1,int param_2)

{
  undefined8 *this_00;
  uint uVar1;
  bool bVar2;
  
  DoHotScroll(this,0,0);
  this_00 = &this->field_0x150;
  bVar2 = SelectyRect::IsInSelectyRect((SelectyRect *)this_00);
  if (bVar2) {
    uVar1 = *(uint *)this_00;
    SelectyRect::FinishHelper((SelectyRect *)this_00,param_1,param_2,false);
    if ((*(uint *)this_00 >> 1 & 1) == 0) {
      UpdateSelectyRectSelection(this,(bool)((byte)(uVar1 >> 1) & 1));
    }
    else if ((*(char *)((longlong)&this->field_0x148 + 1) == '\0') &&
            (*(char *)((longlong)&this->field_0x148 + 2) == '\0')) {
      HrSelectAll(this,0);
    }
    this->field_0x198 = 0;
    this->field_0x1a0 = 0;
    this->field_0x1a8 = 0;
    Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
              ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0xd0,
               IListViewNotify::_vcall__80__flat______);
  }
  return;
}

// ==========================================================================
// PicList::ListView::GetCurSelectyRect
// Address: 1800858e0   Size: 727 bytes
// Mangled: ?GetCurSelectyRect@ListView@PicList@@AEBAXAEAUSelectyRectBounds@12@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicList::ListView::GetCurSelectyRect(struct
   PicList::ListView::SelectyRectBounds & __ptr64)const __ptr64 */

void __thiscall PicList::ListView::GetCurSelectyRect(ListView *this,SelectyRectBounds *param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  GroupInfo *pGVar6;
  LONG LVar7;
  ulong uVar8;
  int iVar9;
  LONG LVar10;
  ulong uVar11;
  undefined1 auStack_78 [32];
  uint local_58;
  tagRECT local_50;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_78;
  if ((*(uint *)&this->field_0x150 >> 1 & 1) == 0) {
    local_50.left = 0;
    local_50.top = 0;
    local_50.right = 0;
    local_50.bottom = 0;
    SelectyRect::GetSelectyRectBounds((SelectyRect *)&this->field_0x150,&local_50);
    iVar3 = *(int *)((longlong)&this->field_0x260 + 4);
    iVar9 = *(int *)&this->field_0x260;
    if (iVar3 <= *(int *)&this->field_0x260) {
      iVar9 = iVar3;
    }
    iVar3 = (int)((ulonglong)((longlong)iVar9 * -0x66666667) >> 0x20);
    iVar9 = (iVar3 >> 1) - (iVar3 >> 0x1f);
    iVar2 = (local_50.left - local_50.right) / 2;
    iVar3 = iVar9;
    if (iVar9 <= iVar2) {
      iVar3 = iVar2;
    }
    iVar2 = (local_50.top - local_50.bottom) / 2;
    if (iVar9 <= iVar2) {
      iVar9 = iVar2;
    }
    InflateRect(&local_50,iVar3,iVar9);
    iVar3 = GetScrollPos((HWND)this->field_0x8,0);
    iVar9 = GetScrollPos((HWND)this->field_0x8,1);
    OffsetRect(&local_50,iVar3 - *(int *)((longlong)&this->field_0x250 + 4),iVar9);
    uVar8 = 0;
    uVar4 = (*(int *)&this->field_0x268 / 2 + local_50.left) /
            (*(int *)&this->field_0x260 + *(int *)&this->field_0x268);
    uVar11 = uVar8;
    if (-1 < (int)uVar4) {
      uVar11 = uVar4;
    }
    *(ulong *)param_1 = uVar11;
    uVar4 = (*(int *)&this->field_0x268 / 2 + *(int *)&this->field_0x260 + local_50.right) /
            (*(int *)&this->field_0x260 + *(int *)&this->field_0x268);
    uVar5 = uVar8;
    if (-1 < (int)uVar4) {
      uVar5 = uVar4;
    }
    *(ulong *)(param_1 + 4) = uVar5;
    uVar4 = *(uint *)((longlong)&this->field_0x278 + 4);
    if (uVar11 < uVar4) {
      uVar4 = uVar11;
    }
    *(uint *)param_1 = uVar4;
    uVar4 = *(uint *)((longlong)&this->field_0x278 + 4);
    if (uVar5 < uVar4) {
      uVar4 = uVar5;
    }
    *(uint *)(param_1 + 4) = uVar4;
    local_58 = *(uint *)&this->field_0xb8;
    *(uint *)(param_1 + 8) = local_58;
    bVar1 = false;
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    *(uint *)(param_1 + 0x10) = local_58;
    *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
    if (local_58 != 0) {
      uVar11 = uVar8;
      do {
        pGVar6 = ATL::
                 CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                 ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                               *)&this->field_0xb0,(ulonglong)uVar11);
        iVar9 = *(int *)(pGVar6 + 8) + *(int *)(pGVar6 + 4);
        iVar3 = *(int *)((longlong)&this->field_0x268 + 4) / 2 + iVar9;
        if ((!bVar1) && (local_50.top < iVar3)) {
          bVar1 = true;
          *(ulong *)(param_1 + 8) = uVar11;
          *(undefined4 *)(param_1 + 0xc) = 0;
        }
        LVar7 = local_50.top;
        LVar10 = local_50.bottom;
        if (local_50.bottom < iVar3) {
          *(ulong *)(param_1 + 0x10) = uVar11;
          if (uVar11 == 0) {
            uVar5 = uVar8;
          }
          else {
            uVar5 = CalcRowCountForGroup
                              (this,uVar11 - 1,*(ulong *)((longlong)&this->field_0x278 + 4));
            LVar7 = local_50.top;
            LVar10 = local_50.bottom;
          }
          *(ulong *)(param_1 + 0x14) = uVar5;
          if (bVar1) {
            return;
          }
        }
        iVar3 = (*(int *)(pGVar6 + 0x10) - *(int *)((longlong)&this->field_0x268 + 4) / 2) + iVar9;
        if ((!bVar1) && (LVar7 < iVar3)) {
          *(ulong *)(param_1 + 8) = uVar11;
          bVar1 = true;
          iVar2 = *(int *)((longlong)&this->field_0x268 + 4);
          *(uint *)(param_1 + 0xc) =
               (uint)((iVar2 / 2 - iVar9) + LVar7) /
               (uint)(iVar2 + *(int *)((longlong)&this->field_0x260 + 4));
        }
        if (LVar10 < iVar3) {
          *(ulong *)(param_1 + 0x10) = uVar11 + 1;
          iVar3 = *(int *)((longlong)&this->field_0x268 + 4);
          iVar2 = *(int *)((longlong)&this->field_0x260 + 4);
          *(uint *)(param_1 + 0x14) =
               (uint)((iVar3 / 2 - iVar9) + iVar2 + LVar10) / (uint)(iVar2 + iVar3);
          if (bVar1) {
            return;
          }
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < local_58);
    }
  }
  else {
    *(undefined8 *)param_1 = 0;
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

// ==========================================================================
// PicList::ListView::GetFirstItemID
// Address: 180085bc0   Size: 109 bytes
// Mangled: ?GetFirstItemID@ListView@PicList@@QEBA_NAEAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: bool __cdecl PicList::ListView::GetFirstItemID(struct DataStructs::GroupedDataSetPosition
   & __ptr64)const __ptr64 */

bool __thiscall PicList::ListView::GetFirstItemID(ListView *this,GroupedDataSetPosition *param_1)

{
  uint uVar1;
  GroupedDataSet *this_00;
  ulong uVar2;
  uint uVar3;
  
  this_00 = (GroupedDataSet *)this->field_0xa8;
  uVar3 = 0;
  uVar1 = *(uint *)&this_00->field_0x90;
  while( true ) {
    if (uVar1 <= uVar3) {
      return false;
    }
    uVar2 = DataStructs::GroupedDataSet::NumItemsInGroup(this_00,uVar3);
    if (uVar2 != 0) break;
    uVar3 = uVar3 + 1;
  }
  *(uint *)param_1 = uVar3 << 0x12;
  return true;
}

// ==========================================================================
// PicList::ListView::GetFirstSelectedItem
// Address: 180085c34   Size: 150 bytes
// Mangled: ?GetFirstSelectedItem@ListView@PicList@@QEBA_NAEAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: bool __cdecl PicList::ListView::GetFirstSelectedItem(struct
   DataStructs::GroupedDataSetPosition & __ptr64)const __ptr64 */

bool __thiscall
PicList::ListView::GetFirstSelectedItem(ListView *this,GroupedDataSetPosition *param_1)

{
  bool bVar1;
  uint uVar2;
  bool bVar3;
  ulong uVar4;
  uint uVar5;
  uint local_res8 [2];
  
  *(undefined4 *)param_1 = 0xffffffff;
  bVar1 = false;
  uVar5 = 0xffffffff;
  uVar4 = *(ulong *)((longlong)&this->field_0x120 + 4);
  if (-1 < (int)uVar4) {
    do {
      local_res8[0] = 0xffffffff;
      bVar3 = GetFirstOccurance(this,uVar4,(GroupedDataSetPosition *)local_res8);
      if (bVar3) {
        bVar1 = true;
        uVar2 = local_res8[0];
        if (uVar5 < local_res8[0]) {
          uVar2 = uVar5;
        }
        uVar5 = uVar2;
      }
      uVar4 = DataStructs::IntSet::GetNextMember((IntSet *)&this->field_0x120,uVar4);
    } while (-1 < (int)uVar4);
    if (bVar1) {
      *(uint *)param_1 = uVar5;
      return true;
    }
  }
  return false;
}

// ==========================================================================
// PicList::ListView::GetFocusedItem
// Address: 180085cd4   Size: 81 bytes
// Mangled: ?GetFocusedItem@ListView@PicList@@QEBA_NAEAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: bool __cdecl PicList::ListView::GetFocusedItem(struct DataStructs::GroupedDataSetPosition
   & __ptr64)const __ptr64 */

bool __thiscall PicList::ListView::GetFocusedItem(ListView *this,GroupedDataSetPosition *param_1)

{
  bool bVar1;
  
  *(undefined4 *)param_1 = 0xffffffff;
  if ((*(char *)&this->field_0x108 != '\0') && (*(char *)((longlong)&this->field_0x108 + 1) == '\0')
     ) {
    bVar1 = DataStructs::GroupedDataSet::IsValidPosition
                      ((GroupedDataSet *)this->field_0xa8,
                       (GroupedDataSetPosition *)&this->field_0x110);
    if (bVar1) {
      *(undefined4 *)param_1 = *(undefined4 *)&this->field_0x110;
      return true;
    }
  }
  return false;
}

// ==========================================================================
// PicList::ListView::GetSelectedItemWithFocusOrFirst
// Address: 180085d2c   Size: 118 bytes
// Mangled: ?GetSelectedItemWithFocusOrFirst@ListView@PicList@@QEBA_NAEAUGroupedDataSetPosition@DataStructs@@@Z
// ==========================================================================
/* public: bool __cdecl PicList::ListView::GetSelectedItemWithFocusOrFirst(struct
   DataStructs::GroupedDataSetPosition & __ptr64)const __ptr64 */

bool __thiscall
PicList::ListView::GetSelectedItemWithFocusOrFirst(ListView *this,GroupedDataSetPosition *param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  
  *(undefined4 *)param_1 = 0xffffffff;
  if ((*(char *)&this->field_0x108 != '\0') && (*(char *)((longlong)&this->field_0x108 + 1) == '\0')
     ) {
    puVar1 = &this->field_0x110;
    bVar2 = DataStructs::GroupedDataSet::IsValidPosition
                      ((GroupedDataSet *)this->field_0xa8,(GroupedDataSetPosition *)puVar1);
    if ((bVar2) && (bVar2 = IsItemSelected(this,(GroupedDataSetPosition *)puVar1), bVar2)) {
      *(undefined4 *)param_1 = *(undefined4 *)puVar1;
      return true;
    }
  }
  bVar2 = GetFirstSelectedItem(this,param_1);
  return bVar2;
}

// ==========================================================================
// PicList::ListView::HrSelectAll
// Address: 180085dac   Size: 374 bytes
// Mangled: ?HrSelectAll@ListView@PicList@@QEAAJW4ESelectType@12@@Z
// ==========================================================================
/* public: long __cdecl PicList::ListView::HrSelectAll(enum PicList::ListView::ESelectType) __ptr64
    */

long __thiscall PicList::ListView::HrSelectAll(ListView *this,ESelectType param_1)

{
  int iVar1;
  GroupedDataSet *this_00;
  ulong uVar2;
  bool bVar3;
  bool bVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 in_R9;
  ListView *local_res8 [2];
  undefined1 local_res18;
  undefined4 local_res20 [2];
  undefined4 local_38 [4];
  
  iVar1 = *(int *)&this->field_0x118;
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
LAB_180085dfc:
    if (*(int *)&this->field_0xb8 != 0) {
      local_res8[0] = this;
      if (param_1 == 0) {
        *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
        bVar4 = *(bool *)((longlong)&this->field_0x138 + 4);
        *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
        uVar5 = *(ulong *)((longlong)&this->field_0x120 + 4);
        local_res18 = bVar4;
        if (-1 < (int)uVar5) {
          do {
            local_res20[0] = 0xffffffff;
            bVar3 = DataStructs::GroupedDataSet::GetOccuranceFromClientIndex
                              ((GroupedDataSet *)this->field_0xa8,uVar5,
                               (GroupedDataSetPosition *)local_res20);
            if (bVar3) {
              InternalSelectItem(this,(GroupedDataSetPosition *)local_res20,0,SUB81(in_R9,0));
            }
            else {
              DataStructs::IntSet::RemoveMember((IntSet *)&this->field_0x120,uVar5);
            }
            uVar5 = DataStructs::IntSet::GetNextMember((IntSet *)&this->field_0x120,uVar5);
          } while (-1 < (int)uVar5);
        }
        EnableSelectionNotify(this,bVar4,0);
        return 0;
      }
      local_38[0] = 0xffffffff;
      bVar4 = GetFirstItemID(this,(GroupedDataSetPosition *)local_38);
      if (bVar4) {
        this_00 = (GroupedDataSet *)this->field_0xa8;
        uVar5 = *(ulong *)&this_00->field_0x90;
        uVar2 = uVar5;
        for (; uVar2 = uVar2 - 1, uVar5 != 0; uVar5 = uVar5 - 1) {
          uVar6 = DataStructs::GroupedDataSet::NumItemsInGroup(this_00,uVar2);
          if (uVar6 != 0) {
            local_res8[0] =
                 (ListView *)CONCAT44(local_res8[0]._4_4_,uVar6 - 1 & 0x3ffff | uVar2 * 0x40000);
            lVar7 = HrSelectRange(this,(GroupedDataSetPosition *)local_38,
                                  (GroupedDataSetPosition *)local_res8,param_1,false);
            return lVar7;
          }
        }
      }
    }
    lVar7 = 0;
  }
  else {
    if (iVar1 == 3) {
LAB_180085dee:
      if (param_1 == 0) goto LAB_180085dfc;
    }
    else if (iVar1 != 4) {
      if (iVar1 != 5) {
        return -0x7fff0001;
      }
      goto LAB_180085dee;
    }
    lVar7 = -0x7ff8ffa9;
  }
  return lVar7;
}

// ==========================================================================
// PicList::ListView::HrSelectGroup
// Address: 180085f44   Size: 116 bytes
// Mangled: ?HrSelectGroup@ListView@PicList@@QEAAJKW4ESelectType@12@_N@Z
// ==========================================================================
/* public: long __cdecl PicList::ListView::HrSelectGroup(unsigned long,enum
   PicList::ListView::ESelectType,bool) __ptr64 */

long __thiscall
PicList::ListView::HrSelectGroup(ListView *this,ulong param_1,ESelectType param_2,bool param_3)

{
  ulong uVar1;
  long lVar2;
  uint local_res8 [2];
  uint local_res10 [2];
  
  if ((ulonglong)param_1 < (ulonglong)this->field_0xb8) {
    uVar1 = DataStructs::GroupedDataSet::NumItemsInGroup((GroupedDataSet *)this->field_0xa8,param_1)
    ;
    lVar2 = 0;
    if (uVar1 != 0) {
      local_res8[0] = param_1 << 0x12;
      local_res10[0] = uVar1 - 1 & 0x3ffff | local_res8[0];
      lVar2 = HrSelectRange(this,(GroupedDataSetPosition *)local_res8,
                            (GroupedDataSetPosition *)local_res10,param_2,param_3);
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// PicList::ListView::HrSelectItem
// Address: 180085fc0   Size: 194 bytes
// Mangled: ?HrSelectItem@ListView@PicList@@QEAAJAEBUGroupedDataSetPosition@DataStructs@@W4ESelectType@12@_N@Z
// ==========================================================================
/* public: long __cdecl PicList::ListView::HrSelectItem(struct DataStructs::GroupedDataSetPosition
   const & __ptr64,enum PicList::ListView::ESelectType,bool) __ptr64 */

long __thiscall
PicList::ListView::HrSelectItem
          (ListView *this,GroupedDataSetPosition *param_1,ESelectType param_2,bool param_3)

{
  int iVar1;
  bool bVar2;
  long lVar3;
  bool bVar4;
  undefined1 in_stack_ffffffffffffffe8;
  
  iVar1 = *(int *)&this->field_0x118;
  bVar4 = param_3;
  if (((iVar1 != 0) && (iVar1 != 1)) && (iVar1 != 2)) {
    if (iVar1 != 3) {
      if (iVar1 != 4) {
        if (iVar1 != 5) {
          return -0x7fff0001;
        }
        if (param_2 != 0) {
          return -0x7ff8ffa9;
        }
        goto LAB_18008601f;
      }
      if (param_2 != 1) {
        return -0x7ff8ffa9;
      }
    }
    bVar4 = true;
  }
LAB_18008601f:
  bVar2 = DataStructs::GroupedDataSet::IsValidPosition((GroupedDataSet *)this->field_0xa8,param_1);
  if (!bVar2) {
    return -0x7ff8ffa9;
  }
  if (bVar4 == false) {
    InternalSelectItem(this,param_1,param_2,param_3);
  }
  else {
    if (param_2 == 0) {
      lVar3 = HrSelectAll(this,0);
      return lVar3;
    }
    InternalSelectRange(this,param_1,param_1,param_2,(bool)in_stack_ffffffffffffffe8,true);
  }
  return 0;
}

// ==========================================================================
// PicList::ListView::HrSelectRange
// Address: 18008608c   Size: 134 bytes
// Mangled: ?HrSelectRange@ListView@PicList@@QEAAJAEBUGroupedDataSetPosition@DataStructs@@0W4ESelectType@12@_N@Z
// ==========================================================================
/* public: long __cdecl PicList::ListView::HrSelectRange(struct DataStructs::GroupedDataSetPosition
   const & __ptr64,struct DataStructs::GroupedDataSetPosition const & __ptr64,enum
   PicList::ListView::ESelectType,bool) __ptr64 */

long __thiscall
PicList::ListView::HrSelectRange
          (ListView *this,GroupedDataSetPosition *param_1,GroupedDataSetPosition *param_2,
          ESelectType param_3,bool param_4)

{
  int iVar1;
  long lVar2;
  bool in_stack_ffffffffffffffe8;
  
  if (*(int *)param_1 == *(int *)param_2) {
    lVar2 = HrSelectItem(this,param_1,param_3,param_4);
    return lVar2;
  }
  iVar1 = *(int *)&this->field_0x118;
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
    if (param_3 == 0) {
LAB_1800860ed:
      if (param_4) {
        lVar2 = HrSelectAll(this,0);
        return lVar2;
      }
    }
    InternalSelectRange(this,param_1,param_2,param_3,in_stack_ffffffffffffffe8,param_4);
    lVar2 = 0;
  }
  else {
    if (iVar1 == 3) {
LAB_1800860dc:
      if (param_3 == 0) goto LAB_1800860ed;
    }
    else if (iVar1 != 4) {
      if (iVar1 != 5) {
        return -0x7fff0001;
      }
      goto LAB_1800860dc;
    }
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// PicList::ListView::HrSetSelection
// Address: 18008611c   Size: 101 bytes
// Mangled: ?HrSetSelection@ListView@PicList@@QEAAJAEBVIntSet@DataStructs@@@Z
// ==========================================================================
/* public: long __cdecl PicList::ListView::HrSetSelection(class DataStructs::IntSet const & __ptr64)
   __ptr64 */

long __thiscall PicList::ListView::HrSetSelection(ListView *this,IntSet *param_1)

{
  bool bVar1;
  
  *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
  bVar1 = *(bool *)((longlong)&this->field_0x138 + 4);
  *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
  DataStructs::IntSet::operator=((IntSet *)&this->field_0x120,param_1);
  UpdateSelectionData(this);
  BroadcastSelectionChanged(this);
  EnableSelectionNotify(this,bVar1,0);
  return 0;
}

// ==========================================================================
// PicList::ListView::InternalSelectItem
// Address: 18008618c   Size: 253 bytes
// Mangled: ?InternalSelectItem@ListView@PicList@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@W4ESelectType@12@_N@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::InternalSelectItem(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,enum PicList::ListView::ESelectType,bool)
   __ptr64 */

void __thiscall
PicList::ListView::InternalSelectItem
          (ListView *this,GroupedDataSetPosition *param_1,ESelectType param_2,bool param_3)

{
  bool bVar1;
  ulong uVar2;
  GroupInfo *pGVar3;
  bool bVar4;
  int iVar5;
  IntSet *this_00;
  uint local_res20 [2];
  
  local_res20[0] = CONCAT31(local_res20[0]._1_3_,param_3);
  uVar2 = GetClientIndex(this,param_1);
  this_00 = (IntSet *)&this->field_0x120;
  bVar1 = DataStructs::IntSet::IsMember(this_00,uVar2);
  if (param_2 == 0) {
    bVar4 = false;
  }
  else if (param_2 == 1) {
    bVar4 = true;
  }
  else {
    if (param_2 != 2) {
      return;
    }
    bVar4 = !bVar1;
  }
  if (bVar1 != bVar4) {
    if (bVar4 == false) {
      DataStructs::IntSet::RemoveMember(this_00,uVar2);
      iVar5 = -1;
    }
    else {
      DataStructs::IntSet::AddMember(this_00,uVar2);
      iVar5 = 1;
    }
    local_res20[0] = *(uint *)param_1;
    do {
      pGVar3 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,(ulonglong)(local_res20[0] >> 0x12));
      *(int *)(pGVar3 + 0x14) = *(int *)(pGVar3 + 0x14) + iVar5;
      InvalidateItemInstance(this,(GroupedDataSetPosition *)local_res20);
      if ((*(int *)&this->field_0x288 == 3) &&
         (*(uint *)((longlong)&this->field_0x288 + 4) == local_res20[0])) {
        UpdateHotnessAtCursorPos(this,true,true);
      }
      bVar1 = DataStructs::GroupedDataSet::GetNextOccurance
                        ((GroupedDataSet *)this->field_0xa8,(GroupedDataSetPosition *)local_res20);
    } while ((bVar1) && (local_res20[0] != *(uint *)param_1));
    BroadcastSelectionChanged(this);
  }
  return;
}

// ==========================================================================
// PicList::ListView::InternalSelectRange
// Address: 1800862a0   Size: 584 bytes
// Mangled: ?InternalSelectRange@ListView@PicList@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@0W4ESelectType@12@_N2@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::InternalSelectRange(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,struct DataStructs::GroupedDataSetPosition
   const & __ptr64,enum PicList::ListView::ESelectType,bool,bool) __ptr64 */

void __thiscall
PicList::ListView::InternalSelectRange
          (ListView *this,GroupedDataSetPosition *param_1,GroupedDataSetPosition *param_2,
          ESelectType param_3,bool param_4,bool param_5)

{
  undefined8 *this_00;
  bool bVar1;
  ESelectType EVar2;
  ESelectType EVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  GroupInfo *pGVar7;
  ESelectType EVar8;
  ESelectType EVar9;
  ESelectType local_res20 [2];
  undefined3 in_stack_00000031;
  
  *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
  bVar1 = *(bool *)((longlong)&this->field_0x138 + 4);
  *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
  EVar2 = *(ESelectType *)param_2;
  EVar8 = *(ESelectType *)param_1;
  EVar9 = EVar2;
  if (EVar2 < *(ESelectType *)param_1) {
    EVar9 = *(ESelectType *)param_1;
    EVar8 = EVar2;
  }
  local_res20[0] = param_3;
  if (param_5) {
    bVar5 = false;
    this_00 = &this->field_0x120;
    for (uVar6 = *(ulong *)((longlong)&this->field_0x120 + 4); -1 < (int)uVar6;
        uVar6 = DataStructs::IntSet::GetNextMember((IntSet *)this_00,uVar6)) {
      _param_5 = 0xffffffff;
      bVar4 = DataStructs::GroupedDataSet::GetOccuranceFromClientIndex
                        ((GroupedDataSet *)this->field_0xa8,uVar6,(GroupedDataSetPosition *)&param_5
                        );
      EVar2 = _param_5;
      if (bVar4) {
        do {
          if ((EVar8 <= _param_5) && (_param_5 <= EVar9)) goto LAB_180086412;
          bVar4 = DataStructs::GroupedDataSet::GetNextOccurance
                            ((GroupedDataSet *)this->field_0xa8,(GroupedDataSetPosition *)&param_5);
        } while ((bVar4) && (_param_5 != EVar2));
        DataStructs::IntSet::RemoveMember((IntSet *)this_00,uVar6);
        bVar5 = true;
        _param_5 = EVar2;
        do {
          pGVar7 = ATL::
                   CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                   ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                                 *)&this->field_0xb0,(ulonglong)(_param_5 >> 0x12));
          *(int *)(pGVar7 + 0x14) = *(int *)(pGVar7 + 0x14) + -1;
          InvalidateItemInstance(this,(GroupedDataSetPosition *)&param_5);
          bVar4 = DataStructs::GroupedDataSet::GetNextOccurance
                            ((GroupedDataSet *)this->field_0xa8,(GroupedDataSetPosition *)&param_5);
          if (!bVar4) break;
        } while (_param_5 != EVar2);
      }
      else {
        DataStructs::IntSet::RemoveMember((IntSet *)this_00,uVar6);
      }
LAB_180086412:
    }
    if (bVar5) {
      BroadcastSelectionChanged(this);
    }
  }
  EVar2 = local_res20[0];
  _param_5 = EVar8;
  do {
    EVar3 = _param_5;
    if (EVar2 == 2) {
      local_res20[0] = _param_5;
      do {
        bVar5 = DataStructs::GroupedDataSet::GetNextOccurance
                          ((GroupedDataSet *)this->field_0xa8,(GroupedDataSetPosition *)local_res20)
        ;
        if ((!bVar5) || (local_res20[0] == EVar3)) goto LAB_1800864ab;
      } while ((local_res20[0] < EVar8) || (EVar3 < local_res20[0]));
    }
    else {
LAB_1800864ab:
      InternalSelectItem(this,(GroupedDataSetPosition *)&param_5,EVar2,SUB41(param_3,0));
    }
    bVar5 = DataStructs::GroupedDataSet::GetNextPosition
                      ((GroupedDataSet *)this->field_0xa8,(GroupedDataSetPosition *)&param_5);
    if ((!bVar5) || (EVar9 < _param_5)) {
      EnableSelectionNotify(this,bVar1,0);
      return;
    }
  } while( true );
}

// ==========================================================================
// PicList::ListView::IsEmptySelectyRect
// Address: 180086510   Size: 36 bytes
// Mangled: ?IsEmptySelectyRect@ListView@PicList@@AEBA_NAEBUSelectyRectBounds@12@@Z
// ==========================================================================
/* private: bool __cdecl PicList::ListView::IsEmptySelectyRect(struct
   PicList::ListView::SelectyRectBounds const & __ptr64)const __ptr64 */

bool __thiscall PicList::ListView::IsEmptySelectyRect(ListView *this,SelectyRectBounds *param_1)

{
  if (((*(int *)param_1 == *(int *)(param_1 + 4)) ||
      (*(int *)(param_1 + 8) == *(int *)(param_1 + 0x10))) ||
     ((*(int *)(param_1 + 8) + 1 == *(int *)(param_1 + 0x10) &&
      (*(int *)(param_1 + 0xc) == *(int *)(param_1 + 0x14))))) {
    return true;
  }
  return false;
}

// ==========================================================================
// PicList::ListView::IsItemInSelectyRectBounds
// Address: 18008653c   Size: 151 bytes
// Mangled: ?IsItemInSelectyRectBounds@ListView@PicList@@AEBA_NAEBUGroupedDataSetPosition@DataStructs@@AEBUSelectyRectBounds@12@@Z
// ==========================================================================
/* private: bool __cdecl PicList::ListView::IsItemInSelectyRectBounds(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,struct PicList::ListView::SelectyRectBounds
   const & __ptr64)const __ptr64 */

bool __thiscall
PicList::ListView::IsItemInSelectyRectBounds
          (ListView *this,GroupedDataSetPosition *param_1,SelectyRectBounds *param_2)

{
  uint uVar1;
  GroupInfo *pGVar2;
  bool bVar3;
  ulong local_res8 [2];
  ulong local_res10 [2];
  
  pGVar2 = ATL::
           CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
           ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                         *)&this->field_0xb0,(ulonglong)(*(uint *)param_1 >> 0x12));
  if (((byte)*pGVar2 & 1) == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = false;
    local_res8[0] = 0;
    local_res10[0] = 0;
    HrGetColRowFromItem(this,param_1,local_res8,local_res10);
    uVar1 = *(uint *)param_1 >> 0x12;
    if (((((*(uint *)(param_2 + 8) <= uVar1) && (uVar1 < *(uint *)(param_2 + 0x10))) &&
         (*(uint *)param_2 <= local_res8[0])) &&
        ((local_res8[0] < *(uint *)(param_2 + 4) &&
         ((*(uint *)(param_2 + 8) != uVar1 || (*(uint *)(param_2 + 0xc) <= local_res10[0])))))) &&
       (bVar3 = true, *(int *)(param_2 + 0x10) == uVar1 + 1)) {
      bVar3 = local_res10[0] < *(uint *)(param_2 + 0x14);
    }
  }
  return bVar3;
}

// ==========================================================================
// PicList::ListView::SetSelectionInSelectyRect
// Address: 1800865dc   Size: 481 bytes
// Mangled: ?SetSelectionInSelectyRect@ListView@PicList@@AEAAXAEBUSelectyRectBounds@12@0_N@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::SetSelectionInSelectyRect(struct
   PicList::ListView::SelectyRectBounds const & __ptr64,struct PicList::ListView::SelectyRectBounds
   const & __ptr64,bool) __ptr64 */

void __thiscall
PicList::ListView::SetSelectionInSelectyRect
          (ListView *this,SelectyRectBounds *param_1,SelectyRectBounds *param_2,bool param_3)

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  GroupInfo *pGVar4;
  uint uVar5;
  uint uVar6;
  ESelectType EVar7;
  uint uVar8;
  uint uVar9;
  uint local_res10 [2];
  SelectyRectBounds *local_res18;
  uint local_58;
  uint local_54;
  uint local_50 [2];
  ListView *local_48;
  undefined4 local_40;
  undefined1 local_3c;
  
  local_40 = 8;
  *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
  bVar1 = *(bool *)((longlong)&this->field_0x138 + 4);
  *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
  if (*(char *)((longlong)&this->field_0x148 + 1) == '\0') {
    EVar7 = (ESelectType)param_3;
  }
  else {
    EVar7 = 2;
  }
  uVar9 = *(uint *)(param_1 + 0xc);
  uVar6 = *(uint *)(param_1 + 8);
  local_res18 = param_2;
  local_48 = this;
  local_3c = bVar1;
  if (uVar6 < *(uint *)(param_1 + 0x10)) {
    local_54 = uVar6;
    do {
      local_54 = local_54 + 1;
      pGVar4 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,(ulonglong)uVar6);
      if (((byte)*pGVar4 & 1) != 0) {
        uVar3 = CalcRowCountForGroup(this,uVar6,*(ulong *)((longlong)&this->field_0x278 + 4));
        local_58 = uVar3;
        if ((local_54 == *(uint *)(param_1 + 0x10)) &&
           (local_58 = *(uint *)(param_1 + 0x14), uVar3 < *(uint *)(param_1 + 0x14))) {
          local_58 = uVar3;
        }
        for (; uVar9 < local_58; uVar9 = uVar9 + 1) {
          uVar8 = *(uint *)param_1;
          if (uVar8 < *(uint *)(param_1 + 4)) {
            do {
              uVar5 = *(uint *)((longlong)&this->field_0x278 + 4);
              if ((uVar8 < uVar5) && ((ulonglong)uVar6 < (ulonglong)this->field_0xb8)) {
                uVar5 = uVar5 * uVar9 + uVar8;
                uVar3 = DataStructs::GroupedDataSet::NumItemsInGroup
                                  ((GroupedDataSet *)this->field_0xa8,uVar6);
                if (uVar5 < uVar3) {
                  uVar5 = uVar5 & 0x3ffff | uVar6 << 0x12;
                  local_res10[0] = uVar5;
                  local_50[0] = uVar5;
                  do {
                    bVar2 = DataStructs::GroupedDataSet::GetNextOccurance
                                      ((GroupedDataSet *)this->field_0xa8,
                                       (GroupedDataSetPosition *)local_res10);
                    if ((!bVar2) || (local_res10[0] == uVar5)) {
                      HrSelectItem(this,(GroupedDataSetPosition *)local_50,EVar7,false);
                      break;
                    }
                    bVar2 = IsItemInSelectyRectBounds
                                      (this,(GroupedDataSetPosition *)local_res10,local_res18);
                  } while (!bVar2);
                }
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(param_1 + 4));
          }
        }
      }
      uVar9 = 0;
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)(param_1 + 0x10));
  }
  EnableSelectionNotify(this,bVar1,8);
  return;
}

// ==========================================================================
// PicList::ListView::SetSelectionModel
// Address: 1800867c4   Size: 180 bytes
// Mangled: ?SetSelectionModel@ListView@PicList@@QEAAXW4ESelectionModel@12@@Z
// ==========================================================================
/* public: void __cdecl PicList::ListView::SetSelectionModel(enum
   PicList::ListView::ESelectionModel) __ptr64 */

void __thiscall PicList::ListView::SetSelectionModel(ListView *this,ESelectionModel param_1)

{
  bool bVar1;
  undefined4 local_res10 [6];
  
  if (*(ESelectionModel *)&this->field_0x118 != param_1) {
    EndAllActions(this,0);
    *(ESelectionModel *)&this->field_0x118 = param_1;
    if ((param_1 == 3) || (param_1 == 4)) {
      local_res10[0] = 0xffffffff;
      bVar1 = GetSelectedItemWithFocusOrFirst(this,(GroupedDataSetPosition *)local_res10);
      if (!bVar1) {
        if (param_1 != 4) {
          return;
        }
        bVar1 = GetFocusedItem(this,(GroupedDataSetPosition *)local_res10);
        if (!bVar1) {
          GetFirstItemID(this,(GroupedDataSetPosition *)local_res10);
        }
        bVar1 = DataStructs::GroupedDataSet::IsValidPosition
                          ((GroupedDataSet *)this->field_0xa8,(GroupedDataSetPosition *)local_res10)
        ;
        if (!bVar1) {
          return;
        }
      }
      HrSelectItem(this,(GroupedDataSetPosition *)local_res10,1,true);
    }
    else if (param_1 == 5) {
      HrSelectAll(this,0);
    }
  }
  return;
}

// ==========================================================================
// PicList::ListView::UpdateSelectionData
// Address: 180086880   Size: 492 bytes
// Mangled: ?UpdateSelectionData@ListView@PicList@@IEAA_NXZ
// ==========================================================================
/* protected: bool __cdecl PicList::ListView::UpdateSelectionData(void) __ptr64 */

bool __thiscall PicList::ListView::UpdateSelectionData(ListView *this)

{
  undefined8 *this_00;
  bool bVar1;
  ESelectionModel EVar2;
  ulonglong uVar3;
  bool bVar4;
  ulong uVar5;
  int iVar6;
  GroupInfo *pGVar7;
  GroupInfo *pGVar8;
  ulonglong uVar9;
  bool bVar10;
  uint local_res18 [2];
  uint local_res20 [2];
  
  bVar10 = false;
  *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
  bVar1 = *(bool *)((longlong)&this->field_0x138 + 4);
  *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
  uVar3 = this->field_0xb8;
  for (uVar9 = 0; uVar9 < uVar3; uVar9 = uVar9 + 1) {
    pGVar7 = ATL::
             CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
             ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                           *)&this->field_0xb0,uVar9);
    *(undefined4 *)(pGVar7 + 0x14) = 0;
  }
  this_00 = &this->field_0x120;
  for (uVar5 = *(ulong *)((longlong)&this->field_0x120 + 4); -1 < (int)uVar5;
      uVar5 = DataStructs::IntSet::GetNextMember((IntSet *)this_00,uVar5)) {
    local_res18[0] = 0xffffffff;
    bVar4 = DataStructs::GroupedDataSet::GetOccuranceFromClientIndex
                      ((GroupedDataSet *)this->field_0xa8,uVar5,
                       (GroupedDataSetPosition *)local_res18);
    if (bVar4) {
      local_res20[0] = local_res18[0];
      do {
        pGVar7 = ATL::
                 CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                 ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                               *)&this->field_0xb0,(ulonglong)(local_res20[0] >> 0x12));
        *(int *)(pGVar7 + 0x14) = *(int *)(pGVar7 + 0x14) + 1;
        bVar4 = DataStructs::GroupedDataSet::GetNextOccurance
                          ((GroupedDataSet *)this->field_0xa8,(GroupedDataSetPosition *)local_res20)
        ;
        if (!bVar4) break;
      } while (local_res20[0] != local_res18[0]);
    }
    else {
      DataStructs::IntSet::RemoveMember((IntSet *)this_00,uVar5);
      bVar10 = true;
    }
  }
  if (bVar10 == false) {
    for (uVar9 = 0; uVar9 < uVar3; uVar9 = uVar9 + 1) {
      pGVar7 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,uVar9);
      pGVar8 = ATL::
               CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
               ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                             *)&this->field_0xb0,uVar9);
      if (*(int *)(pGVar8 + 0x18) != *(int *)(pGVar7 + 0x14)) {
        bVar10 = true;
        break;
      }
    }
  }
  iVar6 = *(int *)&this->field_0x118;
  if (iVar6 == 3) {
    iVar6 = DataStructs::IntSet::MemberCount((IntSet *)this_00);
    if (1 < iVar6) goto LAB_180086a08;
LAB_180086a52:
    if (bVar10 == false) goto LAB_180086a34;
  }
  else {
    if (iVar6 == 4) {
      iVar6 = DataStructs::IntSet::MemberCount((IntSet *)this_00);
      bVar4 = iVar6 == 1;
    }
    else {
      if (iVar6 != 5) goto LAB_180086a52;
      bVar4 = *(int *)&this->field_0x128 == -1;
    }
    if (bVar4) goto LAB_180086a52;
LAB_180086a08:
    EVar2 = *(ESelectionModel *)&this->field_0x118;
    *(uint *)&this->field_0x118 = (uint)(EVar2 == 0);
    SetSelectionModel(this,EVar2);
    bVar10 = true;
  }
  BroadcastSelectionChanged(this);
LAB_180086a34:
  EnableSelectionNotify(this,bVar1,0);
  return bVar10;
}

// ==========================================================================
// PicList::ListView::UpdateSelectyRectSelection
// Address: 180086a78   Size: 980 bytes
// Mangled: ?UpdateSelectyRectSelection@ListView@PicList@@AEAAX_N@Z
// ==========================================================================
/* private: void __cdecl PicList::ListView::UpdateSelectyRectSelection(bool) __ptr64 */

void __thiscall PicList::ListView::UpdateSelectyRectSelection(ListView *this,bool param_1)

{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  ListView *pLVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 uVar11;
  uint uVar12;
  uint uVar13;
  uint local_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  uint local_58;
  uint uStack_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
  bVar1 = *(bool *)((longlong)&this->field_0x138 + 4);
  *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
  if ((((*(char *)((longlong)&this->field_0x148 + 1) == '\0') &&
       (*(char *)((longlong)&this->field_0x148 + 2) == '\0')) && (param_1)) &&
     ((*(uint *)&this->field_0x150 >> 1 & 1) == 0)) {
    HrSelectAll(this,0);
  }
  local_68 = 0;
  uStack_64 = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  local_58 = 0;
  uStack_54 = 0;
  GetCurSelectyRect(this,(SelectyRectBounds *)&local_68);
  uVar7 = local_68;
  uVar9 = *(uint *)&this->field_0x198;
  if (local_68 != uVar9) {
    if (uVar9 <= local_68) {
      local_50 = this->field_0x198;
      uStack_48 = this->field_0x1a0;
      local_40 = this->field_0x1a8;
      local_28 = CONCAT44(uStack_54,local_58);
      uVar3 = local_68;
      uVar5 = uStack_64;
      uVar8 = uStack_60;
      uVar10 = uStack_5c;
    }
    else {
      local_50 = CONCAT44(uStack_64,local_68);
      uStack_48 = CONCAT44(uStack_5c,uStack_60);
      local_40 = CONCAT44(uStack_54,local_58);
      local_28 = this->field_0x1a8;
      uVar3 = *(uint *)&this->field_0x198;
      uVar5 = *(uint *)((longlong)&this->field_0x198 + 4);
      uVar8 = *(uint *)&this->field_0x1a0;
      uVar10 = *(uint *)((longlong)&this->field_0x1a0 + 4);
    }
    local_38 = CONCAT44(uVar5,uVar3);
    uStack_30 = CONCAT44(uVar10,uVar8);
    uVar5 = (uint)((ulonglong)local_50 >> 0x20);
    if (uVar5 < uVar3) {
      uVar3 = uVar5;
    }
    local_50 = CONCAT44(uVar3,(uint)local_50);
    SetSelectionInSelectyRect
              (this,(SelectyRectBounds *)&local_50,(SelectyRectBounds *)&local_38,uVar9 > local_68);
  }
  uVar3 = uStack_64;
  uVar9 = *(uint *)((longlong)&this->field_0x198 + 4);
  if (uStack_64 != uVar9) {
    if (uStack_64 <= uVar9) {
      local_50 = this->field_0x198;
      uStack_48 = this->field_0x1a0;
      local_40 = this->field_0x1a8;
      local_28 = CONCAT44(uStack_54,local_58);
      uVar8 = local_68;
      uVar5 = uStack_64;
      uVar10 = uStack_60;
      uVar12 = uStack_5c;
    }
    else {
      local_50 = CONCAT44(uStack_64,local_68);
      uStack_48 = CONCAT44(uStack_5c,uStack_60);
      local_40 = CONCAT44(uStack_54,local_58);
      local_28 = this->field_0x1a8;
      uVar8 = *(uint *)&this->field_0x198;
      uVar5 = *(uint *)((longlong)&this->field_0x198 + 4);
      uVar10 = *(uint *)&this->field_0x1a0;
      uVar12 = *(uint *)((longlong)&this->field_0x1a0 + 4);
    }
    local_38 = CONCAT44(uVar5,uVar8);
    uStack_30 = CONCAT44(uVar12,uVar10);
    if (uVar5 < (uint)local_50) {
      uVar5 = (uint)local_50;
    }
    local_50 = CONCAT44(local_50._4_4_,uVar5);
    SetSelectionInSelectyRect
              (this,(SelectyRectBounds *)&local_50,(SelectyRectBounds *)&local_38,uStack_64 > uVar9)
    ;
    uVar9 = *(uint *)((longlong)&this->field_0x198 + 4);
  }
  if (uVar7 < *(uint *)&this->field_0x198) {
    uVar7 = *(uint *)&this->field_0x198;
  }
  if (uVar9 < uVar3) {
    uVar3 = uVar9;
  }
  if (uVar7 < uVar3) {
    pLVar6 = (ListView *)(ulonglong)*(uint *)&this->field_0x1a0;
    uVar9 = local_68;
    uVar5 = uStack_64;
    uVar8 = uStack_60;
    uVar10 = uStack_5c;
    iVar4 = PicListPrivate::CompareGroupRow
                      (*(uint *)&this->field_0x1a0,*(uint *)((longlong)&this->field_0x1a0 + 4),
                       uStack_60,uStack_5c);
    if (iVar4 != 0) {
      if (iVar4 < 1) {
        local_50 = this->field_0x198;
        uStack_48 = this->field_0x1a0;
        local_40 = this->field_0x1a8;
        local_28 = CONCAT44(uStack_54,local_58);
      }
      else {
        local_50 = CONCAT44(uVar5,uVar9);
        uStack_48 = CONCAT44(uVar10,uVar8);
        local_40 = CONCAT44(uStack_54,local_58);
        uVar9 = *(uint *)&this->field_0x198;
        uVar5 = *(uint *)((longlong)&this->field_0x198 + 4);
        uVar8 = *(uint *)&this->field_0x1a0;
        uVar10 = *(uint *)((longlong)&this->field_0x1a0 + 4);
        local_28 = this->field_0x1a8;
      }
      local_38 = CONCAT44(uVar5,uVar9);
      uStack_30 = CONCAT44(uVar10,uVar8);
      uVar11 = 0 < iVar4;
      bVar2 = IsEmptySelectyRect(pLVar6,(SelectyRectBounds *)&local_38);
      if (!bVar2) {
        uVar8 = uVar8 + 1;
        iVar4 = PicListPrivate::CompareGroupRow
                          ((uint)local_40,(uint)((ulonglong)local_40 >> 0x20),uVar8,uVar10);
        if (0 < iVar4) {
          local_40 = CONCAT44(uVar10,uVar8);
        }
      }
      local_50 = CONCAT44(uVar3,uVar7);
      SetSelectionInSelectyRect
                (this,(SelectyRectBounds *)&local_50,(SelectyRectBounds *)&local_38,(bool)uVar11);
      uVar9 = local_68;
      uVar5 = uStack_64;
      uVar8 = uStack_60;
      uVar10 = uStack_5c;
    }
    pLVar6 = (ListView *)(ulonglong)local_58;
    iVar4 = PicListPrivate::CompareGroupRow
                      (local_58,uStack_54,*(uint *)&this->field_0x1a8,
                       *(uint *)((longlong)&this->field_0x1a8 + 4));
    if (iVar4 != 0) {
      if (iVar4 < 1) {
        local_50 = this->field_0x198;
        uVar12 = *(uint *)&this->field_0x1a0;
        uVar13 = *(uint *)((longlong)&this->field_0x1a0 + 4);
        uStack_48 = this->field_0x1a0;
        local_40 = this->field_0x1a8;
        local_38 = CONCAT44(uVar5,uVar9);
        uStack_30 = CONCAT44(uVar10,uVar8);
        local_28 = CONCAT44(uStack_54,local_58);
      }
      else {
        local_50 = CONCAT44(uVar5,uVar9);
        uStack_48 = CONCAT44(uVar10,uVar8);
        local_40 = CONCAT44(uStack_54,local_58);
        local_38 = this->field_0x198;
        uStack_30 = this->field_0x1a0;
        local_28 = this->field_0x1a8;
        uVar12 = uVar8;
        uVar13 = uVar10;
      }
      uVar11 = 0 < iVar4;
      bVar2 = IsEmptySelectyRect(pLVar6,(SelectyRectBounds *)&local_38);
      if (!bVar2) {
        uVar5 = (uint)((ulonglong)local_28 >> 0x20);
        uVar9 = (int)local_28 - 1;
        iVar4 = PicListPrivate::CompareGroupRow(uVar12,uVar13,uVar9,uVar5);
        if (iVar4 < 0) {
          uStack_48 = CONCAT44(uVar5,uVar9);
        }
      }
      local_50 = CONCAT44(uVar3,uVar7);
      SetSelectionInSelectyRect
                (this,(SelectyRectBounds *)&local_50,(SelectyRectBounds *)&local_38,(bool)uVar11);
    }
  }
  this->field_0x198 = CONCAT44(uStack_64,local_68);
  this->field_0x1a0 = CONCAT44(uStack_5c,uStack_60);
  this->field_0x1a8 = CONCAT44(uStack_54,local_58);
  EnableSelectionNotify(this,bVar1,8);
  return;
}

// ==========================================================================
// PicList::ListView::GetItemTooltipInfo
// Address: 180087720   Size: 247 bytes
// Mangled: ?GetItemTooltipInfo@ListView@PicList@@AEAAXAEBUGroupedDataSetPosition@DataStructs@@PEAGH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PicList::ListView::GetItemTooltipInfo(struct
   DataStructs::GroupedDataSetPosition const & __ptr64,unsigned short * __ptr64,int) __ptr64 */

void __thiscall
PicList::ListView::GetItemTooltipInfo
          (ListView *this,GroupedDataSetPosition *param_1,ushort *param_2,int param_3)

{
  uint uVar1;
  longlong *plVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined1 auStack_78 [48];
  undefined8 local_48;
  ulonglong uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_78;
  *param_2 = 0;
  local_48 = 0;
  uStack_40 = 0xffffffff;
  local_28 = 0xffffffff;
  local_38 = 0;
  uStack_30 = 0;
  MakeItemViewInfo(this,param_1,(ItemViewInfo *)&local_48);
  plVar2 = (longlong *)this->field_0x12f8;
  if (plVar2 == (longlong *)0x0) goto LAB_1800877e1;
  if (*(char *)&this->field_0x12f0 == '\0') {
LAB_18008779e:
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
    uVar1 = *(uint *)((longlong)&this->field_0x270 + 4);
    uVar4 = *(uint *)&this->field_0x270;
    if ((int)uVar1 <= (int)*(uint *)&this->field_0x270) {
      uVar4 = uVar1;
    }
    if (*(uint *)&this->field_0x1300 <= uVar4) goto LAB_18008779e;
  }
  iVar3 = (**(code **)(*plVar2 + 0x30))(plVar2,uStack_40 & 0xffffffff,uVar5);
  if (-1 < iVar3) {
    StringCchCopyW(param_2,0x800,(ushort *)L" ");
    (**(code **)(*(longlong *)this->field_0x12f8 + 0x18))();
    return;
  }
LAB_1800877e1:
  (**(code **)(*(longlong *)this->field_0x230 + 0x28))
            ((longlong *)this->field_0x230,&local_48,param_2,0x800);
  return;
}

// ==========================================================================
// PicList::ListView::OnCreate
// Address: 180087820   Size: 503 bytes
// Mangled: ?OnCreate@ListView@PicList@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PicList::ListView::OnCreate(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnCreate
          (ListView *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  undefined8 *puVar1;
  ATOM nAtom;
  LONG LVar2;
  HCURSOR pHVar3;
  HWND__ *pHVar4;
  LRESULT LVar5;
  ulong local_res10 [2];
  ulonglong local_res20;
  
  puVar1 = &this->field_0x8;
  local_res10[0] = param_1;
  local_res20 = param_3;
  if (*(char *)((longlong)&this->field_0x100 + 1) == '\0') {
    UIBase::DisableIme((HWND__ *)*puVar1);
  }
  SetWindowTheme((HWND)*puVar1,L"Explorer",(LPCWSTR)0x0);
  pHVar3 = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f89);
  this->field_0x1310 = pHVar3;
  pHVar4 = UIBase::CreateTooltip((HWND__ *)*puVar1,2,0x111,0,(ushort *)0xffffffffffffffff);
  puVar1 = &this->field_0x2d0;
  *puVar1 = pHVar4;
  if (pHVar4 != (HWND__ *)0x0) {
    local_res10[0] = 0;
    local_res20 = local_res20 & 0xffffffff00000000;
    ATL::AtlGetCommCtrlVersion(local_res10,(ulong *)&local_res20);
    if ((local_res10[0] == 5) && (0x4f < (uint)local_res20)) {
      LVar5 = SendMessageW((HWND)*puVar1,0x2008,0,0);
      if ((int)LVar5 < 5) {
        SendMessageW((HWND)*puVar1,0x2007,5,0);
      }
    }
    LVar2 = GetWindowLongW((HWND)*puVar1,-0x14);
    SetWindowLongPtrW((HWND)*puVar1,-0x14,(longlong)LVar2 & 0xfffffffffff7ffff);
  }
  SendMessageW((HWND)*puVar1,0x418,0,300);
  SendMessageW((HWND)*puVar1,0x403,2,10000);
  if (this->field_0x12f8 != 0) {
    SendMessageW((HWND)this->field_0x2d0,0x403,3,0xffff);
  }
  HrDoLayout(this,(HitTestResult *)0x0);
  nAtom = GlobalAddAtomW(L"MicrosoftTabletPenServiceProperty");
  if (nAtom != 0) {
    SetPropW((HWND)this->field_0x8,(LPCWSTR)(ulonglong)nAtom,(HANDLE)0x80000);
    GlobalDeleteAtom(nAtom);
  }
  return 0;
}

// ==========================================================================
// PicList::ListView::OnHScroll
// Address: 180087a48   Size: 235 bytes
// Mangled: ?OnHScroll@ListView@PicList@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PicList::ListView::OnHScroll(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnHScroll
          (ListView *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  short sVar1;
  int iVar2;
  bool bVar3;
  
  sVar1 = (short)param_2;
  if (sVar1 == 0) {
LAB_180087ab8:
    iVar2 = -0x66666667;
  }
  else {
    if (sVar1 != 1) {
      if (sVar1 == 2) goto LAB_180087ab8;
      if (sVar1 != 3) {
        if ((sVar1 == 4) || (sVar1 == 5)) {
          bVar3 = false;
          iVar2 = GetScrollTrackPos((HWND__ *)this->field_0x8,0);
        }
        else if (sVar1 == 6) {
          bVar3 = false;
          iVar2 = 0;
        }
        else {
          if (sVar1 != 7) {
            return 0;
          }
          bVar3 = false;
          iVar2 = 0x7fffffff;
        }
        goto LAB_180087add;
      }
    }
    iVar2 = 0x66666667;
  }
  bVar3 = true;
  iVar2 = (int)((ulonglong)
                ((longlong)iVar2 *
                (longlong)(*(int *)&this->field_0x260 + 9 + *(int *)&this->field_0x268)) >> 0x20);
  iVar2 = (iVar2 >> 2) - (iVar2 >> 0x1f);
LAB_180087add:
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0xd0,
             IListViewNotify::_vcall__16__flat______);
  SetScrollPosHelper(this,iVar2,bVar3,0,true,false);
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0xd0,
             IListViewNotify::_vcall__24__flat______);
  return 0;
}

// ==========================================================================
// PicList::ListView::OnKeyDown
// Address: 180087b3c   Size: 871 bytes
// Mangled: ?OnKeyDown@ListView@PicList@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PicList::ListView::OnKeyDown(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnKeyDown
          (ListView *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  ulong uVar2;
  longlong *plVar3;
  int *piVar4;
  byte bVar5;
  SHORT SVar6;
  ulong uVar7;
  uint uVar8;
  GroupInfo *pGVar9;
  int iVar10;
  bool bVar11;
  uint local_res10 [4];
  __int64 local_res20;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  
  piVar4 = param_4;
  *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
  bVar1 = *(bool *)((longlong)&this->field_0x138 + 4);
  *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
  local_res10[0] = param_1;
  local_res20 = param_3;
  if (param_2 < 0x25) {
    if (param_2 == 0x24) {
      HrMoveFirstRow(this,0);
    }
    else {
      if (param_2 == 0x1b) {
        if ((*(uint *)&this->field_0x150 >> 1 & 1) == 0) {
          CancelSelectyRectIfAny(this);
          goto LAB_180087e40;
        }
LAB_180087cbe:
        *param_4 = 0;
        goto LAB_180087e40;
      }
      if (param_2 == 0x20) {
        bVar11 = EnsureValidFocus(this,1,false);
        if (bVar11) {
          SVar6 = GetKeyState(0x11);
          local_res10[0] = CONCAT31(local_res10[0]._1_3_,(byte)((ushort)SVar6 >> 0xf));
          AdjustModifierKeysForSelectionModel
                    (*(ESelectionModel *)&this->field_0x118,(bool *)local_res10,(bool *)&param_4);
          if ((*(char *)&this->field_0x108 == '\0') ||
             (*(char *)((longlong)&this->field_0x108 + 1) == '\0')) {
            HrSelectItem(this,(GroupedDataSetPosition *)&this->field_0x110,
                         (local_res10[0]._0_1_ != false) + 1,false);
          }
          else {
            uVar2 = *(ulong *)((longlong)&this->field_0x108 + 4);
            uVar7 = DataStructs::GroupedDataSet::NumItemsInGroup
                              ((GroupedDataSet *)this->field_0xa8,uVar2);
            pGVar9 = ATL::
                     CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                     ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                                   *)&this->field_0xb0,(ulonglong)uVar2);
            HrSelectGroup(this,uVar2,(uint)(*(uint *)(pGVar9 + 0x14) < uVar7),
                          local_res10[0]._0_1_ == false);
          }
        }
      }
      else {
        if (param_2 == 0x21) {
          bVar11 = true;
        }
        else {
          if (param_2 != 0x22) {
            if (param_2 != 0x23) goto LAB_180087cbe;
            HrMoveLastRow(this,*(int *)((longlong)&this->field_0x278 + 4) - 1);
            goto LAB_180087de0;
          }
          bVar11 = false;
        }
        HrPageUpOrDown(this,bVar11);
      }
    }
  }
  else if (param_2 == 0x25) {
LAB_180087d54:
    uVar8 = GetWindowLongW((HWND)this->field_0x8,-0x14);
    uVar8 = uVar8 >> 0x16 & 1;
    if ((*(char *)&this->field_0x108 == '\0') ||
       (*(char *)((longlong)&this->field_0x108 + 1) == '\0')) {
      HrMoveCol(this,(uVar8 ^ param_2 == 0x27) * 2 + -1);
    }
    else {
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      MakePicListGroupAdornViewInfo
                (this,*(ulong *)((longlong)&this->field_0x108 + 4),(GroupAdornViewInfo *)&local_78);
      HrExpandCollapseGroup
                (this,*(ulong *)((longlong)&this->field_0x108 + 4),(param_2 == 0x27) != uVar8,false)
      ;
    }
  }
  else {
    if (param_2 != 0x26) {
      if (param_2 == 0x27) goto LAB_180087d54;
      if (param_2 != 0x28) {
        if (param_2 == 0x71) {
          if (*(char *)&this->field_0x108 != '\0') {
            if (*(char *)((longlong)&this->field_0x108 + 1) == '\0') {
              DoItemInPlaceEdit(this,(GroupedDataSetPosition *)&this->field_0x110,0xfffffffe,-1,-1);
            }
            else {
              DoHeaderInPlaceEdit(this,*(ulong *)((longlong)&this->field_0x108 + 4),0xfffffffe);
            }
          }
          goto LAB_180087e40;
        }
        goto LAB_180087cbe;
      }
    }
    iVar10 = 1;
    if (param_2 != 0x28) {
      iVar10 = -1;
    }
    HrMoveRow(this,iVar10);
  }
LAB_180087de0:
  if (this->field_0x2d0 != 0) {
    *(undefined1 *)((longlong)&this->field_0x1318 + 1) = 1;
    UIBase::GetMessagePosClient
              ((HWND__ *)this->field_0x8,(tagPOINT *)((longlong)&this->field_0x1318 + 4));
    SetTimer((HWND)this->field_0x8,2,2000,(TIMERPROC)0x0);
    SendMessageW((HWND)this->field_0x2d0,0x401,0,0);
  }
LAB_180087e40:
  bVar11 = *piVar4 != 0;
  *(bool *)&this->field_0x100 = bVar11;
  if ((!bVar11) && (plVar3 = (longlong *)this->field_0xf8, plVar3 != (longlong *)0x0)) {
    bVar5 = (**(code **)(*plVar3 + 0x10))(plVar3,param_2,local_res20);
    *piVar4 = (uint)bVar5;
  }
  EnableSelectionNotify(this,bVar1,1);
  return 0;
}

// ==========================================================================
// PicList::ListView::OnLButtonDblClk
// Address: 180087eac   Size: 246 bytes
// Mangled: ?OnLButtonDblClk@ListView@PicList@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PicList::ListView::OnLButtonDblClk(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnLButtonDblClk
          (ListView *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  tagPOINT tVar2;
  EHitTestResultType EVar3;
  ulong uVar4;
  undefined1 auStack_88 [32];
  ulong local_68 [2];
  ulong local_60;
  ulong uStack_5c;
  ListView *local_58;
  undefined4 local_50;
  undefined1 local_4c;
  undefined4 local_38;
  undefined4 local_34;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_88;
  local_50 = 2;
  *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
  bVar1 = *(bool *)((longlong)&this->field_0x138 + 4);
  *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
  local_60 = (ulong)(short)param_3;
  uStack_5c = (ulong)(short)((ulonglong)param_3 >> 0x10);
  local_38 = 0;
  local_34 = 0xffffffff;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  local_58 = this;
  local_4c = bVar1;
  EVar3 = HitTest(this,local_60,uStack_5c,(HitTestResult *)&local_38);
  if (EVar3 == 3) {
    local_68[0] = 0;
    tVar2.y = uStack_5c;
    tVar2.x = local_60;
    uVar4 = SubItemHitTest(this,(HitTestResult *)&local_38,tVar2,local_68);
    if ((uVar4 != 0xfffffffd) && ((local_68[0] & 2) == 0)) {
      Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
                ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)&this->field_0xd0,
                 IListViewNotify::_vcall__56__flat______);
    }
  }
  EnableSelectionNotify(this,bVar1,2);
  return 1;
}

// ==========================================================================
// PicList::ListView::OnLButtonDown
// Address: 180087fac   Size: 1130 bytes
// Mangled: ?OnLButtonDown@ListView@PicList@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PicList::ListView::OnLButtonDown(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnLButtonDown
          (ListView *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  tagPOINT tVar3;
  bool bVar4;
  bool bVar5;
  undefined1 uVar6;
  ulong uVar7;
  GroupInfo *pGVar8;
  undefined1 uVar9;
  bool bVar10;
  undefined1 auStackY_c8 [32];
  bool local_88;
  bool local_87 [3];
  ulong local_84;
  tagPOINT local_80;
  ListView *local_78;
  undefined4 local_70;
  undefined1 local_6c;
  int local_58;
  uint local_54;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_c8;
  local_70 = 2;
  *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
  bVar1 = *(bool *)((longlong)&this->field_0x138 + 4);
  bVar10 = false;
  *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
  *(undefined1 *)((longlong)&this->field_0x1c0 + 4) = 1;
  local_87[0] = false;
  local_88 = false;
  local_80.x = 0;
  local_80.y = 0;
  local_78 = this;
  local_6c = bVar1;
  bVar4 = PrepareForMouseDown(this,param_2,param_3,local_87,&local_88,&local_80);
  if (!bVar4) {
    EnableSelectionNotify(this,bVar1,2);
    return 0;
  }
  local_58 = 0;
  local_54 = 0xffffffff;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  HitTest(this,local_80.x,local_80.y,(HitTestResult *)&local_58);
  tVar3 = local_80;
  local_84 = 0;
  uVar7 = SubItemHitTest(this,(HitTestResult *)&local_58,local_80,&local_84);
  bVar4 = local_87[0];
  if (local_58 == 1) {
    if ((this->field_0x238 != 0) && (uVar7 != 0xffffffff)) {
      if ((local_84 & 8) != 0) {
        *(undefined2 *)((longlong)&this->field_0x1c0 + 5) = 1;
        *(bool *)((longlong)&this->field_0x1c0 + 7) = local_88;
        *(bool *)&this->field_0x1c8 = local_87[0];
        *(undefined1 *)((longlong)&this->field_0x1c8 + 1) = 1;
        *(tagPOINT *)((longlong)&this->field_0x1c8 + 4) = tVar3;
        *(undefined4 *)((longlong)&this->field_0x1d0 + 4) = 1;
        *(uint *)&this->field_0x1d8 = local_54;
        *(undefined4 *)((longlong)&this->field_0x1d8 + 4) = (undefined4)local_50;
        *(undefined4 *)&this->field_0x1e0 = local_50._4_4_;
        *(undefined4 *)((longlong)&this->field_0x1e0 + 4) = (undefined4)uStack_48;
        *(undefined4 *)&this->field_0x1e8 = uStack_48._4_4_;
        *(undefined8 *)((longlong)&this->field_0x1e8 + 4) = local_40;
        *(undefined8 *)((longlong)&this->field_0x1f0 + 4) = uStack_38;
        *(ulong *)((longlong)&this->field_0x1f8 + 4) = uVar7;
      }
      SetFocus((HWND)this->field_0x8);
      if ((local_84 & 6) != 0) {
        HrSelectGroup(this,local_54 >> 0x12,local_84 >> 1 & 1,bVar4 == false);
      }
      if (((local_84 & 0x20) != 0) && (*(char *)((longlong)&this->field_0x1c0 + 5) == '\0')) {
        SetGroupHeaderFocus(this,local_54 >> 0x12,2,false);
      }
      if ((local_84 & 1) != 0) {
        pGVar8 = ATL::
                 CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                 ::operator[]((CAtlArray<PicList::ListView::GroupInfo,ATL::CElementTraits<PicList::ListView::GroupInfo>_>
                               *)&this->field_0xb0,(ulonglong)(local_54 >> 0x12));
        HrExpandCollapseGroup(this,local_54 >> 0x12,(bool)(~(byte)*pGVar8 & 1),false);
      }
      EnableSelectionNotify(this,bVar1,2);
      return 0;
    }
LAB_1800883b7:
    BeginSelectyRect(this,local_80.x,local_80.y,local_87[0],local_88);
    EnableSelectionNotify(this,bVar1,2);
    return 0;
  }
  if (local_58 != 3) {
    if (local_58 == 5) {
      if ((this->field_0x240 != 0) && (uVar7 != 0xffffffff)) {
        *(undefined2 *)((longlong)&this->field_0x1c0 + 5) = 1;
        *(bool *)((longlong)&this->field_0x1c0 + 7) = local_88;
        *(bool *)&this->field_0x1c8 = local_87[0];
        *(undefined1 *)((longlong)&this->field_0x1c8 + 1) = 0;
        *(tagPOINT *)((longlong)&this->field_0x1c8 + 4) = tVar3;
        *(undefined4 *)((longlong)&this->field_0x1d0 + 4) = 5;
        *(uint *)&this->field_0x1d8 = local_54;
        *(undefined8 *)((longlong)&this->field_0x1d8 + 4) = local_50;
        *(undefined8 *)((longlong)&this->field_0x1e0 + 4) = uStack_48;
        *(undefined8 *)((longlong)&this->field_0x1e8 + 4) = local_40;
        *(undefined8 *)((longlong)&this->field_0x1f0 + 4) = uStack_38;
        *(ulong *)((longlong)&this->field_0x1f8 + 4) = uVar7;
      }
      EnableSelectionNotify(this,bVar1,2);
      return 0;
    }
    goto LAB_1800883b7;
  }
  if (uVar7 == 0xffffffff) goto LAB_1800883b7;
  bVar5 = IsItemSelected(this,(GroupedDataSetPosition *)&local_54);
  bVar2 = local_87[0];
  bVar4 = local_88;
  if (((local_87[0] == false) && (local_88 == false)) && ((local_84 & 1) != 0)) {
    uVar9 = 1;
    local_88 = true;
LAB_1800881a4:
    uVar6 = 0;
    if (uVar7 != 0xfffffffd) goto LAB_1800881af;
  }
  else {
    uVar9 = 0;
    local_88 = false;
    if (local_87[0] == false) goto LAB_1800881a4;
  }
  uVar6 = 1;
LAB_1800881af:
  *(undefined2 *)((longlong)&this->field_0x1c0 + 5) = 0;
  *(bool *)((longlong)&this->field_0x1c0 + 7) = bVar4;
  *(undefined1 *)&this->field_0x1c8 = uVar6;
  *(undefined1 *)((longlong)&this->field_0x1c8 + 1) = uVar9;
  *(tagPOINT *)((longlong)&this->field_0x1c8 + 4) = tVar3;
  *(int *)((longlong)&this->field_0x1d0 + 4) = local_58;
  *(uint *)&this->field_0x1d8 = local_54;
  *(undefined4 *)((longlong)&this->field_0x1d8 + 4) = (undefined4)local_50;
  *(undefined4 *)&this->field_0x1e0 = local_50._4_4_;
  *(undefined4 *)((longlong)&this->field_0x1e0 + 4) = (undefined4)uStack_48;
  *(undefined4 *)&this->field_0x1e8 = uStack_48._4_4_;
  *(undefined4 *)((longlong)&this->field_0x1e8 + 4) = (undefined4)local_40;
  *(undefined4 *)&this->field_0x1f0 = local_40._4_4_;
  *(undefined4 *)((longlong)&this->field_0x1f0 + 4) = (undefined4)uStack_38;
  *(undefined4 *)&this->field_0x1f8 = uStack_38._4_4_;
  *(ulong *)((longlong)&this->field_0x1f8 + 4) = uVar7;
  if ((bVar4 == false) && ((bVar5 || (local_87[0] != false)))) {
    local_87[0] = true;
    *(undefined1 *)((longlong)&this->field_0x1c0 + 5) = 1;
  }
  else {
    local_87[0] = false;
  }
  SetFocus((HWND)this->field_0x8);
  if (local_87[0] == false) {
    if ((bVar2 != false) || (uVar7 == 0xfffffffd)) {
      bVar10 = true;
    }
    DoMouseItemAction(this,(GroupedDataSetPosition *)&local_54,tVar3,bVar4,bVar10,local_88,uVar7);
  }
  EnableSelectionNotify(this,bVar1,2);
  return 0;
}

// ==========================================================================
// PicList::ListView::OnMouseMove
// Address: 180088420   Size: 531 bytes
// Mangled: ?OnMouseMove@ListView@PicList@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PicList::ListView::OnMouseMove(unsigned int,unsigned __int64,__int64,int
   & __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnMouseMove
          (ListView *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  undefined8 *this_00;
  bool bVar1;
  uint uVar2;
  bool bVar3;
  BOOL BVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined1 auStack_88 [32];
  ListView *local_68;
  uint local_60;
  undefined1 local_5c;
  POINT local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_88;
  uVar10 = (int)param_2 * 2 & 6;
  *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
  bVar1 = *(bool *)((longlong)&this->field_0x138 + 4);
  *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
  iVar7 = (int)(short)param_3;
  iVar8 = (int)(short)((ulonglong)param_3 >> 0x10);
  local_48.y = iVar8;
  local_48.x = iVar7;
  local_68 = this;
  local_60 = uVar10;
  local_5c = bVar1;
  if (*(char *)((longlong)&this->field_0x1318 + 1) == '\0') {
    lVar5 = this->field_0x2d8;
    if (lVar5 == 0) {
      lVar5 = this->field_0x2e0;
    }
    if ((lVar5 == 0) || (BVar4 = PtInRect((RECT *)&this->field_0x2d8,local_48), BVar4 != 0))
    goto LAB_1800884f4;
  }
  else if ((iVar7 == *(int *)((longlong)&this->field_0x1318 + 4)) &&
          (iVar8 == *(int *)&this->field_0x1320)) goto LAB_1800884f4;
  EndToolTip(this);
LAB_1800884f4:
  if (((*(int *)((longlong)&this->field_0x1d0 + 4) != 0) ||
      (*(char *)((longlong)&this->field_0x1c0 + 5) != '\0')) &&
     ((param_2 & (ulonglong)(*(char *)((longlong)&this->field_0x1c0 + 6) != '\0') + 1) == 0)) {
    ClearMouseDownInfo(this);
  }
  this_00 = &this->field_0x150;
  bVar3 = SelectyRect::IsInSelectyRect((SelectyRect *)this_00);
  if (bVar3) {
    local_48.x = -1;
    local_48.y = -1;
    UpdateHotness(this,(tagPOINT)0xffffffffffffffff,true,false);
    uVar2 = *(uint *)this_00;
    SelectyRect::MoveSelectyRect((SelectyRect *)this_00,iVar7,iVar8);
    UpdateSelectyRectSelection(this,(bool)((byte)(uVar2 >> 1) & 1));
    UpdateWindow((HWND)this->field_0x8);
    local_48.x = 0;
    local_48.y = 0;
    uStack_40._0_4_ = 0;
    uStack_40._4_4_ = 0;
    GetClientRect((HWND)this->field_0x8,(LPRECT)&local_48);
    iVar9 = -0x19;
    if (iVar7 < 1) {
      iVar6 = -0x19;
    }
    else {
      iVar6 = 0;
      if ((LONG)uStack_40 <= iVar7) {
        iVar6 = 0x19;
      }
    }
    if (0 < iVar8) {
      iVar9 = 0;
      if (uStack_40._4_4_ <= iVar8) {
        iVar9 = 0x19;
      }
    }
    DoHotScroll(this,iVar6,iVar9);
    EnableSelectionNotify(this,bVar1,uVar10);
  }
  else {
    UpdateHotness(this,local_48,true,false);
    EnableSelectionNotify(this,bVar1,uVar10);
  }
  return 0;
}

// ==========================================================================
// PicList::ListView::OnPaint
// Address: 18008863c   Size: 145 bytes
// Mangled: ?OnPaint@ListView@PicList@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PicList::ListView::OnPaint(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnPaint
          (ListView *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  undefined1 auStack_e8 [32];
  undefined1 local_c8 [108];
  tagRECT local_5c [4];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_e8;
  GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
  WmPaintBufferedPainter<GdipUtil::BufferedPainter>
            ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)local_c8,(HWND__ *)this->field_0x8
            );
  if (local_c8._32_4_ == 0) {
    PaintClient(this,(Graphics *)local_c8._40_8_,0,local_5c);
    bVar1 = SelectyRect::IsInSelectyRect((SelectyRect *)&this->field_0x150);
    if (bVar1) {
      SelectyRect::PaintSelectyRect((SelectyRect *)&this->field_0x150,(BufferedPainter *)local_c8);
    }
  }
  GdipUtil::WmPaintBufferedPainter<GdipUtil::BufferedPainter>::
  ~WmPaintBufferedPainter<GdipUtil::BufferedPainter>
            ((WmPaintBufferedPainter<GdipUtil::BufferedPainter> *)local_c8);
  return 0;
}

// ==========================================================================
// PicList::ListView::OnPrintClient
// Address: 1800886d4   Size: 192 bytes
// Mangled: ?OnPrintClient@ListView@PicList@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PicList::ListView::OnPrintClient(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnPrintClient
          (ListView *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  int iVar1;
  BOOL BVar2;
  undefined1 auStack_58 [32];
  Graphics local_38;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if ((param_3 & 4U) != 0) {
    if (((param_3 & 1U) != 0) && (BVar2 = IsWindowVisible((HWND)this->field_0x8), BVar2 == 0)) {
      return 0;
    }
    Gdiplus::Graphics::Graphics(&local_38,(HDC__ *)param_2);
    iVar1 = (int)local_38.field_0x8;
    local_38.field_0x8._0_4_ = 0;
    if (iVar1 == 0) {
      local_28.left = 0;
      local_28.top = 0;
      local_28.right = 0;
      local_28.bottom = 0;
      GetClientRect((HWND)this->field_0x8,&local_28);
      PaintClient(this,&local_38,0,&local_28);
    }
    GdipDeleteGraphics(local_38.pad_0x0);
  }
  return 0;
}

// ==========================================================================
// PicList::ListView::OnRButtonDown
// Address: 18008879c   Size: 674 bytes
// Mangled: ?OnRButtonDown@ListView@PicList@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PicList::ListView::OnRButtonDown(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnRButtonDown
          (ListView *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  tagPOINT tVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulong uVar6;
  undefined1 auStackY_b8 [32];
  bool local_88;
  bool local_87 [7];
  tagPOINT local_80;
  ulong local_78 [2];
  ListView *local_70;
  undefined4 local_68;
  undefined1 local_64;
  int local_50;
  undefined4 local_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_b8;
  local_68 = 4;
  *(int *)&this->field_0x138 = *(int *)&this->field_0x138 + 1;
  bVar1 = *(bool *)((longlong)&this->field_0x138 + 4);
  *(undefined1 *)((longlong)&this->field_0x138 + 4) = 0;
  *(undefined1 *)((longlong)&this->field_0x1c0 + 4) = 1;
  local_87[0] = false;
  local_88 = false;
  local_80.x = 0;
  local_80.y = 0;
  local_70 = this;
  local_64 = bVar1;
  bVar4 = PrepareForMouseDown(this,param_2,param_3,local_87,&local_88,&local_80);
  if (!bVar4) {
    EnableSelectionNotify(this,bVar1,4);
    return 0;
  }
  KillInPlaceChildren(this);
  local_50 = 0;
  local_4c = 0xffffffff;
  local_48 = 0;
  uStack_40 = 0;
  local_38 = 0;
  uStack_30 = 0;
  HitTest(this,local_80.x,local_80.y,(HitTestResult *)&local_50);
  local_78[0] = 0;
  tVar2.y = local_80.y;
  tVar2.x = local_80.x;
  uVar6 = SubItemHitTest(this,(HitTestResult *)&local_50,tVar2,local_78);
  if (local_50 == 1) {
    if (uVar6 != 0xffffffff) {
      EnableSelectionNotify(this,bVar1,4);
      return 0;
    }
LAB_1800889de:
    BeginSelectyRect(this,local_80.x,local_80.y,local_87[0],local_88);
    EnableSelectionNotify(this,bVar1,4);
    return 0;
  }
  if (local_50 != 3) {
    if (local_50 == 5) {
      EnableSelectionNotify(this,bVar1,4);
      return 0;
    }
    goto LAB_1800889de;
  }
  if (uVar6 == 0xffffffff) goto LAB_1800889de;
  bVar5 = IsItemSelected(this,(GroupedDataSetPosition *)&local_4c);
  bVar3 = local_87[0];
  bVar4 = local_88;
  *(undefined2 *)((longlong)&this->field_0x1c0 + 5) = 0x100;
  *(bool *)((longlong)&this->field_0x1c0 + 7) = local_88;
  *(bool *)&this->field_0x1c8 = local_87[0];
  *(undefined1 *)((longlong)&this->field_0x1c8 + 1) = 0;
  *(tagPOINT *)((longlong)&this->field_0x1c8 + 4) = tVar2;
  *(int *)((longlong)&this->field_0x1d0 + 4) = local_50;
  *(undefined4 *)&this->field_0x1d8 = local_4c;
  *(undefined8 *)((longlong)&this->field_0x1d8 + 4) = local_48;
  *(undefined8 *)((longlong)&this->field_0x1e0 + 4) = uStack_40;
  *(undefined8 *)((longlong)&this->field_0x1e8 + 4) = local_38;
  *(undefined8 *)((longlong)&this->field_0x1f0 + 4) = uStack_30;
  *(ulong *)((longlong)&this->field_0x1f8 + 4) = uVar6;
  if (!bVar5) {
    if (local_88 == false) {
      if (local_87[0] != false) goto LAB_1800889b2;
      HrSelectItem(this,(GroupedDataSetPosition *)&local_4c,1,true);
    }
    else {
      *(undefined1 *)((longlong)&this->field_0x1c0 + 5) = 1;
    }
  }
  if ((bVar3 == false) && (bVar4 == false)) {
    SetItemFocus(this,(GroupedDataSetPosition *)&local_4c,2,true);
  }
LAB_1800889b2:
  EnableSelectionNotify(this,bVar1,4);
  return 0;
}

// ==========================================================================
// PicList::ListView::OnSetCursor
// Address: 180088a48   Size: 59 bytes
// Mangled: ?OnSetCursor@ListView@PicList@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl PicList::ListView::OnSetCursor(unsigned int,unsigned __int64,__int64,int
   & __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnSetCursor
          (ListView *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  __int64 _Var1;
  
  if ((*(char *)&this->field_0x1318 == '\0') || ((HCURSOR)this->field_0x1310 == (HCURSOR)0x0)) {
    *param_4 = 0;
    _Var1 = 0;
  }
  else {
    SetCursor((HCURSOR)this->field_0x1310);
    _Var1 = 1;
  }
  return _Var1;
}

// ==========================================================================
// PicList::ListView::OnTTNGetDispInfo
// Address: 180088a8c   Size: 804 bytes
// Mangled: ?OnTTNGetDispInfo@ListView@PicList@@AEAA_JHPEAUtagNMHDR@@AEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PicList::ListView::OnTTNGetDispInfo(int,struct tagNMHDR * __ptr64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnTTNGetDispInfo(ListView *this,int param_1,tagNMHDR *param_2,int *param_3)

{
  undefined8 *lprc;
  undefined8 *_Str;
  bool bVar1;
  int iVar2;
  EHitTestResultType EVar3;
  BOOL BVar4;
  wchar_t *pwVar5;
  undefined4 *puVar6;
  ulonglong uVar7;
  int iVar8;
  HitTestResult *pHVar9;
  undefined1 auStack_118 [32];
  undefined4 *local_f8;
  HRGN *local_f0;
  undefined8 *local_e8;
  undefined8 *local_e0;
  undefined4 local_d8;
  tagPOINT local_c8;
  HRGN local_c0;
  undefined4 local_b8 [2];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  uint local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong local_30;
  
  iVar8 = (int)param_3;
  local_30 = __security_cookie ^ (ulonglong)auStack_118;
  lprc = &this->field_0x2d8;
  uVar7 = 0xffffffffffffffff;
  *(undefined4 *)lprc = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0x2d8 + 4) = 0xffffffff;
  this->field_0x2e0 = 0;
  _Str = &this->field_0x2f0;
  *(undefined8 **)(param_2 + 0x18) = _Str;
  *(undefined2 *)_Str = 0;
  bVar1 = PerformingAnInPlaceEdit(this);
  if (bVar1) {
    return 0;
  }
  if (((longlong *)this->field_0x12f8 != (longlong *)0x0) &&
     (iVar2 = (**(code **)(*(longlong *)this->field_0x12f8 + 0x28))(), iVar2 != 0)) {
    (**(code **)(*(longlong *)this->field_0x12f8 + 0x20))();
  }
  if (*(char *)((longlong)&this->field_0x1318 + 1) == '\0') {
    local_c8.x = 0;
    local_c8.y = 0;
    UIBase::GetMessagePosClient((HWND__ *)this->field_0x8,&local_c8);
    local_78 = 0;
    local_74 = 0xffffffff;
    local_70 = 0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    pHVar9 = (HitTestResult *)&local_78;
    EVar3 = HitTest(this,local_c8.x,local_c8.y,pHVar9);
    iVar8 = (int)pHVar9;
    if (EVar3 == 1) {
      if (this->field_0x238 != 0) {
        local_c0 = (HRGN)0x0;
        local_50 = 0;
        uStack_48 = 0;
        local_b8[0] = 0;
        local_b0 = 0;
        uStack_a8 = 0;
        local_a0 = 0;
        uStack_98 = 0;
        local_90 = 0;
        uStack_88 = 0;
        local_80 = 0;
        MakePicListGroupAdornViewInfo(this,local_74 >> 0x12,(GroupAdornViewInfo *)&local_b0);
        local_d8 = 0x800;
        local_e8 = &local_50;
        local_f0 = &local_c0;
        local_f8 = local_b8;
        local_e0 = _Str;
        (**(code **)(*(longlong *)this->field_0x238 + 0x20))
                  ((longlong *)this->field_0x238,&local_b0,&local_70,local_c8);
        if (*(short *)_Str != 0) {
          BVar4 = PtInRegion(local_c0,local_c8.x,local_c8.y);
          if (BVar4 == 0) {
            *(LONG *)lprc = local_c8.x + -2;
            *(LONG *)((longlong)&this->field_0x2d8 + 4) = local_c8.y + -2;
            *(LONG *)&this->field_0x2e0 = local_c8.x + 2;
            *(LONG *)((longlong)&this->field_0x2e0 + 4) = local_c8.y + 2;
          }
          else {
            GetRgnBox(local_c0,(LPRECT)lprc);
          }
        }
        WTL::CRgnT<1>::~CRgnT<1>((CRgnT<1> *)&local_c0);
      }
    }
    else if ((EVar3 == 3) && (this->field_0x230 != 0)) {
      if (this->field_0x12f8 != 0) {
        SendMessageW((HWND)this->field_0x2d0,0x403,3,0);
        iVar8 = 0;
        SetTimer((HWND)this->field_0x8,4,2000,(TIMERPROC)0x0);
      }
      GetItemTooltipInfo(this,(GroupedDataSetPosition *)&local_74,(ushort *)_Str,iVar8);
      *lprc = local_70;
      this->field_0x2e0 = uStack_68;
    }
  }
  else if ((*(char *)&this->field_0x108 != '\0') &&
          (*(char *)((longlong)&this->field_0x108 + 1) == '\0')) {
    bVar1 = DataStructs::GroupedDataSet::IsValidPosition
                      ((GroupedDataSet *)this->field_0xa8,
                       (GroupedDataSetPosition *)&this->field_0x110);
    if ((bVar1) && (this->field_0x230 != 0)) {
      GetItemTooltipInfo(this,(GroupedDataSetPosition *)&this->field_0x110,(ushort *)_Str,iVar8);
    }
  }
  pwVar5 = wcschr((wchar_t *)_Str,L'\n');
  if (pwVar5 == (wchar_t *)0x0) {
    do {
      uVar7 = uVar7 + 1;
    } while (*(short *)((longlong)_Str + uVar7 * 2) != 0);
    puVar6 = (undefined4 *)&DAT_1800b5a48;
    if (uVar7 < 0x101) goto LAB_180088d64;
  }
  puVar6 = (undefined4 *)&DAT_1800b5a38;
LAB_180088d64:
  local_40 = *puVar6;
  uStack_3c = puVar6[1];
  uStack_38 = puVar6[2];
  uStack_34 = puVar6[3];
  SendMessageW((HWND)this->field_0x2d0,0x41a,0,(LPARAM)&local_40);
  return 0;
}

// ==========================================================================
// PicList::ListView::OnTimer
// Address: 180088db8   Size: 457 bytes
// Mangled: ?OnTimer@ListView@PicList@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl PicList::ListView::OnTimer(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnTimer
          (ListView *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  undefined1 auStackY_98 [32];
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 local_58;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_98;
  if (param_2 == 1) {
    bVar1 = SetScrollPosHelper(this,*(int *)((longlong)&this->field_0x1b0 + 4),true,
                               *(int *)&this->field_0x1b8,true,true);
    if (bVar1) {
      UpdateWindow((HWND)this->field_0x8);
    }
    else {
      DoHotScroll(this,0,0);
    }
  }
  else if (param_2 == 2) {
    KillTimer((HWND)this->field_0x8,2);
    KillTimer((HWND)this->field_0x8,3);
    if ((HWND)this->field_0x2d0 != (HWND)0x0) {
      SendMessageW((HWND)this->field_0x2d0,0x401,1,0);
      memset(&local_68,0,0x48);
      local_60 = this->field_0x8;
      local_68 = 0x48;
      local_64 = 1;
      local_58 = local_60;
      SendMessageW((HWND)this->field_0x2d0,0x411,1,(LPARAM)&local_68);
      SetTimer((HWND)this->field_0x8,3,10000,(TIMERPROC)0x0);
    }
  }
  else if (param_2 == 3) {
    KillTimer((HWND)this->field_0x8,3);
    EndToolTip(this);
  }
  else if (param_2 == 4) {
    KillTimer((HWND)this->field_0x8,4);
    SendMessageW((HWND)this->field_0x2d0,0x403,3,0xffff);
  }
  else {
    *param_4 = 0;
  }
  return 0;
}

// ==========================================================================
// PicList::ListView::OnVScroll
// Address: 180088f88   Size: 1127 bytes
// Mangled: ?OnVScroll@ListView@PicList@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: __int64 __cdecl PicList::ListView::OnVScroll(unsigned int,unsigned __int64,__int64,int &
   __ptr64) __ptr64 */

__int64 __thiscall
PicList::ListView::OnVScroll
          (ListView *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  undefined8 *this_00;
  bool bVar1;
  BOOL BVar2;
  uint uVar3;
  HWND__ *hWnd;
  HGDIOBJ pvVar4;
  bool bVar5;
  int iVar6;
  undefined1 auStackY_128 [32];
  uint local_e8;
  int local_e4;
  CClientDC local_e0;
  undefined8 *local_d0;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  tagSCROLLBARINFO local_a8;
  tagTEXTMETRICW local_68;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_128;
  bVar1 = false;
  uVar3 = (uint)param_2 & 0xffff;
  if ((param_2 & 0xffff) == 0) {
    iVar6 = *(int *)((longlong)&this->field_0x268 + 4) + *(int *)((longlong)&this->field_0x260 + 4);
  }
  else {
    if (uVar3 == 1) {
      bVar5 = true;
      iVar6 = *(int *)((longlong)&this->field_0x268 + 4) +
              *(int *)((longlong)&this->field_0x260 + 4);
      goto LAB_1800890a1;
    }
    if (uVar3 != 2) {
      if (uVar3 == 3) {
        bVar5 = true;
        iVar6 = PageUpDownScrollDelta(this);
        bVar1 = false;
      }
      else if ((uVar3 == 4) || (uVar3 == 5)) {
        bVar5 = false;
        iVar6 = GetScrollTrackPos((HWND__ *)this->field_0x8,1);
        bVar1 = true;
      }
      else if (uVar3 == 6) {
        bVar5 = false;
        iVar6 = 0;
      }
      else {
        if (uVar3 != 7) {
          if (uVar3 != 8) {
            return 0;
          }
          BVar2 = IsWindow((HWND)this->field_0x2e8);
          if (BVar2 == 0) {
            return 0;
          }
          DestroyWindow((HWND)this->field_0x2e8);
          this->field_0x2e8 = 0;
          return 0;
        }
        bVar5 = false;
        iVar6 = 0x7fffffff;
      }
      goto LAB_1800890a1;
    }
    iVar6 = PageUpDownScrollDelta(this);
  }
  bVar5 = true;
  iVar6 = -iVar6;
LAB_1800890a1:
  this_00 = &this->field_0xd0;
  local_d0 = this_00;
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)this_00,
             IListViewNotify::_vcall__16__flat______);
  SetScrollPosHelper(this,0,true,iVar6,bVar5,false);
  if (((bVar1) && (this->field_0x1308 != 0)) &&
     (BVar2 = IsWindow((HWND)this->field_0x2e8), BVar2 == 0)) {
    local_a8.rcScrollBar.top = 0;
    local_a8.rcScrollBar.right = 0;
    local_a8.rcScrollBar.bottom = 0;
    local_a8.dxyLineButton = 0;
    local_a8.xyThumbTop = 0;
    local_a8.xyThumbBottom = 0;
    local_a8.reserved = 0;
    local_a8.rgstate[0] = 0;
    local_a8.rgstate[1] = 0;
    local_a8.rgstate[2] = 0;
    local_a8.rgstate[3] = 0;
    local_a8.rgstate[4] = 0;
    local_a8.rgstate[5] = 0;
    local_a8.cbSize = 0x3c;
    local_a8.rcScrollBar.left = 0;
    GetScrollBarInfo((HWND)this->field_0x8,-5,&local_a8);
    hWnd = UIBase::CreateTooltip
                     ((HWND__ *)this->field_0x8,0x32,0x1a1,(__uint64)this->field_0x8,(ushort *)L" ")
    ;
    this->field_0x2e8 = hWnd;
    local_68.tmHeight = 0;
    local_68.tmAscent = 0;
    local_68.tmDescent = 0;
    local_68.tmInternalLeading = 0;
    local_68.tmExternalLeading = 0;
    local_68.tmAveCharWidth = 0;
    local_68.tmMaxCharWidth = 0;
    local_68.tmWeight = 0;
    local_68.tmOverhang = 0;
    local_68.tmDigitizedAspectX = 0;
    local_68.tmDigitizedAspectY = 0;
    local_68.tmFirstChar = L'\0';
    local_68.tmLastChar = L'\0';
    local_68.tmDefaultChar = L'\0';
    local_68.tmBreakChar = L'\0';
    local_68.tmItalic = '\0';
    local_68.tmUnderlined = '\0';
    local_68.tmStruckOut = '\0';
    local_68.tmPitchAndFamily = '\0';
    local_68.tmCharSet = '\0';
    local_68._57_3_ = 0;
    pvVar4 = (HGDIOBJ)SendMessageW(hWnd,0x31,0,0);
    WTL::CClientDC::CClientDC(&local_e0,(HWND__ *)this->field_0x2e8);
    pvVar4 = SelectObject((HDC)local_e0.pad_0x0,pvVar4);
    GetTextMetricsW((HDC)local_e0.pad_0x0,&local_68);
    SelectObject((HDC)local_e0.pad_0x0,pvVar4);
    WTL::CClientDC::~CClientDC(&local_e0);
    local_e8 = 0;
    local_e4 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    (**(code **)(*(longlong *)this->field_0x1308 + 0x10))
              ((longlong *)this->field_0x1308,&local_e8,&local_e4,&local_b8);
    iVar6 = (local_e4 + -1) * local_68.tmExternalLeading + local_68.tmHeight * local_e4;
    SendMessageW((HWND)this->field_0x2e8,0x41a,0,(LPARAM)&local_b8);
    SendMessageW((HWND)this->field_0x2e8,0x418,0,(ulonglong)local_e8);
    local_c8 = 0;
    uVar3 = GetWindowLongW((HWND)this->field_0x8,-0x14);
    if ((uVar3 >> 0x16 & 1) == 0) {
      local_c8 = ((local_a8.rcScrollBar.left - (int)uStack_b0) - local_e8) + -0x10;
    }
    else {
      local_c8 = local_a8.rcScrollBar.right + 0x10 + (int)local_b8;
    }
    local_c4 = ((uint)((local_a8.xyThumbBottom - iVar6) + local_a8.xyThumbTop) >> 1) +
               local_a8.rcScrollBar.top;
    local_c0 = local_c8 + local_e8;
    local_bc = local_c4 + iVar6;
    SendMessageW((HWND)this->field_0x2e8,0x41f,1,(LPARAM)&local_c8);
    PicListPrivate::FixWndPosSubclasser::Enforce
              ((HWND__ *)this->field_0x2e8,local_c8,local_c4,local_c0 - local_c8,local_bc - local_c4
              );
    SetWindowPos((HWND)this->field_0x2e8,(HWND)0xffffffffffffffff,local_c8,local_c4,
                 local_c0 - local_c8,local_bc - local_c4,0x10);
    SetScrollTipText(this);
    SendMessageW((HWND)this->field_0x2e8,0x412,0,
                 (longlong)CONCAT22((undefined2)local_c4,(undefined2)local_c8));
    UIBase::TrackActivate
              ((HWND__ *)this->field_0x8,(HWND__ *)this->field_0x2e8,(__uint64)this->field_0x8,true)
    ;
  }
  Base::AdviseImpl<DataStructs::IGroupedDataSetNotify>::BroadcastRet<void>
            ((AdviseImpl<DataStructs::IGroupedDataSetNotify> *)this_00,
             IListViewNotify::_vcall__24__flat______);
  return 0;
}

