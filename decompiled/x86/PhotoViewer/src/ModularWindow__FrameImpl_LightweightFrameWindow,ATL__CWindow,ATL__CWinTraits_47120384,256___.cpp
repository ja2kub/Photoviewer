// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
#include "../types.h"

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::ProcessWindowMessage
// Address: 10024f64   Size: 597 bytes
// Mangled: ?ProcessWindowMessage@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@UAEHPAUHWND__@@IIJAAJK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: virtual int __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::ProcessWindowMessage(struct HWND__ *,unsigned
   int,unsigned int,long,long &,unsigned long) */

int __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
ProcessWindowMessage
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          HWND__ *param_1,uint param_2,uint param_3,long param_4,long *param_5,ulong param_6)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  undefined4 *puVar4;
  BOOL BVar5;
  long lVar6;
  int *piVar7;
  FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *extraout_ECX;
  WindowPositionHelper *this_00;
  FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *extraout_ECX_00;
  FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this_01;
  uint in_stack_ffffffb8;
  uint in_stack_ffffffbc;
  long in_stack_ffffffc0;
  undefined4 uVar8;
  _union_2683 *p_Var9;
  uint in_stack_ffffffc8;
  long in_stack_ffffffcc;
  uint local_28;
  _union_2683 local_24;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x10024f70;
  if (param_6 != 0) {
    return 0;
  }
  local_28 = *(uint *)(this->pad_0x60 + 4);
  if (param_2 == 0x31e) {
    *(uint *)(this->pad_0x60 + 4) = 0;
    bVar3 = UIBase::IsCompositionEnabled();
    in_stack_ffffffc0 = 0x10024fa3;
    UIBase::TopLevelWindowCompositionHelper::UpdateDisplayCompositionState
              ((TopLevelWindowCompositionHelper *)(this->pad_0x60 + 4),bVar3);
    *param_5 = 0;
    if (*(uint *)(this->pad_0x60 + 4) != 0) {
      *(uint *)(this->pad_0x60 + 4) = local_28;
      return 1;
    }
  }
  uVar2 = local_28;
  *(uint *)(this->pad_0x60 + 4) = local_28;
  if (param_2 == 2) {
    puVar4 = (undefined4 *)(this->pad_0x0 + 4);
    if (this == (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)0x0
       ) {
      puVar4 = (undefined4 *)&DAT_00000018;
    }
    BVar5 = IsWindow((HWND)*puVar4);
    this_01 = extraout_ECX;
    if (BVar5 != 0) {
      this_00 = (WindowPositionHelper *)&this->field_0x40;
      if (this == (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)
                  0x0) {
        this_00 = (WindowPositionHelper *)0x54;
      }
      UIBase::WindowPositionHelper::PersistState(this_00);
      this_01 = extraout_ECX_00;
    }
    FlushClipboard(this_01);
    PostQuitMessage(0);
    goto LAB_10024ff0;
  }
  if (param_2 == 5) {
    lVar6 = OnSize(this,local_28,param_3,local_28,(int *)local_28);
LAB_1002500f:
    *param_5 = lVar6;
  }
  else {
    if (param_2 == 3) {
      BVar5 = IsZoomed(*(HWND *)(this->pad_0x0 + 4));
      if (BVar5 == 0) {
        BVar5 = IsIconic(*(HWND *)(this->pad_0x0 + 4));
        if (BVar5 == 0) {
          GetWindowRect(*(HWND *)(this->pad_0x0 + 4),(LPRECT)&local_24.n2);
          *(undefined4 *)&this->field_0x40 = local_24._0_4_;
          *(ULONG *)((int)&this->field_0x40 + 4) = local_24.decVal.Hi32;
          *(undefined4 *)&this->field_0x48 = local_24._8_4_;
          *(undefined4 *)((int)&this->field_0x48 + 4) = local_24._12_4_;
        }
      }
      else {
        *(undefined1 *)&this->field_0x50 = 1;
      }
    }
    else {
      if (param_2 != 10) {
        if (param_2 == 7) {
          lVar6 = OnSetFocus(this,in_stack_ffffffb8,in_stack_ffffffbc,in_stack_ffffffc0,(int *)0x3);
        }
        else if (param_2 == 0x24) {
          lVar6 = OnGetMinMaxInfo(this,local_28,local_28,param_4,(int *)local_28);
        }
        else {
          if (param_2 == 0x53) {
            local_8 = 0;
            piVar7 = (int *)(this[1].pad_0x20 + 4);
            if (this == (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
                         *)0x0) {
              piVar7 = (int *)&DAT_000000b8;
            }
            piVar7 = (int *)*piVar7;
            if (piVar7 != (int *)0x0) {
              iVar1 = *piVar7;
              p_Var9 = &local_24;
              uVar8 = 3;
              local_24.n2.vt = 3;
              local_24._8_4_ = 0;
              __empty_global_delete();
              (**(code **)(iVar1 + 0x30))(piVar7,uVar8,p_Var9);
              VariantClear((VARIANTARG *)&local_24.n2);
            }
            *param_5 = 1;
            return 1;
          }
          if (param_2 != 0x319) {
            if (param_2 != 6) {
              if (param_2 == 0x47) {
                ForwardMessageToChild
                          (this,0x82bd,param_3,param_4,*(IModularWindowChild **)&this->field_0x30);
                goto LAB_10024ff0;
              }
              if (param_2 != 0x15) {
                if (param_2 != 0x31e) {
                  if (param_2 == 0x7b) {
                    local_28 = 1;
                    lVar6 = OnContextMenu(this,uVar2,param_3,param_4,(int *)&local_28);
                    *param_5 = lVar6;
                    return (uint)(local_28 != 0);
                  }
                  return 0;
                }
                lVar6 = OnCompositionChanged
                                  (this,in_stack_ffffffb8,in_stack_ffffffbc,in_stack_ffffffc0,
                                   (int *)0x15);
                goto LAB_1002500f;
              }
            }
            UIBase::BroadcastToChildren
                      ((HWND__ *)param_3,param_4,in_stack_ffffffc8,in_stack_ffffffcc);
LAB_10024ff0:
            *param_5 = 0;
            return 0;
          }
          lVar6 = ForwardMessageToChild
                            (this,0x8079,param_3,param_4,
                             *(IModularWindowChild **)((int)&this->field_0x30 + 4));
          if ((lVar6 == 0) &&
             (lVar6 = ForwardMessageToChild
                                (this,0x8079,param_3,param_4,
                                 *(IModularWindowChild **)((int)&this->field_0x38 + 4)), lVar6 == 0)
             ) {
            *param_5 = 0;
            return 0;
          }
        }
        goto LAB_1002500f;
      }
      if (param_3 != 0) {
        *param_5 = 0;
        return 0;
      }
      SaveFocus(this);
    }
    *param_5 = 0;
  }
  return 1;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::SetCanvas
// Address: 10025585   Size: 222 bytes
// Mangled: ?SetCanvas@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@QAGJPAUIModularWindowChild@@@Z
// ==========================================================================
/* public: long __stdcall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::SetCanvas(struct IModularWindowChild *) */

long ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
     SetCanvas(IModularWindowChild *param_1)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *in_ECX;
  IModularWindowChild *in_EDX;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int *piVar6;
  int **ppiVar7;
  undefined4 uVar8;
  uint uStack_38;
  undefined4 local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d1ae;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_38;
  if (in_EDX == *(IModularWindowChild **)&in_ECX->field_0x30) {
    return 1;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  SwapOutChild(in_ECX,(CComPtr<IModularWindowChild> *)&in_ECX->field_0x30,in_EDX);
  puVar4 = *(undefined4 **)((int)&in_ECX->field_0x38 + 4);
  local_8._0_1_ = 1;
  local_18 = (int *)0x0;
  if (puVar4 != (undefined4 *)0x0) {
    pcVar1 = *(code **)*puVar4;
    ppiVar7 = &local_18;
    puVar5 = &__GUID_808857c2_5e86_405d_b0d5_4d38bfdfe1a4;
    __empty_global_delete();
    (*pcVar1)(puVar4,puVar5,ppiVar7);
  }
  local_8 = CONCAT31(local_8._1_3_,2);
  if (local_18 != (int *)0x0) {
    local_8._0_1_ = 3;
    local_1c = 0;
    if (in_EDX != (IModularWindowChild *)0x0) {
      pcVar1 = (code *)**(undefined4 **)in_EDX;
      __empty_global_delete();
      (*pcVar1)();
    }
    local_8 = CONCAT31(local_8._1_3_,4);
    pcVar1 = *(code **)(*local_18 + 0x28);
    piVar6 = local_18;
    uVar8 = local_1c;
    __empty_global_delete();
    iVar2 = (*pcVar1)(piVar6,uVar8);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  lVar3 = FUN_1002567b();
  return lVar3;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnSize
// Address: 10025693   Size: 193 bytes
// Mangled: ?OnSize@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IAEJIIJAAH@Z
// ==========================================================================
/* protected: long __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::OnSize(unsigned int,unsigned int,long,int &)
    */

long __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnSize
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          uint param_1,uint param_2,long param_3,int *param_4)

{
  uint *puVar1;
  long lVar2;
  bool bVar3;
  uint uStack_44;
  tagRECT local_28;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d1d1;
  local_10 = ExceptionList;
  uStack_44 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_44;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uStack_44;
  if (param_2 == 0) {
    local_28.left = 0;
    local_28.top = 0;
    local_28.right = 0;
    local_28.bottom = 0;
    GetWindowRect(*(HWND *)(this->pad_0x0 + 4),&local_28);
    if ((local_28.right <= local_28.left) || (local_28.bottom <= local_28.top)) goto LAB_100256e5;
    *(LONG *)&this->field_0x40 = local_28.left;
    bVar3 = false;
    *(LONG *)((int)&this->field_0x40 + 4) = local_28.top;
    *(LONG *)&this->field_0x48 = local_28.right;
    *(LONG *)((int)&this->field_0x48 + 4) = local_28.bottom;
    *(undefined1 *)&this->field_0x50 = 0;
LAB_10025741:
    UIBase::TopLevelWindowCompositionHelper::SetIsMaximized
              ((TopLevelWindowCompositionHelper *)(this->pad_0x60 + 4),bVar3);
    puVar1 = (uint *)local_14;
  }
  else {
    local_14 = (undefined1 *)&uStack_44;
    if (param_2 == 1) goto LAB_100256e5;
    if (param_2 == 2) {
      *(undefined1 *)&this->field_0x50 = 1;
      bVar3 = true;
      local_14 = (undefined1 *)&uStack_44;
      goto LAB_10025741;
    }
    local_14 = (undefined1 *)&uStack_44;
    if ((param_2 == 3) || (local_14 = (undefined1 *)&uStack_44, puVar1 = &uStack_44, param_2 == 4))
    goto LAB_100256e5;
  }
  local_14 = (undefined1 *)puVar1;
  LayoutChildWindows(this,false);
LAB_100256e5:
  ExceptionList = local_10;
  lVar2 = __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return lVar2;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnSetFocus
// Address: 1002576e   Size: 138 bytes
// Mangled: ?OnSetFocus@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IAEJIIJAAH@Z
// ==========================================================================
/* protected: long __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::OnSetFocus(unsigned int,unsigned int,long,int
   &) */

long __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
OnSetFocus(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          uint param_1,uint param_2,long param_3,int *param_4)

{
  code *pcVar1;
  uint uVar2;
  BOOL BVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d1fe;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  BVar3 = IsWindow(*(HWND *)(this->pad_0x20 + 4));
  if (((BVar3 != 0) && (BVar3 = IsWindowEnabled(*(HWND *)(this->pad_0x20 + 4)), BVar3 != 0)) &&
     (BVar3 = IsWindowVisible(*(HWND *)(this->pad_0x20 + 4)), BVar3 != 0)) {
    SetFocus(*(HWND *)(this->pad_0x20 + 4));
    ExceptionList = local_10;
    return 0;
  }
  *(undefined4 *)(this->pad_0x20 + 4) = 0;
  local_8 = 0;
  piVar4 = *(int **)&this->field_0x30;
  if (piVar4 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar4 + 0x24);
    __empty_global_delete();
    (*pcVar1)(piVar4,uVar2);
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnGetMinMaxInfo
// Address: 10025803   Size: 250 bytes
// Mangled: ?OnGetMinMaxInfo@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IAEJIIJAAH@Z
// ==========================================================================
/* protected: long __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::OnGetMinMaxInfo(unsigned int,unsigned
   int,long,int &) */

long __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
OnGetMinMaxInfo(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
               uint param_1,uint param_2,long param_3,int *param_4)

{
  undefined4 uVar1;
  bool bVar2;
  HMONITOR hMonitor;
  BOOL BVar3;
  long lVar4;
  int iVar5;
  tagMONITORINFO *ptVar6;
  uint uStack_64;
  int local_48;
  int local_44;
  tagMONITORINFO local_40;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d221;
  local_10 = ExceptionList;
  uStack_64 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_64;
  ExceptionList = &local_10;
  local_8 = 0;
  uVar1 = *(undefined4 *)&this->field_0x58;
  *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)((int)&this->field_0x50 + 4);
  *(undefined4 *)(param_3 + 0x1c) = uVar1;
  local_18 = uStack_64;
  bVar2 = GetMaxDimensions(this,(tagSIZE *)&local_48);
  if (bVar2) {
    hMonitor = MonitorFromPoint(*(POINT *)(param_3 + 0x10),2);
    ptVar6 = &local_40;
    for (iVar5 = 10; iVar5 != 0; iVar5 = iVar5 + -1) {
      ptVar6->cbSize = 0;
      ptVar6 = (tagMONITORINFO *)&ptVar6->rcMonitor;
    }
    local_40.cbSize = 0x28;
    BVar3 = GetMonitorInfoW(hMonitor,&local_40);
    if (BVar3 == 0) {
      Base::ThrowLastError();
    }
    iVar5 = local_40.rcWork.right - local_40.rcWork.left;
    if ((local_48 < iVar5) || (local_44 < local_40.rcWork.bottom - local_40.rcWork.top)) {
      *(LONG *)(param_3 + 0x10) = local_40.rcWork.left;
      if (local_48 < iVar5) {
        iVar5 = local_48;
      }
      *(LONG *)(param_3 + 0x14) = local_40.rcWork.top;
      *(int *)(param_3 + 8) = iVar5;
      iVar5 = local_40.rcWork.bottom - local_40.rcWork.top;
      if (local_44 < local_40.rcWork.bottom - local_40.rcWork.top) {
        iVar5 = local_44;
      }
      *(int *)(param_3 + 0xc) = iVar5;
    }
    iVar5 = *(int *)(param_3 + 0x20);
    if (local_48 < *(int *)(param_3 + 0x20)) {
      iVar5 = local_48;
    }
    *(int *)(param_3 + 0x20) = iVar5;
    iVar5 = *(int *)(param_3 + 0x24);
    if (local_44 < *(int *)(param_3 + 0x24)) {
      iVar5 = local_44;
    }
    *(int *)(param_3 + 0x24) = iVar5;
  }
  ExceptionList = local_10;
  lVar4 = __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
  return lVar4;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnCompositionChanged
// Address: 10025917   Size: 277 bytes
// Mangled: ?OnCompositionChanged@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IAEJIIJAAH@Z
// ==========================================================================
/* protected: long __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::OnCompositionChanged(unsigned int,unsigned
   int,long,int &) */

long __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
OnCompositionChanged
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          uint param_1,uint param_2,long param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  BOOL BVar5;
  long lVar6;
  uint uStack_74;
  WINDOWPLACEMENT local_54;
  undefined1 local_28 [8];
  int local_20;
  int local_1c;
  uint local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d24e;
  local_10 = ExceptionList;
  uStack_74 = ___security_cookie ^ (uint)(local_28 + 0x24);
  local_14 = (undefined1 *)&uStack_74;
  ExceptionList = &local_10;
  local_8 = 0;
  local_18 = uStack_74;
  puVar3 = &uStack_74;
  if (this->pad_0x60[0xc] != '\0') {
    memset(&local_54,0,0x2c);
    local_54.length = 0x2c;
    BVar5 = GetWindowPlacement(*(HWND *)(this->pad_0x0 + 4),&local_54);
    if (BVar5 != 0) goto LAB_10025983;
    do {
      do {
        Base::ThrowLastError();
LAB_10025983:
        bVar4 = GetMaxDimensions(this,(tagSIZE *)&local_20);
        iVar2 = local_1c;
        iVar1 = local_20;
        puVar3 = (uint *)local_14;
        if (!bVar4) goto LAB_10025a0e;
        if (local_20 < local_54.rcNormalPosition.right - local_54.rcNormalPosition.left) {
          local_54.rcNormalPosition.right = local_54.rcNormalPosition.left + local_20;
        }
        if (local_1c < local_54.rcNormalPosition.bottom - local_54.rcNormalPosition.top) {
          local_54.rcNormalPosition.bottom = local_54.rcNormalPosition.top + local_1c;
        }
        BVar5 = SetWindowPlacement(*(HWND *)(this->pad_0x0 + 4),&local_54);
      } while (BVar5 == 0);
      puVar3 = (uint *)local_14;
      if (local_54.showCmd != 3) goto LAB_10025a0e;
      BVar5 = GetWindowRect(*(HWND *)(this->pad_0x0 + 4),(LPRECT)local_28);
    } while (BVar5 == 0);
    if ((iVar1 < local_20 - local_28._0_4_) ||
       (puVar3 = (uint *)local_14, iVar2 < local_1c - local_28._4_4_)) {
      ShowWindow(*(HWND *)(this->pad_0x0 + 4),9);
      ShowWindow(*(HWND *)(this->pad_0x0 + 4),3);
      puVar3 = (uint *)local_14;
    }
  }
LAB_10025a0e:
  local_14 = (undefined1 *)puVar3;
  ExceptionList = local_10;
  lVar6 = __security_check_cookie(local_18 ^ (uint)(local_28 + 0x24));
  return lVar6;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::OnContextMenu
// Address: 10025a46   Size: 260 bytes
// Mangled: ?OnContextMenu@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IAEJIIJAAH@Z
// ==========================================================================
/* protected: long __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::OnContextMenu(unsigned int,unsigned
   int,long,int &) */

long __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
OnContextMenu(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
             uint param_1,uint param_2,long param_3,int *param_4)

{
  code *pcVar1;
  BOOL BVar2;
  int *piVar3;
  undefined4 uVar4;
  HWND *ppHVar5;
  undefined2 *puVar6;
  uint uStack_54;
  undefined2 local_44 [4];
  undefined4 *local_3c;
  undefined4 local_28;
  int local_24;
  int local_20;
  HWND local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d288;
  local_10 = ExceptionList;
  uStack_54 = ___security_cookie ^ (uint)(local_44 + 0x20);
  local_14 = (undefined1 *)&uStack_54;
  ExceptionList = &local_10;
  local_8 = 0;
  ATL::
  CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>::
  CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
            ((CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
              *)&local_18,*(IUnknown **)&this->field_0x30);
  local_8 = CONCAT31(local_8._1_3_,1);
  if (local_18 != (int *)0x0) {
    pcVar1 = *(code **)(*local_18 + 0xc);
    ppHVar5 = &local_1c;
    __empty_global_delete();
    (*pcVar1)(local_18,ppHVar5);
    if (((HWND)param_2 != local_1c) && (BVar2 = IsChild(local_1c,(HWND)param_2), BVar2 == 0)) {
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      *param_4 = 0;
      ExceptionList = local_10;
      return -1;
    }
    local_24 = (int)(short)param_3;
    local_20 = (int)(short)((uint)param_3 >> 0x10);
    local_28 = *(undefined4 *)(this->pad_0x0 + 4);
    local_44[0] = 0x4000;
    local_3c = &local_28;
    piVar3 = (int *)(this[1].pad_0x20 + 4);
    if (this == (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)0x0
       ) {
      piVar3 = (int *)&DAT_000000b8;
    }
    piVar3 = (int *)*piVar3;
    if (piVar3 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar3 + 0x30);
      puVar6 = local_44;
      uVar4 = 0x2f;
      __empty_global_delete();
      (*pcVar1)(piVar3,uVar4,puVar6);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      ExceptionList = local_10;
      return 0;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x7fffbffe);
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::ForwardMessageToChild
// Address: 10027310   Size: 160 bytes
// Mangled: ?ForwardMessageToChild@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IAEJIIJPAUIModularWindowChild@@@Z
// ==========================================================================
/* protected: long __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::ForwardMessageToChild(unsigned int,unsigned
   int,long,struct IModularWindowChild *) */

long __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
ForwardMessageToChild
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          uint param_1,uint param_2,long param_3,IModularWindowChild *param_4)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  LRESULT LVar4;
  FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *pFVar5;
  FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> **ppFVar6;
  FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *local_18;
  FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1bb;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_4 != (IModularWindowChild *)0x0) {
    local_18 = this;
    local_14 = this;
    ATL::
    CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
    ::
    CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
              ((CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
                *)&local_14,(IUnknown *)param_4);
    if (local_14 !=
        (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)0x0) {
      local_18 = (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)
                 0x0;
      pcVar1 = *(code **)(*(int *)local_14->pad_0x0 + 0xc);
      ppFVar6 = &local_18;
      pFVar5 = local_14;
      __empty_global_delete();
      iVar3 = (*pcVar1)(pFVar5,ppFVar6,uVar2);
      if (-1 < iVar3) {
        LVar4 = SendMessageW((HWND)local_18,param_1,param_2,param_3);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
        ExceptionList = local_10;
        return LVar4;
      }
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  }
  *(undefined4 *)(*(int *)&this->field_0x18 + 0x20) = 0;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::SwapOutChild
// Address: 100273bb   Size: 155 bytes
// Mangled: ?SwapOutChild@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IAEXAAV?$CComPtr@UIModularWindowChild@@@ATL@@PAUIModularWindowChild@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: void __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::SwapOutChild(class ATL::CComPtr<struct
   IModularWindowChild> &,struct IModularWindowChild *) */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
SwapOutChild(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
            CComPtr<IModularWindowChild> *param_1,IModularWindowChild *param_2)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  undefined4 uVar4;
  HDWP *ppvVar5;
  IUnknown **in_stack_ffffffdc;
  IUnknown *in_stack_ffffffe0;
  HDWP local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x100273c7;
  if (*(int *)param_1 != 0) {
    local_14[0] = BeginDeferWindowPos(1);
    local_8 = 0;
    piVar3 = *(int **)param_1;
    pcVar1 = *(code **)(*piVar3 + 0x18);
    ppvVar5 = local_14;
    uVar4 = 0;
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,uVar4,ppvVar5);
    if (lVar2 < 0) goto LAB_100273fc;
    local_8 = 0xffffffff;
    if (local_14[0] != (HDWP)0x0) {
      EndDeferWindowPos(local_14[0]);
      local_14[0] = (HDWP)0x0;
    }
  }
  if (*(IModularWindowChild **)param_1 != param_2) {
    ATL::AtlComPtrAssign(in_stack_ffffffdc,in_stack_ffffffe0);
  }
  piVar3 = *(int **)param_1;
  if (piVar3 != (int *)0x0) {
    uVar4 = *(undefined4 *)(this->pad_0x0 + 4);
    pcVar1 = *(code **)(*piVar3 + 0x10);
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,uVar4);
    if (lVar2 < 0) {
LAB_100273fc:
                    /* WARNING: Subroutine does not return */
      Base::Throw(lVar2);
    }
  }
  LayoutChildWindows(this,true);
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::LayoutChildWindows
// Address: 1002745c   Size: 611 bytes
// Mangled: ?LayoutChildWindows@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IAEX_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* protected: void __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::LayoutChildWindows(bool) */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
LayoutChildWindows(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
                   *this,bool param_1)

{
  code *pcVar1;
  BOOL BVar2;
  long lVar3;
  undefined3 in_stack_00000005;
  int *piVar4;
  tagRECT *ptVar5;
  undefined4 uVar6;
  HDWP *ppvVar7;
  HDWP local_70;
  HDWP local_6c;
  tagRECT local_68;
  tagRECT local_58;
  tagRECT local_48;
  tagRECT local_38;
  tagRECT local_28 [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x60;
  local_8 = 0x10027468;
  BVar2 = IsWindow(*(HWND *)(this->pad_0x0 + 4));
  if (BVar2 != 0) {
    if (*(int *)&this->field_0x28 != 0) {
      *(undefined1 *)((int)&this->field_0x28 + 4) = 1;
      if (!param_1) {
        return;
      }
      *(undefined1 *)((int)&this->field_0x28 + 5) = 1;
      return;
    }
    local_58.left = IsIconic(*(HWND *)(this->pad_0x0 + 4));
    if (local_58.left != 0) {
      return;
    }
    local_48.left = 0;
    local_48.top = 0;
    local_48.right = 0;
    local_48.bottom = 0;
    local_28[0].left = 0;
    local_28[0].top = 0;
    local_28[0].right = 0;
    local_28[0].bottom = 0;
    local_68.left = 0;
    local_68.top = 0;
    local_68.right = 0;
    local_68.bottom = 0;
    local_58.top = local_58.left;
    local_58.right = local_58.left;
    local_58.bottom = local_58.left;
    GetChildWindowRects(this,&local_58,&local_48,local_28,&local_68);
    local_38.left = 0;
    local_38.top = 0;
    local_38.right = 0;
    local_38.bottom = 0;
    BVar2 = GetClientRect(*(HWND *)(this->pad_0x0 + 4),&local_38);
    if (BVar2 == 0) {
      Base::ThrowLastError();
    }
    if (*(int *)&this->field_0x70 != local_38.bottom - local_28[0].bottom) {
      *(LONG *)&this->field_0x70 = local_38.bottom - local_28[0].bottom;
      UIBase::TopLevelWindowCompositionHelper::UpdateCompositionRegion
                ((TopLevelWindowCompositionHelper *)(this->pad_0x60 + 4));
    }
    local_70 = BeginDeferWindowPos(5);
    local_8 = 0;
    piVar4 = *(int **)((int)&this->field_0x30 + 4);
    if (piVar4 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar4 + 0x14);
      ppvVar7 = &local_70;
      ptVar5 = &local_48;
      uVar6 = _param_1;
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,ptVar5,uVar6,ppvVar7);
      if (lVar3 < 0) goto LAB_1002754e;
    }
    piVar4 = *(int **)&this->field_0x30;
    if (piVar4 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar4 + 0x14);
      ppvVar7 = &local_70;
      ptVar5 = &local_58;
      uVar6 = _param_1;
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,ptVar5,uVar6,ppvVar7);
      if (lVar3 < 0) goto LAB_1002754e;
    }
    piVar4 = *(int **)&this->field_0x38;
    if (piVar4 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar4 + 0x14);
      ppvVar7 = &local_70;
      ptVar5 = local_28;
      uVar6 = _param_1;
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,ptVar5,uVar6,ppvVar7);
      if (lVar3 < 0) goto LAB_1002754e;
    }
    piVar4 = *(int **)((int)&this->field_0x38 + 4);
    if (piVar4 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar4 + 0x14);
      ppvVar7 = &local_70;
      ptVar5 = &local_68;
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,ptVar5,_param_1,ppvVar7);
      if (lVar3 < 0) goto LAB_1002754e;
    }
    if (local_70 != (HDWP)0x0) {
      EndDeferWindowPos(local_70);
      local_70 = (HDWP)0x0;
    }
    local_6c = BeginDeferWindowPos(5);
    local_8 = CONCAT31(local_8._1_3_,1);
    piVar4 = *(int **)((int)&this->field_0x30 + 4);
    if (piVar4 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar4 + 0x18);
      ppvVar7 = &local_6c;
      uVar6 = 1;
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,uVar6,ppvVar7);
      if (lVar3 < 0) goto LAB_1002754e;
    }
    piVar4 = *(int **)&this->field_0x30;
    if (piVar4 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar4 + 0x18);
      ppvVar7 = &local_6c;
      uVar6 = 1;
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,uVar6,ppvVar7);
      if (lVar3 < 0) goto LAB_1002754e;
    }
    piVar4 = *(int **)&this->field_0x38;
    if (piVar4 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar4 + 0x18);
      ppvVar7 = &local_6c;
      uVar6 = 1;
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,uVar6,ppvVar7);
      if (lVar3 < 0) goto LAB_1002754e;
    }
    piVar4 = *(int **)((int)&this->field_0x38 + 4);
    if (piVar4 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar4 + 0x18);
      ppvVar7 = &local_6c;
      uVar6 = 1;
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,uVar6,ppvVar7);
      if (lVar3 < 0) {
LAB_1002754e:
                    /* WARNING: Subroutine does not return */
        Base::Throw(lVar3);
      }
    }
    if (local_6c != (HDWP)0x0) {
      EndDeferWindowPos(local_6c);
      local_6c = (HDWP)0x0;
    }
    *(undefined2 *)((int)&this->field_0x28 + 4) = 0;
    if (local_6c != (HDWP)0x0) {
      EndDeferWindowPos(local_6c);
      local_6c = (HDWP)0x0;
    }
    if (local_70 != (HDWP)0x0) {
      EndDeferWindowPos(local_70);
    }
  }
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::SaveFocus
// Address: 100276c5   Size: 36 bytes
// Mangled: ?SaveFocus@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::SaveFocus(void) */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
SaveFocus(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this)

{
  HWND hWnd;
  BOOL BVar1;
  
  hWnd = GetFocus();
  BVar1 = IsWindow(hWnd);
  if ((BVar1 != 0) && (hWnd != *(HWND *)(this->pad_0x0 + 4))) {
    *(HWND *)(this->pad_0x20 + 4) = hWnd;
  }
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::FlushClipboard
// Address: 100276ef   Size: 117 bytes
// Mangled: ?FlushClipboard@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IAEXXZ
// ==========================================================================
/* protected: void __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::FlushClipboard(void) */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
FlushClipboard(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this)

{
  HRESULT HVar1;
  int iVar2;
  LPDATAOBJECT pIVar3;
  undefined4 extraout_ECX;
  LPDATAOBJECT pIVar4;
  LPDATAOBJECT local_c;
  LPDATAOBJECT local_8;
  
  local_8 = (LPDATAOBJECT)0x0;
  local_c = (LPDATAOBJECT)0x0;
  HVar1 = OleGetClipboard(&local_8);
  pIVar3 = local_8;
  pIVar4 = (LPDATAOBJECT)0x0;
  if (-1 < HVar1) {
    if (local_8 == (LPDATAOBJECT)0x0) {
      HVar1 = -0x7fffbffb;
    }
    else {
      local_8 = (LPDATAOBJECT)0x0;
      HVar1 = 0;
      local_c = pIVar3;
      pIVar4 = pIVar3;
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_8);
  if (-1 < HVar1) {
    local_8 = (LPDATAOBJECT)0x0;
    iVar2 = DragDropPrivate::GetData<unsigned_long>(extraout_ECX,(int *)pIVar4,&local_8);
    if (-1 < iVar2) {
      pIVar3 = (LPDATAOBJECT)GetCurrentProcessId();
      if (pIVar3 == local_8) {
        OleFlushClipboard();
      }
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_c);
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::GetMaxDimensions
// Address: 1002776a   Size: 296 bytes
// Mangled: ?GetMaxDimensions@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@AAE_NPAUtagSIZE@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: bool __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::GetMaxDimensions(struct tagSIZE *) */

bool __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
GetMaxDimensions(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this
                ,tagSIZE *param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  int *local_15c;
  uint local_158;
  int *local_154;
  int local_150;
  uint local_14c;
  undefined1 local_148 [88];
  int local_f0;
  int local_ec;
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x150;
  if (this->pad_0x60[0xc] == '\0') {
    return false;
  }
  if ((*(int *)((int)&this->field_0x70 + 4) != -1) || (*(int *)&this->field_0x78 != -1))
  goto LAB_1002787d;
  local_150 = 0x7fffffff;
  local_14c = 0;
  local_8 = 0;
  piVar2 = (int *)Direct3DCreate9(0x20);
  local_8 = local_8 & 0xffffff00;
  local_15c = piVar2;
  local_154 = piVar2;
  if (piVar2 == (int *)0x0) {
LAB_1002785f:
    iVar5 = 0x800;
    iVar3 = 0x800;
  }
  else {
    pcVar1 = *(code **)(*piVar2 + 0x10);
    __empty_global_delete();
    local_158 = (*pcVar1)(piVar2);
    iVar4 = 0x7fffffff;
    if (local_158 == 0) goto LAB_1002785f;
    do {
      pcVar1 = *(code **)(*local_154 + 0x38);
      puVar8 = local_148;
      uVar7 = 1;
      piVar2 = local_154;
      uVar6 = local_14c;
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar2,uVar6,uVar7,puVar8);
      if (iVar3 < 0) goto LAB_1002785f;
      iVar5 = local_f0;
      if (iVar4 < local_f0) {
        iVar5 = iVar4;
      }
      iVar3 = local_ec;
      if (local_150 < local_ec) {
        iVar3 = local_150;
      }
      local_14c = local_14c + 1;
      iVar4 = iVar5;
      local_150 = iVar3;
    } while (local_14c < local_158);
  }
  *(int *)&this->field_0x78 = iVar3;
  *(int *)((int)&this->field_0x70 + 4) = iVar5;
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_15c);
LAB_1002787d:
  *(undefined4 *)param_1 = *(undefined4 *)((int)&this->field_0x70 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)&this->field_0x78;
  return true;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::GetChildWindowRects
// Address: 1002838d   Size: 338 bytes
// Mangled: ?GetChildWindowRects@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IAEXPAUtagRECT@@000@Z
// ==========================================================================
/* protected: void __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::GetChildWindowRects(struct tagRECT *,struct
   tagRECT *,struct tagRECT *,struct tagRECT *) */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
GetChildWindowRects(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
                    *this,tagRECT *param_1,tagRECT *param_2,tagRECT *param_3,tagRECT *param_4)

{
  BOOL BVar1;
  int iVar2;
  undefined1 auStack_54 [4];
  tagRECT *local_50;
  uint local_4c;
  int local_48;
  undefined8 local_44;
  undefined8 local_3c;
  undefined8 local_34;
  int local_2c [2];
  tagRECT *local_24;
  tagRECT *local_20;
  tagRECT local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_54;
  local_24 = param_2;
  local_20 = param_3;
  local_50 = param_4;
  local_1c.left = 0;
  local_1c.top = 0;
  local_1c.right = 0;
  local_1c.bottom = 0;
  BVar1 = GetClientRect(*(HWND *)(this->pad_0x0 + 4),&local_1c);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  local_48 = local_1c.bottom - local_1c.top;
  local_4c = local_1c.right - local_1c.left;
  local_44 = (ulonglong)local_4c;
  local_3c = (ulonglong)local_4c;
  local_34 = (ulonglong)local_4c;
  local_2c[0] = 0;
  local_2c[1] = 0;
  AllocateMinimumSpace
            (this,(tagSIZE *)&local_4c,(tagSIZE *)local_2c,(tagSIZE *)&local_44,(tagSIZE *)&local_3c
             ,(tagSIZE *)&local_34);
  AllocatePreferredSpace
            (this,(tagSIZE *)&local_4c,(tagSIZE *)local_2c,(tagSIZE *)&local_44,(tagSIZE *)&local_3c
             ,(tagSIZE *)&local_34);
  local_24->top = 0;
  local_24->bottom = local_44._4_4_;
  param_1->top = local_44._4_4_;
  iVar2 = local_44._4_4_ + local_2c[1] + local_48;
  param_1->bottom = iVar2;
  local_20->top = iVar2;
  iVar2 = iVar2 + local_3c._4_4_;
  local_20->bottom = iVar2;
  local_50->top = iVar2;
  local_50->bottom = local_34._4_4_ + iVar2;
  local_24->left = 0;
  local_24->right = (LONG)local_44;
  local_20->right = (LONG)local_3c;
  local_20->left = 0;
  local_50->left = 0;
  local_50->right = (LONG)local_34;
  param_1->left = 0;
  param_1->right = local_2c[0] + local_4c;
  __security_check_cookie(local_c ^ (uint)auStack_54);
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::AllocateMinimumSpace
// Address: 10028a1a   Size: 162 bytes
// Mangled: ?AllocateMinimumSpace@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IAEXPAUtagSIZE@@0000@Z
// ==========================================================================
/* protected: void __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::AllocateMinimumSpace(struct tagSIZE *,struct
   tagSIZE *,struct tagSIZE *,struct tagSIZE *,struct tagSIZE *) */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
AllocateMinimumSpace
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          tagSIZE *param_1,tagSIZE *param_2,tagSIZE *param_3,tagSIZE *param_4,tagSIZE *param_5)

{
  tagSIZE *unaff_ESI;
  IModularWindowChild *unaff_EDI;
  
  GetMinimumChildSize(unaff_EDI,unaff_ESI);
  GetMinimumChildSize(unaff_EDI,unaff_ESI);
  GetMinimumChildSize(unaff_EDI,unaff_ESI);
  GetMinimumChildSize(unaff_EDI,unaff_ESI);
  AllocateSpace((long)(param_2 + 4),(long *)unaff_EDI,(long *)unaff_ESI);
  AllocateSpace((long)(param_3 + 4),(long *)unaff_EDI,(long *)unaff_ESI);
  AllocateSpace((long)(param_4 + 4),(long *)unaff_EDI,(long *)unaff_ESI);
  AllocateSpace((long)(param_5 + 4),(long *)unaff_EDI,(long *)unaff_ESI);
  AllocateSpace((long)param_2,(long *)unaff_EDI,(long *)unaff_ESI);
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::AllocatePreferredSpace
// Address: 10028ac2   Size: 162 bytes
// Mangled: ?AllocatePreferredSpace@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@IAEXPAUtagSIZE@@0000@Z
// ==========================================================================
/* protected: void __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::AllocatePreferredSpace(struct tagSIZE
   *,struct tagSIZE *,struct tagSIZE *,struct tagSIZE *,struct tagSIZE *) */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
AllocatePreferredSpace
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this,
          tagSIZE *param_1,tagSIZE *param_2,tagSIZE *param_3,tagSIZE *param_4,tagSIZE *param_5)

{
  tagSIZE *unaff_ESI;
  IModularWindowChild *unaff_EDI;
  
  GetPreferredChildSize(unaff_EDI,unaff_ESI);
  GetPreferredChildSize(unaff_EDI,unaff_ESI);
  GetPreferredChildSize(unaff_EDI,unaff_ESI);
  GetPreferredChildSize(unaff_EDI,unaff_ESI);
  AllocateSpace((long)(param_2 + 4),(long *)unaff_EDI,(long *)unaff_ESI);
  AllocateSpace((long)(param_3 + 4),(long *)unaff_EDI,(long *)unaff_ESI);
  AllocateSpace((long)(param_4 + 4),(long *)unaff_EDI,(long *)unaff_ESI);
  AllocateSpace((long)(param_5 + 4),(long *)unaff_EDI,(long *)unaff_ESI);
  AllocateSpace((long)param_2,(long *)unaff_EDI,(long *)unaff_ESI);
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::GetMinimumChildSize
// Address: 10028cc0   Size: 42 bytes
// Mangled: ?GetMinimumChildSize@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@KGXPAUIModularWindowChild@@PAUtagSIZE@@@Z
// ==========================================================================
/* protected: static void __stdcall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::GetMinimumChildSize(struct
   IModularWindowChild *,struct tagSIZE *) */

void ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
     GetMinimumChildSize(IModularWindowChild *param_1,tagSIZE *param_2)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *in_EDX;
  
  if (in_ECX == (int *)0x0) {
    *in_EDX = 0;
    in_EDX[1] = 0;
  }
  else {
    pcVar1 = *(code **)(*in_ECX + 0xc);
    __empty_global_delete();
    iVar2 = (*pcVar1)();
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
  }
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::GetPreferredChildSize
// Address: 10028cf0   Size: 42 bytes
// Mangled: ?GetPreferredChildSize@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@KGXPAUIModularWindowChild@@PAUtagSIZE@@@Z
// ==========================================================================
/* protected: static void __stdcall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::GetPreferredChildSize(struct
   IModularWindowChild *,struct tagSIZE *) */

void ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
     GetPreferredChildSize(IModularWindowChild *param_1,tagSIZE *param_2)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  undefined4 *in_EDX;
  
  if (in_ECX == (int *)0x0) {
    *in_EDX = 0;
    in_EDX[1] = 0;
  }
  else {
    pcVar1 = *(code **)(*in_ECX + 0x1c);
    __empty_global_delete();
    iVar2 = (*pcVar1)();
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
  }
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::AllocateSpace
// Address: 10028d20   Size: 44 bytes
// Mangled: ?AllocateSpace@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@KG_NJPAJ0@Z
// ==========================================================================
/* protected: static bool __stdcall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::AllocateSpace(long,long *,long *) */

bool ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
     AllocateSpace(long param_1,long *param_2,long *param_3)

{
  int iVar1;
  int in_ECX;
  int *in_EDX;
  int iVar2;
  int iVar3;
  
  iVar1 = *in_EDX;
  iVar2 = in_ECX - *(int *)param_1;
  iVar3 = iVar2;
  if (iVar1 <= iVar2) {
    iVar3 = iVar1;
  }
  *in_EDX = iVar1 - iVar3;
  *(int *)param_1 = *(int *)param_1 + iVar3;
  return iVar2 <= iVar1;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::~FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
// Address: 100559f5   Size: 103 bytes
// Mangled: ??1?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::~FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >(void) */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
~FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
          (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007d1fe;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x38 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x38);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>
            ((CComPtrBase<IEngine> *)((int)&this->field_0x30 + 4));
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&this->field_0x30);
  local_8 = 0;
  if (*(int *)(this->pad_0x0 + 0x14) != 0) {
    _AtlThunk_FreeData_4(*(int **)(this->pad_0x0 + 0x14));
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::PreTranslateMessage
// Address: 10056e56   Size: 394 bytes
// Mangled: ?PreTranslateMessage@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@QAE_NPAUtagMSG@@@Z
// ==========================================================================
/* public: bool __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::PreTranslateMessage(struct tagMSG *) */

bool __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
PreTranslateMessage(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>
                    *this,tagMSG *param_1)

{
  code *pcVar1;
  _func_5023 *p_Var2;
  bool bVar3;
  char cVar4;
  undefined1 uVar5;
  HWND__ *pHVar6;
  BOOL BVar7;
  HWND hWnd;
  int iVar8;
  ULONG UVar9;
  uint uVar10;
  tagMSG *unaff_EDI;
  uint uVar11;
  int *piVar12;
  IUnknown *This;
  tagMSG *ptVar13;
  HWND *ppHVar14;
  HWND local_30;
  int *local_2c;
  uint local_28;
  int local_24 [4];
  HWND__ *local_14;
  void *local_10;
  undefined *puStack_c;
  int iStack_8;
  
  iStack_8 = 0xffffffff;
  puStack_c = &DAT_100806bf;
  local_10 = ExceptionList;
  pHVar6 = (HWND__ *)(___security_cookie ^ (uint)(local_24 + 8));
  ExceptionList = &local_10;
  local_14 = pHVar6;
  BVar7 = IsWindow(*(HWND *)(this->pad_0x0 + 4));
  if ((BVar7 != 0) && (bVar3 = UIBase::IsMouseWheelMessage(pHVar6,unaff_EDI), !bVar3)) {
    local_24[0] = *(int *)&this->field_0x30;
    local_24[1] = *(undefined4 *)((int)&this->field_0x30 + 4);
    local_24[2] = *(int *)&this->field_0x38;
    local_24[3] = *(undefined4 *)((int)&this->field_0x38 + 4);
    ptVar13 = (tagMSG *)0x10056ecc;
    hWnd = GetFocus();
    uVar11 = 0;
    local_28 = 0;
    do {
      uVar10 = local_28;
      This = (IUnknown *)local_24[local_28];
      if (This != (IUnknown *)0x0) {
        ATL::
        CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
        ::
        CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
                  ((CComQIPtr<IModularWindowHwnd,&struct___s_GUID_const__GUID_e83e6f95_6de6_4c4c_907f_7ceac0f36960>
                    *)&local_2c,This);
        if (local_2c != (int *)0x0) {
          pcVar1 = *(code **)(*local_2c + 0xc);
          ppHVar14 = &local_30;
          piVar12 = local_2c;
          __empty_global_delete();
          iVar8 = (*pcVar1)(piVar12,ppHVar14);
          if ((-1 < iVar8) && ((local_30 == hWnd || (BVar7 = IsChild(local_30,hWnd), BVar7 != 0))))
          {
            p_Var2 = This->lpVtbl[2].Release;
            ptVar13 = param_1;
            __empty_global_delete();
            UVar9 = (*p_Var2)(This);
            if ((char)UVar9 != '\0') {
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_2c);
              goto LAB_10056fc4;
            }
            local_24[local_28] = 0;
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_2c);
            break;
          }
          uVar10 = local_28;
        }
        ptVar13 = (tagMSG *)0x10056f2a;
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_2c);
      }
      local_28 = uVar10 + 1;
    } while (local_28 < 4);
    bVar3 = DoesWindowWantMessage(ptVar13);
    if (!bVar3) {
      do {
        piVar12 = (int *)local_24[uVar11];
        if (piVar12 != (int *)0x0) {
          pcVar1 = *(code **)(*piVar12 + 0x20);
          ptVar13 = param_1;
          __empty_global_delete();
          cVar4 = (*pcVar1)(piVar12,ptVar13);
          if (cVar4 != '\0') goto LAB_10056fc4;
        }
        uVar11 = uVar11 + 1;
      } while (uVar11 < 4);
      if (((param_1->message != 0x20c) && (param_1->message != 0xac)) && (param_1->message != 0x319)
         ) {
        IsDialogMessageW(*(HWND *)(this->pad_0x0 + 4),param_1);
      }
    }
  }
LAB_10056fc4:
  ExceptionList = local_10;
  uVar5 = __security_check_cookie((uint)local_14 ^ (uint)(local_24 + 8));
  return (bool)uVar5;
}

// ==========================================================================
// ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::CreateCommandBar
// Address: 10056feb   Size: 146 bytes
// Mangled: ?CreateCommandBar@?$FrameImpl@VLightweightFrameWindow@@VCWindow@ATL@@V?$CWinTraits@$0CMPAAAA@$0BAA@@3@@ModularWindow@@MAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: virtual void __thiscall ModularWindow::FrameImpl<class LightweightFrameWindow,class
   ATL::CWindow,class ATL::CWinTraits<47120384,256> >::CreateCommandBar(void) */

void __thiscall
ModularWindow::FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_>::
CreateCommandBar(FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *this
                )

{
  CComPtr<IModularWindowChild> *pCVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  _GUID *in_stack_ffffffd8;
  void **in_stack_ffffffdc;
  int *local_18;
  IModularWindowChild *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_14[0] = (IModularWindowChild *)0x0;
  local_8 = 0;
  ATL::CComCreator<ATL::CComObject<ModularWindow::CommandBar>_>::CreateInstance
            (local_14,in_stack_ffffffd8,in_stack_ffffffdc);
  if (local_14[0] != (IModularWindowChild *)0x0) {
    pCVar1 = (CComPtr<IModularWindowChild> *)((int)&this->field_0x30 + 4);
    SwapOutChild(this,pCVar1,local_14[0]);
    ATL::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
    ::
    CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
              ((CComQIPtr<IModularWindowUIControl,&struct___s_GUID_const__GUID_066128bb_b234_49ed_8735_981ba9a7c488>
                *)&local_18,*(IUnknown **)pCVar1);
    local_8 = CONCAT31(local_8._1_3_,1);
    if (local_18 != (int *)0x0) {
      pcVar2 = *(code **)(*local_18 + 0xc);
      puVar4 = (undefined4 *)(this[1].pad_0x20 + 4);
      if (this == (FrameImpl<LightweightFrameWindow,ATL::CWindow,ATL::CWinTraits<47120384,256>_> *)
                  0x0) {
        puVar4 = (undefined4 *)&DAT_000000b8;
      }
      uVar5 = *puVar4;
      __empty_global_delete();
      iVar3 = (*pcVar2)(local_18,uVar5);
      if (-1 < iVar3) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        return;
      }
      goto LAB_1005705a;
    }
  }
  iVar3 = -0x7fffbffe;
LAB_1005705a:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar3);
}

