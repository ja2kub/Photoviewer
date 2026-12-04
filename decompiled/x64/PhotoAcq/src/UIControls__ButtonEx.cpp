// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIControls::ButtonEx
#include "../types.h"

// ==========================================================================
// UIControls::ButtonEx::ProcessWindowMessage
// Address: 18004fb90   Size: 1841 bytes
// Mangled: ?ProcessWindowMessage@ButtonEx@UIControls@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual int __cdecl UIControls::ButtonEx::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
UIControls::ButtonEx::ProcessWindowMessage
          (ButtonEx *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  char cVar4;
  ushort uVar5;
  int iVar6;
  BOOL BVar7;
  uint uVar8;
  LRESULT LVar9;
  undefined8 *puVar10;
  HWND pHVar11;
  __int64 _Var12;
  undefined2 *puVar13;
  UINT Msg;
  HWND__ *pHVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  char cVar17;
  undefined4 uVar18;
  __uint64 _Var19;
  HWND__ *pHVar20;
  undefined1 auStackY_128 [32];
  __int64 *p_Var21;
  int *piVar22;
  ulong in_stack_ffffffffffffff00;
  ulong in_stack_ffffffffffffff08;
  POINT local_e8;
  tagTRACKMOUSEEVENT local_e0;
  ShowFocusSetter *local_c8;
  undefined8 uStack_c0;
  CPaintDC local_b8 [4];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_128;
  pHVar20 = (HWND__ *)(ulonglong)param_2;
  if (param_6 == 0) {
    puVar10 = &this->field_0x78;
    cVar17 = '\x01';
    local_e8 = (POINT)param_1;
    if ((param_2 == 0x3d) && ((int)param_4 == -4)) {
      if (*puVar10 == 0) {
        ATL::CComObject<UIBase::AccPrivate::AccessibleProxy<UIControls::ButtonEx>_>::CreateInstance
                  ((CComObject<class_UIBase::AccPrivate::AccessibleProxy<class_UIControls::ButtonEx>_>
                    **)puVar10);
        if ((longlong *)*puVar10 != (longlong *)0x0) {
          (**(code **)(*(longlong *)*puVar10 + 8))();
          *(ButtonEx **)(*puVar10 + 0x20) = this;
        }
      }
      if ((LPUNKNOWN)*puVar10 == (LPUNKNOWN)0x0) goto LAB_18004fc39;
      LVar9 = LresultFromObject((IID *)&_GUID_618736e0_3c3d_11cf_810c_00aa00389b71,param_3,
                                (LPUNKNOWN)*puVar10);
      goto LAB_18004fd97;
    }
LAB_18004fc39:
    *param_5 = 0;
    local_c8 = (ShowFocusSetter *)&this->field_0x48;
    if (param_2 == 1) {
      *(undefined1 *)&this->field_0x58 = 1;
LAB_18004fce9:
      *param_5 = 0;
    }
    else {
      if (param_2 == 2) {
        *(undefined2 *)&this->field_0x58 = 0;
        goto LAB_18004fce9;
      }
      if (param_2 == 7) {
        bVar3 = true;
LAB_18004fccd:
        UIBase::ShowFocusSetter::SetShowFocus(local_c8,bVar3);
        *param_5 = 0;
      }
      else {
        if (param_2 == 8) {
          bVar3 = false;
          goto LAB_18004fccd;
        }
        if (param_2 == 0x200) {
          if ((*(char *)&this->field_0x70 == '\0') &&
             (BVar7 = IsWindow(*(HWND *)this->field_0x68), BVar7 != 0)) {
            local_e0.dwHoverTime = 0;
            local_e0._20_4_ = 0;
            local_e0.cbSize = 0x18;
            local_e0.dwFlags = 2;
            local_e0.hwndTrack = *(HWND *)this->field_0x68;
            TrackMouseEvent(&local_e0);
            *(undefined1 *)&this->field_0x70 = 1;
          }
        }
        else if (param_2 == 0x2a3) {
          *(undefined1 *)&this->field_0x70 = 0;
        }
      }
    }
    pHVar14 = pHVar20;
    _Var19 = param_3;
    _Var12 = param_4;
    p_Var21 = param_5;
    iVar6 = UIBase::SendNmKeyDown::ProcessWindowMessage
                      ((HWND__ *)local_e8,param_2,param_3,param_4,param_5,in_stack_ffffffffffffff00)
    ;
    if (iVar6 != 0) goto LAB_18004fd84;
    if (param_2 == 0xf) {
      bVar3 = UIBase::FadeAnimateContext::IsValid((FadeAnimateContext *)&this->field_0x108);
      if (bVar3) {
        puVar10 = (undefined8 *)WTL::CPaintDC::CPaintDC(local_b8,(HWND__ *)this->field_0x8);
        UIBase::FadeAnimateContext::DrawLastBlended
                  ((FadeAnimateContext *)&this->field_0x108,(HDC__ *)*puVar10);
        WTL::CPaintDC::~CPaintDC(local_b8);
      }
      else {
        UIBase::BufferedPainterHelper<UIControls::ButtonEx>::OnPaint
                  ((BufferedPainterHelper<UIControls::ButtonEx> *)&this->field_0x80,(uint)pHVar14,
                   _Var19,_Var12,(int *)p_Var21);
      }
      goto LAB_18004fd40;
    }
    puVar10 = &this->field_0x80;
    _Var19 = param_3;
    piVar22 = (int *)param_4;
    iVar6 = UIBase::BufferedPainterHelper<UIControls::ButtonEx>::ProcessWindowMessage
                      ((BufferedPainterHelper<UIControls::ButtonEx> *)puVar10,pHVar14,param_2,
                       param_3,param_4,param_5,in_stack_ffffffffffffff08);
    if (iVar6 == 0) {
      if (param_2 == 0x55) {
        *param_5 = 2;
      }
      else {
        if (param_2 != 1) {
          if (param_2 == 0x201) {
            if (*(char *)&this->field_0x208 != '\0') {
              UIBase::ShowFocusSetter::SetFocusNoShow((ShowFocusSetter *)&this->field_0x48);
            }
            SetCapture((HWND)this->field_0x8);
            bVar3 = true;
LAB_18004fdcb:
            LVar9 = 0;
            SetPushedState(this,bVar3);
LAB_18004fdd3:
            *param_5 = LVar9;
            goto LAB_18004fd84;
          }
          if (param_2 == 0x202) {
            LVar9 = OnLButtonUp(this,0x201,(__uint64)pHVar20,param_4,piVar22);
            goto LAB_18004fd97;
          }
          if (param_2 == 0x200) {
            local_e8.y = (int)(short)((ulonglong)param_4 >> 0x10);
            local_e8.x = (int)(short)param_4;
            local_c8 = (ShowFocusSetter *)0x0;
            uStack_c0._0_4_ = 0;
            uStack_c0._4_4_ = 0;
            GetClientRect((HWND)this->field_0x8,(LPRECT)&local_c8);
            BVar7 = PtInRect((RECT *)&local_c8,local_e8);
            LVar9 = 0;
            SetHotState(this,BVar7 != 0);
            goto LAB_18004fdd3;
          }
          if (param_2 == 0x2a3) {
            SetHotState(this,false);
            SendMessageW((HWND)this->field_0xb0,0x41c,0,0);
            pHVar11 = (HWND)this->field_0xb0;
            Msg = 0x401;
LAB_18004fe89:
            SendMessageW(pHVar11,Msg,1,0);
            goto LAB_18004fe9b;
          }
          if (param_2 == 7) {
LAB_18004feaa:
            CommandNotifyParent(this,(short)param_2 - 1,true);
LAB_18004feb5:
            *param_5 = 0;
LAB_18004feba:
            uVar18 = *(undefined4 *)puVar10;
          }
          else {
            if (param_2 == 8) {
              SetPushedState(this,false);
              goto LAB_18004feaa;
            }
            if (param_2 == 0x100) {
              if (param_3 == 0x20) {
                SetPushedState(this,true);
                iVar6 = 1;
              }
              else {
                pHVar11 = GetCapture();
                if ((HWND)this->field_0x8 != pHVar11) {
                  SetPushedState(this,false);
                }
                iVar6 = 0;
              }
              UIBase::ShowFocusSetter::SetShowFocus(local_c8,true);
              *param_5 = 0;
              local_e8.x = iVar6;
LAB_18004ff48:
              if (local_e8.x != 0) goto LAB_18004fd84;
              goto LAB_18004feba;
            }
            if (param_2 == 0x102) {
LAB_18004fd40:
              *param_5 = 0;
              goto LAB_18004fd84;
            }
            if (param_2 == 0x101) {
              if (((param_3 == 0x20) && (pHVar11 = GetCapture(), (HWND)this->field_0x8 != pHVar11))
                 && (*(char *)((longlong)&this->field_0xa8 + 1) != '\0')) {
                SetPushedState(this,false);
                Accessible_DoDefaultAction(this);
              }
              goto LAB_18004fd40;
            }
            if (param_2 == 0x215) {
              SetPushedState(this,false);
LAB_18004fe9b:
              LVar9 = 0;
              goto LAB_18004fd97;
            }
            if ((param_2 == 10) || (param_2 == 5)) {
              InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
              goto LAB_18004fe9b;
            }
            if (param_2 == 0x87) {
              uVar8 = GetWindowLongW((HWND)this->field_0x8,-0x10);
              uVar16 = (ulonglong)(((~uVar8 & 1) + 1) * 0x10);
              uVar5 = GetKeyState(0x12);
              uVar15 = uVar16 | 0x2080;
              if (0x7fff < uVar5) {
                uVar15 = uVar16 | 0x2000;
              }
              *param_5 = uVar15;
              goto LAB_18004fd84;
            }
            if (param_2 == 0x128) {
              if ((param_3 >> 0x10 & 2) != 0) {
                uVar8 = (uint)param_3 & 0xffff;
                pcVar1 = (char *)((longlong)&this->field_0xa8 + 3);
                cVar2 = *pcVar1;
                if (uVar8 == 1) {
                  cVar4 = '\0';
                  cVar17 = '\0';
                }
                else {
                  if (uVar8 != 2) goto LAB_18004feb5;
                  cVar4 = '\x01';
                }
                *pcVar1 = cVar4;
                if (cVar2 != cVar17) {
                  InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
                }
              }
              goto LAB_18004feb5;
            }
            if (param_2 == 0x1f) {
              local_e8.x = 1;
              _Var12 = OnCancelMode(this,0x201,(__uint64)pHVar20,_Var19,&local_e8.x);
LAB_1800500b7:
              *param_5 = _Var12;
              goto LAB_18004ff48;
            }
            if (param_2 == 0x113) {
              local_e8.x = 1;
              _Var12 = OnTimer(this,0x201,param_3,_Var19,&local_e8.x);
              goto LAB_1800500b7;
            }
            if (param_2 == 0x30) {
              this->field_0xe0 = param_3;
              Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)&this->field_0xe8);
LAB_1800501e1:
              if ((short)param_4 != 0) {
                InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
              }
              goto LAB_18004fd40;
            }
            if (param_2 == 0x31) {
              LVar9 = this->field_0xe0;
              goto LAB_18004fd97;
            }
            if (param_2 == 0xc) {
              LVar9 = CallWindowProcW((WNDPROC)this->field_0x40,(HWND)this->field_0x8,0xc,param_3,
                                      param_4);
              InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
              goto LAB_18004fdd3;
            }
            if ((param_2 - 0xf0 < 2) || (param_2 - 0x1601 < 5)) goto LAB_18004fd40;
            if (param_2 == 0xf2) {
              pHVar11 = GetFocus();
              uVar15 = 8;
              if ((HWND)this->field_0x8 != pHVar11) {
                uVar15 = 0;
              }
              *param_5 = uVar15 | -(uint)(*(char *)((longlong)&this->field_0xa8 + 1) != '\0') & 4;
              goto LAB_18004fd84;
            }
            if (param_2 == 0xf3) {
              bVar3 = param_3 != 0;
              goto LAB_18004fdcb;
            }
            if (param_2 == 0xf4) {
              ATL::CWindow::ModifyStyle
                        ((CWindow *)&this->field_0x8,1,(uint)param_3 & 1,(uint)_Var19);
              goto LAB_1800501e1;
            }
            if (param_2 == 0xf5) {
              SendMessageW((HWND)this->field_0x8,0x201,1,0);
              pHVar11 = (HWND)this->field_0x8;
              Msg = 0x202;
              goto LAB_18004fe89;
            }
            if (param_2 - 0xf6 < 2) goto LAB_18004fd40;
            if ((param_2 == 0x4e) && (*(int *)(param_4 + 0x10) == -0x212)) {
              puVar13 = (undefined2 *)this->field_0xf8;
              LVar9 = 0;
              if (*(int *)(puVar13 + -8) == 0) {
                puVar13 = (undefined2 *)(param_4 + 0x20);
                *puVar13 = 0;
              }
              *(undefined2 **)(param_4 + 0x18) = puVar13;
              goto LAB_18004fdd3;
            }
            uVar18 = *(undefined4 *)puVar10;
            if (param_2 == 0x31e) {
              *(undefined4 *)puVar10 = 0;
              if (((*(char *)((longlong)&this->field_0x90 + 1) != '\0') &&
                  (bVar3 = UIBase::IsCompositionEnabled(), (bool)*(char *)&this->field_0x90 != bVar3
                  )) && (*(bool *)&this->field_0x90 = bVar3, bVar3)) {
                InvalidateRect((HWND)this->field_0x88,(RECT *)0x0,1);
              }
              *param_5 = 0;
              if (*(int *)puVar10 != 0) {
                *(undefined4 *)puVar10 = uVar18;
                goto LAB_18004fd84;
              }
            }
          }
          *(undefined4 *)puVar10 = uVar18;
          goto LAB_18004fec0;
        }
        LVar9 = OnCreate(this,(uint)pHVar14,(__uint64)pHVar20,_Var19,piVar22);
LAB_18004fd97:
        *param_5 = LVar9;
      }
    }
LAB_18004fd84:
    iVar6 = 1;
  }
  else {
LAB_18004fec0:
    iVar6 = 0;
  }
  return iVar6;
}

// ==========================================================================
// UIControls::ButtonEx::ButtonEx
// Address: 18007482c   Size: 568 bytes
// Mangled: ??0ButtonEx@UIControls@@QEAA@XZ
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: __cdecl UIControls::ButtonEx::ButtonEx(void) __ptr64 */

ButtonEx * __thiscall UIControls::ButtonEx::ButtonEx(ButtonEx *this)

{
  CAtlStringMgr *pCVar1;
  undefined8 *puVar2;
  
  puVar2 = &this->field_0x8;
  *puVar2 = 0;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  this->field_0x40 = DefWindowProcW_exref;
  this->field_0x78 = 0;
  this->field_0x48 = &UIBase::ShowFocusSetter::_vftable_;
  this->field_0x50 = puVar2;
  *(undefined2 *)&this->field_0x58 = 0;
  this->field_0x88 = 0;
  *(undefined2 *)&this->field_0x90 = 0;
  *(undefined1 *)&this->field_0x98 = 1;
  this->field_0x60 = &UIBase::WantWmMouseLeave::_vftable_;
  this->field_0x68 = puVar2;
  *(undefined1 *)&this->field_0x70 = 0;
  GdipUtil::GdiplusStartupWrapper::GdiplusStartupWrapper((GdiplusStartupWrapper *)&this->field_0xa0)
  ;
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>__
  ;
  this->field_0x48 = &_vftable__for__UIBase__ShowFocusSetter__;
  this->field_0x60 = &_vftable__for__UIBase__WantWmMouseLeave__;
  *(undefined4 *)&this->field_0xa8 = 0x1000000;
  *(undefined4 *)((longlong)&this->field_0xa8 + 4) = 1;
  this->field_0xb0 = 0;
  *(undefined4 *)&this->field_0xb8 = 0;
  this->field_0xc0 = 0;
  *(undefined4 *)&this->field_0xd0 = 1;
  GdipUtil::IconTitleFont::IconTitleFont((IconTitleFont *)&this->field_0xd8,(int)puVar2);
  this->field_0xe0 = 0;
  this->field_0xe8 = 0;
  *(undefined4 *)&this->field_0xf0 = 0;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0xf8,(IAtlStringMgr *)pCVar1);
  *(undefined4 *)&this->field_0x100 = 2;
  *(undefined4 *)&this->field_0x108 = 0xffffffff;
  *(undefined1 *)((longlong)&this->field_0x108 + 4) = 0;
  this->field_0x110 = 0;
  this->field_0x118 = 0;
  this->field_0x120 = 0;
  this->field_0x128 = 0;
  this->field_0x130 = 0;
  *(undefined4 *)&this->field_0x138 = 0;
  this->field_0x140 = 0;
  this->field_0x148 = 0;
  this->field_0x150 = 0;
  this->field_0x158 = 0;
  this->field_0x160 = 0;
  this->field_0x168 = 0;
  this->field_0x170 = 0;
  this->field_0x178 = 0;
  *(undefined4 *)&this->field_0x180 = 0;
  this->field_0x188 = 0;
  this->field_0x190 = 0;
  this->field_0x198 = 0;
  this->field_0x1a0 = 0;
  this->field_0x1a8 = 0;
  this->field_0x1b0 = 0;
  this->field_0x1b8 = 0;
  this->field_0x1c0 = 0;
  *(undefined4 *)&this->field_0x1c8 = 0;
  this->field_0x1d0 = 0;
  this->field_0x1d8 = 0;
  this->field_0x1e0 = 0;
  *(undefined4 *)&this->field_0x1e8 = 0;
  _DAT_1800cf600 = GdipStringFormatGetGenericTypographic(&DAT_1800cf5f8);
  Gdiplus::StringFormat::StringFormat
            ((StringFormat *)&this->field_0x1f0,(StringFormat *)&DAT_1800cf5f8);
  *(undefined1 *)&this->field_0x208 = 1;
  *(undefined8 *)((longlong)&this->field_0x208 + 4) = 0;
  *(undefined4 *)((longlong)&this->field_0x210 + 4) = 0;
  *(undefined2 *)&this->field_0x218 = 0x100;
  this->field_0xc8 = 0;
  this->field_0x200 = 0;
  Gdiplus::StringFormat::SetTrimming((StringFormat *)&this->field_0x1f0,3);
  return this;
}

// ==========================================================================
// UIControls::ButtonEx::~ButtonEx
// Address: 180074b20   Size: 212 bytes
// Mangled: ??1ButtonEx@UIControls@@UEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual __cdecl UIControls::ButtonEx::~ButtonEx(void) __ptr64 */

void __thiscall UIControls::ButtonEx::~ButtonEx(ButtonEx *this)

{
  undefined8 *puVar1;
  
  *(undefined ***)this->pad_0x0 =
       &
       _vftable__for__ATL__CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>__
  ;
  this->field_0x48 = &_vftable__for__UIBase__ShowFocusSetter__;
  this->field_0x60 = &_vftable__for__UIBase__WantWmMouseLeave__;
  GdipDeleteStringFormat(this->field_0x1f0);
  UIBase::FadeAnimateContext::~FadeAnimateContext((FadeAnimateContext *)&this->field_0x108);
  ATL::CStringData::Release((CStringData *)(this->field_0xf8 + -0x18));
  Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)&this->field_0xe8);
  GdipUtil::SmartFontCacheEntry::~SmartFontCacheEntry((SmartFontCacheEntry *)&this->field_0xd8);
  puVar1 = (undefined8 *)this->field_0xc0;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    this->field_0xc0 = 0;
  }
  GdiplusShutdown(this->field_0xa0);
  this->field_0x60 = &UIBase::WantWmMouseLeave::_vftable_;
  this->field_0x48 = &UIBase::ShowFocusSetter::_vftable_;
  UIBase::AccPrivate::WindowRoot<UIControls::ButtonEx>::~WindowRoot<UIControls::ButtonEx>
            ((WindowRoot<UIControls::ButtonEx> *)&this->field_0x78);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x28);
  return;
}

// ==========================================================================
// UIControls::ButtonEx::`scalar_deleting_destructor'
// Address: 180074c10   Size: 52 bytes
// Mangled: ??_GButtonEx@UIControls@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UIControls::ButtonEx::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall UIControls::ButtonEx::_scalar_deleting_destructor_(ButtonEx *this,uint param_1)

{
  ~ButtonEx(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x220);
  }
  return this;
}

// ==========================================================================
// UIControls::ButtonEx::Accessible_DoDefaultAction
// Address: 180074c4c   Size: 76 bytes
// Mangled: ?Accessible_DoDefaultAction@ButtonEx@UIControls@@QEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl UIControls::ButtonEx::Accessible_DoDefaultAction(void) __ptr64 */

long __thiscall UIControls::ButtonEx::Accessible_DoDefaultAction(ButtonEx *this)

{
  uint uVar1;
  
  uVar1 = GetWindowLongW((HWND)this->field_0x8,-0x10);
  if ((uVar1 & 8) != 0) {
    *(bool *)((longlong)&this->field_0xa8 + 2) = *(char *)((longlong)&this->field_0xa8 + 2) == '\0';
  }
  (**(code **)(*(longlong *)this->pad_0x0 + 0x20))(this);
  return 0;
}

// ==========================================================================
// UIControls::ButtonEx::Accessible_GetDefaultAction
// Address: 180074cb0   Size: 5 bytes
// Mangled: ?Accessible_GetDefaultAction@ButtonEx@UIControls@@QEAAJAEAPEAG@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl UIControls::ButtonEx::Accessible_GetDefaultAction(unsigned short * __ptr64 &
   __ptr64) __ptr64 */

long __thiscall UIControls::ButtonEx::Accessible_GetDefaultAction(ButtonEx *this,ushort **param_1)

{
  code *pcVar1;
  longlong *plVar2;
  HRESULT HVar3;
  CNode *pCVar4;
  undefined4 *puVar5;
  CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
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
  this_00 = (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
             *)(ulonglong)_tls_index;
  puVar6 = (ushort *)0x4;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (longlong)this_00 * 8) + 4) <
      DAT_1800cf678) {
    this_00 = (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
               *)&DAT_1800cf678;
    _Init_thread_header(&DAT_1800cf678);
    if (DAT_1800cf678 == -1) {
      ATL::
      CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
      ::
      CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                (this_00,(uint)puVar6,0.75,0.25,2.25,in_stack_ffffffffffffff90);
      atexit(`UIBase::Acc::GetStandardDefaultAction'::__l3::_dynamic_atexit_destructor_for__s_map__)
      ;
      this_00 = (CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                 *)&DAT_1800cf678;
      _Init_thread_footer(&DAT_1800cf678);
    }
  }
  auStackX_18[0] = 0;
  uStackX_10 = (longlong *)((ulonglong)uStackX_10._4_4_ << 0x20);
  pCVar4 = ATL::
           CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
           ::GetNode(this_00,puVar6,auStackX_18,(uint *)&uStackX_10,&pCStackX_20);
  if (pCVar4 == (CNode *)0x0) {
    uStackX_10 = (void *)0x0;
    pCVar4 = (CNode *)ATL::
                      CAtlMap<Base::String,ATL::CComBSTR,ATL::CElementTraits<Base::String>,ATL::CElementTraits<ATL::CComBSTR>_>
                      ::SetAt(this_00,puVar6,(CComBSTR *)&uStackX_10);
    SysFreeString((BSTR)0x0);
    if (pCVar4 == (CNode *)0x0) {
      return 1;
    }
    uStackX_10 = (longlong *)0x0;
    HVar3 = CreateStdAccessibleProxyW
                      ((HWND)0x0,L"Button",-4,(IID *)&IID_IAccessible,(void **)&uStackX_10);
    plVar2 = uStackX_10;
    if ((-1 < HVar3) && (uStackX_10 != (longlong *)0x0)) {
      pcVar1 = *(code **)(*uStackX_10 + 0xa0);
      puVar5 = (undefined4 *)UIBase::Acc::SelfVariant::SelfVariant((SelfVariant *)&VStack_48);
      uStack_68 = *puVar5;
      uStack_64 = puVar5[1];
      uStack_60 = puVar5[2];
      uStack_5c = puVar5[3];
      uStack_58 = *(undefined8 *)(puVar5 + 4);
      (*pcVar1)(plVar2,&uStack_68,(__POSITION *)(pCVar4 + 8));
      VariantClear(&VStack_48);
    }
    ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
              ((CComPtrBase<IDestinationStreamFactory> *)&uStackX_10);
  }
  if (*(longlong *)(pCVar4 + 8) == 0) {
    return 1;
  }
  puVar6 = ATL::CComBSTR::Copy((CComBSTR *)(pCVar4 + 8));
  *param_1 = puVar6;
  return ~-(uint)(puVar6 != (ushort *)0x0) & 0x8007000e;
}

// ==========================================================================
// UIControls::ButtonEx::Accessible_GetHelp
// Address: 180074cc0   Size: 112 bytes
// Mangled: ?Accessible_GetHelp@ButtonEx@UIControls@@QEAAJAEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UIControls::ButtonEx::Accessible_GetHelp(unsigned short * __ptr64 & __ptr64)
   __ptr64 */

long __thiscall UIControls::ButtonEx::Accessible_GetHelp(ButtonEx *this,ushort **param_1)

{
  LRESULT LVar1;
  BSTR pOVar2;
  
  if ((*(int *)(this->field_0xf8 + -0x10) == 0) ||
     (LVar1 = SendMessageW((HWND)this->field_0x8,0xe,0,0), LVar1 < 1)) {
    return 1;
  }
  pOVar2 = SysAllocString((OLECHAR *)this->field_0xf8);
  *param_1 = (ushort *)pOVar2;
  return ~-(uint)(pOVar2 != (BSTR)0x0) & 0x8007000e;
}

// ==========================================================================
// UIControls::ButtonEx::Accessible_GetName
// Address: 180074df0   Size: 219 bytes
// Mangled: ?Accessible_GetName@ButtonEx@UIControls@@QEAAJAEAPEAG@Z
// ==========================================================================
/* public: long __cdecl UIControls::ButtonEx::Accessible_GetName(unsigned short * __ptr64 & __ptr64)
   __ptr64 */

long __thiscall UIControls::ButtonEx::Accessible_GetName(ButtonEx *this,ushort **param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
  *this_00;
  BSTR pOVar4;
  ushort uVar5;
  ulonglong in_R8;
  OLECHAR *local_res8;
  
  uVar1 = UIBase::Acc::Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText>::
          Accessible_GetName((Window<UIControls::ButtonEx,43,UIBase::Acc::NameMnemonicWindowText> *)
                             &this->field_0x78,param_1);
  if (*param_1 == (ushort *)0x0) {
    if (*(int *)(this->field_0xf8 + -0x10) == 0) {
      uVar1 = 1;
    }
    else {
      ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
      ::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                ((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                  *)&local_res8,
                 (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                  *)&this->field_0xf8);
      while( true ) {
        iVar2 = (int)in_R8;
        iVar3 = ATL::
                CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                ::Find((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                        *)&local_res8,0x28,iVar2);
        if (iVar3 < 0) break;
        iVar2 = ATL::
                CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                ::Find((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                        *)&local_res8,0x29,iVar2);
        if ((iVar2 < 0) || (iVar2 <= iVar3)) break;
        uVar1 = (iVar2 - iVar3) + 1;
        in_R8 = (ulonglong)uVar1;
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        Delete((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                *)&local_res8,iVar3,uVar1);
        uVar5 = 0x20;
        this_00 = ATL::
                  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                  ::TrimRight((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                               *)&local_res8,0x20);
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        TrimLeft((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                  *)this_00,uVar5);
      }
      pOVar4 = SysAllocString(local_res8);
      *param_1 = (ushort *)pOVar4;
      uVar1 = ~-(uint)(pOVar4 != (BSTR)0x0) & 0x8007000e;
      ATL::CStringData::Release((CStringData *)(local_res8 + -0xc));
    }
  }
  return uVar1;
}

// ==========================================================================
// UIControls::ButtonEx::Accessible_GetState
// Address: 180074ee0   Size: 70 bytes
// Mangled: ?Accessible_GetState@ButtonEx@UIControls@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl UIControls::ButtonEx::Accessible_GetState(void) __ptr64 */

long __thiscall UIControls::ButtonEx::Accessible_GetState(ButtonEx *this)

{
  ulong uVar1;
  uint uVar2;
  
  uVar1 = GetPaintFlags(this);
  uVar2 = UIBase::Acc::GetStateForWindow((HWND__ *)this->field_0x8);
  return uVar2 | (uVar1 >> 5 & 0x10 | uVar1 & 0x100) >> 1 | (uVar1 & 0x10) << 4;
}

// ==========================================================================
// UIControls::ButtonEx::AreStateTransitionAnimationsEnabled
// Address: 180074f30   Size: 81 bytes
// Mangled: ?AreStateTransitionAnimationsEnabled@ButtonEx@UIControls@@AEBA_NXZ
// ==========================================================================
/* private: bool __cdecl UIControls::ButtonEx::AreStateTransitionAnimationsEnabled(void)const
   __ptr64 */

bool __thiscall UIControls::ButtonEx::AreStateTransitionAnimationsEnabled(ButtonEx *this)

{
  int iVar1;
  
  iVar1 = GetSystemMetrics(0x1000);
  if ((iVar1 == 0) && (s_eGlobalStateAnimEnable != 0)) {
    if (s_eGlobalStateAnimEnable == 1) {
      return *(int *)&this->field_0x100 != 0;
    }
    if (s_eGlobalStateAnimEnable == 2) {
      return *(int *)&this->field_0x100 == 1;
    }
  }
  return false;
}

// ==========================================================================
// UIControls::ButtonEx::CaptureClient
// Address: 180074f88   Size: 323 bytes
// Mangled: ?CaptureClient@ButtonEx@UIControls@@AEAAPEAVBitmap@Gdiplus@@XZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: class Gdiplus::Bitmap * __ptr64 __cdecl UIControls::ButtonEx::CaptureClient(void)
   __ptr64 */

Bitmap * __thiscall UIControls::ButtonEx::CaptureClient(ButtonEx *this)

{
  int iVar1;
  BOOL BVar2;
  Image *pIVar3;
  tagRECT *in_R9;
  undefined1 auStack_78 [32];
  Image *local_58;
  Graphics local_50;
  GdiException local_40;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_78;
  BVar2 = IsWindow((HWND)this->field_0x8);
  if (BVar2 != 0) {
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetClientRect((HWND)this->field_0x8,&local_28);
    if ((0 < local_28.right) && (0 < local_28.bottom)) {
      local_58 = (Image *)GdipAlloc(0x18);
      if (local_58 == (Image *)0x0) {
        pIVar3 = (Image *)0x0;
      }
      else {
        in_R9 = (tagRECT *)0x26200a;
        pIVar3 = (Image *)Gdiplus::Bitmap::Bitmap
                                    ((Bitmap *)local_58,local_28.right,local_28.bottom,0x26200a);
      }
      local_58 = pIVar3;
      if (pIVar3 != (Image *)0x0) {
        Gdiplus::Graphics::Graphics(&local_50,pIVar3);
        iVar1 = (int)local_50.field_0x8;
        local_50.field_0x8._0_4_ = 0;
        if (iVar1 != 0) {
          Base::GdiException::GdiException(&local_40,iVar1);
                    /* WARNING: Subroutine does not return */
          _CxxThrowException(&local_40,(ThrowInfo *)&_TI2_AVGdiException_Base__);
        }
        PaintClient(this,&local_50,&local_28,in_R9);
        GdipDeleteGraphics(local_50.pad_0x0);
        local_58 = (Image *)0x0;
        Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                  ((Ptr<UserInputStringWindow> *)&local_58);
        return (Bitmap *)pIVar3;
      }
      Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                ((Ptr<UserInputStringWindow> *)&local_58);
    }
  }
  return (Bitmap *)0x0;
}

// ==========================================================================
// UIControls::ButtonEx::CommandNotifyParent
// Address: 1800750d4   Size: 140 bytes
// Mangled: ?CommandNotifyParent@ButtonEx@UIControls@@AEAAXG_N@Z
// ==========================================================================
/* private: void __cdecl UIControls::ButtonEx::CommandNotifyParent(unsigned short,bool) __ptr64 */

void __thiscall
UIControls::ButtonEx::CommandNotifyParent(ButtonEx *this,ushort param_1,bool param_2)

{
  undefined8 *this_00;
  uint uVar1;
  undefined8 *puVar2;
  
  this_00 = &this->field_0x8;
  if ((param_2) && (uVar1 = GetWindowLongW((HWND)*this_00,-0x10), (uVar1 >> 0xe & 1) == 0)) {
    return;
  }
  uVar1 = GetWindowLongW((HWND)*this_00,-0xc);
  puVar2 = (undefined8 *)ATL::CWindow::GetParent((CWindow *)this_00);
  SendMessageW((HWND)*puVar2,0x111,(longlong)(int)((uint)param_1 << 0x10 | uVar1 & 0xffff),*this_00)
  ;
  return;
}

// ==========================================================================
// UIControls::ButtonEx::CreateButton
// Address: 1800751ec   Size: 439 bytes
// Mangled: ?CreateButton@ButtonEx@UIControls@@QEAAXPEAUHWND__@@IIIIIW4EImagePlacement@12@W4EHoverStyle@12@HI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UIControls::ButtonEx::CreateButton(struct HWND__ * __ptr64,unsigned
   int,unsigned int,unsigned int,unsigned int,unsigned int,enum
   UIControls::ButtonEx::EImagePlacement,enum UIControls::ButtonEx::EHoverStyle,int,unsigned int)
   __ptr64 */

void __thiscall
UIControls::ButtonEx::CreateButton
          (ButtonEx *this,HWND__ *param_1,uint param_2,uint param_3,uint param_4,uint param_5,
          uint param_6,EImagePlacement param_7,EHoverStyle param_8,int param_9,uint param_10)

{
  BOOL BVar1;
  undefined8 *puVar2;
  HWND__ *pHVar3;
  int iVar4;
  uint uVar5;
  undefined1 auStackY_b8 [32];
  EImagePlacement in_stack_ffffffffffffff68;
  tagSIZE local_78;
  longlong local_70;
  Graphics local_68;
  GdiException local_58;
  undefined8 local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_b8;
  uVar5 = param_3;
  if (param_2 != 0) {
    puVar2 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_70,param_2)
    ;
    SetToolTip(this,(ushort *)*puVar2);
    ATL::CStringData::Release((CStringData *)(local_70 + -0x18));
  }
  SetImage(this,param_3,param_2,uVar5,in_stack_ffffffffffffff68,param_9);
  local_40 = 0;
  uStack_38 = 0x100000001;
  iVar4 = (int)&local_40;
  pHVar3 = ATL::CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_>::
           Create((CWindowImpl<UIControls::ButtonEx,ATL::CWindow,ATL::CWinTraits<1409351680,0>_> *)
                  this);
  if (pHVar3 == (HWND__ *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  if (*(int *)&this->field_0xb8 != 2) {
    *(undefined4 *)&this->field_0xb8 = 2;
    BVar1 = IsWindow((HWND)this->field_0x8);
    if (BVar1 != 0) {
      iVar4 = 0;
      InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
    }
  }
  puVar2 = (undefined8 *)Base::ResourceString::ResourceString((ResourceString *)&local_70,param_10);
  SetWindowTextW((HWND)this->field_0x8,(LPCWSTR)*puVar2);
  ATL::CStringData::Release((CStringData *)(local_70 + -0x18));
  Gdiplus::Graphics::Graphics(&local_68,param_1,iVar4);
  iVar4 = (int)local_68.field_0x8;
  local_68.field_0x8._0_4_ = 0;
  if (iVar4 != 0) {
    Base::GdiException::GdiException(&local_58,iVar4);
                    /* WARNING: Subroutine does not return */
    _CxxThrowException(&local_58,(ThrowInfo *)&_TI2_AVGdiException_Base__);
  }
  local_78.cx = 0;
  local_78.cy = 0;
  Measure(this,&local_68,&local_78);
  BVar1 = SetWindowPos((HWND)this->field_0x8,(HWND)0x0,0,0,local_78.cx,local_78.cy,0x16);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  GdipDeleteGraphics(local_68.pad_0x0);
  return;
}

// ==========================================================================
// UIControls::ButtonEx::DoDefaultAction
// Address: 1800753c0   Size: 10 bytes
// Mangled: ?DoDefaultAction@ButtonEx@UIControls@@MEAAXXZ
// ==========================================================================
/* protected: virtual void __cdecl UIControls::ButtonEx::DoDefaultAction(void) __ptr64 */

void __thiscall UIControls::ButtonEx::DoDefaultAction(ButtonEx *this)

{
  CommandNotifyParent(this,0,false);
  return;
}

// ==========================================================================
// UIControls::ButtonEx::GetAdornmentFillColors
// Address: 1800753d0   Size: 259 bytes
// Mangled: ?GetAdornmentFillColors@ButtonEx@UIControls@@QEAAXKAEAK00@Z
// ==========================================================================
/* public: void __cdecl UIControls::ButtonEx::GetAdornmentFillColors(unsigned long,unsigned long &
   __ptr64,unsigned long & __ptr64,unsigned long & __ptr64) __ptr64 */

void __thiscall
UIControls::ButtonEx::GetAdornmentFillColors
          (ButtonEx *this,ulong param_1,ulong *param_2,ulong *param_3,ulong *param_4)

{
  bool bVar1;
  ulong uVar2;
  uint uVar3;
  
  if ((param_1 & 0x20) == 0) {
    uVar2 = GdipUtil::GetSysGdiplusColor(0x10,0xff);
    *param_2 = uVar2;
    uVar2 = GdipUtil::GetSysGdiplusColor(0xf,0xff);
    *param_4 = uVar2;
  }
  else {
    uVar2 = GdipUtil::GetSysGdiplusColor(0xf,0xff);
    *param_4 = uVar2;
    if ((param_1 >> 10 & 1) == 0) {
      bVar1 = UIBase::IsHighContrastOn();
      if (bVar1) {
        uVar2 = *param_4;
      }
      else {
        uVar2 = GdipUtil::GetSysGdiplusColor(0x14,0xff);
      }
      *param_3 = uVar2;
    }
    else {
      uVar2 = GdipUtil::GetSysGdiplusColor(0x10,0xff);
      *param_3 = uVar2;
      bVar1 = UIBase::IsHighContrastOn();
      if (bVar1) {
        uVar3 = (*param_3 >> 1 & 0x7f807f80) + (*param_4 >> 1 & 0x7f807f80);
        uVar3 = ((*param_4 & 0xff00ff) + (*param_3 & 0xff00ff) >> 1 ^ uVar3) & 0xff00ff ^ uVar3;
        *param_4 = uVar3;
        *param_3 = uVar3;
      }
    }
    uVar2 = GdipUtil::GetSysGdiplusColor(0x15,0xff);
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
// UIControls::ButtonEx::GetFont
// Address: 1800754dc   Size: 249 bytes
// Mangled: ?GetFont@ButtonEx@UIControls@@QEAAPEAVFont@Gdiplus@@XZ
// ==========================================================================
/* public: class Gdiplus::Font * __ptr64 __cdecl UIControls::ButtonEx::GetFont(void) __ptr64 */

Font * __thiscall UIControls::ButtonEx::GetFont(ButtonEx *this)

{
  undefined8 *this_00;
  HFONT__ *pHVar1;
  Font *this_01;
  undefined8 *puVar2;
  Font *pFVar3;
  CClientDC local_28;
  
  if (this->field_0xe0 == 0) {
    pFVar3 = GdipUtil::SmartFontCacheEntry::GetFont((SmartFontCacheEntry *)&this->field_0xd8);
  }
  else {
    this_00 = &this->field_0xe8;
    pFVar3 = (Font *)*this_00;
    if (pFVar3 == (Font *)0x0) {
      this_01 = (Font *)GdipAlloc(0x10);
      pFVar3 = (Font *)0x0;
      if (this_01 != (Font *)0x0) {
        pHVar1 = (HFONT__ *)this->field_0xe0;
        puVar2 = (undefined8 *)WTL::CClientDC::CClientDC(&local_28,(HWND__ *)this->field_0x8);
        pFVar3 = (Font *)Gdiplus::Font::Font(this_01,(HDC__ *)*puVar2,pHVar1);
      }
      Base::Ptr<Gdiplus::Font>::Attach((Ptr<Gdiplus::Font> *)this_00,pFVar3);
      if (this_01 != (Font *)0x0) {
        WTL::CClientDC::~CClientDC(&local_28);
      }
      if ((*this_00 != 0) && (*(int *)(*this_00 + 8) != 0)) {
        Base::Ptr<Gdiplus::Font>::Release((Ptr<Gdiplus::Font> *)this_00);
      }
      pFVar3 = (Font *)*this_00;
      if (pFVar3 == (Font *)0x0) {
        this->field_0xe0 = 0;
        pFVar3 = GdipUtil::SmartFontCacheEntry::GetFont((SmartFontCacheEntry *)&this->field_0xd8);
      }
    }
  }
  return pFVar3;
}

// ==========================================================================
// UIControls::ButtonEx::GetMaximumTextSize
// Address: 1800755e4   Size: 234 bytes
// Mangled: ?GetMaximumTextSize@ButtonEx@UIControls@@AEBA?AUtagSIZE@@AEBVGraphics@Gdiplus@@KAEBU3@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: struct tagSIZE __cdecl UIControls::ButtonEx::GetMaximumTextSize(class Gdiplus::Graphics
   const & __ptr64,unsigned long,struct tagSIZE const & __ptr64,bool)const __ptr64 */

tagSIZE __thiscall
UIControls::ButtonEx::GetMaximumTextSize
          (ButtonEx *this,Graphics *param_1,ulong param_2,tagSIZE *param_3,bool param_4)

{
  int iVar1;
  undefined8 uVar2;
  undefined4 in_register_00000084;
  undefined7 in_stack_00000029;
  char in_stack_00000030;
  undefined1 auStack_68 [48];
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  uVar2 = *(undefined8 *)CONCAT71(in_stack_00000029,param_4);
  *(undefined8 *)param_1->pad_0x0 = uVar2;
  if ((int)uVar2 < 1) {
    return (tagSIZE)param_1;
  }
  if (*(int *)(param_1->pad_0x0 + 4) < 1) {
    return (tagSIZE)param_1;
  }
  if (in_stack_00000030 != '\0') {
    local_38 = 0;
    uStack_30 = 0;
    (**(code **)(*(longlong *)this->pad_0x0 + 0x40))
              (0,CONCAT44(in_register_00000084,param_2),(ulonglong)param_3 & 0xffffffff,&local_38);
    *(int *)param_1->pad_0x0 = *(int *)param_1->pad_0x0 - ((int)local_38 + (int)uStack_30);
    *(int *)(param_1->pad_0x0 + 4) =
         *(int *)(param_1->pad_0x0 + 4) - (local_38._4_4_ + uStack_30._4_4_);
  }
  UpdateImage(this);
  if (this->field_0xc0 == 0) {
    return (tagSIZE)param_1;
  }
  UpdateImage(this);
  iVar1 = *(int *)&this->field_0xd0;
  if (iVar1 == 1) {
LAB_1800756a9:
    *(int *)param_1->pad_0x0 =
         *(int *)param_1->pad_0x0 - (*(int *)&this->field_0xf0 + *(int *)&this->field_0xc8);
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) goto LAB_1800756a9;
      if (iVar1 != 4) {
        return (tagSIZE)param_1;
      }
    }
    *(int *)(param_1->pad_0x0 + 4) =
         *(int *)(param_1->pad_0x0 + 4) -
         (*(int *)&this->field_0xf0 + *(int *)((longlong)&this->field_0xc8 + 4));
  }
  return (tagSIZE)param_1;
}

// ==========================================================================
// UIControls::ButtonEx::GetPaintFlags
// Address: 1800756d8   Size: 396 bytes
// Mangled: ?GetPaintFlags@ButtonEx@UIControls@@IEAAKXZ
// ==========================================================================
/* protected: unsigned long __cdecl UIControls::ButtonEx::GetPaintFlags(void) __ptr64 */

ulong __thiscall UIControls::ButtonEx::GetPaintFlags(ButtonEx *this)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  BOOL BVar5;
  uint uVar6;
  HWND pHVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  uVar4 = GetWindowLongW((HWND)this->field_0x8,-0x10);
  BVar5 = IsWindowEnabled((HWND)this->field_0x8);
  uVar10 = 0;
  iVar2 = *(int *)&this->field_0xb8;
  uVar6 = 0x40;
  if (iVar2 != 1) {
    uVar6 = 0;
  }
  if ((iVar2 == 0) || ((iVar2 == 2 && (*(char *)&this->field_0xa8 != '\0')))) {
    uVar11 = 0x1000;
  }
  else {
    uVar11 = 0;
  }
  bVar3 = UIBase::ShowFocusSetter::GetShowFocus((ShowFocusSetter *)&this->field_0x48);
  cVar1 = *(char *)&this->field_0xa8;
  if (*(char *)((longlong)&this->field_0xa8 + 1) != '\0') {
    pHVar7 = GetCapture();
    if (((HWND)this->field_0x8 != pHVar7) || (*(char *)&this->field_0xa8 != '\0')) {
      uVar8 = 0x200;
      goto LAB_1800757b3;
    }
  }
  uVar8 = 0;
LAB_1800757b3:
  if ((((uVar4 & 8) != 0) && (*(char *)((longlong)&this->field_0xa8 + 2) != '\0')) &&
     (*(char *)((longlong)&this->field_0xa8 + 1) == '\0')) {
    uVar10 = 0x400;
  }
  uVar9 = uVar4 & 0x300;
  uVar6 = -(uint)(*(char *)((longlong)&this->field_0xa8 + 3) != '\0') & 0x800 | (uVar4 & 1) << 4 |
          (uint)bVar3 << 7 | -(uint)(BVar5 != 0) & 0x20 | -(uint)(cVar1 != '\0') & 0x100 | uVar10 |
          uVar8 | uVar11 | uVar6;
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
// UIControls::ButtonEx::KillAnimation
// Address: 18007586c   Size: 72 bytes
// Mangled: ?KillAnimation@ButtonEx@UIControls@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl UIControls::ButtonEx::KillAnimation(void) __ptr64 */

void __thiscall UIControls::ButtonEx::KillAnimation(ButtonEx *this)

{
  BOOL BVar1;
  
  BVar1 = KillTimer((HWND)this->field_0x8,1);
  if (BVar1 != 0) {
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  }
  UIBase::FadeAnimateContext::Free((FadeAnimateContext *)&this->field_0x108);
  return;
}

// ==========================================================================
// UIControls::ButtonEx::MarkEndAnimate
// Address: 1800758bc   Size: 252 bytes
// Mangled: ?MarkEndAnimate@ButtonEx@UIControls@@IEAA_NPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* protected: bool __cdecl UIControls::ButtonEx::MarkEndAnimate(class Gdiplus::Bitmap * __ptr64)
   __ptr64 */

bool __thiscall UIControls::ButtonEx::MarkEndAnimate(ButtonEx *this,Bitmap *param_1)

{
  bool bVar1;
  BOOL BVar2;
  DWORD DVar3;
  Bitmap *pBVar4;
  Bitmap *local_res8;
  Bitmap *local_res10;
  
  local_res8 = param_1;
  BVar2 = IsWindow((HWND)this->field_0x8);
  if ((BVar2 != 0) && (bVar1 = AreStateTransitionAnimationsEnabled(this), bVar1)) {
    pBVar4 = CaptureClient(this);
    local_res10 = pBVar4;
    if (pBVar4 != (Bitmap *)0x0) {
      if (param_1 != (Bitmap *)0x0) {
        UIBase::FadeAnimateContext::SetFromBitmap((FadeAnimateContext *)&this->field_0x108,param_1);
LAB_180075945:
        UIBase::FadeAnimateContext::SetToBitmap((FadeAnimateContext *)&this->field_0x108,pBVar4);
        DVar3 = GetTickCount();
        *(DWORD *)&this->field_0x1e8 = DVar3;
        SetTimer((HWND)this->field_0x8,1,0xf,(TIMERPROC)0x0);
        Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                  ((Ptr<UserInputStringWindow> *)&local_res10);
        Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
                  ((Ptr<UserInputStringWindow> *)&local_res8);
        return true;
      }
      if (this->field_0x140 != 0) {
        UIBase::FadeAnimateContext::MarkLastBlendedAsFrom((FadeAnimateContext *)&this->field_0x108);
        goto LAB_180075945;
      }
    }
    Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
              ((Ptr<UserInputStringWindow> *)&local_res10);
  }
  Base::Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
            ((Ptr<UserInputStringWindow> *)&local_res8);
  return false;
}

// ==========================================================================
// UIControls::ButtonEx::Measure
// Address: 1800759c0   Size: 114 bytes
// Mangled: ?Measure@ButtonEx@UIControls@@QEAAXAEBVGraphics@Gdiplus@@AEAUtagSIZE@@@Z
// ==========================================================================
/* public: void __cdecl UIControls::ButtonEx::Measure(class Gdiplus::Graphics const & __ptr64,struct
   tagSIZE & __ptr64) __ptr64 */

void __thiscall UIControls::ButtonEx::Measure(ButtonEx *this,Graphics *param_1,tagSIZE *param_2)

{
  CAtlStringMgr *pCVar1;
  ushort *local_res20;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res20,(IAtlStringMgr *)pCVar1);
  ATL::CWindow::GetWindowTextW
            ((CWindow *)&this->field_0x8,(CSimpleStringT<unsigned_short,0> *)&local_res20);
  MeasureWithText(this,param_1,local_res20,param_2);
  ATL::CStringData::Release((CStringData *)(local_res20 + -0xc));
  return;
}

// ==========================================================================
// UIControls::ButtonEx::MeasureAdornment
// Address: 180075a50   Size: 77 bytes
// Mangled: ?MeasureAdornment@ButtonEx@UIControls@@MEBAXAEBVGraphics@Gdiplus@@KAEAUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls::ButtonEx::MeasureAdornment(class Gdiplus::Graphics
   const & __ptr64,unsigned long,struct tagRECT & __ptr64)const __ptr64 */

void __thiscall
UIControls::ButtonEx::MeasureAdornment
          (ButtonEx *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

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
// UIControls::ButtonEx::MeasureContent
// Address: 180075ab0   Size: 408 bytes
// Mangled: ?MeasureContent@ButtonEx@UIControls@@MEAAXAEBVGraphics@Gdiplus@@KPEBGAEAUtagSIZE@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls::ButtonEx::MeasureContent(class Gdiplus::Graphics
   const & __ptr64,unsigned long,unsigned short const * __ptr64,struct tagSIZE & __ptr64) __ptr64 */

void __thiscall
UIControls::ButtonEx::MeasureContent
          (ButtonEx *this,Graphics *param_1,ulong param_2,ushort *param_3,tagSIZE *param_4)

{
  int iVar1;
  undefined4 uVar2;
  Font *pFVar3;
  int iVar4;
  tagSIZE tVar5;
  tagSIZE local_res8;
  tagSIZE local_res20;
  int *in_stack_ffffffffffffffc0;
  int *in_stack_ffffffffffffffc8;
  
  UpdateImage(this);
  if ((param_3 == (ushort *)0x0) || (*param_3 == 0)) {
    uVar2 = *(undefined4 *)((longlong)&this->field_0xc8 + 4);
    param_4->cx = *(undefined4 *)&this->field_0xc8;
    param_4->cy = uVar2;
    return;
  }
  local_res20.cx = 0;
  local_res20.cy = 0;
  tVar5.cx = 0;
  tVar5.cy = 0;
  local_res8.cx = 0;
  local_res8.cy = 0;
  if ((*(int *)&this->field_0x200 < 1) || (*(int *)((longlong)&this->field_0x200 + 4) < 1)) {
LAB_180075b46:
    pFVar3 = GetFont(this);
    GdipUtil::MeasureStringHelper
              (param_1,pFVar3,param_3,-1,&local_res8,(StringFormat *)&this->field_0x1f0,&local_res20
               ,in_stack_ffffffffffffffc0,in_stack_ffffffffffffffc8);
    tVar5 = local_res8;
  }
  else {
    local_res20 = GetMaximumTextSize(this,(Graphics *)&local_res20,(ulong)param_1,
                                     (tagSIZE *)(ulonglong)param_2,SUB81(&this->field_0x200,0));
    local_res20 = *(tagSIZE *)local_res20;
    if ((0 < local_res20.cx) && (0 < local_res20.cy)) goto LAB_180075b46;
  }
  UpdateImage(this);
  if (this->field_0xc0 == 0) {
    *param_4 = tVar5;
    return;
  }
  iVar1 = *(int *)&this->field_0xd0;
  iVar4 = tVar5.cx;
  if (iVar1 == 1) {
LAB_180075be6:
    param_4->cx = *(int *)&this->field_0xf0 + *(int *)&this->field_0xc8 + iVar4;
    iVar1 = *(int *)((longlong)&this->field_0xc8 + 4);
    if (local_res8.cy < iVar1) {
      local_res8.cy = iVar1;
    }
    param_4->cy = local_res8.cy;
  }
  else {
    if (iVar1 != 2) {
      if (iVar1 == 3) goto LAB_180075be6;
      if (iVar1 != 4) {
        return;
      }
    }
    param_4->cy = *(int *)&this->field_0xf0 + *(int *)((longlong)&this->field_0xc8 + 4) +
                  local_res8.cy;
    if (iVar4 < *(int *)&this->field_0xc8) {
      iVar4 = *(int *)&this->field_0xc8;
    }
    param_4->cx = iVar4;
  }
  return;
}

// ==========================================================================
// UIControls::ButtonEx::MeasureWithText
// Address: 180075c50   Size: 167 bytes
// Mangled: ?MeasureWithText@ButtonEx@UIControls@@QEAAXAEBVGraphics@Gdiplus@@PEBGAEAUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UIControls::ButtonEx::MeasureWithText(class Gdiplus::Graphics const &
   __ptr64,unsigned short const * __ptr64,struct tagSIZE & __ptr64) __ptr64 */

void __thiscall
UIControls::ButtonEx::MeasureWithText
          (ButtonEx *this,Graphics *param_1,ushort *param_2,tagSIZE *param_3)

{
  ulong uVar1;
  undefined1 auStack_88 [32];
  tagSIZE *local_68;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_88;
  param_3->cx = 0;
  param_3->cy = 0;
  uVar1 = GetPaintFlags(this);
  local_68 = param_3;
  (**(code **)(*(longlong *)this->pad_0x0 + 0x48))(this,param_1,uVar1,param_2);
  local_48 = 0;
  uStack_40 = 0;
  (**(code **)(*(longlong *)this->pad_0x0 + 0x40))(this,param_1,uVar1,&local_48);
  param_3->cx = param_3->cx + (int)local_48 + (int)uStack_40;
  param_3->cy = param_3->cy + local_48._4_4_ + uStack_40._4_4_;
  return;
}

// ==========================================================================
// UIControls::ButtonEx::OnCancelMode
// Address: 180075d00   Size: 192 bytes
// Mangled: ?OnCancelMode@ButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls::ButtonEx::OnCancelMode(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls::ButtonEx::OnCancelMode
          (ButtonEx *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  uint uVar1;
  HWND pHVar2;
  HWND pHVar3;
  
  pHVar3 = (HWND)this->field_0x8;
  pHVar2 = GetFocus();
  if (pHVar2 == pHVar3) {
    pHVar2 = GetAncestor(pHVar3,2);
    pHVar3 = (HWND)this->field_0x8;
    do {
      pHVar3 = GetAncestor(pHVar3,1);
      if (pHVar3 == (HWND)0x0) goto LAB_180075da6;
      if (pHVar3 == pHVar2) goto LAB_180075d81;
      uVar1 = GetWindowLongW(pHVar3,-0x14);
    } while ((uVar1 >> 0x10 & 1) != 0);
    pHVar2 = (HWND)0x0;
LAB_180075d81:
    pHVar3 = GetNextDlgTabItem(pHVar2,(HWND)this->field_0x8,0);
    SetFocus(pHVar3);
  }
LAB_180075da6:
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// UIControls::ButtonEx::OnCreate
// Address: 180075dc8   Size: 199 bytes
// Mangled: ?OnCreate@ButtonEx@UIControls@@IEAA_JI_K_JAEAH@Z
// ==========================================================================
/* protected: __int64 __cdecl UIControls::ButtonEx::OnCreate(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls::ButtonEx::OnCreate
          (ButtonEx *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  uint uVar1;
  HWND__ *hWnd;
  LRESULT LVar2;
  
  UIBase::DisableIme((HWND__ *)this->field_0x8);
  uVar1 = GetWindowLongW((HWND)this->field_0x8,-0x14);
  if ((uVar1 >> 0x16 & 1) != 0) {
    *(undefined1 *)((longlong)&this->field_0x108 + 4) = 1;
  }
  hWnd = UIBase::CreateTooltip((HWND__ *)this->field_0x8,2,0x11,0,(ushort *)0xffffffffffffffff);
  this->field_0xb0 = hWnd;
  LVar2 = SendMessageW(hWnd,0x415,3,0);
  if (LVar2 < 1000) {
    SendMessageW((HWND)this->field_0xb0,0x403,3,1000);
  }
  LVar2 = SendMessageW((HWND)this->field_0x8,0x129,0,0);
  *(byte *)((longlong)&this->field_0xa8 + 3) = ~(byte)((uint)LVar2 >> 1) & 1;
  return 0;
}

// ==========================================================================
// UIControls::ButtonEx::OnLButtonUp
// Address: 180075e98   Size: 178 bytes
// Mangled: ?OnLButtonUp@ButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: __int64 __cdecl UIControls::ButtonEx::OnLButtonUp(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
UIControls::ButtonEx::OnLButtonUp
          (ButtonEx *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  POINT pt;
  BOOL BVar1;
  HWND pHVar2;
  undefined1 auStack_48 [32];
  LONG local_28;
  LONG LStack_24;
  tagRECT local_20;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  pHVar2 = GetCapture();
  if ((HWND)this->field_0x8 == pHVar2) {
    ReleaseCapture();
    SetPushedState(this,false);
    local_28 = (LONG)(short)param_3;
    LStack_24 = (LONG)(short)((ulonglong)param_3 >> 0x10);
    local_20.left = 0;
    local_20.top = 0;
    local_20.right = 0;
    local_20.bottom = 0;
    GetClientRect((HWND)this->field_0x8,&local_20);
    pt.y = LStack_24;
    pt.x = local_28;
    BVar1 = PtInRect(&local_20,pt);
    if (BVar1 != 0) {
      Accessible_DoDefaultAction(this);
    }
  }
  return 0;
}

// ==========================================================================
// UIControls::ButtonEx::OnTimer
// Address: 180075f54   Size: 159 bytes
// Mangled: ?OnTimer@ButtonEx@UIControls@@AEAA_JI_K_JAEAH@Z
// ==========================================================================
/* private: __int64 __cdecl UIControls::ButtonEx::OnTimer(unsigned int,unsigned __int64,__int64,int
   & __ptr64) __ptr64 */

__int64 __thiscall
UIControls::ButtonEx::OnTimer
          (ButtonEx *this,uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  DWORD DVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  CClientDC local_18;
  
  if (param_2 == 1) {
    DVar1 = GetTickCount();
    uVar4 = DVar1 - *(int *)&this->field_0x1e8;
    uVar3 = (-(uint)(*(char *)&this->field_0xa8 != '\0') & 0xffffff9c) + 200;
    if (uVar4 < uVar3) {
      puVar2 = (undefined8 *)WTL::CClientDC::CClientDC(&local_18,(HWND__ *)this->field_0x8);
      UIBase::FadeAnimateContext::DrawFrame
                ((FadeAnimateContext *)&this->field_0x108,(HDC__ *)*puVar2,(uVar4 * 0x100) / uVar3);
      WTL::CClientDC::~CClientDC(&local_18);
    }
    else {
      KillAnimation(this);
    }
  }
  else {
    *param_4 = 0;
  }
  return 0;
}

// ==========================================================================
// UIControls::ButtonEx::PaintAdornment
// Address: 180075ffc   Size: 819 bytes
// Mangled: ?PaintAdornment@ButtonEx@UIControls@@IEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@KKKK@Z
// ==========================================================================
/* protected: void __cdecl UIControls::ButtonEx::PaintAdornment(class Gdiplus::Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64,unsigned long,unsigned long,unsigned
   long,unsigned long) __ptr64 */

void __thiscall
UIControls::ButtonEx::PaintAdornment
          (ButtonEx *this,Graphics *param_1,ulong param_2,tagRECT *param_3,ulong param_4,
          ulong param_5,ulong param_6,ulong param_7)

{
  int iVar1;
  ulong uVar2;
  Color *pCVar3;
  int iVar4;
  ButtonEx *local_res8;
  ulong local_res18 [2];
  undefined1 local_88 [8];
  SmoothingMode local_80;
  undefined1 local_78 [8];
  int local_70;
  RoundRectPath local_68;
  SolidBrush local_58;
  SolidBrush local_40;
  
  local_res8 = this;
  if ((param_2 >> 0xc & 1) == 0) {
LAB_1800762a9:
    if ((char)param_2 < '\0') {
      local_68.pad_0x0._0_4_ = param_3->left;
      local_68.pad_0x0._4_4_ = param_3->top;
      local_68.field_0x8._0_4_ = param_3->right - local_68.pad_0x0._0_4_;
      local_68.field_0x8._4_4_ = param_3->bottom - local_68.pad_0x0._4_4_;
      if ((param_2 & 0x40) == 0) {
        local_68.pad_0x0._0_4_ = local_68.pad_0x0._0_4_ + 3;
        local_68.pad_0x0._4_4_ = local_68.pad_0x0._4_4_ + 3;
        local_68.field_0x8._0_4_ = (int)local_68.field_0x8 + -6;
        local_68.field_0x8._4_4_ = local_68.field_0x8._4_4_ + -6;
      }
      uVar2 = GdipUtil::GetSysGdiplusColor(8,0xff);
      GdipUtil::DrawFocusRect(param_1,(Rect *)&local_68,uVar2,uVar2 & 0xffffff);
    }
  }
  else {
    GdipUtil::RoundRectPath::RoundRectPath(&local_68,param_3,3);
    iVar1 = (int)local_68.field_0x8;
    local_68.field_0x8._0_4_ = 0;
    if (iVar1 == 0) {
      if (param_5 == param_6) {
        local_res18[0] = param_5;
        Gdiplus::SolidBrush::SolidBrush(&local_40,(Color *)local_res18);
        Gdiplus::Graphics::FillPath(param_1,(Brush *)&local_40,(GraphicsPath *)&local_68);
      }
      else {
        local_78._4_4_ = (BADTYPE)param_3->top;
        local_res18[0] = param_6;
        local_res8 = (ButtonEx *)CONCAT44(local_res8._4_4_,param_5);
        local_88._0_4_ = (BADTYPE)param_3->left;
        local_88._4_4_ = (BADTYPE)param_3->bottom;
        local_78._0_4_ = local_88._0_4_;
        Gdiplus::LinearGradientBrush::LinearGradientBrush
                  ((LinearGradientBrush *)&local_40,(PointF *)local_78,(PointF *)local_88,
                   (Color *)&local_res8,(Color *)local_res18);
        Gdiplus::LinearGradientBrush::SetBlendBellShape((LinearGradientBrush *)&local_40,1.0,1.0);
        Gdiplus::Graphics::FillPath(param_1,(Brush *)&local_40,(GraphicsPath *)&local_68);
        local_res18[0] = param_5;
        iVar4 = (param_3->bottom - param_3->top) + -4;
        iVar1 = param_3->top + 2;
        Gdiplus::SolidBrush::SolidBrush(&local_58,(Color *)local_res18);
        Gdiplus::Graphics::FillRectangle(param_1,(Brush *)&local_58,param_3->left + 1,iVar1,1,iVar4)
        ;
        Gdiplus::Graphics::FillRectangle
                  (param_1,(Brush *)&local_58,param_3->right + -2,iVar1,1,iVar4);
        GdipDeleteBrush(local_58.field_0x8);
      }
      GdipDeleteBrush(local_40.field_0x8);
      if ((param_2 >> 8 & 1) == 0) {
LAB_180076228:
        GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore
                  ((SetSmoothingModeAndRestore *)local_88,param_1,4);
        pCVar3 = (Color *)local_res18;
        local_res18[0] = param_4;
        Gdiplus::Pen::Pen((Pen *)local_78,pCVar3,1.0);
        iVar1 = local_70;
        local_70 = 0;
        if (iVar1 == 0) {
          Gdiplus::Pen::SetAlignment((Pen *)local_78,(PenAlignment)pCVar3);
          Gdiplus::Graphics::DrawPath(param_1,(Pen *)local_78,(GraphicsPath *)&local_68);
          GdipDeletePen(CONCAT44(local_78._4_4_,local_78._0_4_));
          Gdiplus::Graphics::SetSmoothingMode
                    ((Graphics *)CONCAT44(local_88._4_4_,local_88._0_4_),local_80);
          GdipDeletePath(CONCAT44(local_68.pad_0x0._4_4_,local_68.pad_0x0._0_4_));
          goto LAB_1800762a9;
        }
      }
      else {
        GdipUtil::SetSmoothingModeAndRestore::SetSmoothingModeAndRestore
                  ((SetSmoothingModeAndRestore *)local_88,param_1,4);
        pCVar3 = (Color *)local_res18;
        local_res18[0] = param_7;
        Gdiplus::Pen::Pen((Pen *)local_78,pCVar3,2.0);
        iVar1 = local_70;
        local_70 = 0;
        if (iVar1 == 0) {
          Gdiplus::Pen::SetAlignment((Pen *)local_78,(PenAlignment)pCVar3);
          Gdiplus::Graphics::DrawPath(param_1,(Pen *)local_78,(GraphicsPath *)&local_68);
          GdipDeletePen(CONCAT44(local_78._4_4_,local_78._0_4_));
          Gdiplus::Graphics::SetSmoothingMode
                    ((Graphics *)CONCAT44(local_88._4_4_,local_88._0_4_),local_80);
          goto LAB_180076228;
        }
      }
      local_70 = 0;
      GdipDeletePen(CONCAT44(local_78._4_4_,local_78._0_4_));
      Gdiplus::Graphics::SetSmoothingMode
                ((Graphics *)CONCAT44(local_88._4_4_,local_88._0_4_),local_80);
    }
    GdipDeletePath(CONCAT44(local_68.pad_0x0._4_4_,local_68.pad_0x0._0_4_));
  }
  return;
}

// ==========================================================================
// UIControls::ButtonEx::PaintAdornment
// Address: 180076340   Size: 132 bytes
// Mangled: ?PaintAdornment@ButtonEx@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls::ButtonEx::PaintAdornment(class Gdiplus::Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls::ButtonEx::PaintAdornment
          (ButtonEx *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  ulong uVar1;
  ButtonEx *this_00;
  ulong local_18;
  ulong local_14;
  ulong local_10 [2];
  
  local_10[0] = 0;
  local_14 = 0;
  local_18 = 0;
  GetAdornmentFillColors(this,param_2,local_10,&local_14,&local_18);
  this_00 = (ButtonEx *)0xd;
  uVar1 = GdipUtil::GetSysGdiplusColor(0xd,'`');
  PaintAdornment(this_00,param_1,param_2,param_3,local_10[0],local_14,local_18,uVar1);
  return;
}

// ==========================================================================
// UIControls::ButtonEx::PaintBackground
// Address: 1800763d0   Size: 12 bytes
// Mangled: ?PaintBackground@ButtonEx@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls::ButtonEx::PaintBackground(class Gdiplus::Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls::ButtonEx::PaintBackground
          (ButtonEx *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  UIBase::PaintParentBkgnd((HWND__ *)this->field_0x8,param_1,param_3);
  return;
}

// ==========================================================================
// UIControls::ButtonEx::PaintClient
// Address: 1800763e4   Size: 230 bytes
// Mangled: ?PaintClient@ButtonEx@UIControls@@QEAAXPEAVGraphics@Gdiplus@@AEBUtagRECT@@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl UIControls::ButtonEx::PaintClient(class Gdiplus::Graphics * __ptr64,struct
   tagRECT const & __ptr64,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls::ButtonEx::PaintClient
          (ButtonEx *this,Graphics *param_1,tagRECT *param_2,tagRECT *param_3)

{
  ulong uVar1;
  undefined1 auStack_78 [48];
  int local_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  uVar1 = GetPaintFlags(this);
  (**(code **)(*(longlong *)this->pad_0x0 + 0x28))(this,param_1,uVar1,param_2);
  (**(code **)(*(longlong *)this->pad_0x0 + 0x30))(this,param_1,uVar1,param_2);
  local_38 = 0;
  uStack_30 = 0;
  (**(code **)(*(longlong *)this->pad_0x0 + 0x40))(this,param_1,uVar1,&local_38);
  local_48 = param_2->left + (int)local_38;
  iStack_44 = param_2->top + local_38._4_4_;
  iStack_40 = param_2->right - (int)uStack_30;
  iStack_3c = param_2->bottom - uStack_30._4_4_;
  (**(code **)(*(longlong *)this->pad_0x0 + 0x38))(this,param_1,uVar1,&local_48);
  return;
}

// ==========================================================================
// UIControls::ButtonEx::PaintContent
// Address: 1800764d4   Size: 1610 bytes
// Mangled: ?PaintContent@ButtonEx@UIControls@@IEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@K@Z
// ==========================================================================
/* protected: void __cdecl UIControls::ButtonEx::PaintContent(class Gdiplus::Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64,unsigned long) __ptr64 */

void __thiscall
UIControls::ButtonEx::PaintContent
          (ButtonEx *this,Graphics *param_1,ulong param_2,tagRECT *param_3,ulong param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  CAtlStringMgr *pCVar5;
  Font *pFVar6;
  HotkeyPrefix HVar7;
  int iVar8;
  tagSIZE tVar9;
  StringFormat *pSVar10;
  int iVar11;
  Graphics *pGVar12;
  StringAlignment SVar13;
  StringAlignment SVar14;
  Graphics local_res8;
  ulong local_res18;
  tagRECT *local_res20;
  Unit in_stack_ffffffffffffff50;
  undefined4 in_stack_ffffffffffffff54;
  int *in_stack_ffffffffffffff58;
  _func_int_void_ptr *in_stack_ffffffffffffff60;
  void *in_stack_ffffffffffffff68;
  undefined8 local_88;
  Unit UStack_80;
  int iStack_7c;
  StringFormat *local_78;
  Unit local_70;
  tagSIZE local_68;
  SolidBrush local_60;
  Image *local_48;
  undefined8 *local_40;
  
  local_78 = (StringFormat *)((ulonglong)local_78 & 0xffffffff00000000);
  local_res8.pad_0x0 = (undefined1  [8])this;
  local_res8.field_0x8 = param_1;
  local_res18 = param_2;
  local_res20 = param_3;
  local_88 = param_1;
  local_60.pad_0x0 = (undefined1  [8])this;
  iVar2 = GdipGetPageUnit(*(undefined8 *)param_1->pad_0x0,&local_78);
  if (iVar2 != 0) {
    *(int *)&param_1->field_0x8 = iVar2;
  }
  local_70 = (Unit)local_78;
  UStack_80 = (Unit)local_78;
  Gdiplus::Graphics::SetPageUnit(param_1,2);
  UpdateImage(this);
  local_48 = (Image *)this->field_0xc0;
  pCVar5 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_78,(IAtlStringMgr *)pCVar5);
  local_40 = &this->field_0x8;
  ATL::CWindow::GetWindowTextW((CWindow *)local_40,(CSimpleStringT<unsigned_short,0> *)&local_78);
  pSVar10 = local_78;
  SVar14 = 1;
  SVar13 = 1;
  tVar9.cx = 0;
  tVar9.cy = 0;
  local_68.cx = 0;
  local_68.cy = 0;
  if (*(int *)local_78[-1].pad_0x0 != 0) {
    uVar3 = local_res18 & 3;
    if (uVar3 == 1) {
LAB_18007661f:
      SVar14 = 0;
    }
    else if (uVar3 == 2) {
LAB_18007665b:
      SVar14 = 2;
    }
    else if ((uVar3 != 3) && (local_48 != (Image *)0x0)) {
      iVar2 = *(int *)&this->field_0xd0;
      if (iVar2 == 1) goto LAB_18007661f;
      if (iVar2 != 2) {
        if (iVar2 == 3) goto LAB_18007665b;
        if (iVar2 != 4) goto LAB_18007661f;
      }
    }
    uVar3 = local_res18 & 0xc;
    if (uVar3 == 4) {
LAB_180076660:
      SVar13 = 0;
    }
    else if (uVar3 == 8) {
LAB_180076656:
      SVar13 = 2;
    }
    else if (((uVar3 != 0xc) && (local_48 != (Image *)0x0)) &&
            (iVar2 = *(int *)&this->field_0xd0, iVar2 != 1)) {
      if (iVar2 == 2) goto LAB_180076660;
      if ((iVar2 != 3) && (iVar2 == 4)) goto LAB_180076656;
    }
    Gdiplus::StringFormat::SetAlignment((StringFormat *)&this->field_0x1f0,SVar14);
    Gdiplus::StringFormat::SetLineAlignment((StringFormat *)&this->field_0x1f0,SVar13);
    if ((local_res18 >> 0xb & 1) == 0) {
      HVar7 = ~(local_res18 >> 0xc) & 2;
    }
    else {
      HVar7 = 1;
    }
    Gdiplus::StringFormat::SetHotkeyPrefix((StringFormat *)&this->field_0x1f0,HVar7);
    local_res8.field_0x8 =
         (Graphics *)
         CONCAT44(local_res20->bottom - local_res20->top,local_res20->right - local_res20->left);
    GetMaximumTextSize(this,&local_res8,(ulong)param_1,(tagSIZE *)(ulonglong)local_res18,
                       (bool)((char)&local_res8 + '\b'));
    if (((int)local_res8.pad_0x0._0_4_ < 1) || ((int)local_res8.pad_0x0._4_4_ < 1)) {
      ATL::CSimpleStringT<unsigned_short,0>::Empty((CSimpleStringT<unsigned_short,0> *)&local_78);
      pSVar10 = local_78;
    }
    else {
      pFVar6 = GetFont(this);
      GdipUtil::MeasureStringHelper
                (param_1,pFVar6,(ushort *)pSVar10,-1,&local_68,(StringFormat *)&this->field_0x1f0,
                 (tagSIZE *)&local_res8,
                 (int *)CONCAT44(in_stack_ffffffffffffff54,in_stack_ffffffffffffff50),
                 in_stack_ffffffffffffff58);
      tVar9 = local_68;
    }
  }
  iVar2 = tVar9.cx;
  local_78 = (StringFormat *)((longlong)local_60.pad_0x0 + 0x1f0);
  local_88._0_4_ = local_res20->left;
  local_88._4_4_ = local_res20->top;
  UStack_80 = local_res20->right;
  iStack_7c = local_res20->bottom;
  if (local_48 == (Image *)0x0) goto LAB_180076a91;
  if (*(int *)pSVar10[-1].pad_0x0 == 0) {
    local_res8.pad_0x0 = (undefined1  [8])((ulonglong)(uint)local_res8.pad_0x0._4_4_ << 0x20);
  }
  else {
    local_res8.pad_0x0._0_4_ = *(undefined4 *)&this->field_0xf0;
  }
  UpdateImage(this);
  iVar1 = *(int *)&this->field_0xd0;
  if ((iVar1 - 1U & 0xfffffffd) == 0) {
    iVar2 = iVar2 + *(int *)&this->field_0xc8 + local_res8.pad_0x0._0_4_;
    pGVar12 = (Graphics *)((longlong)local_60.pad_0x0 + 0xcc);
    iVar8 = local_68.cy;
  }
  else {
    pGVar12 = (Graphics *)((longlong)&this->field_0xc8 + 4);
    iVar8 = local_68.cy + local_res8.pad_0x0._0_4_ + *(int *)pGVar12->pad_0x0;
  }
  iVar4 = local_res20->right - local_res20->left;
  if (iVar4 <= iVar2) {
    iVar2 = iVar4;
  }
  iVar4 = local_res20->bottom - local_res20->top;
  if (iVar4 <= iVar8) {
    iVar8 = iVar4;
  }
  local_res20 = (tagRECT *)CONCAT44(local_res20._4_4_,iVar8);
  if (SVar14 == 0) {
    UStack_80 = (LONG)local_88 + iVar2;
    iVar2 = (LONG)local_88;
    iVar4 = (LONG)local_88;
  }
  else if ((SVar14 == 1) || (SVar14 != 2)) {
    iVar4 = (LONG)local_88 + (int)((UStack_80 - (LONG)local_88) - *(int *)&this->field_0xc8) / 2;
    local_88._0_4_ = (LONG)local_88 + (int)((UStack_80 - (LONG)local_88) - iVar2) / 2;
    UStack_80 = (LONG)local_88 + iVar2;
    iVar2 = (LONG)local_88;
  }
  else {
    local_88._0_4_ = UStack_80 - iVar2;
    iVar2 = UStack_80 - iVar2;
    iVar4 = UStack_80 - *(int *)&this->field_0xc8;
  }
  if (SVar13 == 0) {
    local_60.pad_0x0._4_4_ = local_88._4_4_;
    iVar11 = local_88._4_4_;
LAB_180076921:
    iVar8 = local_60.pad_0x0._4_4_ + iVar8;
    iStack_7c = iVar8;
  }
  else {
    if ((SVar13 == 1) || (SVar13 != 2)) {
      iVar11 = local_88._4_4_ + ((iStack_7c - local_88._4_4_) - *(int *)pGVar12->pad_0x0) / 2;
      local_88._4_4_ = local_88._4_4_ + ((iStack_7c - local_88._4_4_) - iVar8) / 2;
      local_60.pad_0x0._4_4_ = local_88._4_4_;
      goto LAB_180076921;
    }
    local_60.pad_0x0._4_4_ = iStack_7c - iVar8;
    local_88._4_4_ = local_60.pad_0x0._4_4_;
    iVar11 = iStack_7c - *(int *)((longlong)&this->field_0xc8 + 4);
    iVar8 = iStack_7c;
  }
  if (iVar1 == 0) {
    if (*(int *)pSVar10[-1].pad_0x0 != 0) goto LAB_1800769a1;
LAB_1800769b8:
    local_60.pad_0x0._4_4_ = iVar11;
  }
  else {
    if (iVar1 == 1) {
LAB_1800769a1:
      local_88._0_4_ = *(int *)&this->field_0xc8 + iVar2 + local_res8.pad_0x0._0_4_;
      iVar4 = iVar2;
      goto LAB_1800769b8;
    }
    if (iVar1 == 2) {
      local_88._4_4_ = local_res8.pad_0x0._0_4_ + local_60.pad_0x0._4_4_ + *(int *)pGVar12->pad_0x0;
    }
    else {
      if (iVar1 == 3) {
        iVar4 = UStack_80 - *(int *)&this->field_0xc8;
        UStack_80 = iVar4 - local_res8.pad_0x0._0_4_;
        goto LAB_1800769b8;
      }
      if (iVar1 != 4) goto LAB_1800769a1;
      local_60.pad_0x0._4_4_ = iVar8 - *(int *)pGVar12->pad_0x0;
      iStack_7c = local_60.pad_0x0._4_4_ - local_res8.pad_0x0._0_4_;
    }
  }
  local_60.field_0x8._4_4_ = *(undefined4 *)pGVar12->pad_0x0;
  iVar2 = *(int *)&this->field_0xc8;
  local_60.pad_0x0._0_4_ = iVar4;
  local_res8.field_0x8 = pGVar12;
  local_60.field_0x8._0_4_ = iVar2;
  uVar3 = GetWindowLongW((HWND)*local_40,-0x14);
  if (((uVar3 >> 0x16 & 1) != 0) && (*(int *)((longlong)&this->field_0xa8 + 4) == 1)) {
    local_60.pad_0x0._0_4_ = iVar4 + iVar2;
    local_60.field_0x8._0_4_ = -iVar2;
  }
  iVar2 = *(int *)pGVar12->pad_0x0;
  iVar1 = *(int *)&this->field_0xc8;
  UpdateImage(this);
  if ((local_res18 & 0x20) == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = *(int *)&this->field_0xc8;
    if ((local_res18 >> 9 & 1) == 0) {
      if ((local_res18 >> 8 & 1) != 0) {
        iVar8 = iVar8 * 2;
      }
    }
    else {
      iVar8 = iVar8 * 3;
    }
  }
  Gdiplus::Graphics::DrawImage
            (param_1,local_48,(Rect *)&local_60,iVar8,0,iVar1,iVar2,in_stack_ffffffffffffff50,
             (ImageAttributes *)0x0,in_stack_ffffffffffffff60,in_stack_ffffffffffffff68);
LAB_180076a91:
  if (*(int *)pSVar10[-1].pad_0x0 != 0) {
    local_res20 = (tagRECT *)CONCAT44(local_res20._4_4_,param_4);
    Gdiplus::SolidBrush::SolidBrush(&local_60,(Color *)&local_res20);
    pFVar6 = GetFont(this);
    UIBase::DrawTextHandleRTL
              ((HWND__ *)*local_40,param_1,(ushort *)pSVar10,pFVar6,(tagRECT *)&local_88,local_78,
               (Brush *)&local_60);
    GdipDeleteBrush(CONCAT44(local_60.field_0x8._4_4_,(int)local_60.field_0x8));
  }
  ATL::CStringData::Release((CStringData *)&pSVar10[-2].field_0x8);
  Gdiplus::Graphics::SetPageUnit(param_1,local_70);
  return;
}

// ==========================================================================
// UIControls::ButtonEx::PaintContent
// Address: 180076b40   Size: 94 bytes
// Mangled: ?PaintContent@ButtonEx@UIControls@@MEAAXAEAVGraphics@Gdiplus@@KAEBUtagRECT@@@Z
// ==========================================================================
/* protected: virtual void __cdecl UIControls::ButtonEx::PaintContent(class Gdiplus::Graphics &
   __ptr64,unsigned long,struct tagRECT const & __ptr64) __ptr64 */

void __thiscall
UIControls::ButtonEx::PaintContent(ButtonEx *this,Graphics *param_1,ulong param_2,tagRECT *param_3)

{
  ulong uVar1;
  
  uVar1 = GdipUtil::GetSysGdiplusColor((param_2 & 0x20 | 0x100) >> 4,0xff);
  PaintContent(this,param_1,param_2,param_3,uVar1);
  return;
}

// ==========================================================================
// UIControls::ButtonEx::ProcessWindowMessage`adjustor{72}'
// Address: 180076bb0   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@ButtonEx@UIControls@@WEI@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl UIControls::ButtonEx::ProcessWindowMessage`adjustor{72}'
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
UIControls::ButtonEx::ProcessWindowMessage_adjustor_72__
          (ButtonEx *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((ButtonEx *)&this[-1].field_0x1d8,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return iVar1;
}

// ==========================================================================
// UIControls::ButtonEx::ProcessWindowMessage`adjustor{96}'
// Address: 180076bc0   Size: 9 bytes
// Mangled: ?ProcessWindowMessage@ButtonEx@UIControls@@WGA@EAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* [thunk]:public: virtual int __cdecl UIControls::ButtonEx::ProcessWindowMessage`adjustor{96}'
   (struct HWND__ * __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long)
   __ptr64 */

int __thiscall
UIControls::ButtonEx::ProcessWindowMessage_adjustor_96__
          (ButtonEx *this,HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,
          __int64 *param_5,ulong param_6)

{
  int iVar1;
  
  iVar1 = ProcessWindowMessage
                    ((ButtonEx *)&this[-1].field_0x1c0,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return iVar1;
}

// ==========================================================================
// UIControls::ButtonEx::SetHotState
// Address: 180076c04   Size: 262 bytes
// Mangled: ?SetHotState@ButtonEx@UIControls@@IEAAX_N@Z
// ==========================================================================
/* protected: void __cdecl UIControls::ButtonEx::SetHotState(bool) __ptr64 */

void __thiscall UIControls::ButtonEx::SetHotState(ButtonEx *this,bool param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  BOOL BVar3;
  Bitmap *pBVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  ulonglong local_20;
  
  if ((bool)*(char *)&this->field_0xa8 == param_1) {
    return;
  }
  pBVar4 = (Bitmap *)0x0;
  puVar1 = &this->field_0x8;
  if ((((*(char *)((longlong)&this->field_0xa8 + 1) == '\0') &&
       (BVar3 = IsWindow((HWND)*puVar1), BVar3 != 0)) &&
      (bVar2 = AreStateTransitionAnimationsEnabled(this), bVar2)) &&
     ((this->field_0x140 != 0 || (pBVar4 = CaptureClient(this), pBVar4 != (Bitmap *)0x0)))) {
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  local_38 = 0;
  *(bool *)&this->field_0xa8 = param_1;
  local_30 = 0;
  uStack_28 = 0;
  local_20 = (ulonglong)((-(uint)param_1 & 0xfffffff0) + 0x20);
  UIBase::NotifyParent((HWND__ *)*puVar1,0xfffffb1f,(tagNMHDR *)&local_38);
  NotifyWinEvent(0x800a,(HWND)*puVar1,-4,0);
  if ((bVar2) && (bVar2 = MarkEndAnimate(this,pBVar4), bVar2)) {
    return;
  }
  InvalidateRect((HWND)*puVar1,(RECT *)0x0,0);
  return;
}

// ==========================================================================
// UIControls::ButtonEx::SetImage
// Address: 180076d14   Size: 101 bytes
// Mangled: ?SetImage@ButtonEx@UIControls@@QEAAXIIIW4EImagePlacement@12@H@Z
// ==========================================================================
/* public: void __cdecl UIControls::ButtonEx::SetImage(unsigned int,unsigned int,unsigned int,enum
   UIControls::ButtonEx::EImagePlacement,int) __ptr64 */

void __thiscall
UIControls::ButtonEx::SetImage
          (ButtonEx *this,uint param_1,uint param_2,uint param_3,EImagePlacement param_4,int param_5
          )

{
  ThemedImageResource *this_00;
  uint uVar1;
  Image *pIVar2;
  undefined4 in_register_00000084;
  ushort *puVar3;
  
  puVar3 = (ushort *)CONCAT44(in_register_00000084,param_2);
  this_00 = (ThemedImageResource *)((longlong)&this->field_0x208 + 4);
  UIBase::ThemedImageResource::Initialize(this_00,param_1,param_2,param_3);
  pIVar2 = (Image *)0x0;
  if (param_1 != 0) {
    uVar1 = UIBase::ThemedImageResource::GetId(this_00);
    pIVar2 = (Image *)GdipUtil::GdiplusBitmapFromResourceEx
                                (DAT_1800cebc0,(ushort *)(ulonglong)(uVar1 & 0xffff),puVar3);
  }
  SetImageInternal(this,pIVar2,1,param_5);
  return;
}

// ==========================================================================
// UIControls::ButtonEx::SetImageInternal
// Address: 180076d80   Size: 216 bytes
// Mangled: ?SetImageInternal@ButtonEx@UIControls@@AEAAXPEAVImage@Gdiplus@@W4EImagePlacement@12@H@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl UIControls::ButtonEx::SetImageInternal(class Gdiplus::Image * __ptr64,enum
   UIControls::ButtonEx::EImagePlacement,int) __ptr64 */

void __thiscall
UIControls::ButtonEx::SetImageInternal
          (ButtonEx *this,Image *param_1,EImagePlacement param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  BOOL BVar4;
  Image *this_00;
  
  this_00 = (Image *)this->field_0xc0;
  if (this_00 != param_1) {
    if (this_00 != (Image *)0x0) {
      (*(code *)**(undefined8 **)this_00->pad_0x0)(this_00,1);
    }
    this->field_0xc0 = param_1;
    this_00 = param_1;
  }
  if (this_00 == (Image *)0x0) {
    param_3 = 0;
    param_2 = 0;
    uVar2 = 0;
    iVar3 = 0;
  }
  else {
    uVar1 = Gdiplus::Image::GetWidth(this_00);
    uVar2 = Gdiplus::Image::GetHeight((Image *)this->field_0xc0);
    iVar3 = (int)uVar1 / 4;
  }
  *(int *)&this->field_0xc8 = iVar3;
  *(uint *)((longlong)&this->field_0xc8 + 4) = uVar2;
  *(EImagePlacement *)&this->field_0xd0 = param_2;
  *(int *)&this->field_0xf0 = param_3;
  BVar4 = IsWindow((HWND)this->field_0x8);
  if (BVar4 != 0) {
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// UIControls::ButtonEx::SetPushedState
// Address: 180076e90   Size: 96 bytes
// Mangled: ?SetPushedState@ButtonEx@UIControls@@IEAAX_N@Z
// ==========================================================================
/* protected: void __cdecl UIControls::ButtonEx::SetPushedState(bool) __ptr64 */

void __thiscall UIControls::ButtonEx::SetPushedState(ButtonEx *this,bool param_1)

{
  HWND hwnd;
  
  if (param_1 != (bool)*(char *)((longlong)&this->field_0xa8 + 1)) {
    KillAnimation(this);
    hwnd = (HWND)this->field_0x8;
    *(bool *)((longlong)&this->field_0xa8 + 1) = param_1;
    NotifyWinEvent(0x800a,hwnd,-4,0);
    InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,0);
  }
  return;
}

// ==========================================================================
// UIControls::ButtonEx::SetToolTip
// Address: 180076ef8   Size: 83 bytes
// Mangled: ?SetToolTip@ButtonEx@UIControls@@QEAAXPEBG@Z
// ==========================================================================
/* public: void __cdecl UIControls::ButtonEx::SetToolTip(unsigned short const * __ptr64) __ptr64 */

void __thiscall UIControls::ButtonEx::SetToolTip(ButtonEx *this,ushort *param_1)

{
  BOOL BVar1;
  
  Base::String::operator=((String *)&this->field_0xf8,param_1);
  BVar1 = IsWindow((HWND)this->field_0x8);
  if (BVar1 != 0) {
    NotifyWinEvent(0x8010,(HWND)this->field_0x8,-4,0);
  }
  return;
}

// ==========================================================================
// UIControls::ButtonEx::UpdateImage
// Address: 180076ff0   Size: 157 bytes
// Mangled: ?UpdateImage@ButtonEx@UIControls@@AEBAXXZ
// ==========================================================================
/* private: void __cdecl UIControls::ButtonEx::UpdateImage(void)const __ptr64 */

void __thiscall UIControls::ButtonEx::UpdateImage(ButtonEx *this)

{
  ThemedImageResource *this_00;
  int iVar1;
  EImagePlacement EVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  Image *pIVar7;
  ushort *in_R8;
  
  this_00 = (ThemedImageResource *)((longlong)&this->field_0x208 + 4);
  iVar1 = *(int *)this_00->pad_0x0;
  if ((iVar1 != 0) &&
     ((iVar1 != *(int *)&this->field_0x210 || (iVar1 != *(int *)((longlong)&this->field_0x210 + 4)))
     )) {
    bVar4 = UIBase::IsHighContrastOn();
    bVar5 = UIBase::IsForegroundWindowColorDarker();
    if ((bVar4 == (bool)*(char *)&this->field_0x218) &&
       (bVar5 == (bool)*(char *)((longlong)&this->field_0x218 + 1))) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    *(bool *)&this->field_0x218 = bVar4;
    *(bool *)((longlong)&this->field_0x218 + 1) = bVar5;
    if (bVar3) {
      iVar1 = *(int *)&this->field_0xf0;
      EVar2 = *(EImagePlacement *)&this->field_0xd0;
      uVar6 = UIBase::ThemedImageResource::GetId(this_00);
      pIVar7 = (Image *)GdipUtil::GdiplusBitmapFromResourceEx
                                  (DAT_1800cebc0,(ushort *)(ulonglong)(uVar6 & 0xffff),in_R8);
      SetImageInternal(this,pIVar7,EVar2,iVar1);
    }
  }
  return;
}

