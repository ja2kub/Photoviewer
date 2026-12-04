// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerThumbCache
#include "../types.h"

// ==========================================================================
// PhotoPickerThumbCache::~PhotoPickerThumbCache
// Address: 1004956d   Size: 107 bytes
// Mangled: ??1PhotoPickerThumbCache@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoPickerThumbCache::~PhotoPickerThumbCache(void) */

void __thiscall PhotoPickerThumbCache::~PhotoPickerThumbCache(PhotoPickerThumbCache *this)

{
  undefined4 uVar1;
  
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&this->field_0xe8);
  ATL::CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>::
  ~CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
            ((CAtlArray<Base::Ptr<Gdiplus::Bitmap>,ATL::CElementTraits<Base::Ptr<Gdiplus::Bitmap>_>_>
              *)&this->field_0xd8);
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  ~CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
            ((CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
              *)&this->field_0xc8);
  uVar1 = *(undefined4 *)((int)&this->field_0xb0 + 4);
  *(undefined ***)&this->field_0xb0 = &Gdiplus::Bitmap::_vftable_;
  GdipDisposeImage(uVar1);
  Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>
            ((Ptr<UserInputInfoBase> *)((int)&this->field_0x88 + 4));
  Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&this->field_0x88)
  ;
  ATL::
  CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
  ::
  ~CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
            ((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
              *)&this->field_0x48);
  ATL::
  CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
  ::
  ~CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
            ((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
              *)&this->field_0x18);
  ATL::
  CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
  ::RemoveAll((CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
               *)this);
  return;
}

// ==========================================================================
// PhotoPickerThumbCache::PhotoPickerThumbCache
// Address: 100569eb   Size: 250 bytes
// Mangled: ??0PhotoPickerThumbCache@@QAE@PAUIPhotoPickerClientCallback@@@Z
// ==========================================================================
/* public: __thiscall PhotoPickerThumbCache::PhotoPickerThumbCache(struct IPhotoPickerClientCallback
   *) */

PhotoPickerThumbCache * __thiscall
PhotoPickerThumbCache::PhotoPickerThumbCache
          (PhotoPickerThumbCache *this,IPhotoPickerClientCallback *param_1)

{
  undefined8 *this_00;
  code *pcVar1;
  float fVar2;
  uint unaff_EDI;
  uint in_stack_ffffffd4;
  float in_stack_ffffffdc;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008d6c6;
  local_10 = ExceptionList;
  fVar2 = (float)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined4 *)((int)&this->field_0x10 + 4) = 10;
  ATL::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  ::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
            ((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)&this->field_0x18,in_stack_ffffffd4,2.25,in_stack_ffffffdc,fVar2,unaff_EDI);
  ATL::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
  ::
  CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
            ((CAtlMap<unsigned_long,Base::String,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<Base::String>_>
              *)&this->field_0x48,in_stack_ffffffd4,2.25,in_stack_ffffffdc,fVar2,unaff_EDI);
  *(undefined4 *)&this->field_0x78 = 0;
  *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
  *(undefined4 *)&this->field_0x80 = 0;
  *(undefined4 *)((int)&this->field_0x80 + 4) = 0;
  *(undefined4 *)&this->field_0x88 = 0;
  *(undefined4 *)((int)&this->field_0x88 + 4) = 0;
  UIBase::ThumbnailAdornmentPainter::ThumbnailAdornmentPainter
            ((ThumbnailAdornmentPainter *)&this->field_0x90,0x50);
  this_00 = &this->field_0xc8;
  *(undefined4 *)&this->field_0xc0 = 0x50;
  VideoSprocketRenderer::VideoSprocketRenderer
            ((VideoSprocketRenderer *)this_00,(int *)this_00,(int)this_00);
  local_8 = 0;
  *(IPhotoPickerClientCallback **)&this->field_0xe8 = param_1;
  if (param_1 != (IPhotoPickerClientCallback *)0x0) {
    pcVar1 = *(code **)(*(int *)param_1 + 4);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,(uint)fVar2);
    (*pcVar1)();
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// PhotoPickerThumbCache::GetThumbnailForItem
// Address: 10056af0   Size: 490 bytes
// Mangled: ?GetThumbnailForItem@PhotoPickerThumbCache@@QAEXKW4RetrievalMode@1@PAPAVBitmap@Gdiplus@@PAW4tagPHOTOPICKER_ITEM_TYPE@@PA_N@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerThumbCache::GetThumbnailForItem(unsigned long,enum
   PhotoPickerThumbCache::RetrievalMode,class Gdiplus::Bitmap * *,enum tagPHOTOPICKER_ITEM_TYPE
   *,bool *) */

void __thiscall
PhotoPickerThumbCache::GetThumbnailForItem
          (PhotoPickerThumbCache *this,ulong param_1,RetrievalMode param_2,Bitmap **param_3,
          tagPHOTOPICKER_ITEM_TYPE *param_4,bool *param_5)

{
  code *pcVar1;
  CPair *pCVar2;
  int iVar3;
  uint uVar4;
  Bitmap *pBVar5;
  Bitmap *pBVar6;
  ItemData *pIVar7;
  ulong uVar8;
  HBITMAP__ **ppHVar9;
  WTS_ALPHATYPE *pWVar10;
  tagPHOTOPICKER_ITEM_TYPE *ptVar11;
  uint uStack_60;
  Bitmap *local_34;
  WTS_ALPHATYPE local_30;
  CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
  *local_2c;
  tagPHOTOPICKER_ITEM_TYPE local_28;
  PhotoPickerThumbCache *local_24;
  Bitmap *local_20;
  HBITMAP__ *local_1c;
  Bitmap *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_10092114;
  local_10 = ExceptionList;
  uStack_60 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_60;
  ExceptionList = &local_10;
  *param_3 = (Bitmap *)0x0;
  *param_5 = false;
  *param_4 = 0;
  pBVar6 = *(Bitmap **)&this->field_0xe8;
  local_34 = (Bitmap *)0x0;
  local_20 = (Bitmap *)0x0;
  pcVar1 = pBVar6->vftable[0xe]._vector_deleting_destructor_;
  uVar8 = param_1;
  ptVar11 = param_4;
  local_24 = this;
  ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
  CallConstructors((ItemData *)pBVar6,param_1);
  (*pcVar1)(pBVar6,uVar8,ptVar11);
  local_2c = (CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
              *)&this->field_0x18;
  local_8 = 0;
  pCVar2 = ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::Lookup
                     ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                      local_2c,param_1);
  if (pCVar2 == (CPair *)0x0) {
    if (param_2 != 0) {
      pIVar7 = *(ItemData **)&this->field_0xe8;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x70);
      ptVar11 = &local_28;
      uVar8 = param_1;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar7,param_1);
      iVar3 = (*pcVar1)(pIVar7,uVar8,ptVar11);
      if (iVar3 < 0) {
        local_28 = 0;
      }
      local_1c = (HBITMAP__ *)0x0;
      local_8._0_1_ = 1;
      pIVar7 = *(ItemData **)&this->field_0xe8;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x78);
      pWVar10 = &local_30;
      ppHVar9 = &local_1c;
      uVar4 = (uint)(param_2 == 1);
      uVar8 = param_1;
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(pIVar7,param_1);
      iVar3 = (*pcVar1)(pIVar7,uVar8,uVar4,ppHVar9,pWVar10);
      if (iVar3 < 0) {
        pBVar5 = (Bitmap *)0x0;
        if (iVar3 != -0x7ffffff6) {
          local_20 = (Bitmap *)0x0;
          local_8._0_1_ = 5;
          local_34 = (Bitmap *)CacheBitmap(this,(Ptr<Gdiplus::Bitmap> *)&local_20,param_1,false);
          ATL::
          CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
          ::SetAt(local_2c,param_1,(__POSITION **)&local_34);
          Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&local_20)
          ;
        }
      }
      else {
        local_18 = (Bitmap *)0x0;
        local_8 = CONCAT31(local_8._1_3_,3);
        RenderThumbnail(this,local_1c,local_30,local_28,&local_18);
        pBVar5 = local_18;
        local_20 = local_18;
        local_34 = (Bitmap *)CacheBitmap(this,(Ptr<Gdiplus::Bitmap> *)&local_18,param_1,false);
        ATL::
        CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
        ::SetAt(local_2c,param_1,(__POSITION **)&local_34);
        local_18 = (Bitmap *)0x0;
        Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&local_18);
        local_8._0_1_ = 1;
        local_8._1_3_ = 0;
      }
      if (local_1c != (HBITMAP__ *)0x0) {
        DeleteObject(local_1c);
        local_1c = (HBITMAP__ *)0x0;
      }
      goto LAB_10056cd2;
    }
  }
  else if (*(int *)(pCVar2 + 4) != 0) {
    pBVar5 = *(Bitmap **)(*(int *)(pCVar2 + 4) + 8);
    goto LAB_10056cd2;
  }
  pBVar5 = local_34;
LAB_10056cd2:
  local_8 = 0xffffffff;
  if (pBVar5 == (Bitmap *)0x0) {
    *param_5 = true;
    pBVar5 = GetDefaultThumbnail(this,*param_4 == 2);
    if (pBVar5 == (Bitmap *)0x0) {
      ExceptionList = local_10;
      return;
    }
  }
  local_8 = 7;
  pBVar6 = GdipUtil::CloneBitmap(pBVar6);
  *param_3 = pBVar6;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerThumbCache::GetThumbnailForEvent
// Address: 10056d2b   Size: 235 bytes
// Mangled: ?GetThumbnailForEvent@PhotoPickerThumbCache@@QAEXK_NPAPAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerThumbCache::GetThumbnailForEvent(unsigned long,bool,class
   Gdiplus::Bitmap * *) */

void __thiscall
PhotoPickerThumbCache::GetThumbnailForEvent
          (PhotoPickerThumbCache *this,ulong param_1,bool param_2,Bitmap **param_3)

{
  Bitmap *pBVar1;
  CPair *pCVar2;
  int iVar3;
  Bitmap **unaff_EDI;
  undefined3 in_stack_00000009;
  undefined1 auStack_2e [14];
  PhotoPickerThumbCache *local_20;
  StackThumbnailPainter *local_1c;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10092144;
  local_10 = ExceptionList;
  pBVar1 = (Bitmap *)(___security_cookie ^ (uint)(auStack_2e + 0x2a));
  local_14 = auStack_2e + -0x12;
  ExceptionList = &local_10;
  iVar3 = 0;
  *param_3 = (Bitmap *)0x0;
  local_8 = 0;
  pCVar2 = ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::Lookup
                     ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                      &this->field_0x48,param_1);
  if (pCVar2 == (CPair *)0x0) {
    GetFirstAndLastItemsInEvent
              ((IPhotoPickerClientCallback *)&local_20,(ulong)&local_1c,(ulong *)pBVar1,
               (ulong *)unaff_EDI);
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,1);
    GetStackThumbnailBitmap(local_20,local_1c,_param_2,(ulong)&local_18,SUB41(pBVar1,0),unaff_EDI);
    iVar3 = local_18;
    local_20 = (PhotoPickerThumbCache *)
               CacheBitmap(this,(Ptr<Gdiplus::Bitmap> *)&local_18,param_1,true);
    ATL::
    CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
    ::SetAt((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
             *)&this->field_0x48,param_1,(__POSITION **)&local_20);
    local_18 = 0;
    Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&local_18);
  }
  else if (*(int *)(pCVar2 + 4) != 0) {
    iVar3 = *(int *)(*(int *)(pCVar2 + 4) + 8);
  }
  if (iVar3 != 0) {
    local_8 = 3;
    pBVar1 = GdipUtil::CloneBitmap(pBVar1);
    *param_3 = pBVar1;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerThumbCache::RenderThumbnail
// Address: 10056e35   Size: 322 bytes
// Mangled: ?RenderThumbnail@PhotoPickerThumbCache@@QAEXPAUHBITMAP__@@W4WTS_ALPHATYPE@@W4tagPHOTOPICKER_ITEM_TYPE@@PAPAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoPickerThumbCache::RenderThumbnail(struct HBITMAP__ *,enum
   WTS_ALPHATYPE,enum tagPHOTOPICKER_ITEM_TYPE,class Gdiplus::Bitmap * *) */

void __thiscall
PhotoPickerThumbCache::RenderThumbnail
          (PhotoPickerThumbCache *this,HBITMAP__ *param_1,WTS_ALPHATYPE param_2,
          tagPHOTOPICKER_ITEM_TYPE param_3,Bitmap **param_4)

{
  int iVar1;
  undefined4 uVar2;
  Bitmap *pBVar3;
  int iVar4;
  HBITMAP__ *extraout_ECX;
  HBITMAP__ *extraout_ECX_00;
  HBITMAP__ *pHVar5;
  long lVar6;
  undefined4 *puVar7;
  Bitmap **in_stack_ffffffa4;
  undefined1 uVar8;
  tagSIZE *in_stack_ffffffa8;
  undefined1 local_4c [18];
  ushort local_3a;
  GdiException local_34 [16];
  PhotoPickerThumbCache *local_24;
  undefined4 *local_20;
  undefined4 local_1c;
  Bitmap *local_18 [4];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0x41;
  uStack_7 = 0x10056e;
  local_24 = this;
  if (param_4 == (Bitmap **)0x0) {
    lVar6 = -0x7fffbffd;
    goto LAB_10056e50;
  }
  *param_4 = (Bitmap *)0x0;
  if (param_1 == (HBITMAP__ *)0x0) {
    lVar6 = -0x7ff8fffa;
    goto LAB_10056e50;
  }
  local_18[0] = (Bitmap *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  pBVar3 = (Bitmap *)param_1;
  iVar1 = GetObjectW(param_1,0x18,local_4c);
  pHVar5 = extraout_ECX;
  if (iVar1 == 0) {
    Base::ThrowLastError();
    pHVar5 = extraout_ECX_00;
  }
  if ((local_3a < 0x19) || (param_2 != 2)) {
    puVar7 = (undefined4 *)0x10;
    iVar1 = 0x10056eaf;
    local_20 = (undefined4 *)GdipAlloc(0x10);
    uVar8 = SUB41(in_stack_ffffffa8,0);
    if (local_20 == (undefined4 *)0x0) {
      local_20 = (undefined4 *)0x0;
    }
    else {
      local_1c = 0;
      puVar7 = &local_1c;
      iVar1 = 0;
      *local_20 = &Gdiplus::Bitmap::_vftable_;
      uVar2 = GdipCreateBitmapFromHBITMAP(param_1,0,puVar7);
      local_20[2] = uVar2;
      local_20[1] = local_1c;
      pBVar3 = (Bitmap *)param_1;
    }
    local_8 = 1;
    if (local_20 != (undefined4 *)0x0) {
      iVar4 = local_20[2];
      local_20[2] = 0;
      if (iVar4 != 0) goto LAB_10056f60;
      pBVar3 = MiscUtil::GetScaledBitmap
                         (pBVar3,iVar1,(int)puVar7,(InterpolationMode)in_stack_ffffffa4,(bool)uVar8)
      ;
      Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)local_18,pBVar3);
      local_8 = 0;
      Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&local_20);
      goto LAB_10056f18;
    }
  }
  else {
    lVar6 = MiscUtil::ConvertBitmap
                      (pHVar5,(ConvertBitmapAlphaHandling)local_18,(int)pHVar5,in_stack_ffffffa4,
                       in_stack_ffffffa8);
    if (lVar6 < 0) goto LAB_10056e50;
LAB_10056f18:
    pBVar3 = local_18[0];
    if (local_18[0] != (Bitmap *)0x0) {
      iVar4 = *(int *)&local_18[0]->field_0x8;
      *(undefined4 *)&local_18[0]->field_0x8 = 0;
      if (iVar4 != 0) {
LAB_10056f60:
        Base::GdiException::GdiException(local_34,iVar4);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(local_34,(ThrowInfo *)&__TI2_AVGdiException_Base__);
      }
      if (param_3 == 2) {
        VideoSprocketRenderer::Render((VideoSprocketRenderer *)&local_24->field_0xc8,local_18[0]);
        iVar4 = *(int *)&pBVar3->field_0x8;
        *(undefined4 *)&pBVar3->field_0x8 = 0;
        if (iVar4 != 0) goto LAB_10056f60;
      }
      local_18[0] = (Bitmap *)0x0;
      *param_4 = pBVar3;
      Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)local_18);
      return;
    }
  }
  lVar6 = -0x7ff8fff2;
LAB_10056e50:
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar6);
}

// ==========================================================================
// PhotoPickerThumbCache::GetDefaultThumbnail
// Address: 10056f7e   Size: 90 bytes
// Mangled: ?GetDefaultThumbnail@PhotoPickerThumbCache@@AAEPAVBitmap@Gdiplus@@_N@Z
// ==========================================================================
/* private: class Gdiplus::Bitmap * __thiscall PhotoPickerThumbCache::GetDefaultThumbnail(bool) */

Bitmap * __thiscall
PhotoPickerThumbCache::GetDefaultThumbnail(PhotoPickerThumbCache *this,bool param_1)

{
  Bitmap *pBVar1;
  ushort *unaff_ESI;
  Bitmap *in_stack_ffffffe4;
  int iVar2;
  PhotoPickerThumbCache *pPVar3;
  PhotoPickerThumbCache *pPVar4;
  PhotoPickerThumbCache *local_8;
  
  if (*(int *)(this->pad_0x98 + (uint)param_1 * 4 + -0x10) == 0) {
    iVar2 = 0x10056fa8;
    pPVar3 = this;
    pPVar4 = this;
    local_8 = this;
    local_8 = (PhotoPickerThumbCache *)
              GdipUtil::GdiplusBitmapFromResourceEx((HINSTANCE__ *)this,unaff_ESI,(ushort *)this);
    if (local_8 != (PhotoPickerThumbCache *)0x0) {
      pBVar1 = MiscUtil::GetScaledBitmap
                         (in_stack_ffffffe4,iVar2,(int)pPVar3,(InterpolationMode)unaff_ESI,
                          SUB41(pPVar4,0));
      Base::Ptr<Gdiplus::Bitmap>::Attach
                ((Ptr<Gdiplus::Bitmap> *)(this->pad_0x98 + (uint)param_1 * 4 + -0x10),pBVar1);
    }
    Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&local_8);
  }
  return *(Bitmap **)(this->pad_0x98 + (uint)param_1 * 4 + -0x10);
}

// ==========================================================================
// PhotoPickerThumbCache::CacheBitmap
// Address: 10056fde   Size: 193 bytes
// Mangled: ?CacheBitmap@PhotoPickerThumbCache@@AAEPAU__POSITION@@PAV?$Ptr@VBitmap@Gdiplus@@@Base@@K_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: struct __POSITION * __thiscall PhotoPickerThumbCache::CacheBitmap(class Base::Ptr<class
   Gdiplus::Bitmap> *,unsigned long,bool) */

__POSITION * __thiscall
PhotoPickerThumbCache::CacheBitmap
          (PhotoPickerThumbCache *this,Ptr<Gdiplus::Bitmap> *param_1,ulong param_2,bool param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  Image *this_00;
  int iVar3;
  __POSITION *p_Var4;
  uint uVar5;
  uint uVar6;
  CNode *extraout_ECX;
  __uint64 _Var7;
  undefined4 local_20;
  ulong local_1c;
  bool local_18;
  Image *local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  this_00 = *(Image **)param_1;
  if (this_00 == (Image *)0x0) {
    p_Var4 = (__POSITION *)0x0;
  }
  else {
    local_20 = 0;
    local_1c = 0;
    local_18 = false;
    local_8 = 0;
    *(undefined4 *)param_1 = 0;
    local_14 = this_00;
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&local_20,(Bitmap *)this_00);
    local_1c = param_2;
    local_18 = param_3;
    p_Var4 = (__POSITION *)
             ATL::
             CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
             ::NewNode((CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
                        *)this,(CacheEntry *)&local_20,extraout_ECX,*(CNode **)this->pad_0x0);
    if (*(int *)this->pad_0x0 == 0) {
      *(__POSITION **)(this->pad_0x0 + 4) = p_Var4;
    }
    else {
      *(__POSITION **)(*(int *)this->pad_0x0 + 4) = p_Var4;
    }
    *(__POSITION **)this->pad_0x0 = p_Var4;
    uVar5 = Gdiplus::Image::GetWidth(this_00);
    uVar6 = Gdiplus::Image::GetHeight(local_14);
    iVar3 = *(int *)((int)&this->field_0x80 + 4);
    puVar1 = &this->field_0x80;
    uVar2 = *(uint *)puVar1;
    *(uint *)puVar1 = *(int *)puVar1 + uVar5 * uVar6;
    *(uint *)((int)&this->field_0x80 + 4) = iVar3 + (uint)CARRY4(uVar2,uVar5 * uVar6);
    _Var7 = GetMaxPixelsInCache(this);
    uVar5 = (uint)(_Var7 >> 0x20);
    uVar2 = *(uint *)((int)&this->field_0x80 + 4);
    if ((uVar5 <= uVar2) && ((uVar5 < uVar2 || ((uint)_Var7 < *(uint *)&this->field_0x80)))) {
      ExpireOldBitmaps(this);
    }
    Base::Ptr<UserInputInfoBase>::~Ptr<UserInputInfoBase>((Ptr<UserInputInfoBase> *)&local_20);
  }
  return p_Var4;
}

// ==========================================================================
// PhotoPickerThumbCache::InvalidateCookie
// Address: 100570a5   Size: 56 bytes
// Mangled: ?InvalidateCookie@PhotoPickerThumbCache@@AAEXPAV?$CAtlMap@KPAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PAU__POSITION@@@3@@ATL@@K@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerThumbCache::InvalidateCookie(class ATL::CAtlMap<unsigned
   long,struct __POSITION *,class ATL::CElementTraits<unsigned long>,class
   ATL::CElementTraits<struct __POSITION *> > *,unsigned long) */

void __thiscall
PhotoPickerThumbCache::InvalidateCookie
          (PhotoPickerThumbCache *this,
          CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
          *param_1,ulong param_2)

{
  __POSITION *p_Var1;
  CPair *pCVar2;
  
  pCVar2 = ATL::CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_>::Lookup
                     ((CAtlMap<long,long,ATL::CElementTraits<long>,ATL::CElementTraits<long>_> *)
                      param_1,param_2);
  if (pCVar2 != (CPair *)0x0) {
    p_Var1 = *(__POSITION **)(pCVar2 + 4);
    ATL::
    CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
    ::RemoveKey(param_1,param_2);
    if (p_Var1 != (__POSITION *)0x0) {
      ATL::
      CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
      ::RemoveAt((CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
                  *)this,p_Var1);
    }
  }
  return;
}

// ==========================================================================
// PhotoPickerThumbCache::ExpireOldBitmaps
// Address: 100570e3   Size: 213 bytes
// Mangled: ?ExpireOldBitmaps@PhotoPickerThumbCache@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerThumbCache::ExpireOldBitmaps(void) */

void __thiscall PhotoPickerThumbCache::ExpireOldBitmaps(PhotoPickerThumbCache *this)

{
  uint uVar1;
  __POSITION *p_Var2;
  Image *this_00;
  code *pcVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  __uint64 _Var7;
  int local_10;
  int iStack_c;
  
  while( true ) {
    if (*(uint *)&this->field_0x8 < 2) {
      return;
    }
    _Var7 = GetMaxPixelsInCache(this);
    uVar4 = (uint)(_Var7 >> 0x20);
    uVar1 = *(uint *)((int)&this->field_0x80 + 4);
    if (uVar1 < uVar4) break;
    if ((uVar1 <= uVar4) && (*(uint *)&this->field_0x80 <= (uint)_Var7)) {
      return;
    }
    p_Var2 = *(__POSITION **)(this->pad_0x0 + 4);
    if (p_Var2 == (__POSITION *)0x0) {
      ATL::BaseAtlThrow(-0x7fffbffb);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    iVar6 = 0x48;
    if (p_Var2[0x10] == (__POSITION)0x0) {
      iVar6 = 0x18;
    }
    ATL::
    CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
    ::RemoveKey((CAtlMap<unsigned_long,__POSITION*,ATL::CElementTraits<unsigned_long>,ATL::CElementTraits<__POSITION*>_>
                 *)(this->pad_0x0 + iVar6),*(ulong *)(p_Var2 + 0xc));
    this_00 = *(Image **)(p_Var2 + 8);
    uVar4 = Gdiplus::Image::GetWidth(this_00);
    uVar5 = Gdiplus::Image::GetHeight(this_00);
    iStack_c = *(int *)((int)&this->field_0x80 + 4);
    uVar1 = *(uint *)&this->field_0x80;
    uVar5 = uVar5 * uVar4;
    if ((iStack_c == 0) && (uVar1 < uVar5)) {
      iStack_c = 0;
      local_10 = 0;
    }
    else {
      local_10 = uVar1 - uVar5;
      iStack_c = iStack_c - (uint)(uVar1 < uVar5);
    }
    *(int *)&this->field_0x80 = local_10;
    *(int *)((int)&this->field_0x80 + 4) = iStack_c;
    ATL::
    CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
    ::RemoveAt((CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
                *)this,p_Var2);
  }
  return;
}

// ==========================================================================
// PhotoPickerThumbCache::GetMaxPixelsInCache
// Address: 100571be   Size: 150 bytes
// Mangled: ?GetMaxPixelsInCache@PhotoPickerThumbCache@@AAE_KXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* WARNING: Removing unreachable block (ram,0x10057250) */
/* private: unsigned __int64 __thiscall PhotoPickerThumbCache::GetMaxPixelsInCache(void) */

__uint64 __thiscall PhotoPickerThumbCache::GetMaxPixelsInCache(PhotoPickerThumbCache *this)

{
  undefined8 *puVar1;
  BOOL BVar2;
  undefined4 extraout_EDX;
  ulonglong uVar3;
  __uint64 _Var4;
  Exception aEStack_6c [12];
  undefined8 *local_60;
  _MEMORYSTATUSEX local_5c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x5c;
  local_8 = 0x100571ca;
  puVar1 = &this->field_0x78;
  local_60 = puVar1;
  if (*(int *)puVar1 == 0 && *(int *)((int)&this->field_0x78 + 4) == 0) {
    *(undefined4 *)puVar1 = 0x48000;
    *(undefined4 *)((int)&this->field_0x78 + 4) = 0;
    local_8 = 0;
    memset(&local_5c,0,0x40);
    local_5c.dwLength = 0x40;
    BVar2 = GlobalMemoryStatusEx(&local_5c);
    if (BVar2 == 0) {
      Base::ThrowLastError();
      Base::Exception::~Exception(aEStack_6c);
      return CONCAT44(extraout_EDX,&DAT_10057220);
    }
    uVar3 = __aulldiv((uint)((ulonglong)local_5c.ullTotalPhys._0_4_ * 0x28),
                      local_5c.ullTotalPhys._4_4_ * 0x28 +
                      (int)((ulonglong)local_5c.ullTotalPhys._0_4_ * 0x28 >> 0x20),400,0);
    if (uVar3 < (ulonglong)*puVar1) {
      uVar3 = *puVar1;
    }
    *puVar1 = uVar3;
  }
  _Var4 = __EH_epilog3_catch_GS();
  return _Var4;
}

