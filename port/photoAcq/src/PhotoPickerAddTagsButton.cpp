// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerAddTagsButton
#include "../compat.h"

// ==========================================================================
// ProcessWindowMessage
// Address: 10053c20   Size: 88 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerAddTagsButton@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoPickerAddTagsButton_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerAddTagsButton_ProcessWindowMessage
          (PhotoPickerAddTagsButton *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  HCURSOR hCursor;
  uint uVar1;
  int iVar2;
  
  if (param_6 == 0) {
    if (param_2 == 0x20) {
      hCursor = LoadCursorW((HINSTANCE)0x0,(LPCWSTR)0x7f89);
      if (hCursor != (HCURSOR)0x0) {
        SetCursor(hCursor);
      }
      *param_5 = 0;
      uVar1 = 1;
    }
    else {
      iVar2 = UIControls_ButtonEx_ProcessWindowMessage
                        ((ButtonEx *)self,param_1,param_2,param_3,param_4,param_5,0);
      uVar1 = (uint)(iVar2 != 0);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// PhotoPickerAddTagsButton__dtor_PhotoPickerAddTagsButton
// Address: 100540bd   Size: 50 bytes
// Mangled: ??1PhotoPickerAddTagsButton@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerAddTagsButton__dtor_PhotoPickerAddTagsButton(void) */

void __thiscall PhotoPickerAddTagsButton__dtor_PhotoPickerAddTagsButton(PhotoPickerAddTagsButton *self)

{
  GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry
            ((SmartFontCacheEntry *)(self[1].pad_0x10 + 0xd4));
  PhotoPickerInPlaceEdit__dtor_PhotoPickerInPlaceEdit((PhotoPickerInPlaceEdit *)&self->field_0x178);
  ATL_CStringData_Release((CStringData *)(*(int *)(self->pad_0x10 + 0x164) + -0x10));
  UIControls__ButtonEx__dtor_ButtonEx((ButtonEx *)&self->field_0x4);
  return;
}

// ==========================================================================
// PhotoPickerAddTagsButton__GhidraQ_vector_deleting_destructor
// Address: 100540f5   Size: 39 bytes
// Mangled: ??_EPhotoPickerAddTagsButton@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerAddTagsButton__GhidraQ_vector_deleting_destructor(unsigned__int) */

void * __thiscall__PhotoPickerAddTagsButton___vector_deleting_destructor_(PhotoPickerAddTagsButton *self,uint param_1)

{
  dtor_PhotoPickerAddTagsButton(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x268);
  }
  return self;
}

// ==========================================================================
// PhotoPickerAddTagsButton__ProcessWindowMessageGhidraQ_adjustor_36
// Address: 10056160   Size: 8 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerAddTagsButton@@WCE@AEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* [thunk]:public: virtual int __thiscall
   PhotoPickerAddTagsButton_ProcessWindowMessage_adjustor_36 (struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerAddTagsButton__ProcessWindowMessage_adjustor_36__
          (PhotoPickerAddTagsButton *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((PhotoPickerAddTagsButton *)(self[-1].pad_0x10 + 0x14c),param_1,param_2,param_3
                     ,param_4,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// PhotoPickerAddTagsButton__ProcessWindowMessageGhidraQ_adjustor_48
// Address: 100561d0   Size: 8 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerAddTagsButton@@WDA@AEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* [thunk]:public: virtual int __thiscall
   PhotoPickerAddTagsButton_ProcessWindowMessage_adjustor_48 (struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerAddTagsButton__ProcessWindowMessage_adjustor_48__
          (PhotoPickerAddTagsButton *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((PhotoPickerAddTagsButton *)(self[-1].pad_0x10 + 0x140),param_1,param_2,param_3
                     ,param_4,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// PhotoPickerAddTagsButton__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 10056220   Size: 8 bytes
// Mangled: ??_EPhotoPickerAddTagsButton@@W3AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoPickerAddTagsButton__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
PhotoPickerAddTagsButton___vector_deleting_destructor__adjustor_4__
          (PhotoPickerAddTagsButton *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((PhotoPickerAddTagsButton *)((int)&self[-1].field_0x178 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// OnInPlaceEditEnd
// Address: 10058120   Size: 132 bytes
// Mangled: ?OnInPlaceEditEnd@PhotoPickerAddTagsButton@@UAGXPBXPBGW4EEndInPlaceEditReason@UIControls@@@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerAddTagsButton_OnInPlaceEditEnd(void const *,unsigned
   short const *,enum EEndInPlaceEditReason) */

void PhotoPickerAddTagsButton_OnInPlaceEditEnd
               (void *param_1,ushort *param_2,EEndInPlaceEditReason param_3)

{
  String *self;
  undefined1 *puVar1;
  String *pSVar2;
  int in_stack_00000010;
  undefined1 auStackY_bc [128];
  String *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100923e3;
  local_10 = ExceptionList;
  pSVar2 = (String *)(___security_cookie ^ (uint)(auStackY_bc + 0xb8));
  local_14 = auStackY_bc + 0x88;
  ExceptionList = &local_10;
  local_8 = 0;
  if ((((in_stack_00000010 == 1) || (in_stack_00000010 == 2)) || (in_stack_00000010 == 3)) ||
     (puVar1 = auStackY_bc + 0x88, in_stack_00000010 == 4)) {
    self = (String *)((int)param_1 + 0x174);
    local_18 = self;
    Base_String_operator(self,(ushort *)param_3);
    TrimAggregateTagsString(pSVar2);
    if (*(int *)(*(int *)self + -0xc) != 0) {
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      PhotoPickerInPlaceEdit_UpdateMruList((PhotoPickerInPlaceEdit *)((int)param_1 + 0x178),self);
      FUN_100581b0();
      return;
    }
    Base_String_String((String *)&local_18);
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_18,0x490);
    pSVar2 = local_18;
    SetWindowTextW(*(HWND *)((int)param_1 + 8),(LPCWSTR)local_18);
    ATL_CStringData_Release((CStringData *)(pSVar2 + -0x10));
    puVar1 = local_14;
  }
  local_14 = puVar1;
  ShowWindow(*(HWND *)((int)param_1 + 8),5);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Activate
// Address: 1005821d   Size: 188 bytes
// Mangled: ?Activate@PhotoPickerAddTagsButton@@QAEXXZ
// ==========================================================================
/* public: void __thiscall PhotoPickerAddTagsButton_Activate(void) */

void __thiscall PhotoPickerAddTagsButton_Activate(PhotoPickerAddTagsButton *self)

{
  HWND hWndTo;
  uint uVar1;
  Font *pFVar2;
  uint uStack_4c;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10092406;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uStack_4c;
  hWndTo = GetParent(*(HWND *)&self->field_0x8);
  GetWindowRect(*(HWND *)&self->field_0x8,&local_28);
  MapWindowPoints((HWND)0x0,hWndTo,(LPPOINT)&local_28,2);
  ShowWindow(*(HWND *)&self->field_0x8,0);
  uVar1 = GetWindowLongW(hWndTo,-0x14);
  pFVar2 = GdipUtil_SmartFontCacheEntry_GetFont((SmartFontCacheEntry *)(self[1].pad_0x10 + 0xd4));
  PhotoPickerInPlaceEdit_BeginTagging
            ((PhotoPickerInPlaceEdit *)&self->field_0x178,(IInPlaceEditNotify *)self,(void *)0x0,
             hWndTo,&local_28,*(ushort **)(self->pad_0x10 + 0x164),(bool)((byte)(uVar1 >> 0x16) & 1)
             ,pFVar2);
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// PaintAdornment
// Address: 10058310   Size: 165 bytes
// Mangled: ?PaintAdornment@PhotoPickerAddTagsButton@@EAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* private: virtual void __thiscall PhotoPickerAddTagsButton_PaintAdornment(class Graphics
   &,unsigned long,struct tagRECT const &) */

void __thiscall
PhotoPickerAddTagsButton_PaintAdornment
          (PhotoPickerAddTagsButton *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  Graphics *pGVar1;
  tagRECT *unaff_ESI;
  Graphics *unaff_EDI;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_2c;
  if ((param_2 & 0x100) != 0) {
    PaintHotInPlaceEditFieldBackground(unaff_EDI,unaff_ESI);
  }
  if ((param_2 & 0x80) != 0) {
    local_1c.left = param_3->left;
    local_1c.top = param_3->top;
    local_1c.right = param_3->right;
    local_1c.bottom = param_3->bottom;
    InflateRect(&local_1c,-2,-2);
    pGVar1 = (Graphics *)GdipUtil_GetSysGdiplusColor((int)unaff_EDI,(uchar)unaff_ESI);
    local_24 = local_1c.right - local_1c.left;
    local_20 = local_1c.bottom - local_1c.top;
    local_2c = local_1c.left;
    local_28 = local_1c.top;
    GdipUtil_DrawFocusRect
              (pGVar1,(Rect *)((uint)pGVar1 & 0xffffff),(ulong)unaff_EDI,(ulong)unaff_ESI);
  }
  __security_check_cookie(local_c ^ (uint)&local_2c);
  return;
}

// ==========================================================================
// PhotoPickerAddTagsButton__MeasureAdornment
// Address: 100583c0   Size: 26 bytes
// Mangled: ?MeasureAdornment@PhotoPickerAddTagsButton@@EBEXABVGraphics@Gdiplus@@KAAUtagRECT@@@Z
// ==========================================================================
/* private: virtual void __thiscall PhotoPickerAddTagsButton_MeasureAdornment(class
   Graphics const &,unsigned long,struct tagRECT &)const  */

void __thiscall
PhotoPickerAddTagsButton_MeasureAdornment
          (PhotoPickerAddTagsButton *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  param_3->left = 2;
  param_3->top = 2;
  param_3->right = 2;
  param_3->bottom = 2;
  return;
}

