// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::StaticTextEx
#include "../types.h"

// ==========================================================================
// UIControls::StaticTextEx::StaticTextEx
// Address: 180073a98   Size: 285 bytes
// Mangled: ??0StaticTextEx@UIControls@@QEAA@W4FontStyle@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl UIControls::StaticTextEx::StaticTextEx(enum Gdiplus::FontStyle) __ptr64 */

StaticTextEx * __thiscall
UIControls::StaticTextEx::StaticTextEx(StaticTextEx *this,FontStyle param_1)

{
  CAtlStringMgr *pCVar1;
  
  this->field_0x8 = 0;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  this->field_0x40 = DefWindowProcW_exref;
  this->field_0x50 = 0;
  *(undefined2 *)&this->field_0x58 = 0;
  *(undefined1 *)&this->field_0x60 = 1;
  GdipUtil::GdiplusStartupWrapper::GdiplusStartupWrapper((GdiplusStartupWrapper *)&this->field_0x68)
  ;
  this->vftable = (StaticTextEx_vtbl *)&_vftable_;
  GdipUtil::IconTitleFont::IconTitleFont((IconTitleFont *)&this->field_0x70,param_1);
  this->field_0x78 = 0;
  this->field_0x80 = 0;
  _DAT_1800cf600 = GdipStringFormatGetGenericTypographic(&DAT_1800cf5f8);
  Gdiplus::StringFormat::StringFormat
            ((StringFormat *)&this->field_0x88,(StringFormat *)&DAT_1800cf5f8);
  *(undefined1 *)&this->field_0x98 = 1;
  *(undefined4 *)((longlong)&this->field_0x98 + 4) = 8;
  *(undefined4 *)&this->field_0xa0 = 0;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0xa8,(IAtlStringMgr *)pCVar1);
  this->field_0xb8 = 0;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0xc0,(IAtlStringMgr *)pCVar1);
  *(undefined4 *)&this->field_0xb0 = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0xb0 + 4) = 0xffffffff;
  Gdiplus::StringFormat::SetHotkeyPrefix((StringFormat *)&this->field_0x88,1);
  return this;
}

// ==========================================================================
// UIControls::StaticTextEx::~StaticTextEx
// Address: 180073bf4   Size: 121 bytes
// Mangled: ??1StaticTextEx@UIControls@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl UIControls::StaticTextEx::~StaticTextEx(void) __ptr64 */

void __thiscall UIControls::StaticTextEx::~StaticTextEx(StaticTextEx *this)

{
  this->vftable = (StaticTextEx_vtbl *)&_vftable_;
  ATL::CStringData::Release((CStringData *)(this->field_0xc0 + -0x18));
  ATL::CStringData::Release((CStringData *)(this->field_0xa8 + -0x18));
  GdipDeleteStringFormat(this->field_0x88);
  Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)&this->field_0x80);
  GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry((SmartFontCacheEntry *)&this->field_0x70);
  GdiplusShutdown(this->field_0x68);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x28);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::`scalar_deleting_destructor'
// Address: 180073c80   Size: 52 bytes
// Mangled: ??_GStaticTextEx@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls::StaticTextEx::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
UIControls::StaticTextEx::_scalar_deleting_destructor_(StaticTextEx *this,uint param_1)

{
  ~StaticTextEx(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,200);
  }
  return this;
}

// ==========================================================================
// UIControls::StaticTextEx::EnsureSizeCalced
// Address: 180073cbc   Size: 274 bytes
// Mangled: ?EnsureSizeCalced@StaticTextEx@UIControls@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl UIControls::StaticTextEx::EnsureSizeCalced(void) __ptr64 */

void __thiscall UIControls::StaticTextEx::EnsureSizeCalced(StaticTextEx *this)

{
  ushort *puVar1;
  LONG LVar2;
  uint uVar3;
  BOOL BVar4;
  Font *pFVar5;
  int in_R8D;
  tagSIZE *ptVar6;
  undefined1 auStackY_88 [32];
  int *in_stack_ffffffffffffffb0;
  int *in_stack_ffffffffffffffb8;
  tagSIZE local_38;
  tagRECT local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_88;
  if ((*(int *)&this->field_0xb0 < 0) || (*(int *)((longlong)&this->field_0xb0 + 4) < 0)) {
    local_38.cx = 0;
    local_38.cy = 0;
    ptVar6 = (tagSIZE *)0x0;
    uVar3 = GetWindowLongW((HWND)this->field_0x8,-0x10);
    if ((uVar3 & 4) != 0) {
      local_30.left = 0;
      local_30.top = 0;
      local_30.right = 0;
      local_30.bottom = 0;
      BVar4 = GetWindowRect((HWND)this->field_0x8,&local_30);
      if (BVar4 != 0) {
        ptVar6 = &local_38;
        local_38.cy = local_30.bottom - local_30.top;
        local_38.cx = local_30.right - local_30.left;
      }
    }
    Gdiplus::Graphics::Graphics((Graphics *)&local_30,(HWND__ *)0x0,in_R8D);
    LVar2 = local_30.right;
    local_30._8_8_ = local_30._8_8_ & 0xffffffff00000000;
    if (LVar2 == 0) {
      puVar1 = (ushort *)this->field_0xa8;
      pFVar5 = GetFont(this);
      GdipUtil::MeasureStringHelper
                ((Graphics *)&local_30,pFVar5,puVar1,-1,(tagSIZE *)&this->field_0xb0,
                 (StringFormat *)&this->field_0x88,ptVar6,in_stack_ffffffffffffffb0,
                 in_stack_ffffffffffffffb8);
    }
    GdipDeleteGraphics(local_30._0_8_);
  }
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::GetFont
// Address: 180073e14   Size: 264 bytes
// Mangled: ?GetFont@StaticTextEx@UIControls@@IEAAPEAVFont@Gdiplus@@XZ
// ==========================================================================
/* protected: class Gdiplus::Font * __ptr64 __cdecl UIControls::StaticTextEx::GetFont(void) __ptr64
    */

Font * __thiscall UIControls::StaticTextEx::GetFont(StaticTextEx *this)

{
  undefined8 *this_00;
  int iVar1;
  HFONT__ *pHVar2;
  Font *this_01;
  undefined8 *puVar3;
  Font *pFVar4;
  CClientDC local_58 [2];
  GdiException local_38;
  
  if ((this->field_0x78 != 0) && (this_00 = &this->field_0x80, *this_00 == 0)) {
    this_01 = (Font *)GdipAlloc(0x10);
    pFVar4 = (Font *)0x0;
    if (this_01 != (Font *)0x0) {
      pHVar2 = (HFONT__ *)this->field_0x78;
      puVar3 = (undefined8 *)WTL::CClientDC::CClientDC(local_58,(HWND__ *)this->field_0x8);
      pFVar4 = (Font *)Gdiplus::Font::Font(this_01,(HDC__ *)*puVar3,pHVar2);
    }
    Base::Ptr<Gdiplus::Font>::Attach((Ptr<Gdiplus::Font> *)this_00,pFVar4);
    if (this_01 != (Font *)0x0) {
      WTL::CClientDC::~CClientDC(local_58);
    }
    if (*this_00 == 0) {
      this->field_0x78 = 0;
    }
    else {
      iVar1 = *(int *)(*this_00 + 8);
      if (iVar1 != 0) {
        Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)this_00);
        Base::GdiException::GdiException(&local_38,iVar1);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(&local_38,(ThrowInfo *)&_TI2_AVGdiException_Base__);
      }
    }
  }
  pFVar4 = (Font *)this->field_0x80;
  if (pFVar4 == (Font *)0x0) {
    pFVar4 = GdipUtil::SmartFontCacheEntry::GetFont((SmartFontCacheEntry *)&this->field_0x70);
  }
  return pFVar4;
}

// ==========================================================================
// UIControls::StaticTextEx::OnSetText
// Address: 1800741ac   Size: 78 bytes
// Mangled: ?OnSetText@StaticTextEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls::StaticTextEx::OnSetText(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls::StaticTextEx::OnSetText
          (StaticTextEx *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  Base::String::operator=((String *)&this->field_0xa8,(ushort *)param_3);
  *(undefined4 *)&this->field_0xb0 = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0xb0 + 4) = 0xffffffff;
  InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  return 1;
}

// ==========================================================================
// UIControls::StaticTextEx::PaintBackground
// Address: 180074210   Size: 9 bytes
// Mangled: ?PaintBackground@StaticTextEx@UIControls@@MEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls::StaticTextEx::PaintBackground(class Gdiplus::Graphics
   & __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls::StaticTextEx::PaintBackground(StaticTextEx *this,Graphics *param_1,tagRECT *param_2)

{
  UIBase::PaintParentBkgnd((HWND__ *)this->field_0x8,param_1,param_2);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::PaintClient
// Address: 180074220   Size: 72 bytes
// Mangled: ?PaintClient@StaticTextEx@UIControls@@QEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl UIControls::StaticTextEx::PaintClient(class Gdiplus::Graphics *
   __ptr64,struct tagRECT const & __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls::StaticTextEx::PaintClient
          (StaticTextEx *this,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

{
  (*this->vftable->PaintBackground)();
  (*this->vftable->PaintContent)(this,param_1,param_2);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::PaintContent
// Address: 180074270   Size: 159 bytes
// Mangled: ?PaintContent@StaticTextEx@UIControls@@MEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls::StaticTextEx::PaintContent(class Gdiplus::Graphics &
   __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls::StaticTextEx::PaintContent(StaticTextEx *this,Graphics *param_1,tagRECT *param_2)

{
  Font *pFVar1;
  ulong local_res8 [2];
  SolidBrush local_28;
  
  if (*(char *)&this->field_0x98 == '\0') {
    local_res8[0] = *(ulong *)&this->field_0xa0;
  }
  else {
    local_res8[0] = GdipUtil::GetSysGdiplusColor(*(int *)((longlong)&this->field_0x98 + 4),0xff);
  }
  Gdiplus::SolidBrush::SolidBrush(&local_28,(Color *)local_res8);
  pFVar1 = GetFont(this);
  UIBase::DrawTextHandleRTL
            ((HWND__ *)this->field_0x8,param_1,(ushort *)this->field_0xa8,pFVar1,param_2,
             (StringFormat *)&this->field_0x88,(Brush *)&local_28);
                    /* WARNING: Could not recover jumptable at 0x000180074308. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteBrush(local_28.field_0x8);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::ProcessWindowMessage
// Address: 180074420   Size: 707 bytes
// Mangled: ?ProcessWindowMessage@StaticTextEx@UIControls@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UIControls::StaticTextEx::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIControls::StaticTextEx::ProcessWindowMessage
          (StaticTextEx *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  HotkeyPrefix HVar2;
  ulonglong uVar3;
  HWND__ *pHVar4;
  HWND hWnd;
  __int64 _Var5;
  uint uVar6;
  HotkeyPrefix HVar7;
  HotkeyPrefix HVar8;
  __uint64 _Var9;
  __int64 *p_Var10;
  __int64 *p_Var11;
  ulong in_stack_ffffffffffffffd8;
  
  if (param_6 != 0) {
    return 0;
  }
  p_Var11 = param_5;
  iVar1 = UIBase::BufferedPainterHelper<UIControls::StaticTextEx>::ProcessWindowMessage
                    ((BufferedPainterHelper<UIControls::StaticTextEx> *)&this->field_0x48,param_1,
                     param_2,param_3,param_4,param_5,in_stack_ffffffffffffffd8);
  if ((iVar1 != 0) ||
     (_Var9 = param_3, uVar6 = param_2, p_Var10 = param_5,
     iVar1 = UIBase::SendNmKeyDown::ProcessWindowMessage
                       (param_1,param_2,param_3,param_4,param_5,(ulong)p_Var11), iVar1 != 0)) {
    return 1;
  }
  HVar7 = 1;
  if (param_2 == 1) {
    uVar3 = SendMessageW((HWND)this->field_0x8,0x129,0,0);
    Gdiplus::StringFormat::SetHotkeyPrefix((StringFormat *)&this->field_0x88,((uVar3 & 2) != 0) + 1)
    ;
    pHVar4 = UIBase::CreateTooltip((HWND__ *)this->field_0x8,2,0x11,0,(ushort *)0xffffffffffffffff);
    this->field_0xb8 = pHVar4;
  }
  else {
    if (param_2 != 7) {
      if (param_2 == 0xc) {
        _Var5 = OnSetText(this,uVar6,_Var9,param_4,(int *)p_Var10);
      }
      else {
        HVar8 = (HotkeyPrefix)param_3;
        if (param_2 == 0xd) {
          StringCchCopyW((ushort *)param_4,param_3,(ushort *)this->field_0xa8);
          HVar2 = *(int *)(this->field_0xa8 + -0x10) + 1;
          if ((int)HVar2 <= (int)HVar8) {
            HVar8 = HVar2;
          }
          if ((int)HVar8 < 1) {
            HVar8 = HVar7;
          }
          _Var5 = (ulonglong)HVar8 - 1;
        }
        else {
          if (param_2 == 0xe) {
            *param_5 = (longlong)*(int *)(this->field_0xa8 + -0x10);
            return 1;
          }
          if (param_2 == 0x128) {
            if ((param_3 >> 0x10 & 2) != 0) {
              if ((HVar8 & 0xffff) == 1) {
                HVar7 = 2;
              }
              else if ((HVar8 & 0xffff) != 2) goto LAB_1800745d6;
              Gdiplus::StringFormat::SetHotkeyPrefix((StringFormat *)&this->field_0x88,HVar7);
              InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
            }
LAB_1800745d6:
            *param_5 = 0;
            return 0;
          }
          if (param_2 != 0x31) {
            if (param_2 == 0x30) {
              this->field_0x78 = param_3;
              Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)&this->field_0x80);
              *(undefined4 *)&this->field_0xb0 = 0xffffffff;
              *(undefined4 *)((longlong)&this->field_0xb0 + 4) = 0xffffffff;
              if ((short)param_4 != 0) {
                InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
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
              if (*(int *)(param_4 + 0x10) != -0x212) {
                return 0;
              }
              if (*(int *)(this->field_0xc0 + -0x10) == 0) {
                *(undefined2 *)(param_4 + 0x20) = 0;
                *(undefined2 **)(param_4 + 0x18) = (undefined2 *)(param_4 + 0x20);
              }
              else {
                *(undefined8 *)(param_4 + 0x18) = this->field_0xc0;
                iVar1 = GetSystemMetrics(0);
                SendMessageW(*(HWND *)param_4,0x418,0,(longlong)(iVar1 / 3));
              }
            }
            goto LAB_1800744f9;
          }
          _Var5 = this->field_0x78;
        }
      }
      *param_5 = _Var5;
      return 1;
    }
    hWnd = GetWindow((HWND)this->field_0x8,2);
    SetFocus(hWnd);
  }
LAB_1800744f9:
  *param_5 = 0;
  return 1;
}

// ==========================================================================
// UIControls::StaticTextEx::SetAlignment
// Address: 1800746ec   Size: 74 bytes
// Mangled: ?SetAlignment@StaticTextEx@UIControls@@QEAAXW4StringAlignment@Gdiplus@@@Z
// ==========================================================================
/* public: void __cdecl UIControls::StaticTextEx::SetAlignment(enum Gdiplus::StringAlignment)
   __ptr64 */

void __thiscall UIControls::StaticTextEx::SetAlignment(StaticTextEx *this,StringAlignment param_1)

{
  StringAlignment SVar1;
  
  SVar1 = Gdiplus::StringFormat::GetAlignment((StringFormat *)&this->field_0x88);
  if (SVar1 != 0) {
    Gdiplus::StringFormat::SetAlignment((StringFormat *)&this->field_0x88,0);
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::SetLineAlignment
// Address: 180074774   Size: 106 bytes
// Mangled: ?SetLineAlignment@StaticTextEx@UIControls@@QEAAXW4StringAlignment@Gdiplus@@@Z
// ==========================================================================
/* public: void __cdecl UIControls::StaticTextEx::SetLineAlignment(enum Gdiplus::StringAlignment)
   __ptr64 */

void __thiscall
UIControls::StaticTextEx::SetLineAlignment(StaticTextEx *this,StringAlignment param_1)

{
  int iVar1;
  int local_res10 [6];
  
  local_res10[0] = 0;
  iVar1 = GdipGetStringFormatLineAlign(this->field_0x88,local_res10);
  if (iVar1 != 0) {
    *(int *)&this->field_0x90 = iVar1;
  }
  if (local_res10[0] != 1) {
    Gdiplus::StringFormat::SetLineAlignment((StringFormat *)&this->field_0x88,1);
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::SetTextColor
// Address: 1800747e8   Size: 59 bytes
// Mangled: ?SetTextColor@StaticTextEx@UIControls@@QEAAXK@Z
// ==========================================================================
/* public: void __cdecl UIControls::StaticTextEx::SetTextColor(unsigned long) __ptr64 */

void __thiscall UIControls::StaticTextEx::SetTextColor(StaticTextEx *this,ulong param_1)

{
  if ((*(char *)&this->field_0x98 != '\0') || (param_1 != *(ulong *)&this->field_0xa0)) {
    *(ulong *)&this->field_0xa0 = param_1;
    *(undefined1 *)&this->field_0x98 = 0;
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  }
  return;
}

