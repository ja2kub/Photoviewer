// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::StaticTextEx
#include "../types.h"

// ==========================================================================
// UIControls::StaticTextEx::ProcessWindowMessage
// Address: 10067920   Size: 529 bytes
// Mangled: ?ProcessWindowMessage@StaticTextEx@UIControls@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* public: virtual int __thiscall UIControls::StaticTextEx::ProcessWindowMessage(struct HWND__
   *,unsigned int,unsigned int,long,long &,unsigned long) */

int __thiscall
UIControls::StaticTextEx::ProcessWindowMessage
          (StaticTextEx *this,HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,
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
  iVar1 = UIBase::BufferedPainterHelper<UIControls::StaticTextEx>::ProcessWindowMessage
                    ((BufferedPainterHelper<UIControls::StaticTextEx> *)((int)&this->field_0x20 + 4)
                     ,(HWND__ *)this,param_2,param_3,param_4,param_5,(ulong)this);
  if ((iVar1 != 0) ||
     (iVar1 = UIBase::SendNmKeyDown::ProcessWindowMessage
                        ((HWND__ *)param_3,param_4,(uint)param_5,extraout_ECX,unaff_EDI,
                         (ulong)unaff_ESI), iVar1 != 0)) {
    return 1;
  }
  if (param_2 == 1) {
    uVar2 = SendMessageW(*(HWND *)&this->field_0x4,0x129,0,0);
    iVar1 = GdipSetStringFormatHotkeyPrefix
                      (*(undefined4 *)((int)&this->field_0x40 + 4),((uVar2 & 2) != 0) + '\x01');
    if (iVar1 != 0) {
      *(int *)&this->field_0x48 = iVar1;
    }
    pHVar3 = UIBase::CreateTooltip
                       ((HWND__ *)&DAT_00000011,extraout_ECX_00,0xffffffff,(uint)unaff_EDI,unaff_ESI
                       );
    *(HWND__ **)((int)&this->field_0x60 + 4) = pHVar3;
LAB_100679b3:
    *param_5 = 0;
    return 1;
  }
  if (param_2 == 7) {
    hWnd = GetWindow(*(HWND *)&this->field_0x4,2);
    SetFocus(hWnd);
    *param_5 = 0;
    return 1;
  }
  if (param_2 == 0xc) {
    lVar4 = OnSetText(this,1,1,param_4,(int *)0x1);
    *param_5 = lVar4;
    return 1;
  }
  if (param_2 == 0xd) {
    StringCchCopyW(*(ushort **)&this->field_0x58,(uint)unaff_EDI,unaff_ESI);
    uVar2 = *(int *)(*(int *)&this->field_0x58 + -0xc) + 1;
    if ((int)param_3 < (int)uVar2) {
      uVar2 = param_3;
    }
    if ((int)uVar2 < 1) {
      uVar2 = 1;
    }
    iVar1 = uVar2 - 1;
  }
  else if (param_2 == 0xe) {
    iVar1 = *(int *)(*(int *)&this->field_0x58 + -0xc);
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
        iVar1 = GdipSetStringFormatHotkeyPrefix(*(undefined4 *)((int)&this->field_0x40 + 4),uVar5);
        if (iVar1 != 0) {
          *(int *)&this->field_0x48 = iVar1;
        }
        InvalidateRect(*(HWND *)&this->field_0x4,(RECT *)0x0,0);
      }
LAB_10067a77:
      *param_5 = 0;
      return 0;
    }
    if (param_2 != 0x31) {
      if (param_2 == 0x30) {
        *(uint *)((int)&this->field_0x38 + 4) = param_3;
        Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)&this->field_0x40);
        *(undefined4 *)((int)&this->field_0x58 + 4) = 0xffffffff;
        *(undefined4 *)&this->field_0x60 = 0xffffffff;
        if ((short)param_4 != 0) {
          InvalidateRect(*(HWND *)&this->field_0x4,(RECT *)0x0,0);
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
        if (*(int *)(*(int *)&this->field_0x68 + -0xc) == 0) {
          *(undefined2 *)(param_4 + 0x10) = 0;
          *(undefined2 **)(param_4 + 0xc) = (undefined2 *)(param_4 + 0x10);
        }
        else {
          *(int *)(param_4 + 0xc) = *(int *)&this->field_0x68;
          iVar1 = GetSystemMetrics(0);
          SendMessageW(*(HWND *)param_4,0x418,0,iVar1 / 3);
        }
      }
      goto LAB_100679b3;
    }
    iVar1 = *(int *)((int)&this->field_0x38 + 4);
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
/* public: __thiscall UIControls::StaticTextEx::StaticTextEx(enum Gdiplus::FontStyle) */

StaticTextEx * __thiscall
UIControls::StaticTextEx::StaticTextEx(StaticTextEx *this,FontStyle param_1)

{
  int iVar1;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_14 = 1;
  *(code **)&this->field_0x20 = DefWindowProcW_exref;
  *(undefined4 *)&this->field_0x4 = 0;
  *(undefined4 *)&this->field_0x14 = 0;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined2 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined1 *)&this->field_0x30 = 1;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  GdiplusStartup((undefined1 *)((int)&this->field_0x30 + 4),&local_14,0);
  this->vftable = (StaticTextEx_vtbl *)&_vftable_;
  GdipUtil::IconTitleFont::IconTitleFont((IconTitleFont *)&this->field_0x38,0);
  *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  _DAT_10090b78 = GdipStringFormatGetGenericTypographic(&DAT_10090b74);
  Gdiplus::StringFormat::StringFormat
            ((StringFormat *)((int)&this->field_0x40 + 4),(StringFormat *)&DAT_10090b74);
  *(undefined4 *)((int)&this->field_0x50 + 4) = 0;
  *(undefined1 *)((int)&this->field_0x48 + 4) = 1;
  *(undefined4 *)&this->field_0x50 = 8;
  Base::String::String((String *)&this->field_0x58);
  *(undefined4 *)((int)&this->field_0x60 + 4) = 0;
  Base::String::String((String *)&this->field_0x68);
  *(undefined4 *)((int)&this->field_0x58 + 4) = 0xffffffff;
  *(undefined4 *)&this->field_0x60 = 0xffffffff;
  iVar1 = GdipSetStringFormatHotkeyPrefix(*(undefined4 *)((int)&this->field_0x40 + 4),1);
  if (iVar1 != 0) {
    *(int *)&this->field_0x48 = iVar1;
  }
  return this;
}

// ==========================================================================
// UIControls::StaticTextEx::`vector_deleting_destructor'
// Address: 10071220   Size: 36 bytes
// Mangled: ??_EStaticTextEx@UIControls@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UIControls::StaticTextEx::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
UIControls::StaticTextEx::_vector_deleting_destructor_(StaticTextEx *this,uint param_1)

{
  ~StaticTextEx(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x6c);
  }
  return this;
}

// ==========================================================================
// UIControls::StaticTextEx::~StaticTextEx
// Address: 1007124a   Size: 133 bytes
// Mangled: ??1StaticTextEx@UIControls@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UIControls::StaticTextEx::~StaticTextEx(void) */

void __thiscall UIControls::StaticTextEx::~StaticTextEx(StaticTextEx *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d1fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  this->vftable = (StaticTextEx_vtbl *)&_vftable_;
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x68 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x58 + -0x10));
  GdipDeleteStringFormat(*(undefined4 *)((int)&this->field_0x40 + 4));
  Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)&this->field_0x40);
  GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry((SmartFontCacheEntry *)&this->field_0x38);
  GdiplusShutdown(*(undefined4 *)((int)&this->field_0x30 + 4));
  local_8 = 0;
  if (*(int *)&this->field_0x14 != 0) {
    _AtlThunk_FreeData_4(*(int **)&this->field_0x14);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::SetAlignment
// Address: 100712da   Size: 73 bytes
// Mangled: ?SetAlignment@StaticTextEx@UIControls@@QAEXW4StringAlignment@Gdiplus@@@Z
// ==========================================================================
/* public: void __thiscall UIControls::StaticTextEx::SetAlignment(enum Gdiplus::StringAlignment) */

void __thiscall UIControls::StaticTextEx::SetAlignment(StaticTextEx *this,StringAlignment param_1)

{
  int iVar1;
  StaticTextEx *local_8;
  
  local_8 = this;
  iVar1 = GdipGetStringFormatAlign(*(undefined4 *)((int)&this->field_0x40 + 4),&local_8);
  if (iVar1 != 0) {
    *(int *)&this->field_0x48 = iVar1;
  }
  if (local_8 != (StaticTextEx *)0x2) {
    iVar1 = GdipSetStringFormatAlign(*(undefined4 *)((int)&this->field_0x40 + 4),2);
    if (iVar1 != 0) {
      *(int *)&this->field_0x48 = iVar1;
    }
    InvalidateRect(*(HWND *)&this->field_0x4,(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::PaintClient
// Address: 10071329   Size: 61 bytes
// Mangled: ?PaintClient@StaticTextEx@UIControls@@QAEXPAVGraphics@Gdiplus@@ABUtagRECT@@1@Z
// ==========================================================================
/* public: void __thiscall UIControls::StaticTextEx::PaintClient(class Gdiplus::Graphics *,struct
   tagRECT const &,struct tagRECT const &) */

void __thiscall
UIControls::StaticTextEx::PaintClient
          (StaticTextEx *this,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

{
  code *pcVar1;
  Graphics *pGVar2;
  tagRECT *ptVar3;
  
  pcVar1 = this->vftable->PaintBackground;
  pGVar2 = param_1;
  ptVar3 = param_2;
  __empty_global_delete();
  (*pcVar1)(pGVar2,ptVar3);
  pcVar1 = this->vftable->PaintContent;
  __empty_global_delete();
  (*pcVar1)(param_1,param_2);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::PaintBackground
// Address: 10071370   Size: 23 bytes
// Mangled: ?PaintBackground@StaticTextEx@UIControls@@MAEXAAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls::StaticTextEx::PaintBackground(class
   Gdiplus::Graphics &,struct tagRECT const &) */

void __thiscall
UIControls::StaticTextEx::PaintBackground(StaticTextEx *this,Graphics *param_1,tagRECT *param_2)

{
  Graphics *unaff_EBP;
  tagRECT *unaff_retaddr;
  
  UIBase::PaintParentBkgnd((HWND__ *)param_2,unaff_EBP,unaff_retaddr);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::PaintContent
// Address: 10071390   Size: 49 bytes
// Mangled: ?PaintContent@StaticTextEx@UIControls@@MAEXAAVGraphics@Gdiplus@@ABUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __thiscall UIControls::StaticTextEx::PaintContent(class Gdiplus::Graphics
   &,struct tagRECT const &) */

void __thiscall
UIControls::StaticTextEx::PaintContent(StaticTextEx *this,Graphics *param_1,tagRECT *param_2)

{
  ulong uVar1;
  uchar unaff_BP;
  int unaff_ESI;
  
  if (*(char *)((int)&this->field_0x48 + 4) == '\0') {
    uVar1 = *(ulong *)((int)&this->field_0x50 + 4);
  }
  else {
    uVar1 = GdipUtil::GetSysGdiplusColor(unaff_ESI,unaff_BP);
  }
  PaintContentHelper(this,param_1,param_2,uVar1);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::PaintContentHelper
// Address: 100713c7   Size: 76 bytes
// Mangled: ?PaintContentHelper@StaticTextEx@UIControls@@IAEXAAVGraphics@Gdiplus@@ABUtagRECT@@K@Z
// ==========================================================================
/* protected: void __thiscall UIControls::StaticTextEx::PaintContentHelper(class Gdiplus::Graphics
   &,struct tagRECT const &,unsigned long) */

void __thiscall
UIControls::StaticTextEx::PaintContentHelper
          (StaticTextEx *this,Graphics *param_1,tagRECT *param_2,ulong param_3)

{
  Font *pFVar1;
  StringFormat *unaff_ESI;
  Brush *in_stack_ffffffec;
  LONG local_10;
  ulong local_8;
  
  local_8 = param_3;
  Gdiplus::SolidBrush::SolidBrush((SolidBrush *)((int)register0x00000010 + -0x14),(Color *)&local_8)
  ;
  pFVar1 = GetFont(this);
  UIBase::DrawTextHandleRTL
            (*(HWND__ **)&this->field_0x58,(Graphics *)pFVar1,(ushort *)param_2,
             (Font *)((int)&this->field_0x40 + 4),(tagRECT *)((int)register0x00000010 + -0x14),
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
/* private: long __thiscall UIControls::StaticTextEx::OnSetText(unsigned int,unsigned int,long,int
   &) */

long __thiscall
UIControls::StaticTextEx::OnSetText
          (StaticTextEx *this,uint param_1,uint param_2,long param_3,int *param_4)

{
  long lVar1;
  
  Base::String::operator=((String *)&this->field_0x58,(ushort *)param_3);
  lVar1 = FUN_10071444();
  return lVar1;
}

// ==========================================================================
// UIControls::StaticTextEx::EnsureSizeCalced
// Address: 1007146f   Size: 211 bytes
// Mangled: ?EnsureSizeCalced@StaticTextEx@UIControls@@AAEXXZ
// ==========================================================================
/* private: void __thiscall UIControls::StaticTextEx::EnsureSizeCalced(void) */

void __thiscall UIControls::StaticTextEx::EnsureSizeCalced(StaticTextEx *this)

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
  puVar1 = (ushort *)((int)&this->field_0x58 + 4);
  if ((*(int *)puVar1 < 0) || (*(int *)&this->field_0x60 < 0)) {
    local_28 = (tagSIZE *)0x0;
    uVar4 = GetWindowLongW(*(HWND *)&this->field_0x4,-0x10);
    if (((uVar4 & 4) != 0) &&
       (BVar5 = GetWindowRect(*(HWND *)&this->field_0x4,&local_1c), BVar5 != 0)) {
      local_24 = local_1c.right - local_1c.left;
      local_20 = local_1c.bottom - local_1c.top;
      local_28 = (tagSIZE *)&local_24;
    }
    local_1c.left = 0;
    iVar6 = GdipCreateFromHWND(0,&local_1c);
    local_1c.top = 0;
    if (iVar6 == 0) {
      pGVar3 = *(Graphics **)&this->field_0x58;
      GetFont(this);
      pFVar2 = (Font *)((int)&this->field_0x40 + 4);
      GdipUtil::MeasureStringHelper
                (pGVar3,pFVar2,puVar1,(int)pFVar2,local_28,extraout_ECX,(tagSIZE *)extraout_ECX,
                 unaff_EDI,unaff_ESI);
    }
    GdipDeleteGraphics(local_1c.left);
  }
  __security_check_cookie(local_c ^ (uint)auStack_2c);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::GetFont
// Address: 10071548   Size: 227 bytes
// Mangled: ?GetFont@StaticTextEx@UIControls@@IAEPAVFont@Gdiplus@@XZ
// ==========================================================================
/* protected: class Gdiplus::Font * __thiscall UIControls::StaticTextEx::GetFont(void) */

Font * __thiscall UIControls::StaticTextEx::GetFont(StaticTextEx *this)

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
  local_20 = this;
  puVar3 = &uStack_54;
  if ((*(int *)((int)&this->field_0x38 + 4) != 0) &&
     (this_00 = &this->field_0x40, puVar3 = &uStack_54, *(int *)this_00 == 0)) {
    local_8 = 0;
    local_1c = (Font *)GdipAlloc(8);
    if (local_1c == (Font *)0x0) {
      pFVar4 = (Font *)0x0;
    }
    else {
      local_24 = *(HWND *)&this->field_0x4;
      pHVar1 = *(HFONT__ **)((int)&this->field_0x38 + 4);
      local_28 = GetDC(local_24);
      local_18 = 1;
      pFVar4 = (Font *)Gdiplus::Font::Font(local_1c,local_28,pHVar1);
    }
    Base::Ptr<Gdiplus::Font>::Attach((Ptr<Gdiplus::Font> *)this_00,pFVar4);
    if ((local_18 & 1) != 0) {
      WTL::CClientDC::~CClientDC((CClientDC *)&local_28);
    }
    puVar3 = (uint *)local_14;
    if (*(int *)this_00 == 0) {
      *(undefined4 *)((int)&this->field_0x38 + 4) = 0;
    }
    else {
      iVar2 = *(int *)(*(int *)this_00 + 4);
      if (iVar2 != 0) {
        Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)this_00);
        Base::GdiException::GdiException(local_44,iVar2);
                    /* WARNING: Subroutine does not return */
        __CxxThrowException_8(local_44,(ThrowInfo *)&__TI2_AVGdiException_Base__);
      }
    }
  }
  local_14 = (undefined1 *)puVar3;
  pFVar4 = *(Font **)&this->field_0x40;
  if (pFVar4 == (Font *)0x0) {
    pFVar4 = GdipUtil::SmartFontCacheEntry::operator_class_Gdiplus__Font_
                       ((SmartFontCacheEntry *)&this->field_0x38);
  }
  ExceptionList = local_10;
  return pFVar4;
}

