// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls__ButtonEx
#include "../types.h"

// ==========================================================================
// UIControls__ButtonEx__PaintClient
// Address: 1800024e4   Size: 230 bytes
// Mangled: ?PaintClient@ButtonEx@UIControls@@QEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UIControls__ButtonEx__PaintClient(class Gdiplus__Graphics * __ptr64,struct
   tagRECT const & __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls__ButtonEx__PaintClient
          (ButtonEx *self,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

{
  ulong uVar1;
  undefined1 auStack_78[48];
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  uVar1 = GetPaintFlags(self);
  (**(code **)(*(longlong *)self->pad_0x0 + 0x28))(self,param_1,uVar1,param_2);
  (**(code **)(*(longlong *)self->pad_0x0 + 0x30))(self,param_1,uVar1,param_2);
  local_38 = 0;
  uStack_30 = 0;
  (**(code **)(*(longlong *)self->pad_0x0 + 0x40))(self,param_1,uVar1,&local_38);
  local_48 = param_2->left + (int)local_38;
  iStack_44 = param_2->top + GhidraSub((void *)&(local_38), 4, 4);
  iStack_40 = param_2->right - (int)uStack_30;
  iStack_3c = param_2->bottom - GhidraSub((void *)&(uStack_30), 4, 4);
  (**(code **)(*(longlong *)self->pad_0x0 + 0x38))(self,param_1,uVar1,&local_48);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__CreateButton
// Address: 180002d98   Size: 542 bytes
// Mangled: ?CreateButton@ButtonEx@UIControls@@QEAAXPEAUHWND__@@IIIIIW4EImagePlacement@12@W4EHoverStyle@12@HI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UIControls__ButtonEx__CreateButton(struct HWND__ * __ptr64,unsigned
   int,unsigned int,unsigned int,unsigned int,unsigned int,enum
   UIControls__ButtonEx__EImagePlacement,enum UIControls__ButtonEx__EHoverStyle,int,unsigned int)
   __ptr64 */

void __thiscall
UIControls__ButtonEx__CreateButton
          (ButtonEx *self,HWND__ *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
          uint param_6,EImagePlacement param_7,EHoverStyle param_8,int param_9,uint param_10)

{
  ThemedImageResource *this_00;
  bool bVar1;
  uint uVar2;
  BOOL BVar3;
  int iVar4;
  undefined8 *puVar5;
  Image *pIVar6;
  HWND__ *pHVar7;
  undefined4 in_register_00000084;
  ushort *puVar8;
  undefined1 auStackY_c8[32];
  ResourceString local_78 [8];
  int local_70 [2];
  Graphics local_68;
  GdiException local_58;
  undefined8 local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  
  puVar8 = (ushort *)CONCAT44(in_register_00000084,param_2);
  local_30 = __security_cookie ^ (ulonglong)auStackY_c8;
  if (param_2 != 0) {
    puVar5 = (undefined8 *)Base__ResourceString__ResourceString(local_78,param_2);
    SetToolTip(self,(ushort *)*puVar5);
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_78);
  }
  this_00 = (ThemedImageResource *)((longlong)&self->field_0x208 + 4);
  *(uint *)this_00->pad_0x0 = param_3;
  uVar2 = param_3;
  if (param_4 != 0) {
    uVar2 = param_4;
  }
  *(uint *)&self->field_0x210 = uVar2;
  uVar2 = param_3;
  if (param_5 != 0) {
    uVar2 = param_5;
  }
  *(uint *)((longlong)&self->field_0x210 + 4) = uVar2;
  bVar1 = UIBase__IsHighContrastOn();
  *(bool *)&self->field_0x218 = bVar1;
  bVar1 = UIBase__IsForegroundWindowColorDarker();
  *(bool *)((longlong)&self->field_0x218 + 1) = bVar1;
  if (param_3 == 0) {
    pIVar6 = (Image *)0x0;
  }
  else {
    uVar2 = UIBase__ThemedImageResource__GetId(this_00);
    pIVar6 = (Image *)GdipUtil__GdiplusBitmapFromResourceEx
                                ((HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad720,
                                 (ushort *)(ulonglong)(uVar2 & 0xffff),puVar8);
  }
  SetImageInternal(self,pIVar6,0,0);
  local_40 = 0;
  uStack_38 = 0x100000001;
  if (DAT_1800ad2a0 == 0) {
    DAT_1800ad2a0 = 0;
  }
  // ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW(, 0, 0, 0, 0, 0);
  pHVar7 = ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1409351680_0__Create
                     // ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1409351680_0 *)self);
  if (pHVar7 == (HWND__ *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  if (*(int *)&self->field_0xb8 != 1) {
    *(undefined4 *)&self->field_0xb8 = 1;
    BVar3 = IsWindow((HWND)self->field_0x8);
    if (BVar3 != 0) {
      InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
    }
  }
  local_78[0] = GhidraCast<ResourceString>(0x0);
  local_78[1] = GhidraCast<ResourceString>(0x0);
  local_78[2] = GhidraCast<ResourceString>(0x0);
  local_78[3] = GhidraCast<ResourceString>(0x0);
  local_78[4] = GhidraCast<ResourceString>(0x0);
  local_78[5] = GhidraCast<ResourceString>(0x0);
  local_78[6] = GhidraCast<ResourceString>(0x0);
  local_78[7] = GhidraCast<ResourceString>(0x0);
  iVar4 = GdipCreateFromHWND(param_1,local_78);
  // local_68.pad_0x0[0] = local_78[0];
  // local_68.pad_0x0[1] = local_78[1];
  // local_68.pad_0x0[2] = local_78[2];
  // local_68.pad_0x0[3] = local_78[3];
  // local_68.pad_0x0[4] = local_78[4];
  // local_68.pad_0x0[5] = local_78[5];
  // local_68.pad_0x0[6] = local_78[6];
  // local_68.pad_0x0[7] = local_78[7];
  GhidraSub((void *)&(local_68.field_0x8), 0, 4) = 0;
  if (iVar4 != 0) {
    Base__GdiException__GdiException(&local_58,iVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_58,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_70[0] = 0;
  local_70[1] = 0;
  Measure(self,&local_68,(tagSIZE *)local_70);
  BVar3 = SetWindowPos((HWND)self->field_0x8,(HWND)0x0,0,0,local_70[0],local_70[1],0x16);
  if (BVar3 == 0) {
    Base__ThrowLastError();
  }
  GdipDeleteGraphics(local_68.pad_0x0);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__Measure
// Address: 1800030e0   Size: 317 bytes
// Mangled: ?Measure@ButtonEx@UIControls@@QEAAXAEBVGraphics@Gdiplus@@AEAUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl UIControls__ButtonEx__Measure(class Gdiplus__Graphics const & __ptr64,struct
   tagSIZE & __ptr64) __ptr64 */

void __thiscall UIControls__ButtonEx__Measure(ButtonEx *self,Graphics *param_1,tagSIZE *param_2)

{
  LPWSTR pWVar1;
  int iVar2;
  CAtlStringMgr *pCVar3;
  longlong lVar4;
  LPWSTR unaff_RBX;
  LPWSTR local_res20;
  
  pCVar3 = Base__String__GetBaseStringManager();
  if (pCVar3 == (CAtlStringMgr *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
  }
  else {
    lVar4 = (**(code **)(*(longlong *)pCVar3 + 0x18))(pCVar3);
    local_res20 = (LPWSTR)(lVar4 + 0x18);
    iVar2 = GetWindowTextLengthW((HWND)self->field_0x8);
    iVar2 = iVar2 + 1;
    unaff_RBX = (LPWSTR)(lVar4 + 0x18);
    if ((int)(*(int *)(lVar4 + 0xc) - iVar2 | 1U - *(int *)(lVar4 + 0x10)) < 0) {
      ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                ((CSimpleStringT__unsigned_short_0 *)&local_res20,iVar2);
      unaff_RBX = local_res20;
    }
    iVar2 = GetWindowTextW((HWND)self->field_0x8,unaff_RBX,iVar2);
    if (iVar2 != -1) goto LAB_180003180;
  }
  iVar2 = ATL__CSimpleStringT__unsigned_short_0__StringLength((ushort *)unaff_RBX);
LAB_180003180:
  if ((iVar2 < 0) || (*(int *)(unaff_RBX + -6) < iVar2)) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    unaff_RBX = local_res20;
  }
  else {
    *(int *)(unaff_RBX + -8) = iVar2;
    unaff_RBX[iVar2] = L'\0';
  }
  MeasureWithText(self,param_1,(ushort *)unaff_RBX,param_2);
  LOCK();
  pWVar1 = unaff_RBX + -4;
  iVar2 = *(int *)pWVar1;
  *(int *)pWVar1 = *(int *)pWVar1 + -1;
  UNLOCK();
  if (iVar2 < 2) {
    (**(code **)(**(longlong **)(unaff_RBX + -0xc) + 8))();
  }
  return;
}

// ==========================================================================
// UIControls__ButtonEx__MeasureWithText
// Address: 180003298   Size: 167 bytes
// Mangled: ?MeasureWithText@ButtonEx@UIControls@@QEAAXAEBVGraphics@Gdiplus@@PEBGAEAUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UIControls__ButtonEx__MeasureWithText(class Gdiplus__Graphics const &
   __ptr64,unsigned short const * __ptr64,struct tagSIZE & __ptr64) __ptr64 */

void __thiscall
UIControls__ButtonEx__MeasureWithText
          (ButtonEx *self,Graphics *param_1,ushort *param_2,tagSIZE *param_3)

{
  ulong uVar1;
  undefined1 auStack_88[32];
  tagSIZE *local_68;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_88;
  *(undefined4 *)param_3 = 0;
  *(undefined4 *)(param_3 + 4) = 0;
  uVar1 = GetPaintFlags(self);
  local_68 = param_3;
  (**(code **)(*(longlong *)self->pad_0x0 + 0x48))(self,param_1,uVar1,param_2);
  local_48 = 0;
  uStack_40 = 0;
  (**(code **)(*(longlong *)self->pad_0x0 + 0x40))(self,param_1,uVar1,&local_48);
  *(int *)param_3 = *(int *)param_3 + (int)local_48 + (int)uStack_40;
  *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + GhidraSub((void *)&(local_48), 4, 4) + GhidraSub((void *)&(uStack_40), 4, 4);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__SetImageInternal
// Address: 180003350   Size: 293 bytes
// Mangled: ?SetImageInternal@ButtonEx@UIControls@@AEAAXPEAVImage@Gdiplus@@W4EImagePlacement@12@H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl UIControls__ButtonEx__SetImageInternal(class Gdiplus__Image * __ptr64,enum
   UIControls__ButtonEx__EImagePlacement,int) __ptr64 */

void __thiscall
UIControls__ButtonEx__SetImageInternal
          (ButtonEx *self,Image *param_1,EImagePlacement param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  BOOL BVar3;
  Image *pIVar4;
  undefined4 local_res8 [2];
  int local_res10 [2];
  
  pIVar4 = (Image *)self->field_0xc0;
  if (pIVar4 != param_1) {
    if (pIVar4 != (Image *)0x0) {
      (*(code *)**(undefined8 **)pIVar4->pad_0x0)(pIVar4,1);
    }
    self->field_0xc0 = param_1;
    pIVar4 = param_1;
  }
  iVar2 = 0;
  if (pIVar4 == (Image *)0x0) {
    *(undefined4 *)((longlong)&self->field_0xc8 + 4) = 0;
    param_3 = 0;
    param_2 = 0;
  }
  else {
    local_res10[0] = 0;
    iVar2 = GdipGetImageWidth(pIVar4->field_0x8,local_res10);
    if (iVar2 != 0) {
      *(int *)&pIVar4->field_0x10 = iVar2;
    }
    lVar1 = self->field_0xc0;
    local_res8[0] = 0;
    iVar2 = GdipGetImageHeight(*(undefined8 *)(lVar1 + 8),local_res8);
    if (iVar2 != 0) {
      *(int *)(lVar1 + 0x10) = iVar2;
    }
    *(undefined4 *)((longlong)&self->field_0xc8 + 4) = local_res8[0];
    iVar2 = (int)((local_res10[0] >> 0x1f & 3U) + local_res10[0]) >> 2;
  }
  *(int *)&self->field_0xc8 = iVar2;
  *(EImagePlacement *)&self->field_0xd0 = param_2;
  *(int *)&self->field_0xf0 = param_3;
  BVar3 = IsWindow((HWND)self->field_0x8);
  if (BVar3 != 0) {
    InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// UIControls__ButtonEx__ChangeHoverStyle
// Address: 180003784   Size: 75 bytes
// Mangled: ?ChangeHoverStyle@ButtonEx@UIControls@@QEAAXW4EHoverStyle@12@@Z
// ==========================================================================
/* public: void __cdecl UIControls__ButtonEx__ChangeHoverStyle(enum
   UIControls__ButtonEx__EHoverStyle) __ptr64 */

void __thiscall UIControls__ButtonEx__ChangeHoverStyle(ButtonEx *self,EHoverStyle param_1)

{
  BOOL BVar1;
  
  if (*(int *)&self->field_0xb8 != 1) {
    *(undefined4 *)&self->field_0xb8 = 1;
    BVar1 = IsWindow((HWND)self->field_0x8);
    if (BVar1 != 0) {
      InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
    }
  }
  return;
}

// ==========================================================================
// UIControls__ButtonEx__GetPaintFlags
// Address: 1800037e0   Size: 482 bytes
// Mangled: ?GetPaintFlags@ButtonEx@UIControls@@IEAAKXZ
// ==========================================================================
/* protected: unsigned long __cdecl UIControls__ButtonEx__GetPaintFlags(void) __ptr64 */

ulong __thiscall UIControls__ButtonEx__GetPaintFlags(ButtonEx *self)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  BOOL BVar5;
  uint uVar6;
  HWND pHVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  
  uVar4 = GetWindowLongW((HWND)self->field_0x8,-0x10);
  BVar5 = IsWindowEnabled((HWND)self->field_0x8);
  uVar11 = 0;
  iVar3 = *(int *)&self->field_0xb8;
  uVar10 = 0x20;
  if (BVar5 == 0) {
    uVar10 = 0;
  }
  uVar6 = 0x40;
  if (iVar3 != 1) {
    uVar6 = 0;
  }
  if ((iVar3 == 0) || ((iVar3 == 2 && (*(char *)&self->field_0xa8 != '\0')))) {
    uVar12 = 0x1000;
  }
  else {
    uVar12 = 0;
  }
  if ((*(char *)((longlong)&self->field_0x58 + 1) != '\0') &&
     (pHVar7 = GetFocus(), *(HWND *)self->field_0x50 != pHVar7)) {
    *(undefined1 *)((longlong)&self->field_0x58 + 1) = 0;
  }
  cVar1 = *(char *)((longlong)&self->field_0x58 + 1);
  cVar2 = *(char *)&self->field_0xa8;
  if ((*(char *)((longlong)&self->field_0xa8 + 1) == '\0') ||
     ((pHVar7 = GetCapture(), (HWND)self->field_0x8 == pHVar7 &&
      (*(char *)&self->field_0xa8 == '\0')))) {
    uVar8 = 0;
  }
  else {
    uVar8 = 0x200;
  }
  if ((((uVar4 & 8) != 0) && (*(char *)((longlong)&self->field_0xa8 + 2) != '\0')) &&
     (*(char *)((longlong)&self->field_0xa8 + 1) == '\0')) {
    uVar11 = 0x400;
  }
  uVar9 = uVar4 & 0x300;
  uVar6 = -(uint)(*(char *)((longlong)&self->field_0xa8 + 3) != '\0') & 0x800 | (uVar4 & 1) << 4 |
          uVar10 | -(uint)(cVar2 != '\0') & 0x100 | -(uint)(cVar1 != '\0') & 0x80 | uVar11 | uVar8 |
          uVar12 | uVar6;
  if (uVar9 == 0x100) {
    uVar6 = uVar6 | 1;
  }
  else if (uVar9 == 0x200) {
    uVar6 = uVar6 | 2;
  }
  else if (uVar9 == 0x300) {
    uVar6 = uVar6 | 3;
  }
  uVar4 = uVar4 & 0xc00;
  if (uVar4 == 0x400) {
    uVar6 = uVar6 | 4;
  }
  else if (uVar4 == 0x800) {
    uVar6 = uVar6 | 8;
  }
  else if (uVar4 == 0xc00) {
    uVar6 = uVar6 | 0xc;
  }
  return uVar6;
}

// ==========================================================================
// UIControls__ButtonEx__GetImageOffset
// Address: 180004d44   Size: 67 bytes
// Mangled: ?GetImageOffset@ButtonEx@UIControls@@IEBAHK@Z
// ==========================================================================
/* protected: int __cdecl UIControls__ButtonEx__GetImageOffset(unsigned long)const __ptr64 */

int __thiscall UIControls__ButtonEx__GetImageOffset(ButtonEx *self,ulong param_1)

{
  int iVar1;
  
  UpdateImage(self);
  if ((param_1 & 0x20) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = *(int *)&self->field_0xc8;
    if ((param_1 >> 9 & 1) == 0) {
      if ((param_1 >> 8 & 1) != 0) {
        iVar1 = iVar1 * 2;
      }
    }
    else {
      iVar1 = iVar1 * 3;
    }
  }
  return iVar1;
}

// ==========================================================================
// UIControls__ButtonEx__UpdateImage
// Address: 180004d90   Size: 115 bytes
// Mangled: ?UpdateImage@ButtonEx@UIControls@@AEBAXXZ
// ==========================================================================
/* private: void __cdecl UIControls__ButtonEx__UpdateImage(void)const __ptr64 */

void __thiscall UIControls__ButtonEx__UpdateImage(ButtonEx *self)

{
  ThemedImageResource *this_00;
  int iVar1;
  EImagePlacement EVar2;
  bool bVar3;
  uint uVar4;
  Image *pIVar5;
  ushort *in_R8;
  
  this_00 = (ThemedImageResource *)((longlong)&self->field_0x208 + 4);
  bVar3 = UIBase__ThemedImageResource__Update(this_00);
  if (bVar3) {
    iVar1 = *(int *)&self->field_0xf0;
    EVar2 = *(EImagePlacement *)&self->field_0xd0;
    uVar4 = UIBase__ThemedImageResource__GetId(this_00);
    pIVar5 = (Image *)GdipUtil__GdiplusBitmapFromResourceEx
                                ((HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad720,
                                 (ushort *)(ulonglong)(uVar4 & 0xffff),in_R8);
    SetImageInternal(self,pIVar5,EVar2,iVar1);
  }
  return;
}

// ==========================================================================
// UIControls__ButtonEx__GetFont
// Address: 180005038   Size: 299 bytes
// Mangled: ?GetFont@ButtonEx@UIControls@@QEAAPEAVFont@Gdiplus@@XZ
// ==========================================================================
/* public: class Gdiplus__Font * __ptr64 __cdecl UIControls__ButtonEx__GetFont(void) __ptr64 */

Font * __thiscall UIControls__ButtonEx__GetFont(ButtonEx *self)

{
  undefined8 *this_00;
  HFONT__ *pHVar1;
  FontCacheEntry *pFVar2;
  Font *pFVar3;
  undefined8 *puVar4;
  Font *pFVar5;
  CClientDC local_38;
  
  if (self->field_0xe0 == 0) {
    pFVar2 = (FontCacheEntry *)self->field_0xd8;
    pFVar3 = (Font *)0x0;
    if (pFVar2 != (FontCacheEntry *)0x0) {
      if (pFVar2->pad_0x0[4] == '\0') {
        pFVar2->pad_0x0[4] = 1;
        GdipUtilPrivate__FontCacheEntry__CreateFontW(pFVar2);
      }
      pFVar3 = (Font *)pFVar2->field_0x8;
    }
  }
  else {
    this_00 = &self->field_0xe8;
    pFVar3 = (Font *)*this_00;
    if (pFVar3 == (Font *)0x0) {
      pFVar3 = (Font *)GdipAlloc(0x10);
      if (pFVar3 == (Font *)0x0) {
        pFVar5 = (Font *)0x0;
      }
      else {
        pHVar1 = (HFONT__ *)self->field_0xe0;
        puVar4 = (undefined8 *)WTL__CClientDC__CClientDC(&local_38,(HWND__ *)self->field_0x8);
        pFVar5 = (Font *)Gdiplus__Font__Font(pFVar3,(HDC__ *)*puVar4,pHVar1);
      }
      Base__Ptr__Gdiplus_Font__Attach((Ptr__Gdiplus_Font *)this_00,pFVar5);
      if (pFVar3 != (Font *)0x0) {
        WTL__CClientDC__dtor_CClientDC(&local_38);
      }
      if ((*this_00 != 0) && (*(int *)(*this_00 + 8) != 0)) {
        Base__Ptr__Gdiplus_Font__Release((Ptr__Gdiplus_Font *)this_00);
      }
      pFVar3 = (Font *)*this_00;
      if (pFVar3 == (Font *)0x0) {
        self->field_0xe0 = 0;
        pFVar2 = (FontCacheEntry *)self->field_0xd8;
        pFVar3 = (Font *)0x0;
        if (pFVar2 != (FontCacheEntry *)0x0) {
          if (pFVar2->pad_0x0[4] == '\0') {
            pFVar2->pad_0x0[4] = 1;
            GdipUtilPrivate__FontCacheEntry__CreateFontW(pFVar2);
          }
          pFVar3 = (Font *)pFVar2->field_0x8;
        }
      }
    }
  }
  return pFVar3;
}

// ==========================================================================
// UIControls__ButtonEx__ProcessWindowMessage
// Address: 180007dc0   Size: 2444 bytes
// Mangled: ?ProcessWindowMessage@ButtonEx@UIControls@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual int __cdecl UIControls__ButtonEx__ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIControls__ButtonEx__ProcessWindowMessage
          (ButtonEx *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  __uint64 _Var1;
  bool bVar2;
  DWORD DVar3;
  HWND pHVar4;
  undefined8 *puVar5;
  HDC hDC;
  LRESULT LVar6;
  __int64 _Var7;
  HWND pHVar8;
  undefined2 *puVar9;
  DibSection *this_00;
  ushort uVar10;
  HWND__ *pHVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 in_register_00000084;
  tagNMHDR *ptVar15;
  ulonglong uVar16;
  undefined1 auStackY_128[32];
  int *in_stack_fffffffffffffef8;
  uint in_stack_ffffffffffffff00;
  __uint64 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  ulonglong local_c8;
  HDC local_b8;
  HWND local_b0;
  tagPAINTSTRUCT local_a8;
  ulonglong local_58;
  
  ptVar15 = (tagNMHDR *)CONCAT44(in_register_00000084,param_2);
  local_58 = __security_cookie ^ (ulonglong)auStackY_128;
  if (param_6 != 0) {
    return 0;
  }
  pHVar11 = param_1;
  local_e8 = param_3;
  if (((int)param_4 == -4) && (param_2 == 0x3d)) {
    if (self->field_0x78 == 0) {
      ATL__CComObject__UIBase_AccPrivate_AccessibleProxy_UIControls_ButtonEx__CreateInstance
                ((CComObject__class_UIBase_AccPrivate_AccessibleProxy_class_UIControls_ButtonEx
                  **)&self->field_0x78);
      if ((longlong *)self->field_0x78 != (longlong *)0x0) {
        (**(code **)(*(longlong *)self->field_0x78 + 8))();
        *(ButtonEx **)(self->field_0x78 + 0x50) = self;
      }
    }
    ptVar15 = (tagNMHDR *)0x0;
    if ((LPUNKNOWN)self->field_0x78 != (LPUNKNOWN)0x0) {
      LVar6 = LresultFromObject((IID *)&_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,local_e8,
                                (LPUNKNOWN)self->field_0x78);
      *param_5 = LVar6;
      return 1;
    }
  }
  uVar12 = (uint)pHVar11;
  *param_5 = 0;
  if (param_2 == 1) {
    *(undefined1 *)&self->field_0x58 = 1;
    *param_5 = 0;
LAB_180008133:
    puVar5 = &self->field_0x8;
    if (&self->field_0x80 == (undefined8 *)0x0) {
      puVar5 = (undefined8 *)&DAT_00000008;
    }
    self->field_0x88 = *puVar5;
    *param_5 = 0;
    uVar13 = *(undefined4 *)&self->field_0x80;
  }
  else {
    if (param_2 == 2) {
      *(undefined2 *)&self->field_0x58 = 0;
LAB_1800083d5:
      *param_5 = 0;
    }
    else {
      if (param_2 == 7) {
        uVar12 = (uint)CONCAT71((int7)((ulonglong)pHVar11 >> 8),1);
        UIBase__ShowFocusSetter__SetShowFocus((ShowFocusSetter *)&self->field_0x48,true);
        goto LAB_1800083d5;
      }
      if (param_2 == 8) {
        uVar12 = 0;
        UIBase__ShowFocusSetter__SetShowFocus((ShowFocusSetter *)&self->field_0x48,false);
        goto LAB_1800083d5;
      }
      if (param_2 == 0x200) {
        UIBase__WantWmMouseLeave__TrackMouseEventLeave((WantWmMouseLeave *)&self->field_0x60);
      }
      else if (param_2 == 0x2a3) {
        *(undefined1 *)&self->field_0x70 = 0;
      }
      else if (param_2 == 0x100) {
        local_e0 = 0;
        ptVar15 = (tagNMHDR *)&local_e0;
        uVar12 = 0xfffffff1;
        local_c8 = (ulonglong)CONCAT24((short)((ulonglong)param_4 >> 0x10),(int)local_e8);
        local_d8 = 0;
        uStack_d0 = 0;
        _Var7 = UIBase__NotifyParent(param_1,0xfffffff1,ptVar15);
        *param_5 = 0;
        if (_Var7 != 0) {
          return 1;
        }
      }
      else {
        if (param_2 == 0xf) {
          if ((self->field_0x188 != 0) && (self->field_0x1d0 != 0)) {
            local_b0 = (HWND)self->field_0x8;
            local_b8 = (HDC)0x0;
            local_b8 = BeginPaint(local_b0,&local_a8);
            this_00 = (DibSection *)&self->field_0x158;
            if (self->field_0x140 != 0) {
              this_00 = (DibSection *)&self->field_0x110;
            }
            if (this_00->field_0x30 != 0) {
              UIBase__DibSection__Draw
                        (this_00,local_b8,(int)ptVar15,(int)param_3,(uint)in_stack_fffffffffffffef8,
                         in_stack_ffffffffffffff00,*(uint *)&this_00->field_0x40,
                         *(uint *)&this_00->field_0x8);
            }
            EndPaint(local_b0,&local_a8);
            *param_5 = 0;
            return 1;
          }
          UIBase__BufferedPainterHelper__UIControls_ButtonEx__OnPaint
                    ((BufferedPainterHelper__UIControls_ButtonEx *)&self->field_0x80,uVar12,
                     (__uint64)ptVar15,param_3,in_stack_fffffffffffffef8);
          goto LAB_180008165;
        }
        if (param_2 == 1) goto LAB_180008133;
        if (param_2 == 0x8078) {
          _Var7 = UIBase__BufferedPainterHelper__UIControls_ButtonEx__OnAppPvtPrintClient
                            ((BufferedPainterHelper__UIControls_ButtonEx *)&self->field_0x80,uVar12
                             ,local_e8,param_4,in_stack_fffffffffffffef8);
          *param_5 = _Var7;
          return 1;
        }
        if (param_2 == 0x318) {
          _Var7 = UIBase__BufferedPainterHelper__UIControls_ButtonEx__OnPrintClient
                            ((BufferedPainterHelper__UIControls_ButtonEx *)&self->field_0x80,uVar12
                             ,local_e8,param_4,in_stack_fffffffffffffef8);
          *param_5 = _Var7;
          return 1;
        }
        if (param_2 == 0x14) {
          *param_5 = 1;
          return 1;
        }
      }
    }
    puVar5 = &self->field_0x80;
    uVar13 = *(undefined4 *)puVar5;
    if (param_2 == 0x31e) {
      *(undefined4 *)puVar5 = 0;
      if (((*(char *)((longlong)&self->field_0x90 + 1) != '\0') &&
          (bVar2 = UIBase__IsCompositionEnabled(), (bool)*(char *)&self->field_0x90 != bVar2)) &&
         (*(bool *)&self->field_0x90 = bVar2, bVar2)) {
        uVar12 = 0;
        ptVar15 = (tagNMHDR *)0x1;
        InvalidateRect((HWND)self->field_0x88,(RECT *)0x0,1);
      }
      *param_5 = 0;
      if (*(int *)puVar5 != 0) {
        *(undefined4 *)puVar5 = uVar13;
        return 1;
      }
    }
  }
  _Var1 = local_e8;
  uVar16 = 8;
  *(undefined4 *)&self->field_0x80 = uVar13;
  if (param_2 == 0x55) {
    *param_5 = 2;
    return 1;
  }
  if (param_2 == 1) {
    _Var7 = OnCreate(self,uVar12,(__uint64)ptVar15,param_3,in_stack_fffffffffffffef8);
    *param_5 = _Var7;
    return 1;
  }
  if (param_2 == 0x201) {
    _Var7 = OnLButtonDown(self,uVar12,(__uint64)ptVar15,param_3,in_stack_fffffffffffffef8);
    *param_5 = _Var7;
    return 1;
  }
  if (param_2 == 0x202) {
    _Var7 = OnLButtonUp(self,uVar12,(__uint64)ptVar15,param_4,in_stack_fffffffffffffef8);
    *param_5 = _Var7;
    return 1;
  }
  if (param_2 == 0x200) {
    _Var7 = OnMouseMove(self,uVar12,(__uint64)ptVar15,param_4,in_stack_fffffffffffffef8);
    *param_5 = _Var7;
    return 1;
  }
  if (param_2 == 0x2a3) {
    _Var7 = OnMouseLeave(self,uVar12,(__uint64)ptVar15,param_3,in_stack_fffffffffffffef8);
    *param_5 = _Var7;
    return 1;
  }
  if (param_2 == 7) {
    uVar10 = 6;
LAB_1800084a9:
    CommandNotifyParent(self,uVar10,true);
LAB_180008092:
    *param_5 = 0;
  }
  else {
    if (param_2 == 8) {
      SetPushedState(self,false);
      uVar10 = 7;
      goto LAB_1800084a9;
    }
    if (param_2 != 0x100) {
      if (param_2 == 0x102) {
LAB_180008165:
        *param_5 = 0;
        return 1;
      }
      if (param_2 == 0x101) {
        if (((local_e8 == 0x20) && (pHVar8 = GetCapture(), (HWND)self->field_0x8 != pHVar8)) &&
           (*(char *)((longlong)&self->field_0xa8 + 1) != '\0')) {
          SetPushedState(self,false);
          Accessible_DoDefaultAction(self);
        }
        goto LAB_180008165;
      }
      if (param_2 == 0x215) {
        bVar2 = false;
LAB_18000855f:
        SetPushedState(self,bVar2);
        *param_5 = 0;
        return 1;
      }
      if ((param_2 == 10) || (param_2 == 5)) {
        InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
        *param_5 = 0;
        return 1;
      }
      if (param_2 == 0x87) {
        _Var7 = GetBaseDlgCode(self);
        *param_5 = _Var7;
        return 1;
      }
      if (param_2 == 0x128) {
        local_e8 = CONCAT44(GhidraSub((void *)&(local_e8), 4, 4),1);
        _Var7 = OnUpdateUIState(self,uVar12,_Var1,param_3,(int *)&local_e8);
        goto LAB_180008508;
      }
      if (param_2 == 0x1f) {
        pHVar8 = (HWND)self->field_0x8;
        pHVar4 = GetFocus();
        if (pHVar4 == pHVar8) {
          pHVar4 = GetAncestor(pHVar8,2);
          pHVar8 = (HWND)self->field_0x8;
          do {
            pHVar8 = GetAncestor(pHVar8,1);
            if (pHVar8 == (HWND)0x0) goto LAB_180008092;
            if (pHVar8 == pHVar4) goto LAB_1800085ea;
            uVar12 = GetWindowLongW(pHVar8,-0x14);
          } while ((uVar12 >> 0x10 & 1) != 0);
          pHVar4 = (HWND)0x0;
LAB_1800085ea:
          pHVar8 = GetNextDlgTabItem(pHVar4,(HWND)self->field_0x8,0);
          SetFocus(pHVar8);
        }
      }
      else {
        if (param_2 != 0x113) {
          if (param_2 == 0x30) {
            self->field_0xe0 = local_e8;
            Base__Ptr__Gdiplus_Font__Release((Ptr__Gdiplus_Font *)&self->field_0xe8);
          }
          else {
            if (param_2 == 0x31) {
              *param_5 = self->field_0xe0;
              return 1;
            }
            if (param_2 == 0xc) {
              _Var7 = DefWindowProcAndInvalidate
                                (self,0xc,local_e8,param_4,in_stack_fffffffffffffef8);
              *param_5 = _Var7;
              return 1;
            }
            if ((param_2 - 0xf0 < 2) || (param_2 - 0x1601 < 5)) goto LAB_180008165;
            if (param_2 == 0xf2) {
              pHVar8 = GetFocus();
              if ((HWND)self->field_0x8 != pHVar8) {
                uVar16 = 0;
              }
              *param_5 = uVar16 | -(uint)(*(char *)((longlong)&self->field_0xa8 + 1) != '\0') & 4;
              return 1;
            }
            if (param_2 == 0xf3) {
              bVar2 = local_e8 != 0;
              goto LAB_18000855f;
            }
            if (param_2 != 0xf4) {
              if (param_2 == 0xf5) {
                SendMessageW((HWND)self->field_0x8,0x201,1,0);
                SendMessageW((HWND)self->field_0x8,0x202,1,0);
                *param_5 = 0;
                return 1;
              }
              if (param_2 - 0xf6 < 2) goto LAB_180008165;
              if ((param_2 == 0x4e) && (*(int *)(param_4 + 0x10) == -0x212)) {
                puVar9 = (undefined2 *)self->field_0xf8;
                if (*(int *)(puVar9 + -8) == 0) {
                  puVar9 = (undefined2 *)(param_4 + 0x20);
                  *puVar9 = 0;
                }
                *(undefined2 **)(param_4 + 0x18) = puVar9;
                goto LAB_180008165;
              }
              uVar13 = *(undefined4 *)&self->field_0x80;
              if (param_2 == 0x31e) {
                *(undefined4 *)&self->field_0x80 = 0;
                if (((*(char *)((longlong)&self->field_0x90 + 1) != '\0') &&
                    (bVar2 = UIBase__IsCompositionEnabled(),
                    (bool)*(char *)&self->field_0x90 != bVar2)) &&
                   (*(bool *)&self->field_0x90 = bVar2, bVar2)) {
                  InvalidateRect((HWND)self->field_0x88,(RECT *)0x0,1);
                }
                *param_5 = 0;
                if (*(int *)&self->field_0x80 != 0) {
                  *(undefined4 *)&self->field_0x80 = uVar13;
                  return 1;
                }
              }
              goto LAB_18000809b;
            }
            ATL__CWindow__ModifyStyle
                      ((CWindow *)&self->field_0x8,1,(uint)local_e8 & 1,(uint)param_3);
          }
          if ((short)param_4 != 0) {
            InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
          }
          goto LAB_180008165;
        }
        if (local_e8 == 1) {
          DVar3 = GetTickCount();
          uVar12 = DVar3 - *(int *)&self->field_0x1e8;
          uVar14 = 100;
          if (*(char *)&self->field_0xa8 == '\0') {
            uVar14 = 200;
          }
          if (uVar14 <= uVar12) {
            KillAnimation(self);
            *param_5 = 0;
            return 1;
          }
          pHVar8 = (HWND)self->field_0x8;
          hDC = GetDC(pHVar8);
          bVar2 = UIBase__FadeAnimateContext__GetBlended
                            ((FadeAnimateContext *)&self->field_0x108,(uVar12 * 0x100) / uVar14);
          if (bVar2) {
            UIBase__FadeAnimateContext__DrawLastBlended
                      ((FadeAnimateContext *)&self->field_0x108,hDC);
          }
          ReleaseDC(pHVar8,hDC);
          *param_5 = 0;
          return 1;
        }
      }
      goto LAB_180008092;
    }
    local_e8 = CONCAT44(GhidraSub((void *)&(local_e8), 4, 4),1);
    _Var7 = OnKeyDown(self,uVar12,_Var1,param_3,(int *)&local_e8);
LAB_180008508:
    *param_5 = _Var7;
    if ((int)local_e8 != 0) {
      return 1;
    }
  }
  uVar13 = *(undefined4 *)&self->field_0x80;
LAB_18000809b:
  *(undefined4 *)&self->field_0x80 = uVar13;
  return 0;
}

// ==========================================================================
// UIControls__ButtonEx__dtor_ButtonEx
// Address: 1800217e0   Size: 321 bytes
// Mangled: ??1ButtonEx@UIControls@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl UIControls__ButtonEx__dtor_ButtonEx(void) __ptr64 */

void __thiscall UIControls__ButtonEx__dtor_ButtonEx(ButtonEx *self)

{
  int *piVar1;
  int iVar2;
  undefined8 *puVar3;
  
  *(undefined ***)self->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__
  ;
  self->field_0x48 = &_vftable__for__UIBase__ShowFocusSetter__;
  self->field_0x60 = &_vftable__for__UIBase__WantWmMouseLeave__;
  GdipDeleteStringFormat(self->field_0x1f0);
  UIBase__FadeAnimateContext__Free((FadeAnimateContext *)&self->field_0x108);
  UIBase__DibSection__Free((DibSection *)&self->field_0x1a0);
  UIBase__DibSection__Free((DibSection *)&self->field_0x158);
  UIBase__DibSection__Free((DibSection *)&self->field_0x110);
  puVar3 = (undefined8 *)(self->field_0xf8 + -0x18);
  LOCK();
  piVar1 = (int *)(self->field_0xf8 + -8);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 < 2) {
    (**(code **)(*(longlong *)*puVar3 + 8))();
  }
  if ((Font *)self->field_0xe8 != (Font *)0x0) {
    Gdiplus__Font___scalar_deleting_destructor_((Font *)self->field_0xe8,(uint)puVar3);
    self->field_0xe8 = 0;
  }
  GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry((SmartFontCacheEntry *)&self->field_0xd8);
  puVar3 = (undefined8 *)self->field_0xc0;
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)*puVar3)(puVar3,1);
    self->field_0xc0 = 0;
  }
  GdiplusShutdown(self->field_0xa0);
  self->field_0x60 = &UIBase__WantWmMouseLeave___vftable_;
  self->field_0x48 = &UIBase__ShowFocusSetter___vftable_;
  if (self->field_0x78 != 0) {
    *(undefined8 *)(self->field_0x78 + 0x50) = 0;
    (**(code **)(*(longlong *)self->field_0x78 + 0x10))();
    self->field_0x78 = 0;
  }
  if ((int *)self->field_0x28 != (int *)0x0) {
    AtlThunk_FreeData((int *)self->field_0x28);
  }
  return;
}

// ==========================================================================
// UIControls__ButtonEx__ButtonEx
// Address: 180022850   Size: 509 bytes
// Mangled: ??0ButtonEx@UIControls@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl UIControls__ButtonEx__ButtonEx(void) __ptr64 */

ButtonEx * __thiscall UIControls__ButtonEx__ButtonEx(ButtonEx *self)

{
  undefined8 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  FontCacheEntry *pFVar5;
  CAtlStringMgr *pCVar6;
  ButtonEx *pBVar7;
  longlong lVar8;
  FontCache *this_00;
  undefined4 local_28 [2];
  undefined8 local_20;
  undefined8 local_18;
  
  puVar1 = &self->field_0x8;
  *puVar1 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  self->field_0x40 = DefWindowProcW_exref;
  self->field_0x78 = 0;
  self->field_0x48 = &UIBase__ShowFocusSetter___vftable_;
  self->field_0x50 = puVar1;
  *(undefined2 *)&self->field_0x58 = 0;
  self->field_0x88 = 0;
  *(undefined2 *)&self->field_0x90 = 0;
  *(undefined1 *)&self->field_0x98 = 1;
  self->field_0x60 = &UIBase__WantWmMouseLeave___vftable_;
  self->field_0x68 = puVar1;
  *(undefined1 *)&self->field_0x70 = 0;
  this_00 = (FontCache *)&self->field_0xa0;
  local_28[0] = 1;
  local_20 = 0;
  local_18 = 0;
  GdiplusStartup(this_00,local_28,0);
  *(undefined ***)self->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl__UIControls_ButtonEx_ATL_CWindow_ATL_CWinTraits_1409351680_0__
  ;
  self->field_0x48 = &_vftable__for__UIBase__ShowFocusSetter__;
  self->field_0x60 = &_vftable__for__UIBase__WantWmMouseLeave__;
  *(undefined4 *)&self->field_0xa8 = 0x1000000;
  *(undefined4 *)((longlong)&self->field_0xa8 + 4) = 1;
  self->field_0xb0 = 0;
  *(undefined4 *)&self->field_0xb8 = 0;
  self->field_0xc0 = 0;
  *(undefined4 *)&self->field_0xd0 = 1;
  pFVar5 = GdipUtilPrivate__FontCache__GetIconTitleFont(this_00,0);
  self->field_0xd8 = pFVar5;
  self->field_0xe0 = 0;
  self->field_0xe8 = 0;
  *(undefined4 *)&self->field_0xf0 = 0;
  pCVar6 = Base__String__GetBaseStringManager();
  if (pCVar6 == (CAtlStringMgr *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar2 = (code *)swi(3);
    pBVar7 = (ButtonEx *)(((code)pcVar2))();
    return pBVar7;
  }
  lVar8 = (**(code **)(*(longlong *)pCVar6 + 0x18))(pCVar6);
  self->field_0xf8 = lVar8 + 0x18;
  *(undefined4 *)&self->field_0x100 = 2;
  UIBase__FadeAnimateContext__FadeAnimateContext((FadeAnimateContext *)&self->field_0x108);
  *(undefined4 *)&self->field_0x1e8 = 0;
  puVar1 = &self->field_0x1f0;
  _DAT_1800aec58 = GdipStringFormatGetGenericTypographic(&DAT_1800aec50);
  *puVar1 = 0;
  uVar3 = GdipCloneStringFormat(DAT_1800aec50,puVar1);
  *(undefined4 *)&self->field_0x1f8 = uVar3;
  *(undefined1 *)&self->field_0x208 = 1;
  *(undefined8 *)((longlong)&self->field_0x208 + 4) = 0;
  *(undefined4 *)((longlong)&self->field_0x210 + 4) = 0;
  *(undefined2 *)&self->field_0x218 = 0x100;
  self->field_0xc8 = 0;
  self->field_0x200 = 0;
  iVar4 = GdipSetStringFormatTrimming(*puVar1,3);
  if (iVar4 != 0) {
    *(int *)&self->field_0x1f8 = iVar4;
  }
  return self;
}

// ==========================================================================
// UIControls__ButtonEx__MarkEndAnimate
// Address: 18002a4d4   Size: 267 bytes
// Mangled: ?MarkEndAnimate@ButtonEx@UIControls@@IEAA_NPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: bool __cdecl UIControls__ButtonEx__MarkEndAnimate(class Gdiplus__Bitmap * __ptr64)
   __ptr64 */

bool __thiscall UIControls__ButtonEx__MarkEndAnimate(ButtonEx *self,Bitmap *param_1)

{
  bool bVar1;
  BOOL BVar2;
  DWORD DVar3;
  Bitmap *pBVar4;
  Bitmap *local_res8;
  Bitmap *local_res10;
  
  local_res8 = param_1;
  BVar2 = IsWindow((HWND)self->field_0x8);
  if ((BVar2 != 0) && (bVar1 = AreStateTransitionAnimationsEnabled(self), bVar1)) {
    pBVar4 = CaptureClient(self);
    local_res10 = pBVar4;
    if (pBVar4 == (Bitmap *)0x0) {
      if (param_1 == (Bitmap *)0x0) {
        return false;
      }
      // (*param_1->vftable->_vector_deleting_destructor_)(param_1,1);
      return false;
    }
    if (param_1 == (Bitmap *)0x0) {
      if (self->field_0x140 == 0) {
        Base__Ptr__Gdiplus_Bitmap__Release((Ptr__Gdiplus_Bitmap *)&local_res10);
        goto LAB_18002a550;
      }
      UIBase__FadeAnimateContext__MarkLastBlendedAsFrom((FadeAnimateContext *)&self->field_0x108);
    }
    else {
      UIBase__FadeAnimateContext__SetFromBitmap((FadeAnimateContext *)&self->field_0x108,param_1);
    }
    UIBase__FadeAnimateContext__SetToBitmap((FadeAnimateContext *)&self->field_0x108,pBVar4);
    DVar3 = GetTickCount();
    *(DWORD *)&self->field_0x1e8 = DVar3;
    SetTimer((HWND)self->field_0x8,1,0xf,(TIMERPROC)0x0);
    Base__Ptr__Gdiplus_Bitmap__Release((Ptr__Gdiplus_Bitmap *)&local_res10);
    Base__Ptr__Gdiplus_Bitmap__Release((Ptr__Gdiplus_Bitmap *)&local_res8);
    return true;
  }
LAB_18002a550:
  Base__Ptr__Gdiplus_Bitmap__Release((Ptr__Gdiplus_Bitmap *)&local_res8);
  return false;
}

// ==========================================================================
// UIControls__ButtonEx__OnCreate
// Address: 18002b1ac   Size: 197 bytes
// Mangled: ?OnCreate@ButtonEx@UIControls@@IEAA_JI_K_JAEAH@Z
// ==========================================================================
/* protected: __int64 __cdecl UIControls__ButtonEx__OnCreate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__ButtonEx__OnCreate
          (ButtonEx *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  uint uVar1;
  HWND__ *hWnd;
  LRESULT LVar2;
  
  UIBase__DisableIme((HWND__ *)self->field_0x8);
  uVar1 = GetWindowLongW((HWND)self->field_0x8,-0x14);
  if ((uVar1 >> 0x16 & 1) != 0) {
    *(undefined1 *)((longlong)&self->field_0x108 + 4) = 1;
  }
  hWnd = UIBase__CreateTooltip
                   ((HWND__ *)self->field_0x8,2,0x11,param_3,(ushort *)0xffffffffffffffff);
  self->field_0xb0 = hWnd;
  LVar2 = SendMessageW(hWnd,0x415,3,0);
  if (LVar2 < 1000) {
    SendMessageW((HWND)self->field_0xb0,0x403,3,1000);
  }
  LVar2 = SendMessageW((HWND)self->field_0x8,0x129,0,0);
  *(byte *)((longlong)&self->field_0xa8 + 3) = ~(byte)((uint)LVar2 >> 1) & 1;
  return 0;
}

// ==========================================================================
// UIControls__ButtonEx__CommandNotifyParent
// Address: 18002c37c   Size: 142 bytes
// Mangled: ?CommandNotifyParent@ButtonEx@UIControls@@AEAAXG_N@Z
// ==========================================================================
/* private: void __cdecl UIControls__ButtonEx__CommandNotifyParent(unsigned short,bool) __ptr64 */

void __thiscall
UIControls__ButtonEx__CommandNotifyParent(ButtonEx *self,ushort param_1,bool param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  HWND hWnd;
  
  puVar1 = &self->field_0x8;
  if ((param_2) && (uVar2 = GetWindowLongW((HWND)*puVar1,-0x10), (uVar2 >> 0xe & 1) == 0)) {
    return;
  }
  uVar2 = GetWindowLongW((HWND)*puVar1,-0xc);
  hWnd = GetParent((HWND)*puVar1);
  SendMessageW(hWnd,0x111,(longlong)(int)((uint)param_1 << 0x10 | uVar2 & 0xffff),*puVar1);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__SetImage
// Address: 18002daec   Size: 147 bytes
// Mangled: ?SetImage@ButtonEx@UIControls@@QEAAXIIIW4EImagePlacement@12@H@Z
// ==========================================================================
/* public: void __cdecl UIControls__ButtonEx__SetImage(unsigned int,unsigned int,unsigned int,enum
   UIControls__ButtonEx__EImagePlacement,int) __ptr64 */

void __thiscall
UIControls__ButtonEx__SetImage
          (ButtonEx *self,uint param_1,uint param_2,uint param_3,EImagePlacement param_4,int param_5
          )

{
  ThemedImageResource *this_00;
  bool bVar1;
  uint uVar2;
  Image *pIVar3;
  undefined4 in_register_00000084;
  ushort *puVar4;
  
  puVar4 = (ushort *)CONCAT44(in_register_00000084,param_2);
  this_00 = (ThemedImageResource *)((longlong)&self->field_0x208 + 4);
  pIVar3 = (Image *)0x0;
  *(uint *)this_00->pad_0x0 = param_1;
  uVar2 = param_1;
  if (param_2 != 0) {
    uVar2 = param_2;
  }
  *(uint *)&self->field_0x210 = uVar2;
  uVar2 = param_1;
  if (param_3 != 0) {
    uVar2 = param_3;
  }
  *(uint *)((longlong)&self->field_0x210 + 4) = uVar2;
  bVar1 = UIBase__IsHighContrastOn();
  *(bool *)&self->field_0x218 = bVar1;
  bVar1 = UIBase__IsForegroundWindowColorDarker();
  *(bool *)((longlong)&self->field_0x218 + 1) = bVar1;
  if (param_1 != 0) {
    uVar2 = UIBase__ThemedImageResource__GetId(this_00);
    pIVar3 = (Image *)GdipUtil__GdiplusBitmapFromResourceEx
                                ((HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad720,
                                 (ushort *)(ulonglong)(uVar2 & 0xffff),puVar4);
  }
  SetImageInternal(self,pIVar3,param_4,param_5);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__SetToolTip
// Address: 180031e1c   Size: 83 bytes
// Mangled: ?SetToolTip@ButtonEx@UIControls@@QEAAXPEBG@Z
// ==========================================================================
/* public: void __cdecl UIControls__ButtonEx__SetToolTip(unsigned short const * __ptr64) __ptr64 */

void __thiscall UIControls__ButtonEx__SetToolTip(ButtonEx *self,ushort *param_1)

{
  BOOL BVar1;
  
  ATL__CSimpleStringT__unsigned_short_0__SetString
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0xf8,param_1);
  BVar1 = IsWindow((HWND)self->field_0x8);
  if (BVar1 != 0) {
    NotifyWinEvent(0x8010,(HWND)self->field_0x8,-4,0);
  }
  return;
}

// ==========================================================================
// UIControls__ButtonEx__OnMouseMove
// Address: 180031ea8   Size: 129 bytes
// Mangled: ?OnMouseMove@ButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl UIControls__ButtonEx__OnMouseMove(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__ButtonEx__OnMouseMove
          (ButtonEx *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  POINT pt;
  BOOL BVar1;
  undefined1 auStack_48[32];
  LONG local_28;
  LONG LStack_24;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  local_28 = (LONG)(short)param_3;
  LStack_24 = (LONG)(short)((ulonglong)param_3 >> 0x10);
  local_20.left = 0;
  local_20.top = 0;
  local_20.right = 0;
  local_20.bottom = 0;
  GetClientRect((HWND)self->field_0x8,&local_20);
  pt.y = LStack_24;
  pt.x = local_28;
  BVar1 = PtInRect(&local_20,pt);
  SetHotState(self,BVar1 != 0);
  return 0;
}

// ==========================================================================
// UIControls__ButtonEx__SetHotState
// Address: 180031f30   Size: 170 bytes
// Mangled: ?SetHotState@ButtonEx@UIControls@@IEAAX_N@Z
// ==========================================================================
/* protected: void __cdecl UIControls__ButtonEx__SetHotState(bool) __ptr64 */

void __thiscall UIControls__ButtonEx__SetHotState(ButtonEx *self,bool param_1)

{
  bool bVar1;
  Bitmap *local_res8;
  
  if ((bool)*(char *)&self->field_0xa8 == param_1) {
    return;
  }
  local_res8 = (Bitmap *)0x0;
  if ((*(char *)((longlong)&self->field_0xa8 + 1) == '\0') &&
     (bVar1 = MarkStartAnimate(self,&local_res8), bVar1)) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  *(bool *)&self->field_0xa8 = param_1;
  HotItemChangeNotifyParent(self,param_1);
  NotifyWinEvent(0x800a,(HWND)self->field_0x8,-4,0);
  if ((bVar1) && (bVar1 = MarkEndAnimate(self,local_res8), bVar1)) {
    return;
  }
  InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__ChangeImageMirroring
// Address: 180032584   Size: 99 bytes
// Mangled: ?ChangeImageMirroring@ButtonEx@UIControls@@QEAAXW4EImageMirroring@12@@Z
// ==========================================================================
/* public: void __cdecl UIControls__ButtonEx__ChangeImageMirroring(enum
   UIControls__ButtonEx__EImageMirroring) __ptr64 */

void __thiscall UIControls__ButtonEx__ChangeImageMirroring(ButtonEx *self,EImageMirroring param_1)

{
  BOOL BVar1;
  uint uVar2;
  
  if (*(int *)((longlong)&self->field_0xa8 + 4) != 0) {
    *(undefined4 *)((longlong)&self->field_0xa8 + 4) = 0;
    BVar1 = IsWindow((HWND)self->field_0x8);
    if (BVar1 != 0) {
      uVar2 = GetWindowLongW((HWND)self->field_0x8,-0x14);
      if ((uVar2 >> 0x16 & 1) != 0) {
        InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
      }
    }
  }
  return;
}

// ==========================================================================
// UIControls__ButtonEx__CaptureClient
// Address: 1800350d0   Size: 323 bytes
// Mangled: ?CaptureClient@ButtonEx@UIControls@@AEAAPEAVBitmap@Gdiplus@@XZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: class Gdiplus__Bitmap * __ptr64 __cdecl UIControls__ButtonEx__CaptureClient(void)
   __ptr64 */

Bitmap * __thiscall UIControls__ButtonEx__CaptureClient(ButtonEx *self)

{
  int iVar1;
  BOOL BVar2;
  Image *pIVar3;
  tagRECT *in_R9;
  undefined1 auStack_78[32];
  Image *local_58;
  Graphics local_50;
  GdiException local_40;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_78;
  BVar2 = IsWindow((HWND)self->field_0x8);
  if (BVar2 != 0) {
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect((HWND)self->field_0x8,&local_28);
    if ((0 < local_28.right) && (0 < local_28.bottom)) {
      local_58 = (Image *)GdipAlloc(0x18);
      if (local_58 == (Image *)0x0) {
        pIVar3 = (Image *)0x0;
      }
      else {
        in_R9 = (tagRECT *)0x26200a;
        pIVar3 = (Image *)Gdiplus__Bitmap__Bitmap
                                    ((Bitmap *)local_58,local_28.right,local_28.bottom,0x26200a);
      }
      local_58 = pIVar3;
      if (pIVar3 != (Image *)0x0) {
        Gdiplus__Graphics__Graphics(&local_50,pIVar3);
        iVar1 = (int)local_50.field_0x8;
        GhidraSub((void *)&(local_50.field_0x8), 0, 4) = 0;
        if (iVar1 != 0) {
          Base__GdiException__GdiException(&local_40,iVar1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_40,(ThrowInfo *)&_TI2_AVGdiException_Base__);
        }
        PaintClient(self,&local_50,&local_28,in_R9);
        GdipDeleteGraphics(local_50.pad_0x0);
        local_58 = (Image *)0x0;
        Base__Ptr__Gdiplus_Bitmap__Release((Ptr__Gdiplus_Bitmap *)&local_58);
        return (Bitmap *)pIVar3;
      }
      Base__Ptr__Gdiplus_Bitmap__Release((Ptr__Gdiplus_Bitmap *)&local_58);
    }
  }
  return (Bitmap *)0x0;
}

// ==========================================================================
// UIControls__ButtonEx__KillAnimation
// Address: 180036220   Size: 72 bytes
// Mangled: ?KillAnimation@ButtonEx@UIControls@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl UIControls__ButtonEx__KillAnimation(void) __ptr64 */

void __thiscall UIControls__ButtonEx__KillAnimation(ButtonEx *self)

{
  BOOL BVar1;
  
  BVar1 = KillTimer((HWND)self->field_0x8,1);
  if (BVar1 != 0) {
    InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
  }
  UIBase__FadeAnimateContext__Free((FadeAnimateContext *)&self->field_0x108);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__AreStateTransitionAnimationsEnabled
// Address: 18003650c   Size: 81 bytes
// Mangled: ?AreStateTransitionAnimationsEnabled@ButtonEx@UIControls@@AEBA_NXZ
// ==========================================================================
/* private: bool __cdecl UIControls__ButtonEx__AreStateTransitionAnimationsEnabled(void)const
   __ptr64 */

bool __thiscall UIControls__ButtonEx__AreStateTransitionAnimationsEnabled(ButtonEx *self)

{
  int iVar1;
  
  iVar1 = GetSystemMetrics(0x1000);
  if ((iVar1 == 0) && (s_eGlobalStateAnimEnable != 0)) {
    if (s_eGlobalStateAnimEnable == 1) {
      return *(int *)&self->field_0x100 != 0;
    }
    if (s_eGlobalStateAnimEnable == 2) {
      return *(int *)&self->field_0x100 == 1;
    }
  }
  return false;
}

// ==========================================================================
// UIControls__ButtonEx__ProcessWindowMessageGhidraQ_adjustor{72}
// Address: 180076060   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@ButtonEx@UIControls@@WEI@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl UIControls__ButtonEx__ProcessWindowMessageGhidraQ_adjustor{72}
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
UIControls__ButtonEx__ProcessWindowMessage_adjustor_72__
          (ButtonEx *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((ButtonEx *)self[-1].pad_0x1d8,param_1,param_2,param_3,param_4,param_5,param_6)
  ;
  return iVar1;
}

// ==========================================================================
// UIControls__ButtonEx__ProcessWindowMessageGhidraQ_adjustor{96}
// Address: 180076070   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@ButtonEx@UIControls@@WGA@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl UIControls__ButtonEx__ProcessWindowMessageGhidraQ_adjustor{96}
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
UIControls__ButtonEx__ProcessWindowMessage_adjustor_96__
          (ButtonEx *self,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((ButtonEx *)(self[-1].pad_0x1a8 + 0x18),param_1,param_2,param_3,param_4,param_5
                     ,param_6);
  return iVar1;
}

// ==========================================================================
// UIControls__ButtonEx__Accessible_DoDefaultAction
// Address: 18007ab80   Size: 76 bytes
// Mangled: ?Accessible_DoDefaultAction@ButtonEx@UIControls@@QEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl UIControls__ButtonEx__Accessible_DoDefaultAction(void) __ptr64 */

long __thiscall UIControls__ButtonEx__Accessible_DoDefaultAction(ButtonEx *self)

{
  uint uVar1;
  
  uVar1 = GetWindowLongW((HWND)self->field_0x8,-0x10);
  if ((uVar1 & 8) != 0) {
    *(bool *)((longlong)&self->field_0xa8 + 2) = *(char *)((longlong)&self->field_0xa8 + 2) == '\0';
  }
  (**(code **)(*(longlong *)self->pad_0x0 + 0x20))(self);
  return 0;
}

// ==========================================================================
// UIControls__ButtonEx__Accessible_GetDefaultAction
// Address: 18007abe0   Size: 5 bytes
// Mangled: ?Accessible_GetDefaultAction@ButtonEx@UIControls@@QEAAJAEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl UIControls__ButtonEx__Accessible_GetDefaultAction(unsigned short * __ptr64 &
   __ptr64) __ptr64 */

long __thiscall UIControls__ButtonEx__Accessible_GetDefaultAction(ButtonEx *self,ushort **param_1)

{
  code *pcVar1;
  longlong *plVar2;
  HRESULT HVar3;
  CNode *pCVar4;
  undefined4 *puVar5;
  CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
  *this_00;
  ushort *puVar6;
  undefined8 uStackX_10;
  uint auStackX_18 [2];
  CNode *pCStackX_20;
  uint in_stack_ffffffffffffff90;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  VARIANTARG VStack_48;
  
  *param_1 = (ushort *)0x0;
  this_00 = (CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
             *)(ulonglong)_tls_index;
  puVar6 = (ushort *)0x4;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (longlong)this_00 * 8) + 4) <
      DAT_1800aed94) {
    this_00 = (CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
               *)&DAT_1800aed94;
    _Init_thread_header(&DAT_1800aed94);
    if (DAT_1800aed94 == -1) {
      ATL__CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
                (this_00,(uint)puVar6,0.75,0.25,2.25,in_stack_ffffffffffffff90);
      atexit(Gh_UIBase_Acc_GetStandardDefaultAction_l3_dynamic_atexit_destructor_for_s_map)
      ;
      this_00 = (CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR
                 *)&DAT_1800aed94;
      _Init_thread_footer(&DAT_1800aed94);
    }
  }
  auStackX_18[0] = 0;
  uStackX_10 = (longlong *)((ulonglong)GhidraSub((void *)&(uStackX_10), 4, 4) << 0x20);
  pCVar4 = ATL__CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__GetNode(this_00,puVar6,auStackX_18,(uint *)&uStackX_10,&pCStackX_20);
  if (pCVar4 == (CNode *)0x0) {
    uStackX_10 = (void *)0x0;
    pCVar4 = (CNode *)ATL__CAtlMap__Base_String_ATL_CComBSTR_ATL_CElementTraits_Base_String_ATL_CElementTraits_ATL_CComBSTR__SetAt(this_00,puVar6,(CComBSTR *)&uStackX_10);
    SysFreeString((BSTR)0x0);
    if (pCVar4 == (CNode *)0x0) {
      return 1;
    }
    uStackX_10 = (longlong *)0x0;
    HVar3 = CreateStdAccessibleProxyW
                      ((HWND)0x0,L"Button",-4,(IID *)&IID_IAccessible,(void **)&uStackX_10);
    plVar2 = uStackX_10;
    if ((-1 < HVar3) && (uStackX_10 != (longlong *)0x0)) {
      // pcVar1 = *(code **)(*uStackX_10 + 0xa0);
      puVar5 = (undefined4 *)UIBase__Acc__SelfVariant__SelfVariant((SelfVariant *)&VStack_48);
      uStack_68 = *puVar5;
      uStack_64 = puVar5[1];
      uStack_60 = puVar5[2];
      uStack_5c = puVar5[3];
      uStack_58 = *(undefined8 *)(puVar5 + 4);
      (((code)pcVar1))(plVar2,&uStack_68,(__POSITION *)(pCVar4 + 8));
      VariantClear(&VStack_48);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&uStackX_10);
  }
  if (*(longlong *)(pCVar4 + 8) == 0) {
    return 1;
  }
  puVar6 = ATL__CComBSTR__Copy((CComBSTR *)(pCVar4 + 8));
  *param_1 = puVar6;
  return ~-(uint)(puVar6 != (ushort *)0x0) & 0x8007000e;
}

// ==========================================================================
// UIControls__ButtonEx__Accessible_GetHelp
// Address: 18007abf0   Size: 112 bytes
// Mangled: ?Accessible_GetHelp@ButtonEx@UIControls@@QEAAJAEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UIControls__ButtonEx__Accessible_GetHelp(unsigned short * __ptr64 & __ptr64)
   __ptr64 */

long __thiscall UIControls__ButtonEx__Accessible_GetHelp(ButtonEx *self,ushort **param_1)

{
  LRESULT LVar1;
  BSTR pOVar2;
  
  if ((*(int *)(self->field_0xf8 + -0x10) == 0) ||
     (LVar1 = SendMessageW((HWND)self->field_0x8,0xe,0,0), LVar1 < 1)) {
    return 1;
  }
  pOVar2 = SysAllocString((OLECHAR *)self->field_0xf8);
  *param_1 = (ushort *)pOVar2;
  return ~-(uint)(pOVar2 != (BSTR)0x0) & 0x8007000e;
}

// ==========================================================================
// UIControls__ButtonEx__Accessible_GetName
// Address: 18007ad20   Size: 335 bytes
// Mangled: ?Accessible_GetName@ButtonEx@UIControls@@QEAAJAEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UIControls__ButtonEx__Accessible_GetName(unsigned short * __ptr64 & __ptr64)
   __ptr64 */

long __thiscall UIControls__ButtonEx__Accessible_GetName(ButtonEx *self,ushort **param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  BSTR pOVar4;
  OLECHAR OVar5;
  OLECHAR *pOVar6;
  OLECHAR *pOVar7;
  OLECHAR *pOVar8;
  ulonglong uVar9;
  ulonglong in_R8;
  OLECHAR *local_res8;
  
  uVar1 = UIBase__Acc__Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText__Accessible_GetName((Window__UIControls_ButtonEx_43_UIBase_Acc_NameMnemonicWindowText *)
                             &self->field_0x78,param_1);
  if (*param_1 == (ushort *)0x0) {
    if (*(int *)(self->field_0xf8 + -0x10) == 0) {
      uVar1 = 1;
    }
    else {
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                  *)&local_res8,(String *)&self->field_0xf8);
      while( true ) {
        iVar2 = (int)in_R8;
        iVar3 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Find((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                        *)&local_res8,0x28,iVar2);
        if (((iVar3 < 0) ||
            (iVar2 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Find((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                             *)&local_res8,0x29,iVar2), iVar2 < 0)) || (iVar2 <= iVar3)) break;
        uVar1 = (iVar2 - iVar3) + 1;
        in_R8 = (ulonglong)uVar1;
        ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Delete((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)&local_res8,iVar3,uVar1);
        OVar5 = *local_res8;
        pOVar6 = local_res8;
        pOVar7 = (OLECHAR *)0x0;
        if (OVar5 != L'\0') {
          do {
            if (OVar5 == L' ') {
              pOVar8 = pOVar6;
              if (pOVar7 != (OLECHAR *)0x0) {
                pOVar8 = pOVar7;
              }
            }
            else {
              pOVar8 = (OLECHAR *)0x0;
            }
            pOVar6 = pOVar6 + 1;
            OVar5 = *pOVar6;
            pOVar7 = pOVar8;
          } while (OVar5 != L'\0');
          if (pOVar8 != (OLECHAR *)0x0) {
            uVar9 = (longlong)pOVar8 - (longlong)local_res8 >> 1;
            iVar3 = (int)uVar9;
            uVar1 = 1U - *(int *)(local_res8 + -4) | *(int *)(local_res8 + -6) - iVar3;
            in_R8 = (ulonglong)uVar1;
            if ((int)uVar1 < 0) {
              ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                        ((CSimpleStringT__unsigned_short_0 *)&local_res8,iVar3);
            }
            pOVar6 = (OLECHAR *)(uVar9 & 0xffffffff);
            ATL__CSimpleStringT__unsigned_short_0__SetLength
                      ((CSimpleStringT__unsigned_short_0 *)&local_res8,iVar3);
          }
        }
        ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__TrimLeft((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                  *)&local_res8,(ushort)pOVar6);
      }
      pOVar4 = SysAllocString(local_res8);
      *param_1 = (ushort *)pOVar4;
      uVar1 = ~-(uint)(pOVar4 != (BSTR)0x0) & 0x8007000e;
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res8);
    }
  }
  return uVar1;
}

// ==========================================================================
// UIControls__ButtonEx__Accessible_GetState
// Address: 18007ae80   Size: 70 bytes
// Mangled: ?Accessible_GetState@ButtonEx@UIControls@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl UIControls__ButtonEx__Accessible_GetState(void) __ptr64 */

long __thiscall UIControls__ButtonEx__Accessible_GetState(ButtonEx *self)

{
  ulong uVar1;
  uint uVar2;
  
  uVar1 = GetPaintFlags(self);
  uVar2 = UIBase__Acc__GetStateForWindow((HWND__ *)self->field_0x8);
  return uVar2 | (uVar1 >> 5 & 0x10 | uVar1 & 0x100) >> 1 | (uVar1 & 0x10) << 4;
}

// ==========================================================================
// UIControls__ButtonEx__DefWindowProcAndInvalidate
// Address: 18007af08   Size: 82 bytes
// Mangled: ?DefWindowProcAndInvalidate@ButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls__ButtonEx__DefWindowProcAndInvalidate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__ButtonEx__DefWindowProcAndInvalidate
          (ButtonEx *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  LRESULT LVar1;
  
  LVar1 = CallWindowProcW((WNDPROC)self->field_0x40,(HWND)self->field_0x8,param_1,param_2,param_3);
  InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
  return LVar1;
}

// ==========================================================================
// UIControls__ButtonEx__DoDefaultAction
// Address: 18007af70   Size: 10 bytes
// Mangled: ?DoDefaultAction@ButtonEx@UIControls@@MEAAXXZ
// ==========================================================================
/* protected: virtual void __cdecl UIControls__ButtonEx__DoDefaultAction(void) __ptr64 */

void __thiscall UIControls__ButtonEx__DoDefaultAction(ButtonEx *self)

{
  CommandNotifyParent(self,0,false);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__GetAdornmentFillColors
// Address: 18007afbc   Size: 259 bytes
// Mangled: ?GetAdornmentFillColors@ButtonEx@UIControls@@QEAAXKAEAK00@Z
// ==========================================================================
/* public: void __cdecl UIControls__ButtonEx__GetAdornmentFillColors(unsigned long,unsigned long &
   __ptr64,unsigned long & __ptr64,unsigned long & __ptr64) __ptr64 */

void __thiscall
UIControls__ButtonEx__GetAdornmentFillColors
          (ButtonEx *self,ulong param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  
  if ((param_1 & 0x20) == 0) {
    uVar2 = GdipUtil__GetSysGdiplusColor(0x10,0xff);
    *param_2 = uVar2;
    uVar2 = GdipUtil__GetSysGdiplusColor(0xf,0xff);
    *param_4 = uVar2;
  }
  else {
    uVar2 = GdipUtil__GetSysGdiplusColor(0xf,0xff);
    *param_4 = uVar2;
    if ((param_1 >> 10 & 1) == 0) {
      bVar1 = UIBase__IsHighContrastOn();
      if (bVar1) {
        uVar2 = *param_4;
      }
      else {
        uVar2 = GdipUtil__GetSysGdiplusColor(0x14,0xff);
      }
      *param_3 = uVar2;
    }
    else {
      uVar2 = GdipUtil__GetSysGdiplusColor(0x10,0xff);
      *param_3 = uVar2;
      bVar1 = UIBase__IsHighContrastOn();
      if (bVar1) {
        uVar3 = (*param_3 >> 1 & 0x7f807f80) + (*param_4 >> 1 & 0x7f807f80);
        uVar3 = ((*param_4 & 0xff00ff) + (*param_3 & 0xff00ff) >> 1 ^ uVar3) & 0xff00ff ^ uVar3;
        *param_4 = uVar3;
        *param_3 = uVar3;
      }
    }
    uVar2 = GdipUtil__GetSysGdiplusColor(0x15,0xff);
    *param_2 = uVar2;
    if ((param_1 >> 9 & 1) == 0) {
      return;
    }
    uVar2 = *param_4;
    *param_4 = *param_3;
  }
  *param_3 = uVar2;
  return;
}

// ==========================================================================
// UIControls__ButtonEx__GetBaseDlgCode
// Address: 18007b0c8   Size: 86 bytes
// Mangled: ?GetBaseDlgCode@ButtonEx@UIControls@@IEBA_JXZ
// ==========================================================================
/* protected: __int64 __cdecl UIControls__ButtonEx__GetBaseDlgCode(void)const __ptr64 */

__int64 __thiscall UIControls__ButtonEx__GetBaseDlgCode(ButtonEx *self)

{
  ushort uVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  
  uVar2 = GetWindowLongW((HWND)self->field_0x8,-0x10);
  uVar4 = (ulonglong)(((~uVar2 & 1) + 1) * 0x10);
  uVar1 = GetKeyState(0x12);
  uVar3 = uVar4 | 0x2080;
  if (0x7fff < uVar1) {
    uVar3 = uVar4 | 0x2000;
  }
  return uVar3;
}

// ==========================================================================
// UIControls__ButtonEx__GetMaximumTextSize
// Address: 18007b128   Size: 234 bytes
// Mangled: ?GetMaximumTextSize@ButtonEx@UIControls@@AEBA?AUtagSIZE@@AEBVGraphics@Gdiplus@@KAEBU3@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: struct tagSIZE __cdecl UIControls__ButtonEx__GetMaximumTextSize(class Gdiplus__Graphics
   const & __ptr64,unsigned long,struct tagSIZE const & __ptr64,bool)const __ptr64 */

Graphics * __thiscall
UIControls__ButtonEx__GetMaximumTextSize
          (ButtonEx *self,Graphics *param_1,ulong param_2,tagSIZE *param_3,bool param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 in_register_00000084;
  undefined7 in_stack_00000029;
  char in_stack_00000030;
  undefined1 auStack_68[48];
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  uVar2 = *(undefined8 *)CONCAT71(in_stack_00000029,param_4);
  *(undefined8 *)param_1->pad_0x0 = uVar2;
  if ((int)uVar2 < 1) {
    return param_1;
  }
  if (*(int *)(param_1->pad_0x0 + 4) < 1) {
    return param_1;
  }
  if (in_stack_00000030 != '\0') {
    local_38 = 0;
    uStack_30 = 0;
    (**(code **)(*(longlong *)self->pad_0x0 + 0x40))
              (0,CONCAT44(in_register_00000084,param_2),(ulonglong)param_3 & 0xffffffff,&local_38);
    *(int *)param_1->pad_0x0 = *(int *)param_1->pad_0x0 - ((int)local_38 + (int)uStack_30);
    *(int *)(param_1->pad_0x0 + 4) =
         *(int *)(param_1->pad_0x0 + 4) - (GhidraSub((void *)&(local_38), 4, 4) + GhidraSub((void *)&(uStack_30), 4, 4));
  }
  UpdateImage(self);
  if (self->field_0xc0 == 0) {
    return param_1;
  }
  UpdateImage(self);
  iVar1 = *(int *)&self->field_0xd0;
  if (iVar1 == 1) {
LAB_18007b1ed:
    *(int *)param_1->pad_0x0 =
         *(int *)param_1->pad_0x0 - (*(int *)&self->field_0xf0 + *(int *)&self->field_0xc8);
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) goto LAB_18007b1ed;
      if (iVar1 != 4) {
        return param_1;
      }
    }
    *(int *)(param_1->pad_0x0 + 4) =
         *(int *)(param_1->pad_0x0 + 4) -
         (*(int *)&self->field_0xf0 + *(int *)((longlong)&self->field_0xc8 + 4));
  }
  return param_1;
}

// ==========================================================================
// UIControls__ButtonEx__HotItemChangeNotifyParent
// Address: 18007b21c   Size: 63 bytes
// Mangled: ?HotItemChangeNotifyParent@ButtonEx@UIControls@@IEAAX_N@Z
// ==========================================================================
/* protected: void __cdecl UIControls__ButtonEx__HotItemChangeNotifyParent(bool) __ptr64 */

void __thiscall UIControls__ButtonEx__HotItemChangeNotifyParent(ButtonEx *self,bool param_1)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_28 = 0;
  local_10 = (ulonglong)((-(uint)param_1 & 0xfffffff0) + 0x20);
  local_20 = 0;
  uStack_18 = 0;
  UIBase__NotifyParent((HWND__ *)self->field_0x8,0xfffffb1f,(tagNMHDR *)&local_28);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__MarkStartAnimate
// Address: 18007b264   Size: 98 bytes
// Mangled: ?MarkStartAnimate@ButtonEx@UIControls@@IEAA_NAEAPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* protected: bool __cdecl UIControls__ButtonEx__MarkStartAnimate(class Gdiplus__Bitmap * __ptr64 &
   __ptr64) __ptr64 */

bool __thiscall UIControls__ButtonEx__MarkStartAnimate(ButtonEx *self,Bitmap **param_1)

{
  bool bVar1;
  BOOL BVar2;
  Bitmap *pBVar3;
  
  *param_1 = (Bitmap *)0x0;
  BVar2 = IsWindow((HWND)self->field_0x8);
  if ((BVar2 != 0) && (bVar1 = AreStateTransitionAnimationsEnabled(self), bVar1)) {
    if (self->field_0x140 == 0) {
      pBVar3 = CaptureClient(self);
      *param_1 = pBVar3;
      return pBVar3 != (Bitmap *)0x0;
    }
    return true;
  }
  return false;
}

// ==========================================================================
// UIControls__ButtonEx__MeasureAdornment
// Address: 18007b2d0   Size: 77 bytes
// Mangled: ?MeasureAdornment@ButtonEx@UIControls@@MEBAXAEBVGraphics@Gdiplus@@KAEAUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__ButtonEx__MeasureAdornment(class Gdiplus__Graphics
   const & __ptr64,unsigned long,struct tagRECT & __ptr64)const __ptr64 */

void __thiscall
UIControls__ButtonEx__MeasureAdornment
          (ButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  int xRight;
  uint uVar1;
  int iVar2;
  
  uVar1 = -(uint)((param_2 & 0x40) != 0) & 0xfffffffd;
  iVar2 = uVar1 + 4;
  xRight = uVar1 + 5;
  if ((param_2 & 0x200) != 0) {
    xRight = iVar2;
  }
  iVar2 = ((param_2 & 0x200) != 0) + 1 + iVar2;
  SetRect(param_3,iVar2,iVar2,xRight,xRight);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__MeasureContent
// Address: 18007b330   Size: 404 bytes
// Mangled: ?MeasureContent@ButtonEx@UIControls@@MEAAXAEBVGraphics@Gdiplus@@KPEBGAEAUtagSIZE@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__ButtonEx__MeasureContent(class Gdiplus__Graphics
   const & __ptr64,unsigned long,unsigned short const * __ptr64,struct tagSIZE & __ptr64) __ptr64 */

void __thiscall
UIControls__ButtonEx__MeasureContent
          (ButtonEx *self,Graphics *param_1,ulong param_2,ushort *param_3,tagSIZE *param_4)

{
  int iVar1;
  undefined1 (*pauVar2) [8];
  Font *pFVar3;
  int iVar4;
  undefined8 uVar5;
  ulong uVar6;
  ushort *puVar7;
  undefined8 local_res8;
  tagSIZE local_res20 [8];
  int *in_stack_ffffffffffffffc0;
  int *in_stack_ffffffffffffffc8;
  
  puVar7 = param_3;
  UpdateImage(self);
  uVar6 = (ulong)puVar7;
  if ((param_3 == (ushort *)0x0) || (*param_3 == 0)) {
    *(undefined8 *)param_4 = self->field_0xc8;
    return;
  }
  local_res20[0] = GhidraCast<tagSIZE>(0x0);
  local_res20[1] = GhidraCast<tagSIZE>(0x0);
  local_res20[2] = GhidraCast<tagSIZE>(0x0);
  local_res20[3] = GhidraCast<tagSIZE>(0x0);
  local_res20[4] = GhidraCast<tagSIZE>(0x0);
  local_res20[5] = GhidraCast<tagSIZE>(0x0);
  local_res20[6] = GhidraCast<tagSIZE>(0x0);
  local_res20[7] = GhidraCast<tagSIZE>(0x0);
  local_res8 = 0;
  if ((*(int *)&self->field_0x200 < 1) || (*(int *)((longlong)&self->field_0x200 + 4) < 1)) {
LAB_18007b3c6:
    pFVar3 = GetFont(self);
    GdipUtil__MeasureStringHelper
              (param_1,pFVar3,param_3,uVar6,(tagSIZE *)&local_res8,
               (StringFormat *)&self->field_0x1f0,local_res20,in_stack_ffffffffffffffc0,
               in_stack_ffffffffffffffc8);
    uVar5 = local_res8;
  }
  else {
    uVar6 = param_2;
    pauVar2 = (undefined1 (*) [8])
              GetMaximumTextSize(self,(Graphics *)local_res20,(ulong)param_1,
                                 (tagSIZE *)(ulonglong)param_2,SUB81(&self->field_0x200,0));
    memcpy(&(local_res20), *(tagSIZE (*) [8])pauVar2, sizeof(local_res20));
    uVar5 = 0;
    if ((0 < GhidraSub((void *)&(local_res20), 0, 4)) && (0 < GhidraSub((void *)&(local_res20), 4, 4))) goto LAB_18007b3c6;
  }
  UpdateImage(self);
  if (self->field_0xc0 == 0) {
    *(undefined8 *)param_4 = uVar5;
    return;
  }
  iVar1 = *(int *)&self->field_0xd0;
  iVar4 = (int)uVar5;
  if (iVar1 == 1) {
LAB_18007b462:
    *(int *)param_4 = *(int *)&self->field_0xf0 + *(int *)&self->field_0xc8 + iVar4;
    iVar1 = *(int *)((longlong)&self->field_0xc8 + 4);
    if (GhidraSub((void *)&(local_res8), 4, 4) < iVar1) {
      GhidraSub((void *)&(local_res8), 4, 4) = iVar1;
    }
    *(int *)(param_4 + 4) = GhidraSub((void *)&(local_res8), 4, 4);
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) goto LAB_18007b462;
      if (iVar1 != 4) {
        return;
      }
    }
    *(int *)(param_4 + 4) =
         *(int *)&self->field_0xf0 + *(int *)((longlong)&self->field_0xc8 + 4) + GhidraSub((void *)&(local_res8), 4, 4);
    if (iVar4 < *(int *)&self->field_0xc8) {
      iVar4 = *(int *)&self->field_0xc8;
    }
    *(int *)param_4 = iVar4;
  }
  return;
}

// ==========================================================================
// UIControls__ButtonEx__OnKeyDown
// Address: 18007b4cc   Size: 79 bytes
// Mangled: ?OnKeyDown@ButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls__ButtonEx__OnKeyDown(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__ButtonEx__OnKeyDown
          (ButtonEx *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  HWND pHVar1;
  
  if (param_2 == 0x20) {
    SetPushedState(self,true);
  }
  else {
    pHVar1 = GetCapture();
    if ((HWND)self->field_0x8 != pHVar1) {
      SetPushedState(self,false);
    }
    *param_4 = 0;
  }
  UIBase__ShowFocusSetter__SetShowFocus((ShowFocusSetter *)&self->field_0x48,true);
  return 0;
}

// ==========================================================================
// UIControls__ButtonEx__OnLButtonDown
// Address: 18007b524   Size: 102 bytes
// Mangled: ?OnLButtonDown@ButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls__ButtonEx__OnLButtonDown(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__ButtonEx__OnLButtonDown
          (ButtonEx *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  SaveValue__bool local_18;
  
  if (*(char *)&self->field_0x208 != '\0') {
    GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)&self->field_0x58, 8);
    GhidraSub((void *)&(local_18.field_0x8), 0, 1) = *(undefined1 *)local_18.pad_0x0;
    *(undefined1 *)local_18.pad_0x0 = 0;
    *(undefined1 *)((longlong)&self->field_0x58 + 1) = 0;
    SetFocus(*(HWND *)self->field_0x50);
    Base__SaveValue__bool__dtor_SaveValue__bool(&local_18);
  }
  SetCapture((HWND)self->field_0x8);
  SetPushedState(self,true);
  return 0;
}

// ==========================================================================
// UIControls__ButtonEx__OnLButtonUp
// Address: 18007b594   Size: 147 bytes
// Mangled: ?OnLButtonUp@ButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl UIControls__ButtonEx__OnLButtonUp(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__ButtonEx__OnLButtonUp
          (ButtonEx *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  POINT pt;
  bool bVar1;
  BOOL BVar2;
  undefined1 auStack_48[32];
  LONG local_28;
  LONG LStack_24;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  bVar1 = SafeReleaseCapture(self);
  if (bVar1) {
    local_28 = (LONG)(short)param_3;
    LStack_24 = (LONG)(short)((ulonglong)param_3 >> 0x10);
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    GetClientRect((HWND)self->field_0x8,&local_20);
    pt.y = LStack_24;
    pt.x = local_28;
    BVar2 = PtInRect(&local_20,pt);
    if (BVar2 != 0) {
      Accessible_DoDefaultAction(self);
    }
  }
  return 0;
}

// ==========================================================================
// UIControls__ButtonEx__OnMouseLeave
// Address: 18007b630   Size: 85 bytes
// Mangled: ?OnMouseLeave@ButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls__ButtonEx__OnMouseLeave(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__ButtonEx__OnMouseLeave
          (ButtonEx *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  SetHotState(self,false);
  SendMessageW((HWND)self->field_0xb0,0x41c,0,0);
  SendMessageW((HWND)self->field_0xb0,0x401,1,0);
  return 0;
}

// ==========================================================================
// UIControls__ButtonEx__OnUpdateUIState
// Address: 18007b68c   Size: 92 bytes
// Mangled: ?OnUpdateUIState@ButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls__ButtonEx__OnUpdateUIState(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls__ButtonEx__OnUpdateUIState
          (ButtonEx *self,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  char cVar4;
  
  cVar4 = '\0';
  *param_4 = 0;
  if ((param_2 >> 0x10 & 2) != 0) {
    uVar3 = (uint)param_2 & 0xffff;
    pcVar1 = (char *)((longlong)&self->field_0xa8 + 3);
    cVar2 = *pcVar1;
    if (uVar3 != 1) {
      if (uVar3 != 2) {
        return 0;
      }
      cVar4 = '\x01';
    }
    *pcVar1 = cVar4;
    if (cVar2 != cVar4) {
      InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
    }
  }
  return 0;
}

// ==========================================================================
// UIControls__ButtonEx__PaintAdornment
// Address: 18007b6f0   Size: 819 bytes
// Mangled: ?PaintAdornment@ButtonEx@UIControls@@IEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@KKKK@Z
// ==========================================================================
/* protected: void __cdecl UIControls__ButtonEx__PaintAdornment(class Gdiplus__Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64,unsigned long,unsigned long,unsigned
   long,unsigned long) __ptr64 */

void __thiscall
UIControls__ButtonEx__PaintAdornment
          (ButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3,ulong param_4,
          ulong param_5,ulong param_6,ulong param_7)

{
  int iVar1;
  ulong uVar2;
  Color *pCVar3;
  int iVar4;
  ButtonEx *local_res8;
  ulong local_res18 [2];
  undefined8 local_88;
  SmoothingMode local_80;
  undefined8 local_78;
  int local_70;
  RoundRectPath local_68;
  SolidBrush local_58;
  SolidBrush local_40;
  
  local_res8 = self;
  if ((param_2 >> 0xc & 1) == 0) {
LAB_18007b99d:
    if ((char)param_2 < '\0') {
      GhidraSub((void *)&(local_68.pad_0x0), 0, 4) = param_3->left;
      GhidraSub((void *)&(local_68.pad_0x0), 4, 4) = param_3->top;
      GhidraSub((void *)&(local_68.field_0x8), 0, 4) = param_3->right - GhidraSub((void *)&(local_68.pad_0x0), 0, 4);
      GhidraSub((void *)&(local_68.field_0x8), 4, 4) = param_3->bottom - GhidraSub((void *)&(local_68.pad_0x0), 4, 4);
      if ((param_2 & 0x40) == 0) {
        GhidraSub((void *)&(local_68.pad_0x0), 0, 4) = GhidraSub((void *)&(local_68.pad_0x0), 0, 4) + 3;
        GhidraSub((void *)&(local_68.pad_0x0), 4, 4) = GhidraSub((void *)&(local_68.pad_0x0), 4, 4) + 3;
        GhidraSub((void *)&(local_68.field_0x8), 0, 4) = (int)local_68.field_0x8 + -6;
        GhidraSub((void *)&(local_68.field_0x8), 4, 4) = GhidraSub((void *)&(local_68.field_0x8), 4, 4) + -6;
      }
      uVar2 = GdipUtil__GetSysGdiplusColor(8,0xff);
      GdipUtil__DrawFocusRect(param_1,(Rect *)&local_68,uVar2,uVar2 & 0xffffff);
    }
  }
  else {
    GdipUtil__RoundRectPath__RoundRectPath(&local_68,param_3,3);
    iVar1 = (int)local_68.field_0x8;
    GhidraSub((void *)&(local_68.field_0x8), 0, 4) = 0;
    if (iVar1 == 0) {
      if (param_5 == param_6) {
        local_res18[0] = param_5;
        Gdiplus__SolidBrush__SolidBrush(&local_40,(Color *)local_res18);
        Gdiplus__Graphics__FillPath(param_1,(Brush *)&local_40,(GraphicsPath *)&local_68);
      }
      else {
        // GhidraSub((void *)&(local_78), 4, 4) = (BADTYPE)param_3->top;
        local_res18[0] = param_6;
        local_res8 = (ButtonEx *)CONCAT44(GhidraSub((void *)&(local_res8), 4, 4),param_5);
        // GhidraSub((void *)&(local_88), 0, 4) = (BADTYPE)param_3->left;
        // GhidraSub((void *)&(local_88), 4, 4) = (BADTYPE)param_3->bottom;
        GhidraSub((void *)&(local_78), 0, 4) = GhidraSub((void *)&(local_88), 0, 4);
        Gdiplus__LinearGradientBrush__LinearGradientBrush
                  ((LinearGradientBrush *)&local_40,(PointF *)local_78,(PointF *)local_88,
                   (Color *)&local_res8,(Color *)local_res18);
        Gdiplus__LinearGradientBrush__SetBlendBellShape((LinearGradientBrush *)&local_40,1.0,1.0);
        Gdiplus__Graphics__FillPath(param_1,(Brush *)&local_40,(GraphicsPath *)&local_68);
        local_res18[0] = param_5;
        iVar4 = (param_3->bottom - param_3->top) + -4;
        iVar1 = param_3->top + 2;
        Gdiplus__SolidBrush__SolidBrush(&local_58,(Color *)local_res18);
        Gdiplus__Graphics__FillRectangle(param_1,(Brush *)&local_58,param_3->left + 1,iVar1,1,iVar4)
        ;
        Gdiplus__Graphics__FillRectangle
                  (param_1,(Brush *)&local_58,param_3->right + -2,iVar1,1,iVar4);
        GdipDeleteBrush(local_58.field_0x8);
      }
      GdipDeleteBrush(local_40.field_0x8);
      if ((param_2 >> 8 & 1) == 0) {
LAB_18007b91c:
        GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore
                  ((SetSmoothingModeAndRestore *)local_88,param_1,4);
        pCVar3 = (Color *)local_res18;
        local_res18[0] = param_4;
        Gdiplus__Pen__Pen((Pen *)local_78,pCVar3,1.0);
        iVar1 = local_70;
        local_70 = 0;
        if (iVar1 == 0) {
          Gdiplus__Pen__SetAlignment((Pen *)local_78,GhidraCast<PenAlignment>(pCVar3));
          Gdiplus__Graphics__DrawPath(param_1,(Pen *)local_78,(GraphicsPath *)&local_68);
          GdipDeletePen(CONCAT44(GhidraSub((void *)&(local_78), 4, 4),GhidraSub((void *)&(local_78), 0, 4)));
          Gdiplus__Graphics__SetSmoothingMode
                    ((Graphics *)CONCAT44(GhidraSub((void *)&(local_88), 4, 4),GhidraSub((void *)&(local_88), 0, 4)),local_80);
          GdipDeletePath(CONCAT44(GhidraSub((void *)&(local_68.pad_0x0), 4, 4),GhidraSub((void *)&(local_68.pad_0x0), 0, 4)));
          goto LAB_18007b99d;
        }
      }
      else {
        GdipUtil__SetSmoothingModeAndRestore__SetSmoothingModeAndRestore
                  ((SetSmoothingModeAndRestore *)local_88,param_1,4);
        pCVar3 = (Color *)local_res18;
        local_res18[0] = param_7;
        Gdiplus__Pen__Pen((Pen *)local_78,pCVar3,2.0);
        iVar1 = local_70;
        local_70 = 0;
        if (iVar1 == 0) {
          Gdiplus__Pen__SetAlignment((Pen *)local_78,GhidraCast<PenAlignment>(pCVar3));
          Gdiplus__Graphics__DrawPath(param_1,(Pen *)local_78,(GraphicsPath *)&local_68);
          GdipDeletePen(CONCAT44(GhidraSub((void *)&(local_78), 4, 4),GhidraSub((void *)&(local_78), 0, 4)));
          Gdiplus__Graphics__SetSmoothingMode
                    ((Graphics *)CONCAT44(GhidraSub((void *)&(local_88), 4, 4),GhidraSub((void *)&(local_88), 0, 4)),local_80);
          goto LAB_18007b91c;
        }
      }
      local_70 = 0;
      GdipDeletePen(CONCAT44(GhidraSub((void *)&(local_78), 4, 4),GhidraSub((void *)&(local_78), 0, 4)));
      Gdiplus__Graphics__SetSmoothingMode
                ((Graphics *)CONCAT44(GhidraSub((void *)&(local_88), 4, 4),GhidraSub((void *)&(local_88), 0, 4)),local_80);
    }
    GdipDeletePath(CONCAT44(GhidraSub((void *)&(local_68.pad_0x0), 4, 4),GhidraSub((void *)&(local_68.pad_0x0), 0, 4)));
  }
  return;
}

// ==========================================================================
// UIControls__ButtonEx__PaintAdornment
// Address: 18007ba30   Size: 132 bytes
// Mangled: ?PaintAdornment@ButtonEx@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__ButtonEx__PaintAdornment(class Gdiplus__Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls__ButtonEx__PaintAdornment
          (ButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  ulong uVar1;
  ButtonEx *this_00;
  ulong local_18;
  ulong local_14;
  ulong local_10 [2];
  
  local_10[0] = 0;
  local_14 = 0;
  local_18 = 0;
  GetAdornmentFillColors(self,param_2,local_10,&local_14,&local_18);
  this_00 = (ButtonEx *)0xd;
  uVar1 = GdipUtil__GetSysGdiplusColor(0xd,'`');
  PaintAdornment(this_00,param_1,param_2,param_3,local_10[0],local_14,local_18,uVar1);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__PaintBackground
// Address: 18007bac0   Size: 12 bytes
// Mangled: ?PaintBackground@ButtonEx@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__ButtonEx__PaintBackground(class Gdiplus__Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls__ButtonEx__PaintBackground
          (ButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  UIBase__PaintParentBkgnd((HWND__ *)self->field_0x8,param_1,param_3);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__PaintContent
// Address: 18007bad4   Size: 1472 bytes
// Mangled: ?PaintContent@ButtonEx@UIControls@@IEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@K@Z
// ==========================================================================
/* protected: void __cdecl UIControls__ButtonEx__PaintContent(class Gdiplus__Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64,unsigned long) __ptr64 */

void __thiscall
UIControls__ButtonEx__PaintContent
          (ButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3,ulong param_4)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  CAtlStringMgr *pCVar4;
  Font *pFVar5;
  LONG LVar6;
  HotkeyPrefix HVar7;
  int iVar8;
  Graphics *pGVar9;
  ushort *puVar10;
  int iVar11;
  undefined8 auVar12;
  ulong uVar13;
  int iVar14;
  StringAlignment SVar15;
  int iVar16;
  StringAlignment SVar17;
  undefined8 *puVar18;
  Graphics local_res8;
  ulong local_res18;
  tagRECT *local_res20;
  int in_stack_ffffffffffffff28;
  tagSIZE *ptVar19;
  Unit in_stack_ffffffffffffff40;
  undefined4 in_stack_ffffffffffffff44;
  ImageAttributes *in_stack_ffffffffffffff48;
  _func_int_void_ptr *in_stack_ffffffffffffff50;
  void *in_stack_ffffffffffffff58;
  tagRECT local_98;
  ushort *local_88;
  undefined8 local_80;
  SolidBrush local_78;
  Image *local_60;
  undefined8 local_58;
  undefined8 *local_50;
  SetPageUnitAndRestore local_48;
  
  GhidraArrFill((void *)&(local_res8.pad_0x0), (undefined8)self, 8);
  local_res8.field_0x8 = param_1;
  local_res18 = param_2;
  local_res20 = param_3;
  GhidraArrFill((void *)&(local_78.pad_0x0), (undefined8)self, 8);
  GdipUtil__SetPageUnitAndRestore__SetPageUnitAndRestore(&local_48,param_1,param_2);
  UpdateImage(self);
  local_60 = (Image *)self->field_0xc0;
  pCVar4 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_88,(IAtlStringMgr *)pCVar4);
  local_50 = &self->field_0x8;
  ATL__CWindow__GetWindowTextW((CWindow *)local_50,(CSimpleStringT__unsigned_short_0 *)&local_88);
  puVar10 = local_88;
  SVar15 = 1;
  SVar17 = 1;
  iVar8 = 0;
  local_80 = 0;
  if (*(int *)(local_88 + -8) == 0) {
    auVar12 = (undefined8)self;
  }
  else {
    uVar2 = local_res18 & 3;
    if (uVar2 == 1) {
LAB_18007bbe5:
      SVar15 = 0;
    }
    else if (uVar2 == 2) {
LAB_18007bc26:
      SVar15 = 2;
    }
    else if ((uVar2 != 3) && (local_60 != (Image *)0x0)) {
      iVar8 = *(int *)&self->field_0xd0;
      if (iVar8 == 1) goto LAB_18007bbe5;
      if (iVar8 != 2) {
        if (iVar8 == 3) goto LAB_18007bc26;
        if (iVar8 != 4) goto LAB_18007bbe5;
      }
    }
    uVar2 = local_res18 & 0xc;
    if (uVar2 == 4) {
LAB_18007bc30:
      SVar17 = 0;
    }
    else if (uVar2 == 8) {
LAB_18007bc21:
      SVar17 = 2;
    }
    else if (((uVar2 != 0xc) && (local_60 != (Image *)0x0)) &&
            (iVar8 = *(int *)&self->field_0xd0, iVar8 != 1)) {
      if (iVar8 == 2) goto LAB_18007bc30;
      if ((iVar8 != 3) && (iVar8 == 4)) goto LAB_18007bc21;
    }
    Gdiplus__StringFormat__SetAlignment((StringFormat *)&self->field_0x1f0,SVar15);
    Gdiplus__StringFormat__SetLineAlignment((StringFormat *)&self->field_0x1f0,SVar17);
    if ((local_res18 >> 0xb & 1) == 0) {
      HVar7 = ~(local_res18 >> 0xc) & 2;
    }
    else {
      HVar7 = 1;
    }
    Gdiplus__StringFormat__SetHotkeyPrefix((StringFormat *)&self->field_0x1f0,HVar7);
    local_58 = (StringFormat *)
               CONCAT44(param_3->bottom - param_3->top,param_3->right - param_3->left);
    in_stack_ffffffffffffff28 = (int)&local_58;
    uVar13 = local_res18;
    GetMaximumTextSize(self,&local_res8,(ulong)local_res8.field_0x8,
                       (tagSIZE *)(ulonglong)local_res18,SUB81(&local_58,0));
    if (((int)GhidraSub((void *)&(local_res8.pad_0x0), 0, 4) < 1) || ((int)GhidraSub((void *)&(local_res8.pad_0x0), 4, 4) < 1)) {
      ATL__CSimpleStringT__unsigned_short_0__Empty((CSimpleStringT__unsigned_short_0 *)&local_88);
      iVar8 = 0;
    }
    else {
      pFVar5 = GetFont(self);
      ptVar19 = (tagSIZE *)&local_80;
      GdipUtil__MeasureStringHelper
                (local_res8.field_0x8,pFVar5,puVar10,uVar13,ptVar19,
                 (StringFormat *)&self->field_0x1f0,(tagSIZE *)&local_res8,
                 (int *)CONCAT44(in_stack_ffffffffffffff44,in_stack_ffffffffffffff40),
                 (int *)in_stack_ffffffffffffff48);
      in_stack_ffffffffffffff28 = (int)ptVar19;
      local_88 = puVar10;
      iVar8 = (int)local_80;
    }
    auVar12 = local_78.pad_0x0;
    puVar10 = local_88;
  }
  local_58 = (StringFormat *)((longlong)auVar12 + 0x1f0);
  local_98.left = param_3->left;
  local_98.top = param_3->top;
  local_98.right = param_3->right;
  local_98.bottom = param_3->bottom;
  if (local_60 == (Image *)0x0) {
    pGVar9 = local_res8.field_0x8;
    puVar18 = local_50;
    goto LAB_18007c000;
  }
  if (*(int *)(puVar10 + -8) == 0) {
    iVar16 = 0;
  }
  else {
    iVar16 = *(int *)&self->field_0xf0;
  }
  UpdateImage(self);
  puVar18 = local_50;
  iVar3 = *(int *)&self->field_0xd0;
  if ((iVar3 - 1U & 0xfffffffd) == 0) {
    iVar8 = iVar8 + *(int *)&self->field_0xc8 + iVar16;
    auVar12 = (undefined8)((longlong)local_78.pad_0x0 + 0xcc);
    iVar14 = GhidraSub((void *)&(local_80), 4, 4);
  }
  else {
    auVar12 = (undefined8)((longlong)&self->field_0xc8 + 4);
    iVar14 = *(int *)auVar12 + GhidraSub((void *)&(local_80), 4, 4) + iVar16;
  }
  iVar1 = local_res20->right - local_res20->left;
  if (iVar1 <= iVar8) {
    iVar8 = iVar1;
  }
  iVar1 = local_res20->bottom - local_res20->top;
  if (iVar1 <= iVar14) {
    iVar14 = iVar1;
  }
  if (SVar15 == 0) {
    local_98.right = iVar8 + local_98.left;
    iVar8 = local_98.left;
    iVar1 = local_98.left;
  }
  else if ((SVar15 == 1) || (SVar15 != 2)) {
    iVar1 = local_98.left + ((local_98.right - local_98.left) - *(int *)&self->field_0xc8) / 2;
    local_98.left = local_98.left + ((local_98.right - local_98.left) - iVar8) / 2;
    local_98.right = iVar8 + local_98.left;
    iVar8 = local_98.left;
  }
  else {
    local_98.left = local_98.right - iVar8;
    iVar8 = local_98.right - iVar8;
    iVar1 = local_98.right - *(int *)&self->field_0xc8;
  }
  if (SVar17 == 0) {
    GhidraSub((void *)&(local_78.pad_0x0), 4, 4) = local_98.top;
    iVar11 = local_98.top;
LAB_18007beb7:
    LVar6 = iVar14 + GhidraSub((void *)&(local_78.pad_0x0), 4, 4);
    local_98.bottom = LVar6;
  }
  else {
    if ((SVar17 == 1) || (SVar17 != 2)) {
      iVar11 = local_98.top + ((local_98.bottom - local_98.top) - *(int *)auVar12) / 2;
      local_98.top = local_98.top + ((local_98.bottom - local_98.top) - iVar14) / 2;
      GhidraSub((void *)&(local_78.pad_0x0), 4, 4) = local_98.top;
      goto LAB_18007beb7;
    }
    GhidraSub((void *)&(local_78.pad_0x0), 4, 4) = local_98.bottom - iVar14;
    local_98.top = GhidraSub((void *)&(local_78.pad_0x0), 4, 4);
    iVar11 = local_98.bottom - *(int *)((longlong)&self->field_0xc8 + 4);
    LVar6 = local_98.bottom;
  }
  if (iVar3 == 0) {
    if (*(int *)(puVar10 + -8) != 0) goto LAB_18007bf28;
LAB_18007bf3c:
    GhidraSub((void *)&(local_78.pad_0x0), 4, 4) = iVar11;
  }
  else {
    if (iVar3 == 1) {
LAB_18007bf28:
      local_98.left = *(int *)&self->field_0xc8 + iVar8 + iVar16;
      iVar1 = iVar8;
      goto LAB_18007bf3c;
    }
    if (iVar3 == 2) {
      local_98.top = *(int *)auVar12 + GhidraSub((void *)&(local_78.pad_0x0), 4, 4) + iVar16;
    }
    else {
      if (iVar3 == 3) {
        iVar1 = local_98.right - *(int *)&self->field_0xc8;
        local_98.right = iVar1 - iVar16;
        goto LAB_18007bf3c;
      }
      if (iVar3 != 4) goto LAB_18007bf28;
      local_98.bottom = (LVar6 - *(int *)auVar12) - iVar16;
      GhidraSub((void *)&(local_78.pad_0x0), 4, 4) = LVar6 - *(int *)auVar12;
    }
  }
  GhidraSub((void *)&(local_78.field_0x8), 4, 4) = *(int *)auVar12;
  iVar8 = *(int *)&self->field_0xc8;
  GhidraSub((void *)&(local_78.pad_0x0), 0, 4) = iVar1;
  GhidraArrFill((void *)&(local_res8.pad_0x0), auVar12, 8);
  GhidraSub((void *)&(local_78.field_0x8), 0, 4) = iVar8;
  uVar2 = GetWindowLongW((HWND)*local_50,-0x14);
  if (((uVar2 >> 0x16 & 1) != 0) && (*(int *)((longlong)&self->field_0xa8 + 4) == 1)) {
    GhidraSub((void *)&(local_78.pad_0x0), 0, 4) = iVar1 + iVar8;
    GhidraSub((void *)&(local_78.field_0x8), 0, 4) = -iVar8;
  }
  iVar8 = *(int *)auVar12;
  iVar16 = *(int *)&self->field_0xc8;
  iVar3 = GetImageOffset(self,local_res18);
  pGVar9 = local_res8.field_0x8;
  Gdiplus__Graphics__DrawImage
            (local_res8.field_0x8,local_60,(Rect *)&local_78,iVar3,in_stack_ffffffffffffff28,iVar16,
             iVar8,in_stack_ffffffffffffff40,in_stack_ffffffffffffff48,in_stack_ffffffffffffff50,
             in_stack_ffffffffffffff58);
LAB_18007c000:
  if (*(int *)(puVar10 + -8) != 0) {
    local_res20 = (tagRECT *)CONCAT44(GhidraSub((void *)&(local_res20), 4, 4),param_4);
    Gdiplus__SolidBrush__SolidBrush(&local_78,(Color *)&local_res20);
    pFVar5 = GetFont(self);
    UIBase__DrawTextHandleRTL
              ((HWND__ *)*puVar18,pGVar9,puVar10,pFVar5,&local_98,local_58,(Brush *)&local_78);
    GdipDeleteBrush(CONCAT44(GhidraSub((void *)&(local_78.field_0x8), 4, 4),(int)local_78.field_0x8));
  }
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_88);
  Gdiplus__Graphics__SetPageUnit((Graphics *)local_48.pad_0x0,(Unit)local_48.field_0x8);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__PaintContent
// Address: 18007c0c0   Size: 94 bytes
// Mangled: ?PaintContent@ButtonEx@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls__ButtonEx__PaintContent(class Gdiplus__Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls__ButtonEx__PaintContent(ButtonEx *self,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  ulong uVar1;
  
  uVar1 = GdipUtil__GetSysGdiplusColor((param_2 & 0x20 | 0x100) >> 4,0xff);
  PaintContent(self,param_1,param_2,param_3,uVar1);
  return;
}

// ==========================================================================
// UIControls__ButtonEx__SafeReleaseCapture
// Address: 18007c128   Size: 61 bytes
// Mangled: ?SafeReleaseCapture@ButtonEx@UIControls@@IEAA_NXZ
// ==========================================================================
/* protected: bool __cdecl UIControls__ButtonEx__SafeReleaseCapture(void) __ptr64 */

bool __thiscall UIControls__ButtonEx__SafeReleaseCapture(ButtonEx *self)

{
  HWND pHVar1;
  bool bVar2;
  
  pHVar1 = GetCapture();
  bVar2 = (HWND)self->field_0x8 == pHVar1;
  if (bVar2) {
    ReleaseCapture();
    SetPushedState(self,false);
  }
  return bVar2;
}

// ==========================================================================
// UIControls__ButtonEx__SetPushedState
// Address: 18007c16c   Size: 96 bytes
// Mangled: ?SetPushedState@ButtonEx@UIControls@@IEAAX_N@Z
// ==========================================================================
/* protected: void __cdecl UIControls__ButtonEx__SetPushedState(bool) __ptr64 */

void __thiscall UIControls__ButtonEx__SetPushedState(ButtonEx *self,bool param_1)

{
  HWND hwnd;
  
  if (param_1 != (bool)*(char *)((longlong)&self->field_0xa8 + 1)) {
    KillAnimation(self);
    hwnd = (HWND)self->field_0x8;
    *(bool *)((longlong)&self->field_0xa8 + 1) = param_1;
    NotifyWinEvent(0x800a,hwnd,-4,0);
    InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,0);
  }
  return;
}

