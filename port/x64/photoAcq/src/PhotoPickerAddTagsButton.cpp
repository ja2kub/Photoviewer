// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoPickerAddTagsButton
#include "../types.h"

// ==========================================================================
// PhotoPickerAddTagsButton__PhotoPickerAddTagsButton
// Address: 18004d2f0   Size: 142 bytes
// Mangled: ??0PhotoPickerAddTagsButton@@QEAA@XZ
// ==========================================================================
/* public: __cdecl PhotoPickerAddTagsButton__PhotoPickerAddTagsButton(void) __ptr64 */

PhotoPickerAddTagsButton * __thiscall
PhotoPickerAddTagsButton__PhotoPickerAddTagsButton(PhotoPickerAddTagsButton *self)

{
  CAtlStringMgr *pCVar1;
  int iVar2;
  
  self->vftable = (PhotoPickerAddTagsButton_vtbl *)&UIControls__IInPlaceEditNotify___vftable_;
  UIControls__ButtonEx__ButtonEx((ButtonEx *)&self->field_0x8);
  self->vftable = (PhotoPickerAddTagsButton_vtbl *)&_vftable_;
  self->field_0x8 =
       &
       _vftable__for__ATL__CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__
  ;
  self->field_0x50 = &_vftable__for__UIBase__ShowFocusSetter__;
  self->field_0x68 = &_vftable__for__UIBase__WantWmMouseLeave__;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x228,(IAtlStringMgr *)pCVar1);
  iVar2 = (int)pCVar1;
  PhotoPickerInPlaceEdit__PhotoPickerInPlaceEdit((PhotoPickerInPlaceEdit *)&self->field_0x230);
  GdipUtil__IconTitleFont__IconTitleFont((IconTitleFont *)&self->field_0x3e8,iVar2);
  return self;
}

// ==========================================================================
// PhotoPickerAddTagsButton__dtor_PhotoPickerAddTagsButton
// Address: 18004d634   Size: 63 bytes
// Mangled: ??1PhotoPickerAddTagsButton@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoPickerAddTagsButton__dtor_PhotoPickerAddTagsButton(void) __ptr64 */

void __thiscall PhotoPickerAddTagsButton__dtor_PhotoPickerAddTagsButton(PhotoPickerAddTagsButton *self)

{
  GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry((SmartFontCacheEntry *)&self->field_0x3e8);
  PhotoPickerInPlaceEdit__dtor_PhotoPickerInPlaceEdit((PhotoPickerInPlaceEdit *)&self->field_0x230);
  ATL__CStringData__Release((CStringData *)(self->field_0x228 + -0x18));
  UIControls__ButtonEx__dtor_ButtonEx((ButtonEx *)&self->field_0x8);
  return;
}

// ==========================================================================
// PhotoPickerAddTagsButton__GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18004d820   Size: 9 bytes
// Mangled: ??_EPhotoPickerAddTagsButton@@W7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __ptr64 __cdecl PhotoPickerAddTagsButton::`vector deleting
   destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
PhotoPickerAddTagsButton___vector_deleting_destructor__adjustor_8__
          (PhotoPickerAddTagsButton *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((PhotoPickerAddTagsButton *)&self[-1].field_0x3e8,param_1);
  return pvVar1;
}

// ==========================================================================
// PhotoPickerAddTagsButton__GhidraQ_scalar_deleting_destructor
// Address: 18004d8a8   Size: 52 bytes
// Mangled: ??_GPhotoPickerAddTagsButton@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoPickerAddTagsButton::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoPickerAddTagsButton___scalar_deleting_destructor_(PhotoPickerAddTagsButton *self,uint param_1)

{
  PhotoPickerAddTagsButton__dtor_PhotoPickerAddTagsButton(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x3f0);
  }
  return self;
}

// ==========================================================================
// PhotoPickerAddTagsButton__ProcessWindowMessage
// Address: 1800502d0   Size: 129 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerAddTagsButton@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl PhotoPickerAddTagsButton__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
PhotoPickerAddTagsButton__ProcessWindowMessage
          (PhotoPickerAddTagsButton *self,HWND__ *param_1,uint param_2,__uint64 param_3,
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
      iVar2 = UIControls__ButtonEx__ProcessWindowMessage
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
// PhotoPickerAddTagsButton__ProcessWindowMessageGhidraQ_adjustor{72}
// Address: 180050360   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerAddTagsButton@@WEI@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl PhotoPickerAddTagsButton__ProcessWindowMessageGhidraQ_adjustor{72}
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
PhotoPickerAddTagsButton__ProcessWindowMessage_adjustor_72__
          (PhotoPickerAddTagsButton *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((PhotoPickerAddTagsButton *)(self[-1].pad_0x238 + 0x170),param_1,param_2,
                     param_3,param_4,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// PhotoPickerAddTagsButton__ProcessWindowMessageGhidraQ_adjustor{96}
// Address: 180050370   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@PhotoPickerAddTagsButton@@WGA@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl PhotoPickerAddTagsButton__ProcessWindowMessageGhidraQ_adjustor{96}
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
PhotoPickerAddTagsButton__ProcessWindowMessage_adjustor_96__
          (PhotoPickerAddTagsButton *self,HWND__ *param_1,uint param_2,__uint64 param_3,
          __int64 param_4,__int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((PhotoPickerAddTagsButton *)(self[-1].pad_0x238 + 0x158),param_1,param_2,
                     param_3,param_4,param_5,param_6);
  return iVar1;
}

// ==========================================================================
// PhotoPickerAddTagsButton__Activate
// Address: 180052d54   Size: 244 bytes
// Mangled: ?Activate@PhotoPickerAddTagsButton@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl PhotoPickerAddTagsButton__Activate(void) __ptr64 */

void __thiscall PhotoPickerAddTagsButton__Activate(PhotoPickerAddTagsButton *self)

{
  undefined8 *this_00;
  HWND__ *hWnd;
  uint uVar1;
  undefined8 *puVar2;
  Font *pFVar3;
  undefined1 auStackY_88[32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_88;
  this_00 = &self->field_0x10;
  ATL__CWindow__GetParent((CWindow *)this_00);
  hWnd = (HWND__ *)*puVar2;
  local_28.left = 0;
  local_28.top = 0;
  local_28.right = 0;
  local_28.bottom = 0;
  UIBase__GetControlRectRelativeToParent((HWND__ *)*this_00,hWnd,&local_28);
  ShowWindow((HWND)*this_00,0);
  uVar1 = GetWindowLongW(hWnd,-0x14);
  pFVar3 = GdipUtil__SmartFontCacheEntry__GetFont((SmartFontCacheEntry *)&self->field_0x3e8);
  PhotoPickerInPlaceEdit__BeginTagging
            ((PhotoPickerInPlaceEdit *)&self->field_0x230,(IInPlaceEditNotify *)self,(void *)0x0,
             hWnd,&local_28,(ushort *)self->field_0x228,(uVar1 >> 0x16 & 1) != 0,pFVar3);
  return;
}

// ==========================================================================
// PhotoPickerAddTagsButton__MeasureAdornment
// Address: 180052e50   Size: 21 bytes
// Mangled: ?MeasureAdornment@PhotoPickerAddTagsButton@@EEBAXAEBVGraphics@Gdiplus@@KAEAUtagRECT@@@Z
// ==========================================================================
/* private: virtual void __cdecl PhotoPickerAddTagsButton__MeasureAdornment(class Gdiplus__Graphics
   const & __ptr64,unsigned long,struct tagRECT & __ptr64)const __ptr64 */

void __thiscall
PhotoPickerAddTagsButton__MeasureAdornment
          (PhotoPickerAddTagsButton *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  param_3->left = 2;
  param_3->top = 2;
  param_3->right = 2;
  param_3->bottom = 2;
  return;
}

// ==========================================================================
// PhotoPickerAddTagsButton__OnInPlaceEditEnd
// Address: 180052e70   Size: 208 bytes
// Mangled: ?OnInPlaceEditEnd@PhotoPickerAddTagsButton@@UEAAXPEBXPEBGW4EEndInPlaceEditReason@UIControls@@@Z
// ==========================================================================
/* public: virtual void __cdecl PhotoPickerAddTagsButton__OnInPlaceEditEnd(void const *
   __ptr64,unsigned short const * __ptr64,enum UIControls__EEndInPlaceEditReason) __ptr64 */

void __thiscall
PhotoPickerAddTagsButton__OnInPlaceEditEnd
          (PhotoPickerAddTagsButton *self,void *param_1,ushort *param_2,
          EEndInPlaceEditReason param_3)

{
  undefined8 *puVar1;
  undefined8 *local_28 [4];
  
  if ((((param_3 == 1) || (param_3 == 2)) || (param_3 == 3)) || (param_3 == 4)) {
    puVar1 = &self->field_0x228;
    local_28[0] = puVar1;
    Base__String__operator_assign((String *)puVar1,param_2);
    TrimAggregateTagsString((String *)puVar1);
    if (*(int *)(*puVar1 + -0x10) == 0) {
      puVar1 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)local_28,0x490);
      SetWindowTextW((HWND)self->field_0x10,(LPCWSTR)*puVar1);
      ATL__CStringData__Release((CStringData *)(local_28[0] + -3));
    }
    else {
      PhotoPickerInPlaceEdit__UpdateMruList
                ((PhotoPickerInPlaceEdit *)&self->field_0x230,(String *)puVar1);
      SetWindowTextW((HWND)self->field_0x10,(LPCWSTR)*puVar1);
    }
  }
  ShowWindow((HWND)self->field_0x10,5);
  return;
}

// ==========================================================================
// PhotoPickerAddTagsButton__PaintAdornment
// Address: 180052f60   Size: 204 bytes
// Mangled: ?PaintAdornment@PhotoPickerAddTagsButton@@EEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: virtual void __cdecl PhotoPickerAddTagsButton__PaintAdornment(class Gdiplus__Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
PhotoPickerAddTagsButton__PaintAdornment
          (PhotoPickerAddTagsButton *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  ulong uVar1;
  undefined1 auStack_58[32];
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
    uVar1 = GdipUtil__GetSysGdiplusColor(8,0xff);
    local_30 = local_28.right - local_28.left;
    local_34 = local_28.top;
    local_2c = local_28.bottom - local_28.top;
    local_38 = local_28.left;
    GdipUtil__DrawFocusRect(param_1,(Rect *)&local_38,uVar1,uVar1 & 0xffffff);
  }
  return;
}

