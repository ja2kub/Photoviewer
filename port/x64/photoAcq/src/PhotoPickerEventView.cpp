// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerEventView
#include "../types.h"

// ==========================================================================
// PhotoPickerEventView__PhotoPickerEventView
// Address: 1800424b4   Size: 410 bytes
// Mangled: ??0PhotoPickerEventView@@QEAA@PEAUIPhotoPickerClientCallback@@PEAVPhotoPickerList@@PEAUIInPlaceEditNotify@UIControls@@@Z
// ==========================================================================
/* public: __cdecl PhotoPickerEventView__PhotoPickerEventView(struct IPhotoPickerClientCallback *
   __ptr64,class PhotoPickerList * __ptr64,struct UIControls__IInPlaceEditNotify * __ptr64) __ptr64
    */

PhotoPickerEventView * __thiscall
PhotoPickerEventView__PhotoPickerEventView
          (PhotoPickerEventView *self,IPhotoPickerClientCallback *param_1,PhotoPickerList *param_2,
          IInPlaceEditNotify *param_3)

{
  uint uVar1;
  CAtlStringMgr *pCVar2;
  int iVar3;
  Graphics local_48;
  GdiException local_38;
  
  iVar3 = (int)param_2;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable__for__PicList__IGroupAdornView__;
  self->field_0x8 = &_vftable__for__Base__RefCountBase__;
  pCVar2 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x18,(IAtlStringMgr *)pCVar2);
  PhotoPickerInPlaceEdit__PhotoPickerInPlaceEdit((PhotoPickerInPlaceEdit *)&self->field_0x20);
  *(undefined4 *)&self->field_0x1d8 = 0;
  self->field_0x1e0 = 0;
  Base__ResourceString__ResourceString((ResourceString *)&self->field_0x1e8,0x478);
  Base__ResourceString__ResourceString((ResourceString *)&self->field_0x1f0,0x479);
  Base__ResourceString__ResourceString((ResourceString *)&self->field_0x1f8,0x477);
  Base__ResourceString__ResourceString((ResourceString *)&self->field_0x200,0x495);
  Base__PtrRef__DataStructs_IGroupedDataSetNotify__PtrRef__DataStructs_IGroupedDataSetNotify
            ((PtrRef__DataStructs_IGroupedDataSetNotify *)&self->field_0x208,
             (PhotoPickerList *)param_3);
  Base__PtrRef__DataStructs_IGroupedDataSetNotify__PtrRef__DataStructs_IGroupedDataSetNotify
            ((PtrRef__DataStructs_IGroupedDataSetNotify *)&self->field_0x210,param_2);
  self->field_0x218 = 0;
  self->field_0x220 = 0;
  self->field_0x228 = 0;
  *(undefined4 *)&self->field_0x230 = 0;
  self->field_0x238 = 0;
  self->field_0x240 = 0;
  self->field_0x248 = 0;
  GdipUtil__IconTitleFont__IconTitleFont((IconTitleFont *)&self->field_0x250,(int)param_2);
  self->field_0x260 = param_1;
  Gdiplus__Graphics__Graphics(&local_48,(HWND__ *)0x0,iVar3);
  iVar3 = (int)local_48.field_0x8;
  GhidraSub((void *)&(local_48.field_0x8), 0, 4) = 0;
  if (iVar3 != 0) {
    Base__GdiException__GdiException(&local_38,iVar3);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_38,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  uVar1 = GdipUtil__SmartFontCacheEntry__GetHeight
                    ((SmartFontCacheEntry *)&self->field_0x250,&local_48);
  *(uint *)&self->field_0x258 = uVar1;
  GdipDeleteGraphics(local_48.pad_0x0);
  return self;
}

// ==========================================================================
// PhotoPickerEventView__dtor_PhotoPickerEventView
// Address: 1800426ec   Size: 216 bytes
// Mangled: ??1PhotoPickerEventView@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl PhotoPickerEventView__dtor_PhotoPickerEventView(void) __ptr64 */

void __thiscall PhotoPickerEventView__dtor_PhotoPickerEventView(PhotoPickerEventView *self)

{
  GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry((SmartFontCacheEntry *)&self->field_0x250);
  Base__Ptr__Gdiplus_Font__Release((Ptr__Gdiplus_Font *)&self->field_0x248);
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)&self->field_0x240);
  Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
            ((Ptr__UserInputStringWindow *)&self->field_0x238);
  ATL__CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap__dtor_CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
            ((CAtlArray__Base_Ptr_Gdiplus_Bitmap_ATL_CElementTraits_Base_Ptr_Gdiplus_Bitmap
              *)&self->field_0x218);
  if ((longlong *)self->field_0x210 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x210 + 8))();
    self->field_0x210 = 0;
  }
  Base__PtrRef__UIControls_IInPlaceEditNotify__Release
            ((PtrRef__UIControls_IInPlaceEditNotify *)&self->field_0x208);
  ATL__CStringData__Release((CStringData *)(self->field_0x200 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x1f8 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x1f0 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x1e8 + -0x18));
  PhotoPickerInPlaceEdit__dtor_PhotoPickerInPlaceEdit((PhotoPickerInPlaceEdit *)&self->field_0x20);
  ATL__CStringData__Release((CStringData *)(self->field_0x18 + -0x18));
  self->field_0x8 = &PicList__Colors___vftable_;
  return;
}

// ==========================================================================
// PhotoPickerEventView__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 1800427f0   Size: 9 bytes
// Mangled: ??_EPhotoPickerEventView@@W7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoPickerEventView::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerEventView___vector_deleting_destructor__adjustor_8__
          (PhotoPickerEventView *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((PhotoPickerEventView *)&self[-1].field_0x260,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerEventView__GhidraQ_vector_deleting_destructor
// Address: 180042838   Size: 52 bytes
// Mangled: ??_EPhotoPickerEventView@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerEventView::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerEventView___vector_deleting_destructor_(PhotoPickerEventView *self,uint param_1)

{
  PhotoPickerEventView__dtor_PhotoPickerEventView(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x268);
  }
  return self;
}

// ==========================================================================
// PhotoPickerEventView__AddMeasureStringFudgeFactor
// Address: 180042874   Size: 96 bytes
// Mangled: ?AddMeasureStringFudgeFactor@PhotoPickerEventView@@AEAAHH@Z
// ==========================================================================
/* private: int __cdecl PhotoPickerEventView__AddMeasureStringFudgeFactor(int) __ptr64 */

int __thiscall
PhotoPickerEventView__AddMeasureStringFudgeFactor(PhotoPickerEventView *self,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  Font *this_00;
  int iVar4;
  bool bVar5;
  
  this_00 = GdipUtil__SmartFontCacheEntry__GetFont((SmartFontCacheEntry *)&self->field_0x250);
  uVar2 = Gdiplus__Font__GetStyle(this_00);
  bVar5 = (uVar2 & 1) == 0;
  if (bVar5) {
    iVar3 = 10;
  }
  else {
    iVar3 = 0x14;
  }
  iVar1 = (int)(((-(uint)!bVar5 & 10) + 0x6e) * param_1) / 100;
  iVar4 = iVar3 + param_1;
  if (iVar3 + param_1 <= iVar1) {
    iVar4 = iVar1;
  }
  return iVar4;
}

// ==========================================================================
// PhotoPickerEventView__AddRef
// Address: 1800428e0   Size: 9 bytes
// Mangled: ?AddRef@PhotoPickerEventView@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl PhotoPickerEventView__AddRef(void) __ptr64 */

ulong __thiscall PhotoPickerEventView__AddRef(PhotoPickerEventView *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x10 + 1;
  *(ulong *)&self->field_0x10 = uVar1;
  return uVar1;
}

// ==========================================================================
// PhotoPickerEventView__DoInPlaceEdit
// Address: 180042970   Size: 761 bytes
// Mangled: ?DoInPlaceEdit@PhotoPickerEventView@@UEAA_NAEBUGroupAdornViewInfo@PicList@@AEBUtagRECT@@K@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual bool __cdecl PhotoPickerEventView__DoInPlaceEdit(struct
   PicList__GroupAdornViewInfo const & __ptr64,struct tagRECT const & __ptr64,unsigned long) __ptr64
    */

bool __thiscall
PhotoPickerEventView__DoInPlaceEdit
          (PhotoPickerEventView *self,GroupAdornViewInfo *param_1,tagRECT *param_2,ulong param_3)

{
  int iVar1;
  uint uVar2;
  Font *pFVar3;
  undefined8 *puVar4;
  CAtlStringMgr *pCVar5;
  CSimpleStringT__unsigned_short_0 *pCVar6;
  GroupAdornViewInfo *pGVar7;
  undefined1 auStackY_118[32];
  IInPlaceEditNotifyChange *pIVar8;
  tagRECT *ptVar9;
  ulong uVar10;
  ushort *local_b8;
  longlong local_b0;
  Graphics local_a8;
  PhotoPickerEventView *local_98;
  tagRECT local_90;
  GdiException local_80;
  tagRECT local_58;
  tagRECT local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_118;
  local_98 = self;
  Gdiplus__Graphics__Graphics(&local_a8,*(HWND__ **)(param_1 + 8),(int)param_2);
  iVar1 = (int)local_a8.field_0x8;
  GhidraSub((void *)&(local_a8.field_0x8), 0, 4) = 0;
  if (iVar1 != 0) {
    Base__GdiException__GdiException(&local_80,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_80,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  local_90.left = 0;
  local_90.top = 0;
  local_90.right = 0;
  local_90.bottom = 0;
  uVar10 = 0;
  ptVar9 = &local_90;
  pIVar8 = (IInPlaceEditNotifyChange *)0x0;
  pGVar7 = param_1;
  GetRects(self,param_2,&local_a8,param_1,(tagRECT *)0x0,ptVar9,(tagRECT *)0x0,(tagRECT *)0x0,
           (tagRECT *)0x0,&local_48,&local_58,(tagRECT *)0x0);
  *(ulong *)&self->field_0x1d8 = param_3;
  self->field_0x1e0 = *(undefined8 *)(param_1 + 0x28);
  if ((param_3 == 4) || (param_3 == 0xfffffffe)) {
    iVar1 = *(int *)(self->field_0x18 + -0x10);
    pCVar5 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_b8,(IAtlStringMgr *)pCVar5);
    if (iVar1 == 0) {
      pIVar8 = (IInPlaceEditNotifyChange *)0x0;
      pCVar6 = (CSimpleStringT__unsigned_short_0 *)
               GetEventNameString(self,(GroupAdornViewInfo *)&local_b0,SUB81(param_1,0),
                                  (bool *)CONCAT71((int7)((ulonglong)pGVar7 >> 8),1));
      ATL__CSimpleStringT__unsigned_short_0__operator_assign
                ((CSimpleStringT__unsigned_short_0 *)&local_b8,pCVar6);
      ATL__CStringData__Release((CStringData *)(local_b0 + -0x18));
    }
    else {
      ATL__CSimpleStringT__unsigned_short_0__operator_assign
                ((CSimpleStringT__unsigned_short_0 *)&local_b8,
                 (CSimpleStringT__unsigned_short_0 *)&self->field_0x18);
    }
    local_48.right = local_90.right;
    pFVar3 = GdipUtil__SmartFontCacheEntry__GetFont((SmartFontCacheEntry *)&self->field_0x250);
    puVar4 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&local_b0,0x491);
    UIControls__InPlaceEdit__BeginForPath
              ((InPlaceEdit *)&self->field_0x20,*(HWND__ **)(param_1 + 8),
               (IInPlaceEditNotify *)self->field_0x208,
               (void *)(ulonglong)*(uint *)&self->field_0x1d8,pIVar8,ptVar9,local_b8,uVar10,
               &local_48,(ushort *)*puVar4,pFVar3);
    ATL__CStringData__Release((CStringData *)(local_b0 + -0x18));
    if (iVar1 != 0) {
      SendMessageW((HWND)self->field_0x28,0xb1,0xffffffffffffffff,-1);
    }
  }
  else {
    if (param_3 != 5) goto LAB_180042c2a;
    local_58.right = local_90.right;
    uVar2 = GetWindowLongW(*(HWND *)(param_1 + 8),-0x14);
    pFVar3 = GdipUtil__SmartFontCacheEntry__GetFont((SmartFontCacheEntry *)&self->field_0x250);
    puVar4 = (undefined8 *)
             GetAdditionalTagsString(self,(GroupAdornViewInfo *)&local_b8,SUB81(param_1,0));
    PhotoPickerInPlaceEdit__BeginTagging
              ((PhotoPickerInPlaceEdit *)&self->field_0x20,(IInPlaceEditNotify *)self->field_0x208,
               (void *)(ulonglong)*(uint *)&self->field_0x1d8,*(HWND__ **)(param_1 + 8),&local_58,
               (ushort *)*puVar4,(bool)((byte)(uVar2 >> 0x16) & 1),pFVar3);
  }
  ATL__CStringData__Release((CStringData *)(local_b8 + -0xc));
LAB_180042c2a:
  ATL__CSimpleStringT__unsigned_short_0__Empty
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x18);
  GdipDeleteGraphics(local_a8.pad_0x0);
  return true;
}

// ==========================================================================
// PhotoPickerEventView__DoesElementActAsExpandCollapse
// Address: 180042c74   Size: 16 bytes
// Mangled: ?DoesElementActAsExpandCollapse@PhotoPickerEventView@@CA_NI@Z
// ==========================================================================
/* private: static bool __cdecl PhotoPickerEventView__DoesElementActAsExpandCollapse(unsigned int)
    */

bool __cdecl PhotoPickerEventView__DoesElementActAsExpandCollapse(uint param_1)

{
  if ((param_1 < 3) || (param_1 == 6)) {
    return true;
  }
  return false;
}

// ==========================================================================
// PhotoPickerEventView__EnsureAddTagsBitmap
// Address: 180042cd0   Size: 53 bytes
// Mangled: ?EnsureAddTagsBitmap@PhotoPickerEventView@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerEventView__EnsureAddTagsBitmap(void) __ptr64 */

void __thiscall PhotoPickerEventView__EnsureAddTagsBitmap(PhotoPickerEventView *self)

{
  Bitmap *pBVar1;
  ushort *in_R8;
  
  if (self->field_0x240 == 0) {
    pBVar1 = GdipUtil__GdiplusBitmapFromResourceEx(DAT_1800cebc0,(ushort *)0x493,in_R8);
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)&self->field_0x240,pBVar1);
  }
  return;
}

// ==========================================================================
// PhotoPickerEventView__EnsureExpandLinkFont
// Address: 180042d0c   Size: 64 bytes
// Mangled: ?EnsureExpandLinkFont@PhotoPickerEventView@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerEventView__EnsureExpandLinkFont(void) __ptr64 */

void __thiscall PhotoPickerEventView__EnsureExpandLinkFont(PhotoPickerEventView *self)

{
  Font *pFVar1;
  FontStyle in_R8D;
  
  if (self->field_0x248 == 0) {
    pFVar1 = GdipUtil__SmartFontCacheEntry__GetFont((SmartFontCacheEntry *)&self->field_0x250);
    pFVar1 = GdipUtil__CreateVariantFont(pFVar1,1.0,in_R8D);
    Base__Ptr__Gdiplus_Font__Attach((Ptr__Gdiplus_Font *)&self->field_0x248,pFVar1);
  }
  return;
}

// ==========================================================================
// PhotoPickerEventView__EnsureRenameBitmap
// Address: 180042d54   Size: 53 bytes
// Mangled: ?EnsureRenameBitmap@PhotoPickerEventView@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl PhotoPickerEventView__EnsureRenameBitmap(void) __ptr64 */

void __thiscall PhotoPickerEventView__EnsureRenameBitmap(PhotoPickerEventView *self)

{
  Bitmap *pBVar1;
  ushort *in_R8;
  
  if (self->field_0x238 == 0) {
    pBVar1 = GdipUtil__GdiplusBitmapFromResourceEx(DAT_1800cebc0,(ushort *)0x4c7,in_R8);
    Base__Ptr__Gdiplus_Bitmap__Attach((Ptr__Gdiplus_Bitmap *)&self->field_0x238,pBVar1);
  }
  return;
}

// ==========================================================================
// PhotoPickerEventView__GetAdditionalTagsString
// Address: 180042d90   Size: 253 bytes
// Mangled: ?GetAdditionalTagsString@PhotoPickerEventView@@AEAA?AVString@Base@@AEBUGroupAdornViewInfo@PicList@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: class Base__String __cdecl PhotoPickerEventView__GetAdditionalTagsString(struct
   PicList__GroupAdornViewInfo const & __ptr64,bool) __ptr64 */

GroupAdornViewInfo * __thiscall
PhotoPickerEventView__GetAdditionalTagsString
          (PhotoPickerEventView *self,GroupAdornViewInfo *param_1,bool param_2)

{
  int iVar1;
  undefined7 in_register_00000081;
  char in_R9B;
  BSTR local_res8;
  longlong *local_30;
  longlong local_28 [2];
  
  local_30 = (longlong *)0x0;
  iVar1 = (*(code *)**(undefined8 **)self->field_0x260)
                    ((undefined8 *)self->field_0x260,&_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e,
                     &local_30);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res8 = (BSTR)0x0;
  iVar1 = (**(code **)(*local_30 + 0x40))
                    (local_30,*(undefined4 *)(CONCAT71(in_register_00000081,param_2) + 0x28),
                     &local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  if (((local_res8 == (BSTR)0x0) || (*local_res8 == L'\0')) && (in_R9B == '\0')) {
    Base__ResourceString__ResourceString((ResourceString *)local_28,0x490);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Remove((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            *)local_28,0x26);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)param_1,
               (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                *)local_28);
    ATL__CStringData__Release((CStringData *)(local_28[0] + -0x18));
  }
  else {
    Base__String__String((String *)param_1,(ushort *)local_res8);
  }
  SysFreeString(local_res8);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_30);
  return param_1;
}

// ==========================================================================
// PhotoPickerEventView__GetEventDateString
// Address: 180042ea0   Size: 635 bytes
// Mangled: ?GetEventDateString@PhotoPickerEventView@@AEAA?AVString@Base@@AEBUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: class Base__String __cdecl PhotoPickerEventView__GetEventDateString(struct
   PicList__GroupAdornViewInfo const & __ptr64) __ptr64 */

GroupAdornViewInfo * __thiscall
PhotoPickerEventView__GetEventDateString(PhotoPickerEventView *self,GroupAdornViewInfo *param_1)

{
  bool bVar1;
  int iVar2;
  CAtlStringMgr *pCVar3;
  CSimpleStringT__unsigned_short_0 *pCVar4;
  uint uVar5;
  longlong in_R8;
  _FILETIME *p_Var6;
  WCHAR *pWVar7;
  undefined1 auStackY_6a8[32];
  int in_stack_fffffffffffff978;
  _FILETIME local_670;
  _FILETIME local_668;
  longlong *local_660;
  GroupAdornViewInfo *local_658;
  _SYSTEMTIME local_650;
  _SYSTEMTIME local_640;
  ushort local_628 [256];
  WCHAR local_428 [256];
  WCHAR local_228 [256];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_6a8;
  local_658 = param_1;
  pCVar3 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)param_1,(IAtlStringMgr *)pCVar3);
  local_670.dwLowDateTime = 0;
  local_670.dwHighDateTime = 0;
  local_668.dwLowDateTime = 0;
  local_668.dwHighDateTime = 0;
  ATL__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e__CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
            ((CComQIPtr__IPhotoPickerClientEventCallback_struct_s_GUID_const_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e
              *)&local_660,(IUnknown *)self->field_0x260);
  if (local_660 != (longlong *)0x0) {
    p_Var6 = &local_670;
    iVar2 = (**(code **)(*local_660 + 0x38))
                      (local_660,*(undefined4 *)(in_R8 + 0x28),p_Var6,&local_668);
    if (-1 < iVar2) {
      local_650.wYear = 0;
      local_650.wMonth = 0;
      local_650.wDayOfWeek = 0;
      local_650.wDay = 0;
      local_650.wHour = 0;
      local_650.wMinute = 0;
      local_650.wSecond = 0;
      local_650.wMilliseconds = 0;
      local_640.wYear = 0;
      local_640.wMonth = 0;
      local_640.wDayOfWeek = 0;
      local_640.wDay = 0;
      local_640.wHour = 0;
      local_640.wMinute = 0;
      local_640.wSecond = 0;
      local_640.wMilliseconds = 0;
      bVar1 = UTCFileTimeToLocalSystemTime(&local_670,&local_650);
      if (bVar1) {
        bVar1 = UTCFileTimeToLocalSystemTime(&local_668,&local_640);
        if (bVar1) {
          iVar2 = GetDateFormatHelper(1,&local_650,(ushort *)p_Var6,local_628,
                                      in_stack_fffffffffffff978);
          if (iVar2 != 0) {
            if (((local_650.wYear == local_640.wYear) && (local_650.wMonth == local_640.wMonth)) &&
               (local_650.wDay == local_640.wDay)) {
              iVar2 = GetTimeFormatW(0x400,2,&local_650,(LPCWSTR)0x0,local_228,0x100);
              if (iVar2 == 0) goto LAB_1800430ec;
              if ((local_650.wHour != local_640.wHour) || (local_650.wMinute != local_640.wMinute))
              {
                iVar2 = GetTimeFormatW(0x400,2,&local_640,(LPCWSTR)0x0,local_428,0x100);
                if (iVar2 != 0) {
                  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatMessageW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                                    *)param_1,0x49b,local_628,local_228);
                }
                goto LAB_1800430ec;
              }
              pWVar7 = local_228;
              uVar5 = 0x49c;
            }
            else {
              iVar2 = GetDateFormatHelper(1,&local_640,(ushort *)p_Var6,(ushort *)local_428,
                                          in_stack_fffffffffffff978);
              if (iVar2 == 0) goto LAB_1800430ec;
              pWVar7 = local_428;
              uVar5 = 0x49a;
            }
            ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatMessageW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                              *)param_1,uVar5,local_628,pWVar7);
          }
        }
      }
      goto LAB_1800430ec;
    }
  }
  pCVar4 = (CSimpleStringT__unsigned_short_0 *)
           Base__ResourceString__ResourceString((ResourceString *)&local_650,0x49d);
  ATL__CSimpleStringT__unsigned_short_0__operator_assign
            ((CSimpleStringT__unsigned_short_0 *)param_1,pCVar4);
  ATL__CStringData__Release((CStringData *)(GhidraSub((void *)&(local_650), 0, 8) + -0x18));
LAB_1800430ec:
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_660);
  return param_1;
}

// ==========================================================================
// PhotoPickerEventView__GetEventNameString
// Address: 180043124   Size: 262 bytes
// Mangled: ?GetEventNameString@PhotoPickerEventView@@AEAA?AVString@Base@@AEBUGroupAdornViewInfo@PicList@@_NPEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: class Base__String __cdecl PhotoPickerEventView__GetEventNameString(struct
   PicList__GroupAdornViewInfo const & __ptr64,bool,bool * __ptr64) __ptr64 */

GroupAdornViewInfo * __thiscall
PhotoPickerEventView__GetEventNameString
          (PhotoPickerEventView *self,GroupAdornViewInfo *param_1,bool param_2,bool *param_3)

{
  int iVar1;
  CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *pCVar2;
  undefined7 in_register_00000081;
  BSTR local_res8;
  undefined1 *in_stack_00000028;
  longlong *local_30;
  longlong local_28 [2];
  
  local_30 = (longlong *)0x0;
  iVar1 = (*(code *)**(undefined8 **)self->field_0x260)
                    ((undefined8 *)self->field_0x260,&_GUID_ce8b0086_4b24_ec37_b4a6_c5bb204ccc0e,
                     &local_30);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res8 = (BSTR)0x0;
  iVar1 = (**(code **)(*local_30 + 0x30))
                    (local_30,*(undefined4 *)(CONCAT71(in_register_00000081,param_2) + 0x28),
                     &local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  if (((local_res8 == (BSTR)0x0) || (*local_res8 == L'\0')) && ((char)param_3 == '\0')) {
    if (in_stack_00000028 != (undefined1 *)0x0) {
      *in_stack_00000028 = 1;
    }
    pCVar2 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)Base__ResourceString__ResourceString((ResourceString *)local_28,0x491);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)param_1,pCVar2);
    ATL__CStringData__Release((CStringData *)(local_28[0] + -0x18));
  }
  else {
    if (in_stack_00000028 != (undefined1 *)0x0) {
      *in_stack_00000028 = 0;
    }
    Base__String__String((String *)param_1,(ushort *)local_res8);
  }
  SysFreeString(local_res8);
  ATL__CComPtrBase__IDestinationStreamFactory__dtor_CComPtrBase__IDestinationStreamFactory
            ((CComPtrBase__IDestinationStreamFactory *)&local_30);
  return param_1;
}

// ==========================================================================
// PhotoPickerEventView__GetExpandLinkString
// Address: 180043240   Size: 99 bytes
// Mangled: ?GetExpandLinkString@PhotoPickerEventView@@AEAA?AVString@Base@@AEBUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* private: class Base__String __cdecl PhotoPickerEventView__GetExpandLinkString(struct
   PicList__GroupAdornViewInfo const & __ptr64) __ptr64 */

GroupAdornViewInfo * __thiscall
PhotoPickerEventView__GetExpandLinkString(PhotoPickerEventView *self,GroupAdornViewInfo *param_1)

{
  CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *pCVar1;
  longlong in_R8;
  PhotoPickerEventView *local_res8 [4];
  
  local_res8[0] = self;
  if (*(uint *)(in_R8 + 0x18) < 2) {
    pCVar1 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)Base__ResourceString__ResourceString((ResourceString *)local_res8,0x4ae);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)param_1,pCVar1);
  }
  else {
    pCVar1 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)Base__ResourceStringFormat__ResourceStringFormat
                          ((ResourceStringFormat *)local_res8,0x48f);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)param_1,pCVar1);
  }
  ATL__CStringData__Release((CStringData *)&local_res8[0][-1].field_0x250);
  return param_1;
}

// ==========================================================================
// PhotoPickerEventView__GetNumAccessibleHeaderElements
// Address: 1800433c0   Size: 6 bytes
// Mangled: ?GetNumAccessibleHeaderElements@PhotoPickerEventView@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl PhotoPickerEventView__GetNumAccessibleHeaderElements(void)
   __ptr64 */

ulong __thiscall PhotoPickerEventView__GetNumAccessibleHeaderElements(PhotoPickerEventView *self)

{
  return 5;
}

// ==========================================================================
// PhotoPickerEventView__GetRects
// Address: 1800433d0   Size: 1298 bytes
// Mangled: ?GetRects@PhotoPickerEventView@@AEAAXAEBUtagRECT@@PEAVGraphics@Gdiplus@@AEBUGroupAdornViewInfo@PicList@@PEAU2@3333333@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerEventView__GetRects(struct tagRECT const & __ptr64,class
   Gdiplus__Graphics * __ptr64,struct PicList__GroupAdornViewInfo const & __ptr64,struct tagRECT *
   __ptr64,struct tagRECT * __ptr64,struct tagRECT * __ptr64,struct tagRECT * __ptr64,struct tagRECT
   * __ptr64,struct tagRECT * __ptr64,struct tagRECT * __ptr64,struct tagRECT * __ptr64) __ptr64 */

void __thiscall
PhotoPickerEventView__GetRects
          (PhotoPickerEventView *self,tagRECT *param_1,Graphics *param_2,GroupAdornViewInfo *param_3
          ,tagRECT *param_4,tagRECT *param_5,tagRECT *param_6,tagRECT *param_7,tagRECT *param_8,
          tagRECT *param_9,tagRECT *param_10,tagRECT *param_11)

{
  tagRECT tVar1;
  Graphics *pGVar2;
  GroupAdornViewInfo *pGVar3;
  PhotoPickerEventView *this_00;
  tagRECT tVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  LONG LVar12;
  LONG LVar13;
  LONG LVar14;
  int iVar15;
  LONG LVar16;
  undefined1 auStack_e8[32];
  int local_c8;
  tagSIZE local_c0;
  tagSIZE local_b8;
  tagSIZE local_b0;
  undefined8 local_a8;
  int iStack_a0;
  int iStack_9c;
  tagSIZE local_98;
  GroupAdornViewInfo *local_90;
  PhotoPickerEventView *local_88;
  tagRECT *local_80;
  tagRECT *local_78;
  tagRECT *local_70;
  tagRECT *local_68;
  tagRECT local_60;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStack_e8;
  tVar1 = *param_1;
  iVar9 = 0x78;
  local_68 = param_11;
  local_70 = param_8;
  local_78 = param_9;
  local_80 = param_5;
  iVar15 = *(int *)&self->field_0x258;
  if (iVar15 < 0x78) {
    iVar15 = 0x78;
  }
  local_60.bottom = iVar15 + 6 + tVar1.top;
  GhidraSub((void *)&(local_60), 0, 12) = GhidraSub((void *)&(tVar1), 0, 12);
  tVar4 = local_60;
  if (param_4 != (tagRECT *)0x0) {
    local_60.left = tVar1.left;
    param_4->left = local_60.left;
    param_4->top = tVar1.top;
    param_4->right = tVar1.right;
    param_4->bottom = local_60.bottom;
  }
  local_a8 = param_2;
  local_90 = param_3;
  local_88 = self;
  local_60 = tVar4;
  InflateRect(&local_60,-3,-3);
  UIBase__CheckBoxPainter__GetCheckBoxSize
            ((CheckBoxPainter *)&self->field_0x218,(HWND__ *)&local_b0);
  this_00 = local_88;
  pGVar3 = local_90;
  pGVar2 = local_a8;
  LVar13 = local_60.right;
  LVar14 = local_60.bottom;
  LVar12 = local_60.top;
  if ((local_60.right - local_60.left < local_b0.cx) ||
     (local_60.bottom - local_60.top < local_b0.cy)) {
    local_b0.cx = 0;
    local_b0.cy = local_b0.cx;
  }
  iVar15 = local_60.left + 9;
  local_c8 = 2;
  iVar5 = ((local_60.bottom - local_b0.cy) + local_60.top) / 2;
  iVar8 = iVar15 + local_b0.cx;
  iVar7 = local_60.left;
  if (0 < local_b0.cx) {
    iVar7 = iVar8 + 1;
    local_60.left = iVar7;
  }
  if (param_7 != (tagRECT *)0x0) {
    param_7->left = iVar15;
    param_7->top = iVar5;
    param_7->right = iVar8;
    param_7->bottom = local_b0.cy + iVar5;
  }
  iVar15 = 0xaa;
  if ((LVar13 - iVar7 < 0xaa) || (LVar14 - LVar12 < 0x78)) {
    iVar15 = 0;
    iVar9 = iVar15;
  }
  iVar5 = ((LVar14 - iVar9) + LVar12) / 2;
  if (iVar15 != 0) {
    local_60.left = iVar7 + iVar15 + 1;
  }
  if (param_6 != (tagRECT *)0x0) {
    param_6->left = iVar7;
    param_6->top = iVar5;
    param_6->right = iVar7 + iVar15;
    param_6->bottom = iVar5 + iVar9;
  }
  local_b8.cx = 0;
  local_b8.cy = 0;
  local_c0.cx = 0;
  local_c0.cy = 0;
  local_98.cx = 0;
  local_98.cy = 0;
  local_b0.cx = 0;
  local_b0.cy = 0;
  MeasureNameSection(local_88,local_a8,local_90,&local_b8);
  MeasureDateSection(this_00,pGVar2,pGVar3,&local_c0);
  MeasureExpandLink(this_00,pGVar2,pGVar3,&local_98);
  MeasureAdditionalTagsSection(this_00,pGVar2,pGVar3,&local_b0);
  tVar4 = local_60;
  LVar12 = local_b0.cy;
  if (local_b0.cy < local_98.cy) {
    LVar12 = local_98.cy;
  }
  iVar9 = local_60.bottom - local_60.top;
  iVar15 = local_b8.cy + 6 + LVar12 + local_c0.cy;
  if ((iVar9 < iVar15) && (iVar15 = iVar15 + (-3 - LVar12), iVar9 < iVar15)) {
    iVar15 = iVar15 + (-3 - local_c0.cy);
  }
  iVar7 = 0;
  if (iVar15 <= iVar9) {
    iVar7 = iVar15;
  }
  iVar9 = *(int *)&this_00->field_0x258 * 8 + 0x30;
  iVar6 = ((local_60.bottom - iVar7) + local_60.top) / local_c8;
  iVar15 = iVar6 + iVar7;
  iVar5 = iVar9 / 10;
  iVar8 = iVar5 + -1;
  if (iVar5 % local_c8 == 1) {
    iVar8 = iVar5;
  }
  iStack_a0 = tVar1.right - iVar9 / 0x14;
  if (iVar7 < 1) {
    iVar9 = ((iVar15 - iVar8) + iVar6) / local_c8;
  }
  else {
    iVar7 = (local_b8.cy / local_c8 - iVar8 / local_c8) + iVar6;
    iVar9 = iVar6;
    if (iVar6 < iVar7) {
      iVar9 = iVar7;
    }
  }
  iStack_9c = iVar9 + iVar8;
  iVar8 = iStack_a0 - iVar8;
  local_a8 = (Graphics *)CONCAT44(iVar9,iVar8);
  if (local_80 != (tagRECT *)0x0) {
    local_80->left = iVar8;
    local_80->top = iVar9;
    local_80->right = iStack_a0;
    local_80->bottom = iStack_9c;
  }
  LVar13 = local_60.left;
  LVar14 = local_b8.cx;
  if (iVar8 - local_60.left <= local_b8.cx) {
    LVar14 = iVar8 - local_60.left;
  }
  if (LVar14 < 1) {
    LVar14 = 0;
  }
  LVar16 = local_b8.cy;
  if (iVar15 - iVar6 < local_b8.cy) {
    LVar14 = 0;
    LVar16 = 0;
  }
  iVar6 = iVar6 - (LVar16 * 5) / 100;
  iVar9 = iVar6 + LVar16;
  iVar7 = iVar9 + 3;
  if (local_78 != (tagRECT *)0x0) {
    local_78->left = local_60.left;
    local_78->top = iVar6;
    local_78->right = LVar14 + local_60.left;
    local_78->bottom = iVar9;
  }
  if (iVar15 - iVar7 < local_c0.cy) {
    iVar9 = 0;
    iVar5 = 0;
  }
  else {
    iVar9 = local_c0.cy;
    iVar5 = local_c0.cx;
  }
  iVar8 = iVar7 + iVar9 + 3;
  local_60.top = iVar8;
  if (local_70 != (tagRECT *)0x0) {
    local_70->left = local_60.left;
    local_70->top = iVar7;
    local_70->right = iVar5 + local_60.left;
    local_70->bottom = iVar7 + iVar9;
  }
  if (LVar12 + iVar8 <= iVar15) {
    iVar15 = LVar12 + iVar8;
  }
  local_60.right = tVar4.right;
  LVar14 = local_98.cx;
  if (local_60.right - local_60.left <= local_98.cx) {
    LVar14 = local_60.right - local_60.left;
  }
  if (LVar14 < 1) {
    LVar14 = 0;
  }
  if ((local_90[0x15] != GhidraCast<GroupAdornViewInfo>(0x0)) || (iVar9 = LVar12, iVar15 - iVar8 < LVar12)) {
    LVar14 = 0;
    iVar9 = 0;
  }
  local_60.right = iStack_a0;
  local_60.bottom = iVar15;
  iVar5 = ((iVar15 - iVar9) + iVar8) / local_c8;
  iVar7 = iStack_a0;
  if ((0 < LVar14) && (iVar6 = (iStack_a0 - LVar14) + -10, iVar6 <= iStack_a0)) {
    local_60.right = iVar6;
    iVar7 = iVar6;
  }
  if (local_68 != (tagRECT *)0x0) {
    local_68->left = iStack_a0 - LVar14;
    local_68->top = iVar5;
    local_68->right = iStack_a0;
    local_68->bottom = iVar9 + iVar5;
  }
  uVar10 = iVar7 - LVar13;
  uVar11 = local_b0.cx;
  if ((int)uVar10 <= local_b0.cx) {
    uVar11 = uVar10;
  }
  uVar10 = 0;
  if ((Image *)local_88->field_0x240 != (Image *)0x0) {
    uVar10 = Gdiplus__Image__GetWidth((Image *)local_88->field_0x240);
    if ((int)uVar11 <= (int)uVar10) {
      uVar11 = uVar10;
    }
    iVar8 = local_60.top;
    LVar13 = local_60.left;
    iVar7 = local_60.right;
    iVar15 = local_60.bottom;
  }
  if ((iVar7 - LVar13 < (int)(uVar10 + 2)) || (iVar15 - iVar8 < LVar12)) {
    LVar12 = 0;
    uVar11 = 0;
  }
  local_c8 = (iVar8 + (iVar15 - LVar12)) / local_c8;
  if (param_10 != (tagRECT *)0x0) {
    param_10->left = LVar13 + 2;
    param_10->top = local_c8;
    param_10->right = uVar11 + LVar13 + 2;
    param_10->bottom = LVar12 + local_c8;
  }
  return;
}

// ==========================================================================
// PhotoPickerEventView__GetSizes
// Address: 1800438f0   Size: 47 bytes
// Mangled: ?GetSizes@PhotoPickerEventView@@UEAAXAEBUGroupAdornViewInfo@PicList@@KAEAK1@Z
// ==========================================================================
/* public: virtual void __cdecl PhotoPickerEventView__GetSizes(struct PicList__GroupAdornViewInfo
   const & __ptr64,unsigned long,unsigned long & __ptr64,unsigned long & __ptr64) __ptr64 */

void __thiscall
PhotoPickerEventView__GetSizes
          (PhotoPickerEventView *self,GroupAdornViewInfo *param_1,ulong param_2,ulong *param_3,
          ulong *param_4)

{
  int iVar1;
  ulong uVar2;
  
  iVar1 = *(int *)&self->field_0x258;
  if (iVar1 < 0x78) {
    iVar1 = 0x78;
  }
  uVar2 = 0;
  *param_3 = iVar1 + 6;
  if ((param_1[0x15] != GhidraCast<GroupAdornViewInfo>(0x0)) && (*(int *)(param_1 + 0x18) != 0)) {
    uVar2 = 10;
  }
  *param_4 = uVar2;
  return;
}

// ==========================================================================
// PhotoPickerEventView__HitTest
// Address: 1800439a0   Size: 1776 bytes
// Mangled: ?HitTest@PhotoPickerEventView@@UEAAKAEBUGroupAdornViewInfo@PicList@@AEBUtagRECT@@UtagPOINT@@PEAKPEAV?$CRgnT@$00@WTL@@PEAU4@PEAGK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual unsigned long __cdecl PhotoPickerEventView__HitTest(struct
   PicList__GroupAdornViewInfo const & __ptr64,struct tagRECT const & __ptr64,struct
   tagPOINT,unsigned long * __ptr64,class WTL__CRgnT__1 * __ptr64,struct tagRECT * __ptr64,unsigned
   short * __ptr64,unsigned long) __ptr64 */

ulong __thiscall
PhotoPickerEventView__HitTest
          (PhotoPickerEventView *self,GroupAdornViewInfo *param_1,tagRECT *param_2,tagPOINT param_3,
          ulong *param_4,CRgnT__1 *param_5,tagRECT *param_6,ushort *param_7,ulong param_8)

{
  ushort *puVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  BOOL BVar5;
  HRGN pHVar6;
  CAtlStringMgr *pCVar7;
  CSimpleStringT__unsigned_short_0 *pCVar8;
  uint uVar9;
  tagRECT *ptVar10;
  GroupAdornViewInfo *pGVar11;
  undefined1 auStackY_198[32];
  HRGN local_130;
  undefined8 uStack_128;
  int local_120;
  ushort *local_118;
  int local_110;
  Graphics local_108;
  ulong *local_f8;
  tagRECT *local_f0;
  ushort *local_e8;
  GdiException local_e0;
  tagRECT local_b8;
  tagRECT local_a8;
  tagRECT local_98;
  tagRECT local_88;
  tagRECT local_78;
  tagRECT local_68;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_198;
  local_f8 = param_4;
  local_f0 = param_6;
  local_118 = param_7;
  local_e8 = param_7;
  ptVar10 = param_2;
  bVar3 = UIControls__InPlaceEdit__IsActive((InPlaceEdit *)&self->field_0x20);
  local_120 = *(int *)(param_1 + 0x18);
  local_110 = *(int *)(param_1 + 0x1c);
  *param_4 = 0x20;
  Gdiplus__Graphics__Graphics(&local_108,*(HWND__ **)(param_1 + 8),(int)ptVar10);
  iVar2 = (int)local_108.field_0x8;
  GhidraSub((void *)&(local_108.field_0x8), 0, 4) = 0;
  if (iVar2 != 0) {
    Base__GdiException__GdiException(&local_e0,iVar2);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_e0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_b8.left = 0;
  local_b8.top = 0;
  local_b8.right = 0;
  local_b8.bottom = 0;
  local_a8.left = 0;
  local_a8.top = 0;
  local_a8.right = 0;
  local_a8.bottom = 0;
  local_98.left = 0;
  local_98.top = 0;
  local_98.right = 0;
  local_98.bottom = 0;
  local_88.left = 0;
  local_88.top = 0;
  local_88.right = 0;
  local_88.bottom = 0;
  local_130 = (HRGN)0x0;
  GhidraSub((void *)&(uStack_128), 0, 4) = 0;
  GhidraSub((void *)&(uStack_128), 4, 4) = 0;
  local_78.left = 0;
  local_78.top = 0;
  local_78.right = 0;
  local_78.bottom = 0;
  local_68.left = 0;
  local_68.top = 0;
  local_68.right = 0;
  local_68.bottom = 0;
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  pGVar11 = param_1;
  GetRects(self,param_2,&local_108,param_1,&local_b8,&local_a8,&local_98,&local_88,
           (tagRECT *)&local_130,&local_78,&local_68,&local_58);
  BVar5 = PtInRect(&local_a8,param_3);
  if (BVar5 == 0) {
    BVar5 = PtInRect(&local_98,param_3);
    if (BVar5 != 0) {
      pHVar6 = CreateRectRgnIndirect(&local_98);
      uVar9 = 2;
      goto LAB_180043b6f;
    }
    BVar5 = PtInRect(&local_88,param_3);
    if (BVar5 == 0) {
      BVar5 = PtInRect(&local_78,param_3);
      if (BVar5 == 0) {
        BVar5 = PtInRect(&local_68,param_3);
        if (BVar5 != 0) {
          pHVar6 = CreateRectRgnIndirect(&local_68);
          uVar9 = 5;
          goto LAB_180043b6f;
        }
        BVar5 = PtInRect(&local_58,param_3);
        if (BVar5 == 0) {
          BVar5 = PtInRect(&local_b8,param_3);
          if (BVar5 == 0) {
            GdipDeleteGraphics(local_108.pad_0x0);
            return 0xffffffff;
          }
          pHVar6 = CreateRectRgnIndirect(&local_b8);
          *(HRGN *)param_5 = pHVar6;
          local_130 = CreateRectRgnIndirect(&local_a8);
          CombineRgn(*(HRGN *)param_5,*(HRGN *)param_5,local_130,4);
          WTL__CRgnT__1__dtor_CRgnT__1((CRgnT__1 *)&local_130);
          local_130 = CreateRectRgnIndirect(&local_98);
          CombineRgn(*(HRGN *)param_5,*(HRGN *)param_5,local_130,4);
          WTL__CRgnT__1__dtor_CRgnT__1((CRgnT__1 *)&local_130);
          local_130 = CreateRectRgnIndirect(&local_88);
          CombineRgn(*(HRGN *)param_5,*(HRGN *)param_5,local_130,4);
          WTL__CRgnT__1__dtor_CRgnT__1((CRgnT__1 *)&local_130);
          local_130 = CreateRectRgnIndirect(&local_78);
          CombineRgn(*(HRGN *)param_5,*(HRGN *)param_5,local_130,4);
          WTL__CRgnT__1__dtor_CRgnT__1((CRgnT__1 *)&local_130);
          local_130 = CreateRectRgnIndirect(&local_68);
          CombineRgn(*(HRGN *)param_5,*(HRGN *)param_5,local_130,4);
          WTL__CRgnT__1__dtor_CRgnT__1((CRgnT__1 *)&local_130);
          local_130 = CreateRectRgnIndirect(&local_58);
          pGVar11 = (GroupAdornViewInfo *)0x0;
          CombineRgn(*(HRGN *)param_5,*(HRGN *)param_5,local_130,4);
          WTL__CRgnT__1__dtor_CRgnT__1((CRgnT__1 *)&local_130);
          uVar9 = 0;
        }
        else {
          pHVar6 = CreateRectRgnIndirect(&local_58);
          *(HRGN *)param_5 = pHVar6;
          *param_4 = *param_4 | 0x10;
          uVar9 = 6;
        }
      }
      else {
        pHVar6 = CreateRectRgnIndirect(&local_78);
        *(HRGN *)param_5 = pHVar6;
        uVar9 = 4;
      }
      goto LAB_180043e7d;
    }
    pHVar6 = CreateRectRgnIndirect(&local_88);
    *(HRGN *)param_5 = pHVar6;
    param_6->left = local_b8.left;
    param_6->top = local_b8.top;
    param_6->right = local_b8.right;
    param_6->bottom = local_b8.bottom;
    uVar9 = 2;
    if (local_120 == local_110) {
      uVar9 = 4;
    }
    *param_4 = *param_4 | uVar9;
    uVar9 = 3;
  }
  else {
    pHVar6 = CreateRectRgnIndirect(&local_a8);
    uVar9 = 1;
LAB_180043b6f:
    *(HRGN *)param_5 = pHVar6;
LAB_180043e7d:
    param_6->left = local_b8.left;
    param_6->top = local_b8.top;
    param_6->right = local_b8.right;
    param_6->bottom = local_b8.bottom;
    bVar4 = DoesElementActAsExpandCollapse(uVar9);
    if (((bVar4) && (!bVar3)) || (uVar9 == 6)) {
      *param_4 = *param_4 | 1;
    }
    else if (uVar9 - 4 < 2) {
      *param_4 = *param_4 | 0x18;
    }
  }
  puVar1 = local_118;
  if ((local_118 == (ushort *)0x0) || (param_8 == 0)) goto LAB_18004403b;
  pCVar7 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_130,(IAtlStringMgr *)pCVar7);
  if (uVar9 == 3) {
    pCVar8 = (CSimpleStringT__unsigned_short_0 *)&self->field_0x1f8;
    if (local_120 == local_110) {
      pCVar8 = (CSimpleStringT__unsigned_short_0 *)&self->field_0x200;
    }
LAB_180043f37:
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)&local_130,pCVar8);
  }
  else {
    bVar4 = DoesElementActAsExpandCollapse(uVar9);
    if ((bVar4) && (!bVar3)) {
      pCVar8 = (CSimpleStringT__unsigned_short_0 *)&self->field_0x1f0;
      if (param_1[0x15] == GhidraCast<GroupAdornViewInfo>(0x0)) {
        pCVar8 = (CSimpleStringT__unsigned_short_0 *)&self->field_0x1e8;
      }
      goto LAB_180043f37;
    }
    if (uVar9 == 4) {
      pCVar8 = (CSimpleStringT__unsigned_short_0 *)
               GetEventNameString(self,(GroupAdornViewInfo *)&local_118,SUB81(param_1,0),
                                  (bool *)CONCAT71((int7)((ulonglong)pGVar11 >> 8),1));
      ATL__CSimpleStringT__unsigned_short_0__operator_assign
                ((CSimpleStringT__unsigned_short_0 *)&local_130,pCVar8);
LAB_180043ff4:
      ATL__CStringData__Release((CStringData *)(local_118 + -0xc));
    }
    else {
      if (uVar9 == 5) {
        pCVar8 = (CSimpleStringT__unsigned_short_0 *)
                 GetAdditionalTagsString(self,(GroupAdornViewInfo *)&local_118,SUB81(param_1,0));
        ATL__CSimpleStringT__unsigned_short_0__operator_assign
                  ((CSimpleStringT__unsigned_short_0 *)&local_130,pCVar8);
        ATL__CStringData__Release((CStringData *)(local_118 + -0xc));
        if (0 < local_130[-4].unused) {
          ATL__CSimpleStringT__unsigned_short_0__Append
                    ((CSimpleStringT__unsigned_short_0 *)&local_130,(ushort *)L"\r\n\r\n");
        }
        pCVar8 = (CSimpleStringT__unsigned_short_0 *)
                 Base__ResourceString__ResourceString((ResourceString *)&local_118,0x499);
        Base__String__operator_plus_assign((String *)&local_130,pCVar8);
        goto LAB_180043ff4;
      }
      if (uVar9 == 6) {
        ATL__CSimpleStringT__unsigned_short_0__operator_assign
                  ((CSimpleStringT__unsigned_short_0 *)&local_130,
                   (CSimpleStringT__unsigned_short_0 *)&self->field_0x1e8);
      }
    }
  }
  pHVar6 = local_130;
  StringCchCopyW(puVar1,(ulonglong)param_8,(ushort *)local_130);
  ATL__CStringData__Release((CStringData *)(pHVar6 + -6));
LAB_18004403b:
  GdipDeleteGraphics(local_108.pad_0x0);
  return uVar9;
}

// ==========================================================================
// PhotoPickerEventView__HrGetAccessibilityDefaultAction
// Address: 1800440a0   Size: 227 bytes
// Mangled: ?HrGetAccessibilityDefaultAction@PhotoPickerEventView@@UEAAJKAEBUGroupAdornViewInfo@PicList@@AEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerEventView__HrGetAccessibilityDefaultAction(unsigned
   long,struct PicList__GroupAdornViewInfo const & __ptr64,unsigned short * __ptr64 & __ptr64)
   __ptr64 */

long __thiscall
PhotoPickerEventView__HrGetAccessibilityDefaultAction
          (PhotoPickerEventView *self,ulong param_1,GroupAdornViewInfo *param_2,ushort **param_3)

{
  uint uVar1;
  long lVar2;
  PhotoPickerEventView *pPVar3;
  bool bVar4;
  ushort *local_res8 [2];
  ushort *local_res20;
  
  *param_3 = (ushort *)0x0;
  pPVar3 = self;
  uVar1 = (**(code **)(*(longlong *)self->pad_0x0 + 0x28))();
  if (uVar1 <= param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  local_res8[0] = (ushort *)0x0;
  if (param_1 == 0) {
    ATL__CComBSTR__operator_assign
              ((CComBSTR *)local_res8,
               *(ushort **)
                (self->pad_0x30 +
                (ulonglong)(-(uint)(param_2[0x15] != GhidraCast<GroupAdornViewInfo>(0x0)) & 8) + 0x1b8));
  }
  else {
    if ((((param_1 != 1) && (param_1 != 2)) && (param_1 != 3)) && (param_1 != 4)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    local_res20 = (ushort *)0x0;
    lVar2 = UIBase__Acc__GetStandardDefaultAction((ushort *)pPVar3,&local_res20);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar2);
    }
    ATL__CComBSTR__Attach((CComBSTR *)local_res8,local_res20);
  }
  *param_3 = local_res8[0];
  bVar4 = local_res8[0] != (ushort *)0x0;
  SysFreeString((BSTR)0x0);
  return ~-(uint)bVar4 & 0x80004005;
}

// ==========================================================================
// PhotoPickerEventView__HrGetAccessibilityName
// Address: 1800441a0   Size: 295 bytes
// Mangled: ?HrGetAccessibilityName@PhotoPickerEventView@@UEAAJKAEBUGroupAdornViewInfo@PicList@@AEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerEventView__HrGetAccessibilityName(unsigned long,struct
   PicList__GroupAdornViewInfo const & __ptr64,unsigned short * __ptr64 & __ptr64) __ptr64 */

long __thiscall
PhotoPickerEventView__HrGetAccessibilityName
          (PhotoPickerEventView *self,ulong param_1,GroupAdornViewInfo *param_2,ushort **param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  bool bVar3;
  ushort *local_res8 [3];
  longlong local_res20;
  
  *param_3 = (ushort *)0x0;
  uVar1 = (**(code **)(*(longlong *)self->pad_0x0 + 0x28))();
  if (uVar1 <= param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  local_res8[0] = (ushort *)0x0;
  if (param_1 == 0) {
    ATL__CComBSTR__operator_assign((CComBSTR *)local_res8,*(ushort **)(param_2 + 0x20));
  }
  else {
    if (param_1 == 1) {
      puVar2 = (undefined8 *)
               Base__ResourceString__ResourceString((ResourceString *)&local_res20,0x4aa);
      ATL__CComBSTR__operator_assign((CComBSTR *)local_res8,(ushort *)*puVar2);
    }
    else if (param_1 == 2) {
      puVar2 = (undefined8 *)
               Base__ResourceString__ResourceString((ResourceString *)&local_res20,0x491);
      ATL__CComBSTR__operator_assign((CComBSTR *)local_res8,(ushort *)*puVar2);
    }
    else if (param_1 == 3) {
      puVar2 = (undefined8 *)
               Base__ResourceString__ResourceString((ResourceString *)&local_res20,0x490);
      ATL__CComBSTR__operator_assign((CComBSTR *)local_res8,(ushort *)*puVar2);
    }
    else {
      if (param_1 != 4) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7ff8ffa9);
      }
      puVar2 = (undefined8 *)GetExpandLinkString(self,(GroupAdornViewInfo *)&local_res20);
      ATL__CComBSTR__operator_assign((CComBSTR *)local_res8,(ushort *)*puVar2);
    }
    ATL__CStringData__Release((CStringData *)(local_res20 + -0x18));
  }
  *param_3 = local_res8[0];
  bVar3 = local_res8[0] != (ushort *)0x0;
  SysFreeString((BSTR)0x0);
  return ~-(uint)bVar3 & 0x80004005;
}

// ==========================================================================
// PhotoPickerEventView__HrGetAccessibilityRole
// Address: 1800442e0   Size: 120 bytes
// Mangled: ?HrGetAccessibilityRole@PhotoPickerEventView@@UEAAJKPEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerEventView__HrGetAccessibilityRole(unsigned long,long *
   __ptr64) __ptr64 */

long __thiscall
PhotoPickerEventView__HrGetAccessibilityRole(PhotoPickerEventView *self,ulong param_1,long *param_2)

{
  uint uVar1;
  long lVar2;
  
  uVar1 = (**(code **)(*(longlong *)self->pad_0x0 + 0x28))();
  if (param_1 < uVar1) {
    if (param_2 == (long *)0x0) {
      return -0x7fffbffd;
    }
    *param_2 = 0;
    if (param_1 == 0) {
      *param_2 = 0x40;
    }
    else if (param_1 == 1) {
      *param_2 = 0x2c;
    }
    else if ((param_1 == 2) || (param_1 == 3)) {
      *param_2 = 0x2b;
    }
    else {
      if (param_1 != 4) goto LAB_180044348;
      *param_2 = 0x1e;
    }
    lVar2 = 0;
  }
  else {
LAB_180044348:
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// PhotoPickerEventView__HrGetAccessibilityState
// Address: 180044360   Size: 137 bytes
// Mangled: ?HrGetAccessibilityState@PhotoPickerEventView@@UEAAJKAEBUGroupAdornViewInfo@PicList@@PEAJ@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerEventView__HrGetAccessibilityState(unsigned long,struct
   PicList__GroupAdornViewInfo const & __ptr64,long * __ptr64) __ptr64 */

long __thiscall
PhotoPickerEventView__HrGetAccessibilityState
          (PhotoPickerEventView *self,ulong param_1,GroupAdornViewInfo *param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  
  uVar2 = (**(code **)(*(longlong *)self->pad_0x0 + 0x28))();
  if (param_1 < uVar2) {
    uVar2 = 0;
    if (param_3 == (long *)0x0) {
      return -0x7fffbffd;
    }
    *param_3 = 0;
    if (param_1 == 0) {
      uVar2 = (-(uint)(param_2[0x15] != GhidraCast<GroupAdornViewInfo>(0x0)) & 0xfffffe00) + 0x400;
    }
    else if (param_1 == 1) {
      uVar2 = -(uint)(*(int *)(param_2 + 0x1c) != 0) & 0x10;
    }
    else if (((param_1 != 2) && (param_1 != 3)) && (param_1 != 4)) goto LAB_1800443af;
    *param_3 = uVar2;
    lVar1 = 0;
  }
  else {
LAB_1800443af:
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// PhotoPickerEventView__HrGetAccessibleElementIndexFromElementId
// Address: 1800443f0   Size: 94 bytes
// Mangled: ?HrGetAccessibleElementIndexFromElementId@PhotoPickerEventView@@UEAAJKPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl
   PhotoPickerEventView__HrGetAccessibleElementIndexFromElementId(unsigned long,unsigned long *
   __ptr64) __ptr64 */

long __thiscall
PhotoPickerEventView__HrGetAccessibleElementIndexFromElementId
          (PhotoPickerEventView *self,ulong param_1,ulong *param_2)

{
  ulong uVar1;
  
  if (param_2 == (ulong *)0x0) {
    return -0x7fffbffd;
  }
  if (6 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (param_1 != 0) {
    uVar1 = 3;
    if (param_1 == 3) {
      uVar1 = 1;
      goto LAB_180044447;
    }
    if (param_1 == 4) {
      uVar1 = 2;
      goto LAB_180044447;
    }
    if (param_1 == 5) goto LAB_180044447;
    if (param_1 == 6) {
      uVar1 = 4;
      goto LAB_180044447;
    }
  }
  uVar1 = 0;
LAB_180044447:
  *param_2 = uVar1;
  return 0;
}

// ==========================================================================
// PhotoPickerEventView__HrGetAccessibleElementRect
// Address: 180044460   Size: 324 bytes
// Mangled: ?HrGetAccessibleElementRect@PhotoPickerEventView@@UEAAJKAEBUGroupAdornViewInfo@PicList@@AEBUtagRECT@@PEAU4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PhotoPickerEventView__HrGetAccessibleElementRect(unsigned
   long,struct PicList__GroupAdornViewInfo const & __ptr64,struct tagRECT const & __ptr64,struct
   tagRECT * __ptr64) __ptr64 */

long __thiscall
PhotoPickerEventView__HrGetAccessibleElementRect
          (PhotoPickerEventView *self,ulong param_1,GroupAdornViewInfo *param_2,tagRECT *param_3,
          tagRECT *param_4)

{
  int iVar1;
  uint uVar2;
  tagRECT *ptVar3;
  tagRECT *ptVar4;
  GroupAdornViewInfo *pGVar5;
  tagRECT *ptVar6;
  tagRECT *ptVar7;
  tagRECT *ptVar8;
  Graphics local_78 [2];
  GdiException local_58;
  
  pGVar5 = param_2;
  uVar2 = (**(code **)(*(longlong *)self->pad_0x0 + 0x28))();
  if (param_1 < uVar2) {
    param_4->left = 0;
    param_4->top = 0;
    param_4->right = 0;
    param_4->bottom = 0;
    if (param_4 != (tagRECT *)0x0) {
      ptVar3 = (tagRECT *)0x0;
      ptVar7 = (tagRECT *)0x0;
      ptVar8 = (tagRECT *)0x0;
      ptVar6 = (tagRECT *)0x0;
      ptVar4 = (tagRECT *)0x0;
      if (param_1 == 0) {
        ptVar3 = param_4;
      }
      else if (param_1 == 1) {
        ptVar7 = param_4;
      }
      else if (param_1 == 2) {
        ptVar8 = param_4;
      }
      else if (param_1 == 3) {
        ptVar6 = param_4;
      }
      else {
        if (param_1 != 4) {
          return -0x7ff8ffa9;
        }
        ptVar4 = param_4;
      }
      Gdiplus__Graphics__Graphics(local_78,*(HWND__ **)(param_2 + 8),(int)pGVar5);
      iVar1 = (int)local_78[0].field_0x8;
      GhidraSub((void *)&(local_78[0].field_0x8), 0, 4) = 0;
      if (iVar1 != 0) {
        Base__GdiException__GdiException(&local_58,iVar1);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_58,(ThrowInfo *)&_TI2_AVGdiException_Base__);
      }
      GetRects(self,param_3,local_78,param_2,ptVar3,(tagRECT *)0x0,(tagRECT *)0x0,ptVar7,
               (tagRECT *)0x0,ptVar8,ptVar6,ptVar4);
      GdipDeleteGraphics(local_78[0].pad_0x0);
      return 0;
    }
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// PhotoPickerEventView__HrGetInPlaceEditRect
// Address: 1800445c0   Size: 380 bytes
// Mangled: ?HrGetInPlaceEditRect@PhotoPickerEventView@@UEAAJAEBUGroupAdornViewInfo@PicList@@AEBUtagRECT@@KPEAU4@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoPickerEventView__HrGetInPlaceEditRect(struct
   PicList__GroupAdornViewInfo const & __ptr64,struct tagRECT const & __ptr64,unsigned long,struct
   tagRECT * __ptr64) __ptr64 */

long __thiscall
PhotoPickerEventView__HrGetInPlaceEditRect
          (PhotoPickerEventView *self,GroupAdornViewInfo *param_1,tagRECT *param_2,ulong param_3,
          tagRECT *param_4)

{
  int iVar1;
  ulong uVar2;
  LONG LVar3;
  LONG LVar4;
  LONG LVar5;
  Graphics local_78;
  tagRECT local_68;
  tagRECT local_58;
  tagRECT local_48 [2];
  GdiException local_28;
  
  if (param_4 == (tagRECT *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  param_4->left = 0;
  param_4->top = 0;
  param_4->right = 0;
  param_4->bottom = 0;
  uVar2 = 4;
  if (param_3 != 0xfffffffe) {
    uVar2 = param_3;
  }
  if (1 < uVar2 - 4) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  Gdiplus__Graphics__Graphics(&local_78,*(HWND__ **)(param_1 + 8),(int)param_2);
  iVar1 = (int)local_78.field_0x8;
  GhidraSub((void *)&(local_78.field_0x8), 0, 4) = 0;
  if (iVar1 != 0) {
    Base__GdiException__GdiException(&local_28,iVar1);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_28,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_68.left = 0;
  local_68.top = 0;
  local_68.right = 0;
  local_68.bottom = 0;
  local_48[0].left = 0;
  local_48[0].top = 0;
  local_48[0].right = 0;
  local_48[0].bottom = 0;
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  GetRects(self,param_2,&local_78,param_1,(tagRECT *)0x0,&local_58,(tagRECT *)0x0,(tagRECT *)0x0,
           (tagRECT *)0x0,&local_68,local_48,(tagRECT *)0x0);
  if (uVar2 == 4) {
    local_68.right = local_58.right;
    LVar3 = local_68.left;
    LVar4 = local_68.top;
    LVar5 = local_68.bottom;
  }
  else {
    if (uVar2 != 5) goto LAB_180044712;
    local_48[0].right = local_58.right;
    LVar3 = local_48[0].left;
    LVar4 = local_48[0].top;
    LVar5 = local_48[0].bottom;
  }
  param_4->left = LVar3;
  param_4->top = LVar4;
  param_4->right = local_58.right;
  param_4->bottom = LVar5;
LAB_180044712:
  GdipDeleteGraphics(local_78.pad_0x0);
  return 0;
}

// ==========================================================================
// PhotoPickerEventView__IsExpandCollapse
// Address: 180044780   Size: 62 bytes
// Mangled: ?IsExpandCollapse@PhotoPickerEventView@@UEAA_NK@Z
// ==========================================================================
/* public: virtual bool __cdecl PhotoPickerEventView__IsExpandCollapse(unsigned long) __ptr64 */

bool __thiscall PhotoPickerEventView__IsExpandCollapse(PhotoPickerEventView *self,ulong param_1)

{
  bool bVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (param_1 != 0) {
    if (param_1 == 1) {
      uVar2 = 3;
    }
    else if (param_1 == 2) {
      uVar2 = 4;
    }
    else if (param_1 == 3) {
      uVar2 = 5;
    }
    else if (param_1 == 4) {
      uVar2 = 6;
    }
    else {
      uVar2 = 0xffffffff;
    }
  }
  bVar1 = DoesElementActAsExpandCollapse(uVar2);
  return bVar1;
}

// ==========================================================================
// PhotoPickerEventView__MeasureAdditionalTagsSection
// Address: 1800447c4   Size: 129 bytes
// Mangled: ?MeasureAdditionalTagsSection@PhotoPickerEventView@@AEAAXPEAVGraphics@Gdiplus@@AEBUGroupAdornViewInfo@PicList@@PEAUtagSIZE@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerEventView__MeasureAdditionalTagsSection(class Gdiplus__Graphics
   * __ptr64,struct PicList__GroupAdornViewInfo const & __ptr64,struct tagSIZE * __ptr64) __ptr64 */

void __thiscall
PhotoPickerEventView__MeasureAdditionalTagsSection
          (PhotoPickerEventView *self,Graphics *param_1,GroupAdornViewInfo *param_2,tagSIZE *param_3
          )

{
  ushort *local_28 [4];
  
  param_3->cx = 0;
  param_3->cy = 0;
  EnsureAddTagsBitmap(self);
  GetAdditionalTagsString(self,(GroupAdornViewInfo *)local_28,SUB81(param_2,0));
  MeasureIconEditField(self,param_1,local_28[0],(Bitmap *)self->field_0x240,param_3);
  ATL__CStringData__Release((CStringData *)(local_28[0] + -0xc));
  return;
}

// ==========================================================================
// PhotoPickerEventView__MeasureDateSection
// Address: 18004484c   Size: 274 bytes
// Mangled: ?MeasureDateSection@PhotoPickerEventView@@AEAAXPEAVGraphics@Gdiplus@@AEBUGroupAdornViewInfo@PicList@@PEAUtagSIZE@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerEventView__MeasureDateSection(class Gdiplus__Graphics *
   __ptr64,struct PicList__GroupAdornViewInfo const & __ptr64,struct tagSIZE * __ptr64) __ptr64 */

void __thiscall
PhotoPickerEventView__MeasureDateSection
          (PhotoPickerEventView *self,Graphics *param_1,GroupAdornViewInfo *param_2,tagSIZE *param_3
          )

{
  ushort *puVar1;
  int iVar2;
  Font *pFVar3;
  int *in_stack_ffffffffffffffb0;
  int *in_stack_ffffffffffffffb8;
  ushort *local_38;
  StringFormat local_30 [2];
  
  param_3->cx = 0;
  param_3->cy = 0;
  GhidraArrFill((void *)&(local_30[0].pad_0x0), (undefined8)0x0, 8);
  GdipCreateStringFormat(0,0,local_30);
  GhidraSub((void *)&(local_30[0].field_0x8), 0, 4) = 0;
  Gdiplus__StringFormat__SetTrimming(local_30,3);
  Gdiplus__StringFormat__SetFormatFlags(local_30,0x5004);
  Gdiplus__StringFormat__SetLineAlignment(local_30,1);
  GetEventDateString(self,(GroupAdornViewInfo *)&local_38);
  puVar1 = local_38;
  iVar2 = *(int *)(local_38 + -8);
  pFVar3 = GdipUtil__SmartFontCacheEntry__GetFont((SmartFontCacheEntry *)&self->field_0x250);
  GdipUtil__MeasureStringHelper
            (param_1,pFVar3,puVar1,iVar2,param_3,(StringFormat *)0x0,(tagSIZE *)0x0,
             in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8);
  param_3->cx = param_3->cx + 4;
  param_3->cy = param_3->cy + 4;
  iVar2 = AddMeasureStringFudgeFactor(self,param_3->cx);
  param_3->cx = iVar2;
  ATL__CStringData__Release((CStringData *)(local_38 + -0xc));
  GdipDeleteStringFormat(local_30[0].pad_0x0);
  return;
}

// ==========================================================================
// PhotoPickerEventView__MeasureExpandLink
// Address: 180044968   Size: 246 bytes
// Mangled: ?MeasureExpandLink@PhotoPickerEventView@@AEAAXPEAVGraphics@Gdiplus@@AEBUGroupAdornViewInfo@PicList@@PEAUtagSIZE@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerEventView__MeasureExpandLink(class Gdiplus__Graphics *
   __ptr64,struct PicList__GroupAdornViewInfo const & __ptr64,struct tagSIZE * __ptr64) __ptr64 */

void __thiscall
PhotoPickerEventView__MeasureExpandLink
          (PhotoPickerEventView *self,Graphics *param_1,GroupAdornViewInfo *param_2,tagSIZE *param_3
          )

{
  int iVar1;
  PhotoPickerEventView *this_00;
  int *in_stack_ffffffffffffffb0;
  int *in_stack_ffffffffffffffb8;
  ushort *local_38;
  StringFormat local_30 [2];
  
  param_3->cx = 0;
  param_3->cy = 0;
  GhidraArrFill((void *)&(local_30[0].pad_0x0), (undefined8)0x0, 8);
  GdipCreateStringFormat(0,0,local_30);
  GhidraSub((void *)&(local_30[0].field_0x8), 0, 4) = 0;
  Gdiplus__StringFormat__SetTrimming(local_30,0);
  Gdiplus__StringFormat__SetFormatFlags(local_30,0x5004);
  Gdiplus__StringFormat__SetLineAlignment(local_30,1);
  this_00 = self;
  EnsureExpandLinkFont(self);
  GetExpandLinkString(this_00,(GroupAdornViewInfo *)&local_38);
  GdipUtil__MeasureStringHelper
            (param_1,(Font *)self->field_0x248,local_38,*(int *)(local_38 + -8),param_3,
             (StringFormat *)0x0,(tagSIZE *)0x0,in_stack_ffffffffffffffb0,in_stack_ffffffffffffffb8)
  ;
  iVar1 = AddMeasureStringFudgeFactor(self,param_3->cx);
  param_3->cx = iVar1;
  ATL__CStringData__Release((CStringData *)(local_38 + -0xc));
  GdipDeleteStringFormat(local_30[0].pad_0x0);
  return;
}

// ==========================================================================
// PhotoPickerEventView__MeasureIconEditField
// Address: 180044a68   Size: 310 bytes
// Mangled: ?MeasureIconEditField@PhotoPickerEventView@@AEAAXPEAVGraphics@Gdiplus@@PEBGPEAVBitmap@3@PEAUtagSIZE@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerEventView__MeasureIconEditField(class Gdiplus__Graphics *
   __ptr64,unsigned short const * __ptr64,class Gdiplus__Bitmap * __ptr64,struct tagSIZE * __ptr64)
   __ptr64 */

void __thiscall
PhotoPickerEventView__MeasureIconEditField
          (PhotoPickerEventView *self,Graphics *param_1,ushort *param_2,Bitmap *param_3,
          tagSIZE *param_4)

{
  tagSIZE *ptVar1;
  int iVar2;
  uint uVar3;
  Font *pFVar4;
  int *in_stack_ffffffffffffffd0;
  int *in_stack_ffffffffffffffd8;
  StringFormat local_18;
  
  ptVar1 = param_4;
  GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)0x0, 8);
  param_4->cx = 0;
  param_4->cy = 0;
  GdipCreateStringFormat(0,0,&local_18);
  GhidraSub((void *)&(local_18.field_0x8), 0, 4) = 0;
  Gdiplus__StringFormat__SetTrimming(&local_18,3);
  Gdiplus__StringFormat__SetFormatFlags(&local_18,0x5004);
  Gdiplus__StringFormat__SetLineAlignment(&local_18,1);
  param_4 = (tagSIZE *)0x0;
  StringCchLengthW(param_2,0x7fffffff,(__uint64 *)&param_4);
  pFVar4 = GdipUtil__SmartFontCacheEntry__GetFont((SmartFontCacheEntry *)&self->field_0x250);
  GdipUtil__MeasureStringHelper
            (param_1,pFVar4,param_2,(int)param_4,ptVar1,(StringFormat *)0x0,(tagSIZE *)0x0,
             in_stack_ffffffffffffffd0,in_stack_ffffffffffffffd8);
  ptVar1->cx = ptVar1->cx + 4;
  ptVar1->cy = ptVar1->cy + 4;
  iVar2 = AddMeasureStringFudgeFactor(self,ptVar1->cx);
  ptVar1->cx = iVar2;
  uVar3 = Gdiplus__Image__GetWidth((Image *)param_3);
  ptVar1->cx = ptVar1->cx + uVar3 + 2;
  uVar3 = Gdiplus__Image__GetHeight((Image *)param_3);
  iVar2 = ptVar1->cy;
  if (ptVar1->cy <= (int)(uVar3 + 4)) {
    iVar2 = uVar3 + 4;
  }
  ptVar1->cy = iVar2;
  GdipDeleteStringFormat(local_18.pad_0x0);
  return;
}

// ==========================================================================
// PhotoPickerEventView__MeasureNameSection
// Address: 180044ba8   Size: 139 bytes
// Mangled: ?MeasureNameSection@PhotoPickerEventView@@AEAAXPEAVGraphics@Gdiplus@@AEBUGroupAdornViewInfo@PicList@@PEAUtagSIZE@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerEventView__MeasureNameSection(class Gdiplus__Graphics *
   __ptr64,struct PicList__GroupAdornViewInfo const & __ptr64,struct tagSIZE * __ptr64) __ptr64 */

void __thiscall
PhotoPickerEventView__MeasureNameSection
          (PhotoPickerEventView *self,Graphics *param_1,GroupAdornViewInfo *param_2,tagSIZE *param_3
          )

{
  ushort *local_20 [3];
  
  param_3->cx = 0;
  param_3->cy = 0;
  EnsureRenameBitmap(self);
  GetEventNameString(self,(GroupAdornViewInfo *)local_20,SUB81(param_2,0),(bool *)0x0);
  MeasureIconEditField(self,param_1,local_20[0],(Bitmap *)self->field_0x238,param_3);
  ATL__CStringData__Release((CStringData *)(local_20[0] + -0xc));
  return;
}

// ==========================================================================
// PhotoPickerEventView__PaintAdditionalTagsSection
// Address: 180044c3c   Size: 150 bytes
// Mangled: ?PaintAdditionalTagsSection@PhotoPickerEventView@@AEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@AEBUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerEventView__PaintAdditionalTagsSection(class Gdiplus__Graphics *
   __ptr64,struct tagRECT const & __ptr64,struct PicList__GroupAdornViewInfo const & __ptr64)
   __ptr64 */

void __thiscall
PhotoPickerEventView__PaintAdditionalTagsSection
          (PhotoPickerEventView *self,Graphics *param_1,tagRECT *param_2,GroupAdornViewInfo *param_3
          )

{
  ushort *local_28 [4];
  
  EnsureAddTagsBitmap(self);
  GetAdditionalTagsString(self,(GroupAdornViewInfo *)local_28,SUB81(param_3,0));
  PaintIconEditField(self,param_1,*(HWND__ **)(param_3 + 8),param_2,local_28[0],
                     (Bitmap *)self->field_0x240,*(int *)(param_3 + 0x30) == 5);
  ATL__CStringData__Release((CStringData *)(local_28[0] + -0xc));
  return;
}

// ==========================================================================
// PhotoPickerEventView__PaintAdornment
// Address: 180044ce0   Size: 679 bytes
// Mangled: ?PaintAdornment@PhotoPickerEventView@@UEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@1AEBUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl PhotoPickerEventView__PaintAdornment(class Gdiplus__Graphics &
   __ptr64,struct tagRECT const & __ptr64,struct tagRECT const & __ptr64,struct
   PicList__GroupAdornViewInfo const & __ptr64) __ptr64 */

void __thiscall
PhotoPickerEventView__PaintAdornment
          (PhotoPickerEventView *self,Graphics *param_1,tagRECT *param_2,tagRECT *param_3,
          GroupAdornViewInfo *param_4)

{
  GroupAdornViewInfo GVar1;
  bool bVar2;
  bool bVar3;
  ulong uVar4;
  CheckBoxState CVar5;
  uchar uVar6;
  undefined1 auStackY_128[32];
  tagRECT local_c8;
  tagRECT local_b8;
  tagRECT local_a8 [2];
  tagRECT local_88;
  tagRECT local_78;
  tagRECT local_68;
  tagRECT local_58;
  tagRECT local_48;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_128;
  local_c8.left = 0;
  local_c8.top = 0;
  local_c8.right = 0;
  local_c8.bottom = 0;
  local_b8.left = 0;
  local_b8.top = 0;
  local_b8.right = 0;
  local_b8.bottom = 0;
  local_78.left = 0;
  local_78.top = 0;
  local_78.right = 0;
  local_78.bottom = 0;
  local_a8[0].left = 0;
  local_a8[0].top = 0;
  local_a8[0].right = 0;
  local_a8[0].bottom = 0;
  local_68.left = 0;
  local_68.top = 0;
  local_68.right = 0;
  local_68.bottom = 0;
  local_88.left = 0;
  local_88.top = 0;
  local_88.right = 0;
  local_88.bottom = 0;
  local_58.left = 0;
  local_58.top = 0;
  local_58.right = 0;
  local_58.bottom = 0;
  local_48.left = 0;
  local_48.top = 0;
  local_48.right = 0;
  local_48.bottom = 0;
  GetRects(self,param_2,param_1,param_4,&local_c8,&local_b8,&local_78,local_a8,&local_68,&local_88,
           &local_58,&local_48);
  bVar2 = UIControls__InPlaceEdit__IsActive((InPlaceEdit *)&self->field_0x20);
  if ((*(int *)(param_4 + 0x30) == -1) || (bVar2)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  UIBase__PaintGelcap(param_1,&local_c8,bVar2,GhidraCast<bool>(param_4[0x14]));
  GVar1 = param_4[0x15];
  bVar3 = UIBase__IsHighContrastOn();
  if (((!bVar3) && (bVar2 == false)) || (bVar2 == false)) {
    bVar3 = UIBase__IsHighContrastOn();
    uVar6 = 0x80;
    if (!bVar3) goto LAB_180044dfe;
  }
  uVar6 = 0xff;
LAB_180044dfe:
  uVar4 = GdipUtil__GetSysGdiplusColor(8,uVar6);
  UIBasePrivate__DrawArrow(param_1,uVar4,&local_b8,GhidraCast<bool>(GVar1));
  CVar5 = GetGroupCheckBoxState((longlong)param_4);
  UIBase__CheckBoxPainter__PaintCheckBox
            ((CheckBoxPainter *)&self->field_0x218,param_1,*(HWND__ **)(param_4 + 8),local_a8,CVar5)
  ;
  PaintStackThumbnail(self,param_1,&local_78,param_4);
  PaintDateSection(self,param_1,&local_68,param_4);
  PaintNameSection(self,param_1,&local_88,param_4);
  PaintAdditionalTagsSection(self,param_1,&local_58,param_4);
  if (param_4[0x15] == GhidraCast<GroupAdornViewInfo>(0x0)) {
    PaintExpandLink(self,param_1,&local_48,param_4);
  }
  local_c8.top = local_b8.top;
  local_c8.left = local_88.right + 1;
  local_c8.bottom = local_b8.bottom;
  local_c8.right = local_b8.left + -3;
  GdipUtil__GetSysGdiplusColor(8,0x80);
  GdipUtil__GetSysGdiplusColor(8,'@');
  PaintDividerLine();
  if (((bVar2 == false) && (*(int *)(param_4 + 0x10) != 0)) &&
     (bVar2 = UIBase__IsHighContrastOn(), !bVar2)) {
    local_a8[0].left = param_2->left;
    local_a8[0].top = param_2->top;
    local_a8[0].bottom = param_2->top;
    local_a8[0].right = param_2->right;
    GdipUtil__GetSysGdiplusColor(8,'\x12');
    PaintDividerLine();
  }
  return;
}

// ==========================================================================
// PhotoPickerEventView__PaintDateSection
// Address: 180044f90   Size: 521 bytes
// Mangled: ?PaintDateSection@PhotoPickerEventView@@AEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@AEBUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerEventView__PaintDateSection(class Gdiplus__Graphics *
   __ptr64,struct tagRECT const & __ptr64,struct PicList__GroupAdornViewInfo const & __ptr64)
   __ptr64 */

void __thiscall
PhotoPickerEventView__PaintDateSection
          (PhotoPickerEventView *self,Graphics *param_1,tagRECT *param_2,GroupAdornViewInfo *param_3
          )

{
  BOOL BVar1;
  int iVar2;
  Status SVar3;
  Font *pFVar4;
  undefined1 auStackY_128[32];
  ulong local_e8 [2];
  StringFormat local_e0;
  ushort *local_d0;
  SolidBrush local_c8;
  GdiException local_b0;
  GdiException local_98;
  GdiException local_80;
  GdiException local_68;
  tagRECT local_40;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_128;
  BVar1 = IsRectEmpty(param_2);
  if (BVar1 == 0) {
    local_40.left = param_2->left;
    local_40.top = param_2->top;
    local_40.right = param_2->right;
    local_40.bottom = param_2->bottom;
    InflateRect(&local_40,-2,-2);
    GetEventDateString(self,(GroupAdornViewInfo *)&local_d0);
    local_e8[0] = GdipUtil__GetSysGdiplusColor(8,0xff);
    Gdiplus__SolidBrush__SolidBrush(&local_c8,(Color *)local_e8);
    iVar2 = (int)local_c8.field_0x10;
    GhidraSub((void *)&(local_c8.field_0x10), 0, 4) = 0;
    if (iVar2 != 0) {
      Base__GdiException__GdiException(&local_b0,iVar2);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_b0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    GhidraArrFill((void *)&(local_e0.pad_0x0), (undefined8)0x0, 8);
    iVar2 = GdipCreateStringFormat(0,0,&local_e0);
    GhidraSub((void *)&(local_e0.field_0x8), 0, 4) = 0;
    if (iVar2 != 0) {
      Base__GdiException__GdiException(&local_98,iVar2);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_98,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    SVar3 = Gdiplus__StringFormat__SetTrimming(&local_e0,3);
    if (SVar3 != 0) {
      Base__GdiException__GdiException(&local_80,SVar3);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_80,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    SVar3 = Gdiplus__StringFormat__SetFormatFlags(&local_e0,0x5004);
    if (SVar3 != 0) {
      Base__GdiException__GdiException(&local_68,SVar3);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_68,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    pFVar4 = GdipUtil__SmartFontCacheEntry__GetFont((SmartFontCacheEntry *)&self->field_0x250);
    UIBase__DrawTextHandleRTL
              (*(HWND__ **)(param_3 + 8),param_1,local_d0,pFVar4,&local_40,&local_e0,
               (Brush *)&local_c8);
    GdipDeleteStringFormat(local_e0.pad_0x0);
    GdipDeleteBrush(local_c8.field_0x8);
    ATL__CStringData__Release((CStringData *)(local_d0 + -0xc));
  }
  return;
}

// ==========================================================================
// PhotoPickerEventView__PaintDividerLine
// Address: 1800451a0   Size: 163 bytes
// Mangled: ?PaintDividerLine@PhotoPickerEventView@@AEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@VColor@3@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerEventView__PaintDividerLine(class Gdiplus__Graphics *
   __ptr64,struct tagRECT const & __ptr64,class Gdiplus__Color) __ptr64 */

void __thiscall
PhotoPickerEventView__PaintDividerLine
          (undefined8 param_1_00,Graphics *param_1,int *param_2,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_res20 [2];
  Pen local_18;
  
  iVar2 = *param_2;
  iVar3 = param_2[2];
  if (iVar2 < iVar3) {
    iVar1 = (param_2[3] - param_2[1]) / 2 + param_2[1];
    local_res20[0] = param_4;
    Gdiplus__Pen__Pen(&local_18,(Color *)local_res20,1.0);
    iVar4 = (int)local_18.field_0x8;
    GhidraSub((void *)&(local_18.field_0x8), 0, 4) = 0;
    if (iVar4 == 0) {
      Gdiplus__Graphics__DrawLine(param_1,&local_18,iVar2,iVar1,iVar3 + -1,iVar1);
    }
    GdipDeletePen(local_18.pad_0x0);
  }
  return;
}

// ==========================================================================
// PhotoPickerEventView__PaintExpandLink
// Address: 18004524c   Size: 480 bytes
// Mangled: ?PaintExpandLink@PhotoPickerEventView@@AEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@AEBUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerEventView__PaintExpandLink(class Gdiplus__Graphics *
   __ptr64,struct tagRECT const & __ptr64,struct PicList__GroupAdornViewInfo const & __ptr64)
   __ptr64 */

void __thiscall
PhotoPickerEventView__PaintExpandLink
          (PhotoPickerEventView *self,Graphics *param_1,tagRECT *param_2,GroupAdornViewInfo *param_3
          )

{
  ushort *puVar1;
  BOOL BVar2;
  int iVar3;
  Status SVar4;
  PhotoPickerEventView *this_00;
  ulong local_a8;
  undefined4 uStack_a4;
  StringFormat local_a0;
  SolidBrush local_90;
  GdiException local_78;
  GdiException local_60;
  GdiException local_48;
  GdiException local_30;
  
  BVar2 = IsRectEmpty(param_2);
  if (BVar2 == 0) {
    EnsureExpandLinkFont(self);
    iVar3 = 0xd;
    if (*(int *)(param_3 + 0x30) != 6) {
      iVar3 = 0x1a;
    }
    local_a8 = GdipUtil__GetSysGdiplusColor(iVar3,0xff);
    Gdiplus__SolidBrush__SolidBrush(&local_90,(Color *)&local_a8);
    iVar3 = (int)local_90.field_0x10;
    GhidraSub((void *)&(local_90.field_0x10), 0, 4) = 0;
    if (iVar3 != 0) {
      Base__GdiException__GdiException(&local_78,iVar3);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_78,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    GhidraArrFill((void *)&(local_a0.pad_0x0), (undefined8)0x0, 8);
    iVar3 = GdipCreateStringFormat(0,0,&local_a0);
    GhidraSub((void *)&(local_a0.field_0x8), 0, 4) = 0;
    if (iVar3 != 0) {
      Base__GdiException__GdiException(&local_60,iVar3);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_60,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    SVar4 = Gdiplus__StringFormat__SetTrimming(&local_a0,0);
    if (SVar4 != 0) {
      Base__GdiException__GdiException(&local_48,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_48,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    SVar4 = Gdiplus__StringFormat__SetFormatFlags(&local_a0,0x5004);
    if (SVar4 != 0) {
      Base__GdiException__GdiException(&local_30,SVar4);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_30,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    this_00 = (PhotoPickerEventView *)&local_a0;
    Gdiplus__StringFormat__SetLineAlignment((StringFormat *)this_00,1);
    GetExpandLinkString(this_00,(GroupAdornViewInfo *)&local_a8);
    puVar1 = (ushort *)CONCAT44(uStack_a4,local_a8);
    UIBase__DrawTextHandleRTL
              (*(HWND__ **)(param_3 + 8),param_1,puVar1,(Font *)self->field_0x248,param_2,&local_a0,
               (Brush *)&local_90);
    ATL__CStringData__Release((CStringData *)(puVar1 + -0xc));
    GdipDeleteStringFormat(local_a0.pad_0x0);
    GdipDeleteBrush(local_90.field_0x8);
  }
  return;
}

// ==========================================================================
// PhotoPickerEventView__PaintIconEditField
// Address: 180045434   Size: 638 bytes
// Mangled: ?PaintIconEditField@PhotoPickerEventView@@AEAAXPEAVGraphics@Gdiplus@@PEAUHWND__@@AEBUtagRECT@@PEBGPEAVBitmap@3@_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl PhotoPickerEventView__PaintIconEditField(class Gdiplus__Graphics *
   __ptr64,struct HWND__ * __ptr64,struct tagRECT const & __ptr64,unsigned short const *
   __ptr64,class Gdiplus__Bitmap * __ptr64,bool) __ptr64 */

void __thiscall
PhotoPickerEventView__PaintIconEditField
          (PhotoPickerEventView *self,Graphics *param_1,HWND__ *param_2,tagRECT *param_3,
          ushort *param_4,Bitmap *param_5,bool param_6)

{
  int iVar1;
  BOOL BVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  Status SVar8;
  Font *pFVar9;
  undefined8 uVar10;
  int iVar11;
  undefined1 auStackY_f8[32];
  PhotoPickerEventView *local_b8;
  StringFormat local_b0;
  GdiException local_a0;
  ushort *local_88;
  HWND__ *local_80;
  SolidBrush local_78;
  tagRECT local_60;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_f8;
  local_88 = param_4;
  local_b8 = self;
  local_80 = param_2;
  BVar2 = IsRectEmpty(param_3);
  if (BVar2 == 0) {
    if (param_6) {
      PaintHotInPlaceEditFieldBackground(param_1,param_3);
    }
    iVar11 = 0;
    iVar7 = 0;
    iVar5 = param_3->right;
    iVar1 = param_3->left;
    uVar3 = Gdiplus__Image__GetWidth((Image *)param_5);
    if (iVar5 - iVar1 < (int)uVar3) {
    }
    else {
      iVar11 = param_3->left + 2;
      iVar5 = param_3->bottom;
      iVar1 = param_3->top;
      uVar3 = Gdiplus__Image__GetHeight((Image *)param_5);
      uVar4 = Gdiplus__Image__GetWidth((Image *)param_5);
      iVar7 = iVar11 + uVar4;
      Gdiplus__Image__GetHeight((Image *)param_5);
      if (param_5 == (Bitmap *)0x0) {
        uVar10 = 0;
      }
      else {
        uVar10 = param_5->field_0x8;
      }
      iVar5 = GdipDrawImageRectI(*(undefined8 *)param_1->pad_0x0,uVar10,iVar11,
                                 (longlong)(int)((iVar5 + iVar1) - uVar3) / 2 & 0xffffffff);
      self = local_b8;
      if (iVar5 != 0) {
        *(int *)&param_1->field_0x8 = iVar5;
      }
    }
    local_60.top = param_3->top;
    local_60.right = param_3->right;
    local_60.bottom = param_3->bottom;
    local_60.left = (iVar7 - iVar11) + 2;
    if (iVar7 - iVar11 < 1) {
      local_60.left = 0;
    }
    local_60.left = param_3->left + local_60.left;
    InflateRect(&local_60,-2,-2);
    uVar6 = GdipUtil__GetSysGdiplusColor(8,0xff);
    local_b8 = (PhotoPickerEventView *)CONCAT44(GhidraSub((void *)&(local_b8), 4, 4),uVar6);
    Gdiplus__SolidBrush__SolidBrush(&local_78,(Color *)&local_b8);
    iVar7 = (int)local_78.field_0x10;
    GhidraSub((void *)&(local_78.field_0x10), 0, 4) = 0;
    if (iVar7 != 0) {
      Base__GdiException__GdiException(&local_a0,iVar7);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_a0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    GhidraArrFill((void *)&(local_b0.pad_0x0), (undefined8)0x0, 8);
    iVar7 = GdipCreateStringFormat(0,0,&local_b0);
    GhidraSub((void *)&(local_b0.field_0x8), 0, 4) = 0;
    if (iVar7 != 0) {
      Base__GdiException__GdiException(&local_a0,iVar7);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_a0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    SVar8 = Gdiplus__StringFormat__SetTrimming(&local_b0,3);
    if (SVar8 != 0) {
      Base__GdiException__GdiException(&local_a0,SVar8);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_a0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    SVar8 = Gdiplus__StringFormat__SetFormatFlags(&local_b0,0x5004);
    if (SVar8 != 0) {
      Base__GdiException__GdiException(&local_a0,SVar8);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(&local_a0,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    pFVar9 = GdipUtil__SmartFontCacheEntry__GetFont((SmartFontCacheEntry *)&self->field_0x250);
    UIBase__DrawTextHandleRTL
              (local_80,param_1,local_88,pFVar9,&local_60,&local_b0,(Brush *)&local_78);
    GdipDeleteStringFormat(local_b0.pad_0x0);
    GdipDeleteBrush(local_78.field_0x8);
  }
  return;
}

// ==========================================================================
// PhotoPickerEventView__PaintNameSection
// Address: 1800456c0   Size: 160 bytes
// Mangled: ?PaintNameSection@PhotoPickerEventView@@AEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@AEBUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerEventView__PaintNameSection(class Gdiplus__Graphics *
   __ptr64,struct tagRECT const & __ptr64,struct PicList__GroupAdornViewInfo const & __ptr64)
   __ptr64 */

void __thiscall
PhotoPickerEventView__PaintNameSection
          (PhotoPickerEventView *self,Graphics *param_1,tagRECT *param_2,GroupAdornViewInfo *param_3
          )

{
  ushort *local_20 [3];
  
  EnsureRenameBitmap(self);
  GetEventNameString(self,(GroupAdornViewInfo *)local_20,SUB81(param_3,0),(bool *)0x0);
  PaintIconEditField(self,param_1,*(HWND__ **)(param_3 + 8),param_2,local_20[0],
                     (Bitmap *)self->field_0x238,*(int *)(param_3 + 0x30) == 4);
  ATL__CStringData__Release((CStringData *)(local_20[0] + -0xc));
  return;
}

// ==========================================================================
// PhotoPickerEventView__PaintStackThumbnail
// Address: 180045768   Size: 208 bytes
// Mangled: ?PaintStackThumbnail@PhotoPickerEventView@@AEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@AEBUGroupAdornViewInfo@PicList@@@Z
// ==========================================================================
/* private: void __cdecl PhotoPickerEventView__PaintStackThumbnail(class Gdiplus__Graphics *
   __ptr64,struct tagRECT const & __ptr64,struct PicList__GroupAdornViewInfo const & __ptr64)
   __ptr64 */

void __thiscall
PhotoPickerEventView__PaintStackThumbnail
          (PhotoPickerEventView *self,Graphics *param_1,tagRECT *param_2,GroupAdornViewInfo *param_3
          )

{
  longlong lVar1;
  BOOL BVar2;
  uint uVar3;
  int iVar4;
  Bitmap *local_18 [2];
  
  BVar2 = IsRectEmpty(param_2);
  if (BVar2 == 0) {
    lVar1 = self->field_0x210;
    local_18[0] = (Bitmap *)0x0;
    uVar3 = GetWindowLongW(*(HWND *)(param_3 + 8),-0x14);
    PhotoPickerThumbCache__GetThumbnailForEvent
              (*(PhotoPickerThumbCache **)(lVar1 + 0x80),*(ulong *)(param_3 + 0x28),
               (bool)((byte)(uVar3 >> 0x16) & 1),local_18);
    if (local_18[0] != (Bitmap *)0x0) {
      iVar4 = GdipDrawImageRectI(*(undefined8 *)param_1->pad_0x0,local_18[0]->field_0x8,
                                 param_2->left,param_2->top,param_2->right - param_2->left,
                                 param_2->bottom - param_2->top);
      if (iVar4 != 0) {
        *(int *)&param_1->field_0x8 = iVar4;
      }
    }
    Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow
              ((Ptr__UserInputStringWindow *)local_18);
  }
  return;
}

