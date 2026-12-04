// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerList
#include "../compat.h"

// ==========================================================================
// Release
// Address: 1004a520   Size: 20 bytes
// Mangled: ?Release@PhotoPickerList@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall PhotoPickerList_Release(void) */

ulong PhotoPickerList_Release(PhotoPickerList *self)

{
  ulong uVar1;
  
  uVar1 = Base_RefCountBase_BaseRelease((RefCountBase *)(self->pad_0x0 + 4));
  return uVar1;
}

// ==========================================================================
// PhotoPickerList
// Address: 1004e68e   Size: 140 bytes
// Mangled: ??0PhotoPickerList@@QAE@PAUIPhotoPickerClientCallback@@PAVPhotoPickerThumbCache@@@Z
// ==========================================================================
/* public: __thiscall PhotoPickerList_PhotoPickerList(struct IPhotoPickerClientCallback *,class
   PhotoPickerThumbCache *) */

PhotoPickerList * __thiscall
PhotoPickerList_PhotoPickerList
          (PhotoPickerList *self,IPhotoPickerClientCallback *param_1,PhotoPickerThumbCache *param_2)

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
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_PicList__IList__;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_Base__RefCountBase__;
  ATL__CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String__CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String((CAtlMap_unsigned_long_Base_String_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_Base_String
              *)((int)&self->field_0x8 + 4),in_stack_ffffffd8,2.25,in_stack_ffffffe0,fVar1,unaff_EDI
            );
  *(PhotoPickerThumbCache **)((int)&self->field_0x48 + 4) = param_2;
  *(IPhotoPickerClientCallback **)&self->field_0x50 = param_1;
  *(undefined4 *)(self->pad_0x10 + 0x2c) = 0;
  *(undefined4 *)&self->field_0x48 = 10;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// PhotoPickerList__GhidraQ_vector_deleting_destructor
// Address: 1004e725   Size: 36 bytes
// Mangled: ??_EPhotoPickerList@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerList__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall PhotoPickerList___vector_deleting_destructor_(PhotoPickerList *self,uint param_1)

{
  dtor_PhotoPickerList(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x54);
  }
  return self;
}

// ==========================================================================
// dtor_PhotoPickerList
// Address: 1004e74f   Size: 43 bytes
// Mangled: ??1PhotoPickerList@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerList__dtor_PhotoPickerList(void) */

void __thiscall PhotoPickerList__dtor_PhotoPickerList(PhotoPickerList *self)

{
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_PicList__IList__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_Base__RefCountBase__;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__dtor_CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData((CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData
              *)(self->pad_0x10 + 0x2c));
  ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__RemoveAll((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
               *)((int)&self->field_0x8 + 4));
  *(undefined ***)(self->pad_0x0 + 4) = &_vftable_;
  return;
}

// ==========================================================================
// PhotoPickerList__AddItem
// Address: 1004e780   Size: 147 bytes
// Mangled: ?AddItem@PhotoPickerList@@QAEKK@Z
// ==========================================================================
/* public: unsigned long __thiscall PhotoPickerList_AddItem(unsigned long) */

ulong __thiscall PhotoPickerList_AddItem(PhotoPickerList *self,ulong param_1)

{
  CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData *this_00;
  uint uVar1;
  int iVar2;
  bool bVar3;
  ItemData *pIVar4;
  ItemData *pIVar5;
  ulong local_8;
  
  local_8 = 0;
  bVar3 = ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Lookup((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                    *)((int)&self->field_0x8 + 4),param_1,&local_8);
  if (!bVar3) {
    this_00 = (CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData
               *)(self->pad_0x10 + 0x2c);
    uVar1 = *(uint *)&self->field_0x40;
    if ((*(uint *)((int)&self->field_0x40 + 4) <= uVar1) &&
       (bVar3 = ATL__CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData__GrowBuffer(this_00,uVar1 + 1), !bVar3)) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
    }
    iVar2 = *(int *)this_00->pad_0x0;
    *(undefined4 *)(iVar2 + uVar1 * 8) = 0xffffffff;
    *(undefined4 *)(iVar2 + 4 + uVar1 * 8) = 0;
    *(int *)&self->field_0x40 = *(int *)&self->field_0x40 + 1;
    ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__SetAt((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
             *)((int)&self->field_0x8 + 4),param_1,uVar1);
    pIVar4 = ATL__CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData__operator_index(this_00,uVar1);
    *(ulong *)pIVar4 = param_1;
    pIVar4 = pIVar4 + 4;
    pIVar5 = *(ItemData **)&self->field_0x50;
    iVar2 = *(int *)pIVar5;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(pIVar5,param_1);
    (**(code **)(iVar2 + 0x70))(pIVar5,param_1,pIVar4);
    local_8 = uVar1;
  }
  return local_8;
}

// ==========================================================================
// PhotoPickerList__ConvertItemCookieToClientIndex
// Address: 1004e819   Size: 47 bytes
// Mangled: ?ConvertItemCookieToClientIndex@PhotoPickerList@@QAEKK@Z
// ==========================================================================
/* public: unsigned long __thiscall PhotoPickerList_ConvertItemCookieToClientIndex(unsigned long)
    */

ulong __thiscall__PhotoPickerList_ConvertItemCookieToClientIndex(PhotoPickerList *self,ulong param_1)

{
  bool bVar1;
  ulong local_8;
  
  local_8 = 0;
  bVar1 = ATL__CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long__Lookup((CAtlMap_unsigned_long_unsigned_long_ATL_CElementTraits_unsigned_long_ATL_CElementTraits_unsigned_long
                    *)((int)&self->field_0x8 + 4),param_1,&local_8);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  return local_8;
}

// ==========================================================================
// PhotoPickerList__DrawEventThumbnail
// Address: 1004e84e   Size: 95 bytes
// Mangled: ?DrawEventThumbnail@PhotoPickerList@@QAEXPAVGraphics@Gdiplus@@ABUtagRECT@@K_N@Z
// ==========================================================================
/* public: void __thiscall PhotoPickerList_DrawEventThumbnail(class Graphics *,struct
   tagRECT const &,unsigned long,bool) */

void __thiscall
PhotoPickerList_DrawEventThumbnail
          (PhotoPickerList *self,Graphics *param_1,tagRECT *param_2,ulong param_3,bool param_4)

{
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  Image *local_8;
  
  local_8 = (Image *)0x0;
  PhotoPickerThumbCache_GetThumbnailForEvent
            (*(PhotoPickerThumbCache **)((int)&self->field_0x48 + 4),param_3,param_4,
             (Bitmap **)&local_8);
  if (local_8 != (Image *)0x0) {
    local_18 = param_2->left;
    local_14 = param_2->top;
    local_10 = param_2->right - local_18;
    local_c = param_2->bottom - local_14;
    Gdiplus_Graphics_DrawImage(param_1,local_8,(Rect *)&local_18);
  }
  Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_8);
  return;
}

// ==========================================================================
// PhotoPickerList__GetString
// Address: 1004e8c0   Size: 276 bytes
// Mangled: ?GetString@PhotoPickerList@@UAGXKKPAGKAA_N@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerList_GetString(unsigned long,unsigned long,unsigned
   short *,unsigned long,bool &) */

void PhotoPickerList_GetString
               (PhotoPickerList *self,ulong param_2,ulong param_3,ushort *param_4,ulong param_5,
               bool *param_6)

{
  code *pcVar1;
  ItemData *pIVar2;
  ItemData *pIVar3;
  int iVar4;
  CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *this_00;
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
    memset(auStack_7, 0, 3);
    local_20 = *(ItemData **)&self->field_0x50;
    pcVar1 = *(code **)(*(int *)local_20 + 0x6c);
    pIVar3 = ATL__CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData__operator_index((CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData
                         *)(self->pad_0x10 + 0x2c),param_2);
    ppOVar7 = &local_18;
    puVar6 = *(ushort **)pIVar3;
    pIVar5 = local_20;
    ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(local_20,(uint)puVar6);
    iVar4 = (*pcVar1)(pIVar5,puVar6,ppOVar7);
    if (iVar4 < 0) {
      Base_String_String((String *)&local_1c);
      local_8 = 2;
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_1c,0x46d);
      Base_String_String((String *)&local_20);
      local_8 = 4;
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format(this_00,(ushort *)&local_20,local_1c,param_2 + 1);
      pIVar2 = local_20;
      StringCchCopyW((ushort *)local_20,(uint)pIVar5,puVar6);
      ATL_CStringData_Release((CStringData *)(pIVar2 + -0x10));
      ATL_CStringData_Release((CStringData *)(local_1c + -0x10));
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
// PhotoPickerList__GetInteger
// Address: 1004e9f0   Size: 3 bytes
// Mangled: ?GetInteger@PhotoPickerList@@UAGXKKAAHAA_N@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerList_GetInteger(unsigned long,unsigned long,int &,bool
   &) */

void PhotoPickerList_GetInteger
               (PhotoPickerList *self,ulong param_2,ulong param_3,int *param_4,bool *param_5)

{
  return;
}

// ==========================================================================
// PhotoPickerList__GetStringForEdit
// Address: 1004ea00   Size: 5 bytes
// Mangled: ?GetStringForEdit@PhotoPickerList@@UAG_NKKPAGK0K0KAAK@Z
// ==========================================================================
/* public: virtual bool __stdcall PhotoPickerList_GetStringForEdit(unsigned long,unsigned
   long,unsigned short *,unsigned long,unsigned short *,unsigned long,unsigned short *,unsigned
   long,unsigned long &) */

bool PhotoPickerList_GetStringForEdit
               (PhotoPickerList *self,ulong param_2,ulong param_3,ushort *param_4,ulong param_5,
               ushort *param_6,ulong param_7,ushort *param_8,ulong param_9,ulong *param_10)

{
  return false;
}

// ==========================================================================
// SetString
// Address: 1004ea10   Size: 5 bytes
// Mangled: ?SetString@PhotoPickerList@@UAG_NKKPBG@Z
// ==========================================================================
/* public: virtual bool __stdcall PhotoPickerList_SetString(unsigned long,unsigned long,unsigned
   short const *) */

bool PhotoPickerList_SetString(PhotoPickerList *self,ulong param_2,ulong param_3,ushort *param_4)

{
  return false;
}

// ==========================================================================
// PhotoPickerList__SetInteger
// Address: 1004ea20   Size: 3 bytes
// Mangled: ?SetInteger@PhotoPickerList@@UAGXKKH@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerList_SetInteger(unsigned long,unsigned long,int) */

void PhotoPickerList_SetInteger(PhotoPickerList *self,ulong param_2,ulong param_3,int param_4)

{
  return;
}

// ==========================================================================
// PhotoPickerList__GetThumbnailInfo
// Address: 1004ea30   Size: 226 bytes
// Mangled: ?GetThumbnailInfo@PhotoPickerList@@UAGXKAAK0AA_N1@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerList_GetThumbnailInfo(unsigned long,unsigned long
   &,unsigned long &,bool &,bool &) */

void PhotoPickerList_GetThumbnailInfo
               (PhotoPickerList *self,ulong param_2,ulong *param_3,ulong *param_4,bool *param_5,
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
  this_00 = *(PhotoPickerThumbCache **)((int)&self->field_0x48 + 4);
  pIVar2 = ATL__CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData__operator_index((CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData
                         *)(self->pad_0x10 + 0x2c),param_2);
  PhotoPickerThumbCache_GetThumbnailForItem
            (this_00,*(ulong *)pIVar2,1,(Bitmap **)&local_18,&local_24,&local_11);
  this_01 = local_18;
  if (local_18 == (Image *)0x0) {
    *param_3 = 0;
    *param_4 = 0;
  }
  else {
    local_1c = Gdiplus_Image_GetWidth(local_18);
    local_20 = Gdiplus_Image_GetHeight(this_01);
    GdipUtil_ScaleAspect(1,(int)&local_1c,SUB41(&local_20,0),piVar1,unaff_EDI);
    *param_3 = local_1c;
    *param_4 = local_20;
    *param_6 = true;
    if (local_11 == false) {
      *param_5 = local_24 != 2;
    }
  }
  Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_18);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerList__DrawThumbnail
// Address: 1004eb20   Size: 327 bytes
// Mangled: ?DrawThumbnail@PhotoPickerList@@UAGXAAVGraphics@Gdiplus@@ABUtagRECT@@K_N@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerList_DrawThumbnail(class Graphics &,struct
   tagRECT const &,unsigned long,bool) */

void PhotoPickerList_DrawThumbnail(Graphics *param_1,tagRECT *param_2,ulong param_3,bool param_4)

{
  PhotoPickerThumbCache *self;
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
  self = *(PhotoPickerThumbCache **)(param_1 + 0x4c);
  pIVar1 = ATL__CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData__operator_index((CAtlArray_PhotoPickerList_ItemData_ATL_CElementTraits_PhotoPickerList_ItemData
                         *)(param_1 + 0x3c),_param_4);
  PhotoPickerThumbCache_GetThumbnailForItem
            (self,*(ulong *)pIVar1,0,(Bitmap **)&local_1c,&local_20,&local_15);
  this_00 = local_1c;
  if (local_1c == (Image *)0x0) {
LAB_1004ec36:
    Base__Ptr_UserInputInfoBase__dtor_Ptr_UserInputInfoBase((Ptr_UserInputInfoBase *)&local_1c);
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
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  local_24 = 0;
  if (iVar2 == 0) {
    iVar2 = GdipSetImageAttributesWrapMode(local_28,3,0xff000000,0);
    if (iVar2 == 0) {
      uVar3 = Gdiplus_Image_GetHeight(this_00);
      uVar4 = Gdiplus_Image_GetWidth(this_00);
      Gdiplus_Graphics_DrawImage
                ((Graphics *)param_2,this_00,(Rect *)&local_44,0,0,uVar4,uVar3,(Unit)(intptr_t)&local_28,
                 (ImageAttributes *)&local_28,extraout_ECX,extraout_ECX);
      GdipDisposeImageAttributes(local_28);
      goto LAB_1004ec36;
    }
    local_24 = iVar2;
    Base_GdiException_GdiException(local_64,iVar2);
    pExceptionObject = local_64;
  }
  else {
    Base_GdiException_GdiException(local_54,iVar2);
    pExceptionObject = local_54;
  }
                    /* WARNING: Subroutine does not return */
  __CxxThrowException_8(pExceptionObject,(ThrowInfo *)&__TI2_AVGdiException_Base__);
}

// ==========================================================================
// PhotoPickerList__GetDataObject
// Address: 1004ec80   Size: 17 bytes
// Mangled: ?GetDataObject@PhotoPickerList@@UAG_NPBKIPAPAUIDataObject@@@Z
// ==========================================================================
/* public: virtual bool __stdcall PhotoPickerList_GetDataObject(unsigned long const *,unsigned
   int,struct IDataObject * *) */

bool PhotoPickerList_GetDataObject
               (PhotoPickerList *self,ulong *param_2,uint param_3,IDataObject **param_4)

{
  *param_4 = (IDataObject *)0x0;
  return false;
}

// ==========================================================================
// PhotoPickerList__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 1004eec0   Size: 8 bytes
// Mangled: ??_EPhotoPickerList@@W3AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoPickerList__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall__PhotoPickerList___vector_deleting_destructor__adjustor_4__(PhotoPickerList *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((PhotoPickerList *)((int)&self[-1].field_0x50 + 4),param_1);
  return pvVar1;
}

