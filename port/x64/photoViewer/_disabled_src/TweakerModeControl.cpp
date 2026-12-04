// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TweakerModeControl
#include "../types.h"

// ==========================================================================
// TweakerModeControl__UpdateNavBarButtons
// Address: 180001a30   Size: 1416 bytes
// Mangled: ?UpdateNavBarButtons@TweakerModeControl@@EEAAXPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: virtual void __cdecl TweakerModeControl__UpdateNavBarButtons(class IEaselPhodeo *
   __ptr64) __ptr64 */

void __thiscall
TweakerModeControl__UpdateNavBarButtons(TweakerModeControl *self,IEaselPhodeo *param_1)

{
  longlong lVar1;
  BSTR pOVar2;
  int iVar3;
  CAtlStringMgr *pCVar4;
  ulonglong *puVar5;
  undefined8 uVar6;
  ulonglong uVar7;
  bool bVar8;
  undefined1 auStack_f8[48];
  byte local_c8;
  byte local_c7;
  char local_c6;
  char local_c5;
  int local_c4;
  int local_c0;
  int local_bc;
  BSTR local_b8;
  _union_2707 local_b0;
  longlong local_98;
  BSTR local_90;
  _union_2707 local_88;
  undefined8 local_70;
  undefined4 local_68;
  undefined1 local_64;
  undefined4 local_60;
  undefined1 local_5c;
  undefined4 local_58;
  undefined1 local_54;
  undefined4 local_50;
  undefined1 local_4c;
  undefined4 local_48;
  undefined1 local_44;
  undefined4 local_40;
  undefined1 local_3c;
  ulonglong local_38 [2];
  
  local_38[0] = __security_cookie ^ (ulonglong)auStack_f8;
  bVar8 = false;
  if (param_1 != (IEaselPhodeo *)0x0) {
    local_c4 = 0;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&local_c4);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    bVar8 = local_c4 == 2;
  }
  GhidraSub((void *)&(local_70), 0, 4) = 0x2e;
  GhidraSub((void *)&(local_70), 4, 1) = 1;
  local_68 = 0x16;
  local_64 = 1;
  local_60 = 0xd;
  local_5c = 0;
  local_58 = 6;
  local_54 = 1;
  local_50 = 0x2c;
  local_4c = 1;
  local_48 = 0x2d;
  local_44 = 1;
  local_40 = 0x17;
  local_3c = 1;
  puVar5 = &local_70;
  do {
    if ((*(char *)((longlong)puVar5 + 4) == '\0') || (!bVar8)) {
      uVar6 = 1;
    }
    else {
      uVar6 = 0;
    }
    (**(code **)(*(longlong *)self->field_0x68 + 0x58))
              ((longlong *)self->field_0x68,(int)*puVar5,uVar6,0);
    puVar5 = puVar5 + 1;
  } while (puVar5 != local_38);
  if (param_1 == (IEaselPhodeo *)0x0) {
    (**(code **)(*(longlong *)self->field_0x88 + 0x60))((longlong *)self->field_0x88,0x15,0);
    (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,0x10,1,0);
LAB_180001da0:
    local_c8 = 0;
    (**(code **)(*(longlong *)self->field_0x80 + 0x78))((longlong *)self->field_0x80,&local_c8);
    (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,9,local_c8);
    uVar7 = (ulonglong)local_c8;
    (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,8,uVar7,0);
    local_c7 = 0;
    iVar3 = (**(code **)(*(longlong *)self->field_0x80 + 0x90))
                      ((longlong *)self->field_0x80,&local_c7);
    if (iVar3 < 0) {
      uVar7 = uVar7 & 0xffffffffffffff00;
      local_c7 = 0;
      goto LAB_180001e3a;
    }
  }
  else {
    local_b8 = (BSTR)0x0;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x40))(param_1,&local_b8);
    if (-1 < iVar3) {
      local_b0.n2.vt = 0;
      VariantClear((VARIANTARG *)&local_b0.n2);
      local_b0.n2.vt = 8;
      local_b0.decVal.u2 = (_union_1719)ATL__CComBSTR__Copy((CComBSTR *)&local_b8);
      if ((local_b0.decVal.u2 == 0) && (local_b8 != (BSTR)0x0)) {
        local_b0.n2.vt = 10;
        local_b0.decVal.u2 = GhidraCast<_union_1719>(GhidraCast<_struct_1720>(0x8007000e));
        ATL__BaseAtlThrow(-0x7ff8fff2);
      }
      (**(code **)(*(longlong *)self->field_0x88 + 0x60))
                ((longlong *)self->field_0x88,0x15,&local_b0);
      VariantClear((VARIANTARG *)&local_b0.n2);
    }
    (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,0x10,0);
    bVar8 = false;
    local_c4 = 0;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&local_c4);
    if (iVar3 < 0) {
LAB_180001d0b:
      if (local_c4 == 1) {
LAB_180001d17:
        (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,7,bVar8);
        (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,0x2e,bVar8)
        ;
        (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,0x16,bVar8)
        ;
        (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,0x17,bVar8)
        ;
      }
      else {
LAB_180001d13:
        if (local_c4 == 0) goto LAB_180001d17;
      }
      SysFreeString(local_b8);
      goto LAB_180001da0;
    }
    if (local_c4 != 1) goto LAB_180001d13;
    local_90 = (BSTR)0x0;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,&local_90);
    pOVar2 = local_90;
    if (iVar3 < 0) {
LAB_180001cfb:
      SysFreeString(local_90);
      goto LAB_180001d0b;
    }
    pCVar4 = Base__String__GetBaseStringManager();
    if (pCVar4 != (CAtlStringMgr *)0x0) {
      local_98 = (**(code **)(*(longlong *)pCVar4 + 0x18))(pCVar4);
      local_98 = local_98 + 0x18;
      if ((longlong)pOVar2 - 1U < 0xffff) {
        ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                     *)&local_98,(uint)pOVar2 & 0xffff);
      }
      else {
        ATL__CSimpleStringT__unsigned_short_0__SetString
                  ((CSimpleStringT__unsigned_short_0 *)&local_98,(ushort *)pOVar2);
      }
      lVar1 = local_98;
      local_bc = 0;
      iVar3 = EnterpriseDataGetStatus(local_98,&local_bc);
      bVar8 = -1 < iVar3 && local_bc == 1;
      ATL__CStringData__Release((CStringData *)(lVar1 + -0x18));
      goto LAB_180001cfb;
    }
    ATL__BaseAtlThrow(-0x7fffbffb);
  }
  uVar7 = (ulonglong)local_c7;
LAB_180001e3a:
  (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,0xb,uVar7,0);
  local_c0 = 0;
  iVar3 = (**(code **)(*(longlong *)self->field_0x80 + 0xa0))
                    ((longlong *)self->field_0x80,&local_c0);
  if (iVar3 < 0) {
    local_c0 = 0;
  }
  (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,2,local_c0 != 0);
  local_c5 = '\0';
  local_c6 = '\0';
  iVar3 = (**(code **)(*(longlong *)self->field_0x60 + 0x68))
                    ((longlong *)self->field_0x60,&local_c5);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  iVar3 = (**(code **)(*(longlong *)self->field_0x60 + 0x70))
                    ((longlong *)self->field_0x60,&local_c6);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  local_88.n2.vt = 0xb;
  GhidraSub((void *)&(local_88), 8, 2) = 0xffff;
  if (local_c5 == '\0') {
    GhidraSub((void *)&(local_88), 8, 2) = 0;
  }
  local_b0.n2.vt = 0xb;
  GhidraSub((void *)&(local_b0), 8, 2) = 0xffff;
  if (local_c6 == '\0') {
    local_b0.decVal.u2 = GhidraCast<_union_1719>((ulonglong)(uint6)GhidraSub((void *)&(local_b0), 10, 6) << 0x10);
  }
  iVar3 = (**(code **)(*(longlong *)self->field_0x68 + 0x58))
                    ((longlong *)self->field_0x68,5,local_c5 == '\0',&local_b0);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  iVar3 = (**(code **)(*(longlong *)self->field_0x68 + 0x58))
                    ((longlong *)self->field_0x68,4,local_c6 == '\0',&local_88);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  VariantClear((VARIANTARG *)&local_b0.n2);
  VariantClear((VARIANTARG *)&local_88.n2);
  return;
}

// ==========================================================================
// TweakerModeControl__Terminate
// Address: 180027ec0   Size: 103 bytes
// Mangled: ?Terminate@TweakerModeControl@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerModeControl__Terminate(void) __ptr64 */

long __thiscall TweakerModeControl__Terminate(TweakerModeControl *self)

{
  char cVar1;
  
  cVar1 = *(char *)&self->field_0x20;
  ModeControlCommon__Terminate((ModeControlCommon *)&self->field_0x8);
  if ((longlong *)self->field_0x88 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x88 + 0x50))();
    if ((longlong *)self->field_0x88 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0x88 + 0x10))();
      self->field_0x88 = 0;
    }
  }
  return (uint)(cVar1 == '\0');
}

// ==========================================================================
// TweakerModeControl__OnMultiPagePageCountChanged
// Address: 180033190   Size: 157 bytes
// Mangled: ?OnMultiPagePageCountChanged@TweakerModeControl@@UEAAJPEAVIMultiPage@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerModeControl__OnMultiPagePageCountChanged(class IMultiPage *
   __ptr64,unsigned long) __ptr64 */

long __thiscall
TweakerModeControl__OnMultiPagePageCountChanged
          (TweakerModeControl *self,IMultiPage *param_1,ulong param_2)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  undefined4 in_register_00000084;
  _union_2707 local_28;
  
  plVar1 = (longlong *)self[-1].field_0x150;
  if (param_2 < 2) {
    iVar3 = (**(code **)(*plVar1 + 0x58))(plVar1,0xe,0,0);
    iVar2 = 0;
    if (iVar3 < 0) {
      iVar2 = iVar3;
    }
  }
  else {
    local_28.n2.vt = 0x13;
    GhidraSub((void *)&(local_28), 8, 4) = param_2;
    iVar2 = (**(code **)(*plVar1 + 0x58))
                      (plVar1,0xe,CONCAT71((int7)(CONCAT44(in_register_00000084,param_2) >> 8),1),
                       &local_28);
    if (iVar2 < 0) {
      VariantClear((VARIANTARG *)&local_28.n2);
    }
    else {
      Sqm__Increment(0x64f,1);
      VariantClear((VARIANTARG *)&local_28.n2);
      iVar2 = 0;
    }
  }
  return iVar2;
}

// ==========================================================================
// TweakerModeControl__TweakerModeControl
// Address: 1800385ec   Size: 258 bytes
// Mangled: ??0TweakerModeControl@@QEAA@XZ
// ==========================================================================
/* public: __cdecl TweakerModeControl__TweakerModeControl(void) __ptr64 */

TweakerModeControl * __thiscall TweakerModeControl__TweakerModeControl(TweakerModeControl *self)

{
  ushort *puVar1;
  undefined8 *puVar2;
  ushort *puVar3;
  ResourceString local_res10 [8];
  ResourceString local_res18 [16];
  
  *(undefined ***)self->pad_0x0 = &INavigationPane___vftable_;
  self->field_0x8 = &IModeControlCommon___vftable_;
  self->field_0x10 = &IDisplayControlEventSink___vftable_;
  *(undefined1 *)&self->field_0x20 = 0;
  self->field_0x18 = &_vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)&self->field_0x28 = 0;
  self->field_0x30 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  *(undefined1 *)&self->field_0x58 = 0;
  self->field_0x68 = 0;
  self->field_0x70 = 0;
  self->field_0x78 = &IModeControlCommon___vftable_;
  self->field_0x80 =
       &_vftable__for__IModularWindowHwnd__;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  self->field_0xa0 = 0;
  puVar2 = (undefined8 *)Base__ResourceString__ResourceString(local_res18,0x36cf);
  puVar1 = (ushort *)*puVar2;
  puVar2 = (undefined8 *)Base__ResourceString__ResourceString(local_res10,0x36b4);
  puVar3 = (ushort *)*puVar2;
  OpenWithHelper__OpenWithHelper((OpenWithHelper *)&self->field_0xa8,puVar3,puVar1);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_res10);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_res18);
  SupportedFileTypes__SupportedFileTypes((SupportedFileTypes *)&self->field_0x150);
  OpenWithHelper__Suppress((OpenWithHelper *)&self->field_0xa8,puVar3);
  return self;
}

// ==========================================================================
// TweakerModeControl__dtor_TweakerModeControl
// Address: 180038ca4   Size: 107 bytes
// Mangled: ??1TweakerModeControl@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl TweakerModeControl__dtor_TweakerModeControl(void) __ptr64 */

void __thiscall TweakerModeControl__dtor_TweakerModeControl(TweakerModeControl *self)

{
  SupportedFileTypes__dtor_SupportedFileTypes((SupportedFileTypes *)&self->field_0x150);
  OpenWithHelper__dtor_OpenWithHelper((OpenWithHelper *)&self->field_0xa8);
  if (self->field_0xa0 != 0) {
    (**(code **)(*(longlong *)(self->field_0xa0 + 0x58) + 0x10))();
    self->field_0xa0 = 0;
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x90);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x88);
  ModeControlCommon__dtor_ModeControlCommon((ModeControlCommon *)&self->field_0x8);
  return;
}

// ==========================================================================
// TweakerModeControl__CommitEdits
// Address: 180046480   Size: 40 bytes
// Mangled: ?CommitEdits@TweakerModeControl@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerModeControl__CommitEdits(void) __ptr64 */

long __thiscall TweakerModeControl__CommitEdits(TweakerModeControl *self)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(longlong *)self->field_0x88 + 0xa8))();
  iVar2 = 0;
  if (iVar1 < 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}

// ==========================================================================
// TweakerModeControl__DoCommand
// Address: 1800465e0   Size: 554 bytes
// Mangled: ?DoCommand@TweakerModeControl@@UEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerModeControl__DoCommand(enum ModularWindowCommand,struct
   tagVARIANT * __ptr64) __ptr64 */

long __thiscall
TweakerModeControl__DoCommand
          (TweakerModeControl *self,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  long lVar1;
  int iVar2;
  longlong *local_res8;
  
  if (*(char *)&self->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  lVar1 = ModeControlCommon__DoCommand((ModeControlCommon *)&self->field_0x8,param_1,param_2);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  if (lVar1 == 0x40301) {
    if (param_1 == 2) {
      local_res8 = (longlong *)0x0;
      iVar2 = (**(code **)(*(longlong *)self->field_0x90 + 0x40))
                        ((longlong *)self->field_0x90,&local_res8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
      (**(code **)(*(longlong *)self->field_0x90 + 0x28))((longlong *)self->field_0x90,1,local_res8)
      ;
      Sqm__Increment(0x5df,1);
      lVar1 = 0;
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
    }
    else {
      if (param_1 == 3) {
        if (param_2 == (tagVARIANT *)0x0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7fffbffd);
        }
        if ((param_2->n1).n2.vt != 3) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7ff8ffa9);
        }
        Sqm__AddToStream(0x53b,-(uint)((param_2->n1).n2.n3.lVal != 0) & 3);
        HelpUtil__LaunchHelp
                  ((ushort *)L"mshelp://windows/?id=89a00b32-096e-4b45-8138-5f8d76537daf",
                   (ushort *)L"HELP_ENTRY_ID_EASEL_HELP_BUTTON");
      }
      else if (param_1 == 0xd) {
        iVar2 = (**(code **)(*(longlong *)self->field_0x88 + 0xb0))();
        if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar2);
        }
      }
      else {
        if (param_1 == 0xf) {
          ATL__CComQIPtr__IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a__CComQIPtr__IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a
                    ((CComQIPtr__IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a
                      *)&local_res8,(IUnknown *)self->field_0x88);
          if (param_2 == (tagVARIANT *)0x0) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(-0x7fffbffd);
          }
          if ((param_2->n1).n2.vt != 0x13) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(-0x7ff8ffa9);
          }
          iVar2 = (**(code **)(*local_res8 + 0x28))(local_res8,(param_2->n1).n2.n3.lVal);
          if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(iVar2);
          }
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)&local_res8);
          return 0;
        }
        if (param_1 != 0x2f) {
          return 0x40301;
        }
        local_res8 = (longlong *)((ulonglong)local_res8 & 0xffffffff00000000);
        iVar2 = (**(code **)(*(longlong *)self->field_0x88 + 0xa0))
                          ((longlong *)self->field_0x88,&local_res8);
        if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar2);
        }
        if ((int)local_res8 != 0) {
          ShowContextMenu(self,param_2);
        }
      }
      lVar1 = 0;
    }
  }
  return lVar1;
}

// ==========================================================================
// TweakerModeControl__GetCurrentSelection
// Address: 180046850   Size: 213 bytes
// Mangled: ?GetCurrentSelection@TweakerModeControl@@UEAAJPEAPEAUIDataObject@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerModeControl__GetCurrentSelection(struct IDataObject * __ptr64
   * __ptr64) __ptr64 */

long __thiscall
TweakerModeControl__GetCurrentSelection(TweakerModeControl *self,IDataObject **param_1)

{
  int iVar1;
  longlong *local_res8;
  longlong *local_res18 [2];
  
  if (*(char *)&self->field_0x20 == '\0') {
    return -0x7fffbffb;
  }
  *param_1 = (IDataObject *)0x0;
  local_res18[0] = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)self->field_0x88 + 0x40))
                    ((longlong *)self->field_0x88,local_res18);
  if (-1 < iVar1) {
    if (local_res18[0] == (longlong *)0x0) {
      iVar1 = -0x7fffbffb;
    }
    else {
      local_res8 = (longlong *)0x0;
      iVar1 = (**(code **)(*local_res18[0] + 0x70))
                        (local_res18[0],&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_res8);
      if (-1 < iVar1) {
        iVar1 = (**(code **)(*local_res8 + 0x18))
                          (local_res8,0,&BHID_SFUIObject,&_GUID_0000010e_0000_0000_c000_000000000046
                           ,param_1);
        if (-1 < iVar1) {
          ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                    ((CComPtrBase__IProgressDialog *)&local_res8);
          iVar1 = 0;
          goto LAB_18004690e;
        }
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
    }
  }
LAB_18004690e:
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res18);
  return iVar1;
}

// ==========================================================================
// TweakerModeControl__Initialize
// Address: 180046930   Size: 251 bytes
// Mangled: ?Initialize@TweakerModeControl@@UEAAJPEAVIEaselHost@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerModeControl__Initialize(class IEaselHost * __ptr64) __ptr64
    */

long __thiscall TweakerModeControl__Initialize(TweakerModeControl *self,IEaselHost *param_1)

{
  int iVar1;
  _GUID *p_Var2;
  _GUID local_res10;
  IModularWindow *local_res20;
  
  if (param_1 == (IEaselHost *)0x0) {
    return -0x7fffbffd;
  }
  local_res20 = (IModularWindow *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_res20);
  if (-1 < iVar1) {
    local_res10.Data1 = 0;
    local_res10.Data2 = 0;
    local_res10.Data3 = 0;
    p_Var2 = &local_res10;
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x20))();
    if (-1 < iVar1) {
      if (GhidraSub((void *)&(local_res10), 0, 8) == 0) {
        ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                  ((CComPtrBase__IProgressDialog *)&local_res10);
        iVar1 = -0x7ff8ffa9;
        goto LAB_180046a13;
      }
      local_res10.Data4[0] = '\0';
      local_res10.Data4[1] = '\0';
      local_res10.Data4[2] = '\0';
      local_res10.Data4[3] = '\0';
      local_res10.Data4[4] = '\0';
      local_res10.Data4[5] = '\0';
      local_res10.Data4[6] = '\0';
      local_res10.Data4[7] = '\0';
      iVar1 = ATL__CComCreator__ATL_CComObject_TweakerDisplay__CreateInstance
                        (param_1,p_Var2,(void **)local_res10.Data4);
      if (((-1 < iVar1) &&
          (iVar1 = (**(code **)(*(longlong *)local_res10.Data4 + 0x18))
                             (local_res10.Data4,GhidraSub((void *)&(local_res10), 0, 8),local_res20), -1 < iVar1)) &&
         (iVar1 = SupportedFileTypes__Initialize((SupportedFileTypes *)&self->field_0x150),
         -1 < iVar1)) {
        iVar1 = InitializeInternal(self,local_res20,(IDisplayControl *)local_res10.Data4);
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)local_res10.Data4);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res10);
  }
LAB_180046a13:
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res20);
  return iVar1;
}

// ==========================================================================
// TweakerModeControl__InitializeContextMenu
// Address: 180046a34   Size: 386 bytes
// Mangled: ?InitializeContextMenu@TweakerModeControl@@AEAAXPEAUIModularWindow@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl TweakerModeControl__InitializeContextMenu(struct IModularWindow * __ptr64)
   __ptr64 */

void __thiscall
TweakerModeControl__InitializeContextMenu(TweakerModeControl *self,IModularWindow *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  ContextMenu *this_00;
  ContextMenu *pCVar3;
  ContextMenu *local_res18;
  
  this_00 = BasePrivate__New(0x130,true);
  pCVar3 = (ContextMenu *)0x0;
  if (this_00 != (ContextMenu *)0x0) {
    pCVar3 = (ContextMenu *)ModularWindow__ContextMenu__ContextMenu(this_00);
  }
  Base__PtrRef__ModularWindow_ContextMenu__PtrRef__ModularWindow_ContextMenu
            ((PtrRef__ModularWindow_ContextMenu *)&local_res18,pCVar3);
  ModularWindow__ContextMenu__AddCommandMap(local_res18,0xa22b,0xd);
  ModularWindow__ContextMenu__AddCommandMap(local_res18,0xa22c,0xc);
  ModularWindow__ContextMenu__AddCommandMap(local_res18,0xa22d,8);
  ModularWindow__ContextMenu__AddCommandMap(local_res18,0xa22e,9);
  ModularWindow__ContextMenu__AddCommandMap(local_res18,0xa22f,7);
  ModularWindow__ContextMenu__AddCommandMap(local_res18,0xa230,0xb);
  ModularWindow__ContextMenu__AddCommandMap(local_res18,0xa231,10);
  puVar1 = &local_res18->field_0x58;
  iVar2 = (**(code **)(*puVar1 + 0x18))(puVar1,param_1);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  iVar2 = (**(code **)(*(longlong *)param_1 + 0xa8))
                    (param_1,-(ulonglong)(local_res18 != (ContextMenu *)0x0) & (ulonglong)puVar1);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  if (local_res18 != (ContextMenu *)0x0) {
    (**(code **)(*puVar1 + 8))(puVar1);
  }
  if (self->field_0xa0 != 0) {
    (**(code **)(*(longlong *)(self->field_0xa0 + 0x58) + 0x10))();
  }
  self->field_0xa0 = local_res18;
  if (local_res18 != (ContextMenu *)0x0) {
    (**(code **)(*puVar1 + 0x10))(puVar1);
  }
  return;
}

// ==========================================================================
// TweakerModeControl__InitializeInternal
// Address: 180046bcc   Size: 191 bytes
// Mangled: ?InitializeInternal@TweakerModeControl@@QEAAJPEAUIModularWindow@@PEAVIDisplayControl@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl TweakerModeControl__InitializeInternal(struct IModularWindow * __ptr64,class
   IDisplayControl * __ptr64) __ptr64 */

long __thiscall
TweakerModeControl__InitializeInternal
          (TweakerModeControl *self,IModularWindow *param_1,IDisplayControl *param_2)

{
  IUnknown *local_res8;
  
  ModeControlCommon__Initialize((ModeControlCommon *)&self->field_0x8,param_1,param_2);
  local_res8 = (IUnknown *)0x0;
  if (param_2 != (IDisplayControl *)0x0) {
    (*(code *)**(undefined8 **)param_2)
              (param_2,&_GUID_f1e7a4f8_feb9_4797_9012_c0c3d478dfa4,&local_res8);
  }
  if (local_res8 == (IUnknown *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  InitializeContextMenu(self,param_1);
  if ((IUnknown *)self->field_0x88 != local_res8) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x88,local_res8);
  }
  ATL__CComPtr__IModularWindow__operator_assign((CComPtr__IModularWindow *)&self->field_0x90,param_1);
  *(undefined1 *)&self->field_0x20 = 1;
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res8);
  return 0;
}

// ==========================================================================
// TweakerModeControl__IsCommandAvailable
// Address: 180046ca0   Size: 29 bytes
// Mangled: ?IsCommandAvailable@TweakerModeControl@@UEAAJW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: virtual long __cdecl TweakerModeControl__IsCommandAvailable(enum ModularWindowCommand)
   __ptr64 */

long __thiscall
TweakerModeControl__IsCommandAvailable(TweakerModeControl *self,ModularWindowCommand param_1)

{
  long lVar1;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar1 = -0x7fffbffb;
  }
  else {
    lVar1 = 0x40301;
  }
  return lVar1;
}

// ==========================================================================
// TweakerModeControl__OnCurrentPhodeoChanged
// Address: 180046cd0   Size: 171 bytes
// Mangled: ?OnCurrentPhodeoChanged@TweakerModeControl@@UEAAJPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerModeControl__OnCurrentPhodeoChanged(class IEaselPhodeo *
   __ptr64) __ptr64 */

long __thiscall
TweakerModeControl__OnCurrentPhodeoChanged(TweakerModeControl *self,IEaselPhodeo *param_1)

{
  int iVar1;
  long lVar2;
  undefined4 local_res8 [2];
  longlong *local_res18 [2];
  
  if (*(char *)&self->field_0x10 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    if (param_1 != (IEaselPhodeo *)0x0) {
      ATL__CComQIPtr__IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a__CComQIPtr__IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a
                ((CComQIPtr__IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a
                  *)local_res18,(IUnknown *)self->field_0x78);
      if (local_res18[0] != (longlong *)0x0) {
        local_res8[0] = 0;
        iVar1 = (**(code **)(*local_res18[0] + 0x18))(local_res18[0],local_res8);
        if (-1 < iVar1) {
          (**(code **)(self->field_0x68 + 0x18))(&self->field_0x68,local_res18[0],local_res8[0]);
        }
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)local_res18);
    }
    lVar2 = ModeControlCommon__OnCurrentPhodeoChanged((ModeControlCommon *)self,param_1);
    if (-1 < lVar2) {
      if ((param_1 != (IEaselPhodeo *)0x0) && (*(int *)((longlong)&self->field_0x88 + 4) != 0)) {
        *(int *)&self->field_0x88 = *(int *)&self->field_0x88 + 1;
      }
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// TweakerModeControl__OnCurrentPhodeoIsRotateableChanged
// Address: 180046d90   Size: 99 bytes
// Mangled: ?OnCurrentPhodeoIsRotateableChanged@TweakerModeControl@@UEAAJPEAVITweakerDisplay@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerModeControl__OnCurrentPhodeoIsRotateableChanged(class
   ITweakerDisplay * __ptr64) __ptr64 */

long __thiscall
TweakerModeControl__OnCurrentPhodeoIsRotateableChanged
          (TweakerModeControl *self,ITweakerDisplay *param_1)

{
  undefined1 local_res8[32];
  
  local_res8[0] = 0;
  (**(code **)(*(longlong *)self->field_0x8 + 0x78))((longlong *)self->field_0x8,local_res8);
  (**(code **)(*(longlong *)self->field_0x10 + 0x58))((longlong *)self->field_0x10,9,local_res8[0]);
  (**(code **)(*(longlong *)self->field_0x10 + 0x58))((longlong *)self->field_0x10,8,local_res8[0]);
  return 0;
}

// ==========================================================================
// TweakerModeControl__OnMultiPageCurrentPageChanged
// Address: 180046e00   Size: 44 bytes
// Mangled: ?OnMultiPageCurrentPageChanged@TweakerModeControl@@UEAAJPEAVIMultiPage@@K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerModeControl__OnMultiPageCurrentPageChanged(class IMultiPage *
   __ptr64,unsigned long) __ptr64 */

long __thiscall
TweakerModeControl__OnMultiPageCurrentPageChanged
          (TweakerModeControl *self,IMultiPage *param_1,ulong param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*(longlong *)self[-1].field_0x150 + 0x58))
                    ((longlong *)self[-1].field_0x150,0xf,1);
  iVar2 = 0;
  if (iVar1 < 0) {
    iVar2 = iVar1;
  }
  return iVar2;
}

// ==========================================================================
// TweakerModeControl__ShowContextMenu
// Address: 180046f20   Size: 48122 bytes
// Mangled: ?ShowContextMenu@TweakerModeControl@@AEAAXPEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000180050de7) */
/* WARNING: Removing unreachable block (ram,0x00018004938a) */
/* WARNING: Removing unreachable block (ram,0x000180051d65) */
/* WARNING: Removing unreachable block (ram,0x0001800493e3) */
/* WARNING: Removing unreachable block (ram,0x0001800493f0) */
/* WARNING: Removing unreachable block (ram,0x00018004941c) */
/* WARNING: Removing unreachable block (ram,0x000180049429) */
/* WARNING: Removing unreachable block (ram,0x000180049455) */
/* WARNING: Removing unreachable block (ram,0x000180049462) */
/* WARNING: Removing unreachable block (ram,0x00018004948e) */
/* WARNING: Removing unreachable block (ram,0x000180051d8b) */
/* WARNING: Removing unreachable block (ram,0x000180051d99) */
/* WARNING: Removing unreachable block (ram,0x000180051dc1) */
/* WARNING: Removing unreachable block (ram,0x000180051dcf) */
/* WARNING: Removing unreachable block (ram,0x000180051df7) */
/* WARNING: Removing unreachable block (ram,0x000180051e05) */
/* WARNING: Removing unreachable block (ram,0x000180051e2d) */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __cdecl TweakerModeControl__ShowContextMenu(struct tagVARIANT * __ptr64) __ptr64 */

void __thiscall TweakerModeControl__ShowContextMenu(TweakerModeControl *self,tagVARIANT *param_1)

{
  CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536 *pCVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined *puVar7;
  TweakerModeControl *pTVar8;
  _struct_1720 _Var9;
  HMENU__ *hMenu;
  BOOL BVar10;
  uint uVar11;
  uint uVar12;
  DWORD DVar13;
  DWORD DVar14;
  HRESULT HVar15;
  undefined4 uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  LPCWSTR pWVar20;
  ulonglong uVar21;
  undefined **ppuVar22;
  HANDLE pvVar23;
  undefined8 *puVar24;
  __uint64 *p_Var25;
  uint *puVar26;
  longlong lVar27;
  undefined1 *puVar28;
  uint *puVar29;
  uint *puVar30;
  LPVOID pvVar31;
  __uint64 *p_Var32;
  uint *puVar33;
  FARPROC pFVar34;
  INT_PTR IVar35;
  undefined **ppuVar36;
  HMENU pHVar37;
  undefined8 *puVar38;
  byte bVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  undefined **ppuVar43;
  _MODULE_INFO *p_Var44;
  byte *pbVar45;
  wchar_t *pwVar46;
  int iVar47;
  int iVar48;
  longlong *plVar49;
  UINT uPosition;
  undefined4 *puVar50;
  undefined4 *puVar51;
  LPCWSTR pWVar52;
  undefined1 *puVar53;
  _MODULE_INFO **pp_Var54;
  ulonglong uVar55;
  ulonglong uVar56;
  ulonglong uVar57;
  uint uVar58;
  wchar_t *pwVar59;
  longlong lVar60;
  IModularWindow *pIVar61;
  uint uVar62;
  uint uVar63;
  size_t _Size;
  ulonglong uVar64;
  undefined8 uVar65;
  ulonglong *puVar66;
  uint *puVar67;
  ulonglong uVar68;
  byte *pbVar69;
  ulonglong *puVar70;
  uint uVar71;
  uint uVar72;
  uint uVar73;
  uint uVar74;
  size_t sVar75;
  SIZE_T SVar76;
  SIZE_T SVar77;
  longlong lVar78;
  longlong lVar79;
  uint uVar80;
  uint uVar81;
  uint uVar82;
  undefined1 *puVar83;
  longlong lVar84;
  ushort uVar85;
  int iVar86;
  undefined **ppuVar87;
  longlong lVar88;
  __uint64 _Var89;
  bool bVar90;
  undefined1 auStackY_1268[32];
  uint *in_stack_ffffffffffffedb8;
  uint in_stack_ffffffffffffedc0;
  byte local_1208;
  uint *local_1200;
  uint *local_11f8;
  uint local_11f0;
  ulonglong *local_11e8;
  ulonglong local_11e0;
  uint local_11d8;
  longlong local_11c8;
  uint *local_11c0;
  uint *local_11b8;
  uint local_11b0;
  uint local_11a8;
  uint local_11a0;
  uint *local_1198;
  undefined1 *local_1190;
  undefined8 local_1188;
  uint *local_1180;
  uint *local_1178;
  byte *local_1170;
  uint local_1168;
  uint *local_1160;
  uint *local_1158;
  uint *local_1150;
  uint *local_1148;
  uint *local_1140;
  undefined8 local_1138;
  uint *local_1130;
  uint *local_1128;
  uint local_1120;
  uint local_111c;
  uint local_1118;
  uint local_1114;
  uint local_1110;
  uint local_110c;
  uint local_1108;
  uint local_1104;
  uint local_1100;
  uint local_10fc;
  uint local_10f8;
  uint local_10f4;
  uint local_10f0;
  uint local_10ec;
  uint local_10e8;
  uint local_10e4;
  uint local_10e0;
  uint local_10dc;
  uint local_10d8;
  uint local_10d4;
  uint local_10d0;
  uint local_10cc;
  uint local_10c8;
  uint local_10c4;
  uint local_10c0;
  uint local_10bc;
  uint local_10b8;
  uint local_10b4;
  uint local_10b0;
  uint local_10ac;
  uint local_10a8;
  uint local_10a4;
  uint local_10a0;
  uint local_109c;
  uint local_1098;
  uint local_1094;
  uint local_1090;
  uint local_108c;
  uint local_1088;
  uint local_1084;
  uint local_1080;
  uint local_107c;
  uint local_1078;
  uint local_1074;
  uint local_1070;
  uint local_106c;
  uint local_1068;
  uint local_1064;
  uint local_1060;
  uint local_105c;
  uint local_1058;
  uint local_1054;
  uint local_1050;
  uint local_104c;
  uint local_1048;
  uint local_1044;
  uint local_1040;
  uint local_103c;
  uint local_1038;
  uint local_1034;
  uint local_1030;
  uint local_102c;
  uint local_1028;
  uint local_1024;
  uint local_1020;
  uint local_101c;
  uint local_1018;
  uint local_1014;
  uint local_1010;
  uint local_100c;
  uint local_1008;
  uint local_1004;
  uint local_1000;
  uint local_ffc;
  ulonglong *local_ff8;
  TweakerModeControl *local_ff0;
  _struct_1720 local_fe8;
  HMENU__ *local_fe0;
  uint *local_fd8;
  wchar_t *local_fd0;
  wchar_t *local_fc8;
  wchar_t *local_fc0;
  wchar_t *local_fb8 [2];
  size_t local_fa8;
  uint *local_fa0;
  uint *local_f98;
  uint *local_f90;
  uint *local_f88;
  uint *local_f80;
  uint *local_f78;
  uint *local_f70;
  uint *local_f68 [2];
  uint *local_f58;
  uint *local_f50;
  uint *local_f48;
  HMODULE local_f40;
  uint *local_f38;
  uint *local_f30;
  uint *local_f28;
  uint *local_f20;
  uint *local_f18;
  uint *local_f10;
  ulonglong *local_f08;
  ulonglong *local_f00;
  HMODULE local_ef8;
  ulonglong *local_ef0;
  ulonglong *local_ee8;
  ulonglong *local_ee0;
  undefined8 local_ed8;
  undefined8 *local_ed0;
  undefined4 *local_ec8;
  undefined1 *local_ec0;
  longlong local_eb8;
  undefined8 *local_eb0;
  longlong local_ea8;
  undefined4 *local_ea0 [4];
  undefined8 local_e80;
  undefined8 local_e78;
  undefined8 local_e70;
  undefined8 local_e68;
  undefined8 local_e60;
  size_t local_e58;
  uint *local_e50;
  undefined8 local_e48;
  uint *local_e40;
  uint *local_e38;
  uint *local_e30;
  uint *local_e28;
  uint *local_e20;
  uint *local_e18 [2];
  uint *local_e08;
  uint *local_e00;
  uint *local_df8;
  uint *local_df0;
  uint *local_de8;
  uint *local_de0;
  uint *local_dd8;
  ResourceString local_dd0 [8];
  ResourceString local_dc8 [8];
  IDataObject *local_dc0;
  undefined8 local_db8;
  uint *puStack_db0;
  undefined8 local_da8;
  ulonglong *puStack_da0;
  undefined4 uStack_d98;
  undefined4 local_d94;
  undefined4 uStack_d90;
  undefined4 uStack_d8c;
  undefined4 uStack_d88;
  undefined4 local_d84;
  undefined4 uStack_d80;
  undefined4 uStack_d7c;
  undefined4 uStack_d78;
  undefined4 local_d74;
  undefined4 uStack_d70;
  undefined4 uStack_d6c;
  undefined4 uStack_d68;
  undefined4 local_d64;
  undefined4 uStack_d60;
  undefined4 uStack_d5c;
  undefined4 uStack_d58;
  undefined4 local_d54;
  undefined4 uStack_d50;
  undefined4 uStack_d4c;
  undefined4 uStack_d48;
  undefined4 local_d44;
  undefined4 uStack_d40;
  undefined4 uStack_d3c;
  undefined4 uStack_d38;
  undefined4 local_d34;
  undefined4 uStack_d30;
  undefined4 uStack_d2c;
  undefined8 local_d28;
  undefined8 uStack_d20;
  undefined8 local_d18;
  undefined8 uStack_d10;
  undefined8 local_d08;
  uint *puStack_d00;
  undefined8 local_cf8;
  uint *puStack_cf0;
  undefined4 uStack_ce8;
  undefined4 local_ce4;
  undefined4 uStack_ce0;
  undefined4 uStack_cdc;
  undefined4 uStack_cd8;
  undefined4 local_cd4;
  undefined4 uStack_cd0;
  undefined4 uStack_ccc;
  undefined4 uStack_cc8;
  undefined4 local_cc4;
  undefined4 uStack_cc0;
  undefined4 uStack_cbc;
  undefined4 uStack_cb8;
  undefined4 local_cb4;
  undefined4 uStack_cb0;
  undefined4 uStack_cac;
  uint *local_ca8;
  uint *puStack_ca0;
  undefined8 local_c98;
  undefined8 uStack_c90;
  uint *local_c88;
  uint *puStack_c80;
  undefined8 local_c78;
  undefined8 uStack_c70;
  undefined4 local_c68;
  int local_c64;
  int local_c60;
  short local_c56;
  longlong local_c50;
  undefined4 local_bf8;
  int local_bf4;
  undefined4 local_bf0;
  longlong local_be0;
  undefined4 local_b88;
  undefined1 local_b84[20];
  longlong local_b70;
  undefined4 local_b18;
  int local_b14;
  int local_b10;
  longlong local_b00;
  undefined4 local_aa8;
  undefined1 local_aa4[20];
  longlong local_a90;
  undefined4 local_a38;
  int local_a34;
  int local_a30;
  longlong local_a20;
  undefined4 local_9c8;
  undefined1 local_9c4[20];
  longlong local_9b0;
  undefined4 local_958;
  int local_954;
  int local_950;
  longlong local_940;
  undefined4 local_8e8;
  undefined1 local_8e4[20];
  longlong local_8d0;
  uint local_878;
  uint local_874;
  undefined1 *local_870;
  undefined1 *local_868;
  undefined1 *local_860;
  longlong local_858;
  longlong local_850;
  longlong local_848;
  undefined4 local_840;
  int local_83c;
  int iStack_838;
  int iStack_834;
  int iStack_830;
  int local_82c;
  int iStack_828;
  int iStack_824;
  int iStack_820;
  int local_81c;
  undefined4 local_818;
  int local_814;
  undefined4 local_810;
  undefined8 local_808;
  undefined8 local_800;
  undefined8 local_7f8;
  undefined8 local_7f0;
  undefined8 local_7e8;
  undefined8 uStack_7e0;
  undefined8 local_7d8;
  undefined8 uStack_7d0;
  undefined8 local_7c8;
  undefined8 uStack_7c0;
  undefined8 local_7b8;
  int local_7b0;
  uint local_7ac;
  undefined8 local_7a8;
  undefined8 uStack_7a0;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined8 local_778;
  undefined8 uStack_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined8 local_758;
  undefined4 uStack_750;
  int iStack_74c;
  int iStack_748;
  undefined4 uStack_744;
  undefined8 local_740;
  undefined8 uStack_738;
  undefined8 local_730;
  undefined4 uStack_728;
  int iStack_724;
  int iStack_720;
  undefined4 uStack_71c;
  undefined4 local_718;
  undefined8 local_714;
  undefined4 uStack_70c;
  undefined4 uStack_708;
  undefined4 local_704;
  undefined4 uStack_700;
  undefined4 uStack_6fc;
  undefined4 uStack_6f8;
  undefined4 uStack_6f4;
  undefined4 uStack_6f0;
  undefined8 local_6e8;
  undefined8 uStack_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  undefined4 local_6c0;
  undefined8 local_6b8;
  undefined8 uStack_6b0;
  undefined8 local_6a8;
  undefined8 uStack_6a0;
  undefined8 local_698;
  undefined4 local_690;
  undefined8 local_688;
  undefined8 uStack_680;
  undefined8 local_678;
  undefined8 uStack_670;
  undefined8 local_668;
  undefined4 local_660;
  undefined8 local_658;
  undefined8 uStack_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined4 local_630;
  int local_628 [4];
  undefined4 local_618;
  undefined1 local_60e;
  ushort local_60c [34];
  int local_5c8 [4];
  undefined4 local_5b8;
  undefined1 local_5ae;
  ushort local_5ac [34];
  int local_568 [4];
  undefined4 local_558;
  undefined1 local_54e;
  ushort local_54c [34];
  undefined1 local_508[68];
  undefined2 local_4c4;
  ushort local_462;
  undefined4 local_45c;
  undefined4 local_458;
  longlong local_428 [6];
  int local_3f8 [2];
  undefined8 local_3f0;
  undefined8 uStack_3e8;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  longlong local_3b8;
  undefined1 local_3b0[152];
  uint local_318;
  ushort local_314;
  undefined1 local_308[176];
  WCHAR local_258 [264];
  ulonglong local_48;
  undefined8 uStack_40;
  
  uStack_40 = 0x180046f42;
  local_48 = __security_cookie ^ (ulonglong)auStackY_1268;
  local_ff0 = self;
  if (param_1 == (tagVARIANT *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if ((param_1->n1).n2.vt != 0x4000) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  local_fe8 = (param_1->n1).decVal.u2.s2;
  pCVar1 = (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536 *)self->field_0xa0;
  uVar65 = *GhidraCast<undefined8*>(local_fe8);
  BVar10 = IsWindow(*(HWND *)(pCVar1->pad_0x0 + 8));
  uVar12 = (uint)param_1;
  if (BVar10 == 0) {
    if (DAT_1800acfa0 == 0) {
      DAT_1800acfa0 = 0;
    }
    // ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW(, 0, 0, 0, 0, 0);
    in_stack_ffffffffffffedc0 = 0x10000;
    in_stack_ffffffffffffedb8 = (uint *)0x42000000;
    ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536__Create
              // (pCVar1,uVar65,0,0);
    uVar12 = (uint)uVar65;
  }
  local_fe0 = ModularWindow__ContextMenu__LoadContextMenu((ContextMenu *)self->field_0xa0,uVar12);
  if (local_fe0 == (HMENU__ *)0x0) {
    return;
  }
  local_1114 = 0;
  local_1168 = 0;
  local_fd8 = (uint *)0x0;
  local_1110 = 0;
  local_110c = 0;
  local_1140 = (uint *)0x0;
  do {
    LOCK();
    bVar90 = g_WarbirdSecureFunctionsLock == 0;
    if (bVar90) {
      g_WarbirdSecureFunctionsLock = 1;
    }
    UNLOCK();
  } while (!bVar90);
  local_111c = 0xffffffff;
  if (g_WarbirdSecureFunctionsRefCount == 0) {
    local_1118 = 0;
    pWVar20 = MemoryAlloc(0x338);
    if (pWVar20 != (LPCWSTR)0x0) {
      uVar11 = 0;
      uVar80 = 0;
      puVar28 = (undefined1 *)((longlong)pWVar20 + 7);
      puVar83 = &DAT_1800971a2;
      lVar88 = 0x67;
      uVar12 = 0xffffffff;
      uVar82 = 0;
      do {
        uVar71 = CONCAT31(CONCAT21(CONCAT11(puVar83[-2],puVar83[-1]),*puVar83),puVar83[1]);
        uVar62 = CONCAT31(CONCAT21(CONCAT11(puVar83[2],puVar83[3]),puVar83[4]),puVar83[5]);
        uVar80 = uVar80 ^ uVar71;
        puVar83 = puVar83 + 8;
        uVar58 = uVar62 ^ uVar11 ^ uVar80 ^ 0xac987321;
        uVar80 = uVar80 ^ (uVar58 >> 0x16 | uVar58 << 10) +
                          (uVar58 + 0x54969fa2 >> 0x1b | (uVar58 + 0x54969fa2) * 0x20) * 0x137f;
        uVar58 = uVar58 ^ (uVar80 + 0x7f1137f >> 9 | (uVar80 + 0x7f1137f) * 0x800000) * 0xab69 -
                          (uVar80 >> 0x1e | uVar80 << 2);
        uVar80 = uVar80 ^ (uVar58 * 0x605e - (uVar58 >> 0xd)) + 0xf8a9375e;
        uVar58 = uVar58 ^ (uVar80 >> 0x1a | (uVar80 ^ 0xab69) << 6) * 0x7f1 -
                          (uVar80 >> 0x1e | uVar80 << 2);
        uVar80 = uVar80 ^ 0x7f1137f - (uVar58 ^ 0xab69605e);
        uVar58 = uVar58 ^ (uVar80 >> 6 | uVar80 << 0x1a) ^ (uVar80 ^ 0x137f) * 0xab69;
        uVar80 = uVar80 ^ (uVar58 >> 0x1e | uVar58 << 2) +
                          (uVar58 + 0x7f1137f >> 0xf | (uVar58 + 0x7f1137f) * 0x20000) * 0x605e;
        uVar58 = uVar58 ^ (uVar80 + 0x54969fa2 >> 0xe | (uVar80 + 0x54969fa2) * 0x40000) * 0x7f1 -
                          (uVar80 >> 0x18 | uVar80 << 8);
        uVar80 = uVar80 ^ (uVar58 >> 10 | uVar58 << 0x16) ^
                          ((uVar58 ^ 0xab69605e) >> 0xc | (uVar58 ^ 0xab69605e) << 0x14) * 0x137f;
        uVar58 = (uVar80 ^ 0x7f1) * 0xab69 ^ uVar80 >> 10 ^ uVar58;
        uVar11 = ~uVar58;
        uVar80 = uVar80 ^ ((uVar11 >> 5 | uVar11 << 0x1b) + 0x605e) * 0x7f1;
        uVar58 = uVar80 - 0x7f1 ^ uVar58;
        uVar11 = uVar58 ^ 0xab69605e;
        uVar58 = uVar58 ^ 0xab6967af;
        uVar80 = uVar80 ^ (uVar58 >> 0x1e | uVar58 << 2) * 0x137f + (uVar11 >> 2);
        uVar11 = uVar11 ^ (uVar80 >> 0x19 | uVar80 << 7) +
                          (uVar80 + 0xf80eec81 >> 6 | (uVar80 + 0xf80eec81) * 0x4000000) * 0xab69;
        uVar80 = uVar80 ^ (uVar11 >> 9 | uVar11 << 0x17) + (uVar11 ^ 0x137f) * 0x605e;
        uVar11 = uVar11 ^ (uVar80 >> 0x19 | uVar80 << 7) +
                          (uVar80 >> 0x1b | (uVar80 ^ 0xab69) << 5) * 0x7f1;
        uVar80 = uVar80 ^ uVar11 ^ 0xac987321;
        uVar11 = uVar11 ^ (uVar80 >> 3 | uVar80 << 0x1d) * 0x137f + 0xf2f22be9;
        uVar80 = uVar80 ^ (uVar11 + 0xf80eec81 >> 1) * 0x605e - (uVar11 >> 6 | uVar11 << 0x1a);
        uVar11 = uVar11 ^ (uVar80 >> 0x12 | uVar80 << 0xe) +
                          (uVar80 + 0xab69605e >> 0x1d | (uVar80 + 0xab69605e) * 8) * 0x7f1;
        uVar80 = uVar80 ^ (uVar11 + 0xab69605e >> 0x11 | (uVar11 + 0xab69605e) * 0x8000) * 0x137f -
                          (uVar11 >> 0xe | uVar11 << 0x12);
        uVar11 = uVar11 ^ (uVar80 ^ 0x605e) * 0xab69 ^ uVar80 >> 3;
        uVar80 = (uVar11 >> 0x1e | uVar11 << 2) ^
                 (uVar11 >> 0x1c | (uVar11 ^ 0x7f1137f) << 4) * 0x605e ^ uVar80 ^ uVar82;
        uVar11 = uVar11 ^ uVar12;
        puVar28[-4] = (char)uVar80;
        *puVar28 = (char)uVar11;
        puVar28[-5] = (char)(uVar80 >> 8);
        puVar28[-1] = (char)(uVar11 >> 8);
        puVar28[-6] = (char)(uVar80 >> 0x10);
        puVar28[-2] = (char)(uVar11 >> 0x10);
        puVar28[-7] = (char)(uVar80 >> 0x18);
        puVar28[-3] = (char)(uVar11 >> 0x18);
        puVar28 = puVar28 + 8;
        lVar88 = lVar88 + -1;
        uVar12 = uVar62;
        uVar82 = uVar71;
      } while (lVar88 != 0);
      uVar12 = 0;
      uVar21 = 0;
      bVar39 = 0;
      do {
        bVar39 = bVar39 ^ *(byte *)(uVar21 + (longlong)pWVar20);
        uVar21 = uVar21 + 1;
      } while (uVar21 < 0x338);
      if (bVar39 == 0x40) {
        *(undefined1 *)((longlong)pWVar20 + 0x337) = 0;
        memset(&WARBIRD__g_arModuleInfo,0,0x60);
        pWVar52 = pWVar20;
        uVar82 = uVar12;
        while ((char)*pWVar52 != '\0') {
          uVar11 = 0;
          lVar88 = -1;
          do {
            lVar84 = lVar88;
            lVar88 = lVar84 + 1;
          } while (pWVar52[lVar84 + 1] != L'\0');
          lVar88 = (ulonglong)uVar82 * 0x18;
          pp_Var54 = &WARBIRD__g_arModuleInfo + (ulonglong)uVar82 * 3;
          BVar10 = GetModuleHandleExW(0,pWVar52,(HMODULE *)pp_Var54);
          if (BVar10 == 0) {
            uVar12 = 0xc000007a;
            break;
          }
          uVar12 = 0;
          if (((((short)*(int *)&(*pp_Var54)->field_0x0 == 0x5a4d) &&
               (uVar80 = *(uint *)&(*pp_Var54)[0x3c].field_0x0, uVar80 < 0x10000000)) &&
              (p_Var44 = (_MODULE_INFO *)((longlong)&(*pp_Var54)->field_0x0 + (longlong)(int)uVar80)
              , *pp_Var54 <= p_Var44)) && (*(int *)&p_Var44->field_0x0 == 0x4550)) {
            if (((short)*(int *)&p_Var44[0x18].field_0x0 - 0x10bU & 0xfeff) == 0) {
              *(undefined8 *)(&DAT_1800ae28c + lVar88) = *(undefined8 *)(p_Var44 + 0x88);
              *(int *)(&DAT_1800ae288 + lVar88) = *(int *)&p_Var44[0x50].field_0x0;
            }
            else {
              uVar12 = 0xc000000d;
            }
          }
          else {
            uVar12 = 0xc000007b;
          }
          uVar80 = *(uint *)(pWVar52 + lVar84 + 2);
          pWVar52 = pWVar52 + lVar84 + 4;
          for (; uVar11 < uVar80; uVar11 = uVar11 + 1) {
            lVar88 = -1;
            do {
              lVar84 = lVar88;
              lVar88 = lVar84 + 1;
            } while (*(char *)((longlong)pWVar52 + lVar88) != '\0');
            if (-1 < (int)uVar12) {
              pFVar34 = GetProcAddress((HMODULE)*pp_Var54,(LPCSTR)pWVar52);
              if (pFVar34 == (FARPROC)0x0) goto LAB_180047620;
              (&WARBIRD__g_FuncAddress)[local_1118] = pFVar34;
            }
            local_1118 = local_1118 + 1;
            pWVar52 = (LPCWSTR)((longlong)pWVar52 + lVar84 + 2);
          }
          uVar82 = uVar82 + 1;
        }
LAB_180047620:
        if (pWVar20 != (LPCWSTR)0x0) {
          pvVar23 = GetProcessHeap();
          HeapFree(pvVar23,0,pWVar20);
        }
        if (-1 < (int)uVar12) goto LAB_180047665;
      }
      else {
        MemoryFree(pWVar20);
      }
    }
    pp_Var54 = &WARBIRD__g_arModuleInfo;
    lVar88 = 4;
    do {
      lVar84 = lVar88;
      if (*pp_Var54 != (_MODULE_INFO *)0x0) {
        FreeLibrary((HMODULE)*pp_Var54);
      }
      pp_Var54 = pp_Var54 + 3;
      lVar88 = lVar84 + -1;
    } while (lVar88 != 0);
    memset(&WARBIRD__g_arModuleInfo,0,(ulonglong)((int)lVar84 + 0x5f));
    lVar88 = 2;
    ppuVar87 = &WARBIRD__g_FuncAddress;
    ppuVar36 = &PTR_CreateSolidBrush_18008be30;
    do {
      ppuVar43 = ppuVar36;
      ppuVar22 = ppuVar87;
      puVar7 = ppuVar43[1];
      *ppuVar22 = *ppuVar43;
      ppuVar22[1] = puVar7;
      puVar7 = ppuVar43[3];
      ppuVar22[2] = ppuVar43[2];
      ppuVar22[3] = puVar7;
      puVar7 = ppuVar43[5];
      ppuVar22[4] = ppuVar43[4];
      ppuVar22[5] = puVar7;
      puVar7 = ppuVar43[7];
      ppuVar22[6] = ppuVar43[6];
      ppuVar22[7] = puVar7;
      puVar7 = ppuVar43[9];
      ppuVar22[8] = ppuVar43[8];
      ppuVar22[9] = puVar7;
      puVar7 = ppuVar43[0xb];
      ppuVar22[10] = ppuVar43[10];
      ppuVar22[0xb] = puVar7;
      puVar7 = ppuVar43[0xd];
      ppuVar22[0xc] = ppuVar43[0xc];
      ppuVar22[0xd] = puVar7;
      puVar7 = ppuVar43[0xf];
      ppuVar22[0xe] = ppuVar43[0xe];
      ppuVar22[0xf] = puVar7;
      lVar88 = lVar88 + -1;
      ppuVar87 = ppuVar22 + 0x10;
      ppuVar36 = ppuVar43 + 0x10;
    } while (lVar88 != 0);
    puVar7 = ppuVar43[0x11];
    ppuVar22[0x10] = ppuVar43[0x10];
    ppuVar22[0x11] = puVar7;
    puVar7 = ppuVar43[0x13];
    ppuVar22[0x12] = ppuVar43[0x12];
    ppuVar22[0x13] = puVar7;
    puVar7 = ppuVar43[0x15];
    ppuVar22[0x14] = ppuVar43[0x14];
    ppuVar22[0x15] = puVar7;
    puVar7 = ppuVar43[0x17];
    ppuVar22[0x16] = ppuVar43[0x16];
    ppuVar22[0x17] = puVar7;
    puVar7 = ppuVar43[0x19];
    ppuVar22[0x18] = ppuVar43[0x18];
    ppuVar22[0x19] = puVar7;
    uVar16 = *(undefined4 *)((longlong)ppuVar43 + 0xd4);
    uVar5 = *(undefined4 *)(ppuVar43 + 0x1b);
    uVar6 = *(undefined4 *)((longlong)ppuVar43 + 0xdc);
    *(undefined4 *)(ppuVar22 + 0x1a) = *(undefined4 *)(ppuVar43 + 0x1a);
    *(undefined4 *)((longlong)ppuVar22 + 0xd4) = uVar16;
    *(undefined4 *)(ppuVar22 + 0x1b) = uVar5;
    *(undefined4 *)((longlong)ppuVar22 + 0xdc) = uVar6;
    puVar7 = ppuVar43[0x1d];
    ppuVar22[0x1c] = ppuVar43[0x1c];
    ppuVar22[0x1d] = puVar7;
  }
  else {
LAB_180047665:
    g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + 1;
  }
  uVar82 = 0;
  LOCK();
  g_WarbirdSecureFunctionsLock = 0;
  UNLOCK();
  DVar13 = 0;
  local_fd0 = (wchar_t *)0x0;
  local_fc8 = (wchar_t *)0x0;
  uVar12 = 0;
  if (*(int *)((longlong)ProcessEnvironmentBlock + 0x2c0) == 0) goto LAB_180047956;
  lVar88 = (*(code *)PTR_CreateSolidBrush_1800ad660)();
  if (lVar88 == 0) {
LAB_1800476c2:
    DVar13 = GetLastError();
    if (0 < (int)DVar13) {
      DVar13 = DVar13 & 0xffff | 0x80070000;
    }
    if (-1 < (int)DVar13) {
      DVar13 = 0x80004005;
    }
  }
  else {
    local_1108 = 0;
    local_fc0 = (wchar_t *)0x0;
    do {
      pwVar46 = local_fc0;
      pwVar59 = local_fc0;
      if (local_fc0 == (wchar_t *)0x0) {
        pwVar59 = (wchar_t *)0x0;
      }
      in_stack_ffffffffffffedb8 = &local_1108;
      iVar19 = (*(code *)PTR_CreateSolidBrush_1800ad680)(lVar88,2,pwVar59,local_1108);
      if (iVar19 != 0) {
        local_fc0 = (wchar_t *)0x0;
        local_fd0 = pwVar46;
        goto LAB_1800477a6;
      }
      DVar14 = GetLastError();
      if (DVar14 != 0x7a) {
        if (DVar14 == 0) {
LAB_180047776:
          DVar14 = 0x80004005;
        }
        else if (0 < (int)DVar14) {
          DVar14 = DVar14 & 0xffff | 0x80070000;
        }
        goto LAB_1800477ab;
      }
      if (pwVar46 != (wchar_t *)0x0) goto LAB_180047776;
      pwVar46 = MemoryAlloc((ulonglong)local_1108);
      SP__unsigned_char_SP_MEM_unsigned_char__Reset
                ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_fc0);
      if (pwVar46 == (wchar_t *)0x0) {
        pwVar46 = (wchar_t *)0x0;
      }
      local_fc0 = pwVar46;
    } while (pwVar46 != (wchar_t *)0x0);
    DVar13 = 0x8007000e;
LAB_1800477a6:
    DVar14 = DVar13;
LAB_1800477ab:
    SP__unsigned_char_SP_MEM_unsigned_char__Reset
              ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_fc0);
    puVar7 = PTR_CreateSolidBrush_1800ad678;
    DVar13 = DVar14;
    if (-1 < (int)DVar14) {
      DVar13 = GetCurrentThreadId();
      lVar88 = (*(code *)puVar7)(DVar13);
      if (lVar88 == 0) goto LAB_1800476c2;
      local_1104 = 0;
      local_fb8[0] = (wchar_t *)0x0;
      DVar13 = 0;
      do {
        pwVar46 = local_fb8[0];
        pwVar59 = local_fb8[0];
        if (local_fb8[0] == (wchar_t *)0x0) {
          pwVar59 = (wchar_t *)0x0;
        }
        in_stack_ffffffffffffedb8 = &local_1104;
        iVar19 = (*(code *)PTR_CreateSolidBrush_1800ad680)(lVar88,2,pwVar59,local_1104);
        if (iVar19 != 0) {
          local_fb8[0] = (wchar_t *)0x0;
          local_fc8 = pwVar46;
          goto LAB_1800478a1;
        }
        DVar14 = GetLastError();
        if (DVar14 != 0x7a) {
          if (DVar14 == 0) {
LAB_180047878:
            DVar13 = 0x80004005;
          }
          else if ((int)DVar14 < 1) {
            DVar13 = DVar14;
          }
          else {
            DVar13 = DVar14 & 0xffff | 0x80070000;
          }
          goto LAB_1800478a1;
        }
        if (pwVar46 != (wchar_t *)0x0) goto LAB_180047878;
        pwVar46 = MemoryAlloc((ulonglong)local_1104);
        SP__unsigned_char_SP_MEM_unsigned_char__Reset
                  ((SP__unsigned_char_SP_MEM_unsigned_char *)local_fb8);
        if (pwVar46 == (wchar_t *)0x0) {
          pwVar46 = (wchar_t *)0x0;
        }
        local_fb8[0] = pwVar46;
      } while (pwVar46 != (wchar_t *)0x0);
      DVar13 = 0x8007000e;
LAB_1800478a1:
      SP__unsigned_char_SP_MEM_unsigned_char__Reset
                ((SP__unsigned_char_SP_MEM_unsigned_char *)local_fb8);
      if (-1 < (int)DVar13) {
        if (local_fd0 != (wchar_t *)0x0) {
          iVar19 = wcscmp(local_fd0,L"WinSta0");
          if ((iVar19 == 0) && (local_fc8 != (wchar_t *)0x0)) {
            iVar19 = wcscmp(local_fc8,L"Default");
            if (iVar19 == 0) {
              local_1100 = 0;
              pvVar23 = GetCurrentProcess();
              iVar19 = GetProcessMitigationPolicy(pvVar23,0xb,&local_1100,4);
              if (iVar19 == 0) {
                DVar13 = GetLastError();
                if (0 < (int)DVar13) {
                  DVar13 = DVar13 & 0xffff | 0x80070000;
                }
                if (-1 < (int)DVar13) {
                  DVar13 = 0x80004005;
                }
                goto LAB_180047959;
              }
              if ((local_1100 & 0xf) == 0) {
                uVar12 = 1;
              }
            }
          }
        }
LAB_180047956:
        uVar82 = uVar12;
      }
    }
  }
LAB_180047959:
  uVar11 = (uint)in_stack_ffffffffffffedb8;
  SP__unsigned_char_SP_MEM_unsigned_char__Reset
            ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_fc8);
  SP__unsigned_char_SP_MEM_unsigned_char__Reset
            ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_fd0);
  uVar12 = 0;
  if (-1 < (int)DVar13) {
    uVar12 = uVar82;
  }
  local_1138 = CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),uVar12);
  LocalAlloc(0x40,4);
  SP__unsigned_char_SP_HLOCAL_unsigned_char__operator_assign
            // ((SP__unsigned_char_SP_HLOCAL_unsigned_char *)&local_1140);
  puVar33 = local_1140;
  local_1150 = local_1140;
  p_Var25 = (__uint64 *)0x0;
  if (local_1140 == (uint *)0x0) {
    uVar82 = 0x8007000e;
    local_1168 = 0;
  }
  else {
    local_11d8 = 0;
    local_db8 = 0;
    puStack_db0 = (uint *)0x0;
    local_da8 = 0;
    puStack_da0 = (ulonglong *)0x0;
    pvVar23 = GetProcessHeap();
    puVar24 = HeapAlloc(pvVar23,8,0xa0);
    uVar65 = uRam00000001800ad9d8;
    local_11e0 = 3;
    local_1118 = 0x38;
    if (puVar24 == (undefined8 *)0x0) {
      local_1120 = 0xc0000017;
      puVar24 = (undefined8 *)0x0;
      goto LAB_180047b00;
    }
    *puVar24 = GhidraQ_WarbirdUmGetDecryptionCipher_DecryptionCipher;
    puVar24[1] = uVar65;
    uVar65 = uRam00000001800ad9e8;
    puVar24[2] = _DAT_1800ad9e0;
    puVar24[3] = uVar65;
    uVar65 = uRam00000001800ad9f8;
    puVar24[4] = _DAT_1800ad9f0;
    puVar24[5] = uVar65;
    uVar65 = uRam00000001800ada08;
    puVar24[6] = _DAT_1800ada00;
    puVar24[7] = uVar65;
    uVar65 = uRam00000001800ada18;
    puVar24[8] = _DAT_1800ada10;
    puVar24[9] = uVar65;
    uVar65 = uRam00000001800ada28;
    puVar24[10] = _DAT_1800ada20;
    puVar24[0xb] = uVar65;
    uVar65 = uRam00000001800ada38;
    puVar24[0xc] = _DAT_1800ada30;
    puVar24[0xd] = uVar65;
    uVar65 = uRam00000001800ada48;
    puVar24[0xe] = _DAT_1800ada40;
    puVar24[0xf] = uVar65;
    uVar65 = uRam00000001800ada58;
    puVar24[0x10] = _DAT_1800ada50;
    puVar24[0x11] = uVar65;
    uVar6 = uRam00000001800ada6c;
    uVar5 = uRam00000001800ada68;
    uVar16 = uRam00000001800ada64;
    *(undefined4 *)(puVar24 + 0x12) = _DAT_1800ada60;
    *(undefined4 *)((longlong)puVar24 + 0x94) = uVar16;
    *(undefined4 *)(puVar24 + 0x13) = uVar5;
    *(undefined4 *)((longlong)puVar24 + 0x9c) = uVar6;
    pvVar23 = GetProcessHeap();
    p_Var25 = HeapAlloc(pvVar23,8,8);
    _Var89 = Gh_WarbirdUmGetDecryptionKey_l2_nDecryptionKey;
    if (p_Var25 == (__uint64 *)0x0) {
      uVar82 = 0xc0000017;
      local_1120 = 0xc0000017;
      p_Var25 = (__uint64 *)0x0;
      goto LAB_180049a48;
    }
    *p_Var25 = GhidraQ_WarbirdUmGetDecryptionKey_nDecryptionKey;
    iVar19 = 8;
    uVar21 = rdtsc();
    uVar21 = CONCAT44((int)(_Var89 >> 0x20),(int)uVar21) | uVar21 & 0xffffffff00000000;
    local_10fc = 0;
    local_10f8 = 0;
    uVar80 = 4;
    local_1120 = RtlUIntAdd(4,4,&local_10f8);
    if ((int)local_1120 < 0) goto LAB_180047b00;
    local_1120 = RtlUIntAdd(0,local_10f8,&local_10fc);
    uVar58 = 0x10000000;
    local_1120 = local_1120 | 0x10000000;
    uVar82 = local_1120;
    if ((int)local_1120 < 0) goto LAB_180049a46;
    local_10f4 = 0;
    local_1120 = RtlUIntAdd(uVar80,0xa0,&local_10f4);
    uVar82 = local_1120;
    if (-1 < (int)local_1120) {
      local_1120 = RtlUIntAdd(local_10fc,local_10f4,&local_10fc);
      local_1120 = local_1120 | uVar58;
      uVar82 = local_1120;
      if ((int)local_1120 < 0) goto LAB_180049a46;
      local_10f0 = 0;
      local_1120 = RtlUIntAdd(uVar80,iVar19,&local_10f0);
      uVar82 = local_1120;
      if ((int)local_1120 < 0) goto LAB_180049a48;
      local_1120 = RtlUIntAdd(local_10fc,local_10f0,&local_10fc);
      local_1120 = local_1120 | uVar58;
      uVar82 = local_1120;
      if ((int)local_1120 < 0) goto LAB_180049a46;
      local_10ec = 0;
      local_1120 = RtlUIntAdd(uVar80,8,&local_10ec);
      uVar82 = local_1120;
      if ((int)local_1120 < 0) goto LAB_180049a48;
      sVar75 = (size_t)local_10ec;
      local_1120 = RtlUIntAdd(local_10fc,local_10ec,&local_10fc);
      local_1120 = local_1120 | 0x10000000;
      uVar82 = local_1120;
      if ((int)local_1120 < 0) goto LAB_180049a46;
      local_fa8 = 0;
      HVar15 = StringCchLengthW(L"ChangeDesktopBackground-Enabled",sVar75,&local_fa8);
      if (HVar15 < 0) {
LAB_180047c75:
        local_1120 = 0xc000003e;
LAB_180047c7b:
        goto LAB_180049a42;
      }
      local_fa8 = local_fa8 + 1;
      local_10e8 = 0;
      uVar80 = 4;
      local_1120 = RtlUIntAdd(4,(int)local_fa8 * 2,&local_10e8);
      uVar82 = local_1120;
      if ((int)local_1120 < 0) goto LAB_180049a48;
      local_1120 = RtlUIntAdd(local_10fc,local_10e8,&local_10fc);
      uVar58 = 0x10000000;
      local_1120 = local_1120 | 0x10000000;
      uVar82 = local_1120;
      if ((int)local_1120 < 0) goto LAB_180049a46;
      local_10e4 = 0;
      local_1120 = RtlUIntAdd(uVar80,uVar80,&local_10e4);
      uVar82 = local_1120;
      if ((int)local_1120 < 0) goto LAB_180049a48;
      local_1120 = RtlUIntAdd(local_10fc,local_10e4,&local_10fc);
      local_1120 = local_1120 | uVar58;
      uVar82 = local_1120;
      if ((int)local_1120 < 0) goto LAB_180049a46;
      local_10e0 = 0;
      local_1120 = RtlUIntAdd(uVar80,uVar80,&local_10e0);
      uVar82 = local_1120;
      if ((int)local_1120 < 0) goto LAB_180049a48;
      local_1120 = RtlUIntAdd(local_10fc,local_10e0,&local_10fc);
      uVar80 = local_10fc;
      local_1120 = local_1120 | uVar58;
      uVar82 = local_1120;
      if ((int)local_1120 < 0) goto LAB_180049a46;
      GhidraSub((void *)&(local_db8), 4, 4) = local_10fc;
      pvVar23 = GetProcessHeap();
      puVar29 = HeapAlloc(pvVar23,8,(ulonglong)uVar80);
      if (puVar29 == (uint *)0x0) {
        uVar82 = 0xc0000017;
LAB_180047e61:
        local_1120 = uVar82;
        goto LAB_18004b0b6;
      }
      uVar80 = 0;
      GhidraSub((void *)&(local_db8), 0, 4) = 0;
      uStack_d90 = 0;
      uStack_d98 = 0;
      local_d94 = 0;
      sVar75 = 4;
      puStack_db0 = puVar29;
      if (puVar29 != (uint *)0x0) {
        local_fa0 = puVar29;
        for (uVar82 = 0; puVar29 = local_fa0, uVar82 < uVar80; uVar82 = uVar82 + 1) {
          local_10d8 = 0;
          local_1120 = RtlUIntAdd((uint)sVar75,*local_fa0,&local_10d8);
          if (((int)local_1120 < 0) ||
             (local_1120 = RtlULongLongAdd((ulonglong)puVar29,(ulonglong)local_10d8,
                                           (ulonglong *)&local_fa0), (int)local_1120 < 0))
          goto LAB_180047b00;
        }
        local_1120 = RtlULongLongAdd((ulonglong)local_fa0,sVar75,(ulonglong *)&uStack_d90);
        if ((int)local_1120 < 0) {
LAB_180047f33:
          uVar82 = local_1120;
          if ((int)local_1120 < 0) goto LAB_180049a46;
          goto LAB_180047f43;
        }
        if (puVar29 + 2 <= (uint *)((ulonglong)GhidraSub((void *)&(local_db8), 4, 4) + (longlong)puStack_db0)) {
          *puVar29 = (uint)sVar75;
          *(undefined4 *)CONCAT44(uStack_d8c,uStack_d90) = 0;
          goto LAB_180047e45;
        }
LAB_180047f0e:
        local_1120 = 0xc0000023;
        goto LAB_180047c7b;
      }
      local_10dc = 0;
      local_1120 = RtlUIntAdd(4,4,&local_10dc);
      if ((int)local_1120 < 0) goto LAB_180047b00;
      local_1120 = RtlUIntAdd(GhidraSub((void *)&(local_db8), 4, 4),local_10dc,(uint *)((longlong)&local_db8 + 4));
      uVar80 = (uint)local_db8;
      if ((int)local_1120 < 0) goto LAB_180047f33;
LAB_180047e45:
      GhidraSub((void *)&(local_db8), 0, 4) = (uint)local_db8 + 1;
      uVar80 = (uint)local_db8;
LAB_180047f43:
      uStack_d80 = 0;
      uStack_d88 = 0;
      local_d84 = 0;
      if (puVar24 == (undefined8 *)0x0) {
LAB_1800480e2:
        local_1120 = 0xc000000d;
      }
      else {
        _Size = 0xa0;
        if (puStack_db0 == (uint *)0x0) {
          local_10d4 = 0;
          local_1120 = RtlUIntAdd((uint)sVar75,0xa0,&local_10d4);
          if ((int)local_1120 < 0) goto LAB_180047b00;
          local_1120 = RtlUIntAdd(GhidraSub((void *)&(local_db8), 4, 4),local_10d4,(uint *)((longlong)&local_db8 + 4));
          uVar80 = (uint)local_db8;
          if (-1 < (int)local_1120) goto LAB_180047fbf;
LAB_1800480b3:
          uVar82 = local_1120;
          if ((int)local_1120 < 0) goto LAB_180049a46;
        }
        else {
          local_f98 = puStack_db0;
          for (uVar82 = 0; puVar29 = local_f98, uVar82 < uVar80; uVar82 = uVar82 + 1) {
            local_10d0 = 0;
            local_1120 = RtlUIntAdd(4,*local_f98,&local_10d0);
            if (((int)local_1120 < 0) ||
               (local_1120 = RtlULongLongAdd((ulonglong)puVar29,(ulonglong)local_10d0,
                                             (ulonglong *)&local_f98), (int)local_1120 < 0))
            goto LAB_180047b00;
          }
          sVar75 = 4;
          local_1120 = RtlULongLongAdd((ulonglong)local_f98,4,(ulonglong *)&uStack_d80);
          if ((int)local_1120 < 0) goto LAB_1800480b3;
          if ((ulonglong)GhidraSub((void *)&(local_db8), 4, 4) + (longlong)puStack_db0 < _Size + 4 + (longlong)puVar29)
          goto LAB_180047f0e;
          *puVar29 = (uint)_Size;
          if (puVar24 != (undefined8 *)0x0) {
            memcpy((void *)CONCAT44(uStack_d7c,uStack_d80),puVar24,_Size);
            sVar75 = 4;
          }
LAB_180047fbf:
          GhidraSub((void *)&(local_db8), 0, 4) = (uint)local_db8 + 1;
          uVar80 = (uint)local_db8;
        }
        uStack_d70 = 0;
        uStack_d78 = 0;
        local_d74 = 0;
        uVar64 = 8;
        if (p_Var25 == (__uint64 *)0x0) goto LAB_1800480e2;
        if (puStack_db0 == (uint *)0x0) {
          local_10cc = 0;
          local_1120 = RtlUIntAdd((uint)sVar75,8,&local_10cc);
          if ((int)local_1120 < 0) goto LAB_180047b00;
          local_1120 = RtlUIntAdd(GhidraSub((void *)&(local_db8), 4, 4),local_10cc,(uint *)((longlong)&local_db8 + 4));
          uVar80 = (uint)local_db8;
          if (-1 < (int)local_1120) goto LAB_180048155;
LAB_180048249:
          uVar82 = local_1120;
          if ((int)local_1120 < 0) goto LAB_180049a46;
        }
        else {
          local_f90 = puStack_db0;
          for (uVar82 = 0; puVar29 = local_f90, uVar82 < uVar80; uVar82 = uVar82 + 1) {
            local_10c8 = 0;
            local_1120 = RtlUIntAdd(4,*local_f90,&local_10c8);
            if (((int)local_1120 < 0) ||
               (local_1120 = RtlULongLongAdd((ulonglong)puVar29,(ulonglong)local_10c8,
                                             (ulonglong *)&local_f90), (int)local_1120 < 0))
            goto LAB_180047b00;
          }
          sVar75 = 4;
          local_1120 = RtlULongLongAdd((ulonglong)local_f90,4,(ulonglong *)&uStack_d70);
          if ((int)local_1120 < 0) goto LAB_180048249;
          if ((ulonglong)GhidraSub((void *)&(local_db8), 4, 4) + (longlong)puStack_db0 <
              (uVar64 & 0xffffffff) + 4 + (longlong)puVar29) goto LAB_180047f0e;
          *puVar29 = (uint)uVar64;
          if (p_Var25 != (__uint64 *)0x0) {
            memcpy((void *)CONCAT44(uStack_d6c,uStack_d70),p_Var25,uVar64 & 0xffffffff);
            sVar75 = 4;
          }
LAB_180048155:
          GhidraSub((void *)&(local_db8), 0, 4) = (uint)local_db8 + 1;
          uVar80 = (uint)local_db8;
        }
        uStack_d60 = 0;
        uStack_d68 = 0;
        local_d64 = 0;
        if (puStack_db0 == (uint *)0x0) {
          local_10c4 = 0;
          local_1120 = RtlUIntAdd((uint)sVar75,8,&local_10c4);
          if ((int)local_1120 < 0) goto LAB_180047b00;
          sVar75 = (size_t)local_10c4;
          local_1120 = RtlUIntAdd(GhidraSub((void *)&(local_db8), 4, 4),local_10c4,(uint *)((longlong)&local_db8 + 4));
          uVar80 = (uint)local_db8;
          if ((int)local_1120 < 0) goto LAB_1800483b1;
          GhidraSub((void *)&(local_db8), 0, 4) = (uint)local_db8 + 1;
          uVar80 = (uint)local_db8;
        }
        else {
          local_e50 = puStack_db0;
          for (uVar82 = 0; puVar29 = local_e50, uVar82 < uVar80; uVar82 = uVar82 + 1) {
            local_10c0 = 0;
            local_1120 = RtlUIntAdd((uint)sVar75,*local_e50,&local_10c0);
            if (((int)local_1120 < 0) ||
               (local_1120 = RtlULongLongAdd((ulonglong)puVar29,(ulonglong)local_10c0,
                                             (ulonglong *)&local_e50), (int)local_1120 < 0))
            goto LAB_180047b00;
          }
          local_1120 = RtlULongLongAdd((ulonglong)local_e50,sVar75,(ulonglong *)&uStack_d60);
          if ((int)local_1120 < 0) {
LAB_1800483b1:
            uVar82 = local_1120;
            if ((int)local_1120 < 0) goto LAB_180049a46;
          }
          else {
            if ((uint *)((ulonglong)GhidraSub((void *)&(local_db8), 4, 4) + (longlong)puStack_db0) < puVar29 + 3)
            goto LAB_180047f0e;
            *puVar29 = 8;
            *(ulonglong *)CONCAT44(uStack_d5c,uStack_d60) = uVar21;
            GhidraSub((void *)&(local_db8), 0, 4) = (uint)local_db8 + 1;
            uVar80 = (uint)local_db8;
          }
        }
        local_e58 = 0;
        HVar15 = StringCchLengthW(L"ChangeDesktopBackground-Enabled",sVar75,&local_e58);
        if (HVar15 < 0) goto LAB_180047c75;
        local_1120 = RtlULongLongAdd(local_e58,1,&local_e58);
        uVar82 = local_1120;
        if (-1 < (int)local_1120) {
          uVar82 = (int)local_e58 * 2;
          uVar64 = (ulonglong)uVar82;
          uVar58 = 0;
          uStack_d50 = 0;
          uStack_d58 = 0;
          local_d54 = 0;
          if (uVar82 == 0) {
            uVar82 = 0xc000000d;
LAB_18004857e:
            local_1120 = uVar82;
          }
          else if (puStack_db0 == (uint *)0x0) {
            local_10bc = 0;
            local_1120 = RtlUIntAdd(4,uVar82,&local_10bc);
            uVar82 = local_1120;
            if (-1 < (int)local_1120) {
              uVar82 = RtlUIntAdd(GhidraSub((void *)&(local_db8), 4, 4),local_10bc,(uint *)((longlong)&local_db8 + 4));
              local_1120 = uVar82;
              uVar80 = (uint)local_db8;
              if (-1 < (int)uVar82) {
                GhidraSub((void *)&(local_db8), 0, 4) = (uint)local_db8 + 1;
                local_1120 = 0;
                uVar82 = 0;
                uVar80 = (uint)local_db8;
              }
            }
          }
          else {
            local_f68[0] = puStack_db0;
            for (; puVar29 = local_f68[0], uVar58 < uVar80; uVar58 = uVar58 + 1) {
              local_10b8 = 0;
              uVar82 = RtlUIntAdd(4,*local_f68[0],&local_10b8);
              local_1120 = uVar82;
              if ((int)uVar82 < 0) goto LAB_180048582;
              uVar82 = RtlULongLongAdd((ulonglong)puVar29,(ulonglong)local_10b8,
                                       (ulonglong *)local_f68);
              local_1120 = uVar82;
              if ((int)uVar82 < 0) goto LAB_180048582;
            }
            uVar82 = RtlULongLongAdd((ulonglong)local_f68[0],4,(ulonglong *)&uStack_d50);
            local_1120 = uVar82;
            if (-1 < (int)uVar82) {
              if ((ulonglong)GhidraSub((void *)&(local_db8), 4, 4) + (longlong)puStack_db0 <
                  uVar64 + 4 + (longlong)puVar29) {
                uVar82 = 0xc0000023;
                goto LAB_18004857e;
              }
              *puVar29 = (uint)uVar64;
              memcpy((void *)CONCAT44(uStack_d4c,uStack_d50),L"ChangeDesktopBackground-Enabled",
                     uVar64 & 0xffffffff);
              GhidraSub((void *)&(local_db8), 0, 4) = (uint)local_db8 + 1;
              uVar80 = (uint)local_db8;
            }
          }
        }
LAB_180048582:
        if ((int)uVar82 < 0) goto LAB_180049a46;
        uStack_d40 = 0;
        uStack_d48 = 0;
        local_d44 = 0;
        lVar88 = 4;
        if (puStack_db0 == (uint *)0x0) {
          local_10b4 = 0;
          local_1120 = RtlUIntAdd(4,4,&local_10b4);
          uVar82 = local_1120;
          if ((int)local_1120 < 0) goto LAB_180049a48;
          local_1120 = RtlUIntAdd(GhidraSub((void *)&(local_db8), 4, 4),local_10b4,(uint *)((longlong)&local_db8 + 4));
          uVar80 = (uint)local_db8;
          if (-1 < (int)local_1120) goto LAB_180048600;
LAB_1800486d6:
          uVar82 = local_1120;
          if ((int)local_1120 < 0) goto LAB_180049a46;
        }
        else {
          local_f70 = puStack_db0;
          for (uVar82 = 0; puVar29 = local_f70, uVar82 < uVar80; uVar82 = uVar82 + 1) {
            local_10b0 = 0;
            local_1120 = RtlUIntAdd((uint)lVar88,*local_f70,&local_10b0);
            if (((int)local_1120 < 0) ||
               (local_1120 = RtlULongLongAdd((ulonglong)puVar29,(ulonglong)local_10b0,
                                             (ulonglong *)&local_f70), (int)local_1120 < 0))
            goto LAB_180047b00;
          }
          local_1120 = RtlULongLongAdd((ulonglong)local_f70,lVar88,(ulonglong *)&uStack_d40);
          if ((int)local_1120 < 0) goto LAB_1800486d6;
          if ((uint *)((ulonglong)GhidraSub((void *)&(local_db8), 4, 4) + (longlong)puStack_db0) < puVar29 + 2)
          goto LAB_180047f0e;
          *puVar29 = (uint)lVar88;
          *(uint *)CONCAT44(uStack_d3c,uStack_d40) = uVar12;
LAB_180048600:
          GhidraSub((void *)&(local_db8), 0, 4) = (uint)local_db8 + 1;
          uVar80 = (uint)local_db8;
        }
        iVar19 = 1;
        uStack_d30 = 0;
        uStack_d38 = 0;
        local_d34 = 0;
        if (puStack_db0 == (uint *)0x0) {
          local_10ac = 0;
          local_1120 = RtlUIntAdd((uint)lVar88,(uint)lVar88,&local_10ac);
          uVar80 = (uint)lVar88;
          if ((int)local_1120 < 0) goto LAB_180047b00;
          local_1120 = RtlUIntAdd(GhidraSub((void *)&(local_db8), 4, 4),local_10ac,(uint *)((longlong)&local_db8 + 4));
          if ((int)local_1120 < 0) goto LAB_180048823;
          GhidraSub((void *)&(local_db8), 0, 4) = (uint)local_db8 + iVar19;
        }
        else {
          local_f80 = puStack_db0;
          for (uVar82 = 0; puVar29 = local_f80, uVar82 < uVar80; uVar82 = uVar82 + 1) {
            local_10a8 = 0;
            local_1120 = RtlUIntAdd((uint)lVar88,*local_f80,&local_10a8);
            if (((int)local_1120 < 0) ||
               (local_1120 = RtlULongLongAdd((ulonglong)puVar29,(ulonglong)local_10a8,
                                             (ulonglong *)&local_f80), (int)local_1120 < 0))
            goto LAB_180047b00;
          }
          local_1120 = RtlULongLongAdd((ulonglong)local_f80,lVar88,(ulonglong *)&uStack_d30);
          uVar80 = (uint)lVar88;
          if ((int)local_1120 < 0) {
LAB_180048823:
            uVar82 = local_1120;
            if ((int)local_1120 < 0) goto LAB_180049a46;
          }
          else {
            if ((uint *)((ulonglong)GhidraSub((void *)&(local_db8), 4, 4) + (longlong)puStack_db0) < puVar29 + 2)
            goto LAB_180047f0e;
            *puVar29 = uVar80;
            *(uint *)CONCAT44(uStack_d2c,uStack_d30) = uVar80;
            GhidraSub((void *)&(local_db8), 0, 4) = (uint)local_db8 + 1;
          }
        }
        local_10a4 = 0;
        uVar58 = uVar80;
        local_1120 = RtlUIntAdd(uVar80,uVar80,&local_10a4);
        uVar82 = local_10a4;
        if (-1 < (int)local_1120) {
          local_10a0 = local_10a4;
          local_109c = 0;
          local_1120 = RtlUIntAdd(uVar80,8,&local_109c);
          if (-1 < (int)local_1120) {
            local_1120 = RtlUIntAdd(uVar82,local_109c,&local_10a0);
            if ((int)local_1120 < 0) {
LAB_1800489fb:
              uVar82 = local_1120;
              if ((int)local_1120 < 0) goto LAB_180049a46;
            }
            else {
              local_1098 = 0;
              local_1120 = RtlUIntAdd(uVar58,uVar58,&local_1098);
              if ((int)local_1120 < 0) goto LAB_180047b00;
              local_1120 = RtlUIntAdd(local_10a0,local_1098,&local_10a0);
              if ((int)local_1120 < 0) goto LAB_1800489fb;
              local_1094 = 0;
              local_1120 = RtlUIntAdd(uVar58,uVar58,&local_1094);
              if ((int)local_1120 < 0) goto LAB_180047b00;
              local_1120 = RtlUIntAdd(local_10a0,local_1094,&local_10a0);
              if ((int)local_1120 < 0) goto LAB_1800489fb;
              local_1090 = 0;
              local_1120 = RtlUIntAdd(uVar58,uVar58,&local_1090);
              if ((int)local_1120 < 0) goto LAB_180047b00;
              local_1120 = RtlUIntAdd(local_10a0,local_1090,&local_10a0);
              if ((int)local_1120 < 0) goto LAB_1800489fb;
              local_108c = 0;
              local_1120 = RtlUIntAdd(uVar58,uVar58,&local_108c);
              if ((int)local_1120 < 0) goto LAB_180047b00;
              local_1120 = RtlUIntAdd(local_10a0,local_108c,&local_10a0);
              if ((int)local_1120 < 0) goto LAB_1800489fb;
              local_11d8 = local_10a0;
            }
            uVar64 = 0;
            local_1198 = (uint *)0x0;
            local_11f0 = 0;
            local_1130 = (uint *)0x0;
            local_1128 = (uint *)0x0;
            local_11a8 = 0;
            local_1178 = (uint *)0x0;
            local_11b8 = (uint *)0x0;
            local_1180 = (uint *)0x0;
            uVar65 = rdtsc();
            local_1088 = 8;
            uVar82 = RtlUIntAdd(8,GhidraSub((void *)&(local_db8), 4, 4),&local_1088);
            if (-1 < (int)uVar82) {
              uVar82 = local_1088 + 7 & 0xfffffff8;
              if (uVar82 < local_1088) {
                local_1120 = 0xd0000095;
                goto LAB_180047b00;
              }
              local_1088 = uVar82;
              pvVar23 = GetProcessHeap();
              puVar29 = HeapAlloc(pvVar23,8,(ulonglong)uVar82);
              if (puVar29 == (uint *)0x0) {
                uVar82 = 0xc0000017;
              }
              else {
                *puVar29 = (uint)local_db8;
                uVar64 = 4;
                local_1200 = puVar29;
                local_f88 = puVar29;
                uVar82 = RtlULongLongAdd((ulonglong)puVar29,4,(ulonglong *)&local_f88);
                if (-1 < (int)uVar82) {
                  *local_f88 = GhidraSub((void *)&(local_db8), 4, 4);
                  uVar82 = RtlULongLongAdd((ulonglong)local_f88,uVar64 & 0xffffffff,
                                           (ulonglong *)&local_f88);
                  local_1200 = puVar29;
                  if (-1 < (int)uVar82) {
                    *(undefined8 *)(((ulonglong)local_1088 - 8) + (longlong)puVar29) = uVar65;
                    memcpy(local_f88,puStack_db0,(ulonglong)GhidraSub((void *)&(local_db8), 4, 4));
                    uVar64 = (ulonglong)local_1088;
                    local_11f0 = local_1088;
                    local_1198 = puVar29;
                    goto LAB_180048ba0;
                  }
                }
                pvVar23 = GetProcessHeap();
                HeapFree(pvVar23,0,local_1200);
              }
              uVar64 = 0;
            }
LAB_180048ba0:
            local_1120 = uVar82 | 0x10000000;
            if ((int)local_1120 < 0) goto LAB_1800497d7;
            if (local_1198 == (uint *)0x0) {
              local_1120 = 0xd000000d;
              goto LAB_180047c7b;
            }
            uVar55 = uVar64 & 0xffffffff;
            if ((int)uVar64 == 0) {
LAB_18004aff2:
              local_1120 = 0xd0000001;
LAB_1800497df:
              uVar82 = local_1120;
              pvVar23 = GetProcessHeap();
              HeapFree(pvVar23,0,local_1198);
              puVar70 = (ulonglong *)0x0;
            }
            else {
              _Var89 = uVar55 + 8;
              puVar28 = MemoryAlloc(_Var89);
              bVar39 = 0;
              if (puVar28 == (undefined1 *)0x0) goto LAB_18004aff2;
              local_1208 = 0;
              uVar64 = 0;
              if (uVar55 != 0) {
                do {
                  bVar39 = bVar39 ^ *(byte *)(uVar64 + (longlong)local_1198);
                  uVar64 = uVar64 + 1;
                } while (uVar64 < uVar55);
                local_1208 = bVar39;
              }
              local_7f0 = 0xc81ecb17b1b54a58;
              uVar58 = 0;
              uVar82 = 0xffffffff;
              local_1120 = 0;
              local_11a0 = 0;
              uVar80 = local_11f0 & 7;
              puVar29 = local_1198;
              local_11c0 = (uint *)puVar28;
              if (uVar80 != 0) {
                local_1120 = 0;
                local_11a0 = 0;
                if (uVar80 == 0) {
                  uVar58 = 0xb17a307a;
                  local_11a0 = 0;
                  local_1120 = 0;
LAB_180048d80:
                  uVar82 = 0;
                  bVar39 = ('\x04' - (char)uVar80) * '\b';
                  uVar58 = (uVar58 >> (bVar39 & 0x1f)) << (bVar39 & 0x1f);
                }
                else {
                  uVar82 = 0;
                  uVar12 = local_1118;
                  do {
                    uVar58 = *puVar29;
                    puVar29 = (uint *)((longlong)puVar29 + 1);
                    if (uVar82 < 4) {
                      local_11a0 = local_11a0 | (uint)(byte)uVar58 << ((byte)uVar12 - 0x20 & 0x1f);
                    }
                    else {
                      local_1120 = local_1120 | (uint)(byte)uVar58 << ((byte)uVar12 & 0x1f);
                    }
                    uVar82 = uVar82 + 1;
                    uVar12 = uVar12 - 8;
                  } while ((int)uVar82 < (int)uVar80);
                  uVar58 = local_11a0 ^ 0xb17a307a;
                  iVar19 = 0;
                  uVar12 = uVar58;
                  uVar82 = local_1120 ^ 0x42f6b18d;
                  do {
                    puVar83 = (undefined1 *)((longlong)local_11c0 + 1);
                    if (iVar19 < 4) {
                      uVar12 = uVar12 >> 0x18 | uVar12 << 8;
                      uVar62 = uVar12;
                    }
                    else {
                      uVar82 = uVar82 >> 0x18 | uVar82 << 8;
                      uVar62 = uVar82;
                    }
                    *(char *)local_11c0 = (char)uVar62;
                    iVar19 = iVar19 + 1;
                    local_11c0 = (uint *)puVar83;
                  } while (iVar19 < (int)uVar80);
                  if (uVar80 < 5) {
                    uVar82 = 0;
                    uVar12 = (uint)local_1138;
                    if (3 < uVar80) goto LAB_180048d93;
                    goto LAB_180048d80;
                  }
                  bVar39 = ('\b' - (char)uVar80) * '\b';
                  uVar82 = ((local_1120 ^ 0x42f6b18d) >> (bVar39 & 0x1f)) << (bVar39 & 0x1f);
                  uVar12 = (uint)local_1138;
                }
              }
LAB_180048d93:
              uVar64 = (ulonglong)(local_11f0 >> 3);
              if (uVar64 != 0) {
                local_11e8 = (ulonglong *)((longlong)local_11c0 + 7);
                pbVar69 = (byte *)((longlong)puVar29 + 2);
                uVar12 = local_1120;
                do {
                  uVar71 = CONCAT31(CONCAT21(CONCAT11(pbVar69[-2],pbVar69[-1]),*pbVar69),pbVar69[1])
                  ;
                  uVar62 = CONCAT31(CONCAT21(CONCAT11(pbVar69[2],pbVar69[3]),pbVar69[4]),pbVar69[5])
                  ;
                  uVar82 = uVar82 ^ uVar62;
                  pbVar69 = pbVar69 + 8;
                  uVar58 = uVar58 ^ uVar82 - 0x4a58 ^ 0xc81ecb17 ^ uVar71;
                  uVar82 = uVar82 ^ (uVar58 >> 7 | uVar58 << 0x19) +
                                    ((uVar58 ^ 0xc81ecb17) >> 0xf | (uVar58 ^ 0xc81ecb17) << 0x11) *
                                    0xb1b5;
                  uVar58 = uVar58 ^ (uVar82 + 0xb1b54a58 >> 9 | (uVar82 + 0xb1b54a58) * 0x800000) *
                                    0xcb17 - (uVar82 >> 10 | uVar82 << 0x16);
                  uVar82 = uVar82 ^ (uVar58 >> 0x1b | uVar58 << 5) +
                                    (uVar58 >> 0x1c | (uVar58 ^ 0xcb17) << 4) * 0xc81e;
                  uVar58 = uVar58 ^ 0xc81ecb17 - (uVar82 ^ 0xb1b54a58);
                  uVar82 = uVar82 ^ (uVar58 - 0x4a58) * 0xb1b5 - (uVar58 >> 6);
                  uVar58 = uVar58 ^ ((uVar82 >> 0xf | uVar82 << 0x11) ^ 0xcb17) * 0x4a58;
                  uVar80 = ~uVar58;
                  uVar82 = uVar82 ^ ((uVar80 >> 3 | uVar80 << 0x1d) + 0xc81e) * 0xcb17;
                  uVar58 = uVar58 ^ uVar82 + 0x37e0ea91;
                  uVar82 = uVar82 ^ (uVar58 >> 10 | uVar58 << 0x16) ^ (uVar58 ^ 0xc81e) * 0xb1b5;
                  uVar58 = uVar58 ^ (uVar82 >> 3 | uVar82 << 0x1d) ^
                                    (uVar82 >> 0x1a | (uVar82 ^ 0x4a58) << 6) * 0xcb17;
                  uVar82 = uVar82 ^ ((uVar58 >> 0xf | uVar58 << 0x11) - 0xc81e) * 0x4a58;
                  uVar80 = uVar58 ^ (uVar82 ^ 0xc81e) * 0x4a58 ^ uVar82 >> 1 ^
                           (uVar82 - 0xcb17 >> 0x1d | (uVar82 - 0xcb17) * 8) * 0x4a58 ^
                           uVar82 >> 0xf;
                  uVar82 = uVar82 ^ (uVar80 - 0xcb17) * 0xb1b5 - (uVar80 >> 0xd);
                  uVar80 = uVar80 ^ (uVar82 >> 0xb | uVar82 << 0x15) ^
                                    (0xb1b54a58 - uVar82 >> 9 | (0xb1b54a58 - uVar82) * 0x800000) *
                                    0xcb17;
                  uVar82 = uVar82 ^ uVar80 + 0x4e49ed8a;
                  uVar80 = uVar80 ^ (uVar82 ^ 0xb1b5) * 0x4a58 - (uVar82 >> 7 | uVar82 << 0x19);
                  uVar82 = uVar82 ^ (uVar80 >> 0x1c | (uVar80 ^ 0xc81e) << 4) * 0xb1b5 -
                                    (uVar80 >> 0x10 | uVar80 << 0x10);
                  uVar80 = uVar80 ^ (uVar82 >> 4 | uVar82 << 0x1c) +
                                    (0xb1b54a58 - uVar82 >> 10 | (0xb1b54a58 - uVar82) * 0x400000) *
                                    0xcb17;
                  uVar82 = uVar82 ^ (uVar80 >> 9 | uVar80 << 0x17) ^
                                    (uVar80 + 0x4e4ab5a8 >> 4 | (uVar80 + 0x4e4ab5a8) * 0x10000000)
                                    * 0xc81e;
                  uVar80 = uVar80 ^ ((uVar82 ^ 0xc81ecb17) >> 0x18 | (uVar82 ^ 0xc81ecb17) << 8) *
                                    0x4a58 - (uVar82 >> 0x1e | uVar82 << 2);
                  uVar82 = uVar82 ^ (0xc81ecb17 - uVar80 >> 0xb | (0xc81ecb17 - uVar80) * 0x200000)
                                    * 0xb1b5 - (uVar80 >> 0xc | uVar80 << 0x14);
                  uVar80 = uVar80 ^ (uVar82 ^ 0xb1b5) * 0xcb17 ^ uVar82 >> 8;
                  uVar58 = uVar80 ^ local_11a0;
                  uVar82 = uVar82 ^ uVar80 ^ 0x79ab814f ^ uVar12;
                  *(char *)((longlong)local_11e8 + -4) = (char)uVar58;
                  *(char *)local_11e8 = (char)uVar82;
                  *(char *)((longlong)local_11e8 + -5) = (char)(uVar58 >> 8);
                  *(char *)((longlong)local_11e8 + -1) = (char)(uVar82 >> 8);
                  *(char *)((longlong)local_11e8 + -6) = (char)(uVar58 >> 0x10);
                  *(char *)((longlong)local_11e8 + -2) = (char)(uVar82 >> 0x10);
                  *(char *)((longlong)local_11e8 + -7) = (char)(uVar58 >> 0x18);
                  *(char *)((longlong)local_11e8 + -3) = (char)(uVar82 >> 0x18);
                  local_11e8 = (ulonglong *)((longlong)local_11e8 + 8);
                  uVar64 = uVar64 - 1;
                  local_11a0 = uVar71;
                  uVar12 = uVar62;
                } while (uVar64 != 0);
                uVar12 = (uint)local_1138;
              }
              *(ulonglong *)(puVar28 + local_11f0) = (ulonglong)local_1208;
              pvVar23 = GetProcessHeap();
              puVar29 = HeapAlloc(pvVar23,8,0x30);
              if (puVar29 == (uint *)0x0) {
LAB_180049385:
                uVar82 = 0xc0000017;
                puVar29 = local_1130;
              }
              else {
                *puVar29 = (uint)_Var89;
                pvVar23 = GetProcessHeap();
                pvVar31 = HeapAlloc(pvVar23,8,_Var89 & 0xffffffff);
                if (pvVar31 == (LPVOID)0x0) {
LAB_1800492a2:
                  pvVar31 = *(LPVOID *)(puVar29 + 2);
                  if (pvVar31 != (LPVOID)0x0) {
                    pvVar23 = GetProcessHeap();
                    HeapFree(pvVar23,0,pvVar31);
                    puVar29[2] = 0;
                    puVar29[3] = 0;
                  }
                  pvVar31 = *(LPVOID *)(puVar29 + 6);
                  if (pvVar31 != (LPVOID)0x0) {
                    pvVar23 = GetProcessHeap();
                    HeapFree(pvVar23,0,pvVar31);
                    puVar29[6] = 0;
                    puVar29[7] = 0;
                  }
                  pvVar31 = *(LPVOID *)(puVar29 + 10);
                  if (pvVar31 != (LPVOID)0x0) {
                    pvVar23 = GetProcessHeap();
                    HeapFree(pvVar23,0,pvVar31);
                    puVar29[10] = 0;
                    puVar29[0xb] = 0;
                  }
                  pvVar23 = GetProcessHeap();
                  HeapFree(pvVar23,0,puVar29);
                  goto LAB_180049385;
                }
                *(LPVOID *)(puVar29 + 2) = pvVar31;
                memcpy(pvVar31,puVar28,_Var89 & 0xffffffff);
                puVar29[4] = 0xa0;
                pvVar23 = GetProcessHeap();
                pvVar31 = HeapAlloc(pvVar23,8,0xa0);
                if (pvVar31 == (LPVOID)0x0) goto LAB_1800492a2;
                *(LPVOID *)(puVar29 + 6) = pvVar31;
                uVar65 = uRam00000001800ad928;
                puVar38 = *(undefined8 **)(puVar29 + 6);
                *puVar38 = GhidraQ_WarbirdUmGetEncryptionCipher_EncryptionCipher;
                puVar38[1] = uVar65;
                uVar65 = uRam00000001800ad938;
                puVar38[2] = _DAT_1800ad930;
                puVar38[3] = uVar65;
                uVar65 = uRam00000001800ad948;
                puVar38[4] = _DAT_1800ad940;
                puVar38[5] = uVar65;
                uVar65 = uRam00000001800ad958;
                puVar38[6] = _DAT_1800ad950;
                puVar38[7] = uVar65;
                uVar65 = uRam00000001800ad968;
                puVar38[8] = _DAT_1800ad960;
                puVar38[9] = uVar65;
                uVar65 = uRam00000001800ad978;
                puVar38[10] = _DAT_1800ad970;
                puVar38[0xb] = uVar65;
                uVar65 = uRam00000001800ad988;
                puVar38[0xc] = _DAT_1800ad980;
                puVar38[0xd] = uVar65;
                uVar65 = uRam00000001800ad998;
                puVar38[0xe] = _DAT_1800ad990;
                puVar38[0xf] = uVar65;
                uVar65 = uRam00000001800ad9a8;
                puVar38[0x10] = _DAT_1800ad9a0;
                puVar38[0x11] = uVar65;
                uVar6 = uRam00000001800ad9bc;
                uVar5 = uRam00000001800ad9b8;
                uVar16 = uRam00000001800ad9b4;
                *(undefined4 *)(puVar38 + 0x12) = _DAT_1800ad9b0;
                *(undefined4 *)((longlong)puVar38 + 0x94) = uVar16;
                *(undefined4 *)(puVar38 + 0x13) = uVar5;
                *(undefined4 *)((longlong)puVar38 + 0x9c) = uVar6;
                puVar29[8] = 8;
                pvVar23 = GetProcessHeap();
                pvVar31 = HeapAlloc(pvVar23,8,8);
                if (pvVar31 == (LPVOID)0x0) goto LAB_1800492a2;
                *(LPVOID *)(puVar29 + 10) = pvVar31;
                **(__uint64 **)(puVar29 + 10) = GhidraQ_WarbirdUmGetEncryptionKey_nEncryptionKey;
                uVar82 = 0;
              }
              local_1130 = puVar29;
              pvVar23 = GetProcessHeap();
              HeapFree(pvVar23,0,puVar28);
              local_1120 = uVar82 | 0x10000000;
              if ((int)local_1120 < 0) goto LAB_1800497d7;
              uVar64 = 0;
              local_1084 = 0;
              local_1080 = 4;
              iVar19 = 4;
              puVar30 = local_1198;
              uVar82 = RtlUIntAdd(4,*puVar29,&local_1080);
              uVar65 = 0;
              if ((((-1 < (int)uVar82) &&
                   (uVar82 = RtlUIntAdd(local_1080,iVar19,&local_1080), -1 < (int)uVar82)) &&
                  (uVar82 = RtlUIntAdd(local_1080,puVar29[4],&local_1080), -1 < (int)uVar82)) &&
                 ((uVar82 = RtlUIntAdd(local_1080,(int)uVar65 + 4,&local_1080), -1 < (int)uVar82 &&
                  (uVar82 = RtlUIntAdd(local_1080,puVar29[8],&local_1080), -1 < (int)uVar82)))) {
                uVar64 = (ulonglong)local_1080;
                local_1084 = local_1080;
LAB_1800495aa:
                pvVar23 = GetProcessHeap();
                puVar26 = HeapAlloc(pvVar23,8,uVar64 & 0xffffffff);
                puVar30 = local_1130;
                puVar70 = (ulonglong *)0x0;
                if (puVar26 != (uint *)0x0) {
                  *puVar26 = *local_1130;
                  local_11c0 = puVar26;
                  local_f58 = puVar26;
                  uVar82 = RtlULongLongAdd((ulonglong)puVar26,4,(ulonglong *)&local_f58);
                  if ((int)uVar82 < 0) {
LAB_18004973b:
                    if (local_11c0 != (uint *)0x0) {
                      pvVar23 = GetProcessHeap();
                      HeapFree(pvVar23,0,local_11c0);
                    }
                  }
                  else {
                    memcpy(local_f58,*(void **)(puVar30 + 2),(ulonglong)*puVar30);
                    uVar82 = RtlULongLongAdd((ulonglong)local_f58,(ulonglong)*puVar30,
                                             (ulonglong *)&local_f58);
                    local_11c0 = puVar26;
                    if ((int)uVar82 < 0) goto LAB_18004973b;
                    *local_f58 = puVar30[4];
                    uVar82 = RtlULongLongAdd((ulonglong)local_f58,4,(ulonglong *)&local_f58);
                    if ((int)uVar82 < 0) goto LAB_18004973b;
                    memcpy(local_f58,*(void **)(puVar30 + 6),(ulonglong)puVar30[4]);
                    uVar82 = RtlULongLongAdd((ulonglong)local_f58,(ulonglong)puVar30[4],
                                             (ulonglong *)&local_f58);
                    local_11c0 = puVar26;
                    if ((int)uVar82 < 0) goto LAB_18004973b;
                    *local_f58 = puVar30[8];
                    uVar82 = RtlULongLongAdd((ulonglong)local_f58,4,(ulonglong *)&local_f58);
                    if ((int)uVar82 < 0) goto LAB_18004973b;
                    memcpy(local_f58,*(void **)(puVar30 + 10),(ulonglong)puVar30[8]);
                    uVar82 = RtlULongLongAdd((ulonglong)local_f58,(ulonglong)puVar30[8],
                                             (ulonglong *)&local_f58);
                    local_11c0 = puVar26;
                    if ((int)uVar82 < 0) goto LAB_18004973b;
                    local_11a8 = local_1084;
                    local_1128 = puVar26;
                  }
                  uVar65 = 0;
                  puVar30 = local_1198;
                  goto LAB_18004976c;
                }
                local_1120 = 0xd0000017;
                goto LAB_180049fdb;
              }
              if (-1 < (int)uVar82) goto LAB_1800495aa;
LAB_18004976c:
              local_1120 = uVar82 | 0x10000000;
              if ((int)local_1120 < 0) {
LAB_1800497d7:
                puVar70 = (ulonglong *)0x0;
              }
              else {
                local_107c = 8;
                puVar26 = local_1128;
                local_1120 = RtlUIntAdd(8,local_11d8,&local_107c);
                local_1120 = local_1120 | 0x10000000;
                if (-1 < (int)local_1120) {
                  local_1078 = 0;
                  uVar82 = local_107c + 7 & 0xfffffff8;
                  if (uVar82 < local_107c) {
                    local_1120 = 0xc0000095;
                  }
                  else {
                    local_1198 = puVar30;
                    local_1130 = puVar29;
                    local_1128 = puVar26;
                    local_1078 = uVar82;
                    local_1120 = RtlUIntAdd(uVar82,8,&local_1078);
                    if (-1 < (int)local_1120) {
                      iVar19 = 0;
                      local_1130 = puVar29;
                      local_1128 = puVar26;
                      if ((puStack_db0 == (uint *)0x0) || ((uint)local_db8 < 2)) {
LAB_180049c2a:
                        puVar70 = (ulonglong *)0x0;
                        local_1120 = 0xc000000d;
                      }
                      else {
                        local_f50 = puStack_db0;
                        for (; iVar19 == 0; iVar19 = iVar19 + 1) {
                          uVar82 = *local_f50;
                          local_1120 = RtlULongLongAdd((ulonglong)local_f50,4,
                                                       (ulonglong *)&local_f50);
                          if (((int)local_1120 < 0) ||
                             (local_1120 = RtlULongLongAdd((ulonglong)local_f50,(ulonglong)uVar82,
                                                           (ulonglong *)&local_f50),
                             (int)local_1120 < 0)) goto LAB_1800497d7;
                        }
                        uVar82 = *local_f50;
                        local_1120 = RtlULongLongAdd((ulonglong)local_f50,4,(ulonglong *)&local_f50)
                        ;
                        puVar70 = (ulonglong *)0x0;
                        if (-1 < (int)local_1120) {
                          local_1128 = puVar26;
                          if ((puStack_db0 == (uint *)0x0) || ((uint)local_db8 < 3))
                          goto LAB_180049c2a;
                          local_f48 = puStack_db0;
                          uVar80 = 0;
                          while( true ) {
                            GhidraSub((void *)&(local_1190), 0, 4) = (uint)uVar65;
                            puVar70 = (ulonglong *)0x0;
                            if (1 < uVar80) break;
                            uVar64 = (ulonglong)*local_f48;
                            local_1120 = RtlULongLongAdd((ulonglong)local_f48,4,
                                                         (ulonglong *)&local_f48);
                            if ((int)local_1120 < 0) goto LAB_1800497d7;
                            local_1120 = RtlULongLongAdd((ulonglong)local_f48,uVar64 & 0xffffffff,
                                                         (ulonglong *)&local_f48);
                            puVar70 = (ulonglong *)0x0;
                            if ((int)local_1120 < 0) goto LAB_180049fdb;
                            uVar80 = uVar80 + 1;
                          }
                          uVar80 = *local_f48;
                          local_1120 = RtlULongLongAdd((ulonglong)local_f48,4,
                                                       (ulonglong *)&local_f48);
                          if (-1 < (int)local_1120) {
                            local_1074 = 4;
                            iVar19 = 4;
                            local_1128 = puVar26;
                            local_1120 = RtlUIntAdd(4,local_1078,&local_1074);
                            if (((((int)local_1120 < 0) ||
                                 (local_1120 = RtlUIntAdd(local_1074,iVar19,&local_1074),
                                 (int)local_1120 < 0)) ||
                                (local_1120 = RtlUIntAdd(local_1074,uVar82,&local_1074),
                                (int)local_1120 < 0)) ||
                               ((local_1120 = RtlUIntAdd(local_1074,4,&local_1074),
                                (int)local_1120 < 0 ||
                                (local_1120 = RtlUIntAdd(local_1074,uVar80,&local_1074),
                                (int)local_1120 < 0)))) {
                              if ((int)local_1120 < 0) goto LAB_180049fdb;
                            }
                            else {
                              GhidraSub((void *)&(local_1190), 0, 4) = local_1074;
                            }
                            local_1128 = puVar26;
                            if ((uint)local_1190 < 0x400001) goto LAB_180049e64;
                            local_1120 = 0x8000ffff;
                          }
                        }
                      }
                      goto LAB_180049fdb;
                    }
                  }
                  goto LAB_1800497d7;
                }
                puVar70 = (ulonglong *)0x0;
                if ((int)local_1120 < 0) goto LAB_180049fdb;
                GhidraSub((void *)&(local_1190), 0, 4) = 0;
LAB_180049e64:
                pvVar23 = GetProcessHeap();
                puVar29 = HeapAlloc(pvVar23,8,(ulonglong)(uint)local_1190);
                puVar70 = (ulonglong *)0x0;
                if (puVar29 != (uint *)0x0) {
                  local_1178 = puVar29;
                }
                local_1120 = (-(uint)(puVar29 != (uint *)0x0) & 0x3fffffe9) + 0xd0000017;
                if (puVar29 == (uint *)0x0) {
LAB_180049fdb:
                  local_1180 = (uint *)0x0;
                }
                else {
                  local_ca8 = (uint *)0x0;
                  puStack_ca0 = (uint *)0x0;
                  local_c98 = 0;
                  uStack_c90 = 0;
                  local_f40 = (HMODULE)0x0;
                  if ((local_1128 == (uint *)0x0) || (local_1178 == (uint *)0x0)) {
                    local_1120 = 0x80070057;
                    goto LAB_180049fdb;
                  }
                  local_ca8 = local_1128;
                  local_c98 = CONCAT44((uint)local_1190,local_11a8);
                  uStack_c90 = 0;
                  puStack_ca0 = local_1178;
                  BVar10 = GetModuleHandleExW(1,L"ntdll.dll",&local_f40);
                  if ((BVar10 == 0) ||
                     (pFVar34 = GetProcAddress(local_f40,"NtQuerySystemInformation"),
                     pFVar34 == (FARPROC)0x0)) {
                    local_1120 = GetLastError();
                    if (0 < (int)local_1120) {
                      local_1120 = local_1120 & 0xffff | 0x80070000;
                    }
                    if (-1 < (int)local_1120) {
                      local_1120 = 0x80004005;
                    }
LAB_180049fc8:
                    puVar70 = (ulonglong *)0x0;
                    if (local_1120 == 0xd0000023) {
                      local_1120 = 0x8007007a;
                    }
                    else if (-1 < (int)local_1120) goto LAB_180049fed;
                    goto LAB_180049fdb;
                  }
                  IVar35 = (((code)pFVar34))(0x86);
                  local_1120 = (uint)IVar35 | 0x10000000;
                  if ((int)local_1120 < 0) goto LAB_180049fc8;
                  GhidraSub((void *)&(local_1190), 0, 4) = GhidraSub((void *)&(local_c98), 4, 4);
LAB_180049fed:
                  uVar64 = (ulonglong)(uint)local_1190;
                  puVar70 = (ulonglong *)0x0;
                  local_11e8 = (ulonglong *)0x0;
                  local_1070 = 0;
                  local_f38 = local_1178;
                  if ((uint)local_1190 < 4) {
                    local_1120 = 0xd000003e;
                    goto LAB_180049fdb;
                  }
                  uVar82 = *local_1178;
                  SVar76 = (SIZE_T)uVar82;
                  uVar80 = RtlULongLongAdd((ulonglong)local_1178,4,(ulonglong *)&local_f38);
                  if ((int)uVar80 < 0) goto LAB_18004a5f1;
                  puVar66 = (ulonglong *)0x0;
                  uVar80 = RtlUIntAdd(0,4,&local_1070);
                  puVar29 = local_f38;
                  if ((int)uVar80 < 0) {
LAB_18004a5f5:
                    puVar29 = local_1130;
                  }
                  else {
                    if ((int)uVar64 - local_1070 < (uint)SVar76) {
LAB_18004a05e:
                      local_1120 = 0xd000003e;
                      goto LAB_1800497d7;
                    }
                    SVar77 = SVar76;
                    uVar80 = RtlULongLongAdd((ulonglong)local_f38,SVar76,(ulonglong *)&local_f38);
                    iVar19 = (int)SVar77;
                    if (((int)uVar80 < 0) ||
                       (uVar80 = RtlUIntAdd(local_1070,iVar19,&local_1070), (int)uVar80 < 0))
                    goto LAB_18004a5f1;
                    if ((int)uVar64 - local_1070 < 4) goto LAB_18004a05e;
                    uVar58 = *local_f38;
                    uVar55 = (ulonglong)uVar58;
                    uVar80 = RtlULongLongAdd((ulonglong)local_f38,4,(ulonglong *)&local_f38);
                    if ((int)uVar80 < 0) {
LAB_18004a5f1:
                      puVar66 = (ulonglong *)local_11b8;
                      goto LAB_18004a5f5;
                    }
                    uVar80 = RtlUIntAdd(local_1070,4,&local_1070);
                    puVar30 = local_f38;
                    if ((int)uVar80 < 0) goto LAB_18004a5f1;
                    if ((int)uVar64 - local_1070 < (uint)uVar55) goto LAB_18004a05e;
                    uVar56 = uVar55;
                    uVar80 = RtlULongLongAdd((ulonglong)local_f38,uVar55 & 0xffffffff,
                                             (ulonglong *)&local_f38);
                    iVar86 = (int)uVar56;
                    if (((int)uVar80 < 0) ||
                       (uVar80 = RtlUIntAdd(local_1070,iVar86,&local_1070), (int)uVar80 < 0))
                    goto LAB_18004a5f1;
                    if ((int)uVar64 - local_1070 < 4) goto LAB_18004a05e;
                    uVar62 = *local_f38;
                    uVar80 = RtlULongLongAdd((ulonglong)local_f38,4,(ulonglong *)&local_f38);
                    if (((int)uVar80 < 0) ||
                       (uVar80 = RtlUIntAdd(local_1070,4,&local_1070), (int)uVar80 < 0)) {
LAB_18004a5e7:
                      puVar66 = (ulonglong *)(uint *)0x0;
                      goto LAB_18004a5f5;
                    }
                    if ((int)uVar64 - local_1070 < uVar62) goto LAB_18004a05e;
                    uVar80 = RtlUIntAdd(local_1070,uVar62,&local_1070);
                    if ((int)uVar80 < 0) goto LAB_18004a5e7;
                    if (((uint)uVar64 != local_1070) ||
                       ((ulonglong)(uVar62 + iVar86 + iVar19) + 0xc != (uVar64 & 0xffffffff)))
                    goto LAB_18004a05e;
                    pvVar23 = GetProcessHeap();
                    puVar26 = HeapAlloc(pvVar23,8,0x30);
                    if (puVar26 == (uint *)0x0) {
                      puVar29 = local_1130;
LAB_18004a4e8:
                      uVar80 = 0xc0000017;
                    }
                    else {
                      if (puVar29 != (uint *)0x0) {
                        *puVar26 = uVar82;
                        pvVar23 = GetProcessHeap();
                        pvVar31 = HeapAlloc(pvVar23,8,SVar76);
                        if (pvVar31 != (LPVOID)0x0) {
                          *(LPVOID *)(puVar26 + 2) = pvVar31;
                          memcpy(pvVar31,puVar29,SVar76);
                          goto LAB_18004a2e4;
                        }
                        puVar29 = local_1130;
LAB_18004a3bb:
                        pvVar31 = *(LPVOID *)(puVar26 + 2);
                        if (pvVar31 != (LPVOID)0x0) {
                          pvVar23 = GetProcessHeap();
                          HeapFree(pvVar23,0,pvVar31);
                          puVar26[2] = 0;
                          puVar26[3] = 0;
                        }
                        pvVar31 = *(LPVOID *)(puVar26 + 6);
                        if (pvVar31 != (LPVOID)0x0) {
                          pvVar23 = GetProcessHeap();
                          HeapFree(pvVar23,0,pvVar31);
                          puVar26[6] = 0;
                          puVar26[7] = 0;
                        }
                        pvVar31 = *(LPVOID *)(puVar26 + 10);
                        if (pvVar31 != (LPVOID)0x0) {
                          pvVar23 = GetProcessHeap();
                          HeapFree(pvVar23,0,pvVar31);
                          puVar26[10] = 0;
                          puVar26[0xb] = 0;
                        }
                        pvVar23 = GetProcessHeap();
                        HeapFree(pvVar23,0,puVar26);
                        goto LAB_18004a4e8;
                      }
                      *puVar26 = 0;
                      puVar26[2] = 0;
                      puVar26[3] = 0;
LAB_18004a2e4:
                      puVar29 = local_1130;
                      if (puVar30 == (uint *)0x0) {
                        puVar26[4] = 0;
                        puVar26[6] = 0;
                        puVar26[7] = 0;
                      }
                      else {
                        puVar26[4] = uVar58;
                        pvVar23 = GetProcessHeap();
                        pvVar31 = HeapAlloc(pvVar23,8,uVar55);
                        if (pvVar31 == (LPVOID)0x0) goto LAB_18004a3bb;
                        *(LPVOID *)(puVar26 + 6) = pvVar31;
                        memcpy(pvVar31,puVar30,uVar55);
                      }
                      if (local_f38 == (uint *)0x0) {
                        puVar26[8] = 0;
                        puVar26[10] = 0;
                        puVar26[0xb] = 0;
                      }
                      else {
                        puVar26[8] = uVar62;
                        local_1130 = puVar29;
                        pvVar23 = GetProcessHeap();
                        pvVar31 = HeapAlloc(pvVar23,8,(ulonglong)uVar62);
                        if (pvVar31 == (LPVOID)0x0) goto LAB_18004a3bb;
                        *(LPVOID *)(puVar26 + 10) = pvVar31;
                        memcpy(pvVar31,local_f38,(ulonglong)uVar62);
                      }
                      uVar80 = 0;
                      local_11e8 = (ulonglong *)puVar26;
                      local_1130 = puVar29;
                    }
                    if ((int)uVar80 < 0) {
                      puVar66 = (ulonglong *)0x0;
                      local_11b8 = (uint *)0x0;
                      if (local_11e8 != (ulonglong *)0x0) {
                        pvVar31 = *(LPVOID *)((longlong)local_11e8 + 8);
                        if (pvVar31 != (LPVOID)0x0) {
                          pvVar23 = GetProcessHeap();
                          HeapFree(pvVar23,0,pvVar31);
                          ((uint *)((longlong)local_11e8 + 8))[0] = 0;
                          ((uint *)((longlong)local_11e8 + 8))[1] = 0;
                        }
                        pvVar31 = *(LPVOID *)((longlong)local_11e8 + 0x18);
                        if (pvVar31 != (LPVOID)0x0) {
                          pvVar23 = GetProcessHeap();
                          HeapFree(pvVar23,0,pvVar31);
                          ((uint *)((longlong)local_11e8 + 0x18))[0] = 0;
                          ((uint *)((longlong)local_11e8 + 0x18))[1] = 0;
                        }
                        pvVar31 = *(LPVOID *)((longlong)local_11e8 + 0x28);
                        if (pvVar31 != (LPVOID)0x0) {
                          pvVar23 = GetProcessHeap();
                          HeapFree(pvVar23,0,pvVar31);
                          ((uint *)((longlong)local_11e8 + 0x28))[0] = 0;
                          ((uint *)((longlong)local_11e8 + 0x28))[1] = 0;
                        }
                        pvVar23 = GetProcessHeap();
                        HeapFree(pvVar23,0,local_11e8);
                        puVar66 = (ulonglong *)0x0;
                        local_11b8 = (uint *)0x0;
                      }
                    }
                    else {
                      puVar66 = local_11e8;
                      local_11b8 = (uint *)local_11e8;
                    }
                  }
                  puVar70 = (ulonglong *)0x0;
                  local_1120 = uVar80 | 0x10000000;
                  if ((int)local_1120 < 0) goto LAB_180049fdb;
                  if (((puVar66 == (ulonglong *)0x0) ||
                      (pbVar69 = *(byte **)((longlong)puVar66 + 8), pbVar69 == (byte *)0x0)) ||
                     (*(uint *)puVar66 == 0)) {
                    local_1120 = 0xd000000d;
                    goto LAB_180049fdb;
                  }
                  _Var89 = (ulonglong)*(uint *)puVar66 - 8;
                  local_1180 = MemoryAlloc(_Var89);
                  puVar30 = local_1128;
                  if (local_1180 == (uint *)0x0) {
LAB_18004ac0b:
                    puVar70 = (ulonglong *)0x0;
                    local_1120 = 0xd0000001;
                    goto LAB_180049fdb;
                  }
                  local_808 = 0x7f1137fab69605e;
                  uVar80 = (uint)_Var89;
                  uVar82 = uVar80 & 7;
                  puVar26 = local_1180;
                  local_1160 = (uint *)pbVar69;
                  if ((_Var89 & 7) == 0) {
                    GhidraSub((void *)&(local_1188), 0, 4) = 0;
                    uVar58 = 0xffffffff;
                    uVar62 = 0;
                    uVar71 = 0;
                  }
                  else {
                    GhidraSub((void *)&(local_11c0), 0, 4) = 0;
                    GhidraSub((void *)&(local_1188), 0, 4) = 0;
                    local_11a0 = 0;
                    if ((_Var89 & 7) == 0) {
                      uVar71 = 0x92f65a5;
                      GhidraSub((void *)&(local_1188), 0, 4) = 0;
                      uVar58 = 0;
LAB_18004a7f0:
                      uVar62 = 0;
                      bVar39 = ('\x04' - (char)uVar82) * '\b';
                      uVar71 = (uVar71 >> (bVar39 & 0x1f)) << (bVar39 & 0x1f);
                    }
                    else {
                      uVar12 = local_1118;
                      uVar58 = (uint)local_11c0;
                      do {
                        bVar39 = *(byte *)local_1160;
                        local_1160 = (uint *)((longlong)local_1160 + 1);
                        if (local_11a0 < 4) {
                          GhidraSub((void *)&(local_1188), 0, 4) =
                               (uint)local_1188 | (uint)bVar39 << ((byte)uVar12 - 0x20 & 0x1f);
                        }
                        else {
                          uVar58 = uVar58 | (uint)bVar39 << ((byte)uVar12 & 0x1f);
                        }
                        local_11a0 = local_11a0 + 1;
                        uVar12 = uVar12 - 8;
                      } while ((int)local_11a0 < (int)uVar82);
                      uVar71 = (uint)local_1188 ^ 0x92f65a5;
                      GhidraSub((void *)&(local_11c0), 0, 4) = uVar58 ^ 0x699a899c;
                      local_11a0 = 0;
                      local_11f8 = local_1180;
                      uVar12 = uVar71;
                      do {
                        puVar26 = (uint *)((longlong)local_11f8 + 1);
                        if ((int)local_11a0 < 4) {
                          uVar12 = uVar12 >> 0x18 | uVar12 << 8;
                          uVar62 = uVar12;
                        }
                        else {
                          uVar62 = (uint)local_11c0 >> 0x18 | (uint)local_11c0 << 8;
                          GhidraSub((void *)&(local_11c0), 0, 4) = uVar62;
                        }
                        *(char *)local_11f8 = (char)uVar62;
                        local_11a0 = local_11a0 + 1;
                        local_11f8 = puVar26;
                      } while ((int)local_11a0 < (int)uVar82);
                      local_1130 = puVar29;
                      if (uVar82 < 5) {
                        uVar62 = 0;
                        uVar12 = (uint)local_1138;
                        if (uVar82 < 4) goto LAB_18004a7f0;
                      }
                      else {
                        bVar39 = ('\b' - (char)uVar82) * '\b';
                        uVar62 = ((uVar58 ^ 0x699a899c) >> (bVar39 & 0x1f)) << (bVar39 & 0x1f);
                        uVar12 = (uint)local_1138;
                      }
                    }
                  }
                  puVar29 = local_1130;
                  uVar64 = _Var89 >> 3;
                  if (uVar64 != 0) {
                    local_1120 = 0x7f1;
                    puVar28 = (undefined1 *)((longlong)puVar26 + 7);
                    pbVar45 = (byte *)((longlong)local_1160 + 2);
                    do {
                      uVar73 = CONCAT31(CONCAT21(CONCAT11(pbVar45[-2],pbVar45[-1]),*pbVar45),
                                        pbVar45[1]);
                      uVar82 = CONCAT31(CONCAT21(CONCAT11(pbVar45[2],pbVar45[3]),pbVar45[4]),
                                        pbVar45[5]);
                      uVar71 = uVar71 ^ uVar73;
                      pbVar45 = pbVar45 + 8;
                      uVar62 = uVar62 ^ uVar82 ^ uVar71 ^ 0xac987321;
                      uVar71 = uVar71 ^ (uVar62 >> 0x16 | uVar62 << 10) +
                                        (uVar62 + 0x54969fa2 >> 0x1b | (uVar62 + 0x54969fa2) * 0x20)
                                        * 0x137f;
                      uVar62 = uVar62 ^ (uVar71 + 0x7f1137f >> 9 | (uVar71 + 0x7f1137f) * 0x800000)
                                        * 0xab69 - (uVar71 >> 0x1e | uVar71 << 2);
                      uVar71 = uVar71 ^ (uVar62 - 0x137f) * 0x605e - (uVar62 >> 0xd);
                      uVar62 = uVar62 ^ (uVar71 >> 0x1a | (uVar71 ^ 0xab69) << 6) * 0x7f1 -
                                        (uVar71 >> 0x1e | uVar71 << 2);
                      uVar71 = uVar71 ^ 0x7f1137f - (uVar62 ^ 0xab69605e);
                      uVar62 = uVar62 ^ (uVar71 >> 6 | uVar71 << 0x1a) ^ (uVar71 ^ 0x137f) * 0xab69;
                      uVar71 = uVar71 ^ (uVar62 >> 0x1e | uVar62 << 2) +
                                        (uVar62 + 0x7f1137f >> 0xf | (uVar62 + 0x7f1137f) * 0x20000)
                                        * 0x605e;
                      uVar62 = uVar62 ^ (uVar71 + 0x54969fa2 >> 0xe |
                                        (uVar71 + 0x54969fa2) * 0x40000) * 0x7f1 -
                                        (uVar71 >> 0x18 | uVar71 << 8);
                      uVar71 = uVar71 ^ (uVar62 >> 10 | uVar62 << 0x16) ^
                                        ((uVar62 ^ 0xab69605e) >> 0xc |
                                        (uVar62 ^ 0xab69605e) << 0x14) * 0x137f;
                      uVar62 = uVar62 ^ (uVar71 ^ 0x7f1) * 0xab69 ^ uVar71 >> 10;
                      uVar12 = ~uVar62;
                      uVar71 = uVar71 ^ ((uVar12 >> 5 | uVar12 << 0x1b) + 0x605e) * 0x7f1;
                      uVar62 = uVar62 ^ uVar71 - 0x7f1 ^ 0xab69605e;
                      uVar71 = uVar71 ^ (uVar62 >> 0x1e | (uVar62 ^ 0x7f1) << 2) * 0x137f +
                                        (uVar62 >> 2);
                      uVar62 = uVar62 ^ (uVar71 >> 0x19 | uVar71 << 7) +
                                        (uVar71 + 0xf80eec81 >> 6 |
                                        (uVar71 + 0xf80eec81) * 0x4000000) * 0xab69;
                      uVar71 = uVar71 ^ (uVar62 >> 9 | uVar62 << 0x17) + (uVar62 ^ 0x137f) * 0x605e;
                      uVar62 = uVar62 ^ (uVar71 >> 0x19 | uVar71 << 7) +
                                        (uVar71 >> 0x1b | (uVar71 ^ 0xab69) << 5) * 0x7f1;
                      uVar71 = uVar71 ^ uVar62 ^ 0xac987321;
                      uVar62 = uVar62 ^ ((uVar71 >> 3 | uVar71 << 0x1d) - 0xab69) * 0x137f;
                      uVar71 = uVar71 ^ (uVar62 + 0xf80eec81 >> 1) * 0x605e -
                                        (uVar62 >> 6 | uVar62 << 0x1a);
                      uVar62 = uVar62 ^ (uVar71 >> 0x12 | uVar71 << 0xe) +
                                        (uVar71 + 0xab69605e >> 0x1d | (uVar71 + 0xab69605e) * 8) *
                                        0x7f1;
                      uVar71 = uVar71 ^ (uVar62 + 0xab69605e >> 0x11 |
                                        (uVar62 + 0xab69605e) * 0x8000) * 0x137f -
                                        (uVar62 >> 0xe | uVar62 << 0x12);
                      uVar62 = uVar62 ^ (uVar71 ^ 0x605e) * 0xab69 ^ uVar71 >> 3;
                      uVar71 = uVar71 ^ (uVar62 >> 0x1e | uVar62 << 2) ^
                                        (uVar62 >> 0x1c | (uVar62 ^ 0x7f1137f) << 4) * 0x605e ^
                               (uint)local_1188;
                      uVar62 = uVar62 ^ uVar58;
                      puVar28[-4] = (char)uVar71;
                      *puVar28 = (char)uVar62;
                      puVar28[-5] = (char)(uVar71 >> 8);
                      puVar28[-1] = (char)(uVar62 >> 8);
                      puVar28[-6] = (char)(uVar71 >> 0x10);
                      puVar28[-2] = (char)(uVar62 >> 0x10);
                      puVar28[-7] = (char)(uVar71 >> 0x18);
                      puVar28[-3] = (char)(uVar62 >> 0x18);
                      puVar28 = puVar28 + 8;
                      uVar64 = uVar64 - 1;
                      GhidraSub((void *)&(local_1188), 0, 4) = uVar73;
                      uVar58 = uVar82;
                    } while (uVar64 != 0);
                    uVar12 = (uint)local_1138;
                  }
                  bVar39 = 0;
                  uVar64 = 0;
                  if (_Var89 != 0) {
                    do {
                      bVar39 = bVar39 ^ *(byte *)(uVar64 + (longlong)local_1180);
                      uVar64 = uVar64 + 1;
                    } while (uVar64 < _Var89);
                  }
                  if ((ulonglong)bVar39 != *(ulonglong *)(pbVar69 + _Var89)) {
                    MemoryFree(local_1180);
                    goto LAB_18004ac0b;
                  }
                  local_106c = 0;
                  local_f28 = local_1180;
                  if (uVar80 < 4) {
LAB_18004afcf:
LAB_18004afd3:
                    uVar58 = 0xc000003e;
                    local_1128 = puVar30;
                  }
                  else {
                    uVar82 = *local_1180;
                    uVar58 = RtlULongLongAdd((ulonglong)local_1180,4,(ulonglong *)&local_f28);
                    local_1130 = puVar29;
                    local_1128 = puVar30;
                    if (-1 < (int)uVar58) {
                      puVar26 = puVar29;
                      uVar58 = RtlUIntAdd(0,4,&local_106c);
                      local_1130 = puVar26;
                      local_1128 = puVar30;
                      if (-1 < (int)uVar58) {
                        if (uVar80 - local_106c < 4) {
LAB_18004accf:
                          local_1130 = puVar26;
                          goto LAB_18004afd3;
                        }
                        uVar62 = *local_f28;
                        uVar58 = RtlULongLongAdd((ulonglong)local_f28,4,(ulonglong *)&local_f28);
                        local_1130 = puVar26;
                        local_1128 = puVar30;
                        if (-1 < (int)uVar58) {
                          uVar58 = RtlUIntAdd(local_106c,4,&local_106c);
                          local_1130 = puVar26;
                          local_1128 = puVar30;
                          if (-1 < (int)uVar58) {
                            if (uVar80 - local_106c < uVar62) goto LAB_18004accf;
                            uVar58 = RtlUIntAdd(local_106c,uVar62,&local_106c);
                            puVar67 = local_f28;
                            local_1130 = puVar26;
                            local_1128 = puVar30;
                            if ((int)uVar58 < 0) goto LAB_18004afe4;
                            if (((_Var89 & 0xffffffff) + (longlong)local_1180 <
                                 (longlong)local_f28 + (ulonglong)uVar62) ||
                               (7 < (((_Var89 & 0xffffffff) - (longlong)local_f28) -
                                    (ulonglong)uVar62) + (longlong)local_1180)) goto LAB_18004afcf;
                            local_11e8 = (ulonglong *)0x0;
                            local_f20 = (uint *)0x0;
                            local_f18 = (uint *)0x0;
                            local_f10 = (uint *)0x0;
                            uVar58 = 0;
                            local_11a0 = 0;
                            if (local_f28 == (uint *)0x0) {
LAB_18004af23:
                              if (uVar62 != 0) {
                                pvVar23 = GetProcessHeap();
                                local_11e8 = HeapAlloc(pvVar23,8,(ulonglong)uVar62);
                                if (local_11e8 == (ulonglong *)0x0) {
                                  uVar58 = 0xc0000017;
                                  goto LAB_18004afa8;
                                }
                                uVar58 = 0;
                              }
                              if (local_f28 != (uint *)0x0) {
                                memcpy(local_11e8,local_f28,(ulonglong)uVar62);
                              }
                              puStack_da0 = local_11e8;
                              local_da8 = CONCAT44(uVar62,local_11a0);
                            }
                            else {
                              uVar58 = RtlULongLongAdd((ulonglong)local_f28,(ulonglong)uVar62,
                                                       (ulonglong *)&local_f20);
                              local_1130 = puVar29;
                              local_1128 = puVar30;
                              if (-1 < (int)uVar58) {
                                uVar65 = 0;
                                puVar26 = local_f20;
                                while (puVar67 < puVar26) {
                                  uVar58 = RtlULongLongAdd((ulonglong)puVar67,4,
                                                           (ulonglong *)&local_f18);
                                  if ((int)uVar58 < 0) goto LAB_18004afa8;
                                  if (puVar26 < local_f18) goto LAB_18004af16;
                                  local_1068 = (uint)uVar65;
                                  uVar58 = RtlUIntAdd(4,*puVar67,&local_1068);
                                  if ((int)uVar58 < 0) goto LAB_18004afe4;
                                  uVar58 = RtlULongLongAdd((ulonglong)puVar67,(ulonglong)local_1068,
                                                           (ulonglong *)&local_f10);
                                  if ((int)uVar58 < 0) goto LAB_18004afa8;
                                  if (puVar26 < local_f10) goto LAB_18004af16;
                                  local_11a0 = local_11a0 + 1;
                                  puVar67 = local_f10;
                                }
                                if (puVar67 != puVar26) {
LAB_18004af16:
                                  uVar58 = 0xc000000d;
                                  goto LAB_18004afe4;
                                }
                                goto LAB_18004af23;
                              }
                            }
LAB_18004afa8:
                            if (-1 < (int)uVar58) {
                              if (uVar82 != (uint)local_da8) {
                                uVar58 = 0xc000003e;
                              }
                            }
                          }
                        }
                      }
                    }
                  }
LAB_18004afe4:
                  puVar70 = (ulonglong *)0x0;
                  local_1120 = uVar58 | 0x10000000;
                }
              }
              uVar82 = local_1120;
              if (local_1198 != (uint *)0x0) goto LAB_1800497df;
            }
            puVar29 = local_1130;
            if (local_1130 != (uint *)0x0) {
              pvVar31 = *(LPVOID *)(local_1130 + 2);
              if (pvVar31 != (LPVOID)0x0) {
                pvVar23 = GetProcessHeap();
                HeapFree(pvVar23,0,pvVar31);
                puVar29[2] = 0;
                puVar29[3] = 0;
              }
              pvVar31 = *(LPVOID *)(puVar29 + 6);
              if (pvVar31 != (LPVOID)0x0) {
                pvVar23 = GetProcessHeap();
                HeapFree(pvVar23,0,pvVar31);
                puVar29[6] = 0;
                puVar29[7] = 0;
              }
              pvVar31 = *(LPVOID *)(puVar29 + 10);
              if (pvVar31 != (LPVOID)0x0) {
                pvVar23 = GetProcessHeap();
                HeapFree(pvVar23,0,pvVar31);
                puVar29[10] = 0;
                puVar29[0xb] = 0;
              }
              pvVar23 = GetProcessHeap();
              HeapFree(pvVar23,0,puVar29);
              puVar70 = (ulonglong *)0x0;
            }
            puVar29 = local_1128;
            if (local_1128 != (uint *)0x0) {
              pvVar23 = GetProcessHeap();
              HeapFree(pvVar23,0,puVar29);
              puVar70 = (ulonglong *)0x0;
            }
            if (local_1178 != (uint *)0x0) {
              pvVar23 = GetProcessHeap();
              HeapFree(pvVar23,0,local_1178);
              puVar70 = (ulonglong *)0x0;
            }
            if (local_11b8 != (uint *)0x0) {
              pvVar31 = *(LPVOID *)(local_11b8 + 2);
              if (pvVar31 != (LPVOID)0x0) {
                pvVar23 = GetProcessHeap();
                HeapFree(pvVar23,0,pvVar31);
                local_11b8[2] = 0;
                local_11b8[3] = 0;
              }
              pvVar31 = *(LPVOID *)(local_11b8 + 6);
              if (pvVar31 != (LPVOID)0x0) {
                pvVar23 = GetProcessHeap();
                HeapFree(pvVar23,0,pvVar31);
                local_11b8[6] = 0;
                local_11b8[7] = 0;
              }
              pvVar31 = *(LPVOID *)(local_11b8 + 10);
              if (pvVar31 != (LPVOID)0x0) {
                pvVar23 = GetProcessHeap();
                HeapFree(pvVar23,0,pvVar31);
                local_11b8[10] = 0;
                local_11b8[0xb] = 0;
              }
              pvVar23 = GetProcessHeap();
              HeapFree(pvVar23,0,local_11b8);
              puVar70 = (ulonglong *)0x0;
            }
            if (local_1180 != (uint *)0x0) {
              pvVar23 = GetProcessHeap();
              HeapFree(pvVar23,0,local_1180);
              puVar70 = (ulonglong *)0x0;
            }
            if (-1 < (int)uVar82) {
              uVar65 = 1;
              if ((uint)local_da8 == 0) {
                local_1120 = 0xc004d501;
              }
              else {
                if ((puStack_da0 != puVar70) && ((uint)puVar70 < (uint)local_da8)) {
                  local_f08 = puStack_da0;
                  uVar64 = *puStack_da0;
                  local_1120 = RtlULongLongAdd((ulonglong)puStack_da0,4,(ulonglong *)&local_f08);
                  if ((int)local_1120 < 0) goto LAB_18004b0b6;
                  if ((uint)uVar64 == 0) {
                    local_f08 = puVar70;
                  }
                  if ((uint)uVar64 != 4) goto LAB_18004b41d;
                  local_1120 = (uint)*local_f08;
                  if (local_1120 == 0xd0000023) {
                    uVar80 = 0x8007007a;
                  }
                  else {
                    uVar80 = local_1120;
                    if ((local_1120 != 0x8007007a) && (uVar82 = local_1120, (int)local_1120 < 0))
                    goto LAB_180049a46;
                  }
                  if ((uint)local_da8 == 6) {
                    if (puStack_da0 == puVar70) goto LAB_18004b223;
                    local_f00 = puStack_da0;
                    uVar64 = (ulonglong)puVar70 & 0xffffffff;
                    while( true ) {
                      if ((uint)uVar65 <= (uint)uVar64) break;
                      uVar55 = (ulonglong)(uint)*local_f00;
                      local_1120 = RtlULongLongAdd((ulonglong)local_f00,4,(ulonglong *)&local_f00);
                      if ((int)local_1120 < 0) goto LAB_18004b0b6;
                      local_1120 = RtlULongLongAdd((ulonglong)local_f00,uVar55 & 0xffffffff,
                                                   (ulonglong *)&local_f00);
                      if ((int)local_1120 < 0) goto LAB_18004b0b6;
                      uVar65 = 1;
                      uVar64 = (ulonglong)((uint)uVar64 + 1);
                    }
                    uVar64 = *local_f00;
                    local_1120 = RtlULongLongAdd((ulonglong)local_f00,4,(ulonglong *)&local_f00);
                    if ((int)local_1120 < 0) goto LAB_18004b0b6;
                    if ((uint)uVar64 == 0) {
                      local_f00 = puVar70;
                    }
                    if ((uint)uVar64 != 8) {
LAB_18004b41d:
                      local_1120 = 0xc0000023;
                      goto LAB_18004b0b2;
                    }
                    uVar64 = *local_f00;
                    if (puStack_da0 == puVar70) goto LAB_18004b223;
                    local_ff8 = puStack_da0;
                    uVar55 = (ulonglong)puVar70 & 0xffffffff;
                    lVar88 = 4;
                    while( true ) {
                      if (1 < (uint)uVar55) break;
                      uVar56 = (ulonglong)(uint)*local_ff8;
                      local_1120 = RtlULongLongAdd((ulonglong)local_ff8,lVar88,
                                                   (ulonglong *)&local_ff8);
                      if ((int)local_1120 < 0) goto LAB_18004b0b6;
                      local_1120 = RtlULongLongAdd((ulonglong)local_ff8,uVar56 & 0xffffffff,
                                                   (ulonglong *)&local_ff8);
                      if ((int)local_1120 < 0) goto LAB_18004b0b6;
                      uVar55 = (ulonglong)((uint)uVar55 + 1);
                    }
                    uVar55 = *local_ff8;
                    local_1120 = RtlULongLongAdd((ulonglong)local_ff8,lVar88,(ulonglong *)&local_ff8
                                                );
                    if ((int)local_1120 < 0) goto LAB_18004b0b6;
                    if ((uint)uVar55 == 0) {
                      local_ff8 = puVar70;
                    }
                    if ((uint)uVar55 != (uint)lVar88) goto LAB_18004b41d;
                    uVar55 = *local_ff8;
                    if (puStack_da0 == puVar70) {
LAB_18004b223:
                      local_1120 = 0xc000000d;
                      goto LAB_18004b0b2;
                    }
                    local_ef0 = puStack_da0;
                    uVar56 = (ulonglong)puVar70 & 0xffffffff;
                    while( true ) {
                      if (2 < (uint)uVar56) break;
                      uVar57 = (ulonglong)(uint)*local_ef0;
                      local_1120 = RtlULongLongAdd((ulonglong)local_ef0,lVar88,
                                                   (ulonglong *)&local_ef0);
                      if ((int)local_1120 < 0) goto LAB_18004b0b6;
                      local_1120 = RtlULongLongAdd((ulonglong)local_ef0,uVar57 & 0xffffffff,
                                                   (ulonglong *)&local_ef0);
                      if ((int)local_1120 < 0) goto LAB_18004b0b6;
                      uVar56 = (ulonglong)((uint)uVar56 + 1);
                    }
                    uVar58 = (uint)*local_ef0;
                    local_1120 = RtlULongLongAdd((ulonglong)local_ef0,lVar88,(ulonglong *)&local_ef0
                                                );
                    if (-1 < (int)local_1120) {
                      puVar66 = local_ef0;
                      if (uVar58 == 0) {
                        puVar66 = puVar70;
                      }
                      local_ef0 = puVar66;
                      if (puStack_da0 == puVar70) goto LAB_18004b223;
                      local_ee8 = puStack_da0;
                      uVar56 = (ulonglong)puVar70 & 0xffffffff;
                      while( true ) {
                        if (3 < (uint)uVar56) break;
                        uVar57 = (ulonglong)(uint)*local_ee8;
                        local_1120 = RtlULongLongAdd((ulonglong)local_ee8,4,(ulonglong *)&local_ee8)
                        ;
                        if ((int)local_1120 < 0) goto LAB_18004b0b6;
                        local_1120 = RtlULongLongAdd((ulonglong)local_ee8,uVar57 & 0xffffffff,
                                                     (ulonglong *)&local_ee8);
                        if ((int)local_1120 < 0) goto LAB_18004b0b6;
                        uVar56 = (ulonglong)((uint)uVar56 + 1);
                      }
                      uVar56 = *local_ee8;
                      local_1120 = RtlULongLongAdd((ulonglong)local_ee8,4,(ulonglong *)&local_ee8);
                      if (-1 < (int)local_1120) {
                        if ((uint)uVar56 == 0) {
                          local_ee8 = puVar70;
                        }
                        if ((uint)uVar56 == 4) {
                          uVar56 = *local_ee8;
                          if (puStack_da0 == puVar70) goto LAB_18004b223;
                          local_ee0 = puStack_da0;
                          uVar57 = (ulonglong)puVar70 & 0xffffffff;
                          while( true ) {
                            if (4 < (uint)uVar57) break;
                            uVar68 = (ulonglong)(uint)*local_ee0;
                            local_1120 = RtlULongLongAdd((ulonglong)local_ee0,4,
                                                         (ulonglong *)&local_ee0);
                            if ((int)local_1120 < 0) goto LAB_18004b0b6;
                            local_1120 = RtlULongLongAdd((ulonglong)local_ee0,uVar68 & 0xffffffff,
                                                         (ulonglong *)&local_ee0);
                            if ((int)local_1120 < 0) goto LAB_18004b0b6;
                            uVar57 = (ulonglong)((uint)uVar57 + 1);
                          }
                          uVar57 = *local_ee0;
                          uVar82 = RtlULongLongAdd((ulonglong)local_ee0,4,(ulonglong *)&local_ee0);
                          if ((int)uVar82 < 0) goto LAB_180047e61;
                          if ((uint)uVar57 == 0) {
                            local_ee0 = (ulonglong *)0x0;
                          }
                          if ((uint)uVar57 == 4) {
                            uVar62 = (uint)*local_ee0;
                            if (uVar21 == uVar64) {
                              uVar12 = uVar62;
                              local_110c = (uint)uVar55;
                              if (((uint)uVar56 < 5) && (uVar58 < 5)) {
                                local_1120 = uVar82;
                                memcpy(puVar33,puVar66,(ulonglong)uVar58);
                                if (uVar80 != 0) {
                                  uVar82 = uVar80;
                                  local_1120 = uVar80;
                                }
                                goto LAB_180049a48;
                              }
                              local_1120 = 0x8007007a;
                              goto LAB_180049a42;
                            }
                            goto LAB_18004b0ac;
                          }
                        }
                        goto LAB_18004b41d;
                      }
                    }
                  }
                  else {
LAB_18004b0ac:
                    local_1120 = 0xc004d501;
LAB_18004b0b2:
                  }
LAB_18004b0b6:
                  uVar82 = local_1120;
                  goto LAB_180049a46;
                }
                local_1120 = 0xc000000d;
              }
LAB_180049a42:
              uVar82 = local_1120;
            }
LAB_180049a46:
            goto LAB_180049a48;
          }
        }
      }
LAB_180047b00:
      uVar82 = local_1120;
    }
LAB_180049a48:
    puVar33 = puStack_db0;
    local_db8 = 0;
    if (puStack_db0 != (uint *)0x0) {
      pvVar23 = GetProcessHeap();
      HeapFree(pvVar23,0,puVar33);
      puStack_db0 = (uint *)0x0;
    }
    puVar70 = puStack_da0;
    local_da8 = 0;
    if (puStack_da0 != (ulonglong *)0x0) {
      pvVar23 = GetProcessHeap();
      HeapFree(pvVar23,0,puVar70);
      puStack_da0 = (ulonglong *)0x0;
    }
    if (puVar24 != (undefined8 *)0x0) {
      pvVar23 = GetProcessHeap();
      HeapFree(pvVar23,0,puVar24);
    }
    if (p_Var25 != (__uint64 *)0x0) {
      pvVar23 = GetProcessHeap();
      HeapFree(pvVar23,0,p_Var25);
    }
    if ((int)uVar82 < 0) {
    }
    else {
      if (uVar12 != 0) {
        local_ed8 = 0;
        _g_WarbirdNotificationInformation = uVar12;
        DVar13 = GetModuleFileNameW((HMODULE)&IMAGE_DOS_HEADER_180000000,local_258,0x104);
        if ((DVar13 != 0) && ((DVar13 != 0x104 || (DVar13 = GetLastError(), DVar13 != 0x7a)))) {
          lVar88 = (*(code *)PTR_CreateSolidBrush_1800ad648)(0,0,0x403);
          if (lVar88 == 0) {
            GetLastError();
          }
          else {
            g_WarbirdPaintInitTime = (*(code *)PTR_CreateSolidBrush_1800ad5e8)();
            uVar12 = _g_WarbirdNotificationInformation;
            memset(&local_878,0,0x70);
            local_7e8 = 0;
            uStack_7e0 = 0;
            local_1148 = (uint *)0x0;
            local_718 = 0;
            local_714 = 0;
            uStack_70c = 0;
            uStack_708 = 0;
            local_704 = 0;
            uStack_700 = 0;
            uStack_6fc = 0;
            uStack_6f8 = 0;
            uStack_6f4 = 0;
            uStack_6f0 = 0;
            local_1160 = (uint *)0x0;
            do {
              LOCK();
              bVar90 = g_WarbirdSecureFunctionsLock == 0;
              if (bVar90) {
                g_WarbirdSecureFunctionsLock = 1;
              }
              UNLOCK();
            } while (!bVar90);
            uVar58 = 0;
            uVar80 = uVar82;
            if (g_WarbirdSecureFunctionsRefCount == 0) {
              uVar62 = 0;
              local_1190 = (undefined1 *)0x0;
              pWVar20 = MemoryAlloc(0x338);
              uVar80 = local_1120;
              if (pWVar20 != (LPCWSTR)0x0) {
                uVar73 = 0;
                puVar28 = (undefined1 *)((longlong)pWVar20 + 7);
                puVar83 = &DAT_1800971a2;
                lVar84 = 0x67;
                uVar82 = 0;
                uVar71 = 0xffffffff;
                do {
                  uVar81 = CONCAT31(CONCAT21(CONCAT11(puVar83[-2],puVar83[-1]),*puVar83),puVar83[1])
                  ;
                  uVar72 = CONCAT31(CONCAT21(CONCAT11(puVar83[2],puVar83[3]),puVar83[4]),puVar83[5])
                  ;
                  uVar58 = uVar58 ^ uVar81;
                  puVar83 = puVar83 + 8;
                  uVar74 = uVar72 ^ uVar73 ^ uVar58 ^ 0xac987321;
                  uVar58 = uVar58 ^ (uVar74 >> 0x16 | uVar74 << 10) +
                                    (uVar74 + 0x54969fa2 >> 0x1b | (uVar74 + 0x54969fa2) * 0x20) *
                                    0x137f;
                  uVar74 = uVar74 ^ (uVar58 + 0x7f1137f >> 9 | (uVar58 + 0x7f1137f) * 0x800000) *
                                    0xab69 - (uVar58 >> 0x1e | uVar58 << 2);
                  uVar58 = uVar58 ^ (uVar74 * 0x605e - (uVar74 >> 0xd)) + 0xf8a9375e;
                  uVar74 = uVar74 ^ (uVar58 >> 0x1a | (uVar58 ^ 0xab69) << 6) * 0x7f1 -
                                    (uVar58 >> 0x1e | uVar58 << 2);
                  uVar58 = uVar58 ^ 0x7f1137f - (uVar74 ^ 0xab69605e);
                  uVar74 = uVar74 ^ (uVar58 >> 6 | uVar58 << 0x1a) ^ (uVar58 ^ 0x137f) * 0xab69;
                  uVar58 = uVar58 ^ (uVar74 >> 0x1e | uVar74 << 2) +
                                    (uVar74 + 0x7f1137f >> 0xf | (uVar74 + 0x7f1137f) * 0x20000) *
                                    0x605e;
                  uVar74 = uVar74 ^ (uVar58 + 0x54969fa2 >> 0xe | (uVar58 + 0x54969fa2) * 0x40000) *
                                    0x7f1 - (uVar58 >> 0x18 | uVar58 << 8);
                  uVar58 = uVar58 ^ (uVar74 >> 10 | uVar74 << 0x16) ^
                                    ((uVar74 ^ 0xab69605e) >> 0xc | (uVar74 ^ 0xab69605e) << 0x14) *
                                    0x137f;
                  uVar74 = uVar74 ^ (uVar58 ^ 0x7f1) * 0xab69 ^ uVar58 >> 10;
                  uVar73 = ~uVar74;
                  uVar58 = uVar58 ^ ((uVar73 >> 5 | uVar73 << 0x1b) + 0x605e) * 0x7f1;
                  uVar74 = uVar58 - 0x7f1 ^ uVar74;
                  uVar73 = uVar74 ^ 0xab69605e;
                  uVar74 = uVar74 ^ 0xab6967af;
                  uVar58 = uVar58 ^ (uVar74 >> 0x1e | uVar74 << 2) * 0x137f + (uVar73 >> 2);
                  uVar73 = uVar73 ^ (uVar58 >> 0x19 | uVar58 << 7) +
                                    (uVar58 + 0xf80eec81 >> 6 | (uVar58 + 0xf80eec81) * 0x4000000) *
                                    0xab69;
                  uVar58 = uVar58 ^ (uVar73 >> 9 | uVar73 << 0x17) + (uVar73 ^ 0x137f) * 0x605e;
                  uVar73 = uVar73 ^ (uVar58 >> 0x19 | uVar58 << 7) +
                                    (uVar58 >> 0x1b | (uVar58 ^ 0xab69) << 5) * 0x7f1;
                  uVar58 = uVar58 ^ uVar73 ^ 0xac987321;
                  uVar73 = uVar73 ^ (uVar58 >> 3 | uVar58 << 0x1d) * 0x137f + 0xf2f22be9;
                  uVar58 = uVar58 ^ (uVar73 + 0xf80eec81 >> 1) * 0x605e -
                                    (uVar73 >> 6 | uVar73 << 0x1a);
                  uVar73 = uVar73 ^ (uVar58 >> 0x12 | uVar58 << 0xe) +
                                    (uVar58 + 0xab69605e >> 0x1d | (uVar58 + 0xab69605e) * 8) *
                                    0x7f1;
                  uVar58 = uVar58 ^ (uVar73 + 0xab69605e >> 0x11 | (uVar73 + 0xab69605e) * 0x8000) *
                                    0x137f - (uVar73 >> 0xe | uVar73 << 0x12);
                  uVar73 = uVar73 ^ (uVar58 ^ 0x605e) * 0xab69 ^ uVar58 >> 3;
                  uVar58 = uVar58 ^ uVar82 ^
                           (uVar73 >> 0x1e | uVar73 << 2) ^
                           (uVar73 >> 0x1c | (uVar73 ^ 0x7f1137f) << 4) * 0x605e;
                  uVar73 = uVar73 ^ uVar71;
                  puVar28[-4] = (char)uVar58;
                  *puVar28 = (char)uVar73;
                  puVar28[-5] = (char)(uVar58 >> 8);
                  puVar28[-1] = (char)(uVar73 >> 8);
                  puVar28[-6] = (char)(uVar58 >> 0x10);
                  puVar28[-2] = (char)(uVar73 >> 0x10);
                  puVar28[-7] = (char)(uVar58 >> 0x18);
                  puVar28[-3] = (char)(uVar73 >> 0x18);
                  puVar28 = puVar28 + 8;
                  lVar84 = lVar84 + -1;
                  uVar82 = uVar81;
                  uVar71 = uVar72;
                } while (lVar84 != 0);
                uVar21 = 0;
                bVar39 = 0;
                iVar19 = 0;
                do {
                  bVar39 = bVar39 ^ *(byte *)(uVar21 + (longlong)pWVar20);
                  uVar21 = uVar21 + 1;
                } while (uVar21 < 0x338);
                uVar82 = uVar80;
                if (bVar39 == 0x40) {
                  *(undefined1 *)((longlong)pWVar20 + 0x337) = 0;
                  memset(&WARBIRD__g_arModuleInfo,0,0x60);
                  pWVar52 = pWVar20;
                  while ((char)*pWVar52 != '\0') {
                    lVar84 = -1;
                    do {
                      lVar60 = lVar84;
                      lVar84 = lVar60 + 1;
                    } while (pWVar52[lVar60 + 1] != L'\0');
                    pp_Var54 = &WARBIRD__g_arModuleInfo + (longlong)local_1190 * 3;
                    BVar10 = GetModuleHandleExW(0,pWVar52,(HMODULE *)pp_Var54);
                    if (BVar10 == 0) {
                      iVar19 = -0x3fffff86;
                      break;
                    }
                    iVar19 = 0;
                    if (((((short)*(int *)&(*pp_Var54)->field_0x0 == 0x5a4d) &&
                         (uVar58 = *(uint *)&(*pp_Var54)[0x3c].field_0x0, uVar58 < 0x10000000)) &&
                        (p_Var44 = (_MODULE_INFO *)
                                   ((longlong)&(*pp_Var54)->field_0x0 + (longlong)(int)uVar58),
                        *pp_Var54 <= p_Var44)) && (*(int *)&p_Var44->field_0x0 == 0x4550)) {
                      if (((short)*(int *)&p_Var44[0x18].field_0x0 - 0x10bU & 0xfeff) == 0) {
                        *(undefined8 *)(&DAT_1800ae28c + (longlong)local_1190 * 0x18) =
                             *(undefined8 *)(p_Var44 + 0x88);
                        *(int *)(&DAT_1800ae288 + (longlong)local_1190 * 0x18) =
                             *(int *)&p_Var44[0x50].field_0x0;
                      }
                      else {
                        iVar19 = -0x3ffffff3;
                      }
                    }
                    else {
                      iVar19 = -0x3fffff85;
                    }
                    uVar58 = *(uint *)(pWVar52 + lVar60 + 2);
                    pWVar52 = pWVar52 + lVar60 + 4;
                    for (uVar71 = 0; uVar71 < uVar58; uVar71 = uVar71 + 1) {
                      lVar84 = -1;
                      do {
                        lVar60 = lVar84;
                        lVar84 = lVar60 + 1;
                      } while (*(char *)((longlong)pWVar52 + lVar84) != '\0');
                      if (-1 < iVar19) {
                        pFVar34 = GetProcAddress((HMODULE)*pp_Var54,(LPCSTR)pWVar52);
                        if (pFVar34 == (FARPROC)0x0) goto LAB_18004badc;
                        (&WARBIRD__g_FuncAddress)[uVar62] = pFVar34;
                      }
                      uVar62 = uVar62 + 1;
                      pWVar52 = (LPCWSTR)((longlong)pWVar52 + lVar60 + 2);
                    }
                    local_1190 = (undefined1 *)(ulonglong)((uint)local_1190 + 1);
                  }
LAB_18004badc:
                  if (pWVar20 != (LPCWSTR)0x0) {
                    pvVar23 = GetProcessHeap();
                    HeapFree(pvVar23,0,pWVar20);
                  }
                  if (-1 < iVar19) goto LAB_18004bb1a;
                }
                else {
                  MemoryFree(pWVar20);
                }
              }
              pp_Var54 = &WARBIRD__g_arModuleInfo;
              lVar84 = 4;
              do {
                lVar60 = lVar84;
                if (*pp_Var54 != (_MODULE_INFO *)0x0) {
                  FreeLibrary((HMODULE)*pp_Var54);
                }
                pp_Var54 = pp_Var54 + 3;
                lVar84 = lVar60 + -1;
              } while (lVar84 != 0);
              iVar19 = (int)lVar60;
              memset(&WARBIRD__g_arModuleInfo,0,(ulonglong)(iVar19 + 0x5f));
              ppuVar87 = &WARBIRD__g_FuncAddress;
              ppuVar36 = &PTR_CreateSolidBrush_18008be30;
              uVar21 = (ulonglong)(iVar19 + 1);
              do {
                puVar7 = ppuVar36[1];
                *ppuVar87 = *ppuVar36;
                ppuVar87[1] = puVar7;
                puVar7 = ppuVar36[3];
                ppuVar87[2] = ppuVar36[2];
                ppuVar87[3] = puVar7;
                puVar7 = ppuVar36[5];
                ppuVar87[4] = ppuVar36[4];
                ppuVar87[5] = puVar7;
                puVar7 = ppuVar36[7];
                ppuVar87[6] = ppuVar36[6];
                ppuVar87[7] = puVar7;
                puVar7 = ppuVar36[9];
                ppuVar87[8] = ppuVar36[8];
                ppuVar87[9] = puVar7;
                puVar7 = ppuVar36[0xb];
                ppuVar87[10] = ppuVar36[10];
                ppuVar87[0xb] = puVar7;
                puVar7 = ppuVar36[0xd];
                ppuVar87[0xc] = ppuVar36[0xc];
                ppuVar87[0xd] = puVar7;
                ppuVar87 = (undefined **)((longlong)ppuVar87 + (ulonglong)(iVar19 + 0x7f));
                puVar7 = ppuVar36[0xf];
                ppuVar87[-2] = ppuVar36[0xe];
                ppuVar87[-1] = puVar7;
                ppuVar36 = (undefined **)((longlong)ppuVar36 + (ulonglong)(iVar19 + 0x7f));
                uVar21 = uVar21 - 1;
              } while (uVar21 != 0);
              puVar7 = ppuVar36[1];
              *ppuVar87 = *ppuVar36;
              ppuVar87[1] = puVar7;
              puVar7 = ppuVar36[3];
              ppuVar87[2] = ppuVar36[2];
              ppuVar87[3] = puVar7;
              puVar7 = ppuVar36[5];
              ppuVar87[4] = ppuVar36[4];
              ppuVar87[5] = puVar7;
              puVar7 = ppuVar36[7];
              ppuVar87[6] = ppuVar36[6];
              ppuVar87[7] = puVar7;
              puVar7 = ppuVar36[9];
              ppuVar87[8] = ppuVar36[8];
              ppuVar87[9] = puVar7;
              uVar16 = *(undefined4 *)((longlong)ppuVar36 + 0x54);
              uVar5 = *(undefined4 *)(ppuVar36 + 0xb);
              uVar6 = *(undefined4 *)((longlong)ppuVar36 + 0x5c);
              *(undefined4 *)(ppuVar87 + 10) = *(undefined4 *)(ppuVar36 + 10);
              *(undefined4 *)((longlong)ppuVar87 + 0x54) = uVar16;
              *(undefined4 *)(ppuVar87 + 0xb) = uVar5;
              *(undefined4 *)((longlong)ppuVar87 + 0x5c) = uVar6;
              puVar7 = ppuVar36[0xd];
              ppuVar87[0xc] = ppuVar36[0xc];
              ppuVar87[0xd] = puVar7;
              uVar80 = uVar82;
            }
            else {
LAB_18004bb1a:
              g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + 1;
            }
            uVar82 = 0;
            LOCK();
            g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            local_318 = 0;
            local_314 = 0;
            local_1188 = 0;
            local_11a0 = 0;
            iVar19 = 0;
            local_11f0 = 0;
            local_1138 = local_1138 & 0xffffffff00000000;
            local_ed0 = (undefined8 *)0x0;
            local_11f8 = (uint *)0x0;
            local_1180 = (uint *)0x0;
            local_11b8 = (uint *)0x0;
            local_d28 = 0;
            uStack_d20 = 0;
            do {
              LOCK();
              bVar90 = g_WarbirdSecureFunctionsLock == 0;
              if (bVar90) {
                g_WarbirdSecureFunctionsLock = 1;
              }
              UNLOCK();
            } while (!bVar90);
            uVar58 = uVar80;
            if (g_WarbirdSecureFunctionsRefCount == 0) {
              local_11d8 = 0;
              local_11a8 = 0;
              local_1168 = 0;
              pWVar20 = MemoryAlloc(0x338);
              uVar58 = local_1120;
              if (pWVar20 != (LPCWSTR)0x0) {
                uVar62 = 0;
                puVar28 = (undefined1 *)((longlong)pWVar20 + 7);
                puVar83 = &DAT_1800971a2;
                lVar84 = 0x67;
                GhidraSub((void *)&(local_1178), 0, 4) = 0xffffffff;
                uVar80 = 0;
                do {
                  uVar74 = CONCAT31(CONCAT21(CONCAT11(puVar83[-2],puVar83[-1]),*puVar83),puVar83[1])
                  ;
                  uVar73 = CONCAT31(CONCAT21(CONCAT11(puVar83[2],puVar83[3]),puVar83[4]),puVar83[5])
                  ;
                  uVar82 = uVar82 ^ uVar74;
                  puVar83 = puVar83 + 8;
                  uVar71 = uVar73 ^ uVar62 ^ uVar82 ^ 0xac987321;
                  uVar82 = uVar82 ^ (uVar71 >> 0x16 | uVar71 << 10) +
                                    (uVar71 + 0x54969fa2 >> 0x1b | (uVar71 + 0x54969fa2) * 0x20) *
                                    0x137f;
                  uVar71 = uVar71 ^ (uVar82 + 0x7f1137f >> 9 | (uVar82 + 0x7f1137f) * 0x800000) *
                                    0xab69 - (uVar82 >> 0x1e | uVar82 << 2);
                  uVar82 = uVar82 ^ (uVar71 * 0x605e - (uVar71 >> 0xd)) + 0xf8a9375e;
                  uVar71 = uVar71 ^ (uVar82 >> 0x1a | (uVar82 ^ 0xab69) << 6) * 0x7f1 -
                                    (uVar82 >> 0x1e | uVar82 << 2);
                  uVar82 = uVar82 ^ 0x7f1137f - (uVar71 ^ 0xab69605e);
                  uVar71 = uVar71 ^ (uVar82 >> 6 | uVar82 << 0x1a) ^ (uVar82 ^ 0x137f) * 0xab69;
                  uVar82 = uVar82 ^ (uVar71 >> 0x1e | uVar71 << 2) +
                                    (uVar71 + 0x7f1137f >> 0xf | (uVar71 + 0x7f1137f) * 0x20000) *
                                    0x605e;
                  uVar71 = uVar71 ^ (uVar82 + 0x54969fa2 >> 0xe | (uVar82 + 0x54969fa2) * 0x40000) *
                                    0x7f1 - (uVar82 >> 0x18 | uVar82 << 8);
                  uVar82 = uVar82 ^ (uVar71 >> 10 | uVar71 << 0x16) ^
                                    ((uVar71 ^ 0xab69605e) >> 0xc | (uVar71 ^ 0xab69605e) << 0x14) *
                                    0x137f;
                  uVar71 = (uVar82 ^ 0x7f1) * 0xab69 ^ uVar82 >> 10 ^ uVar71;
                  uVar62 = ~uVar71;
                  uVar82 = uVar82 ^ ((uVar62 >> 5 | uVar62 << 0x1b) + 0x605e) * 0x7f1;
                  uVar71 = uVar82 - 0x7f1 ^ uVar71;
                  uVar62 = uVar71 ^ 0xab69605e;
                  uVar71 = uVar71 ^ 0xab6967af;
                  uVar82 = uVar82 ^ (uVar71 >> 0x1e | uVar71 << 2) * 0x137f + (uVar62 >> 2);
                  uVar62 = uVar62 ^ (uVar82 >> 0x19 | uVar82 << 7) +
                                    (uVar82 + 0xf80eec81 >> 6 | (uVar82 + 0xf80eec81) * 0x4000000) *
                                    0xab69;
                  uVar82 = uVar82 ^ (uVar62 >> 9 | uVar62 << 0x17) + (uVar62 ^ 0x137f) * 0x605e;
                  uVar62 = uVar62 ^ (uVar82 >> 0x19 | uVar82 << 7) +
                                    (uVar82 >> 0x1b | (uVar82 ^ 0xab69) << 5) * 0x7f1;
                  uVar82 = uVar62 ^ uVar82 ^ 0xac987321;
                  uVar62 = uVar62 ^ (uVar82 >> 3 | uVar82 << 0x1d) * 0x137f + 0xf2f22be9;
                  uVar82 = uVar82 ^ (uVar62 + 0xf80eec81 >> 1) * 0x605e -
                                    (uVar62 >> 6 | uVar62 << 0x1a);
                  uVar62 = uVar62 ^ (uVar82 >> 0x12 | uVar82 << 0xe) +
                                    (uVar82 + 0xab69605e >> 0x1d | (uVar82 + 0xab69605e) * 8) *
                                    0x7f1;
                  uVar82 = uVar82 ^ (uVar62 + 0xab69605e >> 0x11 | (uVar62 + 0xab69605e) * 0x8000) *
                                    0x137f - (uVar62 >> 0xe | uVar62 << 0x12);
                  uVar62 = uVar62 ^ (uVar82 ^ 0x605e) * 0xab69 ^ uVar82 >> 3;
                  uVar82 = (uVar62 >> 0x1e | uVar62 << 2) ^
                           (uVar62 >> 0x1c | (uVar62 ^ 0x7f1137f) << 4) * 0x605e ^ uVar82 ^ uVar80;
                  uVar62 = uVar62 ^ (uint)local_1178;
                  puVar28[-4] = (char)uVar82;
                  *puVar28 = (char)uVar62;
                  puVar28[-5] = (char)(uVar82 >> 8);
                  puVar28[-1] = (char)(uVar62 >> 8);
                  puVar28[-6] = (char)(uVar82 >> 0x10);
                  puVar28[-2] = (char)(uVar62 >> 0x10);
                  puVar28[-7] = (char)(uVar82 >> 0x18);
                  puVar28[-3] = (char)(uVar62 >> 0x18);
                  puVar28 = puVar28 + 8;
                  lVar84 = lVar84 + -1;
                  GhidraSub((void *)&(local_1178), 0, 4) = uVar73;
                  uVar80 = uVar74;
                } while (lVar84 != 0);
                uVar21 = 0;
                bVar39 = 0;
                do {
                  bVar39 = bVar39 ^ *(byte *)(uVar21 + (longlong)pWVar20);
                  uVar21 = uVar21 + 1;
                } while (uVar21 < 0x338);
                uVar80 = uVar58;
                if (bVar39 == 0x40) {
                  *(undefined1 *)((longlong)pWVar20 + 0x337) = 0;
                  memset(&WARBIRD__g_arModuleInfo,0,0x60);
                  pWVar52 = pWVar20;
                  while ((char)*pWVar52 != '\0') {
                    lVar84 = -1;
                    do {
                      lVar60 = lVar84;
                      lVar84 = lVar60 + 1;
                    } while (pWVar52[lVar60 + 1] != L'\0');
                    lVar84 = (ulonglong)local_1168 * 0x18;
                    pp_Var54 = &WARBIRD__g_arModuleInfo + (ulonglong)local_1168 * 3;
                    BVar10 = GetModuleHandleExW(0,pWVar52,(HMODULE *)pp_Var54);
                    if (BVar10 == 0) {
                      local_11a8 = -0x3fffff86;
                      break;
                    }
                    local_11a8 = 0;
                    if ((((short)*(int *)&(*pp_Var54)->field_0x0 == 0x5a4d) &&
                        (uVar82 = *(uint *)&(*pp_Var54)[0x3c].field_0x0, uVar82 < 0x10000000)) &&
                       ((p_Var44 = (_MODULE_INFO *)
                                   ((longlong)&(*pp_Var54)->field_0x0 + (longlong)(int)uVar82),
                        *pp_Var54 <= p_Var44 && (*(int *)&p_Var44->field_0x0 == 0x4550)))) {
                      if (((short)*(int *)&p_Var44[0x18].field_0x0 - 0x10bU & 0xfeff) == 0) {
                        *(undefined8 *)(&DAT_1800ae28c + lVar84) = *(undefined8 *)(p_Var44 + 0x88);
                        *(int *)(&DAT_1800ae288 + lVar84) = *(int *)&p_Var44[0x50].field_0x0;
                      }
                      else {
                        local_11a8 = -0x3ffffff3;
                      }
                    }
                    else {
                      local_11a8 = -0x3fffff85;
                    }
                    uVar82 = *(uint *)(pWVar52 + lVar60 + 2);
                    pWVar52 = pWVar52 + lVar60 + 4;
                    for (uVar62 = 0; uVar62 < uVar82; uVar62 = uVar62 + 1) {
                      lVar84 = -1;
                      do {
                        lVar60 = lVar84;
                        lVar84 = lVar60 + 1;
                      } while (*(char *)((longlong)pWVar52 + lVar84) != '\0');
                      if (-1 < (int)local_11a8) {
                        pFVar34 = GetProcAddress((HMODULE)*pp_Var54,(LPCSTR)pWVar52);
                        if (pFVar34 == (FARPROC)0x0) goto LAB_18004c173;
                        (&WARBIRD__g_FuncAddress)[local_11d8] = pFVar34;
                      }
                      local_11d8 = local_11d8 + 1;
                      pWVar52 = (LPCWSTR)((longlong)pWVar52 + lVar60 + 2);
                    }
                    local_1168 = local_1168 + 1;
                  }
LAB_18004c173:
                  if (pWVar20 != (LPCWSTR)0x0) {
                    pvVar23 = GetProcessHeap();
                    HeapFree(pvVar23,0,pWVar20);
                  }
                  if (-1 < (int)local_11a8) goto LAB_18004c1b0;
                }
                else {
                  MemoryFree(pWVar20);
                }
              }
              pp_Var54 = &WARBIRD__g_arModuleInfo;
              lVar84 = 4;
              do {
                lVar60 = lVar84;
                if (*pp_Var54 != (_MODULE_INFO *)0x0) {
                  FreeLibrary((HMODULE)*pp_Var54);
                }
                pp_Var54 = pp_Var54 + 3;
                lVar84 = lVar60 + -1;
              } while (lVar84 != 0);
              iVar86 = (int)lVar60;
              memset(&WARBIRD__g_arModuleInfo,0,(ulonglong)(iVar86 + 0x5f));
              ppuVar87 = &WARBIRD__g_FuncAddress;
              ppuVar36 = &PTR_CreateSolidBrush_18008be30;
              uVar21 = (ulonglong)(iVar86 + 1);
              do {
                puVar7 = ppuVar36[1];
                *ppuVar87 = *ppuVar36;
                ppuVar87[1] = puVar7;
                puVar7 = ppuVar36[3];
                ppuVar87[2] = ppuVar36[2];
                ppuVar87[3] = puVar7;
                puVar7 = ppuVar36[5];
                ppuVar87[4] = ppuVar36[4];
                ppuVar87[5] = puVar7;
                puVar7 = ppuVar36[7];
                ppuVar87[6] = ppuVar36[6];
                ppuVar87[7] = puVar7;
                puVar7 = ppuVar36[9];
                ppuVar87[8] = ppuVar36[8];
                ppuVar87[9] = puVar7;
                puVar7 = ppuVar36[0xb];
                ppuVar87[10] = ppuVar36[10];
                ppuVar87[0xb] = puVar7;
                puVar7 = ppuVar36[0xd];
                ppuVar87[0xc] = ppuVar36[0xc];
                ppuVar87[0xd] = puVar7;
                ppuVar87 = (undefined **)((longlong)ppuVar87 + (ulonglong)(iVar86 + 0x7f));
                puVar7 = ppuVar36[0xf];
                ppuVar87[-2] = ppuVar36[0xe];
                ppuVar87[-1] = puVar7;
                ppuVar36 = (undefined **)((longlong)ppuVar36 + (ulonglong)(iVar86 + 0x7f));
                uVar21 = uVar21 - 1;
              } while (uVar21 != 0);
              puVar7 = ppuVar36[1];
              *ppuVar87 = *ppuVar36;
              ppuVar87[1] = puVar7;
              puVar7 = ppuVar36[3];
              ppuVar87[2] = ppuVar36[2];
              ppuVar87[3] = puVar7;
              puVar7 = ppuVar36[5];
              ppuVar87[4] = ppuVar36[4];
              ppuVar87[5] = puVar7;
              puVar7 = ppuVar36[7];
              ppuVar87[6] = ppuVar36[6];
              ppuVar87[7] = puVar7;
              puVar7 = ppuVar36[9];
              ppuVar87[8] = ppuVar36[8];
              ppuVar87[9] = puVar7;
              uVar16 = *(undefined4 *)((longlong)ppuVar36 + 0x54);
              uVar5 = *(undefined4 *)(ppuVar36 + 0xb);
              uVar6 = *(undefined4 *)((longlong)ppuVar36 + 0x5c);
              *(undefined4 *)(ppuVar87 + 10) = *(undefined4 *)(ppuVar36 + 10);
              *(undefined4 *)((longlong)ppuVar87 + 0x54) = uVar16;
              *(undefined4 *)(ppuVar87 + 0xb) = uVar5;
              *(undefined4 *)((longlong)ppuVar87 + 0x5c) = uVar6;
              puVar7 = ppuVar36[0xd];
              ppuVar87[0xc] = ppuVar36[0xc];
              ppuVar87[0xd] = puVar7;
              uVar58 = uVar80;
            }
            else {
LAB_18004c1b0:
              g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + 1;
            }
            LOCK();
            g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            memset(&local_878,0,0x70);
            local_7e8 = 0;
            uStack_7e0 = 0;
            uVar80 = uVar12 & 0xf;
            local_318 = CONCAT22((short)(uVar12 >> 8),(short)(uVar12 >> 4)) & 0xf000f;
            local_314 = (ushort)(uVar12 >> 0xc) & 0xf;
            lVar84 = (*(code *)PTR_CreateSolidBrush_1800ad648)(0,0,0x403);
            uVar62 = 0xffffff;
            uVar82 = uVar58;
            if (lVar84 == 0) {
              DVar13 = GetLastError();
              if (0 < (int)DVar13) {
                DVar13 = DVar13 & 0xffff | 0x80070000;
              }
              if (-1 < (int)DVar13) {
                DVar13 = 0x80004005;
              }
            }
            else {
              puVar50 = (undefined4 *)0x0;
              local_ec8 = (undefined4 *)0x0;
              local_11d8 = 0;
              local_ec0 = (undefined1 *)0x0;
              local_eb8 = 0;
              local_eb0 = (undefined8 *)0x0;
              local_428[0] = 0;
              local_428[1] = 0;
              local_428[2] = 0;
              local_428[3] = 0;
              local_428[4] = 0;
              local_428[5] = 0;
              local_ea8 = 0;
              local_1064 = 0;
              local_ea0[0] = (undefined4 *)0x0;
              DVar13 = 0;
              local_1060 = 0;
              iVar86 = (((code)DAT_1800ad5f0))(8,&local_1064,0,&local_1060);
              if (iVar86 == 0) {
                DVar13 = GetLastError();
LAB_18004c2f9:
                if (0 < (int)DVar13) {
                  DVar13 = DVar13 & 0xffff | 0x80070000;
                }
                if (-1 < (int)DVar13) {
                  DVar13 = 0x80004005;
                }
              }
              else {
                SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__operator_assign(((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)
                           &local_ea8), (undefined8)MemoryAlloc((ulonglong)local_1060 * 2));
                lVar60 = local_ea8;
                if (local_ea8 != 0) {
                  SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__operator_assign(((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)
                             local_ea0), (undefined8)MemoryAlloc((ulonglong)(local_1064 + 1) << 2));
                  puVar51 = local_ea0[0];
                  if (local_ea0[0] != (undefined4 *)0x0) {
                    iVar86 = (((code)DAT_1800ad5f0))(8,&local_1064,lVar60,&local_1060);
                    if (iVar86 == 0) {
                      DVar13 = GetLastError();
                      goto LAB_18004c2f9;
                    }
                    puVar50 = puVar51;
                    if (local_1064 != 0) {
                      uVar71 = 0;
                      do {
                        uVar16 = (((code)DAT_1800ad600))();
                        *puVar51 = uVar16;
                        lVar27 = -1;
                        do {
                          lVar27 = lVar27 + 1;
                        } while (*(short *)(lVar60 + lVar27 * 2) != 0);
                        lVar60 = lVar60 + lVar27 * 2 + 2;
                        puVar51 = puVar51 + 1;
                        uVar71 = uVar71 + 1;
                      } while (uVar71 < local_1064);
                      puVar50 = local_ea0[0];
                    }
                    *puVar51 = 0x409;
                    local_ea0[0] = (undefined4 *)0x0;
                    local_11d8 = local_1064 + 1;
                    local_ec8 = puVar50;
                    goto LAB_18004c44c;
                  }
                }
                DVar13 = 0x8007000e;
              }
LAB_18004c44c:
              uVar71 = 0;
              SP__unsigned_char_SP_MEM_unsigned_char__Reset
                        ((SP__unsigned_char_SP_MEM_unsigned_char *)local_ea0);
              SP__unsigned_char_SP_MEM_unsigned_char__Reset
                        ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_ea8);
              if ((int)DVar13 < 0) {
                lVar60 = local_eb8;
              }
              else {
                local_11a8 = 0;
                uVar73 = 0;
                if (local_11d8 != 0) {
                  lVar60 = 0;
                  do {
                    for (uVar82 = uVar73; uVar82 < 0x26; uVar82 = uVar82 + 1) {
                      if (*(int *)(lVar60 + (longlong)puVar50) ==
                          *(int *)((longlong)
                                   &Gh_hee07b549____l2__uLanguageArray + (ulonglong)uVar82 * 4)) {
                        local_11a8 = uVar82;
                        goto LAB_18004c4c0;
                      }
                    }
                    uVar71 = uVar71 + 1;
                    lVar60 = lVar60 + 4;
                  } while (uVar71 < local_11d8);
                }
LAB_18004c4c0:
                local_788 = 0;
                uStack_780 = 0;
                local_778 = 0;
                uStack_770 = 0;
                local_11d8 = 0;
                iVar86 = (*(code *)PTR_CreateSolidBrush_1800ad5f8)
                                   (*(undefined4 *)
                                     ((longlong)
                                      &Gh_hee07b549____l2__uLanguageArray + (ulonglong)local_11a8 * 4),local_308
                                    ,0x55);
                if ((iVar86 != 0) &&
                   (iVar86 = (((code)DAT_1800ad5e0))(local_308,0x58,&local_788), 0 < iVar86)) {
                  local_11d8 = GhidraSub((void *)&(uStack_780), 4, 4) >> 0x1b & 1;
                }
                memset(local_3b0,0,0x90);
                pwVar46 = L"Segoe UI Light";
                plVar49 = &local_3b8;
                lVar60 = 0x13;
                do {
                  *plVar49 = (longlong)pwVar46;
                  lVar27 = -1;
                  do {
                    lVar79 = lVar27;
                    lVar27 = lVar79 + 1;
                  } while (pwVar46[lVar27] != L'\0');
                  pwVar46 = pwVar46 + lVar79 + 2;
                  plVar49 = plVar49 + 1;
                  lVar60 = lVar60 + -1;
                } while (lVar60 != 0);
                lVar60 = (ulonglong)local_11a8 * 3;
                local_11f8 = *(uint **)(local_3b0 +
                                       (ulonglong)
                                       *(byte *)((longlong)
                                                 &Gh_hbcb12d6c____l2__LangFontIndexMapping + lVar60) * 8 + -8);
                local_1180 = *(uint **)(local_3b0 +
                                       (ulonglong)
                                       *(byte *)((longlong)
                                                 &Gh_hbcb12d6c____l2__LangFontIndexMapping + lVar60 + 1) * 8 +
                                       -8);
                local_11b8 = *(uint **)(local_3b0 +
                                       (ulonglong)
                                       *(byte *)((longlong)
                                                 &Gh_hbcb12d6c____l2__LangFontIndexMapping + lVar60 + 2) * 8 +
                                       -8);
                puVar28 = MemoryAlloc(0x1c90);
                uVar82 = local_1120;
                uVar71 = 0;
                if (puVar28 == (undefined1 *)0x0) {
                  DVar13 = 0x8007000e;
                  lVar60 = 0;
                  uVar82 = uVar58;
                }
                else {
                  puVar83 = puVar28 + 7;
                  puVar53 = (undefined1 *)
                            ((longlong)
                             &Gh_hee07b549____l2__bEncryptedStringBuffer + 2);
                  lVar60 = 0x392;
                  uVar58 = 0xffffffff;
                  uVar74 = 0;
                  do {
                    uVar63 = CONCAT31(CONCAT21(CONCAT11(puVar53[-2],puVar53[-1]),*puVar53),
                                      puVar53[1]);
                    uVar81 = CONCAT31(CONCAT21(CONCAT11(puVar53[2],puVar53[3]),puVar53[4]),
                                      puVar53[5]);
                    uVar71 = uVar71 ^ uVar63;
                    puVar53 = puVar53 + 8;
                    uVar72 = uVar81 ^ uVar73 ^ uVar71 ^ 0xac987321;
                    uVar71 = uVar71 ^ (uVar72 >> 0x16 | uVar72 << 10) +
                                      (uVar72 + 0x54969fa2 >> 0x1b | (uVar72 + 0x54969fa2) * 0x20) *
                                      0x137f;
                    uVar72 = uVar72 ^ (uVar71 + 0x7f1137f >> 9 | (uVar71 + 0x7f1137f) * 0x800000) *
                                      0xab69 - (uVar71 >> 0x1e | uVar71 << 2);
                    uVar71 = uVar71 ^ (uVar72 * 0x605e - (uVar72 >> 0xd)) + 0xf8a9375e;
                    uVar72 = uVar72 ^ (uVar71 >> 0x1a | (uVar71 ^ 0xab69) << 6) * 0x7f1 -
                                      (uVar71 >> 0x1e | uVar71 << 2);
                    uVar71 = uVar71 ^ 0x7f1137f - (uVar72 ^ 0xab69605e);
                    uVar72 = uVar72 ^ (uVar71 >> 6 | uVar71 << 0x1a) ^ (uVar71 ^ 0x137f) * 0xab69;
                    uVar71 = uVar71 ^ (uVar72 >> 0x1e | uVar72 << 2) +
                                      (uVar72 + 0x7f1137f >> 0xf | (uVar72 + 0x7f1137f) * 0x20000) *
                                      0x605e;
                    uVar72 = uVar72 ^ (uVar71 + 0x54969fa2 >> 0xe | (uVar71 + 0x54969fa2) * 0x40000)
                                      * 0x7f1 - (uVar71 >> 0x18 | uVar71 << 8);
                    uVar71 = uVar71 ^ (uVar72 >> 10 | uVar72 << 0x16) ^
                                      ((uVar72 ^ 0xab69605e) >> 0xc | (uVar72 ^ 0xab69605e) << 0x14)
                                      * 0x137f;
                    uVar72 = (uVar71 ^ 0x7f1) * 0xab69 ^ uVar71 >> 10 ^ uVar72;
                    uVar73 = ~uVar72;
                    uVar71 = uVar71 ^ ((uVar73 >> 5 | uVar73 << 0x1b) + 0x605e) * 0x7f1;
                    uVar72 = uVar71 - 0x7f1 ^ uVar72;
                    uVar73 = uVar72 ^ 0xab69605e;
                    uVar72 = uVar72 ^ 0xab6967af;
                    uVar71 = uVar71 ^ (uVar72 >> 0x1e | uVar72 << 2) * 0x137f + (uVar73 >> 2);
                    uVar73 = uVar73 ^ (uVar71 >> 0x19 | uVar71 << 7) +
                                      (uVar71 + 0xf80eec81 >> 6 | (uVar71 + 0xf80eec81) * 0x4000000)
                                      * 0xab69;
                    uVar71 = uVar71 ^ (uVar73 >> 9 | uVar73 << 0x17) + (uVar73 ^ 0x137f) * 0x605e;
                    uVar73 = uVar73 ^ (uVar71 >> 0x19 | uVar71 << 7) +
                                      (uVar71 >> 0x1b | (uVar71 ^ 0xab69) << 5) * 0x7f1;
                    uVar71 = uVar71 ^ uVar73 ^ 0xac987321;
                    uVar73 = uVar73 ^ (uVar71 >> 3 | uVar71 << 0x1d) * 0x137f + 0xf2f22be9;
                    uVar71 = uVar71 ^ (uVar73 + 0xf80eec81 >> 1) * 0x605e -
                                      (uVar73 >> 6 | uVar73 << 0x1a);
                    uVar73 = uVar73 ^ (uVar71 >> 0x12 | uVar71 << 0xe) +
                                      (uVar71 + 0xab69605e >> 0x1d | (uVar71 + 0xab69605e) * 8) *
                                      0x7f1;
                    uVar71 = uVar71 ^ (uVar73 + 0xab69605e >> 0x11 | (uVar73 + 0xab69605e) * 0x8000)
                                      * 0x137f - (uVar73 >> 0xe | uVar73 << 0x12);
                    uVar73 = uVar73 ^ (uVar71 ^ 0x605e) * 0xab69 ^ uVar71 >> 3;
                    uVar71 = (uVar73 >> 0x1e | uVar73 << 2) ^
                             (uVar73 >> 0x1c | (uVar73 ^ 0x7f1137f) << 4) * 0x605e ^ uVar71 ^ uVar74
                    ;
                    uVar73 = uVar73 ^ uVar58;
                    puVar83[-4] = (char)uVar71;
                    *puVar83 = (char)uVar73;
                    puVar83[-5] = (char)(uVar71 >> 8);
                    puVar83[-1] = (char)(uVar73 >> 8);
                    puVar83[-6] = (char)(uVar71 >> 0x10);
                    puVar83[-2] = (char)(uVar73 >> 0x10);
                    puVar83[-7] = (char)(uVar71 >> 0x18);
                    puVar83[-3] = (char)(uVar73 >> 0x18);
                    puVar83 = puVar83 + 8;
                    lVar60 = lVar60 + -1;
                    uVar58 = uVar81;
                    uVar74 = uVar63;
                  } while (lVar60 != 0);
                  uVar21 = 0;
                  uVar58 = 0;
                  uVar71 = 0;
                  uVar73 = 0;
                  uVar74 = 0;
                  lVar60 = 0;
                  do {
                    puVar33 = (uint *)(puVar28 + uVar21);
                    uVar58 = *puVar33 ^ uVar58;
                    uVar71 = puVar33[1] ^ uVar71;
                    uVar73 = puVar33[2] ^ uVar73;
                    uVar74 = puVar33[3] ^ uVar74;
                    uVar21 = uVar21 + 0x10;
                  } while (uVar21 < 0x1c90);
                  uVar58 = uVar58 ^ uVar73 ^ uVar71 ^ uVar74;
                  uVar58 = uVar58 ^ uVar58 >> 0x10;
                  if (((uVar58 ^ uVar58 >> 8) & 0xff) == 0x7f) {
                    lVar60 = 0x1c90;
                    DVar13 = 0;
                    puVar83 = puVar28;
                    if (puVar28 == (undefined1 *)0x0) {
                      puVar83 = (undefined1 *)0x0;
                    }
                    plVar49 = local_428;
                    lVar27 = 6;
                    do {
                      uVar58 = 0;
                      do {
                        if (local_11a8 == uVar58) {
                          *plVar49 = (longlong)puVar83;
                        }
                        lVar79 = -1;
                        do {
                          lVar78 = lVar79;
                          lVar79 = lVar78 + 1;
                        } while (puVar83[lVar79] != '\0');
                        puVar83 = puVar83 + lVar78 + 2;
                        uVar58 = uVar58 + 1;
                      } while (uVar58 < 0x26);
                      plVar49 = plVar49 + 1;
                      lVar27 = lVar27 + -1;
                    } while (lVar27 != 0);
                    local_ec0 = puVar28;
                    SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__operator_assign(((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)
                               &local_eb0), (undefined8)MemoryAlloc(0x18));
                    puVar24 = local_eb0;
                    if (local_eb0 == (undefined8 *)0x0) {
LAB_18004ca40:
                      DVar13 = 0x8007000e;
                      puVar38 = puVar24;
                    }
                    else {
                      uVar58 = 0;
                      *local_eb0 = 0;
                      local_eb0[1] = 0;
                      local_eb0[2] = 0;
                      while( true ) {
                        uVar11 = (uint)in_stack_ffffffffffffedb8;
                        puVar38 = (undefined8 *)0x0;
                        if (2 < uVar58) break;
LAB_18004ca70:
                        if ((uint)puVar38 < 6) {
                          if (*(short *)(local_3b0 + (ulonglong)uVar58 * 2 + 0x98) !=
                              *(short *)((longlong)
                                         &Gh_hee07b549____l2__wStringIds + (longlong)puVar38 * 2))
                          goto code_r0x00018004ca94;
                          lVar27 = local_428[(longlong)puVar38];
                          lVar79 = -1;
                          do {
                            lVar79 = lVar79 + 1;
                          } while (*(char *)(lVar27 + lVar79) != '\0');
                          in_stack_ffffffffffffedc0 = 0;
                          in_stack_ffffffffffffedb8 = (uint *)0x0;
                          uVar11 = 0;
                          uVar71 = (((code)DAT_1800ad610))(0xfde9,0,lVar27);
                          if (uVar71 == 0) {
LAB_18004cb3f:
                            uVar11 = (uint)in_stack_ffffffffffffedb8;
                            DVar13 = GetLastError();
                            if (0 < (int)DVar13) {
                              DVar13 = DVar13 & 0xffff | 0x80070000;
                            }
                            puVar38 = puVar24;
                            if (-1 < (int)DVar13) {
                              DVar13 = 0x80004005;
                            }
                            goto LAB_18004cb8a;
                          }
                          in_stack_ffffffffffffedb8 = MemoryAlloc((longlong)(int)uVar71 * 2);
                          puVar24[uVar58] = in_stack_ffffffffffffedb8;
                          if (in_stack_ffffffffffffedb8 == (uint *)0x0) goto LAB_18004ca40;
                          lVar79 = -1;
                          do {
                            lVar79 = lVar79 + 1;
                          } while (*(char *)(lVar27 + lVar79) != '\0');
                          iVar86 = (((code)DAT_1800ad610))(0xfde9,0,lVar27);
                          in_stack_ffffffffffffedc0 = uVar71;
                          if (iVar86 == 0) goto LAB_18004cb3f;
                        }
                        uVar58 = uVar58 + 1;
                      }
                      local_eb0 = (undefined8 *)0x0;
                      local_ed0 = puVar24;
                      local_878 = local_11d8;
                    }
LAB_18004cb8a:
                    if (puVar38 != (undefined8 *)0x0) {
                      do {
                        puVar28 = (undefined1 *)*puVar38;
                        if (puVar28 != (undefined1 *)0x0) {
                          lVar27 = -1;
                          do {
                            lVar27 = lVar27 + 1;
                          } while (*(short *)(puVar28 + lVar27 * 2) != 0);
                          for (lVar27 = lVar27 * 2 + 2; lVar27 != 0; lVar27 = lVar27 + -1) {
                            *puVar28 = 0;
                            puVar28 = puVar28 + 1;
                          }
                          MemoryFree((void *)*puVar38);
                        }
                        puVar38 = puVar38 + 1;
                        local_11e0 = local_11e0 + -1;
                      } while (local_11e0 != 0);
                    }
                  }
                  else {
                    DVar13 = 0xc004d501;
                    MemoryFree(puVar28);
                  }
                }
              }
              if (local_ec0 != (undefined1 *)0x0) {
                puVar28 = local_ec0;
                for (; lVar60 != 0; lVar60 = lVar60 + -1) {
                  *puVar28 = 0;
                  puVar28 = puVar28 + 1;
                }
              }
              SP__unsigned_char_SP_MEM_unsigned_char__Reset
                        ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_eb0);
              SP__unsigned_char_SP_MEM_unsigned_char__Reset
                        ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_ec0);
              SP__unsigned_char_SP_MEM_unsigned_char__Reset
                        ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_ec8);
              uVar58 = uVar11;
              if ((int)DVar13 < 0) {
LAB_18004ce52:
                uVar11 = uVar58;
              }
              else {
                bVar90 = local_ed0 != (undefined8 *)0x0;
                if (bVar90) {
                  puVar24 = local_ed0;
                }
                else {
                  puVar24 = (undefined8 *)0x0;
                }
                local_870 = (undefined1 *)*puVar24;
                if (bVar90) {
                  puVar24 = local_ed0;
                }
                else {
                  puVar24 = (undefined8 *)0x0;
                }
                local_868 = (undefined1 *)puVar24[1];
                if (bVar90) {
                  puVar24 = local_ed0;
                }
                else {
                  puVar24 = (undefined8 *)0x0;
                }
                local_860 = (undefined1 *)puVar24[2];
                uStack_d10 = 0;
                local_d18 = 0x10;
                iVar86 = (*(code *)PTR_CreateSolidBrush_1800ad6b8)(0x42,0,&local_d18,0);
                if (iVar86 != 0) {
                  local_874 = GhidraSub((void *)&(local_d18), 4, 4) & 1;
                  if (uVar80 == 1) {
                    local_1188 = 0x2a;
LAB_18004cd60:
                    local_11a0 = 0xb;
                  }
                  else {
                    if (uVar80 == 2) {
                      local_1188 = 0xf;
                      goto LAB_18004cd60;
                    }
                    if (uVar80 == 3) {
                      local_1188 = 0xe1;
                      local_11a0 = 0xe1;
                    }
                  }
                  memset(local_508,0,0xdc);
                  local_4c4 = 0xdc;
                  iVar86 = (((code)DAT_1800ad630))(0,0xffffffff,local_508);
                  uVar85 = 0x60;
                  if (iVar86 != 0) {
                    local_d28 = 0;
                    uStack_d20 = CONCAT44(local_458,local_45c);
                    uVar85 = local_462;
                    if (local_462 < 0x60) {
                      uVar85 = 0x60;
                    }
                  }
                  puVar33 = local_11b8;
                  if (uVar80 == 1) {
                    puVar33 = local_11f8;
                  }
                  memset(local_628,0,0x5c);
                  DVar13 = 0;
                  lVar60 = (*(code *)PTR_CreateSolidBrush_1800ad648)(0,0,0x403);
                  if (lVar60 == 0) {
                    DVar13 = GetLastError();
                    if (0 < (int)DVar13) {
                      DVar13 = DVar13 & 0xffff | 0x80070000;
                    }
                    if (-1 < (int)DVar13) {
                      DVar13 = 0x80004005;
                      goto LAB_18004ce52;
                    }
                  }
                  else {
                    local_628[0] = (*(code *)PTR_MulDiv_1800ad608)(local_1188,uVar85,0x48);
                    local_628[0] = -local_628[0];
                    local_618 = 400;
                    local_60e = 5;
                    StringCchCopyW(local_60c,0x20,(ushort *)puVar33);
                    lVar60 = (*(code *)PTR_CreateSolidBrush_1800ad570)(local_628);
                    if (lVar60 == 0) {
                      DVar13 = GetLastError();
                      if (0 < (int)DVar13) {
                        DVar13 = DVar13 & 0xffff | 0x80070000;
                      }
                      if (-1 < (int)DVar13) {
                        DVar13 = 0x80004005;
                      }
                    }
                    else {
                      local_858 = lVar60;
                    }
                    (*(code *)PTR_CreateSolidBrush_1800ad6b0)(0);
                  }
                  if (-1 < (int)DVar13) {
                    if (uVar80 == 1) {
                      local_11b8 = local_11f8;
                    }
                    memset(local_5c8,0,0x5c);
                    DVar13 = 0;
                    lVar60 = (*(code *)PTR_CreateSolidBrush_1800ad648)(0,0,0x403);
                    if (lVar60 == 0) {
LAB_18004d127:
                      uVar11 = uVar58;
                      DVar13 = GetLastError();
                      if (0 < (int)DVar13) {
                        DVar13 = DVar13 & 0xffff | 0x80070000;
                      }
                      if (-1 < (int)DVar13) {
                        DVar13 = 0x80004005;
                      }
                      goto LAB_18004ce58;
                    }
                    local_5c8[0] = (*(code *)PTR_MulDiv_1800ad608)(local_11a0,uVar85,0x48);
                    local_5c8[0] = -local_5c8[0];
                    local_5b8 = 400;
                    local_5ae = 5;
                    StringCchCopyW(local_5ac,0x20,(ushort *)local_11b8);
                    lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad570)(local_5c8);
                    if (lVar27 == 0) {
                      DVar13 = GetLastError();
                      if (0 < (int)DVar13) {
                        DVar13 = DVar13 & 0xffff | 0x80070000;
                      }
                      if (-1 < (int)DVar13) {
                        DVar13 = 0x80004005;
                      }
                    }
                    else {
                      local_850 = lVar27;
                    }
                    (*(code *)PTR_CreateSolidBrush_1800ad6b0)(0,lVar60);
                    puVar28 = local_870;
                    if ((int)DVar13 < 0) goto LAB_18004ce58;
                    if (uVar80 == 1) {
LAB_18004d21e:
                      iVar86 = (int)uStack_d20;
                      uVar16 = GhidraSub((void *)&(uStack_d20), 4, 4);
                    }
                    else if (uVar80 == 2) {
                      iVar86 = (int)uStack_d20 / 4;
                      uVar16 = 0;
                    }
                    else {
                      iVar86 = 0;
                      uVar16 = 0;
                      if (uVar80 == 3) goto LAB_18004d21e;
                    }
                    iVar40 = 0;
                    uStack_7e0 = CONCAT44(uVar16,iVar86);
                    if (uVar80 == 1) {
                      iVar40 = 0x96;
                      iVar19 = 0x96;
                      local_11f0 = 0x2a;
                      local_1138 = CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),0x20);
                    }
                    else if ((uVar80 == 2) || (uVar80 == 3)) {
                      iVar19 = 0;
                      local_11f0 = 0;
                      local_1138 = (ulonglong)GhidraSub((void *)&(local_1138), 4, 4) << 0x20;
                    }
                    else {
                      iVar40 = 0;
                    }
                    iVar86 = iVar86 - iVar40;
                    iStack_834 = iVar86;
                    iStack_824 = iVar86;
                    lVar60 = (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar84,local_858);
                    in_stack_ffffffffffffedc0 = 0;
                    iVar40 = (*(code *)PTR_UpdateRegistry_1800ad628)
                                       (lVar84,puVar28,0xffffffff,&local_83c);
                    DVar13 = ~-(uint)(iVar40 != 0) & 0x80004005;
                    if (lVar60 != 0) {
                      (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar84,lVar60);
                    }
                    puVar28 = local_868;
                    uVar58 = 0xc50;
                    if (iVar40 != 0) {
                      lVar60 = (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar84,local_850);
                      in_stack_ffffffffffffedc0 = 0;
                      uVar11 = 0xc50;
                      iVar40 = (*(code *)PTR_UpdateRegistry_1800ad628)
                                         (lVar84,puVar28,0xffffffff,&local_82c);
                      DVar13 = ~-(uint)(iVar40 != 0) & 0x80004005;
                      if (lVar60 != 0) {
                        (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar84);
                      }
                      uVar58 = 0xc50;
                      if (iVar40 != 0) {
                        if ((uVar80 - 2 < 2) && (iVar86 = iStack_824, iStack_824 < iStack_834)) {
                          iVar86 = iStack_834;
                        }
                        if (local_878 == 0) {
                          (*(code *)PTR_UpdateRegistry_1800ad6a0)(&local_83c,iVar19,local_11f0);
                        }
                        else {
                          (*(code *)PTR_UpdateRegistry_1800ad6a0)
                                    (&local_83c,iVar86 - iStack_834,local_11f0);
                          iVar19 = iVar86 - iStack_824;
                        }
                        (*(code *)PTR_UpdateRegistry_1800ad6a0)
                                  (&local_82c,iVar19,(uint)local_1138 + iStack_830);
                        if (uVar80 - 2 < 2) {
                          uStack_7e0 = CONCAT44(iStack_820,iVar86);
                          local_840 = 0xffa8a8a8;
                        }
                        else if (uVar80 == 1) {
                          local_840 = 0xffffff;
                          memset(local_568,0,0x5c);
                          DVar13 = 0;
                          lVar60 = (*(code *)PTR_CreateSolidBrush_1800ad648)(0,0,0x403);
                          uVar58 = 0xc50;
                          if (lVar60 == 0) goto LAB_18004d127;
                          local_568[0] = (*(code *)PTR_MulDiv_1800ad608)(0xb,uVar85);
                          local_568[0] = -local_568[0];
                          local_558 = 400;
                          local_54e = 5;
                          StringCchCopyW(local_54c,0x20,(ushort *)local_1180);
                          lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad570)(local_568);
                          if (lVar27 == 0) {
                            DVar13 = GetLastError();
                            if (0 < (int)DVar13) {
                              DVar13 = DVar13 & 0xffff | 0x80070000;
                            }
                            if (-1 < (int)DVar13) {
                              DVar13 = 0x80004005;
                            }
                          }
                          else {
                            local_848 = lVar27;
                          }
                          (*(code *)PTR_CreateSolidBrush_1800ad6b0)(0,lVar60);
                          puVar28 = local_860;
                          if ((int)DVar13 < 0) goto LAB_18004ce58;
                          local_814 = iVar86;
                          lVar60 = (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar84,local_848);
                          in_stack_ffffffffffffedc0 = 0;
                          uVar11 = 0x460;
                          iVar19 = (*(code *)PTR_UpdateRegistry_1800ad628)
                                             (lVar84,puVar28,0xffffffff,&local_81c);
                          DVar13 = ~-(uint)(iVar19 != 0) & 0x80004005;
                          if (lVar60 != 0) {
                            (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar84,lVar60);
                          }
                          uVar58 = 0x460;
                          if (iVar19 == 0) goto LAB_18004ce52;
                          local_814 = local_814 + 0x18;
                          if (local_814 < 0x5a) {
                            local_814 = 0x5a;
                          }
                          local_810 = 0x20;
                          local_81c = (*(code *)PTR_MulDiv_1800ad608)(local_81c,uVar85,0x60);
                          local_818 = (*(code *)PTR_MulDiv_1800ad608)(local_818,uVar85,0x60);
                          local_814 = (*(code *)PTR_MulDiv_1800ad608)(local_814,uVar85,0x60);
                          local_810 = (*(code *)PTR_MulDiv_1800ad608)(local_810,uVar85,0x60);
                          if (local_878 == 0) {
                            iVar19 = iStack_834;
                            if (iStack_834 <= iStack_824) {
                              iVar19 = iStack_824;
                            }
                            iVar19 = (iVar19 - local_814) + local_81c;
                          }
                          else {
                            iVar19 = local_83c;
                            if (local_82c <= local_83c) {
                              iVar19 = local_82c;
                            }
                          }
                          (*(code *)PTR_UpdateRegistry_1800ad6a0)
                                    (&local_81c,iVar19,iStack_820 + 0x24);
                        }
                        uVar58 = local_878;
                        in_stack_ffffffffffffedc0 = 0;
                        iVar86 = GhidraSub((void *)&(uStack_7e0), 4, 4);
                        iVar19 = (int)uStack_7e0;
                        if (uVar80 == 1) {
                          local_7e8 = 0;
                        }
                        else if (uVar80 == 2) {
                          local_740 = 0;
                          uStack_738 = 0;
                          local_730 = 0;
                          uStack_728 = 0;
                          iStack_724 = 0;
                          iStack_720 = 0;
                          uStack_71c = 0;
                          uVar65 = (*(code *)PTR_UpdateRegistry_1800ad698)(0,1);
                          local_740 = CONCAT44(GhidraSub((void *)&(local_740), 4, 4),0x28);
                          iVar40 = (*(code *)PTR_UpdateRegistry_1800ad658)(uVar65,&local_740);
                          if (iVar40 != 0) {
                            (*(code *)PTR_UpdateRegistry_1800ad690)(0,(longlong)&local_730 + 4);
                            (*(code *)PTR_UpdateRegistry_1800ad690)(0,&iStack_724);
                            if (uVar58 == 0) {
                              iVar19 = ((iStack_724 - iVar19) * 0x5f) / 100;
                            }
                            else {
                              iVar19 = (iStack_724 * 5) / 100 + GhidraSub((void *)&(local_730), 4, 4);
                            }
                            iVar86 = (iStack_720 - iVar86) * 0x5f;
LAB_18004d7b1:
                            local_7e8 = CONCAT44(iVar86 / 100,iVar19);
                          }
                        }
                        else if (uVar80 == 3) {
                          local_768 = 0;
                          uStack_760 = 0;
                          local_758 = 0;
                          uStack_750 = 0;
                          iStack_74c = 0;
                          iStack_748 = 0;
                          uStack_744 = 0;
                          uVar65 = (*(code *)PTR_UpdateRegistry_1800ad698)(0);
                          local_768 = CONCAT44(GhidraSub((void *)&(local_768), 4, 4),0x28);
                          iVar40 = (*(code *)PTR_UpdateRegistry_1800ad658)(uVar65,&local_768);
                          if (iVar40 != 0) {
                            (*(code *)PTR_UpdateRegistry_1800ad690)(0,(longlong)&local_758 + 4);
                            (*(code *)PTR_UpdateRegistry_1800ad690)(0,&iStack_74c);
                            iVar19 = ((iStack_74c - iVar19) * 0x32) / 100;
                            iVar86 = (iStack_748 - iVar86) * 0x32;
                            goto LAB_18004d7b1;
                          }
                        }
                        DVar13 = 0;
                        goto LAB_18004ce58;
                      }
                    }
                  }
                  goto LAB_18004ce52;
                }
                DVar13 = GetLastError();
                if (0 < (int)DVar13) {
                  DVar13 = DVar13 & 0xffff | 0x80070000;
                }
                if (-1 < (int)DVar13) {
                  DVar13 = 0x80004005;
                }
                local_874 = 0;
              }
LAB_18004ce58:
              (*(code *)PTR_CreateSolidBrush_1800ad6b0)(0);
            }
            uVar58 = uVar12 & 0xf;
            iVar19 = 1;
            do {
              LOCK();
              bVar90 = g_WarbirdSecureFunctionsLock == 0;
              if (bVar90) {
                g_WarbirdSecureFunctionsLock = 1;
              }
              UNLOCK();
            } while (!bVar90);
            if ((0 < g_WarbirdSecureFunctionsRefCount) &&
               (g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + -1,
               g_WarbirdSecureFunctionsRefCount == 0)) {
              pp_Var54 = &WARBIRD__g_arModuleInfo;
              lVar84 = 4;
              do {
                lVar60 = lVar84;
                if (*pp_Var54 != (_MODULE_INFO *)0x0) {
                  FreeLibrary((HMODULE)*pp_Var54);
                }
                pp_Var54 = pp_Var54 + 3;
                lVar84 = lVar60 + -1;
              } while (lVar84 != 0);
              iVar19 = (int)lVar60;
              memset(&WARBIRD__g_arModuleInfo,0,(ulonglong)(iVar19 + 0x5f));
              ppuVar87 = &WARBIRD__g_FuncAddress;
              ppuVar36 = &PTR_CreateSolidBrush_18008be30;
              uVar21 = (ulonglong)(iVar19 + 1);
              do {
                uVar64 = uVar21;
                puVar7 = ppuVar36[1];
                *ppuVar87 = *ppuVar36;
                ppuVar87[1] = puVar7;
                puVar7 = ppuVar36[3];
                ppuVar87[2] = ppuVar36[2];
                ppuVar87[3] = puVar7;
                puVar7 = ppuVar36[5];
                ppuVar87[4] = ppuVar36[4];
                ppuVar87[5] = puVar7;
                puVar7 = ppuVar36[7];
                ppuVar87[6] = ppuVar36[6];
                ppuVar87[7] = puVar7;
                puVar7 = ppuVar36[9];
                ppuVar87[8] = ppuVar36[8];
                ppuVar87[9] = puVar7;
                puVar7 = ppuVar36[0xb];
                ppuVar87[10] = ppuVar36[10];
                ppuVar87[0xb] = puVar7;
                puVar7 = ppuVar36[0xd];
                ppuVar87[0xc] = ppuVar36[0xc];
                ppuVar87[0xd] = puVar7;
                ppuVar87 = (undefined **)((longlong)ppuVar87 + (ulonglong)(iVar19 + 0x7f));
                puVar7 = ppuVar36[0xf];
                ppuVar87[-2] = ppuVar36[0xe];
                ppuVar87[-1] = puVar7;
                ppuVar36 = (undefined **)((longlong)ppuVar36 + (ulonglong)(iVar19 + 0x7f));
                uVar21 = uVar64 - 1;
              } while (uVar21 != 0);
              puVar7 = ppuVar36[1];
              *ppuVar87 = *ppuVar36;
              ppuVar87[1] = puVar7;
              puVar7 = ppuVar36[3];
              ppuVar87[2] = ppuVar36[2];
              ppuVar87[3] = puVar7;
              puVar7 = ppuVar36[5];
              ppuVar87[4] = ppuVar36[4];
              ppuVar87[5] = puVar7;
              puVar7 = ppuVar36[7];
              ppuVar87[6] = ppuVar36[6];
              ppuVar87[7] = puVar7;
              puVar7 = ppuVar36[9];
              ppuVar87[8] = ppuVar36[8];
              ppuVar87[9] = puVar7;
              uVar16 = *(undefined4 *)((longlong)ppuVar36 + 0x54);
              uVar5 = *(undefined4 *)(ppuVar36 + 0xb);
              uVar6 = *(undefined4 *)((longlong)ppuVar36 + 0x5c);
              *(undefined4 *)(ppuVar87 + 10) = *(undefined4 *)(ppuVar36 + 10);
              *(undefined4 *)((longlong)ppuVar87 + 0x54) = uVar16;
              *(undefined4 *)(ppuVar87 + 0xb) = uVar5;
              *(undefined4 *)((longlong)ppuVar87 + 0x5c) = uVar6;
              puVar7 = ppuVar36[0xd];
              ppuVar87[0xc] = ppuVar36[0xc];
              ppuVar87[0xd] = puVar7;
              iVar19 = (int)uVar64;
            }
            LOCK();
            g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            SP__unsigned_char_SP_MEM_unsigned_char__Reset
                      ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_ed0);
            uVar21 = local_7e8;
            if (-1 < (int)DVar13) {
              local_e80 = local_7e8;
              local_c68 = 0;
              memset(&local_c64,0,100);
              lVar84 = (*(code *)PTR_CreateSolidBrush_1800ad5a0)(lVar88,7);
              iVar86 = 0;
              if ((lVar84 == 0) ||
                 (iVar40 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)(lVar84,0x68,&local_c68),
                 iVar40 == 0)) {
LAB_18004d8b1:
                if (uVar58 == 1) goto LAB_18004d8bb;
              }
              else {
                if ((local_c56 != 0x20) ||
                   (((local_c50 == 0 || (local_c64 < 1)) || (iVar86 = iVar19, local_c60 < 1)))) {
                  iVar86 = 0;
                }
                if (iVar86 == 0) goto LAB_18004d8b1;
LAB_18004d8bb:
                (*(code *)PTR_UpdateRegistry_1800ad6a0)
                          (&local_83c,uVar21 & 0xffffffff,GhidraSub((void *)&(local_e80), 4, 4));
                (*(code *)PTR_UpdateRegistry_1800ad6a0)
                          (&local_82c,uVar21 & 0xffffffff,GhidraSub((void *)&(local_e80), 4, 4));
                if (uVar58 == 1) {
                  local_1160 = (uint *)(*(code *)PTR_CreateSolidBrush_1800ad578)
                                                 (~-(uint)(local_874 != 0) & 0xb26720);
                }
              }
              (((code)DAT_1800ad5d0))(lVar88);
              lVar84 = local_858;
              puVar28 = local_870;
              uVar71 = local_874;
              uVar73 = 0x810;
              if (local_878 != 0) {
                uVar73 = 0x20812;
              }
              if (iVar86 == 0) {
                local_11f0 = 0;
                local_1138 = local_1138 & 0xffffffff00000000;
                local_11d8 = 0;
                lVar84 = (*(code *)PTR_CreateSolidBrush_1800ad560)(lVar88);
                if (lVar84 == 0) {
                  GetLastError();
                  goto LAB_18004df64;
                }
                if (uVar58 == 1) {
                  local_11a8 = iStack_824 - local_82c;
                  if (iStack_824 - local_82c <= iStack_834 - local_83c) {
                    local_11a8 = iStack_834 - local_83c;
                  }
                  local_1168 = iStack_820 - iStack_838;
                  if (local_878 != 0) {
                    local_11f0 = (local_11a8 - iStack_834) + local_83c;
                    local_11d8 = (local_11a8 - iStack_824) + local_82c;
                  }
                  iStack_830 = iStack_830 - iStack_838;
                  iVar40 = (local_11f0 - local_83c) + iStack_834;
                  iVar47 = (local_11d8 - local_82c) + iStack_824;
                  iVar19 = iStack_828 - iStack_838;
                  iVar86 = (iStack_820 - iStack_828) + (iStack_828 - iStack_838);
                }
                else {
                  local_11a8 = (int)uStack_7e0;
                  local_1168 = GhidraSub((void *)&(uStack_7e0), 4, 4);
                  local_1138 = CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),iStack_838);
                  local_11f0 = local_83c;
                  local_11d8 = local_82c;
                  iVar40 = iStack_834;
                  iVar47 = iStack_824;
                  iVar19 = iStack_828;
                  iVar86 = iStack_820;
                }
                local_1128 = (uint *)CONCAT44(GhidraSub((void *)&(local_1128), 4, 4),iStack_830);
                local_1130 = (uint *)CONCAT44(GhidraSub((void *)&(local_1130), 4, 4),iVar47);
                local_e68 = 0;
                uStack_708 = 0;
                local_704 = 0;
                uStack_700 = 0;
                uStack_6fc = 0;
                uStack_6f8 = 0;
                uStack_6f4 = 0;
                uStack_6f0 = 0;
                local_718 = 0x28;
                local_714 = CONCAT44(-local_1168,local_11a8);
                uStack_70c = 0x200001;
                in_stack_ffffffffffffedc0 = 0;
                uVar11 = 0;
                local_1148 = (uint *)(*(code *)PTR_CreateSolidBrush_1800ad568)
                                               (lVar84,&local_718,0,&local_e68);
                if (local_1148 == (uint *)0x0) {
                  GetLastError();
                }
                else {
                  (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar84);
                  if ((uVar80 == 1) && (local_1160 != (uint *)0x0)) {
                    local_7b8 = 0;
                    local_7ac = local_1168;
                    local_7b0 = local_11a8;
                    (*(code *)PTR_CreateSolidBrush_1800ad638)(lVar84);
                  }
                  lVar60 = local_858;
                  puVar28 = local_870;
                  uVar12 = local_874;
                  local_a38 = 0;
                  memset(&local_a34,0,100);
                  local_9c8 = 0;
                  memset(local_9c4,0,100);
                  local_11b8 = (uint *)0x0;
                  local_688 = 0;
                  uStack_680 = 0;
                  local_678 = 0;
                  uStack_670 = 0;
                  local_668 = 0;
                  local_660 = 0;
                  local_7a8 = 0;
                  uStack_7a0 = 0;
                  if (puVar28 == (undefined1 *)0x0) goto LAB_18004e755;
                  lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad5a0)(lVar84);
                  if (lVar27 == 0) {
LAB_18004e742:
                    GetLastError();
                  }
                  else {
                    iVar17 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)(lVar27,0x68,&local_a38);
                    iVar42 = 0;
                    iVar18 = 0;
                    if (iVar17 != 0) {
                      local_11b8 = (uint *)local_a20;
                      iVar42 = local_a34;
                      iVar18 = local_a30;
                    }
                    lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad560)(lVar84);
                    if (lVar27 == 0) goto LAB_18004e742;
                    iVar17 = (int)local_1128 - (uint)local_1138;
                    local_1128 = (uint *)CONCAT44(GhidraSub((void *)&(local_1128), 4, 4),iVar17);
                    local_e60 = 0;
                    local_678 = 0;
                    uStack_670 = 0;
                    local_668 = 0;
                    local_660 = 0;
                    local_688 = CONCAT44(iVar40 - local_11f0,0x28);
                    uStack_680 = CONCAT44(0x200001,-iVar17);
                    lVar79 = (*(code *)PTR_CreateSolidBrush_1800ad568)
                                       (lVar27,&local_688,0,&local_e60);
                    if (lVar79 == 0) {
                      DVar13 = GetLastError();
                      if (0 < (int)DVar13) {
                        DVar13 = DVar13 & 0xffff | 0x80070000;
                      }
                      if (-1 < (int)DVar13) {
                        DVar13 = 0x80004005;
                      }
                      uVar11 = 0;
                    }
                    else {
                      iVar17 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)(lVar79,0x68,&local_9c8);
                      local_11c8 = 0;
                      if (iVar17 != 0) {
                        local_11c8 = local_9b0;
                      }
                      uStack_7a0 = CONCAT44((int)local_1128,iVar40 - local_11f0);
                      (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar27,lVar79);
                      (((code)DAT_1800ad5d0))(lVar27,1);
                      lVar60 = (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar27,lVar60);
                      puVar7 = PTR_CreateSolidBrush_1800ad638;
                      uVar65 = (((code)DAT_1800ad5c0))(0);
                      (*(code *)puVar7)(lVar27,&local_7a8,uVar65);
                      (*(code *)PTR_UpdateRegistry_1800ad628)(lVar27,puVar28,0xffffffff,&local_7a8);
                      if (uVar80 == 1) {
                        if (uVar12 == 0) {
                          uVar12 = 0xffffff;
                        }
                        else {
                          uVar12 = (*(code *)PTR_CreateSolidBrush_1800ad668)(8);
                        }
                      }
                      else {
                        uVar12 = 0xffa8a8a8;
                      }
                      iVar40 = -local_11f0;
                      if (-1 < (int)local_11f0) {
                        iVar40 = 0;
                      }
                      uVar11 = 0;
                      if (-1 < (int)local_11f0) {
                        uVar11 = local_11f0;
                      }
                      iVar17 = -(uint)local_1138;
                      if (-1 < (int)(uint)local_1138) {
                        iVar17 = 0;
                      }
                      iVar48 = 0;
                      if (-1 < (int)(uint)local_1138) {
                        iVar48 = (uint)local_1138;
                      }
                      iVar41 = (int)uStack_7a0 - iVar40;
                      if ((int)(iVar42 - uVar11) <= (int)uStack_7a0 - iVar40) {
                        iVar41 = iVar42 - uVar11;
                      }
                      local_1128 = (uint *)CONCAT44(GhidraSub((void *)&(local_1128), 4, 4),iVar41);
                      iVar4 = GhidraSub((void *)&(uStack_7a0), 4, 4) - iVar17;
                      if (iVar18 - iVar48 <= GhidraSub((void *)&(uStack_7a0), 4, 4) - iVar17) {
                        iVar4 = iVar18 - iVar48;
                      }
                      if (0 < iVar41) {
                        if (0 < iVar4) {
                          local_11c8 = local_11c8 +
                                       ((longlong)((int)uStack_7a0 * iVar17) + (longlong)iVar40) * 4
                          ;
                          local_1180 = (uint *)((longlong)local_11b8 +
                                               ((longlong)(iVar48 * iVar42) + (longlong)(int)uVar11)
                                               * 4);
                          iVar40 = 0;
                          local_1138 = (longlong)iVar42 * 4;
                          do {
                            iVar47 = 0;
                            pbVar69 = (byte *)(local_11c8 + 2);
                            lVar78 = (longlong)local_1180 - local_11c8;
                            do {
                              bVar39 = ~(byte)((uint)pbVar69[-2] + (uint)pbVar69[-1] * 2 +
                                               (uint)*pbVar69 >> 2);
                              if (bVar39 != 0) {
                                iVar42 = ((uVar12 & 0xff) - (uint)pbVar69[lVar78]) * (uint)bVar39;
                                pbVar69[lVar78] =
                                     (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                     (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) +
                                     pbVar69[lVar78];
                                iVar42 = ((uVar12 >> 8 & 0xff) - (uint)pbVar69[lVar78 + -1]) *
                                         (uint)bVar39;
                                pbVar69[lVar78 + -1] =
                                     (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                     (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) +
                                     pbVar69[lVar78 + -1];
                                iVar42 = ((uVar12 >> 0x10 & 0xff) - (uint)pbVar69[lVar78 + -2]) *
                                         (uint)bVar39;
                                pbVar69[lVar78 + -2] =
                                     (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                     (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) +
                                     pbVar69[lVar78 + -2];
                                iVar42 = (0xff - (uint)pbVar69[lVar78 + 1]) * (uint)bVar39;
                                pbVar69[lVar78 + 1] =
                                     (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                     (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) +
                                     pbVar69[lVar78 + 1];
                              }
                              pbVar69 = pbVar69 + 4;
                              iVar47 = iVar47 + 1;
                            } while (iVar47 < iVar41);
                            local_11c8 = local_11c8 + (longlong)(int)uStack_7a0 * 4;
                            local_1180 = (uint *)((longlong)local_1180 + local_1138);
                            iVar40 = iVar40 + 1;
                          } while (iVar40 < iVar4);
                          uVar82 = local_1120;
                          iVar47 = (uint)local_1130;
                        }
                      }
                      DVar13 = 0;
                      (*(code *)PTR_CreateSolidBrush_1800ad588)(lVar79);
                      uVar11 = uVar73;
                      if (lVar60 != 0) {
                        (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar27);
                      }
                    }
                    (*(code *)PTR_CreateSolidBrush_1800ad580)();
                    lVar60 = local_850;
                    puVar28 = local_868;
                    uVar12 = local_874;
                    if (-1 < (int)DVar13) {
                      local_958 = 0;
                      memset(&local_954,0,100);
                      local_8e8 = 0;
                      memset(local_8e4,0,100);
                      local_11f8 = (uint *)0x0;
                      local_658 = 0;
                      uStack_650 = 0;
                      local_648 = 0;
                      uStack_640 = 0;
                      local_638 = 0;
                      local_630 = 0;
                      local_798 = 0;
                      uStack_790 = 0;
                      if (puVar28 != (undefined1 *)0x0) {
                        lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad5a0)(lVar84);
                        if (lVar27 != 0) {
                          iVar18 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)(lVar27,0x68,&local_958)
                          ;
                          iVar40 = 0;
                          iVar42 = 0;
                          if (iVar18 != 0) {
                            local_11f8 = (uint *)local_940;
                            iVar40 = local_954;
                            iVar42 = local_950;
                          }
                          lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad560)(lVar84);
                          if (lVar27 != 0) {
                            local_e48 = 0;
                            local_648 = 0;
                            uStack_640 = 0;
                            local_638 = 0;
                            local_630 = 0;
                            local_658 = CONCAT44(iVar47 - local_11d8,0x28);
                            uStack_650 = CONCAT44(0x200001,-(iVar86 - iVar19));
                            lVar79 = (*(code *)PTR_CreateSolidBrush_1800ad568)
                                               (lVar27,&local_658,0,&local_e48);
                            if (lVar79 == 0) {
                              DVar13 = GetLastError();
                              if (0 < (int)DVar13) {
                                DVar13 = DVar13 & 0xffff | 0x80070000;
                              }
                              if (-1 < (int)DVar13) {
                                DVar13 = 0x80004005;
                              }
                              uVar11 = 0;
                            }
                            else {
                              iVar18 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)
                                                 (lVar79,0x68,&local_8e8);
                              lVar78 = 0;
                              if (iVar18 != 0) {
                                lVar78 = local_8d0;
                              }
                              uStack_790 = CONCAT44(iVar86 - iVar19,iVar47 - local_11d8);
                              (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar27,lVar79);
                              (((code)DAT_1800ad5d0))(lVar27,1);
                              lVar60 = (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar27,lVar60);
                              puVar7 = PTR_CreateSolidBrush_1800ad638;
                              uVar65 = (((code)DAT_1800ad5c0))(0);
                              (*(code *)puVar7)(lVar27,&local_798,uVar65);
                              (*(code *)PTR_UpdateRegistry_1800ad628)
                                        (lVar27,puVar28,0xffffffff,&local_798);
                              if (uVar80 == 1) {
                                if (uVar12 != 0) {
                                  uVar62 = (*(code *)PTR_CreateSolidBrush_1800ad668)(8);
                                }
                              }
                              else {
                                uVar62 = 0xffa8a8a8;
                              }
                              iVar86 = -local_11d8;
                              if (-1 < (int)local_11d8) {
                                iVar86 = 0;
                              }
                              uVar12 = 0;
                              if (-1 < (int)local_11d8) {
                                uVar12 = local_11d8;
                              }
                              iVar47 = -iVar19;
                              if (-1 < iVar19) {
                                iVar47 = 0;
                              }
                              iVar18 = 0;
                              if (-1 < iVar19) {
                                iVar18 = iVar19;
                              }
                              iVar19 = (int)uStack_790 - iVar86;
                              if ((int)(iVar40 - uVar12) <= (int)uStack_790 - iVar86) {
                                iVar19 = iVar40 - uVar12;
                              }
                              iVar17 = GhidraSub((void *)&(uStack_790), 4, 4) - iVar47;
                              if (iVar42 - iVar18 <= GhidraSub((void *)&(uStack_790), 4, 4) - iVar47) {
                                iVar17 = iVar42 - iVar18;
                              }
                              if ((0 < iVar19) && (0 < iVar17)) {
                                local_1158 = (uint *)(lVar78 + ((longlong)((int)uStack_790 * iVar47)
                                                               + (longlong)iVar86) * 4);
                                local_11f8 = (uint *)((longlong)local_11f8 +
                                                     ((longlong)(iVar40 * iVar18) +
                                                     (longlong)(int)uVar12) * 4);
                                iVar86 = 0;
                                local_1130 = (uint *)((longlong)iVar40 * 4);
                                do {
                                  iVar40 = 0;
                                  pbVar69 = (byte *)((longlong)local_1158 + 2);
                                  lVar78 = (longlong)local_11f8 - (longlong)local_1158;
                                  do {
                                    bVar39 = ~(byte)((uint)pbVar69[-2] + (uint)pbVar69[-1] * 2 +
                                                     (uint)*pbVar69 >> 2);
                                    if (bVar39 != 0) {
                                      iVar47 = ((uVar62 & 0xff) - (uint)pbVar69[lVar78]) *
                                               (uint)bVar39;
                                      pbVar69[lVar78] =
                                           (((char)(iVar47 / 0xff) + (char)(iVar47 >> 0x1f)) -
                                           (char)((longlong)iVar47 * 0x80808081 >> 0x3f)) +
                                           pbVar69[lVar78];
                                      iVar47 = ((uVar62 >> 8 & 0xff) - (uint)pbVar69[lVar78 + -1]) *
                                               (uint)bVar39;
                                      pbVar69[lVar78 + -1] =
                                           (((char)(iVar47 / 0xff) + (char)(iVar47 >> 0x1f)) -
                                           (char)((longlong)iVar47 * 0x80808081 >> 0x3f)) +
                                           pbVar69[lVar78 + -1];
                                      iVar47 = ((uVar62 >> 0x10 & 0xff) - (uint)pbVar69[lVar78 + -2]
                                               ) * (uint)bVar39;
                                      pbVar69[lVar78 + -2] =
                                           (((char)(iVar47 / 0xff) + (char)(iVar47 >> 0x1f)) -
                                           (char)((longlong)iVar47 * 0x80808081 >> 0x3f)) +
                                           pbVar69[lVar78 + -2];
                                      iVar47 = (0xff - (uint)pbVar69[lVar78 + 1]) * (uint)bVar39;
                                      pbVar69[lVar78 + 1] =
                                           (((char)(iVar47 / 0xff) + (char)(iVar47 >> 0x1f)) -
                                           (char)((longlong)iVar47 * 0x80808081 >> 0x3f)) +
                                           pbVar69[lVar78 + 1];
                                    }
                                    pbVar69 = pbVar69 + 4;
                                    iVar40 = iVar40 + 1;
                                  } while (iVar40 < iVar19);
                                  local_1158 = (uint *)((longlong)local_1158 +
                                                       (longlong)(int)uStack_790 * 4);
                                  local_11f8 = (uint *)((longlong)local_11f8 + (longlong)local_1130)
                                  ;
                                  iVar86 = iVar86 + 1;
                                } while (iVar86 < iVar17);
                                uVar82 = local_1120;
                              }
                              DVar13 = 0;
                              (*(code *)PTR_CreateSolidBrush_1800ad588)(lVar79);
                              uVar11 = uVar73;
                              if (lVar60 != 0) {
                                (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar27);
                              }
                            }
                            (*(code *)PTR_CreateSolidBrush_1800ad580)(lVar27);
                            if (-1 < (int)DVar13) {
                              if (uVar80 == 1) {
                                (*(code *)WARBIRD__g_FuncAddress)(lVar88,local_83c,iStack_838);
                              }
                              else {
                                (*(code *)PTR_UpdateRegistry_1800ad590)
                                          (lVar88,local_7e8 & 0xffffffff,GhidraSub((void *)&(local_7e8), 4, 4),local_11a8)
                                ;
                              }
                              goto LAB_18004f1b7;
                            }
                            goto LAB_18004e755;
                          }
                        }
                        GetLastError();
                      }
                    }
                  }
LAB_18004e755:
                  in_stack_ffffffffffffedc0 = 0;
LAB_18004e759:
                  (*(code *)PTR_CreateSolidBrush_1800ad588)(local_1148);
LAB_18004e765:
                  if (lVar84 == 0) goto LAB_18004df64;
                }
                (*(code *)PTR_CreateSolidBrush_1800ad580)(lVar84);
              }
              else {
                local_bf8 = 0;
                memset(&local_bf4,0,100);
                local_b88 = 0;
                memset(local_b84,0,100);
                local_11b8 = (uint *)0x0;
                local_11f0 = 0;
                local_1138 = local_1138 & 0xffffffff00000000;
                local_6e8 = 0;
                uStack_6e0 = 0;
                local_6d8 = 0;
                uStack_6d0 = 0;
                local_6c8 = 0;
                local_6c0 = 0;
                local_7d8 = 0;
                uStack_7d0 = 0;
                if (puVar28 == (undefined1 *)0x0) goto LAB_18004df64;
                lVar60 = (*(code *)PTR_CreateSolidBrush_1800ad5a0)(lVar88);
                if (lVar60 != 0) {
                  iVar19 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)(lVar60,0x68,&local_bf8);
                  if (iVar19 != 0) {
                    local_11b8 = (uint *)local_be0;
                    local_11f0 = local_bf4;
                    local_1138 = CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),local_bf0);
                  }
                  lVar60 = (*(code *)PTR_CreateSolidBrush_1800ad560)(lVar88);
                  if (lVar60 != 0) {
                    local_e78 = 0;
                    local_6d8 = 0;
                    uStack_6d0 = 0;
                    local_6c8 = 0;
                    local_6c0 = 0;
                    local_6e8 = CONCAT44(iStack_834 - local_83c,0x28);
                    uStack_6e0 = CONCAT44(0x200001,-(iStack_830 - iStack_838));
                    lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad568)
                                       (lVar60,&local_6e8,0,&local_e78);
                    if (lVar27 == 0) {
                      DVar13 = GetLastError();
                      if (0 < (int)DVar13) {
                        DVar13 = DVar13 & 0xffff | 0x80070000;
                      }
                      if (-1 < (int)DVar13) {
                        DVar13 = 0x80004005;
                      }
                      uVar11 = 0;
                    }
                    else {
                      iVar19 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)(lVar27,0x68,&local_b88);
                      lVar79 = 0;
                      if (iVar19 != 0) {
                        lVar79 = local_b70;
                      }
                      uStack_7d0 = CONCAT44(iStack_830 - iStack_838,iStack_834 - local_83c);
                      (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar60,lVar27);
                      (((code)DAT_1800ad5d0))(lVar60,1);
                      lVar84 = (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar60,lVar84);
                      puVar7 = PTR_CreateSolidBrush_1800ad638;
                      uVar65 = (((code)DAT_1800ad5c0))(0);
                      (*(code *)puVar7)(lVar60,&local_7d8,uVar65);
                      (*(code *)PTR_UpdateRegistry_1800ad628)(lVar60,puVar28,0xffffffff,&local_7d8);
                      if (uVar58 == 1) {
                        if (uVar71 == 0) {
                          uVar11 = 0xffffff;
                        }
                        else {
                          uVar11 = (*(code *)PTR_CreateSolidBrush_1800ad668)(8);
                        }
                      }
                      else {
                        uVar11 = 0xffa8a8a8;
                      }
                      iVar19 = -local_83c;
                      if (-1 < local_83c) {
                        iVar19 = 0;
                      }
                      iVar86 = 0;
                      if (-1 < local_83c) {
                        iVar86 = local_83c;
                      }
                      iVar40 = -iStack_838;
                      if (-1 < iStack_838) {
                        iVar40 = 0;
                      }
                      iVar47 = 0;
                      if (-1 < iStack_838) {
                        iVar47 = iStack_838;
                      }
                      iVar42 = (int)uStack_7d0 - iVar19;
                      if ((int)(local_11f0 - iVar86) <= (int)uStack_7d0 - iVar19) {
                        iVar42 = local_11f0 - iVar86;
                      }
                      iVar18 = GhidraSub((void *)&(uStack_7d0), 4, 4) - iVar40;
                      if ((int)((uint)local_1138 - iVar47) <= GhidraSub((void *)&(uStack_7d0), 4, 4) - iVar40) {
                        iVar18 = (uint)local_1138 - iVar47;
                      }
                      local_1138 = CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),iVar18);
                      if ((0 < iVar42) && (0 < iVar18)) {
                        local_1180 = (uint *)(lVar79 + ((longlong)(iVar40 * (int)uStack_7d0) +
                                                       (longlong)iVar19) * 4);
                        lVar79 = (longlong)(int)local_11f0;
                        local_11b8 = (uint *)((longlong)local_11b8 +
                                             ((longlong)(int)(iVar47 * local_11f0) +
                                             (longlong)iVar86) * 4);
                        local_11f0 = 0;
                        do {
                          local_11d8 = 0;
                          pbVar69 = (byte *)((longlong)local_1180 + 2);
                          lVar78 = (longlong)local_11b8 - (longlong)local_1180;
                          do {
                            bVar39 = ~(byte)((uint)pbVar69[-2] + (uint)pbVar69[-1] * 2 +
                                             (uint)*pbVar69 >> 2);
                            if (bVar39 != 0) {
                              iVar19 = ((uVar11 & 0xff) - (uint)pbVar69[lVar78]) * (uint)bVar39;
                              pbVar69[lVar78] =
                                   (((char)(iVar19 / 0xff) + (char)(iVar19 >> 0x1f)) -
                                   (char)((longlong)iVar19 * 0x80808081 >> 0x3f)) + pbVar69[lVar78];
                              iVar19 = ((uVar11 >> 8 & 0xff) - (uint)pbVar69[lVar78 + -1]) *
                                       (uint)bVar39;
                              pbVar69[lVar78 + -1] =
                                   (((char)(iVar19 / 0xff) + (char)(iVar19 >> 0x1f)) -
                                   (char)((longlong)iVar19 * 0x80808081 >> 0x3f)) +
                                   pbVar69[lVar78 + -1];
                              iVar19 = ((uVar11 >> 0x10 & 0xff) - (uint)pbVar69[lVar78 + -2]) *
                                       (uint)bVar39;
                              pbVar69[lVar78 + -2] =
                                   (((char)(iVar19 / 0xff) + (char)(iVar19 >> 0x1f)) -
                                   (char)((longlong)iVar19 * 0x80808081 >> 0x3f)) +
                                   pbVar69[lVar78 + -2];
                              iVar19 = (0xff - (uint)pbVar69[lVar78 + 1]) * (uint)bVar39;
                              pbVar69[lVar78 + 1] =
                                   (((char)(iVar19 / 0xff) + (char)(iVar19 >> 0x1f)) -
                                   (char)((longlong)iVar19 * 0x80808081 >> 0x3f)) +
                                   pbVar69[lVar78 + 1];
                            }
                            pbVar69 = pbVar69 + 4;
                            local_11d8 = local_11d8 + 1;
                          } while ((int)local_11d8 < iVar42);
                          local_1180 = (uint *)((longlong)local_1180 + (longlong)(int)uStack_7d0 * 4
                                               );
                          local_11b8 = (uint *)((longlong)local_11b8 + lVar79 * 4);
                          local_11f0 = local_11f0 + 1;
                        } while ((int)local_11f0 < iVar18);
                        uVar82 = local_1120;
                      }
                      DVar13 = 0;
                      (*(code *)PTR_CreateSolidBrush_1800ad588)(lVar27);
                      if (lVar84 != 0) {
                        (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar60);
                      }
                      uVar11 = uVar73;
                    }
                    in_stack_ffffffffffffedc0 = 0;
                    (*(code *)PTR_CreateSolidBrush_1800ad580)(lVar60);
                    lVar84 = local_850;
                    puVar28 = local_868;
                    uVar80 = local_874;
                    if (-1 < (int)DVar13) {
                      local_b18 = 0;
                      memset(&local_b14,0,100);
                      local_aa8 = 0;
                      memset(local_aa4,0,100);
                      local_11b8 = (uint *)0x0;
                      local_11f0 = 0;
                      local_6b8 = 0;
                      uStack_6b0 = 0;
                      local_6a8 = 0;
                      uStack_6a0 = 0;
                      local_698 = 0;
                      local_690 = 0;
                      local_7c8 = 0;
                      uStack_7c0 = 0;
                      if (puVar28 != (undefined1 *)0x0) {
                        lVar60 = (*(code *)PTR_CreateSolidBrush_1800ad5a0)(lVar88);
                        if (lVar60 == 0) {
LAB_18004df55:
                          GetLastError();
                          goto LAB_18004df64;
                        }
                        iVar86 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)(lVar60,0x68,&local_b18);
                        iVar19 = 0;
                        if (iVar86 != 0) {
                          local_11b8 = (uint *)local_b00;
                          local_11f0 = local_b10;
                          iVar19 = local_b14;
                        }
                        lVar60 = (*(code *)PTR_CreateSolidBrush_1800ad560)(lVar88);
                        if (lVar60 == 0) goto LAB_18004df55;
                        local_e70 = 0;
                        local_6a8 = 0;
                        uStack_6a0 = 0;
                        local_698 = 0;
                        local_690 = 0;
                        local_6b8 = CONCAT44(iStack_824 - local_82c,0x28);
                        uStack_6b0 = CONCAT44(0x200001,-(iStack_820 - iStack_828));
                        lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad568)
                                           (lVar60,&local_6b8,0,&local_e70);
                        if (lVar27 == 0) {
                          DVar13 = GetLastError();
                          if (0 < (int)DVar13) {
                            DVar13 = DVar13 & 0xffff | 0x80070000;
                          }
                          if (-1 < (int)DVar13) {
                            DVar13 = 0x80004005;
                          }
                          uVar11 = 0;
                        }
                        else {
                          iVar86 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)(lVar27,0x68,&local_aa8)
                          ;
                          lVar79 = 0;
                          if (iVar86 != 0) {
                            lVar79 = local_a90;
                          }
                          uStack_7c0 = CONCAT44(iStack_820 - iStack_828,iStack_824 - local_82c);
                          (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar60,lVar27);
                          (((code)DAT_1800ad5d0))(lVar60,1);
                          lVar84 = (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar60,lVar84);
                          puVar7 = PTR_CreateSolidBrush_1800ad638;
                          uVar65 = (((code)DAT_1800ad5c0))(0);
                          (*(code *)puVar7)(lVar60,&local_7c8,uVar65);
                          (*(code *)PTR_UpdateRegistry_1800ad628)
                                    (lVar60,puVar28,0xffffffff,&local_7c8);
                          if ((uVar12 & 0xf) == 1) {
                            if (uVar80 == 0) {
                              uVar12 = 0xffffff;
                            }
                            else {
                              uVar12 = (*(code *)PTR_CreateSolidBrush_1800ad668)(8);
                            }
                          }
                          else {
                            uVar12 = 0xffa8a8a8;
                          }
                          iVar86 = -local_82c;
                          if (-1 < local_82c) {
                            iVar86 = 0;
                          }
                          iVar40 = 0;
                          if (-1 < local_82c) {
                            iVar40 = local_82c;
                          }
                          iVar47 = -iStack_828;
                          if (-1 < iStack_828) {
                            iVar47 = 0;
                          }
                          iVar42 = 0;
                          if (-1 < iStack_828) {
                            iVar42 = iStack_828;
                          }
                          iVar18 = (int)uStack_7c0 - iVar86;
                          if (iVar19 - iVar40 <= (int)uStack_7c0 - iVar86) {
                            iVar18 = iVar19 - iVar40;
                          }
                          iVar17 = GhidraSub((void *)&(uStack_7c0), 4, 4) - iVar47;
                          if ((int)(local_11f0 - iVar42) <= GhidraSub((void *)&(uStack_7c0), 4, 4) - iVar47) {
                            iVar17 = local_11f0 - iVar42;
                          }
                          if ((0 < iVar18) && (0 < iVar17)) {
                            local_1180 = (uint *)(lVar79 + ((longlong)(iVar47 * (int)uStack_7c0) +
                                                           (longlong)iVar86) * 4);
                            local_11b8 = (uint *)((longlong)local_11b8 +
                                                 ((longlong)(iVar19 * iVar42) + (longlong)iVar40) *
                                                 4);
                            iVar86 = 0;
                            do {
                              local_11f0 = 0;
                              pbVar69 = (byte *)((longlong)local_1180 + 2);
                              lVar79 = (longlong)local_11b8 - (longlong)local_1180;
                              do {
                                bVar39 = ~(byte)((uint)pbVar69[-2] + (uint)pbVar69[-1] * 2 +
                                                 (uint)*pbVar69 >> 2);
                                if (bVar39 != 0) {
                                  iVar40 = ((uVar12 & 0xff) - (uint)pbVar69[lVar79]) * (uint)bVar39;
                                  pbVar69[lVar79] =
                                       (((char)(iVar40 / 0xff) + (char)(iVar40 >> 0x1f)) -
                                       (char)((longlong)iVar40 * 0x80808081 >> 0x3f)) +
                                       pbVar69[lVar79];
                                  iVar40 = ((uVar12 >> 8 & 0xff) - (uint)pbVar69[lVar79 + -1]) *
                                           (uint)bVar39;
                                  pbVar69[lVar79 + -1] =
                                       (((char)(iVar40 / 0xff) + (char)(iVar40 >> 0x1f)) -
                                       (char)((longlong)iVar40 * 0x80808081 >> 0x3f)) +
                                       pbVar69[lVar79 + -1];
                                  iVar40 = ((uVar12 >> 0x10 & 0xff) - (uint)pbVar69[lVar79 + -2]) *
                                           (uint)bVar39;
                                  pbVar69[lVar79 + -2] =
                                       (((char)(iVar40 / 0xff) + (char)(iVar40 >> 0x1f)) -
                                       (char)((longlong)iVar40 * 0x80808081 >> 0x3f)) +
                                       pbVar69[lVar79 + -2];
                                  iVar40 = (0xff - (uint)pbVar69[lVar79 + 1]) * (uint)bVar39;
                                  pbVar69[lVar79 + 1] =
                                       (((char)(iVar40 / 0xff) + (char)(iVar40 >> 0x1f)) -
                                       (char)((longlong)iVar40 * 0x80808081 >> 0x3f)) +
                                       pbVar69[lVar79 + 1];
                                }
                                pbVar69 = pbVar69 + 4;
                                local_11f0 = local_11f0 + 1;
                              } while ((int)local_11f0 < iVar18);
                              local_1180 = (uint *)((longlong)local_1180 +
                                                   (longlong)(int)uStack_7c0 * 4);
                              local_11b8 = (uint *)((longlong)local_11b8 + (longlong)iVar19 * 4);
                              iVar86 = iVar86 + 1;
                            } while (iVar86 < iVar17);
                            uVar82 = local_1120;
                          }
                          DVar13 = 0;
                          (*(code *)PTR_CreateSolidBrush_1800ad588)(lVar27);
                          uVar11 = uVar73;
                          if (lVar84 != 0) {
                            (*(code *)PTR_CreateSolidBrush_1800ad5c8)(lVar60);
                          }
                        }
                        lVar84 = 0;
                        in_stack_ffffffffffffedc0 = 0;
                        (*(code *)PTR_CreateSolidBrush_1800ad580)(lVar60);
                        if ((int)DVar13 < 0) goto LAB_18004df64;
                        local_1168 = uVar11;
LAB_18004f1b7:
                        in_stack_ffffffffffffedc0 = (uint)lVar84;
                        (((code)DAT_1800ad5d0))(lVar88);
                        uVar11 = local_1168;
                        if (local_1148 != (uint *)0x0) goto LAB_18004e759;
                        goto LAB_18004e765;
                      }
                    }
                    goto LAB_18004df64;
                  }
                }
                GetLastError();
              }
LAB_18004df64:
              if (local_1160 != (uint *)0x0) {
                (*(code *)PTR_CreateSolidBrush_1800ad588)(local_1160);
              }
            }
            if (local_870 != (undefined1 *)0x0) {
              lVar84 = -1;
              do {
                lVar84 = lVar84 + 1;
              } while (*(short *)(local_870 + lVar84 * 2) != 0);
              puVar28 = local_870;
              for (lVar84 = lVar84 * 2 + 2; lVar84 != 0; lVar84 = lVar84 + -1) {
                *puVar28 = 0;
                puVar28 = puVar28 + 1;
              }
              MemoryFree(local_870);
              local_870 = (undefined1 *)0x0;
            }
            if (local_868 != (undefined1 *)0x0) {
              lVar84 = -1;
              do {
                lVar84 = lVar84 + 1;
              } while (*(short *)(local_868 + lVar84 * 2) != 0);
              puVar28 = local_868;
              for (lVar84 = lVar84 * 2 + 2; lVar84 != 0; lVar84 = lVar84 + -1) {
                *puVar28 = 0;
                puVar28 = puVar28 + 1;
              }
              MemoryFree(local_868);
              local_868 = (undefined1 *)0x0;
            }
            if (local_860 != (undefined1 *)0x0) {
              lVar84 = -1;
              do {
                lVar84 = lVar84 + 1;
              } while (*(short *)(local_860 + lVar84 * 2) != 0);
              puVar28 = local_860;
              for (lVar84 = lVar84 * 2 + 2; lVar84 != 0; lVar84 = lVar84 + -1) {
                *puVar28 = 0;
                puVar28 = puVar28 + 1;
              }
              MemoryFree(local_860);
              local_860 = (undefined1 *)0x0;
            }
            if (local_858 != 0) {
              (*(code *)PTR_CreateSolidBrush_1800ad588)();
              local_858 = 0;
            }
            if (local_850 != 0) {
              (*(code *)PTR_CreateSolidBrush_1800ad588)();
              local_850 = 0;
            }
            if (local_848 != 0) {
              (*(code *)PTR_CreateSolidBrush_1800ad588)();
              local_848 = 0;
            }
            iVar19 = 1;
            do {
              LOCK();
              bVar90 = g_WarbirdSecureFunctionsLock == 0;
              if (bVar90) {
                g_WarbirdSecureFunctionsLock = 1;
              }
              UNLOCK();
            } while (!bVar90);
            if ((0 < g_WarbirdSecureFunctionsRefCount) &&
               (g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + -1,
               g_WarbirdSecureFunctionsRefCount == 0)) {
              pp_Var54 = &WARBIRD__g_arModuleInfo;
              lVar84 = 4;
              do {
                lVar60 = lVar84;
                if (*pp_Var54 != (_MODULE_INFO *)0x0) {
                  FreeLibrary((HMODULE)*pp_Var54);
                }
                pp_Var54 = pp_Var54 + 3;
                lVar84 = lVar60 + -1;
              } while (lVar84 != 0);
              iVar19 = (int)lVar60;
              memset(&WARBIRD__g_arModuleInfo,0,(ulonglong)(iVar19 + 0x5f));
              ppuVar87 = &WARBIRD__g_FuncAddress;
              ppuVar36 = &PTR_CreateSolidBrush_18008be30;
              uVar21 = (ulonglong)(iVar19 + 1);
              do {
                uVar64 = uVar21;
                puVar7 = ppuVar36[1];
                *ppuVar87 = *ppuVar36;
                ppuVar87[1] = puVar7;
                puVar7 = ppuVar36[3];
                ppuVar87[2] = ppuVar36[2];
                ppuVar87[3] = puVar7;
                puVar7 = ppuVar36[5];
                ppuVar87[4] = ppuVar36[4];
                ppuVar87[5] = puVar7;
                puVar7 = ppuVar36[7];
                ppuVar87[6] = ppuVar36[6];
                ppuVar87[7] = puVar7;
                puVar7 = ppuVar36[9];
                ppuVar87[8] = ppuVar36[8];
                ppuVar87[9] = puVar7;
                puVar7 = ppuVar36[0xb];
                ppuVar87[10] = ppuVar36[10];
                ppuVar87[0xb] = puVar7;
                puVar7 = ppuVar36[0xd];
                ppuVar87[0xc] = ppuVar36[0xc];
                ppuVar87[0xd] = puVar7;
                ppuVar87 = (undefined **)((longlong)ppuVar87 + (ulonglong)(iVar19 + 0x7f));
                puVar7 = ppuVar36[0xf];
                ppuVar87[-2] = ppuVar36[0xe];
                ppuVar87[-1] = puVar7;
                ppuVar36 = (undefined **)((longlong)ppuVar36 + (ulonglong)(iVar19 + 0x7f));
                uVar21 = uVar64 - 1;
              } while (uVar21 != 0);
              puVar7 = ppuVar36[1];
              *ppuVar87 = *ppuVar36;
              ppuVar87[1] = puVar7;
              puVar7 = ppuVar36[3];
              ppuVar87[2] = ppuVar36[2];
              ppuVar87[3] = puVar7;
              puVar7 = ppuVar36[5];
              ppuVar87[4] = ppuVar36[4];
              ppuVar87[5] = puVar7;
              puVar7 = ppuVar36[7];
              ppuVar87[6] = ppuVar36[6];
              ppuVar87[7] = puVar7;
              puVar7 = ppuVar36[9];
              ppuVar87[8] = ppuVar36[8];
              ppuVar87[9] = puVar7;
              uVar16 = *(undefined4 *)((longlong)ppuVar36 + 0x54);
              uVar5 = *(undefined4 *)(ppuVar36 + 0xb);
              uVar6 = *(undefined4 *)((longlong)ppuVar36 + 0x5c);
              *(undefined4 *)(ppuVar87 + 10) = *(undefined4 *)(ppuVar36 + 10);
              *(undefined4 *)((longlong)ppuVar87 + 0x54) = uVar16;
              *(undefined4 *)(ppuVar87 + 0xb) = uVar5;
              *(undefined4 *)((longlong)ppuVar87 + 0x5c) = uVar6;
              puVar7 = ppuVar36[0xd];
              ppuVar87[0xc] = ppuVar36[0xc];
              ppuVar87[0xd] = puVar7;
              iVar19 = (int)uVar64;
            }
            uVar12 = _g_WarbirdNotificationInformation;
            LOCK();
            g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            iVar86 = (*(code *)PTR_CreateSolidBrush_1800ad5e8)();
            iVar86 = iVar86 - (int)g_WarbirdPaintInitTime;
            local_3f8[0] = 0;
            local_3f0 = 0;
            uStack_3e8 = 0;
            local_3e0 = 0;
            uStack_3d8 = 0;
            local_3d0 = 0;
            uStack_3c8 = 0;
            local_3c0 = 0;
            do {
              LOCK();
              bVar90 = g_WarbirdSecureFunctionsLock == 0;
              if (bVar90) {
                g_WarbirdSecureFunctionsLock = iVar19;
              }
              else {
              }
              UNLOCK();
            } while (!bVar90);
            if (g_WarbirdSecureFunctionsRefCount == 0) {
              uVar80 = 0;
              local_1170 = (byte *)0x0;
              pWVar20 = MemoryAlloc(0x338);
              if (pWVar20 != (LPCWSTR)0x0) {
                uVar73 = 0;
                uVar71 = 0;
                puVar28 = (undefined1 *)((longlong)pWVar20 + 7);
                puVar83 = &DAT_1800971a2;
                lVar84 = 0x67;
                uVar58 = 0;
                uVar62 = 0xffffffff;
                do {
                  uVar81 = CONCAT31(CONCAT21(CONCAT11(puVar83[-2],puVar83[-1]),*puVar83),puVar83[1])
                  ;
                  uVar72 = CONCAT31(CONCAT21(CONCAT11(puVar83[2],puVar83[3]),puVar83[4]),puVar83[5])
                  ;
                  uVar71 = uVar71 ^ uVar81;
                  puVar83 = puVar83 + 8;
                  uVar74 = uVar72 ^ uVar73 ^ uVar71 ^ 0xac987321;
                  uVar71 = uVar71 ^ (uVar74 >> 0x16 | uVar74 << 10) +
                                    (uVar74 + 0x54969fa2 >> 0x1b | (uVar74 + 0x54969fa2) * 0x20) *
                                    0x137f;
                  uVar74 = uVar74 ^ (uVar71 + 0x7f1137f >> 9 | (uVar71 + 0x7f1137f) * 0x800000) *
                                    0xab69 - (uVar71 >> 0x1e | uVar71 << 2);
                  uVar71 = uVar71 ^ (uVar74 * 0x605e - (uVar74 >> 0xd)) + 0xf8a9375e;
                  uVar74 = uVar74 ^ (uVar71 >> 0x1a | (uVar71 ^ 0xab69) << 6) * 0x7f1 -
                                    (uVar71 >> 0x1e | uVar71 << 2);
                  uVar71 = uVar71 ^ 0x7f1137f - (uVar74 ^ 0xab69605e);
                  uVar74 = uVar74 ^ (uVar71 >> 6 | uVar71 << 0x1a) ^ (uVar71 ^ 0x137f) * 0xab69;
                  uVar71 = uVar71 ^ (uVar74 >> 0x1e | uVar74 << 2) +
                                    (uVar74 + 0x7f1137f >> 0xf | (uVar74 + 0x7f1137f) * 0x20000) *
                                    0x605e;
                  uVar74 = uVar74 ^ (uVar71 + 0x54969fa2 >> 0xe | (uVar71 + 0x54969fa2) * 0x40000) *
                                    0x7f1 - (uVar71 >> 0x18 | uVar71 << 8);
                  uVar71 = uVar71 ^ (uVar74 >> 10 | uVar74 << 0x16) ^
                                    ((uVar74 ^ 0xab69605e) >> 0xc | (uVar74 ^ 0xab69605e) << 0x14) *
                                    0x137f;
                  uVar74 = (uVar71 ^ 0x7f1) * 0xab69 ^ uVar71 >> 10 ^ uVar74;
                  uVar73 = ~uVar74;
                  uVar71 = uVar71 ^ ((uVar73 >> 5 | uVar73 << 0x1b) + 0x605e) * 0x7f1;
                  uVar74 = uVar71 - 0x7f1 ^ uVar74;
                  uVar73 = uVar74 ^ 0xab69605e;
                  uVar74 = uVar74 ^ 0xab6967af;
                  uVar71 = uVar71 ^ (uVar74 >> 0x1e | uVar74 << 2) * 0x137f + (uVar73 >> 2);
                  uVar73 = uVar73 ^ (uVar71 >> 0x19 | uVar71 << 7) +
                                    (uVar71 + 0xf80eec81 >> 6 | (uVar71 + 0xf80eec81) * 0x4000000) *
                                    0xab69;
                  uVar71 = uVar71 ^ (uVar73 >> 9 | uVar73 << 0x17) + (uVar73 ^ 0x137f) * 0x605e;
                  uVar73 = uVar73 ^ (uVar71 >> 0x19 | uVar71 << 7) +
                                    (uVar71 >> 0x1b | (uVar71 ^ 0xab69) << 5) * 0x7f1;
                  uVar71 = uVar71 ^ uVar73 ^ 0xac987321;
                  uVar73 = uVar73 ^ (uVar71 >> 3 | uVar71 << 0x1d) * 0x137f + 0xf2f22be9;
                  uVar71 = uVar71 ^ (uVar73 + 0xf80eec81 >> 1) * 0x605e -
                                    (uVar73 >> 6 | uVar73 << 0x1a);
                  uVar73 = uVar73 ^ (uVar71 >> 0x12 | uVar71 << 0xe) +
                                    (uVar71 + 0xab69605e >> 0x1d | (uVar71 + 0xab69605e) * 8) *
                                    0x7f1;
                  uVar71 = uVar71 ^ (uVar73 + 0xab69605e >> 0x11 | (uVar73 + 0xab69605e) * 0x8000) *
                                    0x137f - (uVar73 >> 0xe | uVar73 << 0x12);
                  uVar73 = uVar73 ^ (uVar71 ^ 0x605e) * 0xab69 ^ uVar71 >> 3;
                  uVar71 = (uVar73 >> 0x1e | uVar73 << 2) ^
                           (uVar73 >> 0x1c | (uVar73 ^ 0x7f1137f) << 4) * 0x605e ^ uVar71 ^ uVar58;
                  uVar73 = uVar73 ^ uVar62;
                  puVar28[-4] = (char)uVar71;
                  *puVar28 = (char)uVar73;
                  puVar28[-5] = (char)(uVar71 >> 8);
                  puVar28[-1] = (char)(uVar73 >> 8);
                  puVar28[-6] = (char)(uVar71 >> 0x10);
                  puVar28[-2] = (char)(uVar73 >> 0x10);
                  puVar28[-7] = (char)(uVar71 >> 0x18);
                  puVar28[-3] = (char)(uVar73 >> 0x18);
                  puVar28 = puVar28 + 8;
                  lVar84 = lVar84 + -1;
                  uVar58 = uVar81;
                  uVar62 = uVar72;
                } while (lVar84 != 0);
                uVar21 = 0;
                bVar39 = 0;
                local_11b0 = 0;
                do {
                  bVar39 = bVar39 ^ *(byte *)(uVar21 + (longlong)pWVar20);
                  uVar21 = uVar21 + 1;
                } while (uVar21 < 0x338);
                if (bVar39 == 0x40) {
                  *(undefined1 *)((longlong)pWVar20 + 0x337) = 0;
                  memset(&WARBIRD__g_arModuleInfo,0,0x60);
                  pWVar52 = pWVar20;
                  while ((char)*pWVar52 != '\0') {
                    lVar84 = -1;
                    do {
                      lVar60 = lVar84;
                      lVar84 = lVar60 + 1;
                    } while (pWVar52[lVar60 + 1] != L'\0');
                    pp_Var54 = &WARBIRD__g_arModuleInfo + (longlong)local_1170 * 3;
                    BVar10 = GetModuleHandleExW(0,pWVar52,(HMODULE *)pp_Var54);
                    if (BVar10 == 0) {
                      local_11b0 = -0x3fffff86;
                      break;
                    }
                    local_11b0 = 0;
                    if (((((short)*(int *)&(*pp_Var54)->field_0x0 == 0x5a4d) &&
                         (uVar58 = *(uint *)&(*pp_Var54)[0x3c].field_0x0, uVar58 < 0x10000000)) &&
                        (p_Var44 = (_MODULE_INFO *)
                                   ((longlong)&(*pp_Var54)->field_0x0 + (longlong)(int)uVar58),
                        *pp_Var54 <= p_Var44)) && (*(int *)&p_Var44->field_0x0 == 0x4550)) {
                      if (((short)*(int *)&p_Var44[0x18].field_0x0 - 0x10bU & 0xfeff) == 0) {
                        *(undefined8 *)(&DAT_1800ae28c + (longlong)local_1170 * 0x18) =
                             *(undefined8 *)(p_Var44 + 0x88);
                        *(int *)(&DAT_1800ae288 + (longlong)local_1170 * 0x18) =
                             *(int *)&p_Var44[0x50].field_0x0;
                      }
                      else {
                        local_11b0 = -0x3ffffff3;
                      }
                    }
                    else {
                      local_11b0 = -0x3fffff85;
                    }
                    uVar58 = *(uint *)(pWVar52 + lVar60 + 2);
                    pWVar52 = pWVar52 + lVar60 + 4;
                    for (uVar62 = 0; uVar62 < uVar58; uVar62 = uVar62 + 1) {
                      lVar84 = -1;
                      do {
                        lVar60 = lVar84;
                        lVar84 = lVar60 + 1;
                      } while (*(char *)((longlong)pWVar52 + lVar84) != '\0');
                      if (-1 < (int)local_11b0) {
                        pFVar34 = GetProcAddress((HMODULE)*pp_Var54,(LPCSTR)pWVar52);
                        if (pFVar34 == (FARPROC)0x0) goto LAB_18004fa38;
                        (&WARBIRD__g_FuncAddress)[uVar80] = pFVar34;
                      }
                      uVar80 = uVar80 + 1;
                      pWVar52 = (LPCWSTR)((longlong)pWVar52 + lVar60 + 2);
                    }
                    local_1170 = (byte *)(ulonglong)((int)local_1170 + 1);
                  }
LAB_18004fa38:
                  iVar19 = 1;
                  if (pWVar20 != (LPCWSTR)0x0) {
                    pvVar23 = GetProcessHeap();
                    HeapFree(pvVar23,0,pWVar20);
                  }
                  if (-1 < (int)local_11b0) goto LAB_18004fa77;
                }
                else {
                  MemoryFree(pWVar20);
                }
              }
              pp_Var54 = &WARBIRD__g_arModuleInfo;
              lVar84 = 4;
              do {
                lVar60 = lVar84;
                if (*pp_Var54 != (_MODULE_INFO *)0x0) {
                  FreeLibrary((HMODULE)*pp_Var54);
                }
                pp_Var54 = pp_Var54 + 3;
                lVar84 = lVar60 + -1;
              } while (lVar84 != 0);
              iVar19 = (int)lVar60;
              memset(&WARBIRD__g_arModuleInfo,0,(ulonglong)(iVar19 + 0x5f));
              ppuVar87 = &WARBIRD__g_FuncAddress;
              ppuVar36 = &PTR_CreateSolidBrush_18008be30;
              uVar21 = (ulonglong)(iVar19 + 1);
              do {
                uVar64 = uVar21;
                puVar7 = ppuVar36[1];
                *ppuVar87 = *ppuVar36;
                ppuVar87[1] = puVar7;
                puVar7 = ppuVar36[3];
                ppuVar87[2] = ppuVar36[2];
                ppuVar87[3] = puVar7;
                puVar7 = ppuVar36[5];
                ppuVar87[4] = ppuVar36[4];
                ppuVar87[5] = puVar7;
                puVar7 = ppuVar36[7];
                ppuVar87[6] = ppuVar36[6];
                ppuVar87[7] = puVar7;
                puVar7 = ppuVar36[9];
                ppuVar87[8] = ppuVar36[8];
                ppuVar87[9] = puVar7;
                puVar7 = ppuVar36[0xb];
                ppuVar87[10] = ppuVar36[10];
                ppuVar87[0xb] = puVar7;
                puVar7 = ppuVar36[0xd];
                ppuVar87[0xc] = ppuVar36[0xc];
                ppuVar87[0xd] = puVar7;
                ppuVar87 = (undefined **)((longlong)ppuVar87 + (ulonglong)(iVar19 + 0x7f));
                puVar7 = ppuVar36[0xf];
                ppuVar87[-2] = ppuVar36[0xe];
                ppuVar87[-1] = puVar7;
                ppuVar36 = (undefined **)((longlong)ppuVar36 + (ulonglong)(iVar19 + 0x7f));
                uVar21 = uVar64 - 1;
              } while (uVar21 != 0);
              puVar7 = ppuVar36[1];
              *ppuVar87 = *ppuVar36;
              ppuVar87[1] = puVar7;
              puVar7 = ppuVar36[3];
              ppuVar87[2] = ppuVar36[2];
              ppuVar87[3] = puVar7;
              puVar7 = ppuVar36[5];
              ppuVar87[4] = ppuVar36[4];
              ppuVar87[5] = puVar7;
              puVar7 = ppuVar36[7];
              ppuVar87[6] = ppuVar36[6];
              ppuVar87[7] = puVar7;
              puVar7 = ppuVar36[9];
              ppuVar87[8] = ppuVar36[8];
              ppuVar87[9] = puVar7;
              uVar16 = *(undefined4 *)((longlong)ppuVar36 + 0x54);
              uVar5 = *(undefined4 *)(ppuVar36 + 0xb);
              uVar6 = *(undefined4 *)((longlong)ppuVar36 + 0x5c);
              *(undefined4 *)(ppuVar87 + 10) = *(undefined4 *)(ppuVar36 + 10);
              *(undefined4 *)((longlong)ppuVar87 + 0x54) = uVar16;
              *(undefined4 *)(ppuVar87 + 0xb) = uVar5;
              *(undefined4 *)((longlong)ppuVar87 + 0x5c) = uVar6;
              puVar7 = ppuVar36[0xd];
              ppuVar87[0xc] = ppuVar36[0xc];
              ppuVar87[0xd] = puVar7;
              iVar19 = (int)uVar64;
            }
            else {
LAB_18004fa77:
              g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + iVar19;
            }
            LOCK();
            g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            local_3f0 = CONCAT44(GhidraSub((void *)&(local_3f0), 4, 4),iVar86);
            local_3e0 = CONCAT44(GhidraSub((void *)&(local_3e0), 4, 4),0x9966f291);
            uStack_3e8 = CONCAT44(GhidraSub((void *)&(uStack_3e8), 4, 4),iVar19);
            local_3d0 = CONCAT44(GhidraSub((void *)&(local_3d0), 4, 4),iVar19);
            uStack_3d8 = CONCAT44(GhidraSub((void *)&(uStack_3d8), 4, 4),iVar19);
            local_3c0 = CONCAT44(GhidraSub((void *)&(local_3c0), 4, 4),uVar12);
            uStack_3c8 = CONCAT44(GhidraSub((void *)&(uStack_3c8), 4, 4),iVar19);
            local_3f8[0] = iVar19;
            (((code)DAT_1800ad620))(0,0x2021,4,local_3f8);
            do {
              LOCK();
              bVar90 = g_WarbirdSecureFunctionsLock == 0;
              if (bVar90) {
                g_WarbirdSecureFunctionsLock = iVar19;
              }
              else {
              }
              UNLOCK();
            } while (!bVar90);
            if ((0 < g_WarbirdSecureFunctionsRefCount) &&
               (g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount - iVar19,
               g_WarbirdSecureFunctionsRefCount == 0)) {
              pp_Var54 = &WARBIRD__g_arModuleInfo;
              lVar84 = 4;
              do {
                lVar60 = lVar84;
                if (*pp_Var54 != (_MODULE_INFO *)0x0) {
                  FreeLibrary((HMODULE)*pp_Var54);
                }
                pp_Var54 = pp_Var54 + 3;
                lVar84 = lVar60 + -1;
              } while (lVar84 != 0);
              iVar19 = (int)lVar60;
              memset(&WARBIRD__g_arModuleInfo,0,(ulonglong)(iVar19 + 0x5f));
              ppuVar87 = &WARBIRD__g_FuncAddress;
              ppuVar36 = &PTR_CreateSolidBrush_18008be30;
              uVar21 = (ulonglong)(iVar19 + 1);
              do {
                puVar7 = ppuVar36[1];
                *ppuVar87 = *ppuVar36;
                ppuVar87[1] = puVar7;
                puVar7 = ppuVar36[3];
                ppuVar87[2] = ppuVar36[2];
                ppuVar87[3] = puVar7;
                puVar7 = ppuVar36[5];
                ppuVar87[4] = ppuVar36[4];
                ppuVar87[5] = puVar7;
                puVar7 = ppuVar36[7];
                ppuVar87[6] = ppuVar36[6];
                ppuVar87[7] = puVar7;
                puVar7 = ppuVar36[9];
                ppuVar87[8] = ppuVar36[8];
                ppuVar87[9] = puVar7;
                puVar7 = ppuVar36[0xb];
                ppuVar87[10] = ppuVar36[10];
                ppuVar87[0xb] = puVar7;
                puVar7 = ppuVar36[0xd];
                ppuVar87[0xc] = ppuVar36[0xc];
                ppuVar87[0xd] = puVar7;
                ppuVar87 = (undefined **)((longlong)ppuVar87 + (ulonglong)(iVar19 + 0x7f));
                puVar7 = ppuVar36[0xf];
                ppuVar87[-2] = ppuVar36[0xe];
                ppuVar87[-1] = puVar7;
                ppuVar36 = (undefined **)((longlong)ppuVar36 + (ulonglong)(iVar19 + 0x7f));
                uVar21 = uVar21 - 1;
              } while (uVar21 != 0);
              puVar7 = ppuVar36[1];
              *ppuVar87 = *ppuVar36;
              ppuVar87[1] = puVar7;
              puVar7 = ppuVar36[3];
              ppuVar87[2] = ppuVar36[2];
              ppuVar87[3] = puVar7;
              puVar7 = ppuVar36[5];
              ppuVar87[4] = ppuVar36[4];
              ppuVar87[5] = puVar7;
              puVar7 = ppuVar36[7];
              ppuVar87[6] = ppuVar36[6];
              ppuVar87[7] = puVar7;
              puVar7 = ppuVar36[9];
              ppuVar87[8] = ppuVar36[8];
              ppuVar87[9] = puVar7;
              puVar7 = ppuVar36[0xb];
              ppuVar87[10] = ppuVar36[10];
              ppuVar87[0xb] = puVar7;
              puVar7 = ppuVar36[0xd];
              ppuVar87[0xc] = ppuVar36[0xc];
              ppuVar87[0xd] = puVar7;
            }
            LOCK();
            g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            (*(code *)PTR_CreateSolidBrush_1800ad6b0)(0,lVar88);
            local_1150 = local_1140;
          }
        }
        p_Var25 = (__uint64 *)0x0;
        SH__void_ptr64_SH_HANDLE__Reset((SH__void_ptr64_SH_HANDLE *)&local_ed8);
        local_d08 = 0;
        puStack_d00 = (uint *)0x0;
        local_cf8 = 0;
        puStack_cf0 = (uint *)0x0;
        pvVar23 = GetProcessHeap();
        puVar24 = HeapAlloc(pvVar23,8,0xa0);
        uVar65 = uRam00000001800ad9d8;
        if (puVar24 == (undefined8 *)0x0) {
          puVar24 = (undefined8 *)0x0;
        }
        else {
          *puVar24 = GhidraQ_WarbirdUmGetDecryptionCipher_DecryptionCipher;
          puVar24[1] = uVar65;
          uVar65 = uRam00000001800ad9e8;
          puVar24[2] = _DAT_1800ad9e0;
          puVar24[3] = uVar65;
          uVar65 = uRam00000001800ad9f8;
          puVar24[4] = _DAT_1800ad9f0;
          puVar24[5] = uVar65;
          uVar65 = uRam00000001800ada08;
          puVar24[6] = _DAT_1800ada00;
          puVar24[7] = uVar65;
          uVar65 = uRam00000001800ada18;
          puVar24[8] = _DAT_1800ada10;
          puVar24[9] = uVar65;
          uVar65 = uRam00000001800ada28;
          puVar24[10] = _DAT_1800ada20;
          puVar24[0xb] = uVar65;
          uVar65 = uRam00000001800ada38;
          puVar24[0xc] = _DAT_1800ada30;
          puVar24[0xd] = uVar65;
          uVar65 = uRam00000001800ada48;
          puVar24[0xe] = _DAT_1800ada40;
          puVar24[0xf] = uVar65;
          uVar65 = uRam00000001800ada58;
          puVar24[0x10] = _DAT_1800ada50;
          puVar24[0x11] = uVar65;
          uVar6 = uRam00000001800ada6c;
          uVar5 = uRam00000001800ada68;
          uVar16 = uRam00000001800ada64;
          *(undefined4 *)(puVar24 + 0x12) = _DAT_1800ada60;
          *(undefined4 *)((longlong)puVar24 + 0x94) = uVar16;
          *(undefined4 *)(puVar24 + 0x13) = uVar5;
          *(undefined4 *)((longlong)puVar24 + 0x9c) = uVar6;
          pvVar23 = GetProcessHeap();
          p_Var25 = HeapAlloc(pvVar23,8,8);
          _Var89 = Gh_WarbirdUmGetDecryptionKey_l2_nDecryptionKey;
          uVar12 = 0;
          if (p_Var25 == (__uint64 *)0x0) {
            p_Var25 = (__uint64 *)0x0;
          }
          else {
            *p_Var25 = GhidraQ_WarbirdUmGetDecryptionKey_nDecryptionKey;
            uVar21 = rdtsc();
            local_105c = 0;
            local_1058 = 0;
            uVar58 = 4;
            uVar80 = RtlUIntAdd(4,4,&local_1058);
            if (-1 < (int)uVar80) {
              uVar80 = RtlUIntAdd(0,local_1058,&local_105c);
              uVar62 = 0x10000000;
              if (-1 < (int)(uVar80 | 0x10000000)) {
                local_1054 = uVar12;
                uVar80 = RtlUIntAdd(uVar58,0xa0,&local_1054);
                if ((-1 < (int)uVar80) &&
                   (uVar80 = RtlUIntAdd(local_105c,local_1054,&local_105c),
                   -1 < (int)(uVar80 | uVar62))) {
                  local_1050 = uVar12;
                  uVar80 = RtlUIntAdd(uVar58,8,&local_1050);
                  if ((-1 < (int)uVar80) &&
                     (uVar80 = RtlUIntAdd(local_105c,local_1050,&local_105c),
                     -1 < (int)(uVar80 | uVar62))) {
                    local_104c = uVar12;
                    uVar12 = RtlUIntAdd(uVar58,8,&local_104c);
                    if (-1 < (int)uVar12) {
                      uVar80 = RtlUIntAdd(local_105c,local_104c,&local_105c);
                      uVar12 = local_105c;
                      if (-1 < (int)(uVar80 | uVar62)) {
                        GhidraSub((void *)&(local_d08), 4, 4) = local_105c;
                        pvVar23 = GetProcessHeap();
                        puVar29 = HeapAlloc(pvVar23,8,(ulonglong)uVar12);
                        puVar33 = (uint *)0x0;
                        if (puVar29 != (uint *)0x0) {
                          local_d08 = (ulonglong)GhidraSub((void *)&(local_d08), 4, 4) << 0x20;
                          uStack_ce0 = 0;
                          uStack_ce8 = 0;
                          local_ce4 = 0;
                          puStack_d00 = puVar29;
                          if (puVar29 == (uint *)0x0) {
                            local_1048 = 0;
                            uVar12 = RtlUIntAdd(4,4,&local_1048);
                            if (-1 < (int)uVar12) {
                              uVar12 = RtlUIntAdd(GhidraSub((void *)&(local_d08), 4, 4),local_1048,
                                                  (uint *)((longlong)&local_d08 + 4));
                              if (-1 < (int)uVar12) {
                                uVar80 = 4;
                                goto LAB_180050083;
                              }
                            }
                          }
                          else {
                            lVar88 = 4;
                            uVar12 = 0;
                            local_e40 = puVar29;
                            while( true ) {
                              puVar29 = local_e40;
                              if ((uint)puVar33 <= uVar12) break;
                              local_1044 = (uint)puVar33;
                              uVar80 = RtlUIntAdd((uint)lVar88,*local_e40,&local_1044);
                              if (((int)uVar80 < 0) ||
                                 (uVar80 = RtlULongLongAdd((ulonglong)puVar29,(ulonglong)local_1044,
                                                           (ulonglong *)&local_e40), (int)uVar80 < 0
                                 )) goto LAB_18004fee6;
                              uVar12 = uVar12 + 1;
                            }
                            uVar12 = RtlULongLongAdd((ulonglong)local_e40,lVar88,
                                                     (ulonglong *)&uStack_ce0);
                            uVar80 = (uint)lVar88;
                            if ((-1 < (int)uVar12) &&
                               (puVar29 + 2 <= (uint *)((local_d08 >> 0x20) + (longlong)puStack_d00)
                               )) {
                              *puVar29 = uVar80;
                              *(uint *)CONCAT44(uStack_cdc,uStack_ce0) = uVar80;
LAB_180050083:
                              uVar12 = (uint)local_d08 + 1;
                              uStack_cd0 = 0;
                              uStack_cd8 = 0;
                              local_cd4 = 0;
                              if (puVar24 != (undefined8 *)0x0) {
                                GhidraSub((void *)&(local_d08), 0, 4) = uVar12;
                                if (puStack_d00 == puVar33) {
                                  local_1040 = (uint)puVar33;
                                  uVar12 = RtlUIntAdd(uVar80,0xa0,&local_1040);
                                  if ((-1 < (int)uVar12) &&
                                     (uVar12 = RtlUIntAdd(GhidraSub((void *)&(local_d08), 4, 4),local_1040,
                                                          (uint *)((longlong)&local_d08 + 4)),
                                     -1 < (int)uVar12)) goto LAB_1800501b9;
                                }
                                else {
                                  local_e38 = puStack_d00;
                                  uVar64 = (ulonglong)puVar33 & 0xffffffff;
                                  while (uVar80 = (uint)uVar64, uVar80 < uVar12) {
                                    local_103c = (uint)puVar33;
                                    puVar29 = local_e38;
                                    uVar58 = RtlUIntAdd(4,*local_e38,&local_103c);
                                    if (((int)uVar58 < 0) ||
                                       (uVar58 = RtlULongLongAdd((ulonglong)puVar29,
                                                                 (ulonglong)local_103c,
                                                                 (ulonglong *)&local_e38),
                                       (int)uVar58 < 0)) goto LAB_18004fee6;
                                    uVar64 = (ulonglong)(uVar80 + 1);
                                  }
                                  uVar80 = 4;
                                  puVar29 = local_e38;
                                  uVar12 = RtlULongLongAdd((ulonglong)local_e38,4,
                                                           (ulonglong *)&uStack_cd0);
                                  if ((-1 < (int)uVar12) &&
                                     (puVar29 + 0x29 <=
                                      (uint *)((ulonglong)GhidraSub((void *)&(local_d08), 4, 4) + (longlong)puStack_d00)))
                                  {
                                    *puVar29 = 0xa0;
                                    if (puVar24 != (undefined8 *)0x0) {
                                      memcpy((void *)CONCAT44(uStack_ccc,uStack_cd0),puVar24,0xa0);
                                      puVar33 = (uint *)0x0;
                                      uVar80 = 4;
                                    }
LAB_1800501b9:
                                    uVar12 = (uint)local_d08 + 1;
                                    uStack_cc0 = 0;
                                    uStack_cc8 = 0;
                                    local_cc4 = 0;
                                    uVar64 = 8;
                                    if (p_Var25 != (__uint64 *)0x0) {
                                      GhidraSub((void *)&(local_d08), 0, 4) = uVar12;
                                      if (puStack_d00 == puVar33) {
                                        local_1038 = (uint)puVar33;
                                        uVar12 = RtlUIntAdd(uVar80,8,&local_1038);
                                        if ((-1 < (int)uVar12) &&
                                           (uVar12 = RtlUIntAdd(GhidraSub((void *)&(local_d08), 4, 4),local_1038,
                                                                (uint *)((longlong)&local_d08 + 4)),
                                           -1 < (int)uVar12)) {
LAB_18005030f:
                                          uVar12 = (uint)local_d08 + 1;
                                          uStack_cb0 = 0;
                                          uStack_cb8 = 0;
                                          local_cb4 = 0;
                                          GhidraSub((void *)&(local_d08), 0, 4) = uVar12;
                                          if (puStack_d00 == puVar33) {
                                            local_1030 = (uint)puVar33;
                                            uVar12 = RtlUIntAdd(uVar80,8,&local_1030);
                                            if ((-1 < (int)uVar12) &&
                                               (uVar12 = RtlUIntAdd(GhidraSub((void *)&(local_d08), 4, 4),local_1030,
                                                                    (uint *)((longlong)&local_d08 +
                                                                            4)), -1 < (int)uVar12))
                                            goto LAB_18005042e;
                                          }
                                          else {
                                            local_e28 = puStack_d00;
                                            uVar64 = (ulonglong)puVar33 & 0xffffffff;
                                            while (uVar80 = (uint)uVar64, uVar80 < uVar12) {
                                              local_102c = (uint)puVar33;
                                              puVar29 = local_e28;
                                              uVar58 = RtlUIntAdd(4,*local_e28,&local_102c);
                                              if (((int)uVar58 < 0) ||
                                                 (uVar58 = RtlULongLongAdd((ulonglong)puVar29,
                                                                           (ulonglong)local_102c,
                                                                           (ulonglong *)&local_e28),
                                                 (int)uVar58 < 0)) goto LAB_18004fee6;
                                              uVar64 = (ulonglong)(uVar80 + 1);
                                            }
                                            uVar80 = 4;
                                            puVar29 = local_e28;
                                            uVar12 = RtlULongLongAdd((ulonglong)local_e28,4,
                                                                     (ulonglong *)&uStack_cb0);
                                            if ((-1 < (int)uVar12) &&
                                               (puVar29 + 3 <=
                                                (uint *)((ulonglong)GhidraSub((void *)&(local_d08), 4, 4) +
                                                        (longlong)puStack_d00))) {
                                              *puVar29 = 8;
                                              *(ulonglong *)CONCAT44(uStack_cac,uStack_cb0) =
                                                   CONCAT44((int)(_Var89 >> 0x20),(int)uVar21) |
                                                   uVar21 & 0xffffffff00000000;
LAB_18005042e:
                                              GhidraSub((void *)&(local_d08), 0, 4) = (uint)local_d08 + 1;
                                              local_1028 = (uint)puVar33;
                                              uVar58 = RtlUIntAdd(uVar80,uVar80,&local_1028);
                                              uVar12 = local_1028;
                                              if (-1 < (int)uVar58) {
                                                local_1024 = local_1028;
                                                local_1020 = (uint)puVar33;
                                                uVar80 = RtlUIntAdd(uVar80,8,&local_1020);
                                                if (-1 < (int)uVar80) {
                                                  uVar80 = RtlUIntAdd(uVar12,local_1020,&local_1024)
                                                  ;
                                                  uVar12 = local_1024;
                                                  if (-1 < (int)uVar80) {
                                                    uVar80 = (uint)puVar33;
                                                    uVar21 = (ulonglong)puVar33 & 0xffffffff;
                                                    local_11e0 = (ulonglong)puVar33 & 0xffffffff;
                                                    local_11b8 = (uint *)0x0;
                                                    local_1180 = (uint *)0x0;
                                                    uVar65 = rdtsc();
                                                    local_101c = 8;
                                                    uVar58 = RtlUIntAdd(8,GhidraSub((void *)&(local_d08), 4, 4),
                                                                        &local_101c);
                                                    local_11e8 = (ulonglong *)puVar33;
                                                    if (-1 < (int)uVar58) {
                                                      uVar58 = local_101c + 7 & 0xfffffff8;
                                                      if (uVar58 < local_101c) goto LAB_18004fee6;
                                                      local_101c = uVar58;
                                                      pvVar23 = GetProcessHeap();
                                                      local_11e8 = HeapAlloc(pvVar23,8,
                                                                             (ulonglong)uVar58);
                                                      if (local_11e8 == (ulonglong *)0x0) {
                                                        uVar58 = 0xc0000017;
LAB_180050627:
                                                        uVar21 = (ulonglong)puVar33 & 0xffffffff;
                                                        local_11e8 = (ulonglong *)puVar33;
                                                      }
                                                      else {
                                                        *(uint *)local_11e8 = (uint)local_d08;
                                                        uVar21 = 4;
                                                        local_1158 = (uint *)local_11e8;
                                                        puVar29 = (uint *)local_11e8;
                                                        local_e20 = (uint *)local_11e8;
                                                        uVar58 = RtlULongLongAdd((ulonglong)
                                                                                 local_11e8,4,
                                                                                 (ulonglong *)
                                                                                 &local_e20);
                                                        if ((int)uVar58 < 0) {
LAB_1800505fc:
                                                          pvVar23 = GetProcessHeap();
                                                          HeapFree(pvVar23,0,local_1158);
                                                          goto LAB_180050627;
                                                        }
                                                        *local_e20 = GhidraSub((void *)&(local_d08), 4, 4);
                                                        uVar58 = RtlULongLongAdd((ulonglong)
                                                                                 local_e20,
                                                                                 uVar21 & 0xffffffff
                                                                                 ,(ulonglong *)
                                                                                  &local_e20);
                                                        local_1158 = puVar29;
                                                        if ((int)uVar58 < 0) goto LAB_1800505fc;
                                                        *(undefined8 *)
                                                         (((ulonglong)local_101c - 8) +
                                                         (longlong)puVar29) = uVar65;
                                                        memcpy(local_e20,puStack_d00,
                                                               (ulonglong)GhidraSub((void *)&(local_d08), 4, 4));
                                                        uVar21 = (ulonglong)local_101c;
                                                        local_11e0 = (ulonglong)local_101c;
                                                      }
                                                      local_11b8 = (uint *)0x0;
                                                    }
                                                    uVar58 = uVar58 | 0x10000000;
                                                    puVar29 = puVar33;
                                                    local_11f8 = puVar33;
                                                    local_1160 = puVar33;
                                                    local_1148 = puVar33;
                                                    if ((int)uVar58 < 0) goto LAB_1800511d3;
                                                    if (local_11e8 == (ulonglong *)0x0)
                                                    goto LAB_18004fee6;
                                                    if ((int)uVar21 == 0) {
LAB_1800527bf:
                                                      uVar58 = 0xd0000001;
LAB_1800511dc:
                                                      pvVar23 = GetProcessHeap();
                                                      HeapFree(pvVar23,0,local_11e8);
                                                      local_11b8 = (uint *)0x0;
                                                    }
                                                    else {
                                                      local_1140 = (uint *)((uVar21 & 0xffffffff) +
                                                                           8);
                                                      puVar30 = MemoryAlloc((__uint64)local_1140);
                                                      uVar58 = 0;
                                                      if (puVar30 == (uint *)0x0)
                                                      goto LAB_1800527bf;
                                                      bVar39 = 0;
                                                      local_1208 = 0;
                                                      uVar21 = 0;
                                                      if ((uint)local_11e0 != 0) {
                                                        do {
                                                          bVar39 = bVar39 ^ *(byte *)(uVar21 + (
                                                  longlong)local_11e8);
                                                  uVar21 = uVar21 + 1;
                                                  } while (uVar21 < local_11e0);
                                                  local_1208 = bVar39;
                                                  }
                                                  local_7f8 = 0xc81ecb17b1b54a58;
                                                  uVar71 = 0xffffffff;
                                                  uVar62 = 0;
                                                  uVar21 = (ulonglong)local_1130 >> 0x20;
                                                  local_1130 = (uint *)(uVar21 << 0x20);
                                                  uVar73 = (uint)local_11e0 & 7;
                                                  puVar70 = local_11e8;
                                                  local_1128 = puVar30;
                                                  if ((local_11e0 & 7) != 0) {
                                                    uVar62 = 0;
                                                    uVar71 = 0;
                                                    if ((local_11e0 & 7) == 0) {
                                                      uVar58 = 0xb17a307a;
                                                      local_1130 = (uint *)(uVar21 << 0x20);
                                                      uVar62 = 0;
LAB_180050809:
                                                      uVar71 = 0;
                                                      bVar39 = ('\x04' - (char)uVar73) * '\b';
                                                      uVar58 = (uVar58 >> (bVar39 & 0x1f)) <<
                                                               (bVar39 & 0x1f);
                                                    }
                                                    else {
                                                      uVar58 = 0;
                                                      uVar82 = local_1118;
                                                      do {
                                                        uVar74 = *(uint *)puVar70;
                                                        puVar70 = (ulonglong *)
                                                                  ((longlong)puVar70 + 1);
                                                        if (uVar58 < 4) {
                                                          uVar71 = uVar71 | (uint)(byte)uVar74 <<
                                                                            ((byte)uVar82 - 0x20 &
                                                                            0x1f);
                                                        }
                                                        else {
                                                          uVar62 = uVar62 | (uint)(byte)uVar74 <<
                                                                            ((byte)uVar82 & 0x1f);
                                                        }
                                                        uVar58 = uVar58 + 1;
                                                        uVar82 = uVar82 - 8;
                                                      } while ((int)uVar58 < (int)uVar73);
                                                      uVar58 = uVar71 ^ 0xb17a307a;
                                                      iVar19 = 0;
                                                      puVar29 = puVar30;
                                                      uVar82 = uVar58;
                                                      uVar74 = uVar62 ^ 0x42f6b18d;
                                                      do {
                                                        local_1130 = (uint *)CONCAT44(GhidraSub((void *)&(local_1130), 4, 4),uVar71);
                                                        local_1128 = (uint *)((longlong)puVar29 + 1)
                                                        ;
                                                        if (iVar19 < 4) {
                                                          uVar82 = uVar82 >> 0x18 | uVar82 << 8;
                                                          uVar72 = uVar82;
                                                        }
                                                        else {
                                                          uVar74 = uVar74 >> 0x18 | uVar74 << 8;
                                                          uVar72 = uVar74;
                                                        }
                                                        *(char *)puVar29 = (char)uVar72;
                                                        iVar19 = iVar19 + 1;
                                                        puVar29 = local_1128;
                                                      } while (iVar19 < (int)uVar73);
                                                      if (uVar73 < 5) {
                                                        uVar71 = 0;
                                                        uVar82 = local_1120;
                                                        if (uVar73 < 4) goto LAB_180050809;
                                                      }
                                                      else {
                                                        bVar39 = ('\b' - (char)uVar73) * '\b';
                                                        uVar71 = ((uVar62 ^ 0x42f6b18d) >>
                                                                 (bVar39 & 0x1f)) << (bVar39 & 0x1f)
                                                        ;
                                                        uVar82 = local_1120;
                                                      }
                                                    }
                                                  }
                                                  puVar29 = local_1128;
                                                  uVar21 = (ulonglong)((uint)local_11e0 >> 3);
                                                  if (uVar21 != 0) {
                                                    local_1128 = (uint *)CONCAT44(GhidraSub((void *)&(local_1128), 4, 4),
                                                                                  0xb1b5);
                                                    local_1190 = (undefined1 *)
                                                                 ((longlong)puVar29 + 7);
                                                    puVar29 = (uint *)((longlong)puVar70 + 2);
                                                    do {
                                                      uVar74 = CONCAT31(CONCAT21(CONCAT11(*(byte *)(
                                                  (longlong)puVar29 + -2),
                                                  *(byte *)((longlong)puVar29 + -1)),(byte)*puVar29)
                                                  ,*(byte *)((longlong)puVar29 + 1));
                                                  uVar73 = CONCAT31(CONCAT21(CONCAT11(*(byte *)((
                                                  longlong)puVar29 + 2),
                                                  *(byte *)((longlong)puVar29 + 3)),(byte)puVar29[1]
                                                  ),*(byte *)((longlong)puVar29 + 5));
                                                  uVar71 = uVar71 ^ uVar73;
                                                  puVar29 = puVar29 + 2;
                                                  uVar58 = uVar58 ^ uVar71 - 0x4a58 ^ 0xc81ecb17 ^
                                                                    uVar74;
                                                  uVar71 = uVar71 ^ (uVar58 >> 7 | uVar58 << 0x19) +
                                                                    ((uVar58 ^ 0xc81ecb17) >> 0xf |
                                                                    (uVar58 ^ 0xc81ecb17) << 0x11) *
                                                                    0xb1b5;
                                                  uVar58 = uVar58 ^ (uVar71 + 0xb1b54a58 >> 9 |
                                                                    (uVar71 + 0xb1b54a58) * 0x800000
                                                                    ) * 0xcb17 -
                                                                    (uVar71 >> 10 | uVar71 << 0x16);
                                                  uVar71 = uVar71 ^ (uVar58 >> 0x1b | uVar58 << 5) +
                                                                    (uVar58 >> 0x1c |
                                                                    (uVar58 ^ 0xcb17) << 4) * 0xc81e
                                                  ;
                                                  uVar58 = uVar58 ^ 0xc81ecb17 -
                                                                    (uVar71 ^ 0xb1b54a58);
                                                  uVar71 = uVar71 ^ (uVar58 - 0x4a58) * 0xb1b5 -
                                                                    (uVar58 >> 6);
                                                  uVar58 = uVar58 ^ ((uVar71 >> 0xf | uVar71 << 0x11
                                                                     ) ^ 0xcb17) * 0x4a58;
                                                  uVar82 = ~uVar58;
                                                  uVar71 = uVar71 ^ ((uVar82 >> 3 | uVar82 << 0x1d)
                                                                    + 0xc81e) * 0xcb17;
                                                  uVar58 = uVar58 ^ uVar71 + 0x37e0ea91;
                                                  uVar71 = uVar71 ^ (uVar58 >> 10 | uVar58 << 0x16)
                                                                    ^ (uVar58 ^ 0xc81e) * 0xb1b5;
                                                  uVar58 = uVar58 ^ (uVar71 >> 3 | uVar71 << 0x1d) ^
                                                                    (uVar71 >> 0x1a |
                                                                    (uVar71 ^ 0x4a58) << 6) * 0xcb17
                                                  ;
                                                  uVar71 = uVar71 ^ ((uVar58 >> 0xf | uVar58 << 0x11
                                                                     ) - 0xc81e) * 0x4a58;
                                                  uVar82 = uVar58 ^ (uVar71 ^ 0xc81e) * 0x4a58 ^
                                                                    uVar71 >> 1 ^
                                                           (uVar71 - 0xcb17 >> 0x1d |
                                                           (uVar71 - 0xcb17) * 8) * 0x4a58 ^
                                                           uVar71 >> 0xf;
                                                  uVar71 = uVar71 ^ (uVar82 - 0xcb17) * 0xb1b5 -
                                                                    (uVar82 >> 0xd);
                                                  uVar82 = uVar82 ^ (uVar71 >> 0xb | uVar71 << 0x15)
                                                                    ^ (0xb1b54a58 - uVar71 >> 9 |
                                                                      (0xb1b54a58 - uVar71) *
                                                                      0x800000) * 0xcb17;
                                                  uVar71 = uVar71 ^ uVar82 + 0x4e49ed8a;
                                                  uVar82 = uVar82 ^ (uVar71 ^ 0xb1b5) * 0x4a58 -
                                                                    (uVar71 >> 7 | uVar71 << 0x19);
                                                  uVar71 = uVar71 ^ (uVar82 >> 0x1c |
                                                                    (uVar82 ^ 0xc81e) << 4) * 0xb1b5
                                                                    - (uVar82 >> 0x10 |
                                                                      uVar82 << 0x10);
                                                  uVar82 = uVar82 ^ (uVar71 >> 4 | uVar71 << 0x1c) +
                                                                    (0xb1b54a58 - uVar71 >> 10 |
                                                                    (0xb1b54a58 - uVar71) * 0x400000
                                                                    ) * 0xcb17;
                                                  uVar71 = uVar71 ^ (uVar82 >> 9 | uVar82 << 0x17) ^
                                                                    (uVar82 + 0x4e4ab5a8 >> 4 |
                                                                    (uVar82 + 0x4e4ab5a8) *
                                                                    0x10000000) * 0xc81e;
                                                  uVar82 = uVar82 ^ ((uVar71 ^ 0xc81ecb17) >> 0x18 |
                                                                    (uVar71 ^ 0xc81ecb17) << 8) *
                                                                    0x4a58 - (uVar71 >> 0x1e |
                                                                             uVar71 << 2);
                                                  uVar71 = uVar71 ^ (0xc81ecb17 - uVar82 >> 0xb |
                                                                    (0xc81ecb17 - uVar82) * 0x200000
                                                                    ) * 0xb1b5 -
                                                                    (uVar82 >> 0xc | uVar82 << 0x14)
                                                  ;
                                                  uVar82 = uVar82 ^ (uVar71 ^ 0xb1b5) * 0xcb17 ^
                                                                    uVar71 >> 8;
                                                  uVar58 = uVar82 ^ (uint)local_1130;
                                                  uVar71 = uVar71 ^ uVar82 ^ 0x79ab814f ^ uVar62;
                                                  local_1190[-4] = (char)uVar58;
                                                  *local_1190 = (char)uVar71;
                                                  local_1190[-5] = (char)(uVar58 >> 8);
                                                  local_1190[-1] = (char)(uVar71 >> 8);
                                                  local_1190[-6] = (char)(uVar58 >> 0x10);
                                                  local_1190[-2] = (char)(uVar71 >> 0x10);
                                                  local_1190[-7] = (char)(uVar58 >> 0x18);
                                                  local_1190[-3] = (char)(uVar71 >> 0x18);
                                                  local_1190 = local_1190 + 8;
                                                  uVar21 = uVar21 - 1;
                                                  GhidraSub((void *)&(local_1130), 0, 4) = uVar74;
                                                  uVar62 = uVar73;
                                                  } while (uVar21 != 0);
                                                  uVar82 = local_1120;
                                                  local_1130 = puVar29;
                                                  }
                                                  *(ulonglong *)((longlong)puVar30 + local_11e0) =
                                                       (ulonglong)local_1208;
                                                  pvVar23 = GetProcessHeap();
                                                  puVar29 = HeapAlloc(pvVar23,8,0x30);
                                                  if (puVar29 == (uint *)0x0) {
LAB_180050de3:
                                                    uVar58 = 0xc0000017;
                                                    puVar29 = puVar33;
                                                  }
                                                  else {
                                                    *puVar29 = (uint)local_1140;
                                                    pvVar23 = GetProcessHeap();
                                                    pvVar31 = HeapAlloc(pvVar23,8,
                                                                        (ulonglong)local_1140 &
                                                                        0xffffffff);
                                                    if (pvVar31 == (LPVOID)0x0) {
LAB_180050d05:
                                                      pvVar31 = *(LPVOID *)(puVar29 + 2);
                                                      if (pvVar31 != (LPVOID)0x0) {
                                                        pvVar23 = GetProcessHeap();
                                                        HeapFree(pvVar23,0,pvVar31);
                                                        puVar29[2] = 0;
                                                        puVar29[3] = 0;
                                                      }
                                                      pvVar31 = *(LPVOID *)(puVar29 + 6);
                                                      if (pvVar31 != (LPVOID)0x0) {
                                                        pvVar23 = GetProcessHeap();
                                                        HeapFree(pvVar23,0,pvVar31);
                                                        puVar29[6] = 0;
                                                        puVar29[7] = 0;
                                                      }
                                                      pvVar31 = *(LPVOID *)(puVar29 + 10);
                                                      if (pvVar31 != (LPVOID)0x0) {
                                                        pvVar23 = GetProcessHeap();
                                                        HeapFree(pvVar23,0,pvVar31);
                                                        puVar29[10] = 0;
                                                        puVar29[0xb] = 0;
                                                      }
                                                      pvVar23 = GetProcessHeap();
                                                      HeapFree(pvVar23,0,puVar29);
                                                      goto LAB_180050de3;
                                                    }
                                                    *(LPVOID *)(puVar29 + 2) = pvVar31;
                                                    memcpy(pvVar31,puVar30,
                                                           (ulonglong)local_1140 & 0xffffffff);
                                                    puVar29[4] = 0xa0;
                                                    pvVar23 = GetProcessHeap();
                                                    puVar38 = HeapAlloc(pvVar23,8,0xa0);
                                                    if (puVar38 == (undefined8 *)0x0)
                                                    goto LAB_180050d05;
                                                    *(undefined8 **)(puVar29 + 6) = puVar38;
                                                    uVar65 = uRam00000001800ad928;
                                                    *puVar38 = GhidraQ_WarbirdUmGetEncryptionCipher____l2__EncryptionCipher;
                                                    puVar38[1] = uVar65;
                                                    uVar65 = uRam00000001800ad938;
                                                    puVar38[2] = _DAT_1800ad930;
                                                    puVar38[3] = uVar65;
                                                    uVar65 = uRam00000001800ad948;
                                                    puVar38[4] = _DAT_1800ad940;
                                                    puVar38[5] = uVar65;
                                                    uVar65 = uRam00000001800ad958;
                                                    puVar38[6] = _DAT_1800ad950;
                                                    puVar38[7] = uVar65;
                                                    uVar65 = uRam00000001800ad968;
                                                    puVar38[8] = _DAT_1800ad960;
                                                    puVar38[9] = uVar65;
                                                    uVar65 = uRam00000001800ad978;
                                                    puVar38[10] = _DAT_1800ad970;
                                                    puVar38[0xb] = uVar65;
                                                    uVar65 = uRam00000001800ad988;
                                                    puVar38[0xc] = _DAT_1800ad980;
                                                    puVar38[0xd] = uVar65;
                                                    uVar65 = uRam00000001800ad998;
                                                    puVar38[0xe] = _DAT_1800ad990;
                                                    puVar38[0xf] = uVar65;
                                                    uVar65 = uRam00000001800ad9a8;
                                                    puVar38[0x10] = _DAT_1800ad9a0;
                                                    puVar38[0x11] = uVar65;
                                                    uVar6 = uRam00000001800ad9bc;
                                                    uVar5 = uRam00000001800ad9b8;
                                                    uVar16 = uRam00000001800ad9b4;
                                                    *(undefined4 *)(puVar38 + 0x12) = _DAT_1800ad9b0
                                                    ;
                                                    *(undefined4 *)((longlong)puVar38 + 0x94) =
                                                         uVar16;
                                                    *(undefined4 *)(puVar38 + 0x13) = uVar5;
                                                    *(undefined4 *)((longlong)puVar38 + 0x9c) =
                                                         uVar6;
                                                    puVar29[8] = 8;
                                                    pvVar23 = GetProcessHeap();
                                                    p_Var32 = HeapAlloc(pvVar23,8,8);
                                                    if (p_Var32 == (__uint64 *)0x0)
                                                    goto LAB_180050d05;
                                                    *(__uint64 **)(puVar29 + 10) = p_Var32;
                                                    *p_Var32 = GhidraQ_WarbirdUmGetEncryptionKey____l2__nEncryptionKey;
                                                    uVar58 = 0;
                                                    local_11b8 = (uint *)0x0;
                                                  }
                                                  pvVar23 = GetProcessHeap();
                                                  HeapFree(pvVar23,0,puVar30);
                                                  if (local_11b8 != (uint *)0x0) {
                                                    pvVar31 = *(LPVOID *)(local_11b8 + 2);
                                                    if (pvVar31 != (LPVOID)0x0) {
                                                      pvVar23 = GetProcessHeap();
                                                      HeapFree(pvVar23,0,pvVar31);
                                                      local_11b8[2] = 0;
                                                      local_11b8[3] = 0;
                                                    }
                                                    pvVar31 = *(LPVOID *)(local_11b8 + 6);
                                                    if (pvVar31 != (LPVOID)0x0) {
                                                      pvVar23 = GetProcessHeap();
                                                      HeapFree(pvVar23,0,pvVar31);
                                                      local_11b8[6] = 0;
                                                      local_11b8[7] = 0;
                                                    }
                                                    pvVar31 = *(LPVOID *)(local_11b8 + 10);
                                                    if (pvVar31 != (LPVOID)0x0) {
                                                      pvVar23 = GetProcessHeap();
                                                      HeapFree(pvVar23,0,pvVar31);
                                                      local_11b8[10] = 0;
                                                      local_11b8[0xb] = 0;
                                                    }
                                                    pvVar23 = GetProcessHeap();
                                                    HeapFree(pvVar23,0,local_11b8);
                                                  }
                                                  uVar58 = uVar58 | 0x10000000;
                                                  if ((int)uVar58 < 0) {
LAB_1800511d0:
                                                    local_1148 = puVar33;
                                                    local_11b8 = (uint *)0x0;
LAB_1800511d3:
                                                    local_1180 = (uint *)0x0;
                                                  }
                                                  else {
                                                    uVar21 = 0;
                                                    local_1018 = 0;
                                                    local_1014 = 4;
                                                    puVar70 = local_11e8;
                                                    uVar58 = RtlUIntAdd(4,*puVar29,&local_1014);
                                                    local_11b0 = uVar80;
                                                    if (((((int)uVar58 < 0) ||
                                                         (uVar58 = RtlUIntAdd(local_1014,4,
                                                                              &local_1014),
                                                         (int)uVar58 < 0)) ||
                                                        (uVar58 = RtlUIntAdd(local_1014,puVar29[4],
                                                                             &local_1014),
                                                        (int)uVar58 < 0)) ||
                                                       ((uVar58 = RtlUIntAdd(local_1014,4,
                                                                             &local_1014),
                                                        (int)uVar58 < 0 ||
                                                        (uVar58 = RtlUIntAdd(local_1014,puVar29[8],
                                                                             &local_1014),
                                                        (int)uVar58 < 0)))) {
                                                      if (-1 < (int)uVar58) goto LAB_180050fdb;
                                                      uVar21 = (ulonglong)puVar33 & 0xffffffff;
                                                    }
                                                    else {
                                                      uVar21 = (ulonglong)local_1014;
                                                      local_1018 = local_1014;
LAB_180050fdb:
                                                      pvVar23 = GetProcessHeap();
                                                      local_1148 = HeapAlloc(pvVar23,8,
                                                                             uVar21 & 0xffffffff);
                                                      local_11b8 = (uint *)0x0;
                                                      if (local_1148 == (uint *)0x0) {
                                                        uVar58 = 0xd0000017;
                                                        local_1148 = puVar33;
                                                        goto LAB_1800511d3;
                                                      }
                                                      *local_1148 = *puVar29;
                                                      puVar30 = local_1148;
                                                      local_f30 = local_1148;
                                                      uVar58 = RtlULongLongAdd((ulonglong)local_1148
                                                                               ,4,(ulonglong *)
                                                                                  &local_f30);
                                                      if ((int)uVar58 < 0) {
LAB_180051143:
                                                        if (puVar30 != (uint *)0x0) {
                                                          pvVar23 = GetProcessHeap();
                                                          HeapFree(pvVar23,0,local_1148);
                                                        }
                                                        uVar21 = (ulonglong)puVar33 & 0xffffffff;
                                                        local_1148 = puVar33;
                                                      }
                                                      else {
                                                        memcpy(local_f30,*(void **)(puVar29 + 2),
                                                               (ulonglong)*puVar29);
                                                        uVar58 = RtlULongLongAdd((ulonglong)
                                                                                 local_f30,
                                                                                 (ulonglong)*puVar29
                                                                                 ,(ulonglong *)
                                                                                  &local_f30);
                                                        puVar30 = local_1148;
                                                        if ((int)uVar58 < 0) goto LAB_180051143;
                                                        *local_f30 = puVar29[4];
                                                        uVar58 = RtlULongLongAdd((ulonglong)
                                                                                 local_f30,4,
                                                                                 (ulonglong *)
                                                                                 &local_f30);
                                                        if ((int)uVar58 < 0) goto LAB_180051143;
                                                        memcpy(local_f30,*(void **)(puVar29 + 6),
                                                               (ulonglong)puVar29[4]);
                                                        uVar58 = RtlULongLongAdd((ulonglong)
                                                                                 local_f30,
                                                                                 (ulonglong)
                                                                                 puVar29[4],
                                                                                 (ulonglong *)
                                                                                 &local_f30);
                                                        if ((int)uVar58 < 0) goto LAB_180051143;
                                                        *local_f30 = puVar29[8];
                                                        uVar58 = RtlULongLongAdd((ulonglong)
                                                                                 local_f30,4,
                                                                                 (ulonglong *)
                                                                                 &local_f30);
                                                        if ((int)uVar58 < 0) goto LAB_180051143;
                                                        memcpy(local_f30,*(void **)(puVar29 + 10),
                                                               (ulonglong)puVar29[8]);
                                                        uVar58 = RtlULongLongAdd((ulonglong)
                                                                                 local_f30,
                                                                                 (ulonglong)
                                                                                 puVar29[8],
                                                                                 (ulonglong *)
                                                                                 &local_f30);
                                                        if ((int)uVar58 < 0) goto LAB_180051143;
                                                        uVar21 = (ulonglong)local_1018;
                                                        local_11b0 = local_1018;
                                                      }
                                                      puVar70 = local_11e8;
                                                    }
                                                    uVar58 = uVar58 | 0x10000000;
                                                    puVar33 = local_1148;
                                                    if ((int)uVar58 < 0) goto LAB_1800511d0;
                                                    uVar62 = 0;
                                                    local_1010 = 8;
                                                    puVar30 = local_1148;
                                                    uVar58 = RtlUIntAdd(8,uVar12,&local_1010);
                                                    uVar58 = uVar58 | 0x10000000;
                                                    if ((int)uVar58 < 0) {
LAB_18005173a:
                                                      local_11b8 = (uint *)0x0;
                                                      if (-1 < (int)uVar58) {
LAB_180051748:
                                                        pvVar23 = GetProcessHeap();
                                                        puVar33 = HeapAlloc(pvVar23,8,
                                                                            (ulonglong)uVar80);
                                                        local_11b8 = (uint *)0x0;
                                                        if (puVar33 != (uint *)0x0) {
                                                          local_1160 = puVar33;
                                                        }
                                                        uVar58 = (-(uint)(puVar33 != (uint *)0x0) &
                                                                 0x3fffffe9) + 0xd0000017;
                                                        if (puVar33 != (uint *)0x0) {
                                                          local_c88 = (uint *)0x0;
                                                          puStack_c80 = (uint *)0x0;
                                                          local_c78 = 0;
                                                          uStack_c70 = 0;
                                                          local_ef8 = (HMODULE)0x0;
                                                          if ((local_1148 == (uint *)0x0) ||
                                                             (local_1160 == (uint *)0x0)) {
                                                            uVar58 = 0x80070057;
                                                          }
                                                          else {
                                                            local_c88 = local_1148;
                                                            local_c78 = CONCAT44(uVar80,local_11b0);
                                                            uStack_c70 = 0;
                                                            puStack_c80 = local_1160;
                                                            BVar10 = GetModuleHandleExW(1,
                                                  L"ntdll.dll",&local_ef8);
                                                  if ((BVar10 == 0) ||
                                                     (pFVar34 = GetProcAddress(local_ef8,
                                                                                                                                                              
                                                  "NtQuerySystemInformation"),
                                                  pFVar34 == (FARPROC)0x0)) {
                                                    uVar58 = GetLastError();
                                                    if (0 < (int)uVar58) {
                                                      uVar58 = uVar58 & 0xffff | 0x80070000;
                                                    }
                                                    if (-1 < (int)uVar58) {
                                                      uVar58 = 0x80004005;
                                                    }
LAB_180051888:
                                                    local_11b8 = (uint *)0x0;
                                                    if (uVar58 == 0xd0000023) {
                                                      uVar58 = 0x8007007a;
                                                    }
                                                    else if (-1 < (int)uVar58) goto LAB_1800518a2;
                                                  }
                                                  else {
                                                    IVar35 = (((code)pFVar34))(0x86);
                                                    uVar58 = (uint)IVar35 | 0x10000000;
                                                    if ((int)uVar58 < 0) goto LAB_180051888;
                                                    uVar80 = GhidraSub((void *)&(local_c78), 4, 4);
LAB_1800518a2:
                                                    local_11b8 = (uint *)0x0;
                                                    local_1008 = 0;
                                                    local_e08 = local_1160;
                                                    if (uVar80 < 4) {
                                                      uVar58 = 0xd000003e;
                                                    }
                                                    else {
                                                      uVar12 = *local_1160;
                                                      SVar76 = (SIZE_T)uVar12;
                                                      uVar58 = RtlULongLongAdd((ulonglong)local_1160
                                                                               ,4,(ulonglong *)
                                                                                  &local_e08);
                                                      if (((int)uVar58 < 0) ||
                                                         (uVar58 = RtlUIntAdd(0,4,&local_1008),
                                                         (int)uVar58 < 0)) goto LAB_180051e5f;
                                                      if (uVar80 - local_1008 < (uint)SVar76) {
LAB_180051916:
                                                        uVar58 = 0xd000003e;
                                                        puVar33 = local_1148;
                                                        goto LAB_1800511d0;
                                                      }
                                                      local_1140 = local_e08;
                                                      SVar77 = SVar76;
                                                      uVar58 = RtlULongLongAdd((ulonglong)local_e08,
                                                                               SVar76,(ulonglong *)
                                                                                      &local_e08);
                                                      iVar19 = (int)SVar77;
                                                      if (((int)uVar58 < 0) ||
                                                         (uVar58 = RtlUIntAdd(local_1008,iVar19,
                                                                              &local_1008),
                                                         (int)uVar58 < 0)) goto LAB_180051e5f;
                                                      if (uVar80 - local_1008 < 4)
                                                      goto LAB_180051916;
                                                      uVar62 = *local_e08;
                                                      puVar33 = (uint *)(ulonglong)uVar62;
                                                      uVar58 = RtlULongLongAdd((ulonglong)local_e08,
                                                                               4,(ulonglong *)
                                                                                 &local_e08);
                                                      if (-1 < (int)uVar58) {
                                                        uVar58 = RtlUIntAdd(local_1008,4,&local_1008
                                                                           );
                                                        puVar30 = local_e08;
                                                        if (-1 < (int)uVar58) {
                                                          if (uVar80 - local_1008 < (uint)puVar33)
                                                          goto LAB_180051916;
                                                          local_1130 = puVar33;
                                                          uVar58 = RtlULongLongAdd((ulonglong)
                                                                                   local_e08,
                                                                                   (ulonglong)
                                                                                   puVar33 & 
                                                  0xffffffff,(ulonglong *)&local_e08);
                                                  iVar86 = (int)puVar33;
                                                  if (((int)uVar58 < 0) ||
                                                     (uVar58 = RtlUIntAdd(local_1008,iVar86,
                                                                          &local_1008),
                                                     (int)uVar58 < 0)) goto LAB_180051e5f;
                                                  if (uVar80 - local_1008 < 4) goto LAB_180051916;
                                                  uVar71 = *local_e08;
                                                  uVar73 = uVar71;
                                                  uVar58 = RtlULongLongAdd((ulonglong)local_e08,4,
                                                                           (ulonglong *)&local_e08);
                                                  if (((int)uVar58 < 0) ||
                                                     (uVar58 = RtlUIntAdd(local_1008,4,&local_1008),
                                                     (int)uVar58 < 0)) goto LAB_180051e5f;
                                                  if (uVar80 - local_1008 < uVar73)
                                                  goto LAB_180051916;
                                                  uVar58 = RtlUIntAdd(local_1008,uVar73,&local_1008)
                                                  ;
                                                  if ((int)uVar58 < 0) goto LAB_180051e5f;
                                                  if ((uVar80 != local_1008) ||
                                                     ((ulonglong)(uVar73 + iVar86 + iVar19) + 0xc !=
                                                      (ulonglong)uVar80)) goto LAB_180051916;
                                                  pvVar23 = GetProcessHeap();
                                                  local_11f8 = HeapAlloc(pvVar23,8,0x30);
                                                  if (local_11f8 != (uint *)0x0) {
                                                    if (local_1140 == (uint *)0x0) {
                                                      *local_11f8 = 0;
                                                      local_11f8[2] = 0;
                                                      local_11f8[3] = 0;
LAB_180051b6c:
                                                      if (puVar30 == (uint *)0x0) {
                                                        local_11f8[4] = 0;
                                                        local_11f8[6] = 0;
                                                        local_11f8[7] = 0;
                                                      }
                                                      else {
                                                        local_11f8[4] = uVar62;
                                                        pvVar23 = GetProcessHeap();
                                                        pvVar31 = HeapAlloc(pvVar23,8,
                                                                            (SIZE_T)local_1130);
                                                        if (pvVar31 == (LPVOID)0x0)
                                                        goto LAB_180051c46;
                                                        *(LPVOID *)(local_11f8 + 6) = pvVar31;
                                                        memcpy(pvVar31,puVar30,(size_t)local_1130);
                                                      }
                                                      if (local_e08 == (uint *)0x0) {
                                                        local_11f8[8] = 0;
                                                        local_11f8[10] = 0;
                                                        local_11f8[0xb] = 0;
                                                      }
                                                      else {
                                                        local_1140 = (uint *)(ulonglong)uVar71;
                                                        local_11f8[8] = uVar71;
                                                        pvVar23 = GetProcessHeap();
                                                        pvVar31 = HeapAlloc(pvVar23,8,
                                                                            (ulonglong)uVar71);
                                                        if (pvVar31 == (LPVOID)0x0)
                                                        goto LAB_180051c46;
                                                        *(LPVOID *)(local_11f8 + 10) = pvVar31;
                                                        memcpy(pvVar31,local_e08,(size_t)local_1140)
                                                        ;
                                                      }
                                                      uVar58 = 0;
                                                      goto LAB_180051e5f;
                                                    }
                                                    *local_11f8 = uVar12;
                                                    pvVar23 = GetProcessHeap();
                                                    pvVar31 = HeapAlloc(pvVar23,8,SVar76);
                                                    if (pvVar31 != (LPVOID)0x0) {
                                                      *(LPVOID *)(local_11f8 + 2) = pvVar31;
                                                      memcpy(pvVar31,local_1140,SVar76);
                                                      goto LAB_180051b6c;
                                                    }
LAB_180051c46:
                                                    pvVar31 = *(LPVOID *)(local_11f8 + 2);
                                                    if (pvVar31 != (LPVOID)0x0) {
                                                      pvVar23 = GetProcessHeap();
                                                      HeapFree(pvVar23,0,pvVar31);
                                                      local_11f8[2] = 0;
                                                      local_11f8[3] = 0;
                                                    }
                                                    pvVar31 = *(LPVOID *)(local_11f8 + 6);
                                                    if (pvVar31 != (LPVOID)0x0) {
                                                      pvVar23 = GetProcessHeap();
                                                      HeapFree(pvVar23,0,pvVar31);
                                                      local_11f8[6] = 0;
                                                      local_11f8[7] = 0;
                                                    }
                                                    pvVar31 = *(LPVOID *)(local_11f8 + 10);
                                                    if (pvVar31 != (LPVOID)0x0) {
                                                      pvVar23 = GetProcessHeap();
                                                      HeapFree(pvVar23,0,pvVar31);
                                                      local_11f8[10] = 0;
                                                      local_11f8[0xb] = 0;
                                                    }
                                                    pvVar23 = GetProcessHeap();
                                                    HeapFree(pvVar23,0,local_11f8);
                                                  }
                                                  uVar58 = 0xc0000017;
                                                  local_11f8 = (uint *)0x0;
                                                  }
                                                  }
LAB_180051e5f:
                                                  local_11b8 = (uint *)0x0;
                                                  uVar58 = uVar58 | 0x10000000;
                                                  if (-1 < (int)uVar58) {
                                                    if (((local_11f8 == (uint *)0x0) ||
                                                        (pbVar69 = *(byte **)(local_11f8 + 2),
                                                        pbVar69 == (byte *)0x0)) ||
                                                       (*local_11f8 == 0)) {
                                                      uVar58 = 0xd000000d;
                                                    }
                                                    else {
                                                      puVar33 = (uint *)((ulonglong)*local_11f8 - 8)
                                                      ;
                                                      local_1140 = puVar33;
                                                      local_1180 = MemoryAlloc((__uint64)puVar33);
                                                      if (local_1180 != (uint *)0x0) {
                                                        local_800 = 0x7f1137fab69605e;
                                                        uVar80 = (uint)puVar33 & 7;
                                                        uVar12 = 0;
                                                        GhidraSub((void *)&(local_1200), 0, 4) = 0;
                                                        puVar30 = local_1180;
                                                        local_1170 = pbVar69;
                                                        if (((ulonglong)puVar33 & 7) == 0) {
                                                          uVar58 = 0;
                                                        }
                                                        else {
                                                          local_111c = 0;
                                                          pbVar45 = pbVar69;
                                                          if (((ulonglong)puVar33 & 7) == 0) {
                                                            uVar58 = 0x92f65a5;
                                                            GhidraSub((void *)&(local_1200), 0, 4) = 0;
                                                            local_111c = 0;
LAB_18005204d:
                                                            uVar12 = 0;
                                                            bVar39 = ('\x04' - (char)uVar80) * '\b';
                                                            uVar58 = (uVar58 >> (bVar39 & 0x1f)) <<
                                                                     (bVar39 & 0x1f);
                                                          }
                                                          else {
                                                            do {
                                                              local_1170 = pbVar45 + 1;
                                                              if ((uint)local_1200 < 4) {
                                                                uVar12 = uVar12 | (uint)*pbVar45 <<
                                                                                  ((byte)local_1118
                                                                                   - 0x20 & 0x1f);
                                                              }
                                                              else {
                                                                local_111c = local_111c |
                                                                             (uint)*pbVar45 <<
                                                                             ((byte)local_1118 &
                                                                             0x1f);
                                                              }
                                                              GhidraSub((void *)&(local_1200), 0, 4) =
                                                                   (uint)local_1200 + 1;
                                                              local_1118 = local_1118 - 8;
                                                              pbVar45 = local_1170;
                                                            } while ((int)(uint)local_1200 <
                                                                     (int)uVar80);
                                                            uVar58 = uVar12 ^ 0x92f65a5;
                                                            local_11b0 = 0;
                                                            puVar33 = local_1180;
                                                            uVar82 = uVar58;
                                                            uVar62 = local_111c ^ 0x699a899c;
                                                            do {
                                                              puVar30 = (uint *)((longlong)puVar33 +
                                                                                1);
                                                              if ((int)local_11b0 < 4) {
                                                                uVar82 = uVar82 >> 0x18 |
                                                                         uVar82 << 8;
                                                                uVar71 = uVar82;
                                                              }
                                                              else {
                                                                uVar62 = uVar62 >> 0x18 |
                                                                         uVar62 << 8;
                                                                uVar71 = uVar62;
                                                              }
                                                              *(char *)puVar33 = (char)uVar71;
                                                              local_11b0 = local_11b0 + 1;
                                                              puVar33 = puVar30;
                                                            } while ((int)local_11b0 < (int)uVar80);
                                                            GhidraSub((void *)&(local_1200), 0, 4) = uVar12;
                                                            if (uVar80 < 5) {
                                                              uVar12 = 0;
                                                              puVar33 = local_1140;
                                                              uVar82 = local_1120;
                                                              if (uVar80 < 4) goto LAB_18005204d;
                                                            }
                                                            else {
                                                              bVar39 = ('\b' - (char)uVar80) * '\b';
                                                              uVar12 = ((local_111c ^ 0x699a899c) >>
                                                                       (bVar39 & 0x1f)) <<
                                                                       (bVar39 & 0x1f);
                                                              puVar33 = local_1140;
                                                              uVar82 = local_1120;
                                                            }
                                                          }
                                                        }
                                                        uVar21 = (ulonglong)puVar33 >> 3;
                                                        if (uVar21 != 0) {
                                                          puVar28 = (undefined1 *)
                                                                    ((longlong)puVar30 + 7);
                                                          local_1170 = local_1170 + 2;
                                                          do {
                                                            uVar62 = CONCAT31(CONCAT21(CONCAT11(
                                                  local_1170[-2],local_1170[-1]),*local_1170),
                                                  local_1170[1]);
                                                  uVar80 = CONCAT31(CONCAT21(CONCAT11(local_1170[2],
                                                                                      local_1170[3])
                                                                             ,local_1170[4]),
                                                                    local_1170[5]);
                                                  uVar58 = uVar58 ^ uVar62;
                                                  local_1170 = local_1170 + 8;
                                                  uVar12 = uVar12 ^ uVar80 ^ uVar58 ^ 0xac987321;
                                                  uVar58 = uVar58 ^ (uVar12 >> 0x16 | uVar12 << 10)
                                                                    + (uVar12 + 0x54969fa2 >> 0x1b |
                                                                      (uVar12 + 0x54969fa2) * 0x20)
                                                                      * 0x137f;
                                                  uVar12 = uVar12 ^ (uVar58 + 0x7f1137f >> 9 |
                                                                    (uVar58 + 0x7f1137f) * 0x800000)
                                                                    * 0xab69 -
                                                                    (uVar58 >> 0x1e | uVar58 << 2);
                                                  uVar58 = uVar58 ^ (uVar12 - 0x137f) * 0x605e -
                                                                    (uVar12 >> 0xd);
                                                  uVar12 = uVar12 ^ (uVar58 >> 0x1a |
                                                                    (uVar58 ^ 0xab69) << 6) * 0x7f1
                                                                    - (uVar58 >> 0x1e | uVar58 << 2)
                                                  ;
                                                  uVar58 = uVar58 ^ 0x7f1137f -
                                                                    (uVar12 ^ 0xab69605e);
                                                  uVar12 = uVar12 ^ (uVar58 >> 6 | uVar58 << 0x1a) ^
                                                                    (uVar58 ^ 0x137f) * 0xab69;
                                                  uVar58 = uVar58 ^ (uVar12 >> 0x1e | uVar12 << 2) +
                                                                    (uVar12 + 0x7f1137f >> 0xf |
                                                                    (uVar12 + 0x7f1137f) * 0x20000)
                                                                    * 0x605e;
                                                  uVar12 = uVar12 ^ (uVar58 + 0x54969fa2 >> 0xe |
                                                                    (uVar58 + 0x54969fa2) * 0x40000)
                                                                    * 0x7f1 - (uVar58 >> 0x18 |
                                                                              uVar58 << 8);
                                                  uVar58 = uVar58 ^ (uVar12 >> 10 | uVar12 << 0x16)
                                                                    ^ ((uVar12 ^ 0xab69605e) >> 0xc
                                                                      | (uVar12 ^ 0xab69605e) <<
                                                                        0x14) * 0x137f;
                                                  uVar12 = uVar12 ^ (uVar58 ^ 0x7f1) * 0xab69 ^
                                                                    uVar58 >> 10;
                                                  uVar82 = ~uVar12;
                                                  uVar58 = uVar58 ^ ((uVar82 >> 5 | uVar82 << 0x1b)
                                                                    + 0x605e) * 0x7f1;
                                                  uVar12 = uVar12 ^ uVar58 - 0x7f1 ^ 0xab69605e;
                                                  uVar58 = uVar58 ^ (uVar12 >> 0x1e |
                                                                    (uVar12 ^ 0x7f1) << 2) * 0x137f
                                                                    + (uVar12 >> 2);
                                                  uVar12 = uVar12 ^ (uVar58 >> 0x19 | uVar58 << 7) +
                                                                    (uVar58 + 0xf80eec81 >> 6 |
                                                                    (uVar58 + 0xf80eec81) *
                                                                    0x4000000) * 0xab69;
                                                  uVar58 = uVar58 ^ (uVar12 >> 9 | uVar12 << 0x17) +
                                                                    (uVar12 ^ 0x137f) * 0x605e;
                                                  uVar12 = uVar12 ^ (uVar58 >> 0x19 | uVar58 << 7) +
                                                                    (uVar58 >> 0x1b |
                                                                    (uVar58 ^ 0xab69) << 5) * 0x7f1;
                                                  uVar58 = uVar58 ^ uVar12 ^ 0xac987321;
                                                  uVar12 = uVar12 ^ ((uVar58 >> 3 | uVar58 << 0x1d)
                                                                    - 0xab69) * 0x137f;
                                                  uVar58 = uVar58 ^ (uVar12 + 0xf80eec81 >> 1) *
                                                                    0x605e - (uVar12 >> 6 |
                                                                             uVar12 << 0x1a);
                                                  uVar12 = uVar12 ^ (uVar58 >> 0x12 | uVar58 << 0xe)
                                                                    + (uVar58 + 0xab69605e >> 0x1d |
                                                                      (uVar58 + 0xab69605e) * 8) *
                                                                      0x7f1;
                                                  uVar58 = uVar58 ^ (uVar12 + 0xab69605e >> 0x11 |
                                                                    (uVar12 + 0xab69605e) * 0x8000)
                                                                    * 0x137f -
                                                                    (uVar12 >> 0xe | uVar12 << 0x12)
                                                  ;
                                                  uVar12 = uVar12 ^ (uVar58 ^ 0x605e) * 0xab69 ^
                                                                    uVar58 >> 3;
                                                  uVar58 = uVar58 ^ (uVar12 >> 0x1e | uVar12 << 2) ^
                                                                    (uVar12 >> 0x1c |
                                                                    (uVar12 ^ 0x7f1137f) << 4) *
                                                                    0x605e ^ (uint)local_1200;
                                                  uVar12 = uVar12 ^ local_111c;
                                                  puVar28[-4] = (char)uVar58;
                                                  *puVar28 = (char)uVar12;
                                                  puVar28[-5] = (char)(uVar58 >> 8);
                                                  puVar28[-1] = (char)(uVar12 >> 8);
                                                  puVar28[-6] = (char)(uVar58 >> 0x10);
                                                  puVar28[-2] = (char)(uVar12 >> 0x10);
                                                  puVar28[-7] = (char)(uVar58 >> 0x18);
                                                  puVar28[-3] = (char)(uVar12 >> 0x18);
                                                  puVar28 = puVar28 + 8;
                                                  uVar21 = uVar21 - 1;
                                                  GhidraSub((void *)&(local_1200), 0, 4) = uVar62;
                                                  local_111c = uVar80;
                                                  } while (uVar21 != 0);
                                                  puVar33 = local_1140;
                                                  uVar82 = local_1120;
                                                  }
                                                  bVar39 = 0;
                                                  puVar30 = (uint *)0x0;
                                                  if (puVar33 != (uint *)0x0) {
                                                    do {
                                                      bVar39 = bVar39 ^ *(byte *)((longlong)puVar30
                                                                                 + (longlong)
                                                                                   local_1180);
                                                      puVar30 = (uint *)((longlong)puVar30 + 1);
                                                    } while (puVar30 < puVar33);
                                                  }
                                                  if ((ulonglong)bVar39 ==
                                                      *(ulonglong *)
                                                       ((longlong)puVar33 + (longlong)pbVar69)) {
                                                    local_1004 = 0;
                                                    local_e00 = local_1180;
                                                    if ((uint)puVar33 < 4) {
LAB_180052446:
                                                      local_11b8 = (uint *)0x0;
                                                      uVar58 = 0xc000003e;
                                                      goto LAB_1800527b6;
                                                    }
                                                    uVar12 = *local_1180;
                                                    uVar58 = RtlULongLongAdd((ulonglong)local_1180,4
                                                                             ,(ulonglong *)
                                                                              &local_e00);
                                                    if (((int)uVar58 < 0) ||
                                                       (uVar58 = RtlUIntAdd(0,4,&local_1004),
                                                       (int)uVar58 < 0)) {
LAB_1800527b3:
                                                      local_11b8 = (uint *)0x0;
                                                    }
                                                    else {
                                                      if ((int)local_1140 - local_1004 < 4) {
LAB_1800527a5:
                                                        uVar58 = 0xc000003e;
                                                        goto LAB_1800527b3;
                                                      }
                                                      uVar80 = *local_e00;
                                                      uVar58 = RtlULongLongAdd((ulonglong)local_e00,
                                                                               4,(ulonglong *)
                                                                                 &local_e00);
                                                      if ((int)uVar58 < 0) goto LAB_1800527b3;
                                                      uVar58 = RtlUIntAdd(local_1004,4,&local_1004);
                                                      local_11b8 = (uint *)0x0;
                                                      if (-1 < (int)uVar58) {
                                                        if ((int)local_1140 - local_1004 < uVar80)
                                                        goto LAB_180052446;
                                                        uVar58 = RtlUIntAdd(local_1004,uVar80,
                                                                            &local_1004);
                                                        puVar33 = local_e00;
                                                        if ((int)uVar58 < 0) goto LAB_1800527b6;
                                                        uVar21 = (ulonglong)uVar80;
                                                        if ((((ulonglong)local_1140 & 0xffffffff) +
                                                             (longlong)local_1180 <
                                                             (longlong)local_e00 + uVar21) ||
                                                           (7 < ((((ulonglong)local_1140 &
                                                                  0xffffffff) - (longlong)local_e00)
                                                                - uVar21) + (longlong)local_1180))
                                                        goto LAB_1800527a5;
                                                        local_11b8 = (uint *)0x0;
                                                        local_1140 = (uint *)0x0;
                                                        local_df8 = (uint *)0x0;
                                                        local_df0 = (uint *)0x0;
                                                        local_de8 = (uint *)0x0;
                                                        uVar58 = 0;
                                                        local_11b0 = 0;
                                                        if (local_e00 != (uint *)0x0) {
                                                          uVar58 = RtlULongLongAdd((ulonglong)
                                                                                   local_e00,uVar21,
                                                                                   (ulonglong *)
                                                                                   &local_df8);
                                                          if (-1 < (int)uVar58) {
                                                            uVar62 = (int)local_11b8 + 4;
                                                            puVar30 = local_df8;
                                                            while (puVar33 < puVar30) {
                                                              uVar58 = RtlULongLongAdd((ulonglong)
                                                                                       puVar33,(
                                                  ulonglong)uVar62,(ulonglong *)&local_df0);
                                                  if ((int)uVar58 < 0) goto LAB_180052786;
                                                  if (puVar30 < local_df0) goto LAB_1800526f3;
                                                  local_1000 = (uint)local_11b8;
                                                  uVar58 = RtlUIntAdd(uVar62,*puVar33,&local_1000);
                                                  if ((int)uVar58 < 0) goto LAB_1800527b6;
                                                  uVar58 = RtlULongLongAdd((ulonglong)puVar33,
                                                                           (ulonglong)local_1000,
                                                                           (ulonglong *)&local_de8);
                                                  if ((int)uVar58 < 0) goto LAB_180052786;
                                                  if (puVar30 < local_de8) goto LAB_1800526f3;
                                                  local_11b0 = local_11b0 + 1;
                                                  puVar33 = local_de8;
                                                  }
                                                  if (puVar33 == puVar30) goto LAB_1800526ff;
LAB_1800526f3:
                                                  uVar58 = 0xc000000d;
                                                  }
                                                  goto LAB_1800527b6;
                                                  }
LAB_1800526ff:
                                                  if (uVar80 == (uint)local_11b8) {
LAB_18005274f:
                                                    if (local_e00 != (uint *)0x0) {
                                                      memcpy(local_1140,local_e00,uVar21);
                                                      local_11b8 = (uint *)0x0;
                                                    }
                                                    puStack_cf0 = local_1140;
                                                    local_cf8 = CONCAT44(uVar80,local_11b0);
                                                  }
                                                  else {
                                                    pvVar23 = GetProcessHeap();
                                                    local_1140 = HeapAlloc(pvVar23,8,uVar21);
                                                    local_11b8 = (uint *)0x0;
                                                    if (local_1140 != (uint *)0x0) {
                                                      uVar58 = 0;
                                                      goto LAB_18005274f;
                                                    }
                                                    uVar58 = 0xc0000017;
                                                  }
LAB_180052786:
                                                  if ((-1 < (int)uVar58) &&
                                                     (uVar12 != (uint)local_cf8)) {
                                                    uVar58 = 0xc000003e;
                                                  }
                                                  }
                                                  }
LAB_1800527b6:
                                                  uVar58 = uVar58 | 0x10000000;
                                                  goto LAB_1800511d7;
                                                  }
                                                  MemoryFree(local_1180);
                                                  }
                                                  local_11b8 = (uint *)0x0;
                                                  uVar58 = 0xd0000001;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_1800511d3;
                                                  }
                                                  local_ffc = 0;
                                                  uVar12 = local_1010 + 7 & 0xfffffff8;
                                                  if (uVar12 < local_1010) {
                                                    uVar58 = 0xc0000095;
                                                    goto LAB_1800511d0;
                                                  }
                                                  puVar33 = puVar30;
                                                  local_11e8 = puVar70;
                                                  local_ffc = uVar12;
                                                  uVar58 = RtlUIntAdd(uVar12,8,&local_ffc);
                                                  local_11b0 = (uint)uVar21;
                                                  local_1148 = puVar30;
                                                  if (-1 < (int)uVar58) {
                                                    if ((puStack_d00 != (uint *)0x0) &&
                                                       (1 < (uint)local_d08)) {
                                                      local_e18[0] = puStack_d00;
                                                      iVar19 = 0;
                                                      local_1148 = puVar33;
                                                      while( true ) {
                                                        uVar12 = *local_e18[0];
                                                        if (iVar19 != 0) break;
                                                        uVar58 = RtlULongLongAdd((ulonglong)
                                                                                 local_e18[0],4,
                                                                                 (ulonglong *)
                                                                                 local_e18);
                                                        if ((int)uVar58 < 0) goto LAB_1800511d0;
                                                        uVar58 = RtlULongLongAdd((ulonglong)
                                                                                 local_e18[0],
                                                                                 (ulonglong)uVar12,
                                                                                 (ulonglong *)
                                                                                 local_e18);
                                                        if ((int)uVar58 < 0) goto LAB_1800511d0;
                                                        iVar19 = iVar19 + 1;
                                                      }
                                                      uVar58 = RtlULongLongAdd((ulonglong)
                                                                               local_e18[0],4,
                                                                               (ulonglong *)
                                                                               local_e18);
                                                      if (-1 < (int)uVar58) {
                                                        puVar33 = local_1148;
                                                        if ((puStack_d00 == (uint *)0x0) ||
                                                           ((uint)local_d08 < 3)) {
                                                          uVar58 = 0xc000000d;
                                                        }
                                                        else {
                                                          local_f78 = puStack_d00;
                                                          uVar71 = 0;
                                                          while( true ) {
                                                            uVar73 = (uint)uVar21;
                                                            if (1 < uVar71) break;
                                                            uVar73 = *local_f78;
                                                            uVar58 = RtlULongLongAdd((ulonglong)
                                                                                     local_f78,4,
                                                                                     (ulonglong *)
                                                                                     &local_f78);
                                                            if (((int)uVar58 < 0) ||
                                                               (uVar58 = RtlULongLongAdd((ulonglong)
                                                                                         local_f78,
                                                                                         (ulonglong)
                                                                                         uVar73,(
                                                  ulonglong *)&local_f78), (int)uVar58 < 0))
                                                  goto LAB_1800511d0;
                                                  uVar71 = uVar71 + 1;
                                                  }
                                                  uVar71 = *local_f78;
                                                  uVar58 = RtlULongLongAdd((ulonglong)local_f78,4,
                                                                           (ulonglong *)&local_f78);
                                                  if (-1 < (int)uVar58) {
                                                    local_100c = 4;
                                                    iVar19 = 4;
                                                    puVar33 = local_1148;
                                                    uVar58 = RtlUIntAdd(4,local_ffc,&local_100c);
                                                    if (((((int)uVar58 < 0) ||
                                                         (uVar58 = RtlUIntAdd(local_100c,iVar19,
                                                                              &local_100c),
                                                         (int)uVar58 < 0)) ||
                                                        (uVar58 = RtlUIntAdd(local_100c,uVar12,
                                                                             &local_100c),
                                                        (int)uVar58 < 0)) ||
                                                       ((uVar58 = RtlUIntAdd(local_100c,4,
                                                                             &local_100c),
                                                        (int)uVar58 < 0 ||
                                                        (uVar58 = RtlUIntAdd(local_100c,uVar71,
                                                                             &local_100c),
                                                        (int)uVar58 < 0)))) {
                                                      if ((int)uVar58 < 0) goto LAB_18005173a;
                                                    }
                                                    else {
                                                      uVar62 = local_100c;
                                                    }
                                                    if (uVar62 < 0x400001) {
                                                      uVar80 = uVar62;
                                                      local_1148 = puVar33;
                                                      local_11b0 = uVar73;
                                                      goto LAB_180051748;
                                                    }
                                                    uVar58 = 0x8000ffff;
                                                  }
                                                  }
                                                  }
                                                  goto LAB_1800511d0;
                                                  }
                                                  uVar58 = 0xc000000d;
                                                  local_1148 = puVar33;
                                                  }
                                                  local_11b8 = (uint *)0x0;
                                                  }
LAB_1800511d7:
                                                  puVar33 = puVar29;
                                                  if (local_11e8 != (ulonglong *)0x0)
                                                  goto LAB_1800511dc;
                                                  }
                                                  if (puVar33 != (uint *)0x0) {
                                                    pvVar31 = *(LPVOID *)(puVar33 + 2);
                                                    if (pvVar31 != (LPVOID)0x0) {
                                                      pvVar23 = GetProcessHeap();
                                                      HeapFree(pvVar23,0,pvVar31);
                                                      puVar33[2] = 0;
                                                      puVar33[3] = 0;
                                                    }
                                                    pvVar31 = *(LPVOID *)(puVar33 + 6);
                                                    if (pvVar31 != (LPVOID)0x0) {
                                                      pvVar23 = GetProcessHeap();
                                                      HeapFree(pvVar23,0,pvVar31);
                                                      puVar33[6] = 0;
                                                      puVar33[7] = 0;
                                                    }
                                                    pvVar31 = *(LPVOID *)(puVar33 + 10);
                                                    if (pvVar31 != (LPVOID)0x0) {
                                                      pvVar23 = GetProcessHeap();
                                                      HeapFree(pvVar23,0,pvVar31);
                                                      puVar33[10] = 0;
                                                      puVar33[0xb] = 0;
                                                    }
                                                    pvVar23 = GetProcessHeap();
                                                    HeapFree(pvVar23,0,puVar33);
                                                    local_11b8 = (uint *)0x0;
                                                  }
                                                  if (local_1148 != (uint *)0x0) {
                                                    pvVar23 = GetProcessHeap();
                                                    HeapFree(pvVar23,0,local_1148);
                                                    local_11b8 = (uint *)0x0;
                                                  }
                                                  if (local_1160 != (uint *)0x0) {
                                                    pvVar23 = GetProcessHeap();
                                                    HeapFree(pvVar23,0,local_1160);
                                                    local_11b8 = (uint *)0x0;
                                                  }
                                                  if (local_11f8 != (uint *)0x0) {
                                                    pvVar31 = *(LPVOID *)(local_11f8 + 2);
                                                    if (pvVar31 != (LPVOID)0x0) {
                                                      pvVar23 = GetProcessHeap();
                                                      HeapFree(pvVar23,0,pvVar31);
                                                      local_11f8[2] = 0;
                                                      local_11f8[3] = 0;
                                                    }
                                                    pvVar31 = *(LPVOID *)(local_11f8 + 6);
                                                    if (pvVar31 != (LPVOID)0x0) {
                                                      pvVar23 = GetProcessHeap();
                                                      HeapFree(pvVar23,0,pvVar31);
                                                      local_11f8[6] = 0;
                                                      local_11f8[7] = 0;
                                                    }
                                                    pvVar31 = *(LPVOID *)(local_11f8 + 10);
                                                    if (pvVar31 != (LPVOID)0x0) {
                                                      pvVar23 = GetProcessHeap();
                                                      HeapFree(pvVar23,0,pvVar31);
                                                      local_11f8[10] = 0;
                                                      local_11f8[0xb] = 0;
                                                    }
                                                    pvVar23 = GetProcessHeap();
                                                    HeapFree(pvVar23,0,local_11f8);
                                                    local_11b8 = (uint *)0x0;
                                                  }
                                                  if (local_1180 != (uint *)0x0) {
                                                    pvVar23 = GetProcessHeap();
                                                    HeapFree(pvVar23,0,local_1180);
                                                    local_11b8 = (uint *)0x0;
                                                  }
                                                  puVar33 = puStack_cf0;
                                                  if ((((-1 < (int)uVar58) && ((uint)local_cf8 != 0)
                                                       ) && (puStack_cf0 != (uint *)0x0)) &&
                                                     ((uint)local_cf8 != 0)) {
                                                    local_de0 = puStack_cf0;
                                                    lVar88 = 4;
                                                    uVar12 = (uint)local_cf8;
                                                    uVar80 = RtlULongLongAdd((ulonglong)puStack_cf0,
                                                                             4,(ulonglong *)
                                                                               &local_de0);
                                                    if (-1 < (int)uVar80) {
                                                      if (*puVar33 == (uint)local_11b8) {
                                                        local_de0 = local_11b8;
                                                      }
                                                      if (((*puVar33 == (uint)lVar88) &&
                                                          ((int)(uint)local_11b8 <= (int)*local_de0)
                                                          ) && ((puVar33 != (uint *)0x0 &&
                                                                (1 < uVar12)))) {
                                                        local_dd8 = puVar33;
                                                        uVar21 = (ulonglong)local_11b8 & 0xffffffff;
                                                        while( true ) {
                                                          puVar33 = local_dd8;
                                                          iVar19 = (int)uVar21;
                                                          uVar12 = RtlULongLongAdd((ulonglong)
                                                                                   local_dd8,lVar88,
                                                                                   (ulonglong *)
                                                                                   &local_dd8);
                                                          if (((iVar19 != 0) || ((int)uVar12 < 0))
                                                             || (uVar12 = RtlULongLongAdd((ulonglong
                                                                                          )local_dd8
                                                                                          ,(
                                                  ulonglong)*puVar33,(ulonglong *)&local_dd8),
                                                  (int)uVar12 < 0)) break;
                                                  uVar21 = (ulonglong)(iVar19 + 1);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                }
                                              }
                                            }
                                          }
                                        }
                                      }
                                      else {
                                        local_e30 = puStack_d00;
                                        while (uVar80 = (uint)puVar33, uVar80 < uVar12) {
                                          local_1034 = 0;
                                          puVar33 = local_e30;
                                          uVar58 = RtlUIntAdd(4,*local_e30,&local_1034);
                                          if (((int)uVar58 < 0) ||
                                             (uVar58 = RtlULongLongAdd((ulonglong)puVar33,
                                                                       (ulonglong)local_1034,
                                                                       (ulonglong *)&local_e30),
                                             (int)uVar58 < 0)) goto LAB_18004fee6;
                                          puVar33 = (uint *)(ulonglong)(uVar80 + 1);
                                        }
                                        puVar33 = local_e30;
                                        uVar12 = RtlULongLongAdd((ulonglong)local_e30,4,
                                                                 (ulonglong *)&uStack_cc0);
                                        if (-1 < (int)uVar12) {
                                          if ((byte *)((uVar64 & 0xffffffff) + 4 + (longlong)puVar33
                                                      ) <=
                                              (byte *)((ulonglong)GhidraSub((void *)&(local_d08), 4, 4) +
                                                      (longlong)puStack_d00)) {
                                            *puVar33 = (uint)uVar64;
                                            if (p_Var25 != (__uint64 *)0x0) {
                                              memcpy((void *)CONCAT44(uStack_cbc,uStack_cc0),p_Var25
                                                     ,uVar64 & 0xffffffff);
                                            }
                                            puVar33 = (uint *)0x0;
                                            uVar80 = 4;
                                            goto LAB_18005030f;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
LAB_18004fee6:
        puVar33 = puStack_d00;
        local_d08 = 0;
        if (puStack_d00 != (uint *)0x0) {
          pvVar23 = GetProcessHeap();
          HeapFree(pvVar23,0,puVar33);
          puStack_d00 = (uint *)0x0;
        }
        puVar33 = puStack_cf0;
        local_cf8 = 0;
        if (puStack_cf0 != (uint *)0x0) {
          pvVar23 = GetProcessHeap();
          HeapFree(pvVar23,0,puVar33);
          puStack_cf0 = (uint *)0x0;
        }
        if (puVar24 != (undefined8 *)0x0) {
          pvVar23 = GetProcessHeap();
          HeapFree(pvVar23,0,puVar24);
        }
        if (p_Var25 != (__uint64 *)0x0) {
          pvVar23 = GetProcessHeap();
          HeapFree(pvVar23,0,p_Var25);
        }
      }
      local_1140 = (uint *)0x0;
      local_fd8 = local_1150;
      local_1168 = local_110c;
    }
  }
  ppuVar87 = &WARBIRD__g_FuncAddress;
  uPosition = 1;
  do {
    LOCK();
    bVar90 = g_WarbirdSecureFunctionsLock == 0;
    if (bVar90) {
      g_WarbirdSecureFunctionsLock = 1;
    }
    UNLOCK();
  } while (!bVar90);
  if ((0 < g_WarbirdSecureFunctionsRefCount) &&
     (g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + -1,
     g_WarbirdSecureFunctionsRefCount == 0)) {
    pp_Var54 = &WARBIRD__g_arModuleInfo;
    lVar88 = 4;
    do {
      lVar84 = lVar88;
      if (*pp_Var54 != (_MODULE_INFO *)0x0) {
        FreeLibrary((HMODULE)*pp_Var54);
      }
      pp_Var54 = pp_Var54 + 3;
      lVar88 = lVar84 + -1;
    } while (lVar88 != 0);
    iVar19 = (int)lVar84;
    memset(&WARBIRD__g_arModuleInfo,0,(ulonglong)(iVar19 + 0x5f));
    ppuVar36 = &PTR_CreateSolidBrush_18008be30;
    uVar21 = (ulonglong)(iVar19 + 1);
    do {
      uVar64 = uVar21;
      puVar7 = ppuVar36[1];
      *ppuVar87 = *ppuVar36;
      ppuVar87[1] = puVar7;
      puVar7 = ppuVar36[3];
      ppuVar87[2] = ppuVar36[2];
      ppuVar87[3] = puVar7;
      puVar7 = ppuVar36[5];
      ppuVar87[4] = ppuVar36[4];
      ppuVar87[5] = puVar7;
      puVar7 = ppuVar36[7];
      ppuVar87[6] = ppuVar36[6];
      ppuVar87[7] = puVar7;
      puVar7 = ppuVar36[9];
      ppuVar87[8] = ppuVar36[8];
      ppuVar87[9] = puVar7;
      puVar7 = ppuVar36[0xb];
      ppuVar87[10] = ppuVar36[10];
      ppuVar87[0xb] = puVar7;
      puVar7 = ppuVar36[0xd];
      ppuVar87[0xc] = ppuVar36[0xc];
      ppuVar87[0xd] = puVar7;
      ppuVar87 = (undefined **)((longlong)ppuVar87 + (ulonglong)(iVar19 + 0x7f));
      puVar7 = ppuVar36[0xf];
      ppuVar87[-2] = ppuVar36[0xe];
      ppuVar87[-1] = puVar7;
      ppuVar36 = (undefined **)((longlong)ppuVar36 + (ulonglong)(iVar19 + 0x7f));
      uVar21 = uVar64 - 1;
    } while (uVar21 != 0);
    puVar7 = ppuVar36[1];
    *ppuVar87 = *ppuVar36;
    ppuVar87[1] = puVar7;
    puVar7 = ppuVar36[3];
    ppuVar87[2] = ppuVar36[2];
    ppuVar87[3] = puVar7;
    puVar7 = ppuVar36[5];
    ppuVar87[4] = ppuVar36[4];
    ppuVar87[5] = puVar7;
    puVar7 = ppuVar36[7];
    ppuVar87[6] = ppuVar36[6];
    ppuVar87[7] = puVar7;
    puVar7 = ppuVar36[9];
    ppuVar87[8] = ppuVar36[8];
    ppuVar87[9] = puVar7;
    puVar7 = ppuVar36[0xb];
    ppuVar87[10] = ppuVar36[10];
    ppuVar87[0xb] = puVar7;
    puVar7 = ppuVar36[0xd];
    ppuVar87[0xc] = ppuVar36[0xc];
    ppuVar87[0xd] = puVar7;
    uPosition = (UINT)uVar64;
  }
  LOCK();
  g_WarbirdSecureFunctionsLock = 0;
  UNLOCK();
  SP__unsigned_char_SP_HLOCAL_unsigned_char__Reset
            ((SP__unsigned_char_SP_HLOCAL_unsigned_char *)&local_1140);
  if ((int)uVar82 < 0) {
    if (uVar82 == 0xd0000034) {
      local_1110 = 0xc004f012;
    }
    else if ((uVar82 == 0xd00000e5) || (uVar82 == 0xc004d501)) {
      local_1110 = 0xc004f027;
    }
    else if (uVar82 == 0xd000003e) {
      local_1110 = 0xc004f028;
    }
    else {
      local_1110 = uVar82;
      if (uVar82 == 0x8007007a) goto LAB_18005294b;
    }
  }
  else {
    if (local_1168 == 4) {
      uVar12 = *local_fd8;
      goto LAB_18005296e;
    }
LAB_18005294b:
    local_1110 = 0xc004f01e;
  }
  uVar12 = local_1114;
LAB_18005296e:
  SP__unsigned_char_SP_HLOCAL_unsigned_char__Reset
            ((SP__unsigned_char_SP_HLOCAL_unsigned_char *)&local_fd8);
  hMenu = local_fe0;
  if ((((int)local_1110 < 0) || (uVar12 == 0)) &&
     (pHVar37 = GetSubMenu(local_fe0,0), pHVar37 != (HMENU)0x0)) {
    DeleteMenu(pHVar37,0xa22b,0);
    DeleteMenu(pHVar37,uPosition,0x400);
  }
  pTVar8 = local_ff0;
  puVar24 = &local_ff0->field_0xa8;
  puVar38 = (undefined8 *)Base__ResourceString__ResourceString(local_dd0,0x36cf);
  puVar2 = (ushort *)*puVar38;
  puVar38 = (undefined8 *)Base__ResourceString__ResourceString(local_dc8,0x36d0);
  puVar3 = (ushort *)*puVar38;
  pHVar37 = GetSubMenu(hMenu,0);
  OpenWithHelper__InitializePrivate
            ((OpenWithHelper *)puVar24,pHVar37,65000,1,uVar11,in_stack_ffffffffffffedc0,puVar3,
             puVar2);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_dc8);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_dd0);
  local_dc0 = (IDataObject *)0x0;
  iVar19 = (**(code **)(*(longlong *)pTVar8->pad_0x0 + 0x48))(pTVar8,&local_dc0);
  if (iVar19 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar19);
  }
  pIVar61 = (IModularWindow *)pTVar8->field_0x90;
  OpenWithHelper__SetSelection((OpenWithHelper *)puVar24,local_dc0,pIVar61);
  _Var9 = local_fe8;
  iVar19 = ModularWindow__ContextMenu__DisplayContextMenu
                     ((ContextMenu *)pTVar8->field_0xa0,(tagPOINT *)(GhidraCast<longlong>(local_fe8) + 8),
                      (uint)pIVar61);
  if ((iVar19 != 0) &&
     (bVar90 = OpenWithHelper__ProcessCommand
                         ((OpenWithHelper *)puVar24,*GhidraCast<HWND__**>(_Var9),(ushort)iVar19), !bVar90)) {
    ModularWindow__ContextMenu__ProcessCommand((ContextMenu *)pTVar8->field_0xa0,iVar19);
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_dc0);
  return;
code_r0x00018004ca94:
  puVar38 = (undefined8 *)(ulonglong)((uint)puVar38 + 1);
  goto LAB_18004ca70;
}

// ==========================================================================
// TweakerModeControl__Start
// Address: 180052b40   Size: 66 bytes
// Mangled: ?Start@TweakerModeControl@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerModeControl__Start(void) __ptr64 */

long __thiscall TweakerModeControl__Start(TweakerModeControl *self)

{
  DWORD DVar1;
  
  (**(code **)(*(longlong *)self->field_0x88 + 0x20))();
  DVar1 = GetTickCount();
  *(DWORD *)((longlong)&self->field_0x98 + 4) = DVar1;
  return ~-(uint)(*(char *)&self->field_0x20 != '\0') & 0x80004005;
}

// ==========================================================================
// TweakerModeControl__Stop
// Address: 180052b90   Size: 108 bytes
// Mangled: ?Stop@TweakerModeControl@@UEAAJPEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl TweakerModeControl__Stop(class IEaselPhodeo * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall TweakerModeControl__Stop(TweakerModeControl *self,IEaselPhodeo **param_1)

{
  DWORD DVar1;
  
  if ((longlong *)self->field_0x88 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x88 + 0x48))();
  }
  if (*(int *)&self->field_0x98 != 0) {
    DVar1 = GetTickCount();
    Sqm__AddToStream(0x526,*(ulong *)&self->field_0x98,
                     DVar1 - *(int *)((longlong)&self->field_0x98 + 4));
  }
  *(undefined4 *)&self->field_0x98 = 0;
  *(undefined4 *)((longlong)&self->field_0x98 + 4) = 0;
  return 0;
}

