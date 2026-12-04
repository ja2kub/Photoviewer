// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
#include "../types.h"

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::ProcessWindowMessage
// Address: 180008760   Size: 730 bytes
// Mangled: ?ProcessWindowMessage@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@UEAAHPEAUHWND__@@I_K_JAEA_JK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual int __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::ProcessWindowMessage(struct HWND__ *
   __ptr64,unsigned int,unsigned __int64,__int64,__int64 & __ptr64,unsigned long) __ptr64 */

int __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
ProcessWindowMessage
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          HWND__ *param_1,uint param_2,__uint64 param_3,__int64 param_4,__int64 *param_5,
          ulong param_6)

{
  undefined8 *this_00;
  undefined4 uVar1;
  longlong *plVar2;
  bool bVar3;
  int iVar4;
  __int64 _Var5;
  uint uVar6;
  undefined4 in_register_00000084;
  __uint64 _Var7;
  __uint64 _Var8;
  undefined1 auStackY_98 [32];
  int *in_stack_ffffffffffffff88;
  int local_68;
  undefined4 uStack_64;
  HWND local_60;
  undefined8 local_58;
  __uint64 local_50;
  __int64 local_48;
  ulonglong local_40;
  
  uVar6 = (uint)param_1;
  _Var7 = CONCAT44(in_register_00000084,param_2);
  local_40 = __security_cookie ^ (ulonglong)auStackY_98;
  if (param_6 != 0) {
    return 0;
  }
  this_00 = &this->field_0xa8;
  uVar1 = *(undefined4 *)this_00;
  _Var8 = param_3;
  if (param_2 == 0x31e) {
    *(undefined4 *)this_00 = 0;
    bVar3 = UIBase::IsCompositionEnabled();
    uVar6 = (uint)bVar3;
    UIBase::TopLevelWindowCompositionHelper::UpdateDisplayCompositionState
              ((TopLevelWindowCompositionHelper *)this_00,bVar3);
    *param_5 = 0;
    if (*(int *)this_00 != 0) {
      *(undefined4 *)this_00 = uVar1;
      return 1;
    }
  }
  *(undefined4 *)this_00 = uVar1;
  if (param_2 == 2) {
    local_68 = 1;
    _Var5 = OnDestroy(this,uVar6,_Var7,_Var8,&local_68);
    *param_5 = _Var5;
joined_r0x0001800088d8:
    if (local_68 != 0) {
      return 1;
    }
  }
  else {
    if (param_2 == 5) {
      _Var5 = OnSize(this,uVar6,param_3,_Var8,in_stack_ffffffffffffff88);
      *param_5 = _Var5;
      return 1;
    }
    if (param_2 == 3) {
      _Var5 = OnMove(this,uVar6,_Var7,_Var8,in_stack_ffffffffffffff88);
      *param_5 = _Var5;
      return 1;
    }
    if (param_2 == 10) {
      if (param_3 == 0) {
        SaveFocus(this);
        *param_5 = 0;
        return 1;
      }
    }
    else {
      if (param_2 == 7) {
        _Var5 = OnSetFocus(this,uVar6,_Var7,_Var8,in_stack_ffffffffffffff88);
        *param_5 = _Var5;
        return 1;
      }
      if (param_2 == 0x24) {
        _Var5 = OnGetMinMaxInfo(this,uVar6,_Var7,param_4,in_stack_ffffffffffffff88);
        *param_5 = _Var5;
        return 1;
      }
      if (param_2 == 0x53) {
        _Var5 = OnHelp(this,uVar6,_Var7,_Var8,in_stack_ffffffffffffff88);
        *param_5 = _Var5;
        return 1;
      }
      if (param_2 == 0x319) {
        local_68 = 1;
        _Var5 = OnAppCommand(this,uVar6,param_3,param_4,&local_68);
        *param_5 = _Var5;
        goto joined_r0x0001800088d8;
      }
      if (param_2 == 6) {
        local_58 = 0x82bc;
        local_48 = param_4;
        local_50 = param_3;
        EnumChildWindows((HWND)this->field_0x8,UIBasePrivate::EnumChildWindowsBroadcastMsgProc,
                         (LPARAM)&local_58);
      }
      else if (param_2 == 0x47) {
        if ((IUnknown *)this->field_0x58 != (IUnknown *)0x0) {
          ATL::
          CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
          ::
          CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
                    ((CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
                      *)&local_68,(IUnknown *)this->field_0x58);
          plVar2 = (longlong *)CONCAT44(uStack_64,local_68);
          if (plVar2 != (longlong *)0x0) {
            local_60 = (HWND)0x0;
            iVar4 = (**(code **)(*plVar2 + 0x18))(plVar2,&local_60);
            if (-1 < iVar4) {
              SendMessageW(local_60,0x82bd,param_3,param_4);
              ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                        ((CComPtrBase<IProgressDialog> *)&local_68);
              goto LAB_18000891d;
            }
          }
          ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                    ((CComPtrBase<IProgressDialog> *)&local_68);
        }
        *(undefined4 *)(this->field_0x30 + 0x34) = 0;
      }
      else {
        if (param_2 != 0x15) {
          if (param_2 == 0x31e) {
            _Var5 = OnCompositionChanged(this,uVar6,_Var7,_Var8,in_stack_ffffffffffffff88);
            *param_5 = _Var5;
            return 1;
          }
          if (param_2 == 0x7b) {
            local_68 = 1;
            _Var5 = OnContextMenu(this,uVar6,param_3,param_4,&local_68);
            *param_5 = _Var5;
            return (uint)(local_68 != 0);
          }
          return 0;
        }
        UIBase::BroadcastToChildren((HWND__ *)this->field_0x8,0x15,param_3,param_4);
      }
    }
LAB_18000891d:
    *param_5 = 0;
  }
  return 0;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::LayoutChildWindows
// Address: 180026c70   Size: 774 bytes
// Mangled: ?LayoutChildWindows@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAAX_N@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::LayoutChildWindows(bool) __ptr64 */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
LayoutChildWindows(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
                   *this,bool param_1)

{
  longlong *plVar1;
  code *pcVar2;
  BOOL BVar3;
  int iVar4;
  undefined1 auStackY_a8 [32];
  HDWP local_78;
  HDWP local_70;
  tagRECT local_68;
  tagRECT local_58;
  tagRECT local_48;
  tagRECT local_38;
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_a8;
  BVar3 = IsWindow((HWND)this->field_0x8);
  if (BVar3 != 0) {
    if (*(int *)&this->field_0x50 == 0) {
      BVar3 = IsIconic((HWND)this->field_0x8);
      if (BVar3 == 0) {
        local_38.left = 0;
        local_38.top = 0;
        local_38.right = 0;
        local_38.bottom = 0;
        local_48.left = 0;
        local_48.top = 0;
        local_48.right = 0;
        local_48.bottom = 0;
        local_68.left = 0;
        local_68.top = 0;
        local_68.right = 0;
        local_68.bottom = 0;
        local_28.left = 0;
        local_28.top = 0;
        local_28.right = 0;
        local_28.bottom = 0;
        GetChildWindowRects(this,&local_38,&local_48,&local_68,&local_28);
        local_58.left = 0;
        local_58.top = 0;
        local_58.right = 0;
        local_58.bottom = 0;
        BVar3 = GetClientRect((HWND)this->field_0x8,&local_58);
        if (BVar3 == 0) {
          Base::ThrowLastError();
          pcVar2 = (code *)swi(3);
          (*pcVar2)();
          return;
        }
        if (*(int *)((longlong)&this->field_0xb8 + 4) != local_58.bottom - local_68.bottom) {
          *(LONG *)((longlong)&this->field_0xb8 + 4) = local_58.bottom - local_68.bottom;
          UIBase::TopLevelWindowCompositionHelper::UpdateCompositionRegion
                    ((TopLevelWindowCompositionHelper *)&this->field_0xa8);
        }
        local_70 = BeginDeferWindowPos(5);
        plVar1 = (longlong *)this->field_0x60;
        if ((plVar1 != (longlong *)0x0) &&
           (iVar4 = (**(code **)(*plVar1 + 0x28))(plVar1,&local_48,param_1,&local_70), iVar4 < 0)) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        plVar1 = (longlong *)this->field_0x58;
        if ((plVar1 != (longlong *)0x0) &&
           (iVar4 = (**(code **)(*plVar1 + 0x28))(plVar1,&local_38,param_1,&local_70), iVar4 < 0)) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        plVar1 = (longlong *)this->field_0x68;
        if ((plVar1 != (longlong *)0x0) &&
           (iVar4 = (**(code **)(*plVar1 + 0x28))(plVar1,&local_68,param_1,&local_70), iVar4 < 0)) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        plVar1 = (longlong *)this->field_0x70;
        if ((plVar1 != (longlong *)0x0) &&
           (iVar4 = (**(code **)(*plVar1 + 0x28))(plVar1,&local_28,param_1,&local_70), iVar4 < 0)) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        if (local_70 != (HDWP)0x0) {
          EndDeferWindowPos(local_70);
          local_70 = (HDWP)0x0;
        }
        local_78 = BeginDeferWindowPos(5);
        plVar1 = (longlong *)this->field_0x60;
        if ((plVar1 != (longlong *)0x0) &&
           (iVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,1,&local_78), iVar4 < 0)) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        plVar1 = (longlong *)this->field_0x58;
        if ((plVar1 != (longlong *)0x0) &&
           (iVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,1,&local_78), iVar4 < 0)) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        plVar1 = (longlong *)this->field_0x68;
        if ((plVar1 != (longlong *)0x0) &&
           (iVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,1,&local_78), iVar4 < 0)) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        plVar1 = (longlong *)this->field_0x70;
        if ((plVar1 != (longlong *)0x0) &&
           (iVar4 = (**(code **)(*plVar1 + 0x30))(plVar1,1,&local_78), iVar4 < 0)) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar4);
        }
        if (local_78 != (HDWP)0x0) {
          EndDeferWindowPos(local_78);
          local_78 = (HDWP)0x0;
        }
        *(undefined2 *)((longlong)&this->field_0x50 + 4) = 0;
        if (local_78 != (HDWP)0x0) {
          EndDeferWindowPos(local_78);
          local_78 = (HDWP)0x0;
        }
        if (local_70 != (HDWP)0x0) {
          EndDeferWindowPos(local_70);
        }
      }
    }
    else {
      *(undefined1 *)((longlong)&this->field_0x50 + 4) = 1;
      if (param_1) {
        *(undefined1 *)((longlong)&this->field_0x50 + 5) = 1;
      }
    }
  }
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::GetChildWindowRects
// Address: 180026fb0   Size: 759 bytes
// Mangled: ?GetChildWindowRects@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAAXPEAUtagRECT@@000@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::GetChildWindowRects(struct tagRECT *
   __ptr64,struct tagRECT * __ptr64,struct tagRECT * __ptr64,struct tagRECT * __ptr64) __ptr64 */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
GetChildWindowRects(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
                    *this,tagRECT *param_1,tagRECT *param_2,tagRECT *param_3,tagRECT *param_4)

{
  longlong *plVar1;
  code *pcVar2;
  BOOL BVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_d8 [32];
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  int local_80;
  int local_7c;
  int local_78;
  undefined8 local_68;
  tagRECT local_60;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStack_d8;
  local_60.left = 0;
  local_60.top = 0;
  local_60.right = 0;
  local_60.bottom = 0;
  BVar3 = GetClientRect((HWND)this->field_0x8,&local_60);
  if (BVar3 == 0) {
    Base::ThrowLastError();
    pcVar2 = (code *)swi(3);
    (*pcVar2)();
    return;
  }
  iVar9 = local_60.right - local_60.left;
  iVar10 = local_60.bottom - local_60.top;
  local_68 = 0;
  local_88 = 0;
  local_90 = 0;
  local_98 = 0;
  local_b0 = 0;
  local_a0 = 0;
  local_b8 = 0;
  local_a8 = 0;
  plVar1 = (longlong *)this->field_0x58;
  local_78 = iVar9;
  if (plVar1 != (longlong *)0x0) {
    iVar4 = (**(code **)(*plVar1 + 0x18))(plVar1,&local_b0);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar4);
    }
  }
  plVar1 = (longlong *)this->field_0x60;
  if (plVar1 != (longlong *)0x0) {
    iVar4 = (**(code **)(*plVar1 + 0x18))(plVar1,&local_a0);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar4);
    }
  }
  plVar1 = (longlong *)this->field_0x68;
  if (plVar1 != (longlong *)0x0) {
    iVar4 = (**(code **)(*plVar1 + 0x18))(plVar1,&local_b8);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar4);
    }
  }
  plVar1 = (longlong *)this->field_0x70;
  if (plVar1 != (longlong *)0x0) {
    iVar4 = (**(code **)(*plVar1 + 0x18))(plVar1,&local_a8);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar4);
    }
  }
  local_80 = local_b0._4_4_;
  if (iVar10 <= local_b0._4_4_) {
    local_80 = iVar10;
  }
  iVar10 = iVar10 - local_80;
  iVar4 = local_a0._4_4_ - local_88._4_4_;
  if (iVar10 <= local_a0._4_4_ - local_88._4_4_) {
    iVar4 = iVar10;
  }
  local_7c = local_88._4_4_ + iVar4;
  iVar10 = iVar10 - iVar4;
  iVar4 = local_b8._4_4_ - local_90._4_4_;
  if (iVar10 <= local_b8._4_4_ - local_90._4_4_) {
    iVar4 = iVar10;
  }
  iVar10 = iVar10 - iVar4;
  local_a0 = CONCAT44(local_a0._4_4_,local_90._4_4_ + iVar4);
  iVar4 = local_a8._4_4_ - local_98._4_4_;
  if (iVar10 <= local_a8._4_4_ - local_98._4_4_) {
    iVar4 = iVar10;
  }
  iVar10 = iVar10 - iVar4;
  local_b8 = CONCAT44(local_b8._4_4_,local_98._4_4_ + iVar4);
  iVar4 = (int)local_b0 - (int)local_68;
  if (iVar9 <= (int)local_b0 - (int)local_68) {
    iVar4 = iVar9;
  }
  local_a8 = 0;
  local_98 = 0;
  local_90 = 0;
  local_88 = 0;
  local_b0 = CONCAT44(local_b0._4_4_,(int)local_68 + iVar4);
  plVar1 = (longlong *)this->field_0x58;
  if (plVar1 != (longlong *)0x0) {
    iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_a8);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
  }
  plVar1 = (longlong *)this->field_0x60;
  if (plVar1 != (longlong *)0x0) {
    iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_98);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
  }
  plVar1 = (longlong *)this->field_0x68;
  if (plVar1 != (longlong *)0x0) {
    iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_90);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
  }
  plVar1 = (longlong *)this->field_0x70;
  if (plVar1 != (longlong *)0x0) {
    iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_88);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar5);
    }
  }
  iVar5 = local_a8._4_4_ - local_80;
  if (iVar10 <= local_a8._4_4_ - local_80) {
    iVar5 = iVar10;
  }
  iVar10 = iVar10 - iVar5;
  iVar6 = local_98._4_4_ - local_7c;
  if (iVar10 <= local_98._4_4_ - local_7c) {
    iVar6 = iVar10;
  }
  iVar10 = iVar10 - iVar6;
  iVar7 = local_90._4_4_ - (int)local_a0;
  if (iVar10 <= local_90._4_4_ - (int)local_a0) {
    iVar7 = iVar10;
  }
  iVar10 = iVar10 - iVar7;
  iVar8 = local_88._4_4_ - (int)local_b8;
  if (iVar10 <= local_88._4_4_ - (int)local_b8) {
    iVar8 = iVar10;
  }
  iVar6 = iVar6 + local_7c;
  param_2->bottom = iVar6;
  local_80 = (iVar10 - iVar8) + iVar5 + iVar6 + local_80;
  param_2->top = 0;
  local_a0._0_4_ = iVar7 + local_80 + (int)local_a0;
  param_1->top = iVar6;
  param_1->bottom = local_80;
  param_3->top = local_80;
  param_3->bottom = (int)local_a0;
  param_4->bottom = (int)local_a0 + iVar8 + (int)local_b8;
  param_4->top = (int)local_a0;
  param_2->right = local_78;
  param_2->left = 0;
  param_3->left = 0;
  param_3->right = local_78;
  param_4->left = 0;
  param_4->right = local_78;
  param_1->left = 0;
  param_1->right = (int)local_b0 + (iVar9 - iVar4);
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::~FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
// Address: 1800339e8   Size: 59 bytes
// Mangled: ??1?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::~FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >(void) __ptr64 */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
~FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this)

{
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x70);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x68);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x60);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&this->field_0x58);
  ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&this->field_0x28);
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::ForwardMessageToChild
// Address: 180033e40   Size: 171 bytes
// Mangled: ?ForwardMessageToChild@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAA_JI_K_JPEAUIModularWindowChild@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __int64 __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::ForwardMessageToChild(unsigned int,unsigned
   __int64,__int64,struct IModularWindowChild * __ptr64) __ptr64 */

__int64 __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
ForwardMessageToChild
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          uint param_1,__uint64 param_2,__int64 param_3,IModularWindowChild *param_4)

{
  int iVar1;
  LRESULT LVar2;
  HWND local_18 [2];
  
  if (param_4 != (IModularWindowChild *)0x0) {
    ATL::
    CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
    ::
    CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
              ((CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
                *)&param_4,(IUnknown *)param_4);
    if (param_4 != (IModularWindowChild *)0x0) {
      local_18[0] = (HWND)0x0;
      iVar1 = (**(code **)(*(longlong *)param_4 + 0x18))(param_4,local_18);
      if (-1 < iVar1) {
        LVar2 = SendMessageW(local_18[0],param_1,param_2,param_3);
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)&param_4);
        return LVar2;
      }
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&param_4);
  }
  *(undefined4 *)(this->field_0x30 + 0x34) = 0;
  return 0;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::FlushClipboard
// Address: 18003fac8   Size: 168 bytes
// Mangled: ?FlushClipboard@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::FlushClipboard(void) __ptr64 */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
FlushClipboard(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this)

{
  LPDATAOBJECT pIVar1;
  HRESULT HVar2;
  int iVar3;
  DWORD DVar4;
  CComPtrBase<IProgressDialog> *this_00;
  LPDATAOBJECT pIVar5;
  LPDATAOBJECT local_res8;
  LPDATAOBJECT local_res10;
  
  local_res8 = (LPDATAOBJECT)0x0;
  local_res10 = (LPDATAOBJECT)0x0;
  HVar2 = OleGetClipboard(&local_res8);
  pIVar1 = local_res8;
  pIVar5 = (LPDATAOBJECT)0x0;
  if (-1 < HVar2) {
    if (local_res8 == (LPDATAOBJECT)0x0) {
      HVar2 = -0x7fffbffb;
    }
    else {
      local_res8 = (LPDATAOBJECT)0x0;
      HVar2 = 0;
      local_res10 = pIVar1;
      pIVar5 = pIVar1;
    }
  }
  this_00 = (CComPtrBase<IProgressDialog> *)&local_res8;
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>(this_00);
  if (-1 < HVar2) {
    local_res8 = (LPDATAOBJECT)((ulonglong)local_res8 & 0xffffffff00000000);
    iVar3 = DragDropPrivate::GetData<unsigned_long>
                      (this_00,(longlong *)pIVar5,(undefined4 *)&local_res8);
    if (-1 < iVar3) {
      DVar4 = GetCurrentProcessId();
      if (DVar4 == (DWORD)local_res8) {
        OleFlushClipboard();
      }
    }
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res10);
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::GetMaxDimensions
// Address: 1800404e8   Size: 339 bytes
// Mangled: ?GetMaxDimensions@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@AEAA_NPEAUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::GetMaxDimensions(struct tagSIZE * __ptr64)
   __ptr64 */

bool __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
GetMaxDimensions(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this
                ,tagSIZE *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  longlong *plVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  undefined1 auStack_1b8 [48];
  longlong *local_188 [2];
  undefined1 local_178 [88];
  int local_120;
  int local_11c;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_1b8;
  if (*(char *)&this->field_0xb8 == '\0') {
    return false;
  }
  if ((*(int *)&this->field_0xc0 != -1) || (*(int *)((longlong)&this->field_0xc0 + 4) != -1))
  goto LAB_1800405fb;
  bVar1 = true;
  iVar7 = 0x7fffffff;
  iVar6 = 0x7fffffff;
  plVar4 = (longlong *)Direct3DCreate9(0x20);
  local_188[0] = plVar4;
  if (plVar4 == (longlong *)0x0) {
LAB_1800405de:
    iVar7 = 0x800;
    iVar6 = 0x800;
  }
  else {
    uVar2 = (**(code **)(*plVar4 + 0x20))(plVar4);
    for (uVar5 = 0; uVar5 < uVar2; uVar5 = uVar5 + 1) {
      memset(local_178,0,0x130);
      iVar3 = (**(code **)(*plVar4 + 0x70))(plVar4,uVar5,1,local_178);
      if (iVar3 < 0) goto LAB_1800405de;
      if (local_120 <= iVar7) {
        iVar7 = local_120;
      }
      if (local_11c <= iVar6) {
        iVar6 = local_11c;
      }
      bVar1 = false;
    }
    if (bVar1) goto LAB_1800405de;
  }
  *(int *)&this->field_0xc0 = iVar7;
  *(int *)((longlong)&this->field_0xc0 + 4) = iVar6;
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_188);
LAB_1800405fb:
  *(undefined4 *)param_1 = *(undefined4 *)&this->field_0xc0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((longlong)&this->field_0xc0 + 4);
  return true;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnAppCommand
// Address: 180040f7c   Size: 114 bytes
// Mangled: ?OnAppCommand@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAA_JI_K_JAEAH@Z
// ==========================================================================
/* protected: __int64 __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::OnAppCommand(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
OnAppCommand(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
            uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  __int64 _Var1;
  
  _Var1 = ForwardMessageToChild(this,0x8079,param_2,param_3,(IModularWindowChild *)this->field_0x60)
  ;
  if (_Var1 == 0) {
    _Var1 = ForwardMessageToChild
                      (this,0x8079,param_2,param_3,(IModularWindowChild *)this->field_0x70);
    if (_Var1 == 0) {
      *param_4 = 0;
    }
  }
  return _Var1;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnCompositionChanged
// Address: 180040ff8   Size: 389 bytes
// Mangled: ?OnCompositionChanged@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: __int64 __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::OnCompositionChanged(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
OnCompositionChanged
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  LONG LVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  undefined1 auStack_88 [48];
  tagRECT local_58;
  WINDOWPLACEMENT local_48;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  if (*(char *)&this->field_0xb8 != '\0') {
    local_48.showCmd = 0;
    local_48.ptMinPosition.x = 0;
    local_48.ptMinPosition.y = 0;
    local_48.ptMaxPosition.x = 0;
    local_48.ptMaxPosition.y = 0;
    local_48.rcNormalPosition.left = 0;
    local_48.rcNormalPosition.top = 0;
    local_48.rcNormalPosition.right = 0;
    local_48.rcNormalPosition.bottom = 0;
    local_48.length = 0x2c;
    local_48.flags = 0;
    BVar3 = GetWindowPlacement((HWND)this->field_0x8,&local_48);
    if (BVar3 == 0) {
      Base::ThrowLastError();
    }
    local_58.left = 0;
    local_58.top = 0;
    bVar2 = GetMaxDimensions(this,(tagSIZE *)&local_58);
    if (bVar2) {
      iVar4 = local_58.left;
      if (iVar4 < local_48.rcNormalPosition.right - local_48.rcNormalPosition.left) {
        local_48.rcNormalPosition.right = local_48.rcNormalPosition.left + iVar4;
      }
      LVar1 = local_58.top;
      if (local_58.top < local_48.rcNormalPosition.bottom - local_48.rcNormalPosition.top) {
        local_48.rcNormalPosition.bottom = local_48.rcNormalPosition.top + local_58.top;
      }
      BVar3 = SetWindowPlacement((HWND)this->field_0x8,&local_48);
      if (BVar3 == 0) {
        Base::ThrowLastError();
      }
      if (local_48.showCmd == 3) {
        local_58.left = 0;
        local_58.top = 0;
        local_58.right = 0;
        local_58.bottom = 0;
        BVar3 = GetWindowRect((HWND)this->field_0x8,&local_58);
        if (BVar3 == 0) {
          Base::ThrowLastError();
        }
        if ((iVar4 < local_58.right - local_58.left) || (LVar1 < local_58.bottom - local_58.top)) {
          ShowWindow((HWND)this->field_0x8,9);
          ShowWindow((HWND)this->field_0x8,3);
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnContextMenu
// Address: 180041184   Size: 299 bytes
// Mangled: ?OnContextMenu@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __int64 __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::OnContextMenu(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
OnContextMenu(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
             uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  longlong *plVar2;
  longlong *local_res8;
  HWND local_48;
  undefined8 local_40;
  int local_38;
  int local_34;
  undefined8 local_20;
  undefined8 *puStack_18;
  undefined8 local_10;
  
  local_48 = (HWND)0x0;
  ATL::
  CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>::
  CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
            ((CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
              *)&local_res8,(IUnknown *)this->field_0x58);
  if (local_res8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffe);
  }
  (**(code **)(*local_res8 + 0x18))(local_res8,&local_48);
  if (((HWND)param_2 != local_48) && (BVar1 = IsChild(local_48,(HWND)param_2), BVar1 == 0)) {
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res8);
    *param_4 = 0;
    return -1;
  }
  local_38 = (int)(short)param_3;
  local_34 = (int)(short)((ulonglong)param_3 >> 0x10);
  local_40 = this->field_0x8;
  local_10 = 0;
  local_20 = 0x4000;
  puStack_18 = &local_40;
  plVar2 = &this->field_0x110;
  if (this == (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)0x0)
  {
    plVar2 = (longlong *)&DAT_00000138;
  }
  plVar2 = (longlong *)*plVar2;
  if (plVar2 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffe);
  }
  (**(code **)(*plVar2 + 0x60))(plVar2,0x2f,&local_20);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res8);
  return 0;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnDestroy
// Address: 1800412c0   Size: 201 bytes
// Mangled: ?OnDestroy@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAA_JI_K_JAEAH@Z
// ==========================================================================
/* protected: __int64 __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::OnDestroy(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
OnDestroy(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
         uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  long lVar2;
  undefined8 *puVar3;
  FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this_00;
  BYTE *lpData;
  ulong in_stack_ffffffffffffffb8;
  ulong in_stack_ffffffffffffffc0;
  _SECURITY_ATTRIBUTES *in_stack_ffffffffffffffc8;
  ulong *in_stack_ffffffffffffffd0;
  CRegKey local_28;
  
  puVar3 = &this->field_0x8;
  if (this == (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)0x0)
  {
    puVar3 = (undefined8 *)&DAT_00000030;
  }
  this_00 = (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)*puVar3
  ;
  BVar1 = IsWindow((HWND)this_00);
  if (BVar1 != 0) {
    lpData = (BYTE *)&this->field_0x78;
    if (this == (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)0x0
       ) {
      lpData = (BYTE *)0xa0;
    }
    local_28.pad_0x0 = (undefined1  [8])0x0;
    local_28.field_0x8 = 0;
    local_28.field_0x10 = 0;
    lVar2 = ATL::CRegKey::Create
                      (&local_28,(HKEY__ *)0xffffffff80000001,*(ushort **)(lpData + 0x20),
                       (ushort *)param_3,in_stack_ffffffffffffffb8,in_stack_ffffffffffffffc0,
                       in_stack_ffffffffffffffc8,in_stack_ffffffffffffffd0);
    if (lVar2 == 0) {
      RegSetValueExW((HKEY)local_28.pad_0x0,*(LPCWSTR *)(lpData + 0x28),0,3,lpData,0x14);
    }
    this_00 = (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)
              &local_28;
    ATL::CRegKey::Close((CRegKey *)this_00);
  }
  FlushClipboard(this_00);
  PostQuitMessage(0);
  *param_4 = 0;
  return 0;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnGetMinMaxInfo
// Address: 1800416e4   Size: 276 bytes
// Mangled: ?OnGetMinMaxInfo@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: __int64 __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::OnGetMinMaxInfo(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
OnGetMinMaxInfo(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
               uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  undefined8 uVar1;
  bool bVar2;
  BOOL BVar3;
  int iVar4;
  HMONITOR hMonitor;
  int iVar5;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  tagMONITORINFO local_40;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_78;
  uVar1 = *(undefined8 *)((longlong)&this->field_0x88 + 4);
  *(int *)(param_3 + 0x18) = (int)uVar1;
  *(int *)(param_3 + 0x1c) = (int)((ulonglong)uVar1 >> 0x20);
  local_58 = 0;
  bVar2 = GetMaxDimensions(this,(tagSIZE *)&local_58);
  if (bVar2) {
    hMonitor = MonitorFromPoint(*(POINT *)(param_3 + 0x10),2);
    local_40.rcMonitor.top = 0;
    local_40.rcMonitor.right = 0;
    local_40.rcMonitor.bottom = 0;
    local_40.rcWork.left = 0;
    local_40.rcWork.top = 0;
    local_40.rcWork.right = 0;
    local_40.rcWork.bottom = 0;
    local_40.dwFlags = 0;
    local_40.cbSize = 0x28;
    local_40.rcMonitor.left = 0;
    BVar3 = GetMonitorInfoW(hMonitor,&local_40);
    if (BVar3 == 0) {
      Base::ThrowLastError();
    }
    iVar5 = local_40.rcWork.right - local_40.rcWork.left;
    iVar4 = (int)local_58;
    if ((iVar4 < iVar5) || (local_58._4_4_ < local_40.rcWork.bottom - local_40.rcWork.top)) {
      *(LONG *)(param_3 + 0x10) = local_40.rcWork.left;
      *(LONG *)(param_3 + 0x14) = local_40.rcWork.top;
      if (iVar4 < iVar5) {
        iVar5 = iVar4;
      }
      *(int *)(param_3 + 8) = iVar5;
      iVar5 = local_40.rcWork.bottom - local_40.rcWork.top;
      if (local_58._4_4_ < local_40.rcWork.bottom - local_40.rcWork.top) {
        iVar5 = local_58._4_4_;
      }
      *(int *)(param_3 + 0xc) = iVar5;
    }
    iVar5 = *(int *)(param_3 + 0x20);
    if (iVar4 < *(int *)(param_3 + 0x20)) {
      iVar5 = iVar4;
    }
    *(int *)(param_3 + 0x20) = iVar5;
    iVar5 = *(int *)(param_3 + 0x24);
    if (local_58._4_4_ < *(int *)(param_3 + 0x24)) {
      iVar5 = local_58._4_4_;
    }
    *(int *)(param_3 + 0x24) = iVar5;
  }
  return 0;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnHelp
// Address: 180041800   Size: 90 bytes
// Mangled: ?OnHelp@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: __int64 __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::OnHelp(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnHelp
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  longlong *plVar1;
  _union_2707 local_28;
  
  plVar1 = &this->field_0x110;
  if (this == (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)0x0)
  {
    plVar1 = (longlong *)&DAT_00000138;
  }
  plVar1 = (longlong *)*plVar1;
  if (plVar1 != (longlong *)0x0) {
    local_28.n2.vt = 3;
    local_28._8_4_ = 0;
    (**(code **)(*plVar1 + 0x60))(plVar1,3,&local_28);
    VariantClear((VARIANTARG *)&local_28.n2);
  }
  return 1;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnMove
// Address: 180041864   Size: 133 bytes
// Mangled: ?OnMove@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: __int64 __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::OnMove(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnMove
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  undefined1 auStack_48 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  BVar1 = IsZoomed((HWND)this->field_0x8);
  if (BVar1 == 0) {
    BVar1 = IsIconic((HWND)this->field_0x8);
    if (BVar1 == 0) {
      local_28.left = 0;
      local_28.top = 0;
      local_28.right = 0;
      local_28.bottom = 0;
      GetWindowRect((HWND)this->field_0x8,&local_28);
      this->field_0x78 = local_28._0_8_;
      this->field_0x80 = local_28._8_8_;
    }
  }
  else {
    *(undefined1 *)&this->field_0x88 = 1;
  }
  return 0;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnSetFocus
// Address: 180041960   Size: 108 bytes
// Mangled: ?OnSetFocus@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAA_JI_K_JAEAH@Z
// ==========================================================================
/* protected: __int64 __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::OnSetFocus(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
OnSetFocus(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  BOOL BVar1;
  
  BVar1 = IsWindow((HWND)this->field_0x48);
  if (((BVar1 == 0) || (BVar1 = IsWindowEnabled((HWND)this->field_0x48), BVar1 == 0)) ||
     (BVar1 = IsWindowVisible((HWND)this->field_0x48), BVar1 == 0)) {
    this->field_0x48 = 0;
    SetFocusToCanvas(this);
    return 0;
  }
  SetFocus((HWND)this->field_0x48);
  return 0;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnSize
// Address: 1800419d4   Size: 197 bytes
// Mangled: ?OnSize@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAA_JI_K_JAEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: __int64 __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::OnSize(unsigned int,unsigned
   __int64,__int64,int & __ptr64) __ptr64 */

__int64 __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnSize
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          uint param_1,__uint64 param_2,__int64 param_3,int *param_4)

{
  bool bVar1;
  undefined1 auStack_58 [48];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  if (param_2 == 0) {
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetWindowRect((HWND)this->field_0x8,&local_28);
    if (local_28.right <= local_28.left) {
      return 0;
    }
    if (local_28.bottom <= local_28.top) {
      return 0;
    }
    this->field_0x78 = local_28._0_8_;
    this->field_0x80 = local_28._8_8_;
    *(undefined1 *)&this->field_0x88 = 0;
    bVar1 = false;
  }
  else {
    if (param_2 == 1) {
      return 0;
    }
    if (param_2 != 2) {
      if (param_2 == 3) {
        return 0;
      }
      if (param_2 == 4) {
        return 0;
      }
      goto LAB_180041a73;
    }
    *(undefined1 *)&this->field_0x88 = 1;
    bVar1 = true;
  }
  UIBase::TopLevelWindowCompositionHelper::SetIsMaximized
            ((TopLevelWindowCompositionHelper *)&this->field_0xa8,bVar1);
LAB_180041a73:
  LayoutChildWindows(this,false);
  return 0;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::SaveFocus
// Address: 180043408   Size: 68 bytes
// Mangled: ?SaveFocus@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::SaveFocus(void) __ptr64 */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
SaveFocus(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this)

{
  BOOL BVar1;
  HWND hWnd;
  
  hWnd = GetFocus();
  BVar1 = IsWindow(hWnd);
  if ((BVar1 != 0) && (hWnd != (HWND)this->field_0x8)) {
    this->field_0x48 = hWnd;
  }
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::SetCanvas
// Address: 180043758   Size: 218 bytes
// Mangled: ?SetCanvas@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@QEAAJPEAUIModularWindowChild@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::SetCanvas(struct IModularWindowChild *
   __ptr64) __ptr64 */

long __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
SetCanvas(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
         IModularWindowChild *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  longlong *local_res8;
  undefined8 local_res10;
  
  if (param_1 == (IModularWindowChild *)this->field_0x58) {
    lVar3 = 1;
  }
  else {
    SwapOutChild(this,(CComPtr<IModularWindowChild> *)&this->field_0x58,param_1);
    puVar1 = (undefined8 *)this->field_0x70;
    local_res8 = (longlong *)0x0;
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,&_GUID_808857c2_5e86_405d_b0d5_4d38bfdfe1a4,&local_res8);
    }
    if (local_res8 != (longlong *)0x0) {
      local_res10 = 0;
      if (param_1 != (IModularWindowChild *)0x0) {
        (*(code *)**(undefined8 **)param_1)
                  (param_1,&_GUID_c4bd78b0_f54c_4cdc_b8c1_54fa5b002860,&local_res10);
      }
      iVar2 = (**(code **)(*local_res8 + 0x50))(local_res8,local_res10);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar2);
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res10);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res8);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::SetFocusToCanvas
// Address: 180043cc4   Size: 31 bytes
// Mangled: ?SetFocusToCanvas@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::SetFocusToCanvas(void) __ptr64 */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
SetFocusToCanvas(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this
                )

{
  if ((longlong *)this->field_0x58 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x58 + 0x48))();
  }
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::SwapOutChild
// Address: 180043fd0   Size: 175 bytes
// Mangled: ?SwapOutChild@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IEAAXAEAV?$CComPtr@UIModularWindowChild@@@ATL@@PEAUIModularWindowChild@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::SwapOutChild(class ATL::CComPtr<struct
   IModularWindowChild> & __ptr64,struct IModularWindowChild * __ptr64) __ptr64 */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
SwapOutChild(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
            CComPtr<IModularWindowChild> *param_1,IModularWindowChild *param_2)

{
  longlong *plVar1;
  int iVar2;
  HDWP local_res10;
  
  if (*(longlong *)param_1 != 0) {
    local_res10 = BeginDeferWindowPos(1);
    iVar2 = (**(code **)(**(longlong **)param_1 + 0x30))(*(longlong **)param_1,0,&local_res10);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    UIBase::DeferWindowPos::End((DeferWindowPos *)&local_res10);
  }
  if (*(IModularWindowChild **)param_1 != param_2) {
    ATL::AtlComPtrAssign((IUnknown **)param_1,(IUnknown *)param_2);
  }
  plVar1 = *(longlong **)param_1;
  if (plVar1 != (longlong *)0x0) {
    iVar2 = (**(code **)(*plVar1 + 0x20))(plVar1,this->field_0x8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
  }
  LayoutChildWindows(this,true);
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
// Address: 1800680a8   Size: 135 bytes
// Mangled: ??0?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@QEAA@PEBG0@Z
// ==========================================================================
/* public: __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class ATL::CWindow,class
   ATL::CWinTraits<47120384,256> >::FrameImpl<class LightweightFrameWindow,class ATL::CWindow,class
   ATL::CWinTraits<47120384,256> >(unsigned short const * __ptr64,unsigned short const * __ptr64)
   __ptr64 */

FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> * __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          ushort *param_1,ushort *param_2)

{
  code *pcVar1;
  
  pcVar1 = DefWindowProcW_exref;
  this->field_0x8 = 0;
  this->field_0x28 = 0;
  this->field_0x30 = 0;
  *(undefined4 *)&this->field_0x38 = 0;
  this->field_0x40 = pcVar1;
  this->field_0x48 = 0;
  *(undefined4 *)&this->field_0x50 = 0;
  *(undefined2 *)((longlong)&this->field_0x50 + 4) = 1;
  this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  this->field_0x70 = 0;
  UIBase::WindowPositionHelper::WindowPositionHelper
            ((WindowPositionHelper *)&this->field_0x78,0x172000001a8);
  this->field_0xb0 = 0;
  *(undefined2 *)&this->field_0xb8 = 0;
  *(undefined4 *)((longlong)&this->field_0xb8 + 4) = 0;
  *(undefined4 *)&this->field_0xc0 = 0xffffffff;
  *(undefined4 *)((longlong)&this->field_0xc0 + 4) = 0xffffffff;
  return this;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::CreateCommandBar
// Address: 180068a18   Size: 180 bytes
// Mangled: ?CreateCommandBar@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::CreateCommandBar(void) __ptr64 */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
CreateCommandBar(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this
                )

{
  int iVar1;
  _GUID *in_RDX;
  undefined8 *puVar2;
  IModularWindowChild *local_res10;
  longlong *local_res18 [2];
  
  local_res10 = (IModularWindowChild *)0x0;
  ATL::CComCreator<ATL::CComObject<ModularWindow::CommandBar>_>::CreateInstance
            (this,in_RDX,&local_res10);
  if (local_res10 == (IModularWindowChild *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffe);
  }
  SwapOutChild(this,(CComPtr<IModularWindowChild> *)&this->field_0x60,local_res10);
  ATL::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
  ::
  CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
            ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              *)local_res18,(IUnknown *)this->field_0x60);
  if (local_res18[0] == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffe);
  }
  puVar2 = &this->field_0x110;
  if (this == (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)0x0)
  {
    puVar2 = (undefined8 *)&DAT_00000138;
  }
  iVar1 = (**(code **)(*local_res18[0] + 0x18))(local_res18[0],*puVar2);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res18);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res10);
  return;
}

