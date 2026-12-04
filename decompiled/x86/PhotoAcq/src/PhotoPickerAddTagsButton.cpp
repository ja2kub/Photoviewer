// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerAddTagsButton
#include "../types.h"

// ==========================================================================
// PhotoPickerAddTagsButton::ProcessWindowMessage
// Address: 10053c20   Size: 88 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerAddTagsButton@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall PhotoPickerAddTagsButton::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerAddTagsButton::ProcessWindowMessage
          (PhotoPickerAddTagsButton *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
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
      iVar2 = UIControls::ButtonEx::ProcessWindowMessage
                        ((ButtonEx *)this,param_1,param_2,param_3,param_4,param_5,0);
      uVar1 = (uint)(iVar2 != 0);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// PhotoPickerAddTagsButton::~PhotoPickerAddTagsButton
// Address: 100540bd   Size: 50 bytes
// Mangled: ??1PhotoPickerAddTagsButton@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoPickerAddTagsButton::~PhotoPickerAddTagsButton(void) */

void __thiscall PhotoPickerAddTagsButton::~PhotoPickerAddTagsButton(PhotoPickerAddTagsButton *this)

{
  GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry
            ((SmartFontCacheEntry *)(this[1].pad_0x10 + 0xd4));
  PhotoPickerInPlaceEdit::~PhotoPickerInPlaceEdit((PhotoPickerInPlaceEdit *)&this->field_0x178);
  ATL::CStringData::Release((CStringData *)(*(int *)(this->pad_0x10 + 0x164) + -0x10));
  UIControls::ButtonEx::~ButtonEx((ButtonEx *)&this->field_0x4);
  return;
}

// ==========================================================================
// PhotoPickerAddTagsButton::`vector_deleting_destructor'
// Address: 100540f5   Size: 39 bytes
// Mangled: ??_EPhotoPickerAddTagsButton@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoPickerAddTagsButton::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
PhotoPickerAddTagsButton::_vector_deleting_destructor_(PhotoPickerAddTagsButton *this,uint param_1)

{
  ~PhotoPickerAddTagsButton(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x268);
  }
  return this;
}

// ==========================================================================
// PhotoPickerAddTagsButton::ProcessWindowMessage`adjustor{36}'
// Address: 10056160   Size: 8 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerAddTagsButton@@WCE@AEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* [thunk]:public: virtual int __thiscall
   PhotoPickerAddTagsButton::ProcessWindowMessage`adjustor{36}' (struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerAddTagsButton::ProcessWindowMessage_adjustor_36__
          (PhotoPickerAddTagsButton *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((PhotoPickerAddTagsButton *)(this[-1].pad_0x10 + 0x14c),param_1,param_2,param_3
                     ,param_4,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// PhotoPickerAddTagsButton::ProcessWindowMessage`adjustor{48}'
// Address: 100561d0   Size: 8 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerAddTagsButton@@WDA@AEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* [thunk]:public: virtual int __thiscall
   PhotoPickerAddTagsButton::ProcessWindowMessage`adjustor{48}' (struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
PhotoPickerAddTagsButton::ProcessWindowMessage_adjustor_48__
          (PhotoPickerAddTagsButton *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,
          long *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((PhotoPickerAddTagsButton *)(this[-1].pad_0x10 + 0x140),param_1,param_2,param_3
                     ,param_4,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// PhotoPickerAddTagsButton::`vector_deleting_destructor'`adjustor{4}'
// Address: 10056220   Size: 8 bytes
// Mangled: ??_EPhotoPickerAddTagsButton@@W3AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall PhotoPickerAddTagsButton::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
PhotoPickerAddTagsButton::_vector_deleting_destructor__adjustor_4__
          (PhotoPickerAddTagsButton *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((PhotoPickerAddTagsButton *)((int)&this[-1].field_0x178 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerAddTagsButton::OnInPlaceEditEnd
// Address: 10058120   Size: 132 bytes
// Mangled: ?OnInPlaceEditEnd@PhotoPickerAddTagsButton@@UAGXPBXPBGW4EEndInPlaceEditReason@UIControls@@@Z
// ==========================================================================
/* public: virtual void __stdcall PhotoPickerAddTagsButton::OnInPlaceEditEnd(void const *,unsigned
   short const *,enum UIControls::EEndInPlaceEditReason) */

void PhotoPickerAddTagsButton::OnInPlaceEditEnd
               (void *param_1,ushort *param_2,EEndInPlaceEditReason param_3)

{
  String *this;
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
    this = (String *)((int)param_1 + 0x174);
    local_18 = this;
    Base::String::operator=(this,(ushort *)param_3);
    TrimAggregateTagsString(pSVar2);
    if (*(int *)(*(int *)this + -0xc) != 0) {
      local_8 = CONCAT31(local_8._1_3_,1);
      PhotoPickerInPlaceEdit::UpdateMruList((PhotoPickerInPlaceEdit *)((int)param_1 + 0x178),this);
      FUN_100581b0();
      return;
    }
    Base::String::String((String *)&local_18);
    local_8 = CONCAT31(local_8._1_3_,3);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                 *)&local_18,0x490);
    pSVar2 = local_18;
    SetWindowTextW(*(HWND *)((int)param_1 + 8),(LPCWSTR)local_18);
    ATL::CStringData::Release((CStringData *)(pSVar2 + -0x10));
    puVar1 = local_14;
  }
  local_14 = puVar1;
  ShowWindow(*(HWND *)((int)param_1 + 8),5);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// PhotoPickerAddTagsButton::Activate
// Address: 1005821d   Size: 188 bytes
// Mangled: ?Activate@PhotoPickerAddTagsButton@@QAEXXZ
// ==========================================================================
/* public: void __thiscall PhotoPickerAddTagsButton::Activate(void) */

void __thiscall PhotoPickerAddTagsButton::Activate(PhotoPickerAddTagsButton *this)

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
  hWndTo = GetParent(*(HWND *)&this->field_0x8);
  GetWindowRect(*(HWND *)&this->field_0x8,&local_28);
  MapWindowPoints((HWND)0x0,hWndTo,(LPPOINT)&local_28,2);
  ShowWindow(*(HWND *)&this->field_0x8,0);
  uVar1 = GetWindowLongW(hWndTo,-0x14);
  pFVar2 = GdipUtil::SmartFontCacheEntry::GetFont((SmartFontCacheEntry *)(this[1].pad_0x10 + 0xd4));
  PhotoPickerInPlaceEdit::BeginTagging
            ((PhotoPickerInPlaceEdit *)&this->field_0x178,(IInPlaceEditNotify *)this,(void *)0x0,
             hWndTo,&local_28,*(ushort **)(this->pad_0x10 + 0x164),(bool)((byte)(uVar1 >> 0x16) & 1)
             ,pFVar2);
  ExceptionList = local_10;
  __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// PhotoPickerAddTagsButton::PaintAdornment
// Address: 10058310   Size: 165 bytes
// Mangled: ?PaintAdornment@PhotoPickerAddTagsButton@@EAEXAAVGraphics@Gdiplus@@KABUtagRECT@@@Z
// ==========================================================================
/* private: virtual void __thiscall PhotoPickerAddTagsButton::PaintAdornment(class Gdiplus::Graphics
   &,unsigned long,struct tagRECT const &) */

void __thiscall
PhotoPickerAddTagsButton::PaintAdornment
          (PhotoPickerAddTagsButton *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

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
    pGVar1 = (Graphics *)GdipUtil::GetSysGdiplusColor((int)unaff_EDI,(uchar)unaff_ESI);
    local_24 = local_1c.right - local_1c.left;
    local_20 = local_1c.bottom - local_1c.top;
    local_2c = local_1c.left;
    local_28 = local_1c.top;
    GdipUtil::DrawFocusRect
              (pGVar1,(Rect *)((uint)pGVar1 & 0xffffff),(ulong)unaff_EDI,(ulong)unaff_ESI);
  }
  __security_check_cookie(local_c ^ (uint)&local_2c);
  return;
}

// ==========================================================================
// PhotoPickerAddTagsButton::MeasureAdornment
// Address: 100583c0   Size: 26 bytes
// Mangled: ?MeasureAdornment@PhotoPickerAddTagsButton@@EBEXABVGraphics@Gdiplus@@KAAUtagRECT@@@Z
// ==========================================================================
/* private: virtual void __thiscall PhotoPickerAddTagsButton::MeasureAdornment(class
   Gdiplus::Graphics const &,unsigned long,struct tagRECT &)const  */

void __thiscall
PhotoPickerAddTagsButton::MeasureAdornment
          (PhotoPickerAddTagsButton *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  param_3->left = 2;
  param_3->top = 2;
  param_3->right = 2;
  param_3->bottom = 2;
  return;
}

