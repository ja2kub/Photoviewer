// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::StaticTextEx
#include "../types.h"

// ==========================================================================
// UIControls::StaticTextEx::ProcessWindowMessage
// Address: 180025300   Size: 733 bytes
// Mangled: ?ProcessWindowMessage@StaticTextEx@UIControls@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UIControls::StaticTextEx::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIControls::StaticTextEx::ProcessWindowMessage
          (StaticTextEx *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  undefined8 *this_00;
  bool bVar1;
  uint uVar2;
  __int64 _Var3;
  HWND hWnd;
  HWND__ *pHVar4;
  undefined4 in_register_00000084;
  __uint64 _Var5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  int *in_stack_ffffffffffffffa8;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  
  _Var5 = CONCAT44(in_register_00000084,param_2);
  if (param_6 != 0) {
    return 0;
  }
  this_00 = &this->field_0x48;
  pHVar4 = param_1;
  piVar6 = (int *)param_3;
  if (param_2 != 1) {
    uVar8 = (uint)param_1;
    if (param_2 == 0xf) {
      _Var3 = UIBase::BufferedPainterHelper<UIControls::StaticTextEx>::OnPaint
                        ((BufferedPainterHelper<UIControls::StaticTextEx> *)this_00,uVar8,_Var5,
                         param_3,in_stack_ffffffffffffffa8);
    }
    else if (param_2 == 0x8078) {
      _Var3 = UIBase::BufferedPainterHelper<UIControls::StaticTextEx>::OnAppPvtPrintClient
                        ((BufferedPainterHelper<UIControls::StaticTextEx> *)this_00,uVar8,param_3,
                         param_4,in_stack_ffffffffffffffa8);
    }
    else {
      if (param_2 != 0x318) {
        if (param_2 == 0x14) {
          *param_5 = 1;
          return 1;
        }
        uVar7 = *(undefined4 *)this_00;
        if (param_2 == 0x31e) {
          *(undefined4 *)this_00 = 0;
          if (((*(char *)((longlong)&this->field_0x58 + 1) != '\0') &&
              (bVar1 = UIBase::IsCompositionEnabled(), (bool)*(char *)&this->field_0x58 != bVar1))
             && (*(bool *)&this->field_0x58 = bVar1, bVar1)) {
            pHVar4 = (HWND__ *)0x0;
            _Var5 = 1;
            InvalidateRect((HWND)this->field_0x50,(RECT *)0x0,1);
          }
          *param_5 = 0;
          if (*(int *)this_00 != 0) {
            *(undefined4 *)this_00 = uVar7;
            return 1;
          }
        }
        goto LAB_180025362;
      }
      _Var3 = UIBase::BufferedPainterHelper<UIControls::StaticTextEx>::OnPrintClient
                        ((BufferedPainterHelper<UIControls::StaticTextEx> *)this_00,uVar8,param_3,
                         param_4,in_stack_ffffffffffffffa8);
    }
    *param_5 = _Var3;
    return 1;
  }
  this->field_0x50 =
       *(undefined8 *)((-(ulonglong)(this_00 != (undefined8 *)0x0) & (ulonglong)this) + 8);
  *param_5 = 0;
  uVar7 = *(undefined4 *)this_00;
LAB_180025362:
  _Var3 = 0x100;
  *(undefined4 *)this_00 = uVar7;
  uVar8 = (uint)param_3;
  if (param_2 == 0x100) {
    local_48 = 0;
    local_40 = 0;
    uStack_38 = 0;
    local_30 = (ulonglong)CONCAT24((short)((ulonglong)param_4 >> 0x10),uVar8);
    _Var3 = UIBase::NotifyParent(param_1,0xfffffff1,(tagNMHDR *)&local_48);
    *param_5 = 0;
    if (_Var3 == 0) {
      return 0;
    }
    return 1;
  }
  uVar2 = (uint)pHVar4;
  if (param_2 == 1) {
    _Var3 = OnCreate(this,uVar2,_Var5,(__int64)piVar6,in_stack_ffffffffffffffa8);
  }
  else {
    if (param_2 == 7) {
      hWnd = GetWindow((HWND)this->field_0x8,2);
      SetFocus(hWnd);
      *param_5 = 0;
      return 1;
    }
    if (param_2 == 0xc) {
      _Var3 = OnSetText(this,uVar2,_Var5,param_4,in_stack_ffffffffffffffa8);
    }
    else if (param_2 == 0xd) {
      StringCchCopyW((ushort *)param_4,param_3,(ushort *)this->field_0xa8);
      uVar2 = *(int *)(this->field_0xa8 + -0x10) + 1;
      if ((int)uVar2 <= (int)uVar8) {
        uVar8 = uVar2;
      }
      if ((int)uVar8 < 1) {
        uVar8 = 1;
      }
      _Var3 = (ulonglong)uVar8 - 1;
    }
    else {
      if (param_2 == 0xe) {
        *param_5 = (longlong)*(int *)(this->field_0xa8 + -0x10);
        return 1;
      }
      if (param_2 == 0x128) {
        param_6 = 1;
        _Var3 = OnUpdateUIState(this,uVar2,param_3,(__int64)piVar6,(int *)&param_6);
        *param_5 = _Var3;
        return (uint)(param_6 != 0);
      }
      if (param_2 == 0x31) {
        _Var3 = this->field_0x78;
      }
      else if (param_2 == 0x30) {
        _Var3 = OnSetFont(this,uVar2,param_3,param_4,in_stack_ffffffffffffffa8);
      }
      else if (param_2 != 0x87) {
        if (param_2 != 0x4e) {
          return 0;
        }
        if (*(int *)(param_4 + 0x10) != -0x212) {
          return 0;
        }
        _Var3 = OnTTNGetDispInfo(this,uVar2,(tagNMHDR *)param_4,piVar6);
      }
    }
  }
  *param_5 = _Var3;
  return 1;
}

// ==========================================================================
// UIControls::StaticTextEx::OnSetText
// Address: 180034f20   Size: 78 bytes
// Mangled: ?OnSetText@StaticTextEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls::StaticTextEx::OnSetText(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls::StaticTextEx::OnSetText
          (StaticTextEx *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0xa8,(ushort *)param_3);
  *(undefined4 *)&this->field_0xb0 = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0xb0 + 4) = 0xffffffff;
  InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  return 1;
}

// ==========================================================================
// UIControls::StaticTextEx::StaticTextEx
// Address: 18007de84   Size: 287 bytes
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
  GdipUtil::IconTitleFont::IconTitleFont((IconTitleFont *)&this->field_0x70,0);
  this->field_0x78 = 0;
  this->field_0x80 = 0;
  _DAT_1800aec58 = GdipStringFormatGetGenericTypographic(&DAT_1800aec50);
  Gdiplus::StringFormat::StringFormat
            ((StringFormat *)&this->field_0x88,(StringFormat *)&DAT_1800aec50);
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
// Address: 18007dfac   Size: 113 bytes
// Mangled: ??1StaticTextEx@UIControls@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl UIControls::StaticTextEx::~StaticTextEx(void) __ptr64 */

void __thiscall UIControls::StaticTextEx::~StaticTextEx(StaticTextEx *this)

{
  this->vftable = (StaticTextEx_vtbl *)&_vftable_;
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&this->field_0xc0);
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&this->field_0xa8);
  GdipDeleteStringFormat(this->field_0x88);
  Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)&this->field_0x80);
  GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry((SmartFontCacheEntry *)&this->field_0x70);
  GdiplusShutdown(this->field_0x68);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x28);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::`scalar_deleting_destructor'
// Address: 18007e030   Size: 52 bytes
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
// Address: 18007e06c   Size: 270 bytes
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
  int in_R9D;
  tagSIZE *ptVar6;
  undefined1 auStackY_88 [32];
  int *in_stack_ffffffffffffffb0;
  int *in_stack_ffffffffffffffb8;
  int local_38 [2];
  tagRECT local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_88;
  if ((*(int *)&this->field_0xb0 < 0) || (*(int *)((longlong)&this->field_0xb0 + 4) < 0)) {
    local_38[0] = 0;
    local_38[1] = 0;
    ptVar6 = (tagSIZE *)0x0;
    uVar3 = GetWindowLongW((HWND)this->field_0x8,-0x10);
    if ((uVar3 & 4) != 0) {
      local_30.left = 0;
      local_30.top = 0;
      local_30.right = 0;
      local_30.bottom = 0;
      BVar4 = GetWindowRect((HWND)this->field_0x8,&local_30);
      if (BVar4 != 0) {
        ptVar6 = (tagSIZE *)local_38;
        local_38[1] = local_30.bottom - local_30.top;
        local_38[0] = local_30.right - local_30.left;
      }
    }
    Gdiplus::Graphics::Graphics((Graphics *)&local_30,(HWND__ *)0x0,in_R8D);
    LVar2 = local_30.right;
    local_30._8_8_ = local_30._8_8_ & 0xffffffff00000000;
    if (LVar2 == 0) {
      puVar1 = (ushort *)this->field_0xa8;
      pFVar5 = GetFont(this);
      GdipUtil::MeasureStringHelper
                ((Graphics *)&local_30,pFVar5,puVar1,in_R9D,(tagSIZE *)&this->field_0xb0,
                 (StringFormat *)&this->field_0x88,ptVar6,in_stack_ffffffffffffffb0,
                 in_stack_ffffffffffffffb8);
    }
    GdipDeleteGraphics(local_30._0_8_);
  }
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::GetFont
// Address: 18007e184   Size: 288 bytes
// Mangled: ?GetFont@StaticTextEx@UIControls@@IEAAPEAVFont@Gdiplus@@XZ
// ==========================================================================
/* protected: class Gdiplus::Font * __ptr64 __cdecl UIControls::StaticTextEx::GetFont(void) __ptr64
    */

Font * __thiscall UIControls::StaticTextEx::GetFont(StaticTextEx *this)

{
  undefined8 *this_00;
  int iVar1;
  HFONT__ *pHVar2;
  FontCacheEntry *this_01;
  Font *this_02;
  undefined8 *puVar3;
  Font *pFVar4;
  CClientDC local_58 [2];
  GdiException local_38;
  
  if ((this->field_0x78 != 0) && (this_00 = &this->field_0x80, *this_00 == 0)) {
    this_02 = (Font *)GdipAlloc(0x10);
    pFVar4 = (Font *)0x0;
    if (this_02 != (Font *)0x0) {
      pHVar2 = (HFONT__ *)this->field_0x78;
      puVar3 = (undefined8 *)WTL::CClientDC::CClientDC(local_58,(HWND__ *)this->field_0x8);
      pFVar4 = (Font *)Gdiplus::Font::Font(this_02,(HDC__ *)*puVar3,pHVar2);
    }
    Base::Ptr<Gdiplus::Font>::Attach((Ptr<Gdiplus::Font> *)this_00,pFVar4);
    if (this_02 != (Font *)0x0) {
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
    this_01 = (FontCacheEntry *)this->field_0x70;
    if (this_01 == (FontCacheEntry *)0x0) {
      pFVar4 = (Font *)0x0;
    }
    else {
      if (this_01->pad_0x0[4] == '\0') {
        this_01->pad_0x0[4] = 1;
        GdipUtilPrivate::FontCacheEntry::CreateFontW(this_01);
      }
      pFVar4 = (Font *)this_01->field_0x8;
    }
  }
  return pFVar4;
}

// ==========================================================================
// UIControls::StaticTextEx::OnCreate
// Address: 18007e2b4   Size: 97 bytes
// Mangled: ?OnCreate@StaticTextEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls::StaticTextEx::OnCreate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls::StaticTextEx::OnCreate
          (StaticTextEx *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  ulonglong uVar1;
  HWND__ *pHVar2;
  __uint64 _Var3;
  
  _Var3 = 0;
  uVar1 = SendMessageW((HWND)this->field_0x8,0x129,0,0);
  Gdiplus::StringFormat::SetHotkeyPrefix((StringFormat *)&this->field_0x88,((uVar1 & 2) != 0) + 1);
  pHVar2 = UIBase::CreateTooltip
                     ((HWND__ *)this->field_0x8,2,0x11,_Var3,(ushort *)0xffffffffffffffff);
  this->field_0xb8 = pHVar2;
  return 0;
}

// ==========================================================================
// UIControls::StaticTextEx::OnSetFont
// Address: 18007e31c   Size: 83 bytes
// Mangled: ?OnSetFont@StaticTextEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls::StaticTextEx::OnSetFont(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls::StaticTextEx::OnSetFont
          (StaticTextEx *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  this->field_0x78 = param_2;
  Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)&this->field_0x80);
  *(undefined4 *)&this->field_0xb0 = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0xb0 + 4) = 0xffffffff;
  if ((short)param_3 != 0) {
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  }
  return 0;
}

// ==========================================================================
// UIControls::StaticTextEx::OnTTNGetDispInfo
// Address: 18007e378   Size: 102 bytes
// Mangled: ?OnTTNGetDispInfo@StaticTextEx@UIControls@@AEAA_JHPEAUtagNMHDR@@AEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls::StaticTextEx::OnTTNGetDispInfo(int,struct tagNMHDR *
   __ptr64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls::StaticTextEx::OnTTNGetDispInfo
          (StaticTextEx *this,int param_1,tagNMHDR *param_2,int *param_3)

{
  int iVar1;
  
  if (*(int *)(this->field_0xc0 + -0x10) == 0) {
    *(undefined2 *)(param_2 + 0x20) = 0;
    *(tagNMHDR **)(param_2 + 0x18) = param_2 + 0x20;
  }
  else {
    *(undefined8 *)(param_2 + 0x18) = this->field_0xc0;
    iVar1 = GetSystemMetrics(0);
    SendMessageW(*(HWND *)param_2,0x418,0,(longlong)(iVar1 / 3));
  }
  return 0;
}

// ==========================================================================
// UIControls::StaticTextEx::OnUpdateUIState
// Address: 18007e3e8   Size: 96 bytes
// Mangled: ?OnUpdateUIState@StaticTextEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls::StaticTextEx::OnUpdateUIState(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls::StaticTextEx::OnUpdateUIState
          (StaticTextEx *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  uint uVar1;
  HotkeyPrefix HVar2;
  
  HVar2 = 2;
  *param_4 = 0;
  if ((param_2 & 0x20000) != 0) {
    uVar1 = (uint)param_2 & 0xffff;
    if (uVar1 != 1) {
      if (uVar1 != 2) {
        return 0;
      }
      HVar2 = 1;
    }
    Gdiplus::StringFormat::SetHotkeyPrefix((StringFormat *)&this->field_0x88,HVar2);
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  }
  return 0;
}

// ==========================================================================
// UIControls::StaticTextEx::PaintBackground
// Address: 18007e450   Size: 9 bytes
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
// Address: 18007e460   Size: 72 bytes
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
// Address: 18007e4b0   Size: 86 bytes
// Mangled: ?PaintContent@StaticTextEx@UIControls@@MEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls::StaticTextEx::PaintContent(class Gdiplus::Graphics &
   __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls::StaticTextEx::PaintContent(StaticTextEx *this,Graphics *param_1,tagRECT *param_2)

{
  ulong uVar1;
  
  if (*(char *)&this->field_0x98 == '\0') {
    uVar1 = *(ulong *)&this->field_0xa0;
  }
  else {
    uVar1 = GdipUtil::GetSysGdiplusColor(*(int *)((longlong)&this->field_0x98 + 4),0xff);
  }
  PaintContentHelper(this,param_1,param_2,uVar1);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::PaintContentHelper
// Address: 18007e50c   Size: 126 bytes
// Mangled: ?PaintContentHelper@StaticTextEx@UIControls@@IEAAXAEAVGraphics@Gdiplus@@AEBUtagRECT@@K@Z
// ==========================================================================
/* protected: void __cdecl UIControls::StaticTextEx::PaintContentHelper(class Gdiplus::Graphics &
   __ptr64,struct tagRECT const & __ptr64,unsigned long) __ptr64 */

void __thiscall
UIControls::StaticTextEx::PaintContentHelper
          (StaticTextEx *this,Graphics *param_1,tagRECT *param_2,ulong param_3)

{
  Font *pFVar1;
  ulong local_res20 [2];
  SolidBrush local_28;
  
  local_res20[0] = param_3;
  Gdiplus::SolidBrush::SolidBrush(&local_28,(Color *)local_res20);
  pFVar1 = GetFont(this);
  UIBase::DrawTextHandleRTL
            ((HWND__ *)this->field_0x8,param_1,(ushort *)this->field_0xa8,pFVar1,param_2,
             (StringFormat *)&this->field_0x88,(Brush *)&local_28);
                    /* WARNING: Could not recover jumptable at 0x00018007e583. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GdipDeleteBrush(local_28.field_0x8);
  return;
}

// ==========================================================================
// UIControls::StaticTextEx::SetAlignment
// Address: 18007e598   Size: 106 bytes
// Mangled: ?SetAlignment@StaticTextEx@UIControls@@QEAAXW4StringAlignment@Gdiplus@@@Z
// ==========================================================================
/* public: void __cdecl UIControls::StaticTextEx::SetAlignment(enum Gdiplus::StringAlignment)
   __ptr64 */

void __thiscall UIControls::StaticTextEx::SetAlignment(StaticTextEx *this,StringAlignment param_1)

{
  int iVar1;
  int local_res10 [6];
  
  local_res10[0] = 0;
  iVar1 = GdipGetStringFormatAlign(this->field_0x88,local_res10);
  if (iVar1 != 0) {
    *(int *)&this->field_0x90 = iVar1;
  }
  if (local_res10[0] != 2) {
    Gdiplus::StringFormat::SetAlignment((StringFormat *)&this->field_0x88,2);
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  }
  return;
}

