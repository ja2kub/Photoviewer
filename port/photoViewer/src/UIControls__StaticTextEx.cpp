// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::StaticTextEx
#include "../compat.h"

// ==========================================================================
// UIControls::StaticTextEx::ProcessWindowMessage
// Address: 10067920   Size: 529 bytes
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
  ulong extraout_ECX_00;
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
    uVar2 = SendMessageW(*(HWND *)&self->field_0x14,0x129,0,0);
    iVar1 = GdipSetStringFormatHotkeyPrefix
                      (*(undefined4 *)((int)&self->field_0x40 + 4),((uVar2 & 2) != 0) + '\x01');
    if (iVar1 != 0) {
      *(int *)&self->field_0x48 = iVar1;
    }
    pHVar3 = UIBase_CreateTooltip
                       ((HWND__ *)&DAT_00000011,extraout_ECX_00,0xffffffff,(uint)unaff_EDI,unaff_ESI
                       );
    *(HWND__ **)((int)&self->field_0x60 + 4) = pHVar3;
LAB_100679b3:
    *param_5 = 0;
    return 1;
  }
  if (param_2 == 7) {
    hWnd = GetWindow(*(HWND *)&self->field_0x14,2);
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
          if ((param_3 & 0xffff) != 2) goto LAB_10067a77;
          uVar5 = 1;
        }
        iVar1 = GdipSetStringFormatHotkeyPrefix(*(undefined4 *)((int)&self->field_0x40 + 4),uVar5);
        if (iVar1 != 0) {
          *(int *)&self->field_0x48 = iVar1;
        }
        InvalidateRect(*(HWND *)&self->field_0x14,(RECT *)0x0,0);
      }
LAB_10067a77:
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
          InvalidateRect(*(HWND *)&self->field_0x14,(RECT *)0x0,0);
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
      goto LAB_100679b3;
    }
    iVar1 = *(int *)((int)&self->field_0x38 + 4);
  }
  *param_5 = iVar1;
  return 1;
}

// ==========================================================================
// UIControls::StaticTextEx::StaticTextEx
// Address: 1007114b   Size: 194 bytes
// Mangled: ??0StaticTextEx@UIControls@@QAE@W4FontStyle@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __thiscall UIControls_StaticTextEx_StaticTextEx(enum Gdiplus::FontStyle) */

StaticTextEx * __thiscall
UIControls_StaticTextEx_StaticTextEx(StaticTextEx *self,FontStyle param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 1;
  *(code **)&self->field_0x20 = DefWindowProcW_exref;
  *(undefined4 *)&self->field_0x14 = 0;
  *(undefined4 *)&self->field_0x14 = 0;
  *(undefined4 *)&self->field_0x14 = 0;
  *(undefined4 *)((int)&self->field_0x14 + 4) = 0;
  *(undefined4 *)&self->field_0x2c = 0;
  *(undefined2 *)((int)&self->field_0x2c + 4) = 0;
  *(undefined1 *)&self->field_0x30 = 1;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  GdiplusStartup((undefined1 *)((int)&self->field_0x30 + 4),&local_14,0);
  self->vftable = (StaticTextEx_vtbl *)&_vftable_;
  GdipUtil_IconTitleFont_IconTitleFont((IconTitleFont *)&self->field_0x38,0);
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  _DAT_10090b78 = GdipStringFormatGetGenericTypographic(&DAT_10090b74);
  Gdiplus_StringFormat_StringFormat
            ((StringFormat *)((int)&self->field_0x40 + 4),(StringFormat *)&DAT_10090b74);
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
// UIControls::StaticTextEx::GhidraQ_vector_deleting_destructor
// Address: 10071220   Size: 36 bytes
// Mangled: ??_EStaticTextEx@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * GhidraMethod_GhidraQ_vector_deleting_destructor(unsigned
   int) */

void * __thiscall
UIControls__StaticTextEx___vector_deleting_destructor_(StaticTextEx *self,uint param_1)

{
  dtor_StaticTextEx(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x6c);
  }
  return self;
}

// ==========================================================================
// UIControls::(void (*)(void))0
// Address: 1007124a   Size: 133 bytes
// Mangled: ??1StaticTextEx@UIControls@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UIControls__StaticTextEx__dtor_StaticTextEx(void) */

void __thiscall UIControls__StaticTextEx__dtor_StaticTextEx(StaticTextEx *self)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d1fe;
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
// UIControls::StaticTextEx::SetAlignment
// Address: 100712da   Size: 73 bytes
// Mangled: ?SetAlignment@StaticTextEx@UIControls@@QAEXW4StringAlignment@Gdiplus@@@Z
// ==========================================================================
/* public: void __thiscall UIControls_StaticTextEx_SetAlignment(enum Gdiplus::StringAlignment) */

void __thiscall UIControls_StaticTextEx_SetAlignment(StaticTextEx *self,StringAlignment param_1)

{
  int iVar1;
  StaticTextEx *local_8;
  
  local_8 = self;
  iVar1 = GdipGetStringFormatAlign(*(undefined4 *)((int)&self->field_0x40 + 4),&local_8);
  if (iVar1 != 0) {
    *(int *)&self->field_0x48 = iVar1;
  }
  if (local_8 != (StaticTextEx *)0x2) {
    iVar1 = GdipSetStringFormatAlign(*(undefined4 *)((int)&self->field_0x40 + 4),2);
    if (iVar1 != 0) {
      *(int *)&self->field_0x48 = iVar1;
    }
    InvalidateRect(*(HWND *)&self->field_0x14,(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::PaintClient
// Address: 10071329   Size: 61 bytes
// Mangled: ?PaintClient@StaticTextEx@UIControls@@QAEXPAVGraphics@Gdiplus@@ABUtagRECT@@1@Z
// ==========================================================================
/* public: void __thiscall UIControls_StaticTextEx_PaintClient(class Gdiplus::Graphics *,struct
   tagRECT const &,struct tagRECT const &) */

void __thiscall
UIControls_StaticTextEx_PaintClient
          (StaticTextEx *self,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

{
  code *pcVar1;
  Graphics *pGVar2;
  tagRECT *ptVar3;
  
  pcVar1 = self->vftable->PaintBackground;
  pGVar2 = param_1;
  ptVar3 = param_2;
  __empty_global_delete();
  (*pcVar1)(pGVar2,ptVar3);
  pcVar1 = self->vftable->PaintContent;
  __empty_global_delete();
  (*pcVar1)(param_1,param_2);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::PaintBackground
// Address: 10071370   Size: 23 bytes
// Mangled: ?PaintBackground@StaticTextEx@UIControls@@MAEXAAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls_StaticTextEx_PaintBackground(class
   Gdiplus::Graphics &,struct tagRECT const &) */

void __thiscall
UIControls_StaticTextEx_PaintBackground(StaticTextEx *self,Graphics *param_1,tagRECT *param_2)

{
  Graphics *unaff_EBP;
  tagRECT *unaff_retaddr;
  
  UIBase_PaintParentBkgnd((HWND__ *)param_2,unaff_EBP,unaff_retaddr);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::PaintContent
// Address: 10071390   Size: 49 bytes
// Mangled: ?PaintContent@StaticTextEx@UIControls@@MAEXAAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls_StaticTextEx_PaintContent(class Gdiplus::Graphics
   &,struct tagRECT const &) */

void __thiscall
UIControls_StaticTextEx_PaintContent(StaticTextEx *self,Graphics *param_1,tagRECT *param_2)

{
  ulong uVar1;
  uchar unaff_BP;
  int unaff_ESI;
  
  if (*(char *)((int)&self->field_0x48 + 4) == '\0') {
    uVar1 = *(ulong *)((int)&self->field_0x50 + 4);
  }
  else {
    uVar1 = GdipUtil_GetSysGdiplusColor(unaff_ESI,unaff_BP);
  }
  PaintContentHelper(self,param_1,param_2,uVar1);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::PaintContentHelper
// Address: 100713c7   Size: 76 bytes
// Mangled: ?PaintContentHelper@StaticTextEx@UIControls@@IAEXAAVGraphics@Gdiplus@@ABUtagRECT@@K@Z
// ==========================================================================
/* protected: void __thiscall UIControls_StaticTextEx_PaintContentHelper(class Gdiplus::Graphics
   &,struct tagRECT const &,unsigned long) */

void __thiscall
UIControls_StaticTextEx_PaintContentHelper
          (StaticTextEx *self,Graphics *param_1,tagRECT *param_2,ulong param_3)

{
  Font *pFVar1;
  StringFormat *unaff_ESI;
  Brush *in_stack_ffffffec;
  LONG local_10;
  ulong local_8;
  
  local_8 = param_3;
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
// UIControls::StaticTextEx::OnSetText
// Address: 10071419   Size: 34 bytes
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
  lVar1 = FUN_10071444();
  return lVar1;
}

// ==========================================================================
// UIControls::StaticTextEx::EnsureSizeCalced
// Address: 1007146f   Size: 211 bytes
// Mangled: ?EnsureSizeCalced@StaticTextEx@UIControls@@AAEXXZ
// ==========================================================================
/* private: void __thiscall UIControls_StaticTextEx_EnsureSizeCalced(void) */

void __thiscall UIControls_StaticTextEx_EnsureSizeCalced(StaticTextEx *self)

{
  ushort *puVar1;
  Font *pFVar2;
  Graphics *pGVar3;
  uint uVar4;
  BOOL BVar5;
  int iVar6;
  StringFormat *extraout_ECX;
  int *unaff_ESI;
  int *unaff_EDI;
  undefined1 auStack_2c [4];
  tagSIZE *local_28;
  int local_24;
  int local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_2c;
  puVar1 = (ushort *)((int)&self->field_0x58 + 4);
  if ((*(int *)puVar1 < 0) || (*(int *)&self->field_0x60 < 0)) {
    local_28 = (tagSIZE *)0x0;
    uVar4 = GetWindowLongW(*(HWND *)&self->field_0x14,-0x10);
    if (((uVar4 & 4) != 0) &&
       (BVar5 = GetWindowRect(*(HWND *)&self->field_0x14,&local_1c), BVar5 != 0)) {
      local_24 = local_1c.right - local_1c.left;
      local_20 = local_1c.bottom - local_1c.top;
      local_28 = (tagSIZE *)&local_24;
    }
    local_1c.left = 0;
    iVar6 = GdipCreateFromHWND(0,&local_1c);
    local_1c.top = 0;
    if (iVar6 == 0) {
      pGVar3 = *(Graphics **)&self->field_0x58;
      GetFont(self);
      pFVar2 = (Font *)((int)&self->field_0x40 + 4);
      GdipUtil_MeasureStringHelper
                (pGVar3,pFVar2,puVar1,(int)pFVar2,local_28,extraout_ECX,(tagSIZE *)extraout_ECX,
                 unaff_EDI,unaff_ESI);
    }
    GdipDeleteGraphics(local_1c.left);
  }
  GhidraSecurityCheck(local_c ^ (uint)auStack_2c);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::GetFont
// Address: 10071548   Size: 227 bytes
// Mangled: ?GetFont@StaticTextEx@UIControls@@IAEPAVFont@Gdiplus@@XZ
// ==========================================================================
/* protected: class Gdiplus::Font * __thiscall UIControls_StaticTextEx_GetFont(void) */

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
  puStack_c = &DAT_10082156;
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
      local_24 = *(HWND *)&self->field_0x14;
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
    pFVar4 = GdipUtil__SmartFontCacheEntry__operator_class_Gdiplus__Font_
                       ((SmartFontCacheEntry *)&self->field_0x38);
  }
  ExceptionList = local_10;
  return pFVar4;
}


