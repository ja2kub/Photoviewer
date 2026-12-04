// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TweakerModeControl
#include "../types.h"
void __thiscall TweakerModeControl__ShowContextMenu(TweakerModeControl *self,tagVARIANT *param_1);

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
  if (self->field_0x68 == 0 || self->field_0x88 == 0) return;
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
  {
    static const struct { int cmd; char hideForVideo; } navItems[7] = {
      { 0x2e, 1 }, { 0x16, 1 }, { 0x0d, 0 }, { 0x06, 1 },
      { 0x2c, 1 }, { 0x2d, 1 }, { 0x17, 1 }
    };
    for (int idx = 0; idx < 7; ++idx) {
      uVar6 = (!navItems[idx].hideForVideo || !bVar8) ? 1 : 0;
      (**(code **)(*(longlong *)self->field_0x68 + 0x58))
                ((longlong *)self->field_0x68, navItems[idx].cmd, uVar6, 0);
    }
  }
  if (param_1 == (IEaselPhodeo *)0x0) {
    (**(code **)(*(longlong *)self->field_0x88 + 0x60))((longlong *)self->field_0x88,0x15,0);
    (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,0x10,1,0);
LAB_180001da0:
    local_c8 = 0;
    (**(code **)(*(longlong *)self->field_0x80 + 0x78))((longlong *)self->field_0x80,&local_c8);
    (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,9,local_c8,0);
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
      if ((*(int *)&local_b0.decVal.u2 == 0) && (local_b8 != (BSTR)0x0)) {
        local_b0.n2.vt = 10;
        local_b0.decVal.u2 = GhidraCast<_union_1719>(0x8007000e);
        ATL__BaseAtlThrow(-0x7ff8fff2);
      }
      (**(code **)(*(longlong *)self->field_0x88 + 0x60))
                ((longlong *)self->field_0x88,0x15,&local_b0);
      VariantClear((VARIANTARG *)&local_b0.n2);
    }
    (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,0x10,0,0);
    bVar8 = false;
    local_c4 = 0;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,&local_c4);
    if (iVar3 < 0) {
LAB_180001d0b:
      if (local_c4 == 1) {
LAB_180001d17:
        (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,7,bVar8,0);
        (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,0x2e,bVar8,0)
        ;
        (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,0x16,bVar8,0)
        ;
        (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,0x17,bVar8,0)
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
  (**(code **)(*(longlong *)self->field_0x88 + 0x58))((longlong *)self->field_0x88,2,local_c0 != 0,0);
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
    (**(code **)(*(longlong *)self->field_0x88 + 0x50))((void *)(self->field_0x88));
    if ((longlong *)self->field_0x88 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0x88 + 0x10))(self->field_0x88);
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
  self->field_0x18 = &PhotoDocument___vftable__for__IEaselPhodeoDisplayState__;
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
       &ModularWindow_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___vftable__for__IModularWindowHwnd__;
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
    (**(code **)(*(longlong *)(self->field_0xa0 + 0x58) + 0x10))((void *)((self->field_0xa0 + 0x58)));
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
  
  iVar1 = (**(code **)(*(longlong *)self->field_0x88 + 0xa8))((void *)(self->field_0x88));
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
        iVar2 = (**(code **)(*(longlong *)self->field_0x88 + 0xb0))((void *)(self->field_0x88));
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
          TweakerModeControl__ShowContextMenu(self,param_2);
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
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,&local_res10);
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
      longlong *pDisp = *(longlong **)local_res10.Data4;
      if (((-1 < iVar1) && (pDisp != (longlong *)0x0) &&
          (iVar1 = (**(code **)(*pDisp + 0x18))
                             (pDisp, *(void **)&local_res10, local_res20), -1 < iVar1)) &&
         (iVar1 = SupportedFileTypes__Initialize((SupportedFileTypes *)&self->field_0x150),
         -1 < iVar1)) {
        iVar1 = TweakerModeControl__InitializeInternal(self,local_res20,(IDisplayControl *)pDisp);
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
    (**(code **)(*(longlong *)(self->field_0xa0 + 0x58) + 0x10))((void *)((self->field_0xa0 + 0x58)));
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
  TweakerModeControl__InitializeContextMenu(self,param_1);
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
  (**(code **)(*(longlong *)self->field_0x10 + 0x58))((longlong *)self->field_0x10,9,local_res8[0],0);
  (**(code **)(*(longlong *)self->field_0x10 + 0x58))((longlong *)self->field_0x10,8,local_res8[0],0);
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
                    ((longlong *)self[-1].field_0x150,0xf,1,0);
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
  if (param_1 == (tagVARIANT *)0x0) {
    Base__Throw(-0x7fffbffd);
  }
  if ((param_1->n1).n2.vt != 0x4000) {
    Base__Throw(-0x7ff8ffa9);
  }
  struct PvCtxMenuInfo {
    HWND hwnd;
    tagPOINT pt;
  };
  PvCtxMenuInfo *pInfo = *(PvCtxMenuInfo **)((char *)param_1 + 8);
  if (pInfo == (PvCtxMenuInfo *)0x0) {
    return;
  }
  CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536 *pCtxWnd =
      (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536 *)self->field_0xa0;
  if (pCtxWnd == nullptr) {
    return;
  }
  if (IsWindow(*(HWND *)(pCtxWnd->pad_0x0 + 8)) == 0) {
    extern tagWNDCLASSEXW pv_wci_ctxmenu;
    ushort ctxAtom = ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW(
                         0, 0, &pv_wci_ctxmenu, (undefined8 *)((char *)pCtxWnd + 0x40), 0);
    ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1107296256_65536__Create(
        pCtxWnd, pInfo->hwnd, nullptr, nullptr, 0x42000000, 0x10000, nullptr, ctxAtom);
  }
  HMENU__ *hMenu = ModularWindow__ContextMenu__LoadContextMenu((ContextMenu *)self->field_0xa0, 0);
  if (hMenu == (HMENU__ *)0x0) {
    return;
  }
  unsigned long long resStr1 = 0;
  unsigned long long resStr2 = 0;
  undefined8 *pu1 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&resStr1, 0x36cf);
  ushort *sDisabled = (ushort *)*pu1;
  undefined8 *pu2 = (undefined8 *)Base__ResourceString__ResourceString((ResourceString *)&resStr2, 0x36d0);
  ushort *sSubmenu = (ushort *)*pu2;
  HMENU hSub = GetSubMenu((HMENU)hMenu, 0);
  OpenWithHelper *pOwh = (OpenWithHelper *)&self->field_0xa8;
  OpenWithHelper__InitializePrivate(pOwh, (HMENU__ *)hSub, 0xfde8, (PositionType)1, 0xfde9, 0xfe4c, sSubmenu, sDisabled);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&resStr2);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&resStr1);

  IDataObject *pDataObj = (IDataObject *)0x0;
  int hr = TweakerModeControl__GetCurrentSelection(self, &pDataObj);
  if (hr >= 0 && pDataObj != (IDataObject *)0x0) {
    IModularWindow *pModWin = (IModularWindow *)self->field_0x90;
    OpenWithHelper__SetSelection(pOwh, pDataObj, pModWin);
  }

  int cmd = ModularWindow__ContextMenu__DisplayContextMenu(
      (ContextMenu *)self->field_0xa0, &pInfo->pt, 0);
  if (cmd != 0) {
    if (!OpenWithHelper__ProcessCommand(pOwh, (HWND__ *)pInfo->hwnd, (ushort)cmd)) {
      ModularWindow__ContextMenu__ProcessCommand((ContextMenu *)self->field_0xa0, cmd);
    }
  }
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog(
      (CComPtrBase__IProgressDialog *)&pDataObj);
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
  
  (**(code **)(*(longlong *)self->field_0x88 + 0x20))((longlong *)self->field_0x88);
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
    (**(code **)(*(longlong *)self->field_0x88 + 0x48))((void *)(self->field_0x88), param_1);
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

