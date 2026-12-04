// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerList
#include "../types.h"

// ==========================================================================
// PhotoPickerList::~PhotoPickerList
// Address: 180047114   Size: 65 bytes
// Mangled: ??1PhotoPickerList@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoPickerList::~PhotoPickerList(void) __ptr64 */

void __thiscall PhotoPickerList::~PhotoPickerList(PhotoPickerList *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PicList__IList__;
  this->field_0x8 = &_vftable__for__Base__RefCountBase__;
  ATL::
  CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
  ::
  ~CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
            ((CAtlArray<DataStructs::GroupedDataSet::PhysicalID,ATL::CElementTraits<DataStructs::GroupedDataSet::PhysicalID>_>
              *)&this->field_0x60);
  ATL::
  CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::RemoveAll((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)&this->field_0x18);
  this->field_0x8 = &PicList::Colors::_vftable_;
  return;
}

// ==========================================================================
// PhotoPickerList::`vector_deleting_destructor'`adjustor{8}'
// Address: 180047160   Size: 9 bytes
// Mangled: ??_EPhotoPickerList@@W7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoPickerList::`vector deleting
   destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerList::_vector_deleting_destructor__adjustor_8__(PhotoPickerList *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((PhotoPickerList *)&this[-1].field_0x88,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerList::`scalar_deleting_destructor'
// Address: 180047170   Size: 52 bytes
// Mangled: ??_GPhotoPickerList@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerList::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall PhotoPickerList::_scalar_deleting_destructor_(PhotoPickerList *this,uint param_1)

{
  ~PhotoPickerList(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x90);
  }
  return this;
}

// ==========================================================================
// PhotoPickerList::AddItem
// Address: 1800471ac   Size: 185 bytes
// Mangled: ?AddItem@PhotoPickerList@@QEAAKK@Z
// ==========================================================================
/* public: unsigned long __cdecl PhotoPickerList::AddItem(unsigned long) __ptr64 */

ulong __thiscall PhotoPickerList::AddItem(PhotoPickerList *this,ulong param_1)

{
  undefined8 *this_00;
  ulonglong uVar1;
  code *pcVar2;
  bool bVar3;
  ulong uVar4;
  String *pSVar5;
  ulong local_res8;
  undefined4 uStackX_c;
  
  local_res8 = 0;
  bVar3 = ATL::
          CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
          ::Lookup((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                    *)&this->field_0x18,param_1,&local_res8);
  if (!bVar3) {
    local_res8 = 0xffffffff;
    this_00 = &this->field_0x60;
    uVar1 = this->field_0x68;
    uStackX_c = 0;
    if (((ulonglong)this->field_0x70 <= uVar1) &&
       (bVar3 = ATL::
                CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
                ::GrowBuffer((CAtlArray<ATL::CComQIPtr<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>,ATL::CComQIPtrElementTraits<IShellFolder,&struct___s_GUID_const__GUID_000214e6_0000_0000_c000_000000000046>_>
                              *)this_00,uVar1 + 1), !bVar3)) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
      pcVar2 = (code *)swi(3);
      uVar4 = (*pcVar2)();
      return uVar4;
    }
    *(ulonglong *)(*this_00 + uVar1 * 8) = CONCAT44(uStackX_c,local_res8);
    this->field_0x68 = this->field_0x68 + 1;
    ATL::
    CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
    ::SetAt((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
             *)&this->field_0x18,param_1,(ulong)uVar1);
    pSVar5 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                       ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)this_00,
                        uVar1 & 0xffffffff);
    SetItemInfo(this,param_1,(ItemData *)pSVar5);
    local_res8 = (ulong)uVar1;
  }
  return local_res8;
}

// ==========================================================================
// PhotoPickerList::ConvertItemCookieToClientIndex
// Address: 18004726c   Size: 48 bytes
// Mangled: ?ConvertItemCookieToClientIndex@PhotoPickerList@@QEAAKK@Z
// ==========================================================================
/* public: unsigned long __cdecl PhotoPickerList::ConvertItemCookieToClientIndex(unsigned long)
   __ptr64 */

ulong __thiscall
PhotoPickerList::ConvertItemCookieToClientIndex(PhotoPickerList *this,ulong param_1)

{
  bool bVar1;
  ulong local_res8 [8];
  
  local_res8[0] = 0;
  bVar1 = ATL::
          CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
          ::Lookup((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                    *)&this->field_0x18,param_1,local_res8);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  return local_res8[0];
}

// ==========================================================================
// PhotoPickerList::DrawThumbnail
// Address: 1800473d0   Size: 429 bytes
// Mangled: ?DrawThumbnail@PhotoPickerList@@UEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@K_N@Z
// ==========================================================================
/* public: virtual void __cdecl PhotoPickerList::DrawThumbnail(class Gdiplus::Graphics &
   __ptr64,struct tagRECT const & __ptr64,unsigned long,bool) __ptr64 */

void __thiscall
PhotoPickerList::DrawThumbnail
          (PhotoPickerList *this,Graphics *param_1,tagRECT *param_2,ulong param_3,bool param_4)

{
  PhotoPickerThumbCache *this_00;
  Image *this_01;
  int iVar1;
  Status SVar2;
  uint uVar3;
  uint uVar4;
  String *pSVar5;
  int iVar6;
  tagPHOTOPICKER_ITEM_TYPE local_res8 [2];
  undefined4 local_res20 [2];
  Unit in_stack_ffffffffffffff60;
  _func_int_void_ptr *in_stack_ffffffffffffff70;
  void *in_stack_ffffffffffffff78;
  Image *local_78;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  ImageAttributes local_60 [2];
  GdiException local_40;
  GdiException local_28;
  
  local_res8[0] = 0;
  local_78 = (Image *)0x0;
  this_00 = (PhotoPickerThumbCache *)this->field_0x80;
  pSVar5 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                     ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                      &this->field_0x60,(ulonglong)param_3);
  PhotoPickerThumbCache::GetThumbnailForItem
            (this_00,*(ulong *)pSVar5,0,(Bitmap **)&local_78,local_res8,(bool *)local_res20);
  this_01 = local_78;
  if (local_78 != (Image *)0x0) {
    local_6c = param_2->top;
    local_64 = param_2->bottom - local_6c;
    iVar6 = param_2->right;
    local_70 = param_2->left;
    local_68 = iVar6 - local_70;
    if (param_4) {
      local_68 = local_70 - iVar6;
      local_70 = iVar6;
    }
    local_60[0].pad_0x0 = (undefined1  [8])0x0;
    iVar1 = GdipCreateImageAttributes(local_60);
    local_60[0].field_0x8._0_4_ = 0;
    if (iVar1 != 0) {
      Base::GdiException::GdiException(&local_40,iVar1);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_40,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    local_res20[0] = 0xff000000;
    SVar2 = Gdiplus::ImageAttributes::SetWrapMode(local_60,3,(Color *)local_res20,iVar6);
    if (SVar2 != 0) {
      Base::GdiException::GdiException(&local_28,SVar2);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_28,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    uVar3 = Gdiplus::Image::GetHeight(this_01);
    uVar4 = Gdiplus::Image::GetWidth(this_01);
    Gdiplus::Graphics::DrawImage
              (param_1,this_01,(Rect *)&local_70,0,0,uVar4,uVar3,in_stack_ffffffffffffff60,local_60,
               in_stack_ffffffffffffff70,in_stack_ffffffffffffff78);
    GdipDisposeImageAttributes(local_60[0].pad_0x0);
  }
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)&local_78);
  return;
}

// ==========================================================================
// PhotoPickerList::GetDataObject
// Address: 180047600   Size: 7 bytes
// Mangled: ?GetDataObject@PhotoPickerList@@UEAA_NPEBK_KPEAPEAUIDataObject@@@Z
// ==========================================================================
/* public: virtual bool __cdecl PhotoPickerList::GetDataObject(unsigned long const *
   __ptr64,unsigned __int64,struct IDataObject * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
PhotoPickerList::GetDataObject
          (PhotoPickerList *this,ulong *param_1,__uint64 param_2,IDataObject **param_3)

{
  *param_3 = (IDataObject *)0x0;
  return false;
}

// ==========================================================================
// PhotoPickerList::GetString
// Address: 180047690   Size: 312 bytes
// Mangled: ?GetString@PhotoPickerList@@UEAAXKKPEAGKAEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl PhotoPickerList::GetString(unsigned long,unsigned long,unsigned
   short * __ptr64,unsigned long,bool & __ptr64) __ptr64 */

void __thiscall
PhotoPickerList::GetString
          (PhotoPickerList *this,ulong param_1,ulong param_2,ushort *param_3,ulong param_4,
          bool *param_5)

{
  longlong *plVar1;
  code *pcVar2;
  int iVar3;
  String *pSVar4;
  CAtlStringMgr *pCVar5;
  ushort *local_res20;
  ushort *local_38 [4];
  
  *param_5 = false;
  if (param_3 != (ushort *)0x0) {
    *param_3 = 0;
  }
  if (((param_2 == 0) || (param_2 == 0xfffffffe)) && (param_3 != (ushort *)0x0)) {
    param_5 = (bool *)0x0;
    plVar1 = (longlong *)this->field_0x88;
    pcVar2 = *(code **)(*plVar1 + 0xd8);
    pSVar4 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                       ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                        &this->field_0x60,(ulonglong)param_1);
    iVar3 = (*pcVar2)(plVar1,*(undefined4 *)pSVar4,&param_5);
    if (iVar3 < 0) {
      Base::ResourceString::ResourceString((ResourceString *)local_38,0x46d);
      pCVar5 = Base::String::GetBaseStringManager();
      ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
                ((CSimpleStringT<unsigned_short,0> *)&local_res20,(IAtlStringMgr *)pCVar5);
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_res20,local_38[0],(ulonglong)(param_1 + 1));
      StringCchCopyW(param_3,(ulonglong)param_4,local_res20);
      ATL::CStringData::Release((CStringData *)(local_res20 + -0xc));
      ATL::CStringData::Release((CStringData *)(local_38[0] + -0xc));
    }
    else {
      StringCchCopyW(param_3,(ulonglong)param_4,(ushort *)param_5);
    }
    SysFreeString((BSTR)param_5);
  }
  return;
}

// ==========================================================================
// PhotoPickerList::GetThumbnailInfo
// Address: 1800477d0   Size: 234 bytes
// Mangled: ?GetThumbnailInfo@PhotoPickerList@@UEAAXKAEAK0AEA_N1@Z
// ==========================================================================
/* public: virtual void __cdecl PhotoPickerList::GetThumbnailInfo(unsigned long,unsigned long &
   __ptr64,unsigned long & __ptr64,bool & __ptr64,bool & __ptr64) __ptr64 */

void __thiscall
PhotoPickerList::GetThumbnailInfo
          (PhotoPickerList *this,ulong param_1,ulong *param_2,ulong *param_3,bool *param_4,
          bool *param_5)

{
  PhotoPickerThumbCache *this_00;
  bool *pbVar1;
  bool *pbVar2;
  Image *this_01;
  uint uVar3;
  String *pSVar4;
  tagPHOTOPICKER_ITEM_TYPE local_res8 [2];
  bool local_res10 [8];
  Image *local_38 [2];
  
  pbVar2 = param_5;
  pbVar1 = param_4;
  *param_4 = false;
  *param_5 = false;
  local_res8[0] = 0;
  local_res10[0] = false;
  local_38[0] = (Image *)0x0;
  this_00 = (PhotoPickerThumbCache *)this->field_0x80;
  pSVar4 = ATL::CAtlArray<Base::String,ATL::CElementTraits<Base::String>_>::operator[]
                     ((CAtlArray<Base::String,ATL::CElementTraits<Base::String>_> *)
                      &this->field_0x60,(ulonglong)param_1);
  PhotoPickerThumbCache::GetThumbnailForItem
            (this_00,*(ulong *)pSVar4,1,(Bitmap **)local_38,local_res8,local_res10);
  this_01 = local_38[0];
  if (local_38[0] == (Image *)0x0) {
    *param_2 = 0;
    *param_3 = 0;
  }
  else {
    uVar3 = Gdiplus::Image::GetWidth(local_38[0]);
    param_4._0_4_ = uVar3;
    uVar3 = Gdiplus::Image::GetHeight(this_01);
    param_5._0_4_ = uVar3;
    GdipUtil::ScaleAspect(*param_2,*param_3,true,(int *)&param_4,(int *)&param_5);
    *param_2 = (uint)param_4;
    *param_3 = (uint)param_5;
    *pbVar2 = true;
    param_4 = (bool *)CONCAT44(param_4._4_4_,(uint)param_4);
    param_5 = (bool *)CONCAT44(param_5._4_4_,(uint)param_5);
    if (local_res10[0] == false) {
      *pbVar1 = local_res8[0] != 2;
      param_4 = (bool *)CONCAT44(param_4._4_4_,(uint)param_4);
      param_5 = (bool *)CONCAT44(param_5._4_4_,(uint)param_5);
    }
  }
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)local_38);
  return;
}

// ==========================================================================
// PhotoPickerList::SetItemInfo
// Address: 180047cc4   Size: 29 bytes
// Mangled: ?SetItemInfo@PhotoPickerList@@AEAAXKPEAVItemData@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl PhotoPickerList::SetItemInfo(unsigned long,class PhotoPickerList::ItemData
   * __ptr64) __ptr64 */

void __thiscall PhotoPickerList::SetItemInfo(PhotoPickerList *this,ulong param_1,ItemData *param_2)

{
  *(ulong *)param_2 = param_1;
  (**(code **)(*(longlong *)this->field_0x88 + 0xe0))
            ((longlong *)this->field_0x88,param_1,param_2 + 4);
  return;
}

