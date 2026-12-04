// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerThumbCache
#include "../compat.h"

// ==========================================================================
// PhotoPickerThumbCache__dtor_PhotoPickerThumbCache
// Address: 1004956d   Size: 107 bytes
// Mangled: ??1PhotoPickerThumbCache@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoPickerThumbCache__dtor_PhotoPickerThumbCache(void) */

void __thiscall PhotoPickerThumbCache__dtor_PhotoPickerThumbCache(PhotoPickerThumbCache *self)

{
  undefined4 uVar1;
  
  ATL__CComPtrBase_IPhotoAcquisitionWizard__dtor_CComPtrBase_IPhotoAcquisitionWizard
            ((CComPtrBase_IPhotoAcquisitionWizard *)&self->field_0xe8);
  ATL__CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__dtor_CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap((CAtlArray_Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
              *)&self->field_0xd8);
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__dtor_CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData((CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
              *)&self->field_0xc8);
  uVar1 = *(undefined4 *)((int)&self->field_0xb0 + 4);
  *(undefined ***)&self->field_0xb0 = &_vftable_;
  GdipDisposeImage(uVar1);
  Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase
            ((Ptr_UserInputInfoBase *)((int)&self->field_0x88 + 4));
  Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&self->field_0x88)
  ;
  ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__dtor_CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION((CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
              *)&self->field_0x48);
  ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__dtor_CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION((CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
              *)&self->field_0x18);
  ATL__CAtlList_PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__RemoveAll((CAtlList_PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
               *)self);
  return;
}

// ==========================================================================
// PhotoPickerThumbCache
// Address: 100569eb   Size: 250 bytes
// Mangled: ??0PhotoPickerThumbCache@@QAE@PAUIPhotoPickerClientCallback@@@Z
// ==========================================================================
/* public: __thiscall PhotoPickerThumbCache_PhotoPickerThumbCache(struct IPhotoPickerClientCallback
   *) */

PhotoPickerThumbCache * __thiscall
PhotoPickerThumbCache_PhotoPickerThumbCache
          (PhotoPickerThumbCache *self,IPhotoPickerClientCallback *param_1)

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
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 10;
  ATL__CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String((CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
              *)&self->field_0x18,in_stack_ffffffd4,2.25,in_stack_ffffffdc,fVar2,unaff_EDI);
  ATL__CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String((CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
              *)&self->field_0x48,in_stack_ffffffd4,2.25,in_stack_ffffffdc,fVar2,unaff_EDI);
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined4 *)((int)&self->field_0x78 + 4) = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
  *(undefined4 *)&self->field_0x88 = 0;
  *(undefined4 *)((int)&self->field_0x88 + 4) = 0;
  UIBase_ThumbnailAdornmentPainter_ThumbnailAdornmentPainter
            ((ThumbnailAdornmentPainter *)&self->field_0x90,0x50);
  this_00 = &self->field_0xc8;
  *(undefined4 *)&self->field_0xc0 = 0x50;
  VideoSprocketRenderer_VideoSprocketRenderer
            ((VideoSprocketRenderer *)this_00,(int *)this_00,(int)this_00);
  local_8 = 0;
  *(IPhotoPickerClientCallback **)&self->field_0xe8 = param_1;
  if (param_1 != (IPhotoPickerClientCallback *)0x0) {
    pcVar1 = *(code **)(*(int *)param_1 + 4);
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)fVar2);
    (*pcVar1)();
  }
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// PhotoPickerThumbCache__GetThumbnailForItem
// Address: 10056af0   Size: 490 bytes
// Mangled: ?GetThumbnailForItem@PhotoPickerThumbCache@@QAEXKW4RetrievalMode@1@PAPAVBitmap@Gdiplus@@PAW4tagPHOTOPICKER_ITEM_TYPE@@PA_N@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerThumbCache_GetThumbnailForItem(unsigned long,enum
   RetrievalMode,class Bitmap * *,enum tagPHOTOPICKER_ITEM_TYPE
   *,bool *) */

void __thiscall
PhotoPickerThumbCache_GetThumbnailForItem
          (PhotoPickerThumbCache *self,ulong param_1,RetrievalMode param_2,Bitmap **param_3,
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
  CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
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
  pBVar6 = *(Bitmap **)&self->field_0xe8;
  local_34 = (Bitmap *)0x0;
  local_20 = (Bitmap *)0x0;
  pcVar1 = pBVar6->vftable[0xe]._vector_deleting_destructor_;
  uVar8 = param_1;
  ptVar11 = param_4;
  local_24 = self;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)pBVar6,param_1);
  (*pcVar1)(pBVar6,uVar8,ptVar11);
  local_2c = (CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
              *)&self->field_0x18;
  local_8 = 0;
  pCVar2 = ATL__CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__Lookup
                     ((CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                      local_2c,param_1);
  if (pCVar2 == (CPair *)0x0) {
    if (param_2 != 0) {
      pIVar7 = *(ItemData **)&self->field_0xe8;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x70);
      ptVar11 = &local_28;
      uVar8 = param_1;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,param_1);
      iVar3 = (*pcVar1)(pIVar7,uVar8,ptVar11);
      if (iVar3 < 0) {
        local_28 = 0;
      }
      local_1c = (HBITMAP__ *)0x0;
      GhidraSub(&(local_8), 0, 1) = 1;
      pIVar7 = *(ItemData **)&self->field_0xe8;
      pcVar1 = *(code **)(*(int *)pIVar7 + 0x78);
      pWVar10 = &local_30;
      ppHVar9 = &local_1c;
      uVar4 = (uint)(param_2 == 1);
      uVar8 = param_1;
      ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar7,param_1);
      iVar3 = (*pcVar1)(pIVar7,uVar8,uVar4,ppHVar9,pWVar10);
      if (iVar3 < 0) {
        pBVar5 = (Bitmap *)0x0;
        if (iVar3 != -0x7ffffff6) {
          local_20 = (Bitmap *)0x0;
          GhidraSub(&(local_8), 0, 1) = 5;
          local_34 = (Bitmap *)CacheBitmap(self,(Ptr_Gdiplus_Bitmap *)&local_20,param_1,false);
          ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__SetAt(local_2c,param_1,(__POSITION **)&local_34);
          Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_20)
          ;
        }
      }
      else {
        local_18 = (Bitmap *)0x0;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
        RenderThumbnail(self,local_1c,local_30,local_28,&local_18);
        pBVar5 = local_18;
        local_20 = local_18;
        local_34 = (Bitmap *)CacheBitmap(self,(Ptr_Gdiplus_Bitmap *)&local_18,param_1,false);
        ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__SetAt(local_2c,param_1,(__POSITION **)&local_34);
        local_18 = (Bitmap *)0x0;
        Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_18);
        GhidraSub(&(local_8), 0, 1) = 1;
        GhidraSub(&(local_8), 1, 3) = 0;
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
    pBVar5 = GetDefaultThumbnail(self,*param_4 == 2);
    if (pBVar5 == (Bitmap *)0x0) {
      ExceptionList = local_10;
      return;
    }
  }
  local_8 = 7;
  pBVar6 = GdipUtil_CloneBitmap(pBVar6);
  *param_3 = pBVar6;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerThumbCache__GetThumbnailForEvent
// Address: 10056d2b   Size: 235 bytes
// Mangled: ?GetThumbnailForEvent@PhotoPickerThumbCache@@QAEXK_NPAPAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerThumbCache_GetThumbnailForEvent(unsigned long,bool,class
   Bitmap * *) */

void __thiscall
PhotoPickerThumbCache_GetThumbnailForEvent
          (PhotoPickerThumbCache *self,ulong param_1,bool param_2,Bitmap **param_3)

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
  pCVar2 = ATL__CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__Lookup
                     ((CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                      &self->field_0x48,param_1);
  if (pCVar2 == (CPair *)0x0) {
    GetFirstAndLastItemsInEvent
              ((IPhotoPickerClientCallback *)&local_20,(ulong)&local_1c,(ulong *)pBVar1,
               (ulong *)unaff_EDI);
    local_18 = 0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    GetStackThumbnailBitmap(local_20,local_1c,_param_2,(ulong)&local_18,SUB41(pBVar1,0),unaff_EDI);
    iVar3 = local_18;
    local_20 = (PhotoPickerThumbCache *)
               CacheBitmap(self,(Ptr_Gdiplus_Bitmap *)&local_18,param_1,true);
    ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__SetAt((CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
             *)&self->field_0x48,param_1,(__POSITION **)&local_20);
    local_18 = 0;
    Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_18);
  }
  else if (*(int *)(pCVar2 + 4) != 0) {
    iVar3 = *(int *)(*(int *)(pCVar2 + 4) + 8);
  }
  if (iVar3 != 0) {
    local_8 = 3;
    pBVar1 = GdipUtil_CloneBitmap(pBVar1);
    *param_3 = pBVar1;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// RenderThumbnail
// Address: 10056e35   Size: 322 bytes
// Mangled: ?RenderThumbnail@PhotoPickerThumbCache@@QAEXPAUHBITMAP__@@W4WTS_ALPHATYPE@@W4tagPHOTOPICKER_ITEM_TYPE@@PAPAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoPickerThumbCache_RenderThumbnail(struct HBITMAP__ *,enum
   WTS_ALPHATYPE,enum tagPHOTOPICKER_ITEM_TYPE,class Bitmap * *) */

void __thiscall
PhotoPickerThumbCache_RenderThumbnail
          (PhotoPickerThumbCache *self,HBITMAP__ *param_1,WTS_ALPHATYPE param_2,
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
  local_24 = self;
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
    Base__ThrowLastError();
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
      *local_20 = &_vftable_;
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
      pBVar3 = MiscUtil_GetScaledBitmap
                         (pBVar3,iVar1,(int)puVar7,(InterpolationMode)(intptr_t)in_stack_ffffffa4,(bool)uVar8)
      ;
      Base__Ptr_Gdiplus_Bitmap__Attach((Ptr_Gdiplus_Bitmap *)local_18,pBVar3);
      local_8 = 0;
      Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_20);
      goto LAB_10056f18;
    }
  }
  else {
    lVar6 = MiscUtil_ConvertBitmap
                      (pHVar5,(ConvertBitmapAlphaHandling)(intptr_t)local_18,(int)pHVar5,in_stack_ffffffa4,
                       in_stack_ffffffa8);
    if (lVar6 < 0) goto LAB_10056e50;
LAB_10056f18:
    pBVar3 = local_18[0];
    if (local_18[0] != (Bitmap *)0x0) {
      iVar4 = *(int *)&local_18[0]->field_0x8;
      *(undefined4 *)&local_18[0]->field_0x8 = 0;
      if (iVar4 != 0) {
LAB_10056f60:
        Base_GdiException_GdiException(local_34,iVar4);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(local_34,(ThrowInfo *)&__TI2_AVGdiException_Base__);
      }
      if (param_3 == 2) {
        VideoSprocketRenderer_Render((VideoSprocketRenderer *)&local_24->field_0xc8,local_18[0]);
        iVar4 = *(int *)&pBVar3->field_0x8;
        *(undefined4 *)&pBVar3->field_0x8 = 0;
        if (iVar4 != 0) goto LAB_10056f60;
      }
      local_18[0] = (Bitmap *)0x0;
      *param_4 = pBVar3;
      Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)local_18);
      return;
    }
  }
  lVar6 = -0x7ff8fff2;
LAB_10056e50:
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar6);
}

// ==========================================================================
// GetDefaultThumbnail
// Address: 10056f7e   Size: 90 bytes
// Mangled: ?GetDefaultThumbnail@PhotoPickerThumbCache@@AAEPAVBitmap@Gdiplus@@_N@Z
// ==========================================================================
/* private: class Bitmap * __thiscall PhotoPickerThumbCache_GetDefaultThumbnail(bool) */

Bitmap * __thiscall__PhotoPickerThumbCache_GetDefaultThumbnail(PhotoPickerThumbCache *self,bool param_1)

{
  Bitmap *pBVar1;
  ushort *unaff_ESI;
  Bitmap *in_stack_ffffffe4;
  int iVar2;
  PhotoPickerThumbCache *pPVar3;
  PhotoPickerThumbCache *pPVar4;
  PhotoPickerThumbCache *local_8;
  
  if (*(int *)(self->pad_0x98 + (uint)param_1 * 4 + -0x10) == 0) {
    iVar2 = 0x10056fa8;
    pPVar3 = self;
    pPVar4 = self;
    local_8 = self;
    local_8 = (PhotoPickerThumbCache *)
              GdipUtil_GdiplusBitmapFromResourceEx((HINSTANCE__ *)self,unaff_ESI,(ushort *)self);
    if (local_8 != (PhotoPickerThumbCache *)0x0) {
      pBVar1 = MiscUtil_GetScaledBitmap
                         (in_stack_ffffffe4,iVar2,(int)pPVar3,(InterpolationMode)(intptr_t)unaff_ESI,
                          SUB41(pPVar4,0));
      Base__Ptr_Gdiplus_Bitmap__Attach
                ((Ptr_Gdiplus_Bitmap *)(self->pad_0x98 + (uint)param_1 * 4 + -0x10),pBVar1);
    }
    Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_8);
  }
  return *(Bitmap **)(self->pad_0x98 + (uint)param_1 * 4 + -0x10);
}

// ==========================================================================
// CacheBitmap
// Address: 10056fde   Size: 193 bytes
// Mangled: ?CacheBitmap@PhotoPickerThumbCache@@AAEPAU__POSITION@@PAV?$Ptr@VBitmap@Gdiplus@@@Base@@K_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: struct __POSITION * __thiscall PhotoPickerThumbCache_CacheBitmap(class Ptr<class
   Bitmap> *,unsigned long,bool) */

__POSITION * __thiscall
PhotoPickerThumbCache_CacheBitmap
          (PhotoPickerThumbCache *self,Ptr_Gdiplus_Bitmap *param_1,ulong param_2,bool param_3)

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
    Base__Ptr_Gdiplus_Bitmap__Attach((Ptr_Gdiplus_Bitmap *)&local_20,(Bitmap *)this_00);
    local_1c = param_2;
    local_18 = param_3;
    p_Var4 = (__POSITION *)
             ATL__CAtlList_PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__NewNode((CAtlList_PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
                        *)self,(CacheEntry *)&local_20,extraout_ECX,*(CNode **)self->pad_0x0);
    if (*(int *)self->pad_0x0 == 0) {
      *(__POSITION **)(self->pad_0x0 + 4) = p_Var4;
    }
    else {
      *(__POSITION **)(*(int *)self->pad_0x0 + 4) = p_Var4;
    }
    *(__POSITION **)self->pad_0x0 = p_Var4;
    uVar5 = Gdiplus_Image_GetWidth(this_00);
    uVar6 = Gdiplus_Image_GetHeight(local_14);
    iVar3 = *(int *)((int)&self->field_0x80 + 4);
    puVar1 = &self->field_0x80;
    uVar2 = *(uint *)puVar1;
    *(uint *)puVar1 = *(int *)puVar1 + uVar5 * uVar6;
    *(uint *)((int)&self->field_0x80 + 4) = iVar3 + (uint)CARRY4(uVar2,uVar5 * uVar6);
    _Var7 = GetMaxPixelsInCache(self);
    uVar5 = (uint)(_Var7 >> 0x20);
    uVar2 = *(uint *)((int)&self->field_0x80 + 4);
    if ((uVar5 <= uVar2) && ((uVar5 < uVar2 || ((uint)_Var7 < *(uint *)&self->field_0x80)))) {
      ExpireOldBitmaps(self);
    }
    Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_20);
  }
  return p_Var4;
}

// ==========================================================================
// PhotoPickerThumbCache__InvalidateCookie
// Address: 100570a5   Size: 56 bytes
// Mangled: ?InvalidateCookie@PhotoPickerThumbCache@@AAEXPAV?$CAtlMap@KPAU__POSITION@@V?$CElementTraits@K@ATL@@V?$CElementTraits@PAU__POSITION@@@3@@ATL@@K@Z
// ==========================================================================
/* private: void __thiscall PhotoPickerThumbCache_InvalidateCookie(class ATL__CAtlMap<unsigned
   long,struct __POSITION *,class ATL__CElementTraits<unsigned long>,class
   ATL__CElementTraits<struct __POSITION *> > *,unsigned long) */

void __thiscall
PhotoPickerThumbCache_InvalidateCookie
          (PhotoPickerThumbCache *self,
          CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
          *param_1,ulong param_2)

{
  __POSITION *p_Var1;
  CPair *pCVar2;
  
  pCVar2 = ATL__CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long__Lookup
                     ((CAtlMap_long_long_ATL_CElementTraits_long_ATL_CElementTraits_long *)
                      param_1,param_2);
  if (pCVar2 != (CPair *)0x0) {
    p_Var1 = *(__POSITION **)(pCVar2 + 4);
    ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__RemoveKey(param_1,param_2);
    if (p_Var1 != (__POSITION *)0x0) {
      ATL__CAtlList_PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__RemoveAt((CAtlList_PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
                  *)self,p_Var1);
    }
  }
  return;
}

// ==========================================================================
// ExpireOldBitmaps
// Address: 100570e3   Size: 213 bytes
// Mangled: ?ExpireOldBitmaps@PhotoPickerThumbCache@@AAEXXZ
// ==========================================================================
/* private: void __thiscall PhotoPickerThumbCache_ExpireOldBitmaps(void) */

void __thiscall PhotoPickerThumbCache_ExpireOldBitmaps(PhotoPickerThumbCache *self)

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
    if (*(uint *)&self->field_0x8 < 2) {
      return;
    }
    _Var7 = GetMaxPixelsInCache(self);
    uVar4 = (uint)(_Var7 >> 0x20);
    uVar1 = *(uint *)((int)&self->field_0x80 + 4);
    if (uVar1 < uVar4) break;
    if ((uVar1 <= uVar4) && (*(uint *)&self->field_0x80 <= (uint)_Var7)) {
      return;
    }
    p_Var2 = *(__POSITION **)(self->pad_0x0 + 4);
    if (p_Var2 == (__POSITION *)0x0) {
      ATL__BaseAtlThrow(-0x7fffbffb);
      pcVar3 = (code *)swi(3);
      (*pcVar3)();
      return;
    }
    iVar6 = 0x48;
    if (p_Var2[0x10] == (__POSITION)0x0) {
      iVar6 = 0x18;
    }
    ATL__CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION__RemoveKey((CAtlMap_unsigned_long_POSITION_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_POSITION
                 *)(self->pad_0x0 + iVar6),*(ulong *)(p_Var2 + 0xc));
    this_00 = *(Image **)(p_Var2 + 8);
    uVar4 = Gdiplus_Image_GetWidth(this_00);
    uVar5 = Gdiplus_Image_GetHeight(this_00);
    iStack_c = *(int *)((int)&self->field_0x80 + 4);
    uVar1 = *(uint *)&self->field_0x80;
    uVar5 = uVar5 * uVar4;
    if ((iStack_c == 0) && (uVar1 < uVar5)) {
      iStack_c = 0;
      local_10 = 0;
    }
    else {
      local_10 = uVar1 - uVar5;
      iStack_c = iStack_c - (uint)(uVar1 < uVar5);
    }
    *(int *)&self->field_0x80 = local_10;
    *(int *)((int)&self->field_0x80 + 4) = iStack_c;
    ATL__CAtlList_PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__RemoveAt((CAtlList_PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
                *)self,p_Var2);
  }
  return;
}

// ==========================================================================
// GetMaxPixelsInCache
// Address: 100571be   Size: 150 bytes
// Mangled: ?GetMaxPixelsInCache@PhotoPickerThumbCache@@AAE_KXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* WARNING: Removing unreachable block (ram,0x10057250) */
/* private: unsigned __int64 __thiscall PhotoPickerThumbCache_GetMaxPixelsInCache(void) */

__uint64 __thiscall PhotoPickerThumbCache_GetMaxPixelsInCache(PhotoPickerThumbCache *self)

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
  puVar1 = &self->field_0x78;
  local_60 = puVar1;
  if (*(int *)puVar1 == 0 && *(int *)((int)&self->field_0x78 + 4) == 0) {
    *(undefined4 *)puVar1 = 0x48000;
    *(undefined4 *)((int)&self->field_0x78 + 4) = 0;
    local_8 = 0;
    memset(&local_5c,0,0x40);
    local_5c.dwLength = 0x40;
    BVar2 = GlobalMemoryStatusEx(&local_5c);
    if (BVar2 == 0) {
      Base__ThrowLastError();
      Base__Exception__dtor_Exception(aEStack_6c);
      return CONCAT44(extraout_EDX,&DAT_10057220);
    }
    uVar3 = __aulldiv((uint)((ulonglong)GhidraSub(&(local_5c), 0, 4) * 0x28),
                      GhidraSub(&(local_5c), 4, 4) * 0x28 +
                      (int)((ulonglong)GhidraSub(&(local_5c), 0, 4) * 0x28 >> 0x20),400,0);
    if (uVar3 < (ulonglong)*puVar1) {
      uVar3 = *puVar1;
    }
    *puVar1 = uVar3;
  }
  _Var4 = __EH_epilog3_catch_GS();
  return _Var4;
}

