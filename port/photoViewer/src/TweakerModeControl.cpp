// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TweakerModeControl
#include "../compat.h"

// ==========================================================================
// TweakerModeControl::TweakerModeControl
// Address: 1000b3cc   Size: 187 bytes
// Mangled: ??0TweakerModeControl@@QAE@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: __thiscall TweakerModeControl_TweakerModeControl(void) */

TweakerModeControl * __thiscall TweakerModeControl_TweakerModeControl(TweakerModeControl *self)

{
  ushort *extraout_ECX;
  int extraout_EDX;
  ushort *local_18;
  ushort *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x1000b3d8;
  *(undefined ***)self->pad_0x0 = (undefined **)&GhidraVftable_INavigationPane;
  ModeControlCommon_ModeControlCommon((ModeControlCommon *)(self->pad_0x0 + 4));
  local_8 = 0;
  *(undefined ***)(extraout_EDX + 0x40) = (undefined **)&GhidraVftable_IModeControlCommon;
  *(undefined ***)(extraout_EDX + 0x44) =
       &GhidraStatic_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0_GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined4 *)(extraout_EDX + 0x48) = 0;
  *(undefined4 *)(extraout_EDX + 0x4c) = 0;
  *(undefined4 *)(extraout_EDX + 0x50) = 0;
  *(undefined4 *)(extraout_EDX + 0x54) = 0;
  *(undefined4 *)(extraout_EDX + 0x58) = 0;
  Base_String_String((String *)local_14);
  GhidraSub(&(local_8), 0, 1) = 4;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)local_14,0x36cf);
  Base_String_String((String *)&local_18);
  GhidraSub(&(local_8), 0, 1) = 6;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_18,0x36b4);
  GhidraSub(&(local_8), 0, 1) = 7;
  OpenWithHelper_OpenWithHelper((OpenWithHelper *)(extraout_EDX + 0x5c),local_18,local_14[0]);
  ATL_CStringData_Release((CStringData *)(local_18 + -8));
  ATL_CStringData_Release((CStringData *)(local_14[0] + -8));
  SupportedFileTypes_SupportedFileTypes((SupportedFileTypes *)&self->field_0xb8);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),0xb);
  OpenWithHelper_Suppress((OpenWithHelper *)(extraout_EDX + 0x5c),extraout_ECX);
  return self;
}

// ==========================================================================
// GhidraStatic_TweakerModeControl_UpdateRegistry
// Address: 1000b490   Size: 5 bytes
// Mangled: ?UpdateRegistry@TweakerModeControl@@SGJH@Z
// ==========================================================================
/* public: static long __stdcall TweakerModeControl_UpdateRegistry(int) */

long TweakerModeControl_UpdateRegistry(int param_1)

{
  return 0;
}

// ==========================================================================
// (void (*)(void))0
// Address: 1000ce3d   Size: 57 bytes
// Mangled: ??1TweakerModeControl@@QAE@XZ
// ==========================================================================
/* public: __thiscall TweakerModeControl__dtor_TweakerModeControl(void) */

void __thiscall TweakerModeControl__dtor_TweakerModeControl(TweakerModeControl *self)

{
  SupportedFileTypes__dtor_SupportedFileTypes((SupportedFileTypes *)&self->field_0xb8);
  OpenWithHelper__dtor_OpenWithHelper((OpenWithHelper *)((int)&self->field_0x58 + 4));
  Base__PtrRef_ModularWindow_ContextMenu__dtor_PtrRef_ModularWindow_ContextMenu
            ((PtrRef_ModularWindow_ContextMenu *)&self->field_0x58);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0x48 + 4));
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&self->field_0x48);
  ModeControlCommon__dtor_ModeControlCommon((ModeControlCommon *)(self->pad_0x0 + 4));
  return;
}

// ==========================================================================
// TweakerModeControl::Initialize
// Address: 1002b5e0   Size: 271 bytes
// Mangled: ?Initialize@TweakerModeControl@@UAGJPAVIEaselHost@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerModeControl_Initialize(class IEaselHost *) */

long TweakerModeControl_Initialize(TweakerModeControl *self,IEaselHost *param_2)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  IDisplayControl *pIVar4;
  int *piVar5;
  IModularWindow *pIVar6;
  _GUID *p_Var7;
  IModularWindow **ppIVar8;
  IModularWindow *local_1c;
  IDisplayControl *local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (param_2 == (IEaselHost *)0x0) {
    return -0x7fffbffd;
  }
  local_1c = (IModularWindow *)0x0;
  pcVar1 = *(code **)(*(int *)param_2 + 0xc);
  ppIVar8 = &local_1c;
  ExceptionList = &local_10;
  p_Var7 = (_GUID *)param_2;
  __empty_global_delete();
  iVar3 = (*pcVar1)(p_Var7,ppIVar8,uVar2);
  if (-1 < iVar3) {
    local_14 = 0;
    pcVar1 = *(code **)(*(int *)param_2 + 0x10);
    piVar5 = &local_14;
    __empty_global_delete();
    iVar3 = (*pcVar1)(param_2,piVar5);
    if (-1 < iVar3) {
      if (local_14 == 0) {
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
        iVar3 = -0x7ff8ffa9;
        goto LAB_1002b6d4;
      }
      local_18 = (IDisplayControl *)0x0;
      iVar3 = ATL__CComCreator_CComObject_TweakerDisplay__CreateInstance(&local_18,p_Var7,ppIVar8);
      if (-1 < iVar3) {
        pcVar1 = *(code **)(*(int *)local_18 + 0xc);
        pIVar4 = local_18;
        iVar3 = local_14;
        pIVar6 = local_1c;
        __empty_global_delete();
        iVar3 = (*pcVar1)(pIVar4,iVar3,pIVar6);
        if ((-1 < iVar3) &&
           (iVar3 = SupportedFileTypes_Initialize((SupportedFileTypes *)&self->field_0xb8),
           -1 < iVar3)) {
          iVar3 = InitializeInternal(self,local_1c,local_18);
        }
      }
      ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
  }
LAB_1002b6d4:
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// TweakerModeControl::Start
// Address: 1002b700   Size: 99 bytes
// Mangled: ?Start@TweakerModeControl@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall TweakerModeControl_Start(void) */

long TweakerModeControl_Start(TweakerModeControl *self)

{
  code *pcVar1;
  uint uVar2;
  DWORD DVar3;
  long lVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar5 = *(int **)&self->field_0x48;
  pcVar1 = *(code **)(*piVar5 + 0x10);
  __empty_global_delete();
  (*pcVar1)(piVar5,uVar2);
  DVar3 = GetTickCount();
  *(DWORD *)(self->pad_0x50 + 4) = DVar3;
  lVar4 = 0;
  if (*(char *)&self->field_0x10 == '\0') {
    lVar4 = -0x7fffbffb;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// TweakerModeControl::Stop
// Address: 1002b770   Size: 123 bytes
// Mangled: ?Stop@TweakerModeControl@@UAGJPAPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerModeControl_Stop(class IEaselPhodeo * *) */

long TweakerModeControl_Stop(TweakerModeControl *self,IEaselPhodeo **param_2)

{
  code *pcVar1;
  uint uVar2;
  DWORD DVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&self->field_0x48;
  if (piVar4 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar4 + 0x24);
    __empty_global_delete();
    (*pcVar1)(piVar4,param_2,uVar2);
  }
  if (*(int *)self->pad_0x50 != 0) {
    DVar3 = GetTickCount();
    Sqm__AddToStream(0x526,*(ulong *)self->pad_0x50,DVar3 - *(int *)(self->pad_0x50 + 4));
  }
  *(undefined4 *)self->pad_0x50 = 0;
  *(undefined4 *)(self->pad_0x50 + 4) = 0;
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// TweakerModeControl::Terminate
// Address: 1002b800   Size: 129 bytes
// Mangled: ?Terminate@TweakerModeControl@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall TweakerModeControl_Terminate(void) */

long TweakerModeControl_Terminate(TweakerModeControl *self)

{
  char cVar1;
  IUnknownVtbl *pIVar2;
  IUnknown *pIVar3;
  IUnknown **ppIVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d75d;
  local_10 = ExceptionList;
  pIVar3 = (IUnknown *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  cVar1 = *(char *)&self->field_0x10;
  local_8 = 0;
  ModeControlCommon_Terminate((ModeControlCommon *)(self->pad_0x0 + 4));
  ppIVar4 = *(IUnknown ***)&self->field_0x48;
  if (ppIVar4 != (IUnknown **)0x0) {
    pIVar2 = (*ppIVar4)[10].lpVtbl;
    __empty_global_delete();
    ((code)pIVar2)();
    if (*(int *)&self->field_0x48 != 0) {
      ATL_AtlComPtrAssign(ppIVar4,pIVar3);
    }
  }
  ExceptionList = local_10;
  return (uint)(cVar1 == '\0');
}

// ==========================================================================
// TweakerModeControl::DoCommand
// Address: 1002b8b0   Size: 441 bytes
// Mangled: ?DoCommand@TweakerModeControl@@UAGJW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerModeControl_DoCommand(enum ModularWindowCommand,struct
   tagVARIANT *) */

long TweakerModeControl_DoCommand
               (TweakerModeControl *self,ModularWindowCommand param_2,tagVARIANT *param_3)

{
  code *pcVar1;
  long lVar2;
  TweakerModeControl *this_00;
  int *piVar3;
  undefined4 uVar4;
  undefined1 auStack_22 [10];
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d795;
  local_10 = ExceptionList;
  local_14 = auStack_22 + -0x12;
  if (*(char *)&self->field_0x10 == '\0') {
    return -0x7fffbffb;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  lVar2 = ModeControlCommon_DoCommand
                    ((ModularWindowCommand)(intptr_t)(self->pad_0x0 + 4),
                     (tagVARIANT *)(___security_cookie ^ (uint)(auStack_22 + 0x1e)));
  if (-1 < lVar2) {
    if (lVar2 != 0x40301) {
      ExceptionList = local_10;
      return lVar2;
    }
    if (param_2 == 2) {
      local_18 = (int *)0x0;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      piVar3 = *(int **)((int)&self->field_0x48 + 4);
      pcVar1 = *(code **)(*piVar3 + 0x20);
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar3);
      if (-1 < lVar2) {
        piVar3 = *(int **)((int)&self->field_0x48 + 4);
        uVar4 = 1;
        pcVar1 = *(code **)(*piVar3 + 0x14);
        __empty_global_delete();
        (*pcVar1)(piVar3,uVar4);
        Sqm__Increment(0x5df,1);
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
        ExceptionList = local_10;
        return 0;
      }
    }
    else {
      if (param_2 == 3) {
        DoCommandHelp(this_00,param_3);
        ExceptionList = local_10;
        return 0;
      }
      if (param_2 == 0xd) {
        pcVar1 = *(code **)(**(int **)&self->field_0x48 + 0x58);
        __empty_global_delete();
        lVar2 = (*pcVar1)();
        if (-1 < lVar2) {
          ExceptionList = local_10;
          return 0;
        }
      }
      else if (param_2 == 0xf) {
        ATL__CComQIPtr_IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a__CComQIPtr_IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a((CComQIPtr_IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a
                    *)&local_18,*(IUnknown **)&self->field_0x48);
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
        if (param_3 == (tagVARIANT *)0x0) {
          lVar2 = -0x7fffbffd;
        }
        else if ((param_3->n1).n2.vt == 0x13) {
          pcVar1 = *(code **)(*local_18 + 0x14);
          piVar3 = local_18;
          __empty_global_delete();
          lVar2 = (*pcVar1)(piVar3);
          if (-1 < lVar2) {
            ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
            ExceptionList = local_10;
            return 0;
          }
        }
        else {
          lVar2 = -0x7ff8ffa9;
        }
      }
      else {
        if (param_2 != 0x2f) {
          ExceptionList = local_10;
          return 0x40301;
        }
        piVar3 = *(int **)&self->field_0x48;
        pcVar1 = *(code **)(*piVar3 + 0x50);
        __empty_global_delete();
        lVar2 = (*pcVar1)(piVar3);
        if (-1 < lVar2) {
          if (local_18 == (int *)0x0) {
            ExceptionList = local_10;
            return 0;
          }
          ShowContextMenu(self,param_3);
          ExceptionList = local_10;
          return 0;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// TweakerModeControl::IsCommandAvailable
// Address: 1002ba90   Size: 70 bytes
// Mangled: ?IsCommandAvailable@TweakerModeControl@@UAGJW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerModeControl_IsCommandAvailable(enum ModularWindowCommand)
    */

long TweakerModeControl_IsCommandAvailable(TweakerModeControl *self,ModularWindowCommand param_2)

{
  long lVar1;
  
  lVar1 = -0x7fffbffb;
  if (*(char *)&self->field_0x10 != '\0') {
    lVar1 = 0x40301;
  }
  return lVar1;
}

// ==========================================================================
// TweakerModeControl::GetCurrentSelection
// Address: 1002baf0   Size: 232 bytes
// Mangled: ?GetCurrentSelection@TweakerModeControl@@UAGJPAPAUIDataObject@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerModeControl_GetCurrentSelection(struct IDataObject * *) */

long TweakerModeControl_GetCurrentSelection(TweakerModeControl *self,IDataObject **param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  int **ppiVar9;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(char *)&self->field_0x10 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    local_18 = (int *)0x0;
    *param_2 = (IDataObject *)0x0;
    piVar4 = *(int **)&self->field_0x48;
    pcVar1 = *(code **)(*piVar4 + 0x20);
    ppiVar9 = &local_18;
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,ppiVar9,uVar2);
    if (-1 < lVar3) {
      if (local_18 == (int *)0x0) {
        lVar3 = -0x7fffbffb;
      }
      else {
        local_14 = (int *)0x0;
        pcVar1 = *(code **)(*local_18 + 0x38);
        ppiVar9 = &local_14;
        puVar7 = (GhidraAnyPtr)&__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
        piVar4 = local_18;
        __empty_global_delete();
        lVar3 = (*pcVar1)(piVar4,puVar7,ppiVar9);
        if (lVar3 < 0) {
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
        }
        else {
          puVar8 = &__GUID_0000010e_0000_0000_c000_000000000046;
          puVar6 = &_BHID_SFUIObject;
          uVar5 = 0;
          pcVar1 = *(code **)(*local_14 + 0xc);
          piVar4 = local_14;
          __empty_global_delete();
          lVar3 = (*pcVar1)(piVar4,uVar5,puVar6,puVar8,param_2);
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
          if (-1 < lVar3) {
            lVar3 = 0;
          }
        }
      }
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// TweakerModeControl::CommitEdits
// Address: 1002bbf0   Size: 84 bytes
// Mangled: ?CommitEdits@TweakerModeControl@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall TweakerModeControl_CommitEdits(void) */

long TweakerModeControl_CommitEdits(TweakerModeControl *self)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar5 = *(int **)&self->field_0x48;
  pcVar1 = *(code **)(*piVar5 + 0x54);
  __empty_global_delete();
  iVar3 = (*pcVar1)(piVar5,uVar2);
  iVar4 = 0;
  if (iVar3 < 0) {
    iVar4 = iVar3;
  }
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// TweakerModeControl::OnCurrentPhodeoChanged
// Address: 1002bc50   Size: 183 bytes
// Mangled: ?OnCurrentPhodeoChanged@TweakerModeControl@@UAGJPAVIEaselPhodeo@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerModeControl_OnCurrentPhodeoChanged(class IEaselPhodeo *)
    */

long TweakerModeControl_OnCurrentPhodeoChanged(TweakerModeControl *self,IEaselPhodeo *param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (self->pad_0x0[8] == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    if (param_2 != (IEaselPhodeo *)0x0) {
      ATL__CComQIPtr_IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a__CComQIPtr_IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a((CComQIPtr_IMultiPage_struct_s_GUID_const_GUID_66a467f7_1dea_4bf8_9a5a_b3820c8f6a3a
                  *)&local_14,*(IUnknown **)(self->pad_0x18 + 0x28));
      if (local_14 != (int *)0x0) {
        pcVar1 = *(code **)(*local_14 + 0xc);
        puVar6 = &local_18;
        piVar5 = local_14;
        __empty_global_delete();
        iVar4 = (*pcVar1)(piVar5,puVar6,uVar2);
        if (-1 < iVar4) {
          piVar5 = (int *)(self->pad_0x18 + 0x20);
          pcVar1 = *(code **)(*piVar5 + 0xc);
          __empty_global_delete();
          (*pcVar1)(piVar5,local_14,local_18);
        }
      }
      ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
    }
    lVar3 = ModeControlCommon_OnCurrentPhodeoChanged((IEaselPhodeo *)self);
    if (-1 < lVar3) {
      if ((param_2 != (IEaselPhodeo *)0x0) && (*(int *)((int)&self->field_0x48 + 4) != 0)) {
        *(int *)&self->field_0x48 = *(int *)&self->field_0x48 + 1;
      }
      lVar3 = 0;
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// TweakerModeControl::UpdateNavBarButtons
// Address: 1002bd20   Size: 784 bytes
// Mangled: ?UpdateNavBarButtons@TweakerModeControl@@EAEXPAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: virtual void __thiscall TweakerModeControl_UpdateNavBarButtons(class IEaselPhodeo *) */

void __thiscall
TweakerModeControl_UpdateNavBarButtons(TweakerModeControl *self,IEaselPhodeo *param_1)

{
  code *pcVar1;
  UINT len;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  uint *puVar7;
  uint uVar8;
  IEaselPhodeo *pIVar9;
  BSTR *ppOVar10;
  undefined4 uVar11;
  _union_2683 *p_Var12;
  undefined4 uVar13;
  undefined4 uVar14;
  _union_2683 local_4c;
  int local_3c;
  int local_38;
  uint local_34;
  uint local_30;
  int local_2c;
  uint local_28;
  int local_24;
  BSTR local_20;
  undefined4 *local_1c;
  BSTR local_18;
  TweakerModeControl *local_14;
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0x1002bd2c;
  local_14 = self;
  UpdateTaskState((TweakerModeControl *)((int)&self[-1].field_0xb8 + 4),param_1);
  if (param_1 == (IEaselPhodeo *)0x0) {
    puVar4 = (undefined4 *)&self->field_0x48;
    piVar5 = (int *)*puVar4;
    uVar14 = 0;
    uVar13 = 0x15;
    iVar2 = *piVar5;
    __empty_global_delete();
    (**(code **)(iVar2 + 0x30))(piVar5,uVar13,uVar14);
    piVar5 = (int *)*puVar4;
    uVar11 = 0;
    uVar14 = 1;
    uVar13 = 0x10;
    iVar2 = *piVar5;
    __empty_global_delete();
    (**(code **)(iVar2 + 0x2c))(piVar5,uVar13,uVar14,uVar11);
    goto LAB_1002bf55;
  }
  local_18 = (BSTR)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x20);
  ppOVar10 = &local_18;
  pIVar9 = param_1;
  __empty_global_delete();
  iVar2 = (*pcVar1)(pIVar9,ppOVar10);
  if (iVar2 < 0) {
    puVar4 = (undefined4 *)&local_14->field_0x48;
  }
  else {
    local_4c.n2.vt = 0;
    VariantClear((VARIANTARG *)&local_4c.n2);
    local_4c.n2.vt = 8;
    if (local_18 == (BSTR)0x0) {
      GhidraSub(&(local_4c), 8, 4) = (BSTR)0x0;
LAB_1002bdd7:
      if (local_18 != (BSTR)0x0) {
        local_4c.n2.vt = 10;
        GhidraSub(&(local_4c), 8, 4) = (BSTR)0x8007000e;
        ATL__BaseAtlThrow(-0x7ff8fff2);
      }
    }
    else {
      len = SysStringByteLen(local_18);
      GhidraSub(&(local_4c), 8, 4) = SysAllocStringByteLen((LPCSTR)local_18,len);
      if ((BSTR)GhidraSub(&(local_4c), 8, 4) == (BSTR)0x0) goto LAB_1002bdd7;
    }
    puVar4 = (undefined4 *)&local_14->field_0x48;
    GhidraSub(&(local_8), 0, 1) = 1;
    piVar5 = (int *)*puVar4;
    pcVar1 = *(code **)(*piVar5 + 0x30);
    p_Var12 = &local_4c;
    uVar13 = 0x15;
    __empty_global_delete();
    (*pcVar1)(piVar5,uVar13,p_Var12);
    local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
    VariantClear((VARIANTARG *)&local_4c.n2);
  }
  piVar5 = (int *)*puVar4;
  uVar11 = 0;
  uVar14 = 0;
  uVar13 = 0x10;
  pcVar1 = *(code **)(*piVar5 + 0x2c);
  __empty_global_delete();
  (*pcVar1)(piVar5,uVar13,uVar14,uVar11);
  local_30 = local_30 & 0xffffff00;
  local_24 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x14);
  piVar5 = &local_24;
  pIVar9 = param_1;
  __empty_global_delete();
  iVar2 = (*pcVar1)(pIVar9,piVar5);
  if (iVar2 < 0) {
LAB_1002beca:
    if (local_24 != 1) goto LAB_1002bed4;
LAB_1002beda:
    uVar3 = local_30;
    uVar14 = 0;
    piVar5 = *(int **)&local_14->field_0x48;
    uVar13 = 7;
    pcVar1 = *(code **)(*piVar5 + 0x2c);
    uVar8 = local_30;
    local_1c = puVar4;
    __empty_global_delete();
    (*pcVar1)(piVar5,uVar13,uVar8,uVar14);
    uVar14 = 0;
    uVar13 = 0x2e;
    piVar5 = (int *)*local_1c;
    pcVar1 = *(code **)(*piVar5 + 0x2c);
    uVar8 = uVar3;
    __empty_global_delete();
    (*pcVar1)(piVar5,uVar13,uVar8,uVar14);
    uVar14 = 0;
    uVar13 = 0x16;
    piVar5 = (int *)*local_1c;
    pcVar1 = *(code **)(*piVar5 + 0x2c);
    uVar8 = uVar3;
    __empty_global_delete();
    (*pcVar1)(piVar5,uVar13,uVar8,uVar14);
    uVar14 = 0;
    uVar13 = 0x17;
    piVar5 = (int *)*local_1c;
    pcVar1 = *(code **)(*piVar5 + 0x2c);
    __empty_global_delete();
    (*pcVar1)(piVar5,uVar13,uVar3,uVar14);
    puVar4 = local_1c;
  }
  else {
    if (local_24 == 1) {
      local_20 = (BSTR)0x0;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
      pcVar1 = *(code **)(*(int *)param_1 + 0x18);
      ppOVar10 = &local_20;
      pIVar9 = param_1;
      __empty_global_delete();
      iVar2 = (*pcVar1)(pIVar9,ppOVar10);
      if (-1 < iVar2) {
        Base_String_String((String *)&local_2c,(ushort *)local_20);
        iVar2 = EnterpriseDataGetStatus(local_2c,&local_3c);
        if (-1 < iVar2) {
          local_30 = CONCAT31(GhidraSub(&(local_30), 1, 3),local_3c == 1);
        }
        ATL_CStringData_Release((CStringData *)(local_2c + -0x10));
        puVar4 = (undefined4 *)&local_14->field_0x48;
      }
      local_8 = local_8 & 0xffffff00;
      SysFreeString(local_20);
      goto LAB_1002beca;
    }
LAB_1002bed4:
    if (local_24 == 0) goto LAB_1002beda;
  }
  local_8 = 0xffffffff;
  SysFreeString(local_18);
LAB_1002bf55:
  puVar7 = &local_28;
  local_28 = local_28 & 0xffffff00;
  piVar5 = *(int **)(local_14->pad_0x18 + 0x2c);
  pcVar1 = *(code **)(*piVar5 + 0x3c);
  __empty_global_delete();
  (*pcVar1)(piVar5,puVar7);
  piVar5 = (int *)*puVar4;
  uVar14 = 0;
  iVar2 = *piVar5;
  uVar13 = 9;
  uVar3 = local_28;
  __empty_global_delete();
  (**(code **)(iVar2 + 0x2c))(piVar5,uVar13,uVar3,uVar14);
  piVar5 = (int *)*puVar4;
  uVar14 = 0;
  iVar2 = *piVar5;
  uVar13 = 8;
  uVar3 = local_28;
  __empty_global_delete();
  (**(code **)(iVar2 + 0x2c))(piVar5,uVar13,uVar3,uVar14);
  piVar5 = *(int **)(local_14->pad_0x18 + 0x2c);
  pcVar1 = *(code **)(*piVar5 + 0x48);
  puVar7 = &local_34;
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar5,puVar7);
  if (iVar2 < 0) {
    local_34 = local_34 & 0xffffff00;
  }
  piVar5 = (int *)*puVar4;
  uVar14 = 0;
  iVar2 = *piVar5;
  uVar13 = 0xb;
  uVar3 = local_34;
  __empty_global_delete();
  (**(code **)(iVar2 + 0x2c))(piVar5,uVar13,uVar3,uVar14);
  piVar6 = *(int **)(local_14->pad_0x18 + 0x2c);
  pcVar1 = *(code **)(*piVar6 + 0x50);
  piVar5 = &local_38;
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar6,piVar5);
  if (iVar2 < 0) {
    local_38 = 0;
  }
  piVar5 = (int *)*puVar4;
  uVar14 = 0;
  uVar3 = (uint)(local_38 != 0);
  iVar2 = *piVar5;
  uVar13 = 2;
  __empty_global_delete();
  (**(code **)(iVar2 + 0x2c))(piVar5,uVar13,uVar3,uVar14);
  ModeControlCommon_UpdateNavBarButtons((ModeControlCommon *)local_14,param_1);
  return;
}

// ==========================================================================
// TweakerModeControl::OnMultiPagePageCountChanged
// Address: 1002c040   Size: 182 bytes
// Mangled: ?OnMultiPagePageCountChanged@TweakerModeControl@@UAGJPAVIMultiPage@@K@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerModeControl_OnMultiPagePageCountChanged(class IMultiPage
   *,unsigned long) */

long TweakerModeControl_OnMultiPagePageCountChanged
               (TweakerModeControl *self,IMultiPage *param_2,ulong param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  _union_2683 *p_Var8;
  undefined4 uVar9;
  _union_2683 local_20;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007d5ae;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar5 = *(int **)((int)&self[-1].field_0xb8 + 4);
  if (param_3 < 2) {
    uVar9 = 0;
    uVar7 = 0;
    uVar6 = 0xe;
    pcVar1 = *(code **)(*piVar5 + 0x2c);
    __empty_global_delete();
    iVar4 = (*pcVar1)(piVar5,uVar6,uVar7,uVar9,uVar2);
    iVar3 = 0;
    if (iVar4 < 0) {
      iVar3 = iVar4;
    }
  }
  else {
    GhidraSub(&(local_20), 8, 4) = param_3;
    local_20.n2.vt = 0x13;
    pcVar1 = *(code **)(*piVar5 + 0x2c);
    p_Var8 = &local_20;
    uVar7 = 1;
    uVar6 = 0xe;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar5,uVar6,uVar7,p_Var8);
    if (iVar3 < 0) {
      VariantClear((VARIANTARG *)&local_20.n2);
    }
    else {
      Sqm__Increment(0x64f,1);
      VariantClear((VARIANTARG *)&local_20.n2);
      iVar3 = 0;
    }
  }
  ExceptionList = local_10;
  return iVar3;
}

// ==========================================================================
// TweakerModeControl::OnMultiPageCurrentPageChanged
// Address: 1002c110   Size: 90 bytes
// Mangled: ?OnMultiPageCurrentPageChanged@TweakerModeControl@@UAGJPAVIMultiPage@@K@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerModeControl_OnMultiPageCurrentPageChanged(class IMultiPage
   *,unsigned long) */

long TweakerModeControl_OnMultiPageCurrentPageChanged
               (TweakerModeControl *self,IMultiPage *param_2,ulong param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar8 = 0;
  uVar7 = 1;
  uVar6 = 0xf;
  piVar5 = *(int **)((int)&self[-1].field_0xb8 + 4);
  pcVar1 = *(code **)(*piVar5 + 0x2c);
  __empty_global_delete();
  iVar3 = (*pcVar1)(piVar5,uVar6,uVar7,uVar8,uVar2);
  iVar4 = 0;
  if (iVar3 < 0) {
    iVar4 = iVar3;
  }
  ExceptionList = local_10;
  return iVar4;
}

// ==========================================================================
// TweakerModeControl::OnCurrentPhodeoIsRotateableChanged
// Address: 1002c180   Size: 138 bytes
// Mangled: ?OnCurrentPhodeoIsRotateableChanged@TweakerModeControl@@UAGJPAVITweakerDisplay@@@Z
// ==========================================================================
/* public: virtual long __stdcall TweakerModeControl_OnCurrentPhodeoIsRotateableChanged(class
   ITweakerDisplay *) */

long TweakerModeControl_OnCurrentPhodeoIsRotateableChanged
               (TweakerModeControl *self,ITweakerDisplay *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar7 = &local_14;
  local_14 = 0;
  piVar4 = *(int **)(self->pad_0x0 + 4);
  pcVar1 = *(code **)(*piVar4 + 0x3c);
  __empty_global_delete();
  (*pcVar1)(piVar4,puVar7,uVar3);
  piVar4 = *(int **)(self->pad_0x0 + 8);
  uVar6 = 0;
  iVar2 = *piVar4;
  uVar5 = 9;
  uVar3 = local_14;
  __empty_global_delete();
  (**(code **)(iVar2 + 0x2c))(piVar4,uVar5,uVar3,uVar6);
  piVar4 = *(int **)(self->pad_0x0 + 8);
  uVar6 = 0;
  iVar2 = *piVar4;
  uVar5 = 8;
  uVar3 = local_14;
  __empty_global_delete();
  (**(code **)(iVar2 + 0x2c))(piVar4,uVar5,uVar3,uVar6);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// TweakerModeControl::InitializeInternal
// Address: 1002c215   Size: 183 bytes
// Mangled: ?InitializeInternal@TweakerModeControl@@QAEJPAUIModularWindow@@PAVIDisplayControl@@@Z
// ==========================================================================
/* public: long __thiscall TweakerModeControl_InitializeInternal(struct IModularWindow *,class
   IDisplayControl *) */

long __thiscall
TweakerModeControl_InitializeInternal
          (TweakerModeControl *self,IModularWindow *param_1,IDisplayControl *param_2)

{
  code *pcVar1;
  IUnknown **ppIVar2;
  long lVar3;
  IUnknown *unaff_EDI;
  undefined1 auStackY_c0 [128];
  undefined1 *puVar4;
  int *piVar5;
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007d828;
  local_10 = ExceptionList;
  ppIVar2 = (IUnknown **)(___security_cookie ^ (uint)(auStackY_c0 + 0xbc));
  local_14 = auStackY_c0 + 0x8c;
  ExceptionList = &local_10;
  local_8 = 0;
  ModeControlCommon_Initialize((ModeControlCommon *)(self->pad_0x0 + 4),param_1,param_2);
  GhidraSub(&(local_8), 0, 1) = 1;
  local_18 = 0;
  if (param_2 != (IDisplayControl *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_2;
    piVar5 = &local_18;
    puVar4 = (GhidraAnyPtr)&__GUID_f1e7a4f8_feb9_4797_9012_c0c3d478dfa4;
    __empty_global_delete();
    (*pcVar1)(param_2,puVar4,piVar5);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  if (local_18 == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  InitializeContextMenu(self,param_1);
  if (*(int *)&self->field_0x48 != local_18) {
    ATL_AtlComPtrAssign(ppIVar2,unaff_EDI);
  }
  if (*(IModularWindow **)((int)&self->field_0x48 + 4) != param_1) {
    ATL_AtlComPtrAssign(ppIVar2,unaff_EDI);
  }
  *(undefined1 *)&self->field_0x10 = 1;
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
  lVar3 = FUN_1002c2e4();
  return lVar3;
}

// ==========================================================================
// TweakerModeControl::DoCommandHelp
// Address: 1002c2fe   Size: 78 bytes
// Mangled: ?DoCommandHelp@TweakerModeControl@@QAEXPAUtagVARIANT@@@Z
// ==========================================================================
/* public: void __thiscall TweakerModeControl_DoCommandHelp(struct tagVARIANT *) */

void __thiscall TweakerModeControl_DoCommandHelp(TweakerModeControl *self,tagVARIANT *param_1)

{
  ushort *unaff_EBP;
  ushort *unaff_retaddr;
  long lVar1;
  
  if (param_1 == (tagVARIANT *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    if ((param_1->n1).n2.vt == 3) {
      Sqm__AddToStream(0x53b,-(uint)((param_1->n1).n2.n3.lVal != 0) & 3);
      HelpUtil_LaunchHelp(unaff_EBP,unaff_retaddr);
      return;
    }
    lVar1 = -0x7ff8ffa9;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar1);
}

// ==========================================================================
// TweakerModeControl::InitializeContextMenu
// Address: 1002c352   Size: 479 bytes
// Mangled: ?InitializeContextMenu@TweakerModeControl@@AAEXPAUIModularWindow@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall TweakerModeControl_InitializeContextMenu(struct IModularWindow *) */

void __thiscall
TweakerModeControl_InitializeContextMenu(TweakerModeControl *self,IModularWindow *param_1)

{
  CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
  *this_00;
  code *pcVar1;
  ContextMenu *pCVar2;
  ContextMenu *pCVar3;
  long lVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  IModularWindow *pIVar10;
  float in_stack_ffffffd4;
  uint in_stack_ffffffd8;
  ModularWindowCommand local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x1002c35e;
  fVar9 = 1.4013e-45;
  uVar8 = 0x1002c36e;
  pCVar2 = BasePrivate__New(0xd8,true);
  pcVar1 = DefWindowProcW_exref;
  if (pCVar2 == (ContextMenu *)0x0) {
    pCVar2 = (ContextMenu *)0x0;
  }
  else {
    *(undefined4 *)((int)pCVar2->pad_0x0 + 4) = 0;
    *(undefined4 *)((int)pCVar2->pad_0x0 + 0x14) = 0;
    *(undefined4 *)((int)pCVar2->pad_0x0 + 0x18) = 0;
    *(undefined4 *)((int)pCVar2->pad_0x0 + 0x1c) = 0;
    *(code **)&pCVar2->field_0x20 = pcVar1;
    *(undefined4 *)pCVar2->pad_0x28 = 0;
    *(undefined ***)pCVar2->pad_0x0 =
         (undefined **)&GhidraVftable_vftable_for_ATL_CWindowImpl_GhidraStatic_ModularWindow_ContextMenu_ATL_CWindow_ATL_CWinTraits_1107296256_65536
    ;
    *(undefined ***)((int)&pCVar2->field_0x20 + 4) =
         (undefined**)((undefined **)&GhidraVftable_vftable_for_Base_RefCountBaseMultiThreaded);
    *(undefined ***)(pCVar2->pad_0x28 + 4) =
         (undefined**)((undefined **)&GhidraVftable_vftable_for_IModularWindowUIControl);
    *(undefined ***)&pCVar2->field_0x30 =
         (undefined**)((undefined **)&GhidraVftable_vftable_for_ModularWindow_ITemporaryTaskDisable);
    ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand((CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
                *)&pCVar2->field_0x38,uVar8,2.25,fVar9,in_stack_ffffffd4,in_stack_ffffffd8);
    *(undefined4 *)&pCVar2->field_0x98 = 0;
    pCVar3 = pCVar2 + 1;
    *(undefined4 *)((int)&pCVar2->field_0x98 + 4) = 0;
    *(undefined1 *)&pCVar2[1].field_0x30 = 0;
    iVar7 = 0x30;
    do {
      pCVar3[-1].pad_0x40[0x28] = 1;
      pCVar3->pad_0x0[0] = 0;
      pCVar3 = (ContextMenu *)(pCVar3->pad_0x0 + 1);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  Base__PtrRef_ModularWindow_ContextMenu__PtrRef_ModularWindow_ContextMenu
            ((PtrRef_ModularWindow_ContextMenu *)local_14,pCVar2);
  local_8 = 0;
  local_18 = 0xd;
  this_00 = (CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand
             *)(local_14[0] + 0x38);
  ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__SetAt(this_00,0xa22b,&local_18);
  local_18 = 0xc;
  ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__SetAt(this_00,0xa22c,&local_18);
  local_18 = 8;
  ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__SetAt(this_00,0xa22d,&local_18);
  local_18 = 9;
  ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__SetAt(this_00,0xa22e,&local_18);
  local_18 = 7;
  ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__SetAt(this_00,0xa22f,&local_18);
  local_18 = 0xb;
  ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__SetAt(this_00,0xa230,&local_18);
  local_18 = 10;
  ATL__CAtlMap_unsigned_int_ModularWindowCommand_ATL_CElementTraits_unsigned_int_ATL_CElementTraits_ModularWindowCommand__SetAt(this_00,0xa231,&local_18);
  piVar6 = (int *)(local_14[0] + 0x2c);
  pcVar1 = *(code **)(*piVar6 + 0xc);
  piVar5 = piVar6;
  pIVar10 = param_1;
  __empty_global_delete();
  lVar4 = (*pcVar1)(piVar5,pIVar10);
  if (-1 < lVar4) {
    pcVar1 = *(code **)(*(int *)param_1 + 0x54);
    piVar5 = piVar6;
    if (local_14[0] == 0) {
      piVar5 = (int *)0x0;
    }
    __empty_global_delete();
    lVar4 = (*pcVar1)(param_1,piVar5);
    if (-1 < lVar4) {
      if (local_14[0] != 0) {
        pcVar1 = *(code **)(*piVar6 + 4);
        __empty_global_delete();
        (*pcVar1)(piVar6);
      }
      if (*(int *)&self->field_0x58 != 0) {
        piVar6 = (int *)(*(int *)&self->field_0x58 + 0x2c);
        pcVar1 = *(code **)(*piVar6 + 8);
        __empty_global_delete();
        (*pcVar1)(piVar6);
      }
      *(int *)&self->field_0x58 = local_14[0];
      Base__PtrRef_ModularWindow_ContextMenu__dtor_PtrRef_ModularWindow_ContextMenu
                ((PtrRef_ModularWindow_ContextMenu *)local_14);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar4);
}

// ==========================================================================
// TweakerModeControl::UpdateTaskState
// Address: 1002c537   Size: 229 bytes
// Mangled: ?UpdateTaskState@TweakerModeControl@@AAEXPAVIEaselPhodeo@@@Z
// ==========================================================================
/* private: void __thiscall TweakerModeControl_UpdateTaskState(class IEaselPhodeo *) */

void __thiscall TweakerModeControl_UpdateTaskState(TweakerModeControl *self,IEaselPhodeo *param_1)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  bool bVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint local_44 [2];
  undefined1 local_3c;
  undefined4 local_38;
  undefined1 local_34;
  undefined4 local_30;
  undefined1 local_2c;
  undefined4 local_28;
  undefined1 local_24;
  undefined4 local_20;
  undefined1 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined4 local_10;
  undefined1 local_c;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_44 + 0x10);
  bVar4 = false;
  if (param_1 != (IEaselPhodeo *)0x0) {
    pcVar1 = *(code **)(*(int *)param_1 + 0x14);
    puVar3 = local_44;
    __empty_global_delete();
    iVar2 = (*pcVar1)(param_1,puVar3);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    bVar4 = local_44[0] == 2;
  }
  local_44[1] = 0x2e;
  puVar3 = local_44 + 1;
  local_3c = 1;
  local_38 = 0x16;
  local_34 = 1;
  local_30 = 0xd;
  local_2c = 0;
  local_28 = 6;
  local_24 = 1;
  local_20 = 0x2c;
  local_1c = 1;
  local_18 = 0x2d;
  local_14 = 1;
  local_10 = 0x17;
  local_c = 1;
  do {
    if (((char)puVar3[1] == '\0') || (local_44[0] = local_44[0] & 0xffffff00, !bVar4)) {
      local_44[0] = CONCAT31(GhidraSub(&local_44[0], 1, 3),1);
    }
    piVar5 = *(int **)(self->pad_0x18 + 0x24);
    uVar8 = 0;
    iVar2 = *piVar5;
    uVar6 = *puVar3;
    uVar7 = local_44[0];
    __empty_global_delete();
    (**(code **)(iVar2 + 0x2c))(piVar5,uVar6,uVar7,uVar8);
    puVar3 = puVar3 + 2;
  } while (puVar3 != &local_8);
  GhidraSecurityCheck(local_8 ^ (uint)(local_44 + 0x10));
  return;
}

// ==========================================================================
// TweakerModeControl::ShowContextMenu
// Address: 1002c625   Size: 53334 bytes
// Mangled: ?ShowContextMenu@TweakerModeControl@@AAEXPAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* WARNING: Removing unreachable block (ram,0x1002d676) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* private: void __thiscall TweakerModeControl_ShowContextMenu(struct tagVARIANT *) */

void __thiscall TweakerModeControl_ShowContextMenu(TweakerModeControl *self,tagVARIANT *param_1)

{
  word *pwVar1;
  char cVar2;
  wchar_t wVar3;
  short sVar4;
  size_t sVar5;
  size_t sVar6;
  size_t sVar7;
  size_t sVar8;
  size_t sVar9;
  size_t sVar10;
  size_t sVar11;
  size_t sVar12;
  HMODULE pHVar13;
  size_t sVar14;
  size_t sVar15;
  size_t sVar16;
  size_t sVar17;
  size_t sVar18;
  ushort *puVar19;
  ushort *puVar20;
  code *pcVar21;
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 *puVar24;
  undefined1 *puVar25;
  word wVar26;
  undefined *puVar27;
  undefined *puVar28;
  undefined1 uVar29;
  undefined2 uVar30;
  bool bVar31;
  HANDLE pvVar32;
  IMAGE_DOS_HEADER *pIVar33;
  uint uVar34;
  uint uVar35;
  BOOL BVar36;
  FARPROC pFVar37;
  DWORD DVar38;
  HLOCAL pvVar39;
  IMAGE_DOS_HEADER *pIVar40;
  HRESULT HVar41;
  word *pwVar42;
  size_t sVar43;
  char *pcVar44;
  undefined1 *puVar45;
  IMAGE_DOS_HEADER *pIVar46;
  IMAGE_DOS_HEADER *pIVar47;
  LPVOID pvVar48;
  IMAGE_DOS_HEADER *pIVar49;
  byte *pbVar50;
  HMENU pHVar51;
  undefined4 *puVar52;
  byte bVar53;
  byte bVar54;
  HMODULE pHVar55;
  wchar_t *pwVar56;
  word *pwVar57;
  short *psVar58;
  char *pcVar59;
  wchar_t *pwVar60;
  char *pcVar61;
  short *psVar62;
  uint uVar63;
  undefined **ppuVar64;
  size_t *psVar65;
  uint uVar66;
  HMODULE *ppHVar67;
  undefined4 *puVar68;
  IMAGE_DOS_HEADER *pIVar69;
  int iVar70;
  IMAGE_DOS_HEADER **ppIVar71;
  undefined **ppuVar72;
  OpenWithHelper *this_00;
  uint uVar73;
  int *piVar74;
  undefined1 *puVar75;
  undefined4 uVar76;
  IMAGE_DOS_HEADER *pIVar77;
  IMAGE_DOS_HEADER *pIVar78;
  undefined4 uVar79;
  DWORD DVar80;
  uint *puVar81;
  undefined4 uVar82;
  TweakerModeControl *pTVar83;
  int iVar84;
  SIZE_T SVar85;
  SIZE_T *pSVar86;
  undefined4 uVar87;
  dword *pdVar88;
  IDataObject **ppIVar89;
  size_t in_stack_fffff384;
  size_t *in_stack_fffff388;
  IMAGE_DOS_HEADER *local_c6c;
  IMAGE_DOS_HEADER *local_c68;
  IMAGE_DOS_HEADER *local_c64;
  IMAGE_DOS_HEADER *local_c60;
  undefined4 local_c5c;
  IMAGE_DOS_HEADER *local_c58;
  IMAGE_DOS_HEADER *local_c54;
  IMAGE_DOS_HEADER *local_c50;
  IMAGE_DOS_HEADER *local_c4c;
  undefined4 local_c48;
  IMAGE_DOS_HEADER *local_c44;
  IMAGE_DOS_HEADER *local_c40;
  IMAGE_DOS_HEADER *local_c3c;
  IMAGE_DOS_HEADER *local_c38;
  undefined4 local_c34;
  IMAGE_DOS_HEADER *local_c30;
  undefined4 local_c2c;
  undefined8 local_c28;
  IMAGE_DOS_HEADER *local_c20;
  undefined4 uStack_c1c;
  IMAGE_DOS_HEADER *local_c18;
  IMAGE_DOS_HEADER *local_c14;
  IMAGE_DOS_HEADER *local_c10;
  IMAGE_DOS_HEADER *local_c0c;
  wchar_t *local_c00;
  undefined1 *local_bfc;
  undefined4 local_bf8;
  undefined4 local_bf4;
  undefined4 local_bf0;
  undefined4 local_bec [2];
  undefined4 local_be4;
  int local_be0;
  uint local_bdc;
  int local_bd8;
  wchar_t *local_bd4;
  wchar_t *local_bd0;
  SIZE_T local_bcc [2];
  wchar_t *local_bc4;
  SIZE_T local_bc0;
  IMAGE_DOS_HEADER *local_bbc [2];
  uint local_bb4;
  IMAGE_DOS_HEADER *local_bb0;
  IMAGE_DOS_HEADER *local_bac;
  IMAGE_DOS_HEADER *local_ba8;
  int local_ba4;
  IMAGE_DOS_HEADER *local_ba0;
  undefined4 local_b9c;
  HMENU local_b98;
  IUnknown **local_b94;
  HMODULE local_b8c;
  undefined4 local_b88;
  undefined4 *local_b84;
  TweakerModeControl *local_b80;
  IMAGE_DOS_HEADER *local_b7c;
  char *local_b78;
  undefined4 *local_b74;
  short *local_b70;
  IMAGE_DOS_HEADER *local_b6c [2];
  IDataObject *local_b64;
  int local_b60;
  int local_b5c;
  size_t local_b58;
  HMODULE local_b54 [2];
  undefined4 local_b4c;
  IMAGE_DOS_HEADER *local_b48;
  IMAGE_DOS_HEADER *local_b44;
  IMAGE_DOS_HEADER *local_b40;
  uint local_b3c;
  IMAGE_DOS_HEADER *local_b38;
  IMAGE_DOS_HEADER *local_b34;
  IMAGE_DOS_HEADER *local_b30;
  IMAGE_DOS_HEADER *local_b2c;
  IMAGE_DOS_HEADER *local_b28;
  IMAGE_DOS_HEADER *local_b24;
  IMAGE_DOS_HEADER *local_b20;
  IMAGE_DOS_HEADER *local_b1c;
  IMAGE_DOS_HEADER *local_b18;
  IMAGE_DOS_HEADER *local_b14;
  IMAGE_DOS_HEADER *local_b10;
  IMAGE_DOS_HEADER *local_b0c;
  IMAGE_DOS_HEADER *local_b08;
  IMAGE_DOS_HEADER *local_b04;
  IMAGE_DOS_HEADER *local_b00;
  IMAGE_DOS_HEADER *local_afc;
  IMAGE_DOS_HEADER *local_af8;
  IMAGE_DOS_HEADER *local_af4;
  IMAGE_DOS_HEADER *local_af0;
  IMAGE_DOS_HEADER *local_aec;
  IMAGE_DOS_HEADER *local_ae8;
  IMAGE_DOS_HEADER *local_ae4;
  IMAGE_DOS_HEADER *local_ae0;
  IMAGE_DOS_HEADER *local_adc;
  IMAGE_DOS_HEADER *local_ad8;
  IMAGE_DOS_HEADER *local_ad4;
  IMAGE_DOS_HEADER *local_ad0;
  IMAGE_DOS_HEADER *local_acc;
  IMAGE_DOS_HEADER *local_ac8;
  IMAGE_DOS_HEADER *local_ac4;
  IMAGE_DOS_HEADER *local_ac0;
  IMAGE_DOS_HEADER *local_abc;
  IMAGE_DOS_HEADER *local_ab8;
  byte local_ab1;
  undefined4 local_ab0;
  undefined1 local_aac [16];
  IMAGE_DOS_HEADER *local_a9c;
  undefined4 local_a5c;
  IMAGE_DOS_HEADER *local_a58;
  IMAGE_DOS_HEADER *local_a54;
  IMAGE_DOS_HEADER *local_a48;
  undefined4 local_a08;
  undefined1 local_a04 [16];
  IMAGE_DOS_HEADER *local_9f4;
  undefined4 local_9b4;
  IMAGE_DOS_HEADER *local_9b0;
  IMAGE_DOS_HEADER *local_9ac;
  IMAGE_DOS_HEADER *local_9a0;
  undefined4 local_960;
  IMAGE_DOS_HEADER *local_95c;
  IMAGE_DOS_HEADER *local_958;
  IMAGE_DOS_HEADER *local_94c;
  undefined4 local_90c;
  undefined1 local_908 [16];
  IMAGE_DOS_HEADER *local_8f8;
  IMAGE_DOS_HEADER *local_8b8;
  IMAGE_DOS_HEADER *local_8b4;
  IMAGE_DOS_HEADER *local_8b0;
  IMAGE_DOS_HEADER *local_8ac;
  short *local_8a8;
  IMAGE_DOS_HEADER *local_8a4;
  IMAGE_DOS_HEADER *local_8a0;
  int local_89c;
  undefined4 local_898;
  IMAGE_DOS_HEADER *local_894;
  IMAGE_DOS_HEADER *local_890;
  IMAGE_DOS_HEADER *local_88c;
  IMAGE_DOS_HEADER *local_888;
  IMAGE_DOS_HEADER *local_884;
  IMAGE_DOS_HEADER *local_880;
  IMAGE_DOS_HEADER *local_87c;
  IMAGE_DOS_HEADER *local_878;
  int local_874;
  undefined4 local_870;
  IMAGE_DOS_HEADER *local_86c;
  undefined4 local_868;
  undefined4 local_864;
  int local_860;
  int local_85c;
  short local_852;
  int local_850;
  undefined4 local_810;
  IMAGE_DOS_HEADER *local_80c;
  IMAGE_DOS_HEADER *local_808;
  IMAGE_DOS_HEADER *local_7fc;
  undefined4 local_7bc;
  undefined1 local_7b8 [16];
  IMAGE_DOS_HEADER *local_7a8;
  undefined1 local_768 [68];
  undefined2 local_724;
  ushort local_6c2;
  IMAGE_DOS_HEADER *local_6bc;
  IMAGE_DOS_HEADER *local_6b8;
  int local_68c [4];
  undefined4 local_67c;
  undefined1 local_672;
  int local_630 [4];
  undefined4 local_620;
  undefined1 local_616;
  int local_5d4 [4];
  undefined4 local_5c4;
  undefined1 local_5ba;
  undefined4 local_578;
  int local_574;
  int local_570;
  undefined2 local_56c;
  undefined2 local_56a;
  undefined8 local_568;
  undefined8 local_560;
  undefined8 local_558;
  undefined4 local_550;
  undefined4 local_54c;
  IMAGE_DOS_HEADER *local_548;
  int local_544;
  undefined2 local_540;
  undefined2 local_53e;
  undefined8 local_53c;
  undefined8 local_534;
  undefined8 local_52c;
  undefined4 local_524;
  undefined4 local_520;
  int local_51c;
  int local_518;
  undefined2 local_514;
  undefined2 local_512;
  undefined8 local_510;
  undefined8 local_508;
  undefined8 local_500;
  undefined4 local_4f8;
  undefined4 local_4f4;
  int local_4f0;
  int local_4ec;
  undefined2 local_4e8;
  undefined2 local_4e6;
  undefined8 local_4e4;
  undefined8 local_4dc;
  undefined8 local_4d4;
  undefined4 local_4cc;
  undefined4 local_4c8;
  int local_4c4;
  int local_4c0;
  undefined2 local_4bc;
  undefined2 local_4ba;
  undefined8 local_4b8;
  undefined8 local_4b0;
  undefined8 local_4a8;
  undefined4 local_4a0;
  undefined4 local_49c [5];
  int local_488;
  undefined4 uStack_484;
  int local_480;
  int local_47c;
  undefined4 local_474 [5];
  int local_460;
  undefined4 uStack_45c;
  int local_458;
  int local_454;
  undefined1 local_44c [12];
  uint local_440;
  undefined4 local_42c;
  undefined4 uStack_428;
  int local_424;
  int local_420;
  undefined4 local_41c;
  undefined4 uStack_418;
  int local_414;
  int local_410;
  undefined4 local_40c;
  undefined4 local_408;
  IMAGE_DOS_HEADER *local_404;
  IMAGE_DOS_HEADER *local_400;
  IMAGE_DOS_HEADER *local_3fc;
  IMAGE_DOS_HEADER *pIStack_3f8;
  IMAGE_DOS_HEADER *pIStack_3f4;
  IMAGE_DOS_HEADER *pIStack_3f0;
  undefined4 local_3ec;
  undefined4 uStack_3e8;
  int local_3e4;
  int local_3e0;
  undefined1 local_3dc [8];
  undefined8 uStack_3d4;
  undefined4 local_3cc;
  undefined4 local_3c8;
  IMAGE_DOS_HEADER *local_3c4;
  IMAGE_DOS_HEADER *local_3c0;
  int local_3bc;
  undefined4 uStack_3b8;
  int iStack_3b4;
  int iStack_3b0;
  undefined4 local_3ac;
  undefined4 uStack_3a8;
  int local_3a4;
  int local_3a0;
  IMAGE_DOS_HEADER *local_39c;
  IMAGE_DOS_HEADER *pIStack_398;
  IMAGE_DOS_HEADER *pIStack_394;
  IMAGE_DOS_HEADER *pIStack_390;
  undefined4 local_38c;
  undefined4 local_388;
  undefined4 local_384;
  undefined4 local_380;
  undefined4 local_37c;
  undefined4 local_378;
  undefined4 local_374;
  undefined4 local_370;
  undefined4 local_36c;
  undefined4 local_368;
  undefined4 local_364;
  undefined4 local_360;
  undefined4 local_35c;
  undefined4 local_358;
  undefined4 auStack_354 [19];
  undefined4 local_308;
  IMAGE_DOS_HEADER *local_304 [7];
  undefined4 auStack_2e8 [6];
  WCHAR local_2d0 [260];
  undefined1 local_c8 [172];
  uint local_1c;
  word local_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  GhidraSub(&(uStack_4), 0, 2) = 0xc5c;
  GhidraSub(&(uStack_4), 2, 2) = 0;
  GhidraSub(&(local_8), 0, 2) = 0xc634;
  GhidraSub(&(local_8), 2, 2) = 0x1002;
  local_b80 = self;
  if (param_1 == (tagVARIANT *)0x0) {
    iVar84 = -0x7fffbffd;
    goto LAB_1002c648;
  }
  if ((param_1->n1).n2.vt != 0x4000) {
    iVar84 = -0x7ff8ffa9;
    goto LAB_1002c648;
  }
  local_b94 = (param_1->n1).n2.n3.ppunkVal;
  ModularWindow_ContextMenu_Create(*(ContextMenu **)&self->field_0x58,(HWND__ *)*local_b94);
  iVar84 = *(int *)&self->field_0x58;
  UIBase_SmartMenu_Load((SmartMenu *)(iVar84 + 0x9c),0xbcf);
  local_b98 = *(HMENU *)(iVar84 + 0x9c);
  uVar22 = CONCAT44(_DAT_10090b8c,_DAT_10090b88);
  if (local_b98 == (HMENU)0x0) goto LAB_10039673;
  local_b9c = 0;
  local_ba8 = (IMAGE_DOS_HEADER *)0x0;
  local_bac = (IMAGE_DOS_HEADER *)0x0;
  local_bb0 = (IMAGE_DOS_HEADER *)0x0;
  local_bbc[0] = (IMAGE_DOS_HEADER *)0x0;
  local_b34 = (IMAGE_DOS_HEADER *)0x0;
  do {
    iVar84 = 0;
    LOCK();
    if (DAT_10090b98 == 0) {
      DAT_10090b98 = 1;
    }
    else {
      iVar84 = DAT_10090b98;
    }
    UNLOCK();
  } while (iVar84 != 0);
  local_bdc = 0xffffffff;
  local_bfc = &DAT_100073b2;
  local_be0 = 0x67;
  local_be4 = 0x10b;
  local_360 = 0x20b;
  if (DAT_10090b94 == 0) {
    SVar85 = 0x338;
    DVar80 = 0;
    local_b38 = (IMAGE_DOS_HEADER *)0x0;
    local_b30 = (IMAGE_DOS_HEADER *)0x0;
    pvVar32 = GetProcessHeap();
    pIVar33 = HeapAlloc(pvVar32,DVar80,SVar85);
    local_b2c = pIVar33;
    if (pIVar33 != (IMAGE_DOS_HEADER *)0x0) {
      local_b3c = 0xffffffff;
      local_b08 = (IMAGE_DOS_HEADER *)((int)&pIVar33->e_crlc + 1);
      local_35c = 0xab69605e;
      bVar53 = 0;
      local_358 = 0x7f1137f;
      local_b28 = (IMAGE_DOS_HEADER *)0x0;
      local_b14 = (IMAGE_DOS_HEADER *)0x0;
      local_b24 = (IMAGE_DOS_HEADER *)0x0;
      local_afc = (IMAGE_DOS_HEADER *)&DAT_100073b2;
      local_b1c = (IMAGE_DOS_HEADER *)0x67;
      do {
        local_b18 = (IMAGE_DOS_HEADER *)
                    CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)local_afc + -2),
                                               *(undefined1 *)((int)local_afc + -1)),
                                      local_afc->e_magic[0]),*(undefined1 *)((int)local_afc + 1));
        puVar45 = (undefined1 *)((int)local_afc + 8);
        uVar66 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)local_afc + 2),
                                            *(undefined1 *)((int)local_afc + 3)),
                                   *(undefined1 *)((int)local_afc + 4)),
                          *(undefined1 *)((int)local_afc + 5));
        uVar63 = uVar66 ^ (uint)local_b24 ^ (uint)local_b14 ^ (uint)local_b18 ^ 0xac987321;
        uVar34 = (uint)local_b14 ^ (uint)local_b18 ^
                 (uVar63 >> 0x16 | uVar63 << 10) +
                 (uVar63 + 0x54969fa2 >> 0x1b | (uVar63 + 0x54969fa2) * 0x20) * 0x137f;
        uVar63 = uVar63 ^ (uVar34 + 0x7f1137f >> 9 | (uVar34 + 0x7f1137f) * 0x800000) * 0xab69 -
                          (uVar34 >> 0x1e | uVar34 << 2);
        uVar34 = uVar34 ^ (uVar63 * 0x605e - (uVar63 >> 0xd)) + 0xf8a9375e;
        uVar63 = uVar63 ^ (uVar34 >> 0x1a | (uVar34 ^ 0xab69) << 6) * 0x7f1 -
                          (uVar34 >> 0x1e | uVar34 << 2);
        uVar34 = uVar34 ^ 0x7f1137f - (uVar63 ^ 0xab69605e);
        uVar63 = uVar63 ^ (uVar34 >> 6 | uVar34 << 0x1a) ^ (uVar34 ^ 0x137f) * 0xab69;
        uVar34 = uVar34 ^ (uVar63 >> 0x1e | uVar63 << 2) +
                          (uVar63 + 0x7f1137f >> 0xf | (uVar63 + 0x7f1137f) * 0x20000) * 0x605e;
        uVar63 = uVar63 ^ (uVar34 + 0x54969fa2 >> 0xe | (uVar34 + 0x54969fa2) * 0x40000) * 0x7f1 -
                          (uVar34 >> 0x18 | uVar34 << 8);
        uVar34 = uVar34 ^ (uVar63 >> 10 | uVar63 << 0x16) ^
                          ((uVar63 ^ 0xab69605e) >> 0xc | (uVar63 ^ 0xab69605e) << 0x14) * 0x137f;
        uVar63 = (uVar34 ^ 0x7f1) * 0xab69 ^ uVar34 >> 10 ^ uVar63;
        uVar35 = ~uVar63;
        uVar34 = uVar34 ^ ((uVar35 >> 5 | uVar35 << 0x1b) + 0x605e) * 0x7f1;
        uVar63 = uVar34 - 0x7f1 ^ uVar63;
        uVar35 = uVar63 ^ 0xab69605e;
        uVar63 = uVar63 ^ 0xab6967af;
        uVar34 = uVar34 ^ (uVar63 >> 0x1e | uVar63 << 2) * 0x137f + (uVar35 >> 2);
        uVar35 = uVar35 ^ (uVar34 >> 0x19 | uVar34 << 7) +
                          (uVar34 + 0xf80eec81 >> 6 | (uVar34 + 0xf80eec81) * 0x4000000) * 0xab69;
        uVar34 = uVar34 ^ (uVar35 >> 9 | uVar35 << 0x17) + (uVar35 ^ 0x137f) * 0x605e;
        uVar35 = uVar35 ^ (uVar34 >> 0x19 | uVar34 << 7) +
                          (uVar34 >> 0x1b | (uVar34 ^ 0xab69) << 5) * 0x7f1;
        uVar34 = uVar34 ^ uVar35 ^ 0xac987321;
        uVar35 = uVar35 ^ (uVar34 >> 3 | uVar34 << 0x1d) * 0x137f + 0xf2f22be9;
        uVar34 = uVar34 ^ (uVar35 + 0xf80eec81 >> 1) * 0x605e - (uVar35 >> 6 | uVar35 << 0x1a);
        uVar35 = uVar35 ^ (uVar34 >> 0x12 | uVar34 << 0xe) +
                          (uVar34 + 0xab69605e >> 0x1d | (uVar34 + 0xab69605e) * 8) * 0x7f1;
        uVar34 = uVar34 ^ (uVar35 + 0xab69605e >> 0x11 | (uVar35 + 0xab69605e) * 0x8000) * 0x137f -
                          (uVar35 >> 0xe | uVar35 << 0x12);
        uVar35 = uVar35 ^ (uVar34 ^ 0x605e) * 0xab69 ^ uVar34 >> 3;
        local_b24 = (IMAGE_DOS_HEADER *)(uVar35 ^ local_b3c);
        local_b14 = (IMAGE_DOS_HEADER *)
                    (uVar34 ^ (uVar35 >> 0x1e | uVar35 << 2) ^
                              (uVar35 >> 0x1c | (uVar35 ^ 0x7f1137f) << 4) * 0x605e ^
                              (uint)local_b28);
        *(char *)((int)local_b08 + -4) = (char)local_b14;
        local_b08->e_magic[0] = (char)local_b24;
        *(char *)((int)local_b08 + -5) = (char)((uint)local_b14 >> 8);
        *(char *)((int)local_b08 + -1) = (char)((uint)local_b24 >> 8);
        *(char *)((int)local_b08 + -6) = (char)((uint)local_b14 >> 0x10);
        *(char *)((int)local_b08 + -2) = (char)((uint)local_b24 >> 0x10);
        ((IMAGE_DOS_HEADER *)((int)local_b08 + -7))->e_magic[0] = (char)((uint)local_b14 >> 0x18);
        *(char *)((int)local_b08 + -3) = (char)((uint)local_b24 >> 0x18);
        local_b08 = (IMAGE_DOS_HEADER *)((int)local_b08 + 8);
        local_b1c = (IMAGE_DOS_HEADER *)(local_b1c[-1].e_program + 0x3f);
        local_b3c = uVar66;
        local_b28 = local_b18;
        local_afc = (IMAGE_DOS_HEADER *)puVar45;
      } while (local_b1c != (IMAGE_DOS_HEADER *)0x0);
      uVar35 = 0;
      do {
        bVar53 = bVar53 ^ pIVar33->e_magic[uVar35];
        uVar35 = uVar35 + 1;
      } while (uVar35 < 0x338);
      if (bVar53 == 0x40) {
        *(undefined1 *)((int)pIVar33[6].e_res2_10_ + 0xf) = 0;
        memset(&DAT_10090468,0,0x40);
        if (pIVar33->e_magic[0] == 0) {
LAB_1002cd0e:
          pvVar32 = GetProcessHeap();
          HeapFree(pvVar32,0,pIVar33);
        }
        else {
          ppHVar67 = (HMODULE *)&DAT_10090468;
          local_b14 = pIVar33;
          while( true ) {
            local_b18 = (IMAGE_DOS_HEADER *)&pIVar33->e_cblp;
            pIVar69 = pIVar33;
            do {
              pdVar88 = (dword *)pIVar69->e_magic;
              pIVar69 = (IMAGE_DOS_HEADER *)&pIVar69->e_cblp;
            } while ((word)*pdVar88 != (wchar_t)local_b9c);
            iVar84 = (int)pIVar69 - (int)local_b18 >> 1;
            BVar36 = GetModuleHandleExW(0,(LPCWSTR)pIVar33,ppHVar67);
            if (BVar36 == 0) break;
            local_b30 = (IMAGE_DOS_HEADER *)0x0;
            if (((((short)(*ppHVar67)->unused == 0x5a4d) &&
                 (uVar35 = (*ppHVar67)[0xf].unused, uVar35 < 0x10000000)) &&
                (pHVar55 = (HMODULE)((int)&(*ppHVar67)->unused + uVar35), *ppHVar67 <= pHVar55)) &&
               (pHVar55->unused == 0x4550)) {
              sVar4 = (short)pHVar55[6].unused;
              if ((sVar4 == (short)local_be4) || (sVar4 == (short)local_360)) {
                pHVar13 = (HMODULE)pHVar55[0x1f].unused;
                ppHVar67[2] = (HMODULE)pHVar55[0x1e].unused;
                ppHVar67[3] = pHVar13;
                ppHVar67[1] = (HMODULE)pHVar55[0x14].unused;
              }
              else {
                local_b30 = (IMAGE_DOS_HEADER *)0xc000000d;
              }
            }
            else {
              local_b30 = (IMAGE_DOS_HEADER *)0xc000007b;
            }
            local_b18 = *(IMAGE_DOS_HEADER **)(pIVar33->e_res_4_ + iVar84 + -0xd);
            pIVar33 = (IMAGE_DOS_HEADER *)(pIVar33->e_res_4_ + iVar84 + -0xb);
            local_b1c = (IMAGE_DOS_HEADER *)0x0;
            pIVar69 = local_b30;
            pIVar46 = pIVar33;
            if (local_b18 != (IMAGE_DOS_HEADER *)0x0) {
              do {
                local_b08 = (IMAGE_DOS_HEADER *)((int)pIVar46->e_magic + 1);
                pIVar33 = pIVar46;
                do {
                  pdVar88 = (dword *)pIVar33->e_magic;
                  pIVar33 = (IMAGE_DOS_HEADER *)((int)pIVar33->e_magic + 1);
                } while ((byte)*pdVar88 != 0);
                pIVar33 = (IMAGE_DOS_HEADER *)
                          ((int)pIVar46 + (int)((int)pIVar33 + (1 - (int)local_b08)));
                local_afc = pIVar46;
                if (-1 < (int)pIVar69) {
                  pFVar37 = GetProcAddress(*ppHVar67,pIVar46->e_magic);
                  if (pFVar37 == (FARPROC)0x0) goto LAB_1002cd04;
                  (&PTR_FUN_1008fbd8)[(int)local_b38] = pFVar37;
                  pIVar69 = local_b30;
                }
                local_b38 = (IMAGE_DOS_HEADER *)(local_b38->e_magic + 1);
                local_b1c = (IMAGE_DOS_HEADER *)((int)local_b1c->e_magic + 1);
                pIVar46 = pIVar33;
              } while (local_b1c < local_b18);
            }
            ppHVar67 = ppHVar67 + 4;
            if ((byte)*(dword *)pIVar33->e_magic == 0) goto LAB_1002cd04;
          }
          local_b30 = (IMAGE_DOS_HEADER *)0xc000007a;
LAB_1002cd04:
          pIVar33 = local_b14;
          if (local_b14 != (IMAGE_DOS_HEADER *)0x0) goto LAB_1002cd0e;
        }
        if (-1 < (int)local_b30) goto LAB_1002cd31;
      }
      else {
        DVar80 = 0;
        pvVar32 = GetProcessHeap();
        HeapFree(pvVar32,DVar80,pIVar33);
      }
    }
    uVar35 = 0;
    do {
      if (*(HMODULE *)((int)&DAT_10090468 + uVar35) != (HMODULE)0x0) {
        FreeLibrary(*(HMODULE *)((int)&DAT_10090468 + uVar35));
      }
      uVar35 = uVar35 + 0x10;
    } while (uVar35 < 0x40);
    memset(&DAT_10090468,0,0x40);
    ppuVar64 = &PTR_FUN_10002dd0;
    ppuVar72 = &PTR_FUN_1008fbd8;
    for (iVar84 = 0x2e; iVar84 != 0; iVar84 = iVar84 + -1) {
      *ppuVar72 = *ppuVar64;
      ppuVar64 = ppuVar64 + 1;
      ppuVar72 = ppuVar72 + 1;
    }
  }
  else {
LAB_1002cd31:
    DAT_10090b94 = DAT_10090b94 + 1;
  }
  puVar27 = (undefined*)(PTR_FUN_1008fc60);
  LOCK();
  DAT_10090b98 = 0;
  UNLOCK();
  local_c00 = (wchar_t *)0x0;
  DVar80 = 0;
  local_bd4 = (wchar_t *)0x0;
  local_b14 = (IMAGE_DOS_HEADER *)0x0;
  if (*(int *)((int)ProcessEnvironmentBlock + 0x1d4) == 0) {
    local_b34 = (IMAGE_DOS_HEADER *)0x0;
  }
  else {
    __empty_global_delete();
    local_b18 = (IMAGE_DOS_HEADER *)((code)puVar27)();
    if (local_b18 == (IMAGE_DOS_HEADER *)0x0) {
LAB_1002cd84:
      DVar38 = GetLastError();
      DVar80 = DVar38 & 0xffff | 0x80070000;
      if ((int)DVar38 < 1) {
        DVar80 = DVar38;
      }
      if (-1 < (int)DVar80) {
        DVar80 = 0x80004005;
      }
    }
    else {
      local_bd0 = (wchar_t *)0x0;
      SVar85 = 0;
      while( true ) {
        puVar27 = PTR_FUN_1008fc70;
        pSVar86 = local_bcc;
        uVar79 = 2;
        pIVar33 = local_b18;
        pwVar60 = local_bd0;
        __empty_global_delete();
        iVar84 = ((code)puVar27)(pIVar33,uVar79,pwVar60,SVar85,pSVar86);
        pwVar60 = local_bd0;
        if (iVar84 != 0) break;
        DVar38 = GetLastError();
        if (DVar38 != 0x7a) {
          if (DVar38 == 0) {
LAB_1002ce7c:
            DVar80 = 0x80004005;
          }
          else {
            DVar80 = DVar38 & 0xffff | 0x80070000;
            if ((int)DVar38 < 1) {
              DVar80 = DVar38;
            }
          }
          goto LAB_1002ceab;
        }
        if (local_bd0 != (wchar_t *)0x0) goto LAB_1002ce7c;
        DVar38 = 0;
        SVar85 = local_bcc[0];
        pvVar32 = GetProcessHeap();
        pvVar48 = HeapAlloc(pvVar32,DVar38,SVar85);
        SP_unsigned_long_SP_MEM_unsigned_long__operator_assign
                  ((SP_unsigned_long_SP_MEM_unsigned_long *)&local_bd0,pvVar48);
        if (local_bd0 == (wchar_t *)0x0) {
          DVar80 = 0x8007000e;
          goto LAB_1002ceab;
        }
        SVar85 = local_bcc[0];
      }
      local_bd0 = (wchar_t *)0x0;
      local_c00 = pwVar60;
LAB_1002ceab:
      SP_unsigned_char_SP_MEM_unsigned_char__Reset
                ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_bd0);
      puVar27 = PTR_FUN_1008fc6c;
      if (-1 < (int)DVar80) {
        DVar80 = GetCurrentThreadId();
        __empty_global_delete();
        local_b18 = (IMAGE_DOS_HEADER *)((code)puVar27)(DVar80);
        if (local_b18 == (IMAGE_DOS_HEADER *)0x0) goto LAB_1002cd84;
        local_bc4 = (wchar_t *)0x0;
        SVar85 = 0;
        while( true ) {
          puVar27 = PTR_FUN_1008fc70;
          pSVar86 = &local_bc0;
          uVar79 = 2;
          pIVar33 = local_b18;
          pwVar60 = local_bc4;
          __empty_global_delete();
          iVar84 = ((code)puVar27)(pIVar33,uVar79,pwVar60,SVar85,pSVar86);
          pwVar60 = local_bc4;
          if (iVar84 != 0) break;
          DVar38 = GetLastError();
          if (DVar38 != 0x7a) {
            if (DVar38 == 0) {
LAB_1002cf65:
              DVar80 = 0x80004005;
            }
            else {
              DVar80 = DVar38 & 0xffff | 0x80070000;
              if ((int)DVar38 < 1) {
                DVar80 = DVar38;
              }
            }
            goto LAB_1002cf94;
          }
          if (local_bc4 != (wchar_t *)0x0) goto LAB_1002cf65;
          DVar80 = 0;
          SVar85 = local_bc0;
          pvVar32 = GetProcessHeap();
          pvVar48 = HeapAlloc(pvVar32,DVar80,SVar85);
          SP_unsigned_long_SP_MEM_unsigned_long__operator_assign
                    ((SP_unsigned_long_SP_MEM_unsigned_long *)&local_bc4,pvVar48);
          if (local_bc4 == (wchar_t *)0x0) {
            DVar80 = 0x8007000e;
            goto LAB_1002cf94;
          }
          SVar85 = local_bc0;
        }
        local_bc4 = (wchar_t *)0x0;
        local_bd4 = pwVar60;
        DVar80 = 0;
LAB_1002cf94:
        SP_unsigned_char_SP_MEM_unsigned_char__Reset
                  ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_bc4);
        if (-1 < (int)DVar80) {
          if (local_c00 != (wchar_t *)0x0) {
            pwVar56 = L"WinSta0";
            pwVar60 = local_c00;
            do {
              wVar3 = *pwVar60;
              bVar31 = (ushort)wVar3 < (ushort)*pwVar56;
              if (wVar3 != *pwVar56) {
LAB_1002cfe1:
                uVar35 = -(uint)bVar31 | 1;
                goto LAB_1002cfe8;
              }
              if (wVar3 == L'\0') break;
              wVar3 = pwVar60[1];
              bVar31 = (ushort)wVar3 < (ushort)pwVar56[1];
              if (wVar3 != pwVar56[1]) goto LAB_1002cfe1;
              pwVar60 = pwVar60 + 2;
              pwVar56 = pwVar56 + 2;
            } while (wVar3 != L'\0');
            uVar35 = 0;
LAB_1002cfe8:
            if ((uVar35 == 0) && (local_bd4 != (wchar_t *)0x0)) {
              pwVar56 = L"Default";
              pwVar60 = local_bd4;
              do {
                wVar3 = *pwVar60;
                bVar31 = (ushort)wVar3 < (ushort)*pwVar56;
                if (wVar3 != *pwVar56) {
LAB_1002d025:
                  uVar35 = -(uint)bVar31 | 1;
                  goto LAB_1002d02e;
                }
                if (wVar3 == L'\0') break;
                wVar3 = pwVar60[1];
                bVar31 = (ushort)wVar3 < (ushort)pwVar56[1];
                if (wVar3 != pwVar56[1]) goto LAB_1002d025;
                pwVar60 = pwVar60 + 2;
                pwVar56 = pwVar56 + 2;
              } while (wVar3 != L'\0');
              uVar35 = 0;
LAB_1002d02e:
              if (uVar35 == 0) {
                uVar82 = 4;
                puVar81 = &local_bb4;
                local_bb4 = 0;
                uVar79 = 0xb;
                pvVar32 = GetCurrentProcess();
                iVar84 = GetProcessMitigationPolicy(pvVar32,uVar79,puVar81,uVar82);
                if (iVar84 == 0) goto LAB_1002cd84;
                local_b34 = local_b14;
                if ((local_bb4 & 0xf) == 0) {
                  local_b34 = (IMAGE_DOS_HEADER *)0x1;
                }
                goto LAB_1002d07c;
              }
            }
          }
          local_b34 = local_b14;
        }
      }
    }
  }
LAB_1002d07c:
  SP_unsigned_char_SP_MEM_unsigned_char__Reset
            ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_bd4);
  SP_unsigned_char_SP_MEM_unsigned_char__Reset
            ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_c00);
  pIVar33 = (IMAGE_DOS_HEADER *)0x0;
  if (-1 < (int)DVar80) {
    pIVar33 = local_b34;
  }
  local_b14 = pIVar33;
  pvVar39 = LocalAlloc(0x40,4);
  SP_unsigned_char_SP_HLOCAL_unsigned_char__operator_assign
            ((SP_unsigned_char_SP_HLOCAL_unsigned_char *)local_bbc,pvVar39);
  local_b18 = local_bbc[0];
  if (local_bbc[0] == (IMAGE_DOS_HEADER *)0x0) {
    local_b1c = (IMAGE_DOS_HEADER *)0x8007000e;
LAB_1002d0d7:
    local_bb0 = local_b40;
  }
  else {
    local_c44 = (IMAGE_DOS_HEADER *)0x0;
    local_b08 = (IMAGE_DOS_HEADER *)0x0;
    local_c40 = (IMAGE_DOS_HEADER *)0x0;
    local_c3c = (IMAGE_DOS_HEADER *)0x0;
    local_c38 = (IMAGE_DOS_HEADER *)0x0;
    local_c34 = 0;
    local_c30 = (IMAGE_DOS_HEADER *)0x0;
    SVar85 = 0xa0;
    DVar80 = 8;
    pvVar32 = GetProcessHeap();
    local_b24 = HeapAlloc(pvVar32,DVar80,SVar85);
    pIVar69 = local_b14;
    local_b3c = 0x38;
    if (local_b24 == (IMAGE_DOS_HEADER *)0x0) {
      local_b1c = (IMAGE_DOS_HEADER *)0xc0000017;
      pIVar46 = (IMAGE_DOS_HEADER *)0x0;
      pIVar40 = (IMAGE_DOS_HEADER *)0x0;
      local_b38 = pIVar33;
LAB_1002d31a:
    }
    else {
      psVar65 = &DAT_1008fee0;
      pIVar33 = local_b24;
      for (iVar84 = 0x28; iVar84 != 0; iVar84 = iVar84 + -1) {
        sVar43 = *psVar65;
        pIVar33->e_magic[0] = (char)sVar43;
        pIVar33->e_magic[1] = (char)(sVar43 >> 8);
        pIVar33->e_cblp = (short)(sVar43 >> 0x10);
        psVar65 = psVar65 + 1;
        pIVar33 = (IMAGE_DOS_HEADER *)&pIVar33->e_cp;
      }
      local_b28 = (IMAGE_DOS_HEADER *)0xa0;
      local_b30 = (IMAGE_DOS_HEADER *)0xa0;
      SVar85 = 8;
      DVar80 = 8;
      local_b2c = local_b24;
      pvVar32 = GetProcessHeap();
      pIVar40 = HeapAlloc(pvVar32,DVar80,SVar85);
      pIVar46 = local_b2c;
      uVar79 = DAT_1008fedc;
      local_afc = pIVar40;
      if (pIVar40 == (IMAGE_DOS_HEADER *)0x0) {
        local_b1c = (IMAGE_DOS_HEADER *)0xc0000017;
        pIVar40 = (IMAGE_DOS_HEADER *)0x0;
        local_b38 = pIVar69;
        pIVar46 = local_b24;
      }
      else {
        uVar29 = GhidraSub(&(DAT_1008fed8), 1, 1);
        uVar30 = GhidraSub(&(DAT_1008fed8), 2, 2);
        pIVar40->e_magic[0] = (undefined1)DAT_1008fed8;
        uVar82 = DAT_1008fedc;
        pIVar40->e_magic[1] = uVar29;
        pIVar40->e_cblp = uVar30;
        GhidraSub(&(DAT_1008fedc), 0, 2) = (undefined2)uVar79;
        GhidraSub(&(DAT_1008fedc), 2, 2) = SUB42(uVar79,2);
        uVar30 = GhidraSub(&(DAT_1008fedc), 2, 2);
        pIVar40->e_cp = (undefined2)DAT_1008fedc;
        DAT_1008fedc = uVar82;
        pIVar40->e_crlc = uVar30;
        uVar22 = rdtsc();
        local_b20 = (IMAGE_DOS_HEADER *)((ulonglong)uVar22 >> 0x20);
        local_af8 = (IMAGE_DOS_HEADER *)uVar22;
        local_b34 = (IMAGE_DOS_HEADER *)0x8;
        pwVar57 = &local_b30->e_maxalloc;
        local_b38 = pIVar69;
        pwVar42 = &local_b30->e_lfarlc;
        local_acc = (IMAGE_DOS_HEADER *)0xffffffff;
        if (pwVar42 >= pwVar57) {
          local_acc = (IMAGE_DOS_HEADER *)pwVar42;
        }
        local_b1c = (IMAGE_DOS_HEADER *)((-(uint)(pwVar42 < pwVar57) & 0xc0000095) + 0x10000000);
        if (pwVar42 < pwVar57) {
LAB_1003122c:
          if ((int)local_b1c < 0) goto LAB_1002d31c;
        }
        else {
          local_b24 = (IMAGE_DOS_HEADER *)0xc;
          pwVar42 = &local_acc->e_maxalloc;
          local_b30 = (IMAGE_DOS_HEADER *)0xffffffff;
          if (pwVar42 >= local_acc) {
            local_b30 = (IMAGE_DOS_HEADER *)pwVar42;
          }
          local_b1c = (IMAGE_DOS_HEADER *)((-(uint)(pwVar42 < local_acc) & 0xc0000095) + 0x10000000)
          ;
          local_b38 = local_b14;
          if (pwVar42 < local_acc) goto LAB_1003122c;
          HVar41 = StringLengthWorkerW((STRSAFE_PCNZWCH)&local_ba4,in_stack_fffff384,
                                       in_stack_fffff388);
          if (HVar41 < 0) {
            local_ba4 = 0;
LAB_1002d8e0:
            local_b1c = (IMAGE_DOS_HEADER *)0xc000003e;
LAB_1003121b:
            local_b38 = local_b14;
            goto LAB_1002d31c;
          }
          local_ba4 = local_ba4 + 1;
          pIVar33 = (IMAGE_DOS_HEADER *)(local_ba4 * 2 + 4);
          if (pIVar33 < (IMAGE_DOS_HEADER *)&DAT_00000004) {
            iVar84 = -0x3fffff6b;
            local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
          }
          else {
            iVar84 = 0;
            local_b1c = (IMAGE_DOS_HEADER *)0x0;
            local_b24 = pIVar33;
          }
          local_b38 = local_b14;
          if (iVar84 < 0) goto LAB_1002d31c;
          pIVar33 = (IMAGE_DOS_HEADER *)((int)local_b24->e_magic + (int)local_b30->e_magic);
          local_acc = (IMAGE_DOS_HEADER *)0xffffffff;
          if (pIVar33 >= local_b30) {
            local_acc = pIVar33;
          }
          local_b1c = (IMAGE_DOS_HEADER *)((-(uint)(pIVar33 < local_b30) & 0xc0000095) + 0x10000000)
          ;
          if (pIVar33 < local_b30) goto LAB_1003122c;
          pwVar42 = &local_acc->e_cparhdr;
          local_afc = (IMAGE_DOS_HEADER *)0xffffffff;
          if (pwVar42 >= local_acc) {
            local_afc = (IMAGE_DOS_HEADER *)pwVar42;
          }
          local_b1c = (IMAGE_DOS_HEADER *)((-(uint)(pwVar42 < local_acc) & 0xc0000095) + 0x10000000)
          ;
          if (pwVar42 < local_acc) goto LAB_1003122c;
          pwVar42 = &local_afc->e_cparhdr;
          pIVar33 = (IMAGE_DOS_HEADER *)0xffffffff;
          if (pwVar42 >= local_afc) {
            pIVar33 = (IMAGE_DOS_HEADER *)pwVar42;
          }
          local_b1c = (IMAGE_DOS_HEADER *)((-(uint)(pwVar42 < local_afc) & 0xc0000095) + 0x10000000)
          ;
          local_acc = pIVar33;
          if (pwVar42 < local_afc) goto LAB_1003122c;
          DVar80 = 8;
          local_c40 = pIVar33;
          pvVar32 = GetProcessHeap();
          pIVar33 = HeapAlloc(pvVar32,DVar80,(SIZE_T)pIVar33);
          if (pIVar33 == (IMAGE_DOS_HEADER *)0x0) {
            local_b1c = (IMAGE_DOS_HEADER *)0xc0000017;
            goto LAB_1003121b;
          }
          local_c3c = pIVar33;
          if (pIVar33 != (IMAGE_DOS_HEADER *)0x0) {
            local_acc = pIVar33;
            if (&pIVar33->e_cp < pIVar33) goto LAB_10031205;
            if (&pIVar33->e_cparhdr <= (byte *)((int)pIVar33->e_magic + (int)local_c40->e_magic)) {
              pIVar33->e_magic[0] = '\x04';
              pIVar33->e_magic[1] = '\0';
              pIVar33->e_cblp = 0;
              pIVar33->e_cp = 0;
              pIVar33->e_crlc = 0;
              local_acc = local_c40;
              goto LAB_1002d574;
            }
LAB_1002d542:
            local_b1c = (IMAGE_DOS_HEADER *)0xc0000023;
            goto LAB_1003121b;
          }
          local_acc = (IMAGE_DOS_HEADER *)&local_c40->e_cparhdr;
          if (local_acc < local_c40) goto LAB_10031205;
LAB_1002d574:
          local_c44 = (IMAGE_DOS_HEADER *)0x1;
          if (pIVar46 != (IMAGE_DOS_HEADER *)0x0) {
            if (local_b28 != (IMAGE_DOS_HEADER *)0x0) goto LAB_1002d59c;
LAB_1002d589:
            local_b1c = (IMAGE_DOS_HEADER *)0xc000000d;
            goto LAB_1003121b;
          }
          if (local_b28 != (IMAGE_DOS_HEADER *)0x0) goto LAB_1002d589;
LAB_1002d59c:
          if (pIVar33 != (IMAGE_DOS_HEADER *)0x0) {
            local_afc = (IMAGE_DOS_HEADER *)0x0;
            local_b1c = pIVar33;
            do {
              local_b08 = pIVar46;
              local_b2c = (IMAGE_DOS_HEADER *)(*(size_t *)local_b1c + 4);
              local_b24 = pIVar40;
              if (local_b2c < (IMAGE_DOS_HEADER *)&DAT_00000004) goto LAB_10031205;
              pIVar69 = (IMAGE_DOS_HEADER *)((int)local_b1c->e_magic + (int)local_b2c->e_magic);
              if (pIVar69 < local_b1c) goto LAB_10031205;
              local_afc = (IMAGE_DOS_HEADER *)((int)local_afc->e_magic + 1);
              local_b1c = pIVar69;
            } while (local_afc == (IMAGE_DOS_HEADER *)0x0);
            if (pIVar69 <= &pIVar69->e_cp) {
              local_afc = (IMAGE_DOS_HEADER *)((int)pIVar69->e_magic + (int)&local_b28->e_cp);
              if ((IMAGE_DOS_HEADER *)((int)local_acc->e_magic + (int)pIVar33->e_magic) < local_afc)
              goto LAB_1002d542;
              *(IMAGE_DOS_HEADER **)pIVar69 = local_b28;
              local_c40 = local_acc;
              if (pIVar46 != (IMAGE_DOS_HEADER *)0x0) {
                memcpy(&pIVar69->e_cp,pIVar46,(size_t)local_b28);
              }
              local_acc = local_c40;
              goto LAB_1002d6ea;
            }
LAB_10031205:
            local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
            goto LAB_1003121b;
          }
          pIVar33 = (IMAGE_DOS_HEADER *)((int)&local_b28->e_cp + (int)local_acc);
          bVar31 = pIVar33 < local_acc;
          local_acc = pIVar33;
          if (bVar31) goto LAB_10031205;
          local_c44 = (IMAGE_DOS_HEADER *)1;
LAB_1002d6ea:
          local_c44 = (IMAGE_DOS_HEADER *)((int)local_c44 + 1);
          if (pIVar40 == (IMAGE_DOS_HEADER *)0x0) {
            if (local_b34 != (IMAGE_DOS_HEADER *)0x0) goto LAB_1002d589;
          }
          else if (local_b34 == (IMAGE_DOS_HEADER *)0x0) goto LAB_1002d589;
          if (local_c3c != (IMAGE_DOS_HEADER *)0x0) {
            local_afc = (IMAGE_DOS_HEADER *)0x0;
            local_b1c = local_c3c;
            pIVar33 = local_c3c;
            if (local_c44 != (IMAGE_DOS_HEADER *)0x0) {
              do {
                local_b28 = (IMAGE_DOS_HEADER *)(*(size_t *)pIVar33 + 4);
                local_b08 = pIVar46;
                local_b24 = pIVar40;
                if (local_b28 < (IMAGE_DOS_HEADER *)&DAT_00000004) goto LAB_10031205;
                local_b1c = (IMAGE_DOS_HEADER *)((int)pIVar33->e_magic + (int)local_b28->e_magic);
                if (local_b1c < pIVar33) goto LAB_10031205;
                local_afc = (IMAGE_DOS_HEADER *)((int)local_afc->e_magic + 1);
                pIVar33 = local_b1c;
              } while (local_afc < local_c44);
            }
            local_afc = (IMAGE_DOS_HEADER *)&local_b1c->e_cp;
            if (local_b1c <= local_afc) {
              local_b08 = (IMAGE_DOS_HEADER *)((int)&local_b1c->e_cp + (int)local_b34);
              if ((IMAGE_DOS_HEADER *)((int)local_acc->e_magic + (int)local_c3c->e_magic) <
                  local_b08) goto LAB_1002d542;
              *(IMAGE_DOS_HEADER **)local_b1c = local_b34;
              local_c40 = local_acc;
              if (pIVar40 != (IMAGE_DOS_HEADER *)0x0) {
                memcpy(local_afc,pIVar40,(size_t)local_b34);
              }
              local_b1c = local_c40;
              goto LAB_1002d808;
            }
            goto LAB_10031205;
          }
          local_b1c = (IMAGE_DOS_HEADER *)((int)&local_acc->e_cp + (int)local_b34);
          if (local_b1c < local_acc) goto LAB_10031205;
LAB_1002d808:
          if (local_c3c != (IMAGE_DOS_HEADER *)0x0) {
            local_acc = (IMAGE_DOS_HEADER *)0x0;
            pIVar33 = local_c3c;
            pIVar69 = local_c3c;
            if (local_c44 != (IMAGE_DOS_HEADER *)0xffffffff) {
              do {
                local_afc = pIVar46;
                local_b08 = pIVar40;
                if (*(size_t *)pIVar33 + 4 < 4) goto LAB_10031205;
                pIVar69 = (IMAGE_DOS_HEADER *)((int)pIVar33->e_magic + *(size_t *)pIVar33 + 4);
                if (pIVar69 < pIVar33) goto LAB_10031205;
                local_acc = (IMAGE_DOS_HEADER *)((int)local_acc->e_magic + 1);
                pIVar33 = pIVar69;
              } while (local_acc < (IMAGE_DOS_HEADER *)(local_c44->e_magic + 1));
            }
            if (pIVar69 <= &pIVar69->e_cp) {
              if ((byte *)((int)local_c3c->e_magic + (int)local_b1c->e_magic) < &pIVar69->e_maxalloc
                 ) goto LAB_1002d542;
              pIVar69->e_magic[0] = '\b';
              pIVar69->e_magic[1] = '\0';
              pIVar69->e_cblp = 0;
              *(IMAGE_DOS_HEADER **)&pIVar69->e_cp = local_af8;
              *(IMAGE_DOS_HEADER **)&pIVar69->e_cparhdr = local_b20;
              local_c40 = local_b1c;
              goto LAB_1002d8be;
            }
            goto LAB_10031205;
          }
          local_c40 = (IMAGE_DOS_HEADER *)&local_b1c->e_maxalloc;
          if (local_c40 < local_b1c) goto LAB_10031205;
LAB_1002d8be:
          local_c44 = (IMAGE_DOS_HEADER *)&local_c44->e_cblp;
          HVar41 = StringLengthWorkerW((STRSAFE_PCNZWCH)&local_ba0,in_stack_fffff384,
                                       in_stack_fffff388);
          if (HVar41 < 0) {
            local_ba0 = (IMAGE_DOS_HEADER *)0x0;
            goto LAB_1002d8e0;
          }
          pdVar88 = (dword *)local_ba0->e_magic;
          local_acc = (IMAGE_DOS_HEADER *)((int)pdVar88 + 1);
          if (local_acc < local_ba0) {
            local_ba0 = (IMAGE_DOS_HEADER *)0xffffffff;
            goto LAB_10031205;
          }
          if ((int)pdVar88 * 2 == -2) {
            local_b1c = (IMAGE_DOS_HEADER *)0xc000000d;
LAB_1002da45:
            local_ba0 = local_acc;
          }
          else {
            if (local_c3c == (IMAGE_DOS_HEADER *)0x0) {
              if ((int)pdVar88 * 2 + 6U < 4) {
LAB_1002d963:
                local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
              }
              else {
                if ((IMAGE_DOS_HEADER *)(local_c40->e_res_4_ + (int)((int)pdVar88 + -0xb)) <
                    local_c40) {
                  local_c40 = (IMAGE_DOS_HEADER *)0xffffffff;
                  goto LAB_1002d959;
                }
                local_c44 = (IMAGE_DOS_HEADER *)(local_c44->e_magic + 1);
                local_b1c = (IMAGE_DOS_HEADER *)0x0;
                local_c40 = (IMAGE_DOS_HEADER *)(local_c40->e_res_4_ + (int)((int)pdVar88 + -0xb));
              }
              goto LAB_1002da45;
            }
            local_b1c = (IMAGE_DOS_HEADER *)0x0;
            pIVar33 = local_c3c;
            if (local_c44 != (IMAGE_DOS_HEADER *)0x0) {
              local_afc = pIVar46;
              pIVar69 = local_c3c;
              do {
                if (*(size_t *)pIVar69 + 4 < 4) {
                  local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
                  pIVar46 = local_afc;
                  goto LAB_1002da45;
                }
                pIVar33 = (IMAGE_DOS_HEADER *)((int)pIVar69->e_magic + *(size_t *)pIVar69 + 4);
                if (pIVar33 < pIVar69) goto LAB_1002d963;
                local_b1c = (IMAGE_DOS_HEADER *)(local_b1c->e_magic + 1);
                pIVar69 = pIVar33;
                local_afc = pIVar46;
              } while (local_b1c < local_c44);
            }
            if (&pIVar33->e_cp < pIVar33) {
LAB_1002d959:
              local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
              goto LAB_1002da45;
            }
            local_b1c = (IMAGE_DOS_HEADER *)0x0;
            if ((byte *)((int)local_c3c->e_magic + (int)local_c40->e_magic) <
                pIVar33->e_res_4_ + (int)(local_ba0[-1].e_program + 0x35)) {
              local_b1c = (IMAGE_DOS_HEADER *)0xc0000023;
              goto LAB_1002da45;
            }
            *(int *)pIVar33 = (int)local_acc * 2;
            local_ba0 = local_acc;
            memcpy(&pIVar33->e_cp,L"ChangeDesktopBackground-Enabled",(int)local_acc * 2);
            local_c44 = (IMAGE_DOS_HEADER *)(local_c44->e_magic + 1);
          }
          local_b38 = local_b14;
          local_afc = pIVar40;
          local_acc = pIVar46;
          if ((int)local_b1c < 0) goto LAB_1002d31c;
          if (local_c3c != (IMAGE_DOS_HEADER *)0x0) {
            local_b08 = (IMAGE_DOS_HEADER *)0x0;
            pIVar33 = local_c3c;
            if (local_c44 != (IMAGE_DOS_HEADER *)0x0) {
              pIVar69 = local_c3c;
              do {
                local_b24 = (IMAGE_DOS_HEADER *)(*(size_t *)pIVar69 + 4);
                if (local_b24 < (IMAGE_DOS_HEADER *)&DAT_00000004) {
                  local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
                  local_acc = pIVar46;
                  goto LAB_1002d31c;
                }
                pIVar33 = (IMAGE_DOS_HEADER *)((int)pIVar69->e_magic + (int)local_b24->e_magic);
                local_acc = pIVar33;
                if (pIVar33 < pIVar69) goto LAB_100311dd;
                local_b08 = (IMAGE_DOS_HEADER *)((int)local_b08->e_magic + 1);
                pIVar69 = pIVar33;
              } while (local_b08 < local_c44);
            }
            local_acc = pIVar46;
            if (pIVar33 <= &pIVar33->e_cp) {
              if ((byte *)((int)local_c3c->e_magic + (int)local_c40->e_magic) < &pIVar33->e_cparhdr)
              goto LAB_1002d542;
              pIVar33->e_magic[0] = '\x04';
              pIVar33->e_magic[1] = '\0';
              pIVar33->e_cblp = 0;
              *(IMAGE_DOS_HEADER **)&pIVar33->e_cp = local_b14;
              local_b1c = local_c40;
              goto LAB_1002db6f;
            }
LAB_100311dd:
            local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
LAB_100311e7:
            local_b38 = local_b14;
            goto LAB_1002d31c;
          }
          local_b1c = (IMAGE_DOS_HEADER *)&local_c40->e_cparhdr;
          if (local_b1c < local_c40) goto LAB_100311dd;
LAB_1002db6f:
          if (local_c3c != (IMAGE_DOS_HEADER *)0x0) {
            local_afc = (IMAGE_DOS_HEADER *)0x0;
            local_acc = local_c3c;
            pIVar33 = local_c3c;
            if (local_c44 != (IMAGE_DOS_HEADER *)0xffffffff) {
              do {
                local_b28 = (IMAGE_DOS_HEADER *)(*(size_t *)pIVar33 + 4);
                local_b24 = pIVar40;
                local_b08 = pIVar46;
                local_acc = pIVar33;
                if (local_b28 < (IMAGE_DOS_HEADER *)&DAT_00000004) goto LAB_100311dd;
                local_acc = (IMAGE_DOS_HEADER *)((int)pIVar33->e_magic + (int)local_b28->e_magic);
                if (local_acc < pIVar33) goto LAB_100311dd;
                local_afc = (IMAGE_DOS_HEADER *)((int)local_afc->e_magic + 1);
                pIVar33 = local_acc;
              } while (local_afc < (IMAGE_DOS_HEADER *)(local_c44->e_magic + 1));
            }
            if (local_acc <= &local_acc->e_cp) {
              if ((byte *)((int)local_c3c->e_magic + (int)local_b1c->e_magic) <
                  &local_acc->e_cparhdr) goto LAB_1002d542;
              local_acc->e_magic[0] = '\x04';
              local_acc->e_magic[1] = '\0';
              local_acc->e_cblp = 0;
              local_acc->e_cp = 4;
              local_acc->e_crlc = 0;
              local_acc = local_b1c;
              goto LAB_1002dc90;
            }
            goto LAB_100311dd;
          }
          local_acc = (IMAGE_DOS_HEADER *)&local_b1c->e_cparhdr;
          if (local_acc < local_b1c) goto LAB_100311dd;
LAB_1002dc90:
          local_c44 = (IMAGE_DOS_HEADER *)&local_c44->e_cblp;
          local_b28 = (IMAGE_DOS_HEADER *)0x0;
          local_b2c = (IMAGE_DOS_HEADER *)0x0;
          local_b30 = (IMAGE_DOS_HEADER *)0x0;
          local_b38 = (IMAGE_DOS_HEADER *)0x0;
          local_b34 = (IMAGE_DOS_HEADER *)0x0;
          local_b04 = (IMAGE_DOS_HEADER *)0x0;
          local_b10 = (IMAGE_DOS_HEADER *)0x0;
          uVar22 = rdtsc();
          local_b00 = (IMAGE_DOS_HEADER *)((ulonglong)uVar22 >> 0x20);
          local_af0 = (IMAGE_DOS_HEADER *)uVar22;
          if (&local_acc->e_cparhdr < (word *)0x8) {
            local_b1c = (IMAGE_DOS_HEADER *)0xd0000095;
            local_b08 = pIVar40;
            goto LAB_1003121b;
          }
          pIVar33 = (IMAGE_DOS_HEADER *)((uint)((int)&local_acc->e_ss + 1U) & 0xfffffff8);
          local_b24 = pIVar46;
          if (pIVar33 < &local_acc->e_cparhdr) {
            local_b1c = (IMAGE_DOS_HEADER *)0xd0000095;
            local_b38 = local_b14;
            local_b08 = pIVar40;
            local_afc = pIVar40;
            local_acc = pIVar33;
            goto LAB_1002d31a;
          }
          DVar80 = 8;
          local_c40 = local_acc;
          local_b1c = pIVar46;
          local_b08 = pIVar40;
          local_afc = pIVar40;
          local_acc = pIVar33;
          pvVar32 = GetProcessHeap();
          pIVar33 = HeapAlloc(pvVar32,DVar80,(SIZE_T)pIVar33);
          local_b08 = pIVar33;
          if (pIVar33 == (IMAGE_DOS_HEADER *)0x0) {
            local_b1c = (IMAGE_DOS_HEADER *)0xd0000017;
          }
          else {
            *(IMAGE_DOS_HEADER **)pIVar33 = local_c44;
            local_b1c = (IMAGE_DOS_HEADER *)&pIVar33->e_cp;
            if ((local_b1c < pIVar33) ||
               (*(IMAGE_DOS_HEADER **)local_b1c = local_c40, &pIVar33->e_cparhdr < local_b1c)) {
              DVar80 = 0;
              local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
              local_b08 = (IMAGE_DOS_HEADER *)0x0;
              local_b24 = pIVar46;
              local_afc = pIVar40;
              pvVar32 = GetProcessHeap();
              HeapFree(pvVar32,DVar80,pIVar33);
              local_b1c = (IMAGE_DOS_HEADER *)((uint)local_b1c | 0x10000000);
              pIVar33 = local_b08;
              if (-1 < (int)local_b1c) {
                goto LAB_1002ddf7;
              }
              goto LAB_1002f76d;
            }
            *(IMAGE_DOS_HEADER **)(pIVar33[-1].e_program + 0x38 + (int)local_acc) = local_af0;
            *(IMAGE_DOS_HEADER **)(pIVar33[-1].e_program + 0x3c + (int)local_acc) = local_b00;
            memcpy(&pIVar33->e_cparhdr,local_c3c,(size_t)local_c40);
            local_b28 = local_acc;
            pIVar33 = local_acc;
LAB_1002ddf7:
            local_b00 = (IMAGE_DOS_HEADER *)0x0;
            if (local_b08 == (IMAGE_DOS_HEADER *)0x0) {
              local_b1c = (IMAGE_DOS_HEADER *)0xd000000d;
              goto LAB_1003121b;
            }
            if (pIVar33 == (IMAGE_DOS_HEADER *)0x0) {
LAB_10030a24:
              local_b1c = (IMAGE_DOS_HEADER *)0xd0000001;
              pIVar33 = local_b08;
LAB_1002f771:
              DVar80 = 0;
              pvVar32 = GetProcessHeap();
              HeapFree(pvVar32,DVar80,pIVar33);
            }
            else {
              pwVar42 = &pIVar33->e_cparhdr;
              DVar80 = 0;
              local_af0 = (IMAGE_DOS_HEADER *)pwVar42;
              pvVar32 = GetProcessHeap();
              local_acc = HeapAlloc(pvVar32,DVar80,(SIZE_T)pwVar42);
              if (local_acc == (IMAGE_DOS_HEADER *)0x0) goto LAB_10030a24;
              bVar53 = 0;
              if (local_b28 != (IMAGE_DOS_HEADER *)0x0) {
                pIVar33 = (IMAGE_DOS_HEADER *)0x0;
                do {
                  bVar53 = bVar53 ^ *(char *)((int)local_b08->e_magic + (int)pIVar33->e_magic);
                  pIVar33 = (IMAGE_DOS_HEADER *)(pIVar33->e_magic + 1);
                } while (pIVar33 < local_b28);
                pIVar46 = local_b24;
                pIVar40 = local_afc;
              }
              local_ac8 = (IMAGE_DOS_HEADER *)0xffffffff;
              local_36c = 0xb1b54a58;
              local_368 = 0xc81ecb17;
              local_b1c = local_b08;
              local_adc = (IMAGE_DOS_HEADER *)((uint)local_b28 & 7);
              local_ad0 = (IMAGE_DOS_HEADER *)0x0;
              local_ad4 = (IMAGE_DOS_HEADER *)0x0;
              local_aec = (IMAGE_DOS_HEADER *)0x0;
              local_ae4 = local_acc;
              if (local_adc != (IMAGE_DOS_HEADER *)0x0) {
                local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                local_aec = (IMAGE_DOS_HEADER *)0x0;
                local_ac8 = (IMAGE_DOS_HEADER *)0x0;
                if (local_adc == (IMAGE_DOS_HEADER *)0x0) {
                  local_ad0 = (IMAGE_DOS_HEADER *)0xb17a307a;
                  local_aec = (IMAGE_DOS_HEADER *)0x0;
                  local_ad4 = (IMAGE_DOS_HEADER *)0x0;
LAB_1002e139:
                  local_ac8 = (IMAGE_DOS_HEADER *)0x0;
                  bVar54 = ('\x04' - (char)local_adc) * '\b';
                  local_ad0 = (IMAGE_DOS_HEADER *)
                              (((uint)local_ad0 >> (bVar54 & 0x1f)) << (bVar54 & 0x1f));
                }
                else {
                  bVar54 = 0x38;
                  do {
                    uVar35 = (uint)(byte)*(dword *)local_b1c->e_magic;
                    if (local_ac8 < 4) {
                      local_aec = (IMAGE_DOS_HEADER *)
                                  ((uint)local_aec | uVar35 << (bVar54 - 0x20 & 0x1f));
                    }
                    else {
                      local_ad4 = (IMAGE_DOS_HEADER *)((uint)local_ad4 | uVar35 << (bVar54 & 0x1f));
                    }
                    local_b1c = (IMAGE_DOS_HEADER *)((int)local_b1c->e_magic + 1);
                    local_ac8 = (IMAGE_DOS_HEADER *)((int)local_ac8 + 1);
                    bVar54 = bVar54 - 8;
                  } while ((int)local_ac8 < (int)local_adc);
                  local_ad0 = (IMAGE_DOS_HEADER *)((uint)local_aec ^ 0xb17a307a);
                  local_ad8 = (IMAGE_DOS_HEADER *)0x0;
                  local_b24 = (IMAGE_DOS_HEADER *)((uint)local_ad4 ^ 0x42f6b18d);
                  local_afc = local_ad0;
                  do {
                    if ((int)local_ad8 < 4) {
                      local_ac4 = (IMAGE_DOS_HEADER *)
                                  ((uint)local_afc >> 0x18 | (int)local_afc << 8);
                      local_afc = local_ac4;
                    }
                    else {
                      local_ac4 = (IMAGE_DOS_HEADER *)
                                  ((uint)local_b24 >> 0x18 | (int)local_b24 << 8);
                      local_b24 = local_ac4;
                    }
                    pIVar33 = (IMAGE_DOS_HEADER *)((int)local_ae4->e_magic + 1);
                    local_ae4->e_magic[0] = (byte)local_ac4;
                    local_ad8 = (IMAGE_DOS_HEADER *)((int)local_ad8->e_magic + 1);
                    local_ae4 = pIVar33;
                  } while ((int)local_ad8 < (int)local_adc);
                  local_afc = pIVar40;
                  local_b24 = pIVar46;
                  if (local_adc < (IMAGE_DOS_HEADER *)0x5) {
                    local_ac8 = (IMAGE_DOS_HEADER *)0x0;
                    if (local_adc < (IMAGE_DOS_HEADER *)&DAT_00000004) goto LAB_1002e139;
                  }
                  else {
                    bVar54 = ('\b' - (char)local_adc) * '\b';
                    local_ac8 = (IMAGE_DOS_HEADER *)
                                ((((uint)local_ad4 ^ 0x42f6b18d) >> (bVar54 & 0x1f)) <<
                                (bVar54 & 0x1f));
                  }
                }
              }
              local_ae8 = (IMAGE_DOS_HEADER *)((uint)local_b28 >> 3);
              if (local_ae8 != (IMAGE_DOS_HEADER *)0x0) {
                local_ad8 = (IMAGE_DOS_HEADER *)0xb1b5;
                local_ae0 = (IMAGE_DOS_HEADER *)0xc81e;
                local_abc = (IMAGE_DOS_HEADER *)0x79ab814f;
                local_ae4 = (IMAGE_DOS_HEADER *)((int)&local_ae4->e_crlc + 1);
                pwVar42 = &local_b1c->e_cblp;
                local_ac4 = (IMAGE_DOS_HEADER *)0x4a58;
                local_adc = (IMAGE_DOS_HEADER *)0xcb17;
                do {
                  pwVar57 = pwVar42 + 1;
                  local_b1c = (IMAGE_DOS_HEADER *)
                              CONCAT31(CONCAT21(CONCAT11(((IMAGE_DOS_HEADER *)(pwVar42 + -1))->
                                                         e_magic[0],*(char *)((int)pwVar42 + -1)),
                                                (char)*pwVar42),*(undefined1 *)((int)pwVar42 + 1));
                  puVar45 = (undefined1 *)((int)pwVar42 + 3);
                  pwVar1 = pwVar42 + 2;
                  puVar75 = (undefined1 *)((int)pwVar42 + 5);
                  pwVar42 = pwVar42 + 4;
                  pIVar33 = (IMAGE_DOS_HEADER *)
                            CONCAT31(CONCAT21(CONCAT11((char)*pwVar57,*puVar45),(char)*pwVar1),
                                     *puVar75);
                  uVar34 = (uint)local_ad0 ^
                           ((uint)local_ac8 ^ (uint)pIVar33) - 0x4a58 ^ 0xc81ecb17 ^ (uint)local_b1c
                  ;
                  uVar35 = (uint)local_ac8 ^ (uint)pIVar33 ^
                           (uVar34 >> 7 | uVar34 << 0x19) +
                           ((uVar34 ^ 0xc81ecb17) >> 0xf | (uVar34 ^ 0xc81ecb17) << 0x11) * 0xb1b5;
                  uVar34 = uVar34 ^ (uVar35 + 0xb1b54a58 >> 9 | (uVar35 + 0xb1b54a58) * 0x800000) *
                                    0xcb17 - (uVar35 >> 10 | uVar35 << 0x16);
                  uVar35 = uVar35 ^ (uVar34 >> 0x1b | uVar34 << 5) +
                                    (uVar34 >> 0x1c | (uVar34 ^ 0xcb17) << 4) * 0xc81e;
                  uVar34 = uVar34 ^ 0xc81ecb17 - (uVar35 ^ 0xb1b54a58);
                  uVar35 = uVar35 ^ (uVar34 - 0x4a58) * 0xb1b5 - (uVar34 >> 6);
                  uVar34 = uVar34 ^ ((uVar35 >> 0xf | uVar35 << 0x11) ^ 0xcb17) * 0x4a58;
                  uVar63 = ~uVar34;
                  uVar35 = uVar35 ^ ((uVar63 >> 3 | uVar63 << 0x1d) + 0xc81e) * 0xcb17;
                  uVar34 = uVar34 ^ uVar35 + 0x37e0ea91;
                  uVar35 = uVar35 ^ (uVar34 >> 10 | uVar34 << 0x16) ^ (uVar34 ^ 0xc81e) * 0xb1b5;
                  uVar34 = uVar34 ^ (uVar35 >> 3 | uVar35 << 0x1d) ^
                                    (uVar35 >> 0x1a | (uVar35 ^ 0x4a58) << 6) * 0xcb17;
                  uVar35 = uVar35 ^ ((uVar34 >> 0xf | uVar34 << 0x11) - 0xc81e) * 0x4a58;
                  uVar34 = uVar34 ^ (uVar35 ^ 0xc81e) * 0x4a58 ^ uVar35 >> 1 ^
                           (uVar35 - 0xcb17 >> 0x1d | (uVar35 - 0xcb17) * 8) * 0x4a58 ^
                           uVar35 >> 0xf;
                  uVar35 = uVar35 ^ (uVar34 - 0xcb17) * 0xb1b5 - (uVar34 >> 0xd);
                  uVar34 = uVar34 ^ (uVar35 >> 0xb | uVar35 << 0x15) ^
                                    (0xb1b54a58 - uVar35 >> 9 | (0xb1b54a58 - uVar35) * 0x800000) *
                                    0xcb17;
                  uVar35 = uVar35 ^ uVar34 + 0x4e49ed8a;
                  uVar34 = uVar34 ^ (uVar35 ^ 0xb1b5) * 0x4a58 - (uVar35 >> 7 | uVar35 << 0x19);
                  uVar35 = uVar35 ^ (uVar34 >> 0x1c | (uVar34 ^ 0xc81e) << 4) * 0xb1b5 -
                                    (uVar34 >> 0x10 | uVar34 << 0x10);
                  uVar34 = uVar34 ^ (uVar35 >> 4 | uVar35 << 0x1c) +
                                    (0xb1b54a58 - uVar35 >> 10 | (0xb1b54a58 - uVar35) * 0x400000) *
                                    0xcb17;
                  uVar35 = uVar35 ^ (uVar34 >> 9 | uVar34 << 0x17) ^
                                    (uVar34 + 0x4e4ab5a8 >> 4 | (uVar34 + 0x4e4ab5a8) * 0x10000000)
                                    * 0xc81e;
                  uVar34 = uVar34 ^ ((uVar35 ^ 0xc81ecb17) >> 0x18 | (uVar35 ^ 0xc81ecb17) << 8) *
                                    0x4a58 - (uVar35 >> 0x1e | uVar35 << 2);
                  uVar35 = uVar35 ^ (0xc81ecb17 - uVar34 >> 0xb | (0xc81ecb17 - uVar34) * 0x200000)
                                    * 0xb1b5 - (uVar34 >> 0xc | uVar34 << 0x14);
                  uVar34 = uVar34 ^ (uVar35 ^ 0xb1b5) * 0xcb17 ^ uVar35 >> 8;
                  local_ad0 = (IMAGE_DOS_HEADER *)(uVar34 ^ (uint)local_aec);
                  local_ac8 = (IMAGE_DOS_HEADER *)(uVar35 ^ uVar34 ^ 0x79ab814f ^ (uint)local_ad4);
                  *(byte *)((int)local_ae4 + -4) = (byte)local_ad0;
                  *(byte *)local_ae4 = (byte)local_ac8;
                  *(byte *)((int)local_ae4 + -5) = (byte)((uint)local_ad0 >> 8);
                  *(byte *)((int)local_ae4 + -1) = (byte)((uint)local_ac8 >> 8);
                  *(byte *)((int)local_ae4 + -6) = (byte)((uint)local_ad0 >> 0x10);
                  *(byte *)((int)local_ae4 + -2) = (byte)((uint)local_ac8 >> 0x10);
                  *(byte *)((int)local_ae4 + -7) = (byte)((uint)local_ad0 >> 0x18);
                  *(byte *)((int)local_ae4 + -3) = (byte)((uint)local_ac8 >> 0x18);
                  local_ae4 = (IMAGE_DOS_HEADER *)((int)local_ae4 + 8);
                  local_ae8 = (IMAGE_DOS_HEADER *)(local_ae8[-1].e_program + 0x3f);
                  local_aec = local_b1c;
                  local_ad4 = pIVar33;
                } while (local_ae8 != (IMAGE_DOS_HEADER *)0x0);
                local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                pIVar46 = local_b24;
                pIVar40 = local_afc;
              }
              local_ab8 = (IMAGE_DOS_HEADER *)0x0;
              *(uint *)((int)local_b28->e_magic + (int)local_acc->e_magic) = (uint)bVar53;
              pbVar50 = (byte *)((int)&local_acc->e_cp + (int)local_b28);
              pbVar50[0] = 0;
              pbVar50[1] = 0;
              pbVar50[2] = 0;
              pbVar50[3] = 0;
              SVar85 = 0x18;
              DVar80 = 8;
              pvVar32 = GetProcessHeap();
              local_ab8 = HeapAlloc(pvVar32,DVar80,SVar85);
              if (local_ab8 == (IMAGE_DOS_HEADER *)0x0) {
                local_b1c = (IMAGE_DOS_HEADER *)0xc0000017;
LAB_1002e85e:
                if (-1 < (int)local_b1c) {
                  pIVar33 = local_b00;
                  goto LAB_1002e868;
                }
              }
              else {
                DVar80 = 8;
                *(IMAGE_DOS_HEADER **)local_ab8 = local_af0;
                pIVar33 = local_af0;
                pvVar32 = GetProcessHeap();
                pvVar48 = HeapAlloc(pvVar32,DVar80,(SIZE_T)pIVar33);
                if (pvVar48 == (LPVOID)0x0) {
LAB_1002e7a0:
                  local_b1c = (IMAGE_DOS_HEADER *)0xc0000017;
                  pvVar48 = *(LPVOID *)&local_ab8->e_cp;
                  if (pvVar48 != (LPVOID)0x0) {
                    DVar80 = 0;
                    pvVar32 = GetProcessHeap();
                    HeapFree(pvVar32,DVar80,pvVar48);
                    local_ab8->e_cp = 0;
                    local_ab8->e_crlc = 0;
                  }
                  pvVar48 = *(LPVOID *)&local_ab8->e_maxalloc;
                  if (pvVar48 != (LPVOID)0x0) {
                    DVar80 = 0;
                    pvVar32 = GetProcessHeap();
                    HeapFree(pvVar32,DVar80,pvVar48);
                    local_ab8->e_maxalloc = 0;
                    local_ab8->e_ss = 0;
                  }
                  pvVar48 = *(LPVOID *)&local_ab8->e_ip;
                  if (pvVar48 != (LPVOID)0x0) {
                    DVar80 = 0;
                    pvVar32 = GetProcessHeap();
                    HeapFree(pvVar32,DVar80,pvVar48);
                    local_ab8->e_ip = 0;
                    local_ab8->e_cs = 0;
                  }
                  DVar80 = 0;
                  pIVar33 = local_ab8;
                  pvVar32 = GetProcessHeap();
                  HeapFree(pvVar32,DVar80,pIVar33);
                  goto LAB_1002e85e;
                }
                *(LPVOID *)&local_ab8->e_cp = pvVar48;
                memcpy(pvVar48,local_acc,(size_t)local_af0);
                local_abc = local_b08;
                SVar85 = 0xa0;
                DVar80 = 8;
                local_ab8->e_cparhdr = 0xa0;
                local_ab8->e_minalloc = 0;
                local_b24 = pIVar46;
                local_afc = pIVar40;
                local_ae8 = pIVar40;
                local_ae0 = pIVar46;
                pvVar32 = GetProcessHeap();
                pvVar48 = HeapAlloc(pvVar32,DVar80,SVar85);
                pIVar33 = local_ab8;
                local_ab8 = pIVar33;
                if (pvVar48 == (LPVOID)0x0) goto LAB_1002e7a0;
                *(LPVOID *)&local_ab8->e_maxalloc = pvVar48;
                local_b08 = local_abc;
                puVar52 = &DAT_1008fe30;
                puVar68 = *(undefined4 **)&local_ab8->e_maxalloc;
                for (iVar84 = 0x28; iVar84 != 0; iVar84 = iVar84 + -1) {
                  *puVar68 = *puVar52;
                  puVar52 = puVar52 + 1;
                  puVar68 = puVar68 + 1;
                }
                SVar85 = 8;
                DVar80 = 8;
                local_ab8->e_sp = 8;
                local_ab8->e_csum = 0;
                local_b24 = pIVar46;
                local_afc = pIVar40;
                pvVar32 = GetProcessHeap();
                pvVar48 = HeapAlloc(pvVar32,DVar80,SVar85);
                if (pvVar48 == (LPVOID)0x0) {
                  local_afc = local_ae8;
                  local_b24 = local_ae0;
                  local_b08 = local_abc;
                  pIVar46 = local_ae0;
                  pIVar40 = local_ae8;
                  local_ab8 = pIVar33;
                  goto LAB_1002e7a0;
                }
                *(LPVOID *)&pIVar33->e_ip = pvVar48;
                uVar79 = DAT_1008fed4;
                local_b1c = (IMAGE_DOS_HEADER *)0x0;
                puVar52 = *(undefined4 **)&pIVar33->e_ip;
                *puVar52 = DAT_1008fed0;
                puVar52[1] = uVar79;
LAB_1002e868:
                local_b00 = (IMAGE_DOS_HEADER *)0x0;
                local_b2c = pIVar33;
                pIVar46 = local_b24;
                pIVar40 = local_afc;
              }
              DVar80 = 0;
              pIVar33 = local_acc;
              pvVar32 = GetProcessHeap();
              HeapFree(pvVar32,DVar80,pIVar33);
              local_ab8 = local_b08;
              local_ae0 = pIVar40;
              local_abc = pIVar46;
              if (local_b00 != (IMAGE_DOS_HEADER *)0x0) {
                pvVar48 = *(LPVOID *)&local_b00->e_cp;
                if (pvVar48 != (LPVOID)0x0) {
                  DVar80 = 0;
                  pvVar32 = GetProcessHeap();
                  HeapFree(pvVar32,DVar80,pvVar48);
                  local_b00->e_cp = 0;
                  local_b00->e_crlc = 0;
                }
                pvVar48 = *(LPVOID *)&local_b00->e_maxalloc;
                if (pvVar48 != (LPVOID)0x0) {
                  DVar80 = 0;
                  pvVar32 = GetProcessHeap();
                  HeapFree(pvVar32,DVar80,pvVar48);
                  local_b00->e_maxalloc = 0;
                  local_b00->e_ss = 0;
                }
                pvVar48 = *(LPVOID *)&local_b00->e_ip;
                if (pvVar48 != (LPVOID)0x0) {
                  DVar80 = 0;
                  pvVar32 = GetProcessHeap();
                  HeapFree(pvVar32,DVar80,pvVar48);
                  local_b00->e_ip = 0;
                  local_b00->e_cs = 0;
                }
                DVar80 = 0;
                pIVar33 = local_b00;
                pvVar32 = GetProcessHeap();
                HeapFree(pvVar32,DVar80,pIVar33);
              }
              pIVar69 = local_abc;
              pIVar47 = local_ae0;
              local_b1c = (IMAGE_DOS_HEADER *)((uint)local_b1c | 0x10000000);
              pIVar33 = local_b08;
              local_ae8 = local_b2c;
              if (-1 < (int)local_b1c) {
                local_ac4 = *(IMAGE_DOS_HEADER **)&local_b2c->e_sp;
                local_ad8 = *(IMAGE_DOS_HEADER **)&local_b2c->e_cparhdr;
                pIVar49 = (IMAGE_DOS_HEADER *)(*(size_t *)local_b2c + 4);
                if (pIVar49 < (IMAGE_DOS_HEADER *)&DAT_00000004) {
                  local_b1c = (IMAGE_DOS_HEADER *)0xd0000095;
                }
                else {
                  local_b08 = local_ab8;
                  local_adc = (IMAGE_DOS_HEADER *)(*(size_t *)local_b2c + 8);
                  pIVar46 = pIVar69;
                  pIVar33 = local_ab8;
                  pIVar40 = pIVar47;
                  if (local_adc < pIVar49) {
                    local_b1c = (IMAGE_DOS_HEADER *)0xd0000095;
                  }
                  else {
                    local_ab8 = (IMAGE_DOS_HEADER *)
                                ((int)local_ad8->e_magic + (int)local_adc->e_magic);
                    if (local_adc <= local_ab8) {
                      pwVar42 = &local_ab8->e_cp;
                      if (local_ab8 <= pwVar42) {
                        pIVar49 = (IMAGE_DOS_HEADER *)((int)pwVar42 + (int)local_ac4->e_magic);
                        local_ab8 = pIVar49;
                        if (pwVar42 <= pIVar49) {
                          DVar80 = 8;
                          pvVar32 = GetProcessHeap();
                          local_abc = HeapAlloc(pvVar32,DVar80,(SIZE_T)pIVar49);
                          if (local_abc == (IMAGE_DOS_HEADER *)0x0) {
                            local_b30 = (IMAGE_DOS_HEADER *)0x0;
                            local_b1c = (IMAGE_DOS_HEADER *)0xd0000017;
                            goto LAB_1002f767;
                          }
                          cVar2 = local_b2c->e_magic[1];
                          wVar26 = local_b2c->e_cblp;
                          local_abc->e_magic[0] = local_b2c->e_magic[0];
                          local_abc->e_magic[1] = cVar2;
                          local_abc->e_cblp = wVar26;
                          local_ae0 = (IMAGE_DOS_HEADER *)&local_abc->e_cp;
                          if (local_ae0 < local_abc) {
LAB_1002eb4b:
                            DVar80 = 0;
                            local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
                            pIVar33 = local_abc;
                            pvVar32 = GetProcessHeap();
                            HeapFree(pvVar32,DVar80,pIVar33);
                            local_b1c = (IMAGE_DOS_HEADER *)((uint)local_b1c | 0x10000000);
                            pIVar33 = local_b08;
                            if ((int)local_b1c < 0) goto LAB_1002f76d;
                          }
                          else {
                            GhidraSub(&(sVar43), 0, 1) = local_b2c->e_magic[0];
                            GhidraSub(&(sVar43), 1, 1) = local_b2c->e_magic[1];
                            GhidraSub(&(sVar43), 2, 2) = local_b2c->e_cblp;
                            memcpy(local_ae0,*(void **)&local_b2c->e_cp,sVar43);
                            pIVar33 = (IMAGE_DOS_HEADER *)
                                      ((int)local_ae0->e_magic + *(size_t *)local_b2c);
                            bVar31 = pIVar33 < local_ae0;
                            local_ae0 = pIVar33;
                            if (bVar31) goto LAB_1002eb4b;
                            GhidraSub(&(sVar5), 0, 2) = local_b2c->e_cparhdr;
                            GhidraSub(&(sVar5), 2, 2) = local_b2c->e_minalloc;
                            pIVar33->e_magic[0] = (char)(undefined2)sVar5;
                            pIVar33->e_magic[1] = (char)(sVar5 >> 8);
                            pIVar33->e_cblp = (short)(sVar5 >> 0x10);
                            local_ae0 = (IMAGE_DOS_HEADER *)&pIVar33->e_cp;
                            if (local_ae0 < pIVar33) goto LAB_1002eb4b;
                            GhidraSub(&(sVar6), 0, 2) = local_b2c->e_cparhdr;
                            GhidraSub(&(sVar6), 2, 2) = local_b2c->e_minalloc;
                            memcpy(local_ae0,*(void **)&local_b2c->e_maxalloc,sVar6);
                            pIVar33 = (IMAGE_DOS_HEADER *)
                                      ((int)local_ae0->e_magic + *(int *)&local_b2c->e_cparhdr);
                            bVar31 = pIVar33 < local_ae0;
                            local_ae0 = pIVar33;
                            if (bVar31) goto LAB_1002eb4b;
                            GhidraSub(&(sVar7), 0, 2) = local_b2c->e_sp;
                            GhidraSub(&(sVar7), 2, 2) = local_b2c->e_csum;
                            pIVar33->e_magic[0] = (char)(undefined2)sVar7;
                            pIVar33->e_magic[1] = (char)(sVar7 >> 8);
                            pIVar33->e_cblp = (short)(sVar7 >> 0x10);
                            local_ae0 = (IMAGE_DOS_HEADER *)&pIVar33->e_cp;
                            if ((local_ae0 < pIVar33) ||
                               (GhidraSub(&(sVar8), 0, 2) = local_b2c->e_sp, GhidraSub(&(sVar8), 2, 2) = local_b2c->e_csum,
                               memcpy(local_ae0,*(void **)&local_b2c->e_ip,sVar8),
                               (IMAGE_DOS_HEADER *)
                               ((int)local_ae0->e_magic + *(int *)&local_b2c->e_sp) < local_ae0))
                            goto LAB_1002eb4b;
                            local_b38 = local_ab8;
                            local_b30 = local_abc;
                          }
                          pIVar33 = local_b08;
                          if ((local_c3c == (IMAGE_DOS_HEADER *)0x0) || (local_c44 < (word *)0x2)) {
LAB_1002ebad:
                            local_b1c = (IMAGE_DOS_HEADER *)0xc000000d;
                            goto LAB_1002f76d;
                          }
                          local_ab8 = local_c3c;
                          local_abc = (IMAGE_DOS_HEADER *)0x0;
                          do {
                            local_adc = local_b2c;
                            local_aec = (IMAGE_DOS_HEADER *)&local_ab8->e_cp;
                            local_ae8 = local_b08;
                            local_ac4 = pIVar69;
                            local_ad8 = pIVar47;
                            local_ae0 = local_b30;
                            if (local_aec < local_ab8) {
                              local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
                              local_ab8 = *(IMAGE_DOS_HEADER **)local_ab8;
                              goto LAB_1002f76d;
                            }
                            local_ab8 = (IMAGE_DOS_HEADER *)
                                        ((int)(*(IMAGE_DOS_HEADER **)local_ab8)->e_magic +
                                        (int)local_aec);
                            if (local_ab8 < local_aec) {
                              local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
                              goto LAB_1002f094;
                            }
                            local_abc = (IMAGE_DOS_HEADER *)((int)local_abc->e_magic + 1);
                          } while (local_abc == (IMAGE_DOS_HEADER *)0x0);
                          local_abc = *(IMAGE_DOS_HEADER **)local_ab8;
                          if (&local_ab8->e_cp < local_ab8) {
                            local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
LAB_100308e6:
                          }
                          else {
                            if (local_c3c == (IMAGE_DOS_HEADER *)0x0) goto LAB_1002ebad;
                            if (local_c44 < (word *)0x3) {
                              local_b1c = (IMAGE_DOS_HEADER *)0xc000000d;
LAB_100308e0:
                              goto LAB_100308e6;
                            }
                            local_ab8 = local_c3c;
                            local_ae0 = (IMAGE_DOS_HEADER *)0x0;
                            local_ae8 = local_b2c;
                            local_ac4 = pIVar47;
                            local_ad8 = pIVar69;
                            local_adc = local_b08;
                            do {
                              local_ad4 = (IMAGE_DOS_HEADER *)&local_ab8->e_cp;
                              local_aec = local_b30;
                              if (local_ad4 < local_ab8) {
                                local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
                                local_ab8 = *(IMAGE_DOS_HEADER **)local_ab8;
                                goto LAB_1002f094;
                              }
                              local_ab8 = (IMAGE_DOS_HEADER *)
                                          ((int)(*(IMAGE_DOS_HEADER **)local_ab8)->e_magic +
                                          (int)local_ad4);
                              if (local_ab8 < local_ad4) goto LAB_10030915;
                              local_ae0 = (IMAGE_DOS_HEADER *)((int)local_ae0->e_magic + 1);
                            } while (local_ae0 < (IMAGE_DOS_HEADER *)0x2);
                            local_ae0 = *(IMAGE_DOS_HEADER **)local_ab8;
                            if (&local_ab8->e_cp < local_ab8) {
LAB_10030915:
                              local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
                              goto LAB_100308e0;
                            }
                            local_ab8 = (IMAGE_DOS_HEADER *)(local_abc->e_program + 0x10);
                            if (local_ab8 < (IMAGE_DOS_HEADER *)0x50) goto LAB_10030915;
                            local_abc = (IMAGE_DOS_HEADER *)(local_abc->e_program + 0x14);
                            if (local_abc < local_ab8) goto LAB_10030915;
                            pIVar49 = (IMAGE_DOS_HEADER *)
                                      ((int)local_ae0->e_magic + (int)local_abc->e_magic);
                            local_ab8 = pIVar49;
                            if (pIVar49 < local_abc) goto LAB_10030915;
                            if ((IMAGE_DOS_HEADER *)0x400000 < pIVar49) {
                              local_b1c = (IMAGE_DOS_HEADER *)0x8000ffff;
                              goto LAB_1002f76d;
                            }
                            DVar80 = 8;
                            local_abc = local_b2c;
                            local_ae8 = pIVar69;
                            local_ac4 = local_b08;
                            local_ae0 = pIVar47;
                            local_ad8 = local_b30;
                            pvVar32 = GetProcessHeap();
                            pIVar33 = HeapAlloc(pvVar32,DVar80,(SIZE_T)pIVar49);
                            pIVar69 = local_ab8;
                            bVar31 = pIVar33 == (IMAGE_DOS_HEADER *)0x0;
                            if (!bVar31) {
                              local_b34 = pIVar33;
                            }
                            local_b1c = (IMAGE_DOS_HEADER *)0xd0000017;
                            if (!bVar31) {
                              local_b1c = &IMAGE_DOS_HEADER_10000000;
                            }
                            local_b2c = local_abc;
                            local_b30 = local_ad8;
                            pIVar33 = local_ac4;
                            local_ab8 = pIVar69;
                            if (bVar31) goto LAB_1002f76d;
                            if ((local_ad8 != (IMAGE_DOS_HEADER *)0x0) &&
                               (local_b34 != (IMAGE_DOS_HEADER *)0x0)) {
                              local_c50 = local_b38;
                              local_c48 = 0;
                              local_c58 = local_ad8;
                              local_c4c = local_ab8;
                              local_c54 = local_b34;
                              BVar36 = GetModuleHandleExW(1,L"ntdll.dll",&local_b8c);
                              if (BVar36 == 0) {
                                pIVar33 = (IMAGE_DOS_HEADER *)GetLastError();
                                local_b1c = (IMAGE_DOS_HEADER *)
                                            ((uint)pIVar33 & 0xffff | 0x80070000);
                                if ((int)pIVar33 < 1) {
                                  local_b1c = pIVar33;
                                }
joined_r0x1002ef62:
                                if (-1 < (int)local_b1c) {
                                  local_b1c = (IMAGE_DOS_HEADER *)0x80004005;
                                }
LAB_1002ef75:
                                local_b2c = local_abc;
                                local_b30 = local_ad8;
                                pIVar46 = local_ae8;
                                pIVar40 = local_ae0;
                                if (local_b1c == (IMAGE_DOS_HEADER *)0xd0000023) {
                                  local_b1c = (IMAGE_DOS_HEADER *)0x8007007a;
                                  pIVar33 = local_ac4;
                                  local_ab8 = pIVar69;
                                }
                                else {
                                  pIVar33 = local_ac4;
                                  local_ab8 = pIVar69;
                                  if (-1 < (int)local_b1c) goto LAB_1002f059;
                                }
                                goto LAB_1002f76d;
                              }
                              pFVar37 = GetProcAddress(local_b8c,"NtQuerySystemInformation");
                              if (pFVar37 == (FARPROC)0x0) {
                                pIVar33 = (IMAGE_DOS_HEADER *)GetLastError();
                                local_b1c = (IMAGE_DOS_HEADER *)
                                            ((uint)pIVar33 & 0xffff | 0x80070000);
                                if ((int)pIVar33 < 1) {
                                  local_b1c = pIVar33;
                                }
                                goto joined_r0x1002ef62;
                              }
                              uVar87 = 0;
                              uVar82 = 0x14;
                              ppIVar71 = &local_c58;
                              uVar79 = 0x86;
                              __empty_global_delete();
                              uVar35 = (*pFVar37)(uVar79,ppIVar71,uVar82,uVar87);
                              local_b1c = (IMAGE_DOS_HEADER *)(uVar35 | 0x10000000);
                              if ((int)local_b1c < 0) goto LAB_1002ef75;
                              local_ab8 = local_c4c;
LAB_1002f059:
                              local_b2c = local_abc;
                              pIVar33 = local_ac4;
                              local_b30 = local_ad8;
                              pIVar47 = local_ae0;
                              pIVar69 = local_ae8;
                              local_adc = (IMAGE_DOS_HEADER *)0x0;
                              local_ae8 = pIVar69;
                              if (local_ab8 < (IMAGE_DOS_HEADER *)0x4) {
LAB_1002f066:
                                local_b1c = (IMAGE_DOS_HEADER *)0xd000003e;
LAB_1002f082:
                              }
                              else {
                                local_aec = *(IMAGE_DOS_HEADER **)local_b34;
                                local_ad4 = (IMAGE_DOS_HEADER *)&local_b34->e_cp;
                                if (local_ad4 < local_b34) {
                                  local_b1c = (IMAGE_DOS_HEADER *)0xd0000095;
                                  goto LAB_1002f082;
                                }
                                if ((IMAGE_DOS_HEADER *)(local_ab8[-1].e_program + 0x3c) < local_aec
                                   ) goto LAB_1002f066;
                                pIVar46 = (IMAGE_DOS_HEADER *)
                                          ((int)local_aec->e_magic + (int)local_ad4);
                                local_ac8 = pIVar46;
                                if (pIVar46 < local_ad4) {
                                  local_b1c = (IMAGE_DOS_HEADER *)0xd0000095;
                                  goto LAB_1002f082;
                                }
                                pIVar40 = (IMAGE_DOS_HEADER *)&local_aec->e_cp;
                                if (pIVar40 < &DAT_00000004) {
LAB_100308d6:
                                  local_abc = pIVar40;
                                  local_b1c = (IMAGE_DOS_HEADER *)0xd0000095;
                                  goto LAB_100308e0;
                                }
                                local_ae0 = local_ad8;
                                local_ae8 = local_ac4;
                                local_ac4 = pIVar69;
                                local_ad8 = pIVar47;
                                local_ad0 = local_abc;
                                if ((uint)((int)local_ab8 - (int)pIVar40) < 4) {
LAB_1002f164:
                                  local_abc = pIVar40;
                                  local_b1c = (IMAGE_DOS_HEADER *)0xd000003e;
                                  pIVar46 = pIVar69;
                                  pIVar40 = pIVar47;
                                  goto LAB_1002f76d;
                                }
                                local_ae4 = *(IMAGE_DOS_HEADER **)pIVar46;
                                local_ac8 = (IMAGE_DOS_HEADER *)&pIVar46->e_cp;
                                if (local_ac8 < pIVar46) goto LAB_100308d6;
                                pwVar42 = &local_aec->e_cparhdr;
                                if (pIVar40 <= pwVar42) {
                                  local_ae0 = local_b30;
                                  local_ae8 = pIVar33;
                                  pIVar40 = (IMAGE_DOS_HEADER *)pwVar42;
                                  if ((IMAGE_DOS_HEADER *)((int)local_ab8 - (int)pwVar42) <
                                      local_ae4) goto LAB_1002f164;
                                  local_b00 = (IMAGE_DOS_HEADER *)
                                              ((int)local_ac8 + (int)local_ae4->e_magic);
                                  if (local_b00 < local_ac8) goto LAB_100308d6;
                                  local_af0 = (IMAGE_DOS_HEADER *)
                                              ((int)pwVar42 + (int)local_ae4->e_magic);
                                  if (local_af0 < pwVar42) {
                                    local_b1c = (IMAGE_DOS_HEADER *)0xd0000095;
                                    local_abc = (IMAGE_DOS_HEADER *)pwVar42;
                                    goto LAB_1002f094;
                                  }
                                  local_abc = local_b30;
                                  local_ae0 = pIVar33;
                                  local_ac4 = pIVar47;
                                  local_ad8 = local_b2c;
                                  local_ae8 = pIVar69;
                                  pIVar40 = local_abc;
                                  if ((uint)((int)local_ab8 - (int)local_af0) < 4)
                                  goto LAB_1002f164;
                                  local_ad0 = *(IMAGE_DOS_HEADER **)local_b00;
                                  local_acc = (IMAGE_DOS_HEADER *)&local_b00->e_cp;
                                  if (local_acc < local_b00) goto LAB_100308d6;
                                  local_b08 = pIVar33;
                                  if (&local_af0->e_cp < local_af0) {
                                    local_b1c = (IMAGE_DOS_HEADER *)0xd0000095;
                                    goto LAB_1002f094;
                                  }
                                  pIVar40 = local_abc;
                                  if ((IMAGE_DOS_HEADER *)((int)local_ab8 - (int)&local_af0->e_cp) <
                                      local_ad0) goto LAB_1002f164;
                                  local_b00 = (IMAGE_DOS_HEADER *)
                                              ((int)&local_ad0->e_cp + (int)local_af0);
                                  if (local_b00 < &local_af0->e_cp) goto LAB_100308d6;
                                  local_b24 = pIVar69;
                                  local_afc = pIVar47;
                                  if ((local_ab8 != local_b00) ||
                                     ((IMAGE_DOS_HEADER *)
                                      ((byte *)((int)local_aec->e_magic + (int)local_ae4->e_magic) +
                                      (int)&local_ad0->e_maxalloc) != local_ab8)) {
                                    local_b1c = (IMAGE_DOS_HEADER *)0xd000003e;
                                    goto LAB_1002f094;
                                  }
                                  SVar85 = 0x18;
                                  DVar80 = 8;
                                  pvVar32 = GetProcessHeap();
                                  local_ab8 = HeapAlloc(pvVar32,DVar80,SVar85);
                                  if (local_ab8 == (IMAGE_DOS_HEADER *)0x0) {
                                    local_b2c = local_ad8;
                                    local_b08 = local_ae0;
                                    local_b1c = (IMAGE_DOS_HEADER *)0xc0000017;
                                    local_afc = local_ac4;
                                    local_b24 = local_ae8;
                                    local_b30 = local_abc;
                                    pIVar69 = local_ae8;
                                    pIVar47 = local_ac4;
                                  }
                                  else {
                                    local_b1c = (IMAGE_DOS_HEADER *)0x0;
                                    if (local_ad4 == (IMAGE_DOS_HEADER *)0x0) {
                                      local_ab8->e_magic[0] = '\0';
                                      local_ab8->e_magic[1] = '\0';
                                      local_ab8->e_cblp = 0;
                                      local_ab8->e_cp = 0;
                                      local_ab8->e_crlc = 0;
                                      local_b2c = local_ad8;
                                      local_afc = local_ac4;
                                      local_b24 = local_ae8;
                                      local_b08 = local_ae0;
                                      local_b30 = local_abc;
                                      pIVar69 = local_ae8;
                                      pIVar47 = local_ac4;
LAB_1002f504:
                                      if (local_ac8 == (IMAGE_DOS_HEADER *)0x0) {
                                        local_ab8->e_cparhdr = 0;
                                        local_ab8->e_minalloc = 0;
                                        local_ab8->e_maxalloc = 0;
                                        local_ab8->e_ss = 0;
                                      }
                                      else {
                                        DVar80 = 8;
                                        *(IMAGE_DOS_HEADER **)&local_ab8->e_cparhdr = local_ae4;
                                        pIVar33 = local_ae4;
                                        pvVar32 = GetProcessHeap();
                                        pvVar48 = HeapAlloc(pvVar32,DVar80,(SIZE_T)pIVar33);
                                        if (pvVar48 == (LPVOID)0x0) goto LAB_1002f5e6;
                                        *(LPVOID *)&local_ab8->e_maxalloc = pvVar48;
                                        local_b1c = (IMAGE_DOS_HEADER *)0x0;
                                        memcpy(*(void **)&local_ab8->e_maxalloc,local_ac8,
                                               (size_t)local_ae4);
                                        local_b24 = pIVar69;
                                        local_afc = pIVar47;
                                      }
                                      if (local_acc == (IMAGE_DOS_HEADER *)0x0) {
                                        local_ab8->e_sp = 0;
                                        local_ab8->e_csum = 0;
                                        local_ab8->e_ip = 0;
                                        local_ab8->e_cs = 0;
                                      }
                                      else {
                                        DVar80 = 8;
                                        *(IMAGE_DOS_HEADER **)&local_ab8->e_sp = local_ad0;
                                        pIVar33 = local_ad0;
                                        pvVar32 = GetProcessHeap();
                                        pvVar48 = HeapAlloc(pvVar32,DVar80,(SIZE_T)pIVar33);
                                        if (pvVar48 == (LPVOID)0x0) goto LAB_1002f5e6;
                                        *(LPVOID *)&local_ab8->e_ip = pvVar48;
                                        local_b1c = (IMAGE_DOS_HEADER *)0x0;
                                        memcpy(*(void **)&local_ab8->e_ip,local_acc,
                                               (size_t)local_ad0);
                                        local_b24 = pIVar69;
                                        local_afc = pIVar47;
                                      }
                                      local_adc = local_ab8;
                                    }
                                    else {
                                      DVar80 = 8;
                                      *(IMAGE_DOS_HEADER **)local_ab8 = local_aec;
                                      pIVar33 = local_aec;
                                      pvVar32 = GetProcessHeap();
                                      pvVar48 = HeapAlloc(pvVar32,DVar80,(SIZE_T)pIVar33);
                                      if (pvVar48 != (LPVOID)0x0) {
                                        *(LPVOID *)&local_ab8->e_cp = pvVar48;
                                        local_b1c = (IMAGE_DOS_HEADER *)0x0;
                                        memcpy(*(void **)&local_ab8->e_cp,local_ad4,
                                               (size_t)local_aec);
                                        goto LAB_1002f504;
                                      }
                                      local_b2c = local_ad8;
                                      local_afc = local_ac4;
                                      local_b24 = local_ae8;
                                      local_b08 = local_ae0;
                                      local_b30 = local_abc;
                                      pIVar69 = local_ae8;
                                      pIVar47 = local_ac4;
LAB_1002f5e6:
                                      local_b1c = (IMAGE_DOS_HEADER *)0xc0000017;
                                      pvVar48 = *(LPVOID *)&local_ab8->e_cp;
                                      if (pvVar48 != (LPVOID)0x0) {
                                        DVar80 = 0;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pvVar48);
                                        local_ab8->e_cp = 0;
                                        local_ab8->e_crlc = 0;
                                      }
                                      pvVar48 = *(LPVOID *)&local_ab8->e_maxalloc;
                                      if (pvVar48 != (LPVOID)0x0) {
                                        DVar80 = 0;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pvVar48);
                                        local_ab8->e_maxalloc = 0;
                                        local_ab8->e_ss = 0;
                                      }
                                      pvVar48 = *(LPVOID *)&local_ab8->e_ip;
                                      if (pvVar48 != (LPVOID)0x0) {
                                        DVar80 = 0;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pvVar48);
                                        local_ab8->e_ip = 0;
                                        local_ab8->e_cs = 0;
                                      }
                                      DVar80 = 0;
                                      pIVar33 = local_ab8;
                                      pvVar32 = GetProcessHeap();
                                      HeapFree(pvVar32,DVar80,pIVar33);
                                    }
                                  }
                                  if ((int)local_b1c < 0) {
                                    local_b04 = (IMAGE_DOS_HEADER *)0x0;
                                    if (local_adc != (IMAGE_DOS_HEADER *)0x0) {
                                      pvVar48 = *(LPVOID *)&local_adc->e_cp;
                                      if (pvVar48 != (LPVOID)0x0) {
                                        DVar80 = 0;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pvVar48);
                                        local_adc->e_cp = 0;
                                        local_adc->e_crlc = 0;
                                      }
                                      pvVar48 = *(LPVOID *)&local_adc->e_maxalloc;
                                      if (pvVar48 != (LPVOID)0x0) {
                                        DVar80 = 0;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pvVar48);
                                        local_adc->e_maxalloc = 0;
                                        local_adc->e_ss = 0;
                                      }
                                      pvVar48 = *(LPVOID *)&local_adc->e_ip;
                                      if (pvVar48 != (LPVOID)0x0) {
                                        DVar80 = 0;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pvVar48);
                                        local_adc->e_ip = 0;
                                        local_adc->e_cs = 0;
                                      }
                                      DVar80 = 0;
                                      pIVar33 = local_adc;
                                      pvVar32 = GetProcessHeap();
                                      HeapFree(pvVar32,DVar80,pIVar33);
                                      local_b04 = (IMAGE_DOS_HEADER *)0x0;
                                    }
                                  }
                                  else {
                                    local_b04 = local_adc;
                                  }
                                  local_b1c = (IMAGE_DOS_HEADER *)((uint)local_b1c | 0x10000000);
                                  if (-1 < (int)local_b1c) {
                                    if (((local_b04 == (IMAGE_DOS_HEADER *)0x0) ||
                                        (local_ab8 = *(IMAGE_DOS_HEADER **)&local_b04->e_cp,
                                        local_ab8 == (IMAGE_DOS_HEADER *)0x0)) ||
                                       (*(size_t *)local_b04 == 0)) {
                                      local_b1c = (IMAGE_DOS_HEADER *)0xd000000d;
                                    }
                                    else {
                                      pIVar33 = (IMAGE_DOS_HEADER *)(*(size_t *)local_b04 - 8);
                                      DVar80 = 0;
                                      local_abc = pIVar33;
                                      pvVar32 = GetProcessHeap();
                                      pIVar46 = HeapAlloc(pvVar32,DVar80,(SIZE_T)pIVar33);
                                      if (pIVar46 != (IMAGE_DOS_HEADER *)0x0) {
                                        bVar53 = 0;
                                        local_38c = 0xab69605e;
                                        local_388 = 0x7f1137f;
                                        local_ae0 = local_ab8;
                                        uVar35 = (uint)local_abc & 7;
                                        local_ae8 = pIVar46;
                                        if (uVar35 == 0) {
                                          local_ad8 = (IMAGE_DOS_HEADER *)0xffffffff;
                                          local_adc = (IMAGE_DOS_HEADER *)0x0;
                                          local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                          local_aec = (IMAGE_DOS_HEADER *)0x0;
                                        }
                                        else {
                                          local_ad8 = (IMAGE_DOS_HEADER *)0x0;
                                          local_adc = (IMAGE_DOS_HEADER *)0x0;
                                          local_aec = (IMAGE_DOS_HEADER *)0x0;
                                          if (uVar35 == 0) {
                                            local_aec = (IMAGE_DOS_HEADER *)0x92f65a5;
                                            local_adc = (IMAGE_DOS_HEADER *)0x0;
                                            local_ad8 = (IMAGE_DOS_HEADER *)0x0;
LAB_1003015d:
                                            local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                            bVar54 = ('\x04' - (char)uVar35) * '\b';
                                            local_aec = (IMAGE_DOS_HEADER *)
                                                        (((uint)local_aec >> (bVar54 & 0x1f)) <<
                                                        (bVar54 & 0x1f));
                                          }
                                          else {
                                            local_ad4 = (IMAGE_DOS_HEADER *)local_b3c;
                                            do {
                                              uVar34 = (uint)(byte)*(dword *)local_ae0->e_magic;
                                              if (local_aec < 4) {
                                                local_adc = (IMAGE_DOS_HEADER *)
                                                            ((uint)local_adc |
                                                            uVar34 << ((byte)local_ad4 - 0x20 & 0x1f
                                                                      ));
                                              }
                                              else {
                                                local_ad8 = (IMAGE_DOS_HEADER *)
                                                            ((uint)local_ad8 |
                                                            uVar34 << ((byte)local_ad4 & 0x1f));
                                              }
                                              local_ae0 = (IMAGE_DOS_HEADER *)
                                                          ((int)local_ae0->e_magic + 1);
                                              local_ad4 = (IMAGE_DOS_HEADER *)((int)local_ad4 - 8);
                                              local_aec = (IMAGE_DOS_HEADER *)((int)local_aec + 1);
                                            } while ((int)local_aec < (int)uVar35);
                                            local_aec = (IMAGE_DOS_HEADER *)
                                                        ((uint)local_adc ^ 0x92f65a5);
                                            local_ae4 = (IMAGE_DOS_HEADER *)0x0;
                                            local_ad0 = (IMAGE_DOS_HEADER *)
                                                        ((uint)local_ad8 ^ 0x699a899c);
                                            local_ac8 = local_aec;
                                            do {
                                              if ((int)local_ae4 < 4) {
                                                local_b00 = (IMAGE_DOS_HEADER *)
                                                            ((uint)local_ac8 >> 0x18 |
                                                            (int)local_ac8 << 8);
                                                local_ac8 = local_b00;
                                              }
                                              else {
                                                local_b00 = (IMAGE_DOS_HEADER *)
                                                            ((uint)local_ad0 >> 0x18 |
                                                            (int)local_ad0 << 8);
                                                local_ad0 = local_b00;
                                              }
                                              local_af0 = (IMAGE_DOS_HEADER *)
                                                          ((int)local_ae8->e_magic + 1);
                                              local_ae8->e_magic[0] = (byte)local_b00;
                                              local_ae4 = (IMAGE_DOS_HEADER *)
                                                          ((int)local_ae4->e_magic + 1);
                                              local_ae8 = local_af0;
                                            } while ((int)local_ae4 < (int)uVar35);
                                            local_afc = pIVar47;
                                            local_b24 = pIVar69;
                                            if (uVar35 < 5) {
                                              local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                              if (uVar35 < 4) {
                                                local_ae8 = local_af0;
                                                goto LAB_1003015d;
                                              }
                                            }
                                            else {
                                              bVar54 = ('\b' - (char)uVar35) * '\b';
                                              local_ad4 = (IMAGE_DOS_HEADER *)
                                                          ((((uint)local_ad8 ^ 0x699a899c) >>
                                                           (bVar54 & 0x1f)) << (bVar54 & 0x1f));
                                            }
                                          }
                                        }
                                        local_ac4 = (IMAGE_DOS_HEADER *)((uint)local_abc >> 3);
                                        if (local_ac4 != (IMAGE_DOS_HEADER *)0x0) {
                                          local_b00 = (IMAGE_DOS_HEADER *)0x7f1;
                                          local_ad0 = (IMAGE_DOS_HEADER *)0xab69;
                                          local_ac8 = (IMAGE_DOS_HEADER *)0x137f;
                                          local_ae4 = (IMAGE_DOS_HEADER *)0x605e;
                                          local_ae8 = (IMAGE_DOS_HEADER *)
                                                      ((int)&local_ae8->e_crlc + 1);
                                          local_af0 = (IMAGE_DOS_HEADER *)&local_ae0->e_cblp;
                                          do {
                                            pwVar42 = (word *)((int)local_af0 + 2);
                                            uVar66 = CONCAT31(CONCAT21(CONCAT11(((IMAGE_DOS_HEADER *
                                                                                 )((int)local_af0 +
                                                                                  -2))->e_magic[0],
                                                                                *(char *)((int)
                                                  local_af0 + -1)),(char)*(word *)local_af0),
                                                  *(undefined1 *)((int)local_af0 + 1));
                                            puVar45 = (undefined1 *)((int)local_af0 + 3);
                                            pwVar57 = (word *)((int)local_af0 + 4);
                                            puVar75 = (undefined1 *)((int)local_af0 + 5);
                                            local_af0 = (IMAGE_DOS_HEADER *)((int)local_af0 + 8);
                                            uVar73 = CONCAT31(CONCAT21(CONCAT11((char)*pwVar42,
                                                                                *puVar45),
                                                                       (char)*pwVar57),*puVar75);
                                            uVar34 = (uint)local_aec ^ uVar66;
                                            uVar35 = (uint)local_ad4 ^ uVar73 ^ uVar34 ^ 0xac987321;
                                            uVar34 = uVar34 ^ (uVar35 >> 0x16 | uVar35 << 10) +
                                                              (uVar35 + 0x54969fa2 >> 0x1b |
                                                              (uVar35 + 0x54969fa2) * 0x20) * 0x137f
                                            ;
                                            uVar35 = uVar35 ^ (uVar34 + 0x7f1137f >> 9 |
                                                              (uVar34 + 0x7f1137f) * 0x800000) *
                                                              0xab69 - (uVar34 >> 0x1e | uVar34 << 2
                                                                       );
                                            uVar34 = uVar34 ^ (uVar35 - 0x137f) * 0x605e -
                                                              (uVar35 >> 0xd);
                                            uVar35 = uVar35 ^ (uVar34 >> 0x1a |
                                                              (uVar34 ^ 0xab69) << 6) * 0x7f1 -
                                                              (uVar34 >> 0x1e | uVar34 << 2);
                                            uVar34 = uVar34 ^ 0x7f1137f - (uVar35 ^ 0xab69605e);
                                            uVar35 = uVar35 ^ (uVar34 >> 6 | uVar34 << 0x1a) ^
                                                              (uVar34 ^ 0x137f) * 0xab69;
                                            uVar34 = uVar34 ^ (uVar35 >> 0x1e | uVar35 << 2) +
                                                              (uVar35 + 0x7f1137f >> 0xf |
                                                              (uVar35 + 0x7f1137f) * 0x20000) *
                                                              0x605e;
                                            uVar35 = uVar35 ^ (uVar34 + 0x54969fa2 >> 0xe |
                                                              (uVar34 + 0x54969fa2) * 0x40000) *
                                                              0x7f1 - (uVar34 >> 0x18 | uVar34 << 8)
                                            ;
                                            uVar34 = uVar34 ^ (uVar35 >> 10 | uVar35 << 0x16) ^
                                                              ((uVar35 ^ 0xab69605e) >> 0xc |
                                                              (uVar35 ^ 0xab69605e) << 0x14) *
                                                              0x137f;
                                            uVar35 = uVar35 ^ (uVar34 ^ 0x7f1) * 0xab69 ^
                                                              uVar34 >> 10;
                                            uVar63 = ~uVar35;
                                            uVar34 = uVar34 ^ ((uVar63 >> 5 | uVar63 << 0x1b) +
                                                              0x605e) * 0x7f1;
                                            uVar35 = uVar35 ^ uVar34 - 0x7f1 ^ 0xab69605e;
                                            uVar34 = uVar34 ^ (uVar35 >> 0x1e |
                                                              (uVar35 ^ 0x7f1) << 2) * 0x137f +
                                                              (uVar35 >> 2);
                                            uVar35 = uVar35 ^ (uVar34 >> 0x19 | uVar34 << 7) +
                                                              (uVar34 + 0xf80eec81 >> 6 |
                                                              (uVar34 + 0xf80eec81) * 0x4000000) *
                                                              0xab69;
                                            uVar34 = uVar34 ^ (uVar35 >> 9 | uVar35 << 0x17) +
                                                              (uVar35 ^ 0x137f) * 0x605e;
                                            uVar35 = uVar35 ^ (uVar34 >> 0x19 | uVar34 << 7) +
                                                              (uVar34 >> 0x1b |
                                                              (uVar34 ^ 0xab69) << 5) * 0x7f1;
                                            uVar34 = uVar34 ^ uVar35 ^ 0xac987321;
                                            uVar35 = uVar35 ^ ((uVar34 >> 3 | uVar34 << 0x1d) -
                                                              0xab69) * 0x137f;
                                            uVar34 = uVar34 ^ (uVar35 + 0xf80eec81 >> 1) * 0x605e -
                                                              (uVar35 >> 6 | uVar35 << 0x1a);
                                            uVar35 = uVar35 ^ (uVar34 >> 0x12 | uVar34 << 0xe) +
                                                              (uVar34 + 0xab69605e >> 0x1d |
                                                              (uVar34 + 0xab69605e) * 8) * 0x7f1;
                                            uVar34 = uVar34 ^ (uVar35 + 0xab69605e >> 0x11 |
                                                              (uVar35 + 0xab69605e) * 0x8000) *
                                                              0x137f - (uVar35 >> 0xe |
                                                                       uVar35 << 0x12);
                                            uVar35 = uVar35 ^ (uVar34 ^ 0x605e) * 0xab69 ^
                                                              uVar34 >> 3;
                                            local_ad4 = (IMAGE_DOS_HEADER *)
                                                        (uVar35 ^ (uint)local_ad8);
                                            local_aec = (IMAGE_DOS_HEADER *)
                                                        ((uint)local_adc ^ uVar34 ^
                                                        (uVar35 >> 0x1e | uVar35 << 2) ^
                                                        (uVar35 >> 0x1c | (uVar35 ^ 0x7f1137f) << 4)
                                                        * 0x605e);
                                            *(char *)((int)local_ae8 + -4) = (char)local_aec;
                                            local_ae8->e_magic[0] = (char)local_ad4;
                                            *(char *)((int)local_ae8 + -5) =
                                                 (char)((uint)local_aec >> 8);
                                            *(char *)((int)local_ae8 + -1) =
                                                 (char)((uint)local_ad4 >> 8);
                                            *(char *)((int)local_ae8 + -6) =
                                                 (char)((uint)local_aec >> 0x10);
                                            *(char *)((int)local_ae8 + -2) =
                                                 (char)((uint)local_ad4 >> 0x10);
                                            *(char *)((int)local_ae8 + -7) =
                                                 (char)((uint)local_aec >> 0x18);
                                            *(char *)((int)local_ae8 + -3) =
                                                 (char)((uint)local_ad4 >> 0x18);
                                            local_ae8 = (IMAGE_DOS_HEADER *)((int)local_ae8 + 8);
                                            local_ac4 = (IMAGE_DOS_HEADER *)((int)local_ac4 - 1);
                                            local_adc = (IMAGE_DOS_HEADER *)uVar66;
                                            local_ad8 = (IMAGE_DOS_HEADER *)uVar73;
                                          } while (local_ac4 != (IMAGE_DOS_HEADER *)0x0);
                                          pIVar69 = local_b24;
                                          pIVar47 = local_afc;
                                        }
                                        pIVar33 = (IMAGE_DOS_HEADER *)0x0;
                                        if (local_abc != (IMAGE_DOS_HEADER *)0x0) {
                                          do {
                                            bVar53 = bVar53 ^ *(char *)((int)pIVar46->e_magic +
                                                                       (int)pIVar33->e_magic);
                                            pIVar33 = (IMAGE_DOS_HEADER *)(pIVar33->e_magic + 1);
                                          } while (pIVar33 < local_abc);
                                          pIVar69 = local_b24;
                                          pIVar47 = local_afc;
                                        }
                                        local_ae0 = local_b30;
                                        local_adc = local_b2c;
                                        local_ae8 = local_b08;
                                        local_aec = local_b04;
                                        local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                        local_b10 = pIVar46;
                                        if (((uint)bVar53 ==
                                             *(uint *)((int)local_ab8->e_magic +
                                                      (int)local_abc->e_magic)) &&
                                           (*(int *)((int)&local_abc->e_cp + (int)local_ab8) == 0))
                                        {
                                          local_ab8 = local_b30;
                                          local_adc = local_b04;
                                          local_ae0 = local_b08;
                                          local_ad8 = local_b2c;
                                          local_ae8 = pIVar69;
                                          pIVar33 = local_b08;
                                          local_aec = pIVar46;
                                          local_ac4 = pIVar47;
                                          if (local_abc < (IMAGE_DOS_HEADER *)&DAT_00000004) {
LAB_10030121:
                                            local_b1c = (IMAGE_DOS_HEADER *)0xc000003e;
                                            goto LAB_100307fe;
                                          }
                                          local_ad4 = *(IMAGE_DOS_HEADER **)pIVar46;
                                          local_ac8 = (IMAGE_DOS_HEADER *)&pIVar46->e_cp;
                                          pIVar40 = local_ae4;
                                          if (local_ac8 < pIVar46) {
LAB_100307c4:
                                            local_ae4 = pIVar40;
                                            local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
LAB_100307ce:
LAB_100307f8:
                                            pIVar33 = local_ae0;
                                            pIVar69 = local_ae8;
                                            pIVar47 = local_ac4;
                                            local_b10 = local_aec;
                                            local_b04 = local_adc;
                                          }
                                          else {
                                            if (local_abc[-1].e_program + 0x3c < &DAT_00000004) {
                                              local_b1c = (IMAGE_DOS_HEADER *)0xc000003e;
LAB_10030212:
                                              goto LAB_100307f8;
                                            }
                                            pIVar49 = *(IMAGE_DOS_HEADER **)local_ac8;
                                            pwVar42 = &pIVar46->e_cparhdr;
                                            local_ae4 = (IMAGE_DOS_HEADER *)pwVar42;
                                            local_ad0 = pIVar49;
                                            if (pwVar42 < local_ac8) {
                                              local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
                                              goto LAB_10030212;
                                            }
                                            if ((IMAGE_DOS_HEADER *)(local_abc[-1].e_program + 0x38)
                                                < pIVar49) goto LAB_10030121;
                                            pIVar40 = (IMAGE_DOS_HEADER *)pwVar42;
                                            if (&pIVar49->e_cparhdr < (word *)0x8)
                                            goto LAB_100307c4;
                                            local_ac8 = (IMAGE_DOS_HEADER *)
                                                        ((int)pIVar49->e_magic + (int)pwVar42);
                                            if (((IMAGE_DOS_HEADER *)
                                                 ((int)local_abc->e_magic + (int)pIVar46->e_magic) <
                                                 local_ac8) ||
                                               ((byte *)0x7 <
                                                (byte *)((int)local_abc + (-8 - (int)pIVar49)))) {
                                              local_b1c = (IMAGE_DOS_HEADER *)0xc000003e;
                                              goto LAB_100307f8;
                                            }
                                            local_abc = (IMAGE_DOS_HEADER *)0x0;
                                            local_b00 = (IMAGE_DOS_HEADER *)0x0;
                                            local_af0 = (IMAGE_DOS_HEADER *)pwVar42;
                                            if (pwVar42 == (word *)0x0) {
LAB_10030608:
                                              local_b1c = (IMAGE_DOS_HEADER *)0x0;
                                              if (pIVar49 != (IMAGE_DOS_HEADER *)0x0) {
                                                DVar80 = 8;
                                                pvVar32 = GetProcessHeap();
                                                local_abc = HeapAlloc(pvVar32,DVar80,(SIZE_T)pIVar49
                                                                     );
                                                if (local_abc == (IMAGE_DOS_HEADER *)0x0) {
                                                  local_b1c = (IMAGE_DOS_HEADER *)0xc0000017;
                                                  pIVar33 = local_b08;
                                                  goto LAB_100307fe;
                                                }
                                              }
                                              pIVar33 = local_abc;
                                              local_b1c = (IMAGE_DOS_HEADER *)0x0;
                                              if (local_af0 != (IMAGE_DOS_HEADER *)0x0) {
                                                memcpy(local_abc,local_af0,(size_t)local_ad0);
                                              }
                                              local_c30 = pIVar33;
                                              local_c38 = local_b00;
                                              local_b10 = local_aec;
                                              local_b04 = local_adc;
                                              local_b2c = local_ad8;
                                              pIVar33 = local_ae0;
                                              pIVar69 = local_ae8;
                                              pIVar47 = local_ac4;
                                              if (-1 < (int)local_b1c) {
                                                local_b10 = local_aec;
                                                pIVar33 = local_ae0;
                                                if (local_ad4 != local_b00) {
                                                  local_b1c = (IMAGE_DOS_HEADER *)0xc000003e;
                                                  goto LAB_100307f8;
                                                }
                                              }
                                            }
                                            else if (local_ac8 < pwVar42) {
LAB_100305fe:
                                              local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
                                            }
                                            else {
                                              while (local_ae4 = pIVar40, pIVar40 < local_ac8) {
                                                local_acc = (IMAGE_DOS_HEADER *)&pIVar40->e_cp;
                                                local_ab8 = local_b30;
                                                if (local_acc < pIVar40) goto LAB_100305fe;
                                                if (local_ac8 < local_acc) {
                                                  local_b1c = (IMAGE_DOS_HEADER *)0xc000000d;
LAB_100305b6:
                                                  goto LAB_100307f8;
                                                }
                                                local_acc = (IMAGE_DOS_HEADER *)
                                                            (*(size_t *)pIVar40 + 4);
                                                if (local_acc < (IMAGE_DOS_HEADER *)&DAT_00000004) {
                                                  local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
                                                  goto LAB_100305b6;
                                                }
                                                local_ae4 = (IMAGE_DOS_HEADER *)
                                                            ((int)pIVar40->e_magic +
                                                            (int)local_acc->e_magic);
                                                local_ab8 = local_ae4;
                                                if (local_ae4 < pIVar40) goto LAB_100307c4;
                                                if (local_ac8 < local_ae4) {
                                                  local_b1c = (IMAGE_DOS_HEADER *)0xc000000d;
                                                  goto LAB_100307ce;
                                                }
                                                local_b00 = (IMAGE_DOS_HEADER *)
                                                            ((int)local_b00->e_magic + 1);
                                                pIVar40 = local_ae4;
                                              }
                                              if (pIVar40 == local_ac8) goto LAB_10030608;
                                              local_b1c = (IMAGE_DOS_HEADER *)0xc000000d;
                                            }
                                          }
LAB_100307fe:
                                          local_b1c = (IMAGE_DOS_HEADER *)
                                                      ((uint)local_b1c | 0x10000000);
                                          pIVar46 = pIVar69;
                                          pIVar40 = pIVar47;
                                          goto LAB_1002f76d;
                                        }
                                        DVar80 = 0;
                                        local_ad8 = pIVar47;
                                        local_ac4 = pIVar69;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pIVar46);
                                      }
                                      local_b1c = (IMAGE_DOS_HEADER *)0xd0000001;
                                      local_b10 = (IMAGE_DOS_HEADER *)0x0;
                                    }
                                  }
LAB_1002f767:
                                  pIVar33 = local_b08;
                                  pIVar46 = pIVar69;
                                  pIVar40 = pIVar47;
                                  goto LAB_1002f76d;
                                }
                                local_b1c = (IMAGE_DOS_HEADER *)0xd0000095;
                                local_abc = (IMAGE_DOS_HEADER *)pwVar42;
                              }
LAB_1002f094:
                              pIVar46 = pIVar69;
                              pIVar40 = pIVar47;
                              goto LAB_1002f76d;
                            }
                            local_b1c = (IMAGE_DOS_HEADER *)0x80070057;
                            pIVar33 = local_ac4;
                            pIVar69 = local_ae8;
                            pIVar47 = local_ae0;
                          }
                          pIVar46 = pIVar69;
                          pIVar40 = pIVar47;
                          goto LAB_1002f76d;
                        }
                      }
                    }
                    local_b1c = (IMAGE_DOS_HEADER *)0xd0000095;
                  }
                }
              }
LAB_1002f76d:
              if (pIVar33 != (IMAGE_DOS_HEADER *)0x0) goto LAB_1002f771;
            }
            if (local_b2c != (IMAGE_DOS_HEADER *)0x0) {
              pvVar48 = *(LPVOID *)&local_b2c->e_cp;
              if (pvVar48 != (LPVOID)0x0) {
                DVar80 = 0;
                pvVar32 = GetProcessHeap();
                HeapFree(pvVar32,DVar80,pvVar48);
                local_b2c->e_cp = 0;
                local_b2c->e_crlc = 0;
              }
              pvVar48 = *(LPVOID *)&local_b2c->e_maxalloc;
              if (pvVar48 != (LPVOID)0x0) {
                DVar80 = 0;
                pvVar32 = GetProcessHeap();
                HeapFree(pvVar32,DVar80,pvVar48);
                local_b2c->e_maxalloc = 0;
                local_b2c->e_ss = 0;
              }
              pvVar48 = *(LPVOID *)&local_b2c->e_ip;
              if (pvVar48 != (LPVOID)0x0) {
                DVar80 = 0;
                pvVar32 = GetProcessHeap();
                HeapFree(pvVar32,DVar80,pvVar48);
                local_b2c->e_ip = 0;
                local_b2c->e_cs = 0;
              }
              DVar80 = 0;
              pIVar33 = local_b2c;
              pvVar32 = GetProcessHeap();
              HeapFree(pvVar32,DVar80,pIVar33);
            }
            if (local_b30 != (IMAGE_DOS_HEADER *)0x0) {
              DVar80 = 0;
              pIVar33 = local_b30;
              pvVar32 = GetProcessHeap();
              HeapFree(pvVar32,DVar80,pIVar33);
            }
            if (local_b34 != (IMAGE_DOS_HEADER *)0x0) {
              DVar80 = 0;
              pIVar33 = local_b34;
              pvVar32 = GetProcessHeap();
              HeapFree(pvVar32,DVar80,pIVar33);
            }
            if (local_b04 != (IMAGE_DOS_HEADER *)0x0) {
              pvVar48 = *(LPVOID *)&local_b04->e_cp;
              if (pvVar48 != (LPVOID)0x0) {
                DVar80 = 0;
                pvVar32 = GetProcessHeap();
                HeapFree(pvVar32,DVar80,pvVar48);
                local_b04->e_cp = 0;
                local_b04->e_crlc = 0;
              }
              pvVar48 = *(LPVOID *)&local_b04->e_maxalloc;
              if (pvVar48 != (LPVOID)0x0) {
                DVar80 = 0;
                pvVar32 = GetProcessHeap();
                HeapFree(pvVar32,DVar80,pvVar48);
                local_b04->e_maxalloc = 0;
                local_b04->e_ss = 0;
              }
              pvVar48 = *(LPVOID *)&local_b04->e_ip;
              if (pvVar48 != (LPVOID)0x0) {
                DVar80 = 0;
                pvVar32 = GetProcessHeap();
                HeapFree(pvVar32,DVar80,pvVar48);
                local_b04->e_ip = 0;
                local_b04->e_cs = 0;
              }
              DVar80 = 0;
              pIVar33 = local_b04;
              pvVar32 = GetProcessHeap();
              HeapFree(pvVar32,DVar80,pIVar33);
            }
            if (local_b10 != (IMAGE_DOS_HEADER *)0x0) {
              DVar80 = 0;
              pIVar33 = local_b10;
              pvVar32 = GetProcessHeap();
              HeapFree(pvVar32,DVar80,pIVar33);
            }
          }
          local_b38 = local_b14;
          if ((int)local_b1c < 0) goto LAB_1002d31c;
          if (local_c38 == (IMAGE_DOS_HEADER *)0x0) {
LAB_1003117a:
            local_b1c = (IMAGE_DOS_HEADER *)0xc004d501;
            goto LAB_100311e7;
          }
          if (local_c30 == (IMAGE_DOS_HEADER *)0x0) {
LAB_10030b8b:
            local_b1c = (IMAGE_DOS_HEADER *)0xc000000d;
            goto LAB_100311e7;
          }
          if (local_c38 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10030b8b;
          local_ab8 = (IMAGE_DOS_HEADER *)&local_c30->e_cp;
          if (local_ab8 < local_c30) goto LAB_100311dd;
          GhidraSub(&(sVar9), 0, 1) = local_c30->e_magic[0];
          GhidraSub(&(sVar9), 1, 1) = local_c30->e_magic[1];
          GhidraSub(&(sVar9), 2, 2) = local_c30->e_cblp;
          pwVar42 = (word *)0x0;
          if (sVar9 != 0) {
            pwVar42 = (word *)local_ab8;
          }
          GhidraSub(&(sVar10), 0, 1) = local_c30->e_magic[0];
          GhidraSub(&(sVar10), 1, 1) = local_c30->e_magic[1];
          GhidraSub(&(sVar10), 2, 2) = local_c30->e_cblp;
          local_abc = pIVar40;
          local_ab8 = pIVar46;
          if (sVar10 != 4) goto LAB_10030bea;
          local_b1c = *(IMAGE_DOS_HEADER **)pwVar42;
          if (local_b1c == (IMAGE_DOS_HEADER *)0xd0000023) {
            local_b1c = (IMAGE_DOS_HEADER *)0x8007007a;
          }
          else if (local_b1c != (IMAGE_DOS_HEADER *)0x8007007a) {
            if ((int)local_b1c < 0) goto LAB_1002d31c;
          }
          if (local_c38 != (IMAGE_DOS_HEADER *)0x6) {
            local_b1c = (IMAGE_DOS_HEADER *)0xc004d501;
LAB_10030c5c:
            goto LAB_1002d31c;
          }
          if (local_c30 == (IMAGE_DOS_HEADER *)0x0) {
            local_b1c = (IMAGE_DOS_HEADER *)0xc000000d;
            goto LAB_10030c5c;
          }
          local_ae0 = (IMAGE_DOS_HEADER *)0x0;
          pIVar33 = local_c30;
          do {
            local_ae8 = *(IMAGE_DOS_HEADER **)pIVar33;
            local_ac4 = (IMAGE_DOS_HEADER *)&pIVar33->e_cp;
            if (local_ac4 < pIVar33) {
              goto LAB_100311dd;
            }
            pIVar33 = (IMAGE_DOS_HEADER *)((int)local_ae8->e_magic + (int)local_ac4);
            if (pIVar33 < local_ac4) goto LAB_100311dd;
            local_ae0 = (IMAGE_DOS_HEADER *)((int)local_ae0->e_magic + 1);
          } while (local_ae0 == (IMAGE_DOS_HEADER *)0x0);
          local_ab8 = *(IMAGE_DOS_HEADER **)pIVar33;
          pwVar42 = &pIVar33->e_cp;
          local_abc = (IMAGE_DOS_HEADER *)pwVar42;
          if (pwVar42 < pIVar33) goto LAB_100311dd;
          local_abc = (IMAGE_DOS_HEADER *)0x0;
          if (local_ab8 != (IMAGE_DOS_HEADER *)0x0) {
            local_abc = (IMAGE_DOS_HEADER *)pwVar42;
          }
          if (local_ab8 != (IMAGE_DOS_HEADER *)0x8) {
LAB_10030bea:
            local_b1c = (IMAGE_DOS_HEADER *)0xc0000023;
            goto LAB_100311e7;
          }
          local_ab8 = *(IMAGE_DOS_HEADER **)local_abc;
          local_abc = *(IMAGE_DOS_HEADER **)&local_abc->e_cp;
          if (local_c30 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10030b8b;
          local_ae0 = (IMAGE_DOS_HEADER *)0x0;
          pIVar33 = local_c30;
          do {
            local_ad8 = *(IMAGE_DOS_HEADER **)pIVar33;
            local_adc = (IMAGE_DOS_HEADER *)&pIVar33->e_cp;
            local_ae8 = pIVar40;
            local_ac4 = pIVar46;
            if (local_adc < pIVar33) {
              goto LAB_100311dd;
            }
            pIVar33 = (IMAGE_DOS_HEADER *)((int)local_ad8->e_magic + (int)local_adc);
            if (pIVar33 < local_adc) goto LAB_100311dd;
            local_ae0 = (IMAGE_DOS_HEADER *)((int)local_ae0->e_magic + 1);
          } while (local_ae0 < (IMAGE_DOS_HEADER *)0x2);
          local_ae0 = *(IMAGE_DOS_HEADER **)pIVar33;
          local_ae8 = (IMAGE_DOS_HEADER *)&pIVar33->e_cp;
          if (local_ae8 < pIVar33) goto LAB_100311dd;
          pwVar42 = (word *)0x0;
          if (local_ae0 != (IMAGE_DOS_HEADER *)0x0) {
            pwVar42 = (word *)local_ae8;
          }
          if (local_ae0 != (IMAGE_DOS_HEADER *)&DAT_00000004) goto LAB_10030bea;
          local_ae0 = *(IMAGE_DOS_HEADER **)pwVar42;
          if (local_c30 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10030b8b;
          local_ae8 = (IMAGE_DOS_HEADER *)0x0;
          pIVar33 = local_c30;
          do {
            local_adc = *(IMAGE_DOS_HEADER **)pIVar33;
            local_aec = (IMAGE_DOS_HEADER *)&pIVar33->e_cp;
            local_ac4 = pIVar40;
            local_ad8 = pIVar46;
            if (local_aec < pIVar33) {
              local_b1c = (IMAGE_DOS_HEADER *)0xc0000095;
              goto LAB_1002d31c;
            }
            pIVar33 = (IMAGE_DOS_HEADER *)((int)local_adc->e_magic + (int)local_aec);
            if (pIVar33 < local_aec) goto LAB_100311dd;
            local_ae8 = (IMAGE_DOS_HEADER *)((int)local_ae8->e_magic + 1);
          } while (local_ae8 < (IMAGE_DOS_HEADER *)0x3);
          local_ae8 = *(IMAGE_DOS_HEADER **)pIVar33;
          pwVar42 = &pIVar33->e_cp;
          local_ac4 = (IMAGE_DOS_HEADER *)pwVar42;
          if (pwVar42 < pIVar33) goto LAB_100311dd;
          local_ac4 = (IMAGE_DOS_HEADER *)0x0;
          if (local_ae8 != (IMAGE_DOS_HEADER *)0x0) {
            local_ac4 = (IMAGE_DOS_HEADER *)pwVar42;
          }
          if (local_c30 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10030b8b;
          local_ad8 = (IMAGE_DOS_HEADER *)0x0;
          pIVar33 = local_c30;
          do {
            local_ad4 = *(IMAGE_DOS_HEADER **)pIVar33;
            local_ac8 = (IMAGE_DOS_HEADER *)&pIVar33->e_cp;
            local_adc = pIVar40;
            local_aec = pIVar46;
            if (local_ac8 < pIVar33) {
              goto LAB_100311dd;
            }
            pIVar33 = (IMAGE_DOS_HEADER *)((int)local_ad4->e_magic + (int)local_ac8);
            if (pIVar33 < local_ac8) goto LAB_100311dd;
            local_ad8 = (IMAGE_DOS_HEADER *)((int)local_ad8->e_magic + 1);
          } while (local_ad8 < (IMAGE_DOS_HEADER *)0x4);
          local_ad8 = *(IMAGE_DOS_HEADER **)pIVar33;
          local_adc = (IMAGE_DOS_HEADER *)&pIVar33->e_cp;
          if (local_adc < pIVar33) goto LAB_100311dd;
          pwVar42 = (word *)0x0;
          if (local_ad8 != (IMAGE_DOS_HEADER *)0x0) {
            pwVar42 = (word *)local_adc;
          }
          if (local_ad8 != (IMAGE_DOS_HEADER *)&DAT_00000004) goto LAB_10030bea;
          local_ad8 = *(IMAGE_DOS_HEADER **)pwVar42;
          if (local_c30 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10030b8b;
          local_adc = (IMAGE_DOS_HEADER *)0x0;
          pIVar33 = local_c30;
          do {
            local_ac8 = *(IMAGE_DOS_HEADER **)pIVar33;
            local_ad0 = (IMAGE_DOS_HEADER *)&pIVar33->e_cp;
            local_b08 = local_b1c;
            local_ad4 = pIVar46;
            local_aec = pIVar40;
            if (local_ad0 < pIVar33) {
              goto LAB_100311dd;
            }
            pIVar33 = (IMAGE_DOS_HEADER *)((int)local_ac8->e_magic + (int)local_ad0);
            if (pIVar33 < local_ad0) goto LAB_100311dd;
            local_adc = (IMAGE_DOS_HEADER *)((int)local_adc->e_magic + 1);
          } while (local_adc <= (IMAGE_DOS_HEADER *)&DAT_00000004);
          local_adc = (IMAGE_DOS_HEADER *)&pIVar33->e_cp;
          if (local_adc < pIVar33) goto LAB_100311dd;
          GhidraSub(&(sVar11), 0, 1) = pIVar33->e_magic[0];
          GhidraSub(&(sVar11), 1, 1) = pIVar33->e_magic[1];
          GhidraSub(&(sVar11), 2, 2) = pIVar33->e_cblp;
          pwVar42 = (word *)0x0;
          if (sVar11 != 0) {
            pwVar42 = (word *)local_adc;
          }
          local_b1c = (IMAGE_DOS_HEADER *)0x0;
          GhidraSub(&(sVar12), 0, 1) = pIVar33->e_magic[0];
          GhidraSub(&(sVar12), 1, 1) = pIVar33->e_magic[1];
          GhidraSub(&(sVar12), 2, 2) = pIVar33->e_cblp;
          if (sVar12 != 4) goto LAB_10030bea;
          local_b38 = *(IMAGE_DOS_HEADER **)pwVar42;
          if ((local_af8 != local_ab8) || (local_b20 != local_abc)) goto LAB_1003117a;
          local_bb0 = local_ae0;
          if (((IMAGE_DOS_HEADER *)&DAT_00000004 < local_ad8) ||
             ((IMAGE_DOS_HEADER *)&DAT_00000004 < local_ae8)) {
            local_b1c = (IMAGE_DOS_HEADER *)0x8007007a;
            goto LAB_1002d31c;
          }
          memcpy(local_b18,local_ac4,(size_t)local_ae8);
        }
        if (local_b08 != (IMAGE_DOS_HEADER *)0x0) {
          local_b1c = local_b08;
        }
      }
    }
LAB_1002d31c:
    local_c40 = (IMAGE_DOS_HEADER *)0x0;
    local_c44 = (IMAGE_DOS_HEADER *)0x0;
    if (local_c3c != (IMAGE_DOS_HEADER *)0x0) {
      DVar80 = 0;
      pIVar33 = local_c3c;
      pvVar32 = GetProcessHeap();
      HeapFree(pvVar32,DVar80,pIVar33);
      local_c3c = (IMAGE_DOS_HEADER *)0x0;
    }
    local_c34 = 0;
    local_c38 = (IMAGE_DOS_HEADER *)0x0;
    if (local_c30 != (IMAGE_DOS_HEADER *)0x0) {
      DVar80 = 0;
      pIVar33 = local_c30;
      pvVar32 = GetProcessHeap();
      HeapFree(pvVar32,DVar80,pIVar33);
      local_c30 = (IMAGE_DOS_HEADER *)0x0;
    }
    if (pIVar46 != (IMAGE_DOS_HEADER *)0x0) {
      DVar80 = 0;
      pvVar32 = GetProcessHeap();
      HeapFree(pvVar32,DVar80,pIVar46);
    }
    if (pIVar40 != (IMAGE_DOS_HEADER *)0x0) {
      DVar80 = 0;
      pvVar32 = GetProcessHeap();
      HeapFree(pvVar32,DVar80,pIVar40);
    }
    if ((int)local_b1c < 0) goto LAB_1002d0d7;
    if (local_b38 != (IMAGE_DOS_HEADER *)0x0) {
      DAT_10090464 = local_b38;
      local_b88 = 0;
      DVar80 = GetModuleFileNameW((HMODULE)&IMAGE_DOS_HEADER_10000000,local_2d0,0x104);
      if (DVar80 != 0) {
        if (DVar80 == 0x104) {
          DVar80 = GetLastError();
          if (DVar80 == 0x7a) goto LAB_10035fd4;
        }
        puVar27 = (undefined*)(PTR_FUN_1008fc54);
        uVar87 = 0x403;
        uVar82 = 0;
        uVar79 = 0;
        __empty_global_delete();
        local_ab8 = (IMAGE_DOS_HEADER *)((code)puVar27)(uVar79,uVar82,uVar87);
        puVar27 = PTR_FUN_1008fc24;
        if (local_ab8 == (IMAGE_DOS_HEADER *)0x0) {
          GetLastError();
        }
        else {
          __empty_global_delete();
          _DAT_10090b88 = ((code)puVar27)();
          local_abc = DAT_10090464;
          memset(&local_8b8,0,0x54);
          _local_3dc = ZEXT816(0);
          local_54c = 0;
          local_ae0 = (IMAGE_DOS_HEADER *)0x0;
          local_ae8 = (IMAGE_DOS_HEADER *)0x0;
          ppIVar71 = &local_548;
          for (iVar84 = 10; iVar84 != 0; iVar84 = iVar84 + -1) {
            *ppIVar71 = (IMAGE_DOS_HEADER *)0x0;
            ppIVar71 = ppIVar71 + 1;
          }
          local_ac4 = (IMAGE_DOS_HEADER *)0x0;
          do {
            iVar84 = 0;
            LOCK();
            if (DAT_10090b98 == 0) {
              DAT_10090b98 = 1;
            }
            else {
              iVar84 = DAT_10090b98;
            }
            UNLOCK();
          } while (iVar84 != 0);
          if (DAT_10090b94 == 0) {
            local_ad8 = (IMAGE_DOS_HEADER *)0x0;
            SVar85 = 0x338;
            DVar80 = 0;
            local_adc = (IMAGE_DOS_HEADER *)0x0;
            pvVar32 = GetProcessHeap();
            pIVar33 = HeapAlloc(pvVar32,DVar80,SVar85);
            local_aec = pIVar33;
            if (pIVar33 != (IMAGE_DOS_HEADER *)0x0) {
              local_ac8 = (IMAGE_DOS_HEADER *)0xffffffff;
              local_ad4 = (IMAGE_DOS_HEADER *)0x0;
              local_384 = 0xab69605e;
              local_ae4 = (IMAGE_DOS_HEADER *)((int)&pIVar33->e_crlc + 1);
              local_ad0 = (IMAGE_DOS_HEADER *)0x0;
              local_380 = 0x7f1137f;
              bVar53 = 0;
              local_b04 = (IMAGE_DOS_HEADER *)0x0;
              local_b00 = (IMAGE_DOS_HEADER *)&DAT_100073b2;
              local_af0 = (IMAGE_DOS_HEADER *)0x67;
              do {
                local_b10 = (IMAGE_DOS_HEADER *)
                            CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)local_b00 + -2),
                                                       *(undefined1 *)((int)local_b00 + -1)),
                                              local_b00->e_magic[0]),
                                     *(undefined1 *)((int)local_b00 + 1));
                puVar45 = (undefined1 *)((int)local_b00 + 8);
                pIVar69 = (IMAGE_DOS_HEADER *)
                          CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)local_b00 + 2),
                                                     *(undefined1 *)((int)local_b00 + 3)),
                                            *(undefined1 *)((int)local_b00 + 4)),
                                   *(undefined1 *)((int)local_b00 + 5));
                uVar63 = (uint)pIVar69 ^ (uint)local_ad0 ^ (uint)local_b04 ^ (uint)local_b10 ^
                         0xac987321;
                uVar34 = (uint)local_b04 ^ (uint)local_b10 ^
                         (uVar63 >> 0x16 | uVar63 << 10) +
                         (uVar63 + 0x54969fa2 >> 0x1b | (uVar63 + 0x54969fa2) * 0x20) * 0x137f;
                uVar63 = uVar63 ^ (uVar34 + 0x7f1137f >> 9 | (uVar34 + 0x7f1137f) * 0x800000) *
                                  0xab69 - (uVar34 >> 0x1e | uVar34 << 2);
                uVar34 = uVar34 ^ (uVar63 * 0x605e - (uVar63 >> 0xd)) + 0xf8a9375e;
                uVar63 = uVar63 ^ (uVar34 >> 0x1a | (uVar34 ^ 0xab69) << 6) * 0x7f1 -
                                  (uVar34 >> 0x1e | uVar34 << 2);
                uVar34 = uVar34 ^ 0x7f1137f - (uVar63 ^ 0xab69605e);
                uVar63 = uVar63 ^ (uVar34 >> 6 | uVar34 << 0x1a) ^ (uVar34 ^ 0x137f) * 0xab69;
                uVar34 = uVar34 ^ (uVar63 >> 0x1e | uVar63 << 2) +
                                  (uVar63 + 0x7f1137f >> 0xf | (uVar63 + 0x7f1137f) * 0x20000) *
                                  0x605e;
                uVar63 = uVar63 ^ (uVar34 + 0x54969fa2 >> 0xe | (uVar34 + 0x54969fa2) * 0x40000) *
                                  0x7f1 - (uVar34 >> 0x18 | uVar34 << 8);
                uVar34 = uVar34 ^ (uVar63 >> 10 | uVar63 << 0x16) ^
                                  ((uVar63 ^ 0xab69605e) >> 0xc | (uVar63 ^ 0xab69605e) << 0x14) *
                                  0x137f;
                uVar63 = uVar63 ^ (uVar34 ^ 0x7f1) * 0xab69 ^ uVar34 >> 10;
                uVar35 = ~uVar63;
                uVar34 = uVar34 ^ ((uVar35 >> 5 | uVar35 << 0x1b) + 0x605e) * 0x7f1;
                uVar63 = uVar34 - 0x7f1 ^ uVar63;
                uVar35 = uVar63 ^ 0xab69605e;
                uVar63 = uVar63 ^ 0xab6967af;
                uVar34 = uVar34 ^ (uVar63 >> 0x1e | uVar63 << 2) * 0x137f + (uVar35 >> 2);
                uVar35 = uVar35 ^ (uVar34 >> 0x19 | uVar34 << 7) +
                                  (uVar34 + 0xf80eec81 >> 6 | (uVar34 + 0xf80eec81) * 0x4000000) *
                                  0xab69;
                uVar34 = uVar34 ^ (uVar35 >> 9 | uVar35 << 0x17) + (uVar35 ^ 0x137f) * 0x605e;
                uVar35 = uVar35 ^ (uVar34 >> 0x19 | uVar34 << 7) +
                                  (uVar34 >> 0x1b | (uVar34 ^ 0xab69) << 5) * 0x7f1;
                uVar34 = uVar34 ^ uVar35 ^ 0xac987321;
                uVar35 = uVar35 ^ (uVar34 >> 3 | uVar34 << 0x1d) * 0x137f + 0xf2f22be9;
                uVar34 = uVar34 ^ (uVar35 + 0xf80eec81 >> 1) * 0x605e -
                                  (uVar35 >> 6 | uVar35 << 0x1a);
                uVar35 = uVar35 ^ (uVar34 >> 0x12 | uVar34 << 0xe) +
                                  (uVar34 + 0xab69605e >> 0x1d | (uVar34 + 0xab69605e) * 8) * 0x7f1;
                uVar34 = uVar34 ^ (uVar35 + 0xab69605e >> 0x11 | (uVar35 + 0xab69605e) * 0x8000) *
                                  0x137f - (uVar35 >> 0xe | uVar35 << 0x12);
                uVar35 = uVar35 ^ (uVar34 ^ 0x605e) * 0xab69 ^ uVar34 >> 3;
                local_b04 = (IMAGE_DOS_HEADER *)
                            ((uint)local_ad4 ^ uVar34 ^
                            (uVar35 >> 0x1e | uVar35 << 2) ^
                            (uVar35 >> 0x1c | (uVar35 ^ 0x7f1137f) << 4) * 0x605e);
                local_ad0 = (IMAGE_DOS_HEADER *)(uVar35 ^ (uint)local_ac8);
                *(char *)((int)local_ae4 + -4) = (char)local_b04;
                local_ae4->e_magic[0] = (char)local_ad0;
                *(char *)((int)local_ae4 + -5) = (char)((uint)local_b04 >> 8);
                *(char *)((int)local_ae4 + -1) = (char)((uint)local_ad0 >> 8);
                *(char *)((int)local_ae4 + -6) = (char)((uint)local_b04 >> 0x10);
                *(char *)((int)local_ae4 + -2) = (char)((uint)local_ad0 >> 0x10);
                *(char *)((int)local_ae4 + -7) = (char)((uint)local_b04 >> 0x18);
                *(char *)((int)local_ae4 + -3) = (char)((uint)local_ad0 >> 0x18);
                local_ae4 = (IMAGE_DOS_HEADER *)((int)local_ae4 + 8);
                local_af0 = (IMAGE_DOS_HEADER *)(local_af0[-1].e_program + 0x3f);
                local_b00 = (IMAGE_DOS_HEADER *)puVar45;
                local_ad4 = local_b10;
                local_ac8 = pIVar69;
              } while (local_af0 != (IMAGE_DOS_HEADER *)0x0);
              uVar35 = 0;
              do {
                bVar53 = bVar53 ^ *(byte *)((int)pIVar33->e_magic + uVar35);
                uVar35 = uVar35 + 1;
              } while (uVar35 < 0x338);
              if (bVar53 == 0x40) {
                *(undefined1 *)((int)pIVar33[6].e_res2_10_ + 0xf) = 0;
                memset(&DAT_10090468,0,0x40);
                if ((char)*(dword *)pIVar33->e_magic == '\0') {
LAB_100319a5:
                  pvVar32 = GetProcessHeap();
                  HeapFree(pvVar32,0,pIVar33);
                }
                else {
                  ppHVar67 = (HMODULE *)&DAT_10090468;
                  local_aec = pIVar33;
                  while( true ) {
                    local_adc = (IMAGE_DOS_HEADER *)&pIVar33->e_cblp;
                    pIVar69 = pIVar33;
                    do {
                      pdVar88 = (dword *)pIVar69->e_magic;
                      pIVar69 = (IMAGE_DOS_HEADER *)&pIVar69->e_cblp;
                    } while ((word)*pdVar88 != (wchar_t)local_b9c);
                    iVar84 = (int)pIVar69 - (int)local_adc >> 1;
                    BVar36 = GetModuleHandleExW(0,(LPCWSTR)pIVar33,ppHVar67);
                    if (BVar36 == 0) break;
                    local_adc = (IMAGE_DOS_HEADER *)0x0;
                    if (((((short)(*ppHVar67)->unused == 0x5a4d) &&
                         (uVar35 = (*ppHVar67)[0xf].unused, uVar35 < 0x10000000)) &&
                        (pHVar55 = (HMODULE)((int)&(*ppHVar67)->unused + uVar35),
                        *ppHVar67 <= pHVar55)) && (pHVar55->unused == 0x4550)) {
                      sVar4 = (short)pHVar55[6].unused;
                      if ((sVar4 == (short)local_be4) || (sVar4 == (short)local_360)) {
                        pHVar13 = (HMODULE)pHVar55[0x1f].unused;
                        ppHVar67[2] = (HMODULE)pHVar55[0x1e].unused;
                        ppHVar67[3] = pHVar13;
                        ppHVar67[1] = (HMODULE)pHVar55[0x14].unused;
                      }
                      else {
                        local_adc = (IMAGE_DOS_HEADER *)0xc000000d;
                      }
                    }
                    else {
                      local_adc = (IMAGE_DOS_HEADER *)0xc000007b;
                    }
                    local_ad4 = *(IMAGE_DOS_HEADER **)(pIVar33->e_res_4_ + iVar84 + -0xd);
                    pIVar33 = (IMAGE_DOS_HEADER *)(pIVar33->e_res_4_ + iVar84 + -0xb);
                    local_ac8 = (IMAGE_DOS_HEADER *)0x0;
                    pIVar69 = local_adc;
                    pIVar46 = pIVar33;
                    if (local_ad4 != (IMAGE_DOS_HEADER *)0x0) {
                      do {
                        local_ae4 = (IMAGE_DOS_HEADER *)((int)pIVar46->e_magic + 1);
                        pIVar33 = pIVar46;
                        do {
                          pdVar88 = (dword *)pIVar33->e_magic;
                          pIVar33 = (IMAGE_DOS_HEADER *)((int)pIVar33->e_magic + 1);
                        } while ((byte)*pdVar88 != 0);
                        pIVar33 = (IMAGE_DOS_HEADER *)
                                  ((int)pIVar46 + (int)((int)pIVar33 + (1 - (int)local_ae4)));
                        local_ad0 = pIVar46;
                        if (-1 < (int)pIVar69) {
                          pFVar37 = GetProcAddress(*ppHVar67,pIVar46->e_magic);
                          if (pFVar37 == (FARPROC)0x0) goto LAB_1003199b;
                          (&PTR_FUN_1008fbd8)[(int)local_ad8] = pFVar37;
                          pIVar69 = local_adc;
                        }
                        local_ad8 = (IMAGE_DOS_HEADER *)((int)local_ad8 + 1);
                        local_ac8 = (IMAGE_DOS_HEADER *)((int)local_ac8->e_magic + 1);
                        pIVar46 = pIVar33;
                      } while (local_ac8 < local_ad4);
                    }
                    ppHVar67 = ppHVar67 + 4;
                    if ((byte)*(dword *)pIVar33->e_magic == 0) goto LAB_1003199b;
                  }
                  local_adc = (IMAGE_DOS_HEADER *)0xc000007a;
LAB_1003199b:
                  pIVar33 = local_aec;
                  if (local_aec != (IMAGE_DOS_HEADER *)0x0) goto LAB_100319a5;
                }
                if (-1 < (int)local_adc) goto LAB_100319c8;
              }
              else {
                DVar80 = 0;
                pvVar32 = GetProcessHeap();
                HeapFree(pvVar32,DVar80,pIVar33);
              }
            }
            uVar35 = 0;
            do {
              if (*(HMODULE *)((int)&DAT_10090468 + uVar35) != (HMODULE)0x0) {
                FreeLibrary(*(HMODULE *)((int)&DAT_10090468 + uVar35));
              }
              uVar35 = uVar35 + 0x10;
            } while (uVar35 < 0x40);
            memset(&DAT_10090468,0,0x40);
            ppuVar64 = &PTR_FUN_10002dd0;
            ppuVar72 = &PTR_FUN_1008fbd8;
            for (iVar84 = 0x2e; iVar84 != 0; iVar84 = iVar84 + -1) {
              *ppuVar72 = *ppuVar64;
              ppuVar64 = ppuVar64 + 1;
              ppuVar72 = ppuVar72 + 1;
            }
          }
          else {
LAB_100319c8:
            DAT_10090b94 = DAT_10090b94 + 1;
          }
          LOCK();
          DAT_10090b98 = 0;
          UNLOCK();
          GhidraSub(&(local_1c), 0, 1) = '\0';
          GhidraSub(&(local_1c), 1, 1) = '\0';
          GhidraSub(&(local_1c), 2, 2) = 0;
          local_3cc = 0;
          local_18 = 0;
          local_ad8 = (IMAGE_DOS_HEADER *)0x0;
          local_adc = (IMAGE_DOS_HEADER *)0x0;
          local_3c8 = 0;
          local_b84 = (undefined4 *)0x0;
          local_aec = (IMAGE_DOS_HEADER *)0x0;
          local_ad4 = (IMAGE_DOS_HEADER *)0x0;
          local_3c4 = (IMAGE_DOS_HEADER *)0x0;
          local_ac8 = (IMAGE_DOS_HEADER *)0x0;
          local_3c0 = (IMAGE_DOS_HEADER *)0x0;
          do {
            iVar84 = 0;
            LOCK();
            if (DAT_10090b98 == 0) {
              DAT_10090b98 = 1;
            }
            else {
              iVar84 = DAT_10090b98;
            }
            UNLOCK();
          } while (iVar84 != 0);
          if (DAT_10090b94 == 0) {
            local_ad0 = (IMAGE_DOS_HEADER *)0x0;
            SVar85 = 0x338;
            DVar80 = 0;
            local_ae4 = (IMAGE_DOS_HEADER *)0x0;
            pvVar32 = GetProcessHeap();
            pIVar33 = HeapAlloc(pvVar32,DVar80,SVar85);
            local_b00 = pIVar33;
            if (pIVar33 != (IMAGE_DOS_HEADER *)0x0) {
              local_b10 = (IMAGE_DOS_HEADER *)0xffffffff;
              local_af0 = (IMAGE_DOS_HEADER *)0x0;
              local_37c = 0xab69605e;
              local_b20 = (IMAGE_DOS_HEADER *)((int)&pIVar33->e_crlc + 1);
              local_b04 = (IMAGE_DOS_HEADER *)0x0;
              local_378 = 0x7f1137f;
              bVar53 = 0;
              local_b18 = (IMAGE_DOS_HEADER *)0x0;
              local_af8 = (IMAGE_DOS_HEADER *)&DAT_100073b2;
              local_acc = (IMAGE_DOS_HEADER *)0x67;
              do {
                local_b14 = (IMAGE_DOS_HEADER *)
                            CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)local_af8 + -2),
                                                       *(undefined1 *)((int)local_af8 + -1)),
                                              local_af8->e_magic[0]),
                                     *(undefined1 *)((int)local_af8 + 1));
                puVar45 = (undefined1 *)((int)local_af8 + 8);
                pIVar69 = (IMAGE_DOS_HEADER *)
                          CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)local_af8 + 2),
                                                     *(undefined1 *)((int)local_af8 + 3)),
                                            *(undefined1 *)((int)local_af8 + 4)),
                                   *(undefined1 *)((int)local_af8 + 5));
                uVar63 = (uint)pIVar69 ^ (uint)local_b04 ^ (uint)local_b18 ^ (uint)local_b14 ^
                         0xac987321;
                uVar34 = (uint)local_b18 ^ (uint)local_b14 ^
                         (uVar63 >> 0x16 | uVar63 << 10) +
                         (uVar63 + 0x54969fa2 >> 0x1b | (uVar63 + 0x54969fa2) * 0x20) * 0x137f;
                uVar63 = uVar63 ^ (uVar34 + 0x7f1137f >> 9 | (uVar34 + 0x7f1137f) * 0x800000) *
                                  0xab69 - (uVar34 >> 0x1e | uVar34 << 2);
                uVar34 = uVar34 ^ (uVar63 * 0x605e - (uVar63 >> 0xd)) + 0xf8a9375e;
                uVar63 = uVar63 ^ (uVar34 >> 0x1a | (uVar34 ^ 0xab69) << 6) * 0x7f1 -
                                  (uVar34 >> 0x1e | uVar34 << 2);
                uVar34 = uVar34 ^ 0x7f1137f - (uVar63 ^ 0xab69605e);
                uVar63 = uVar63 ^ (uVar34 >> 6 | uVar34 << 0x1a) ^ (uVar34 ^ 0x137f) * 0xab69;
                uVar34 = uVar34 ^ (uVar63 >> 0x1e | uVar63 << 2) +
                                  (uVar63 + 0x7f1137f >> 0xf | (uVar63 + 0x7f1137f) * 0x20000) *
                                  0x605e;
                uVar63 = uVar63 ^ (uVar34 + 0x54969fa2 >> 0xe | (uVar34 + 0x54969fa2) * 0x40000) *
                                  0x7f1 - (uVar34 >> 0x18 | uVar34 << 8);
                uVar34 = uVar34 ^ (uVar63 >> 10 | uVar63 << 0x16) ^
                                  ((uVar63 ^ 0xab69605e) >> 0xc | (uVar63 ^ 0xab69605e) << 0x14) *
                                  0x137f;
                uVar63 = (uVar34 ^ 0x7f1) * 0xab69 ^ uVar34 >> 10 ^ uVar63;
                uVar35 = ~uVar63;
                uVar34 = uVar34 ^ ((uVar35 >> 5 | uVar35 << 0x1b) + 0x605e) * 0x7f1;
                uVar63 = uVar34 - 0x7f1 ^ uVar63;
                uVar35 = uVar63 ^ 0xab69605e;
                uVar63 = uVar63 ^ 0xab6967af;
                uVar34 = uVar34 ^ (uVar63 >> 0x1e | uVar63 << 2) * 0x137f + (uVar35 >> 2);
                uVar35 = uVar35 ^ (uVar34 >> 0x19 | uVar34 << 7) +
                                  (uVar34 + 0xf80eec81 >> 6 | (uVar34 + 0xf80eec81) * 0x4000000) *
                                  0xab69;
                uVar34 = uVar34 ^ (uVar35 >> 9 | uVar35 << 0x17) + (uVar35 ^ 0x137f) * 0x605e;
                uVar35 = uVar35 ^ (uVar34 >> 0x19 | uVar34 << 7) +
                                  (uVar34 >> 0x1b | (uVar34 ^ 0xab69) << 5) * 0x7f1;
                uVar34 = uVar34 ^ uVar35 ^ 0xac987321;
                uVar35 = uVar35 ^ (uVar34 >> 3 | uVar34 << 0x1d) * 0x137f + 0xf2f22be9;
                uVar34 = uVar34 ^ (uVar35 + 0xf80eec81 >> 1) * 0x605e -
                                  (uVar35 >> 6 | uVar35 << 0x1a);
                uVar35 = uVar35 ^ (uVar34 >> 0x12 | uVar34 << 0xe) +
                                  (uVar34 + 0xab69605e >> 0x1d | (uVar34 + 0xab69605e) * 8) * 0x7f1;
                uVar34 = uVar34 ^ (uVar35 + 0xab69605e >> 0x11 | (uVar35 + 0xab69605e) * 0x8000) *
                                  0x137f - (uVar35 >> 0xe | uVar35 << 0x12);
                uVar35 = uVar35 ^ (uVar34 ^ 0x605e) * 0xab69 ^ uVar34 >> 3;
                local_b04 = (IMAGE_DOS_HEADER *)(uVar35 ^ (uint)local_b10);
                local_b18 = (IMAGE_DOS_HEADER *)
                            (uVar34 ^ (uVar35 >> 0x1e | uVar35 << 2) ^
                                      (uVar35 >> 0x1c | (uVar35 ^ 0x7f1137f) << 4) * 0x605e ^
                                      (uint)local_af0);
                *(char *)((int)local_b20 + -4) = (char)local_b18;
                local_b20->e_magic[0] = (char)local_b04;
                *(char *)((int)local_b20 + -5) = (char)((uint)local_b18 >> 8);
                *(char *)((int)local_b20 + -1) = (char)((uint)local_b04 >> 8);
                *(char *)((int)local_b20 + -6) = (char)((uint)local_b18 >> 0x10);
                *(char *)((int)local_b20 + -2) = (char)((uint)local_b04 >> 0x10);
                *(char *)((int)local_b20 + -7) = (char)((uint)local_b18 >> 0x18);
                *(char *)((int)local_b20 + -3) = (char)((uint)local_b04 >> 0x18);
                local_b20 = (IMAGE_DOS_HEADER *)((int)local_b20 + 8);
                local_acc = (IMAGE_DOS_HEADER *)(local_acc[-1].e_program + 0x3f);
                local_b10 = pIVar69;
                local_af8 = (IMAGE_DOS_HEADER *)puVar45;
                local_af0 = local_b14;
              } while (local_acc != (IMAGE_DOS_HEADER *)0x0);
              uVar35 = 0;
              do {
                bVar53 = bVar53 ^ *(byte *)((int)pIVar33->e_magic + uVar35);
                uVar35 = uVar35 + 1;
              } while (uVar35 < 0x338);
              if (bVar53 == 0x40) {
                *(undefined1 *)((int)pIVar33[6].e_res2_10_ + 0xf) = 0;
                memset(&DAT_10090468,0,0x40);
                if ((byte)*(dword *)pIVar33->e_magic == 0) {
LAB_10032083:
                  pvVar32 = GetProcessHeap();
                  HeapFree(pvVar32,0,pIVar33);
                }
                else {
                  ppHVar67 = (HMODULE *)&DAT_10090468;
                  local_b00 = pIVar33;
                  while( true ) {
                    local_ae4 = (IMAGE_DOS_HEADER *)&pIVar33->e_cblp;
                    pIVar69 = pIVar33;
                    do {
                      pdVar88 = (dword *)pIVar69->e_magic;
                      pIVar69 = (IMAGE_DOS_HEADER *)&pIVar69->e_cblp;
                    } while ((word)*pdVar88 != (wchar_t)local_b9c);
                    iVar84 = (int)pIVar69 - (int)local_ae4 >> 1;
                    BVar36 = GetModuleHandleExW(0,(LPCWSTR)pIVar33,ppHVar67);
                    if (BVar36 == 0) break;
                    local_ae4 = (IMAGE_DOS_HEADER *)0x0;
                    if ((((short)(*ppHVar67)->unused == 0x5a4d) &&
                        (uVar35 = (*ppHVar67)[0xf].unused, uVar35 < 0x10000000)) &&
                       ((pHVar55 = (HMODULE)((int)&(*ppHVar67)->unused + uVar35),
                        *ppHVar67 <= pHVar55 && (pHVar55->unused == 0x4550)))) {
                      sVar4 = (short)pHVar55[6].unused;
                      if ((sVar4 == (short)local_be4) || (sVar4 == (short)local_360)) {
                        pHVar13 = (HMODULE)pHVar55[0x1f].unused;
                        ppHVar67[2] = (HMODULE)pHVar55[0x1e].unused;
                        ppHVar67[3] = pHVar13;
                        ppHVar67[1] = (HMODULE)pHVar55[0x14].unused;
                      }
                      else {
                        local_ae4 = (IMAGE_DOS_HEADER *)0xc000000d;
                      }
                    }
                    else {
                      local_ae4 = (IMAGE_DOS_HEADER *)0xc000007b;
                    }
                    local_af0 = *(IMAGE_DOS_HEADER **)(pIVar33->e_res_4_ + iVar84 + -0xd);
                    pIVar33 = (IMAGE_DOS_HEADER *)(pIVar33->e_res_4_ + iVar84 + -0xb);
                    local_b10 = (IMAGE_DOS_HEADER *)0x0;
                    pIVar69 = local_ae4;
                    pIVar46 = pIVar33;
                    if (local_af0 != (IMAGE_DOS_HEADER *)0x0) {
                      do {
                        local_b20 = (IMAGE_DOS_HEADER *)((int)pIVar46->e_magic + 1);
                        pIVar33 = pIVar46;
                        do {
                          pdVar88 = (dword *)pIVar33->e_magic;
                          pIVar33 = (IMAGE_DOS_HEADER *)((int)pIVar33->e_magic + 1);
                        } while ((byte)*pdVar88 != 0);
                        pIVar33 = (IMAGE_DOS_HEADER *)
                                  ((int)pIVar46 + (int)((int)pIVar33 + (1 - (int)local_b20)));
                        local_b04 = pIVar46;
                        if (-1 < (int)pIVar69) {
                          pFVar37 = GetProcAddress(*ppHVar67,pIVar46->e_magic);
                          if (pFVar37 == (FARPROC)0x0) goto LAB_10032079;
                          (&PTR_FUN_1008fbd8)[(int)local_ad0] = pFVar37;
                          pIVar69 = local_ae4;
                        }
                        local_ad0 = (IMAGE_DOS_HEADER *)((int)local_ad0->e_magic + 1);
                        local_b10 = (IMAGE_DOS_HEADER *)((int)local_b10->e_magic + 1);
                        pIVar46 = pIVar33;
                      } while (local_b10 < local_af0);
                    }
                    ppHVar67 = ppHVar67 + 4;
                    if ((byte)*(dword *)pIVar33->e_magic == 0) goto LAB_10032079;
                  }
                  local_ae4 = (IMAGE_DOS_HEADER *)0xc000007a;
LAB_10032079:
                  pIVar33 = local_b00;
                  if (local_b00 != (IMAGE_DOS_HEADER *)0x0) goto LAB_10032083;
                }
                if (-1 < (int)local_ae4) goto LAB_100320a6;
              }
              else {
                DVar80 = 0;
                pvVar32 = GetProcessHeap();
                HeapFree(pvVar32,DVar80,pIVar33);
              }
            }
            uVar35 = 0;
            do {
              if (*(HMODULE *)((int)&DAT_10090468 + uVar35) != (HMODULE)0x0) {
                FreeLibrary(*(HMODULE *)((int)&DAT_10090468 + uVar35));
              }
              uVar35 = uVar35 + 0x10;
            } while (uVar35 < 0x40);
            memset(&DAT_10090468,0,0x40);
            ppuVar64 = &PTR_FUN_10002dd0;
            ppuVar72 = &PTR_FUN_1008fbd8;
            for (iVar84 = 0x2e; iVar84 != 0; iVar84 = iVar84 + -1) {
              *ppuVar72 = *ppuVar64;
              ppuVar64 = ppuVar64 + 1;
              ppuVar72 = ppuVar72 + 1;
            }
          }
          else {
LAB_100320a6:
            DAT_10090b94 = DAT_10090b94 + 1;
          }
          LOCK();
          DAT_10090b98 = 0;
          UNLOCK();
          memset(&local_8b8,0,0x54);
          puVar27 = (undefined*)(PTR_FUN_1008fc54);
          uVar87 = 0x403;
          _local_3dc = ZEXT816(0);
          local_ad0 = (IMAGE_DOS_HEADER *)((uint)local_abc & 0xf);
          local_18 = (ushort)((uint)local_abc >> 0xc) & 0xf;
          local_1c = CONCAT22((short)((uint)local_abc >> 8),(short)((uint)local_abc >> 4)) & 0xf000f
          ;
          uVar82 = 0;
          uVar79 = 0;
          __empty_global_delete();
          local_ae4 = (IMAGE_DOS_HEADER *)((code)puVar27)(uVar79,uVar82,uVar87);
          puVar27 = PTR_FUN_1008fc28;
          local_b00 = (IMAGE_DOS_HEADER *)0xffffff;
          if (local_ae4 == (IMAGE_DOS_HEADER *)0x0) {
            pIVar33 = (IMAGE_DOS_HEADER *)GetLastError();
            local_af0 = (IMAGE_DOS_HEADER *)((uint)pIVar33 & 0xffff | 0x80070000);
            if ((int)pIVar33 < 1) {
              local_af0 = pIVar33;
            }
            if (-1 < (int)local_af0) {
              local_af0 = (IMAGE_DOS_HEADER *)0x80004005;
            }
          }
          else {
            piVar74 = &local_bd8;
            uVar82 = 0;
            ppIVar71 = &local_b48;
            local_b7c = (IMAGE_DOS_HEADER *)0x0;
            local_b78 = (char *)0x0;
            local_b10 = (IMAGE_DOS_HEADER *)0x0;
            local_b74 = (undefined4 *)0x0;
            local_b70 = (short *)0x0;
            local_b6c[0] = (IMAGE_DOS_HEADER *)0x0;
            local_bd8 = 0;
            uVar79 = 8;
            local_af0 = (IMAGE_DOS_HEADER *)0x0;
            __empty_global_delete();
            iVar84 = ((code)puVar27)(uVar79,ppIVar71,uVar82,piVar74);
            if (iVar84 == 0) {
LAB_10032216:
              pIVar69 = (IMAGE_DOS_HEADER *)GetLastError();
              pIVar33 = (IMAGE_DOS_HEADER *)((uint)pIVar69 & 0xffff | 0x80070000);
              if ((int)pIVar69 < 1) {
                pIVar33 = pIVar69;
              }
              local_af0 = pIVar33;
              if (-1 < (int)pIVar33) {
                pIVar33 = (IMAGE_DOS_HEADER *)0x80004005;
                goto LAB_1003223d;
              }
            }
            else {
              SVar85 = local_bd8 * 2;
              DVar80 = 0;
              pvVar32 = GetProcessHeap();
              pvVar48 = HeapAlloc(pvVar32,DVar80,SVar85);
              SP_unsigned_long_SP_MEM_unsigned_long__operator_assign
                        ((SP_unsigned_long_SP_MEM_unsigned_long *)&local_b70,pvVar48);
              if (local_b70 != (short *)0x0) {
                SVar85 = (int)local_b48 * 4 + 4;
                DVar80 = 0;
                pvVar32 = GetProcessHeap();
                pvVar48 = HeapAlloc(pvVar32,DVar80,SVar85);
                SP_unsigned_long_SP_MEM_unsigned_long__operator_assign
                          ((SP_unsigned_long_SP_MEM_unsigned_long *)local_b6c,pvVar48);
                puVar27 = PTR_FUN_1008fc28;
                if (local_b6c[0] != (IMAGE_DOS_HEADER *)0x0) {
                  piVar74 = &local_bd8;
                  ppIVar71 = &local_b48;
                  uVar79 = 8;
                  psVar62 = local_b70;
                  __empty_global_delete();
                  iVar84 = ((code)puVar27)(uVar79,ppIVar71,psVar62,piVar74);
                  if (iVar84 == 0) goto LAB_10032216;
                  local_b04 = (IMAGE_DOS_HEADER *)local_b70;
                  local_b20 = local_b6c[0];
                  local_af8 = (IMAGE_DOS_HEADER *)0x0;
                  pIVar33 = (IMAGE_DOS_HEADER *)0x0;
                  if (local_b48 != (IMAGE_DOS_HEADER *)0x0) {
                    psVar62 = local_b70;
                    do {
                      puVar27 = (undefined*)(PTR_FUN_1008fc30);
                      uVar79 = 0;
                      psVar58 = psVar62;
                      __empty_global_delete();
                      sVar43 = ((code)puVar27)(psVar58,uVar79);
                      local_b20->e_magic[0] = (char)sVar43;
                      local_b20->e_magic[1] = (char)(sVar43 >> 8);
                      local_b20->e_cblp = (short)(sVar43 >> 0x10);
                      psVar58 = psVar62;
                      do {
                        sVar4 = *psVar58;
                        psVar58 = psVar58 + 1;
                      } while (sVar4 != (wchar_t)local_b9c);
                      local_b20 = (IMAGE_DOS_HEADER *)&local_b20->e_cp;
                      psVar62 = psVar62 + ((int)psVar58 - (int)(psVar62 + 1) >> 1) + 1;
                      local_af8 = (IMAGE_DOS_HEADER *)((int)local_af8->e_magic + 1);
                    } while (local_af8 < local_b48);
                    pIVar33 = local_af0;
                  }
                  local_b20->e_magic[0] = '\t';
                  local_b20->e_magic[1] = '\x04';
                  local_b20->e_cblp = 0;
                  local_b7c = local_b6c[0];
                  local_b04 = (IMAGE_DOS_HEADER *)(local_b48->e_magic + 1);
                  local_b6c[0] = (IMAGE_DOS_HEADER *)0x0;
                  goto LAB_10032391;
                }
              }
              pIVar33 = (IMAGE_DOS_HEADER *)0x8007000e;
LAB_1003223d:
              local_af0 = pIVar33;
            }
LAB_10032391:
            SP_unsigned_char_SP_MEM_unsigned_char__Reset
                      ((SP_unsigned_char_SP_MEM_unsigned_char *)local_b6c);
            SP_unsigned_char_SP_MEM_unsigned_char__Reset
                      ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_b70);
            puVar27 = (undefined*)(PTR_FUN_1008fc2c);
            if ((int)pIVar33 < 0) {
LAB_10032b9c:
              if (local_b74 != (undefined4 *)0x0) {
                uVar35 = 0;
                do {
                  if (*(int *)((int)local_b74 + uVar35) != 0) {
                    psVar58 = *(short **)((int)local_b74 + uVar35);
                    psVar62 = psVar58 + 1;
                    do {
                      sVar4 = *psVar58;
                      psVar58 = psVar58 + 1;
                    } while (sVar4 != (wchar_t)local_b9c);
                    puVar45 = *(undefined1 **)((int)local_b74 + uVar35);
                    for (iVar84 = ((int)psVar58 - (int)psVar62 >> 1) * 2 + 2; iVar84 != 0;
                        iVar84 = iVar84 + -1) {
                      *puVar45 = 0;
                      puVar45 = puVar45 + 1;
                    }
                    pvVar48 = *(LPVOID *)((int)local_b74 + uVar35);
                    DVar80 = 0;
                    pvVar32 = GetProcessHeap();
                    HeapFree(pvVar32,DVar80,pvVar48);
                  }
                  uVar35 = uVar35 + 4;
                } while (uVar35 < 0xc);
              }
            }
            else {
              pIVar33 = (IMAGE_DOS_HEADER *)0x0;
              local_b20 = (IMAGE_DOS_HEADER *)0x0;
              if (local_b04 != (IMAGE_DOS_HEADER *)0x0) {
                do {
                  pIVar69 = (IMAGE_DOS_HEADER *)0x0;
                  do {
                    if (*(int *)(local_b7c->e_magic + (int)pIVar33 * 4) ==
                        (&DAT_10006fb8)[(int)pIVar69]) {
                      local_b20 = pIVar69;
                      goto LAB_100323f4;
                    }
                    pIVar69 = (IMAGE_DOS_HEADER *)(pIVar69->e_magic + 1);
                  } while (pIVar69 < (IMAGE_DOS_HEADER *)0x26);
                  pIVar33 = (IMAGE_DOS_HEADER *)(pIVar33->e_magic + 1);
                } while (pIVar33 < local_b04);
              }
LAB_100323f4:
              pIVar33 = local_b20;
              puVar45 = local_c8;
              uVar87 = 0;
              uVar82 = 0x55;
              uVar79 = (&DAT_10006fb8)[(int)local_b20];
              local_b04 = (IMAGE_DOS_HEADER *)0x0;
              __empty_global_delete();
              iVar84 = ((code)puVar27)(uVar79,puVar45,uVar82,uVar87);
              puVar27 = PTR_FUN_1008fc20;
              if (iVar84 != 0) {
                puVar45 = local_44c;
                uVar82 = 0x10;
                uVar79 = 0x58;
                puVar75 = local_c8;
                __empty_global_delete();
                iVar84 = ((code)puVar27)(puVar75,uVar79,puVar45,uVar82);
                if (0 < iVar84) {
                  local_b04 = (IMAGE_DOS_HEADER *)(local_440 >> 0x1b & 1);
                  pIVar33 = local_b20;
                }
              }
              pwVar60 = L"Segoe UI Light";
              uVar35 = 0;
              do {
                auStack_354[uVar35] = pwVar60;
                pwVar56 = pwVar60;
                do {
                  wVar3 = *pwVar56;
                  pwVar56 = pwVar56 + 1;
                } while (wVar3 != (wchar_t)local_b9c);
                pwVar60 = pwVar60 + ((int)pwVar56 - (int)(pwVar60 + 1) >> 1) + 1;
                uVar35 = uVar35 + 1;
              } while (uVar35 < 0x13);
              iVar84 = (int)pIVar33 * 3;
              local_aec = (IMAGE_DOS_HEADER *)auStack_354[(byte)(&DAT_10007050)[iVar84]];
              local_ad4 = (IMAGE_DOS_HEADER *)auStack_354[(byte)(&DAT_10007051)[iVar84]];
              local_ac8 = (IMAGE_DOS_HEADER *)auStack_354[(byte)(&DAT_10007052)[iVar84]];
              SVar85 = 0x1c90;
              DVar80 = 0;
              pvVar32 = GetProcessHeap();
              pcVar44 = HeapAlloc(pvVar32,DVar80,SVar85);
              if (pcVar44 == (char *)0x0) {
                pIVar33 = (IMAGE_DOS_HEADER *)0x8007000e;
                local_af0 = pIVar33;
                goto LAB_10032b9c;
              }
              local_acc = (IMAGE_DOS_HEADER *)0xffffffff;
              local_374 = 0xab69605e;
              local_b24 = (IMAGE_DOS_HEADER *)&DAT_100076f2;
              local_afc = (IMAGE_DOS_HEADER *)0x392;
              local_370 = 0x7f1137f;
              local_b08 = (IMAGE_DOS_HEADER *)0x0;
              local_b18 = (IMAGE_DOS_HEADER *)(pcVar44 + 7);
              local_af8 = (IMAGE_DOS_HEADER *)0x0;
              local_b14 = (IMAGE_DOS_HEADER *)0x0;
              do {
                puVar45 = (undefined1 *)((int)local_b24 + 2);
                pIVar69 = (IMAGE_DOS_HEADER *)
                          CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)local_b24 + -2),
                                                     *(undefined1 *)((int)local_b24 + -1)),
                                            local_b24->e_magic[0]),
                                   *(undefined1 *)((int)local_b24 + 1));
                puVar24 = (undefined1 *)((int)local_b24 + 3);
                puVar75 = (undefined1 *)((int)local_b24 + 4);
                puVar25 = (undefined1 *)((int)local_b24 + 5);
                local_b24 = (IMAGE_DOS_HEADER *)((int)local_b24 + 8);
                pIVar33 = (IMAGE_DOS_HEADER *)
                          CONCAT31(CONCAT21(CONCAT11(*puVar45,*puVar24),*puVar75),*puVar25);
                uVar63 = (uint)pIVar33 ^ (uint)local_b14 ^ (uint)local_b08 ^ (uint)pIVar69 ^
                         0xac987321;
                uVar34 = (uint)local_b08 ^ (uint)pIVar69 ^
                         (uVar63 >> 0x16 | uVar63 << 10) +
                         (uVar63 + 0x54969fa2 >> 0x1b | (uVar63 + 0x54969fa2) * 0x20) * 0x137f;
                uVar63 = uVar63 ^ (uVar34 + 0x7f1137f >> 9 | (uVar34 + 0x7f1137f) * 0x800000) *
                                  0xab69 - (uVar34 >> 0x1e | uVar34 << 2);
                uVar34 = uVar34 ^ (uVar63 * 0x605e - (uVar63 >> 0xd)) + 0xf8a9375e;
                uVar63 = uVar63 ^ (uVar34 >> 0x1a | (uVar34 ^ 0xab69) << 6) * 0x7f1 -
                                  (uVar34 >> 0x1e | uVar34 << 2);
                uVar34 = uVar34 ^ 0x7f1137f - (uVar63 ^ 0xab69605e);
                uVar63 = uVar63 ^ (uVar34 >> 6 | uVar34 << 0x1a) ^ (uVar34 ^ 0x137f) * 0xab69;
                uVar34 = uVar34 ^ (uVar63 >> 0x1e | uVar63 << 2) +
                                  (uVar63 + 0x7f1137f >> 0xf | (uVar63 + 0x7f1137f) * 0x20000) *
                                  0x605e;
                uVar63 = uVar63 ^ (uVar34 + 0x54969fa2 >> 0xe | (uVar34 + 0x54969fa2) * 0x40000) *
                                  0x7f1 - (uVar34 >> 0x18 | uVar34 << 8);
                uVar34 = uVar34 ^ (uVar63 >> 10 | uVar63 << 0x16) ^
                                  ((uVar63 ^ 0xab69605e) >> 0xc | (uVar63 ^ 0xab69605e) << 0x14) *
                                  0x137f;
                uVar63 = (uVar34 ^ 0x7f1) * 0xab69 ^ uVar34 >> 10 ^ uVar63;
                uVar35 = ~uVar63;
                uVar34 = uVar34 ^ ((uVar35 >> 5 | uVar35 << 0x1b) + 0x605e) * 0x7f1;
                uVar63 = uVar34 - 0x7f1 ^ uVar63;
                uVar35 = uVar63 ^ 0xab69605e;
                uVar63 = uVar63 ^ 0xab6967af;
                uVar34 = uVar34 ^ (uVar63 >> 0x1e | uVar63 << 2) * 0x137f + (uVar35 >> 2);
                uVar35 = uVar35 ^ (uVar34 >> 0x19 | uVar34 << 7) +
                                  (uVar34 + 0xf80eec81 >> 6 | (uVar34 + 0xf80eec81) * 0x4000000) *
                                  0xab69;
                uVar34 = uVar34 ^ (uVar35 >> 9 | uVar35 << 0x17) + (uVar35 ^ 0x137f) * 0x605e;
                uVar35 = uVar35 ^ (uVar34 >> 0x19 | uVar34 << 7) +
                                  (uVar34 >> 0x1b | (uVar34 ^ 0xab69) << 5) * 0x7f1;
                uVar34 = uVar34 ^ uVar35 ^ 0xac987321;
                uVar35 = uVar35 ^ (uVar34 >> 3 | uVar34 << 0x1d) * 0x137f + 0xf2f22be9;
                uVar34 = uVar34 ^ (uVar35 + 0xf80eec81 >> 1) * 0x605e -
                                  (uVar35 >> 6 | uVar35 << 0x1a);
                uVar35 = uVar35 ^ (uVar34 >> 0x12 | uVar34 << 0xe) +
                                  (uVar34 + 0xab69605e >> 0x1d | (uVar34 + 0xab69605e) * 8) * 0x7f1;
                uVar34 = uVar34 ^ (uVar35 + 0xab69605e >> 0x11 | (uVar35 + 0xab69605e) * 0x8000) *
                                  0x137f - (uVar35 >> 0xe | uVar35 << 0x12);
                uVar35 = uVar35 ^ (uVar34 ^ 0x605e) * 0xab69 ^ uVar34 >> 3;
                local_b08 = (IMAGE_DOS_HEADER *)
                            (uVar34 ^ (uVar35 >> 0x1e | uVar35 << 2) ^
                                      (uVar35 >> 0x1c | (uVar35 ^ 0x7f1137f) << 4) * 0x605e ^
                                      (uint)local_af8);
                local_b14 = (IMAGE_DOS_HEADER *)(uVar35 ^ (uint)local_acc);
                *(char *)((int)local_b18 + -4) = (char)local_b08;
                local_b18->e_magic[0] = (char)local_b14;
                *(char *)((int)local_b18 + -5) = (char)((uint)local_b08 >> 8);
                *(char *)((int)local_b18 + -1) = (char)((uint)local_b14 >> 8);
                *(char *)((int)local_b18 + -6) = (char)((uint)local_b08 >> 0x10);
                *(char *)((int)local_b18 + -2) = (char)((uint)local_b14 >> 0x10);
                *(char *)((int)local_b18 + -7) = (char)((uint)local_b08 >> 0x18);
                *(char *)((int)local_b18 + -3) = (char)((uint)local_b14 >> 0x18);
                local_b18 = (IMAGE_DOS_HEADER *)((int)local_b18 + 8);
                local_afc = (IMAGE_DOS_HEADER *)(local_afc[-1].e_program + 0x3f);
                local_af8 = pIVar69;
                local_acc = pIVar33;
              } while (local_afc != (IMAGE_DOS_HEADER *)0x0);
              uVar35 = 0;
              uVar34 = 0;
              uVar63 = 0;
              uVar66 = 0;
              uVar73 = 0;
              do {
                puVar81 = (uint *)(pcVar44 + uVar35);
                uVar35 = uVar35 + 0x10;
                uVar34 = uVar34 ^ *puVar81;
                uVar63 = uVar63 ^ puVar81[1];
                uVar66 = uVar66 ^ puVar81[2];
                uVar73 = uVar73 ^ puVar81[3];
              } while (uVar35 < 0x1c90);
              uVar35 = uVar34 ^ uVar66 ^ uVar63 ^ uVar73;
              uVar35 = uVar35 ^ uVar35 >> 0x10;
              if (((uVar35 ^ uVar35 >> 8) & 0xff) != 0x7f) {
                pIVar33 = (IMAGE_DOS_HEADER *)0xc004d501;
                DVar80 = 0;
                local_af0 = (IMAGE_DOS_HEADER *)0xc004d501;
                pvVar32 = GetProcessHeap();
                HeapFree(pvVar32,DVar80,pcVar44);
                goto LAB_10032b9c;
              }
              local_b10 = (IMAGE_DOS_HEADER *)0x1c90;
              uVar35 = 0;
              local_af0 = (IMAGE_DOS_HEADER *)0x0;
              pcVar59 = pcVar44;
              do {
                pIVar33 = (IMAGE_DOS_HEADER *)0x0;
                do {
                  if (local_b20 == pIVar33) {
                    auStack_2e8[uVar35] = pcVar59;
                  }
                  local_af8 = (IMAGE_DOS_HEADER *)(pcVar59 + 1);
                  pcVar61 = pcVar59;
                  do {
                    cVar2 = *pcVar61;
                    pcVar61 = pcVar61 + 1;
                  } while (cVar2 != '\0');
                  pcVar59 = pcVar59 + (int)(pcVar61 + (1 - (int)local_af8));
                  pIVar33 = (IMAGE_DOS_HEADER *)(pIVar33->e_magic + 1);
                } while (pIVar33 < (IMAGE_DOS_HEADER *)0x26);
                uVar35 = uVar35 + 1;
              } while (uVar35 < 6);
              SVar85 = 0xc;
              DVar80 = 0;
              local_b78 = pcVar44;
              pvVar32 = GetProcessHeap();
              pvVar48 = HeapAlloc(pvVar32,DVar80,SVar85);
              SP_unsigned_long_SP_MEM_unsigned_long__operator_assign
                        ((SP_unsigned_long_SP_MEM_unsigned_long *)&local_b74,pvVar48);
              if (local_b74 != (undefined4 *)0x0) {
                local_b20 = (IMAGE_DOS_HEADER *)&local_1c;
                *local_b74 = 0;
                local_b74[1] = 0;
                local_b74[2] = 0;
                uVar35 = 0;
                do {
                  uVar34 = 0;
LAB_100329e2:
                  if (*(word *)local_b20->e_magic != (&DAT_100070c4)[uVar34]) goto code_r0x100329ec;
                  pcVar59 = (char *)auStack_2e8[uVar34];
                  local_af8 = (IMAGE_DOS_HEADER *)PTR_FUN_1008fc38;
                  local_acc = (IMAGE_DOS_HEADER *)(pcVar59 + 1);
                  pcVar44 = pcVar59;
                  do {
                    cVar2 = *pcVar44;
                    pcVar44 = pcVar44 + 1;
                  } while (cVar2 != '\0');
                  uVar76 = 0;
                  uVar87 = 0;
                  pcVar44 = pcVar44 + (1 - (int)local_acc);
                  uVar82 = 0;
                  uVar79 = 0xfde9;
                  pcVar61 = pcVar59;
                  __empty_global_delete();
                  local_af8 = (IMAGE_DOS_HEADER *)
                              ((code)local_af8)(uVar79,uVar82,pcVar61,pcVar44,uVar87,uVar76);
                  if (local_af8 == (IMAGE_DOS_HEADER *)0x0) {
                    pIVar69 = (IMAGE_DOS_HEADER *)GetLastError();
                    pIVar33 = (IMAGE_DOS_HEADER *)((uint)pIVar69 & 0xffff | 0x80070000);
                    if ((int)pIVar69 < 1) {
                      pIVar33 = pIVar69;
                    }
                    local_af0 = pIVar33;
                    if (-1 < (int)pIVar33) {
                      pIVar33 = (IMAGE_DOS_HEADER *)0x80004005;
                      local_af0 = pIVar33;
                    }
                    goto LAB_10032b9c;
                  }
                  SVar85 = (int)local_af8 * 2;
                  DVar80 = 0;
                  pvVar32 = GetProcessHeap();
                  pvVar48 = HeapAlloc(pvVar32,DVar80,SVar85);
                  *(LPVOID *)(uVar35 + (int)local_b74) = pvVar48;
                  if (*(int *)(uVar35 + (int)local_b74) == 0) {
                    pIVar33 = (IMAGE_DOS_HEADER *)0x8007000e;
                    local_af0 = (IMAGE_DOS_HEADER *)0x8007000e;
                    goto LAB_10032b9c;
                  }
                  pIVar33 = *(IMAGE_DOS_HEADER **)((int)local_b74 + uVar35);
                  local_acc = (IMAGE_DOS_HEADER *)PTR_FUN_1008fc38;
                  local_b18 = (IMAGE_DOS_HEADER *)(pcVar59 + 1);
                  pcVar44 = pcVar59;
                  do {
                    cVar2 = *pcVar44;
                    pcVar44 = pcVar44 + 1;
                  } while (cVar2 != '\0');
                  pcVar44 = pcVar44 + (1 - (int)local_b18);
                  uVar82 = 0;
                  uVar79 = 0xfde9;
                  pIVar69 = local_af8;
                  local_b14 = pIVar33;
                  __empty_global_delete();
                  iVar84 = ((code)local_acc)(uVar79,uVar82,pcVar59,pcVar44,pIVar33,pIVar69);
                  if (iVar84 == 0) {
                    pIVar69 = (IMAGE_DOS_HEADER *)GetLastError();
                    pIVar33 = (IMAGE_DOS_HEADER *)((uint)pIVar69 & 0xffff | 0x80070000);
                    if ((int)pIVar69 < 1) {
                      pIVar33 = pIVar69;
                    }
                    local_af0 = pIVar33;
                    if (-1 < (int)pIVar33) {
                      pIVar33 = (IMAGE_DOS_HEADER *)0x80004005;
                      local_af0 = pIVar33;
                    }
                    goto LAB_10032b9c;
                  }
LAB_10032adb:
                  local_b20 = (IMAGE_DOS_HEADER *)&local_b20->e_cblp;
                  uVar35 = uVar35 + 4;
                  if (0xb < uVar35) {
                    local_b84 = local_b74;
                    pIVar33 = (IMAGE_DOS_HEADER *)0x0;
                    local_b74 = (undefined4 *)0x0;
                    local_8b8 = local_b04;
                    goto LAB_10032b9c;
                  }
                } while( true );
              }
              pIVar33 = (IMAGE_DOS_HEADER *)0x8007000e;
              local_af0 = (IMAGE_DOS_HEADER *)0x8007000e;
            }
            pcVar44 = local_b78;
            pIVar69 = local_b10;
            if (local_b78 != (char *)0x0) {
              for (; pIVar69 != (IMAGE_DOS_HEADER *)0x0;
                  pIVar69 = (IMAGE_DOS_HEADER *)(pIVar69[-1].e_program + 0x3f)) {
                *pcVar44 = '\0';
                pcVar44 = pcVar44 + 1;
              }
            }
            SP_unsigned_char_SP_MEM_unsigned_char__Reset
                      ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_b74);
            SP_unsigned_char_SP_MEM_unsigned_char__Reset
                      ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_b78);
            SP_unsigned_char_SP_MEM_unsigned_char__Reset
                      ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_b7c);
            puVar27 = PTR_FUN_1008fc8c;
            if (-1 < (int)pIVar33) {
              local_8b0 = (IMAGE_DOS_HEADER *)*local_b84;
              local_8ac = (IMAGE_DOS_HEADER *)local_b84[1];
              local_8a8 = (short *)local_b84[2];
              uVar87 = 0;
              puVar52 = &local_c2c;
              uVar82 = 0;
              uVar79 = 0x42;
              local_c28 = 0;
              local_c2c = 0xc;
              __empty_global_delete();
              iVar84 = ((code)puVar27)(uVar79,uVar82,puVar52,uVar87);
              pIVar33 = local_ad0;
              if (iVar84 == 0) {
                pIVar33 = (IMAGE_DOS_HEADER *)GetLastError();
                local_af0 = (IMAGE_DOS_HEADER *)((uint)pIVar33 & 0xffff | 0x80070000);
                if ((int)pIVar33 < 1) {
                  local_af0 = pIVar33;
                }
                if (-1 < (int)local_af0) {
                  local_af0 = (IMAGE_DOS_HEADER *)0x80004005;
                }
                local_8b4 = (IMAGE_DOS_HEADER *)0x0;
              }
              else {
                local_8b4 = (IMAGE_DOS_HEADER *)((uint)local_c28 & 1);
                local_b10 = (IMAGE_DOS_HEADER *)0x2a;
                if (local_ad0 == (IMAGE_DOS_HEADER *)0x1) {
                  local_ad8 = (IMAGE_DOS_HEADER *)0x2a;
LAB_10032d30:
                  local_adc = (IMAGE_DOS_HEADER *)0xb;
                }
                else {
                  if (local_ad0 == (IMAGE_DOS_HEADER *)0x2) {
                    local_ad8 = (IMAGE_DOS_HEADER *)0xf;
                    goto LAB_10032d30;
                  }
                  if (local_ad0 == (IMAGE_DOS_HEADER *)0x3) {
                    local_ad8 = (IMAGE_DOS_HEADER *)0xe1;
                    local_adc = (IMAGE_DOS_HEADER *)0xe1;
                  }
                }
                local_b04 = (IMAGE_DOS_HEADER *)0x60;
                memset(local_768,0,0xdc);
                puVar27 = PTR_FUN_1008fc48;
                local_724 = 0xdc;
                puVar45 = local_768;
                uVar82 = 0xffffffff;
                uVar79 = 0;
                __empty_global_delete();
                iVar84 = ((code)puVar27)(uVar79,uVar82,puVar45);
                if (iVar84 != 0) {
                  local_3c8 = 0;
                  local_3cc = 0;
                  local_3c4 = local_6bc;
                  local_3c0 = local_6b8;
                  local_b04 = (IMAGE_DOS_HEADER *)(uint)local_6c2;
                  if ((IMAGE_DOS_HEADER *)(uint)local_6c2 < (IMAGE_DOS_HEADER *)0x60) {
                    local_b04 = (IMAGE_DOS_HEADER *)0x60;
                  }
                }
                local_acc = local_ac8;
                if (pIVar33 == (IMAGE_DOS_HEADER *)0x1) {
                  local_acc = local_aec;
                }
                local_b20 = local_3c4;
                local_af8 = local_3c0;
                memset(local_630,0,0x5c);
                puVar27 = (undefined*)(PTR_FUN_1008fc54);
                pIVar33 = (IMAGE_DOS_HEADER *)0x0;
                local_af0 = (IMAGE_DOS_HEADER *)0x0;
                uVar87 = 0x403;
                uVar82 = 0;
                uVar79 = 0;
                __empty_global_delete();
                local_b14 = (IMAGE_DOS_HEADER *)((code)puVar27)(uVar79,uVar82,uVar87);
                puVar27 = (undefined*)(PTR_FUN_1008fc34);
                if (local_b14 == (IMAGE_DOS_HEADER *)0x0) {
LAB_10032e3c:
                  pIVar33 = (IMAGE_DOS_HEADER *)GetLastError();
                  local_af0 = (IMAGE_DOS_HEADER *)((uint)pIVar33 & 0xffff | 0x80070000);
                  if ((int)pIVar33 < 1) {
                    local_af0 = pIVar33;
                  }
                  if (-1 < (int)local_af0) {
                    local_af0 = (IMAGE_DOS_HEADER *)0x80004005;
                  }
                }
                else {
                  uVar79 = 0x48;
                  pIVar69 = local_ad8;
                  pIVar46 = local_b04;
                  __empty_global_delete();
                  local_630[0] = ((code)puVar27)(pIVar69,pIVar46,uVar79);
                  local_630[0] = -local_630[0];
                  local_620 = 400;
                  local_616 = 5;
                  StringCchCopyW((ushort *)local_acc,(uint)pIVar69,(ushort *)pIVar46);
                  puVar27 = PTR_FUN_1008fbe8;
                  piVar74 = local_630;
                  __empty_global_delete();
                  pIVar69 = (IMAGE_DOS_HEADER *)((code)puVar27)(piVar74);
                  if (pIVar69 == (IMAGE_DOS_HEADER *)0x0) {
                    pIVar69 = (IMAGE_DOS_HEADER *)GetLastError();
                    pIVar33 = (IMAGE_DOS_HEADER *)((uint)pIVar69 & 0xffff | 0x80070000);
                    if ((int)pIVar69 < 1) {
                      pIVar33 = pIVar69;
                    }
                    local_af0 = pIVar33;
                    if (-1 < (int)pIVar33) {
                      pIVar33 = (IMAGE_DOS_HEADER *)0x80004005;
                      local_af0 = (IMAGE_DOS_HEADER *)0x80004005;
                    }
                  }
                  else {
                    local_8a4 = pIVar69;
                  }
                  puVar27 = PTR_FUN_1008fc88;
                  uVar79 = 0;
                  pIVar69 = local_b14;
                  __empty_global_delete();
                  ((code)puVar27)(uVar79,pIVar69);
                  if ((int)pIVar33 < 0) goto LAB_10032e66;
                  if (local_ad0 == (IMAGE_DOS_HEADER *)0x1) {
                    local_ac8 = local_aec;
                  }
                  memset(local_5d4,0,0x5c);
                  puVar27 = (undefined*)(PTR_FUN_1008fc54);
                  pIVar33 = (IMAGE_DOS_HEADER *)0x0;
                  local_af0 = (IMAGE_DOS_HEADER *)0x0;
                  uVar87 = 0x403;
                  uVar82 = 0;
                  uVar79 = 0;
                  __empty_global_delete();
                  local_ad8 = (IMAGE_DOS_HEADER *)((code)puVar27)(uVar79,uVar82,uVar87);
                  puVar27 = (undefined*)(PTR_FUN_1008fc34);
                  if (local_ad8 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10032e3c;
                  uVar79 = 0x48;
                  pIVar69 = local_adc;
                  pIVar46 = local_b04;
                  __empty_global_delete();
                  local_5d4[0] = ((code)puVar27)(pIVar69,pIVar46,uVar79);
                  local_5d4[0] = -local_5d4[0];
                  local_5c4 = 400;
                  local_5ba = 5;
                  StringCchCopyW((ushort *)local_ac8,(uint)pIVar69,(ushort *)pIVar46);
                  puVar27 = PTR_FUN_1008fbe8;
                  piVar74 = local_5d4;
                  __empty_global_delete();
                  pIVar69 = (IMAGE_DOS_HEADER *)((code)puVar27)(piVar74);
                  if (pIVar69 == (IMAGE_DOS_HEADER *)0x0) {
                    pIVar69 = (IMAGE_DOS_HEADER *)GetLastError();
                    pIVar33 = (IMAGE_DOS_HEADER *)((uint)pIVar69 & 0xffff | 0x80070000);
                    if ((int)pIVar69 < 1) {
                      pIVar33 = pIVar69;
                    }
                    local_af0 = pIVar33;
                    if (-1 < (int)pIVar33) {
                      pIVar33 = (IMAGE_DOS_HEADER *)0x80004005;
                      local_af0 = (IMAGE_DOS_HEADER *)0x80004005;
                    }
                  }
                  else {
                    local_8a0 = pIVar69;
                  }
                  puVar27 = PTR_FUN_1008fc88;
                  uVar79 = 0;
                  pIVar69 = local_ad8;
                  __empty_global_delete();
                  ((code)puVar27)(uVar79,pIVar69);
                  pIVar69 = local_8b0;
                  puVar27 = PTR_FUN_1008fc14;
                  if ((int)pIVar33 < 0) goto LAB_10032e66;
                  if (local_ad0 == (IMAGE_DOS_HEADER *)0x1) {
LAB_100331b6:
                    local_ac8 = local_b20;
                    pIVar33 = local_af8;
                  }
                  else if (local_ad0 == (IMAGE_DOS_HEADER *)0x2) {
                    local_ac8 = (IMAGE_DOS_HEADER *)
                                ((int)(local_b20->e_magic + ((int)local_b20 >> 0x1f & 3)) >> 2);
                    pIVar33 = (IMAGE_DOS_HEADER *)0x0;
                  }
                  else {
                    local_ac8 = (IMAGE_DOS_HEADER *)0x0;
                    pIVar33 = (IMAGE_DOS_HEADER *)0x0;
                    if (local_ad0 == (IMAGE_DOS_HEADER *)0x3) goto LAB_100331b6;
                  }
                  GhidraSub(&(uStack_3d4), 0, 4) = local_ac8;
                  GhidraSub(&(uStack_3d4), 4, 4) = pIVar33;
                  if (local_ad0 == (IMAGE_DOS_HEADER *)0x1) {
                    local_adc = (IMAGE_DOS_HEADER *)0x96;
                    local_aec = (IMAGE_DOS_HEADER *)0x20;
LAB_10033236:
                    local_ad8 = (IMAGE_DOS_HEADER *)0x0;
                  }
                  else {
                    if ((local_ad0 == (IMAGE_DOS_HEADER *)0x2) ||
                       (local_ad0 == (IMAGE_DOS_HEADER *)0x3)) {
                      local_adc = (IMAGE_DOS_HEADER *)0x0;
                      local_b10 = (IMAGE_DOS_HEADER *)0x0;
                      local_aec = (IMAGE_DOS_HEADER *)0x0;
                      goto LAB_10033236;
                    }
                    local_b10 = local_b44;
                  }
                  local_ac8 = (IMAGE_DOS_HEADER *)
                              ((int)local_ac8 + (-(int)local_ad8 - (int)local_adc));
                  pIVar33 = local_ae4;
                  pIVar46 = local_8a4;
                  local_88c = local_ac8;
                  local_87c = local_ac8;
                  __empty_global_delete();
                  local_b20 = (IMAGE_DOS_HEADER *)((code)puVar27)(pIVar33,pIVar46);
                  puVar27 = PTR_FUN_1008fc44;
                  uVar87 = 0;
                  uVar82 = 0xc50;
                  ppIVar71 = &local_894;
                  uVar79 = 0xffffffff;
                  pIVar33 = local_ae4;
                  __empty_global_delete();
                  local_af8 = (IMAGE_DOS_HEADER *)
                              ((code)puVar27)(pIVar33,pIVar69,uVar79,ppIVar71,uVar82,uVar87);
                  puVar27 = PTR_FUN_1008fc14;
                  local_af0 = (IMAGE_DOS_HEADER *)0x80004005;
                  if (local_af8 != (IMAGE_DOS_HEADER *)0x0) {
                    local_af0 = (IMAGE_DOS_HEADER *)0x0;
                  }
                  if (local_b20 != (IMAGE_DOS_HEADER *)0x0) {
                    pIVar33 = local_ae4;
                    pIVar69 = local_b20;
                    __empty_global_delete();
                    ((code)puVar27)(pIVar33,pIVar69);
                  }
                  pIVar33 = local_8ac;
                  puVar27 = PTR_FUN_1008fc14;
                  if (local_af8 != (IMAGE_DOS_HEADER *)0x0) {
                    pIVar69 = local_ae4;
                    pIVar46 = local_8a0;
                    __empty_global_delete();
                    local_b20 = (IMAGE_DOS_HEADER *)((code)puVar27)(pIVar69,pIVar46);
                    puVar27 = PTR_FUN_1008fc44;
                    uVar87 = 0;
                    uVar82 = 0xc50;
                    ppIVar71 = &local_884;
                    uVar79 = 0xffffffff;
                    pIVar69 = local_ae4;
                    __empty_global_delete();
                    local_af8 = (IMAGE_DOS_HEADER *)
                                ((code)puVar27)(pIVar69,pIVar33,uVar79,ppIVar71,uVar82,uVar87);
                    puVar27 = PTR_FUN_1008fc14;
                    local_af0 = (IMAGE_DOS_HEADER *)0x80004005;
                    if (local_af8 != (IMAGE_DOS_HEADER *)0x0) {
                      local_af0 = (IMAGE_DOS_HEADER *)0x0;
                    }
                    if (local_b20 != (IMAGE_DOS_HEADER *)0x0) {
                      pIVar33 = local_ae4;
                      pIVar69 = local_b20;
                      __empty_global_delete();
                      ((code)puVar27)(pIVar33,pIVar69);
                    }
                    puVar27 = (undefined*)(PTR_OnMediaHandlerProcessingStateChanged_1008fc80);
                    if (local_af8 != (IMAGE_DOS_HEADER *)0x0) {
                      if (((local_ad0 == (IMAGE_DOS_HEADER *)0x2) ||
                          (local_ad0 == (IMAGE_DOS_HEADER *)0x3)) &&
                         (local_ac8 = local_87c, (int)local_87c < (int)local_88c)) {
                        local_ac8 = local_88c;
                      }
                      pIVar33 = local_ac8;
                      if (local_8b8 == (IMAGE_DOS_HEADER *)0x0) {
                        ppIVar71 = &local_894;
                        pIVar69 = local_adc;
                        pIVar46 = local_b10;
                        __empty_global_delete();
                        ((code)puVar27)(ppIVar71,pIVar69,pIVar46);
                        pbVar50 = (byte *)((int)local_aec->e_magic + (int)local_888->e_magic);
                        pIVar69 = local_adc;
                      }
                      else {
                        pbVar50 = (byte *)(((int)local_ad8 - (int)local_88c) + (int)local_ac8);
                        ppIVar71 = &local_894;
                        pIVar69 = local_b10;
                        __empty_global_delete();
                        ((code)puVar27)(ppIVar71,pbVar50,pIVar69);
                        pbVar50 = (byte *)((int)local_aec->e_magic + (int)local_888->e_magic);
                        pIVar69 = (IMAGE_DOS_HEADER *)
                                  (((int)local_ad8 - (int)local_87c) + (int)pIVar33);
                      }
                      puVar27 = (undefined*)(PTR_OnMediaHandlerProcessingStateChanged_1008fc80);
                      ppIVar71 = &local_884;
                      __empty_global_delete();
                      ((code)puVar27)(ppIVar71,pIVar69,pbVar50);
                      if ((local_ad0 == (IMAGE_DOS_HEADER *)0x2) ||
                         (local_ad0 == (IMAGE_DOS_HEADER *)0x3)) {
                        GhidraSub(&(uStack_3d4), 0, 4) = pIVar33;
                        GhidraSub(&(uStack_3d4), 4, 4) = local_878;
                        local_898 = 0xffa8a8a8;
                      }
                      else if (local_ad0 == (IMAGE_DOS_HEADER *)0x1) {
                        local_898 = 0xffffff;
                        memset(local_68c,0,0x5c);
                        puVar27 = (undefined*)(PTR_FUN_1008fc54);
                        pIVar33 = (IMAGE_DOS_HEADER *)0x0;
                        local_af0 = (IMAGE_DOS_HEADER *)0x0;
                        uVar87 = 0x403;
                        uVar82 = 0;
                        uVar79 = 0;
                        __empty_global_delete();
                        local_ad8 = (IMAGE_DOS_HEADER *)((code)puVar27)(uVar79,uVar82,uVar87);
                        puVar27 = (undefined*)(PTR_FUN_1008fc34);
                        if (local_ad8 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10032e3c;
                        uVar79 = 0x48;
                        uVar35 = 0xb;
                        pIVar69 = local_b04;
                        __empty_global_delete();
                        local_68c[0] = ((code)puVar27)(uVar35,pIVar69,uVar79);
                        local_68c[0] = -local_68c[0];
                        local_67c = 400;
                        local_672 = 5;
                        StringCchCopyW((ushort *)local_ad4,uVar35,(ushort *)pIVar69);
                        puVar27 = PTR_FUN_1008fbe8;
                        piVar74 = local_68c;
                        __empty_global_delete();
                        iVar84 = ((code)puVar27)(piVar74);
                        if (iVar84 == 0) {
                          pIVar69 = (IMAGE_DOS_HEADER *)GetLastError();
                          pIVar33 = (IMAGE_DOS_HEADER *)((uint)pIVar69 & 0xffff | 0x80070000);
                          if ((int)pIVar69 < 1) {
                            pIVar33 = pIVar69;
                          }
                          local_af0 = pIVar33;
                          if (-1 < (int)pIVar33) {
                            pIVar33 = (IMAGE_DOS_HEADER *)0x80004005;
                            local_af0 = (IMAGE_DOS_HEADER *)0x80004005;
                          }
                        }
                        else {
                          local_89c = iVar84;
                        }
                        puVar27 = PTR_FUN_1008fc88;
                        uVar79 = 0;
                        pIVar69 = local_ad8;
                        __empty_global_delete();
                        ((code)puVar27)(uVar79,pIVar69);
                        psVar62 = local_8a8;
                        puVar27 = PTR_FUN_1008fc14;
                        if (-1 < (int)pIVar33) {
                          local_86c = local_ac8;
                          pIVar33 = local_ae4;
                          iVar84 = local_89c;
                          __empty_global_delete();
                          local_ad8 = (IMAGE_DOS_HEADER *)((code)puVar27)(pIVar33,iVar84);
                          puVar27 = PTR_FUN_1008fc44;
                          uVar87 = 0;
                          uVar82 = 0x460;
                          piVar74 = &local_874;
                          uVar79 = 0xffffffff;
                          pIVar33 = local_ae4;
                          __empty_global_delete();
                          local_adc = (IMAGE_DOS_HEADER *)
                                      ((code)puVar27)(pIVar33,psVar62,uVar79,piVar74,uVar82,
                                                         uVar87);
                          puVar27 = PTR_FUN_1008fc14;
                          local_af0 = (IMAGE_DOS_HEADER *)0x80004005;
                          if (local_adc != (IMAGE_DOS_HEADER *)0x0) {
                            local_af0 = (IMAGE_DOS_HEADER *)0x0;
                          }
                          if (local_ad8 != (IMAGE_DOS_HEADER *)0x0) {
                            pIVar33 = local_ae4;
                            pIVar69 = local_ad8;
                            __empty_global_delete();
                            ((code)puVar27)(pIVar33,pIVar69);
                          }
                          pIVar33 = local_b04;
                          puVar27 = (undefined*)(PTR_FUN_1008fc34);
                          if (local_adc != (IMAGE_DOS_HEADER *)0x0) {
                            local_86c = (IMAGE_DOS_HEADER *)&local_86c->e_lfarlc;
                            if ((int)local_86c < 0x5a) {
                              local_86c = (IMAGE_DOS_HEADER *)0x5a;
                            }
                            uVar79 = 0x60;
                            local_868 = 0x20;
                            pIVar69 = local_b04;
                            __empty_global_delete();
                            local_874 = ((code)puVar27)(local_874,pIVar69,uVar79);
                            puVar27 = (undefined*)(PTR_FUN_1008fc34);
                            uVar79 = 0x60;
                            pIVar69 = pIVar33;
                            __empty_global_delete();
                            local_870 = ((code)puVar27)(local_870,pIVar69,uVar79);
                            puVar27 = (undefined*)(PTR_FUN_1008fc34);
                            uVar79 = 0x60;
                            pIVar69 = local_86c;
                            pIVar46 = pIVar33;
                            __empty_global_delete();
                            local_86c = (IMAGE_DOS_HEADER *)
                                        ((code)puVar27)(pIVar69,pIVar46,uVar79);
                            puVar27 = (undefined*)(PTR_FUN_1008fc34);
                            uVar82 = 0x60;
                            uVar79 = local_868;
                            __empty_global_delete();
                            local_868 = ((code)puVar27)(uVar79,pIVar33,uVar82);
                            puVar27 = (undefined*)(PTR_OnMediaHandlerProcessingStateChanged_1008fc80);
                            if (local_8b8 == (IMAGE_DOS_HEADER *)0x0) {
                              pIVar33 = local_87c;
                              if ((int)local_87c < (int)local_88c) {
                                pIVar33 = local_88c;
                              }
                              pIVar33 = (IMAGE_DOS_HEADER *)
                                        ((local_874 - (int)local_86c) + (int)pIVar33);
                            }
                            else {
                              pIVar33 = local_884;
                              if ((int)local_894 < (int)local_884) {
                                pIVar33 = local_894;
                              }
                            }
                            pwVar42 = &local_878->e_oemid;
                            piVar74 = &local_874;
                            __empty_global_delete();
                            ((code)puVar27)(piVar74,pIVar33,pwVar42);
                            goto LAB_10033746;
                          }
                        }
                        goto LAB_10032e66;
                      }
LAB_10033746:
                      puVar27 = PTR_OnPhodeoFileRenamed_1008fc7c;
                      local_ad8 = local_8b8;
                      local_adc = GhidraSub(&(uStack_3d4), 4, 4);
                      local_aec = (IMAGE_DOS_HEADER *)uStack_3d4;
                      local_3bc = 0;
                      uStack_3b8 = 0;
                      iStack_3b4 = 0;
                      iStack_3b0 = 0;
                      if (local_ad0 == (IMAGE_DOS_HEADER *)0x1) {
                        GhidraSub(&(auVar23), 8, 8) = 0;
                        GhidraSub(&(auVar23), 0, 8) = uStack_3d4;
                        _local_3dc = GhidraArrShl64(auVar23);
                      }
                      else if (local_ad0 == (IMAGE_DOS_HEADER *)0x2) {
                        puVar52 = local_474;
                        for (iVar84 = 10; iVar84 != 0; iVar84 = iVar84 + -1) {
                          *puVar52 = 0;
                          puVar52 = puVar52 + 1;
                        }
                        uVar82 = 1;
                        uVar79 = 0;
                        __empty_global_delete();
                        uVar79 = ((code)puVar27)(uVar79,uVar82);
                        puVar27 = PTR_OnPhodeoFileRenamed_1008fc5c;
                        puVar52 = local_474;
                        local_474[0] = 0x28;
                        __empty_global_delete();
                        iVar84 = ((code)puVar27)(uVar79,puVar52);
                        puVar27 = PTR_OnPhodeoFileRenamed_1008fc78;
                        if (iVar84 != 0) {
                          piVar74 = &local_460;
                          uVar79 = 0;
                          __empty_global_delete();
                          ((code)puVar27)(uVar79,piVar74);
                          puVar27 = PTR_OnPhodeoFileRenamed_1008fc78;
                          piVar74 = &local_458;
                          uVar79 = 0;
                          __empty_global_delete();
                          ((code)puVar27)(uVar79,piVar74);
                          local_3bc = local_460;
                          uStack_3b8 = uStack_45c;
                          iStack_3b4 = local_458;
                          iStack_3b0 = local_454;
                          if (local_ad8 == (IMAGE_DOS_HEADER *)0x0) {
                            local_460 = ((local_458 - (int)local_aec) * 0x5f) / 100;
                          }
                          else {
                            local_460 = (local_458 * 5) / 100 + local_460;
                          }
                          GhidraSub(&(local_3dc), 0, 4) = local_460;
                          iVar84 = (local_454 - (int)local_adc) * 0x5f;
LAB_10033844:
                          GhidraSub(&(local_3dc), 4, 4) = iVar84 / 100;
                        }
                      }
                      else if (local_ad0 == (IMAGE_DOS_HEADER *)0x3) {
                        puVar52 = local_49c;
                        for (iVar84 = 10; iVar84 != 0; iVar84 = iVar84 + -1) {
                          *puVar52 = 0;
                          puVar52 = puVar52 + 1;
                        }
                        uVar82 = 1;
                        uVar79 = 0;
                        __empty_global_delete();
                        uVar79 = ((code)puVar27)(uVar79,uVar82);
                        puVar27 = PTR_OnPhodeoFileRenamed_1008fc5c;
                        puVar52 = local_49c;
                        local_49c[0] = 0x28;
                        __empty_global_delete();
                        iVar84 = ((code)puVar27)(uVar79,puVar52);
                        puVar27 = PTR_OnPhodeoFileRenamed_1008fc78;
                        if (iVar84 != 0) {
                          piVar74 = &local_488;
                          uVar79 = 0;
                          __empty_global_delete();
                          ((code)puVar27)(uVar79,piVar74);
                          puVar27 = PTR_OnPhodeoFileRenamed_1008fc78;
                          piVar74 = &local_480;
                          uVar79 = 0;
                          __empty_global_delete();
                          ((code)puVar27)(uVar79,piVar74);
                          local_3bc = local_488;
                          uStack_3b8 = uStack_484;
                          GhidraSub(&(local_3dc), 0, 4) = ((local_480 - (int)local_aec) * 0x32) / 100;
                          iStack_3b4 = local_480;
                          iVar84 = (local_47c - (int)local_adc) * 0x32;
                          iStack_3b0 = local_47c;
                          goto LAB_10033844;
                        }
                      }
                      local_af0 = (IMAGE_DOS_HEADER *)0x0;
                    }
                  }
                }
              }
            }
LAB_10032e66:
            puVar27 = PTR_FUN_1008fc88;
            uVar79 = 0;
            pIVar33 = local_ae4;
            __empty_global_delete();
            ((code)puVar27)(uVar79,pIVar33);
          }
          do {
            iVar84 = 0;
            LOCK();
            if (DAT_10090b98 == 0) {
              DAT_10090b98 = 1;
            }
            else {
              iVar84 = DAT_10090b98;
            }
            UNLOCK();
          } while (iVar84 != 0);
          if ((0 < DAT_10090b94) && (DAT_10090b94 = DAT_10090b94 + -1, DAT_10090b94 == 0)) {
            uVar35 = 0;
            do {
              if (*(HMODULE *)((int)&DAT_10090468 + uVar35) != (HMODULE)0x0) {
                FreeLibrary(*(HMODULE *)((int)&DAT_10090468 + uVar35));
              }
              uVar35 = uVar35 + 0x10;
            } while (uVar35 < 0x40);
            memset(&DAT_10090468,0,0x40);
            ppuVar64 = &PTR_FUN_10002dd0;
            ppuVar72 = &PTR_FUN_1008fbd8;
            for (iVar84 = 0x2e; iVar84 != 0; iVar84 = iVar84 + -1) {
              *ppuVar72 = *ppuVar64;
              ppuVar64 = ppuVar64 + 1;
              ppuVar72 = ppuVar72 + 1;
            }
          }
          LOCK();
          DAT_10090b98 = 0;
          UNLOCK();
          SP_unsigned_char_SP_MEM_unsigned_char__Reset
                    ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_b84);
          if (-1 < (int)local_af0) {
            local_ad8 = (IMAGE_DOS_HEADER *)GhidraSub(&(local_3dc), 0, 4);
            pIVar33 = (IMAGE_DOS_HEADER *)((uint)local_abc & 0xf);
            local_adc = (IMAGE_DOS_HEADER *)GhidraSub(&(local_3dc), 4, 4);
            local_864 = 0;
            local_abc = pIVar33;
            memset(&local_860,0,0x50);
            puVar27 = PTR_FUN_1008fc00;
            local_aec = (IMAGE_DOS_HEADER *)0x1;
            uVar79 = 7;
            pIVar69 = local_ab8;
            __empty_global_delete();
            iVar84 = ((code)puVar27)(pIVar69,uVar79);
            puVar27 = PTR_FUN_1008fc0c;
            if (iVar84 == 0) {
LAB_1003394c:
              local_aec = (IMAGE_DOS_HEADER *)0x0;
LAB_10033954:
              if (pIVar33 == (IMAGE_DOS_HEADER *)0x1) goto LAB_1003395b;
            }
            else {
              puVar52 = &local_864;
              uVar79 = 0x54;
              __empty_global_delete();
              iVar84 = ((code)puVar27)(iVar84,uVar79,puVar52);
              if (iVar84 == 0) goto LAB_1003394c;
              if ((((local_852 != 0x20) || (local_850 == 0)) || (local_860 < 1)) || (local_85c < 1))
              {
                local_aec = (IMAGE_DOS_HEADER *)0x0;
              }
              if (local_aec == (IMAGE_DOS_HEADER *)0x0) goto LAB_10033954;
LAB_1003395b:
              puVar27 = (undefined*)(PTR_OnMediaHandlerProcessingStateChanged_1008fc80);
              ppIVar71 = &local_894;
              pIVar69 = local_ad8;
              pIVar46 = local_adc;
              __empty_global_delete();
              ((code)puVar27)(ppIVar71,pIVar69,pIVar46);
              puVar27 = (undefined*)(PTR_OnMediaHandlerProcessingStateChanged_1008fc80);
              ppIVar71 = &local_884;
              pIVar69 = local_ad8;
              pIVar46 = local_adc;
              __empty_global_delete();
              ((code)puVar27)(ppIVar71,pIVar69,pIVar46);
              puVar27 = PTR_FUN_1008fbec;
              if (pIVar33 == (IMAGE_DOS_HEADER *)0x1) {
                uVar79 = 0xb26720;
                if (local_8b4 != (IMAGE_DOS_HEADER *)0x0) {
                  uVar79 = 0;
                }
                __empty_global_delete();
                local_ac4 = (IMAGE_DOS_HEADER *)((code)puVar27)(uVar79);
              }
            }
            puVar27 = (undefined*)(PTR_OnPhodeoFileRenamed_1008fc18);
            uVar79 = 1;
            pIVar69 = local_ab8;
            __empty_global_delete();
            local_ad8 = (IMAGE_DOS_HEADER *)((code)puVar27)(pIVar69,uVar79);
            puVar27 = PTR_FUN_1008fbe0;
            local_adc = (IMAGE_DOS_HEADER *)0x810;
            if (local_8b8 != (IMAGE_DOS_HEADER *)0x0) {
              local_adc = (IMAGE_DOS_HEADER *)0x20812;
            }
            if (local_aec == (IMAGE_DOS_HEADER *)0x0) {
              bVar53 = 0xff;
              local_b20 = (IMAGE_DOS_HEADER *)0xff;
              if ((local_8b4 == (IMAGE_DOS_HEADER *)0x0) && (pIVar33 != (IMAGE_DOS_HEADER *)0x1)) {
                bVar53 = 0xc0;
              }
              local_aec = (IMAGE_DOS_HEADER *)CONCAT13(1,(uint3)bVar53 << 0x10);
              local_39c = (IMAGE_DOS_HEADER *)0x0;
              pIStack_398 = (IMAGE_DOS_HEADER *)0x0;
              pIStack_394 = (IMAGE_DOS_HEADER *)0x0;
              pIStack_390 = (IMAGE_DOS_HEADER *)0x0;
              local_3fc = (IMAGE_DOS_HEADER *)0x0;
              pIStack_3f8 = (IMAGE_DOS_HEADER *)0x0;
              pIStack_3f4 = (IMAGE_DOS_HEADER *)0x0;
              pIStack_3f0 = (IMAGE_DOS_HEADER *)0x0;
              pIVar69 = local_ab8;
              __empty_global_delete();
              pIVar46 = (IMAGE_DOS_HEADER *)((code)puVar27)(pIVar69);
              pIVar69 = local_abc;
              puVar27 = PTR_FUN_1008fbe4;
              local_ae0 = pIVar46;
              if (pIVar46 == (IMAGE_DOS_HEADER *)0x0) {
                GetLastError();
                goto LAB_10034a18;
              }
              if (pIVar33 == (IMAGE_DOS_HEADER *)0x1) {
                local_ad4 = (IMAGE_DOS_HEADER *)((int)local_87c - (int)local_884);
                if ((int)local_87c - (int)local_884 <= (int)local_88c - (int)local_894) {
                  local_ad4 = (IMAGE_DOS_HEADER *)((int)local_88c - (int)local_894);
                }
                local_ac8 = (IMAGE_DOS_HEADER *)((int)local_878 - (int)local_890);
                pIVar33 = (IMAGE_DOS_HEADER *)0x0;
                local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                if (local_8b8 != (IMAGE_DOS_HEADER *)0x0) {
                  local_ae8 = (IMAGE_DOS_HEADER *)
                              (((int)local_ad4 - (int)local_88c) + (int)local_894);
                  pIVar33 = (IMAGE_DOS_HEADER *)(((int)local_ad4 - (int)local_87c) + (int)local_884)
                  ;
                  local_3fc = pIVar33;
                  local_39c = local_ae8;
                }
                pIStack_3f4 = (IMAGE_DOS_HEADER *)(((int)pIVar33 - (int)local_884) + (int)local_87c)
                ;
                pIStack_394 = (IMAGE_DOS_HEADER *)
                              (((int)local_88c - (int)local_894) + (int)local_ae8);
                pIStack_3f8 = (IMAGE_DOS_HEADER *)((int)local_880 - (int)local_890);
                pIStack_390 = (IMAGE_DOS_HEADER *)((int)local_888 - (int)local_890);
                pIStack_3f0 = (IMAGE_DOS_HEADER *)
                              (((int)pIStack_3f8 - (int)local_880) + (int)local_878);
              }
              else {
                local_39c = local_894;
                local_ac8 = GhidraSub(&(uStack_3d4), 4, 4);
                local_ad4 = (IMAGE_DOS_HEADER *)uStack_3d4;
                pIStack_398 = local_890;
                pIStack_394 = local_88c;
                pIStack_390 = local_888;
                local_3fc = local_884;
                pIStack_3f8 = local_880;
                pIStack_3f4 = local_87c;
                pIStack_3f0 = local_878;
              }
              local_544 = -(int)local_ac8;
              local_bf4 = 0;
              local_540 = 1;
              uVar87 = 0;
              uVar82 = 0;
              local_53e = 0x20;
              puVar52 = &local_bf4;
              uVar79 = 0;
              puVar68 = &local_54c;
              local_524 = 0;
              local_53c = 0;
              local_534 = 0;
              local_52c = 0;
              local_54c = 0x28;
              local_b10 = pIStack_3f8;
              local_b04 = pIStack_3f0;
              local_af0 = pIStack_3f4;
              local_ae4 = pIStack_390;
              local_ad0 = pIStack_394;
              local_548 = local_ad4;
              __empty_global_delete();
              pIVar33 = (IMAGE_DOS_HEADER *)
                        ((code)puVar27)(pIVar46,puVar68,uVar79,puVar52,uVar82,uVar87);
              puVar27 = PTR_FUN_1008fc14;
              local_ae8 = pIVar33;
              if (pIVar33 == (IMAGE_DOS_HEADER *)0x0) {
                GetLastError();
                pIVar33 = local_ae0;
              }
              else {
                pIVar46 = local_ae0;
                __empty_global_delete();
                ((code)puVar27)(pIVar46,pIVar33);
                puVar27 = PTR_FUN_1008fc4c;
                if ((pIVar69 == (IMAGE_DOS_HEADER *)0x1) && (local_ac4 != (IMAGE_DOS_HEADER *)0x0))
                {
                  local_40c = 0;
                  local_408 = 0;
                  local_404 = local_ad4;
                  local_400 = local_ac8;
                  puVar52 = &local_40c;
                  pIVar33 = local_ae0;
                  pIVar46 = local_ac4;
                  __empty_global_delete();
                  ((code)puVar27)(pIVar33,puVar52,pIVar46);
                }
                local_af8 = local_8b4;
                local_acc = local_8a4;
                local_b14 = local_8b0;
                local_9b4 = 0;
                memset(&local_9b0,0,0x50);
                local_a08 = 0;
                memset(local_a04,0,0x50);
                local_b18 = (IMAGE_DOS_HEADER *)0x0;
                local_afc = (IMAGE_DOS_HEADER *)0x0;
                local_b08 = (IMAGE_DOS_HEADER *)0x0;
                memset(&local_578,0,0x2c);
                puVar27 = PTR_FUN_1008fc00;
                local_41c = 0;
                uStack_418 = 0;
                local_414 = 0;
                local_410 = 0;
                if (local_b14 == (IMAGE_DOS_HEADER *)0x0) goto LAB_100349e6;
                uVar79 = 7;
                pIVar33 = local_ae0;
                __empty_global_delete();
                iVar84 = ((code)puVar27)(pIVar33,uVar79);
                puVar27 = PTR_FUN_1008fc0c;
                if (iVar84 == 0) {
LAB_100349e0:
                  GetLastError();
                }
                else {
                  puVar52 = &local_9b4;
                  uVar79 = 0x54;
                  __empty_global_delete();
                  iVar84 = ((code)puVar27)(iVar84,uVar79,puVar52);
                  puVar27 = PTR_FUN_1008fbe0;
                  if (iVar84 != 0) {
                    local_b18 = local_9a0;
                    local_afc = local_9b0;
                    local_b08 = local_9ac;
                  }
                  pIVar33 = local_ae0;
                  __empty_global_delete();
                  pIVar33 = (IMAGE_DOS_HEADER *)((code)puVar27)(pIVar33);
                  puVar27 = PTR_FUN_1008fbe4;
                  local_b24 = pIVar33;
                  if (pIVar33 == (IMAGE_DOS_HEADER *)0x0) goto LAB_100349e0;
                  local_574 = (int)local_ad0 - (int)local_39c;
                  local_570 = -((int)local_ae4 - (int)pIStack_398);
                  local_bf8 = 0;
                  local_56c = 1;
                  uVar87 = 0;
                  uVar82 = 0;
                  local_56a = 0x20;
                  puVar52 = &local_bf8;
                  uVar79 = 0;
                  puVar68 = &local_578;
                  local_550 = 0;
                  local_568 = 0;
                  local_560 = 0;
                  local_558 = 0;
                  local_578 = 0x28;
                  __empty_global_delete();
                  pIVar33 = (IMAGE_DOS_HEADER *)
                            ((code)puVar27)(pIVar33,puVar68,uVar79,puVar52,uVar82,uVar87);
                  puVar27 = PTR_FUN_1008fc0c;
                  local_b28 = pIVar33;
                  if (pIVar33 == (IMAGE_DOS_HEADER *)0x0) {
                    pIVar33 = (IMAGE_DOS_HEADER *)GetLastError();
                    local_ad0 = (IMAGE_DOS_HEADER *)((uint)pIVar33 & 0xffff | 0x80070000);
                    if ((int)pIVar33 < 1) {
                      local_ad0 = pIVar33;
                    }
                    if (-1 < (int)local_ad0) {
                      local_ad0 = (IMAGE_DOS_HEADER *)0x80004005;
                    }
                  }
                  else {
                    puVar52 = &local_a08;
                    uVar79 = 0x54;
                    __empty_global_delete();
                    iVar84 = ((code)puVar27)(pIVar33,uVar79,puVar52);
                    puVar27 = PTR_FUN_1008fc14;
                    local_b2c = (IMAGE_DOS_HEADER *)0x0;
                    if (iVar84 != 0) {
                      local_b2c = local_9f4;
                    }
                    local_414 = (int)local_ad0 - (int)local_39c;
                    local_410 = (int)local_ae4 - (int)pIStack_398;
                    pIVar33 = local_b24;
                    pIVar46 = local_b28;
                    __empty_global_delete();
                    ((code)puVar27)(pIVar33,pIVar46);
                    puVar27 = (undefined*)(PTR_OnPhodeoFileRenamed_1008fc18);
                    uVar79 = 1;
                    pIVar33 = local_b24;
                    __empty_global_delete();
                    ((code)puVar27)(pIVar33,uVar79);
                    puVar27 = PTR_FUN_1008fc14;
                    pIVar33 = local_b24;
                    pIVar46 = local_acc;
                    __empty_global_delete();
                    local_ae4 = (IMAGE_DOS_HEADER *)((code)puVar27)(pIVar33,pIVar46);
                    puVar27 = PTR_FUN_1008fc10;
                    local_ad0 = (IMAGE_DOS_HEADER *)PTR_FUN_1008fc4c;
                    uVar79 = 0;
                    __empty_global_delete();
                    uVar79 = ((code)puVar27)(uVar79);
                    pIVar33 = local_ad0;
                    puVar52 = &local_41c;
                    pIVar46 = local_b24;
                    __empty_global_delete();
                    ((code)pIVar33)(pIVar46,puVar52,uVar79);
                    puVar27 = PTR_FUN_1008fc44;
                    uVar82 = 0;
                    puVar52 = &local_41c;
                    uVar79 = 0xffffffff;
                    pIVar33 = local_b24;
                    pIVar46 = local_b14;
                    pIVar40 = local_adc;
                    __empty_global_delete();
                    ((code)puVar27)(pIVar33,pIVar46,uVar79,puVar52,pIVar40,uVar82);
                    puVar27 = PTR_FUN_1008fc64;
                    if (pIVar69 == (IMAGE_DOS_HEADER *)0x1) {
                      if (local_af8 == (IMAGE_DOS_HEADER *)0x0) {
                        local_af8 = (IMAGE_DOS_HEADER *)0xffffff;
                      }
                      else {
                        uVar79 = 8;
                        __empty_global_delete();
                        local_af8 = (IMAGE_DOS_HEADER *)((code)puVar27)(uVar79);
                      }
                    }
                    else {
                      local_af8 = (IMAGE_DOS_HEADER *)0xffa8a8a8;
                    }
                    pIVar69 = local_abc;
                    iVar84 = -(int)local_39c;
                    local_acc = (IMAGE_DOS_HEADER *)0x0;
                    if (-1 < (int)local_39c) {
                      iVar84 = 0;
                      local_acc = local_39c;
                    }
                    iVar70 = -(int)pIStack_398;
                    local_b14 = (IMAGE_DOS_HEADER *)0x0;
                    if (-1 < (int)pIStack_398) {
                      iVar70 = 0;
                      local_b14 = pIStack_398;
                    }
                    local_b30 = (IMAGE_DOS_HEADER *)(local_414 - iVar84);
                    if ((int)local_afc - (int)local_acc <= local_414 - iVar84) {
                      local_b30 = (IMAGE_DOS_HEADER *)((int)local_afc - (int)local_acc);
                    }
                    pIVar33 = (IMAGE_DOS_HEADER *)((int)local_b08 - (int)local_b14);
                    local_b08 = (IMAGE_DOS_HEADER *)(local_410 - iVar70);
                    if ((int)pIVar33 <= local_410 - iVar70) {
                      local_b08 = pIVar33;
                    }
                    if ((0 < (int)local_b30) && (0 < (int)local_b08)) {
                      local_b2c = (IMAGE_DOS_HEADER *)
                                  (local_b2c->e_magic + (local_414 * iVar70 + iVar84) * 4);
                      local_acc = (IMAGE_DOS_HEADER *)
                                  ((int)local_b18->e_magic +
                                  (int)((int)local_acc->e_magic + (int)local_afc * (int)local_b14) *
                                  2 * 2);
                      local_b14 = (IMAGE_DOS_HEADER *)0x0;
                      local_b18 = (IMAGE_DOS_HEADER *)(local_414 * 4);
                      local_afc = (IMAGE_DOS_HEADER *)((int)local_afc * 4);
                      local_b38 = (IMAGE_DOS_HEADER *)0x0;
                      do {
                        local_b34 = (IMAGE_DOS_HEADER *)0x0;
                        local_b0c = (IMAGE_DOS_HEADER *)((int)&local_acc->e_cblp + 1);
                        local_ac0 = (IMAGE_DOS_HEADER *)((int)local_acc - (int)local_b2c);
                        local_af4 = (IMAGE_DOS_HEADER *)&local_b2c->e_cblp;
                        do {
                          bVar53 = ~(byte)((uint)(byte)((IMAGE_DOS_HEADER *)((int)local_af4 + -2))->
                                                       e_magic[0] +
                                           (uint)(byte)*(char *)((int)local_af4 + -1) * 2 +
                                           (uint)*(byte *)local_af4 >> 2);
                          if (bVar53 != 0) {
                            bVar54 = *(byte *)((int)local_af4 + (int)local_ac0->e_magic);
                            uVar35 = (uint)bVar53;
                            *(byte *)((int)local_af4 + (int)local_ac0->e_magic) =
                                 (char)((int)((((uint)local_af8 & 0xff) - (uint)bVar54) * uVar35) /
                                       (int)local_b20) + bVar54;
                            *(byte *)((int)local_b0c + -2) =
                                 (char)((int)((((uint)local_af8 >> 8 & 0xff) -
                                              (uint)*(byte *)((int)local_b0c + -2)) * uVar35) /
                                       (int)local_b20) + *(byte *)((int)local_b0c + -2);
                            *(byte *)((int)local_b0c + -3) =
                                 (char)((int)((((uint)local_af8 >> 0x10 & 0xff) -
                                              (uint)*(byte *)((int)local_b0c + -3)) * uVar35) /
                                       (int)local_b20) + *(byte *)((int)local_b0c + -3);
                            local_ab1 = *(byte *)local_b0c;
                            *(byte *)local_b0c =
                                 (char)((int)(((int)local_b20 - (uint)local_ab1) * uVar35) /
                                       (int)local_b20) + local_ab1;
                          }
                          local_b0c = (IMAGE_DOS_HEADER *)((int)local_b0c + 4);
                          local_af4 = (IMAGE_DOS_HEADER *)((int)local_af4 + 4);
                          local_b34 = (IMAGE_DOS_HEADER *)(local_b34->e_magic + 1);
                        } while ((int)local_b34 < (int)local_b30);
                        local_b2c = (IMAGE_DOS_HEADER *)
                                    ((int)local_b18->e_magic + (int)local_b2c->e_magic);
                        local_acc = (IMAGE_DOS_HEADER *)
                                    ((int)local_afc->e_magic + (int)local_acc->e_magic);
                        local_b14 = (IMAGE_DOS_HEADER *)((int)local_b14->e_magic + 1);
                      } while ((int)local_b14 < (int)local_b08);
                    }
                    puVar27 = PTR_FUN_1008fbf4;
                    local_ad0 = (IMAGE_DOS_HEADER *)0x0;
                    pIVar33 = local_b28;
                    __empty_global_delete();
                    ((code)puVar27)(pIVar33);
                    puVar27 = PTR_FUN_1008fc14;
                    if (local_ae4 != (IMAGE_DOS_HEADER *)0x0) {
                      pIVar33 = local_b24;
                      pIVar46 = local_ae4;
                      __empty_global_delete();
                      ((code)puVar27)(pIVar33,pIVar46);
                    }
                  }
                  puVar27 = PTR_FUN_1008fbf0;
                  pIVar33 = local_b24;
                  __empty_global_delete();
                  ((code)puVar27)(pIVar33);
                  if (-1 < (int)local_ad0) {
                    local_ac0 = local_8b4;
                    local_af4 = local_8a0;
                    local_b0c = local_8ac;
                    local_a5c = 0;
                    memset(&local_a58,0,0x50);
                    local_ab0 = 0;
                    memset(local_aac,0,0x50);
                    local_ad0 = (IMAGE_DOS_HEADER *)0x0;
                    local_ae4 = (IMAGE_DOS_HEADER *)0x0;
                    local_af8 = (IMAGE_DOS_HEADER *)0x0;
                    memset(&local_4c8,0,0x2c);
                    puVar27 = PTR_FUN_1008fc00;
                    local_42c = 0;
                    uStack_428 = 0;
                    local_424 = 0;
                    local_420 = 0;
                    if (local_b0c != (IMAGE_DOS_HEADER *)0x0) {
                      uVar79 = 7;
                      pIVar33 = local_ae0;
                      __empty_global_delete();
                      iVar84 = ((code)puVar27)(pIVar33,uVar79);
                      puVar27 = PTR_FUN_1008fc0c;
                      if (iVar84 != 0) {
                        puVar52 = &local_a5c;
                        uVar79 = 0x54;
                        __empty_global_delete();
                        iVar84 = ((code)puVar27)(iVar84,uVar79,puVar52);
                        puVar27 = PTR_FUN_1008fbe0;
                        if (iVar84 != 0) {
                          local_ad0 = local_a48;
                          local_ae4 = local_a58;
                          local_af8 = local_a54;
                        }
                        pIVar33 = local_ae0;
                        __empty_global_delete();
                        pIVar33 = (IMAGE_DOS_HEADER *)((code)puVar27)(pIVar33);
                        puVar27 = PTR_FUN_1008fbe4;
                        local_acc = pIVar33;
                        if (pIVar33 != (IMAGE_DOS_HEADER *)0x0) {
                          local_4c4 = (int)local_af0 - (int)local_3fc;
                          local_4c0 = -((int)local_b04 - (int)local_b10);
                          local_b4c = 0;
                          local_4bc = 1;
                          uVar87 = 0;
                          uVar82 = 0;
                          local_4ba = 0x20;
                          puVar52 = &local_b4c;
                          uVar79 = 0;
                          puVar68 = &local_4c8;
                          local_4a0 = 0;
                          local_4b8 = 0;
                          local_4b0 = 0;
                          local_4a8 = 0;
                          local_4c8 = 0x28;
                          __empty_global_delete();
                          pIVar33 = (IMAGE_DOS_HEADER *)
                                    ((code)puVar27)(pIVar33,puVar68,uVar79,puVar52,uVar82,uVar87)
                          ;
                          puVar27 = PTR_FUN_1008fc0c;
                          local_b14 = pIVar33;
                          if (pIVar33 == (IMAGE_DOS_HEADER *)0x0) {
                            pIVar33 = (IMAGE_DOS_HEADER *)GetLastError();
                            local_ac0 = (IMAGE_DOS_HEADER *)((uint)pIVar33 & 0xffff | 0x80070000);
                            if ((int)pIVar33 < 1) {
                              local_ac0 = pIVar33;
                            }
                            if (-1 < (int)local_ac0) {
                              local_ac0 = (IMAGE_DOS_HEADER *)0x80004005;
                            }
                          }
                          else {
                            puVar52 = &local_ab0;
                            uVar79 = 0x54;
                            __empty_global_delete();
                            iVar84 = ((code)puVar27)(pIVar33,uVar79,puVar52);
                            puVar27 = PTR_FUN_1008fc14;
                            local_b18 = (IMAGE_DOS_HEADER *)0x0;
                            if (iVar84 != 0) {
                              local_b18 = local_a9c;
                            }
                            local_424 = (int)local_af0 - (int)local_3fc;
                            local_420 = (int)local_b04 - (int)local_b10;
                            pIVar33 = local_acc;
                            pIVar46 = local_b14;
                            __empty_global_delete();
                            ((code)puVar27)(pIVar33,pIVar46);
                            puVar27 = (undefined*)(PTR_OnPhodeoFileRenamed_1008fc18);
                            uVar79 = 1;
                            pIVar33 = local_acc;
                            __empty_global_delete();
                            ((code)puVar27)(pIVar33,uVar79);
                            puVar27 = PTR_FUN_1008fc14;
                            pIVar33 = local_acc;
                            pIVar46 = local_af4;
                            __empty_global_delete();
                            local_af4 = (IMAGE_DOS_HEADER *)((code)puVar27)(pIVar33,pIVar46);
                            puVar27 = PTR_FUN_1008fc10;
                            local_af0 = (IMAGE_DOS_HEADER *)PTR_FUN_1008fc4c;
                            uVar79 = 0;
                            __empty_global_delete();
                            uVar79 = ((code)puVar27)(uVar79);
                            pIVar33 = local_af0;
                            puVar52 = &local_42c;
                            pIVar46 = local_acc;
                            __empty_global_delete();
                            ((code)pIVar33)(pIVar46,puVar52,uVar79);
                            puVar27 = PTR_FUN_1008fc44;
                            uVar82 = 0;
                            puVar52 = &local_42c;
                            uVar79 = 0xffffffff;
                            pIVar33 = local_acc;
                            pIVar46 = local_b0c;
                            pIVar40 = local_adc;
                            __empty_global_delete();
                            ((code)puVar27)(pIVar33,pIVar46,uVar79,puVar52,pIVar40,uVar82);
                            puVar27 = PTR_FUN_1008fc64;
                            if (pIVar69 == (IMAGE_DOS_HEADER *)0x1) {
                              if (local_ac0 != (IMAGE_DOS_HEADER *)0x0) {
                                uVar79 = 8;
                                __empty_global_delete();
                                local_b0c = (IMAGE_DOS_HEADER *)((code)puVar27)(uVar79);
                                goto LAB_100353e4;
                              }
                              local_b0c = (IMAGE_DOS_HEADER *)0xffffff;
                            }
                            else {
                              local_b0c = (IMAGE_DOS_HEADER *)0xffa8a8a8;
LAB_100353e4:
                              local_b00 = local_b0c;
                            }
                            pIVar69 = local_abc;
                            iVar84 = -(int)local_3fc;
                            local_adc = (IMAGE_DOS_HEADER *)0x0;
                            if (-1 < (int)local_3fc) {
                              iVar84 = 0;
                              local_adc = local_3fc;
                            }
                            iVar70 = -(int)local_b10;
                            local_af0 = (IMAGE_DOS_HEADER *)0x0;
                            if (-1 < (int)local_b10) {
                              iVar70 = 0;
                              local_af0 = local_b10;
                            }
                            local_b10 = (IMAGE_DOS_HEADER *)(local_424 - iVar84);
                            if ((int)local_ae4 - (int)local_adc <= local_424 - iVar84) {
                              local_b10 = (IMAGE_DOS_HEADER *)((int)local_ae4 - (int)local_adc);
                            }
                            local_af8 = (IMAGE_DOS_HEADER *)((int)local_af8 - (int)local_af0);
                            local_b04 = (IMAGE_DOS_HEADER *)(local_420 - iVar70);
                            if ((int)local_af8 <= local_420 - iVar70) {
                              local_b04 = local_af8;
                            }
                            if ((0 < (int)local_b10) && (0 < (int)local_b04)) {
                              local_af8 = (IMAGE_DOS_HEADER *)
                                          ((int)local_b18->e_magic +
                                          (local_424 * iVar70 + iVar84) * 2 * 2);
                              iVar84 = (int)local_ae4 * (int)local_af0;
                              local_af0 = (IMAGE_DOS_HEADER *)((int)local_ae4 * 4);
                              local_adc = (IMAGE_DOS_HEADER *)
                                          ((int)local_ad0->e_magic +
                                          (dword *)(((int)local_adc->e_magic + iVar84) * 4));
                              local_ad0 = (IMAGE_DOS_HEADER *)0x0;
                              local_b18 = (IMAGE_DOS_HEADER *)0x0;
                              do {
                                local_afc = (IMAGE_DOS_HEADER *)0x0;
                                local_b08 = (IMAGE_DOS_HEADER *)((int)&local_adc->e_cblp + 1);
                                local_b28 = (IMAGE_DOS_HEADER *)((int)local_adc - (int)local_af8);
                                local_b24 = (IMAGE_DOS_HEADER *)&local_af8->e_cblp;
                                do {
                                  bVar53 = ~(byte)((uint)(byte)*(word *)((int)local_b24 + -2) +
                                                   (uint)*(byte *)((int)local_b24 + -1) * 2 +
                                                   (uint)*(byte *)local_b24 >> 2);
                                  if (bVar53 != 0) {
                                    bVar54 = *(byte *)((int)local_b24 + (int)local_b28->e_magic);
                                    uVar35 = (uint)bVar53;
                                    *(byte *)((int)local_b24 + (int)local_b28->e_magic) =
                                         (char)((int)((((uint)local_b00 & 0xff) - (uint)bVar54) *
                                                     uVar35) / (int)local_b20) + bVar54;
                                    *(byte *)((int)local_b08 + -2) =
                                         (char)((int)((((uint)local_b00 >> 8 & 0xff) -
                                                      (uint)*(byte *)((int)local_b08 + -2)) * uVar35
                                                     ) / (int)local_b20) +
                                         *(byte *)((int)local_b08 + -2);
                                    *(byte *)((int)local_b08 + -3) =
                                         (char)((int)((((uint)local_b0c >> 0x10 & 0xff) -
                                                      (uint)*(byte *)((int)local_b08 + -3)) * uVar35
                                                     ) / (int)local_b20) +
                                         *(byte *)((int)local_b08 + -3);
                                    local_ab1 = *(byte *)local_b08;
                                    *(byte *)local_b08 =
                                         (char)((int)(((int)local_b20 - (uint)local_ab1) * uVar35) /
                                               (int)local_b20) + local_ab1;
                                  }
                                  local_b24 = (IMAGE_DOS_HEADER *)((int)local_b24 + 4);
                                  local_b08 = (IMAGE_DOS_HEADER *)((int)local_b08 + 4);
                                  local_afc = (IMAGE_DOS_HEADER *)((int)local_afc->e_magic + 1);
                                } while ((int)local_afc < (int)local_b10);
                                local_af8 = (IMAGE_DOS_HEADER *)
                                            ((int)((IMAGE_DOS_HEADER *)(local_424 * 4))->e_magic +
                                            (int)local_af8->e_magic);
                                local_adc = (IMAGE_DOS_HEADER *)
                                            ((int)local_af0->e_magic + (int)local_adc->e_magic);
                                local_ad0 = (IMAGE_DOS_HEADER *)((int)local_ad0->e_magic + 1);
                                local_ae4 = (IMAGE_DOS_HEADER *)(local_424 * 4);
                              } while ((int)local_ad0 < (int)local_b04);
                            }
                            puVar27 = PTR_FUN_1008fbf4;
                            local_ac0 = (IMAGE_DOS_HEADER *)0x0;
                            pIVar33 = local_b14;
                            __empty_global_delete();
                            ((code)puVar27)(pIVar33);
                            puVar27 = PTR_FUN_1008fc14;
                            if (local_af4 != (IMAGE_DOS_HEADER *)0x0) {
                              pIVar33 = local_acc;
                              pIVar46 = local_af4;
                              __empty_global_delete();
                              ((code)puVar27)(pIVar33,pIVar46);
                            }
                          }
                          puVar27 = PTR_FUN_1008fbf0;
                          pIVar33 = local_acc;
                          __empty_global_delete();
                          ((code)puVar27)(pIVar33);
                          pIVar33 = local_ae0;
                          puVar28 = PTR_FUN_1008fbf8;
                          puVar27 = PTR_FUN_1008fbd8;
                          if ((int)local_ac0 < 0) goto LAB_100349e6;
                          if (pIVar69 == (IMAGE_DOS_HEADER *)0x1) {
                            uVar87 = 0xcc0020;
                            uVar82 = 0;
                            uVar79 = 0;
                            pIVar69 = local_ab8;
                            pIVar46 = local_ad4;
                            pIVar40 = local_ac8;
                            pIVar47 = local_ae0;
                            __empty_global_delete();
                            ((code)puVar27)(pIVar69,local_894,local_890,pIVar46,pIVar40,pIVar47,
                                               uVar79,uVar82,uVar87);
                          }
                          else {
                            uVar76 = 0;
                            uVar87 = 0;
                            pIVar69 = local_ab8;
                            uVar79 = GhidraSub(&(local_3dc), 0, 4);
                            uVar82 = GhidraSub(&(local_3dc), 4, 4);
                            pIVar46 = local_ad4;
                            pIVar40 = local_ac8;
                            pIVar47 = local_ae0;
                            pIVar49 = local_ad4;
                            pIVar77 = local_ac8;
                            pIVar78 = local_aec;
                            __empty_global_delete();
                            ((code)puVar28)(pIVar69,uVar79,uVar82,pIVar46,pIVar40,pIVar47,uVar87,
                                               uVar76,pIVar49,pIVar77,pIVar78);
                          }
                          goto LAB_1003576a;
                        }
                      }
                      goto LAB_100349e0;
                    }
                  }
                }
LAB_100349e6:
                pIVar33 = local_ae0;
LAB_100349f2:
                puVar27 = PTR_FUN_1008fbf4;
                pIVar69 = local_ae8;
                __empty_global_delete();
                ((code)puVar27)(pIVar69);
LAB_10034a03:
                if (pIVar33 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10034a18;
              }
              puVar27 = PTR_FUN_1008fbf0;
              __empty_global_delete();
              ((code)puVar27)(pIVar33);
            }
            else {
              local_aec = local_8b4;
              local_ad4 = local_8a4;
              local_ac8 = local_8b0;
              local_810 = 0;
              memset(&local_80c,0,0x50);
              local_7bc = 0;
              memset(local_7b8,0,0x50);
              local_ad0 = (IMAGE_DOS_HEADER *)0x0;
              local_ae4 = (IMAGE_DOS_HEADER *)0x0;
              local_af0 = (IMAGE_DOS_HEADER *)0x0;
              memset(&local_520,0,0x2c);
              puVar27 = PTR_FUN_1008fc00;
              local_3ac = 0;
              uStack_3a8 = 0;
              local_3a4 = 0;
              local_3a0 = 0;
              if (local_ac8 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10034a18;
              uVar79 = 7;
              pIVar69 = local_ab8;
              __empty_global_delete();
              iVar84 = ((code)puVar27)(pIVar69,uVar79);
              puVar27 = PTR_FUN_1008fc0c;
              if (iVar84 != 0) {
                puVar52 = &local_810;
                uVar79 = 0x54;
                __empty_global_delete();
                iVar84 = ((code)puVar27)(iVar84,uVar79,puVar52);
                puVar27 = PTR_FUN_1008fbe0;
                if (iVar84 != 0) {
                  local_ad0 = local_7fc;
                  local_ae4 = local_80c;
                  local_af0 = local_808;
                }
                pIVar69 = local_ab8;
                __empty_global_delete();
                pIVar69 = (IMAGE_DOS_HEADER *)((code)puVar27)(pIVar69);
                puVar27 = PTR_FUN_1008fbe4;
                local_b10 = pIVar69;
                if (pIVar69 != (IMAGE_DOS_HEADER *)0x0) {
                  local_51c = (int)local_88c - (int)local_894;
                  local_518 = -((int)local_888 - (int)local_890);
                  local_bec[0] = 0;
                  local_514 = 1;
                  uVar87 = 0;
                  local_512 = 0x20;
                  puVar52 = local_bec;
                  uVar82 = 0;
                  uVar79 = 0;
                  puVar68 = &local_520;
                  local_4f8 = 0;
                  local_510 = 0;
                  local_508 = 0;
                  local_500 = 0;
                  local_520 = 0x28;
                  __empty_global_delete();
                  pIVar69 = (IMAGE_DOS_HEADER *)
                            ((code)puVar27)(pIVar69,puVar68,uVar79,puVar52,uVar82,uVar87);
                  puVar27 = PTR_FUN_1008fc0c;
                  local_b20 = (IMAGE_DOS_HEADER *)0xff;
                  local_b04 = pIVar69;
                  if (pIVar69 == (IMAGE_DOS_HEADER *)0x0) {
                    pIVar69 = (IMAGE_DOS_HEADER *)GetLastError();
                    local_aec = (IMAGE_DOS_HEADER *)((uint)pIVar69 & 0xffff | 0x80070000);
                    if ((int)pIVar69 < 1) {
                      local_aec = pIVar69;
                    }
                    if (-1 < (int)local_aec) {
                      local_aec = (IMAGE_DOS_HEADER *)0x80004005;
                    }
                  }
                  else {
                    puVar52 = &local_7bc;
                    uVar79 = 0x54;
                    __empty_global_delete();
                    iVar84 = ((code)puVar27)(pIVar69,uVar79,puVar52);
                    puVar27 = PTR_FUN_1008fc14;
                    local_af8 = (IMAGE_DOS_HEADER *)0x0;
                    if (iVar84 != 0) {
                      local_af8 = local_7a8;
                    }
                    local_3a4 = (int)local_88c - (int)local_894;
                    local_3a0 = (int)local_888 - (int)local_890;
                    pIVar69 = local_b10;
                    pIVar46 = local_b04;
                    __empty_global_delete();
                    ((code)puVar27)(pIVar69,pIVar46);
                    puVar27 = (undefined*)(PTR_OnPhodeoFileRenamed_1008fc18);
                    uVar79 = 1;
                    pIVar69 = local_b10;
                    __empty_global_delete();
                    ((code)puVar27)(pIVar69,uVar79);
                    puVar27 = PTR_FUN_1008fc14;
                    pIVar69 = local_b10;
                    pIVar46 = local_ad4;
                    __empty_global_delete();
                    local_ad4 = (IMAGE_DOS_HEADER *)((code)puVar27)(pIVar69,pIVar46);
                    puVar27 = PTR_FUN_1008fc10;
                    local_acc = (IMAGE_DOS_HEADER *)PTR_FUN_1008fc4c;
                    uVar79 = 0;
                    __empty_global_delete();
                    uVar79 = ((code)puVar27)(uVar79);
                    pIVar69 = local_acc;
                    puVar52 = &local_3ac;
                    pIVar46 = local_b10;
                    __empty_global_delete();
                    ((code)pIVar69)(pIVar46,puVar52,uVar79);
                    puVar27 = PTR_FUN_1008fc44;
                    uVar82 = 0;
                    puVar52 = &local_3ac;
                    uVar79 = 0xffffffff;
                    pIVar69 = local_b10;
                    pIVar46 = local_ac8;
                    pIVar40 = local_adc;
                    __empty_global_delete();
                    ((code)puVar27)(pIVar69,pIVar46,uVar79,puVar52,pIVar40,uVar82);
                    puVar27 = PTR_FUN_1008fc64;
                    if (pIVar33 == (IMAGE_DOS_HEADER *)0x1) {
                      if (local_aec == (IMAGE_DOS_HEADER *)0x0) {
                        local_ac8 = (IMAGE_DOS_HEADER *)0xffffff;
                      }
                      else {
                        uVar79 = 8;
                        __empty_global_delete();
                        local_ac8 = (IMAGE_DOS_HEADER *)((code)puVar27)(uVar79);
                      }
                    }
                    else {
                      local_ac8 = (IMAGE_DOS_HEADER *)0xffa8a8a8;
                    }
                    pIVar33 = local_abc;
                    pIVar69 = local_ae4;
                    iVar84 = -(int)local_894;
                    if (-1 < (int)local_894) {
                      iVar84 = 0;
                    }
                    local_acc = (IMAGE_DOS_HEADER *)0x0;
                    if (-1 < (int)local_894) {
                      local_acc = local_894;
                    }
                    iVar70 = -(int)local_890;
                    local_b14 = (IMAGE_DOS_HEADER *)0x0;
                    if (-1 < (int)local_890) {
                      iVar70 = 0;
                      local_b14 = local_890;
                    }
                    local_b18 = (IMAGE_DOS_HEADER *)(local_3a4 - iVar84);
                    if ((int)local_ae4 - (int)local_acc <= local_3a4 - iVar84) {
                      local_b18 = (IMAGE_DOS_HEADER *)((int)local_ae4 - (int)local_acc);
                    }
                    pIVar46 = (IMAGE_DOS_HEADER *)((int)local_af0 - (int)local_b14);
                    local_af0 = (IMAGE_DOS_HEADER *)(local_3a0 - iVar70);
                    if ((int)pIVar46 <= local_3a0 - iVar70) {
                      local_af0 = pIVar46;
                    }
                    if ((0 < (int)local_b18) && (0 < (int)local_af0)) {
                      local_af8 = (IMAGE_DOS_HEADER *)
                                  ((int)local_af8->e_magic + (local_3a4 * iVar70 + iVar84) * 4);
                      local_ad0 = (IMAGE_DOS_HEADER *)
                                  ((int)local_ad0->e_magic +
                                  (dword *)(((int)local_acc->e_magic +
                                            (int)local_ae4 * (int)local_b14) * 4));
                      local_ae4 = (IMAGE_DOS_HEADER *)0x0;
                      local_acc = (IMAGE_DOS_HEADER *)(local_3a4 * 4);
                      local_b14 = (IMAGE_DOS_HEADER *)((int)pIVar69 * 4);
                      local_afc = (IMAGE_DOS_HEADER *)0x0;
                      do {
                        local_b08 = (IMAGE_DOS_HEADER *)0x0;
                        local_b24 = (IMAGE_DOS_HEADER *)((int)&local_ad0->e_cblp + 1);
                        local_b2c = (IMAGE_DOS_HEADER *)((int)local_ad0 - (int)local_af8);
                        local_b28 = (IMAGE_DOS_HEADER *)&local_af8->e_cblp;
                        do {
                          bVar53 = ~(byte)((uint)(byte)*(word *)((int)local_b28 + -2) +
                                           (uint)*(byte *)((int)local_b28 + -1) * 2 +
                                           (uint)*(byte *)local_b28 >> 2);
                          if (bVar53 != 0) {
                            bVar54 = *(char *)((int)local_b28 + (int)local_b2c->e_magic);
                            uVar35 = (uint)bVar53;
                            *(byte *)((int)local_b28 + (int)local_b2c->e_magic) =
                                 (char)((int)((((uint)local_ac8 & 0xff) - (uint)bVar54) * uVar35) /
                                       (int)local_b20) + bVar54;
                            *(byte *)((int)local_b24 + -2) =
                                 (char)((int)((((uint)local_ac8 >> 8 & 0xff) -
                                              (uint)*(byte *)((int)local_b24 + -2)) * uVar35) /
                                       (int)local_b20) + *(byte *)((int)local_b24 + -2);
                            *(byte *)((int)local_b24 + -3) =
                                 (char)((int)((((uint)local_ac8 >> 0x10 & 0xff) -
                                              (uint)*(byte *)((int)local_b24 + -3)) * uVar35) /
                                       (int)local_b20) + *(byte *)((int)local_b24 + -3);
                            local_ab1 = *(byte *)local_b24;
                            *(byte *)local_b24 =
                                 (char)((int)(((int)local_b20 - (uint)local_ab1) * uVar35) /
                                       (int)local_b20) + local_ab1;
                          }
                          local_b24 = (IMAGE_DOS_HEADER *)((int)local_b24 + 4);
                          local_b28 = (IMAGE_DOS_HEADER *)((int)local_b28 + 4);
                          local_b08 = (IMAGE_DOS_HEADER *)((int)local_b08->e_magic + 1);
                        } while ((int)local_b08 < (int)local_b18);
                        local_af8 = (IMAGE_DOS_HEADER *)
                                    ((int)local_acc->e_magic + (int)local_af8->e_magic);
                        local_ad0 = (IMAGE_DOS_HEADER *)
                                    ((int)local_b14->e_magic + (int)local_ad0->e_magic);
                        local_ae4 = (IMAGE_DOS_HEADER *)((int)local_ae4->e_magic + 1);
                      } while ((int)local_ae4 < (int)local_af0);
                    }
                    puVar27 = PTR_FUN_1008fbf4;
                    local_aec = (IMAGE_DOS_HEADER *)0x0;
                    pIVar69 = local_b04;
                    __empty_global_delete();
                    ((code)puVar27)(pIVar69);
                    puVar27 = PTR_FUN_1008fc14;
                    if (local_ad4 != (IMAGE_DOS_HEADER *)0x0) {
                      pIVar69 = local_b10;
                      pIVar46 = local_ad4;
                      __empty_global_delete();
                      ((code)puVar27)(pIVar69,pIVar46);
                    }
                  }
                  puVar27 = PTR_FUN_1008fbf0;
                  pIVar69 = local_b10;
                  __empty_global_delete();
                  ((code)puVar27)(pIVar69);
                  if (-1 < (int)local_aec) {
                    local_abc = local_8b4;
                    local_aec = local_8a0;
                    local_ad4 = local_8ac;
                    local_960 = 0;
                    memset(&local_95c,0,0x50);
                    local_90c = 0;
                    memset(local_908,0,0x50);
                    local_ac8 = (IMAGE_DOS_HEADER *)0x0;
                    local_ad0 = (IMAGE_DOS_HEADER *)0x0;
                    local_ae4 = (IMAGE_DOS_HEADER *)0x0;
                    memset(&local_4f4,0,0x2c);
                    puVar27 = PTR_FUN_1008fc00;
                    local_3ec = 0;
                    uStack_3e8 = 0;
                    local_3e4 = 0;
                    local_3e0 = 0;
                    if (local_ad4 != (IMAGE_DOS_HEADER *)0x0) {
                      uVar79 = 7;
                      pIVar69 = local_ab8;
                      __empty_global_delete();
                      iVar84 = ((code)puVar27)(pIVar69,uVar79);
                      puVar27 = PTR_FUN_1008fc0c;
                      if (iVar84 == 0) goto LAB_10034649;
                      puVar52 = &local_960;
                      uVar79 = 0x54;
                      __empty_global_delete();
                      iVar84 = ((code)puVar27)(iVar84,uVar79,puVar52);
                      puVar27 = PTR_FUN_1008fbe0;
                      if (iVar84 != 0) {
                        local_ac8 = local_94c;
                        local_ad0 = local_95c;
                        local_ae4 = local_958;
                      }
                      pIVar69 = local_ab8;
                      __empty_global_delete();
                      pIVar69 = (IMAGE_DOS_HEADER *)((code)puVar27)(pIVar69);
                      puVar27 = PTR_FUN_1008fbe4;
                      local_af0 = pIVar69;
                      if (pIVar69 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10034649;
                      local_4f0 = (int)local_87c - (int)local_884;
                      local_4ec = -((int)local_878 - (int)local_880);
                      local_bf0 = 0;
                      local_4e8 = 1;
                      uVar87 = 0;
                      local_4e6 = 0x20;
                      puVar52 = &local_bf0;
                      uVar82 = 0;
                      uVar79 = 0;
                      puVar68 = &local_4f4;
                      local_4cc = 0;
                      local_4e4 = 0;
                      local_4dc = 0;
                      local_4d4 = 0;
                      local_4f4 = 0x28;
                      __empty_global_delete();
                      pIVar69 = (IMAGE_DOS_HEADER *)
                                ((code)puVar27)(pIVar69,puVar68,uVar79,puVar52,uVar82,uVar87);
                      puVar27 = PTR_FUN_1008fc0c;
                      local_b10 = pIVar69;
                      if (pIVar69 == (IMAGE_DOS_HEADER *)0x0) {
                        DVar80 = GetLastError();
                        uVar35 = DVar80 & 0xffff | 0x80070000;
                        if ((int)DVar80 < 1) {
                          uVar35 = DVar80;
                        }
                        if (-1 < (int)uVar35) {
                          uVar35 = 0x80004005;
                        }
                      }
                      else {
                        puVar52 = &local_90c;
                        uVar79 = 0x54;
                        __empty_global_delete();
                        iVar84 = ((code)puVar27)(pIVar69,uVar79,puVar52);
                        puVar27 = PTR_FUN_1008fc14;
                        local_b04 = (IMAGE_DOS_HEADER *)0x0;
                        if (iVar84 != 0) {
                          local_b04 = local_8f8;
                        }
                        local_3e4 = (int)local_87c - (int)local_884;
                        local_3e0 = (int)local_878 - (int)local_880;
                        pIVar69 = local_af0;
                        pIVar46 = local_b10;
                        __empty_global_delete();
                        ((code)puVar27)(pIVar69,pIVar46);
                        puVar27 = (undefined*)(PTR_OnPhodeoFileRenamed_1008fc18);
                        uVar79 = 1;
                        pIVar69 = local_af0;
                        __empty_global_delete();
                        ((code)puVar27)(pIVar69,uVar79);
                        puVar27 = PTR_FUN_1008fc14;
                        pIVar69 = local_af0;
                        pIVar46 = local_aec;
                        __empty_global_delete();
                        local_aec = (IMAGE_DOS_HEADER *)((code)puVar27)(pIVar69,pIVar46);
                        puVar27 = PTR_FUN_1008fc10;
                        local_af8 = (IMAGE_DOS_HEADER *)PTR_FUN_1008fc4c;
                        uVar79 = 0;
                        __empty_global_delete();
                        uVar79 = ((code)puVar27)(uVar79);
                        pIVar69 = local_af8;
                        puVar52 = &local_3ec;
                        pIVar46 = local_af0;
                        __empty_global_delete();
                        ((code)pIVar69)(pIVar46,puVar52,uVar79);
                        puVar27 = PTR_FUN_1008fc44;
                        uVar82 = 0;
                        puVar52 = &local_3ec;
                        uVar79 = 0xffffffff;
                        pIVar69 = local_af0;
                        pIVar46 = local_ad4;
                        pIVar40 = local_adc;
                        __empty_global_delete();
                        ((code)puVar27)(pIVar69,pIVar46,uVar79,puVar52,pIVar40,uVar82);
                        puVar27 = PTR_FUN_1008fc64;
                        if (pIVar33 == (IMAGE_DOS_HEADER *)0x1) {
                          if (local_abc != (IMAGE_DOS_HEADER *)0x0) {
                            uVar79 = 8;
                            __empty_global_delete();
                            local_b00 = (IMAGE_DOS_HEADER *)((code)puVar27)(uVar79);
                            goto LAB_1003436f;
                          }
                          local_abc = (IMAGE_DOS_HEADER *)0xffffff;
                        }
                        else {
                          local_b00 = (IMAGE_DOS_HEADER *)0xffa8a8a8;
LAB_1003436f:
                          local_abc = local_b00;
                        }
                        local_adc = (IMAGE_DOS_HEADER *)-(int)local_884;
                        local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                        if (-1 < (int)local_884) {
                          local_adc = (IMAGE_DOS_HEADER *)0x0;
                          local_ad4 = local_884;
                        }
                        iVar84 = -(int)local_880;
                        if (-1 < (int)local_880) {
                          iVar84 = 0;
                        }
                        pIVar33 = (IMAGE_DOS_HEADER *)0x0;
                        if (-1 < (int)local_880) {
                          pIVar33 = local_880;
                        }
                        local_af8 = (IMAGE_DOS_HEADER *)(local_3e4 - (int)local_adc);
                        if ((int)local_ad0 - (int)local_ad4 <= local_3e4 - (int)local_adc) {
                          local_af8 = (IMAGE_DOS_HEADER *)((int)local_ad0 - (int)local_ad4);
                        }
                        pIVar69 = (IMAGE_DOS_HEADER *)((int)local_ae4 - (int)pIVar33);
                        local_ae4 = (IMAGE_DOS_HEADER *)(local_3e0 - iVar84);
                        if ((int)pIVar69 <= local_3e0 - iVar84) {
                          local_ae4 = pIVar69;
                        }
                        if ((0 < (int)local_af8) && (0 < (int)local_ae4)) {
                          local_adc = (IMAGE_DOS_HEADER *)
                                      ((int)local_b04->e_magic +
                                      (dword *)(((int)local_adc->e_magic + iVar84 * local_3e4) * 4));
                          local_b04 = (IMAGE_DOS_HEADER *)((int)local_ad0 * 4);
                          local_ad4 = (IMAGE_DOS_HEADER *)
                                      ((int)local_ac8->e_magic +
                                      (dword *)(((int)local_ad4->e_magic +
                                                (int)pIVar33 * (int)local_ad0) * 4));
                          local_ac8 = (IMAGE_DOS_HEADER *)0x0;
                          local_ad0 = (IMAGE_DOS_HEADER *)(local_3e4 * 4);
                          do {
                            local_b14 = (IMAGE_DOS_HEADER *)0x0;
                            local_acc = (IMAGE_DOS_HEADER *)0x0;
                            local_b18 = (IMAGE_DOS_HEADER *)((int)&local_ad4->e_cblp + 1);
                            local_b08 = (IMAGE_DOS_HEADER *)((int)local_ad4 - (int)local_adc);
                            local_afc = (IMAGE_DOS_HEADER *)&local_adc->e_cblp;
                            do {
                              bVar53 = ~(byte)((uint)(byte)*(word *)((int)local_afc + -2) +
                                               (uint)*(byte *)((int)local_afc + -1) * 2 +
                                               (uint)*(byte *)local_afc >> 2);
                              if (bVar53 != 0) {
                                bVar54 = *(byte *)((int)local_afc + (int)local_b08->e_magic);
                                uVar35 = (uint)bVar53;
                                *(byte *)((int)local_afc + (int)local_b08->e_magic) =
                                     (char)((int)((((uint)local_b00 & 0xff) - (uint)bVar54) * uVar35
                                                 ) / (int)local_b20) + bVar54;
                                *(byte *)((int)local_b18 + -2) =
                                     (char)((int)((((uint)local_b00 >> 8 & 0xff) -
                                                  (uint)*(byte *)((int)local_b18 + -2)) * uVar35) /
                                           (int)local_b20) + *(byte *)((int)local_b18 + -2);
                                *(byte *)((int)local_b18 + -3) =
                                     (char)((int)((((uint)local_abc >> 0x10 & 0xff) -
                                                  (uint)*(byte *)((int)local_b18 + -3)) * uVar35) /
                                           (int)local_b20) + *(byte *)((int)local_b18 + -3);
                                local_ab1 = *(byte *)local_b18;
                                *(byte *)local_b18 =
                                     (char)((int)(((int)local_b20 - (uint)local_ab1) * uVar35) /
                                           (int)local_b20) + local_ab1;
                              }
                              local_b18 = (IMAGE_DOS_HEADER *)((int)local_b18 + 4);
                              local_afc = (IMAGE_DOS_HEADER *)((int)local_afc + 4);
                              local_b14 = (IMAGE_DOS_HEADER *)((int)local_b14->e_magic + 1);
                            } while ((int)local_b14 < (int)local_af8);
                            local_adc = (IMAGE_DOS_HEADER *)
                                        ((int)local_ad0->e_magic + (int)local_adc->e_magic);
                            local_ad4 = (IMAGE_DOS_HEADER *)
                                        ((int)local_b04->e_magic + (int)local_ad4->e_magic);
                            local_ac8 = (IMAGE_DOS_HEADER *)((int)local_ac8->e_magic + 1);
                          } while ((int)local_ac8 < (int)local_ae4);
                        }
                        puVar27 = PTR_FUN_1008fbf4;
                        uVar35 = 0;
                        pIVar33 = local_b10;
                        __empty_global_delete();
                        ((code)puVar27)(pIVar33);
                        puVar27 = PTR_FUN_1008fc14;
                        if (local_aec != (IMAGE_DOS_HEADER *)0x0) {
                          pIVar33 = local_af0;
                          pIVar69 = local_aec;
                          __empty_global_delete();
                          ((code)puVar27)(pIVar33,pIVar69);
                        }
                      }
                      puVar27 = PTR_FUN_1008fbf0;
                      pIVar33 = local_af0;
                      __empty_global_delete();
                      ((code)puVar27)(pIVar33);
                      if ((int)uVar35 < 0) goto LAB_10034a18;
                      pIVar33 = local_ae0;
LAB_1003576a:
                      puVar27 = (undefined*)(PTR_OnPhodeoFileRenamed_1008fc18);
                      pIVar69 = local_ab8;
                      pIVar46 = local_ad8;
                      __empty_global_delete();
                      ((code)puVar27)(pIVar69,pIVar46);
                      if (local_ae8 != (IMAGE_DOS_HEADER *)0x0) goto LAB_100349f2;
                      goto LAB_10034a03;
                    }
                  }
                  goto LAB_10034a18;
                }
              }
LAB_10034649:
              GetLastError();
            }
LAB_10034a18:
            puVar27 = PTR_FUN_1008fbf4;
            if (local_ac4 != (IMAGE_DOS_HEADER *)0x0) {
              pIVar33 = local_ac4;
              __empty_global_delete();
              ((code)puVar27)(pIVar33);
            }
          }
          if (local_8b0 != (IMAGE_DOS_HEADER *)0x0) {
            pIVar33 = local_8b0;
            do {
              pdVar88 = (dword *)pIVar33->e_magic;
              pIVar33 = (IMAGE_DOS_HEADER *)&pIVar33->e_cblp;
            } while ((word)*pdVar88 != 0);
            iVar84 = ((int)pIVar33 - (int)&local_8b0->e_cblp >> 1) * 2 + 2;
            pIVar33 = local_8b0;
            for (; iVar84 != 0; iVar84 = iVar84 + -1) {
              pIVar33->e_magic[0] = 0;
              pIVar33 = (IMAGE_DOS_HEADER *)((int)pIVar33->e_magic + 1);
            }
            DVar80 = 0;
            pIVar33 = local_8b0;
            pvVar32 = GetProcessHeap();
            HeapFree(pvVar32,DVar80,pIVar33);
            local_8b0 = (IMAGE_DOS_HEADER *)0x0;
          }
          if (local_8ac != (IMAGE_DOS_HEADER *)0x0) {
            pIVar33 = local_8ac;
            do {
              pdVar88 = (dword *)pIVar33->e_magic;
              pIVar33 = (IMAGE_DOS_HEADER *)&pIVar33->e_cblp;
            } while ((short)*pdVar88 != 0);
            iVar84 = ((int)pIVar33 - (int)&local_8ac->e_cblp >> 1) * 2 + 2;
            pIVar33 = local_8ac;
            for (; iVar84 != 0; iVar84 = iVar84 + -1) {
              pIVar33->e_magic[0] = 0;
              pIVar33 = (IMAGE_DOS_HEADER *)((int)pIVar33->e_magic + 1);
            }
            DVar80 = 0;
            pIVar33 = local_8ac;
            pvVar32 = GetProcessHeap();
            HeapFree(pvVar32,DVar80,pIVar33);
            local_8ac = (IMAGE_DOS_HEADER *)0x0;
          }
          if (local_8a8 != (short *)0x0) {
            psVar62 = local_8a8;
            do {
              sVar4 = *psVar62;
              psVar62 = psVar62 + 1;
            } while (sVar4 != 0);
            iVar84 = ((int)psVar62 - (int)(local_8a8 + 1) >> 1) * 2 + 2;
            psVar62 = local_8a8;
            for (; iVar84 != 0; iVar84 = iVar84 + -1) {
              *(undefined1 *)psVar62 = 0;
              psVar62 = (short *)((int)psVar62 + 1);
            }
            DVar80 = 0;
            psVar62 = local_8a8;
            pvVar32 = GetProcessHeap();
            HeapFree(pvVar32,DVar80,psVar62);
            local_8a8 = (short *)0x0;
          }
          puVar27 = PTR_FUN_1008fbf4;
          if (local_8a4 != (IMAGE_DOS_HEADER *)0x0) {
            pIVar33 = local_8a4;
            __empty_global_delete();
            ((code)puVar27)(pIVar33);
            local_8a4 = (IMAGE_DOS_HEADER *)0x0;
          }
          puVar27 = PTR_FUN_1008fbf4;
          if (local_8a0 != (IMAGE_DOS_HEADER *)0x0) {
            pIVar33 = local_8a0;
            __empty_global_delete();
            ((code)puVar27)(pIVar33);
            local_8a0 = (IMAGE_DOS_HEADER *)0x0;
          }
          puVar27 = PTR_FUN_1008fbf4;
          if (local_89c != 0) {
            iVar84 = local_89c;
            __empty_global_delete();
            ((code)puVar27)(iVar84);
            local_89c = 0;
          }
          do {
            iVar84 = 0;
            LOCK();
            if (DAT_10090b98 == 0) {
              DAT_10090b98 = 1;
            }
            else {
              iVar84 = DAT_10090b98;
            }
            UNLOCK();
          } while (iVar84 != 0);
          uVar35 = 0;
          if ((0 < DAT_10090b94) && (DAT_10090b94 = DAT_10090b94 + -1, DAT_10090b94 == 0)) {
            do {
              if (*(HMODULE *)((int)&DAT_10090468 + uVar35) != (HMODULE)0x0) {
                FreeLibrary(*(HMODULE *)((int)&DAT_10090468 + uVar35));
              }
              uVar35 = uVar35 + 0x10;
            } while (uVar35 < 0x40);
            memset(&DAT_10090468,0,0x40);
            ppuVar64 = &PTR_FUN_10002dd0;
            ppuVar72 = &PTR_FUN_1008fbd8;
            for (iVar84 = 0x2e; iVar84 != 0; iVar84 = iVar84 + -1) {
              *ppuVar72 = *ppuVar64;
              ppuVar64 = ppuVar64 + 1;
              ppuVar72 = ppuVar72 + 1;
            }
          }
          puVar27 = PTR_FUN_1008fc24;
          LOCK();
          DAT_10090b98 = 0;
          UNLOCK();
          local_ac0 = DAT_10090464;
          __empty_global_delete();
          iVar84 = ((code)puVar27)();
          local_af4 = (IMAGE_DOS_HEADER *)(iVar84 - _DAT_10090b88);
          local_308 = 0;
          ppIVar71 = local_304;
          for (iVar84 = 7; iVar84 != 0; iVar84 = iVar84 + -1) {
            *ppIVar71 = (IMAGE_DOS_HEADER *)0x0;
            ppIVar71 = ppIVar71 + 1;
          }
          do {
            iVar84 = 0;
            LOCK();
            if (DAT_10090b98 == 0) {
              DAT_10090b98 = 1;
            }
            else {
              iVar84 = DAT_10090b98;
            }
            UNLOCK();
          } while (iVar84 != 0);
          if (DAT_10090b94 == 0) {
            SVar85 = 0x338;
            DVar80 = 0;
            local_b0c = (IMAGE_DOS_HEADER *)0x0;
            local_abc = (IMAGE_DOS_HEADER *)0x0;
            pvVar32 = GetProcessHeap();
            pIVar33 = HeapAlloc(pvVar32,DVar80,SVar85);
            local_ae0 = pIVar33;
            if (pIVar33 != (IMAGE_DOS_HEADER *)0x0) {
              local_ac4 = (IMAGE_DOS_HEADER *)0xffffffff;
              local_adc = (IMAGE_DOS_HEADER *)((int)&pIVar33->e_crlc + 1);
              local_ae8 = (IMAGE_DOS_HEADER *)0x0;
              bVar53 = 0;
              local_ad8 = (IMAGE_DOS_HEADER *)0x0;
              local_ad4 = (IMAGE_DOS_HEADER *)0x0;
              do {
                local_aec = (IMAGE_DOS_HEADER *)
                            CONCAT31(CONCAT21(CONCAT11(local_bfc[-2],local_bfc[-1]),*local_bfc),
                                     local_bfc[1]);
                puVar45 = local_bfc + 8;
                pIVar69 = (IMAGE_DOS_HEADER *)
                          CONCAT31(CONCAT21(CONCAT11(local_bfc[2],local_bfc[3]),local_bfc[4]),
                                   local_bfc[5]);
                uVar63 = (uint)pIVar69 ^ (uint)local_ad8 ^ (uint)local_ad4 ^ (uint)local_aec ^
                         0xac987321;
                uVar34 = (uint)local_ad4 ^ (uint)local_aec ^
                         (uVar63 >> 0x16 | uVar63 << 10) +
                         (uVar63 + 0x54969fa2 >> 0x1b | (uVar63 + 0x54969fa2) * 0x20) * 0x137f;
                uVar63 = uVar63 ^ (uVar34 + 0x7f1137f >> 9 | (uVar34 + 0x7f1137f) * 0x800000) *
                                  0xab69 - (uVar34 >> 0x1e | uVar34 << 2);
                uVar34 = uVar34 ^ (uVar63 * 0x605e - (uVar63 >> 0xd)) + 0xf8a9375e;
                uVar63 = uVar63 ^ (uVar34 >> 0x1a | (uVar34 ^ 0xab69) << 6) * 0x7f1 -
                                  (uVar34 >> 0x1e | uVar34 << 2);
                uVar34 = uVar34 ^ 0x7f1137f - (uVar63 ^ 0xab69605e);
                uVar63 = uVar63 ^ (uVar34 >> 6 | uVar34 << 0x1a) ^ (uVar34 ^ 0x137f) * 0xab69;
                uVar34 = uVar34 ^ (uVar63 >> 0x1e | uVar63 << 2) +
                                  (uVar63 + 0x7f1137f >> 0xf | (uVar63 + 0x7f1137f) * 0x20000) *
                                  0x605e;
                uVar63 = uVar63 ^ (uVar34 + 0x54969fa2 >> 0xe | (uVar34 + 0x54969fa2) * 0x40000) *
                                  0x7f1 - (uVar34 >> 0x18 | uVar34 << 8);
                uVar34 = uVar34 ^ (uVar63 >> 10 | uVar63 << 0x16) ^
                                  ((uVar63 ^ 0xab69605e) >> 0xc | (uVar63 ^ 0xab69605e) << 0x14) *
                                  0x137f;
                uVar63 = uVar63 ^ (uVar34 ^ 0x7f1) * 0xab69 ^ uVar34 >> 10;
                uVar35 = ~uVar63;
                uVar34 = uVar34 ^ ((uVar35 >> 5 | uVar35 << 0x1b) + 0x605e) * 0x7f1;
                uVar63 = uVar34 - 0x7f1 ^ uVar63;
                uVar35 = uVar63 ^ 0xab69605e;
                uVar63 = uVar63 ^ 0xab6967af;
                uVar34 = uVar34 ^ (uVar35 >> 2) + (uVar63 >> 0x1e | uVar63 << 2) * 0x137f;
                uVar35 = uVar35 ^ (uVar34 >> 0x19 | uVar34 << 7) +
                                  (uVar34 + 0xf80eec81 >> 6 | (uVar34 + 0xf80eec81) * 0x4000000) *
                                  0xab69;
                uVar34 = uVar34 ^ (uVar35 >> 9 | uVar35 << 0x17) + (uVar35 ^ 0x137f) * 0x605e;
                uVar35 = uVar35 ^ (uVar34 >> 0x19 | uVar34 << 7) +
                                  (uVar34 >> 0x1b | (uVar34 ^ 0xab69) << 5) * 0x7f1;
                uVar34 = uVar34 ^ uVar35 ^ 0xac987321;
                uVar35 = uVar35 ^ (uVar34 >> 3 | uVar34 << 0x1d) * 0x137f + 0xf2f22be9;
                uVar34 = uVar34 ^ (uVar35 + 0xf80eec81 >> 1) * 0x605e -
                                  (uVar35 >> 6 | uVar35 << 0x1a);
                uVar35 = uVar35 ^ (uVar34 >> 0x12 | uVar34 << 0xe) +
                                  (uVar34 + 0xab69605e >> 0x1d | (uVar34 + 0xab69605e) * 8) * 0x7f1;
                uVar34 = uVar34 ^ (uVar35 + 0xab69605e >> 0x11 | (uVar35 + 0xab69605e) * 0x8000) *
                                  0x137f - (uVar35 >> 0xe | uVar35 << 0x12);
                uVar35 = uVar35 ^ (uVar34 ^ 0x605e) * 0xab69 ^ uVar34 >> 3;
                local_ad8 = (IMAGE_DOS_HEADER *)(uVar35 ^ (uint)local_ac4);
                local_ad4 = (IMAGE_DOS_HEADER *)
                            (uVar34 ^ (uVar35 >> 0x1e | uVar35 << 2) ^
                                      (uVar35 >> 0x1c | (uVar35 ^ 0x7f1137f) << 4) * 0x605e ^
                                      (uint)local_ae8);
                *(char *)((int)local_adc + -4) = (char)local_ad4;
                local_adc->e_magic[0] = (char)local_ad8;
                *(char *)((int)local_adc + -5) = (char)((uint)local_ad4 >> 8);
                *(char *)((int)local_adc + -1) = (char)((uint)local_ad8 >> 8);
                *(char *)((int)local_adc + -6) = (char)((uint)local_ad4 >> 0x10);
                *(char *)((int)local_adc + -2) = (char)((uint)local_ad8 >> 0x10);
                *(char *)((int)local_adc + -7) = (char)((uint)local_ad4 >> 0x18);
                *(char *)((int)local_adc + -3) = (char)((uint)local_ad8 >> 0x18);
                local_adc = (IMAGE_DOS_HEADER *)((int)local_adc + 8);
                local_be0 = local_be0 + -1;
                local_bfc = puVar45;
                local_ae8 = local_aec;
                local_ac4 = pIVar69;
              } while (local_be0 != 0);
              uVar35 = 0;
              do {
                bVar53 = bVar53 ^ *(byte *)((int)pIVar33->e_magic + uVar35);
                uVar35 = uVar35 + 1;
              } while (uVar35 < 0x338);
              if (bVar53 == 0x40) {
                *(undefined1 *)((int)pIVar33[6].e_res2_10_ + 0xf) = 0;
                memset(&DAT_10090468,0,0x40);
                if ((byte)*(dword *)pIVar33->e_magic == 0) {
LAB_10035ebe:
                  pvVar32 = GetProcessHeap();
                  HeapFree(pvVar32,0,pIVar33);
                }
                else {
                  ppHVar67 = (HMODULE *)&DAT_10090468;
                  local_ae0 = pIVar33;
                  while( true ) {
                    local_abc = (IMAGE_DOS_HEADER *)&pIVar33->e_cblp;
                    pIVar69 = pIVar33;
                    do {
                      pdVar88 = (dword *)pIVar69->e_magic;
                      pIVar69 = (IMAGE_DOS_HEADER *)&pIVar69->e_cblp;
                    } while ((word)*pdVar88 != (wchar_t)local_b9c);
                    iVar84 = (int)pIVar69 - (int)local_abc >> 1;
                    BVar36 = GetModuleHandleExW(0,(LPCWSTR)pIVar33,ppHVar67);
                    if (BVar36 == 0) break;
                    local_abc = (IMAGE_DOS_HEADER *)0x0;
                    if (((((short)(*ppHVar67)->unused == 0x5a4d) &&
                         (uVar35 = (*ppHVar67)[0xf].unused, uVar35 < 0x10000000)) &&
                        (pHVar55 = (HMODULE)((int)&(*ppHVar67)->unused + uVar35),
                        *ppHVar67 <= pHVar55)) && (pHVar55->unused == 0x4550)) {
                      sVar4 = (short)pHVar55[6].unused;
                      if ((sVar4 == (short)local_be4) || (sVar4 == (short)local_360)) {
                        pHVar13 = (HMODULE)pHVar55[0x1f].unused;
                        ppHVar67[2] = (HMODULE)pHVar55[0x1e].unused;
                        ppHVar67[3] = pHVar13;
                        ppHVar67[1] = (HMODULE)pHVar55[0x14].unused;
                      }
                      else {
                        local_abc = (IMAGE_DOS_HEADER *)0xc000000d;
                      }
                    }
                    else {
                      local_abc = (IMAGE_DOS_HEADER *)0xc000007b;
                    }
                    local_ae8 = *(IMAGE_DOS_HEADER **)(pIVar33->e_res_4_ + iVar84 + -0xd);
                    pIVar33 = (IMAGE_DOS_HEADER *)(pIVar33->e_res_4_ + iVar84 + -0xb);
                    local_ac4 = (IMAGE_DOS_HEADER *)0x0;
                    pIVar69 = local_abc;
                    pIVar46 = pIVar33;
                    if (local_ae8 != (IMAGE_DOS_HEADER *)0x0) {
                      do {
                        local_adc = (IMAGE_DOS_HEADER *)((int)pIVar46->e_magic + 1);
                        pIVar33 = pIVar46;
                        do {
                          pdVar88 = (dword *)pIVar33->e_magic;
                          pIVar33 = (IMAGE_DOS_HEADER *)((int)pIVar33->e_magic + 1);
                        } while ((byte)*pdVar88 != 0);
                        pIVar33 = (IMAGE_DOS_HEADER *)
                                  ((int)pIVar46 + (int)((int)pIVar33 + (1 - (int)local_adc)));
                        local_ad8 = pIVar46;
                        if (-1 < (int)pIVar69) {
                          pFVar37 = GetProcAddress(*ppHVar67,pIVar46->e_magic);
                          if (pFVar37 == (FARPROC)0x0) goto LAB_10035eb4;
                          (&PTR_FUN_1008fbd8)[(int)local_b0c] = pFVar37;
                          pIVar69 = local_abc;
                        }
                        local_b0c = (IMAGE_DOS_HEADER *)((int)local_b0c->e_magic + 1);
                        local_ac4 = (IMAGE_DOS_HEADER *)((int)local_ac4->e_magic + 1);
                        pIVar46 = pIVar33;
                      } while (local_ac4 < local_ae8);
                    }
                    ppHVar67 = ppHVar67 + 4;
                    if ((byte)*(dword *)pIVar33->e_magic == 0) goto LAB_10035eb4;
                  }
                  local_abc = (IMAGE_DOS_HEADER *)0xc000007a;
LAB_10035eb4:
                  pIVar33 = local_ae0;
                  if (local_ae0 != (IMAGE_DOS_HEADER *)0x0) goto LAB_10035ebe;
                }
                if (-1 < (int)local_abc) goto LAB_10035ee1;
              }
              else {
                DVar80 = 0;
                pvVar32 = GetProcessHeap();
                HeapFree(pvVar32,DVar80,pIVar33);
              }
            }
            uVar35 = 0;
            do {
              if (*(HMODULE *)((int)&DAT_10090468 + uVar35) != (HMODULE)0x0) {
                FreeLibrary(*(HMODULE *)((int)&DAT_10090468 + uVar35));
              }
              uVar35 = uVar35 + 0x10;
            } while (uVar35 < 0x40);
            memset(&DAT_10090468,0,0x40);
            ppuVar64 = &PTR_FUN_10002dd0;
            ppuVar72 = &PTR_FUN_1008fbd8;
            for (iVar84 = 0x2e; iVar84 != 0; iVar84 = iVar84 + -1) {
              *ppuVar72 = *ppuVar64;
              ppuVar64 = ppuVar64 + 1;
              ppuVar72 = ppuVar72 + 1;
            }
          }
          else {
LAB_10035ee1:
            DAT_10090b94 = DAT_10090b94 + 1;
          }
          pcVar21 = DAT_1008fc40;
          LOCK();
          DAT_10090b98 = 0;
          UNLOCK();
          local_304[0] = local_af4;
          local_304[6] = local_ac0;
          puVar52 = &local_308;
          uVar87 = 4;
          uVar82 = 0x2021;
          local_308 = 1;
          local_304[1] = (IMAGE_DOS_HEADER *)0x1;
          local_304[4] = (IMAGE_DOS_HEADER *)0x1;
          local_304[3] = (IMAGE_DOS_HEADER *)0x1;
          local_304[5] = (IMAGE_DOS_HEADER *)0x1;
          uVar79 = 0;
          local_304[2] = (IMAGE_DOS_HEADER *)0x9966f291;
          __empty_global_delete();
          (*pcVar21)(uVar79,uVar82,uVar87,puVar52);
          do {
            iVar84 = 0;
            LOCK();
            if (DAT_10090b98 == 0) {
              DAT_10090b98 = 1;
            }
            else {
              iVar84 = DAT_10090b98;
            }
            UNLOCK();
          } while (iVar84 != 0);
          if ((0 < DAT_10090b94) && (DAT_10090b94 = DAT_10090b94 + -1, DAT_10090b94 == 0)) {
            uVar35 = 0;
            do {
              if (*(HMODULE *)((int)&DAT_10090468 + uVar35) != (HMODULE)0x0) {
                FreeLibrary(*(HMODULE *)((int)&DAT_10090468 + uVar35));
              }
              uVar35 = uVar35 + 0x10;
            } while (uVar35 < 0x40);
            memset(&DAT_10090468,0,0x40);
            ppuVar64 = &PTR_FUN_10002dd0;
            ppuVar72 = &PTR_FUN_1008fbd8;
            for (iVar84 = 0x2e; iVar84 != 0; iVar84 = iVar84 + -1) {
              *ppuVar72 = *ppuVar64;
              ppuVar64 = ppuVar64 + 1;
              ppuVar72 = ppuVar72 + 1;
            }
          }
          puVar27 = PTR_FUN_1008fc88;
          LOCK();
          DAT_10090b98 = 0;
          UNLOCK();
          uVar79 = 0;
          pIVar33 = local_ab8;
          __empty_global_delete();
          ((code)puVar27)(uVar79,pIVar33);
        }
      }
LAB_10035fd4:
      SH_void_SH_HANDLE__Reset((SH_void_SH_HANDLE *)&local_b88);
      local_c14 = (IMAGE_DOS_HEADER *)0x0;
      local_c10 = (IMAGE_DOS_HEADER *)0x0;
      local_c0c = (IMAGE_DOS_HEADER *)0x0;
      local_c20 = (IMAGE_DOS_HEADER *)0x0;
      uStack_c1c = 0;
      local_c18 = (IMAGE_DOS_HEADER *)0x0;
      SVar85 = 0xa0;
      DVar80 = 8;
      pvVar32 = GetProcessHeap();
      pIVar33 = HeapAlloc(pvVar32,DVar80,SVar85);
      local_af4 = pIVar33;
      if (pIVar33 == (IMAGE_DOS_HEADER *)0x0) {
        pIVar33 = (IMAGE_DOS_HEADER *)0x0;
        pIVar69 = (IMAGE_DOS_HEADER *)0x0;
      }
      else {
        psVar65 = &DAT_1008fee0;
        pIVar69 = pIVar33;
        for (iVar84 = 0x28; iVar84 != 0; iVar84 = iVar84 + -1) {
          sVar43 = *psVar65;
          pIVar69->e_magic[0] = (char)sVar43;
          pIVar69->e_magic[1] = (char)(sVar43 >> 8);
          pIVar69->e_cblp = (short)(sVar43 >> 0x10);
          psVar65 = psVar65 + 1;
          pIVar69 = (IMAGE_DOS_HEADER *)&pIVar69->e_cp;
        }
        local_b0c = (IMAGE_DOS_HEADER *)0xa0;
        local_abc = (IMAGE_DOS_HEADER *)0xa0;
        SVar85 = 8;
        DVar80 = 8;
        pvVar32 = GetProcessHeap();
        pIVar46 = HeapAlloc(pvVar32,DVar80,SVar85);
        uVar79 = DAT_1008fedc;
        if (pIVar46 == (IMAGE_DOS_HEADER *)0x0) {
          pIVar33 = local_af4;
          pIVar69 = (IMAGE_DOS_HEADER *)0x0;
          local_ac0 = pIVar46;
        }
        else {
          uVar29 = GhidraSub(&(DAT_1008fed8), 1, 1);
          uVar30 = GhidraSub(&(DAT_1008fed8), 2, 2);
          pIVar46->e_magic[0] = (undefined1)DAT_1008fed8;
          pIVar46->e_magic[1] = uVar29;
          pIVar46->e_cblp = uVar30;
          *(undefined4 *)&pIVar46->e_cp = uVar79;
          uVar22 = rdtsc();
          local_ae8 = (IMAGE_DOS_HEADER *)((ulonglong)uVar22 >> 0x20);
          local_af4 = (IMAGE_DOS_HEADER *)uVar22;
          local_ae0 = (IMAGE_DOS_HEADER *)0x8;
          local_ac0 = (IMAGE_DOS_HEADER *)&local_abc->e_lfarlc;
          pdVar88 = (dword *)&local_abc->e_oemid;
          DVar80 = 8;
          local_c10 = (IMAGE_DOS_HEADER *)pdVar88;
          local_abc = pIVar46;
          local_ab8 = pIVar33;
          pvVar32 = GetProcessHeap();
          pIVar47 = HeapAlloc(pvVar32,DVar80,(SIZE_T)pdVar88);
          pIVar40 = local_ae0;
          pIVar69 = local_abc;
          if (pIVar47 == (IMAGE_DOS_HEADER *)0x0) {
LAB_10036211:
            pIVar33 = local_ab8;
            local_ae0 = pIVar40;
          }
          else {
            local_c0c = pIVar47;
            if (pIVar47 == (IMAGE_DOS_HEADER *)0x0) {
              local_ac0 = (IMAGE_DOS_HEADER *)&local_c10->e_cparhdr;
              if (local_ac0 < local_c10) goto LAB_10036211;
LAB_1003629a:
              local_c14 = (IMAGE_DOS_HEADER *)0x1;
              pIVar69 = pIVar46;
              if (pIVar33 == (IMAGE_DOS_HEADER *)0x0) {
                local_ae0 = pIVar40;
                if (local_b0c == (IMAGE_DOS_HEADER *)0x0) goto LAB_100362bc;
              }
              else {
                local_ae0 = pIVar40;
                if (local_b0c != (IMAGE_DOS_HEADER *)0x0) {
LAB_100362bc:
                  if (pIVar47 == (IMAGE_DOS_HEADER *)0x0) {
                    pIVar47 = (IMAGE_DOS_HEADER *)((int)&local_b0c->e_cp + (int)local_ac0);
                    bVar31 = local_ac0 <= pIVar47;
                    local_ae0 = pIVar40;
                    local_ac0 = pIVar47;
                    if (bVar31) {
LAB_100363e9:
                      local_c14 = (IMAGE_DOS_HEADER *)((int)local_c14 + 1);
                      if (pIVar46 == (IMAGE_DOS_HEADER *)0x0) {
                        if (local_ae0 == (IMAGE_DOS_HEADER *)0x0) goto LAB_10036405;
                      }
                      else if (local_ae0 != (IMAGE_DOS_HEADER *)0x0) {
LAB_10036405:
                        if (local_c0c == (IMAGE_DOS_HEADER *)0x0) {
                          local_b0c = (IMAGE_DOS_HEADER *)((int)&local_ac0->e_cp + (int)local_ae0);
                          if (local_ac0 <= local_b0c) {
LAB_100364f5:
                            if (local_c0c == (IMAGE_DOS_HEADER *)0x0) {
                              local_c10 = (IMAGE_DOS_HEADER *)&local_b0c->e_maxalloc;
                              local_ac0 = (IMAGE_DOS_HEADER *)(word *)local_c10;
                              if (local_b0c <= local_c10) {
LAB_100365ad:
                                local_c14 = (IMAGE_DOS_HEADER *)&local_c14->e_cblp;
                                local_abc = (IMAGE_DOS_HEADER *)0x0;
                                local_ae0 = (IMAGE_DOS_HEADER *)0x0;
                                local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                                local_ac4 = (IMAGE_DOS_HEADER *)0x0;
                                local_ad8 = (IMAGE_DOS_HEADER *)0x0;
                                local_adc = (IMAGE_DOS_HEADER *)0x0;
                                local_aec = (IMAGE_DOS_HEADER *)0x0;
                                uVar22 = rdtsc();
                                local_ad4 = (IMAGE_DOS_HEADER *)((ulonglong)uVar22 >> 0x20);
                                local_ab8 = (IMAGE_DOS_HEADER *)uVar22;
                                local_b0c = pIVar46;
                                local_ac0 = pIVar33;
                                if (&DAT_00000007 < &local_c10->e_cparhdr) {
                                  pIVar40 = (IMAGE_DOS_HEADER *)
                                            ((uint)((int)&local_c10->e_ss + 1U) & 0xfffffff8);
                                  local_af4 = pIVar33;
                                  local_ac8 = pIVar40;
                                  local_ac0 = pIVar46;
                                  if (&local_c10->e_cparhdr <= pIVar40) {
                                    DVar80 = 8;
                                    pvVar32 = GetProcessHeap();
                                    pIVar40 = HeapAlloc(pvVar32,DVar80,(SIZE_T)pIVar40);
                                    local_b0c = pIVar40;
                                    if (pIVar40 == (IMAGE_DOS_HEADER *)0x0) {
                                      pIVar40 = (IMAGE_DOS_HEADER *)0xd0000017;
                                    }
                                    else {
                                      *(IMAGE_DOS_HEADER **)pIVar40 = local_c14;
                                      local_ad0 = (IMAGE_DOS_HEADER *)&pIVar40->e_cp;
                                      if ((local_ad0 < pIVar40) ||
                                         (*(IMAGE_DOS_HEADER **)local_ad0 = local_c10,
                                         &pIVar40->e_cparhdr < local_ad0)) {
                                        DVar80 = 0;
                                        local_ad4 = (IMAGE_DOS_HEADER *)0xc0000095;
                                        local_b0c = (IMAGE_DOS_HEADER *)0x0;
                                        local_af4 = pIVar33;
                                        local_ac0 = pIVar46;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pIVar40);
                                        local_ad4 = (IMAGE_DOS_HEADER *)
                                                    ((uint)local_ad4 | 0x10000000);
                                        pIVar40 = local_b0c;
                                        if (-1 < (int)local_ad4) {
                                          goto LAB_100366f8;
                                        }
                                        goto LAB_10037fe1;
                                      }
                                      *(IMAGE_DOS_HEADER **)
                                       (pIVar40[-1].e_program + 0x38 + (int)local_ac8) = local_ab8;
                                      *(IMAGE_DOS_HEADER **)
                                       (pIVar40[-1].e_program + 0x3c + (int)local_ac8) = local_ad4;
                                      memcpy(&pIVar40->e_cparhdr,local_c0c,(size_t)local_c10);
                                      local_abc = local_ac8;
                                      pIVar40 = local_ac8;
LAB_100366f8:
                                      local_ab8 = (IMAGE_DOS_HEADER *)0x0;
                                      if (local_b0c == (IMAGE_DOS_HEADER *)0x0) goto LAB_10036175;
                                      if (pIVar40 == (IMAGE_DOS_HEADER *)0x0) {
LAB_1003929b:
                                        local_ad4 = (IMAGE_DOS_HEADER *)0xd0000001;
                                        pIVar40 = local_b0c;
LAB_10037fe5:
                                        DVar80 = 0;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pIVar40);
                                      }
                                      else {
                                        pwVar42 = &pIVar40->e_cparhdr;
                                        DVar80 = 0;
                                        local_ad4 = (IMAGE_DOS_HEADER *)pwVar42;
                                        pvVar32 = GetProcessHeap();
                                        local_ac8 = HeapAlloc(pvVar32,DVar80,(SIZE_T)pwVar42);
                                        pIVar69 = local_abc;
                                        if (local_ac8 == (IMAGE_DOS_HEADER *)0x0) goto LAB_1003929b;
                                        bVar53 = 0;
                                        if (local_abc != (IMAGE_DOS_HEADER *)0x0) {
                                          pIVar33 = (IMAGE_DOS_HEADER *)0x0;
                                          do {
                                            bVar53 = bVar53 ^ *(char *)((int)local_b0c->e_magic +
                                                                       (int)pIVar33->e_magic);
                                            pIVar33 = (IMAGE_DOS_HEADER *)(pIVar33->e_magic + 1);
                                          } while (pIVar33 < local_abc);
                                          pIVar33 = local_af4;
                                          pIVar46 = local_ac0;
                                        }
                                        local_af0 = (IMAGE_DOS_HEADER *)0xffffffff;
                                        local_35c = 0xb1b54a58;
                                        local_358 = 0xc81ecb17;
                                        local_ad0 = local_b0c;
                                        uVar35 = (uint)local_abc & 7;
                                        local_b00 = (IMAGE_DOS_HEADER *)0x0;
                                        local_b10 = (IMAGE_DOS_HEADER *)0x0;
                                        local_b04 = (IMAGE_DOS_HEADER *)0x0;
                                        local_ae4 = local_ac8;
                                        if (uVar35 != 0) {
                                          local_b10 = (IMAGE_DOS_HEADER *)0x0;
                                          local_b04 = (IMAGE_DOS_HEADER *)0x0;
                                          local_b00 = (IMAGE_DOS_HEADER *)0x0;
                                          if (uVar35 == 0) {
                                            local_b00 = (IMAGE_DOS_HEADER *)0xb17a307a;
                                            local_b04 = (IMAGE_DOS_HEADER *)0x0;
                                            local_b10 = (IMAGE_DOS_HEADER *)0x0;
LAB_10036a19:
                                            local_af0 = (IMAGE_DOS_HEADER *)0x0;
                                            bVar54 = ('\x04' - (char)uVar35) * '\b';
                                            local_b00 = (IMAGE_DOS_HEADER *)
                                                        (((uint)local_b00 >> (bVar54 & 0x1f)) <<
                                                        (bVar54 & 0x1f));
                                          }
                                          else {
                                            bVar54 = 0x38;
                                            do {
                                              uVar34 = (uint)(byte)*(dword *)local_ad0->e_magic;
                                              if (local_b00 < 4) {
                                                local_b04 = (IMAGE_DOS_HEADER *)
                                                            ((uint)local_b04 |
                                                            uVar34 << (bVar54 - 0x20 & 0x1f));
                                              }
                                              else {
                                                local_b10 = (IMAGE_DOS_HEADER *)
                                                            ((uint)local_b10 |
                                                            uVar34 << (bVar54 & 0x1f));
                                              }
                                              local_ad0 = (IMAGE_DOS_HEADER *)
                                                          ((int)local_ad0->e_magic + 1);
                                              local_b00 = (IMAGE_DOS_HEADER *)((int)local_b00 + 1);
                                              bVar54 = bVar54 - 8;
                                            } while ((int)local_b00 < (int)uVar35);
                                            local_b00 = (IMAGE_DOS_HEADER *)
                                                        ((uint)local_b04 ^ 0xb17a307a);
                                            local_af8 = (IMAGE_DOS_HEADER *)0x0;
                                            local_af4 = (IMAGE_DOS_HEADER *)
                                                        ((uint)local_b10 ^ 0x42f6b18d);
                                            local_ac0 = local_b00;
                                            do {
                                              if ((int)local_af8 < 4) {
                                                local_acc = (IMAGE_DOS_HEADER *)
                                                            ((uint)local_ac0 >> 0x18 |
                                                            (int)local_ac0 << 8);
                                                local_ac0 = local_acc;
                                              }
                                              else {
                                                local_acc = (IMAGE_DOS_HEADER *)
                                                            ((uint)local_af4 >> 0x18 |
                                                            (int)local_af4 << 8);
                                                local_af4 = local_acc;
                                              }
                                              local_b14 = (IMAGE_DOS_HEADER *)
                                                          ((int)local_ae4->e_magic + 1);
                                              local_ae4->e_magic[0] = (byte)local_acc;
                                              local_af8 = (IMAGE_DOS_HEADER *)
                                                          ((int)local_af8->e_magic + 1);
                                              local_ae4 = local_b14;
                                            } while ((int)local_af8 < (int)uVar35);
                                            local_ac0 = pIVar46;
                                            local_af4 = pIVar33;
                                            if (uVar35 < 5) {
                                              local_af0 = (IMAGE_DOS_HEADER *)0x0;
                                              if (uVar35 < 4) {
                                                local_ae4 = local_b14;
                                                goto LAB_10036a19;
                                              }
                                            }
                                            else {
                                              bVar54 = ('\b' - (char)uVar35) * '\b';
                                              local_af0 = (IMAGE_DOS_HEADER *)
                                                          ((((uint)local_b10 ^ 0x42f6b18d) >>
                                                           (bVar54 & 0x1f)) << (bVar54 & 0x1f));
                                            }
                                          }
                                        }
                                        local_b20 = (IMAGE_DOS_HEADER *)((uint)local_abc >> 3);
                                        if (local_b20 != (IMAGE_DOS_HEADER *)0x0) {
                                          local_acc = (IMAGE_DOS_HEADER *)0xb1b5;
                                          local_b18 = (IMAGE_DOS_HEADER *)0xc81e;
                                          local_b14 = (IMAGE_DOS_HEADER *)0xcb17;
                                          local_af8 = (IMAGE_DOS_HEADER *)0x4a58;
                                          local_ae4 = (IMAGE_DOS_HEADER *)
                                                      ((int)&local_ae4->e_crlc + 1);
                                          local_afc = (IMAGE_DOS_HEADER *)0x79ab814f;
                                          local_ad0 = (IMAGE_DOS_HEADER *)&local_ad0->e_cblp;
                                          do {
                                            local_b08 = (IMAGE_DOS_HEADER *)
                                                        CONCAT31(CONCAT21(CONCAT11(((
                                                  IMAGE_DOS_HEADER *)((int)local_ad0 + -2))->e_magic
                                                  [0],*(char *)((int)local_ad0 + -1)),
                                                  local_ad0->e_magic[0]),
                                                  *(undefined1 *)((int)local_ad0 + 1));
                                            pwVar42 = (word *)((int)local_ad0 + 8);
                                            pIVar33 = (IMAGE_DOS_HEADER *)
                                                      CONCAT31(CONCAT21(CONCAT11((char)*(word *)((
                                                  int)local_ad0 + 2),
                                                  *(undefined1 *)((int)local_ad0 + 3)),
                                                  (char)*(word *)((int)local_ad0 + 4)),
                                                  *(undefined1 *)((int)local_ad0 + 5));
                                            uVar63 = (uint)local_b08 ^ (uint)local_b00 ^
                                                     ((uint)local_af0 ^ (uint)pIVar33) - 0x4a58 ^
                                                     0xc81ecb17;
                                            uVar35 = (uint)local_af0 ^ (uint)pIVar33 ^
                                                     (uVar63 >> 7 | uVar63 << 0x19) +
                                                     ((uVar63 ^ 0xc81ecb17) >> 0xf |
                                                     (uVar63 ^ 0xc81ecb17) << 0x11) * 0xb1b5;
                                            uVar63 = uVar63 ^ (uVar35 + 0xb1b54a58 >> 9 |
                                                              (uVar35 + 0xb1b54a58) * 0x800000) *
                                                              0xcb17 - (uVar35 >> 10 |
                                                                       uVar35 << 0x16);
                                            uVar35 = uVar35 ^ (uVar63 >> 0x1b | uVar63 << 5) +
                                                              (uVar63 >> 0x1c |
                                                              (uVar63 ^ 0xcb17) << 4) * 0xc81e;
                                            uVar63 = uVar63 ^ 0xc81ecb17 - (uVar35 ^ 0xb1b54a58);
                                            uVar35 = uVar35 ^ (uVar63 - 0x4a58) * 0xb1b5 -
                                                              (uVar63 >> 6);
                                            uVar63 = uVar63 ^ ((uVar35 >> 0xf | uVar35 << 0x11) ^
                                                              0xcb17) * 0x4a58;
                                            uVar34 = ~uVar63;
                                            uVar35 = uVar35 ^ ((uVar34 >> 3 | uVar34 << 0x1d) +
                                                              0xc81e) * 0xcb17;
                                            uVar63 = uVar63 ^ uVar35 + 0x37e0ea91;
                                            uVar35 = uVar35 ^ (uVar63 >> 10 | uVar63 << 0x16) ^
                                                              (uVar63 ^ 0xc81e) * 0xb1b5;
                                            uVar63 = uVar63 ^ (uVar35 >> 3 | uVar35 << 0x1d) ^
                                                              (uVar35 >> 0x1a |
                                                              (uVar35 ^ 0x4a58) << 6) * 0xcb17;
                                            uVar35 = uVar35 ^ ((uVar63 >> 0xf | uVar63 << 0x11) -
                                                              0xc81e) * 0x4a58;
                                            uVar34 = uVar63 ^ (uVar35 ^ 0xc81e) * 0x4a58 ^
                                                              uVar35 >> 1 ^
                                                     (uVar35 - 0xcb17 >> 0x1d |
                                                     (uVar35 - 0xcb17) * 8) * 0x4a58 ^ uVar35 >> 0xf
                                            ;
                                            uVar35 = uVar35 ^ (uVar34 - 0xcb17) * 0xb1b5 -
                                                              (uVar34 >> 0xd);
                                            uVar34 = uVar34 ^ (uVar35 >> 0xb | uVar35 << 0x15) ^
                                                              (0xb1b54a58 - uVar35 >> 9 |
                                                              (0xb1b54a58 - uVar35) * 0x800000) *
                                                              0xcb17;
                                            uVar35 = uVar35 ^ uVar34 + 0x4e49ed8a;
                                            uVar34 = uVar34 ^ (uVar35 ^ 0xb1b5) * 0x4a58 -
                                                              (uVar35 >> 7 | uVar35 << 0x19);
                                            uVar35 = uVar35 ^ (uVar34 >> 0x1c |
                                                              (uVar34 ^ 0xc81e) << 4) * 0xb1b5 -
                                                              (uVar34 >> 0x10 | uVar34 << 0x10);
                                            uVar34 = uVar34 ^ (uVar35 >> 4 | uVar35 << 0x1c) +
                                                              (0xb1b54a58 - uVar35 >> 10 |
                                                              (0xb1b54a58 - uVar35) * 0x400000) *
                                                              0xcb17;
                                            uVar35 = uVar35 ^ (uVar34 >> 9 | uVar34 << 0x17) ^
                                                              (uVar34 + 0x4e4ab5a8 >> 4 |
                                                              (uVar34 + 0x4e4ab5a8) * 0x10000000) *
                                                              0xc81e;
                                            uVar34 = uVar34 ^ ((uVar35 ^ 0xc81ecb17) >> 0x18 |
                                                              (uVar35 ^ 0xc81ecb17) << 8) * 0x4a58 -
                                                              (uVar35 >> 0x1e | uVar35 << 2);
                                            uVar35 = uVar35 ^ (0xc81ecb17 - uVar34 >> 0xb |
                                                              (0xc81ecb17 - uVar34) * 0x200000) *
                                                              0xb1b5 - (uVar34 >> 0xc |
                                                                       uVar34 << 0x14);
                                            uVar34 = uVar34 ^ (uVar35 ^ 0xb1b5) * 0xcb17 ^
                                                              uVar35 >> 8;
                                            local_b00 = (IMAGE_DOS_HEADER *)
                                                        (uVar34 ^ (uint)local_b04);
                                            local_af0 = (IMAGE_DOS_HEADER *)
                                                        (uVar35 ^ uVar34 ^ 0x79ab814f ^
                                                        (uint)local_b10);
                                            *(char *)((int)local_ae4 + -4) = (char)local_b00;
                                            *(byte *)local_ae4 = (byte)local_af0;
                                            *(char *)((int)local_ae4 + -5) =
                                                 (char)((uint)local_b00 >> 8);
                                            *(byte *)((int)local_ae4 + -1) =
                                                 (byte)((uint)local_af0 >> 8);
                                            *(char *)((int)local_ae4 + -6) =
                                                 (char)((uint)local_b00 >> 0x10);
                                            *(byte *)((int)local_ae4 + -2) =
                                                 (byte)((uint)local_af0 >> 0x10);
                                            *(char *)((int)local_ae4 + -7) =
                                                 (char)((uint)local_b00 >> 0x18);
                                            *(byte *)((int)local_ae4 + -3) =
                                                 (byte)((uint)local_af0 >> 0x18);
                                            local_ae4 = (IMAGE_DOS_HEADER *)((int)local_ae4 + 8);
                                            local_b20 = (IMAGE_DOS_HEADER *)
                                                        (local_b20[-1].e_program + 0x3f);
                                            local_b10 = pIVar33;
                                            local_b04 = local_b08;
                                            local_ad0 = (IMAGE_DOS_HEADER *)pwVar42;
                                          } while (local_b20 != (IMAGE_DOS_HEADER *)0x0);
                                          local_b20 = (IMAGE_DOS_HEADER *)0x0;
                                          pIVar33 = local_af4;
                                          pIVar46 = local_ac0;
                                        }
                                        local_abc = (IMAGE_DOS_HEADER *)0x0;
                                        *(uint *)((int)pIVar69->e_magic + (int)local_ac8->e_magic) =
                                             (uint)bVar53;
                                        pbVar50 = (byte *)((int)&local_ac8->e_cp + (int)pIVar69);
                                        pbVar50[0] = 0;
                                        pbVar50[1] = 0;
                                        pbVar50[2] = 0;
                                        pbVar50[3] = 0;
                                        SVar85 = 0x18;
                                        DVar80 = 8;
                                        pvVar32 = GetProcessHeap();
                                        local_abc = HeapAlloc(pvVar32,DVar80,SVar85);
                                        if (local_abc == (IMAGE_DOS_HEADER *)0x0) {
                                          local_ad4 = (IMAGE_DOS_HEADER *)0xc0000017;
LAB_100370d8:
                                          if (-1 < (int)local_ad4) {
                                            pIVar69 = local_ab8;
                                            goto LAB_100370e2;
                                          }
                                        }
                                        else {
                                          DVar80 = 8;
                                          *(IMAGE_DOS_HEADER **)local_abc = local_ad4;
                                          pIVar69 = local_ad4;
                                          pvVar32 = GetProcessHeap();
                                          pvVar48 = HeapAlloc(pvVar32,DVar80,(SIZE_T)pIVar69);
                                          if (pvVar48 == (LPVOID)0x0) {
LAB_1003701a:
                                            local_ad4 = (IMAGE_DOS_HEADER *)0xc0000017;
                                            pvVar48 = *(LPVOID *)&local_abc->e_cp;
                                            if (pvVar48 != (LPVOID)0x0) {
                                              DVar80 = 0;
                                              pvVar32 = GetProcessHeap();
                                              HeapFree(pvVar32,DVar80,pvVar48);
                                              local_abc->e_cp = 0;
                                              local_abc->e_crlc = 0;
                                            }
                                            pvVar48 = *(LPVOID *)&local_abc->e_maxalloc;
                                            if (pvVar48 != (LPVOID)0x0) {
                                              DVar80 = 0;
                                              pvVar32 = GetProcessHeap();
                                              HeapFree(pvVar32,DVar80,pvVar48);
                                              local_abc->e_maxalloc = 0;
                                              local_abc->e_ss = 0;
                                            }
                                            pvVar48 = *(LPVOID *)&local_abc->e_ip;
                                            if (pvVar48 != (LPVOID)0x0) {
                                              DVar80 = 0;
                                              pvVar32 = GetProcessHeap();
                                              HeapFree(pvVar32,DVar80,pvVar48);
                                              local_abc->e_ip = 0;
                                              local_abc->e_cs = 0;
                                            }
                                            DVar80 = 0;
                                            pIVar69 = local_abc;
                                            pvVar32 = GetProcessHeap();
                                            HeapFree(pvVar32,DVar80,pIVar69);
                                            goto LAB_100370d8;
                                          }
                                          *(LPVOID *)&local_abc->e_cp = pvVar48;
                                          memcpy(pvVar48,local_ac8,(size_t)local_ad4);
                                          local_ad0 = local_b0c;
                                          SVar85 = 0xa0;
                                          DVar80 = 8;
                                          local_abc->e_cparhdr = 0xa0;
                                          local_abc->e_minalloc = 0;
                                          local_b00 = pIVar46;
                                          local_af4 = pIVar33;
                                          local_ae4 = pIVar33;
                                          local_ac0 = pIVar46;
                                          pvVar32 = GetProcessHeap();
                                          pvVar48 = HeapAlloc(pvVar32,DVar80,SVar85);
                                          pIVar69 = local_abc;
                                          local_abc = pIVar69;
                                          if (pvVar48 == (LPVOID)0x0) goto LAB_1003701a;
                                          *(LPVOID *)&local_abc->e_maxalloc = pvVar48;
                                          local_b0c = local_ad0;
                                          puVar52 = &DAT_1008fe30;
                                          puVar68 = *(undefined4 **)&local_abc->e_maxalloc;
                                          for (iVar84 = 0x28; iVar84 != 0; iVar84 = iVar84 + -1) {
                                            *puVar68 = *puVar52;
                                            puVar52 = puVar52 + 1;
                                            puVar68 = puVar68 + 1;
                                          }
                                          SVar85 = 8;
                                          DVar80 = 8;
                                          local_abc->e_sp = 8;
                                          local_abc->e_csum = 0;
                                          local_af4 = pIVar33;
                                          local_ac0 = pIVar46;
                                          pvVar32 = GetProcessHeap();
                                          pvVar48 = HeapAlloc(pvVar32,DVar80,SVar85);
                                          if (pvVar48 == (LPVOID)0x0) {
                                            local_ac0 = local_b00;
                                            local_af4 = local_ae4;
                                            local_b0c = local_ad0;
                                            pIVar33 = local_ae4;
                                            pIVar46 = local_b00;
                                            local_abc = pIVar69;
                                            goto LAB_1003701a;
                                          }
                                          *(LPVOID *)&pIVar69->e_ip = pvVar48;
                                          uVar79 = DAT_1008fed4;
                                          local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                          puVar52 = *(undefined4 **)&pIVar69->e_ip;
                                          *puVar52 = DAT_1008fed0;
                                          puVar52[1] = uVar79;
LAB_100370e2:
                                          local_ab8 = (IMAGE_DOS_HEADER *)0x0;
                                          local_ae0 = pIVar69;
                                          pIVar33 = local_af4;
                                          pIVar46 = local_ac0;
                                        }
                                        DVar80 = 0;
                                        pIVar69 = local_ac8;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pIVar69);
                                        local_ac0 = local_b0c;
                                        local_abc = pIVar46;
                                        local_af4 = pIVar33;
                                        if (local_ab8 != (IMAGE_DOS_HEADER *)0x0) {
                                          pvVar48 = *(LPVOID *)&local_ab8->e_cp;
                                          if (pvVar48 != (LPVOID)0x0) {
                                            DVar80 = 0;
                                            pvVar32 = GetProcessHeap();
                                            HeapFree(pvVar32,DVar80,pvVar48);
                                            local_ab8->e_cp = 0;
                                            local_ab8->e_crlc = 0;
                                          }
                                          pvVar48 = *(LPVOID *)&local_ab8->e_maxalloc;
                                          if (pvVar48 != (LPVOID)0x0) {
                                            DVar80 = 0;
                                            pvVar32 = GetProcessHeap();
                                            HeapFree(pvVar32,DVar80,pvVar48);
                                            local_ab8->e_maxalloc = 0;
                                            local_ab8->e_ss = 0;
                                          }
                                          pvVar48 = *(LPVOID *)&local_ab8->e_ip;
                                          if (pvVar48 != (LPVOID)0x0) {
                                            DVar80 = 0;
                                            pvVar32 = GetProcessHeap();
                                            HeapFree(pvVar32,DVar80,pvVar48);
                                            local_ab8->e_ip = 0;
                                            local_ab8->e_cs = 0;
                                          }
                                          DVar80 = 0;
                                          pIVar69 = local_ab8;
                                          pvVar32 = GetProcessHeap();
                                          HeapFree(pvVar32,DVar80,pIVar69);
                                        }
                                        pIVar47 = local_abc;
                                        pIVar69 = local_af4;
                                        local_ad4 = (IMAGE_DOS_HEADER *)
                                                    ((uint)local_ad4 | 0x10000000);
                                        pIVar40 = local_b0c;
                                        local_abc = pIVar47;
                                        local_ab8 = local_ae0;
                                        if (-1 < (int)local_ad4) {
                                          local_ad4 = *(IMAGE_DOS_HEADER **)&local_ae0->e_sp;
                                          local_ac8 = *(IMAGE_DOS_HEADER **)&local_ae0->e_cparhdr;
                                          pIVar49 = (IMAGE_DOS_HEADER *)(*(size_t *)local_ae0 + 4);
                                          if (pIVar49 < (IMAGE_DOS_HEADER *)&DAT_00000004) {
                                            local_ad4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                          }
                                          else {
                                            local_b0c = local_ac0;
                                            local_ad0 = (IMAGE_DOS_HEADER *)
                                                        (*(size_t *)local_ae0 + 8);
                                            pIVar40 = local_ac0;
                                            pIVar33 = pIVar69;
                                            pIVar46 = pIVar47;
                                            if (local_ad0 < pIVar49) {
                                              local_ad4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                            }
                                            else {
                                              local_ac0 = (IMAGE_DOS_HEADER *)
                                                          ((int)local_ac8->e_magic +
                                                          (int)local_ad0->e_magic);
                                              if (local_ad0 <= local_ac0) {
                                                pwVar42 = &local_ac0->e_cp;
                                                if (local_ac0 <= pwVar42) {
                                                  pIVar49 = (IMAGE_DOS_HEADER *)
                                                            ((int)pwVar42 + (int)local_ad4);
                                                  local_ac0 = pIVar49;
                                                  if (pwVar42 <= pIVar49) {
                                                    DVar80 = 8;
                                                    pvVar32 = GetProcessHeap();
                                                    local_af4 = HeapAlloc(pvVar32,DVar80,
                                                                          (SIZE_T)pIVar49);
                                                    if (local_af4 == (IMAGE_DOS_HEADER *)0x0) {
                                                      local_ae8 = (IMAGE_DOS_HEADER *)0x0;
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0xd0000017;
                                                      goto LAB_10037fdb;
                                                    }
                                                    cVar2 = local_ae0->e_magic[1];
                                                    wVar26 = local_ae0->e_cblp;
                                                    local_af4->e_magic[0] = local_ae0->e_magic[0];
                                                    local_af4->e_magic[1] = cVar2;
                                                    local_af4->e_cblp = wVar26;
                                                    local_ab8 = (IMAGE_DOS_HEADER *)&local_af4->e_cp
                                                    ;
                                                    if (local_ab8 < local_af4) {
LAB_100373c5:
                                                      DVar80 = 0;
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0xc0000095;
                                                      pIVar40 = local_af4;
                                                      pvVar32 = GetProcessHeap();
                                                      HeapFree(pvVar32,DVar80,pIVar40);
                                                      local_ad4 = (IMAGE_DOS_HEADER *)
                                                                  ((uint)local_ad4 | 0x10000000);
                                                      pIVar40 = local_b0c;
                                                      if ((int)local_ad4 < 0) goto LAB_10037fe1;
                                                    }
                                                    else {
                                                      GhidraSub(&(sVar14), 0, 1) = local_ae0->e_magic[0];
                                                      GhidraSub(&(sVar14), 1, 1) = local_ae0->e_magic[1];
                                                      GhidraSub(&(sVar14), 2, 2) = local_ae0->e_cblp;
                                                      memcpy(local_ab8,*(void **)&local_ae0->e_cp,
                                                             sVar14);
                                                      pIVar40 = (IMAGE_DOS_HEADER *)
                                                                ((int)local_ab8->e_magic +
                                                                *(size_t *)local_ae0);
                                                      bVar31 = pIVar40 < local_ab8;
                                                      local_ab8 = pIVar40;
                                                      if (bVar31) goto LAB_100373c5;
                                                      GhidraSub(&(sVar15), 0, 2) = local_ae0->e_cparhdr;
                                                      GhidraSub(&(sVar15), 2, 2) = local_ae0->e_minalloc;
                                                      pIVar40->e_magic[0] = (char)(undefined2)sVar15
                                                      ;
                                                      pIVar40->e_magic[1] = (char)(sVar15 >> 8);
                                                      pIVar40->e_cblp = (short)(sVar15 >> 0x10);
                                                      local_ab8 = (IMAGE_DOS_HEADER *)&pIVar40->e_cp
                                                      ;
                                                      if (local_ab8 < pIVar40) goto LAB_100373c5;
                                                      GhidraSub(&(sVar16), 0, 2) = local_ae0->e_cparhdr;
                                                      GhidraSub(&(sVar16), 2, 2) = local_ae0->e_minalloc;
                                                      memcpy(local_ab8,
                                                             *(void **)&local_ae0->e_maxalloc,sVar16
                                                            );
                                                      pIVar40 = (IMAGE_DOS_HEADER *)
                                                                ((int)local_ab8->e_magic +
                                                                *(int *)&local_ae0->e_cparhdr);
                                                      bVar31 = pIVar40 < local_ab8;
                                                      local_ab8 = pIVar40;
                                                      if (bVar31) goto LAB_100373c5;
                                                      GhidraSub(&(sVar17), 0, 2) = local_ae0->e_sp;
                                                      GhidraSub(&(sVar17), 2, 2) = local_ae0->e_csum;
                                                      pIVar40->e_magic[0] = (char)(undefined2)sVar17
                                                      ;
                                                      pIVar40->e_magic[1] = (char)(sVar17 >> 8);
                                                      pIVar40->e_cblp = (short)(sVar17 >> 0x10);
                                                      local_ab8 = (IMAGE_DOS_HEADER *)&pIVar40->e_cp
                                                      ;
                                                      if (local_ab8 < pIVar40) goto LAB_100373c5;
                                                      GhidraSub(&(sVar18), 0, 2) = local_ae0->e_sp;
                                                      GhidraSub(&(sVar18), 2, 2) = local_ae0->e_csum;
                                                      memcpy(local_ab8,*(void **)&local_ae0->e_ip,
                                                             sVar18);
                                                      if ((IMAGE_DOS_HEADER *)
                                                          ((int)local_ab8->e_magic +
                                                          *(int *)&local_ae0->e_sp) < local_ab8)
                                                      goto LAB_100373c5;
                                                      local_ac4 = local_ac0;
                                                      local_ae8 = local_af4;
                                                    }
                                                    pIVar40 = local_b0c;
                                                    if ((local_c0c == (IMAGE_DOS_HEADER *)0x0) ||
                                                       (local_c14 < (word *)0x2)) {
LAB_10037427:
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0xc000000d;
                                                      goto LAB_10037fe1;
                                                    }
                                                    local_ac0 = local_c0c;
                                                    local_af4 = (IMAGE_DOS_HEADER *)0x0;
                                                    do {
                                                      local_ad0 = local_ae0;
                                                      pwVar42 = &local_ac0->e_cp;
                                                      local_ab8 = local_b0c;
                                                      local_abc = pIVar69;
                                                      local_ac8 = pIVar47;
                                                      if (pwVar42 < local_ac0) {
                                                        local_ad4 = (IMAGE_DOS_HEADER *)0xc0000095;
                                                        local_b0c = local_ae8;
                                                        local_ac0 = *(IMAGE_DOS_HEADER **)local_ac0;
                                                        goto LAB_10037fe1;
                                                      }
                                                      local_ac0 = (IMAGE_DOS_HEADER *)
                                                                  ((int)(*(IMAGE_DOS_HEADER **)
                                                                          local_ac0)->e_magic +
                                                                  (int)pwVar42);
                                                      if (local_ac0 < pwVar42) {
                                                        local_ad4 = (IMAGE_DOS_HEADER *)0xc0000095;
                                                        local_b0c = local_ae8;
                                                        goto LAB_10037824;
                                                      }
                                                      local_af4 = (IMAGE_DOS_HEADER *)
                                                                  ((int)local_af4->e_magic + 1);
                                                    } while (local_af4 == (IMAGE_DOS_HEADER *)0x0);
                                                    local_af4 = *(IMAGE_DOS_HEADER **)local_ac0;
                                                    if (&local_ac0->e_cp < local_ac0) {
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0xc0000095;
                                                      local_b0c = local_ae8;
                                                    }
                                                    else {
                                                      local_b0c = local_ae8;
                                                      if (local_c0c == (IMAGE_DOS_HEADER *)0x0)
                                                      goto LAB_10037427;
                                                      if (local_c14 < (word *)0x3) {
                                                        local_ad4 = (IMAGE_DOS_HEADER *)0xc000000d;
                                                      }
                                                      else {
                                                        local_ac0 = local_c0c;
                                                        local_b0c = (IMAGE_DOS_HEADER *)0x0;
                                                        local_ab8 = local_ae0;
                                                        local_ac8 = pIVar69;
                                                        local_ad0 = pIVar40;
                                                        do {
                                                          local_ad4 = (IMAGE_DOS_HEADER *)
                                                                      &local_ac0->e_cp;
                                                          local_ae4 = local_ae8;
                                                          if (local_ad4 < local_ac0) {
                                                            local_ad4 = (IMAGE_DOS_HEADER *)
                                                                        0xc0000095;
                                                            local_ac0 = *(IMAGE_DOS_HEADER **)
                                                                         local_ac0;
                                                            local_abc = pIVar47;
                                                            goto LAB_10037824;
                                                          }
                                                          local_ac0 = (IMAGE_DOS_HEADER *)
                                                                      ((int)(*(IMAGE_DOS_HEADER **)
                                                                              local_ac0)->e_magic +
                                                                      (int)local_ad4);
                                                          if (local_ac0 < local_ad4)
                                                          goto LAB_1003918c;
                                                          local_b0c = (IMAGE_DOS_HEADER *)
                                                                      ((int)local_b0c->e_magic + 1);
                                                        } while (local_b0c < (IMAGE_DOS_HEADER *)0x2
                                                                );
                                                        local_b0c = *(IMAGE_DOS_HEADER **)local_ac0;
                                                        if (local_ac0 <= &local_ac0->e_cp) {
                                                          local_ac0 = (IMAGE_DOS_HEADER *)
                                                                      (local_af4->e_res2_10_ + 4);
                                                          if ((IMAGE_DOS_HEADER *)0x2f < local_ac0)
                                                          {
                                                            local_af4 = (IMAGE_DOS_HEADER *)
                                                                        (local_af4->e_res2_10_ + 6);
                                                            if (local_ac0 <= local_af4) {
                                                              pIVar49 = (IMAGE_DOS_HEADER *)
                                                                        ((int)local_b0c->e_magic +
                                                                        (int)local_af4->e_magic);
                                                              local_ac0 = pIVar49;
                                                              if (local_af4 <= pIVar49) {
                                                                if (pIVar49 < (IMAGE_DOS_HEADER *)
                                                                              0x400001) {
                                                                  DVar80 = 8;
                                                                  local_af4 = local_ae0;
                                                                  local_ab8 = pIVar47;
                                                                  local_ac8 = pIVar40;
                                                                  local_ad0 = local_ae8;
                                                                  pvVar32 = GetProcessHeap();
                                                                  pIVar47 = HeapAlloc(pvVar32,DVar80
                                                                                      ,(SIZE_T)
                                                  pIVar49);
                                                  pIVar69 = local_ac0;
                                                  local_ad4 = (IMAGE_DOS_HEADER *)0xd0000017;
                                                  if (pIVar47 != (IMAGE_DOS_HEADER *)0x0) {
                                                    local_ad4 = &IMAGE_DOS_HEADER_10000000;
                                                    local_ad8 = pIVar47;
                                                  }
                                                  local_ae0 = local_af4;
                                                  local_ae8 = local_ad0;
                                                  pIVar40 = local_ac8;
                                                  if (pIVar47 != (IMAGE_DOS_HEADER *)0x0) {
                                                    if ((local_ad0 == (IMAGE_DOS_HEADER *)0x0) ||
                                                       (local_ad8 == (IMAGE_DOS_HEADER *)0x0)) {
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0x80070057;
                                                      pIVar40 = local_ac8;
                                                      pIVar69 = local_abc;
                                                      pIVar47 = local_ab8;
                                                      goto LAB_10037c2a;
                                                    }
                                                    local_c64 = local_ac4;
                                                    local_c5c = 0;
                                                    local_c6c = local_ad0;
                                                    local_c60 = local_ac0;
                                                    local_c68 = local_ad8;
                                                    BVar36 = GetModuleHandleExW(1,L"ntdll.dll",
                                                                                local_b54);
                                                    if (BVar36 == 0) {
LAB_100377b4:
                                                      pIVar33 = (IMAGE_DOS_HEADER *)GetLastError();
                                                      local_ad4 = (IMAGE_DOS_HEADER *)
                                                                  ((uint)pIVar33 & 0xffff |
                                                                  0x80070000);
                                                      if ((int)pIVar33 < 1) {
                                                        local_ad4 = pIVar33;
                                                      }
                                                      if (-1 < (int)local_ad4) {
                                                        local_ad4 = (IMAGE_DOS_HEADER *)0x80004005;
                                                      }
LAB_100377eb:
                                                      local_ac4 = pIVar69;
                                                      if (local_ad4 !=
                                                          (IMAGE_DOS_HEADER *)0xd0000023) {
                                                        local_ae0 = local_af4;
                                                        local_ae8 = local_ad0;
                                                        pIVar40 = local_ac8;
                                                        pIVar33 = local_abc;
                                                        pIVar46 = local_ab8;
                                                        if ((int)local_ad4 < 0) goto LAB_10037fe1;
                                                        goto LAB_100378b8;
                                                      }
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0x8007007a;
LAB_10037812:
                                                      local_ae0 = local_af4;
                                                      local_ae8 = local_ad0;
                                                      pIVar40 = local_ac8;
                                                      pIVar69 = local_abc;
                                                      pIVar47 = local_ab8;
                                                    }
                                                    else {
                                                      pFVar37 = GetProcAddress(local_b54[0],
                                                                                                                                                              
                                                  "NtQuerySystemInformation");
                                                  if (pFVar37 == (FARPROC)0x0) goto LAB_100377b4;
                                                  uVar87 = 0;
                                                  uVar82 = 0x14;
                                                  ppIVar71 = &local_c6c;
                                                  uVar79 = 0x86;
                                                  __empty_global_delete();
                                                  uVar35 = (*pFVar37)(uVar79,ppIVar71,uVar82,uVar87)
                                                  ;
                                                  local_ad4 = (IMAGE_DOS_HEADER *)
                                                              (uVar35 | 0x10000000);
                                                  if ((int)local_ad4 < 0) goto LAB_100377eb;
                                                  local_ac4 = local_c60;
LAB_100378b8:
                                                  pIVar47 = local_ab8;
                                                  pIVar69 = local_abc;
                                                  pIVar40 = local_ac8;
                                                  local_ae8 = local_ad0;
                                                  local_ae0 = local_af4;
                                                  local_ae4 = (IMAGE_DOS_HEADER *)0x0;
                                                  if (local_ac4 < (IMAGE_DOS_HEADER *)&DAT_00000004)
                                                  {
LAB_100378c5:
                                                    local_ad4 = (IMAGE_DOS_HEADER *)0xd000003e;
                                                    goto LAB_10037812;
                                                  }
                                                  local_b00 = *(IMAGE_DOS_HEADER **)local_ad8;
                                                  if (&local_ad8->e_cp < local_ad8) {
                                                    local_ad4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                                    goto LAB_10037812;
                                                  }
                                                  local_b0c = local_ac8;
                                                  if ((IMAGE_DOS_HEADER *)
                                                      (local_ac4[-1].e_program + 0x3c) < local_b00)
                                                  goto LAB_100378c5;
                                                  local_af0 = (IMAGE_DOS_HEADER *)
                                                              ((int)&local_ad8->e_cp +
                                                              (int)local_b00->e_magic);
                                                  if (local_af0 < &local_ad8->e_cp) {
                                                    local_ad4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                                    goto LAB_10037812;
                                                  }
                                                  pwVar42 = &local_b00->e_cp;
                                                  pIVar33 = local_ad0;
                                                  local_ac0 = (IMAGE_DOS_HEADER *)pwVar42;
                                                  if (pwVar42 < &DAT_00000004) {
LAB_10039153:
                                                    local_ad0 = pIVar33;
                                                    local_b0c = pIVar40;
                                                    local_ad4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                                    goto LAB_1003915d;
                                                  }
                                                  local_af4 = local_ad0;
                                                  local_ab8 = local_abc;
                                                  local_abc = pIVar47;
                                                  local_ac8 = local_ae0;
                                                  if ((uint)((int)local_ac4 - (int)pwVar42) < 4) {
LAB_100379ad:
                                                    local_ad0 = pIVar33;
                                                    local_b0c = pIVar40;
                                                    local_ad4 = (IMAGE_DOS_HEADER *)0xd000003e;
                                                    pIVar33 = pIVar69;
                                                    pIVar46 = pIVar47;
                                                    goto LAB_10037fe1;
                                                  }
                                                  pIVar33 = *(IMAGE_DOS_HEADER **)local_af0;
                                                  if (&local_af0->e_cp < local_af0)
                                                  goto LAB_10039153;
                                                  local_ac0 = (IMAGE_DOS_HEADER *)
                                                              &local_b00->e_cparhdr;
                                                  if (pwVar42 <= local_ac0) {
                                                    local_b0c = pIVar40;
                                                    local_ab8 = pIVar69;
                                                    if ((IMAGE_DOS_HEADER *)
                                                        ((int)local_ac4 - (int)local_ac0) < pIVar33)
                                                    goto LAB_100379ad;
                                                    pbVar50 = (byte *)((int)&pIVar33->e_cp +
                                                                      (int)local_af0);
                                                    if (pbVar50 < &local_af0->e_cp)
                                                    goto LAB_10039153;
                                                    local_b10 = (IMAGE_DOS_HEADER *)
                                                                ((int)local_ac0 +
                                                                (int)pIVar33->e_magic);
                                                    if (local_b10 < local_ac0) {
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                                      local_ad0 = pIVar33;
                                                      goto LAB_10037824;
                                                    }
                                                    local_ac0 = local_ad0;
                                                    local_af4 = pIVar40;
                                                    if ((uint)((int)local_ac4 - (int)local_b10) < 4)
                                                    goto LAB_100379ad;
                                                    local_b04 = *(IMAGE_DOS_HEADER **)pbVar50;
                                                    local_b20 = (IMAGE_DOS_HEADER *)(pbVar50 + 4);
                                                    if (local_b20 < pbVar50) goto LAB_10039153;
                                                    if (&local_b10->e_cp < local_b10) {
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                                      local_ad0 = pIVar33;
                                                      goto LAB_10037824;
                                                    }
                                                    local_acc = local_ae0;
                                                    local_ab8 = local_ad0;
                                                    local_abc = pIVar40;
                                                    local_ac8 = pIVar69;
                                                    local_af8 = pIVar47;
                                                    if ((IMAGE_DOS_HEADER *)
                                                        ((int)local_ac4 - (int)&local_b10->e_cp) <
                                                        local_b04) goto LAB_100379ad;
                                                    local_ad4 = (IMAGE_DOS_HEADER *)
                                                                ((int)&local_b04->e_cp +
                                                                (int)local_b10);
                                                    if (local_ad4 < &local_b10->e_cp)
                                                    goto LAB_10039153;
                                                    local_af4 = pIVar69;
                                                    local_ac0 = pIVar47;
                                                    if ((local_ac4 != local_ad4) ||
                                                       ((IMAGE_DOS_HEADER *)
                                                        ((byte *)((int)local_b04->e_magic +
                                                                 (int)pIVar33->e_magic) +
                                                        (int)&local_b00->e_maxalloc) != local_ac4))
                                                    {
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0xd000003e;
                                                      local_ad0 = pIVar33;
                                                      goto LAB_10037c2a;
                                                    }
                                                    SVar85 = 0x18;
                                                    DVar80 = 8;
                                                    local_ad0 = pIVar33;
                                                    pvVar32 = GetProcessHeap();
                                                    local_ac4 = HeapAlloc(pvVar32,DVar80,SVar85);
                                                    if (local_ac4 == (IMAGE_DOS_HEADER *)0x0) {
                                                      local_ae0 = local_acc;
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0xc0000017;
                                                      local_ac0 = local_af8;
                                                      local_af4 = local_ac8;
                                                      local_b0c = local_abc;
                                                      local_ae8 = local_ab8;
                                                      pIVar69 = local_ac8;
                                                      pIVar47 = local_af8;
                                                    }
                                                    else {
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                                      if (local_ad8 ==
                                                          (IMAGE_DOS_HEADER *)0xfffffffc) {
                                                        local_ac4->e_magic[0] = '\0';
                                                        local_ac4->e_magic[1] = '\0';
                                                        local_ac4->e_cblp = 0;
                                                        local_ac4->e_cp = 0;
                                                        local_ac4->e_crlc = 0;
                                                        local_ae0 = local_acc;
                                                        local_b0c = local_abc;
                                                        local_ac0 = local_af8;
                                                        local_af4 = local_ac8;
                                                        local_ae8 = local_ab8;
                                                        pIVar69 = local_ac8;
                                                        pIVar47 = local_af8;
LAB_10037d72:
                                                        if (local_af0 ==
                                                            (IMAGE_DOS_HEADER *)0xfffffffc) {
                                                          local_ac4->e_cparhdr = 0;
                                                          local_ac4->e_minalloc = 0;
                                                          local_ac4->e_maxalloc = 0;
                                                          local_ac4->e_ss = 0;
                                                        }
                                                        else {
                                                          DVar80 = 8;
                                                          *(IMAGE_DOS_HEADER **)
                                                           &local_ac4->e_cparhdr = local_ad0;
                                                          pIVar33 = local_ad0;
                                                          pvVar32 = GetProcessHeap();
                                                          pvVar48 = HeapAlloc(pvVar32,DVar80,
                                                                              (SIZE_T)pIVar33);
                                                          if (pvVar48 == (LPVOID)0x0)
                                                          goto LAB_10037e5a;
                                                          *(LPVOID *)&local_ac4->e_maxalloc =
                                                               pvVar48;
                                                          local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                                          memcpy(*(void **)&local_ac4->e_maxalloc,
                                                                 &local_af0->e_cp,(size_t)local_ad0)
                                                          ;
                                                          local_af4 = pIVar69;
                                                          local_ac0 = pIVar47;
                                                        }
                                                        if (local_b20 == (IMAGE_DOS_HEADER *)0x0) {
                                                          local_ac4->e_sp = 0;
                                                          local_ac4->e_csum = 0;
                                                          local_ac4->e_ip = 0;
                                                          local_ac4->e_cs = 0;
                                                        }
                                                        else {
                                                          DVar80 = 8;
                                                          *(IMAGE_DOS_HEADER **)&local_ac4->e_sp =
                                                               local_b04;
                                                          pIVar33 = local_b04;
                                                          pvVar32 = GetProcessHeap();
                                                          pvVar48 = HeapAlloc(pvVar32,DVar80,
                                                                              (SIZE_T)pIVar33);
                                                          if (pvVar48 == (LPVOID)0x0)
                                                          goto LAB_10037e5a;
                                                          *(LPVOID *)&local_ac4->e_ip = pvVar48;
                                                          local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                                          memcpy(*(void **)&local_ac4->e_ip,
                                                                 local_b20,(size_t)local_b04);
                                                          local_af4 = pIVar69;
                                                          local_ac0 = pIVar47;
                                                        }
                                                        local_ae4 = local_ac4;
                                                      }
                                                      else {
                                                        DVar80 = 8;
                                                        *(IMAGE_DOS_HEADER **)local_ac4 = local_b00;
                                                        pIVar33 = local_b00;
                                                        pvVar32 = GetProcessHeap();
                                                        pvVar48 = HeapAlloc(pvVar32,DVar80,
                                                                            (SIZE_T)pIVar33);
                                                        if (pvVar48 != (LPVOID)0x0) {
                                                          *(LPVOID *)&local_ac4->e_cp = pvVar48;
                                                          local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                                          memcpy(*(void **)&local_ac4->e_cp,
                                                                 &local_ad8->e_cp,(size_t)local_b00)
                                                          ;
                                                          goto LAB_10037d72;
                                                        }
                                                        local_ae0 = local_acc;
                                                        local_ac0 = local_af8;
                                                        local_af4 = local_ac8;
                                                        local_b0c = local_abc;
                                                        local_ae8 = local_ab8;
                                                        pIVar69 = local_ac8;
                                                        pIVar47 = local_af8;
LAB_10037e5a:
                                                        local_ad4 = (IMAGE_DOS_HEADER *)0xc0000017;
                                                        pvVar48 = *(LPVOID *)&local_ac4->e_cp;
                                                        if (pvVar48 != (LPVOID)0x0) {
                                                          DVar80 = 0;
                                                          pvVar32 = GetProcessHeap();
                                                          HeapFree(pvVar32,DVar80,pvVar48);
                                                          local_ac4->e_cp = 0;
                                                          local_ac4->e_crlc = 0;
                                                        }
                                                        pvVar48 = *(LPVOID *)&local_ac4->e_maxalloc;
                                                        if (pvVar48 != (LPVOID)0x0) {
                                                          DVar80 = 0;
                                                          pvVar32 = GetProcessHeap();
                                                          HeapFree(pvVar32,DVar80,pvVar48);
                                                          local_ac4->e_maxalloc = 0;
                                                          local_ac4->e_ss = 0;
                                                        }
                                                        pvVar48 = *(LPVOID *)&local_ac4->e_ip;
                                                        if (pvVar48 != (LPVOID)0x0) {
                                                          DVar80 = 0;
                                                          pvVar32 = GetProcessHeap();
                                                          HeapFree(pvVar32,DVar80,pvVar48);
                                                          local_ac4->e_ip = 0;
                                                          local_ac4->e_cs = 0;
                                                        }
                                                        DVar80 = 0;
                                                        pIVar33 = local_ac4;
                                                        pvVar32 = GetProcessHeap();
                                                        HeapFree(pvVar32,DVar80,pIVar33);
                                                      }
                                                    }
                                                    if ((int)local_ad4 < 0) {
                                                      local_adc = (IMAGE_DOS_HEADER *)0x0;
                                                      if (local_ae4 != (IMAGE_DOS_HEADER *)0x0) {
                                                        pvVar48 = *(LPVOID *)&local_ae4->e_cp;
                                                        if (pvVar48 != (LPVOID)0x0) {
                                                          DVar80 = 0;
                                                          pvVar32 = GetProcessHeap();
                                                          HeapFree(pvVar32,DVar80,pvVar48);
                                                          local_ae4->e_cp = 0;
                                                          local_ae4->e_crlc = 0;
                                                        }
                                                        pvVar48 = *(LPVOID *)&local_ae4->e_maxalloc;
                                                        if (pvVar48 != (LPVOID)0x0) {
                                                          DVar80 = 0;
                                                          pvVar32 = GetProcessHeap();
                                                          HeapFree(pvVar32,DVar80,pvVar48);
                                                          local_ae4->e_maxalloc = 0;
                                                          local_ae4->e_ss = 0;
                                                        }
                                                        pvVar48 = *(LPVOID *)&local_ae4->e_ip;
                                                        if (pvVar48 != (LPVOID)0x0) {
                                                          DVar80 = 0;
                                                          pvVar32 = GetProcessHeap();
                                                          HeapFree(pvVar32,DVar80,pvVar48);
                                                          local_ae4->e_ip = 0;
                                                          local_ae4->e_cs = 0;
                                                        }
                                                        DVar80 = 0;
                                                        pIVar33 = local_ae4;
                                                        pvVar32 = GetProcessHeap();
                                                        HeapFree(pvVar32,DVar80,pIVar33);
                                                        local_adc = (IMAGE_DOS_HEADER *)0x0;
                                                      }
                                                    }
                                                    else {
                                                      local_adc = local_ae4;
                                                    }
                                                    local_ad4 = (IMAGE_DOS_HEADER *)
                                                                ((uint)local_ad4 | 0x10000000);
                                                    if (-1 < (int)local_ad4) {
                                                      if (((local_adc == (IMAGE_DOS_HEADER *)0x0) ||
                                                          (local_ab8 = *(IMAGE_DOS_HEADER **)
                                                                        &local_adc->e_cp,
                                                          local_ab8 == (IMAGE_DOS_HEADER *)0x0)) ||
                                                         (*(size_t *)local_adc == 0)) {
                                                        local_ad4 = (IMAGE_DOS_HEADER *)0xd000000d;
                                                      }
                                                      else {
                                                        pIVar33 = (IMAGE_DOS_HEADER *)
                                                                  (*(size_t *)local_adc - 8);
                                                        DVar80 = 0;
                                                        local_abc = pIVar33;
                                                        pvVar32 = GetProcessHeap();
                                                        pIVar33 = HeapAlloc(pvVar32,DVar80,
                                                                            (SIZE_T)pIVar33);
                                                        if (pIVar33 != (IMAGE_DOS_HEADER *)0x0) {
                                                          bVar53 = 0;
                                                          local_364 = 0xab69605e;
                                                          local_360 = 0x7f1137f;
                                                          local_ac4 = local_ab8;
                                                          uVar35 = (uint)local_abc & 7;
                                                          local_ad4 = pIVar33;
                                                          if (uVar35 == 0) {
                                                            local_ad0 = (IMAGE_DOS_HEADER *)0x0;
                                                            local_b00 = (IMAGE_DOS_HEADER *)0x0;
                                                            local_ae4 = (IMAGE_DOS_HEADER *)0x0;
                                                          }
                                                          else {
                                                            local_bdc = 0;
                                                            local_ad0 = (IMAGE_DOS_HEADER *)0x0;
                                                            local_ae4 = (IMAGE_DOS_HEADER *)0x0;
                                                            if (uVar35 == 0) {
                                                              local_ae4 = (IMAGE_DOS_HEADER *)
                                                                          0x92f65a5;
                                                              local_ad0 = (IMAGE_DOS_HEADER *)0x0;
                                                              local_bdc = 0;
LAB_100389ca:
                                                              local_b00 = (IMAGE_DOS_HEADER *)0x0;
                                                              bVar54 = ('\x04' - (char)uVar35) *
                                                                       '\b';
                                                              local_ae4 = (IMAGE_DOS_HEADER *)
                                                                          (((uint)local_ae4 >>
                                                                           (bVar54 & 0x1f)) <<
                                                                          (bVar54 & 0x1f));
                                                            }
                                                            else {
                                                              do {
                                                                uVar34 = (uint)(byte)*(dword *)
                                                  local_ac4->e_magic;
                                                  if (local_ae4 < 4) {
                                                    local_ad0 = (IMAGE_DOS_HEADER *)
                                                                ((uint)local_ad0 |
                                                                uVar34 << ((byte)local_b3c - 0x20 &
                                                                          0x1f));
                                                  }
                                                  else {
                                                    local_bdc = local_bdc |
                                                                uVar34 << ((byte)local_b3c & 0x1f);
                                                  }
                                                  local_ac4 = (IMAGE_DOS_HEADER *)
                                                              ((int)local_ac4->e_magic + 1);
                                                  local_ae4 = (IMAGE_DOS_HEADER *)
                                                              ((int)local_ae4 + 1);
                                                  local_b3c = local_b3c - 8;
                                                  } while ((int)local_ae4 < (int)uVar35);
                                                  local_ae4 = (IMAGE_DOS_HEADER *)
                                                              ((uint)local_ad0 ^ 0x92f65a5);
                                                  local_af0 = (IMAGE_DOS_HEADER *)0x0;
                                                  local_af4 = (IMAGE_DOS_HEADER *)
                                                              (local_bdc ^ 0x699a899c);
                                                  local_ac0 = local_ae4;
                                                  do {
                                                    if ((int)local_af0 < 4) {
                                                      local_b10 = (IMAGE_DOS_HEADER *)
                                                                  ((uint)local_ac0 >> 0x18 |
                                                                  (int)local_ac0 << 8);
                                                      local_ac0 = local_b10;
                                                    }
                                                    else {
                                                      local_b10 = (IMAGE_DOS_HEADER *)
                                                                  ((uint)local_af4 >> 0x18 |
                                                                  (int)local_af4 << 8);
                                                      local_af4 = local_b10;
                                                    }
                                                    local_b04 = (IMAGE_DOS_HEADER *)
                                                                ((int)local_ad4->e_magic + 1);
                                                    local_ad4->e_magic[0] = (byte)local_b10;
                                                    local_af0 = (IMAGE_DOS_HEADER *)
                                                                ((int)local_af0->e_magic + 1);
                                                    local_ad4 = local_b04;
                                                  } while ((int)local_af0 < (int)uVar35);
                                                  local_ac0 = pIVar47;
                                                  local_af4 = pIVar69;
                                                  if (uVar35 < 5) {
                                                    local_b00 = (IMAGE_DOS_HEADER *)0x0;
                                                    if (uVar35 < 4) {
                                                      local_ad4 = local_b04;
                                                      goto LAB_100389ca;
                                                    }
                                                  }
                                                  else {
                                                    bVar54 = ('\b' - (char)uVar35) * '\b';
                                                    local_b00 = (IMAGE_DOS_HEADER *)
                                                                (((local_bdc ^ 0x699a899c) >>
                                                                 (bVar54 & 0x1f)) << (bVar54 & 0x1f)
                                                                );
                                                  }
                                                  }
                                                  }
                                                  local_ac8 = (IMAGE_DOS_HEADER *)
                                                              ((uint)local_abc >> 3);
                                                  if (local_ac8 != (IMAGE_DOS_HEADER *)0x0) {
                                                    local_b20 = (IMAGE_DOS_HEADER *)0x7f1;
                                                    local_b10 = (IMAGE_DOS_HEADER *)0xab69;
                                                    local_af0 = (IMAGE_DOS_HEADER *)0x137f;
                                                    local_b04 = (IMAGE_DOS_HEADER *)0x605e;
                                                    local_ad4 = (IMAGE_DOS_HEADER *)
                                                                ((int)&local_ad4->e_crlc + 1);
                                                    local_ac4 = (IMAGE_DOS_HEADER *)
                                                                &local_ac4->e_cblp;
                                                    do {
                                                      local_af8 = (IMAGE_DOS_HEADER *)
                                                                  CONCAT31(CONCAT21(CONCAT11(((
                                                  IMAGE_DOS_HEADER *)((int)local_ac4 + -2))->e_magic
                                                  [0],*(char *)((int)local_ac4 + -1)),
                                                  local_ac4->e_magic[0]),
                                                  *(undefined1 *)((int)local_ac4 + 1));
                                                  uVar66 = CONCAT31(CONCAT21(CONCAT11((char)*(word *
                                                  )((int)local_ac4 + 2),
                                                  *(undefined1 *)((int)local_ac4 + 3)),
                                                  (char)*(word *)((int)local_ac4 + 4)),
                                                  *(undefined1 *)((int)local_ac4 + 5));
                                                  uVar34 = (uint)local_b00 ^ uVar66 ^
                                                           (uint)local_ae4 ^ (uint)local_af8 ^
                                                           0xac987321;
                                                  uVar35 = (uint)local_ae4 ^ (uint)local_af8 ^
                                                           (uVar34 >> 0x16 | uVar34 << 10) +
                                                           (uVar34 + 0x54969fa2 >> 0x1b |
                                                           (uVar34 + 0x54969fa2) * 0x20) * 0x137f;
                                                  uVar34 = uVar34 ^ (uVar35 + 0x7f1137f >> 9 |
                                                                    (uVar35 + 0x7f1137f) * 0x800000)
                                                                    * 0xab69 -
                                                                    (uVar35 >> 0x1e | uVar35 << 2);
                                                  uVar35 = uVar35 ^ (uVar34 - 0x137f) * 0x605e -
                                                                    (uVar34 >> 0xd);
                                                  uVar34 = uVar34 ^ (uVar35 >> 0x1a |
                                                                    (uVar35 ^ 0xab69) << 6) * 0x7f1
                                                                    - (uVar35 >> 0x1e | uVar35 << 2)
                                                  ;
                                                  uVar35 = uVar35 ^ 0x7f1137f -
                                                                    (uVar34 ^ 0xab69605e);
                                                  uVar34 = uVar34 ^ (uVar35 >> 6 | uVar35 << 0x1a) ^
                                                                    (uVar35 ^ 0x137f) * 0xab69;
                                                  uVar35 = uVar35 ^ (uVar34 >> 0x1e | uVar34 << 2) +
                                                                    (uVar34 + 0x7f1137f >> 0xf |
                                                                    (uVar34 + 0x7f1137f) * 0x20000)
                                                                    * 0x605e;
                                                  uVar34 = uVar34 ^ (uVar35 + 0x54969fa2 >> 0xe |
                                                                    (uVar35 + 0x54969fa2) * 0x40000)
                                                                    * 0x7f1 - (uVar35 >> 0x18 |
                                                                              uVar35 << 8);
                                                  uVar35 = uVar35 ^ (uVar34 >> 10 | uVar34 << 0x16)
                                                                    ^ ((uVar34 ^ 0xab69605e) >> 0xc
                                                                      | (uVar34 ^ 0xab69605e) <<
                                                                        0x14) * 0x137f;
                                                  uVar34 = uVar34 ^ (uVar35 ^ 0x7f1) * 0xab69 ^
                                                                    uVar35 >> 10;
                                                  uVar63 = ~uVar34;
                                                  uVar35 = uVar35 ^ ((uVar63 >> 5 | uVar63 << 0x1b)
                                                                    + 0x605e) * 0x7f1;
                                                  uVar34 = uVar34 ^ uVar35 - 0x7f1 ^ 0xab69605e;
                                                  uVar35 = uVar35 ^ (uVar34 >> 0x1e |
                                                                    (uVar34 ^ 0x7f1) << 2) * 0x137f
                                                                    + (uVar34 >> 2);
                                                  uVar34 = uVar34 ^ (uVar35 >> 0x19 | uVar35 << 7) +
                                                                    (uVar35 + 0xf80eec81 >> 6 |
                                                                    (uVar35 + 0xf80eec81) *
                                                                    0x4000000) * 0xab69;
                                                  uVar35 = uVar35 ^ (uVar34 >> 9 | uVar34 << 0x17) +
                                                                    (uVar34 ^ 0x137f) * 0x605e;
                                                  uVar34 = uVar34 ^ (uVar35 >> 0x19 | uVar35 << 7) +
                                                                    (uVar35 >> 0x1b |
                                                                    (uVar35 ^ 0xab69) << 5) * 0x7f1;
                                                  uVar35 = uVar35 ^ uVar34 ^ 0xac987321;
                                                  uVar34 = uVar34 ^ ((uVar35 >> 3 | uVar35 << 0x1d)
                                                                    - 0xab69) * 0x137f;
                                                  uVar35 = uVar35 ^ (uVar34 + 0xf80eec81 >> 1) *
                                                                    0x605e - (uVar34 >> 6 |
                                                                             uVar34 << 0x1a);
                                                  uVar34 = uVar34 ^ (uVar35 >> 0x12 | uVar35 << 0xe)
                                                                    + (uVar35 + 0xab69605e >> 0x1d |
                                                                      (uVar35 + 0xab69605e) * 8) *
                                                                      0x7f1;
                                                  uVar35 = uVar35 ^ (uVar34 + 0xab69605e >> 0x11 |
                                                                    (uVar34 + 0xab69605e) * 0x8000)
                                                                    * 0x137f -
                                                                    (uVar34 >> 0xe | uVar34 << 0x12)
                                                  ;
                                                  uVar34 = uVar34 ^ (uVar35 ^ 0x605e) * 0xab69 ^
                                                                    uVar35 >> 3;
                                                  local_b00 = (IMAGE_DOS_HEADER *)
                                                              (uVar34 ^ local_bdc);
                                                  local_ae4 = (IMAGE_DOS_HEADER *)
                                                              (uVar35 ^ (uint)local_ad0 ^
                                                              (uVar34 >> 0x1e | uVar34 << 2) ^
                                                              (uVar34 >> 0x1c |
                                                              (uVar34 ^ 0x7f1137f) << 4) * 0x605e);
                                                  *(char *)((int)local_ad4 + -4) = (char)local_ae4;
                                                  local_ad4->e_magic[0] = (char)local_b00;
                                                  local_acc = (IMAGE_DOS_HEADER *)
                                                              ((int)local_b00 << 0x18 |
                                                              (uint)local_b00 >> 8);
                                                  *(char *)((int)local_ad4 + -5) =
                                                       (char)((uint)local_ae4 >> 8);
                                                  *(char *)((int)local_ad4 + -1) =
                                                       (char)((uint)local_b00 >> 8);
                                                  *(char *)((int)local_ad4 + -6) =
                                                       (char)((uint)local_ae4 >> 0x10);
                                                  *(char *)((int)local_ad4 + -2) =
                                                       (char)((uint)local_b00 >> 0x10);
                                                  *(char *)((int)local_ad4 + -7) =
                                                       (char)((uint)local_ae4 >> 0x18);
                                                  *(char *)((int)local_ad4 + -3) =
                                                       (char)((uint)local_b00 >> 0x18);
                                                  local_ad4 = (IMAGE_DOS_HEADER *)
                                                              ((int)local_ad4 + 8);
                                                  local_ac8 = (IMAGE_DOS_HEADER *)
                                                              ((int)local_ac8 - 1);
                                                  local_bdc = uVar66;
                                                  local_ad0 = local_af8;
                                                  local_ac4 = (IMAGE_DOS_HEADER *)
                                                              ((int)local_ac4 + 8);
                                                  } while (local_ac8 != (IMAGE_DOS_HEADER *)0x0);
                                                  pIVar69 = local_af4;
                                                  pIVar47 = local_ac0;
                                                  }
                                                  if (local_abc != (IMAGE_DOS_HEADER *)0x0) {
                                                    pIVar69 = (IMAGE_DOS_HEADER *)0x0;
                                                    do {
                                                      bVar53 = bVar53 ^ *(char *)((int)pIVar33->
                                                  e_magic + (int)pIVar69->e_magic);
                                                  pIVar69 = (IMAGE_DOS_HEADER *)
                                                            (pIVar69->e_magic + 1);
                                                  } while (pIVar69 < local_abc);
                                                  pIVar69 = local_af4;
                                                  pIVar47 = local_ac0;
                                                  }
                                                  local_ac0 = local_ae8;
                                                  local_ac8 = local_ae0;
                                                  local_af4 = local_b0c;
                                                  local_ad0 = local_adc;
                                                  local_ae4 = (IMAGE_DOS_HEADER *)0x0;
                                                  local_aec = pIVar33;
                                                  if (((uint)bVar53 ==
                                                       *(uint *)((int)local_ab8->e_magic +
                                                                (int)local_abc->e_magic)) &&
                                                     (*(int *)((int)&local_abc->e_cp +
                                                              (int)local_ab8) == 0)) {
                                                    local_ac4 = local_ae0;
                                                    local_ac8 = pIVar33;
                                                    local_ab8 = pIVar47;
                                                    pIVar40 = local_b0c;
                                                    pIVar46 = pIVar69;
                                                    if (local_abc <
                                                        (IMAGE_DOS_HEADER *)&DAT_00000004) {
LAB_1003898e:
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0xc000003e;
                                                      goto LAB_1003907b;
                                                    }
                                                    local_ad0 = *(IMAGE_DOS_HEADER **)pIVar33;
                                                    local_ae4 = (IMAGE_DOS_HEADER *)&pIVar33->e_cp;
                                                    pIVar49 = local_af0;
                                                    if (local_ae4 < pIVar33) {
LAB_10039041:
                                                      local_af0 = pIVar49;
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0xc0000095;
LAB_1003904b:
                                                      local_b0c = pIVar69;
                                                      goto LAB_10039075;
                                                    }
                                                    if (local_abc[-1].e_program + 0x3c <
                                                        &DAT_00000004) {
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0xc000003e;
LAB_10038a72:
                                                      local_b0c = pIVar69;
LAB_10039075:
                                                      pIVar40 = local_af4;
                                                      pIVar46 = local_b0c;
                                                    }
                                                    else {
                                                      pIVar77 = *(IMAGE_DOS_HEADER **)local_ae4;
                                                      pwVar42 = &pIVar33->e_cparhdr;
                                                      local_af0 = (IMAGE_DOS_HEADER *)pwVar42;
                                                      local_b00 = pIVar77;
                                                      if (pwVar42 < local_ae4) {
                                                        local_ad4 = (IMAGE_DOS_HEADER *)0xc0000095;
                                                        goto LAB_10038a72;
                                                      }
                                                      local_ae4 = local_adc;
                                                      local_ac8 = local_ae0;
                                                      local_b10 = pIVar33;
                                                      local_ac4 = pIVar47;
                                                      local_ab8 = pIVar69;
                                                      if ((IMAGE_DOS_HEADER *)
                                                          (local_abc[-1].e_program + 0x38) < pIVar77
                                                         ) goto LAB_1003898e;
                                                      pIVar49 = (IMAGE_DOS_HEADER *)pwVar42;
                                                      if (&pIVar77->e_cparhdr < (word *)0x8)
                                                      goto LAB_10039041;
                                                      local_b04 = (IMAGE_DOS_HEADER *)
                                                                  ((int)pIVar77->e_magic +
                                                                  (int)pwVar42);
                                                      if (((IMAGE_DOS_HEADER *)
                                                           ((int)local_abc->e_magic +
                                                           (int)pIVar33->e_magic) < local_b04) ||
                                                         ((byte *)0x7 <
                                                          (byte *)((int)local_abc +
                                                                  (-8 - (int)pIVar77)))) {
                                                        local_ad4 = (IMAGE_DOS_HEADER *)0xc000003e;
                                                        local_b0c = pIVar69;
                                                        goto LAB_10039075;
                                                      }
                                                      local_abc = (IMAGE_DOS_HEADER *)0x0;
                                                      local_b20 = (IMAGE_DOS_HEADER *)0x0;
                                                      local_af8 = (IMAGE_DOS_HEADER *)pwVar42;
                                                      if (pwVar42 != (word *)0x0) {
                                                        if (local_b04 < pwVar42) {
                                                          local_ad4 = (IMAGE_DOS_HEADER *)0xc0000095
                                                          ;
                                                          goto LAB_10039075;
                                                        }
                                                        while (local_af0 = pIVar49,
                                                              pIVar49 < local_b04) {
                                                          local_ae4 = (IMAGE_DOS_HEADER *)
                                                                      &pIVar49->e_cp;
                                                          local_ac4 = local_ae0;
                                                          if (local_ae4 < pIVar49) {
                                                            local_ad4 = (IMAGE_DOS_HEADER *)
                                                                        0xc0000095;
                                                            local_ac8 = pIVar33;
                                                            local_ac0 = local_ae8;
                                                            local_ab8 = pIVar47;
                                                            goto LAB_1003907b;
                                                          }
                                                          if (local_b04 < local_ae4) {
                                                            local_ad4 = (IMAGE_DOS_HEADER *)
                                                                        0xc000000d;
LAB_10038e1a:
                                                            local_b0c = pIVar69;
                                                            local_ac8 = pIVar33;
                                                            local_ac4 = local_ae0;
                                                            local_ac0 = local_ae8;
                                                            local_ab8 = pIVar47;
                                                            goto LAB_10039075;
                                                          }
                                                          local_ae4 = (IMAGE_DOS_HEADER *)
                                                                      (*(size_t *)pIVar49 + 4);
                                                          if (local_ae4 <
                                                              (IMAGE_DOS_HEADER *)&DAT_00000004) {
                                                            local_ad4 = (IMAGE_DOS_HEADER *)
                                                                        0xc0000095;
                                                            goto LAB_10038e1a;
                                                          }
                                                          local_af0 = (IMAGE_DOS_HEADER *)
                                                                      ((int)pIVar49->e_magic +
                                                                      (int)local_ae4->e_magic);
                                                          local_ac8 = pIVar33;
                                                          local_ac0 = local_af0;
                                                          local_ab8 = pIVar47;
                                                          if (local_af0 < pIVar49)
                                                          goto LAB_10039041;
                                                          if (local_b04 < local_af0) {
                                                            local_ad4 = (IMAGE_DOS_HEADER *)
                                                                        0xc000000d;
                                                            goto LAB_1003904b;
                                                          }
                                                          local_b20 = (IMAGE_DOS_HEADER *)
                                                                      (local_b20->e_magic + 1);
                                                          local_ac4 = local_ae0;
                                                          pIVar49 = local_af0;
                                                        }
                                                        if (pIVar49 != local_b04) {
                                                          local_ad4 = (IMAGE_DOS_HEADER *)0xc000000d
                                                          ;
                                                          pIVar46 = local_b0c;
                                                          goto LAB_1003907b;
                                                        }
                                                      }
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                                      local_ac0 = local_ae8;
                                                      local_ae4 = local_adc;
                                                      local_ac8 = local_ae0;
                                                      local_af0 = pIVar33;
                                                      local_ac4 = pIVar47;
                                                      local_ab8 = pIVar69;
                                                      if (pIVar77 != (IMAGE_DOS_HEADER *)0x0) {
                                                        DVar80 = 8;
                                                        pvVar32 = GetProcessHeap();
                                                        local_abc = HeapAlloc(pvVar32,DVar80,
                                                                              (SIZE_T)pIVar77);
                                                        if (local_abc == (IMAGE_DOS_HEADER *)0x0) {
                                                          local_ad4 = (IMAGE_DOS_HEADER *)0xc0000017
                                                          ;
                                                          pIVar40 = local_b0c;
                                                          pIVar46 = local_b0c;
                                                          goto LAB_1003907b;
                                                        }
                                                      }
                                                      pIVar33 = local_abc;
                                                      local_ad4 = (IMAGE_DOS_HEADER *)0x0;
                                                      if (local_af8 != (IMAGE_DOS_HEADER *)0x0) {
                                                        memcpy(local_abc,local_af8,(size_t)local_b00
                                                              );
                                                      }
                                                      local_c18 = pIVar33;
                                                      local_c20 = local_b20;
                                                      local_aec = local_af0;
                                                      local_adc = local_ae4;
                                                      local_ae0 = local_ac8;
                                                      local_ae8 = local_ac0;
                                                      pIVar40 = local_af4;
                                                      pIVar69 = local_ab8;
                                                      pIVar47 = local_ac4;
                                                      pIVar46 = local_b0c;
                                                      if (-1 < (int)local_ad4) {
                                                        local_aec = local_af0;
                                                        pIVar40 = local_af4;
                                                        if (local_ad0 != local_b20) {
                                                          local_ad4 = (IMAGE_DOS_HEADER *)0xc000003e
                                                          ;
                                                          local_aec = local_af0;
                                                          goto LAB_10039075;
                                                        }
                                                      }
                                                    }
LAB_1003907b:
                                                    local_b0c = pIVar46;
                                                    local_ad4 = (IMAGE_DOS_HEADER *)
                                                                ((uint)local_ad4 | 0x10000000);
                                                    pIVar33 = pIVar69;
                                                    pIVar46 = pIVar47;
                                                    goto LAB_10037fe1;
                                                  }
                                                  DVar80 = 0;
                                                  local_ad4 = pIVar47;
                                                  local_ac4 = pIVar69;
                                                  pvVar32 = GetProcessHeap();
                                                  HeapFree(pvVar32,DVar80,pIVar33);
                                                  }
                                                  local_ad4 = (IMAGE_DOS_HEADER *)0xd0000001;
                                                  local_aec = (IMAGE_DOS_HEADER *)0x0;
                                                  }
                                                  }
LAB_10037fdb:
                                                  pIVar40 = local_b0c;
                                                  pIVar33 = pIVar69;
                                                  pIVar46 = pIVar47;
                                                  goto LAB_10037fe1;
                                                  }
                                                  local_ad4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                                  local_ad0 = pIVar33;
                                                  }
LAB_10037824:
                                                  pIVar33 = pIVar69;
                                                  pIVar46 = pIVar47;
                                                  }
                                                  }
                                                  else {
                                                    local_ad4 = (IMAGE_DOS_HEADER *)0x8000ffff;
                                                    local_abc = pIVar47;
                                                  }
                                                  goto LAB_10037fe1;
                                                  }
                                                  }
                                                  }
                                                  }
LAB_1003918c:
                                                  local_ad4 = (IMAGE_DOS_HEADER *)0xc0000095;
                                                  local_abc = pIVar47;
                                                  }
LAB_1003915d:
                                                  }
LAB_10037c2a:
                                                  pIVar33 = pIVar69;
                                                  pIVar46 = pIVar47;
                                                  goto LAB_10037fe1;
                                                  }
                                                }
                                              }
                                              local_ad4 = (IMAGE_DOS_HEADER *)0xd0000095;
                                            }
                                          }
                                        }
LAB_10037fe1:
                                        if (pIVar40 != (IMAGE_DOS_HEADER *)0x0) goto LAB_10037fe5;
                                      }
                                      if (local_ae0 != (IMAGE_DOS_HEADER *)0x0) {
                                        pvVar48 = *(LPVOID *)&local_ae0->e_cp;
                                        if (pvVar48 != (LPVOID)0x0) {
                                          DVar80 = 0;
                                          pvVar32 = GetProcessHeap();
                                          HeapFree(pvVar32,DVar80,pvVar48);
                                          local_ae0->e_cp = 0;
                                          local_ae0->e_crlc = 0;
                                        }
                                        pvVar48 = *(LPVOID *)&local_ae0->e_maxalloc;
                                        if (pvVar48 != (LPVOID)0x0) {
                                          DVar80 = 0;
                                          pvVar32 = GetProcessHeap();
                                          HeapFree(pvVar32,DVar80,pvVar48);
                                          local_ae0->e_maxalloc = 0;
                                          local_ae0->e_ss = 0;
                                        }
                                        pvVar48 = *(LPVOID *)&local_ae0->e_ip;
                                        if (pvVar48 != (LPVOID)0x0) {
                                          DVar80 = 0;
                                          pvVar32 = GetProcessHeap();
                                          HeapFree(pvVar32,DVar80,pvVar48);
                                          local_ae0->e_ip = 0;
                                          local_ae0->e_cs = 0;
                                        }
                                        DVar80 = 0;
                                        pIVar69 = local_ae0;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pIVar69);
                                      }
                                      if (local_ae8 != (IMAGE_DOS_HEADER *)0x0) {
                                        DVar80 = 0;
                                        pIVar69 = local_ae8;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pIVar69);
                                      }
                                      if (local_ad8 != (IMAGE_DOS_HEADER *)0x0) {
                                        DVar80 = 0;
                                        pIVar69 = local_ad8;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pIVar69);
                                      }
                                      if (local_adc != (IMAGE_DOS_HEADER *)0x0) {
                                        pvVar48 = *(LPVOID *)&local_adc->e_cp;
                                        if (pvVar48 != (LPVOID)0x0) {
                                          DVar80 = 0;
                                          pvVar32 = GetProcessHeap();
                                          HeapFree(pvVar32,DVar80,pvVar48);
                                          local_adc->e_cp = 0;
                                          local_adc->e_crlc = 0;
                                        }
                                        pvVar48 = *(LPVOID *)&local_adc->e_maxalloc;
                                        if (pvVar48 != (LPVOID)0x0) {
                                          DVar80 = 0;
                                          pvVar32 = GetProcessHeap();
                                          HeapFree(pvVar32,DVar80,pvVar48);
                                          local_adc->e_maxalloc = 0;
                                          local_adc->e_ss = 0;
                                        }
                                        pvVar48 = *(LPVOID *)&local_adc->e_ip;
                                        if (pvVar48 != (LPVOID)0x0) {
                                          DVar80 = 0;
                                          pvVar32 = GetProcessHeap();
                                          HeapFree(pvVar32,DVar80,pvVar48);
                                          local_adc->e_ip = 0;
                                          local_adc->e_cs = 0;
                                        }
                                        DVar80 = 0;
                                        pIVar69 = local_adc;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pIVar69);
                                      }
                                      if (local_aec != (IMAGE_DOS_HEADER *)0x0) {
                                        DVar80 = 0;
                                        pIVar69 = local_aec;
                                        pvVar32 = GetProcessHeap();
                                        HeapFree(pvVar32,DVar80,pIVar69);
                                      }
                                      pIVar40 = local_ad4;
                                    }
                                    pIVar69 = pIVar46;
                                    if (-1 < (int)pIVar40) {
                                      if (local_c20 != (IMAGE_DOS_HEADER *)0x0) {
                                        if (local_c18 != (IMAGE_DOS_HEADER *)0x0) {
                                          if (local_c20 != (IMAGE_DOS_HEADER *)0x0) {
                                            local_ac0 = *(IMAGE_DOS_HEADER **)local_c18;
                                            local_af4 = (IMAGE_DOS_HEADER *)&local_c18->e_cp;
                                            if (local_c18 <= local_af4) {
                                              pwVar42 = (word *)0x0;
                                              if (local_ac0 != (IMAGE_DOS_HEADER *)0x0) {
                                                pwVar42 = (word *)local_af4;
                                              }
                                              if (local_ac0 == (IMAGE_DOS_HEADER *)&DAT_00000004) {
                                                if (-1 < *(int *)pwVar42) {
                                                  if (local_c18 != (IMAGE_DOS_HEADER *)0x0) {
                                                    if ((IMAGE_DOS_HEADER *)0x1 < local_c20) {
                                                      local_ac0 = (IMAGE_DOS_HEADER *)0x0;
                                                      pIVar46 = local_c18;
                                                      do {
                                                        pwVar42 = &pIVar46->e_cp;
                                                        if (pwVar42 < pIVar46) break;
                                                        pIVar46 = (IMAGE_DOS_HEADER *)
                                                                  ((int)pwVar42 + *(size_t *)pIVar46
                                                                  );
                                                        if (pIVar46 < pwVar42) break;
                                                        local_ac0 = (IMAGE_DOS_HEADER *)
                                                                    ((int)local_ac0->e_magic + 1);
                                                      } while (local_ac0 == (IMAGE_DOS_HEADER *)0x0)
                                                      ;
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
                            else {
                              local_ac0 = (IMAGE_DOS_HEADER *)0x0;
                              pIVar40 = local_c0c;
                              pIVar47 = local_c0c;
                              if (local_c14 != (IMAGE_DOS_HEADER *)0xffffffff) {
                                do {
                                  if (*(size_t *)pIVar40 + 4 < 4) goto LAB_10036175;
                                  pIVar47 = (IMAGE_DOS_HEADER *)
                                            ((int)pIVar40->e_magic + *(size_t *)pIVar40 + 4);
                                  if (pIVar47 < pIVar40) goto LAB_10036175;
                                  local_ac0 = (IMAGE_DOS_HEADER *)((int)local_ac0->e_magic + 1);
                                  pIVar40 = pIVar47;
                                } while (local_ac0 < (IMAGE_DOS_HEADER *)(local_c14->e_magic + 1));
                              }
                              if (pIVar47 <= &pIVar47->e_cp) {
                                if (&pIVar47->e_maxalloc <=
                                    (byte *)((int)local_c0c->e_magic + (int)local_b0c->e_magic)) {
                                  pIVar47->e_magic[0] = '\b';
                                  pIVar47->e_magic[1] = '\0';
                                  pIVar47->e_cblp = 0;
                                  *(IMAGE_DOS_HEADER **)&pIVar47->e_cp = local_af4;
                                  *(IMAGE_DOS_HEADER **)&pIVar47->e_cparhdr = local_ae8;
                                  local_c10 = local_b0c;
                                  goto LAB_100365ad;
                                }
                              }
                            }
                          }
                        }
                        else {
                          local_abc = (IMAGE_DOS_HEADER *)0x0;
                          local_b0c = local_c0c;
                          pIVar40 = local_c0c;
                          if (local_c14 != (IMAGE_DOS_HEADER *)0x0) {
                            do {
                              local_ab8 = (IMAGE_DOS_HEADER *)(*(size_t *)pIVar40 + 4);
                              local_b0c = pIVar40;
                              if (local_ab8 < (IMAGE_DOS_HEADER *)&DAT_00000004) goto LAB_10036175;
                              local_b0c = (IMAGE_DOS_HEADER *)
                                          ((int)pIVar40->e_magic + (int)local_ab8->e_magic);
                              if (local_b0c < pIVar40) goto LAB_10036175;
                              local_abc = (IMAGE_DOS_HEADER *)((int)local_abc->e_magic + 1);
                              pIVar40 = local_b0c;
                            } while (local_abc < local_c14);
                          }
                          local_ab8 = (IMAGE_DOS_HEADER *)&local_b0c->e_cp;
                          if (local_b0c <= local_ab8) {
                            local_abc = (IMAGE_DOS_HEADER *)((int)&local_b0c->e_cp + (int)local_ae0)
                            ;
                            if (local_abc <=
                                (IMAGE_DOS_HEADER *)
                                ((int)local_ac0->e_magic + (int)local_c0c->e_magic)) {
                              *(IMAGE_DOS_HEADER **)local_b0c = local_ae0;
                              local_c10 = local_ac0;
                              if (pIVar46 != (IMAGE_DOS_HEADER *)0x0) {
                                memcpy(local_ab8,pIVar46,(size_t)local_ae0);
                              }
                              local_b0c = local_c10;
                              goto LAB_100364f5;
                            }
                          }
                        }
                      }
                    }
                  }
                  else {
                    local_ae0 = (IMAGE_DOS_HEADER *)0x0;
                    local_abc = pIVar47;
                    do {
                      local_ab8 = (IMAGE_DOS_HEADER *)(*(size_t *)local_abc + 4);
                      if (local_ab8 < (IMAGE_DOS_HEADER *)&DAT_00000004) goto LAB_10036175;
                      pIVar49 = (IMAGE_DOS_HEADER *)
                                ((int)local_abc->e_magic + (int)local_ab8->e_magic);
                      local_ab8 = pIVar49;
                      if (pIVar49 < local_abc) goto LAB_10036175;
                      local_ae0 = (IMAGE_DOS_HEADER *)((int)local_ae0->e_magic + 1);
                      local_abc = pIVar49;
                    } while (local_ae0 == (IMAGE_DOS_HEADER *)0x0);
                    local_ab8 = (IMAGE_DOS_HEADER *)&pIVar49->e_cp;
                    local_ae0 = pIVar40;
                    if (pIVar49 <= local_ab8) {
                      local_ac4 = (IMAGE_DOS_HEADER *)
                                  ((int)pIVar49->e_magic + (int)&local_b0c->e_cp);
                      if (local_ac4 <=
                          (IMAGE_DOS_HEADER *)((int)local_ac0->e_magic + (int)pIVar47->e_magic)) {
                        *(IMAGE_DOS_HEADER **)pIVar49 = local_b0c;
                        local_c10 = local_ac0;
                        if (pIVar33 != (IMAGE_DOS_HEADER *)0x0) {
                          memcpy(local_ab8,pIVar33,(size_t)local_b0c);
                        }
                        local_ac0 = local_c10;
                        goto LAB_100363e9;
                      }
                    }
                  }
                }
              }
            }
            else {
              pIVar33 = local_ab8;
              local_ae0 = pIVar40;
              local_ac0 = pIVar47;
              if (pIVar47 <= &pIVar47->e_cp) {
                pIVar33 = local_ab8;
                if (&pIVar47->e_cparhdr <= (byte *)((int)pIVar47->e_magic + (int)local_c10->e_magic)
                   ) {
                  pIVar47->e_magic[0] = '\x04';
                  pIVar47->e_magic[1] = '\0';
                  pIVar47->e_cblp = 0;
                  pIVar47->e_cp = 4;
                  pIVar47->e_crlc = 0;
                  local_ac0 = local_c10;
                  pIVar33 = local_ab8;
                  pIVar46 = local_abc;
                  goto LAB_1003629a;
                }
              }
            }
          }
        }
      }
LAB_10036175:
      local_c10 = (IMAGE_DOS_HEADER *)0x0;
      local_c14 = (IMAGE_DOS_HEADER *)0x0;
      if (local_c0c != (IMAGE_DOS_HEADER *)0x0) {
        DVar80 = 0;
        pIVar46 = local_c0c;
        pvVar32 = GetProcessHeap();
        HeapFree(pvVar32,DVar80,pIVar46);
        local_c0c = (IMAGE_DOS_HEADER *)0x0;
      }
      if (local_c18 != (IMAGE_DOS_HEADER *)0x0) {
        DVar80 = 0;
        pIVar46 = local_c18;
        pvVar32 = GetProcessHeap();
        HeapFree(pvVar32,DVar80,pIVar46);
      }
      if (pIVar33 != (IMAGE_DOS_HEADER *)0x0) {
        DVar80 = 0;
        pvVar32 = GetProcessHeap();
        HeapFree(pvVar32,DVar80,pIVar33);
      }
      if (pIVar69 != (IMAGE_DOS_HEADER *)0x0) {
        DVar80 = 0;
        pvVar32 = GetProcessHeap();
        HeapFree(pvVar32,DVar80,pIVar69);
      }
    }
    local_ba8 = local_bbc[0];
    local_bbc[0] = (IMAGE_DOS_HEADER *)0x0;
  }
  do {
    iVar84 = 0;
    LOCK();
    if (DAT_10090b98 == 0) {
      DAT_10090b98 = 1;
    }
    else {
      iVar84 = DAT_10090b98;
    }
    UNLOCK();
  } while (iVar84 != 0);
  uVar35 = 0;
  if ((0 < DAT_10090b94) && (DAT_10090b94 = DAT_10090b94 + -1, DAT_10090b94 == 0)) {
    do {
      if (*(HMODULE *)((int)&DAT_10090468 + uVar35) != (HMODULE)0x0) {
        FreeLibrary(*(HMODULE *)((int)&DAT_10090468 + uVar35));
      }
      uVar35 = uVar35 + 0x10;
    } while (uVar35 < 0x40);
    memset(&DAT_10090468,0,0x40);
    ppuVar64 = &PTR_FUN_10002dd0;
    ppuVar72 = &PTR_FUN_1008fbd8;
    for (iVar84 = 0x2e; iVar84 != 0; iVar84 = iVar84 + -1) {
      *ppuVar72 = *ppuVar64;
      ppuVar64 = ppuVar64 + 1;
      ppuVar72 = ppuVar72 + 1;
    }
  }
  LOCK();
  DAT_10090b98 = 0;
  UNLOCK();
  SP_unsigned_char_SP_HLOCAL_unsigned_char__Reset
            ((SP_unsigned_char_SP_HLOCAL_unsigned_char *)local_bbc);
  if ((int)local_b1c < 0) {
    if (local_b1c == (IMAGE_DOS_HEADER *)0xd0000034) {
      local_bac = (IMAGE_DOS_HEADER *)0xc004f012;
    }
    else if ((local_b1c == (IMAGE_DOS_HEADER *)0xd00000e5) ||
            (local_b1c == (IMAGE_DOS_HEADER *)0xc004d501)) {
      local_bac = (IMAGE_DOS_HEADER *)0xc004f027;
    }
    else if (local_b1c == (IMAGE_DOS_HEADER *)0xd000003e) {
      local_bac = (IMAGE_DOS_HEADER *)0xc004f028;
    }
    else {
      local_bac = local_b1c;
      if (local_b1c == (IMAGE_DOS_HEADER *)0x8007007a) goto LAB_100394dc;
    }
  }
  else if (local_bb0 == (IMAGE_DOS_HEADER *)&DAT_00000004) {
    GhidraSub(&(local_b58), 0, 1) = local_ba8->e_magic[0];
    GhidraSub(&(local_b58), 1, 1) = local_ba8->e_magic[1];
    GhidraSub(&(local_b58), 2, 2) = local_ba8->e_cblp;
  }
  else {
LAB_100394dc:
    local_bac = (IMAGE_DOS_HEADER *)0xc004f01e;
  }
  SP_unsigned_char_SP_HLOCAL_unsigned_char__Reset
            ((SP_unsigned_char_SP_HLOCAL_unsigned_char *)&local_ba8);
  if (((int)local_bac < 0) || (local_b58 == 0)) {
    pHVar51 = GetSubMenu(local_b98,0);
    if (pHVar51 != (HMENU)0x0) {
      DeleteMenu(pHVar51,0xa22b,0);
      DeleteMenu(pHVar51,1,0x400);
    }
  }
  puVar52 = (undefined4 *)Base_ResourceString_ResourceString((ResourceString *)&local_b5c,0x36cf);
  GhidraSub(&(local_8), 0, 2) = 0;
  GhidraSub(&(local_8), 2, 2) = 0;
  puVar19 = (ushort *)*puVar52;
  puVar52 = (undefined4 *)Base_ResourceString_ResourceString((ResourceString *)&local_b60,0x36d0);
  GhidraSub(&(local_8), 0, 1) = 1;
  puVar20 = (ushort *)*puVar52;
  pHVar51 = GetSubMenu(local_b98,0);
  this_00 = (OpenWithHelper *)((int)&local_b80->field_0x58 + 4);
  OpenWithHelper_InitializePrivate(this_00,pHVar51,65000,1,0xfde9,0xfe4c,puVar20,puVar19);
  ATL_CStringData_Release((CStringData *)(local_b60 + -0x10));
  ATL_CStringData_Release((CStringData *)(local_b5c + -0x10));
  local_b64 = (IDataObject *)0x0;
  GhidraSub(&(local_8), 0, 2) = 2;
  GhidraSub(&(local_8), 2, 2) = 0;
  pcVar21 = *(code **)(*(int *)local_b80->pad_0x0 + 0x24);
  ppIVar89 = &local_b64;
  pTVar83 = local_b80;
  __empty_global_delete();
  iVar84 = (*pcVar21)(pTVar83,ppIVar89);
  pTVar83 = local_b80;
  if (-1 < iVar84) {
    OpenWithHelper_SetSelection
              (this_00,local_b64,*(IModularWindow **)((int)&local_b80->field_0x48 + 4));
    iVar84 = ModularWindow_ContextMenu_DisplayContextMenu
                       (*(ContextMenu **)&pTVar83->field_0x58,(tagPOINT *)(local_b94 + 1),0x102);
    if (iVar84 != 0) {
      bVar31 = OpenWithHelper_ProcessCommand(this_00,(HWND__ *)*local_b94,(ushort)iVar84);
      if (!bVar31) {
        ModularWindow_ContextMenu_ProcessCommand(*(ContextMenu **)&local_b80->field_0x58,iVar84);
      }
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_b64);
    uVar22 = _DAT_10090b88;
LAB_10039673:
    _DAT_10090b8c = (undefined4)((ulonglong)uVar22 >> 0x20);
    _DAT_10090b88 = (int)uVar22;
    return;
  }
LAB_1002c648:
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar84);
code_r0x100329ec:
  uVar34 = uVar34 + 1;
  if (5 < uVar34) goto LAB_10032adb;
  goto LAB_100329e2;
}


