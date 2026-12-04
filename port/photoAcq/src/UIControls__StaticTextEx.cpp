// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: StaticTextEx
#include "../compat.h"

// ==========================================================================
// ProcessWindowMessage
// Address: 100726f0   Size: 529 bytes
// Mangled: ?ProcessWindowMessage@StaticTextEx@UIControls@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall UIControls_StaticTextEx_ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControls_StaticTextEx_ProcessWindowMessage
          (StaticTextEx *self,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
          ulong param_6)

{
  int iVar1;
  uint uVar2;
  HWND__ *pHVar3;
  HWND hWnd;
  long lVar4;
  long extraout_ECX;
  ushort *unaff_ESI;
  long *unaff_EDI;
  undefined4 uVar5;
  
  if (param_6 != 0) {
    return 0;
  }
  iVar1 = UIBase__BufferedPainterHelper_UIControls_StaticTextEx__ProcessWindowMessage
                    ((BufferedPainterHelper_UIControls_StaticTextEx *)((int)&self->field_0x20 + 4)
                     ,(HWND__ *)self,param_2,param_3,param_4,param_5,(ulong)self);
  if ((iVar1 != 0) ||
     (iVar1 = UIBase_SendNmKeyDown_ProcessWindowMessage
                        ((HWND__ *)param_3,param_4,(uint)param_5,extraout_ECX,unaff_EDI,
                         (ulong)unaff_ESI), iVar1 != 0)) {
    return 1;
  }
  if (param_2 == 1) {
    uVar2 = SendMessageW(*(HWND *)&self->field_0x4,0x129,0,0);
    iVar1 = GdipSetStringFormatHotkeyPrefix
                      (*(undefined4 *)((int)&self->field_0x40 + 4),((uVar2 & 2) != 0) + '\x01');
    if (iVar1 != 0) {
      *(int *)&self->field_0x48 = iVar1;
    }
    pHVar3 = UIBase_CreateTooltip((HWND__ *)&DAT_00000011,0,0xffffffff,(uint)unaff_EDI,unaff_ESI);
    *(HWND__ **)((int)&self->field_0x60 + 4) = pHVar3;
LAB_10072783:
    *param_5 = 0;
    return 1;
  }
  if (param_2 == 7) {
    hWnd = GetWindow(*(HWND *)&self->field_0x4,2);
    SetFocus(hWnd);
    *param_5 = 0;
    return 1;
  }
  if (param_2 == 0xc) {
    lVar4 = OnSetText(self,1,1,param_4,(int *)0x1);
    *param_5 = lVar4;
    return 1;
  }
  if (param_2 == 0xd) {
    StringCchCopyW(*(ushort **)&self->field_0x58,(uint)unaff_EDI,unaff_ESI);
    uVar2 = *(int *)(*(int *)&self->field_0x58 + -0xc) + 1;
    if ((int)param_3 < (int)uVar2) {
      uVar2 = param_3;
    }
    if ((int)uVar2 < 1) {
      uVar2 = 1;
    }
    iVar1 = uVar2 - 1;
  }
  else if (param_2 == 0xe) {
    iVar1 = *(int *)(*(int *)&self->field_0x58 + -0xc);
  }
  else {
    if (param_2 == 0x128) {
      if ((param_3 >> 0x10 & 2) != 0) {
        if ((param_3 & 0xffff) == 1) {
          uVar5 = 2;
        }
        else {
          if ((param_3 & 0xffff) != 2) goto LAB_10072847;
          uVar5 = 1;
        }
        iVar1 = GdipSetStringFormatHotkeyPrefix(*(undefined4 *)((int)&self->field_0x40 + 4),uVar5);
        if (iVar1 != 0) {
          *(int *)&self->field_0x48 = iVar1;
        }
        InvalidateRect(*(HWND *)&self->field_0x4,(RECT *)0x0,0);
      }
LAB_10072847:
      *param_5 = 0;
      return 0;
    }
    if (param_2 != 0x31) {
      if (param_2 == 0x30) {
        *(uint *)((int)&self->field_0x38 + 4) = param_3;
        Base__Ptr_Gdiplus_Font__Release((Ptr_Gdiplus_Font *)&self->field_0x40);
        *(undefined4 *)((int)&self->field_0x58 + 4) = 0xffffffff;
        *(undefined4 *)&self->field_0x60 = 0xffffffff;
        if ((short)param_4 != 0) {
          InvalidateRect(*(HWND *)&self->field_0x4,(RECT *)0x0,0);
        }
      }
      else {
        if (param_2 == 0x87) {
          *param_5 = 0x100;
          return 1;
        }
        if (param_2 != 0x4e) {
          return 0;
        }
        if (*(int *)(param_4 + 8) != -0x212) {
          return 0;
        }
        if (*(int *)(*(int *)&self->field_0x68 + -0xc) == 0) {
          *(undefined2 *)(param_4 + 0x10) = 0;
          *(undefined2 **)(param_4 + 0xc) = (undefined2 *)(param_4 + 0x10);
        }
        else {
          *(int *)(param_4 + 0xc) = *(int *)&self->field_0x68;
          iVar1 = GetSystemMetrics(0);
          SendMessageW(*(HWND *)param_4,0x418,0,iVar1 / 3);
        }
      }
      goto LAB_10072783;
    }
    iVar1 = *(int *)((int)&self->field_0x38 + 4);
  }
  *param_5 = iVar1;
  return 1;
}

// ==========================================================================
// StaticTextEx
// Address: 10072907   Size: 194 bytes
// Mangled: ??0StaticTextEx@UIControls@@QAE@W4FontStyle@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __thiscall UIControls_StaticTextEx_StaticTextEx(enum FontStyle) */

StaticTextEx * __thiscall__UIControls_StaticTextEx_StaticTextEx(StaticTextEx *self,FontStyle param_1)

{
  int iVar1;
  int extraout_ECX;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 1;
  *(code **)&self->field_0x20 = DefWindowProcW_exref;
  *(undefined4 *)&self->field_0x4 = 0;
  *(undefined4 *)&self->field_0x14 = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined2 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined1 *)&self->field_0x30 = 1;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  GdiplusStartup((undefined1 *)((int)&self->field_0x30 + 4),&local_14,0);
  self->vftable = (StaticTextEx_vtbl *)&_vftable_;
  GdipUtil_IconTitleFont_IconTitleFont((IconTitleFont *)&self->field_0x38,extraout_ECX);
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  _DAT_100a5824 = GdipStringFormatGetGenericTypographic(&DAT_100a5820);
  Gdiplus_StringFormat_StringFormat
            ((StringFormat *)((int)&self->field_0x40 + 4),(StringFormat *)&DAT_100a5820);
  *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
  *(undefined1 *)((int)&self->field_0x48 + 4) = 1;
  *(undefined4 *)&self->field_0x50 = 8;
  Base_String_String((String *)&self->field_0x58);
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  Base_String_String((String *)&self->field_0x68);
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x60 = 0xffffffff;
  iVar1 = GdipSetStringFormatHotkeyPrefix(*(undefined4 *)((int)&self->field_0x40 + 4),1);
  if (iVar1 != 0) {
    *(int *)&self->field_0x48 = iVar1;
  }
  return self;
}

// ==========================================================================
// UIControls__StaticTextEx__GhidraQ_scalar_deleting_destructor
// Address: 100729d0   Size: 36 bytes
// Mangled: ??_GStaticTextEx@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UIControls__StaticTextEx__GhidraQ_scalar_deleting_destructor(unsigned__int) */

void * __thiscall__UIControls__StaticTextEx___scalar_deleting_destructor_(StaticTextEx *self,uint param_1)

{
  dtor_StaticTextEx(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x6c);
  }
  return self;
}

// ==========================================================================
// UIControls__StaticTextEx__dtor_StaticTextEx
// Address: 100729fa   Size: 133 bytes
// Mangled: ??1StaticTextEx@UIControls@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UIControls__StaticTextEx__dtor_StaticTextEx(void) */

void __thiscall UIControls__StaticTextEx__dtor_StaticTextEx(StaticTextEx *self)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1008cd78;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  self->vftable = (StaticTextEx_vtbl *)&_vftable_;
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x68 + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x58 + -0x10));
  GdipDeleteStringFormat(*(undefined4 *)((int)&self->field_0x40 + 4));
  Base__Ptr_Gdiplus_Font__Release((Ptr_Gdiplus_Font *)&self->field_0x40);
  GdipUtil__SmartFontCacheEntry__dtor_SmartFontCacheEntry((SmartFontCacheEntry *)&self->field_0x38);
  GdiplusShutdown(*(undefined4 *)((int)&self->field_0x30 + 4));
  local_8 = 0;
  if (*(int *)&self->field_0x14 != 0) {
    _AtlThunk_FreeData_4(*(int **)&self->field_0x14);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIControls__StaticTextEx__SetAlignment
// Address: 10072a8a   Size: 54 bytes
// Mangled: ?SetAlignment@StaticTextEx@UIControls@@QAEXW4StringAlignment@Gdiplus@@@Z
// ==========================================================================
/* public: void __thiscall UIControls_StaticTextEx_SetAlignment(enum StringAlignment) */

void __thiscall UIControls_StaticTextEx_SetAlignment(StaticTextEx *self,StringAlignment param_1)

{
  StringAlignment SVar1;
  int iVar2;
  
  SVar1 = Gdiplus_StringFormat_GetAlignment((StringFormat *)((int)&self->field_0x40 + 4));
  if (SVar1 != 0) {
    iVar2 = GdipSetStringFormatAlign(*(undefined4 *)((int)&self->field_0x40 + 4),0);
    if (iVar2 != 0) {
      *(int *)&self->field_0x48 = iVar2;
    }
    InvalidateRect(*(HWND *)&self->field_0x4,(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// UIControls__StaticTextEx__SetLineAlignment
// Address: 10072ac6   Size: 73 bytes
// Mangled: ?SetLineAlignment@StaticTextEx@UIControls@@QAEXW4StringAlignment@Gdiplus@@@Z
// ==========================================================================
/* public: void __thiscall UIControls_StaticTextEx_SetLineAlignment(enum StringAlignment)
    */

void __thiscall__UIControls_StaticTextEx_SetLineAlignment(StaticTextEx *self,StringAlignment param_1)

{
  int iVar1;
  StaticTextEx *local_8;
  
  local_8 = self;
  iVar1 = GdipGetStringFormatLineAlign(*(undefined4 *)((int)&self->field_0x40 + 4),&local_8);
  if (iVar1 != 0) {
    *(int *)&self->field_0x48 = iVar1;
  }
  if (local_8 != (StaticTextEx *)0x1) {
    iVar1 = GdipSetStringFormatLineAlign(*(undefined4 *)((int)&self->field_0x40 + 4),1);
    if (iVar1 != 0) {
      *(int *)&self->field_0x48 = iVar1;
    }
    InvalidateRect(*(HWND *)&self->field_0x4,(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// SetTextColor
// Address: 10072b15   Size: 43 bytes
// Mangled: ?SetTextColor@StaticTextEx@UIControls@@QAEXK@Z
// ==========================================================================
/* public: void __thiscall UIControls_StaticTextEx_SetTextColor(unsigned long) */

void __thiscall UIControls_StaticTextEx_SetTextColor(StaticTextEx *self,ulong param_1)

{
  if ((*(char *)((int)&self->field_0x48 + 4) != '\0') ||
     (param_1 != *(ulong *)((int)&self->field_0x50 + 4))) {
    *(undefined1 *)((int)&self->field_0x48 + 4) = 0;
    *(ulong *)((int)&self->field_0x50 + 4) = param_1;
    InvalidateRect(*(HWND *)&self->field_0x4,(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// PaintClient
// Address: 10072b46   Size: 61 bytes
// Mangled: ?PaintClient@StaticTextEx@UIControls@@QAEXPAVGraphics@Gdiplus@@ABUtagRECT@@1@Z
// ==========================================================================
/* public: void __thiscall UIControls_StaticTextEx_PaintClient(class Graphics *,struct
   tagRECT const &,struct tagRECT const &) */

void __thiscall
UIControls_StaticTextEx_PaintClient
          (StaticTextEx *self,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

{
  code *pcVar1;
  
  pcVar1 = self->vftable->PaintBackground;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)param_2);
  (*pcVar1)();
  pcVar1 = self->vftable->PaintContent;
  ATL__CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_1,(uint)param_2);
  (*pcVar1)();
  return;
}

// ==========================================================================
// PaintBackground
// Address: 10072b90   Size: 23 bytes
// Mangled: ?PaintBackground@StaticTextEx@UIControls@@MAEXAAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls_StaticTextEx_PaintBackground(class
   Graphics &,struct tagRECT const &) */

void __thiscall__UIControls_StaticTextEx_PaintBackground(StaticTextEx *self,Graphics *param_1,tagRECT *param_2)

{
  Graphics *unaff_EBP;
  tagRECT *unaff_retaddr;
  
  UIBase_PaintParentBkgnd((HWND__ *)param_2,unaff_EBP,unaff_retaddr);
  return;
}

// ==========================================================================
// PaintContent
// Address: 10072bb0   Size: 95 bytes
// Mangled: ?PaintContent@StaticTextEx@UIControls@@MAEXAAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls_StaticTextEx_PaintContent(class Graphics
   &,struct tagRECT const &) */

void __thiscall__UIControls_StaticTextEx_PaintContent(StaticTextEx *self,Graphics *param_1,tagRECT *param_2)

{
  Font *pFVar1;
  StringFormat *unaff_ESI;
  Brush *in_stack_ffffffec;
  LONG local_10;
  ulong local_8;
  
  if (*(char *)((int)&self->field_0x48 + 4) == '\0') {
    local_8 = *(ulong *)((int)&self->field_0x50 + 4);
  }
  else {
    local_8 = GdipUtil_GetSysGdiplusColor((int)unaff_ESI,(uchar)in_stack_ffffffec);
  }
  Gdiplus_SolidBrush_SolidBrush((SolidBrush *)((int)register0x00000010 + -0x14),(Color *)&local_8)
  ;
  pFVar1 = GetFont(self);
  UIBase_DrawTextHandleRTL
            (*(HWND__ **)&self->field_0x58,(Graphics *)pFVar1,(ushort *)param_2,
             (Font *)((int)&self->field_0x40 + 4),(tagRECT *)((int)register0x00000010 + -0x14),
             unaff_ESI,in_stack_ffffffec);
  GdipDeleteBrush(local_10);
  return;
}

// ==========================================================================
// OnSetText
// Address: 10072c15   Size: 34 bytes
// Mangled: ?OnSetText@StaticTextEx@UIControls@@AAEJIIJAAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* private: long __thiscall UIControls_StaticTextEx_OnSetText(unsigned int,unsigned int,long,int
   &) */

long __thiscall
UIControls_StaticTextEx_OnSetText
          (StaticTextEx *self,uint param_1,uint param_2,long param_3,int *param_4)

{
  long lVar1;
  
  Base_String_operator((String *)&self->field_0x58,(ushort *)param_3);
  lVar1 = FUN_10072c40();
  return lVar1;
}

// ==========================================================================
// UIControls__StaticTextEx__EnsureSizeCalced
// Address: 10072c6b   Size: 212 bytes
// Mangled: ?EnsureSizeCalced@StaticTextEx@UIControls@@AAEXXZ
// ==========================================================================
/* private: void __thiscall UIControls_StaticTextEx_EnsureSizeCalced(void) */

void __thiscall UIControls_StaticTextEx_EnsureSizeCalced(StaticTextEx *self)

{
  ushort *puVar1;
  Graphics *pGVar2;
  uint uVar3;
  BOOL BVar4;
  int iVar5;
  StringFormat *extraout_ECX;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined1 auStack_2c [4];
  tagSIZE *local_28;
  tagSIZE local_24;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_2c;
  puVar1 = (ushort *)((int)&self->field_0x58 + 4);
  if ((*(int *)puVar1 < 0) || (*(int *)&self->field_0x60 < 0)) {
    local_28 = (tagSIZE *)0x0;
    uVar3 = GetWindowLongW(*(HWND *)&self->field_0x4,-0x10);
    if (((uVar3 & 4) != 0) &&
       (BVar4 = GetWindowRect(*(HWND *)&self->field_0x4,&local_1c), BVar4 != 0)) {
      local_24.cx = local_1c.right - local_1c.left;
      local_24.cy = local_1c.bottom - local_1c.top;
      local_28 = &local_24;
    }
    local_1c.left = 0;
    iVar5 = GdipCreateFromHWND(0,&local_1c);
    local_1c.top = 0;
    if (iVar5 == 0) {
      pGVar2 = *(Graphics **)&self->field_0x58;
      GetFont(self);
      GdipUtil_MeasureStringHelper
                (pGVar2,(Font *)0xffffffff,puVar1,(int)((int)&self->field_0x40 + 4),local_28,
                 extraout_ECX,(tagSIZE *)extraout_ECX,unaff_EDI,unaff_ESI);
    }
    GdipDeleteGraphics(local_1c.left);
  }
  __security_check_cookie(local_c ^ (uint)auStack_2c);
  return;
}

// ==========================================================================
// GetFont
// Address: 10072d45   Size: 227 bytes
// Mangled: ?GetFont@StaticTextEx@UIControls@@IAEPAVFont@Gdiplus@@XZ
// ==========================================================================
/* protected: class Font * __thiscall UIControls_StaticTextEx_GetFont(void) */

Font * __thiscall UIControls_StaticTextEx_GetFont(StaticTextEx *self)

{
  undefined8 *this_00;
  HFONT__ *pHVar1;
  int iVar2;
  uint *puVar3;
  Font *pFVar4;
  uint uStack_54;
  GdiException local_44 [28];
  HDC local_28;
  HWND local_24;
  StaticTextEx *local_20;
  Font *local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1009473f;
  local_10 = ExceptionList;
  uStack_54 = ___security_cookie ^ (uint)(local_44 + 0x40);
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_18 = 0;
  local_20 = self;
  puVar3 = &uStack_54;
  if ((*(int *)((int)&self->field_0x38 + 4) != 0) &&
     (this_00 = &self->field_0x40, puVar3 = &uStack_54, *(int *)this_00 == 0)) {
    local_8 = 0;
    local_1c = (Font *)GdipAlloc(8);
    if (local_1c == (Font *)0x0) {
      pFVar4 = (Font *)0x0;
    }
    else {
      local_24 = *(HWND *)&self->field_0x4;
      pHVar1 = *(HFONT__ **)((int)&self->field_0x38 + 4);
      local_28 = GetDC(local_24);
      local_18 = 1;
      pFVar4 = (Font *)Gdiplus_Font_Font(local_1c,local_28,pHVar1);
    }
    Base__Ptr_Gdiplus_Font__Attach((Ptr_Gdiplus_Font *)this_00,pFVar4);
    if ((local_18 & 1) != 0) {
      WTL__CClientDC__dtor_CClientDC((CClientDC *)&local_28);
    }
    puVar3 = (uint *)local_14;
    if (*(int *)this_00 == 0) {
      *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)this_00 + 4);
      if (iVar2 != 0) {
        Base__Ptr_Gdiplus_Font__Release((Ptr_Gdiplus_Font *)this_00);
        Base_GdiException_GdiException(local_44,iVar2);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(local_44,(ThrowInfo *)&__TI2_AVGdiException_Base__);
      }
    }
  }
  local_14 = (undefined1 *)puVar3;
  pFVar4 = *(Font **)&self->field_0x40;
  if (pFVar4 == (Font *)0x0) {
    pFVar4 = GdipUtil_SmartFontCacheEntry_GetFont((SmartFontCacheEntry *)&self->field_0x38);
  }
  ExceptionList = local_10;
  return pFVar4;
}

