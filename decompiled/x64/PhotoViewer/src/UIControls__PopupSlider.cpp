// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::PopupSlider
#include "../types.h"

// ==========================================================================
// UIControls::PopupSlider::~PopupSlider
// Address: 1800358f0   Size: 90 bytes
// Mangled: ??1PopupSlider@UIControls@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl UIControls::PopupSlider::~PopupSlider(void) __ptr64 */

void __thiscall UIControls::PopupSlider::~PopupSlider(PopupSlider *this)

{
  BOOL BVar1;
  
  this->vftable = (PopupSlider_vtbl *)&_vftable_;
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 != 0) {
    DestroyWindow((HWND)this->field_0x8);
  }
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&this->field_0xb8);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x70);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x28);
  return;
}

// ==========================================================================
// UIControls::PopupSlider::PopupSlider
// Address: 18007cd9c   Size: 187 bytes
// Mangled: ??0PopupSlider@UIControls@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIControls::PopupSlider::PopupSlider(void) __ptr64 */

PopupSlider * __thiscall UIControls::PopupSlider::PopupSlider(PopupSlider *this)

{
  CAtlStringMgr *pCVar1;
  
  this->field_0x8 = 0;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  this->field_0x40 = DefWindowProcW_exref;
  this->vftable = (PopupSlider_vtbl *)&_vftable_;
  this->field_0x50 = 0;
  this->field_0x70 = 0;
  this->field_0x78 = 0;
  *(undefined4 *)&this->field_0x80 = 0;
  this->field_0x88 = DefWindowProcW_exref;
  this->field_0x48 = &UIControlsPrivate::PopupSliderTrackBar::_vftable_;
  *(undefined4 *)&this->field_0x90 = 0;
  this->field_0x98 = 0;
  this->field_0xa0 = 0;
  this->field_0xa8 = 0;
  *(undefined1 *)&this->field_0xb0 = 0;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0xb8,(IAtlStringMgr *)pCVar1);
  *(undefined4 *)&this->field_0xc0 = 0;
  return this;
}

// ==========================================================================
// UIControls::PopupSlider::`vector_deleting_destructor'
// Address: 18007ce60   Size: 52 bytes
// Mangled: ??_EPopupSlider@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls::PopupSlider::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
UIControls::PopupSlider::_vector_deleting_destructor_(PopupSlider *this,uint param_1)

{
  ~PopupSlider(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,200);
  }
  return this;
}

// ==========================================================================
// UIControls::PopupSlider::ConstrainRectToMonitor
// Address: 18007ce9c   Size: 244 bytes
// Mangled: ?ConstrainRectToMonitor@PopupSlider@UIControls@@AEAAXPEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl UIControls::PopupSlider::ConstrainRectToMonitor(struct tagRECT * __ptr64)
   __ptr64 */

void __thiscall UIControls::PopupSlider::ConstrainRectToMonitor(PopupSlider *this,tagRECT *param_1)

{
  BOOL BVar1;
  HMONITOR hMonitor;
  undefined1 auStack_58 [32];
  tagMONITORINFO local_38;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_58;
  if (param_1 != (tagRECT *)0x0) {
    local_38.rcMonitor.top = 0;
    local_38.rcMonitor.right = 0;
    local_38.rcWork.bottom = 0;
    local_38.dwFlags = 0;
    local_38.rcMonitor.bottom = 0;
    local_38.rcWork.left = 0;
    local_38.rcWork.top = 0;
    local_38.rcWork.right = 0;
    local_38.cbSize = 0x28;
    local_38.rcMonitor.left = 0;
    hMonitor = MonitorFromRect(param_1,2);
    BVar1 = GetMonitorInfoW(hMonitor,&local_38);
    if (BVar1 != 0) {
      if (param_1->left < local_38.rcMonitor.left) {
        OffsetRect(param_1,local_38.rcMonitor.left - param_1->left,0);
      }
      if (local_38.rcMonitor.right < param_1->right) {
        OffsetRect(param_1,local_38.rcMonitor.right - param_1->right,0);
      }
      if (param_1->top < local_38.rcMonitor.top) {
        OffsetRect(param_1,0,local_38.rcMonitor.top - param_1->top);
      }
      if (local_38.rcMonitor.bottom < param_1->bottom) {
        OffsetRect(param_1,0,local_38.rcMonitor.bottom - param_1->bottom);
      }
    }
  }
  return;
}

// ==========================================================================
// UIControls::PopupSlider::EnsureCreation
// Address: 18007cf98   Size: 164 bytes
// Mangled: ?EnsureCreation@PopupSlider@UIControls@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl UIControls::PopupSlider::EnsureCreation(void) __ptr64 */

void __thiscall UIControls::PopupSlider::EnsureCreation(PopupSlider *this)

{
  longlong lVar1;
  code *pcVar2;
  ushort uVar3;
  BOOL BVar4;
  HWND__ *pHVar5;
  
  BVar4 = IsWindow((HWND)this->field_0x8);
  if (BVar4 == 0) {
    lVar1 = this->field_0xa0;
    if (lVar1 == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    if (DAT_1800ad4a0 == 0) {
      DAT_1800ad4a0 = 0;
    }
    uVar3 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>();
    pHVar5 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>::Create
                       ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_> *)this,
                        lVar1,0,0,0x82810000,0x88,0,uVar3);
    if (pHVar5 == (HWND__ *)0x0) {
      Base::ThrowLastError();
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
  }
  return;
}

// ==========================================================================
// UIControls::PopupSlider::GetScaledValue
// Address: 18007d04c   Size: 195 bytes
// Mangled: ?GetScaledValue@PopupSlider@UIControls@@AEAAJJ@Z
// ==========================================================================
/* private: long __cdecl UIControls::PopupSlider::GetScaledValue(long) __ptr64 */

long __thiscall UIControls::PopupSlider::GetScaledValue(PopupSlider *this,long param_1)

{
  LRESULT LVar1;
  LRESULT LVar2;
  long lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  
  lVar3 = -param_1;
  if (*(int *)&this->field_0xc0 == 1) {
    LVar1 = SendMessageW((HWND)this->field_0x50,0x402,0,0);
    iVar4 = -(int)LVar1;
    LVar2 = SendMessageW((HWND)this->field_0x50,0x401,0,0);
    if ((iVar4 <= lVar3) && (lVar3 <= -(int)LVar2)) {
      fVar6 = (float)(-(int)LVar2 + (int)LVar1);
      fVar5 = (float)_o_powf((float)-(iVar4 + param_1) / fVar6,0x40400000);
      lVar3 = (int)(fVar5 * fVar6 + 0.5) + iVar4;
    }
  }
  return lVar3;
}

// ==========================================================================
// UIControls::PopupSlider::GetUnscaledValue
// Address: 18007d118   Size: 261 bytes
// Mangled: ?GetUnscaledValue@PopupSlider@UIControls@@AEAAJJ@Z
// ==========================================================================
/* private: long __cdecl UIControls::PopupSlider::GetUnscaledValue(long) __ptr64 */

long __thiscall UIControls::PopupSlider::GetUnscaledValue(PopupSlider *this,long param_1)

{
  int extraout_EAX;
  long lVar1;
  LRESULT LVar2;
  LRESULT LVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  
  lVar4 = -param_1;
  if (*(int *)&this->field_0xc0 == 1) {
    LVar2 = SendMessageW((HWND)this->field_0x50,0x402,0,0);
    extraout_EAX = (int)LVar2;
    LVar2 = SendMessageW((HWND)this->field_0x50,0x401,0,0);
    if ((-extraout_EAX <= param_1) && (param_1 <= -(int)LVar2)) {
      LVar3 = SendMessageW((HWND)this->field_0x50,0x400,0,0);
      lVar1 = GetScaledValue(this,(long)LVar3);
      lVar4 = (long)LVar3;
      if (lVar1 != param_1) {
        fVar6 = (float)(-(int)LVar2 + extraout_EAX);
        fVar5 = (float)_o_powf((float)(param_1 + extraout_EAX) / fVar6,0x3eaaaaab);
        lVar4 = -((int)(fVar5 * fVar6 + 0.5) + -extraout_EAX);
      }
    }
  }
  return lVar4;
}

// ==========================================================================
// UIControls::PopupSlider::Hide
// Address: 18007d240   Size: 123 bytes
// Mangled: ?Hide@PopupSlider@UIControls@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl UIControls::PopupSlider::Hide(void) __ptr64 */

void __thiscall UIControls::PopupSlider::Hide(PopupSlider *this)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 != 0) {
    ShowWindow((HWND)this->field_0x8,0);
  }
  if ((HWND)this->field_0xa8 != (HWND)0x0) {
    BVar1 = IsWindow((HWND)this->field_0xa8);
    if (BVar1 != 0) {
      BVar1 = IsWindowEnabled((HWND)this->field_0xa8);
      if (BVar1 != 0) {
        SetFocus((HWND)this->field_0xa8);
      }
    }
  }
  return;
}

// ==========================================================================
// UIControls::PopupSlider::OnCreate
// Address: 18007d2c4   Size: 755 bytes
// Mangled: ?OnCreate@PopupSlider@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl UIControls::PopupSlider::OnCreate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls::PopupSlider::OnCreate
          (PopupSlider *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  undefined8 uVar1;
  int iVar2;
  BOOL BVar3;
  HWND hWnd;
  HWND extraout_RAX;
  HWND__ *pHVar4;
  undefined1 auStackY_a8 [32];
  ULONG_PTR in_stack_ffffffffffffffb0;
  CClientDC local_48 [2];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_a8;
  WTL::CClientDC::CClientDC(local_48,(HWND__ *)this->field_0x8);
  local_28.left = 2;
  local_28.top = 2;
  iVar2 = GetDeviceCaps((HDC)local_48[0].pad_0x0,0x58);
  local_28.right = MulDiv(0x18,iVar2,0x60);
  local_28.right = local_28.right + local_28.left;
  iVar2 = GetDeviceCaps((HDC)local_48[0].pad_0x0,0x5a);
  local_28.bottom = MulDiv(0x60,iVar2,0x60);
  local_28.bottom = local_28.bottom + local_28.top;
  hWnd = IsolationAwareCreateWindowExW
                   (0,L"STATIC",(LPCWSTR)0x0,0x40000000,ATL::CWindow::rcDefault.left,
                    ATL::CWindow::rcDefault.top,
                    ATL::CWindow::rcDefault.right - ATL::CWindow::rcDefault.left,
                    ATL::CWindow::rcDefault.bottom - ATL::CWindow::rcDefault.top,
                    (HWND)this->field_0x8,(HMENU)0x0,(HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad718,
                    in_stack_ffffffffffffffb0);
  this->field_0x98 = hWnd;
  if (hWnd == (HWND)0x0) {
    Base::ThrowLastError();
    hWnd = extraout_RAX;
  }
  SetWindowTextW(hWnd,(LPCWSTR)this->field_0xb8);
  uVar1 = this->field_0x8;
  if (DAT_1800ad3a0 == (wchar_t *)0x0) {
    DAT_1800ad3a0 = L"msctls_trackbar32";
  }
  ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>();
  pHVar4 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_>::Create
                     ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1107296256,65536>_> *)
                      &this->field_0x48,uVar1,&local_28,0);
  if (pHVar4 == (HWND__ *)0x0) {
    Base::ThrowLastError();
  }
  SendMessageW((HWND)this->field_0x50,0x128,0x10001,0);
  InflateRect(&local_28,2,2);
  BVar3 = AdjustWindowRectEx(&local_28,0x800000,0,0x80);
  if (BVar3 == 0) {
    Base::ThrowLastError();
  }
  BVar3 = MoveWindow((HWND)this->field_0x8,local_28.left,local_28.top,local_28.right - local_28.left
                     ,local_28.bottom - local_28.top,1);
  if (BVar3 == 0) {
    Base::ThrowLastError();
  }
  SendMessageW((HWND)this->field_0x50,0x417,0,5);
  SendMessageW((HWND)this->field_0x50,0x415,0,0x19);
  WTL::CClientDC::~CClientDC(local_48);
  return 0;
}

// ==========================================================================
// UIControls::PopupSlider::OnForwardScroll
// Address: 18007d5c4   Size: 233 bytes
// Mangled: ?OnForwardScroll@PopupSlider@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls::PopupSlider::OnForwardScroll(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls::PopupSlider::OnForwardScroll
          (PopupSlider *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  long lVar1;
  LRESULT LVar2;
  short sVar3;
  SaveValue<bool> local_28 [2];
  
  sVar3 = (short)param_2;
  lVar1 = 0;
  if (sVar3 == 0) {
    sVar3 = 1;
  }
  else if (sVar3 == 1) {
    sVar3 = 0;
  }
  else if (sVar3 == 2) {
    sVar3 = 3;
  }
  else if (sVar3 == 3) {
    sVar3 = 2;
  }
  else if (sVar3 == 6) {
    sVar3 = 7;
  }
  else if (sVar3 == 7) {
    sVar3 = 6;
  }
  else if ((sVar3 == 4) || (sVar3 == 5)) {
    lVar1 = GetScaledValue(this,(int)(short)(param_2 >> 0x10));
  }
  local_28[0].pad_0x0 = (undefined1  [8])&this->field_0xb0;
  local_28[0].field_0x8._0_1_ = *(undefined1 *)local_28[0].pad_0x0;
  *(undefined1 *)local_28[0].pad_0x0 = 1;
  LVar2 = SendMessageW((HWND)this->field_0xa0,param_1,
                       (ulonglong)(CONCAT42(lVar1,sVar3) & 0xffffffff),this->field_0x8);
  Base::SaveValue<bool>::~SaveValue<bool>(local_28);
  return LVar2;
}

// ==========================================================================
// UIControls::PopupSlider::OnTrackBarMessage
// Address: 18007d6b8   Size: 423 bytes
// Mangled: ?OnTrackBarMessage@PopupSlider@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls::PopupSlider::OnTrackBarMessage(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls::PopupSlider::OnTrackBarMessage
          (PopupSlider *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  bool bVar2;
  short sVar3;
  long lVar4;
  uint uVar5;
  uint uVar6;
  long extraout_EAX;
  LRESULT LVar7;
  __int64 _Var8;
  
  EnsureCreation(this);
  bVar1 = false;
  bVar2 = false;
  if (param_1 == 0x405) {
    if (*(char *)&this->field_0xb0 != '\0') {
      return 0;
    }
LAB_18007d7c6:
    lVar4 = GetUnscaledValue(this,(long)param_3);
    param_3 = (__int64)lVar4;
  }
  else {
    sVar3 = (short)((ulonglong)param_3 >> 0x10);
    if (param_1 < 0x408) {
      if (param_1 != 0x407) {
        if (param_1 == 0x400) {
LAB_18007d7b5:
          bVar1 = true;
        }
        else {
          if (param_1 == 0x401) {
            param_1 = 0x402;
          }
          else {
            if (param_1 != 0x402) {
              if (param_1 != 0x403) {
                if ((param_1 != 0x404) && (param_1 != 0x405)) {
                  if (param_1 == 0x406) {
                    param_3 = (__int64)CONCAT22(-(short)param_3,-sVar3);
                  }
                  goto LAB_18007d806;
                }
                goto LAB_18007d7c6;
              }
              goto LAB_18007d7b5;
            }
            param_1 = 0x401;
          }
          bVar2 = true;
        }
        goto LAB_18007d806;
      }
      param_1 = 0x408;
    }
    else {
      if (param_1 != 0x408) {
        if (param_1 == 0x40a) {
          uVar5 = GetUnscaledValue(this,(int)sVar3);
          uVar6 = GetUnscaledValue(this,(int)(short)param_3);
          param_3 = (ulonglong)(uVar6 & 0xffff) << 0x10 | (ulonglong)(uVar5 & 0xffff);
          goto LAB_18007d806;
        }
        if (param_1 == 0x40b) {
          param_1 = 0x40c;
        }
        else {
          if (param_1 != 0x40c) {
            if (param_1 == 0x411) {
              param_1 = 0x412;
            }
            else {
              if (param_1 != 0x412) goto LAB_18007d806;
              param_1 = 0x411;
            }
            goto LAB_18007d7b5;
          }
          param_1 = 0x40b;
        }
        goto LAB_18007d7c6;
      }
      param_1 = 0x407;
    }
    param_3 = -param_3;
  }
LAB_18007d806:
  LVar7 = SendMessageW((HWND)this->field_0x50,param_1,param_2,param_3);
  extraout_EAX = (long)LVar7;
  if (bVar1) {
    lVar4 = GetScaledValue(this,extraout_EAX);
    _Var8 = (__int64)lVar4;
  }
  else if (bVar2) {
    _Var8 = (__int64)-extraout_EAX;
  }
  else {
    _Var8 = (__int64)extraout_EAX;
  }
  return _Var8;
}

// ==========================================================================
// UIControls::PopupSlider::ProcessWindowMessage
// Address: 18007d870   Size: 225 bytes
// Mangled: ?ProcessWindowMessage@PopupSlider@UIControls@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* public: virtual int __cdecl UIControls::PopupSlider::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIControls::PopupSlider::ProcessWindowMessage
          (PopupSlider *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  __int64 _Var1;
  undefined4 in_register_00000084;
  int *in_stack_ffffffffffffffe8;
  
  if (param_6 != 0) {
    return 0;
  }
  if (param_2 == 1) {
    _Var1 = OnCreate(this,(uint)param_1,CONCAT44(in_register_00000084,param_2),param_3,
                     in_stack_ffffffffffffffe8);
  }
  else {
    if (param_2 != 0x115) {
      if (param_2 == 0x4e) {
        if (*(int *)(param_4 + 0x10) == -8) {
          *(undefined4 *)(this->field_0x30 + 0x34) = 1;
          SendMessageW((HWND)this->field_0xa0,0x115,8,this->field_0x8);
          Hide(this);
          *param_5 = 0;
          return (uint)(*(int *)(this->field_0x30 + 0x34) != 0);
        }
        return 0;
      }
      if (param_2 - 0x400 < 0x7c00) {
        _Var1 = OnTrackBarMessage(this,param_2,param_3,param_4,in_stack_ffffffffffffffe8);
        *param_5 = _Var1;
        return 1;
      }
      return 0;
    }
    _Var1 = OnForwardScroll(this,0x115,param_3,param_3,in_stack_ffffffffffffffe8);
  }
  *param_5 = _Var1;
  return 1;
}

// ==========================================================================
// UIControls::PopupSlider::ShowAtPoint
// Address: 18007da68   Size: 600 bytes
// Mangled: ?ShowAtPoint@PopupSlider@UIControls@@QEAAXAEBUtagPOINT@@PEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UIControls::PopupSlider::ShowAtPoint(struct tagPOINT const & __ptr64,struct
   HWND__ * __ptr64) __ptr64 */

void __thiscall
UIControls::PopupSlider::ShowAtPoint(PopupSlider *this,tagPOINT *param_1,HWND__ *param_2)

{
  code *pcVar1;
  SHORT SVar2;
  BOOL BVar3;
  LRESULT LVar4;
  uint uVar5;
  undefined1 auStackY_a8 [32];
  tagPOINT local_78;
  tagRECT local_70;
  tagPOINT local_58;
  int iStack_50;
  int iStack_4c;
  undefined8 local_48;
  undefined8 uStack_40;
  RECT local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStackY_a8;
  EnsureCreation(this);
  this->field_0xa8 = param_2;
  local_48 = 0;
  uStack_40 = 0;
  SendMessageW((HWND)this->field_0x50,0x419,0,(LPARAM)&local_48);
  local_58.x = (int)local_48;
  local_58.y = local_48._4_4_;
  iStack_50 = (int)uStack_40;
  iStack_4c = uStack_40._4_4_;
  MapWindowPoints((HWND)this->field_0x50,(HWND)0x0,&local_58,2);
  local_70.left = 0;
  local_70.top = 0;
  local_70.right = 0;
  local_70.bottom = 0;
  BVar3 = GetWindowRect((HWND)this->field_0x8,&local_70);
  if (BVar3 != 0) {
    local_70.right = local_70.right - local_70.left;
    local_70.bottom = local_70.bottom - local_70.top;
    local_70.left = local_70.left + (param_1->x - (iStack_50 + local_58.x) / 2);
    uVar5 = param_1->y - (iStack_4c + local_58.y) / 2;
    local_70.right = local_70.left + local_70.right;
    local_70.top = local_70.top + uVar5;
    local_70.bottom = local_70.top + local_70.bottom;
    ConstrainRectToMonitor((PopupSlider *)(ulonglong)uVar5,&local_70);
    BVar3 = MoveWindow((HWND)this->field_0x8,local_70.left,local_70.top,
                       local_70.right - local_70.left,local_70.bottom - local_70.top,1);
    if (BVar3 != 0) {
      ShowWindow((HWND)this->field_0x8,5);
      SetFocus((HWND)this->field_0x50);
      SVar2 = GetKeyState(1);
      if (SVar2 < 0) {
        local_38.left = 0;
        local_38.top = 0;
        local_38.right = 0;
        local_38.bottom = 0;
        SendMessageW((HWND)this->field_0x50,0x419,0,(LPARAM)&local_38);
        local_78.x = 0;
        local_78.y = 0;
        GetCursorPos(&local_78);
        MapWindowPoints((HWND)0x0,(HWND)this->field_0x50,&local_78,1);
        BVar3 = PtInRect(&local_38,local_78);
        if (BVar3 != 0) {
          SendMessageW((HWND)this->field_0x50,0x201,0,
                       (ulonglong)CONCAT22((undefined2)local_78.y,(undefined2)local_78.x));
        }
      }
      LVar4 = SendMessageW((HWND)this->field_0x50,0x400,0,0);
      *(int *)&this->field_0x90 = (int)LVar4;
      return;
    }
  }
  Base::ThrowLastError();
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

