// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerAddTagsButton
#include "../types.h"

// ==========================================================================
// PhotoPickerAddTagsButton::PhotoPickerAddTagsButton
// Address: 18004d2f0   Size: 142 bytes
// Mangled: ??0PhotoPickerAddTagsButton@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerAddTagsButton::PhotoPickerAddTagsButton(void) __ptr64 */

PhotoPickerAddTagsButton * __thiscall
PhotoPickerAddTagsButton::PhotoPickerAddTagsButton(PhotoPickerAddTagsButton *this)

{
  CAtlStringMgr *pCVar1;
  int iVar2;
  
  this->vftable = (PhotoPickerAddTagsButton_vtbl *)&UIControls::IInPlaceEditNotify::_vftable_;
  UIControls::ButtonEx::ButtonEx((ButtonEx *)&this->field_0x8);
  this->vftable = (PhotoPickerAddTagsButton_vtbl *)&_vftable_;
  this->field_0x8 =
       &
       _vftable__for__ATL__CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>__
  ;
  this->field_0x50 = &_vftable__for__UIBase__ShowFocusSetter__;
  this->field_0x68 = &_vftable__for__UIBase__WantWmMouseLeave__;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x228,(IAtlStringMgr *)pCVar1);
  iVar2 = (int)pCVar1;
  PhotoPickerInPlaceEdit::PhotoPickerInPlaceEdit((PhotoPickerInPlaceEdit *)&this->field_0x230);
  GdipUtil::IconTitleFont::IconTitleFont((IconTitleFont *)&this->field_0x3e8,iVar2);
  return this;
}

// ==========================================================================
// PhotoPickerAddTagsButton::~PhotoPickerAddTagsButton
// Address: 18004d634   Size: 63 bytes
// Mangled: ??1PhotoPickerAddTagsButton@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoPickerAddTagsButton::~PhotoPickerAddTagsButton(void) __ptr64 */

void __thiscall PhotoPickerAddTagsButton::~PhotoPickerAddTagsButton(PhotoPickerAddTagsButton *this)

{
  GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry((SmartFontCacheEntry *)&this->field_0x3e8);
  PhotoPickerInPlaceEdit::~PhotoPickerInPlaceEdit((PhotoPickerInPlaceEdit *)&this->field_0x230);
  ATL::CStringData::Release((CStringData *)(this->field_0x228 + -0x18));
  UIControls::ButtonEx::~ButtonEx((ButtonEx *)&this->field_0x8);
  return;
}

// ==========================================================================
// PhotoPickerAddTagsButton::`vector_deleting_destructor'`adjustor{8}'
// Address: 18004d820   Size: 9 bytes
// Mangled: ??_EPhotoPickerAddTagsButton@@W7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoPickerAddTagsButton::`vector deleting
   destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerAddTagsButton::_vector_deleting_destructor__adjustor_8__
          (PhotoPickerAddTagsButton *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((PhotoPickerAddTagsButton *)&this[-1].field_0x3e8,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerAddTagsButton::`scalar_deleting_destructor'
// Address: 18004d8a8   Size: 52 bytes
// Mangled: ??_GPhotoPickerAddTagsButton@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerAddTagsButton::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerAddTagsButton::_scalar_deleting_destructor_(PhotoPickerAddTagsButton *this,uint param_1)

{
  ~PhotoPickerAddTagsButton(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x3f0);
  }
  return this;
}

// ==========================================================================
// PhotoPickerAddTagsButton::ProcessWindowMessage
// Address: 1800502d0   Size: 129 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerAddTagsButton@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerAddTagsButton::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerAddTagsButton::ProcessWindowMessage
          (PhotoPickerAddTagsButton *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  uint uVar1;
  int iVar2;
  HCURSOR hCursor;
  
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
// PhotoPickerAddTagsButton::ProcessWindowMessage`adjustor{72}'
// Address: 180050360   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerAddTagsButton@@WEI@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl PhotoPickerAddTagsButton::ProcessWindowMessage`adjustor{72}'
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
PhotoPickerAddTagsButton::ProcessWindowMessage_adjustor_72__
          (PhotoPickerAddTagsButton *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((PhotoPickerAddTagsButton *)(this[-1].pad_0x238 + 0x170),param_1,param_2,
                     param_3,param_4,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// PhotoPickerAddTagsButton::ProcessWindowMessage`adjustor{96}'
// Address: 180050370   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerAddTagsButton@@WGA@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl PhotoPickerAddTagsButton::ProcessWindowMessage`adjustor{96}'
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
PhotoPickerAddTagsButton::ProcessWindowMessage_adjustor_96__
          (PhotoPickerAddTagsButton *this,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((PhotoPickerAddTagsButton *)(this[-1].pad_0x238 + 0x158),param_1,param_2,
                     param_3,param_4,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// PhotoPickerAddTagsButton::Activate
// Address: 180052d54   Size: 244 bytes
// Mangled: ?Activate@PhotoPickerAddTagsButton@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl PhotoPickerAddTagsButton::Activate(void) __ptr64 */

void __thiscall PhotoPickerAddTagsButton::Activate(PhotoPickerAddTagsButton *this)

{
  undefined8 *this_00;
  HWND__ *hWnd;
  uint uVar1;
  undefined8 *puVar2;
  Font *pFVar3;
  undefined1 auStackY_88 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_88;
  this_00 = &this->field_0x10;
  puVar2 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)this_00);
  hWnd = (HWND__ *)*puVar2;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  UIBase::GetControlRectRelativeToParent((HWND__ *)*this_00,hWnd,&local_28);
  ShowWindow((HWND)*this_00,0);
  uVar1 = GetWindowLongW(hWnd,-0x14);
  pFVar3 = GdipUtil::SmartFontCacheEntry::GetFont((SmartFontCacheEntry *)&this->field_0x3e8);
  PhotoPickerInPlaceEdit::BeginTagging
            ((PhotoPickerInPlaceEdit *)&this->field_0x230,(IInPlaceEditNotify *)this,(void *)0x0,
             hWnd,&local_28,(ushort *)this->field_0x228,(uVar1 >> 0x16 & 1) != 0,pFVar3);
  return;
}

// ==========================================================================
// PhotoPickerAddTagsButton::MeasureAdornment
// Address: 180052e50   Size: 21 bytes
// Mangled: ?MeasureAdornment@PhotoPickerAddTagsButton@@EEBAXAEBVGraphics@Gdiplus@@KAEAUtagRECT@@@Z
// ==========================================================================
/* private: virtual void __cdecl PhotoPickerAddTagsButton::MeasureAdornment(class Gdiplus::Graphics
   const & __ptr64,unsigned long,struct tagRECT & __ptr64)const __ptr64 */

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

// ==========================================================================
// PhotoPickerAddTagsButton::OnInPlaceEditEnd
// Address: 180052e70   Size: 208 bytes
// Mangled: ?OnInPlaceEditEnd@PhotoPickerAddTagsButton@@UEAAXPEBXPEBGW4EEndInPlaceEditReason@UIControls@@@Z
// ==========================================================================
/* public: virtual void __cdecl PhotoPickerAddTagsButton::OnInPlaceEditEnd(void const *
   __ptr64,unsigned short const * __ptr64,enum UIControls::EEndInPlaceEditReason) __ptr64 */

void __thiscall
PhotoPickerAddTagsButton::OnInPlaceEditEnd
          (PhotoPickerAddTagsButton *this,void *param_1,ushort *param_2,
          EEndInPlaceEditReason param_3)

{
  undefined8 *puVar1;
  undefined8 *local_28 [4];
  
  if ((((param_3 == 1) || (param_3 == 2)) || (param_3 == 3)) || (param_3 == 4)) {
    puVar1 = &this->field_0x228;
    local_28[0] = puVar1;
    Base::String::operator=((String *)puVar1,param_2);
    TrimAggregateTagsString((String *)puVar1);
    if (*(int *)(*puVar1 + -0x10) == 0) {
      puVar1 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)local_28,0x490);
      SetWindowTextW((HWND)this->field_0x10,(LPCWSTR)*puVar1);
      ATL::CStringData::Release((CStringData *)(local_28[0] + -3));
    }
    else {
      PhotoPickerInPlaceEdit::UpdateMruList
                ((PhotoPickerInPlaceEdit *)&this->field_0x230,(String *)puVar1);
      SetWindowTextW((HWND)this->field_0x10,(LPCWSTR)*puVar1);
    }
  }
  ShowWindow((HWND)this->field_0x10,5);
  return;
}

// ==========================================================================
// PhotoPickerAddTagsButton::PaintAdornment
// Address: 180052f60   Size: 204 bytes
// Mangled: ?PaintAdornment@PhotoPickerAddTagsButton@@EEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: virtual void __cdecl PhotoPickerAddTagsButton::PaintAdornment(class Gdiplus::Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
PhotoPickerAddTagsButton::PaintAdornment
          (PhotoPickerAddTagsButton *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  ulong uVar1;
  undefined1 auStack_58 [32];
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if ((param_2 >> 8 & 1) != 0) {
    PaintHotInPlaceEditFieldBackground(param_1,param_3);
  }
  if ((char)param_2 < '\0') {
    local_28.left = param_3->left;
    local_28.top = param_3->top;
    local_28.right = param_3->right;
    local_28.bottom = param_3->bottom;
    InflateRect(&local_28,-2,-2);
    uVar1 = GdipUtil::GetSysGdiplusColor(8,0xff);
    local_30 = local_28.right - local_28.left;
    local_34 = local_28.top;
    local_2c = local_28.bottom - local_28.top;
    local_38 = local_28.left;
    GdipUtil::DrawFocusRect(param_1,(Rect *)&local_38,uVar1,uVar1 & 0xffffff);
  }
  return;
}

