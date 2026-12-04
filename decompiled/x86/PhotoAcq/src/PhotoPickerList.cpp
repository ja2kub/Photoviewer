// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerList
#include "../types.h"

// ==========================================================================
// PhotoPickerList::Release
// Address: 1004a520   Size: 20 bytes
// Mangled: ?Release@PhotoPickerList@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall PhotoPickerList::Release(void) */

ulong PhotoPickerList::Release(PhotoPickerList *this)

{
  ulong uVar1;
  
  uVar1 = Base::RefCountBase::BaseRelease((RefCountBase *)(this->pad_0x0 + 4));
  return uVar1;
}

// ==========================================================================
// PhotoPickerList::PhotoPickerList
// Address: 1004e68e   Size: 140 bytes
// Mangled: ??0PhotoPickerList@@QAE@PAUIPhotoPickerClientCallback@@PAVPhotoPickerThumbCache@@@Z
// ==========================================================================
/* public: __thiscall PhotoPickerList::PhotoPickerList(struct IPhotoPickerClientCallback *,class
   PhotoPickerThumbCache *) */

PhotoPickerList * __thiscall
PhotoPickerList::PhotoPickerList
          (PhotoPickerList *this,IPhotoPickerClientCallback *param_1,PhotoPickerThumbCache *param_2)

{
  float fVar1;
  uint unaff_EDI;
  uint in_stack_ffffffd8;
  float in_stack_ffffffe0;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008d673;
  local_10 = ExceptionList;
  fVar1 = (float)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  *(undefined ***)this->pad_0x0 = &_vftable__for__PicList__IList__;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__Base__RefCountBase__;
  ATL::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  ::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
            ((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)((int)&this->field_0x8 + 4),in_stack_ffffffd8,2.25,in_stack_ffffffe0,fVar1,unaff_EDI
            );
  *(PhotoPickerThumbCache **)((int)&this->field_0x48 + 4) = param_2;
  *(IPhotoPickerClientCallback **)&this->field_0x50 = param_1;
  *(undefined4 *)(this->pad_0x10 + 0x2c) = 0;
  *(undefined4 *)&this->field_0x48 = 10;
  *(undefined4 *)&this->field_0x40 = 0;
  *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// PhotoPickerList::`vector_deleting_destructor'
// Address: 1004e725   Size: 36 bytes
// Mangled: ??_EPhotoPickerList@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerList::`vector deleting destructor'(unsigned int) */

void * __thiscall PhotoPickerList::_vector_deleting_destructor_(PhotoPickerList *this,uint param_1)

{
  ~PhotoPickerList(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x54);
  }
  return this;
}

// ==========================================================================
// PhotoPickerList::~PhotoPickerList
// Address: 1004e74f   Size: 43 bytes
// Mangled: ??1PhotoPickerList@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerList::~PhotoPickerList(void) */

void __thiscall PhotoPickerList::~PhotoPickerList(PhotoPickerList *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__PicList__IList__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__Base__RefCountBase__;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  ~CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              *)(this->pad_0x10 + 0x2c));
  ATL::
  CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
  ::RemoveAll((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
               *)((int)&this->field_0x8 + 4));
  *(undefined ***)(this->pad_0x0 + 4) = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// PhotoPickerList::AddItem
// Address: 1004e780   Size: 147 bytes
// Mangled: ?AddItem@PhotoPickerList@@QAEKK@Z
// ==========================================================================
/* public: unsigned long __thiscall PhotoPickerList::AddItem(unsigned long) */

ulong __thiscall PhotoPickerList::AddItem(PhotoPickerList *this,ulong param_1)

{
  CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_> *this_00;
  uint uVar1;
  int iVar2;
  bool bVar3;
  ItemData *pIVar4;
  ItemData *pIVar5;
  ulong local_8;
  
  local_8 = 0;
  bVar3 = ATL::
          CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
          ::Lookup((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                    *)((int)&this->field_0x8 + 4),param_1,&local_8);
  if (!bVar3) {
    this_00 = (CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>
               *)(this->pad_0x10 + 0x2c);
    uVar1 = *(uint *)&this->field_0x40;
    if ((*(uint *)((int)&this->field_0x40 + 4) <= uVar1) &&
       (bVar3 = ATL::
                CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>
                ::GrowBuffer(this_00,uVar1 + 1), !bVar3)) {
      ATL::BaseAtlThrow(-0x7ff8fff2);
    }
    iVar2 = *(int *)this_00->pad_0x0;
    *(undefined4 *)(iVar2 + uVar1 * 8) = 0xffffffff;
    *(undefined4 *)(iVar2 + 4 + uVar1 * 8) = 0;
    *(int *)&this->field_0x40 = *(int *)&this->field_0x40 + 1;
    ATL::
    CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
    ::SetAt((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
             *)((int)&this->field_0x8 + 4),param_1,uVar1);
    pIVar4 = ATL::
             CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>::
             operator[](this_00,uVar1);
    *(ulong *)pIVar4 = param_1;
    pIVar4 = pIVar4 + 4;
    pIVar5 = *(ItemData **)&this->field_0x50;
    iVar2 = *(int *)pIVar5;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(pIVar5,param_1);
    (**(code **)(iVar2 + 0x70))(pIVar5,param_1,pIVar4);
    local_8 = uVar1;
  }
  return local_8;
}

// ==========================================================================
// PhotoPickerList::ConvertItemCookieToClientIndex
// Address: 1004e819   Size: 47 bytes
// Mangled: ?ConvertItemCookieToClientIndex@PhotoPickerList@@QAEKK@Z
// ==========================================================================
/* public: unsigned long __thiscall PhotoPickerList::ConvertItemCookieToClientIndex(unsigned long)
    */

ulong __thiscall
PhotoPickerList::ConvertItemCookieToClientIndex(PhotoPickerList *this,ulong param_1)

{
  bool bVar1;
  ulong local_8;
  
  local_8 = 0;
  bVar1 = ATL::
          CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
          ::Lookup((CAtlMap<unsigned_long,unsigned_long,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<unsigned_long>_>
                    *)((int)&this->field_0x8 + 4),param_1,&local_8);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  return local_8;
}

// ==========================================================================
// PhotoPickerList::DrawEventThumbnail
// Address: 1004e84e   Size: 95 bytes
// Mangled: ?DrawEventThumbnail@PhotoPickerList@@QAEXPAVGraphics@Gdiplus@@ABUtagRECT@@K_N@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerList::DrawEventThumbnail(class Gdiplus::Graphics *,struct
   tagRECT const &,unsigned long,bool) */

void __thiscall
PhotoPickerList::DrawEventThumbnail
          (PhotoPickerList *this,Graphics *param_1,tagRECT *param_2,ulong param_3,bool param_4)

{
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  Image *local_8;
  
  local_8 = (Image *)0x0;
  PhotoPickerThumbCache::GetThumbnailForEvent
            (*(PhotoPickerThumbCache **)((int)&this->field_0x48 + 4),param_3,param_4,
             (Bitmap **)&local_8);
  if (local_8 != (Image *)0x0) {
    local_18 = param_2->left;
    local_14 = param_2->top;
    local_10 = param_2->right - local_18;
    local_c = param_2->bottom - local_14;
    Gdiplus::Graphics::DrawImage(param_1,local_8,(Rect *)&local_18);
  }
  Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&local_8);
  return;
}

// ==========================================================================
// PhotoPickerList::GetString
// Address: 1004e8c0   Size: 276 bytes
// Mangled: ?GetString@PhotoPickerList@@UAGXKKPAGKAA_N@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerList::GetString(unsigned long,unsigned long,unsigned
   short *,unsigned long,bool &) */

void PhotoPickerList::GetString
               (PhotoPickerList *this,ulong param_2,ulong param_3,ushort *param_4,ulong param_5,
               bool *param_6)

{
  code *pcVar1;
  ItemData *pIVar2;
  ItemData *pIVar3;
  int iVar4;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_00;
  ItemData *pIVar5;
  ushort *puVar6;
  BSTR *ppOVar7;
  uint uStack_3c;
  ItemData *local_20;
  int local_1c;
  BSTR local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_1009165e;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(auStack_7 + 3);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  *param_6 = false;
  if (param_4 != (ushort *)0x0) {
    *param_4 = 0;
  }
  if (((param_3 == 0) || (param_3 == 0xfffffffe)) && (param_4 != (ushort *)0x0)) {
    local_18 = (BSTR)0x0;
    local_8 = 1;
    auStack_7 = (undefined1  [3])0x0;
    local_20 = *(ItemData **)&this->field_0x50;
    pcVar1 = *(code **)(*(int *)local_20 + 0x6c);
    pIVar3 = ATL::
             CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>::
             operator[]((CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>
                         *)(this->pad_0x10 + 0x2c),param_2);
    ppOVar7 = &local_18;
    puVar6 = *(ushort **)pIVar3;
    pIVar5 = local_20;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_20,(uint)puVar6);
    iVar4 = (*pcVar1)(pIVar5,puVar6,ppOVar7);
    if (iVar4 < 0) {
      Base::String::String((String *)&local_1c);
      local_8 = 2;
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                     *)&local_1c,0x46d);
      Base::String::String((String *)&local_20);
      local_8 = 4;
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::Format(this_00,(ushort *)&local_20,local_1c,param_2 + 1);
      pIVar2 = local_20;
      StringCchCopyW((ushort *)local_20,(uint)pIVar5,puVar6);
      ATL::CStringData::Release((CStringData *)(pIVar2 + -0x10));
      ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
    }
    else {
      StringCchCopyW((ushort *)local_18,(uint)pIVar5,puVar6);
    }
    SysFreeString(local_18);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerList::GetInteger
// Address: 1004e9f0   Size: 3 bytes
// Mangled: ?GetInteger@PhotoPickerList@@UAGXKKAAHAA_N@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerList::GetInteger(unsigned long,unsigned long,int &,bool
   &) */

void PhotoPickerList::GetInteger
               (PhotoPickerList *this,ulong param_2,ulong param_3,int *param_4,bool *param_5)

{
  return;
}

// ==========================================================================
// PhotoPickerList::GetStringForEdit
// Address: 1004ea00   Size: 5 bytes
// Mangled: ?GetStringForEdit@PhotoPickerList@@UAG_NKKPAGK0K0KAAK@Z
// ==========================================================================
/* public: virtual bool __stdcall PhotoPickerList::GetStringForEdit(unsigned long,unsigned
   long,unsigned short *,unsigned long,unsigned short *,unsigned long,unsigned short *,unsigned
   long,unsigned long &) */

bool PhotoPickerList::GetStringForEdit
               (PhotoPickerList *this,ulong param_2,ulong param_3,ushort *param_4,ulong param_5,
               ushort *param_6,ulong param_7,ushort *param_8,ulong param_9,ulong *param_10)

{
  return false;
}

// ==========================================================================
// PhotoPickerList::SetString
// Address: 1004ea10   Size: 5 bytes
// Mangled: ?SetString@PhotoPickerList@@UAG_NKKPBG@Z
// ==========================================================================
/* public: virtual bool __stdcall PhotoPickerList::SetString(unsigned long,unsigned long,unsigned
   short const *) */

bool PhotoPickerList::SetString(PhotoPickerList *this,ulong param_2,ulong param_3,ushort *param_4)

{
  return false;
}

// ==========================================================================
// PhotoPickerList::SetInteger
// Address: 1004ea20   Size: 3 bytes
// Mangled: ?SetInteger@PhotoPickerList@@UAGXKKH@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerList::SetInteger(unsigned long,unsigned long,int) */

void PhotoPickerList::SetInteger(PhotoPickerList *this,ulong param_2,ulong param_3,int param_4)

{
  return;
}

// ==========================================================================
// PhotoPickerList::GetThumbnailInfo
// Address: 1004ea30   Size: 226 bytes
// Mangled: ?GetThumbnailInfo@PhotoPickerList@@UAGXKAAK0AA_N1@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerList::GetThumbnailInfo(unsigned long,unsigned long
   &,unsigned long &,bool &,bool &) */

void PhotoPickerList::GetThumbnailInfo
               (PhotoPickerList *this,ulong param_2,ulong *param_3,ulong *param_4,bool *param_5,
               bool *param_6)

{
  PhotoPickerThumbCache *this_00;
  Image *this_01;
  int *piVar1;
  ItemData *pIVar2;
  int *unaff_EDI;
  tagPHOTOPICKER_ITEM_TYPE local_24;
  uint local_20;
  uint local_1c;
  Image *local_18;
  bool local_11;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008fec9;
  local_10 = ExceptionList;
  piVar1 = (int *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_24 = 0;
  *param_5 = false;
  *param_6 = false;
  local_11 = false;
  local_18 = (Image *)0x0;
  this_00 = *(PhotoPickerThumbCache **)((int)&this->field_0x48 + 4);
  pIVar2 = ATL::CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>
           ::operator[]((CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>
                         *)(this->pad_0x10 + 0x2c),param_2);
  PhotoPickerThumbCache::GetThumbnailForItem
            (this_00,*(ulong *)pIVar2,1,(Bitmap **)&local_18,&local_24,&local_11);
  this_01 = local_18;
  if (local_18 == (Image *)0x0) {
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    local_1c = Gdiplus::Image::GetWidth(local_18);
    local_20 = Gdiplus::Image::GetHeight(this_01);
    GdipUtil::ScaleAspect(1,(int)&local_1c,SUB41(&local_20,0),piVar1,unaff_EDI);
    *param_3 = local_1c;
    *param_4 = local_20;
    *param_6 = true;
    if (local_11 == false) {
      *param_5 = local_24 != 2;
    }
  }
  Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&local_18);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerList::DrawThumbnail
// Address: 1004eb20   Size: 327 bytes
// Mangled: ?DrawThumbnail@PhotoPickerList@@UAGXAAVGraphics@Gdiplus@@ABUtagRECT@@K_N@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerList::DrawThumbnail(class Gdiplus::Graphics &,struct
   tagRECT const &,unsigned long,bool) */

void PhotoPickerList::DrawThumbnail(Graphics *param_1,tagRECT *param_2,ulong param_3,bool param_4)

{
  PhotoPickerThumbCache *this;
  Image *this_00;
  ItemData *pIVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  GdiException *pExceptionObject;
  _func_int_void_ptr *extraout_ECX;
  undefined3 in_stack_00000011;
  char in_stack_00000014;
  uint uStack_74;
  GdiException local_64 [16];
  GdiException local_54 [16];
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  undefined4 local_28;
  int local_24;
  tagPHOTOPICKER_ITEM_TYPE local_20;
  Image *local_1c;
  bool local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10091696;
  local_10 = ExceptionList;
  uStack_74 = ___security_cookie ^ (uint)(local_54 + 0x50);
  local_14 = (undefined1 *)&uStack_74;
  ExceptionList = &local_10;
  local_20 = 0;
  local_1c = (Image *)0x0;
  local_8 = 1;
  this = *(PhotoPickerThumbCache **)(param_1 + 0x4c);
  pIVar1 = ATL::CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>
           ::operator[]((CAtlArray<PhotoPickerList::ItemData,ATL::CElementTraits<PhotoPickerList::ItemData>_>
                         *)(param_1 + 0x3c),_param_4);
  PhotoPickerThumbCache::GetThumbnailForItem
            (this,*(ulong *)pIVar1,0,(Bitmap **)&local_1c,&local_20,&local_15);
  this_00 = local_1c;
  if (local_1c == (Image *)0x0) {
LAB_1004ec36:
    Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&local_1c);
    ExceptionList = local_10;
    return;
  }
  local_40 = *(int *)(param_3 + 4);
  local_44 = *(int *)param_3;
  local_38 = *(int *)(param_3 + 0xc) - local_40;
  iVar2 = *(int *)(param_3 + 8);
  local_3c = iVar2 - local_44;
  if (in_stack_00000014 != '\0') {
    local_3c = local_44 - iVar2;
    local_44 = iVar2;
  }
  local_28 = 0;
  iVar2 = GdipCreateImageAttributes(&local_28);
  local_8 = CONCAT31(local_8._1_3_,2);
  local_24 = 0;
  if (iVar2 == 0) {
    iVar2 = GdipSetImageAttributesWrapMode(local_28,3,0xff000000,0);
    if (iVar2 == 0) {
      uVar3 = Gdiplus::Image::GetHeight(this_00);
      uVar4 = Gdiplus::Image::GetWidth(this_00);
      Gdiplus::Graphics::DrawImage
                ((Graphics *)param_2,this_00,(Rect *)&local_44,0,0,uVar4,uVar3,(Unit)&local_28,
                 (ImageAttributes *)&local_28,extraout_ECX,extraout_ECX);
      GdipDisposeImageAttributes(local_28);
      goto LAB_1004ec36;
    }
    local_24 = iVar2;
    Base::GdiException::GdiException(local_64,iVar2);
    pExceptionObject = local_64;
  }
  else {
    Base::GdiException::GdiException(local_54,iVar2);
    pExceptionObject = local_54;
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

// ==========================================================================
// PhotoPickerList::GetDataObject
// Address: 1004ec80   Size: 17 bytes
// Mangled: ?GetDataObject@PhotoPickerList@@UAG_NPBKIPAPAUIDataObject@@@Z
// ==========================================================================
/* public: virtual bool __stdcall PhotoPickerList::GetDataObject(unsigned long const *,unsigned
   int,struct IDataObject * *) */

bool PhotoPickerList::GetDataObject
               (PhotoPickerList *this,ulong *param_2,uint param_3,IDataObject **param_4)

{
  *param_4 = (IDataObject *)0x0;
  return false;
}

// ==========================================================================
// PhotoPickerList::`vector_deleting_destructor'`adjustor{4}'
// Address: 1004eec0   Size: 8 bytes
// Mangled: ??_EPhotoPickerList@@W3AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoPickerList::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
PhotoPickerList::_vector_deleting_destructor__adjustor_4__(PhotoPickerList *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((PhotoPickerList *)((int)&this[-1].field_0x50 + 4),param_1);
  return pvVar1;
}

