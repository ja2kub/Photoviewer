// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellEasel
#include "../compat.h"

// ==========================================================================
// ShellEasel::ShellEasel
// Address: 100119c0   Size: 141 bytes
// Mangled: ??0ShellEasel@@QAE@XZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* WARNING: Unable to track spacebase fully for stack */
/* public: __thiscall ShellEasel_ShellEasel(void) */

ShellEasel * __thiscall ShellEasel_ShellEasel(ShellEasel *self)

{
  HRESULT HVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uStackY_28;
  
  *(undefined ***)self->pad_0x0 =
       &GhidraStatic_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0_GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)(self->pad_0x0 + 4) = (undefined **)&GhidraVftable_IModularWindow;
  *(undefined ***)&self->field_0x8 =
       &GhidraStatic_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0_GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined ***)((int)&self->field_0x8 + 4) =
       &GhidraStatic_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0_GhidraVftable_vftable_for_IModularWindowHwnd;
  *(undefined1 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined ***)&self->field_0x10 = &GhidraStatic_PhotoDocument_GhidraVftable_vftable_for_IEaselPhodeoDisplayState;
  *(undefined4 *)&self->field_0x8 = 0;
  puVar3 = (undefined4 *)((int)&self->field_0x8 + 4);
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  self->pad_0x20[0x14] = 0;
  *(undefined1 *)&self->field_0x38 = 0;
  puVar3 = &uStackY_28;
  uStackY_28 = 0x10011a0f;
  HVar1 = OleInitialize((LPVOID)0x0);
  *(byte *)&self->field_0x38 = (byte)((uint)HVar1 >> 0x1f) ^ 1;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x40 = 0xffffffff;
  *(undefined1 *)((int)&self->field_0x38 + 1) = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  puVar3[-1] = 0x10011a3f;
  SupportedFileTypes_SupportedFileTypes((SupportedFileTypes *)&self->field_0x60);
  *(undefined4 *)(self[0x15].pad_0x20 + 0xc) = 0;
  puVar3[-1] = 0x10011a4c;
  return self;
}

// ==========================================================================
// ShellEasel::Initialize
// Address: 100127fa   Size: 74 bytes
// Mangled: ?Initialize@ShellEasel@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ShellEasel_Initialize(void) */

void __thiscall ShellEasel_Initialize(ShellEasel *self)

{
  long lVar1;
  
  Base__Initialize();
  _IsolationAwareInitCommonControlsEx_4();
  GhidraStatic_ButtonEx_s_eGlobalStateAnimEnable = 1;
  lVar1 = SupportedFileTypes_Initialize((SupportedFileTypes *)&self->field_0x60);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  *(undefined1 *)((int)&self->field_0x10 + 4) = 1;
  return;
}

// ==========================================================================
// ShellEasel::Uninitialize
// Address: 1001284a   Size: 166 bytes
// Mangled: ?Uninitialize@ShellEasel@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ShellEasel_Uninitialize(void) */

void __thiscall ShellEasel_Uninitialize(ShellEasel *self)

{
  undefined8 *this_00;
  PtrRef_ModularWindowClient *this_01;
  code *pcVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x50 + 4);
  if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar2 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)((int)&self->field_0x50 + 4) = 0;
  }
  this_00 = &self->field_0x48;
  piVar2 = *(int **)this_00;
  if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar2 + 0x20);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    ModularWindowClient_Terminate(*(ModularWindowClient **)this_00);
    Base__PtrRef_ModularWindowClient__Release((PtrRef_ModularWindowClient *)this_00);
  }
  this_01 = (PtrRef_ModularWindowClient *)((int)&self->field_0x48 + 4);
  piVar2 = *(int **)this_01;
  if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar2 + 0x20);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    ModularWindowClient_Terminate(*(ModularWindowClient **)this_01);
    Base__PtrRef_ModularWindowClient__Release(this_01);
  }
  CPropertyStoreHelperBase_IPropertyStore__dtor_CPropertyStoreHelperBase_IPropertyStore
            ((CPropertyStoreHelperBase_IPropertyStore *)&self->field_0x58);
  piVar2 = *(int **)&self->field_0x50;
  if (piVar2 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar2 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar2);
    *(undefined4 *)&self->field_0x50 = 0;
  }
  CPropertyStoreHelperBase_IPropertyStore__dtor_CPropertyStoreHelperBase_IPropertyStore
            ((CPropertyStoreHelperBase_IPropertyStore *)(self[0x15].pad_0x20 + 0xc));
  *(undefined1 *)((int)&self->field_0x10 + 4) = 0;
  return;
}

// ==========================================================================
// ShellEasel::GetClient
// Address: 100128f6   Size: 311 bytes
// Mangled: ?GetClient@ShellEasel@@QAEPAUIModularWindowClient@@W4TypeOfModularWindowClient@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: struct IModularWindowClient * __thiscall ShellEasel_GetClient(enum
   TypeOfModularWindowClient) */

IModularWindowClient * __thiscall
ShellEasel_GetClient(ShellEasel *self,TypeOfModularWindowClient param_1)

{
  code *pcVar1;
  long lVar2;
  int iVar3;
  ModularWindowClient *pMVar4;
  ModularWindowClient *pMVar5;
  int *piVar6;
  CComObject_class_ModularWindowClient **in_stack_ffffffd4;
  ModularWindowClient *local_1c;
  ModularWindowClient *local_18;
  ModularWindowClient *local_14 [3];
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x10012902;
  if (param_1 == 0xffffffff) {
    return (IModularWindowClient *)0x0;
  }
  iVar3 = 0x48;
  if (param_1 == 1) {
    iVar3 = 0x4c;
  }
  pMVar5 = *(ModularWindowClient **)(self->pad_0x0 + iVar3);
  local_14[0] = pMVar5;
  if (pMVar5 != (ModularWindowClient *)0x0) {
    pcVar1 = *(code **)(*(int *)pMVar5->pad_0x0 + 4);
    pMVar4 = pMVar5;
    __empty_global_delete();
    (*pcVar1)(pMVar4);
  }
  local_8 = 0;
  if (pMVar5 != (ModularWindowClient *)0x0) {
    Base__PtrRef_ModularWindowClient__Release((PtrRef_ModularWindowClient *)local_14);
    return (IModularWindowClient *)pMVar5;
  }
  if (*(int *)&self->field_0x50 == 0) {
    local_18 = (ModularWindowClient *)0x0;
    local_8 = 1;
    lVar2 = ATL__CComObject_ShellHost__CreateInstance((CComObject_class_ShellHost **)in_stack_ffffffd4);
    if (lVar2 < 0) goto LAB_1001296b;
    local_18 = local_1c;
    pcVar1 = *(code **)(*(int *)local_1c->pad_0x0 + 4);
    pMVar5 = local_1c;
    __empty_global_delete();
    (*pcVar1)(pMVar5);
    *(undefined1 *)&local_1c->field_0x8 = 1;
    if (local_1c != (ModularWindowClient *)0x0) {
      pcVar1 = *(code **)(*(int *)local_1c->pad_0x0 + 4);
      pMVar5 = local_1c;
      __empty_global_delete();
      (*pcVar1)(pMVar5);
    }
    piVar6 = *(int **)&self->field_0x50;
    if (piVar6 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar6 + 8);
      __empty_global_delete();
      (*pcVar1)(piVar6);
    }
    *(ModularWindowClient **)&self->field_0x50 = local_1c;
    local_8 = local_8 & 0xffffff00;
    Base__PtrRef_ModularWindowClient__Release((PtrRef_ModularWindowClient *)&local_18);
  }
  lVar2 = ATL__CComObject_ModularWindowClient__CreateInstance(in_stack_ffffffd4);
  if (-1 < lVar2) {
    local_14[0] = local_1c;
    pcVar1 = *(code **)(*(int *)local_1c->pad_0x0 + 4);
    pMVar5 = local_1c;
    __empty_global_delete();
    (*pcVar1)(pMVar5);
    if (local_1c != (ModularWindowClient *)0x0) {
      ModularWindowClient_Initialize(local_1c,param_1,*(IEaselHost **)&self->field_0x50);
      iVar3 = 0x4c;
      if (param_1 != 1) {
        iVar3 = 0x48;
      }
      GhidraMethod_PtrRef_ModularWindowClient__operator_assign((PtrRef_ModularWindowClient *)(self->pad_0x0 + iVar3),
                 (PtrRef_class_ModularWindowClient *)local_14);
      Base__PtrRef_ModularWindowClient__Release((PtrRef_ModularWindowClient *)local_14);
      return (IModularWindowClient *)local_1c;
    }
    lVar2 = -0x7fffbffb;
  }
LAB_1001296b:
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// ShellEasel::Run
// Address: 10012a50   Size: 54788 bytes
// Mangled: ?Run@ShellEasel@@UAGJW4ERunMode@IShellEasel@@PAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x1001cf36) */
/* WARNING: Removing unreachable block (ram,0x1001d24a) */
/* WARNING: Removing unreachable block (ram,0x1001d257) */
/* WARNING: Removing unreachable block (ram,0x1001d25a) */
/* WARNING: Removing unreachable block (ram,0x1001d274) */
/* WARNING: Removing unreachable block (ram,0x1001d28d) */
/* WARNING: Removing unreachable block (ram,0x1001d290) */
/* WARNING: Removing unreachable block (ram,0x1001d2ae) */
/* WARNING: Removing unreachable block (ram,0x1001d2bf) */
/* WARNING: Removing unreachable block (ram,0x10013b41) */
/* WARNING: Removing unreachable block (ram,0x10013b4e) */
/* WARNING: Removing unreachable block (ram,0x10013b51) */
/* WARNING: Removing unreachable block (ram,0x10013b65) */
/* WARNING: Removing unreachable block (ram,0x10013b68) */
/* WARNING: Removing unreachable block (ram,0x10013b78) */
/* WARNING: Removing unreachable block (ram,0x10013b87) */
/* WARNING: Removing unreachable block (ram,0x10013b8a) */
/* WARNING: Removing unreachable block (ram,0x10013bb0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall ShellEasel_Run(enum IShellEasel::ERunMode,struct IUnknown *) */

long ShellEasel_Run(ERunMode param_1,IUnknown *param_2)

{
  HMODULE *ppHVar1;
  char cVar2;
  short sVar3;
  wchar_t wVar4;
  code *pcVar5;
  undefined *puVar6;
  undefined *puVar7;
  ERunMode EVar8;
  LightweightFrameWindow **ppLVar9;
  int iVar10;
  HANDLE pvVar11;
  BOOL BVar12;
  FARPROC pFVar13;
  DWORD DVar14;
  wchar_t *pwVar15;
  HRESULT HVar16;
  LPVOID pvVar17;
  long lVar18;
  byte bVar19;
  HINSTANCE__ HVar20;
  int *piVar21;
  SIZE_T SVar22;
  wchar_t *pwVar23;
  char *pcVar24;
  undefined1 *puVar25;
  int *piVar26;
  int iVar27;
  short *psVar28;
  int *piVar29;
  short *psVar30;
  HINSTANCE__ HVar31;
  uint uVar32;
  uint uVar33;
  uint uVar34;
  uint uVar35;
  uint uVar36;
  HINSTANCE__ HVar37;
  HMODULE pHVar38;
  HINSTANCE__ HVar39;
  undefined4 *puVar40;
  HINSTANCE__ HVar41;
  uint uVar42;
  uint uVar43;
  int iVar44;
  DWORD DVar45;
  undefined4 *puVar46;
  HINSTANCE__ *pHVar47;
  int **ppiVar48;
  bool bVar49;
  undefined8 uVar50;
  size_t in_stack_0000000c;
  undefined1 *puVar51;
  char *pcVar52;
  char *pcVar53;
  HINSTANCE__ HVar54;
  HINSTANCE__ HVar55;
  undefined4 uVar56;
  HINSTANCE__ HVar57;
  undefined4 uVar58;
  SIZE_T *pSVar59;
  undefined4 uVar60;
  undefined4 uVar61;
  size_t *pcchLength;
  undefined4 local_ce8;
  HINSTANCE__ local_ce4;
  int *local_ce0;
  HINSTANCE__ local_cdc;
  undefined4 local_cd8;
  int *local_cd4;
  HINSTANCE__ local_cd0;
  int *local_ccc;
  int *local_cc8;
  undefined4 local_cc4;
  int *local_cc0;
  HINSTANCE__ local_cbc;
  HINSTANCE__ local_cb8;
  undefined4 local_ca8;
  undefined4 uStack_ca4;
  int *local_ca0;
  undefined4 local_c90;
  undefined8 local_c8c;
  int *local_c84;
  int *local_c80;
  HINSTANCE__ local_c7c;
  int *local_c78;
  HINSTANCE__ local_c74;
  HINSTANCE__ local_c70;
  HINSTANCE__ local_c6c;
  int *local_c68;
  int *local_c64;
  int *local_c60;
  wchar_t *local_c5c;
  SIZE_T local_c58;
  LPVOID local_c54;
  uint local_c50;
  HLOCAL local_c4c;
  undefined4 local_c48;
  int local_c44 [3];
  HINSTANCE__ local_c38;
  HINSTANCE__ local_c34;
  int local_c30;
  HINSTANCE__ local_c2c;
  int *local_c28;
  int local_c24;
  ERunMode local_c20;
  undefined4 local_c1c;
  int local_c18;
  int *local_c14;
  HINSTANCE__ local_c10;
  int *local_c0c;
  HINSTANCE__ local_c08;
  HINSTANCE__ local_c04;
  int local_c00;
  HINSTANCE__ local_bfc;
  int local_bf8;
  HINSTANCE__ local_bf4;
  int local_bf0;
  HINSTANCE__ local_bec;
  HINSTANCE__ local_be8;
  HINSTANCE__ local_be4;
  int *local_be0;
  wchar_t *local_bdc;
  wchar_t *local_bd8;
  wchar_t *local_bd4;
  undefined4 local_bd0;
  undefined4 local_bcc;
  SIZE_T local_bc8;
  LPVOID local_bc4;
  int local_bc0;
  HINSTANCE__ local_bbc;
  HINSTANCE__ local_bb8;
  int *local_bb4;
  undefined4 local_bb0;
  int *local_bac;
  undefined4 local_ba8;
  undefined4 local_ba4;
  HINSTANCE__ local_ba0;
  HINSTANCE__ local_b9c;
  int local_b98;
  int *local_b94;
  undefined4 local_b90;
  HMODULE local_b8c;
  HINSTANCE__ local_b88;
  undefined4 local_b84;
  undefined4 local_b80;
  undefined4 local_b7c;
  undefined4 local_b78;
  undefined4 *local_b74;
  HINSTANCE__ local_b70;
  HINSTANCE__ local_b6c;
  LPVOID local_b68;
  LPVOID local_b64;
  int *local_b60;
  int local_b5c;
  int *local_b58;
  short *local_b54;
  undefined4 *local_b50;
  HINSTANCE__ local_b4c;
  uint local_b48;
  undefined1 *local_b44;
  int *local_b40;
  undefined4 *local_b3c;
  HINSTANCE__ local_b38;
  undefined4 *local_b34;
  ERunMode local_b30;
  HMODULE local_b2c;
  int *local_b28;
  HINSTANCE__ local_b24;
  HINSTANCE__ local_b20;
  HINSTANCE__ local_b1c;
  HINSTANCE__ local_b18;
  uint local_b14;
  HINSTANCE__ local_b10;
  HINSTANCE__ local_b0c;
  HINSTANCE__ local_b08;
  HINSTANCE__ local_b04;
  HINSTANCE__ local_b00;
  HINSTANCE__ local_afc;
  HINSTANCE__ local_af8;
  HINSTANCE__ local_af4;
  HINSTANCE__ local_af0;
  HINSTANCE__ local_aec;
  HINSTANCE__ local_ae8;
  HINSTANCE__ local_ae4;
  HINSTANCE__ local_ae0;
  HINSTANCE__ local_adc;
  HINSTANCE__ local_ad8;
  HINSTANCE__ local_ad4;
  HINSTANCE__ local_ad0;
  HINSTANCE__ local_acc;
  HINSTANCE__ local_ac8;
  HINSTANCE__ local_ac4;
  HINSTANCE__ local_ac0;
  HINSTANCE__ local_abc;
  HINSTANCE__ local_ab8;
  HINSTANCE__ local_ab4;
  HINSTANCE__ local_ab0;
  HINSTANCE__ local_aac;
  HINSTANCE__ local_aa8;
  HINSTANCE__ local_aa4;
  HINSTANCE__ local_aa0;
  HINSTANCE__ local_a9c;
  HINSTANCE__ local_a98;
  HINSTANCE__ local_a94;
  HINSTANCE__ local_a90;
  HINSTANCE__ local_a8c;
  HINSTANCE__ local_a88;
  HINSTANCE__ local_a84;
  HINSTANCE__ local_a80;
  undefined4 local_a7c;
  int local_a78;
  int local_a74;
  short local_a6a;
  int local_a68;
  undefined4 local_a28;
  int *local_a24;
  int *local_a20;
  int *local_a14;
  undefined4 local_9d4;
  undefined1 local_9d0 [16];
  HINSTANCE__ local_9c0;
  undefined4 local_980;
  int *local_97c;
  int *local_978;
  int *local_96c;
  undefined4 local_92c;
  undefined1 local_928 [16];
  HINSTANCE__ local_918;
  undefined4 local_8d8;
  int *local_8d4;
  int *local_8d0;
  int *local_8c4;
  undefined4 local_884;
  undefined1 local_880 [16];
  HINSTANCE__ local_870;
  undefined4 local_830;
  int *local_82c;
  int *local_828;
  int *local_81c;
  undefined4 local_7dc;
  undefined1 local_7d8 [16];
  HINSTANCE__ local_7c8;
  int *local_788;
  HINSTANCE__ local_784;
  int *local_780;
  int *local_77c;
  int *local_778;
  HMODULE local_774;
  int *local_770;
  int local_76c;
  undefined4 local_768;
  int *local_764;
  int *local_760;
  HINSTANCE__ local_75c;
  HMODULE local_758;
  int *local_754;
  int *local_750;
  HINSTANCE__ local_74c;
  int *local_748;
  int local_744;
  undefined4 local_740;
  int *local_73c;
  undefined4 local_738;
  undefined1 local_734 [68];
  undefined2 local_6f0;
  ushort local_68e;
  int *local_688;
  int *local_684;
  int local_658 [4];
  undefined4 local_648;
  undefined1 local_63e;
  int local_5fc [4];
  undefined4 local_5ec;
  undefined1 local_5e2;
  int local_5a0 [4];
  undefined4 local_590;
  undefined1 local_586;
  undefined4 local_544;
  HINSTANCE__ local_540;
  int local_53c;
  undefined2 local_538;
  undefined2 local_536;
  undefined8 local_534;
  undefined8 local_52c;
  undefined8 local_524;
  undefined4 local_51c;
  undefined4 local_518;
  HINSTANCE__ local_514;
  int local_510;
  undefined2 local_50c;
  undefined2 local_50a;
  undefined8 local_508;
  undefined8 local_500;
  undefined8 local_4f8;
  undefined4 local_4f0;
  undefined4 local_4ec;
  HINSTANCE__ local_4e8;
  int local_4e4;
  undefined2 local_4e0;
  undefined2 local_4de;
  undefined8 local_4dc;
  undefined8 local_4d4;
  undefined8 local_4cc;
  undefined4 local_4c4;
  undefined4 local_4c0;
  int local_4bc;
  int local_4b8;
  undefined2 local_4b4;
  undefined2 local_4b2;
  undefined8 local_4b0;
  undefined8 local_4a8;
  undefined8 local_4a0;
  undefined4 local_498;
  undefined4 local_494;
  int local_490;
  int local_48c;
  undefined2 local_488;
  undefined2 local_486;
  undefined8 local_484;
  undefined8 local_47c;
  undefined8 local_474;
  undefined4 local_46c;
  undefined4 local_468 [5];
  int local_454;
  undefined4 uStack_450;
  int local_44c;
  int iStack_448;
  undefined4 local_440 [5];
  int local_42c;
  undefined4 uStack_428;
  int local_424;
  int iStack_420;
  undefined1 local_418 [12];
  uint local_40c;
  undefined4 local_3f8;
  undefined4 local_3f4;
  HINSTANCE__ local_3f0;
  HINSTANCE__ local_3ec;
  undefined4 local_3e8;
  undefined4 uStack_3e4;
  int *local_3e0;
  int *local_3dc;
  undefined4 local_3d8;
  undefined4 uStack_3d4;
  int *local_3d0;
  HMODULE local_3cc;
  undefined4 local_3c8;
  undefined4 local_3c4;
  int *local_3c0;
  int *local_3bc;
  HINSTANCE__ local_3b8;
  HINSTANCE__ HStack_3b4;
  HINSTANCE__ HStack_3b0;
  HINSTANCE__ HStack_3ac;
  HINSTANCE__ local_3a8;
  int *piStack_3a4;
  HINSTANCE__ HStack_3a0;
  HINSTANCE__ HStack_39c;
  undefined4 local_398;
  undefined4 uStack_394;
  int local_390;
  int local_38c;
  undefined4 local_388;
  undefined4 uStack_384;
  int local_380;
  int local_37c;
  int local_378;
  undefined4 uStack_374;
  int local_370;
  int local_36c;
  int local_368;
  int iStack_364;
  HINSTANCE__ HStack_360;
  HINSTANCE__ HStack_35c;
  int aiStack_358 [19];
  undefined4 local_30c;
  int *local_308 [7];
  int aiStack_2ec [6];
  WCHAR local_2d4 [260];
  undefined1 local_cc [172];
  uint local_20;
  ushort local_1c;
  LightweightFrameWindow **local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007c795;
  local_10 = ExceptionList;
  ppLVar9 = (LightweightFrameWindow **)(___security_cookie ^ (uint)(local_cc + 200));
  local_14 = (undefined1 *)((int)register0x00000010 + -0xcf8);
  local_c20 = param_1;
  local_b30 = param_1;
  local_18 = ppLVar9;
  if (in_stack_0000000c == 0) {
    local_14 = (undefined1 *)((int)register0x00000010 + -0xcf8);
    lVar18 = GhidraSecurityCheck((uint)ppLVar9 ^ (uint)(local_cc + 200));
    return lVar18;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  Initialize((ShellEasel *)param_1);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  if (param_2 == (IUnknown *)0x1) {
    iVar10 = param_1 + 4;
    uVar61 = 1;
    pcVar5 = *(code **)(*(int *)(param_1 + 4) + 0x14);
    __empty_global_delete();
    (*pcVar5)(iVar10,uVar61);
    goto LAB_1002004f;
  }
  lVar18 = ComHelpers_CreateConcreteInstance_LightweightFrameWindow(ppLVar9);
  if (lVar18 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar18);
  }
  pcchLength = *(size_t **)(param_1 + 0x54);
  pcVar5 = *(code **)(*pcchLength + 0xc);
  iVar10 = local_c20 + 4;
  __empty_global_delete();
  (*pcVar5)(pcchLength,iVar10);
  EVar8 = local_c20;
  LightweightFrameWindow_Start(*(LightweightFrameWindow **)(local_c20 + 0x54));
  iVar10 = EVar8 + 4;
  uVar61 = 0;
  pcVar5 = *(code **)(*(int *)(EVar8 + 4) + 0x14);
  __empty_global_delete();
  (*pcVar5)(iVar10,uVar61);
  local_b34 = (undefined4 *)0x0;
  HVar37.unused = 0;
  local_b38.unused = 0;
  local_b3c = (undefined4 *)0x0;
  local_b40 = (int *)0x0;
  do {
    iVar10 = 0;
    LOCK();
    if (DAT_10090b98 == 0) {
      DAT_10090b98 = 1;
    }
    else {
      iVar10 = DAT_10090b98;
    }
    UNLOCK();
  } while (iVar10 != 0);
  if (DAT_10090b94 == 0) {
    local_b0c.unused = 0;
    local_b08.unused = 0;
    local_afc.unused = 0;
    local_ae8.unused = 0;
    local_adc.unused = 0;
    local_ad4.unused = 0;
    pvVar11 = GetProcessHeap();
    local_aec.unused = (int)HeapAlloc(pvVar11,0,0x338);
    HVar37.unused = local_aec.unused;
    if ((int *)local_aec.unused == (int *)0x0) {
      local_ad4.unused = -0x7ff8fff2;
      HVar39.unused = 0;
    }
    else {
      local_af4.unused = -1;
      local_b48 = 0;
      bVar19 = 0;
      local_ad8.unused = local_aec.unused + 7;
      local_ae4.unused = 0;
      local_b14 = 0;
      local_acc.unused = 0;
      local_aa8.unused = (int)&DAT_100073b2;
      do {
        GhidraSub(&(local_ab0.unused), 3, 1) = *(undefined1 *)(local_aa8.unused + -2);
        GhidraSub(&(local_ab0.unused), 2, 1) = *(undefined1 *)(local_aa8.unused + -1);
        GhidraSub(&(local_ab0.unused), 1, 1) = *(undefined1 *)local_aa8.unused;
        GhidraSub(&(local_ab0.unused), 0, 1) = *(undefined1 *)(local_aa8.unused + 1);
        local_ac0.unused = local_b14 ^ local_ab0.unused;
        GhidraSub(&(local_ac8.unused), 3, 1) = *(undefined1 *)(local_aa8.unused + 2);
        GhidraSub(&(local_ac8.unused), 2, 1) = *(undefined1 *)(local_aa8.unused + 3);
        GhidraSub(&(local_ac8.unused), 1, 1) = *(undefined1 *)(local_aa8.unused + 4);
        HVar39.unused = local_aa8.unused + 8;
        GhidraSub(&(local_ac8.unused), 0, 1) = *(undefined1 *)(local_aa8.unused + 5);
        uVar43 = local_b48 ^ local_ac8.unused ^ local_ac0.unused ^ 0xac987321;
        uVar42 = (uVar43 + 0x54969fa2 >> 0x1b | (uVar43 + 0x54969fa2) * 0x20) * 0x137f +
                 (uVar43 >> 0x16 | uVar43 << 10) ^ local_ac0.unused;
        uVar43 = ((uVar42 + 0x7f1137f) * 0x800000 | uVar42 + 0x7f1137f >> 9) * 0xab69 -
                 (uVar42 >> 0x1e | uVar42 << 2) ^ uVar43;
        uVar42 = (uVar43 - 0x137f) * 0x605e - (uVar43 >> 0xd) ^ uVar42;
        uVar43 = ((uVar42 ^ 0xab69) << 6 | uVar42 >> 0x1a) * 0x7f1 - (uVar42 >> 0x1e | uVar42 << 2)
                 ^ uVar43;
        uVar42 = 0x7f1137f - (uVar43 ^ 0xab69605e) ^ uVar42;
        uVar43 = (uVar42 << 0x1a | uVar42 >> 6) ^ (uVar42 ^ 0x137f) * 0xab69 ^ uVar43;
        uVar42 = (uVar43 + 0x7f1137f >> 0xf | (uVar43 + 0x7f1137f) * 0x20000) * 0x605e +
                 (uVar43 >> 0x1e | uVar43 << 2) ^ uVar42;
        uVar43 = ((uVar42 + 0x54969fa2) * 0x40000 | uVar42 + 0x54969fa2 >> 0xe) * 0x7f1 -
                 (uVar42 >> 0x18 | uVar42 << 8) ^ uVar43;
        uVar42 = ((uVar43 ^ 0xab69605e) << 0x14 | (uVar43 ^ 0xab69605e) >> 0xc) * 0x137f ^
                 (uVar43 << 0x16 | uVar43 >> 10) ^ uVar42;
        uVar43 = (uVar42 ^ 0x7f1) * 0xab69 ^ uVar42 >> 10 ^ uVar43;
        uVar42 = ((~uVar43 << 0x1b | ~uVar43 >> 5) + 0x605e) * 0x7f1 ^ uVar42;
        uVar43 = uVar42 - 0x7f1 ^ uVar43;
        uVar32 = uVar43 ^ 0xab69605e;
        uVar43 = uVar43 ^ 0xab6967af;
        uVar42 = uVar42 ^ (uVar43 >> 0x1e | uVar43 << 2) * 0x137f + (uVar32 >> 2);
        uVar32 = uVar32 ^ (uVar42 >> 0x19 | uVar42 << 7) +
                          ((uVar42 + 0xf80eec81) * 0x4000000 | uVar42 + 0xf80eec81 >> 6) * 0xab69;
        uVar42 = uVar42 ^ (uVar32 >> 9 | uVar32 << 0x17) + (uVar32 ^ 0x137f) * 0x605e;
        uVar32 = uVar32 ^ (uVar42 >> 0x19 | uVar42 << 7) +
                          (uVar42 >> 0x1b | (uVar42 ^ 0xab69) << 5) * 0x7f1;
        uVar33 = uVar32 ^ uVar42 ^ 0xac987321;
        uVar32 = uVar32 ^ ((uVar33 >> 3 | uVar33 << 0x1d) - 0xab69) * 0x137f;
        uVar33 = (uVar32 + 0xf80eec81 >> 1) * 0x605e - (uVar32 >> 6 | uVar32 << 0x1a) ^ uVar33;
        uVar32 = uVar32 ^ (uVar33 >> 0x12 | uVar33 << 0xe) +
                          (uVar33 + 0xab69605e >> 0x1d | (uVar33 + 0xab69605e) * 8) * 0x7f1;
        uVar33 = uVar33 ^ (uVar32 + 0xab69605e >> 0x11 | (uVar32 + 0xab69605e) * 0x8000) * 0x137f -
                          (uVar32 >> 0xe | uVar32 << 0x12);
        uVar32 = uVar32 ^ (uVar33 ^ 0x605e) * 0xab69 ^ uVar33 >> 3;
        uVar35 = uVar32 ^ local_af4.unused;
        uVar33 = uVar33 ^ (uVar32 >> 0x1e | uVar32 << 2) ^
                          (uVar32 >> 0x1c | (uVar32 ^ 0x7f1137f) << 4) * 0x605e ^ local_ae4.unused;
        *(char *)(local_ad8.unused + -4) = (char)uVar33;
        GhidraSub(&(local_b48), 0, 1) = (undefined1)uVar35;
        *(undefined1 *)local_ad8.unused = (undefined1)local_b48;
        GhidraSub(&(local_b14), 0, 1) = (undefined1)(uVar33 >> 8);
        *(undefined1 *)(local_ad8.unused + -5) = (undefined1)local_b14;
        uVar43 = (uVar33 << 0x18 | uVar33 >> 8) >> 8;
        GhidraSub(&(local_b48), 0, 1) = (undefined1)(uVar35 >> 8);
        *(undefined1 *)(local_ad8.unused + -1) = (undefined1)local_b48;
        uVar42 = (uVar35 << 0x18 | uVar35 >> 8) >> 8;
        GhidraSub(&(local_b14), 0, 1) = (undefined1)(uVar33 >> 0x10);
        *(undefined1 *)(local_ad8.unused + -6) = (undefined1)local_b14;
        uVar32 = ((uVar33 >> 8) << 0x18 | uVar43) >> 8;
        GhidraSub(&(local_b48), 0, 1) = (undefined1)(uVar35 >> 0x10);
        *(undefined1 *)(local_ad8.unused + -2) = (undefined1)local_b48;
        uVar34 = ((uVar35 >> 8) << 0x18 | uVar42) >> 8;
        GhidraSub(&(local_b14), 0, 1) = (undefined1)(uVar33 >> 0x18);
        *(undefined1 *)(local_ad8.unused + -7) = (undefined1)local_b14;
        GhidraSub(&(local_b48), 0, 1) = (undefined1)(uVar35 >> 0x18);
        *(undefined1 *)(local_ad8.unused + -3) = (undefined1)local_b48;
        local_b14 = uVar32 << 0x18 | (uVar43 << 0x18 | uVar32) >> 8;
        local_b48 = uVar34 << 0x18 | (uVar42 << 0x18 | uVar34) >> 8;
        local_ad8.unused = local_ad8.unused + 8;
        local_acc.unused = local_acc.unused + 1;
        local_af4.unused = local_ac8.unused;
        local_ae4.unused = local_ab0.unused;
        local_aa8.unused = HVar39.unused;
      } while ((uint)local_acc.unused < (int *)0x67);
      uVar43 = 0;
      do {
        bVar19 = bVar19 ^ *(byte *)(uVar43 + local_aec.unused);
        uVar43 = uVar43 + 1;
      } while (uVar43 < 0x338);
      if (bVar19 == 0x40) {
        local_adc.unused = 0x338;
        HVar37.unused = 0;
        HVar39.unused = local_aec.unused;
        local_ae8.unused = local_aec.unused;
      }
      else {
        local_ad4.unused = -0x3ffb2aff;
        HVar39.unused = 0;
      }
    }
    local_b44 = &DAT_100073b2;
    if ((int *)HVar37.unused != (int *)0x0) {
      pvVar11 = GetProcessHeap();
      HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
    }
    if (local_ad4.unused < 0) {
LAB_1001329f:
      HVar37.unused = -0x3fffff86;
    }
    else {
      *(undefined1 *)(local_adc.unused + -1 + HVar39.unused) = 0;
      memset(&DAT_10090468,0,0x40);
      while (HVar37.unused = local_afc.unused, *(char *)HVar39.unused != '\0') {
        HVar20.unused = HVar39.unused;
        do {
          sVar3 = *(short *)HVar20.unused;
          HVar20.unused = HVar20.unused + 2;
        } while (sVar3 != 0);
        local_ac8.unused = HVar39.unused + ((HVar20.unused - (HVar39.unused + 2) >> 1) + 1) * 2;
        ppHVar1 = (HMODULE *)(&DAT_10090468 + local_afc.unused * 4);
        BVar12 = GetModuleHandleExW(0,(LPCWSTR)HVar39.unused,ppHVar1);
        if (BVar12 == 0) goto LAB_1001329f;
        local_b08.unused = 0;
        if (((short)(*ppHVar1)->unused == 0x5a4d) &&
           (uVar43 = (*ppHVar1)[0xf].unused, uVar43 < 0x10000000)) {
          local_ab0.unused = (int)*ppHVar1;
          pHVar38 = (HMODULE)(uVar43 + local_ab0.unused);
          if ((pHVar38 < (uint)local_ab0.unused) || (pHVar38->unused != 0x4550)) goto LAB_100131d8;
          sVar3 = (short)pHVar38[6].unused;
          if ((sVar3 == 0x10b) || (sVar3 == 0x20b)) {
            iVar10 = pHVar38[0x1f].unused;
            (&DAT_10090470)[HVar37.unused * 4] = pHVar38[0x1e].unused;
            (&DAT_10090474)[HVar37.unused * 4] = iVar10;
            (&DAT_1009046c)[HVar37.unused * 4] = pHVar38[0x14].unused;
          }
          else {
            local_b08.unused = -0x3ffffff3;
          }
        }
        else {
LAB_100131d8:
          local_b08.unused = -0x3fffff85;
        }
        HVar37.unused = *(int *)local_ac8.unused;
        HVar39.unused = local_ac8.unused + 4;
        local_ac8.unused = HVar37.unused;
        if ((int *)HVar37.unused != (int *)0x0) {
          local_ad8.unused = local_afc.unused << 4;
          local_aa8.unused = 0;
          local_ab0.unused = HVar39.unused;
          HVar37.unused = local_b08.unused;
          do {
            do {
              cVar2 = *(char *)HVar39.unused;
              HVar39.unused = HVar39.unused + 1;
            } while (cVar2 != '\0');
            local_acc.unused = local_ab0.unused;
            if (-1 < HVar37.unused) {
              pFVar13 = GetProcAddress(*(HMODULE *)((int)&DAT_10090468 + local_ad8.unused),
                                       (LPCSTR)local_ab0.unused);
              if (pFVar13 == (FARPROC)0x0) goto LAB_10013297;
              (&PTR_FUN_1008fbd8)[local_b0c.unused] = pFVar13;
              HVar37.unused = local_b08.unused;
            }
            local_b0c.unused = local_b0c.unused + 1;
            local_aa8.unused = local_aa8.unused + 1;
            local_ab0.unused = HVar39.unused;
          } while ((uint)local_aa8.unused < (uint)local_ac8.unused);
        }
        local_afc.unused = local_afc.unused + 1;
      }
LAB_10013297:
      HVar37.unused = local_b08.unused;
    }
    HVar39.unused = local_ae8.unused;
    if ((int *)local_ae8.unused != (int *)0x0) {
      pvVar11 = GetProcessHeap();
      HeapFree(pvVar11,0,(LPVOID)HVar39.unused);
    }
    if (HVar37.unused < 0) {
      uVar43 = 0;
      do {
        if ((HMODULE)(&DAT_10090468)[uVar43 * 4] != (HMODULE)0x0) {
          FreeLibrary((HMODULE)(&DAT_10090468)[uVar43 * 4]);
        }
        uVar43 = uVar43 + 1;
      } while (uVar43 < 4);
      memset(&DAT_10090468,0,0x40);
      uVar43 = 0;
      iVar10 = 4;
      iVar44 = 0;
      do {
        iVar27 = iVar10;
        uVar43 = uVar43 + 1;
        *(undefined4 *)((int)&PTR_FUN_1008fbd8 + iVar44) =
             *(undefined4 *)((int)&PTR_FUN_10002dd0 + iVar44);
        iVar10 = iVar27 + 4;
        iVar44 = iVar27;
      } while (uVar43 < 0x2e);
    }
  }
  else {
    local_b44 = &DAT_100073b2;
  }
  puVar6 = (undefined*)(PTR_FUN_1008fc60);
  if (-1 < HVar37.unused) {
    DAT_10090b94 = DAT_10090b94 + 1;
  }
  LOCK();
  DAT_10090b98 = 0;
  UNLOCK();
  piVar21 = (int *)0x0;
  local_bdc = (wchar_t *)0x0;
  DVar45 = 0;
  local_bd8 = (wchar_t *)0x0;
  if (*(int *)((int)ProcessEnvironmentBlock + 0x1d4) == 0) {
LAB_1001360f:
    local_b40 = piVar21;
  }
  else {
    __empty_global_delete();
    local_ac8.unused = ((code)puVar6)();
    if ((HMODULE)local_ac8.unused == (HMODULE)0x0) {
LAB_10013379:
      DVar14 = GetLastError();
      DVar45 = DVar14 & 0xffff | 0x80070000;
      if ((int)DVar14 < 1) {
        DVar45 = DVar14;
      }
      if (-1 < (int)DVar45) {
        DVar45 = 0x80004005;
      }
    }
    else {
      local_bd4 = (wchar_t *)0x0;
      SVar22 = 0;
      while( true ) {
        puVar6 = PTR_FUN_1008fc70;
        pSVar59 = &local_bc8;
        uVar61 = 2;
        HVar37.unused = local_ac8.unused;
        pwVar15 = local_bd4;
        __empty_global_delete();
        iVar10 = ((code)puVar6)(HVar37.unused,uVar61,pwVar15,SVar22,pSVar59);
        pwVar15 = local_bd4;
        if (iVar10 != 0) break;
        DVar14 = GetLastError();
        SVar22 = local_bc8;
        if (DVar14 != 0x7a) {
          if (DVar14 == 0) {
LAB_100133f9:
            DVar45 = 0x80004005;
          }
          else {
            DVar45 = DVar14 & 0xffff | 0x80070000;
            if ((int)DVar14 < 1) {
              DVar45 = DVar14;
            }
          }
          goto LAB_10013455;
        }
        if (local_bd4 != (wchar_t *)0x0) goto LAB_100133f9;
        pvVar11 = GetProcessHeap();
        local_bc4 = HeapAlloc(pvVar11,0,SVar22);
        SP_unsigned_long_SP_MEM_unsigned_long__operator_assign
                  ((SP_unsigned_long_SP_MEM_unsigned_long *)&local_bd4,local_bc4);
        if (local_bd4 == (wchar_t *)0x0) {
          DVar45 = 0x8007000e;
          goto LAB_10013455;
        }
        SVar22 = local_bc8;
      }
      local_bd4 = (wchar_t *)0x0;
      local_bdc = pwVar15;
      DVar45 = 0;
LAB_10013455:
      SP_unsigned_char_SP_MEM_unsigned_char__Reset
                ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_bd4);
      puVar6 = PTR_FUN_1008fc6c;
      if (-1 < (int)DVar45) {
        DVar45 = GetCurrentThreadId();
        __empty_global_delete();
        local_ac8.unused = ((code)puVar6)(DVar45);
        if ((HMODULE)local_ac8.unused == (HMODULE)0x0) goto LAB_10013379;
        local_c5c = (wchar_t *)0x0;
        SVar22 = 0;
        while( true ) {
          puVar6 = PTR_FUN_1008fc70;
          pSVar59 = &local_c58;
          uVar61 = 2;
          HVar37.unused = local_ac8.unused;
          pwVar15 = local_c5c;
          __empty_global_delete();
          iVar10 = ((code)puVar6)(HVar37.unused,uVar61,pwVar15,SVar22,pSVar59);
          pwVar15 = local_c5c;
          if (iVar10 != 0) break;
          DVar14 = GetLastError();
          SVar22 = local_c58;
          if (DVar14 != 0x7a) {
            if (DVar14 == 0) {
LAB_100134e9:
              DVar45 = 0x80004005;
            }
            else {
              DVar45 = DVar14 & 0xffff | 0x80070000;
              if ((int)DVar14 < 1) {
                DVar45 = DVar14;
              }
            }
            goto LAB_10013545;
          }
          if (local_c5c != (wchar_t *)0x0) goto LAB_100134e9;
          pvVar11 = GetProcessHeap();
          local_c54 = HeapAlloc(pvVar11,0,SVar22);
          SP_unsigned_long_SP_MEM_unsigned_long__operator_assign
                    ((SP_unsigned_long_SP_MEM_unsigned_long *)&local_c5c,local_c54);
          if (local_c5c == (wchar_t *)0x0) {
            DVar45 = 0x8007000e;
            goto LAB_10013545;
          }
          SVar22 = local_c58;
        }
        local_c5c = (wchar_t *)0x0;
        local_bd8 = pwVar15;
        DVar45 = 0;
LAB_10013545:
        SP_unsigned_char_SP_MEM_unsigned_char__Reset
                  ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_c5c);
        if (-1 < (int)DVar45) {
          if (local_bdc != (wchar_t *)0x0) {
            pwVar23 = L"WinSta0";
            pwVar15 = local_bdc;
            do {
              wVar4 = *pwVar15;
              bVar49 = (ushort)wVar4 < (ushort)*pwVar23;
              if (wVar4 != *pwVar23) {
LAB_10013592:
                uVar43 = -(uint)bVar49 | 1;
                goto LAB_10013597;
              }
              if (wVar4 == L'\0') break;
              wVar4 = pwVar15[1];
              bVar49 = (ushort)wVar4 < (ushort)pwVar23[1];
              if (wVar4 != pwVar23[1]) goto LAB_10013592;
              pwVar15 = pwVar15 + 2;
              pwVar23 = pwVar23 + 2;
            } while (wVar4 != L'\0');
            uVar43 = 0;
LAB_10013597:
            if ((uVar43 == 0) && (local_bd8 != (wchar_t *)0x0)) {
              pwVar23 = L"Default";
              pwVar15 = local_bd8;
              do {
                wVar4 = *pwVar15;
                bVar49 = (ushort)wVar4 < (ushort)*pwVar23;
                if (wVar4 != *pwVar23) {
LAB_100135ce:
                  uVar43 = -(uint)bVar49 | 1;
                  goto LAB_100135d3;
                }
                if (wVar4 == L'\0') break;
                wVar4 = pwVar15[1];
                bVar49 = (ushort)wVar4 < (ushort)pwVar23[1];
                if (wVar4 != pwVar23[1]) goto LAB_100135ce;
                pwVar15 = pwVar15 + 2;
                pwVar23 = pwVar23 + 2;
              } while (wVar4 != L'\0');
              uVar43 = 0;
LAB_100135d3:
              if (uVar43 == 0) {
                local_c50 = 0;
                pvVar11 = GetCurrentProcess();
                iVar10 = GetProcessMitigationPolicy(pvVar11,0xb,&local_c50,4);
                if (iVar10 != 0) {
                  piVar21 = (int *)(uint)((local_c50 & 0xf) == 0);
                  goto LAB_1001360f;
                }
                goto LAB_10013379;
              }
            }
          }
          piVar21 = (int *)0x0;
          goto LAB_1001360f;
        }
      }
    }
  }
  SP_unsigned_char_SP_MEM_unsigned_char__Reset
            ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_bd8);
  SP_unsigned_char_SP_MEM_unsigned_char__Reset
            ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_bdc);
  if ((int)DVar45 < 0) {
    local_b40 = (int *)0x0;
  }
  local_c4c = LocalAlloc(0x40,4);
  SP_unsigned_char_SP_HLOCAL_unsigned_char__operator_assign
            ((SP_unsigned_char_SP_HLOCAL_unsigned_char *)&local_b3c,local_c4c);
  if (local_b3c == (undefined4 *)0x0) {
    HVar37.unused = -0x7ff8fff2;
LAB_1001fefe:
    local_b38.unused = (int)local_b2c;
  }
  else {
    local_ab0.unused = 0;
    local_ac8.unused = (int)local_b3c;
    local_aa8.unused = 0;
    local_ad8.unused = 0;
    local_c78 = (int *)0x0;
    local_acc.unused = 0;
    local_ac0.unused = 0;
    local_c74.unused = 0;
    local_c70.unused = 0;
    local_c84 = (int *)0x0;
    local_c80 = (int *)0x0;
    local_c7c.unused = 0;
    if (local_b3c == (undefined4 *)0x0) {
      HVar37.unused = -0x7ff8ffa9;
LAB_10017823:
      local_af4.unused = HVar37.unused;
    }
    else {
      local_ae4.unused = 0;
      HVar37.unused = 0;
      local_af4.unused = 0;
      pvVar11 = GetProcessHeap();
      local_aec.unused = (int)HeapAlloc(pvVar11,8,0xa0);
      if ((int *)local_aec.unused == (int *)0x0) {
        HVar37.unused = -0x3fffffe9;
        local_af4.unused = -0x3fffffe9;
        HVar39.unused = 0;
      }
      else {
        HVar39.unused = local_aec.unused;
        local_ae4.unused = local_aec.unused;
      }
      if (-1 < HVar37.unused) {
        piVar21 = &DAT_1008fee0;
        for (iVar10 = 0x28; iVar10 != 0; iVar10 = iVar10 + -1) {
          *(int *)HVar39.unused = *piVar21;
          piVar21 = piVar21 + 1;
          HVar39.unused = HVar39.unused + 4;
        }
        HVar39.unused = 0;
        local_ab0.unused = local_ae4.unused;
        local_aa8.unused = 0xa0;
        HVar37.unused = local_af4.unused;
      }
      if ((int *)HVar39.unused != (int *)0x0) {
        pvVar11 = GetProcessHeap();
        HeapFree(pvVar11,0,(LPVOID)HVar39.unused);
      }
      if (-1 < HVar37.unused) {
        HVar37.unused = 0;
        local_af4.unused = 0;
        pvVar11 = GetProcessHeap();
        local_ae4.unused = (int)HeapAlloc(pvVar11,8,8);
        iVar10 = DAT_1008fedc;
        if ((int *)local_ae4.unused == (int *)0x0) {
          HVar37.unused = -0x3fffffe9;
          local_af4.unused = -0x3fffffe9;
          HVar39.unused = 0;
        }
        else {
          HVar39.unused = local_ae4.unused;
        }
        HVar20.unused = HVar39.unused;
        if (-1 < HVar37.unused) {
          *(int *)HVar39.unused = DAT_1008fed8;
          *(int *)(HVar39.unused + 4) = iVar10;
          HVar20.unused = 0;
          local_acc.unused = 8;
          local_ad8.unused = HVar39.unused;
        }
        if ((int *)HVar20.unused != (int *)0x0) {
          pvVar11 = GetProcessHeap();
          HeapFree(pvVar11,0,(LPVOID)HVar20.unused);
        }
        if (-1 < HVar37.unused) {
          uVar50 = rdtsc();
          local_aec.unused = (int)((ulonglong)uVar50 >> 0x20);
          local_ae4.unused = (int)uVar50;
          local_c48 = 8;
          bVar49 = (int *)(local_aa8.unused + 4) < &DAT_00000004;
          piVar21 = (int *)0xffffffff;
          if (!bVar49) {
            piVar21 = (int *)(local_aa8.unused + 4);
          }
          HVar37.unused = -(uint)bVar49 & 0xc0000095;
          local_af4.unused = HVar37.unused;
          if (-1 < HVar37.unused) {
            HVar39.unused = -1;
            if (piVar21 + 2 >= (int *)0x8) {
              HVar39.unused = (int)(piVar21 + 2);
            }
            HVar37.unused = -(uint)(piVar21 + 2 < (int *)0x8) & 0xc0000095 | 0x10000000;
            local_af4.unused = HVar37.unused;
            local_ad4.unused = HVar39.unused;
            if (HVar37.unused < 0) goto LAB_10017813;
            bVar49 = (int *)(local_acc.unused + 4) < &DAT_00000004;
            local_adc.unused = -1;
            if (!bVar49) {
              local_adc.unused = local_acc.unused + 4;
            }
            HVar37.unused = -(uint)bVar49 & 0xc0000095;
            local_af4.unused = HVar37.unused;
            if (HVar37.unused < 0) goto LAB_10017829;
            local_ad4.unused = HVar39.unused + local_adc.unused;
            if ((int *)(local_adc.unused + HVar39.unused) < (uint)HVar39.unused) {
              local_ad4.unused = -1;
            }
            HVar37.unused =
                 -(uint)((int *)(local_adc.unused + HVar39.unused) < (uint)HVar39.unused) &
                 0xc0000095 | 0x10000000;
            local_af4.unused = HVar37.unused;
            local_ae8.unused = local_ad4.unused;
            local_adc.unused = local_ad4.unused;
            if (-1 < HVar37.unused) {
              local_afc.unused = local_ad4.unused + 0xc;
              if ((int *)(local_ad4.unused + 0xc) < (uint)local_ad4.unused) {
                local_afc.unused = -1;
              }
              HVar37.unused =
                   -(uint)((int *)(local_ad4.unused + 0xc) < (uint)local_ad4.unused) & 0xc0000095 |
                   0x10000000;
              local_af4.unused = HVar37.unused;
              if (-1 < HVar37.unused) {
                HVar16 = StringLengthWorkerW((STRSAFE_PCNZWCH)local_c44,in_stack_0000000c,pcchLength
                                            );
                if (HVar16 < 0) {
                  local_c44[0] = 0;
LAB_10013933:
                  HVar37.unused = -0x3fffffc2;
                  goto LAB_10017823;
                }
                local_c44[0] = local_c44[0] + 1;
                bVar49 = local_c44[0] * 2 + 4U < 4;
                HVar39.unused = -1;
                if (!bVar49) {
                  HVar39.unused = local_c44[0] * 2 + 4;
                }
                HVar37.unused = -(uint)bVar49 & 0xc0000095;
                local_ad4.unused = 0xc;
                if (-1 < HVar37.unused) {
                  local_ad4.unused = HVar39.unused;
                }
                local_af4.unused = HVar37.unused;
                if (HVar37.unused < 0) goto LAB_10017829;
                piVar21 = (int *)(local_ad4.unused + local_afc.unused);
                local_ad4.unused = local_ad4.unused + local_afc.unused;
                bVar49 = piVar21 < (uint)local_afc.unused;
                if (bVar49) {
                  local_ad4.unused = -1;
                }
                HVar37.unused = -(uint)bVar49 & 0xc0000095 | 0x10000000;
                local_af4.unused = HVar37.unused;
                local_ae8.unused = local_ad4.unused;
                local_adc.unused = local_ad4.unused;
                if (-1 < HVar37.unused) {
                  piVar21 = (int *)(local_ad4.unused + 8);
                  if (piVar21 < (uint)local_ad4.unused) {
                    local_ad4.unused = -1;
                  }
                  else {
                    local_ad4.unused = local_ad4.unused + 8;
                  }
                  HVar37.unused =
                       -(uint)(piVar21 < (uint)local_adc.unused) & 0xc0000095 | 0x10000000;
                  local_afc.unused = local_ad4.unused;
                  local_af4.unused = HVar37.unused;
                  local_ae8.unused = local_ad4.unused;
                  if (-1 < HVar37.unused) {
                    local_adc.unused = local_ad4.unused + 8;
                    if ((int *)(local_ad4.unused + 8) < (uint)local_ad4.unused) {
                      local_adc.unused = -1;
                    }
                    HVar37.unused =
                         -(uint)((int *)(local_ad4.unused + 8) < (uint)local_ad4.unused) &
                         0xc0000095 | 0x10000000;
                    local_af4.unused = HVar37.unused;
                    if (-1 < HVar37.unused) {
                      HVar37.unused = 0;
                      local_af4.unused = 0;
                      local_c74.unused = local_adc.unused;
                      pvVar11 = GetProcessHeap();
                      local_ac0.unused = (int)HeapAlloc(pvVar11,8,local_adc.unused);
                      if ((int *)local_ac0.unused == (int *)0x0) {
                        HVar37.unused = -0x3fffffe9;
                        local_af4.unused = -0x3fffffe9;
                      }
                      else {
                        local_c70.unused = local_ac0.unused;
                      }
                      if (HVar37.unused < 0) goto LAB_10017829;
                      local_c78 = (int *)0x0;
                      local_c44[1] = 0;
                      if ((int *)local_c70.unused != (int *)0x0) {
                        local_ad4.unused = local_c70.unused;
                        local_ac0.unused = local_c70.unused + 4;
                        if ((uint)local_ac0.unused < (uint)local_c70.unused) {
                          local_ac0.unused = -1;
                          local_af4.unused = -0x3fffff6b;
                        }
                        else {
                          local_af4.unused = 0;
                        }
                        if (local_af4.unused < 0) {
LAB_10013c24:
                          local_ac0.unused = local_c74.unused;
                          goto LAB_10013c30;
                        }
                        if ((int *)(local_c70.unused + 8) <=
                            (int *)(local_c74.unused + local_c70.unused)) {
                          *(int *)local_c70.unused = 4;
                          *(int *)local_ac0.unused = 0;
                          local_c78 = (int *)0x1;
                          goto LAB_10013c24;
                        }
LAB_10013c04:
                        HVar37.unused = -0x3fffffdd;
                        goto LAB_10017823;
                      }
                      local_ac0.unused = local_c74.unused + 8;
                      if ((int *)(local_c74.unused + 8) < (uint)local_c74.unused) {
                        local_af4.unused = -0x3fffff6b;
                        local_ac0.unused = -1;
                      }
                      else {
                        local_af4.unused = 0;
                      }
                      if (local_af4.unused < 0) {
LAB_10013c30:
                        HVar37.unused = local_af4.unused;
                        if (local_af4.unused < 0) goto LAB_10017829;
                      }
                      else {
                        local_c78 = (int *)0x1;
                      }
                      if ((int *)local_ab0.unused == (int *)0x0) {
                        if ((int *)local_aa8.unused == (int *)0x0) goto LAB_10013c58;
                      }
                      else if ((int *)local_aa8.unused != (int *)0x0) {
LAB_10013c58:
                        if ((int *)local_c70.unused == (int *)0x0) {
                          local_aa8.unused = local_aa8.unused + 4;
                          HVar39.unused = -1;
                          if ((uint)local_aa8.unused >= &DAT_00000004) {
                            HVar39.unused = local_aa8.unused;
                          }
                          HVar37.unused =
                               -(uint)((uint)local_aa8.unused < &DAT_00000004) & 0xc0000095;
                          local_aa8.unused = local_c38.unused;
                          if (-1 < HVar37.unused) {
                            local_aa8.unused = HVar39.unused;
                          }
                          local_af4.unused = HVar37.unused;
                          if (HVar37.unused < 0) goto LAB_10013e3d;
                          if ((int *)(local_aa8.unused + local_ac0.unused) < (uint)local_ac0.unused)
                          {
                            local_ac0.unused = -1;
                            HVar37.unused = -0x3fffff6b;
                          }
                          else {
                            HVar37.unused = 0;
                            local_ac0.unused = local_aa8.unused + local_ac0.unused;
                          }
                          local_af4.unused = HVar37.unused;
                          if (HVar37.unused < 0) goto LAB_10013e3d;
                          local_c78 = (int *)((int)local_c78 + 1);
                        }
                        else {
                          local_adc.unused = 0;
                          local_ae8.unused = local_c70.unused;
                          if (local_c78 != (int *)0x0) {
                            local_afc.unused = local_c38.unused;
                            do {
                              bVar49 = *(int *)local_ae8.unused + 4U < 4;
                              HVar39.unused = -1;
                              if (!bVar49) {
                                HVar39.unused = *(int *)local_ae8.unused + 4;
                              }
                              HVar37.unused = -(uint)bVar49 & 0xc0000095;
                              if (-1 < HVar37.unused) {
                                local_afc.unused = HVar39.unused;
                              }
                              local_af4.unused = HVar37.unused;
                              local_ad4.unused = local_ae8.unused;
                              if (HVar37.unused < 0) goto LAB_10013e3d;
                              HVar37.unused = local_afc.unused + local_ae8.unused;
                              bVar49 = (int *)(local_ae8.unused + local_afc.unused) <
                                       (uint)local_ae8.unused;
                              local_ae8.unused = -1;
                              if (!bVar49) {
                                local_ae8.unused = HVar37.unused;
                              }
                              HVar37.unused = -(uint)bVar49 & 0xc0000095;
                              local_af4.unused = HVar37.unused;
                              local_ad4.unused = local_ae8.unused;
                              if (HVar37.unused < 0) goto LAB_10013e3d;
                              local_adc.unused = local_adc.unused + 1;
                            } while ((uint)local_adc.unused < local_c78);
                          }
                          local_ad4.unused = local_ae8.unused + 4;
                          if ((uint)local_ad4.unused < (uint)local_ae8.unused) {
                            HVar37.unused = -0x3fffff6b;
                            local_ad4.unused = -1;
                          }
                          else {
                            HVar37.unused = 0;
                          }
                          local_af4.unused = HVar37.unused;
                          if (-1 < HVar37.unused) {
                            if ((uint)(local_ac0.unused + local_c70.unused) <
                                (uint)((int)(local_aa8.unused + 4) + local_ae8.unused))
                            goto LAB_10013c04;
                            *(int *)local_ae8.unused = local_aa8.unused;
                            local_c74.unused = local_ac0.unused;
                            if ((int *)local_ab0.unused != (int *)0x0) {
                              memcpy((void *)local_ad4.unused,(void *)local_ab0.unused,
                                     local_aa8.unused);
                            }
                            local_c78 = (int *)((int)local_c78 + 1);
                            local_ac0.unused = local_c74.unused;
                          }
LAB_10013e3d:
                          if (HVar37.unused < 0) goto LAB_10017829;
                        }
                        if ((int *)local_ad8.unused == (int *)0x0) {
                          if ((int *)local_acc.unused == (int *)0x0) goto LAB_10013e65;
                        }
                        else if ((int *)local_acc.unused != (int *)0x0) {
LAB_10013e65:
                          if ((int *)local_c70.unused == (int *)0x0) {
                            HVar37.unused = local_acc.unused + 4;
                            HVar39.unused = -1;
                            if ((uint)HVar37.unused >= &DAT_00000004) {
                              HVar39.unused = HVar37.unused;
                            }
                            local_af4.unused =
                                 -(uint)((uint)HVar37.unused < &DAT_00000004) & 0xc0000095;
                            local_aa8.unused = local_c34.unused;
                            if (-1 < local_af4.unused) {
                              local_aa8.unused = HVar39.unused;
                            }
                            HVar37.unused = local_af4.unused;
                            if (local_af4.unused < 0) goto LAB_10014057;
                            if ((int *)(local_aa8.unused + local_ac0.unused) <
                                (uint)local_ac0.unused) {
                              local_ac0.unused = -1;
                              local_af4.unused = -0x3fffff6b;
                            }
                            else {
                              local_af4.unused = 0;
                              local_ac0.unused = local_aa8.unused + local_ac0.unused;
                            }
                            HVar37.unused = local_af4.unused;
                            if (local_af4.unused < 0) goto LAB_10014057;
                            local_c78 = (int *)((int)local_c78 + 1);
                          }
                          else {
                            local_ad4.unused = local_c70.unused;
                            local_aa8.unused = 0;
                            if (local_c78 != (int *)0x0) {
                              local_adc.unused = local_c34.unused;
                              do {
                                bVar49 = *(int *)local_ad4.unused + 4U < 4;
                                HVar37.unused = -1;
                                if (!bVar49) {
                                  HVar37.unused = *(int *)local_ad4.unused + 4;
                                }
                                local_af4.unused = -(uint)bVar49 & 0xc0000095;
                                if (-1 < local_af4.unused) {
                                  local_adc.unused = HVar37.unused;
                                }
                                if (local_af4.unused < 0) goto LAB_10014051;
                                HVar37.unused = local_adc.unused + local_ad4.unused;
                                bVar49 = (int *)(local_ad4.unused + local_adc.unused) <
                                         (uint)local_ad4.unused;
                                local_ad4.unused = -1;
                                if (!bVar49) {
                                  local_ad4.unused = HVar37.unused;
                                }
                                local_af4.unused = -(uint)bVar49 & 0xc0000095;
                                local_ae8.unused = local_ad4.unused;
                                if (local_af4.unused < 0) goto LAB_10014051;
                                local_aa8.unused = local_aa8.unused + 1;
                              } while ((uint)local_aa8.unused < local_c78);
                            }
                            local_aa8.unused = local_ad4.unused + 4;
                            if ((uint)local_aa8.unused < (uint)local_ad4.unused) {
                              HVar37.unused = -0x3fffff6b;
                              local_aa8.unused = -1;
                            }
                            else {
                              HVar37.unused = 0;
                            }
                            local_af4.unused = HVar37.unused;
                            if (HVar37.unused < 0) {
LAB_10014051:
                              HVar37.unused = local_af4.unused;
                            }
                            else {
                              if ((uint)(local_ac0.unused + local_c70.unused) <
                                  (uint)((int)(local_acc.unused + 4) + local_ad4.unused))
                              goto LAB_10013c04;
                              *(int *)local_ad4.unused = local_acc.unused;
                              local_c74.unused = local_ac0.unused;
                              if ((int *)local_ad8.unused != (int *)0x0) {
                                memcpy((void *)local_aa8.unused,(void *)local_ad8.unused,
                                       local_acc.unused);
                              }
                              local_c78 = (int *)((int)local_c78 + 1);
                              local_ac0.unused = local_c74.unused;
                            }
LAB_10014057:
                            if (HVar37.unused < 0) goto LAB_10017829;
                          }
                          local_c64 = (int *)local_ae4.unused;
                          local_c60 = (int *)local_aec.unused;
                          if ((int *)local_c70.unused == (int *)0x0) {
                            local_c74.unused = local_ac0.unused + 0xc;
                            if ((int *)(local_ac0.unused + 0xc) < (uint)local_ac0.unused) {
                              local_c74.unused = -1;
                              local_af4.unused = -0x3fffff6b;
                            }
                            else {
                              local_af4.unused = 0;
                            }
                            if (local_af4.unused < 0) goto LAB_100141d2;
                            local_c78 = (int *)((int)local_c78 + 1);
                            local_af4.unused = 0;
                          }
                          else {
                            local_ad4.unused = local_c70.unused;
                            local_aa8.unused = 0;
                            local_c74.unused = local_ac0.unused;
                            if (local_c78 != (int *)0x0) {
                              do {
                                bVar49 = *(int *)local_ad4.unused + 4U < 4;
                                iVar10 = -1;
                                if (!bVar49) {
                                  iVar10 = *(int *)local_ad4.unused + 4;
                                }
                                local_af4.unused = -(uint)bVar49 & 0xc0000095;
                                if (-1 < local_af4.unused) {
                                  local_c30 = iVar10;
                                }
                                if (local_af4.unused < 0) goto LAB_100141d2;
                                HVar37.unused = local_c30 + local_ad4.unused;
                                bVar49 = (int *)(local_ad4.unused + local_c30) <
                                         (uint)local_ad4.unused;
                                local_ad4.unused = -1;
                                if (!bVar49) {
                                  local_ad4.unused = HVar37.unused;
                                }
                                local_af4.unused = -(uint)bVar49 & 0xc0000095;
                                local_acc.unused = local_ad4.unused;
                                if (local_af4.unused < 0) goto LAB_100141d2;
                                local_aa8.unused = local_aa8.unused + 1;
                              } while ((uint)local_aa8.unused < local_c78);
                            }
                            local_aa8.unused = local_ad4.unused + 4;
                            if ((uint)local_aa8.unused < (uint)local_ad4.unused) {
                              local_aa8.unused = -1;
                              local_af4.unused = -0x3fffff6b;
                            }
                            else {
                              local_af4.unused = 0;
                            }
                            if (-1 < local_af4.unused) {
                              if ((int *)(local_ac0.unused + local_c70.unused) <
                                  (int *)(local_ad4.unused + 0xc)) goto LAB_10013c04;
                              *(int *)local_ad4.unused = 8;
                              *(int *)local_aa8.unused = local_ae4.unused;
                              *(int *)(local_aa8.unused + 4) = local_aec.unused;
                              local_c78 = (int *)((int)local_c78 + 1);
                            }
LAB_100141d2:
                            HVar37.unused = local_af4.unused;
                            if (local_af4.unused < 0) goto LAB_10017829;
                          }
                          HVar16 = StringLengthWorkerW((STRSAFE_PCNZWCH)&local_c2c,in_stack_0000000c
                                                       ,pcchLength);
                          if (HVar16 < 0) {
                            local_c2c.unused = 0;
                            goto LAB_10013933;
                          }
                          bVar49 = (int *)(local_c2c.unused + 1) < (uint)local_c2c.unused;
                          HVar37.unused = local_c2c.unused + 1;
                          local_c2c.unused = -1;
                          if (!bVar49) {
                            local_c2c.unused = HVar37.unused;
                          }
                          HVar37.unused = -(uint)bVar49 & 0xc0000095;
                          if (HVar37.unused < 0) {
                            local_acc.unused = local_c74.unused;
                            local_af4.unused = HVar37.unused;
                            local_aa8.unused = local_c2c.unused;
                          }
                          else {
                            local_aa8.unused = local_c2c.unused * 2;
                            if ((int *)local_aa8.unused == (int *)0x0) {
                              HVar37.unused = -0x3ffffff3;
                              local_acc.unused = local_c74.unused;
                              local_af4.unused = HVar37.unused;
                            }
                            else {
                              local_acc.unused = local_c74.unused;
                              if ((int *)local_c70.unused == (int *)0x0) {
                                piVar21 = (int *)(local_aa8.unused + 4);
                                piVar26 = (int *)0xffffffff;
                                if (piVar21 >= &DAT_00000004) {
                                  piVar26 = piVar21;
                                }
                                HVar37.unused = -(uint)(piVar21 < &DAT_00000004) & 0xc0000095;
                                local_af4.unused = HVar37.unused;
                                if (-1 < HVar37.unused) {
                                  local_acc.unused = (int)piVar26 + local_c74.unused;
                                  if ((int *)((int)piVar26 + local_c74.unused) <
                                      (uint)local_c74.unused) {
                                    HVar37.unused = -0x3fffff6b;
                                    local_acc.unused = -1;
                                  }
                                  else {
                                    HVar37.unused = 0;
                                  }
                                  local_af4.unused = HVar37.unused;
                                  if (-1 < HVar37.unused) {
                                    local_c78 = (int *)((int)local_c78 + 1);
                                    HVar37.unused = 0;
                                    local_af4.unused = HVar37.unused;
                                  }
                                }
                              }
                              else {
                                local_ac0.unused = 0;
                                HVar39.unused = local_c70.unused;
                                if (local_c78 != (int *)0x0) {
                                  do {
                                    bVar49 = *(int *)HVar39.unused + 4U < 4;
                                    local_ad4.unused = -1;
                                    if (!bVar49) {
                                      local_ad4.unused = *(int *)HVar39.unused + 4;
                                    }
                                    HVar37.unused = -(uint)bVar49 & 0xc0000095;
                                    local_af4.unused = HVar37.unused;
                                    if (HVar37.unused < 0) goto LAB_10014411;
                                    HVar37.unused = local_ad4.unused + HVar39.unused;
                                    bVar49 = (int *)(HVar39.unused + local_ad4.unused) <
                                             (uint)HVar39.unused;
                                    HVar39.unused = -1;
                                    if (!bVar49) {
                                      HVar39.unused = HVar37.unused;
                                    }
                                    HVar37.unused = -(uint)bVar49 & 0xc0000095;
                                    local_af4.unused = HVar37.unused;
                                    if (HVar37.unused < 0) goto LAB_10014411;
                                    local_ac0.unused = local_ac0.unused + 1;
                                  } while ((uint)local_ac0.unused < local_c78);
                                }
                                local_ac0.unused = HVar39.unused + 4;
                                if ((uint)local_ac0.unused < (uint)HVar39.unused) {
                                  HVar37.unused = -0x3fffff6b;
                                  local_ac0.unused = -1;
                                }
                                else {
                                  HVar37.unused = 0;
                                }
                                local_af4.unused = HVar37.unused;
                                if (-1 < HVar37.unused) {
                                  if ((uint)(local_c70.unused + local_c74.unused) <
                                      (uint)((int)(local_aa8.unused + 4) + HVar39.unused)) {
                                    HVar37.unused = -0x3fffffdd;
                                    local_af4.unused = HVar37.unused;
                                  }
                                  else {
                                    *(int *)HVar39.unused = local_aa8.unused;
                                    memcpy((void *)local_ac0.unused,
                                           L"Security-SPP-GenuineLocalStatus",local_aa8.unused);
                                    local_c78 = (int *)((int)local_c78 + 1);
                                    local_acc.unused = local_c74.unused;
                                  }
                                }
                              }
                            }
                          }
LAB_10014411:
                          if (HVar37.unused < 0) goto LAB_10017829;
                          local_c28 = local_b40;
                          if ((int *)local_c70.unused == (int *)0x0) {
                            if ((int *)(local_acc.unused + 8) < (uint)local_acc.unused) {
                              local_acc.unused = -1;
                              local_af4.unused = -0x3fffff6b;
                            }
                            else {
                              local_acc.unused = local_acc.unused + 8;
                              local_af4.unused = 0;
                            }
                            if (local_af4.unused < 0) goto LAB_10014574;
                            local_c78 = (int *)((int)local_c78 + 1);
                          }
                          else {
                            local_ad4.unused = local_c70.unused;
                            local_aa8.unused = 0;
                            if (local_c78 != (int *)0x0) {
                              do {
                                bVar49 = *(int *)local_ad4.unused + 4U < 4;
                                iVar10 = -1;
                                if (!bVar49) {
                                  iVar10 = *(int *)local_ad4.unused + 4;
                                }
                                local_af4.unused = -(uint)bVar49 & 0xc0000095;
                                if (-1 < local_af4.unused) {
                                  local_c24 = iVar10;
                                }
                                if (local_af4.unused < 0) goto LAB_10014574;
                                HVar37.unused = local_c24 + local_ad4.unused;
                                bVar49 = (int *)(local_ad4.unused + local_c24) <
                                         (uint)local_ad4.unused;
                                local_ad4.unused = -1;
                                if (!bVar49) {
                                  local_ad4.unused = HVar37.unused;
                                }
                                local_af4.unused = -(uint)bVar49 & 0xc0000095;
                                local_ac0.unused = local_ad4.unused;
                                if (local_af4.unused < 0) goto LAB_10014574;
                                local_aa8.unused = local_aa8.unused + 1;
                              } while ((uint)local_aa8.unused < local_c78);
                            }
                            local_aa8.unused = local_ad4.unused + 4;
                            if ((uint)local_aa8.unused < (uint)local_ad4.unused) {
                              local_aa8.unused = -1;
                              local_af4.unused = -0x3fffff6b;
                            }
                            else {
                              local_af4.unused = 0;
                            }
                            if (-1 < local_af4.unused) {
                              if ((int *)(local_acc.unused + local_c70.unused) <
                                  (int *)(local_ad4.unused + 8)) goto LAB_10013c04;
                              *(int *)local_ad4.unused = 4;
                              *(int **)local_aa8.unused = local_b40;
                              local_c78 = (int *)((int)local_c78 + 1);
                            }
LAB_10014574:
                            HVar37.unused = local_af4.unused;
                            if (local_af4.unused < 0) goto LAB_10017829;
                          }
                          local_c1c = 4;
                          if ((int *)local_c70.unused == (int *)0x0) {
                            if ((int *)(local_acc.unused + 8) < (uint)local_acc.unused) {
                              local_acc.unused = -1;
                              local_af4.unused = -0x3fffff6b;
                            }
                            else {
                              local_acc.unused = local_acc.unused + 8;
                              local_af4.unused = 0;
                            }
                            if (local_af4.unused < 0) goto LAB_100146e0;
                            local_c78 = (int *)((int)local_c78 + 1);
                          }
                          else {
                            local_ad4.unused = local_c70.unused;
                            local_aa8.unused = 0;
                            if (local_c78 != (int *)0x0) {
                              do {
                                bVar49 = *(int *)local_ad4.unused + 4U < 4;
                                iVar10 = -1;
                                if (!bVar49) {
                                  iVar10 = *(int *)local_ad4.unused + 4;
                                }
                                local_af4.unused = -(uint)bVar49 & 0xc0000095;
                                if (-1 < local_af4.unused) {
                                  local_c18 = iVar10;
                                }
                                if (local_af4.unused < 0) goto LAB_100146e0;
                                HVar37.unused = local_c18 + local_ad4.unused;
                                bVar49 = (int *)(local_ad4.unused + local_c18) <
                                         (uint)local_ad4.unused;
                                local_ad4.unused = -1;
                                if (!bVar49) {
                                  local_ad4.unused = HVar37.unused;
                                }
                                local_af4.unused = -(uint)bVar49 & 0xc0000095;
                                local_ac0.unused = local_ad4.unused;
                                if (local_af4.unused < 0) goto LAB_100146e0;
                                local_aa8.unused = local_aa8.unused + 1;
                              } while ((uint)local_aa8.unused < local_c78);
                            }
                            local_aa8.unused = local_ad4.unused + 4;
                            if ((uint)local_aa8.unused < (uint)local_ad4.unused) {
                              local_aa8.unused = -1;
                              local_af4.unused = -0x3fffff6b;
                            }
                            else {
                              local_af4.unused = 0;
                            }
                            if (-1 < local_af4.unused) {
                              if ((int *)(local_acc.unused + local_c70.unused) <
                                  (int *)(local_ad4.unused + 8)) goto LAB_10013c04;
                              *(int *)local_ad4.unused = 4;
                              *(int *)local_aa8.unused = 4;
                              local_c78 = (int *)((int)local_c78 + 1);
                            }
LAB_100146e0:
                            HVar37.unused = local_af4.unused;
                            if (local_af4.unused < 0) goto LAB_10017829;
                          }
                          uVar50 = rdtsc();
                          local_ab4.unused = (int)((ulonglong)uVar50 >> 0x20);
                          local_af4.unused = (int)uVar50;
                          local_aa8.unused = 0;
                          local_ac0.unused = 0;
                          local_ad4.unused = 0;
                          local_adc.unused = 0;
                          local_ae8.unused = 0;
                          local_afc.unused = 0;
                          local_b08.unused = 0;
                          local_b0c.unused = 0;
                          local_abc.unused = 0;
                          local_ab8.unused = 0;
                          local_a98.unused = 0;
                          local_c14 = (int *)(local_acc.unused + 8);
                          bVar49 = (int *)(local_acc.unused + 8) < (int *)0x8;
                          if (bVar49) {
                            local_c14 = (int *)0xffffffff;
                          }
                          uVar43 = -(uint)bVar49 & 0xc0000095;
                          local_c74.unused = local_acc.unused;
                          if (-1 < (int)uVar43) {
                            local_acc.unused = (int)local_c14 + 7U & 0xfffffff8;
                            if ((uint)local_acc.unused < local_c14) {
                              uVar43 = 0xc0000095;
                            }
                            else {
                              local_a84.unused = 0;
                              uVar43 = 0;
                              pvVar11 = GetProcessHeap();
                              local_a84.unused = (int)HeapAlloc(pvVar11,8,local_acc.unused);
                              if ((int *)local_a84.unused == (int *)0x0) {
                                uVar43 = 0xc0000017;
                                HVar37.unused = 0;
                              }
                              else {
                                HVar37.unused = local_a84.unused;
                                local_a98.unused = local_a84.unused;
                              }
                              if (-1 < (int)uVar43) {
                                *(int **)HVar37.unused = local_c78;
                                local_a80.unused = HVar37.unused + 4;
                                bVar49 = (int *)(HVar37.unused + 4) < (uint)HVar37.unused;
                                if (bVar49) {
                                  local_a80.unused = -1;
                                }
                                uVar43 = -(uint)bVar49 & 0xc0000095;
                                local_a8c.unused = local_a80.unused;
                                local_a88.unused = local_a80.unused;
                                local_a84.unused = local_a80.unused;
                                if (-1 < (int)uVar43) {
                                  *(int *)local_a80.unused = local_c74.unused;
                                  local_a84.unused = local_a80.unused + 4;
                                  local_a90.unused = local_a80.unused + 4;
                                  if ((uint)local_a84.unused < (uint)local_a80.unused) {
                                    local_a90.unused = -1;
                                  }
                                  uVar43 = -(uint)((uint)local_a84.unused < (uint)local_a80.unused)
                                           & 0xc0000095;
                                  if (-1 < (int)uVar43) {
                                    *(int *)((int)(local_acc.unused + -8) + HVar37.unused) =
                                         local_af4.unused;
                                    *(int *)((int)(local_acc.unused + -4) + HVar37.unused) =
                                         local_ab4.unused;
                                    memcpy((void *)local_a90.unused,(void *)local_c70.unused,
                                           local_c74.unused);
                                    HVar37.unused = 0;
                                    local_aa8.unused = local_a98.unused;
                                    local_a98.unused = 0;
                                    local_ac0.unused = local_acc.unused;
                                  }
                                }
                              }
                              if ((int *)HVar37.unused != (int *)0x0) {
                                pvVar11 = GetProcessHeap();
                                HeapFree(pvVar11,0,(LPVOID)local_a98.unused);
                              }
                            }
                          }
                          HVar37.unused = local_ac0.unused;
                          local_af4.unused = uVar43 | 0x10000000;
                          if (-1 < local_af4.unused) {
                            local_a90.unused = 0;
                            local_a80.unused = 0;
                            local_a88.unused = 0;
                            if ((int *)local_aa8.unused == (int *)0x0) {
                              uVar43 = 0xc000000d;
                            }
                            else {
                              local_a8c.unused = 0;
                              if ((int *)local_ac0.unused == (int *)0x0) {
                                iVar10 = -0x7ff8ffa9;
                              }
                              else {
                                pvVar11 = GetProcessHeap();
                                local_a8c.unused =
                                     (int)HeapAlloc(pvVar11,0,(SIZE_T)(HVar37.unused + 8));
                                if ((int *)local_a8c.unused == (int *)0x0) {
                                  iVar10 = -0x7ff8fff2;
                                }
                                else {
                                  uVar43 = 0;
                                  if ((int *)HVar37.unused != (int *)0x0) {
                                    uVar43 = 0;
                                    local_a90.unused = 0;
                                    do {
                                      bVar19 = *(byte *)(local_a90.unused + local_aa8.unused) ^
                                               (byte)(uVar43 >> 8);
                                      local_a90.unused = local_a90.unused + 1;
                                      uVar43 = (uint)CONCAT11(bVar19,bVar19);
                                    } while ((uint)local_a90.unused < (uint)HVar37.unused);
                                  }
                                  local_a90.unused = local_aa8.unused;
                                  local_a84.unused = 0;
                                  local_b10.unused = -1;
                                  local_a98.unused = 0;
                                  local_ab4.unused = 0;
                                  uVar42 = local_ac0.unused & 7;
                                  local_a80.unused = local_a8c.unused;
                                  if (uVar42 != 0) {
                                    if (uVar42 != 0) {
                                      local_a84.unused = 0;
                                      do {
                                        if (local_a84.unused < 4) {
                                          local_ab4.unused =
                                               local_ab4.unused |
                                               (uint)*(byte *)local_a90.unused <<
                                               (('\x03' - (char)local_a84.unused) * '\b' & 0x1fU);
                                        }
                                        else {
                                          local_a98.unused =
                                               local_a98.unused |
                                               (uint)*(byte *)local_a90.unused <<
                                               (('\a' - (char)local_a84.unused) * '\b' & 0x1fU);
                                        }
                                        local_a90.unused = local_a90.unused + 1;
                                        local_af4.unused = local_a84.unused + 1;
                                        local_a84.unused = local_af4.unused;
                                      } while (local_af4.unused < (int)uVar42);
                                    }
                                    HVar37.unused = local_ab4.unused ^ 0xb17a307a;
                                    HVar39.unused = local_a98.unused ^ 0x42f6b18d;
                                    local_acc.unused = HVar39.unused;
                                    if (uVar42 != 0) {
                                      local_aac.unused = 0;
                                      local_a84.unused = HVar37.unused;
                                      do {
                                        if (local_aac.unused < 4) {
                                          *(char *)local_a80.unused =
                                               (char)((uint)local_a84.unused >> 0x18);
                                          local_a84.unused =
                                               (uint)local_a84.unused >> 0x18 |
                                               local_a84.unused << 8;
                                        }
                                        else {
                                          *(char *)local_a80.unused =
                                               (char)((uint)local_acc.unused >> 0x18);
                                          local_acc.unused =
                                               (uint)local_acc.unused >> 0x18 |
                                               local_acc.unused << 8;
                                        }
                                        local_a80.unused = local_a80.unused + 1;
                                        local_af4.unused = local_aac.unused + 1;
                                        local_aac.unused = local_af4.unused;
                                      } while (local_af4.unused < (int)uVar42);
                                    }
                                    iVar10 = uVar42 - 4;
                                    if (iVar10 < 1) {
                                      local_b10.unused = 0;
                                      local_a84.unused = HVar37.unused;
                                      if (iVar10 < 0) {
                                        bVar19 = (char)iVar10 * -8;
                                        local_a84.unused =
                                             ((uint)HVar37.unused >> (bVar19 & 0x1f)) <<
                                             (bVar19 & 0x1f);
                                      }
                                    }
                                    else {
                                      bVar19 = ('\x04' - (char)iVar10) * '\b';
                                      local_b10.unused =
                                           ((uint)HVar39.unused >> (bVar19 & 0x1f)) <<
                                           (bVar19 & 0x1f);
                                      local_acc.unused = local_b10.unused;
                                      local_a84.unused = HVar37.unused;
                                    }
                                  }
                                  local_aac.unused = (uint)local_ac0.unused >> 3;
                                  if ((undefined4 *)local_aac.unused != (undefined4 *)0x0) {
                                    local_a9c.unused = local_a90.unused + 2;
                                    local_a80.unused = local_a80.unused + 7;
                                    local_a90.unused = 0;
                                    do {
                                      GhidraSub(&(local_af4.unused), 3, 1) =
                                           *(undefined1 *)(local_a9c.unused + -2);
                                      GhidraSub(&(local_af4.unused), 2, 1) =
                                           *(undefined1 *)(local_a9c.unused + -1);
                                      GhidraSub(&(local_af4.unused), 1, 1) = *(undefined1 *)local_a9c.unused;
                                      GhidraSub(&(local_af4.unused), 0, 1) = *(undefined1 *)(local_a9c.unused + 1)
                                      ;
                                      GhidraSub(&(local_a94.unused), 3, 1) = *(undefined1 *)(local_a9c.unused + 2)
                                      ;
                                      GhidraSub(&(local_a94.unused), 2, 1) = *(undefined1 *)(local_a9c.unused + 3)
                                      ;
                                      GhidraSub(&(local_a94.unused), 1, 1) = *(undefined1 *)(local_a9c.unused + 4)
                                      ;
                                      puVar25 = (undefined1 *)(local_a9c.unused + 5);
                                      local_a9c.unused = local_a9c.unused + 8;
                                      GhidraSub(&(local_a94.unused), 0, 1) = *puVar25;
                                      local_acc.unused = local_b10.unused ^ local_a94.unused;
                                      uVar42 = (uint)(local_acc.unused + -0x4a58) ^ local_a84.unused
                                               ^ local_af4.unused;
                                      uVar34 = uVar42 ^ 0xc81ecb17;
                                      uVar32 = local_acc.unused ^
                                               (uVar34 >> 7 | uVar34 << 0x19) +
                                               (uVar42 >> 0xf | uVar42 << 0x11) * 0xb1b5;
                                      uVar34 = uVar34 ^ ((uVar32 + 0xb1b54a58) * 0x800000 |
                                                        uVar32 + 0xb1b54a58 >> 9) * 0xcb17 -
                                                        (uVar32 >> 10 | uVar32 << 0x16);
                                      uVar32 = uVar32 ^ (uVar34 >> 0x1b | uVar34 << 5) +
                                                        (uVar34 >> 0x1c | (uVar34 ^ 0xcb17) << 4) *
                                                        0xc81e;
                                      uVar34 = uVar34 ^ 0xc81ecb17 - (uVar32 ^ 0xb1b54a58);
                                      uVar32 = (uVar34 - 0x4a58) * 0xb1b5 - (uVar34 >> 6) ^ uVar32;
                                      uVar34 = uVar34 ^ ((uVar32 >> 0xf | uVar32 << 0x11) ^ 0xcb17)
                                                        * 0x4a58;
                                      uVar42 = ~uVar34;
                                      uVar32 = ((uVar42 >> 3 | uVar42 << 0x1d) + 0xc81e) * 0xcb17 ^
                                               uVar32;
                                      uVar34 = uVar34 ^ uVar32 + 0x37e0ea91;
                                      uVar32 = uVar32 ^ (uVar34 >> 10 | uVar34 << 0x16) ^
                                                        (uVar34 ^ 0xc81e) * 0xb1b5;
                                      uVar34 = (uVar32 >> 3 | uVar32 << 0x1d) ^
                                               (uVar32 >> 0x1a | (uVar32 ^ 0x4a58) << 6) * 0xcb17 ^
                                               uVar34;
                                      uVar32 = uVar32 ^ ((uVar34 >> 0xf | uVar34 << 0x11) - 0xc81e)
                                                        * 0x4a58;
                                      uVar42 = (uVar32 - 0xcb17 >> 0x1d | uVar32 * 8 - 0x658b8) *
                                               0x4a58 ^ uVar32 >> 0xf ^
                                               (uVar32 ^ 0xc81e) * 0x4a58 ^ uVar32 >> 1 ^ uVar34;
                                      uVar32 = (uVar42 - 0xcb17) * 0xb1b5 - (uVar42 >> 0xd) ^ uVar32
                                      ;
                                      uVar42 = ((0xb1b54a58 - uVar32) * 0x800000 |
                                               0xb1b54a58 - uVar32 >> 9) * 0xcb17 ^
                                               (uVar32 << 0x15 | uVar32 >> 0xb) ^ uVar42;
                                      uVar32 = uVar42 + 0x4e49ed8a ^ uVar32;
                                      uVar42 = (uVar32 ^ 0xb1b5) * 0x4a58 -
                                               (uVar32 << 0x19 | uVar32 >> 7) ^ uVar42;
                                      uVar32 = ((uVar42 ^ 0xc81e) << 4 | uVar42 >> 0x1c) * 0xb1b5 -
                                               (uVar42 >> 0x10 | uVar42 << 0x10) ^ uVar32;
                                      uVar42 = ((0xb1b54a58 - uVar32) * 0x400000 |
                                               0xb1b54a58 - uVar32 >> 10) * 0xcb17 +
                                               (uVar32 << 0x1c | uVar32 >> 4) ^ uVar42;
                                      uVar32 = ((uVar42 + 0x4e4ab5a8) * 0x10000000 |
                                               uVar42 + 0x4e4ab5a8 >> 4) * 0xc81e ^
                                               (uVar42 << 0x17 | uVar42 >> 9) ^ uVar32;
                                      uVar42 = ((uVar32 ^ 0xc81ecb17) >> 0x18 |
                                               (uVar32 ^ 0xc81ecb17) << 8) * 0x4a58 -
                                               (uVar32 >> 0x1e | uVar32 << 2) ^ uVar42;
                                      uVar32 = ((0xc81ecb17 - uVar42) * 0x200000 |
                                               0xc81ecb17 - uVar42 >> 0xb) * 0xb1b5 -
                                               (uVar42 << 0x14 | uVar42 >> 0xc) ^ uVar32;
                                      uVar42 = (uVar32 ^ 0xb1b5) * 0xcb17 ^ uVar32 >> 8 ^ uVar42;
                                      uVar35 = uVar42 ^ local_ab4.unused;
                                      uVar36 = uVar32 ^ uVar42 ^ 0x79ab814f ^ local_a98.unused;
                                      *(char *)(local_a80.unused + -4) = (char)uVar35;
                                      GhidraSub(&(local_b10.unused), 0, 1) = (undefined1)uVar36;
                                      *(undefined1 *)local_a80.unused = (undefined1)local_b10.unused
                                      ;
                                      GhidraSub(&(local_c10.unused), 0, 1) = (undefined1)(uVar35 >> 8);
                                      *(undefined1 *)(local_a80.unused + -5) =
                                           (undefined1)local_c10.unused;
                                      uVar42 = (uVar35 << 0x18 | uVar35 >> 8) >> 8;
                                      GhidraSub(&(local_b10.unused), 0, 1) = (undefined1)(uVar36 >> 8);
                                      *(undefined1 *)(local_a80.unused + -1) =
                                           (undefined1)local_b10.unused;
                                      uVar32 = (uVar36 << 0x18 | uVar36 >> 8) >> 8;
                                      GhidraSub(&(local_c10.unused), 0, 1) = (undefined1)(uVar35 >> 0x10);
                                      *(undefined1 *)(local_a80.unused + -6) =
                                           (undefined1)local_c10.unused;
                                      uVar34 = ((uVar35 >> 8) << 0x18 | uVar42) >> 8;
                                      GhidraSub(&(local_b10.unused), 0, 1) = (undefined1)(uVar36 >> 0x10);
                                      *(undefined1 *)(local_a80.unused + -2) =
                                           (undefined1)local_b10.unused;
                                      uVar33 = ((uVar36 >> 8) << 0x18 | uVar32) >> 8;
                                      GhidraSub(&(local_c10.unused), 0, 1) = (undefined1)(uVar35 >> 0x18);
                                      *(undefined1 *)(local_a80.unused + -7) =
                                           (undefined1)local_c10.unused;
                                      GhidraSub(&(local_b10.unused), 0, 1) = (undefined1)(uVar36 >> 0x18);
                                      *(undefined1 *)(local_a80.unused + -3) =
                                           (undefined1)local_b10.unused;
                                      local_a80.unused = local_a80.unused + 8;
                                      local_a84.unused =
                                           uVar34 << 0x18 | (uVar42 << 0x18 | uVar34) >> 8;
                                      local_b10.unused =
                                           uVar33 << 0x18 | (uVar32 << 0x18 | uVar33) >> 8;
                                      local_a90.unused = local_a90.unused + 1;
                                      local_ab4.unused = local_af4.unused;
                                      local_a98.unused = local_a94.unused;
                                    } while ((uint)local_a90.unused < (uint)local_aac.unused);
                                  }
                                  *(uint *)(local_a8c.unused + local_ac0.unused) = uVar43 & 0xff;
                                  local_a80.unused = local_ac0.unused + 8;
                                  *(undefined4 *)((int)(local_a8c.unused + 4) + local_ac0.unused) =
                                       0;
                                  iVar10 = 0;
                                  local_c10.unused = local_a84.unused;
                                  local_a90.unused = local_a8c.unused;
                                }
                              }
                              if (iVar10 < 0) {
                                uVar43 = 0xc0000001;
                                HVar37.unused = 0;
                              }
                              else {
                                local_a9c.unused = 0;
                                uVar43 = 0;
                                pvVar11 = GetProcessHeap();
                                local_a94.unused = (int)HeapAlloc(pvVar11,8,0x18);
                                if ((int *)local_a94.unused == (int *)0x0) {
                                  uVar43 = 0xc0000017;
                                  HVar37.unused = 0;
                                }
                                else {
                                  HVar37.unused = local_a94.unused;
                                  local_a9c.unused = local_a94.unused;
                                }
                                if (-1 < (int)uVar43) {
                                  if ((int *)local_a90.unused == (int *)0x0) {
                                    *(int *)HVar37.unused = 0;
                                    *(int *)(HVar37.unused + 4) = 0;
                                  }
                                  else {
                                    uVar43 = 0;
                                    *(int *)HVar37.unused = local_a80.unused;
                                    pvVar11 = GetProcessHeap();
                                    local_a94.unused = (int)HeapAlloc(pvVar11,8,local_a80.unused);
                                    if ((int *)local_a94.unused == (int *)0x0) {
                                      uVar43 = 0xc0000017;
                                    }
                                    else {
                                      *(int *)(HVar37.unused + 4) = local_a94.unused;
                                    }
                                    if ((int)uVar43 < 0) goto LAB_10015177;
                                    memcpy(*(void **)(HVar37.unused + 4),(void *)local_a90.unused,
                                           local_a80.unused);
                                  }
                                  *(int *)(HVar37.unused + 8) = 0xa0;
                                  uVar43 = 0;
                                  pvVar11 = GetProcessHeap();
                                  local_a94.unused = (int)HeapAlloc(pvVar11,8,0xa0);
                                  HVar39.unused = local_a9c.unused;
                                  if ((int *)local_a94.unused == (int *)0x0) {
                                    uVar43 = 0xc0000017;
                                  }
                                  else {
                                    *(int *)(HVar37.unused + 0xc) = local_a94.unused;
                                  }
                                  if (-1 < (int)uVar43) {
                                    puVar40 = &DAT_1008fe30;
                                    puVar46 = *(undefined4 **)(HVar37.unused + 0xc);
                                    for (iVar10 = 0x28; iVar10 != 0; iVar10 = iVar10 + -1) {
                                      *puVar46 = *puVar40;
                                      puVar40 = puVar40 + 1;
                                      puVar46 = puVar46 + 1;
                                    }
                                    uVar43 = 0;
                                    *(int *)(local_a9c.unused + 0x10) = 8;
                                    pvVar11 = GetProcessHeap();
                                    local_a9c.unused = (int)HeapAlloc(pvVar11,8,8);
                                    if ((int *)local_a9c.unused == (int *)0x0) {
                                      uVar43 = 0xc0000017;
                                    }
                                    else {
                                      *(int *)(HVar39.unused + 0x14) = local_a9c.unused;
                                    }
                                    uVar61 = DAT_1008fed4;
                                    HVar37.unused = HVar39.unused;
                                    if (-1 < (int)uVar43) {
                                      puVar40 = *(undefined4 **)(HVar39.unused + 0x14);
                                      local_a88.unused = HVar39.unused;
                                      HVar37.unused = 0;
                                      *puVar40 = DAT_1008fed0;
                                      puVar40[1] = uVar61;
                                    }
                                  }
                                }
LAB_10015177:
                                if ((int *)HVar37.unused != (int *)0x0) {
                                  local_a9c.unused = *(int *)(HVar37.unused + 4);
                                  if ((LPVOID)local_a9c.unused != (LPVOID)0x0) {
                                    pvVar11 = GetProcessHeap();
                                    HeapFree(pvVar11,0,(LPVOID)local_a9c.unused);
                                    *(int *)(HVar37.unused + 4) = 0;
                                  }
                                  local_a9c.unused = *(int *)(HVar37.unused + 0xc);
                                  if ((LPVOID)local_a9c.unused != (LPVOID)0x0) {
                                    pvVar11 = GetProcessHeap();
                                    HeapFree(pvVar11,0,(LPVOID)local_a9c.unused);
                                    *(int *)(HVar37.unused + 0xc) = 0;
                                  }
                                  local_a9c.unused = *(int *)(HVar37.unused + 0x14);
                                  if ((int *)local_a9c.unused != (int *)0x0) {
                                    pvVar11 = GetProcessHeap();
                                    HeapFree(pvVar11,0,(LPVOID)local_a9c.unused);
                                    *(int *)(HVar37.unused + 0x14) = 0;
                                  }
                                  pvVar11 = GetProcessHeap();
                                  HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
                                }
                                if ((int)uVar43 < 0) {
                                  HVar37.unused = local_a88.unused;
                                }
                                else {
                                  local_ad4.unused = local_a88.unused;
                                  HVar37.unused = 0;
                                }
                              }
                              if ((int *)local_a90.unused != (int *)0x0) {
                                pvVar11 = GetProcessHeap();
                                HeapFree(pvVar11,0,(LPVOID)local_a90.unused);
                              }
                              if ((int *)HVar37.unused != (int *)0x0) {
                                local_a9c.unused = *(int *)(HVar37.unused + 4);
                                if ((LPVOID)local_a9c.unused != (LPVOID)0x0) {
                                  pvVar11 = GetProcessHeap();
                                  HeapFree(pvVar11,0,(LPVOID)local_a9c.unused);
                                  *(int *)(HVar37.unused + 4) = 0;
                                }
                                local_a9c.unused = *(int *)(HVar37.unused + 0xc);
                                if ((LPVOID)local_a9c.unused != (LPVOID)0x0) {
                                  pvVar11 = GetProcessHeap();
                                  HeapFree(pvVar11,0,(LPVOID)local_a9c.unused);
                                  *(int *)(HVar37.unused + 0xc) = 0;
                                }
                                local_a9c.unused = *(int *)(HVar37.unused + 0x14);
                                if ((int *)local_a9c.unused != (int *)0x0) {
                                  pvVar11 = GetProcessHeap();
                                  HeapFree(pvVar11,0,(LPVOID)local_a9c.unused);
                                  *(int *)(HVar37.unused + 0x14) = 0;
                                }
                                pvVar11 = GetProcessHeap();
                                HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
                              }
                            }
                            local_af4.unused = uVar43 | 0x10000000;
                            if (-1 < local_af4.unused) {
                              local_a9c.unused = 0;
                              local_a90.unused = *(int *)local_ad4.unused + 4;
                              bVar49 = *(int *)local_ad4.unused + 4U < 4;
                              if (bVar49) {
                                local_a90.unused = -1;
                              }
                              local_af4.unused = -(uint)bVar49 & 0xc0000095;
                              local_a94.unused = local_a90.unused;
                              if (local_af4.unused < 0) {
LAB_1001546d:
                                local_aac.unused = (int)local_c0c;
                              }
                              else {
                                local_a80.unused = local_a90.unused + 4;
                                local_a88.unused = local_a90.unused + 4;
                                if ((uint)local_a80.unused < (uint)local_a90.unused) {
                                  local_a88.unused = -1;
                                }
                                local_af4.unused =
                                     -(uint)((uint)local_a80.unused < (uint)local_a90.unused) &
                                     0xc0000095;
                                local_a94.unused = local_a88.unused;
                                local_a90.unused = local_a88.unused;
                                if (local_af4.unused < 0) goto LAB_1001546d;
                                piVar21 = (int *)(local_a88.unused + *(int *)(local_ad4.unused + 8))
                                ;
                                local_a80.unused = local_a88.unused + *(int *)(local_ad4.unused + 8)
                                ;
                                if (piVar21 < (uint)local_a88.unused) {
                                  local_a80.unused = -1;
                                }
                                local_af4.unused =
                                     -(uint)(piVar21 < (uint)local_a88.unused) & 0xc0000095;
                                local_a94.unused = local_a80.unused;
                                if (local_af4.unused < 0) goto LAB_1001546d;
                                piVar21 = (int *)(local_a80.unused + 4);
                                if (piVar21 < (uint)local_a80.unused) {
                                  local_aac.unused = local_a80.unused;
                                  local_a80.unused = -1;
                                }
                                else {
                                  local_aac.unused = local_a80.unused;
                                  local_a80.unused = local_a80.unused + 4;
                                }
                                local_af4.unused =
                                     -(uint)(piVar21 < (uint)local_aac.unused) & 0xc0000095;
                                local_a94.unused = local_a80.unused;
                                local_a90.unused = local_a80.unused;
                                if (local_af4.unused < 0) goto LAB_1001546d;
                                piVar21 = (int *)(local_a80.unused +
                                                 *(int *)(local_ad4.unused + 0x10));
                                local_aac.unused =
                                     local_a80.unused + *(int *)(local_ad4.unused + 0x10);
                                if (piVar21 < (uint)local_a80.unused) {
                                  local_aac.unused = -1;
                                }
                                local_af4.unused =
                                     -(uint)(piVar21 < (uint)local_a80.unused) & 0xc0000095;
                                if (local_af4.unused < 0) goto LAB_1001546d;
                              }
                              if (-1 < local_af4.unused) {
                                iVar10 = 0;
                                local_af4.unused = 0;
                                pvVar11 = GetProcessHeap();
                                local_a94.unused = (int)HeapAlloc(pvVar11,8,local_aac.unused);
                                HVar37.unused = local_ad4.unused;
                                if ((int *)local_a94.unused == (int *)0x0) {
                                  iVar10 = -0x3fffffe9;
                                  local_af4.unused = 0xc0000017;
                                  HVar39.unused = 0;
                                }
                                else {
                                  HVar39.unused = local_a94.unused;
                                  local_a9c.unused = local_a94.unused;
                                }
                                if (iVar10 < 0) {
LAB_10015724:
                                  HVar37.unused = local_a9c.unused;
                                }
                                else {
                                  *(int *)HVar39.unused = *(int *)local_ad4.unused;
                                  local_a80.unused = HVar39.unused + 4;
                                  bVar49 = (int *)(HVar39.unused + 4) < (uint)HVar39.unused;
                                  if (bVar49) {
                                    local_a80.unused = -1;
                                  }
                                  local_af4.unused = -(uint)bVar49 & 0xc0000095;
                                  local_a94.unused = local_a80.unused;
                                  local_a90.unused = local_a80.unused;
                                  local_a88.unused = local_a80.unused;
                                  if (local_af4.unused < 0) goto LAB_10015724;
                                  local_a88.unused = local_a80.unused;
                                  memcpy((void *)local_a80.unused,*(void **)(local_ad4.unused + 4),
                                         *(size_t *)local_ad4.unused);
                                  HVar20.unused = local_a88.unused;
                                  HVar39.unused = local_ad4.unused;
                                  piVar21 = (int *)(local_a94.unused + *(int *)HVar37.unused);
                                  local_a88.unused = local_a94.unused + *(int *)HVar37.unused;
                                  if (piVar21 < (uint)local_a90.unused) {
                                    local_a88.unused = -1;
                                  }
                                  else {
                                    HVar20.unused = local_a80.unused;
                                  }
                                  local_af4.unused =
                                       -(uint)(piVar21 < (uint)HVar20.unused) & 0xc0000095;
                                  local_a94.unused = local_a88.unused;
                                  local_a90.unused = local_a88.unused;
                                  if (local_af4.unused < 0) goto LAB_10015724;
                                  *(int *)local_a88.unused = *(int *)(local_ad4.unused + 8);
                                  local_a80.unused = local_a88.unused + 4;
                                  if ((int *)(local_a88.unused + 4) < (uint)local_a88.unused) {
                                    local_a80.unused = -1;
                                  }
                                  local_af4.unused =
                                       -(uint)((int *)(local_a88.unused + 4) <
                                              (uint)local_a88.unused) & 0xc0000095;
                                  local_a94.unused = local_a80.unused;
                                  local_a8c.unused = local_a80.unused;
                                  local_a88.unused = local_a80.unused;
                                  if (local_af4.unused < 0) goto LAB_10015724;
                                  local_a88.unused = local_a80.unused;
                                  memcpy((void *)local_a80.unused,*(void **)(local_ad4.unused + 0xc)
                                         ,*(size_t *)(local_ad4.unused + 8));
                                  HVar37.unused = local_ad4.unused;
                                  piVar21 = (int *)(local_a80.unused + *(int *)(HVar39.unused + 8));
                                  local_a80.unused = local_a80.unused + *(int *)(HVar39.unused + 8);
                                  if (piVar21 < (uint)local_a94.unused) {
                                    local_a80.unused = -1;
                                    HVar39.unused = local_a8c.unused;
                                  }
                                  else {
                                    HVar39.unused = local_a88.unused;
                                  }
                                  local_af4.unused =
                                       -(uint)(piVar21 < (uint)HVar39.unused) & 0xc0000095;
                                  local_a94.unused = local_a80.unused;
                                  local_a90.unused = local_a80.unused;
                                  if (local_af4.unused < 0) goto LAB_10015724;
                                  *(int *)local_a80.unused = *(int *)(local_ad4.unused + 0x10);
                                  local_a88.unused = local_a80.unused + 4;
                                  if ((int *)(local_a80.unused + 4) < (uint)local_a80.unused) {
                                    local_a88.unused = -1;
                                  }
                                  local_af4.unused =
                                       -(uint)((int *)(local_a80.unused + 4) <
                                              (uint)local_a80.unused) & 0xc0000095;
                                  local_a94.unused = local_a88.unused;
                                  if (local_af4.unused < 0) goto LAB_10015724;
                                  memcpy((void *)local_a88.unused,
                                         *(void **)(local_ad4.unused + 0x14),
                                         *(size_t *)(local_ad4.unused + 0x10));
                                  local_af4.unused =
                                       -(uint)((int *)(*(int *)(HVar37.unused + 0x10) +
                                                      local_a88.unused) < (uint)local_a94.unused) &
                                       0xc0000095;
                                  HVar37.unused = local_a9c.unused;
                                  if (-1 < local_af4.unused) {
                                    local_adc.unused = local_a9c.unused;
                                    local_ae8.unused = local_aac.unused;
                                    HVar37.unused = 0;
                                  }
                                }
                                if ((int *)HVar37.unused != (int *)0x0) {
                                  pvVar11 = GetProcessHeap();
                                  HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
                                }
                              }
                              local_af4.unused = local_af4.unused | 0x10000000;
                              if (-1 < local_af4.unused) {
                                local_a94.unused = 0;
                                local_a9c.unused = 0;
                                if (((int *)local_c70.unused == (int *)0x0) ||
                                   (local_c78 < (int *)0x2)) {
                                  local_af4.unused = -0x3ffffff3;
                                }
                                else {
                                  local_aac.unused = 0;
                                  HVar37.unused = local_c70.unused;
                                  do {
                                    local_a80.unused = *(int *)HVar37.unused;
                                    local_a88.unused = HVar37.unused + 4;
                                    local_a84.unused = HVar37.unused + 4;
                                    if ((uint)local_a88.unused < (uint)HVar37.unused) {
                                      local_a84.unused = -1;
                                    }
                                    local_af4.unused =
                                         -(uint)((uint)local_a88.unused < (uint)HVar37.unused) &
                                         0xc0000095;
                                    local_a90.unused = local_a84.unused;
                                    local_a8c.unused = local_a84.unused;
                                    if (local_af4.unused < 0) goto LAB_10015893;
                                    piVar21 = (int *)(local_a84.unused + local_a80.unused);
                                    local_a80.unused = local_a84.unused + local_a80.unused;
                                    if (piVar21 < (uint)local_a84.unused) {
                                      local_a80.unused = -1;
                                    }
                                    local_af4.unused =
                                         -(uint)(piVar21 < (uint)local_a84.unused) & 0xc0000095;
                                    local_a90.unused = local_a80.unused;
                                    local_a88.unused = local_a80.unused;
                                    if (local_af4.unused < 0) goto LAB_10015893;
                                    local_aac.unused = local_aac.unused + 1;
                                    HVar37.unused = local_a80.unused;
                                  } while ((int *)local_aac.unused == (int *)0x0);
                                  local_aac.unused = *(int *)local_a80.unused;
                                  local_af4.unused =
                                       -(uint)((int *)(local_a80.unused + 4) <
                                              (uint)local_a80.unused) & 0xc0000095;
                                  if (-1 < local_af4.unused) {
                                    local_a9c.unused = local_aac.unused;
                                  }
                                }
LAB_10015893:
                                if (-1 < local_af4.unused) {
                                  if (((int *)local_c70.unused == (int *)0x0) ||
                                     (local_c78 < (int *)0x3)) {
                                    local_af4.unused = -0x3ffffff3;
                                  }
                                  else {
                                    local_aac.unused = 0;
                                    HVar37.unused = local_c70.unused;
                                    do {
                                      local_a80.unused = *(int *)HVar37.unused;
                                      local_a88.unused = HVar37.unused + 4;
                                      local_a84.unused = HVar37.unused + 4;
                                      if ((uint)local_a88.unused < (uint)HVar37.unused) {
                                        local_a84.unused = -1;
                                      }
                                      local_af4.unused =
                                           -(uint)((uint)local_a88.unused < (uint)HVar37.unused) &
                                           0xc0000095;
                                      local_a90.unused = local_a84.unused;
                                      local_a8c.unused = local_a84.unused;
                                      if (local_af4.unused < 0) goto LAB_100159c8;
                                      puVar40 = (undefined4 *)(local_a84.unused + local_a80.unused);
                                      local_a80.unused = local_a84.unused + local_a80.unused;
                                      if (puVar40 < (uint)local_a84.unused) {
                                        local_a80.unused = -1;
                                      }
                                      local_af4.unused =
                                           -(uint)(puVar40 < (uint)local_a84.unused) & 0xc0000095;
                                      local_a90.unused = local_a80.unused;
                                      local_a88.unused = local_a80.unused;
                                      if (local_af4.unused < 0) goto LAB_100159c8;
                                      local_aac.unused = local_aac.unused + 1;
                                      HVar37.unused = local_a80.unused;
                                    } while ((uint)local_aac.unused < (int *)0x2);
                                    local_aac.unused = *(int *)local_a80.unused;
                                    local_af4.unused =
                                         -(uint)((int *)(local_a80.unused + 4) <
                                                (uint)local_a80.unused) & 0xc0000095;
                                    if (-1 < local_af4.unused) {
                                      local_a94.unused = local_aac.unused;
                                    }
                                  }
LAB_100159c8:
                                  if (-1 < local_af4.unused) {
                                    local_a90.unused = local_a9c.unused + 0x50;
                                    bVar49 = (int *)(local_a9c.unused + 0x50) < (int *)0x50;
                                    if (bVar49) {
                                      local_a90.unused = -1;
                                    }
                                    local_af4.unused = -(uint)bVar49 & 0xc0000095;
                                    local_aac.unused = local_a90.unused;
                                    if (local_af4.unused < 0) {
LAB_10015ab8:
                                    }
                                    else {
                                      local_a80.unused = local_a90.unused + 4;
                                      if ((int *)(local_a90.unused + 4) < (uint)local_a90.unused) {
                                        local_a80.unused = -1;
                                      }
                                      local_af4.unused =
                                           -(uint)((int *)(local_a90.unused + 4) <
                                                  (uint)local_aac.unused) & 0xc0000095;
                                      local_a90.unused = local_a80.unused;
                                      if (local_af4.unused < 0) goto LAB_10015ab8;
                                      piVar21 = (int *)(local_a94.unused + local_a80.unused);
                                      local_a94.unused = local_a80.unused + local_a94.unused;
                                      if (piVar21 < (uint)local_a80.unused) {
                                        local_a94.unused = -1;
                                      }
                                      local_af4.unused =
                                           -(uint)(piVar21 < (uint)local_a80.unused) & 0xc0000095;
                                      if (local_af4.unused < 0) goto LAB_10015ab8;
                                      local_c08.unused = local_a94.unused;
                                    }
                                    local_a9c.unused = local_a90.unused;
                                    if (-1 < local_af4.unused) {
                                      if ((int *)0x400000 < (uint)local_c08.unused) {
                                        local_af4.unused = -0x7fff0001;
                                        goto LAB_10016dbb;
                                      }
                                      local_b08.unused = local_c08.unused;
                                    }
                                  }
                                }
                                HVar37.unused = 0;
                                if (-1 < local_af4.unused) {
                                  pvVar11 = GetProcessHeap();
                                  local_a9c.unused = (int)HeapAlloc(pvVar11,8,local_b08.unused);
                                  if ((int *)local_a9c.unused == (int *)0x0) {
                                    HVar39.unused = HVar37.unused;
                                    HVar37.unused = -0x3fffffe9;
                                  }
                                  else {
                                    HVar39.unused = local_a9c.unused;
                                    local_afc.unused = local_a9c.unused;
                                  }
                                  local_af4.unused = HVar37.unused | 0x10000000;
                                  if (-1 < local_af4.unused) {
                                    if (((int *)local_adc.unused == (int *)0x0) ||
                                       ((int *)HVar39.unused == (int *)0x0)) {
                                      local_af4.unused = -0x7ff8ffa9;
                                    }
                                    else {
                                      local_cd4 = (int *)local_adc.unused;
                                      local_ccc = (int *)local_ae8.unused;
                                      local_cc8 = (int *)local_b08.unused;
                                      local_cc4 = 0;
                                      local_cd0.unused = HVar39.unused;
                                      BVar12 = GetModuleHandleExW(1,L"ntdll.dll",&local_b8c);
                                      if ((BVar12 == 0) ||
                                         (pFVar13 = GetProcAddress(local_b8c,
                                                                   "NtQuerySystemInformation"),
                                         pFVar13 == (FARPROC)0x0)) {
                                        HVar37.unused = GetLastError();
                                        local_af4.unused = HVar37.unused & 0xffffU | 0x80070000;
                                        if (HVar37.unused < 1) {
                                          local_af4.unused = HVar37.unused;
                                        }
                                        if (-1 < local_af4.unused) {
                                          local_af4.unused = -0x7fffbffb;
                                        }
                                      }
                                      else {
                                        uVar60 = 0;
                                        uVar58 = 0x14;
                                        ppiVar48 = &local_cd4;
                                        uVar61 = 0x86;
                                        __empty_global_delete();
                                        uVar43 = (*pFVar13)(uVar61,ppiVar48,uVar58,uVar60);
                                        local_af4.unused = uVar43 | 0x10000000;
                                        if (-1 < local_af4.unused) {
                                          local_b08.unused = (int)local_cc8;
                                        }
                                      }
                                      if ((int *)local_af4.unused == (int *)0xd0000023) {
                                        local_af4.unused = -0x7ff8ff86;
                                      }
                                      else if (-1 < local_af4.unused) {
                                        local_a9c.unused = 0;
                                        if ((uint)local_b08.unused < &DAT_00000004) {
LAB_100161cf:
                                          HVar37.unused = -0x3fffffc2;
                                        }
                                        else {
                                          local_a94.unused = *(int *)local_afc.unused;
                                          local_a88.unused = local_afc.unused + 4;
                                          if ((int *)(local_afc.unused + 4) < (uint)local_afc.unused
                                             ) {
                                            local_a88.unused = -1;
                                          }
                                          HVar37.unused =
                                               -(uint)((int *)(local_afc.unused + 4) <
                                                      (uint)local_afc.unused) & 0xc0000095;
                                          local_aac.unused = local_a88.unused;
                                          local_a90.unused = local_a88.unused;
                                          local_a80.unused = local_a88.unused;
                                          if (-1 < HVar37.unused) {
                                            local_a90.unused = local_a88.unused;
                                            if ((int *)(local_b08.unused + -4) <
                                                (uint)local_a94.unused) goto LAB_100161cf;
                                            local_a8c.unused = local_a88.unused + local_a94.unused;
                                            if ((int *)(local_a94.unused + local_a88.unused) <
                                                (uint)local_a88.unused) {
                                              local_a8c.unused = -1;
                                            }
                                            HVar37.unused =
                                                 -(uint)((int *)(local_a94.unused + local_a88.unused
                                                                ) < (uint)local_a88.unused) &
                                                 0xc0000095;
                                            local_a90.unused = local_a88.unused;
                                            if (-1 < HVar37.unused) {
                                              bVar49 = (int *)(local_a94.unused + 4) < &DAT_00000004
                                              ;
                                              local_a90.unused = -1;
                                              if (!bVar49) {
                                                local_a90.unused = local_a94.unused + 4;
                                              }
                                              HVar37.unused = -(uint)bVar49 & 0xc0000095;
                                              if (-1 < HVar37.unused) {
                                                if ((uint)(local_b08.unused - local_a90.unused) < 4)
                                                goto LAB_100161cf;
                                                local_a80.unused = *(int *)local_a8c.unused;
                                                bVar49 = (int *)(local_a8c.unused + 4) <
                                                         (uint)local_a8c.unused;
                                                local_a88.unused = -1;
                                                if (!bVar49) {
                                                  local_a88.unused = local_a8c.unused + 4;
                                                }
                                                HVar37.unused = -(uint)bVar49 & 0xc0000095;
                                                if (-1 < HVar37.unused) {
                                                  bVar49 = (int *)(local_a90.unused + 4) <
                                                           (uint)local_a90.unused;
                                                  HVar39.unused = -1;
                                                  if (!bVar49) {
                                                    HVar39.unused = local_a90.unused + 4;
                                                  }
                                                  HVar37.unused = -(uint)bVar49 & 0xc0000095;
                                                  local_a90.unused = HVar39.unused;
                                                  if (-1 < HVar37.unused) {
                                                    if ((int *)(local_b08.unused - HVar39.unused) <
                                                        (uint)local_a80.unused) goto LAB_100161cf;
                                                    bVar49 = (int *)(local_a88.unused +
                                                                    local_a80.unused) <
                                                             (uint)local_a88.unused;
                                                    HVar20.unused = -1;
                                                    if (!bVar49) {
                                                      HVar20.unused =
                                                           local_a88.unused + local_a80.unused;
                                                    }
                                                    HVar37.unused = -(uint)bVar49 & 0xc0000095;
                                                    local_a8c.unused = HVar20.unused;
                                                    if (-1 < HVar37.unused) {
                                                      bVar49 = (int *)(HVar39.unused +
                                                                      local_a80.unused) <
                                                               (uint)HVar39.unused;
                                                      HVar31.unused = -1;
                                                      if (!bVar49) {
                                                        HVar31.unused =
                                                             local_a80.unused + HVar39.unused;
                                                      }
                                                      HVar37.unused = -(uint)bVar49 & 0xc0000095;
                                                      local_a90.unused = HVar31.unused;
                                                      if (-1 < HVar37.unused) {
                                                        if ((uint)(local_b08.unused - HVar31.unused)
                                                            < 4) goto LAB_100161cf;
                                                        local_a8c.unused = *(int *)HVar20.unused;
                                                        bVar49 = (int *)(HVar20.unused + 4) <
                                                                 (uint)HVar20.unused;
                                                        local_a84.unused = -1;
                                                        if (!bVar49) {
                                                          local_a84.unused = HVar20.unused + 4;
                                                        }
                                                        HVar39.unused = 0;
                                                        HVar37.unused = -(uint)bVar49 & 0xc0000095;
                                                        if (-1 < HVar37.unused) {
                                                          local_a90.unused = HVar31.unused + 4;
                                                          if ((int *)(HVar31.unused + 4) <
                                                              (uint)HVar31.unused) {
                                                            local_a90.unused = -1;
                                                          }
                                                          local_ab4.unused = local_a90.unused;
                                                          HVar37.unused =
                                                               -(uint)((int *)(HVar31.unused + 4) <
                                                                      (uint)HVar31.unused) &
                                                               0xc0000095;
                                                          local_a98.unused = local_a90.unused;
                                                          if (-1 < HVar37.unused) {
                                                            if ((int *)(local_b08.unused -
                                                                       local_a90.unused) <
                                                                (uint)local_a8c.unused)
                                                            goto LAB_100161cf;
                                                            local_acc.unused =
                                                                 local_a90.unused + local_a8c.unused
                                                            ;
                                                            piVar21 = (int *)(local_a90.unused +
                                                                             local_a8c.unused);
                                                            if ((uint)local_acc.unused <
                                                                (uint)local_a90.unused) {
                                                              piVar21 = (int *)0xffffffff;
                                                            }
                                                            HVar37.unused =
                                                                 -(uint)((uint)local_acc.unused <
                                                                        (uint)local_a90.unused) &
                                                                 0xc0000095;
                                                            if (-1 < HVar37.unused) {
                                                              if (((int *)local_b08.unused !=
                                                                   piVar21) ||
                                                                 ((int *)(local_a80.unused +
                                                                          local_a8c.unused +
                                                                         (int)(local_a94.unused +
                                                                              0xc)) !=
                                                                  (int *)local_b08.unused))
                                                              goto LAB_100161cf;
                                                              local_a90.unused = 0;
                                                              local_a98.unused = local_ab4.unused;
                                                              pvVar11 = GetProcessHeap();
                                                              local_a98.unused =
                                                                   (int)HeapAlloc(pvVar11,8,0x18);
                                                              if ((int *)local_a98.unused ==
                                                                  (int *)0x0) {
                                                                HVar20.unused = HVar39.unused;
                                                                HVar37.unused = -0x3fffffe9;
                                                              }
                                                              else {
                                                                HVar20.unused = local_a98.unused;
                                                                HVar37.unused = HVar39.unused;
                                                                local_a90.unused = local_a98.unused;
                                                              }
                                                              HVar31.unused = HVar20.unused;
                                                              if (-1 < HVar37.unused) {
                                                                if ((int *)local_aac.unused ==
                                                                    (int *)0x0) {
                                                                  *(int *)HVar20.unused = 0;
                                                                  *(int *)(HVar20.unused + 4) = 0;
                                                                }
                                                                else {
                                                                  *(int *)HVar20.unused =
                                                                       local_a94.unused;
                                                                  pvVar11 = GetProcessHeap();
                                                                  local_a98.unused =
                                                                       (int)HeapAlloc(pvVar11,8,
                                                                                      local_a94.
                                                                                      unused);
                                                                  if ((int *)local_a98.unused ==
                                                                      (int *)0x0) {
                                                                    HVar37.unused = -0x3fffffe9;
                                                                  }
                                                                  else {
                                                                    *(int *)(local_a90.unused + 4) =
                                                                         local_a98.unused;
                                                                    HVar37.unused = HVar39.unused;
                                                                  }
                                                                  HVar31.unused = local_a90.unused;
                                                                  if (HVar37.unused < 0)
                                                                  goto LAB_10016081;
                                                                  memcpy(*(void **)(local_a90.unused
                                                                                   + 4),
                                                                         (void *)local_aac.unused,
                                                                         local_a94.unused);
                                                                  HVar20.unused = local_a90.unused;
                                                                }
                                                                if ((int *)local_a88.unused ==
                                                                    (int *)0x0) {
                                                                  *(int *)(HVar20.unused + 8) = 0;
                                                                  *(int *)(HVar20.unused + 0xc) = 0;
                                                                }
                                                                else {
                                                                  *(int *)(HVar20.unused + 8) =
                                                                       local_a80.unused;
                                                                  pvVar11 = GetProcessHeap();
                                                                  local_a94.unused =
                                                                       (int)HeapAlloc(pvVar11,8,
                                                                                      local_a80.
                                                                                      unused);
                                                                  if ((int *)local_a94.unused ==
                                                                      (int *)0x0) {
                                                                    HVar37.unused = -0x3fffffe9;
                                                                  }
                                                                  else {
                                                                    *(int *)(local_a90.unused + 0xc)
                                                                         = local_a94.unused;
                                                                    HVar37.unused = HVar39.unused;
                                                                  }
                                                                  HVar31.unused = local_a90.unused;
                                                                  if (HVar37.unused < 0)
                                                                  goto LAB_10016081;
                                                                  memcpy(*(void **)(local_a90.unused
                                                                                   + 0xc),
                                                                         (void *)local_a88.unused,
                                                                         local_a80.unused);
                                                                  HVar20.unused = local_a90.unused;
                                                                }
                                                                if ((int *)local_a84.unused ==
                                                                    (int *)0x0) {
                                                                  *(int *)(HVar20.unused + 0x10) = 0
                                                                  ;
                                                                  *(int *)(HVar20.unused + 0x14) = 0
                                                                  ;
                                                                }
                                                                else {
                                                                  *(int *)(HVar20.unused + 0x10) =
                                                                       local_a8c.unused;
                                                                  pvVar11 = GetProcessHeap();
                                                                  local_a94.unused =
                                                                       (int)HeapAlloc(pvVar11,8,
                                                                                      local_a8c.
                                                                                      unused);
                                                                  if ((int *)local_a94.unused ==
                                                                      (int *)0x0) {
                                                                    HVar37.unused = -0x3fffffe9;
                                                                  }
                                                                  else {
                                                                    *(int *)(local_a90.unused + 0x14
                                                                            ) = local_a94.unused;
                                                                    HVar37.unused = HVar39.unused;
                                                                  }
                                                                  HVar31.unused = local_a90.unused;
                                                                  if (HVar37.unused < 0)
                                                                  goto LAB_10016081;
                                                                  memcpy(*(void **)(local_a90.unused
                                                                                   + 0x14),
                                                                         (void *)local_a84.unused,
                                                                         local_a8c.unused);
                                                                  HVar20.unused = local_a90.unused;
                                                                }
                                                                local_a90.unused = 0;
                                                                HVar31.unused = HVar39.unused;
                                                                local_a9c.unused = HVar20.unused;
                                                              }
LAB_10016081:
                                                              if ((int *)HVar31.unused != (int *)0x0
                                                                 ) {
                                                                local_a94.unused =
                                                                     *(int *)(HVar31.unused + 4);
                                                                if ((LPVOID)local_a94.unused !=
                                                                    (LPVOID)0x0) {
                                                                  pvVar11 = GetProcessHeap();
                                                                  HeapFree(pvVar11,0,
                                                                           (LPVOID)local_a94.unused)
                                                                  ;
                                                                  *(int *)(local_a90.unused + 4) = 0
                                                                  ;
                                                                  HVar31.unused = local_a90.unused;
                                                                }
                                                                local_a94.unused =
                                                                     *(int *)(HVar31.unused + 0xc);
                                                                if ((LPVOID)local_a94.unused !=
                                                                    (LPVOID)0x0) {
                                                                  pvVar11 = GetProcessHeap();
                                                                  HeapFree(pvVar11,0,
                                                                           (LPVOID)local_a94.unused)
                                                                  ;
                                                                  *(int *)(local_a90.unused + 0xc) =
                                                                       0;
                                                                  HVar31.unused = local_a90.unused;
                                                                }
                                                                local_a94.unused =
                                                                     *(int *)(HVar31.unused + 0x14);
                                                                if ((int *)local_a94.unused !=
                                                                    (int *)0x0) {
                                                                  pvVar11 = GetProcessHeap();
                                                                  HeapFree(pvVar11,0,
                                                                           (LPVOID)local_a94.unused)
                                                                  ;
                                                                  *(int *)(local_a90.unused + 0x14)
                                                                       = 0;
                                                                }
                                                                pvVar11 = GetProcessHeap();
                                                                HeapFree(pvVar11,0,
                                                                         (LPVOID)local_a90.unused);
                                                              }
                                                              if (-1 < HVar37.unused) {
                                                                local_b0c.unused = local_a9c.unused;
                                                                local_a9c.unused = 0;
                                                              }
                                                              if ((int *)local_a9c.unused !=
                                                                  (int *)0x0) {
                                                                local_a94.unused =
                                                                     *(int *)(local_a9c.unused + 4);
                                                                if ((LPVOID)local_a94.unused !=
                                                                    (LPVOID)0x0) {
                                                                  pvVar11 = GetProcessHeap();
                                                                  HeapFree(pvVar11,0,
                                                                           (LPVOID)local_a94.unused)
                                                                  ;
                                                                  *(int *)(local_a9c.unused + 4) = 0
                                                                  ;
                                                                }
                                                                local_a94.unused =
                                                                     *(int *)(local_a9c.unused + 0xc
                                                                             );
                                                                if ((LPVOID)local_a94.unused !=
                                                                    (LPVOID)0x0) {
                                                                  pvVar11 = GetProcessHeap();
                                                                  HeapFree(pvVar11,0,
                                                                           (LPVOID)local_a94.unused)
                                                                  ;
                                                                  *(int *)(local_a9c.unused + 0xc) =
                                                                       0;
                                                                }
                                                                local_a94.unused =
                                                                     *(int *)(local_a9c.unused +
                                                                             0x14);
                                                                if ((int *)local_a94.unused !=
                                                                    (int *)0x0) {
                                                                  pvVar11 = GetProcessHeap();
                                                                  HeapFree(pvVar11,0,
                                                                           (LPVOID)local_a94.unused)
                                                                  ;
                                                                  *(int *)(local_a9c.unused + 0x14)
                                                                       = 0;
                                                                }
                                                                pvVar11 = GetProcessHeap();
                                                                HeapFree(pvVar11,0,
                                                                         (LPVOID)local_a9c.unused);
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
                                        HVar39.unused = 0;
                                        local_af4.unused = HVar37.unused | 0x10000000;
                                        if (-1 < local_af4.unused) {
                                          local_a9c.unused = 0;
                                          local_a94.unused = 0;
                                          local_af4.unused = 0;
                                          if ((((int *)local_b0c.unused == (int *)0x0) ||
                                              (local_aac.unused = *(int *)(local_b0c.unused + 4),
                                              (int *)local_aac.unused == (int *)0x0)) ||
                                             (*(int *)local_b0c.unused == 0)) {
                                            HVar39.unused = -0x3ffffff3;
                                          }
                                          else {
                                            local_a80.unused = *(int *)local_b0c.unused + -8;
                                            local_a90.unused = 0;
                                            pvVar11 = GetProcessHeap();
                                            HVar37.unused =
                                                 (int)HeapAlloc(pvVar11,0,local_a80.unused);
                                            local_a88.unused = HVar37.unused;
                                            if ((int *)HVar37.unused == (int *)0x0) {
                                              local_a90.unused = -0x7ff8fff2;
                                            }
                                            else {
                                              uVar43 = 0;
                                              local_a8c.unused = local_aac.unused;
                                              local_a98.unused = local_a80.unused & 7;
                                              local_ab4.unused = 0;
                                              local_a84.unused = HVar37.unused;
                                              if ((HMODULE)local_a98.unused == (HMODULE)0x0) {
                                                local_acc.unused = -1;
                                                local_ac0.unused = HVar39.unused;
LAB_10016489:
                                                local_ae8.unused = 0;
                                              }
                                              else {
                                                local_acc.unused = 0;
                                                if ((HMODULE)local_a98.unused != (HMODULE)0x0) {
                                                  local_ac0.unused = 0;
                                                  do {
                                                    if (local_ac0.unused < 4) {
                                                      local_ab4.unused =
                                                           local_ab4.unused |
                                                           (uint)*(byte *)local_a8c.unused <<
                                                           (('\x03' - (char)local_ac0.unused) * '\b'
                                                           & 0x1fU);
                                                    }
                                                    else {
                                                      local_acc.unused =
                                                           local_acc.unused |
                                                           (uint)*(byte *)local_a8c.unused <<
                                                           (('\a' - (char)local_ac0.unused) * '\b' &
                                                           0x1fU);
                                                    }
                                                    local_a8c.unused = local_a8c.unused + 1;
                                                    local_b08.unused = local_ac0.unused + 1;
                                                    local_ac0.unused = local_b08.unused;
                                                  } while (local_b08.unused < local_a98.unused);
                                                }
                                                HVar20.unused = local_ab4.unused ^ 0x92f65a5;
                                                if ((HMODULE)local_a98.unused != (HMODULE)0x0) {
                                                  local_aa4.unused = 0;
                                                  local_ae8.unused = local_acc.unused ^ 0x699a899cU;
                                                  local_ac0.unused = HVar20.unused;
                                                  do {
                                                    if (local_aa4.unused < 4) {
                                                      *(char *)local_a84.unused =
                                                           (char)((uint)local_ac0.unused >> 0x18);
                                                      local_b08.unused = local_aa4.unused;
                                                      local_ac0.unused =
                                                           (uint)local_ac0.unused >> 0x18 |
                                                           local_ac0.unused << 8;
                                                    }
                                                    else {
                                                      *(char *)local_a84.unused =
                                                           (char)((uint)local_ae8.unused >> 0x18);
                                                      local_b08.unused = local_aa4.unused;
                                                      local_ae8.unused =
                                                           (uint)local_ae8.unused >> 0x18 |
                                                           local_ae8.unused << 8;
                                                    }
                                                    local_a84.unused = local_a84.unused + 1;
                                                    local_b08.unused = local_b08.unused + 1;
                                                    local_ac4.unused = local_b08.unused;
                                                    local_aa4.unused = local_b08.unused;
                                                  } while (local_b08.unused < local_a98.unused);
                                                }
                                                pHVar38 = (HMODULE)(local_a98.unused + -4);
                                                if ((int)pHVar38 < 1) {
                                                  local_ae8.unused = 0;
                                                  local_ac0.unused = HVar20.unused;
                                                  if ((int)pHVar38 < 0) {
                                                    bVar19 = (char)pHVar38 * -8;
                                                    local_ac0.unused =
                                                         ((uint)HVar20.unused >> (bVar19 & 0x1f)) <<
                                                         (bVar19 & 0x1f);
                                                    goto LAB_10016489;
                                                  }
                                                }
                                                else {
                                                  bVar19 = ('\x04' - (char)pHVar38) * '\b';
                                                  local_ae8.unused =
                                                       ((local_acc.unused ^ 0x699a899cU) >>
                                                       (bVar19 & 0x1f)) << (bVar19 & 0x1f);
                                                  local_ac0.unused = HVar20.unused;
                                                }
                                              }
                                              local_c04.unused = local_ac0.unused;
                                              local_b18.unused = local_ae8.unused;
                                              if ((int *)((uint)local_a80.unused >> 3) != (int *)0x0
                                                 ) {
                                                local_a84.unused = local_a84.unused + 7;
                                                local_ac4.unused = 0;
                                                local_a8c.unused = local_a8c.unused + 2;
                                                do {
                                                  GhidraSub(&(local_a98.unused), 3, 1) =
                                                       *(undefined1 *)(local_a8c.unused + -2);
                                                  GhidraSub(&(local_a98.unused), 2, 1) =
                                                       *(undefined1 *)(local_a8c.unused + -1);
                                                  GhidraSub(&(local_a98.unused), 1, 1) =
                                                       *(undefined1 *)local_a8c.unused;
                                                  GhidraSub(&(local_a98.unused), 0, 1) =
                                                       *(undefined1 *)(local_a8c.unused + 1);
                                                  HVar31.unused =
                                                       local_ac0.unused ^ local_a98.unused;
                                                  GhidraSub(&(HVar20.unused), 3, 1) =
                                                       *(undefined1 *)(local_a8c.unused + 2);
                                                  GhidraSub(&(HVar20.unused), 2, 1) =
                                                       *(undefined1 *)(local_a8c.unused + 3);
                                                  GhidraSub(&(HVar20.unused), 1, 1) =
                                                       *(undefined1 *)(local_a8c.unused + 4);
                                                  HVar39.unused = local_a8c.unused + 8;
                                                  GhidraSub(&(HVar20.unused), 0, 1) =
                                                       *(undefined1 *)(local_a8c.unused + 5);
                                                  uVar42 = local_ae8.unused ^ HVar20.unused ^
                                                           HVar31.unused ^ 0xac987321;
                                                  uVar32 = (uVar42 + 0x54969fa2 >> 0x1b |
                                                           (uVar42 + 0x54969fa2) * 0x20) * 0x137f +
                                                           (uVar42 >> 0x16 | uVar42 << 10) ^
                                                           HVar31.unused;
                                                  uVar42 = ((uVar32 + 0x7f1137f) * 0x800000 |
                                                           uVar32 + 0x7f1137f >> 9) * 0xab69 -
                                                           (uVar32 >> 0x1e | uVar32 << 2) ^ uVar42;
                                                  uVar32 = (uVar42 - 0x137f) * 0x605e -
                                                           (uVar42 >> 0xd) ^ uVar32;
                                                  uVar42 = ((uVar32 ^ 0xab69) << 6 | uVar32 >> 0x1a)
                                                           * 0x7f1 - (uVar32 >> 0x1e | uVar32 << 2)
                                                           ^ uVar42;
                                                  uVar32 = 0x7f1137f - (uVar42 ^ 0xab69605e) ^
                                                           uVar32;
                                                  uVar42 = (uVar32 << 0x1a | uVar32 >> 6) ^
                                                           (uVar32 ^ 0x137f) * 0xab69 ^ uVar42;
                                                  uVar32 = (uVar42 + 0x7f1137f >> 0xf |
                                                           (uVar42 + 0x7f1137f) * 0x20000) * 0x605e
                                                           + (uVar42 >> 0x1e | uVar42 << 2) ^ uVar32
                                                  ;
                                                  uVar42 = ((uVar32 + 0x54969fa2) * 0x40000 |
                                                           uVar32 + 0x54969fa2 >> 0xe) * 0x7f1 -
                                                           (uVar32 >> 0x18 | uVar32 << 8) ^ uVar42;
                                                  uVar32 = ((uVar42 ^ 0xab69605e) << 0x14 |
                                                           (uVar42 ^ 0xab69605e) >> 0xc) * 0x137f ^
                                                           (uVar42 << 0x16 | uVar42 >> 10) ^ uVar32;
                                                  uVar42 = (uVar32 ^ 0x7f1) * 0xab69 ^ uVar32 >> 10
                                                           ^ uVar42;
                                                  uVar32 = ((~uVar42 << 0x1b | ~uVar42 >> 5) +
                                                           0x605e) * 0x7f1 ^ uVar32;
                                                  uVar42 = uVar32 - 0x7f1 ^ uVar42;
                                                  uVar34 = uVar42 ^ 0xab69605e;
                                                  uVar42 = uVar42 ^ 0xab6967af;
                                                  uVar32 = uVar32 ^ (uVar42 >> 0x1e | uVar42 << 2) *
                                                                    0x137f + (uVar34 >> 2);
                                                  uVar34 = uVar34 ^ (uVar32 >> 0x19 | uVar32 << 7) +
                                                                    ((uVar32 + 0xf80eec81) *
                                                                     0x4000000 |
                                                                    uVar32 + 0xf80eec81 >> 6) *
                                                                    0xab69;
                                                  uVar32 = uVar32 ^ (uVar34 >> 9 | uVar34 << 0x17) +
                                                                    (uVar34 ^ 0x137f) * 0x605e;
                                                  uVar34 = uVar34 ^ (uVar32 >> 0x19 | uVar32 << 7) +
                                                                    (uVar32 >> 0x1b |
                                                                    (uVar32 ^ 0xab69) << 5) * 0x7f1;
                                                  uVar35 = uVar34 ^ uVar32 ^ 0xac987321;
                                                  uVar34 = uVar34 ^ ((uVar35 >> 3 | uVar35 << 0x1d)
                                                                    - 0xab69) * 0x137f;
                                                  uVar35 = (uVar34 + 0xf80eec81 >> 1) * 0x605e -
                                                           (uVar34 >> 6 | uVar34 << 0x1a) ^ uVar35;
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
                                                  uVar36 = uVar34 ^ local_acc.unused;
                                                  uVar35 = uVar35 ^ (uVar34 >> 0x1e | uVar34 << 2) ^
                                                                    (uVar34 >> 0x1c |
                                                                    (uVar34 ^ 0x7f1137f) << 4) *
                                                                    0x605e ^ local_ab4.unused;
                                                  *(char *)(local_a84.unused + -4) = (char)uVar35;
                                                  GhidraSub(&(local_b18.unused), 0, 1) = (undefined1)uVar36;
                                                  *(undefined1 *)local_a84.unused =
                                                       (undefined1)local_b18.unused;
                                                  GhidraSub(&(local_c04.unused), 0, 1) = (undefined1)(uVar35 >> 8)
                                                  ;
                                                  *(undefined1 *)(local_a84.unused + -5) =
                                                       (undefined1)local_c04.unused;
                                                  uVar42 = (uVar35 << 0x18 | uVar35 >> 8) >> 8;
                                                  GhidraSub(&(local_b18.unused), 0, 1) = (undefined1)(uVar36 >> 8)
                                                  ;
                                                  *(undefined1 *)(local_a84.unused + -1) =
                                                       (undefined1)local_b18.unused;
                                                  uVar32 = (uVar36 << 0x18 | uVar36 >> 8) >> 8;
                                                  GhidraSub(&(local_c04.unused), 0, 1) =
                                                       (undefined1)(uVar35 >> 0x10);
                                                  *(undefined1 *)(local_a84.unused + -6) =
                                                       (undefined1)local_c04.unused;
                                                  uVar34 = ((uVar35 >> 8) << 0x18 | uVar42) >> 8;
                                                  GhidraSub(&(local_b18.unused), 0, 1) =
                                                       (undefined1)(uVar36 >> 0x10);
                                                  *(undefined1 *)(local_a84.unused + -2) =
                                                       (undefined1)local_b18.unused;
                                                  uVar33 = ((uVar36 >> 8) << 0x18 | uVar32) >> 8;
                                                  GhidraSub(&(local_c04.unused), 0, 1) =
                                                       (undefined1)(uVar35 >> 0x18);
                                                  *(undefined1 *)(local_a84.unused + -7) =
                                                       (undefined1)local_c04.unused;
                                                  GhidraSub(&(local_b18.unused), 0, 1) =
                                                       (undefined1)(uVar36 >> 0x18);
                                                  *(undefined1 *)(local_a84.unused + -3) =
                                                       (undefined1)local_b18.unused;
                                                  local_ac0.unused =
                                                       uVar34 << 0x18 |
                                                       (uVar42 << 0x18 | uVar34) >> 8;
                                                  local_ae8.unused =
                                                       uVar33 << 0x18 |
                                                       (uVar32 << 0x18 | uVar33) >> 8;
                                                  local_a84.unused = local_a84.unused + 8;
                                                  local_ac4.unused = local_ac4.unused + 1;
                                                  local_acc.unused = HVar20.unused;
                                                  local_ab4.unused = local_a98.unused;
                                                  local_a8c.unused = HVar39.unused;
                                                } while ((uint)local_ac4.unused <
                                                         (int *)((uint)local_a80.unused >> 3));
                                                HVar39.unused = local_af4.unused;
                                                local_c04.unused = local_ac0.unused;
                                                local_b18.unused = local_ae8.unused;
                                                local_ae8.unused = HVar20.unused;
                                                local_ac0.unused = HVar31.unused;
                                              }
                                              local_aa4.unused = 0;
                                              if ((int *)local_a80.unused != (int *)0x0) {
                                                do {
                                                  uVar43 = (uint)(byte)((byte)uVar43 ^
                                                                       *(byte *)(local_aa4.unused +
                                                                                HVar37.unused));
                                                  local_ac4.unused = local_aa4.unused + 1;
                                                  local_aa4.unused = local_ac4.unused;
                                                } while ((uint)local_ac4.unused <
                                                         (uint)local_a80.unused);
                                              }
                                              local_aa4.unused = 0;
                                              if ((uVar43 == *(uint *)(local_a80.unused +
                                                                      local_aac.unused)) &&
                                                 (*(int *)((int)(local_a80.unused + 4) +
                                                          local_aac.unused) == 0)) {
                                                local_a88.unused = 0;
                                                local_a94.unused = local_a80.unused;
                                                local_a9c.unused = HVar37.unused;
                                              }
                                              else {
                                                local_a90.unused = -0x3ffb2aff;
                                              }
                                            }
                                            if ((int *)local_a88.unused != (int *)0x0) {
                                              pvVar11 = GetProcessHeap();
                                              HeapFree(pvVar11,0,(LPVOID)local_a88.unused);
                                            }
                                            if (local_a90.unused < 0) {
                                              HVar39.unused = -0x3fffffff;
                                            }
                                            else {
                                              local_abc.unused = local_a9c.unused;
                                              local_a9c.unused = 0;
                                              local_ab8.unused = local_a94.unused;
                                            }
                                            if ((int *)local_a9c.unused != (int *)0x0) {
                                              pvVar11 = GetProcessHeap();
                                              HeapFree(pvVar11,0,(LPVOID)local_a9c.unused);
                                            }
                                          }
                                          HVar37.unused = 0;
                                          local_af4.unused = HVar39.unused | 0x10000000;
                                          if (-1 < local_af4.unused) {
                                            if ((uint)local_ab8.unused < &DAT_00000004) {
LAB_10016daa:
                                              local_af4.unused = -0x3fffffc2;
                                            }
                                            else {
                                              local_aa4.unused = *(int *)local_abc.unused;
                                              local_a94.unused = local_abc.unused + 4;
                                              bVar49 = (int *)(local_abc.unused + 4) <
                                                       (uint)local_abc.unused;
                                              if (bVar49) {
                                                local_a94.unused = -1;
                                              }
                                              local_af4.unused = -(uint)bVar49 & 0xc0000095;
                                              local_ac4.unused = local_a94.unused;
                                              local_a9c.unused = local_a94.unused;
                                              if (-1 < local_af4.unused) {
                                                if ((int *)(local_ab8.unused + -4) < &DAT_00000004)
                                                goto LAB_10016daa;
                                                local_aac.unused = *(int *)local_a94.unused;
                                                local_a90.unused = local_a94.unused + 4;
                                                if ((int *)(local_a94.unused + 4) <
                                                    (uint)local_a94.unused) {
                                                  local_a90.unused = -1;
                                                }
                                                local_af4.unused =
                                                     -(uint)((int *)(local_a94.unused + 4) <
                                                            (uint)local_a94.unused) & 0xc0000095;
                                                if (local_af4.unused < 0) goto LAB_10016daf;
                                                if ((int *)(local_ab8.unused + -8) <
                                                    (uint)local_aac.unused) goto LAB_10016daa;
                                                HVar39.unused =
                                                     -(uint)((int *)(local_aac.unused + 8) <
                                                            (int *)0x8) & 0xc0000095;
                                                local_af4.unused = HVar39.unused;
                                                if (HVar39.unused < 0) goto LAB_10016daf;
                                                local_ac4.unused =
                                                     local_a90.unused + local_aac.unused;
                                                if (((uint)(local_ab8.unused + local_abc.unused) <
                                                     (uint)(local_a90.unused + local_aac.unused)) ||
                                                   (7 < (uint)(((local_ab8.unused - local_a90.unused
                                                                ) - local_aac.unused) +
                                                              local_abc.unused))) goto LAB_10016daa;
                                                local_a9c.unused = 0;
                                                local_a94.unused = 0;
                                                HVar20.unused = HVar37.unused;
                                                if ((int *)local_a90.unused == (int *)0x0) {
LAB_10016cf9:
                                                  local_af4.unused = HVar39.unused;
                                                  if ((int *)local_aac.unused == (int *)0x0) {
LAB_10016d3a:
                                                    if ((int *)local_a90.unused != (int *)0x0) {
                                                      memcpy((void *)local_a9c.unused,
                                                             (void *)local_a90.unused,
                                                             local_aac.unused);
                                                    }
                                                    local_c7c.unused = local_a9c.unused;
                                                    local_c80 = (int *)local_aac.unused;
                                                    local_a9c.unused = 0;
                                                    local_c84 = (int *)local_a94.unused;
                                                    HVar39.unused = HVar37.unused;
                                                  }
                                                  else {
                                                    pvVar11 = GetProcessHeap();
                                                    local_ac4.unused =
                                                         (int)HeapAlloc(pvVar11,8,local_aac.unused);
                                                    if ((int *)local_ac4.unused == (int *)0x0) {
                                                      HVar39.unused = HVar37.unused;
                                                      HVar20.unused = -0x3fffffe9;
                                                    }
                                                    else {
                                                      HVar39.unused = local_ac4.unused;
                                                      HVar20.unused = HVar37.unused;
                                                      local_a9c.unused = local_ac4.unused;
                                                    }
                                                    if (-1 < HVar20.unused) goto LAB_10016d3a;
                                                  }
                                                  if ((int *)HVar39.unused != (int *)0x0) {
                                                    pvVar11 = GetProcessHeap();
                                                    HeapFree(pvVar11,0,(LPVOID)local_a9c.unused);
                                                  }
                                                }
                                                else {
                                                  local_a80.unused = local_a90.unused;
                                                  if ((uint)local_ac4.unused <
                                                      (uint)local_a90.unused) {
                                                    local_af4.unused = -0x3fffff6b;
                                                    local_a88.unused = -1;
                                                  }
                                                  else {
                                                    local_af4.unused = HVar37.unused;
                                                    local_a88.unused = local_ac4.unused;
                                                  }
                                                  local_ac4.unused = local_a88.unused;
                                                  HVar20.unused = local_af4.unused;
                                                  HVar31.unused = local_a90.unused;
                                                  if (local_af4.unused < 0) goto LAB_10016daf;
                                                  while( true ) {
                                                    local_a8c.unused = HVar31.unused;
                                                    local_a80.unused = local_a8c.unused;
                                                    if ((uint)local_ac4.unused <=
                                                        (uint)local_a8c.unused) break;
                                                    local_a88.unused = -1;
                                                    if ((uint)local_a8c.unused <=
                                                        (int *)(local_a8c.unused + 4)) {
                                                      local_a88.unused = local_a8c.unused + 4;
                                                    }
                                                    HVar20.unused =
                                                         -(uint)((int *)(local_a8c.unused + 4) <
                                                                (uint)local_a8c.unused) & 0xc0000095
                                                    ;
                                                    if (HVar20.unused < 0) goto LAB_10016d98;
                                                    if ((uint)local_ac4.unused <
                                                        (uint)local_a88.unused) goto LAB_10016cef;
                                                    bVar49 = *(int *)local_a8c.unused + 4U < 4;
                                                    local_a88.unused = -1;
                                                    if (!bVar49) {
                                                      local_a88.unused =
                                                           *(int *)local_a8c.unused + 4;
                                                    }
                                                    HVar20.unused = -(uint)bVar49 & 0xc0000095;
                                                    if (HVar20.unused < 0) goto LAB_10016d98;
                                                    local_a88.unused =
                                                         local_a88.unused + local_a8c.unused;
                                                    if ((uint)local_a88.unused <
                                                        (uint)local_a8c.unused) {
                                                      local_a88.unused = -1;
                                                      local_af4.unused = -0x3fffff6b;
                                                    }
                                                    else {
                                                      local_af4.unused = HVar37.unused;
                                                    }
                                                    local_a8c.unused = local_a88.unused;
                                                    local_a80.unused = local_a88.unused;
                                                    if (local_af4.unused < 0) goto LAB_10016daf;
                                                    if ((uint)local_ac4.unused <
                                                        (uint)local_a88.unused) goto LAB_10016cef;
                                                    local_a94.unused = local_a94.unused + 1;
                                                    HVar20.unused = local_af4.unused;
                                                    HVar31.unused = local_a88.unused;
                                                  }
                                                  if (local_a8c.unused == local_ac4.unused)
                                                  goto LAB_10016cf9;
LAB_10016cef:
                                                  HVar20.unused = -0x3ffffff3;
                                                  local_a8c.unused = local_a80.unused;
                                                }
LAB_10016d98:
                                                local_af4.unused = HVar20.unused;
                                                if ((-1 < local_af4.unused) &&
                                                   ((int *)local_aa4.unused != local_c84))
                                                goto LAB_10016daa;
                                              }
                                            }
LAB_10016daf:
                                            local_af4.unused = local_af4.unused | 0x10000000;
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                            }
                          }
LAB_10016dbb:
                          HVar37.unused = local_af4.unused;
                          HVar39.unused = 0;
                          if ((int *)local_aa8.unused != (int *)0x0) {
                            pvVar11 = GetProcessHeap();
                            HeapFree(pvVar11,0,(LPVOID)local_aa8.unused);
                          }
                          if ((int *)local_ad4.unused != (int *)0x0) {
                            local_aa4.unused = *(int *)(local_ad4.unused + 4);
                            if ((LPVOID)local_aa4.unused != (LPVOID)0x0) {
                              pvVar11 = GetProcessHeap();
                              HeapFree(pvVar11,0,(LPVOID)local_aa4.unused);
                              *(int *)(local_ad4.unused + 4) = 0;
                            }
                            local_aa4.unused = *(int *)(local_ad4.unused + 0xc);
                            if ((LPVOID)local_aa4.unused != (LPVOID)0x0) {
                              pvVar11 = GetProcessHeap();
                              HeapFree(pvVar11,0,(LPVOID)local_aa4.unused);
                              *(int *)(local_ad4.unused + 0xc) = 0;
                            }
                            local_aa4.unused = *(int *)(local_ad4.unused + 0x14);
                            if ((int *)local_aa4.unused != (int *)0x0) {
                              pvVar11 = GetProcessHeap();
                              HeapFree(pvVar11,0,(LPVOID)local_aa4.unused);
                              *(int *)(local_ad4.unused + 0x14) = 0;
                            }
                            pvVar11 = GetProcessHeap();
                            HeapFree(pvVar11,0,(LPVOID)local_ad4.unused);
                          }
                          if ((int *)local_adc.unused != (int *)0x0) {
                            pvVar11 = GetProcessHeap();
                            HeapFree(pvVar11,0,(LPVOID)local_adc.unused);
                          }
                          if ((int *)local_afc.unused != (int *)0x0) {
                            pvVar11 = GetProcessHeap();
                            HeapFree(pvVar11,0,(LPVOID)local_afc.unused);
                          }
                          if ((int *)local_b0c.unused != (int *)0x0) {
                            local_aa4.unused = *(int *)(local_b0c.unused + 4);
                            if ((LPVOID)local_aa4.unused != (LPVOID)0x0) {
                              pvVar11 = GetProcessHeap();
                              HeapFree(pvVar11,0,(LPVOID)local_aa4.unused);
                              *(int *)(local_b0c.unused + 4) = 0;
                            }
                            local_aa4.unused = *(int *)(local_b0c.unused + 0xc);
                            if ((LPVOID)local_aa4.unused != (LPVOID)0x0) {
                              pvVar11 = GetProcessHeap();
                              HeapFree(pvVar11,0,(LPVOID)local_aa4.unused);
                              *(int *)(local_b0c.unused + 0xc) = 0;
                            }
                            local_aa4.unused = *(int *)(local_b0c.unused + 0x14);
                            if ((int *)local_aa4.unused != (int *)0x0) {
                              pvVar11 = GetProcessHeap();
                              HeapFree(pvVar11,0,(LPVOID)local_aa4.unused);
                              *(int *)(local_b0c.unused + 0x14) = 0;
                            }
                            pvVar11 = GetProcessHeap();
                            HeapFree(pvVar11,0,(LPVOID)local_b0c.unused);
                          }
                          if ((int *)local_abc.unused != (int *)0x0) {
                            pvVar11 = GetProcessHeap();
                            HeapFree(pvVar11,0,(LPVOID)local_abc.unused);
                          }
                          if (HVar37.unused < 0) goto LAB_10017829;
                          if (local_c84 != (int *)0x0) {
                            if ((int *)local_c7c.unused == (int *)0x0) {
                              local_af4.unused = -0x3ffffff3;
                            }
                            else if (local_c84 == (int *)0x0) {
                              local_af4.unused = -0x3ffffff3;
                            }
                            else {
                              bVar49 = (int *)(local_c7c.unused + 4) < (uint)local_c7c.unused;
                              local_aa4.unused = -1;
                              if (!bVar49) {
                                local_aa4.unused = local_c7c.unused + 4;
                              }
                              local_af4.unused = -(uint)bVar49 & 0xc0000095;
                              if (-1 < local_af4.unused) {
                                local_c00 = *(int *)local_c7c.unused;
                                local_bfc.unused = local_aa4.unused;
                                if (local_c00 == 0) {
                                  local_bfc.unused = 0;
                                }
                              }
                            }
                            if (-1 < local_af4.unused) {
                              if (local_c00 != 4) goto LAB_10013c04;
                              HVar39.unused = *(int *)local_bfc.unused;
                            }
                            HVar37.unused = local_af4.unused;
                            if (local_af4.unused < 0) goto LAB_10017829;
                            if ((int *)HVar39.unused == (int *)0xd0000023) {
                              HVar39.unused = -0x7ff8ff86;
                            }
                            local_ac0.unused = HVar39.unused;
                            if ((int *)HVar39.unused != (int *)0x8007007a) {
                              HVar37.unused = HVar39.unused;
                              local_af4.unused = HVar39.unused;
                              if (HVar39.unused < 0) goto LAB_10017829;
                            }
                            if (local_c84 == (int *)0x6) {
                              if ((int *)local_c7c.unused == (int *)0x0) {
                                local_af4.unused = -0x3ffffff3;
                              }
                              else {
                                local_aa4.unused = 0;
                                HVar37.unused = local_c7c.unused;
                                do {
                                  local_a9c.unused = *(int *)HVar37.unused;
                                  local_a94.unused = HVar37.unused + 4;
                                  local_a90.unused = HVar37.unused + 4;
                                  if ((uint)local_a94.unused < (uint)HVar37.unused) {
                                    local_a90.unused = -1;
                                  }
                                  local_af4.unused =
                                       -(uint)((uint)local_a94.unused < (uint)HVar37.unused) &
                                       0xc0000095;
                                  local_ac4.unused = local_a90.unused;
                                  local_aac.unused = local_a90.unused;
                                  if (local_af4.unused < 0) goto LAB_100171d1;
                                  piVar21 = (int *)(local_a9c.unused + local_a90.unused);
                                  local_a9c.unused = local_a90.unused + local_a9c.unused;
                                  if (piVar21 < (uint)local_a90.unused) {
                                    local_a9c.unused = -1;
                                  }
                                  local_af4.unused =
                                       -(uint)(piVar21 < (uint)local_a90.unused) & 0xc0000095;
                                  local_ac4.unused = local_a9c.unused;
                                  local_a94.unused = local_a9c.unused;
                                  if (local_af4.unused < 0) goto LAB_100171d1;
                                  local_aa4.unused = local_aa4.unused + 1;
                                  HVar37.unused = local_a9c.unused;
                                } while ((int *)local_aa4.unused == (int *)0x0);
                                local_aa4.unused = -1;
                                if ((uint)local_a9c.unused <= (int *)(local_a9c.unused + 4)) {
                                  local_aa4.unused = local_a9c.unused + 4;
                                }
                                local_af4.unused =
                                     -(uint)((int *)(local_a9c.unused + 4) < (uint)local_a9c.unused)
                                     & 0xc0000095;
                                if (-1 < local_af4.unused) {
                                  local_bf8 = *(int *)local_a9c.unused;
                                  local_bf4.unused = local_aa4.unused;
                                  if (local_bf8 == 0) {
                                    local_bf4.unused = 0;
                                  }
                                }
                              }
LAB_100171d1:
                              if (local_af4.unused < 0) {
                                local_ac4.unused = (int)local_c68;
                              }
                              else {
                                if (local_bf8 != 8) goto LAB_10013c04;
                                local_ac4.unused = *(int *)(local_bf4.unused + 4);
                                local_c6c.unused = *(int *)local_bf4.unused;
                              }
                              HVar37.unused = local_af4.unused;
                              local_aa4.unused = local_c6c.unused;
                              if (local_af4.unused < 0) goto LAB_10017829;
                              if ((int *)local_c7c.unused == (int *)0x0) {
                                local_af4.unused = -0x3ffffff3;
                              }
                              else {
                                local_a9c.unused = 0;
                                HVar37.unused = local_c7c.unused;
                                do {
                                  local_aac.unused = *(int *)HVar37.unused;
                                  local_a90.unused = HVar37.unused + 4;
                                  local_a88.unused = HVar37.unused + 4;
                                  if ((uint)local_a90.unused < (uint)HVar37.unused) {
                                    local_a88.unused = -1;
                                  }
                                  local_af4.unused =
                                       -(uint)((uint)local_a90.unused < (uint)HVar37.unused) &
                                       0xc0000095;
                                  local_a94.unused = local_a88.unused;
                                  local_a80.unused = local_a88.unused;
                                  if (local_af4.unused < 0) goto LAB_10017359;
                                  piVar21 = (int *)(local_aac.unused + local_a88.unused);
                                  local_aac.unused = local_a88.unused + local_aac.unused;
                                  if (piVar21 < (uint)local_a88.unused) {
                                    local_aac.unused = -1;
                                  }
                                  local_af4.unused =
                                       -(uint)(piVar21 < (uint)local_a88.unused) & 0xc0000095;
                                  local_a94.unused = local_aac.unused;
                                  local_a90.unused = local_aac.unused;
                                  if (local_af4.unused < 0) goto LAB_10017359;
                                  local_a9c.unused = local_a9c.unused + 1;
                                  HVar37.unused = local_aac.unused;
                                } while ((uint)local_a9c.unused < (int *)0x2);
                                local_a9c.unused = -1;
                                if ((uint)local_aac.unused <= (undefined4 *)(local_aac.unused + 4))
                                {
                                  local_a9c.unused = local_aac.unused + 4;
                                }
                                local_af4.unused =
                                     -(uint)((undefined4 *)(local_aac.unused + 4) <
                                            (uint)local_aac.unused) & 0xc0000095;
                                if (-1 < local_af4.unused) {
                                  local_bf0 = *(int *)local_aac.unused;
                                  local_bec.unused = local_a9c.unused;
                                  if (local_bf0 == 0) {
                                    local_bec.unused = 0;
                                  }
                                }
                              }
LAB_10017359:
                              if (-1 < local_af4.unused) {
                                if (local_bf0 != 4) goto LAB_10013c04;
                                local_be8.unused = *(int *)local_bec.unused;
                              }
                              HVar37.unused = local_af4.unused;
                              local_a9c.unused = local_be8.unused;
                              if (-1 < local_af4.unused) {
                                if ((int *)local_c7c.unused == (int *)0x0) goto LAB_10017395;
                                local_a94.unused = 0;
                                local_aac.unused = local_c7c.unused;
                                do {
                                  local_a90.unused = *(int *)local_aac.unused;
                                  local_a80.unused = local_aac.unused + 4;
                                  local_a88.unused = local_aac.unused + 4;
                                  if ((uint)local_a80.unused < (uint)local_aac.unused) {
                                    local_a88.unused = -1;
                                  }
                                  local_af4.unused =
                                       -(uint)((uint)local_a80.unused < (uint)local_aac.unused) &
                                       0xc0000095;
                                  if (local_af4.unused < 0) {
LAB_100174c9:
                                    local_a94.unused = (int)local_be0;
                                    goto LAB_100174d7;
                                  }
                                  puVar40 = (undefined4 *)(local_a90.unused + local_a88.unused);
                                  local_a90.unused = local_a88.unused + local_a90.unused;
                                  if (puVar40 < (uint)local_a88.unused) {
                                    local_a90.unused = -1;
                                  }
                                  local_af4.unused =
                                       -(uint)(puVar40 < (uint)local_a88.unused) & 0xc0000095;
                                  local_aac.unused = local_a90.unused;
                                  if (local_af4.unused < 0) goto LAB_100174c9;
                                  local_a94.unused = local_a94.unused + 1;
                                } while ((uint)local_a94.unused < 3);
                                local_a94.unused = *(int *)local_a90.unused;
                                local_aac.unused = -1;
                                if ((uint)local_a90.unused <= (int *)(local_a90.unused + 4)) {
                                  local_aac.unused = local_a90.unused + 4;
                                }
                                local_af4.unused =
                                     -(uint)((int *)(local_a90.unused + 4) < (uint)local_a90.unused)
                                     & 0xc0000095;
                                if (local_af4.unused < 0) {
                                  local_a94.unused = (int)local_be0;
                                }
                                else {
                                  local_be4.unused = local_aac.unused;
                                  if ((int *)local_a94.unused == (int *)0x0) {
                                    local_be4.unused = 0;
                                  }
                                }
LAB_100174d7:
                                HVar37.unused = local_af4.unused;
                                local_a8c.unused = local_a88.unused;
                                if (-1 < local_af4.unused) {
                                  if ((int *)local_c7c.unused == (int *)0x0) {
                                    local_af4.unused = -0x3ffffff3;
                                  }
                                  else {
                                    local_aac.unused = 0;
                                    HVar37.unused = local_c7c.unused;
                                    do {
                                      local_a80.unused = *(int *)HVar37.unused;
                                      local_a88.unused = HVar37.unused + 4;
                                      local_a84.unused = HVar37.unused + 4;
                                      if ((uint)local_a88.unused < (uint)HVar37.unused) {
                                        local_a84.unused = -1;
                                      }
                                      local_af4.unused =
                                           -(uint)((uint)local_a88.unused < (uint)HVar37.unused) &
                                           0xc0000095;
                                      local_a90.unused = local_a84.unused;
                                      local_a8c.unused = local_a84.unused;
                                      if (local_af4.unused < 0) goto LAB_1001761d;
                                      piVar21 = (int *)(local_a80.unused + local_a84.unused);
                                      local_a80.unused = local_a84.unused + local_a80.unused;
                                      if (piVar21 < (uint)local_a84.unused) {
                                        local_a80.unused = -1;
                                      }
                                      local_af4.unused =
                                           -(uint)(piVar21 < (uint)local_a84.unused) & 0xc0000095;
                                      local_a90.unused = local_a80.unused;
                                      local_a88.unused = local_a80.unused;
                                      if (local_af4.unused < 0) goto LAB_1001761d;
                                      local_aac.unused = local_aac.unused + 1;
                                      HVar37.unused = local_a80.unused;
                                    } while ((uint)local_aac.unused < &DAT_00000004);
                                    local_aac.unused = -1;
                                    if ((uint)local_a80.unused <= (int *)(local_a80.unused + 4)) {
                                      local_aac.unused = local_a80.unused + 4;
                                    }
                                    local_af4.unused =
                                         -(uint)((int *)(local_a80.unused + 4) <
                                                (uint)local_a80.unused) & 0xc0000095;
                                    if (-1 < local_af4.unused) {
                                      local_bc0 = *(int *)local_a80.unused;
                                      local_ba0.unused = local_aac.unused;
                                      if (local_bc0 == 0) {
                                        local_ba0.unused = 0;
                                      }
                                    }
                                  }
LAB_1001761d:
                                  if (-1 < local_af4.unused) {
                                    if (local_bc0 != 4) goto LAB_10013c04;
                                    local_b9c.unused = *(int *)local_ba0.unused;
                                  }
                                  HVar37.unused = local_af4.unused;
                                  local_aac.unused = local_b9c.unused;
                                  if (-1 < local_af4.unused) {
                                    if ((int *)local_c7c.unused == (int *)0x0) {
                                      local_af4.unused = -0x3ffffff3;
                                      HVar37.unused = local_a80.unused;
                                    }
                                    else {
                                      local_a90.unused = 0;
                                      HVar37.unused = local_c7c.unused;
                                      do {
                                        local_a88.unused = *(int *)HVar37.unused;
                                        local_a8c.unused = HVar37.unused + 4;
                                        local_a80.unused = HVar37.unused + 4;
                                        if ((uint)local_a8c.unused < (uint)HVar37.unused) {
                                          local_a80.unused = -1;
                                        }
                                        local_af4.unused =
                                             -(uint)((uint)local_a8c.unused < (uint)HVar37.unused) &
                                             0xc0000095;
                                        local_a98.unused = local_a80.unused;
                                        local_a84.unused = local_a80.unused;
                                        HVar37.unused = local_a80.unused;
                                        if (local_af4.unused < 0) goto LAB_10017784;
                                        puVar40 = (undefined4 *)
                                                  (local_a88.unused + local_a80.unused);
                                        local_a88.unused = local_a80.unused + local_a88.unused;
                                        if (puVar40 < (uint)local_a80.unused) {
                                          local_a88.unused = -1;
                                        }
                                        local_af4.unused =
                                             -(uint)(puVar40 < (uint)local_a80.unused) & 0xc0000095;
                                        local_a8c.unused = local_a88.unused;
                                        HVar37.unused = local_a88.unused;
                                        if (local_af4.unused < 0) goto LAB_10017784;
                                        local_a90.unused = local_a90.unused + 1;
                                        HVar37.unused = local_a88.unused;
                                      } while ((uint)local_a90.unused < (int *)0x5);
                                      piVar21 = (int *)0xffffffff;
                                      if ((uint)local_a88.unused <= (int *)(local_a88.unused + 4)) {
                                        piVar21 = (int *)(local_a88.unused + 4);
                                      }
                                      local_af4.unused =
                                           -(uint)((int *)(local_a88.unused + 4) <
                                                  (uint)local_a88.unused) & 0xc0000095;
                                      HVar37.unused = local_a88.unused;
                                      if (-1 < local_af4.unused) {
                                        local_b98 = *(int *)local_a88.unused;
                                        if (local_b98 == 0) {
                                          piVar21 = (int *)0x0;
                                        }
                                        local_b94 = piVar21;
                                        HVar37.unused = local_a88.unused;
                                      }
                                    }
LAB_10017784:
                                    local_a80.unused = HVar37.unused;
                                    piVar21 = (int *)0x0;
                                    if (-1 < local_af4.unused) {
                                      if (local_b98 == 4) {
                                        piVar21 = (int *)*local_b94;
                                      }
                                      else {
                                        local_af4.unused = -0x3fffffdd;
                                      }
                                    }
                                    HVar37.unused = local_af4.unused;
                                    if (-1 < local_af4.unused) {
                                      if ((local_ae4.unused == local_c6c.unused) &&
                                         (local_aec.unused == local_ac4.unused)) {
                                        local_b40 = piVar21;
                                        local_b38.unused = local_be8.unused;
                                        if (((uint)local_b9c.unused <= &DAT_00000004) &&
                                           ((uint)local_a94.unused <= &DAT_00000004)) {
                                          memcpy((void *)local_ac8.unused,(void *)local_be4.unused,
                                                 local_a94.unused);
                                          goto LAB_10017813;
                                        }
                                        HVar37.unused = -0x7ff8ff86;
                                        goto LAB_10017823;
                                      }
                                      goto LAB_10017959;
                                    }
                                  }
                                }
                              }
                              goto LAB_10017829;
                            }
                          }
LAB_10017959:
                          HVar37.unused = -0x3ffb2aff;
                          goto LAB_10017823;
                        }
                      }
LAB_10017395:
                      HVar37.unused = -0x3ffffff3;
                      goto LAB_10017823;
                    }
                  }
                }
              }
            }
LAB_10017813:
            if ((-1 < HVar37.unused) && ((int *)local_ac0.unused != (int *)0x0)) {
              HVar37.unused = local_ac0.unused;
              goto LAB_10017823;
            }
          }
        }
      }
    }
LAB_10017829:
    HVar39.unused = local_c70.unused;
    HVar20.unused = 0;
    local_c74.unused = 0;
    local_c78 = (int *)0x0;
    if ((int *)local_c70.unused != (int *)0x0) {
      pvVar11 = GetProcessHeap();
      HeapFree(pvVar11,0,(LPVOID)HVar39.unused);
      local_c70.unused = 0;
    }
    HVar39.unused = local_c7c.unused;
    local_c80 = (int *)0x0;
    local_c84 = (int *)0x0;
    if ((int *)local_c7c.unused != (int *)0x0) {
      pvVar11 = GetProcessHeap();
      HeapFree(pvVar11,0,(LPVOID)HVar39.unused);
      local_c7c.unused = 0;
    }
    HVar39.unused = local_ab0.unused;
    if ((int *)local_ab0.unused != (int *)0x0) {
      pvVar11 = GetProcessHeap();
      HeapFree(pvVar11,0,(LPVOID)HVar39.unused);
    }
    HVar39.unused = local_ad8.unused;
    if ((int *)local_ad8.unused != (int *)0x0) {
      pvVar11 = GetProcessHeap();
      HeapFree(pvVar11,0,(LPVOID)HVar39.unused);
    }
    piVar21 = local_b40;
    if (HVar37.unused < 0) goto LAB_1001fefe;
    if (local_b40 != (int *)0x0) {
      local_b90 = 0;
      DAT_10090464 = local_b40;
      DVar45 = GetModuleFileNameW((HMODULE)&IMAGE_DOS_HEADER_10000000,local_2d4,0x104);
      if (DVar45 != 0) {
        if (DVar45 == 0x104) {
          DVar45 = GetLastError();
          if (DVar45 == 0x7a) goto LAB_1001cf43;
        }
        puVar6 = (undefined*)(PTR_FUN_1008fc54);
        uVar60 = 0x403;
        uVar58 = 0;
        uVar61 = 0;
        __empty_global_delete();
        HVar37.unused = ((code)puVar6)(uVar61,uVar58,uVar60);
        puVar6 = PTR_FUN_1008fc24;
        local_aa4.unused = HVar37.unused;
        if ((int *)HVar37.unused == (int *)0x0) {
          GetLastError();
        }
        else {
          __empty_global_delete();
          _DAT_10090b88 = ((code)puVar6)();
          local_ac4.unused = (int)DAT_10090464;
          memset(&local_788,0,0x54);
          local_518 = 0;
          local_bd0 = 0;
          local_bcc = 0;
          local_a9c.unused = 0;
          local_368 = 0;
          iStack_364 = 0;
          HStack_360.unused = 0;
          HStack_35c.unused = 0;
          local_a94.unused = 0;
          pHVar47 = &local_514;
          for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
            pHVar47->unused = 0;
            pHVar47 = pHVar47 + 1;
          }
          do {
            iVar10 = 0;
            LOCK();
            if (DAT_10090b98 == 0) {
              DAT_10090b98 = 1;
            }
            else {
              iVar10 = DAT_10090b98;
            }
            UNLOCK();
          } while (iVar10 != 0);
          if (DAT_10090b94 == 0) {
            local_aac.unused = 0;
            local_a90.unused = 0;
            local_a80.unused = 0;
            local_a88.unused = 0;
            local_a8c.unused = 0;
            local_a84.unused = 0;
            pvVar11 = GetProcessHeap();
            local_a98.unused = (int)HeapAlloc(pvVar11,0,0x338);
            HVar37.unused = local_a98.unused;
            if ((HMODULE)local_a98.unused == (HMODULE)0x0) {
              local_a84.unused = -0x7ff8fff2;
            }
            else {
              local_ab8.unused = -1;
              local_ab0.unused = local_a98.unused + 7;
              local_ab4.unused = 0;
              bVar19 = 0;
              local_ac8.unused = 0;
              local_aa8.unused = (int)&DAT_100073b2;
              local_b88.unused = HVar20.unused;
              do {
                GhidraSub(&(local_ad8.unused), 3, 1) = *(undefined1 *)(local_aa8.unused + -2);
                GhidraSub(&(local_ad8.unused), 2, 1) = *(undefined1 *)(local_aa8.unused + -1);
                GhidraSub(&(local_ad8.unused), 1, 1) = *(undefined1 *)local_aa8.unused;
                GhidraSub(&(local_ad8.unused), 0, 1) = *(undefined1 *)(local_aa8.unused + 1);
                local_abc.unused = HVar20.unused ^ local_ad8.unused;
                GhidraSub(&(local_acc.unused), 3, 1) = *(undefined1 *)(local_aa8.unused + 2);
                GhidraSub(&(local_acc.unused), 2, 1) = *(undefined1 *)(local_aa8.unused + 3);
                GhidraSub(&(local_acc.unused), 1, 1) = *(undefined1 *)(local_aa8.unused + 4);
                HVar39.unused = local_aa8.unused + 8;
                GhidraSub(&(local_acc.unused), 0, 1) = *(undefined1 *)(local_aa8.unused + 5);
                uVar43 = local_b88.unused ^ local_acc.unused ^ local_abc.unused ^ 0xac987321;
                uVar42 = (uVar43 + 0x54969fa2 >> 0x1b | (uVar43 + 0x54969fa2) * 0x20) * 0x137f +
                         (uVar43 >> 0x16 | uVar43 << 10) ^ local_abc.unused;
                uVar43 = ((uVar42 + 0x7f1137f) * 0x800000 | uVar42 + 0x7f1137f >> 9) * 0xab69 -
                         (uVar42 >> 0x1e | uVar42 << 2) ^ uVar43;
                uVar42 = (uVar43 - 0x137f) * 0x605e - (uVar43 >> 0xd) ^ uVar42;
                uVar43 = ((uVar42 ^ 0xab69) << 6 | uVar42 >> 0x1a) * 0x7f1 -
                         (uVar42 >> 0x1e | uVar42 << 2) ^ uVar43;
                uVar42 = 0x7f1137f - (uVar43 ^ 0xab69605e) ^ uVar42;
                uVar43 = (uVar42 << 0x1a | uVar42 >> 6) ^ (uVar42 ^ 0x137f) * 0xab69 ^ uVar43;
                uVar42 = (uVar43 + 0x7f1137f >> 0xf | (uVar43 + 0x7f1137f) * 0x20000) * 0x605e +
                         (uVar43 >> 0x1e | uVar43 << 2) ^ uVar42;
                uVar43 = ((uVar42 + 0x54969fa2) * 0x40000 | uVar42 + 0x54969fa2 >> 0xe) * 0x7f1 -
                         (uVar42 >> 0x18 | uVar42 << 8) ^ uVar43;
                uVar42 = ((uVar43 ^ 0xab69605e) << 0x14 | (uVar43 ^ 0xab69605e) >> 0xc) * 0x137f ^
                         (uVar43 << 0x16 | uVar43 >> 10) ^ uVar42;
                uVar43 = (uVar42 ^ 0x7f1) * 0xab69 ^ uVar42 >> 10 ^ uVar43;
                uVar42 = ((~uVar43 << 0x1b | ~uVar43 >> 5) + 0x605e) * 0x7f1 ^ uVar42;
                uVar43 = uVar42 - 0x7f1 ^ uVar43;
                uVar32 = uVar43 ^ 0xab69605e;
                uVar43 = uVar43 ^ 0xab6967af;
                uVar42 = uVar42 ^ (uVar43 >> 0x1e | uVar43 << 2) * 0x137f + (uVar32 >> 2);
                uVar32 = uVar32 ^ (uVar42 >> 0x19 | uVar42 << 7) +
                                  ((uVar42 + 0xf80eec81) * 0x4000000 | uVar42 + 0xf80eec81 >> 6) *
                                  0xab69;
                uVar42 = uVar42 ^ (uVar32 >> 9 | uVar32 << 0x17) + (uVar32 ^ 0x137f) * 0x605e;
                uVar32 = uVar32 ^ (uVar42 >> 0x19 | uVar42 << 7) +
                                  (uVar42 >> 0x1b | (uVar42 ^ 0xab69) << 5) * 0x7f1;
                uVar33 = uVar32 ^ uVar42 ^ 0xac987321;
                uVar32 = uVar32 ^ ((uVar33 >> 3 | uVar33 << 0x1d) - 0xab69) * 0x137f;
                uVar33 = (uVar32 + 0xf80eec81 >> 1) * 0x605e - (uVar32 >> 6 | uVar32 << 0x1a) ^
                         uVar33;
                uVar32 = uVar32 ^ (uVar33 >> 0x12 | uVar33 << 0xe) +
                                  (uVar33 + 0xab69605e >> 0x1d | (uVar33 + 0xab69605e) * 8) * 0x7f1;
                uVar33 = uVar33 ^ (uVar32 + 0xab69605e >> 0x11 | (uVar32 + 0xab69605e) * 0x8000) *
                                  0x137f - (uVar32 >> 0xe | uVar32 << 0x12);
                uVar32 = uVar32 ^ (uVar33 ^ 0x605e) * 0xab69 ^ uVar33 >> 3;
                uVar35 = uVar32 ^ local_ab8.unused;
                uVar33 = uVar33 ^ (uVar32 >> 0x1e | uVar32 << 2) ^
                                  (uVar32 >> 0x1c | (uVar32 ^ 0x7f1137f) << 4) * 0x605e ^
                                  local_ab4.unused;
                *(char *)(local_ab0.unused + -4) = (char)uVar33;
                GhidraSub(&(local_b88.unused), 0, 1) = (undefined1)uVar35;
                *(undefined1 *)local_ab0.unused = (undefined1)local_b88.unused;
                GhidraSub(&(local_b1c.unused), 0, 1) = (undefined1)(uVar33 >> 8);
                *(undefined1 *)(local_ab0.unused + -5) = (undefined1)local_b1c.unused;
                uVar43 = (uVar33 << 0x18 | uVar33 >> 8) >> 8;
                GhidraSub(&(local_b88.unused), 0, 1) = (undefined1)(uVar35 >> 8);
                *(undefined1 *)(local_ab0.unused + -1) = (undefined1)local_b88.unused;
                uVar42 = (uVar35 << 0x18 | uVar35 >> 8) >> 8;
                GhidraSub(&(local_b1c.unused), 0, 1) = (undefined1)(uVar33 >> 0x10);
                *(undefined1 *)(local_ab0.unused + -6) = (undefined1)local_b1c.unused;
                uVar32 = ((uVar33 >> 8) << 0x18 | uVar43) >> 8;
                GhidraSub(&(local_b88.unused), 0, 1) = (undefined1)(uVar35 >> 0x10);
                *(undefined1 *)(local_ab0.unused + -2) = (undefined1)local_b88.unused;
                uVar34 = ((uVar35 >> 8) << 0x18 | uVar42) >> 8;
                GhidraSub(&(local_b1c.unused), 0, 1) = (undefined1)(uVar33 >> 0x18);
                *(undefined1 *)(local_ab0.unused + -7) = (undefined1)local_b1c.unused;
                GhidraSub(&(local_b88.unused), 0, 1) = (undefined1)(uVar35 >> 0x18);
                *(undefined1 *)(local_ab0.unused + -3) = (undefined1)local_b88.unused;
                HVar20.unused = uVar32 << 0x18 | (uVar43 << 0x18 | uVar32) >> 8;
                local_b88.unused = uVar34 << 0x18 | (uVar42 << 0x18 | uVar34) >> 8;
                local_ab0.unused = local_ab0.unused + 8;
                local_ac8.unused = local_ac8.unused + 1;
                local_ab8.unused = local_acc.unused;
                local_ab4.unused = local_ad8.unused;
                local_aa8.unused = HVar39.unused;
              } while ((uint)local_ac8.unused < (int *)0x67);
              uVar43 = 0;
              do {
                bVar19 = bVar19 ^ *(byte *)(uVar43 + local_a98.unused);
                uVar43 = uVar43 + 1;
              } while (uVar43 < 0x338);
              local_b1c.unused = HVar20.unused;
              if (bVar19 == 0x40) {
                local_a8c.unused = 0x338;
                HVar37.unused = 0;
                HVar20.unused = local_a98.unused;
                local_a88.unused = local_a98.unused;
              }
              else {
                local_a84.unused = -0x3ffb2aff;
                HVar20.unused = 0;
              }
            }
            uVar43 = 0;
            if ((HMODULE)HVar37.unused != (HMODULE)0x0) {
              pvVar11 = GetProcessHeap();
              HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
            }
            if (local_a84.unused < 0) {
LAB_10018114:
              HVar20.unused = -0x3fffff86;
            }
            else {
              ((undefined1 *)(local_a8c.unused + -1))[HVar20.unused] = 0;
              memset(&DAT_10090468,0,0x40);
              while (HVar37.unused = local_a80.unused, *(char *)HVar20.unused != '\0') {
                HVar39.unused = HVar20.unused;
                do {
                  sVar3 = *(short *)HVar39.unused;
                  HVar39.unused = HVar39.unused + 2;
                } while (sVar3 != 0);
                local_a8c.unused =
                     HVar20.unused + ((HVar39.unused - (int)(HVar20.unused + 2) >> 1) + 1) * 2;
                ppHVar1 = (HMODULE *)(&DAT_10090468 + local_a80.unused * 4);
                BVar12 = GetModuleHandleExW(0,(LPCWSTR)HVar20.unused,ppHVar1);
                if (BVar12 == 0) goto LAB_10018114;
                local_a90.unused = 0;
                if (((short)(*ppHVar1)->unused == 0x5a4d) &&
                   (uVar42 = (*ppHVar1)[0xf].unused, uVar42 < 0x10000000)) {
                  local_a84.unused = (int)*ppHVar1;
                  pHVar38 = (HMODULE)(uVar42 + local_a84.unused);
                  if ((pHVar38 < (uint)local_a84.unused) || (pHVar38->unused != 0x4550))
                  goto LAB_10018055;
                  sVar3 = (short)pHVar38[6].unused;
                  if ((sVar3 == 0x10b) || (sVar3 == 0x20b)) {
                    iVar10 = pHVar38[0x1f].unused;
                    (&DAT_10090470)[HVar37.unused * 4] = pHVar38[0x1e].unused;
                    (&DAT_10090474)[HVar37.unused * 4] = iVar10;
                    (&DAT_1009046c)[HVar37.unused * 4] = pHVar38[0x14].unused;
                  }
                  else {
                    local_a90.unused = -0x3ffffff3;
                  }
                }
                else {
LAB_10018055:
                  local_a90.unused = -0x3fffff85;
                }
                HVar37.unused = *(int *)local_a8c.unused;
                HVar20.unused = local_a8c.unused + 4;
                local_a8c.unused = HVar37.unused;
                if ((undefined4 *)HVar37.unused != (undefined4 *)0x0) {
                  local_ab4.unused = local_a80.unused << 4;
                  local_a98.unused = 0;
                  local_a84.unused = HVar20.unused;
                  HVar37.unused = local_a90.unused;
                  do {
                    do {
                      cVar2 = *(char *)HVar20.unused;
                      HVar20.unused = HVar20.unused + 1;
                    } while (cVar2 != '\0');
                    local_ab8.unused = local_a84.unused;
                    if (-1 < HVar37.unused) {
                      pFVar13 = GetProcAddress(*(HMODULE *)((int)&DAT_10090468 + local_ab4.unused),
                                               (LPCSTR)local_a84.unused);
                      if (pFVar13 == (FARPROC)0x0) goto LAB_1001811b;
                      (&PTR_FUN_1008fbd8)[local_aac.unused] = pFVar13;
                      HVar37.unused = local_a90.unused;
                    }
                    local_aac.unused = local_aac.unused + 1;
                    local_a98.unused = local_a98.unused + 1;
                    local_a84.unused = HVar20.unused;
                  } while ((uint)local_a98.unused < (uint)local_a8c.unused);
                }
                local_a80.unused = local_a80.unused + 1;
              }
LAB_1001811b:
              HVar20.unused = local_a90.unused;
            }
            HVar37.unused = local_a88.unused;
            if ((HMODULE)local_a88.unused != (HMODULE)0x0) {
              pvVar11 = GetProcessHeap();
              HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
            }
            if (HVar20.unused < 0) {
              uVar42 = uVar43;
              do {
                if ((HMODULE)(&DAT_10090468)[uVar42 * 4] != (HMODULE)0x0) {
                  FreeLibrary((HMODULE)(&DAT_10090468)[uVar42 * 4]);
                }
                uVar42 = uVar42 + 1;
              } while (uVar42 < 4);
              memset(&DAT_10090468,0,0x40);
              uVar42 = 4;
              uVar32 = uVar43;
              do {
                uVar34 = uVar42;
                uVar43 = uVar43 + 1;
                *(undefined4 *)((int)&PTR_FUN_1008fbd8 + uVar32) =
                     *(undefined4 *)((int)&PTR_FUN_10002dd0 + uVar32);
                uVar42 = uVar34 + 4;
                uVar32 = uVar34;
              } while (uVar43 < 0x2e);
            }
          }
          HVar37.unused = 0;
          if (-1 < HVar20.unused) {
            DAT_10090b94 = DAT_10090b94 + 1;
          }
          LOCK();
          DAT_10090b98 = 0;
          UNLOCK();
          local_20 = 0;
          local_1c = 0;
          local_3f8 = 0;
          local_aac.unused = 0;
          local_a90.unused = 0;
          local_b74 = (undefined4 *)0x0;
          local_3f4 = 0;
          local_a80.unused = 0;
          local_a88.unused = 0;
          local_a8c.unused = 0;
          local_3f0.unused = 0;
          local_3ec.unused = 0;
          do {
            iVar10 = 0;
            LOCK();
            if (DAT_10090b98 == 0) {
              DAT_10090b98 = 1;
            }
            else {
              iVar10 = DAT_10090b98;
            }
            UNLOCK();
          } while (iVar10 != 0);
          if (DAT_10090b94 == 0) {
            local_a84.unused = 0;
            local_a98.unused = 0;
            local_ab4.unused = 0;
            local_ab8.unused = 0;
            local_abc.unused = 0;
            pvVar11 = GetProcessHeap();
            local_ac8.unused = (int)HeapAlloc(pvVar11,0,0x338);
            HVar39.unused = local_ac8.unused;
            if ((int *)local_ac8.unused == (int *)0x0) {
              iVar10 = -0x7ff8fff2;
            }
            else {
              local_aa8.unused = -1;
              local_ac0.unused = local_ac8.unused + 7;
              local_ab0.unused = 0;
              bVar19 = 0;
              local_acc.unused = 0;
              local_ae4.unused = (int)&DAT_100073b2;
              local_b70.unused = HVar37.unused;
              do {
                GhidraSub(&(local_aec.unused), 3, 1) = *(undefined1 *)(local_ae4.unused + -2);
                GhidraSub(&(local_aec.unused), 2, 1) = *(undefined1 *)(local_ae4.unused + -1);
                GhidraSub(&(local_aec.unused), 1, 1) = *(undefined1 *)local_ae4.unused;
                GhidraSub(&(local_aec.unused), 0, 1) = *(undefined1 *)(local_ae4.unused + 1);
                local_ad8.unused = HVar37.unused ^ local_aec.unused;
                GhidraSub(&(local_ad4.unused), 3, 1) = *(undefined1 *)(local_ae4.unused + 2);
                GhidraSub(&(local_ad4.unused), 2, 1) = *(undefined1 *)(local_ae4.unused + 3);
                GhidraSub(&(local_ad4.unused), 1, 1) = *(undefined1 *)(local_ae4.unused + 4);
                HVar20.unused = local_ae4.unused + 8;
                GhidraSub(&(local_ad4.unused), 0, 1) = *(undefined1 *)(local_ae4.unused + 5);
                uVar43 = local_b70.unused ^ local_ad4.unused ^ local_ad8.unused ^ 0xac987321;
                uVar42 = (uVar43 + 0x54969fa2 >> 0x1b | (uVar43 + 0x54969fa2) * 0x20) * 0x137f +
                         (uVar43 >> 0x16 | uVar43 << 10) ^ local_ad8.unused;
                uVar43 = ((uVar42 + 0x7f1137f) * 0x800000 | uVar42 + 0x7f1137f >> 9) * 0xab69 -
                         (uVar42 >> 0x1e | uVar42 << 2) ^ uVar43;
                uVar42 = (uVar43 - 0x137f) * 0x605e - (uVar43 >> 0xd) ^ uVar42;
                uVar43 = ((uVar42 ^ 0xab69) << 6 | uVar42 >> 0x1a) * 0x7f1 -
                         (uVar42 >> 0x1e | uVar42 << 2) ^ uVar43;
                uVar42 = 0x7f1137f - (uVar43 ^ 0xab69605e) ^ uVar42;
                uVar43 = (uVar42 << 0x1a | uVar42 >> 6) ^ (uVar42 ^ 0x137f) * 0xab69 ^ uVar43;
                uVar42 = (uVar43 + 0x7f1137f >> 0xf | (uVar43 + 0x7f1137f) * 0x20000) * 0x605e +
                         (uVar43 >> 0x1e | uVar43 << 2) ^ uVar42;
                uVar43 = ((uVar42 + 0x54969fa2) * 0x40000 | uVar42 + 0x54969fa2 >> 0xe) * 0x7f1 -
                         (uVar42 >> 0x18 | uVar42 << 8) ^ uVar43;
                uVar42 = ((uVar43 ^ 0xab69605e) << 0x14 | (uVar43 ^ 0xab69605e) >> 0xc) * 0x137f ^
                         (uVar43 << 0x16 | uVar43 >> 10) ^ uVar42;
                uVar43 = (uVar42 ^ 0x7f1) * 0xab69 ^ uVar42 >> 10 ^ uVar43;
                uVar42 = ((~uVar43 << 0x1b | ~uVar43 >> 5) + 0x605e) * 0x7f1 ^ uVar42;
                uVar43 = uVar42 - 0x7f1 ^ uVar43;
                uVar32 = uVar43 ^ 0xab69605e;
                uVar43 = uVar43 ^ 0xab6967af;
                uVar42 = uVar42 ^ (uVar43 >> 0x1e | uVar43 << 2) * 0x137f + (uVar32 >> 2);
                uVar32 = uVar32 ^ (uVar42 >> 0x19 | uVar42 << 7) +
                                  ((uVar42 + 0xf80eec81) * 0x4000000 | uVar42 + 0xf80eec81 >> 6) *
                                  0xab69;
                uVar42 = uVar42 ^ (uVar32 >> 9 | uVar32 << 0x17) + (uVar32 ^ 0x137f) * 0x605e;
                uVar32 = uVar32 ^ (uVar42 >> 0x19 | uVar42 << 7) +
                                  (uVar42 >> 0x1b | (uVar42 ^ 0xab69) << 5) * 0x7f1;
                uVar33 = uVar32 ^ uVar42 ^ 0xac987321;
                uVar32 = uVar32 ^ ((uVar33 >> 3 | uVar33 << 0x1d) - 0xab69) * 0x137f;
                uVar33 = (uVar32 + 0xf80eec81 >> 1) * 0x605e - (uVar32 >> 6 | uVar32 << 0x1a) ^
                         uVar33;
                uVar32 = uVar32 ^ (uVar33 >> 0x12 | uVar33 << 0xe) +
                                  (uVar33 + 0xab69605e >> 0x1d | (uVar33 + 0xab69605e) * 8) * 0x7f1;
                uVar33 = uVar33 ^ (uVar32 + 0xab69605e >> 0x11 | (uVar32 + 0xab69605e) * 0x8000) *
                                  0x137f - (uVar32 >> 0xe | uVar32 << 0x12);
                uVar32 = uVar32 ^ (uVar33 ^ 0x605e) * 0xab69 ^ uVar33 >> 3;
                uVar35 = uVar32 ^ local_aa8.unused;
                uVar33 = uVar33 ^ (uVar32 >> 0x1e | uVar32 << 2) ^
                                  (uVar32 >> 0x1c | (uVar32 ^ 0x7f1137f) << 4) * 0x605e ^
                                  local_ab0.unused;
                *(char *)(local_ac0.unused + -4) = (char)uVar33;
                GhidraSub(&(local_b70.unused), 0, 1) = (undefined1)uVar35;
                *(undefined1 *)local_ac0.unused = (undefined1)local_b70.unused;
                GhidraSub(&(local_b20.unused), 0, 1) = (undefined1)(uVar33 >> 8);
                *(undefined1 *)(local_ac0.unused + -5) = (undefined1)local_b20.unused;
                uVar43 = (uVar33 << 0x18 | uVar33 >> 8) >> 8;
                GhidraSub(&(local_b70.unused), 0, 1) = (undefined1)(uVar35 >> 8);
                *(undefined1 *)(local_ac0.unused + -1) = (undefined1)local_b70.unused;
                uVar42 = (uVar35 << 0x18 | uVar35 >> 8) >> 8;
                GhidraSub(&(local_b20.unused), 0, 1) = (undefined1)(uVar33 >> 0x10);
                *(undefined1 *)(local_ac0.unused + -6) = (undefined1)local_b20.unused;
                uVar32 = ((uVar33 >> 8) << 0x18 | uVar43) >> 8;
                GhidraSub(&(local_b70.unused), 0, 1) = (undefined1)(uVar35 >> 0x10);
                *(undefined1 *)(local_ac0.unused + -2) = (undefined1)local_b70.unused;
                uVar34 = ((uVar35 >> 8) << 0x18 | uVar42) >> 8;
                GhidraSub(&(local_b20.unused), 0, 1) = (undefined1)(uVar33 >> 0x18);
                *(undefined1 *)(local_ac0.unused + -7) = (undefined1)local_b20.unused;
                GhidraSub(&(local_b70.unused), 0, 1) = (undefined1)(uVar35 >> 0x18);
                *(undefined1 *)(local_ac0.unused + -3) = (undefined1)local_b70.unused;
                HVar37.unused = uVar32 << 0x18 | (uVar43 << 0x18 | uVar32) >> 8;
                local_b70.unused = uVar34 << 0x18 | (uVar42 << 0x18 | uVar34) >> 8;
                local_ac0.unused = local_ac0.unused + 8;
                local_acc.unused = local_acc.unused + 1;
                local_ae4.unused = HVar20.unused;
                local_ab0.unused = local_aec.unused;
                local_aa8.unused = local_ad4.unused;
              } while ((uint)local_acc.unused < (int *)0x67);
              uVar43 = 0;
              do {
                bVar19 = bVar19 ^ *(byte *)(uVar43 + local_ac8.unused);
                uVar43 = uVar43 + 1;
              } while (uVar43 < 0x338);
              local_b20.unused = HVar37.unused;
              if (bVar19 == 0x40) {
                local_abc.unused = 0x338;
                iVar10 = 0;
                HVar39.unused = 0;
                local_ab8.unused = local_ac8.unused;
              }
              else {
                iVar10 = -0x3ffb2aff;
              }
            }
            uVar43 = 0;
            if ((int *)HVar39.unused != (int *)0x0) {
              pvVar11 = GetProcessHeap();
              HeapFree(pvVar11,0,(LPVOID)HVar39.unused);
            }
            HVar37.unused = local_ab8.unused;
            if (iVar10 < 0) {
LAB_1001890c:
              HVar37.unused = -0x3fffff86;
            }
            else {
              *(undefined1 *)(local_abc.unused + -1 + local_ab8.unused) = 0;
              memset(&DAT_10090468,0,0x40);
              while (HVar39.unused = local_ab4.unused, *(char *)HVar37.unused != '\0') {
                HVar20.unused = HVar37.unused;
                do {
                  sVar3 = *(short *)HVar20.unused;
                  HVar20.unused = HVar20.unused + 2;
                } while (sVar3 != 0);
                local_abc.unused =
                     HVar37.unused + ((HVar20.unused - (HVar37.unused + 2) >> 1) + 1) * 2;
                ppHVar1 = (HMODULE *)(&DAT_10090468 + local_ab4.unused * 4);
                BVar12 = GetModuleHandleExW(0,(LPCWSTR)HVar37.unused,ppHVar1);
                if (BVar12 == 0) goto LAB_1001890c;
                local_a98.unused = 0;
                if (((short)(*ppHVar1)->unused == 0x5a4d) &&
                   (uVar42 = (*ppHVar1)[0xf].unused, uVar42 < 0x10000000)) {
                  local_ac8.unused = (int)*ppHVar1;
                  piVar21 = (int *)(uVar42 + local_ac8.unused);
                  if ((piVar21 < (uint)local_ac8.unused) || (*piVar21 != 0x4550)) goto LAB_1001884d;
                  if (((short)piVar21[6] == 0x10b) || ((short)piVar21[6] == 0x20b)) {
                    iVar10 = piVar21[0x1f];
                    (&DAT_10090470)[HVar39.unused * 4] = piVar21[0x1e];
                    (&DAT_10090474)[HVar39.unused * 4] = iVar10;
                    (&DAT_1009046c)[HVar39.unused * 4] = piVar21[0x14];
                  }
                  else {
                    local_a98.unused = -0x3ffffff3;
                  }
                }
                else {
LAB_1001884d:
                  local_a98.unused = -0x3fffff85;
                }
                HVar39.unused = *(int *)local_abc.unused;
                HVar37.unused = local_abc.unused + 4;
                local_abc.unused = HVar39.unused;
                if ((int *)HVar39.unused != (int *)0x0) {
                  local_aa8.unused = local_ab4.unused << 4;
                  local_ab0.unused = 0;
                  local_ac8.unused = HVar37.unused;
                  HVar39.unused = local_a98.unused;
                  do {
                    do {
                      cVar2 = *(char *)HVar37.unused;
                      HVar37.unused = HVar37.unused + 1;
                    } while (cVar2 != '\0');
                    local_ad8.unused = local_ac8.unused;
                    if (-1 < HVar39.unused) {
                      pFVar13 = GetProcAddress(*(HMODULE *)((int)&DAT_10090468 + local_aa8.unused),
                                               (LPCSTR)local_ac8.unused);
                      if (pFVar13 == (FARPROC)0x0) goto LAB_10018913;
                      (&PTR_FUN_1008fbd8)[local_a84.unused] = pFVar13;
                      HVar39.unused = local_a98.unused;
                    }
                    local_a84.unused = local_a84.unused + 1;
                    local_ab0.unused = local_ab0.unused + 1;
                    local_ac8.unused = HVar37.unused;
                  } while ((uint)local_ab0.unused < (uint)local_abc.unused);
                }
                local_ab4.unused = local_ab4.unused + 1;
              }
LAB_10018913:
              HVar37.unused = local_a98.unused;
            }
            HVar39.unused = local_ab8.unused;
            if ((int *)local_ab8.unused != (int *)0x0) {
              pvVar11 = GetProcessHeap();
              HeapFree(pvVar11,0,(LPVOID)HVar39.unused);
            }
            if (HVar37.unused < 0) {
              uVar42 = uVar43;
              do {
                if ((HMODULE)(&DAT_10090468)[uVar42 * 4] != (HMODULE)0x0) {
                  FreeLibrary((HMODULE)(&DAT_10090468)[uVar42 * 4]);
                }
                uVar42 = uVar42 + 1;
              } while (uVar42 < 4);
              memset(&DAT_10090468,0,0x40);
              uVar42 = 4;
              uVar32 = uVar43;
              do {
                uVar34 = uVar42;
                uVar43 = uVar43 + 1;
                *(undefined4 *)((int)&PTR_FUN_1008fbd8 + uVar32) =
                     *(undefined4 *)((int)&PTR_FUN_10002dd0 + uVar32);
                uVar42 = uVar34 + 4;
                uVar32 = uVar34;
              } while (uVar43 < 0x2e);
            }
          }
          HVar39.unused = 0;
          if (-1 < HVar37.unused) {
            DAT_10090b94 = DAT_10090b94 + 1;
          }
          LOCK();
          DAT_10090b98 = 0;
          UNLOCK();
          memset(&local_788,0,0x54);
          puVar6 = (undefined*)(PTR_FUN_1008fc54);
          local_368 = 0;
          iStack_364 = 0;
          uVar60 = 0x403;
          HStack_360.unused = 0;
          uVar58 = 0;
          uVar61 = 0;
          HStack_35c.unused = 0;
          local_a84.unused = local_ac4.unused & 0xf;
          local_20 = CONCAT22((short)((uint)local_ac4.unused >> 8),
                              (short)((uint)local_ac4.unused >> 4)) & 0xf000f;
          local_1c = (ushort)((uint)local_ac4.unused >> 0xc) & 0xf;
          __empty_global_delete();
          local_a98.unused = ((code)puVar6)(uVar61,uVar58,uVar60);
          puVar6 = PTR_FUN_1008fc28;
          if ((int *)local_a98.unused == (int *)0x0) {
            HVar39.unused = GetLastError();
            local_aac.unused = 0xffffff;
            HVar37.unused = HVar39.unused & 0xffffU | 0x80070000;
            if (HVar39.unused < 1) {
              HVar37.unused = HVar39.unused;
            }
            if (-1 < HVar37.unused) {
              HVar37.unused = -0x7fffbffb;
            }
            goto LAB_1001a1a8;
          }
          local_ab4.unused = 0;
          piVar21 = &local_b5c;
          local_bbc.unused = 0;
          uVar58 = 0;
          ppiVar48 = &local_b60;
          local_b4c.unused = 0;
          uVar61 = 8;
          local_b50 = (undefined4 *)0x0;
          local_b54 = (short *)0x0;
          local_b58 = (int *)0x0;
          local_b5c = 0;
          __empty_global_delete();
          iVar10 = ((code)puVar6)(uVar61,ppiVar48,uVar58,piVar21);
          if (iVar10 == 0) {
LAB_10018a9a:
            HVar20.unused = GetLastError();
            HVar37.unused = HVar20.unused & 0xffffU | 0x80070000;
            if (HVar20.unused < 1) {
              HVar37.unused = HVar20.unused;
            }
            if (-1 < HVar37.unused) {
              HVar37.unused = -0x7fffbffb;
            }
          }
          else {
            SVar22 = local_b5c * 2;
            pvVar11 = GetProcessHeap();
            local_b64 = HeapAlloc(pvVar11,0,SVar22);
            SP_unsigned_long_SP_MEM_unsigned_long__operator_assign
                      ((SP_unsigned_long_SP_MEM_unsigned_long *)&local_b54,local_b64);
            if (local_b54 != (short *)0x0) {
              iVar10 = (int)local_b60 * 4;
              pvVar11 = GetProcessHeap();
              local_b68 = HeapAlloc(pvVar11,0,iVar10 + 4);
              SP_unsigned_long_SP_MEM_unsigned_long__operator_assign
                        ((SP_unsigned_long_SP_MEM_unsigned_long *)&local_b58,local_b68);
              puVar6 = PTR_FUN_1008fc28;
              if (local_b58 != (int *)0x0) {
                piVar21 = &local_b5c;
                ppiVar48 = &local_b60;
                uVar61 = 8;
                psVar28 = local_b54;
                __empty_global_delete();
                iVar10 = ((code)puVar6)(uVar61,ppiVar48,psVar28,piVar21);
                if (iVar10 == 0) goto LAB_10018a9a;
                local_abc.unused = (int)local_b58;
                if (local_b58 == (int *)0x0) {
                  local_abc.unused = 0;
                }
                local_ab0.unused = 0;
                psVar28 = local_b54;
                while( true ) {
                  puVar6 = (undefined*)(PTR_FUN_1008fc30);
                  local_ac8.unused = local_abc.unused;
                  if (local_b60 <= (uint)local_ab0.unused) break;
                  uVar61 = 0;
                  local_ab8.unused = (int)psVar28;
                  __empty_global_delete();
                  iVar10 = ((code)puVar6)(psVar28,uVar61);
                  *(int *)local_abc.unused = iVar10;
                  HVar37.unused = local_ab8.unused;
                  do {
                    sVar3 = *(short *)HVar37.unused;
                    HVar37.unused = HVar37.unused + 2;
                  } while (sVar3 != 0);
                  local_abc.unused = local_ac8.unused + 4;
                  psVar28 = (short *)(local_ab8.unused +
                                     ((HVar37.unused - (int)(local_ab8.unused + 2) >> 1) + 1) * 2);
                  local_ab0.unused = local_ab0.unused + 1;
                }
                *(int *)local_abc.unused = 0x409;
                local_bbc.unused = (int)local_b58;
                local_ab8.unused = (int)local_b60 + 1;
                local_b58 = (int *)0x0;
                HVar37.unused = HVar39.unused;
                goto LAB_10018c36;
              }
            }
            HVar37.unused = -0x7ff8fff2;
          }
LAB_10018c36:
          SP_unsigned_char_SP_MEM_unsigned_char__Reset
                    ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_b58);
          SP_unsigned_char_SP_MEM_unsigned_char__Reset
                    ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_b54);
          puVar6 = (undefined*)(PTR_FUN_1008fc2c);
          if (HVar37.unused < 0) {
LAB_1001943f:
          }
          else {
            local_abc.unused = 0;
            HVar37.unused = HVar39.unused;
            if ((int *)local_ab8.unused != (int *)0x0) {
              do {
                HVar20.unused = HVar39.unused;
                do {
                  if ((int *)local_bbc.unused == (int *)0x0) {
                    HVar31.unused = HVar39.unused;
                  }
                  else {
                    HVar31.unused = local_bbc.unused;
                  }
                  if (*(int *)(HVar31.unused + HVar37.unused * 4) == (&DAT_10006fb8)[HVar20.unused])
                  {
                    local_abc.unused = HVar20.unused;
                    goto LAB_10018ca9;
                  }
                  HVar20.unused = HVar20.unused + 1;
                } while ((uint)HVar20.unused < (int *)0x26);
                HVar37.unused = HVar37.unused + 1;
              } while ((uint)HVar37.unused < (uint)local_ab8.unused);
            }
LAB_10018ca9:
            puVar25 = local_cc;
            uVar60 = 0;
            uVar58 = 0x55;
            uVar61 = (&DAT_10006fb8)[local_abc.unused];
            local_ab8.unused = 0;
            __empty_global_delete();
            iVar10 = ((code)puVar6)(uVar61,puVar25,uVar58,uVar60);
            puVar6 = PTR_FUN_1008fc20;
            if (iVar10 != 0) {
              puVar25 = local_418;
              uVar58 = 0x10;
              uVar61 = 0x58;
              puVar51 = local_cc;
              __empty_global_delete();
              iVar10 = ((code)puVar6)(puVar51,uVar61,puVar25,uVar58);
              if (0 < iVar10) {
                local_ab8.unused = local_40c >> 0x1b & 1;
              }
            }
            local_a80.unused = 0x100070d0;
            HVar37.unused = HVar39.unused;
            HVar20.unused = (int)&DAT_00000004;
            HVar31.unused = HVar39.unused;
            do {
              HVar41.unused = HVar20.unused;
              *(int *)((int)aiStack_358 + HVar31.unused) = local_a80.unused;
              HVar20.unused = local_a80.unused;
              do {
                wVar4 = *(wchar_t *)HVar20.unused;
                HVar20.unused = HVar20.unused + 2;
              } while (wVar4 != L'\0');
              local_a80.unused =
                   local_a80.unused + ((HVar20.unused - (int)(local_a80.unused + 2) >> 1) + 1) * 2;
              HVar37.unused = HVar37.unused + 1;
              HVar20.unused = HVar41.unused + 4;
              HVar31.unused = HVar41.unused;
            } while ((uint)HVar37.unused < (int *)0x13);
            local_a80.unused = aiStack_358[(byte)(&DAT_10007050)[local_abc.unused * 3]];
            local_a88.unused = aiStack_358[(byte)(&DAT_10007051)[local_abc.unused * 3]];
            local_a8c.unused = aiStack_358[(byte)(&DAT_10007052)[local_abc.unused * 3]];
            local_ac8.unused = 0;
            pvVar11 = GetProcessHeap();
            local_ab0.unused = (int)HeapAlloc(pvVar11,0,0x1c90);
            if ((int *)local_ab0.unused == (int *)0x0) {
              local_ac8.unused = -0x7ff8fff2;
LAB_100192fd:
              HVar39.unused = local_ab0.unused;
            }
            else {
              local_ad8.unused = -1;
              local_ae4.unused = local_ab0.unused + 7;
              local_aa8.unused = 0;
              bVar19 = 0;
              local_ac0.unused = 0;
              local_aec.unused = (int)&DAT_100076f2;
              local_b6c.unused = HVar39.unused;
              do {
                GhidraSub(&(local_ad4.unused), 3, 1) = *(undefined1 *)(local_aec.unused + -2);
                GhidraSub(&(local_ad4.unused), 2, 1) = *(undefined1 *)(local_aec.unused + -1);
                GhidraSub(&(local_ad4.unused), 1, 1) = *(undefined1 *)local_aec.unused;
                GhidraSub(&(local_ad4.unused), 0, 1) = *(undefined1 *)(local_aec.unused + 1);
                local_acc.unused = HVar39.unused ^ local_ad4.unused;
                GhidraSub(&(local_adc.unused), 3, 1) = *(undefined1 *)(local_aec.unused + 2);
                GhidraSub(&(local_adc.unused), 2, 1) = *(undefined1 *)(local_aec.unused + 3);
                GhidraSub(&(local_adc.unused), 1, 1) = *(undefined1 *)(local_aec.unused + 4);
                HVar37.unused = local_aec.unused + 8;
                GhidraSub(&(local_adc.unused), 0, 1) = *(undefined1 *)(local_aec.unused + 5);
                uVar43 = local_b6c.unused ^ local_adc.unused ^ local_acc.unused ^ 0xac987321;
                uVar42 = (uVar43 + 0x54969fa2 >> 0x1b | (uVar43 + 0x54969fa2) * 0x20) * 0x137f +
                         (uVar43 >> 0x16 | uVar43 << 10) ^ local_acc.unused;
                uVar43 = ((uVar42 + 0x7f1137f) * 0x800000 | uVar42 + 0x7f1137f >> 9) * 0xab69 -
                         (uVar42 >> 0x1e | uVar42 << 2) ^ uVar43;
                uVar42 = (uVar43 - 0x137f) * 0x605e - (uVar43 >> 0xd) ^ uVar42;
                uVar43 = ((uVar42 ^ 0xab69) << 6 | uVar42 >> 0x1a) * 0x7f1 -
                         (uVar42 >> 0x1e | uVar42 << 2) ^ uVar43;
                uVar42 = 0x7f1137f - (uVar43 ^ 0xab69605e) ^ uVar42;
                uVar43 = (uVar42 << 0x1a | uVar42 >> 6) ^ (uVar42 ^ 0x137f) * 0xab69 ^ uVar43;
                uVar42 = (uVar43 + 0x7f1137f >> 0xf | (uVar43 + 0x7f1137f) * 0x20000) * 0x605e +
                         (uVar43 >> 0x1e | uVar43 << 2) ^ uVar42;
                uVar43 = ((uVar42 + 0x54969fa2) * 0x40000 | uVar42 + 0x54969fa2 >> 0xe) * 0x7f1 -
                         (uVar42 >> 0x18 | uVar42 << 8) ^ uVar43;
                uVar42 = ((uVar43 ^ 0xab69605e) << 0x14 | (uVar43 ^ 0xab69605e) >> 0xc) * 0x137f ^
                         (uVar43 << 0x16 | uVar43 >> 10) ^ uVar42;
                uVar43 = (uVar42 ^ 0x7f1) * 0xab69 ^ uVar42 >> 10 ^ uVar43;
                uVar42 = ((~uVar43 << 0x1b | ~uVar43 >> 5) + 0x605e) * 0x7f1 ^ uVar42;
                uVar43 = uVar42 - 0x7f1 ^ uVar43;
                uVar32 = uVar43 ^ 0xab69605e;
                uVar43 = uVar43 ^ 0xab6967af;
                uVar42 = uVar42 ^ (uVar43 >> 0x1e | uVar43 << 2) * 0x137f + (uVar32 >> 2);
                uVar32 = uVar32 ^ (uVar42 >> 0x19 | uVar42 << 7) +
                                  ((uVar42 + 0xf80eec81) * 0x4000000 | uVar42 + 0xf80eec81 >> 6) *
                                  0xab69;
                uVar42 = uVar42 ^ (uVar32 >> 9 | uVar32 << 0x17) + (uVar32 ^ 0x137f) * 0x605e;
                uVar32 = uVar32 ^ (uVar42 >> 0x19 | uVar42 << 7) +
                                  (uVar42 >> 0x1b | (uVar42 ^ 0xab69) << 5) * 0x7f1;
                uVar33 = uVar32 ^ uVar42 ^ 0xac987321;
                uVar32 = uVar32 ^ ((uVar33 >> 3 | uVar33 << 0x1d) - 0xab69) * 0x137f;
                uVar33 = (uVar32 + 0xf80eec81 >> 1) * 0x605e - (uVar32 >> 6 | uVar32 << 0x1a) ^
                         uVar33;
                uVar32 = uVar32 ^ (uVar33 >> 0x12 | uVar33 << 0xe) +
                                  (uVar33 + 0xab69605e >> 0x1d | (uVar33 + 0xab69605e) * 8) * 0x7f1;
                uVar33 = uVar33 ^ (uVar32 + 0xab69605e >> 0x11 | (uVar32 + 0xab69605e) * 0x8000) *
                                  0x137f - (uVar32 >> 0xe | uVar32 << 0x12);
                uVar32 = uVar32 ^ (uVar33 ^ 0x605e) * 0xab69 ^ uVar33 >> 3;
                uVar35 = uVar32 ^ local_ad8.unused;
                uVar33 = uVar33 ^ (uVar32 >> 0x1e | uVar32 << 2) ^
                                  (uVar32 >> 0x1c | (uVar32 ^ 0x7f1137f) << 4) * 0x605e ^
                                  local_aa8.unused;
                *(char *)(local_ae4.unused + -4) = (char)uVar33;
                GhidraSub(&(local_b6c.unused), 0, 1) = (undefined1)uVar35;
                *(undefined1 *)local_ae4.unused = (undefined1)local_b6c.unused;
                GhidraSub(&(local_b24.unused), 0, 1) = (undefined1)(uVar33 >> 8);
                *(undefined1 *)(local_ae4.unused + -5) = (undefined1)local_b24.unused;
                uVar43 = (uVar33 << 0x18 | uVar33 >> 8) >> 8;
                GhidraSub(&(local_b6c.unused), 0, 1) = (undefined1)(uVar35 >> 8);
                *(undefined1 *)(local_ae4.unused + -1) = (undefined1)local_b6c.unused;
                uVar42 = (uVar35 << 0x18 | uVar35 >> 8) >> 8;
                GhidraSub(&(local_b24.unused), 0, 1) = (undefined1)(uVar33 >> 0x10);
                *(undefined1 *)(local_ae4.unused + -6) = (undefined1)local_b24.unused;
                uVar32 = ((uVar33 >> 8) << 0x18 | uVar43) >> 8;
                GhidraSub(&(local_b6c.unused), 0, 1) = (undefined1)(uVar35 >> 0x10);
                *(undefined1 *)(local_ae4.unused + -2) = (undefined1)local_b6c.unused;
                uVar34 = ((uVar35 >> 8) << 0x18 | uVar42) >> 8;
                GhidraSub(&(local_b24.unused), 0, 1) = (undefined1)(uVar33 >> 0x18);
                *(undefined1 *)(local_ae4.unused + -7) = (undefined1)local_b24.unused;
                GhidraSub(&(local_b6c.unused), 0, 1) = (undefined1)(uVar35 >> 0x18);
                *(undefined1 *)(local_ae4.unused + -3) = (undefined1)local_b6c.unused;
                HVar39.unused = uVar32 << 0x18 | (uVar43 << 0x18 | uVar32) >> 8;
                local_b6c.unused = uVar34 << 0x18 | (uVar42 << 0x18 | uVar34) >> 8;
                local_ae4.unused = local_ae4.unused + 8;
                local_ac0.unused = local_ac0.unused + 1;
                local_aec.unused = HVar37.unused;
                local_ad8.unused = local_adc.unused;
                local_aa8.unused = local_ad4.unused;
              } while ((uint)local_ac0.unused < (int *)0x392);
              uVar43 = 0;
              do {
                bVar19 = bVar19 ^ *(byte *)(uVar43 + local_ab0.unused);
                uVar43 = uVar43 + 1;
              } while (uVar43 < 0x1c90);
              local_b24.unused = HVar39.unused;
              if (bVar19 != 0x7f) {
                local_ac8.unused = -0x3ffb2aff;
                goto LAB_100192fd;
              }
              HVar39.unused = 0;
              local_ab4.unused = 0x1c90;
              local_b4c.unused = local_ab0.unused;
            }
            HVar37.unused = local_ac8.unused;
            piVar21 = (int *)0x0;
            if ((int *)HVar39.unused != (int *)0x0) {
              pvVar11 = GetProcessHeap();
              HeapFree(pvVar11,0,(LPVOID)HVar39.unused);
            }
            if (HVar37.unused < 0) goto LAB_1001943f;
            piVar26 = piVar21;
            HVar37.unused = local_b4c.unused;
            do {
              piVar29 = piVar21;
              do {
                if ((int *)local_abc.unused == piVar29) {
                  aiStack_2ec[(int)piVar26] = HVar37.unused;
                }
                local_ab0.unused = HVar37.unused + 1;
                HVar39.unused = HVar37.unused;
                do {
                  cVar2 = *(char *)HVar39.unused;
                  HVar39.unused = HVar39.unused + 1;
                } while (cVar2 != '\0');
                HVar37.unused = HVar37.unused + (HVar39.unused - local_ab0.unused) + 1;
                piVar29 = (int *)((int)piVar29 + 1);
              } while (piVar29 < (int *)0x26);
              piVar26 = (int *)((int)piVar26 + 1);
            } while (piVar26 < (int *)0x6);
            pvVar11 = GetProcessHeap();
            local_b28 = HeapAlloc(pvVar11,0,0xc);
            SP_unsigned_long_SP_MEM_unsigned_long__operator_assign
                      ((SP_unsigned_long_SP_MEM_unsigned_long *)&local_b50,local_b28);
            if (local_b50 == (undefined4 *)0x0) {
LAB_10019591:
              HVar37.unused = -0x7ff8fff2;
            }
            else {
              *local_b50 = 0;
              local_b50[1] = 0;
              local_b50[2] = 0;
              for (piVar26 = piVar21; puVar40 = local_b50, piVar26 < (int *)0x3;
                  piVar26 = (int *)((int)piVar26 + 1)) {
                piVar29 = piVar21;
LAB_100193b2:
                if (piVar29 < (int *)0x6) {
                  if (*(short *)(local_cc + (int)piVar26 * 2 + 0xac) !=
                      (&DAT_100070c4)[(int)piVar29]) goto LAB_1001955c;
                  pcVar53 = (char *)aiStack_2ec[(int)piVar29];
                  local_abc.unused = (int)PTR_FUN_1008fc38;
                  local_ab0.unused = (int)pcVar53 + 1;
                  pcVar24 = pcVar53;
                  do {
                    cVar2 = *pcVar24;
                    pcVar24 = pcVar24 + 1;
                  } while (cVar2 != '\0');
                  uVar56 = 0;
                  uVar60 = 0;
                  pcVar24 = pcVar24 + (1 - local_ab0.unused);
                  uVar58 = 0;
                  uVar61 = 0xfde9;
                  pcVar52 = pcVar53;
                  __empty_global_delete();
                  local_abc.unused =
                       ((code)local_abc.unused)(uVar61,uVar58,pcVar52,pcVar24,uVar60,uVar56);
                  if ((int *)local_abc.unused == (int *)0x0) {
LAB_10019422:
                    HVar39.unused = GetLastError();
                    HVar37.unused = HVar39.unused & 0xffffU | 0x80070000;
                    if (HVar39.unused < 1) {
                      HVar37.unused = HVar39.unused;
                    }
                    if (-1 < HVar37.unused) {
                      HVar37.unused = -0x7fffbffb;
                    }
                    goto LAB_1001943f;
                  }
                  pvVar11 = GetProcessHeap();
                  pvVar17 = HeapAlloc(pvVar11,0,local_abc.unused * 2);
                  local_b50[(int)piVar26] = pvVar17;
                  if (local_b50[(int)piVar26] == 0) goto LAB_10019591;
                  HVar37.unused = local_b50[(int)piVar26];
                  local_ab0.unused = (int)PTR_FUN_1008fc38;
                  local_ad8.unused = (int)pcVar53 + 1;
                  pcVar24 = pcVar53;
                  do {
                    cVar2 = *pcVar24;
                    pcVar24 = pcVar24 + 1;
                  } while (cVar2 != '\0');
                  pcVar24 = pcVar24 + (1 - local_ad8.unused);
                  uVar58 = 0;
                  uVar61 = 0xfde9;
                  HVar39.unused = local_abc.unused;
                  local_aa8.unused = HVar37.unused;
                  __empty_global_delete();
                  iVar10 = (*(code *)local_ab0.unused)
                                     (uVar61,uVar58,pcVar53,pcVar24,HVar37.unused,HVar39.unused);
                  if (iVar10 == 0) goto LAB_10019422;
                }
              }
              local_b50 = (undefined4 *)0x0;
              local_b74 = puVar40;
              local_788 = (int *)local_ab8.unused;
              HVar37.unused = local_ac8.unused;
            }
          }
          HVar39.unused = 0;
          if (local_b50 != (undefined4 *)0x0) {
            puVar40 = local_b50;
            for (HVar20.unused = HVar39.unused; (uint)HVar20.unused < (int *)0x3;
                HVar20.unused = HVar20.unused + 1) {
              if (puVar40[HVar20.unused] != 0) {
                psVar30 = (short *)puVar40[HVar20.unused];
                psVar28 = psVar30 + 1;
                do {
                  sVar3 = *psVar30;
                  psVar30 = psVar30 + 1;
                } while (sVar3 != 0);
                puVar25 = (undefined1 *)puVar40[HVar20.unused];
                iVar10 = ((int)psVar30 - (int)psVar28 >> 1) * 2 + 2;
                if (iVar10 != 0) {
                  do {
                    *puVar25 = 0;
                    puVar25 = puVar25 + 1;
                    iVar10 = iVar10 + -1;
                  } while (iVar10 != 0);
                  puVar40 = local_b50;
                }
                local_ab8.unused = puVar40[HVar20.unused];
                pvVar11 = GetProcessHeap();
                HeapFree(pvVar11,0,(LPVOID)local_ab8.unused);
                puVar40 = local_b50;
              }
            }
          }
          if (((int *)local_b4c.unused != (int *)0x0) && ((int *)local_ab4.unused != (int *)0x0)) {
            HVar20.unused = local_b4c.unused;
            HVar31.unused = local_ab4.unused;
            do {
              *(undefined1 *)HVar20.unused = 0;
              HVar20.unused = HVar20.unused + 1;
              HVar31.unused = HVar31.unused + -1;
            } while ((int *)HVar31.unused != (int *)0x0);
          }
          SP_unsigned_char_SP_MEM_unsigned_char__Reset
                    ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_b50);
          SP_unsigned_char_SP_MEM_unsigned_char__Reset
                    ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_b4c);
          SP_unsigned_char_SP_MEM_unsigned_char__Reset
                    ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_bbc);
          puVar6 = PTR_FUN_1008fc8c;
          if (HVar37.unused < 0) {
LAB_1001a19e:
            local_aac.unused = 0xffffff;
          }
          else {
            uVar60 = 0;
            local_780 = (int *)*local_b74;
            local_77c = (int *)local_b74[1];
            local_778 = (int *)local_b74[2];
            puVar40 = &local_c90;
            uVar58 = 0;
            uVar61 = 0x42;
            local_c8c = 0;
            local_c90 = 0xc;
            __empty_global_delete();
            iVar10 = ((code)puVar6)(uVar61,uVar58,puVar40,uVar60);
            if (iVar10 == 0) {
              HVar20.unused = GetLastError();
              HVar37.unused = HVar20.unused & 0xffffU | 0x80070000;
              if (HVar20.unused < 1) {
                HVar37.unused = HVar20.unused;
              }
              if (-1 < HVar37.unused) {
                HVar37.unused = -0x7fffbffb;
              }
              local_784.unused = HVar39.unused;
            }
            else {
              local_784.unused = (uint)local_c8c & 1;
              HVar37.unused = HVar39.unused;
            }
            if (HVar37.unused < 0) goto LAB_1001a19e;
            if ((int *)local_a84.unused == (int *)0x1) {
              local_aac.unused = 0x2a;
              local_a90.unused = 0xb;
            }
            else if ((int *)local_a84.unused == (int *)0x2) {
              local_aac.unused = 0xf;
              local_a90.unused = 0xb;
            }
            else if ((int *)local_a84.unused == (int *)0x3) {
              local_aac.unused = 0xe1;
              local_a90.unused = 0xe1;
            }
            local_ab4.unused = 0x2a;
            local_ab8.unused = 0x60;
            memset(local_734,0,0xdc);
            puVar6 = PTR_FUN_1008fc48;
            local_6f0 = 0xdc;
            puVar25 = local_734;
            uVar58 = 0xffffffff;
            uVar61 = 0;
            __empty_global_delete();
            iVar10 = ((code)puVar6)(uVar61,uVar58,puVar25);
            if (iVar10 != 0) {
              GhidraSub(&(local_ab8.unused), 2, 2) = 0;
              GhidraSub(&(local_ab8.unused), 0, 2) = local_68e;
              local_3f0.unused = (int)local_688;
              local_3ec.unused = (int)local_684;
              local_3f4 = 0;
              local_3f8 = 0;
              if ((uint)local_ab8.unused < (int *)0x60) {
                local_ab8.unused = 0x60;
              }
            }
            local_aa8.unused = local_a8c.unused;
            if ((int *)local_a84.unused == (int *)0x1) {
              local_aa8.unused = local_a80.unused;
            }
            local_abc.unused = local_3f0.unused;
            local_ab0.unused = local_3ec.unused;
            memset(local_5a0,0,0x5c);
            puVar6 = (undefined*)(PTR_FUN_1008fc54);
            local_ac8.unused = 0;
            uVar60 = 0x403;
            uVar58 = 0;
            uVar61 = 0;
            __empty_global_delete();
            local_ad8.unused = ((code)puVar6)(uVar61,uVar58,uVar60);
            puVar6 = (undefined*)(PTR_FUN_1008fc34);
            if ((int *)local_ad8.unused == (int *)0x0) {
LAB_100197cd:
              HVar37.unused = GetLastError();
              local_ac8.unused = HVar37.unused & 0xffffU | 0x80070000;
              if (HVar37.unused < 1) {
                local_ac8.unused = HVar37.unused;
              }
              if (-1 < local_ac8.unused) {
                local_ac8.unused = -0x7fffbffb;
              }
            }
            else {
              uVar61 = 0x48;
              HVar37.unused = local_aac.unused;
              HVar20.unused = local_ab8.unused;
              __empty_global_delete();
              local_5a0[0] = ((code)puVar6)(HVar37.unused,HVar20.unused,uVar61);
              local_5a0[0] = -local_5a0[0];
              local_590 = 400;
              local_586 = 5;
              StringCchCopyW((ushort *)local_aa8.unused,HVar37.unused,(ushort *)HVar20.unused);
              puVar6 = PTR_FUN_1008fbe8;
              piVar21 = local_5a0;
              __empty_global_delete();
              pHVar38 = (HMODULE)((code)puVar6)(piVar21);
              if (pHVar38 == (HMODULE)0x0) goto LAB_100197cd;
              local_774 = pHVar38;
            }
            puVar6 = PTR_FUN_1008fc88;
            if ((int *)local_ad8.unused != (int *)0x0) {
              uVar61 = 0;
              HVar37.unused = local_ad8.unused;
              __empty_global_delete();
              ((code)puVar6)(uVar61,HVar37.unused);
            }
            if (local_ac8.unused < 0) {
LAB_1001a198:
              HVar37.unused = local_ac8.unused;
              goto LAB_1001a19e;
            }
            if ((int *)local_a84.unused == (int *)0x1) {
              local_a8c.unused = local_a80.unused;
            }
            memset(local_658,0,0x5c);
            puVar6 = (undefined*)(PTR_FUN_1008fc54);
            local_ac8.unused = 0;
            uVar60 = 0x403;
            uVar58 = 0;
            uVar61 = 0;
            __empty_global_delete();
            local_aac.unused = ((code)puVar6)(uVar61,uVar58,uVar60);
            puVar6 = (undefined*)(PTR_FUN_1008fc34);
            if (local_aac.unused == 0) {
LAB_100198e4:
              HVar37.unused = GetLastError();
              local_ac8.unused = HVar37.unused & 0xffffU | 0x80070000;
              if (HVar37.unused < 1) {
                local_ac8.unused = HVar37.unused;
              }
              if (-1 < local_ac8.unused) {
                local_ac8.unused = -0x7fffbffb;
              }
            }
            else {
              uVar61 = 0x48;
              HVar37.unused = local_a90.unused;
              HVar20.unused = local_ab8.unused;
              __empty_global_delete();
              local_658[0] = ((code)puVar6)(HVar37.unused,HVar20.unused,uVar61);
              local_658[0] = -local_658[0];
              local_648 = 400;
              local_63e = 5;
              StringCchCopyW((ushort *)local_a8c.unused,HVar37.unused,(ushort *)HVar20.unused);
              puVar6 = PTR_FUN_1008fbe8;
              piVar21 = local_658;
              __empty_global_delete();
              piVar21 = (int *)((code)puVar6)(piVar21);
              if (piVar21 == (int *)0x0) goto LAB_100198e4;
              local_770 = piVar21;
            }
            puVar6 = PTR_FUN_1008fc88;
            if (local_aac.unused != 0) {
              uVar61 = 0;
              HVar37.unused = local_aac.unused;
              __empty_global_delete();
              ((code)puVar6)(uVar61,HVar37.unused);
            }
            puVar6 = PTR_FUN_1008fc14;
            if (local_ac8.unused < 0) goto LAB_1001a198;
            if ((int *)local_a84.unused == (int *)0x1) {
LAB_100199c3:
              HStack_360.unused = local_abc.unused;
              HStack_35c.unused = local_ab0.unused;
            }
            else {
              HStack_35c.unused = HVar39.unused;
              if ((int *)local_a84.unused == (int *)0x2) {
                HStack_360.unused = (int)((local_abc.unused >> 0x1f & 3U) + local_abc.unused) >> 2;
              }
              else {
                HStack_360.unused = HVar39.unused;
                if ((int *)local_a84.unused == (int *)0x3) goto LAB_100199c3;
              }
            }
            if ((int *)local_a84.unused == (int *)0x1) {
              local_a90.unused = 0x96;
              local_a80.unused = 0x20;
LAB_10019a41:
              local_aac.unused = 0;
            }
            else {
              if (((int *)local_a84.unused == (int *)0x2) || ((int *)local_a84.unused == (int *)0x3)
                 ) {
                local_a90.unused = 0;
                local_ab4.unused = 0;
                local_a80.unused = 0;
                goto LAB_10019a41;
              }
              local_ab4.unused = (int)local_b28;
            }
            local_a8c.unused = (HStack_360.unused - local_a90.unused) - local_aac.unused;
            local_abc.unused = (int)local_780;
            local_ac8.unused = 0;
            HVar37.unused = local_a98.unused;
            pHVar38 = local_774;
            local_75c.unused = local_a8c.unused;
            local_74c.unused = local_a8c.unused;
            __empty_global_delete();
            local_ab0.unused = ((code)puVar6)(HVar37.unused,pHVar38);
            puVar6 = PTR_FUN_1008fc44;
            uVar60 = 0;
            uVar58 = 0xc50;
            ppiVar48 = &local_764;
            uVar61 = 0xffffffff;
            HVar37.unused = local_a98.unused;
            HVar20.unused = local_abc.unused;
            __empty_global_delete();
            iVar10 = ((code)puVar6)(HVar37.unused,HVar20.unused,uVar61,ppiVar48,uVar58,uVar60);
            puVar6 = PTR_FUN_1008fc14;
            local_ac8.unused = HVar39.unused;
            if (iVar10 == 0) {
              local_ac8.unused = -0x7fffbffb;
            }
            if ((int *)local_ab0.unused != (int *)0x0) {
              HVar37.unused = local_a98.unused;
              HVar20.unused = local_ab0.unused;
              __empty_global_delete();
              ((code)puVar6)(HVar37.unused,HVar20.unused);
            }
            puVar6 = PTR_FUN_1008fc14;
            if (local_ac8.unused < 0) goto LAB_1001a198;
            local_abc.unused = (int)local_77c;
            local_ac8.unused = 0;
            HVar37.unused = local_a98.unused;
            piVar21 = local_770;
            __empty_global_delete();
            local_ab0.unused = ((code)puVar6)(HVar37.unused,piVar21);
            puVar6 = PTR_FUN_1008fc44;
            uVar60 = 0;
            uVar58 = 0xc50;
            ppiVar48 = &local_754;
            uVar61 = 0xffffffff;
            HVar37.unused = local_a98.unused;
            HVar20.unused = local_abc.unused;
            __empty_global_delete();
            iVar10 = ((code)puVar6)(HVar37.unused,HVar20.unused,uVar61,ppiVar48,uVar58,uVar60);
            puVar6 = PTR_FUN_1008fc14;
            local_ac8.unused = HVar39.unused;
            if (iVar10 == 0) {
              local_ac8.unused = -0x7fffbffb;
            }
            if ((int *)local_ab0.unused != (int *)0x0) {
              HVar37.unused = local_a98.unused;
              HVar20.unused = local_ab0.unused;
              __empty_global_delete();
              ((code)puVar6)(HVar37.unused,HVar20.unused);
            }
            puVar6 = (undefined*)(PTR_OnMediaHandlerProcessingStateChanged_1008fc80);
            if (local_ac8.unused < 0) goto LAB_1001a198;
            if ((((int *)local_a84.unused == (int *)0x2) || ((int *)local_a84.unused == (int *)0x3))
               && (local_a8c.unused = local_74c.unused, local_74c.unused < local_75c.unused)) {
              local_a8c.unused = local_75c.unused;
            }
            if (local_788 == (int *)0x0) {
              ppiVar48 = &local_764;
              HVar37.unused = local_a90.unused;
              HVar20.unused = local_ab4.unused;
              __empty_global_delete();
              ((code)puVar6)(ppiVar48,HVar37.unused,HVar20.unused);
              iVar10 = (int)&local_758->unused + local_a80.unused;
              HVar37.unused = local_a90.unused;
            }
            else {
              iVar10 = (local_aac.unused - local_75c.unused) + local_a8c.unused;
              ppiVar48 = &local_764;
              HVar37.unused = local_ab4.unused;
              __empty_global_delete();
              ((code)puVar6)(ppiVar48,iVar10,HVar37.unused);
              iVar10 = (int)&local_758->unused + local_a80.unused;
              HVar37.unused = (local_aac.unused - local_74c.unused) + local_a8c.unused;
            }
            puVar6 = (undefined*)(PTR_OnMediaHandlerProcessingStateChanged_1008fc80);
            ppiVar48 = &local_754;
            __empty_global_delete();
            ((code)puVar6)(ppiVar48,HVar37.unused,iVar10);
            if (((int *)local_a84.unused == (int *)0x2) || ((int *)local_a84.unused == (int *)0x3))
            {
              HStack_360.unused = local_a8c.unused;
              HStack_35c.unused = (int)local_748;
              local_768 = 0xffa8a8a8;
LAB_10019f7c:
              local_aac.unused = 0xffffff;
LAB_10019f86:
              puVar6 = PTR_OnPhodeoFileRenamed_1008fc7c;
              local_a90.unused = (int)local_788;
              local_a80.unused = HStack_35c.unused;
              local_a88.unused = HStack_360.unused;
              local_378 = 0;
              uStack_374 = 0;
              local_370 = 0;
              local_36c = 0;
              if ((int *)local_a84.unused == (int *)0x1) {
                local_368 = 0;
                iStack_364 = 0;
              }
              else if ((int *)local_a84.unused == (int *)0x2) {
                puVar40 = local_468;
                for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
                  *puVar40 = 0;
                  puVar40 = puVar40 + 1;
                }
                uVar58 = 1;
                uVar61 = 0;
                __empty_global_delete();
                uVar61 = ((code)puVar6)(uVar61,uVar58);
                puVar6 = PTR_OnPhodeoFileRenamed_1008fc5c;
                puVar40 = local_468;
                local_468[0] = 0x28;
                __empty_global_delete();
                local_a8c.unused = ((code)puVar6)(uVar61,puVar40);
                puVar6 = PTR_OnPhodeoFileRenamed_1008fc78;
                if ((int *)local_a8c.unused != (int *)0x0) {
                  piVar21 = &local_454;
                  uVar61 = 0;
                  __empty_global_delete();
                  ((code)puVar6)(uVar61,piVar21);
                  puVar6 = PTR_OnPhodeoFileRenamed_1008fc78;
                  piVar21 = &local_44c;
                  uVar61 = 0;
                  __empty_global_delete();
                  ((code)puVar6)(uVar61,piVar21);
                  local_378 = local_454;
                  uStack_374 = uStack_450;
                  local_370 = local_44c;
                  local_36c = iStack_448;
                  if ((int *)local_a8c.unused != (int *)0x0) {
                    if ((int *)local_a90.unused == (int *)0x0) {
                      local_368 = ((local_44c - local_a88.unused) * 0x5f) / 100;
                    }
                    else {
                      local_368 = (local_44c * 5) / 100 + local_454;
                    }
                    iStack_364 = (iStack_448 - local_a80.unused) * 0x5f;
LAB_1001a17d:
                    iStack_364 = iStack_364 / 100;
                  }
                }
              }
              else if ((int *)local_a84.unused == (int *)0x3) {
                puVar40 = local_440;
                for (iVar10 = 10; iVar10 != 0; iVar10 = iVar10 + -1) {
                  *puVar40 = 0;
                  puVar40 = puVar40 + 1;
                }
                uVar58 = 1;
                uVar61 = 0;
                __empty_global_delete();
                uVar61 = ((code)puVar6)(uVar61,uVar58);
                puVar6 = PTR_OnPhodeoFileRenamed_1008fc5c;
                puVar40 = local_440;
                local_440[0] = 0x28;
                __empty_global_delete();
                local_a90.unused = ((code)puVar6)(uVar61,puVar40);
                puVar6 = PTR_OnPhodeoFileRenamed_1008fc78;
                if ((int *)local_a90.unused != (int *)0x0) {
                  piVar21 = &local_42c;
                  uVar61 = 0;
                  __empty_global_delete();
                  ((code)puVar6)(uVar61,piVar21);
                  puVar6 = PTR_OnPhodeoFileRenamed_1008fc78;
                  piVar21 = &local_424;
                  uVar61 = 0;
                  __empty_global_delete();
                  ((code)puVar6)(uVar61,piVar21);
                  local_378 = local_42c;
                  uStack_374 = uStack_428;
                  local_370 = local_424;
                  local_36c = iStack_420;
                  if ((int *)local_a90.unused != (int *)0x0) {
                    local_368 = ((local_424 - local_a88.unused) * 0x32) / 100;
                    iStack_364 = (iStack_420 - local_a80.unused) * 0x32;
                    goto LAB_1001a17d;
                  }
                }
              }
              HVar37.unused = HVar39.unused;
            }
            else {
              if ((int *)local_a84.unused != (int *)0x1) goto LAB_10019f7c;
              local_aac.unused = 0xffffff;
              local_768 = 0xffffff;
              memset(local_5fc,0,0x5c);
              puVar6 = (undefined*)(PTR_FUN_1008fc54);
              local_ac8.unused = 0;
              uVar60 = 0x403;
              uVar58 = 0;
              uVar61 = 0;
              __empty_global_delete();
              local_a90.unused = ((code)puVar6)(uVar61,uVar58,uVar60);
              puVar6 = (undefined*)(PTR_FUN_1008fc34);
              if ((int *)local_a90.unused == (int *)0x0) {
LAB_10019cd5:
                HVar37.unused = GetLastError();
                local_ac8.unused = HVar37.unused & 0xffffU | 0x80070000;
                if (HVar37.unused < 1) {
                  local_ac8.unused = HVar37.unused;
                }
                if (-1 < local_ac8.unused) {
                  local_ac8.unused = -0x7fffbffb;
                }
              }
              else {
                uVar61 = 0x48;
                uVar43 = 0xb;
                HVar37.unused = local_ab8.unused;
                __empty_global_delete();
                local_5fc[0] = ((code)puVar6)(uVar43,HVar37.unused,uVar61);
                local_5fc[0] = -local_5fc[0];
                local_5ec = 400;
                local_5e2 = 5;
                StringCchCopyW((ushort *)local_a88.unused,uVar43,(ushort *)HVar37.unused);
                puVar6 = PTR_FUN_1008fbe8;
                piVar21 = local_5fc;
                __empty_global_delete();
                iVar10 = ((code)puVar6)(piVar21);
                if (iVar10 == 0) goto LAB_10019cd5;
                local_76c = iVar10;
              }
              puVar6 = PTR_FUN_1008fc88;
              if ((int *)local_a90.unused != (int *)0x0) {
                uVar61 = 0;
                HVar37.unused = local_a90.unused;
                __empty_global_delete();
                ((code)puVar6)(uVar61,HVar37.unused);
              }
              puVar6 = PTR_FUN_1008fc14;
              if (-1 < local_ac8.unused) {
                local_73c = (int *)local_a8c.unused;
                local_a90.unused = (int)local_778;
                local_ac8.unused = 0;
                HVar37.unused = local_a98.unused;
                iVar10 = local_76c;
                __empty_global_delete();
                local_a80.unused = ((code)puVar6)(HVar37.unused,iVar10);
                puVar6 = PTR_FUN_1008fc44;
                uVar60 = 0;
                uVar58 = 0x460;
                piVar21 = &local_744;
                uVar61 = 0xffffffff;
                HVar37.unused = local_a98.unused;
                HVar20.unused = local_a90.unused;
                __empty_global_delete();
                iVar10 = ((code)puVar6)(HVar37.unused,HVar20.unused,uVar61,piVar21,uVar58,uVar60)
                ;
                puVar6 = PTR_FUN_1008fc14;
                HVar37.unused = HVar39.unused;
                if (iVar10 == 0) {
                  HVar37.unused = -0x7fffbffb;
                }
                if ((int *)local_a80.unused != (int *)0x0) {
                  HVar20.unused = local_a98.unused;
                  HVar31.unused = local_a80.unused;
                  __empty_global_delete();
                  ((code)puVar6)(HVar20.unused,HVar31.unused);
                }
                HVar20.unused = local_ab8.unused;
                puVar6 = (undefined*)(PTR_FUN_1008fc34);
                if (HVar37.unused < 0) goto LAB_1001a1a8;
                local_73c = local_73c + 6;
                if ((int)local_73c < 0x5a) {
                  local_73c = (int *)0x5a;
                }
                uVar61 = 0x60;
                local_738 = 0x20;
                HVar37.unused = local_ab8.unused;
                __empty_global_delete();
                local_744 = ((code)puVar6)(local_744,HVar37.unused,uVar61);
                puVar6 = (undefined*)(PTR_FUN_1008fc34);
                uVar61 = 0x60;
                HVar37.unused = HVar20.unused;
                __empty_global_delete();
                local_740 = ((code)puVar6)(local_740,HVar37.unused,uVar61);
                puVar6 = (undefined*)(PTR_FUN_1008fc34);
                uVar61 = 0x60;
                piVar21 = local_73c;
                HVar37.unused = HVar20.unused;
                __empty_global_delete();
                local_73c = (int *)((code)puVar6)(piVar21,HVar37.unused,uVar61);
                puVar6 = (undefined*)(PTR_FUN_1008fc34);
                uVar58 = 0x60;
                uVar61 = local_738;
                __empty_global_delete();
                local_738 = ((code)puVar6)(uVar61,HVar20.unused,uVar58);
                puVar6 = (undefined*)(PTR_OnMediaHandlerProcessingStateChanged_1008fc80);
                if (local_788 == (int *)0x0) {
                  HVar37.unused = local_74c.unused;
                  if (local_74c.unused < local_75c.unused) {
                    HVar37.unused = local_75c.unused;
                  }
                  piVar21 = (int *)((local_744 - (int)local_73c) + HVar37.unused);
                }
                else {
                  piVar21 = local_754;
                  if ((int)local_764 < (int)local_754) {
                    piVar21 = local_764;
                  }
                }
                piVar29 = local_748 + 9;
                piVar26 = &local_744;
                __empty_global_delete();
                ((code)puVar6)(piVar26,piVar21,piVar29);
                goto LAB_10019f86;
              }
              HVar37.unused = local_ac8.unused;
            }
          }
LAB_1001a1a8:
          puVar6 = PTR_FUN_1008fc88;
          HVar39.unused = 0;
          if ((int *)local_a98.unused != (int *)0x0) {
            uVar61 = 0;
            HVar20.unused = local_a98.unused;
            __empty_global_delete();
            ((code)puVar6)(uVar61,HVar20.unused);
          }
          do {
            iVar10 = 0;
            LOCK();
            if (DAT_10090b98 == 0) {
              DAT_10090b98 = 1;
            }
            else {
              iVar10 = DAT_10090b98;
            }
            UNLOCK();
          } while (iVar10 != 0);
          if ((0 < DAT_10090b94) && (DAT_10090b94 = DAT_10090b94 + -1, DAT_10090b94 == 0)) {
            HVar20.unused = HVar39.unused;
            do {
              if ((HMODULE)(&DAT_10090468)[HVar20.unused * 4] != (HMODULE)0x0) {
                FreeLibrary((HMODULE)(&DAT_10090468)[HVar20.unused * 4]);
              }
              HVar20.unused = HVar20.unused + 1;
            } while ((uint)HVar20.unused < &DAT_00000004);
            memset(&DAT_10090468,0,0x40);
            HVar20.unused = HVar39.unused;
            HVar31.unused = (int)&DAT_00000004;
            HVar41.unused = HVar39.unused;
            do {
              HVar54.unused = HVar31.unused;
              HVar20.unused = HVar20.unused + 1;
              *(undefined4 *)((int)&PTR_FUN_1008fbd8 + HVar41.unused) =
                   *(undefined4 *)((int)&PTR_FUN_10002dd0 + HVar41.unused);
              HVar31.unused = HVar54.unused + 4;
              HVar41.unused = HVar54.unused;
            } while ((uint)HVar20.unused < (int *)0x2e);
          }
          LOCK();
          DAT_10090b98 = 0;
          UNLOCK();
          SP_unsigned_char_SP_MEM_unsigned_char__Reset
                    ((SP_unsigned_char_SP_MEM_unsigned_char *)&local_b74);
          if (HVar37.unused < 0) goto LAB_1001abdb;
          local_ac4.unused = local_ac4.unused & 0xf;
          local_a90.unused = local_368;
          local_a80.unused = iStack_364;
          local_a7c = 0;
          memset(&local_a78,0,0x50);
          puVar6 = PTR_FUN_1008fc00;
          uVar61 = 7;
          HVar37.unused = local_aa4.unused;
          __empty_global_delete();
          iVar10 = ((code)puVar6)(HVar37.unused,uVar61);
          puVar6 = PTR_FUN_1008fc0c;
          if (iVar10 == 0) {
LAB_1001a2f6:
            HVar37.unused = HVar39.unused;
          }
          else {
            puVar40 = &local_a7c;
            uVar61 = 0x54;
            __empty_global_delete();
            iVar10 = ((code)puVar6)(iVar10,uVar61,puVar40);
            if ((((iVar10 == 0) || (local_a6a != 0x20)) || (local_a68 == 0)) ||
               ((local_a78 < 1 || (HVar37.unused = 1, local_a74 < 1)))) goto LAB_1001a2f6;
          }
          puVar6 = (undefined*)(PTR_OnMediaHandlerProcessingStateChanged_1008fc80);
          if (((int *)HVar37.unused != (int *)0x0) || ((int *)local_ac4.unused == (int *)0x1)) {
            ppiVar48 = &local_764;
            HVar20.unused = local_a90.unused;
            HVar31.unused = local_a80.unused;
            __empty_global_delete();
            ((code)puVar6)(ppiVar48,HVar20.unused,HVar31.unused);
            puVar6 = (undefined*)(PTR_OnMediaHandlerProcessingStateChanged_1008fc80);
            ppiVar48 = &local_754;
            HVar20.unused = local_a90.unused;
            HVar31.unused = local_a80.unused;
            __empty_global_delete();
            ((code)puVar6)(ppiVar48,HVar20.unused,HVar31.unused);
            puVar6 = PTR_FUN_1008fbec;
            if ((int *)local_ac4.unused == (int *)0x1) {
              uVar61 = 0xb26720;
              if ((int *)local_784.unused != (int *)0x0) {
                uVar61 = 0;
              }
              __empty_global_delete();
              local_a94.unused = ((code)puVar6)(uVar61);
            }
          }
          puVar6 = (undefined*)(PTR_OnPhodeoFileRenamed_1008fc18);
          uVar61 = 1;
          HVar20.unused = local_aa4.unused;
          __empty_global_delete();
          local_a90.unused = ((code)puVar6)(HVar20.unused,uVar61);
          piVar21 = local_780;
          HVar20.unused = local_ac4.unused;
          puVar6 = PTR_FUN_1008fbe0;
          local_a80.unused = 0x810;
          if (local_788 != (int *)0x0) {
            local_a80.unused = 0x20812;
          }
          if ((int *)HVar37.unused == (int *)0x0) {
            if (((int *)local_784.unused == (int *)0x0) && ((int *)local_ac4.unused != (int *)0x1))
            {
              bVar19 = 0xc0;
            }
            else {
              bVar19 = 0xff;
            }
            GhidraSub(&(local_a88.unused), 0, 3) = (uint3)bVar19 << 0x10;
            GhidraSub(&(local_a88.unused), 3, 1) = 1;
            local_3a8.unused = 0;
            piStack_3a4 = (int *)0x0;
            HStack_3a0.unused = 0;
            HStack_39c.unused = 0;
            local_3b8.unused = 0;
            HStack_3b4.unused = 0;
            HStack_3b0.unused = 0;
            HStack_3ac.unused = 0;
            HVar37.unused = local_aa4.unused;
            __empty_global_delete();
            HVar37.unused = ((code)puVar6)(HVar37.unused);
            puVar6 = PTR_FUN_1008fbe4;
            local_a8c.unused = HVar37.unused;
            if ((int *)HVar37.unused == (int *)0x0) {
              GetLastError();
              goto LAB_1001b2db;
            }
            if ((int *)HVar20.unused == (int *)0x1) {
              local_a98.unused = local_74c.unused - (int)local_754;
              if (local_74c.unused - (int)local_754 <= local_75c.unused - (int)local_764) {
                local_a98.unused = local_75c.unused - (int)local_764;
              }
              local_ab4.unused = (int)local_748 - (int)local_760;
              if (local_788 != (int *)0x0) {
                local_3a8.unused = (int)local_764 + (local_a98.unused - local_75c.unused);
                local_3b8.unused = (int)local_754 + (local_a98.unused - local_74c.unused);
              }
              HStack_39c.unused = (int)local_758 - (int)local_760;
              HStack_3a0.unused = (local_3a8.unused - (int)local_764) + local_75c.unused;
              HStack_3b4.unused = (int)local_750 - (int)local_760;
              HStack_3b0.unused = (local_3b8.unused - (int)local_754) + local_74c.unused;
              HStack_3ac.unused = (HStack_3b4.unused - (int)local_750) + (int)local_748;
            }
            else {
              local_3a8.unused = (int)local_764;
              local_ab4.unused = HStack_35c.unused;
              local_a98.unused = HStack_360.unused;
              piStack_3a4 = local_760;
              HStack_3a0.unused = local_75c.unused;
              HStack_39c.unused = (int)local_758;
              local_3b8.unused = (int)local_754;
              HStack_3b4.unused = (int)local_750;
              HStack_3b0.unused = local_74c.unused;
              HStack_3ac.unused = (int)local_748;
            }
            local_50c = 1;
            local_510 = -local_ab4.unused;
            uVar60 = 0;
            uVar58 = 0;
            local_50a = 0x20;
            puVar40 = &local_b80;
            uVar61 = 0;
            puVar46 = &local_518;
            local_b80 = 0;
            local_508 = 0;
            local_500 = 0;
            local_4f8 = 0;
            local_4f0 = 0;
            local_518 = 0x28;
            HVar20.unused = HVar37.unused;
            local_ad8.unused = HStack_3b4.unused;
            local_acc.unused = HStack_3ac.unused;
            local_ac8.unused = HStack_3a0.unused;
            local_abc.unused = local_3b8.unused;
            local_ab8.unused = local_3a8.unused;
            local_ab0.unused = HStack_39c.unused;
            local_aa8.unused = HStack_3b0.unused;
            local_514.unused = local_a98.unused;
            __empty_global_delete();
            HVar20.unused = ((code)puVar6)(HVar20.unused,puVar46,uVar61,puVar40,uVar58,uVar60);
            puVar6 = PTR_FUN_1008fc14;
            local_a9c.unused = HVar20.unused;
            if ((int *)HVar20.unused == (int *)0x0) {
              GetLastError();
            }
            else {
              HVar31.unused = HVar37.unused;
              __empty_global_delete();
              ((code)puVar6)(HVar31.unused,HVar20.unused);
              puVar6 = PTR_FUN_1008fc4c;
              if (((int *)local_ac4.unused == (int *)0x1) && ((int *)local_a94.unused != (int *)0x0)
                 ) {
                local_3c0 = (int *)local_a98.unused;
                local_3bc = (int *)local_ab4.unused;
                puVar40 = &local_3c8;
                local_3c8 = 0;
                local_3c4 = 0;
                HVar20.unused = local_a94.unused;
                __empty_global_delete();
                ((code)puVar6)(HVar37.unused,puVar40,HVar20.unused);
              }
              piVar21 = local_780;
              local_ac0.unused = local_784.unused;
              local_ae4.unused = (int)local_774;
              local_a84.unused = (int)local_780;
              local_8d8 = 0;
              memset(&local_8d4,0,0x50);
              local_884 = 0;
              memset(local_880,0,0x50);
              local_aec.unused = 0;
              local_ad4.unused = 0;
              local_adc.unused = 0;
              local_ae8.unused = 0;
              memset(&local_4ec,0,0x2c);
              HVar37.unused = local_a8c.unused;
              puVar6 = PTR_FUN_1008fc00;
              local_afc.unused = 0;
              local_3d8 = 0;
              uStack_3d4 = 0;
              local_3d0 = (int *)0x0;
              local_3cc = (HMODULE)0x0;
              if (((int *)local_a8c.unused != (int *)0x0) && (piVar21 != (int *)0x0)) {
                uVar61 = 7;
                HVar20.unused = local_a8c.unused;
                __empty_global_delete();
                iVar10 = ((code)puVar6)(HVar20.unused,uVar61);
                puVar6 = PTR_FUN_1008fc0c;
                if (iVar10 != 0) {
                  puVar40 = &local_8d8;
                  uVar61 = 0x54;
                  __empty_global_delete();
                  iVar10 = ((code)puVar6)(iVar10,uVar61,puVar40);
                  puVar6 = PTR_FUN_1008fbe0;
                  if (iVar10 != 0) {
                    local_aec.unused = (int)local_8c4;
                    local_adc.unused = (int)local_8d4;
                    local_ae8.unused = (int)local_8d0;
                  }
                  __empty_global_delete();
                  HVar37.unused = ((code)puVar6)(HVar37.unused);
                  puVar6 = PTR_FUN_1008fbe4;
                  local_b08.unused = HVar37.unused;
                  if ((int *)HVar37.unused == (int *)0x0) {
                    HVar39.unused = GetLastError();
                    HVar37.unused = HVar39.unused & 0xffffU | 0x80070000;
                    if (HVar39.unused < 1) {
                      HVar37.unused = HVar39.unused;
                    }
                    if (-1 < HVar37.unused) {
                      HVar37.unused = -0x7fffbffb;
                    }
                  }
                  else {
                    local_ac8.unused = local_ac8.unused - local_ab8.unused;
                    local_ab0.unused = local_ab0.unused - (int)piStack_3a4;
                    local_4e0 = 1;
                    local_4e4 = -local_ab0.unused;
                    uVar60 = 0;
                    uVar58 = 0;
                    local_4de = 0x20;
                    puVar40 = &local_b84;
                    uVar61 = 0;
                    puVar46 = &local_4ec;
                    local_b0c.unused = (int)piStack_3a4;
                    local_b84 = 0;
                    local_4dc = 0;
                    local_4d4 = 0;
                    local_4cc = 0;
                    local_4c4 = 0;
                    local_4ec = 0x28;
                    local_4e8.unused = local_ac8.unused;
                    __empty_global_delete();
                    local_aa0.unused =
                         ((code)puVar6)(HVar37.unused,puVar46,uVar61,puVar40,uVar58,uVar60);
                    HVar37.unused = HVar39.unused;
                    if ((int *)local_aa0.unused == (int *)0x0) {
                      HVar20.unused = GetLastError();
                      HVar37.unused = HVar20.unused & 0xffffU | 0x80070000;
                      if (HVar20.unused < 1) {
                        HVar37.unused = HVar20.unused;
                      }
                      if (HVar37.unused < 0) goto LAB_1001ba9f;
                      HVar37.unused = -0x7fffbffb;
                    }
                    else {
LAB_1001ba9f:
                      puVar6 = PTR_FUN_1008fc0c;
                      if (-1 < HVar37.unused) {
                        if ((int *)local_aa0.unused != (int *)0x0) {
                          puVar40 = &local_884;
                          uVar61 = 0x54;
                          HVar20.unused = local_aa0.unused;
                          __empty_global_delete();
                          iVar10 = ((code)puVar6)(HVar20.unused,uVar61,puVar40);
                          local_ad4.unused = HVar39.unused;
                          if (iVar10 != 0) {
                            local_ad4.unused = local_870.unused;
                          }
                        }
                        puVar6 = PTR_FUN_1008fc14;
                        local_3d0 = (int *)local_ac8.unused;
                        local_3cc = (HMODULE)local_ab0.unused;
                        HVar39.unused = local_b08.unused;
                        HVar20.unused = local_aa0.unused;
                        __empty_global_delete();
                        ((code)puVar6)(HVar39.unused,HVar20.unused);
                        puVar6 = (undefined*)(PTR_OnPhodeoFileRenamed_1008fc18);
                        uVar61 = 1;
                        HVar39.unused = local_b08.unused;
                        __empty_global_delete();
                        ((code)puVar6)(HVar39.unused,uVar61);
                        puVar6 = PTR_FUN_1008fc14;
                        HVar39.unused = local_b08.unused;
                        HVar20.unused = local_ae4.unused;
                        __empty_global_delete();
                        local_afc.unused = ((code)puVar6)(HVar39.unused,HVar20.unused);
                        puVar6 = PTR_FUN_1008fc10;
                        uVar61 = 0;
                        local_ac8.unused = (int)PTR_FUN_1008fc4c;
                        __empty_global_delete();
                        uVar61 = ((code)puVar6)(uVar61);
                        HVar39.unused = local_b08.unused;
                        puVar40 = &local_3d8;
                        HVar20.unused = local_b08.unused;
                        __empty_global_delete();
                        ((code)local_ac8.unused)(HVar20.unused,puVar40,uVar61);
                        puVar6 = PTR_FUN_1008fc44;
                        uVar58 = 0;
                        puVar40 = &local_3d8;
                        uVar61 = 0xffffffff;
                        HVar20.unused = local_a84.unused;
                        HVar31.unused = local_a80.unused;
                        __empty_global_delete();
                        ((code)puVar6)(HVar39.unused,HVar20.unused,uVar61,puVar40,HVar31.unused,
                                          uVar58);
                        puVar6 = PTR_FUN_1008fc64;
                        if ((int *)local_ac4.unused == (int *)0x1) {
                          if ((int *)local_ac0.unused == (int *)0x0) {
                            local_ac8.unused = 0xffffff;
                          }
                          else {
                            uVar61 = 8;
                            __empty_global_delete();
                            local_ac8.unused = ((code)puVar6)(uVar61);
                          }
                        }
                        else {
                          local_ac8.unused = -0x575758;
                        }
                        local_ab0.unused = 0;
                        local_ac0.unused = 0;
                        if (local_ab8.unused < 0) {
                          local_ab0.unused = -local_ab8.unused;
                          local_ab8.unused = 0;
                        }
                        local_ae0.unused = (int)piStack_3a4;
                        local_af8.unused = local_ab8.unused;
                        if ((int)piStack_3a4 < 0) {
                          local_b0c.unused = 0;
                          local_ac0.unused = -(int)piStack_3a4;
                          local_ae0.unused = 0;
                        }
                        local_af0.unused = (int)local_3d0 - local_ab0.unused;
                        if (local_adc.unused - local_af8.unused <= (int)local_3d0 - local_ab0.unused
                           ) {
                          local_af0.unused = local_adc.unused - local_ab8.unused;
                        }
                        HVar39.unused = local_ae8.unused - local_b0c.unused;
                        local_b04.unused = (int)local_3cc - local_ac0.unused;
                        if (local_ae8.unused - local_ae0.unused <= (int)local_3cc - local_ac0.unused
                           ) {
                          local_b04.unused = HVar39.unused;
                        }
                        local_b00.unused = local_ae0.unused;
                        local_ae8.unused = HVar39.unused;
                        local_ae4.unused = local_ab0.unused;
                        local_ad0.unused = local_ac0.unused;
                        local_a84.unused = local_ac8.unused;
                        if ((0 < local_af0.unused) && (0 < local_b04.unused)) {
                          local_b00.unused =
                               local_ad4.unused +
                               (int)(local_ac0.unused * (int)local_3d0 + local_ab0.unused) * 4;
                          local_ae0.unused =
                               local_aec.unused +
                               (int)(local_b0c.unused * local_adc.unused + local_ab8.unused) * 4;
                          local_ad0.unused = (int)local_3d0 * 4;
                          local_af8.unused = local_adc.unused * 4;
                          do {
                            local_ab8.unused = local_ae0.unused;
                            if (0 < local_af0.unused) {
                              local_ad4.unused = 0;
                              local_aec.unused = local_ae0.unused;
                              local_ac0.unused = local_b00.unused;
                              do {
                                uVar43 = (uint)*(byte *)(local_ac0.unused + 2) +
                                         (uint)*(byte *)(local_ac0.unused + 1) * 2 +
                                         (uint)*(byte *)local_ac0.unused;
                                GhidraSub(&(local_ab0.unused), 1, 3) = (uint3)(uVar43 >> 10);
                                GhidraSub(&(local_ab0.unused), 0, 1) = ~(byte)(uVar43 >> 2);
                                if ((byte)local_ab0.unused != 0) {
                                  uVar43 = (uint)(byte)local_ab0.unused;
                                  *(byte *)(local_aec.unused + 2) =
                                       (char)((int)(((local_ac8.unused & 0xffU) -
                                                    (uint)*(byte *)(local_aec.unused + 2)) *
                                                   (uint)(byte)local_ab0.unused) / 0xff) +
                                       *(byte *)(local_aec.unused + 2);
                                  *(byte *)(local_aec.unused + 1) =
                                       (char)((int)((((uint)local_ac8.unused >> 8 & 0xff) -
                                                    (uint)*(byte *)(local_aec.unused + 1)) * uVar43)
                                             / 0xff) + *(byte *)(local_aec.unused + 1);
                                  *(byte *)local_aec.unused =
                                       (char)((int)((((uint)local_ac8.unused >> 0x10 & 0xff) -
                                                    (uint)*(byte *)local_aec.unused) * uVar43) /
                                             0xff) + *(byte *)local_aec.unused;
                                  *(byte *)(local_aec.unused + 3) =
                                       (char)((int)((0xff - (uint)*(byte *)(local_aec.unused + 3)) *
                                                   uVar43) / 0xff) + *(byte *)(local_aec.unused + 3)
                                  ;
                                }
                                local_ac0.unused = local_ac0.unused + 4;
                                local_aec.unused = local_aec.unused + 4;
                                local_adc.unused = local_ad4.unused + 1;
                                local_ae4.unused = local_aec.unused;
                                local_ad4.unused = local_adc.unused;
                                local_ab8.unused = local_aec.unused;
                              } while (local_adc.unused < local_af0.unused);
                            }
                            local_b00.unused = local_b00.unused + local_ad0.unused;
                            local_ae0.unused = local_ae0.unused + local_af8.unused;
                            local_b04.unused = local_b04.unused + -1;
                          } while ((int *)local_b04.unused != (int *)0x0);
                        }
                      }
                    }
                    puVar6 = PTR_FUN_1008fbf4;
                    if ((int *)local_aa0.unused != (int *)0x0) {
                      HVar39.unused = local_aa0.unused;
                      __empty_global_delete();
                      ((code)puVar6)(HVar39.unused);
                    }
                    puVar6 = PTR_FUN_1008fc14;
                    if ((int *)local_afc.unused != (int *)0x0) {
                      HVar39.unused = local_b08.unused;
                      HVar20.unused = local_afc.unused;
                      __empty_global_delete();
                      ((code)puVar6)(HVar39.unused,HVar20.unused);
                    }
                  }
                  puVar6 = PTR_FUN_1008fbf0;
                  if ((int *)local_b08.unused != (int *)0x0) {
                    HVar39.unused = local_b08.unused;
                    __empty_global_delete();
                    ((code)puVar6)(HVar39.unused);
                  }
                  piVar21 = local_77c;
                  if (HVar37.unused < 0) goto LAB_1001b2db;
                  local_b00.unused = local_784.unused;
                  local_ae0.unused = (int)local_770;
                  local_a84.unused = (int)local_77c;
                  local_830 = 0;
                  memset(&local_82c,0,0x50);
                  local_7dc = 0;
                  memset(local_7d8,0,0x50);
                  local_b04.unused = 0;
                  local_ad0.unused = 0;
                  local_af0.unused = 0;
                  local_af8.unused = 0;
                  memset(&local_544,0,0x2c);
                  HVar37.unused = local_a8c.unused;
                  puVar6 = PTR_FUN_1008fc00;
                  local_aa0.unused = 0;
                  local_3e8 = 0;
                  uStack_3e4 = 0;
                  local_3e0 = (int *)0x0;
                  local_3dc = (int *)0x0;
                  if (piVar21 == (int *)0x0) goto LAB_1001b2db;
                  uVar61 = 7;
                  HVar39.unused = local_a8c.unused;
                  __empty_global_delete();
                  iVar10 = ((code)puVar6)(HVar39.unused,uVar61);
                  puVar6 = PTR_FUN_1008fc0c;
                  if (iVar10 == 0) goto LAB_1001b928;
                  puVar40 = &local_830;
                  uVar61 = 0x54;
                  __empty_global_delete();
                  iVar10 = ((code)puVar6)(iVar10,uVar61,puVar40);
                  puVar6 = PTR_FUN_1008fbe0;
                  if (iVar10 != 0) {
                    local_b04.unused = (int)local_81c;
                    local_af0.unused = (int)local_82c;
                    local_af8.unused = (int)local_828;
                  }
                  __empty_global_delete();
                  HVar37.unused = ((code)puVar6)(HVar37.unused);
                  puVar6 = PTR_FUN_1008fbe4;
                  local_ab8.unused = HVar37.unused;
                  if ((int *)HVar37.unused == (int *)0x0) {
                    HVar37.unused = GetLastError();
                    HVar39.unused = HVar37.unused & 0xffffU | 0x80070000;
                    if (HVar37.unused < 1) {
                      HVar39.unused = HVar37.unused;
                    }
                    if (-1 < HVar39.unused) {
                      HVar39.unused = -0x7fffbffb;
                    }
                  }
                  else {
                    local_aa8.unused = local_aa8.unused - local_abc.unused;
                    local_acc.unused = local_acc.unused - local_ad8.unused;
                    local_538 = 1;
                    local_53c = -local_acc.unused;
                    uVar60 = 0;
                    uVar58 = 0;
                    local_536 = 0x20;
                    puVar40 = &local_ba4;
                    uVar61 = 0;
                    puVar46 = &local_544;
                    local_ba4 = 0;
                    local_534 = 0;
                    local_52c = 0;
                    local_524 = 0;
                    local_51c = 0;
                    local_544 = 0x28;
                    local_540.unused = local_aa8.unused;
                    __empty_global_delete();
                    local_ac8.unused =
                         ((code)puVar6)(HVar37.unused,puVar46,uVar61,puVar40,uVar58,uVar60);
                    HVar39.unused = 0;
                    if ((int *)local_ac8.unused == (int *)0x0) {
                      HVar37.unused = GetLastError();
                      HVar39.unused = HVar37.unused & 0xffffU | 0x80070000;
                      if (HVar37.unused < 1) {
                        HVar39.unused = HVar37.unused;
                      }
                      if (HVar39.unused < 0) goto LAB_1001c1b7;
                      HVar39.unused = -0x7fffbffb;
                      HVar37.unused = local_a84.unused;
                    }
                    else {
LAB_1001c1b7:
                      puVar6 = PTR_FUN_1008fc0c;
                      HVar37.unused = local_a84.unused;
                      if (-1 < HVar39.unused) {
                        if ((int *)local_ac8.unused != (int *)0x0) {
                          puVar40 = &local_7dc;
                          uVar61 = 0x54;
                          HVar37.unused = local_ac8.unused;
                          __empty_global_delete();
                          iVar10 = ((code)puVar6)(HVar37.unused,uVar61,puVar40);
                          local_ad0.unused = 0;
                          if (iVar10 != 0) {
                            local_ad0.unused = local_7c8.unused;
                          }
                        }
                        puVar6 = PTR_FUN_1008fc14;
                        local_3e0 = (int *)local_aa8.unused;
                        local_3dc = (int *)local_acc.unused;
                        HVar37.unused = local_ab8.unused;
                        HVar20.unused = local_ac8.unused;
                        __empty_global_delete();
                        ((code)puVar6)(HVar37.unused,HVar20.unused);
                        puVar6 = (undefined*)(PTR_OnPhodeoFileRenamed_1008fc18);
                        uVar61 = 1;
                        HVar37.unused = local_ab8.unused;
                        __empty_global_delete();
                        ((code)puVar6)(HVar37.unused,uVar61);
                        puVar6 = PTR_FUN_1008fc14;
                        HVar37.unused = local_ab8.unused;
                        HVar20.unused = local_ae0.unused;
                        __empty_global_delete();
                        local_aa0.unused = ((code)puVar6)(HVar37.unused,HVar20.unused);
                        puVar6 = PTR_FUN_1008fc10;
                        uVar61 = 0;
                        local_ae0.unused = (int)PTR_FUN_1008fc4c;
                        __empty_global_delete();
                        uVar61 = ((code)puVar6)(uVar61);
                        HVar37.unused = local_ab8.unused;
                        puVar40 = &local_3e8;
                        HVar20.unused = local_ab8.unused;
                        __empty_global_delete();
                        ((code)local_ae0.unused)(HVar20.unused,puVar40,uVar61);
                        puVar6 = PTR_FUN_1008fc44;
                        uVar58 = 0;
                        puVar40 = &local_3e8;
                        uVar61 = 0xffffffff;
                        HVar20.unused = local_a84.unused;
                        HVar31.unused = local_a80.unused;
                        __empty_global_delete();
                        ((code)puVar6)(HVar37.unused,HVar20.unused,uVar61,puVar40,HVar31.unused,
                                          uVar58);
                        puVar6 = PTR_FUN_1008fc64;
                        if ((int *)local_ac4.unused == (int *)0x1) {
                          if ((int *)local_b00.unused != (int *)0x0) {
                            uVar61 = 8;
                            __empty_global_delete();
                            local_b00.unused = ((code)puVar6)(uVar61);
                            goto LAB_1001c2fa;
                          }
                          local_b00.unused = 0xffffff;
                        }
                        else {
                          local_b00.unused = -0x575758;
LAB_1001c2fa:
                          local_aac.unused = local_b00.unused;
                        }
                        local_ae0.unused = 0;
                        local_a80.unused = 0;
                        local_a84.unused = local_abc.unused;
                        if (local_abc.unused < 0) {
                          local_ae0.unused = -local_abc.unused;
                          local_a84.unused = 0;
                        }
                        local_ac0.unused = local_ad8.unused;
                        if (local_ad8.unused < 0) {
                          local_a80.unused = -local_ad8.unused;
                          local_ac0.unused = 0;
                        }
                        local_ae4.unused = local_ac0.unused;
                        HVar37.unused = (int)local_3e0 - local_ae0.unused;
                        if (local_af0.unused - local_a84.unused <= (int)local_3e0 - local_ae0.unused
                           ) {
                          HVar37.unused = local_af0.unused - local_a84.unused;
                        }
                        HVar20.unused = local_af8.unused - local_ac0.unused;
                        local_ab0.unused = (int)local_3dc - local_a80.unused;
                        if (local_af8.unused - local_ac0.unused <= (int)local_3dc - local_a80.unused
                           ) {
                          local_ab0.unused = HVar20.unused;
                        }
                        local_af8.unused = HVar20.unused;
                        local_ad8.unused = local_ac0.unused;
                        local_acc.unused = local_a80.unused;
                        local_abc.unused = local_a84.unused;
                        local_aa8.unused = local_a80.unused;
                        if ((0 < HVar37.unused) && (0 < local_ab0.unused)) {
                          local_ae0.unused =
                               local_ad0.unused +
                               (int)(local_a80.unused * (int)local_3e0 + local_ae0.unused) * 4;
                          local_b04.unused =
                               local_b04.unused +
                               (int)(local_ac0.unused * local_af0.unused + local_a84.unused) * 4;
                          local_ad0.unused = (int)local_3e0 * 4;
                          local_af0.unused = local_af0.unused * 4;
                          do {
                            local_af8.unused = local_b04.unused;
                            if (0 < HVar37.unused) {
                              local_ac0.unused = 0;
                              local_abc.unused = local_ae0.unused;
                              do {
                                uVar43 = (uint)*(byte *)(local_abc.unused + 2) +
                                         (uint)*(byte *)(local_abc.unused + 1) * 2 +
                                         (uint)*(byte *)local_abc.unused;
                                GhidraSub(&(local_a80.unused), 1, 3) = (uint3)(uVar43 >> 10);
                                GhidraSub(&(local_a80.unused), 0, 1) = ~(byte)(uVar43 >> 2);
                                if ((byte)local_a80.unused != 0) {
                                  uVar43 = (uint)(byte)local_a80.unused;
                                  *(byte *)(local_af8.unused + 2) =
                                       (char)((int)(((local_aac.unused & 0xffU) -
                                                    (uint)*(byte *)(local_af8.unused + 2)) *
                                                   (uint)(byte)local_a80.unused) / 0xff) +
                                       *(byte *)(local_af8.unused + 2);
                                  *(byte *)(local_af8.unused + 1) =
                                       (char)((int)((((uint)local_aac.unused >> 8 & 0xff) -
                                                    (uint)*(byte *)(local_af8.unused + 1)) * uVar43)
                                             / 0xff) + *(byte *)(local_af8.unused + 1);
                                  *(byte *)local_af8.unused =
                                       (char)((int)((((uint)local_b00.unused >> 0x10 & 0xff) -
                                                    (uint)*(byte *)local_af8.unused) * uVar43) /
                                             0xff) + *(byte *)local_af8.unused;
                                  *(byte *)(local_af8.unused + 3) =
                                       (char)((int)((0xff - (uint)*(byte *)(local_af8.unused + 3)) *
                                                   uVar43) / 0xff) + *(byte *)(local_af8.unused + 3)
                                  ;
                                }
                                local_abc.unused = local_abc.unused + 4;
                                local_af8.unused = local_af8.unused + 4;
                                local_acc.unused = local_ac0.unused + 1;
                                local_ad8.unused = local_af8.unused;
                                local_ac0.unused = local_acc.unused;
                                local_aa8.unused = local_af8.unused;
                              } while (local_acc.unused < HVar37.unused);
                            }
                            local_ae0.unused = local_ae0.unused + local_ad0.unused;
                            local_b04.unused = local_b04.unused + local_af0.unused;
                            local_ab0.unused = local_ab0.unused + -1;
                          } while ((int *)local_ab0.unused != (int *)0x0);
                        }
                      }
                    }
                    local_a84.unused = HVar37.unused;
                    puVar6 = PTR_FUN_1008fbf4;
                    if ((int *)local_ac8.unused != (int *)0x0) {
                      HVar37.unused = local_ac8.unused;
                      __empty_global_delete();
                      ((code)puVar6)(HVar37.unused);
                    }
                    puVar6 = PTR_FUN_1008fc14;
                    if ((int *)local_aa0.unused != (int *)0x0) {
                      HVar37.unused = local_ab8.unused;
                      HVar20.unused = local_aa0.unused;
                      __empty_global_delete();
                      ((code)puVar6)(HVar37.unused,HVar20.unused);
                    }
                  }
                  puVar6 = PTR_FUN_1008fbf0;
                  if ((int *)local_ab8.unused != (int *)0x0) {
                    HVar37.unused = local_ab8.unused;
                    __empty_global_delete();
                    ((code)puVar6)(HVar37.unused);
                  }
                  HVar37.unused = local_a8c.unused;
                  puVar7 = PTR_FUN_1008fbf8;
                  puVar6 = PTR_FUN_1008fbd8;
                  if (HVar39.unused < 0) goto LAB_1001b2db;
                  if ((int *)local_ac4.unused == (int *)0x1) {
                    uVar60 = 0xcc0020;
                    uVar58 = 0;
                    uVar61 = 0;
                    HVar39.unused = local_aa4.unused;
                    HVar20.unused = local_a98.unused;
                    HVar31.unused = local_ab4.unused;
                    HVar41.unused = local_a8c.unused;
                    __empty_global_delete();
                    ((code)puVar6)(HVar39.unused,local_764,local_760,HVar20.unused,HVar31.unused,
                                      HVar41.unused,uVar61,uVar58,uVar60);
                  }
                  else {
                    uVar58 = 0;
                    uVar61 = 0;
                    HVar39.unused = local_aa4.unused;
                    iVar10 = local_368;
                    iVar44 = iStack_364;
                    HVar20.unused = local_a98.unused;
                    HVar31.unused = local_ab4.unused;
                    HVar41.unused = local_a8c.unused;
                    HVar54.unused = local_a98.unused;
                    HVar55.unused = local_ab4.unused;
                    HVar57.unused = local_a88.unused;
                    __empty_global_delete();
                    ((code)puVar7)(HVar39.unused,iVar10,iVar44,HVar20.unused,HVar31.unused,
                                      HVar41.unused,uVar61,uVar58,HVar54.unused,HVar55.unused,
                                      HVar57.unused);
                  }
                  goto LAB_1001c73c;
                }
LAB_1001b928:
                GetLastError();
LAB_1001b2db:
                HVar37.unused = local_a8c.unused;
              }
            }
          }
          else {
            local_a88.unused = local_784.unused;
            local_a8c.unused = (int)local_774;
            local_a84.unused = (int)local_780;
            local_a28 = 0;
            memset(&local_a24,0,0x50);
            local_9d4 = 0;
            memset(local_9d0,0,0x50);
            local_a98.unused = 0;
            local_ab4.unused = 0;
            local_ab8.unused = 0;
            local_abc.unused = 0;
            memset(&local_494,0,0x2c);
            HVar37.unused = local_aa4.unused;
            puVar6 = PTR_FUN_1008fc00;
            local_ac8.unused = 0;
            local_388 = 0;
            uStack_384 = 0;
            local_380 = 0;
            local_37c = 0;
            if (((int *)local_aa4.unused == (int *)0x0) || (piVar21 == (int *)0x0))
            goto LAB_1001abdb;
            uVar61 = 7;
            HVar20.unused = local_aa4.unused;
            __empty_global_delete();
            iVar10 = ((code)puVar6)(HVar20.unused,uVar61);
            puVar6 = PTR_FUN_1008fc0c;
            if (iVar10 == 0) {
              HVar39.unused = GetLastError();
              HVar37.unused = HVar39.unused & 0xffffU | 0x80070000;
              if (HVar39.unused < 1) {
                HVar37.unused = HVar39.unused;
              }
              if (-1 < HVar37.unused) goto LAB_1001abdb;
            }
            else {
              puVar40 = &local_a28;
              uVar61 = 0x54;
              __empty_global_delete();
              iVar10 = ((code)puVar6)(iVar10,uVar61,puVar40);
              puVar6 = PTR_FUN_1008fbe0;
              if (iVar10 != 0) {
                local_a98.unused = (int)local_a14;
                local_ab8.unused = (int)local_a24;
                local_abc.unused = (int)local_a20;
              }
              __empty_global_delete();
              HVar37.unused = ((code)puVar6)(HVar37.unused);
              puVar6 = PTR_FUN_1008fbe4;
              local_ab0.unused = HVar37.unused;
              if ((HMODULE)HVar37.unused == (HMODULE)0x0) {
                HVar39.unused = GetLastError();
                HVar37.unused = HVar39.unused & 0xffffU | 0x80070000;
                if (HVar39.unused < 1) {
                  HVar37.unused = HVar39.unused;
                }
                if (-1 < HVar37.unused) {
                  HVar37.unused = -0x7fffbffb;
                }
              }
              else {
                local_490 = local_75c.unused - (int)local_764;
                local_48c = (int)local_760 - (int)local_758;
                local_b78 = 0;
                local_488 = 1;
                uVar60 = 0;
                uVar58 = 0;
                local_486 = 0x20;
                puVar40 = &local_b78;
                uVar61 = 0;
                puVar46 = &local_494;
                local_484 = 0;
                local_47c = 0;
                local_474 = 0;
                local_46c = 0;
                local_494 = 0x28;
                __empty_global_delete();
                local_aa8.unused =
                     ((code)puVar6)(HVar37.unused,puVar46,uVar61,puVar40,uVar58,uVar60);
                HVar37.unused = HVar39.unused;
                if ((int *)local_aa8.unused == (int *)0x0) {
                  HVar20.unused = GetLastError();
                  HVar37.unused = HVar20.unused & 0xffffU | 0x80070000;
                  if (HVar20.unused < 1) {
                    HVar37.unused = HVar20.unused;
                  }
                  if (HVar37.unused < 0) goto LAB_1001a5dd;
                  HVar37.unused = -0x7fffbffb;
                }
                else {
LAB_1001a5dd:
                  puVar6 = PTR_FUN_1008fc0c;
                  if (-1 < HVar37.unused) {
                    if ((int *)local_aa8.unused != (int *)0x0) {
                      puVar40 = &local_9d4;
                      uVar61 = 0x54;
                      HVar20.unused = local_aa8.unused;
                      __empty_global_delete();
                      iVar10 = ((code)puVar6)(HVar20.unused,uVar61,puVar40);
                      local_ab4.unused = HVar39.unused;
                      if (iVar10 != 0) {
                        local_ab4.unused = local_9c0.unused;
                      }
                    }
                    puVar6 = PTR_FUN_1008fc14;
                    local_380 = local_75c.unused - (int)local_764;
                    local_37c = (int)local_758 - (int)local_760;
                    HVar39.unused = local_ab0.unused;
                    HVar20.unused = local_aa8.unused;
                    __empty_global_delete();
                    ((code)puVar6)(HVar39.unused,HVar20.unused);
                    puVar6 = (undefined*)(PTR_OnPhodeoFileRenamed_1008fc18);
                    uVar61 = 1;
                    HVar39.unused = local_ab0.unused;
                    __empty_global_delete();
                    ((code)puVar6)(HVar39.unused,uVar61);
                    puVar6 = PTR_FUN_1008fc14;
                    HVar39.unused = local_ab0.unused;
                    HVar20.unused = local_a8c.unused;
                    __empty_global_delete();
                    local_ac8.unused = ((code)puVar6)(HVar39.unused,HVar20.unused);
                    puVar6 = PTR_FUN_1008fc10;
                    uVar61 = 0;
                    local_a8c.unused = (int)PTR_FUN_1008fc4c;
                    __empty_global_delete();
                    uVar61 = ((code)puVar6)(uVar61);
                    HVar39.unused = local_ab0.unused;
                    puVar40 = &local_388;
                    HVar20.unused = local_ab0.unused;
                    __empty_global_delete();
                    ((code)local_a8c.unused)(HVar20.unused,puVar40,uVar61);
                    puVar6 = PTR_FUN_1008fc44;
                    uVar58 = 0;
                    puVar40 = &local_388;
                    uVar61 = 0xffffffff;
                    HVar20.unused = local_a84.unused;
                    HVar31.unused = local_a80.unused;
                    __empty_global_delete();
                    ((code)puVar6)(HVar39.unused,HVar20.unused,uVar61,puVar40,HVar31.unused,
                                      uVar58);
                    puVar6 = PTR_FUN_1008fc64;
                    if ((int *)local_ac4.unused == (int *)0x1) {
                      if ((int *)local_a88.unused == (int *)0x0) {
                        local_a8c.unused = 0xffffff;
                      }
                      else {
                        uVar61 = 8;
                        __empty_global_delete();
                        local_a8c.unused = ((code)puVar6)(uVar61);
                      }
                    }
                    else {
                      local_a8c.unused = -0x575758;
                    }
                    local_a84.unused = (int)local_760;
                    local_ad8.unused = (int)local_764;
                    local_acc.unused = 0;
                    local_ac0.unused = 0;
                    if ((int)local_764 < 0) {
                      local_ad8.unused = 0;
                      local_acc.unused = -(int)local_764;
                    }
                    if ((int)local_760 < 0) {
                      local_ac0.unused = -(int)local_760;
                      local_ad4.unused = local_acc.unused;
                      local_a84.unused = 0;
                    }
                    else {
                      local_ad4.unused = local_acc.unused;
                    }
                    local_afc.unused = local_a84.unused;
                    local_b0c.unused = local_ac0.unused;
                    local_ae4.unused = local_380 - local_acc.unused;
                    if (local_ab8.unused - local_ad8.unused <= local_380 - local_ad4.unused) {
                      local_ae4.unused = local_ab8.unused - local_ad8.unused;
                    }
                    iVar10 = local_abc.unused - local_a84.unused;
                    HVar39.unused = local_abc.unused - local_a84.unused;
                    local_abc.unused = local_37c - local_ac0.unused;
                    if (iVar10 <= local_37c - local_ac0.unused) {
                      local_abc.unused = HVar39.unused;
                    }
                    local_b08.unused = local_b0c.unused;
                    local_aec.unused = local_ad8.unused;
                    local_ae8.unused = local_a84.unused;
                    local_adc.unused = local_acc.unused;
                    local_a88.unused = local_a8c.unused;
                    if ((0 < local_ae4.unused) && (0 < local_abc.unused)) {
                      local_ab4.unused =
                           local_ab4.unused +
                           (int)(local_380 * local_ac0.unused + local_acc.unused) * 4;
                      local_a84.unused =
                           local_a98.unused +
                           (int)(local_ab8.unused * local_a84.unused + local_ad8.unused) * 4;
                      local_a98.unused = local_380 * 4;
                      local_ab8.unused = local_ab8.unused * 4;
                      do {
                        local_acc.unused = local_a84.unused;
                        local_ad8.unused = local_ab4.unused;
                        if (0 < local_ae4.unused) {
                          local_ac0.unused = local_ab4.unused;
                          local_ae8.unused = 0;
                          local_adc.unused = local_a84.unused;
                          do {
                            bVar19 = ~(byte)((uint)*(byte *)(local_ad8.unused + 2) +
                                             (uint)*(byte *)(local_ad8.unused + 1) * 2 +
                                             (uint)*(byte *)local_ad8.unused >> 2);
                            if (bVar19 != 0) {
                              uVar43 = (uint)bVar19;
                              *(byte *)(local_adc.unused + 2) =
                                   (char)((int)(((local_a8c.unused & 0xffU) -
                                                (uint)*(byte *)(local_adc.unused + 2)) *
                                               (uint)bVar19) / 0xff) +
                                   *(byte *)(local_adc.unused + 2);
                              *(byte *)(local_adc.unused + 1) =
                                   (char)((int)((((uint)local_a8c.unused >> 8 & 0xff) -
                                                (uint)*(byte *)(local_adc.unused + 1)) * uVar43) /
                                         0xff) + *(byte *)(local_adc.unused + 1);
                              *(byte *)local_adc.unused =
                                   (char)((int)((((uint)local_a8c.unused >> 0x10 & 0xff) -
                                                (uint)*(byte *)local_adc.unused) * uVar43) / 0xff) +
                                   *(byte *)local_adc.unused;
                              *(byte *)(local_adc.unused + 3) =
                                   (char)((int)((0xff - (uint)*(byte *)(local_adc.unused + 3)) *
                                               uVar43) / 0xff) + *(byte *)(local_adc.unused + 3);
                            }
                            local_aec.unused = local_ad8.unused + 4;
                            local_adc.unused = local_adc.unused + 4;
                            local_ae8.unused = local_ae8.unused + 1;
                            local_ad8.unused = local_aec.unused;
                          } while (local_ae8.unused < local_ae4.unused);
                          local_ad4.unused = local_adc.unused;
                          local_acc.unused = local_adc.unused;
                        }
                        local_ab4.unused = local_ab4.unused + local_a98.unused;
                        local_a84.unused = local_a84.unused + local_ab8.unused;
                        local_abc.unused = local_abc.unused + -1;
                      } while ((int *)local_abc.unused != (int *)0x0);
                    }
                  }
                }
                puVar6 = PTR_FUN_1008fbf4;
                if ((int *)local_aa8.unused != (int *)0x0) {
                  HVar39.unused = local_aa8.unused;
                  __empty_global_delete();
                  ((code)puVar6)(HVar39.unused);
                }
                puVar6 = PTR_FUN_1008fc14;
                if ((int *)local_ac8.unused != (int *)0x0) {
                  HVar39.unused = local_ab0.unused;
                  HVar20.unused = local_ac8.unused;
                  __empty_global_delete();
                  ((code)puVar6)(HVar39.unused,HVar20.unused);
                }
              }
              puVar6 = PTR_FUN_1008fbf0;
              if ((HMODULE)local_ab0.unused != (HMODULE)0x0) {
                HVar39.unused = local_ab0.unused;
                __empty_global_delete();
                ((code)puVar6)(HVar39.unused);
              }
            }
            piVar21 = local_77c;
            if (-1 < HVar37.unused) {
              local_a88.unused = local_784.unused;
              local_a8c.unused = (int)local_770;
              local_a84.unused = (int)local_77c;
              local_980 = 0;
              memset(&local_97c,0,0x50);
              local_92c = 0;
              memset(local_928,0,0x50);
              local_a98.unused = 0;
              local_ab4.unused = 0;
              local_ab8.unused = 0;
              local_abc.unused = 0;
              memset(&local_4c0,0,0x2c);
              HVar37.unused = local_aa4.unused;
              puVar6 = PTR_FUN_1008fc00;
              local_ac8.unused = 0;
              local_398 = 0;
              uStack_394 = 0;
              local_390 = 0;
              local_38c = 0;
              if (piVar21 != (int *)0x0) {
                uVar61 = 7;
                HVar39.unused = local_aa4.unused;
                __empty_global_delete();
                iVar10 = ((code)puVar6)(HVar39.unused,uVar61);
                puVar6 = PTR_FUN_1008fc0c;
                if (iVar10 == 0) {
                  GetLastError();
                }
                else {
                  puVar40 = &local_980;
                  uVar61 = 0x54;
                  __empty_global_delete();
                  iVar10 = ((code)puVar6)(iVar10,uVar61,puVar40);
                  puVar6 = PTR_FUN_1008fbe0;
                  if (iVar10 != 0) {
                    local_a98.unused = (int)local_96c;
                    local_ab8.unused = (int)local_97c;
                    local_abc.unused = (int)local_978;
                  }
                  __empty_global_delete();
                  HVar37.unused = ((code)puVar6)(HVar37.unused);
                  puVar6 = PTR_FUN_1008fbe4;
                  local_ab0.unused = HVar37.unused;
                  if ((HMODULE)HVar37.unused == (HMODULE)0x0) {
                    HVar37.unused = GetLastError();
                    HVar39.unused = HVar37.unused & 0xffffU | 0x80070000;
                    if (HVar37.unused < 1) {
                      HVar39.unused = HVar37.unused;
                    }
                    if (-1 < HVar39.unused) {
                      HVar39.unused = -0x7fffbffb;
                    }
                  }
                  else {
                    local_4bc = local_74c.unused - (int)local_754;
                    local_4b8 = (int)local_750 - (int)local_748;
                    local_b7c = 0;
                    local_4b4 = 1;
                    uVar60 = 0;
                    uVar58 = 0;
                    local_4b2 = 0x20;
                    puVar40 = &local_b7c;
                    uVar61 = 0;
                    puVar46 = &local_4c0;
                    local_4b0 = 0;
                    local_4a8 = 0;
                    local_4a0 = 0;
                    local_498 = 0;
                    local_4c0 = 0x28;
                    __empty_global_delete();
                    local_aa8.unused =
                         ((code)puVar6)(HVar37.unused,puVar46,uVar61,puVar40,uVar58,uVar60);
                    HVar39.unused = 0;
                    if ((int *)local_aa8.unused == (int *)0x0) {
                      HVar37.unused = GetLastError();
                      HVar39.unused = HVar37.unused & 0xffffU | 0x80070000;
                      if (HVar37.unused < 1) {
                        HVar39.unused = HVar37.unused;
                      }
                      if (HVar39.unused < 0) goto LAB_1001ad2a;
                      HVar39.unused = -0x7fffbffb;
                    }
                    else {
LAB_1001ad2a:
                      puVar6 = PTR_FUN_1008fc0c;
                      if (-1 < HVar39.unused) {
                        if ((int *)local_aa8.unused != (int *)0x0) {
                          puVar40 = &local_92c;
                          uVar61 = 0x54;
                          HVar37.unused = local_aa8.unused;
                          __empty_global_delete();
                          iVar10 = ((code)puVar6)(HVar37.unused,uVar61,puVar40);
                          local_ab4.unused = 0;
                          if (iVar10 != 0) {
                            local_ab4.unused = local_918.unused;
                          }
                        }
                        puVar6 = PTR_FUN_1008fc14;
                        local_390 = local_74c.unused - (int)local_754;
                        local_38c = (int)local_748 - (int)local_750;
                        HVar37.unused = local_ab0.unused;
                        HVar20.unused = local_aa8.unused;
                        __empty_global_delete();
                        ((code)puVar6)(HVar37.unused,HVar20.unused);
                        puVar6 = (undefined*)(PTR_OnPhodeoFileRenamed_1008fc18);
                        uVar61 = 1;
                        HVar37.unused = local_ab0.unused;
                        __empty_global_delete();
                        ((code)puVar6)(HVar37.unused,uVar61);
                        puVar6 = PTR_FUN_1008fc14;
                        HVar37.unused = local_ab0.unused;
                        HVar20.unused = local_a8c.unused;
                        __empty_global_delete();
                        local_ac8.unused = ((code)puVar6)(HVar37.unused,HVar20.unused);
                        puVar6 = PTR_FUN_1008fc10;
                        uVar61 = 0;
                        local_a8c.unused = (int)PTR_FUN_1008fc4c;
                        __empty_global_delete();
                        uVar61 = ((code)puVar6)(uVar61);
                        HVar37.unused = local_ab0.unused;
                        puVar40 = &local_398;
                        HVar20.unused = local_ab0.unused;
                        __empty_global_delete();
                        ((code)local_a8c.unused)(HVar20.unused,puVar40,uVar61);
                        puVar6 = PTR_FUN_1008fc44;
                        uVar58 = 0;
                        puVar40 = &local_398;
                        uVar61 = 0xffffffff;
                        HVar20.unused = local_a84.unused;
                        HVar31.unused = local_a80.unused;
                        __empty_global_delete();
                        ((code)puVar6)(HVar37.unused,HVar20.unused,uVar61,puVar40,HVar31.unused,
                                          uVar58);
                        puVar6 = PTR_FUN_1008fc64;
                        if ((int *)local_ac4.unused == (int *)0x1) {
                          if ((int *)local_a88.unused != (int *)0x0) {
                            uVar61 = 8;
                            __empty_global_delete();
                            local_ac4.unused = ((code)puVar6)(uVar61);
                            goto LAB_1001ae78;
                          }
                          local_ac4.unused = 0xffffff;
                        }
                        else {
                          local_ac4.unused = -0x575758;
LAB_1001ae78:
                          local_aac.unused = local_ac4.unused;
                        }
                        local_a80.unused = (int)local_750;
                        local_a88.unused = (int)local_754;
                        local_a8c.unused = 0;
                        local_a84.unused = 0;
                        if ((int)local_754 < 0) {
                          local_a88.unused = 0;
                          local_a8c.unused = -(int)local_754;
                        }
                        local_acc.unused = local_a88.unused;
                        if ((int)local_750 < 0) {
                          local_a84.unused = -(int)local_750;
                          local_a80.unused = 0;
                        }
                        local_adc.unused = local_a80.unused;
                        local_ad8.unused = local_390 - local_a8c.unused;
                        if (local_ab8.unused - local_acc.unused <= local_390 - local_a8c.unused) {
                          local_ad8.unused = local_ab8.unused - local_a88.unused;
                        }
                        HVar37.unused = local_abc.unused - local_a80.unused;
                        local_acc.unused = local_38c - local_a84.unused;
                        if (local_abc.unused - local_a80.unused <= local_38c - local_a84.unused) {
                          local_acc.unused = HVar37.unused;
                        }
                        local_aec.unused = local_a84.unused;
                        local_ae4.unused = local_a84.unused;
                        local_ad4.unused = local_adc.unused;
                        local_ac0.unused = local_a88.unused;
                        local_abc.unused = HVar37.unused;
                        if ((0 < local_ad8.unused) && (0 < local_acc.unused)) {
                          piVar21 = (int *)(local_a84.unused * local_390 + local_a8c.unused);
                          local_a8c.unused = local_390 * 4;
                          local_a84.unused = local_ab8.unused * 4;
                          local_a88.unused =
                               local_a98.unused +
                               (int)(local_a80.unused * local_ab8.unused + local_a88.unused) * 4;
                          local_a80.unused = local_ab4.unused + (int)piVar21 * 4;
                          do {
                            local_a98.unused = local_a88.unused;
                            if (0 < local_ad8.unused) {
                              local_ae4.unused = 0;
                              local_ac0.unused = local_a88.unused;
                              local_ab8.unused = local_a80.unused;
                              do {
                                uVar43 = (uint)*(byte *)(local_ab8.unused + 2) +
                                         (uint)*(byte *)(local_ab8.unused + 1) * 2 +
                                         (uint)*(byte *)local_ab8.unused;
                                GhidraSub(&(local_ab4.unused), 1, 3) = (uint3)(uVar43 >> 10);
                                GhidraSub(&(local_ab4.unused), 0, 1) = ~(byte)(uVar43 >> 2);
                                if ((byte)local_ab4.unused != 0) {
                                  uVar43 = (uint)(byte)local_ab4.unused;
                                  *(byte *)(local_ac0.unused + 2) =
                                       (char)((int)(((local_aac.unused & 0xffU) -
                                                    (uint)*(byte *)(local_ac0.unused + 2)) *
                                                   (uint)(byte)local_ab4.unused) / 0xff) +
                                       *(byte *)(local_ac0.unused + 2);
                                  *(byte *)(local_ac0.unused + 1) =
                                       (char)((int)((((uint)local_aac.unused >> 8 & 0xff) -
                                                    (uint)*(byte *)(local_ac0.unused + 1)) * uVar43)
                                             / 0xff) + *(byte *)(local_ac0.unused + 1);
                                  *(byte *)local_ac0.unused =
                                       (char)((int)((((uint)local_ac4.unused >> 0x10 & 0xff) -
                                                    (uint)*(byte *)local_ac0.unused) * uVar43) /
                                             0xff) + *(byte *)local_ac0.unused;
                                  *(byte *)(local_ac0.unused + 3) =
                                       (char)((int)((0xff - (uint)*(byte *)(local_ac0.unused + 3)) *
                                                   uVar43) / 0xff) + *(byte *)(local_ac0.unused + 3)
                                  ;
                                }
                                local_ab8.unused = local_ab8.unused + 4;
                                local_ac0.unused = local_ac0.unused + 4;
                                local_aec.unused = local_ae4.unused + 1;
                                local_ae4.unused = local_aec.unused;
                                local_abc.unused = local_ac0.unused;
                                local_a98.unused = local_ac0.unused;
                              } while (local_aec.unused < local_ad8.unused);
                            }
                            local_a80.unused = local_a80.unused + local_a8c.unused;
                            local_a88.unused = local_a88.unused + local_a84.unused;
                            local_acc.unused = local_acc.unused + -1;
                          } while ((int *)local_acc.unused != (int *)0x0);
                        }
                      }
                    }
                    puVar6 = PTR_FUN_1008fbf4;
                    if ((int *)local_aa8.unused != (int *)0x0) {
                      HVar37.unused = local_aa8.unused;
                      __empty_global_delete();
                      ((code)puVar6)(HVar37.unused);
                    }
                    puVar6 = PTR_FUN_1008fc14;
                    if ((int *)local_ac8.unused != (int *)0x0) {
                      HVar37.unused = local_ab0.unused;
                      HVar20.unused = local_ac8.unused;
                      __empty_global_delete();
                      ((code)puVar6)(HVar37.unused,HVar20.unused);
                    }
                  }
                  puVar6 = PTR_FUN_1008fbf0;
                  HVar37.unused = 0;
                  if ((HMODULE)local_ab0.unused != (HMODULE)0x0) {
                    HVar20.unused = local_ab0.unused;
                    __empty_global_delete();
                    ((code)puVar6)(HVar20.unused);
                  }
                  if (-1 < HVar39.unused) {
LAB_1001c73c:
                    puVar6 = (undefined*)(PTR_OnPhodeoFileRenamed_1008fc18);
                    if ((int *)local_aa4.unused != (int *)0x0) {
                      HVar39.unused = local_aa4.unused;
                      HVar20.unused = local_a90.unused;
                      __empty_global_delete();
                      ((code)puVar6)(HVar39.unused,HVar20.unused);
                    }
                    goto LAB_1001b2e1;
                  }
                }
              }
            }
LAB_1001abdb:
            HVar37.unused = 0;
          }
LAB_1001b2e1:
          puVar6 = PTR_FUN_1008fbf4;
          HVar39.unused = 0;
          if ((int *)local_a9c.unused != (int *)0x0) {
            HVar20.unused = local_a9c.unused;
            __empty_global_delete();
            ((code)puVar6)(HVar20.unused);
          }
          puVar6 = PTR_FUN_1008fbf0;
          if ((int *)HVar37.unused != (int *)0x0) {
            __empty_global_delete();
            ((code)puVar6)(HVar37.unused);
          }
          puVar6 = PTR_FUN_1008fbf4;
          if ((int *)local_a94.unused != (int *)0x0) {
            HVar37.unused = local_a94.unused;
            __empty_global_delete();
            ((code)puVar6)(HVar37.unused);
          }
          piVar21 = local_780;
          if (local_780 != (int *)0x0) {
            piVar26 = local_780;
            do {
              iVar10 = *piVar26;
              piVar26 = (int *)((int)piVar26 + 2);
            } while ((short)iVar10 != 0);
            iVar10 = ((int)piVar26 - ((int)local_780 + 2) >> 1) * 2 + 2;
            if (iVar10 != 0) {
              piVar26 = local_780;
              do {
                *(undefined1 *)piVar26 = 0;
                piVar26 = (int *)((int)piVar26 + 1);
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
            }
            pvVar11 = GetProcessHeap();
            HeapFree(pvVar11,0,piVar21);
            local_780 = (int *)0x0;
          }
          piVar21 = local_77c;
          if (local_77c != (int *)0x0) {
            piVar26 = local_77c;
            do {
              iVar10 = *piVar26;
              piVar26 = (int *)((int)piVar26 + 2);
            } while ((short)iVar10 != 0);
            iVar10 = ((int)piVar26 - ((int)local_77c + 2) >> 1) * 2 + 2;
            if (iVar10 != 0) {
              piVar26 = local_77c;
              do {
                *(undefined1 *)piVar26 = 0;
                piVar26 = (int *)((int)piVar26 + 1);
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
            }
            pvVar11 = GetProcessHeap();
            HeapFree(pvVar11,0,piVar21);
            local_77c = (int *)0x0;
          }
          piVar21 = local_778;
          if (local_778 != (int *)0x0) {
            piVar26 = local_778;
            do {
              iVar10 = *piVar26;
              piVar26 = (int *)((int)piVar26 + 2);
            } while ((short)iVar10 != 0);
            iVar10 = ((int)piVar26 - ((int)local_778 + 2) >> 1) * 2 + 2;
            if (iVar10 != 0) {
              piVar26 = local_778;
              do {
                *(undefined1 *)piVar26 = 0;
                piVar26 = (int *)((int)piVar26 + 1);
                iVar10 = iVar10 + -1;
              } while (iVar10 != 0);
            }
            pvVar11 = GetProcessHeap();
            HeapFree(pvVar11,0,piVar21);
            local_778 = (int *)0x0;
          }
          puVar6 = PTR_FUN_1008fbf4;
          if (local_774 != (HMODULE)0x0) {
            pHVar38 = local_774;
            __empty_global_delete();
            ((code)puVar6)(pHVar38);
            local_774 = (HMODULE)0x0;
          }
          puVar6 = PTR_FUN_1008fbf4;
          if (local_770 != (int *)0x0) {
            piVar21 = local_770;
            __empty_global_delete();
            ((code)puVar6)(piVar21);
            local_770 = (int *)0x0;
          }
          puVar6 = PTR_FUN_1008fbf4;
          if (local_76c != 0) {
            iVar10 = local_76c;
            __empty_global_delete();
            ((code)puVar6)(iVar10);
            local_76c = 0;
          }
          do {
            iVar10 = 0;
            LOCK();
            if (DAT_10090b98 == 0) {
              DAT_10090b98 = 1;
            }
            else {
              iVar10 = DAT_10090b98;
            }
            UNLOCK();
          } while (iVar10 != 0);
          if ((0 < DAT_10090b94) && (DAT_10090b94 = DAT_10090b94 + -1, DAT_10090b94 == 0)) {
            HVar37.unused = HVar39.unused;
            do {
              if ((HMODULE)(&DAT_10090468)[HVar37.unused * 4] != (HMODULE)0x0) {
                FreeLibrary((HMODULE)(&DAT_10090468)[HVar37.unused * 4]);
              }
              HVar37.unused = HVar37.unused + 1;
            } while ((uint)HVar37.unused < &DAT_00000004);
            memset(&DAT_10090468,0,0x40);
            HVar37.unused = HVar39.unused;
            HVar20.unused = (int)&DAT_00000004;
            HVar31.unused = HVar39.unused;
            do {
              HVar41.unused = HVar20.unused;
              HVar37.unused = HVar37.unused + 1;
              *(undefined4 *)((int)&PTR_FUN_1008fbd8 + HVar31.unused) =
                   *(undefined4 *)((int)&PTR_FUN_10002dd0 + HVar31.unused);
              HVar20.unused = HVar41.unused + 4;
              HVar31.unused = HVar41.unused;
            } while ((uint)HVar37.unused < (int *)0x2e);
          }
          puVar6 = PTR_FUN_1008fc24;
          LOCK();
          DAT_10090b98 = 0;
          UNLOCK();
          local_b00.unused = (int)DAT_10090464;
          __empty_global_delete();
          uVar50 = ((code)puVar6)();
          local_bcc = (undefined4)((ulonglong)uVar50 >> 0x20);
          local_ae0.unused = (int)uVar50 - _DAT_10090b88;
          local_30c = 0;
          ppiVar48 = local_308;
          for (iVar10 = 7; iVar10 != 0; iVar10 = iVar10 + -1) {
            *ppiVar48 = (int *)0x0;
            ppiVar48 = ppiVar48 + 1;
          }
          do {
            iVar10 = 0;
            LOCK();
            if (DAT_10090b98 == 0) {
              DAT_10090b98 = 1;
            }
            else {
              iVar10 = DAT_10090b98;
            }
            UNLOCK();
          } while (iVar10 != 0);
          if (DAT_10090b94 == 0) {
            local_b04.unused = 0;
            local_ad0.unused = 0;
            local_af0.unused = 0;
            local_af8.unused = 0;
            local_aa0.unused = 0;
            local_ac4.unused = 0;
            pvVar11 = GetProcessHeap();
            local_a9c.unused = (int)HeapAlloc(pvVar11,0,0x338);
            HVar37.unused = local_a9c.unused;
            if ((int *)local_a9c.unused == (int *)0x0) {
              local_ac4.unused = -0x7ff8fff2;
            }
            else {
              local_a94.unused = 0;
              local_a80.unused = local_a9c.unused + 7;
              local_aac.unused = -1;
              bVar19 = 0;
              local_a90.unused = 0;
              local_a88.unused = 0;
              do {
                GhidraSub(&(local_a8c.unused), 3, 1) = local_b44[-2];
                GhidraSub(&(local_a8c.unused), 2, 1) = local_b44[-1];
                GhidraSub(&(local_a8c.unused), 1, 1) = *local_b44;
                GhidraSub(&(local_a8c.unused), 0, 1) = local_b44[1];
                GhidraSub(&(local_a84.unused), 3, 1) = local_b44[2];
                GhidraSub(&(local_a84.unused), 2, 1) = local_b44[3];
                GhidraSub(&(local_a84.unused), 1, 1) = local_b44[4];
                puVar25 = local_b44 + 5;
                local_b44 = local_b44 + 8;
                GhidraSub(&(local_a84.unused), 0, 1) = *puVar25;
                uVar43 = local_a84.unused ^ local_a8c.unused ^ HVar39.unused ^ local_a88.unused ^
                         0xac987321;
                local_a98.unused =
                     (uVar43 + 0x54969fa2 >> 0x1b | (uVar43 + 0x54969fa2) * 0x20) * 0x137f +
                     (uVar43 >> 0x16 | uVar43 << 10) ^ local_a8c.unused ^ HVar39.unused;
                uVar43 = ((local_a98.unused + 0x7f1137fU) * 0x800000 |
                         local_a98.unused + 0x7f1137fU >> 9) * 0xab69 -
                         ((uint)local_a98.unused >> 0x1e | local_a98.unused << 2) ^ uVar43;
                uVar32 = (uVar43 - 0x137f) * 0x605e - (uVar43 >> 0xd) ^ local_a98.unused;
                uVar43 = ((uVar32 ^ 0xab69) << 6 | uVar32 >> 0x1a) * 0x7f1 -
                         (uVar32 >> 0x1e | uVar32 << 2) ^ uVar43;
                uVar32 = 0x7f1137f - (uVar43 ^ 0xab69605e) ^ uVar32;
                uVar43 = (uVar32 << 0x1a | uVar32 >> 6) ^ (uVar32 ^ 0x137f) * 0xab69 ^ uVar43;
                uVar32 = (uVar43 + 0x7f1137f >> 0xf | (uVar43 + 0x7f1137f) * 0x20000) * 0x605e +
                         (uVar43 >> 0x1e | uVar43 << 2) ^ uVar32;
                uVar43 = ((uVar32 + 0x54969fa2) * 0x40000 | uVar32 + 0x54969fa2 >> 0xe) * 0x7f1 -
                         (uVar32 >> 0x18 | uVar32 << 8) ^ uVar43;
                uVar32 = ((uVar43 ^ 0xab69605e) << 0x14 | (uVar43 ^ 0xab69605e) >> 0xc) * 0x137f ^
                         (uVar43 << 0x16 | uVar43 >> 10) ^ uVar32;
                uVar43 = (uVar32 ^ 0x7f1) * 0xab69 ^ uVar32 >> 10 ^ uVar43;
                uVar32 = ((~uVar43 << 0x1b | ~uVar43 >> 5) + 0x605e) * 0x7f1 ^ uVar32;
                uVar43 = uVar32 - 0x7f1 ^ uVar43;
                uVar42 = uVar43 ^ 0xab69605e;
                uVar43 = uVar43 ^ 0xab6967af;
                uVar32 = (uVar43 >> 0x1e | uVar43 << 2) * 0x137f + (uVar42 >> 2) ^ uVar32;
                uVar42 = (uVar32 >> 0x19 | uVar32 << 7) +
                         ((uVar32 + 0xf80eec81) * 0x4000000 | uVar32 + 0xf80eec81 >> 6) * 0xab69 ^
                         uVar42;
                uVar32 = (uVar42 >> 9 | uVar42 << 0x17) + (uVar42 ^ 0x137f) * 0x605e ^ uVar32;
                uVar42 = (uVar32 >> 0x19 | uVar32 << 7) +
                         (uVar32 >> 0x1b | (uVar32 ^ 0xab69) << 5) * 0x7f1 ^ uVar42;
                uVar33 = uVar32 ^ uVar42 ^ 0xac987321;
                uVar42 = ((uVar33 >> 3 | uVar33 << 0x1d) - 0xab69) * 0x137f ^ uVar42;
                uVar33 = (uVar42 + 0xf80eec81 >> 1) * 0x605e - (uVar42 >> 6 | uVar42 << 0x1a) ^
                         uVar33;
                uVar42 = (uVar33 >> 0x12 | uVar33 << 0xe) +
                         (uVar33 + 0xab69605e >> 0x1d | (uVar33 + 0xab69605e) * 8) * 0x7f1 ^ uVar42;
                uVar33 = (uVar42 + 0xab69605e >> 0x11 | (uVar42 + 0xab69605e) * 0x8000) * 0x137f -
                         (uVar42 >> 0xe | uVar42 << 0x12) ^ uVar33;
                uVar42 = (uVar33 ^ 0x605e) * 0xab69 ^ uVar33 >> 3 ^ uVar42;
                uVar43 = local_aac.unused ^ uVar42;
                uVar33 = (uVar42 >> 0x1e | uVar42 << 2) ^
                         (uVar42 >> 0x1c | (uVar42 ^ 0x7f1137f) << 4) * 0x605e ^ local_a94.unused ^
                         uVar33;
                *(char *)(local_a80.unused + -4) = (char)uVar33;
                *(char *)local_a80.unused = (char)uVar43;
                *(char *)(local_a80.unused + -5) = (char)(uVar33 >> 8);
                *(char *)(local_a80.unused + -1) = (char)(uVar43 >> 8);
                uVar42 = (uVar33 << 0x18 | uVar33 >> 8) >> 8;
                uVar34 = (uVar43 << 0x18 | uVar43 >> 8) >> 8;
                *(char *)(local_a80.unused + -6) = (char)(uVar33 >> 0x10);
                *(char *)(local_a80.unused + -2) = (char)(uVar43 >> 0x10);
                uVar35 = ((uVar33 >> 8) << 0x18 | uVar42) >> 8;
                uVar32 = ((uVar43 >> 8) << 0x18 | uVar34) >> 8;
                *(char *)(local_a80.unused + -7) = (char)(uVar33 >> 0x18);
                HVar39.unused = uVar35 << 0x18 | (uVar42 << 0x18 | uVar35) >> 8;
                *(char *)(local_a80.unused + -3) = (char)(uVar43 >> 0x18);
                local_a80.unused = local_a80.unused + 8;
                local_a90.unused = local_a90.unused + 1;
                local_a88.unused = uVar32 << 0x18 | (uVar34 << 0x18 | uVar32) >> 8;
                local_aac.unused = local_a84.unused;
                local_a94.unused = local_a8c.unused;
              } while ((uint)local_a90.unused < (int *)0x67);
              uVar43 = 0;
              do {
                bVar19 = bVar19 ^ *(byte *)(uVar43 + local_a9c.unused);
                uVar43 = uVar43 + 1;
              } while (uVar43 < 0x338);
              if (bVar19 == 0x40) {
                local_aa0.unused = 0x338;
                HVar37.unused = 0;
                HVar39.unused = local_a9c.unused;
                local_af8.unused = local_a9c.unused;
              }
              else {
                local_ac4.unused = -0x3ffb2aff;
                HVar39.unused = 0;
              }
            }
            uVar43 = 0;
            if ((int *)HVar37.unused != (int *)0x0) {
              pvVar11 = GetProcessHeap();
              HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
            }
            if (local_ac4.unused < 0) {
LAB_1001cd92:
              HVar39.unused = -0x3fffff86;
            }
            else {
              *(undefined1 *)(HVar39.unused + -1 + local_aa0.unused) = 0;
              memset(&DAT_10090468,0,0x40);
              while (HVar37.unused = local_af0.unused, *(char *)HVar39.unused != '\0') {
                HVar20.unused = HVar39.unused;
                do {
                  sVar3 = *(short *)HVar20.unused;
                  HVar20.unused = HVar20.unused + 2;
                } while (sVar3 != 0);
                local_aa0.unused =
                     HVar39.unused + ((HVar20.unused - (HVar39.unused + 2) >> 1) + 1) * 2;
                ppHVar1 = (HMODULE *)(&DAT_10090468 + local_af0.unused * 4);
                BVar12 = GetModuleHandleExW(0,(LPCWSTR)HVar39.unused,ppHVar1);
                if (BVar12 == 0) goto LAB_1001cd92;
                local_ad0.unused = 0;
                if (((short)(*ppHVar1)->unused == 0x5a4d) &&
                   (uVar42 = (*ppHVar1)[0xf].unused, uVar42 < 0x10000000)) {
                  local_ac4.unused = (int)*ppHVar1;
                  piVar21 = (int *)(uVar42 + local_ac4.unused);
                  if ((piVar21 < (uint)local_ac4.unused) || (*piVar21 != 0x4550)) goto LAB_1001ccd3;
                  if (((short)piVar21[6] == 0x10b) || ((short)piVar21[6] == 0x20b)) {
                    iVar10 = piVar21[0x1f];
                    (&DAT_10090470)[HVar37.unused * 4] = piVar21[0x1e];
                    (&DAT_10090474)[HVar37.unused * 4] = iVar10;
                    (&DAT_1009046c)[HVar37.unused * 4] = piVar21[0x14];
                  }
                  else {
                    local_ad0.unused = -0x3ffffff3;
                  }
                }
                else {
LAB_1001ccd3:
                  local_ad0.unused = -0x3fffff85;
                }
                HVar37.unused = *(int *)local_aa0.unused;
                HVar39.unused = local_aa0.unused + 4;
                local_aa0.unused = HVar37.unused;
                if ((int *)HVar37.unused != (int *)0x0) {
                  local_a94.unused = local_af0.unused << 4;
                  local_a9c.unused = 0;
                  local_ac4.unused = HVar39.unused;
                  HVar37.unused = local_ad0.unused;
                  do {
                    do {
                      cVar2 = *(char *)HVar39.unused;
                      HVar39.unused = HVar39.unused + 1;
                    } while (cVar2 != '\0');
                    local_aac.unused = local_ac4.unused;
                    if (-1 < HVar37.unused) {
                      pFVar13 = GetProcAddress(*(HMODULE *)((int)&DAT_10090468 + local_a94.unused),
                                               (LPCSTR)local_ac4.unused);
                      if (pFVar13 == (FARPROC)0x0) goto LAB_1001cd99;
                      (&PTR_FUN_1008fbd8)[local_b04.unused] = pFVar13;
                      HVar37.unused = local_ad0.unused;
                    }
                    local_b04.unused = local_b04.unused + 1;
                    local_a9c.unused = local_a9c.unused + 1;
                    local_ac4.unused = HVar39.unused;
                  } while ((uint)local_a9c.unused < (uint)local_aa0.unused);
                }
                local_af0.unused = local_af0.unused + 1;
              }
LAB_1001cd99:
              HVar39.unused = local_ad0.unused;
            }
            HVar37.unused = local_af8.unused;
            if ((int *)local_af8.unused != (int *)0x0) {
              pvVar11 = GetProcessHeap();
              HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
            }
            if (HVar39.unused < 0) {
              uVar42 = uVar43;
              do {
                if ((HMODULE)(&DAT_10090468)[uVar42 * 4] != (HMODULE)0x0) {
                  FreeLibrary((HMODULE)(&DAT_10090468)[uVar42 * 4]);
                }
                uVar42 = uVar42 + 1;
              } while (uVar42 < 4);
              memset(&DAT_10090468,0,0x40);
              uVar42 = 4;
              uVar32 = uVar43;
              do {
                uVar34 = uVar42;
                uVar43 = uVar43 + 1;
                *(undefined4 *)((int)&PTR_FUN_1008fbd8 + uVar32) =
                     *(undefined4 *)((int)&PTR_FUN_10002dd0 + uVar32);
                uVar42 = uVar34 + 4;
                uVar32 = uVar34;
              } while (uVar43 < 0x2e);
            }
          }
          pcVar5 = DAT_1008fc40;
          uVar43 = 0;
          if (-1 < HVar39.unused) {
            DAT_10090b94 = DAT_10090b94 + 1;
          }
          LOCK();
          DAT_10090b98 = 0;
          UNLOCK();
          local_308[0] = (int *)local_ae0.unused;
          local_308[6] = (int *)local_b00.unused;
          puVar40 = &local_30c;
          uVar60 = 4;
          uVar58 = 0x2021;
          uVar61 = 0;
          local_30c = 1;
          local_308[2] = (int *)0x9966f291;
          local_308[1] = (int *)0x1;
          local_308[4] = (int *)0x1;
          local_308[3] = (int *)0x1;
          local_308[5] = (int *)0x1;
          __empty_global_delete();
          (*pcVar5)(uVar61,uVar58,uVar60,puVar40);
          do {
            iVar10 = 0;
            LOCK();
            if (DAT_10090b98 == 0) {
              DAT_10090b98 = 1;
            }
            else {
              iVar10 = DAT_10090b98;
            }
            UNLOCK();
          } while (iVar10 != 0);
          if ((0 < DAT_10090b94) && (DAT_10090b94 = DAT_10090b94 + -1, DAT_10090b94 == 0)) {
            uVar42 = uVar43;
            do {
              if ((HMODULE)(&DAT_10090468)[uVar42 * 4] != (HMODULE)0x0) {
                FreeLibrary((HMODULE)(&DAT_10090468)[uVar42 * 4]);
              }
              uVar42 = uVar42 + 1;
            } while (uVar42 < 4);
            memset(&DAT_10090468,0,0x40);
            uVar42 = 4;
            uVar32 = uVar43;
            do {
              uVar34 = uVar42;
              uVar43 = uVar43 + 1;
              *(undefined4 *)((int)&PTR_FUN_1008fbd8 + uVar32) =
                   *(undefined4 *)((int)&PTR_FUN_10002dd0 + uVar32);
              uVar42 = uVar34 + 4;
              uVar32 = uVar34;
            } while (uVar43 < 0x2e);
          }
          LOCK();
          DAT_10090b98 = 0;
          UNLOCK();
          HVar37.unused = local_aa4.unused;
        }
        puVar6 = PTR_FUN_1008fc88;
        if ((int *)HVar37.unused != (int *)0x0) {
          uVar61 = 0;
          __empty_global_delete();
          ((code)puVar6)(uVar61,HVar37.unused);
        }
        piVar21 = local_b40;
      }
LAB_1001cf43:
      SH_void_SH_HANDLE__Reset((SH_void_SH_HANDLE *)&local_b90);
      HVar37.unused = 0;
      if (piVar21 != (int *)0x0) {
        local_b00.unused = 0;
        local_ad0.unused = 0;
        local_ae0.unused = 0;
        local_cc0 = (int *)0x0;
        local_b04.unused = 0;
        local_cbc.unused = 0;
        local_cb8.unused = 0;
        local_ca8 = 0;
        uStack_ca4 = 0;
        local_ca0 = (int *)0x0;
        local_af0.unused = 0;
        local_af8.unused = 0;
        pvVar11 = GetProcessHeap();
        HVar39.unused = (int)HeapAlloc(pvVar11,8,0xa0);
        if ((int *)HVar39.unused == (int *)0x0) {
          local_af8.unused = -0x3fffffe9;
          HVar39.unused = HVar37.unused;
        }
        else {
          local_af0.unused = HVar39.unused;
        }
        HVar20.unused = local_af8.unused;
        if (-1 < local_af8.unused) {
          piVar21 = &DAT_1008fee0;
          for (iVar10 = 0x28; iVar10 != 0; iVar10 = iVar10 + -1) {
            *(int *)HVar39.unused = *piVar21;
            piVar21 = piVar21 + 1;
            HVar39.unused = HVar39.unused + 4;
          }
          local_b00.unused = local_af0.unused;
          local_ae0.unused = 0xa0;
          HVar39.unused = HVar37.unused;
        }
        if ((int *)HVar39.unused != (int *)0x0) {
          pvVar11 = GetProcessHeap();
          HeapFree(pvVar11,0,(LPVOID)HVar39.unused);
        }
        if (HVar20.unused < 0) {
LAB_1001fe56:
        }
        else {
          local_af0.unused = 0;
          pvVar11 = GetProcessHeap();
          HVar39.unused = (int)HeapAlloc(pvVar11,8,8);
          iVar10 = DAT_1008fedc;
          if ((int *)HVar39.unused == (int *)0x0) {
            local_af0.unused = -0x3fffffe9;
            HVar39.unused = HVar37.unused;
          }
          HVar20.unused = local_af0.unused;
          HVar31.unused = HVar39.unused;
          if (-1 < local_af0.unused) {
            *(int *)HVar39.unused = DAT_1008fed8;
            *(int *)(HVar39.unused + 4) = iVar10;
            local_ad0.unused = 8;
            HVar31.unused = HVar37.unused;
            local_b04.unused = HVar39.unused;
          }
          if ((int *)HVar31.unused != (int *)0x0) {
            pvVar11 = GetProcessHeap();
            HeapFree(pvVar11,0,(LPVOID)HVar31.unused);
          }
          if (HVar20.unused < 0) goto LAB_1001fe56;
          uVar50 = rdtsc();
          local_af8.unused = (int)((ulonglong)uVar50 >> 0x20);
          local_af0.unused = (int)uVar50;
          local_ba8 = 8;
          bVar49 = (int *)(local_ae0.unused + 4) < &DAT_00000004;
          local_aa0.unused = -1;
          if (!bVar49) {
            local_aa0.unused = local_ae0.unused + 4;
          }
          if ((int)-(uint)bVar49 < 0) goto LAB_1001fe56;
          bVar49 = (int *)(local_aa0.unused + 8) < (int *)0x8;
          piVar21 = (int *)0xffffffff;
          if (!bVar49) {
            piVar21 = (int *)(local_aa0.unused + 8);
          }
          if ((int)(-(uint)bVar49 & 0xc0000095 | 0x10000000) < 0) goto LAB_1001fe56;
          bVar49 = (int *)(local_ad0.unused + 4) < &DAT_00000004;
          HVar37.unused = -1;
          if (!bVar49) {
            HVar37.unused = local_ad0.unused + 4;
          }
          HVar39.unused = 0;
          local_aa0.unused = HVar37.unused;
          if ((int)-(uint)bVar49 < 0) goto LAB_1001fe56;
          local_aa0.unused = (int)piVar21 + HVar37.unused;
          local_a9c.unused = (int)piVar21 + HVar37.unused;
          if ((uint)local_aa0.unused < piVar21) {
            local_a9c.unused = -1;
          }
          local_ac4.unused = local_a9c.unused;
          local_aa4.unused = local_a9c.unused;
          if ((int)(-(uint)((uint)local_aa0.unused < piVar21) & 0xc0000095 | 0x10000000) < 0)
          goto LAB_1001fe56;
          local_aa0.unused = local_a9c.unused + 0xc;
          HVar37.unused = local_a9c.unused + 0xc;
          if ((uint)local_aa0.unused < (uint)local_a9c.unused) {
            HVar37.unused = -1;
          }
          if ((int)(-(uint)((uint)local_aa0.unused < (uint)local_a9c.unused) & 0xc0000095 |
                   0x10000000) < 0) goto LAB_1001fe56;
          local_cbc.unused = HVar37.unused;
          pvVar11 = GetProcessHeap();
          HVar37.unused = (int)HeapAlloc(pvVar11,8,HVar37.unused);
          if ((int *)HVar37.unused == (int *)0x0) {
            local_aa0.unused = -0x3fffffe9;
            HVar20.unused = -0x3fffffe9;
          }
          else {
            HVar20.unused = HVar39.unused;
            local_cb8.unused = HVar37.unused;
          }
          if (-1 < HVar20.unused) {
            local_cc0 = (int *)0x0;
            if ((int *)local_cb8.unused == (int *)0x0) {
              local_aa0.unused = local_cbc.unused + 8;
              if ((int *)(local_cbc.unused + 8) < (uint)local_cbc.unused) {
                local_cbc.unused = -1;
                HVar37.unused = -0x3fffff6b;
                local_aa0.unused = -1;
              }
              else {
                local_cbc.unused = local_cbc.unused + 8;
                HVar37.unused = HVar39.unused;
              }
              if (-1 < HVar37.unused) {
                local_cc0 = (int *)0x1;
                goto LAB_1001d33a;
              }
            }
            else {
              local_aa0.unused = local_cb8.unused;
              local_aa4.unused = local_cb8.unused + 4;
              if ((uint)local_aa4.unused < (uint)local_cb8.unused) {
                local_aa4.unused = -1;
                local_ac4.unused = -0x3fffff6b;
              }
              else {
                local_ac4.unused = HVar39.unused;
              }
              if (-1 < local_ac4.unused) {
                if ((int *)(local_cbc.unused + local_cb8.unused) < (int *)(local_cb8.unused + 8))
                goto LAB_1001fe5c;
                *(int *)local_cb8.unused = 4;
                *(int *)local_aa4.unused = 4;
                local_cc0 = (int *)0x1;
              }
              local_aa0.unused = local_cbc.unused;
              if (-1 < local_ac4.unused) {
LAB_1001d33a:
                if ((int *)local_b00.unused == (int *)0x0) {
                  if ((int *)local_ae0.unused == (int *)0x0) goto LAB_1001d35a;
                }
                else if ((int *)local_ae0.unused != (int *)0x0) {
LAB_1001d35a:
                  if ((int *)local_cb8.unused == (int *)0x0) {
                    HVar37.unused = local_ae0.unused + 4;
                    local_ae0.unused = -1;
                    if ((uint)HVar37.unused >= &DAT_00000004) {
                      local_ae0.unused = HVar37.unused;
                    }
                    HVar37.unused = -(uint)((uint)HVar37.unused < &DAT_00000004) & 0xc0000095;
                    if (HVar37.unused < 0) goto LAB_1001d4eb;
                    local_cbc.unused = local_ae0.unused + local_aa0.unused;
                    if ((int *)(local_ae0.unused + local_aa0.unused) < (uint)local_aa0.unused) {
                      local_cbc.unused = -1;
                      HVar37.unused = -0x3fffff6b;
                    }
                    else {
                      HVar37.unused = HVar39.unused;
                    }
                    local_aa0.unused = local_cbc.unused;
                    if (HVar37.unused < 0) goto LAB_1001fe5c;
                    local_cc0 = (int *)((int)local_cc0 + 1);
LAB_1001d4f3:
                    if ((int *)local_b04.unused == (int *)0x0) {
                      if ((int *)local_ad0.unused == (int *)0x0) goto LAB_1001d513;
                    }
                    else if ((int *)local_ad0.unused != (int *)0x0) {
LAB_1001d513:
                      if ((int *)local_cb8.unused == (int *)0x0) {
                        HVar37.unused = local_ad0.unused + 4;
                        local_ae0.unused = -1;
                        if ((uint)HVar37.unused >= &DAT_00000004) {
                          local_ae0.unused = HVar37.unused;
                        }
                        HVar37.unused = -(uint)((uint)HVar37.unused < &DAT_00000004) & 0xc0000095;
                        if (HVar37.unused < 0) goto LAB_1001d6a4;
                        local_cbc.unused = local_ae0.unused + local_aa0.unused;
                        if ((int *)(local_ae0.unused + local_aa0.unused) < (uint)local_aa0.unused) {
                          local_cbc.unused = -1;
                          HVar37.unused = -0x3fffff6b;
                        }
                        else {
                          HVar37.unused = HVar39.unused;
                        }
                        local_aa0.unused = local_cbc.unused;
                        if (HVar37.unused < 0) goto LAB_1001fe5c;
                        local_cc0 = (int *)((int)local_cc0 + 1);
LAB_1001d6ac:
                        if ((int *)local_cb8.unused == (int *)0x0) {
                          local_ae0.unused = local_aa0.unused + 0xc;
                          if ((int *)(local_aa0.unused + 0xc) < (uint)local_aa0.unused) {
                            local_aa0.unused = -1;
                            HVar37.unused = -0x3fffff6b;
                          }
                          else {
                            HVar37.unused = HVar39.unused;
                            local_aa0.unused = local_ae0.unused;
                          }
                          if (-1 < HVar37.unused) {
                            local_cc0 = (int *)((int)local_cc0 + 1);
                            local_cbc.unused = local_aa0.unused;
LAB_1001d811:
                            local_ae0.unused = 0;
                            local_af0.unused = 0;
                            local_a94.unused = 0;
                            uVar50 = rdtsc();
                            local_a88.unused = (int)((ulonglong)uVar50 >> 0x20);
                            local_a80.unused = (int)uVar50;
                            local_ad0.unused = 0;
                            local_af8.unused = 0;
                            local_aa4.unused = 0;
                            local_ac4.unused = 0;
                            local_a9c.unused = 0;
                            local_aac.unused = 0;
                            local_a90.unused = 0;
                            local_a8c.unused = 0;
                            local_a84.unused = local_aa0.unused + 8;
                            bVar49 = (int *)(local_aa0.unused + 8) < (int *)0x8;
                            if (bVar49) {
                              local_a84.unused = -1;
                            }
                            local_bac = (int *)local_a84.unused;
                            HVar37.unused = -(uint)bVar49 & 0xc0000095;
                            local_aa0.unused = local_a84.unused;
                            if (-1 < HVar37.unused) {
                              local_aa0.unused = local_a84.unused + 7U & 0xfffffff8;
                              if ((uint)local_aa0.unused < (uint)local_a84.unused) {
                                HVar37.unused = -0x3fffff6b;
                              }
                              else {
                                local_a84.unused = 0;
                                pvVar11 = GetProcessHeap();
                                local_a98.unused = (int)HeapAlloc(pvVar11,8,local_aa0.unused);
                                HVar37.unused = local_aa0.unused;
                                if ((int *)local_a98.unused == (int *)0x0) {
                                  local_a84.unused = -0x3fffffe9;
                                  HVar20.unused = HVar39.unused;
                                  HVar31.unused = -0x3fffffe9;
                                }
                                else {
                                  HVar20.unused = local_a98.unused;
                                  HVar31.unused = HVar39.unused;
                                  local_a8c.unused = local_a98.unused;
                                }
                                if (-1 < HVar31.unused) {
                                  *(int **)HVar20.unused = local_cc0;
                                  local_a98.unused = HVar20.unused + 4;
                                  bVar49 = (int *)(HVar20.unused + 4) < (uint)HVar20.unused;
                                  if (bVar49) {
                                    local_a98.unused = -1;
                                  }
                                  local_abc.unused = local_a98.unused;
                                  local_a84.unused = -(uint)bVar49 & 0xc0000095;
                                  local_ab8.unused = local_abc.unused;
                                  local_ab4.unused = local_abc.unused;
                                  if (-1 < local_a84.unused) {
                                    *(int *)local_a98.unused = local_cbc.unused;
                                    puVar40 = (undefined4 *)(local_a98.unused + 4);
                                    bVar49 = puVar40 < (uint)local_a98.unused;
                                    local_a98.unused = local_a98.unused + 4;
                                    if (bVar49) {
                                      local_a98.unused = -1;
                                    }
                                    local_a84.unused =
                                         -(uint)(puVar40 < (uint)local_abc.unused) & 0xc0000095;
                                    if (-1 < local_a84.unused) {
                                      *(int *)((int)(local_aa0.unused + -8) + HVar20.unused) =
                                           local_a80.unused;
                                      *(int *)((int)(local_aa0.unused + -4) + HVar20.unused) =
                                           local_a88.unused;
                                      memcpy((void *)local_a98.unused,(void *)local_cb8.unused,
                                             local_cbc.unused);
                                      local_ae0.unused = local_a8c.unused;
                                      local_a8c.unused = 0;
                                      local_ad0.unused = HVar37.unused;
                                      HVar20.unused = HVar39.unused;
                                    }
                                  }
                                }
                                if ((int *)HVar20.unused != (int *)0x0) {
                                  pvVar11 = GetProcessHeap();
                                  HeapFree(pvVar11,0,(LPVOID)local_a8c.unused);
                                }
                                HVar37.unused = local_a84.unused;
                              }
                            }
                            HVar20.unused = local_ad0.unused;
                            HVar31.unused = local_a90.unused;
                            if (-1 < (int)(HVar37.unused | 0x10000000U)) {
                              local_aa0.unused = 0;
                              local_a80.unused = 0;
                              local_a88.unused = 0;
                              if ((int *)local_ae0.unused == (int *)0x0) {
                                HVar37.unused = -0x3ffffff3;
                              }
                              else {
                                local_a8c.unused = 0;
                                if ((int *)local_ad0.unused == (int *)0x0) {
                                  iVar10 = -0x7ff8ffa9;
                                }
                                else {
                                  pvVar11 = GetProcessHeap();
                                  local_a8c.unused =
                                       (int)HeapAlloc(pvVar11,0,(SIZE_T)(HVar20.unused + 8));
                                  if ((int *)local_a8c.unused == (int *)0x0) {
                                    iVar10 = -0x7ff8fff2;
                                  }
                                  else {
                                    uVar43 = 0;
                                    if ((int *)HVar20.unused != (int *)0x0) {
                                      uVar43 = 0;
                                      local_aa0.unused = 0;
                                      do {
                                        bVar19 = *(byte *)(local_aa0.unused + local_ae0.unused) ^
                                                 (byte)(uVar43 >> 8);
                                        local_aa0.unused = local_aa0.unused + 1;
                                        uVar43 = (uint)CONCAT11(bVar19,bVar19);
                                      } while ((uint)local_aa0.unused < (uint)HVar20.unused);
                                    }
                                    local_aa0.unused = local_ae0.unused;
                                    local_a84.unused = 0;
                                    local_bb0 = 0xffffffff;
                                    local_a98.unused = 0;
                                    local_ab4.unused = 0;
                                    uVar42 = HVar20.unused & 7;
                                    HVar37.unused = -1;
                                    local_a80.unused = local_a8c.unused;
                                    if (uVar42 != 0) {
                                      if (uVar42 != 0) {
                                        local_a84.unused = 0;
                                        do {
                                          if (local_a84.unused < 4) {
                                            local_ab4.unused =
                                                 local_ab4.unused |
                                                 (uint)*(byte *)local_aa0.unused <<
                                                 (('\x03' - (char)local_a84.unused) * '\b' & 0x1fU);
                                          }
                                          else {
                                            local_a98.unused =
                                                 local_a98.unused |
                                                 (uint)*(byte *)local_aa0.unused <<
                                                 (('\a' - (char)local_a84.unused) * '\b' & 0x1fU);
                                          }
                                          local_aa0.unused = local_aa0.unused + 1;
                                          local_a84.unused = local_a84.unused + 1;
                                        } while (local_a84.unused < (int)uVar42);
                                      }
                                      local_a84.unused = local_ab4.unused ^ 0xb17a307a;
                                      HVar37.unused = local_a98.unused ^ 0x42f6b18d;
                                      local_abc.unused = HVar37.unused;
                                      local_ab8.unused = local_a84.unused;
                                      if (uVar42 != 0) {
                                        local_ab0.unused = 0;
                                        do {
                                          if (local_ab0.unused < 4) {
                                            *(char *)local_a80.unused =
                                                 (char)((uint)local_ab8.unused >> 0x18);
                                            local_ab8.unused =
                                                 (uint)local_ab8.unused >> 0x18 |
                                                 local_ab8.unused << 8;
                                          }
                                          else {
                                            *(char *)local_a80.unused =
                                                 (char)((uint)local_abc.unused >> 0x18);
                                            local_abc.unused =
                                                 (uint)local_abc.unused >> 0x18 |
                                                 local_abc.unused << 8;
                                          }
                                          local_a80.unused = local_a80.unused + 1;
                                          local_ac8.unused = local_ab0.unused + 1;
                                          local_ab0.unused = local_ac8.unused;
                                        } while (local_ac8.unused < (int)uVar42);
                                      }
                                      iVar10 = uVar42 - 4;
                                      if (iVar10 < 1) {
                                        if (iVar10 < 0) {
                                          bVar19 = (char)iVar10 * -8;
                                          local_a84.unused =
                                               ((uint)local_a84.unused >> (bVar19 & 0x1f)) <<
                                               (bVar19 & 0x1f);
                                        }
                                      }
                                      else {
                                        bVar19 = ('\x04' - (char)iVar10) * '\b';
                                        HVar39.unused =
                                             ((uint)HVar37.unused >> (bVar19 & 0x1f)) <<
                                             (bVar19 & 0x1f);
                                      }
                                      HVar37.unused = HVar39.unused;
                                    }
                                    if ((int *)((uint)local_ad0.unused >> 3) != (int *)0x0) {
                                      local_a80.unused = local_a80.unused + 7;
                                      local_ab8.unused = 0;
                                      local_ab0.unused = local_aa0.unused + 2;
                                      do {
                                        GhidraSub(&(local_abc.unused), 3, 1) =
                                             *(undefined1 *)(local_ab0.unused + -2);
                                        GhidraSub(&(local_abc.unused), 2, 1) =
                                             *(undefined1 *)(local_ab0.unused + -1);
                                        GhidraSub(&(local_abc.unused), 1, 1) = *(undefined1 *)local_ab0.unused;
                                        GhidraSub(&(local_abc.unused), 0, 1) =
                                             *(undefined1 *)(local_ab0.unused + 1);
                                        GhidraSub(&(local_ac8.unused), 3, 1) =
                                             *(undefined1 *)(local_ab0.unused + 2);
                                        GhidraSub(&(local_ac8.unused), 2, 1) =
                                             *(undefined1 *)(local_ab0.unused + 3);
                                        GhidraSub(&(local_ac8.unused), 1, 1) =
                                             *(undefined1 *)(local_ab0.unused + 4);
                                        puVar25 = (undefined1 *)(local_ab0.unused + 5);
                                        local_ab0.unused = local_ab0.unused + 8;
                                        GhidraSub(&(local_ac8.unused), 0, 1) = *puVar25;
                                        local_aa8.unused = HVar37.unused ^ local_ac8.unused;
                                        uVar42 = (uint)(local_aa8.unused + -0x4a58) ^
                                                 local_a84.unused ^ local_abc.unused;
                                        uVar32 = uVar42 ^ 0xc81ecb17;
                                        uVar34 = (uVar32 >> 7 | uVar32 << 0x19) +
                                                 (uVar42 >> 0xf | uVar42 << 0x11) * 0xb1b5 ^
                                                 local_aa8.unused;
                                        uVar32 = ((uVar34 + 0xb1b54a58) * 0x800000 |
                                                 uVar34 + 0xb1b54a58 >> 9) * 0xcb17 -
                                                 (uVar34 >> 10 | uVar34 << 0x16) ^ uVar32;
                                        uVar34 = (uVar32 >> 0x1b | uVar32 << 5) +
                                                 (uVar32 >> 0x1c | (uVar32 ^ 0xcb17) << 4) * 0xc81e
                                                 ^ uVar34;
                                        uVar32 = 0xc81ecb17 - (uVar34 ^ 0xb1b54a58) ^ uVar32;
                                        uVar34 = (uVar32 - 0x4a58) * 0xb1b5 - (uVar32 >> 6) ^ uVar34
                                        ;
                                        uVar32 = ((uVar34 >> 0xf | uVar34 << 0x11) ^ 0xcb17) *
                                                 0x4a58 ^ uVar32;
                                        uVar42 = ~uVar32;
                                        uVar34 = ((uVar42 >> 3 | uVar42 << 0x1d) + 0xc81e) * 0xcb17
                                                 ^ uVar34;
                                        uVar32 = uVar34 + 0x37e0ea91 ^ uVar32;
                                        uVar34 = (uVar32 >> 10 | uVar32 << 0x16) ^
                                                 (uVar32 ^ 0xc81e) * 0xb1b5 ^ uVar34;
                                        uVar32 = (uVar34 >> 3 | uVar34 << 0x1d) ^
                                                 (uVar34 >> 0x1a | (uVar34 ^ 0x4a58) << 6) * 0xcb17
                                                 ^ uVar32;
                                        uVar34 = ((uVar32 >> 0xf | uVar32 << 0x11) - 0xc81e) *
                                                 0x4a58 ^ uVar34;
                                        uVar32 = (uVar34 - 0xcb17 >> 0x1d | uVar34 * 8 - 0x658b8) *
                                                 0x4a58 ^ (uVar34 >> 0xe ^ uVar34) >> 1 ^
                                                 (uVar34 ^ 0xc81e) * 0x4a58 ^ uVar32;
                                        uVar34 = (uVar32 - 0xcb17) * 0xb1b5 - (uVar32 >> 0xd) ^
                                                 uVar34;
                                        uVar32 = ((0xb1b54a58 - uVar34) * 0x800000 |
                                                 0xb1b54a58 - uVar34 >> 9) * 0xcb17 ^
                                                 (uVar34 << 0x15 | uVar34 >> 0xb) ^ uVar32;
                                        uVar34 = uVar32 + 0x4e49ed8a ^ uVar34;
                                        uVar32 = (uVar34 ^ 0xb1b5) * 0x4a58 -
                                                 (uVar34 << 0x19 | uVar34 >> 7) ^ uVar32;
                                        uVar34 = ((uVar32 ^ 0xc81e) << 4 | uVar32 >> 0x1c) * 0xb1b5
                                                 - (uVar32 >> 0x10 | uVar32 << 0x10) ^ uVar34;
                                        uVar32 = ((0xb1b54a58 - uVar34) * 0x400000 |
                                                 0xb1b54a58 - uVar34 >> 10) * 0xcb17 +
                                                 (uVar34 << 0x1c | uVar34 >> 4) ^ uVar32;
                                        uVar34 = ((uVar32 + 0x4e4ab5a8) * 0x10000000 |
                                                 uVar32 + 0x4e4ab5a8 >> 4) * 0xc81e ^
                                                 (uVar32 << 0x17 | uVar32 >> 9) ^ uVar34;
                                        uVar32 = ((uVar34 ^ 0xc81ecb17) >> 0x18 |
                                                 (uVar34 ^ 0xc81ecb17) << 8) * 0x4a58 -
                                                 (uVar34 >> 0x1e | uVar34 << 2) ^ uVar32;
                                        uVar34 = ((0xc81ecb17 - uVar32) * 0x200000 |
                                                 0xc81ecb17 - uVar32 >> 0xb) * 0xb1b5 -
                                                 (uVar32 << 0x14 | uVar32 >> 0xc) ^ uVar34;
                                        uVar32 = (uVar34 ^ 0xb1b5) * 0xcb17 ^ uVar34 >> 8 ^ uVar32;
                                        uVar42 = uVar32 ^ local_ab4.unused;
                                        uVar35 = uVar32 ^ uVar34 ^ local_a98.unused ^ 0x79ab814f;
                                        *(char *)(local_a80.unused + -4) = (char)uVar42;
                                        *(char *)local_a80.unused = (char)uVar35;
                                        *(char *)(local_a80.unused + -5) = (char)(uVar42 >> 8);
                                        uVar34 = (uVar42 << 0x18 | uVar42 >> 8) >> 8;
                                        *(char *)(local_a80.unused + -1) = (char)(uVar35 >> 8);
                                        uVar32 = (uVar35 << 0x18 | uVar35 >> 8) >> 8;
                                        *(char *)(local_a80.unused + -6) = (char)(uVar42 >> 0x10);
                                        *(char *)(local_a80.unused + -2) = (char)(uVar35 >> 0x10);
                                        uVar36 = ((uVar42 >> 8) << 0x18 | uVar34) >> 8;
                                        uVar33 = ((uVar35 >> 8) << 0x18 | uVar32) >> 8;
                                        *(char *)(local_a80.unused + -7) = (char)(uVar42 >> 0x18);
                                        *(char *)(local_a80.unused + -3) = (char)(uVar35 >> 0x18);
                                        local_a80.unused = local_a80.unused + 8;
                                        local_a84.unused =
                                             uVar36 << 0x18 | (uVar34 << 0x18 | uVar36) >> 8;
                                        local_ab8.unused = local_ab8.unused + 1;
                                        HVar37.unused =
                                             uVar33 << 0x18 | (uVar32 << 0x18 | uVar33) >> 8;
                                        local_ab4.unused = local_abc.unused;
                                        local_a98.unused = local_ac8.unused;
                                      } while ((uint)local_ab8.unused <
                                               (int *)((uint)local_ad0.unused >> 3));
                                    }
                                    iVar10 = 0;
                                    *(uint *)(local_a8c.unused + local_ad0.unused) = uVar43 & 0xff;
                                    local_a80.unused = local_ad0.unused + 8;
                                    *(undefined4 *)((int)(local_a8c.unused + 4) + local_ad0.unused)
                                         = 0;
                                    local_aa0.unused = local_a8c.unused;
                                  }
                                }
                                HVar37.unused = 0;
                                if (iVar10 < 0) {
                                  local_ad0.unused = -0x3fffffff;
                                }
                                else {
                                  local_a8c.unused = 0;
                                  local_ad0.unused = 0;
                                  pvVar11 = GetProcessHeap();
                                  local_a84.unused = (int)HeapAlloc(pvVar11,8,0x18);
                                  if ((int *)local_a84.unused == (int *)0x0) {
                                    local_ad0.unused = -0x3fffffe9;
                                    HVar39.unused = -0x3fffffe9;
                                    HVar20.unused = HVar37.unused;
                                  }
                                  else {
                                    HVar39.unused = HVar37.unused;
                                    HVar20.unused = local_a84.unused;
                                    local_a8c.unused = local_a84.unused;
                                  }
                                  if (-1 < HVar39.unused) {
                                    if ((int *)local_aa0.unused == (int *)0x0) {
                                      *(int *)HVar20.unused = 0;
                                      *(int *)(HVar20.unused + 4) = 0;
                                    }
                                    else {
                                      *(int *)HVar20.unused = local_a80.unused;
                                      local_ad0.unused = 0;
                                      pvVar11 = GetProcessHeap();
                                      local_a84.unused = (int)HeapAlloc(pvVar11,8,local_a80.unused);
                                      if ((int *)local_a84.unused == (int *)0x0) {
                                        local_ad0.unused = -0x3fffffe9;
                                        HVar39.unused = -0x3fffffe9;
                                      }
                                      else {
                                        *(int *)(HVar20.unused + 4) = local_a84.unused;
                                        HVar39.unused = HVar37.unused;
                                      }
                                      if (HVar39.unused < 0) goto LAB_1001e221;
                                      memcpy(*(void **)(HVar20.unused + 4),(void *)local_aa0.unused,
                                             local_a80.unused);
                                    }
                                    *(int *)(HVar20.unused + 8) = 0xa0;
                                    local_ad0.unused = 0;
                                    pvVar11 = GetProcessHeap();
                                    local_a80.unused = (int)HeapAlloc(pvVar11,8,0xa0);
                                    HVar31.unused = local_a8c.unused;
                                    if ((int *)local_a80.unused == (int *)0x0) {
                                      local_ad0.unused = -0x3fffffe9;
                                      HVar39.unused = -0x3fffffe9;
                                    }
                                    else {
                                      *(int *)(HVar20.unused + 0xc) = local_a80.unused;
                                      HVar39.unused = HVar37.unused;
                                    }
                                    if (-1 < HVar39.unused) {
                                      puVar40 = &DAT_1008fe30;
                                      puVar46 = *(undefined4 **)(HVar20.unused + 0xc);
                                      for (iVar10 = 0x28; iVar10 != 0; iVar10 = iVar10 + -1) {
                                        *puVar46 = *puVar40;
                                        puVar40 = puVar40 + 1;
                                        puVar46 = puVar46 + 1;
                                      }
                                      local_ad0.unused = 0;
                                      *(int *)(local_a8c.unused + 0x10) = 8;
                                      pvVar11 = GetProcessHeap();
                                      local_a80.unused = (int)HeapAlloc(pvVar11,8,8);
                                      if ((int *)local_a80.unused == (int *)0x0) {
                                        local_ad0.unused = -0x3fffffe9;
                                        HVar39.unused = -0x3fffffe9;
                                      }
                                      else {
                                        *(int *)(HVar31.unused + 0x14) = local_a80.unused;
                                        HVar39.unused = HVar37.unused;
                                      }
                                      uVar61 = DAT_1008fed4;
                                      HVar20.unused = HVar31.unused;
                                      if (-1 < HVar39.unused) {
                                        puVar40 = *(undefined4 **)(HVar31.unused + 0x14);
                                        local_a88.unused = HVar31.unused;
                                        *puVar40 = DAT_1008fed0;
                                        puVar40[1] = uVar61;
                                        HVar20.unused = HVar37.unused;
                                      }
                                    }
                                  }
LAB_1001e221:
                                  if ((int *)HVar20.unused != (int *)0x0) {
                                    local_a80.unused = *(int *)(HVar20.unused + 4);
                                    if ((LPVOID)local_a80.unused != (LPVOID)0x0) {
                                      pvVar11 = GetProcessHeap();
                                      HeapFree(pvVar11,0,(LPVOID)local_a80.unused);
                                      *(int *)(HVar20.unused + 4) = 0;
                                    }
                                    local_a80.unused = *(int *)(HVar20.unused + 0xc);
                                    if ((LPVOID)local_a80.unused != (LPVOID)0x0) {
                                      pvVar11 = GetProcessHeap();
                                      HeapFree(pvVar11,0,(LPVOID)local_a80.unused);
                                      *(int *)(HVar20.unused + 0xc) = 0;
                                    }
                                    local_a80.unused = *(int *)(HVar20.unused + 0x14);
                                    if ((int *)local_a80.unused != (int *)0x0) {
                                      pvVar11 = GetProcessHeap();
                                      HeapFree(pvVar11,0,(LPVOID)local_a80.unused);
                                      *(int *)(HVar20.unused + 0x14) = 0;
                                    }
                                    pvVar11 = GetProcessHeap();
                                    HeapFree(pvVar11,0,(LPVOID)HVar20.unused);
                                  }
                                  if (HVar39.unused < 0) {
                                    HVar37.unused = local_a88.unused;
                                  }
                                  else {
                                    local_af0.unused = local_a88.unused;
                                  }
                                }
                                if ((int *)local_aa0.unused != (int *)0x0) {
                                  pvVar11 = GetProcessHeap();
                                  HeapFree(pvVar11,0,(LPVOID)local_aa0.unused);
                                }
                                if ((int *)HVar37.unused != (int *)0x0) {
                                  pvVar17 = *(LPVOID *)(HVar37.unused + 4);
                                  if (pvVar17 != (LPVOID)0x0) {
                                    pvVar11 = GetProcessHeap();
                                    HeapFree(pvVar11,0,pvVar17);
                                    *(int *)(HVar37.unused + 4) = 0;
                                  }
                                  pvVar17 = *(LPVOID *)(HVar37.unused + 0xc);
                                  if (pvVar17 != (LPVOID)0x0) {
                                    pvVar11 = GetProcessHeap();
                                    HeapFree(pvVar11,0,pvVar17);
                                    *(int *)(HVar37.unused + 0xc) = 0;
                                  }
                                  pvVar17 = *(LPVOID *)(HVar37.unused + 0x14);
                                  if (pvVar17 != (LPVOID)0x0) {
                                    pvVar11 = GetProcessHeap();
                                    HeapFree(pvVar11,0,pvVar17);
                                    *(int *)(HVar37.unused + 0x14) = 0;
                                  }
                                  pvVar11 = GetProcessHeap();
                                  HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
                                }
                                HVar37.unused = local_ad0.unused;
                              }
                              HVar31.unused = local_a90.unused;
                              if (-1 < (int)(HVar37.unused | 0x10000000U)) {
                                local_ad0.unused = 0;
                                local_a80.unused = *(int *)(local_af0.unused + 8);
                                uVar43 = *(int *)local_af0.unused + 4;
                                local_a84.unused = *(int *)local_af0.unused + 4;
                                if (uVar43 < 4) {
                                  local_a84.unused = -1;
                                }
                                local_a98.unused = local_a84.unused;
                                local_a88.unused = -(uint)(uVar43 < 4) & 0xc0000095;
                                local_ab4.unused = local_a84.unused;
                                local_a8c.unused = local_a84.unused;
                                HVar37.unused = local_a84.unused;
                                if (local_a88.unused < 0) {
LAB_1001e561:
                                  local_a84.unused = HVar37.unused;
                                  local_aa0.unused = (int)local_bb4;
                                }
                                else {
                                  piVar21 = (int *)(local_a84.unused + 4);
                                  if (piVar21 < (uint)local_a84.unused) {
                                    local_a84.unused = -1;
                                  }
                                  else {
                                    local_a84.unused = local_a84.unused + 4;
                                  }
                                  local_a88.unused =
                                       -(uint)(piVar21 < (uint)local_a98.unused) & 0xc0000095;
                                  local_ab8.unused = local_a84.unused;
                                  local_ab4.unused = local_a84.unused;
                                  local_a8c.unused = local_a84.unused;
                                  HVar37.unused = local_a84.unused;
                                  if (local_a88.unused < 0) goto LAB_1001e561;
                                  piVar21 = (int *)(local_a80.unused + local_a84.unused);
                                  local_a80.unused = local_a84.unused + local_a80.unused;
                                  if (piVar21 < (uint)local_a84.unused) {
                                    local_a80.unused = -1;
                                  }
                                  HVar37.unused = local_a80.unused;
                                  local_a88.unused =
                                       -(uint)(piVar21 < (uint)local_a84.unused) & 0xc0000095;
                                  local_a98.unused = local_a80.unused;
                                  local_a8c.unused = local_a80.unused;
                                  if (local_a88.unused < 0) goto LAB_1001e561;
                                  piVar21 = (int *)(local_a80.unused + 4);
                                  bVar49 = piVar21 < (uint)local_a80.unused;
                                  local_a80.unused = local_a80.unused + 4;
                                  if (bVar49) {
                                    local_a80.unused = -1;
                                  }
                                  local_a88.unused =
                                       -(uint)(piVar21 < (uint)HVar37.unused) & 0xc0000095;
                                  local_ab4.unused = local_a80.unused;
                                  local_a98.unused = local_a80.unused;
                                  local_a8c.unused = local_a80.unused;
                                  if (local_a88.unused < 0) goto LAB_1001e561;
                                  local_aa0.unused =
                                       *(int *)(local_af0.unused + 0x10) + local_a80.unused;
                                  piVar21 = (int *)(*(int *)(local_af0.unused + 0x10) +
                                                   local_a80.unused);
                                  if (piVar21 < (uint)local_a80.unused) {
                                    local_aa0.unused = -1;
                                  }
                                  local_a88.unused =
                                       -(uint)(piVar21 < (uint)local_a80.unused) & 0xc0000095;
                                  local_a84.unused = HVar37.unused;
                                  local_a80.unused = local_a88.unused;
                                  if (local_a88.unused < 0) goto LAB_1001e561;
                                }
                                HVar37.unused = 0;
                                if (-1 < local_a88.unused) {
                                  local_a88.unused = 0;
                                  pvVar11 = GetProcessHeap();
                                  local_a80.unused = (int)HeapAlloc(pvVar11,8,local_aa0.unused);
                                  if ((int *)local_a80.unused == (int *)0x0) {
                                    local_a88.unused = -0x3fffffe9;
                                    HVar39.unused = HVar37.unused;
                                    HVar20.unused = -0x3fffffe9;
                                  }
                                  else {
                                    HVar39.unused = local_a80.unused;
                                    HVar20.unused = HVar37.unused;
                                    local_ad0.unused = local_a80.unused;
                                  }
                                  if (HVar20.unused < 0) {
LAB_1001e843:
                                    HVar39.unused = local_ad0.unused;
                                  }
                                  else {
                                    *(int *)HVar39.unused = *(int *)local_af0.unused;
                                    local_a80.unused = HVar39.unused + 4;
                                    if ((int *)(HVar39.unused + 4) < (uint)HVar39.unused) {
                                      local_a80.unused = -1;
                                    }
                                    local_a88.unused =
                                         -(uint)((int *)(HVar39.unused + 4) < (uint)HVar39.unused) &
                                         0xc0000095;
                                    local_a98.unused = local_a80.unused;
                                    local_a8c.unused = local_a80.unused;
                                    local_a84.unused = local_a80.unused;
                                    if (local_a88.unused < 0) goto LAB_1001e843;
                                    local_a8c.unused = local_a80.unused;
                                    memcpy((void *)local_a80.unused,*(void **)(local_af0.unused + 4)
                                           ,*(size_t *)local_af0.unused);
                                    HVar39.unused = *(int *)local_af0.unused + local_a80.unused;
                                    if ((uint)HVar39.unused < (uint)local_a8c.unused) {
                                      local_a8c.unused = -1;
                                    }
                                    else {
                                      local_a98.unused = local_a84.unused;
                                      local_a8c.unused = local_a80.unused + *(int *)local_af0.unused
                                      ;
                                    }
                                    local_a88.unused =
                                         -(uint)((uint)HVar39.unused < (uint)local_a98.unused) &
                                         0xc0000095;
                                    local_ab4.unused = local_a8c.unused;
                                    local_a98.unused = local_a8c.unused;
                                    local_a80.unused = HVar39.unused;
                                    if (local_a88.unused < 0) goto LAB_1001e843;
                                    *(int *)local_a8c.unused = *(int *)(local_af0.unused + 8);
                                    local_a80.unused = local_a8c.unused + 4;
                                    local_a84.unused = local_a8c.unused + 4;
                                    if ((uint)local_a80.unused < (uint)local_a8c.unused) {
                                      local_a84.unused = -1;
                                    }
                                    local_a88.unused =
                                         -(uint)((uint)local_a80.unused < (uint)local_a8c.unused) &
                                         0xc0000095;
                                    local_ab8.unused = local_a84.unused;
                                    local_ab4.unused = local_a84.unused;
                                    local_a8c.unused = local_a84.unused;
                                    if (local_a88.unused < 0) goto LAB_1001e843;
                                    local_a8c.unused = local_a84.unused;
                                    memcpy((void *)local_a84.unused,
                                           *(void **)(local_af0.unused + 0xc),
                                           *(size_t *)(local_af0.unused + 8));
                                    local_a80.unused =
                                         *(int *)(local_af0.unused + 8) + local_a84.unused;
                                    if ((uint)local_a80.unused < (uint)local_a8c.unused) {
                                      local_ab4.unused = local_ab8.unused;
                                      local_a8c.unused = -1;
                                    }
                                    else {
                                      local_a8c.unused =
                                           local_a84.unused + *(int *)(local_af0.unused + 8);
                                    }
                                    local_a98.unused = local_a8c.unused;
                                    local_a88.unused =
                                         -(uint)((uint)local_a80.unused < (uint)local_ab4.unused) &
                                         0xc0000095;
                                    local_a84.unused = local_a98.unused;
                                    if (local_a88.unused < 0) goto LAB_1001e843;
                                    *(int *)local_a8c.unused = *(int *)(local_af0.unused + 0x10);
                                    local_a80.unused = local_a8c.unused + 4;
                                    if ((uint)local_a80.unused < (uint)local_a8c.unused) {
                                      local_a8c.unused = -1;
                                    }
                                    else {
                                      local_a8c.unused = local_a8c.unused + 4;
                                    }
                                    local_a88.unused =
                                         -(uint)((uint)local_a80.unused < (uint)local_a98.unused) &
                                         0xc0000095;
                                    local_ab4.unused = local_a8c.unused;
                                    if (local_a88.unused < 0) goto LAB_1001e843;
                                    memcpy((void *)local_a8c.unused,
                                           *(void **)(local_af0.unused + 0x14),
                                           *(size_t *)(local_af0.unused + 0x10));
                                    local_a88.unused =
                                         -(uint)((int *)(*(int *)(local_af0.unused + 0x10) +
                                                        local_ab4.unused) < (uint)local_a8c.unused)
                                         & 0xc0000095;
                                    HVar39.unused = local_ad0.unused;
                                    if (-1 < local_a88.unused) {
                                      local_af8.unused = local_ad0.unused;
                                      local_aa4.unused = local_aa0.unused;
                                      HVar39.unused = HVar37.unused;
                                    }
                                  }
                                  if ((int *)HVar39.unused != (int *)0x0) {
                                    pvVar11 = GetProcessHeap();
                                    HeapFree(pvVar11,0,(LPVOID)HVar39.unused);
                                  }
                                }
                                HVar31.unused = local_a90.unused;
                                if (-1 < (int)(local_a88.unused | 0x10000000U)) {
                                  local_ad0.unused = 0;
                                  local_aa0.unused = 0;
                                  if (((int *)local_cb8.unused == (int *)0x0) ||
                                     (local_cc0 < (int *)0x2)) {
LAB_1001e9f8:
                                    HVar37.unused = -0x3ffffff3;
                                  }
                                  else {
                                    local_a80.unused = 0;
                                    local_a84.unused = local_cb8.unused;
                                    do {
                                      local_a8c.unused = local_a84.unused;
                                      local_a98.unused = *(int *)local_a84.unused;
                                      local_ab4.unused = local_a84.unused + 4;
                                      if ((uint)local_ab4.unused < (uint)local_a84.unused) {
                                        local_a84.unused = -1;
                                      }
                                      else {
                                        local_a84.unused = local_a84.unused + 4;
                                      }
                                      local_abc.unused = local_a84.unused;
                                      local_a88.unused =
                                           -(uint)((uint)local_ab4.unused < (uint)local_a8c.unused)
                                           & 0xc0000095;
                                      if (local_a88.unused < 0) goto LAB_1001e9e7;
                                      piVar21 = (int *)(local_a98.unused + local_a84.unused);
                                      local_a98.unused = local_a84.unused + local_a98.unused;
                                      if (piVar21 < (uint)local_a84.unused) {
                                        local_a98.unused = -1;
                                      }
                                      bVar49 = piVar21 < (uint)local_a84.unused;
                                      local_a84.unused = local_a98.unused;
                                      local_a8c.unused = local_a98.unused;
                                      local_a88.unused = -(uint)bVar49 & 0xc0000095;
                                      local_ab4.unused = local_a98.unused;
                                      if (local_a88.unused < 0) goto LAB_1001e9e7;
                                      local_a80.unused = local_a80.unused + 1;
                                    } while ((int *)local_a80.unused == (int *)0x0);
                                    local_a80.unused = *(int *)local_a98.unused;
                                    local_a88.unused =
                                         -(uint)((int *)(local_a98.unused + 4) <
                                                (uint)local_a98.unused) & 0xc0000095;
                                    if (-1 < local_a88.unused) {
                                      local_ad0.unused = local_a80.unused;
                                    }
LAB_1001e9e7:
                                    HVar37.unused = local_a88.unused;
                                    local_ab8.unused = local_abc.unused;
                                    if (-1 < local_a88.unused) {
                                      if (((int *)local_cb8.unused == (int *)0x0) ||
                                         (local_cc0 < (int *)0x3)) goto LAB_1001e9f8;
                                      local_a80.unused = 0;
                                      local_a88.unused = local_cb8.unused;
                                      do {
                                        local_a84.unused = *(int *)local_a88.unused;
                                        local_a98.unused = local_a88.unused + 4;
                                        local_a8c.unused = local_a88.unused + 4;
                                        if ((uint)local_a98.unused < (uint)local_a88.unused) {
                                          local_a8c.unused = -1;
                                        }
                                        local_ab8.unused = local_a8c.unused;
                                        HVar37.unused =
                                             -(uint)((uint)local_a98.unused < (uint)local_a88.unused
                                                    ) & 0xc0000095;
                                        if (HVar37.unused < 0) goto LAB_1001eb15;
                                        piVar21 = (int *)(local_a84.unused + local_a8c.unused);
                                        local_a84.unused = local_a8c.unused + local_a84.unused;
                                        if (piVar21 < (uint)local_a8c.unused) {
                                          local_a84.unused = -1;
                                        }
                                        HVar37.unused =
                                             -(uint)(piVar21 < (uint)local_a8c.unused) & 0xc0000095;
                                        local_a98.unused = local_a84.unused;
                                        local_a8c.unused = local_a84.unused;
                                        local_a88.unused = local_a84.unused;
                                        if (HVar37.unused < 0) goto LAB_1001eb15;
                                        local_a80.unused = local_a80.unused + 1;
                                      } while ((uint)local_a80.unused < (int *)0x2);
                                      local_a80.unused = *(int *)local_a84.unused;
                                      HVar37.unused =
                                           -(uint)((int *)(local_a84.unused + 4) <
                                                  (uint)local_a84.unused) & 0xc0000095;
                                      if (-1 < HVar37.unused) {
                                        local_aa0.unused = local_a80.unused;
                                      }
LAB_1001eb15:
                                      local_ab4.unused = local_ab8.unused;
                                      if (HVar37.unused < 0) goto LAB_1001ec22;
                                      local_a80.unused = local_ad0.unused + 0x30;
                                      bVar49 = (int *)(local_ad0.unused + 0x30) < (int *)0x30;
                                      if (bVar49) {
                                        local_a80.unused = -1;
                                      }
                                      local_a8c.unused = -(uint)bVar49 & 0xc0000095;
                                      local_a88.unused = local_a80.unused;
                                      if (local_a8c.unused < 0) {
LAB_1001ec00:
                                        HVar37.unused = local_a8c.unused;
LAB_1001ec06:
                                        HVar39.unused = local_bb8.unused;
                                      }
                                      else {
                                        local_a84.unused = local_a80.unused + 4;
                                        if ((int *)(local_a80.unused + 4) < (uint)local_a80.unused)
                                        {
                                          local_a84.unused = -1;
                                        }
                                        local_a8c.unused =
                                             -(uint)((int *)(local_a80.unused + 4) <
                                                    (uint)local_a80.unused) & 0xc0000095;
                                        local_a88.unused = local_a84.unused;
                                        if (local_a8c.unused < 0) goto LAB_1001ec00;
                                        local_a80.unused = local_aa0.unused + local_a84.unused;
                                        HVar39.unused = local_a84.unused + local_aa0.unused;
                                        if ((uint)local_a80.unused < (uint)local_a84.unused) {
                                          HVar39.unused = -1;
                                        }
                                        HVar37.unused =
                                             -(uint)((uint)local_a80.unused < (uint)local_a84.unused
                                                    ) & 0xc0000095;
                                        if (HVar37.unused < 0) goto LAB_1001ec06;
                                      }
                                      local_ad0.unused = local_a88.unused;
                                      if (-1 < HVar37.unused) {
                                        if ((int *)0x400000 < (uint)HVar39.unused)
                                        goto LAB_1001fd0c;
                                        local_a9c.unused = HVar39.unused;
                                      }
                                    }
                                  }
LAB_1001ec22:
                                  if (-1 < HVar37.unused) {
                                    pvVar11 = GetProcessHeap();
                                    HVar39.unused = (int)HeapAlloc(pvVar11,8,local_a9c.unused);
                                    HVar37.unused = local_a9c.unused;
                                    if ((int *)HVar39.unused == (int *)0x0) {
                                      local_ad0.unused = -0x3fffffe9;
                                      HVar20.unused = -0x3fffffe9;
                                      HVar39.unused = 0;
                                    }
                                    else {
                                      HVar20.unused = 0;
                                      local_ac4.unused = HVar39.unused;
                                    }
                                    HVar31.unused = local_a90.unused;
                                    if (((-1 < (int)(HVar20.unused | 0x10000000U)) &&
                                        ((int *)local_af8.unused != (int *)0x0)) &&
                                       ((int *)HVar39.unused != (int *)0x0)) {
                                      local_ce8 = (int *)local_af8.unused;
                                      local_ce0 = (int *)local_aa4.unused;
                                      local_cdc.unused = local_a9c.unused;
                                      local_cd8 = 0;
                                      local_ce4.unused = HVar39.unused;
                                      BVar12 = GetModuleHandleExW(1,L"ntdll.dll",&local_b2c);
                                      if (BVar12 == 0) {
                                        DVar45 = GetLastError();
                                        uVar43 = DVar45 & 0xffff | 0x80070000;
                                        if ((int)DVar45 < 1) {
                                          uVar43 = DVar45;
                                        }
                                        if (-1 < (int)uVar43) {
                                          uVar43 = 0x80004005;
                                        }
                                      }
                                      else {
                                        pFVar13 = GetProcAddress(local_b2c,
                                                                 "NtQuerySystemInformation");
                                        if (pFVar13 == (FARPROC)0x0) {
                                          DVar45 = GetLastError();
                                          uVar43 = DVar45 & 0xffff | 0x80070000;
                                          if ((int)DVar45 < 1) {
                                            uVar43 = DVar45;
                                          }
                                          if (-1 < (int)uVar43) {
                                            uVar43 = 0x80004005;
                                          }
                                        }
                                        else {
                                          uVar60 = 0;
                                          uVar58 = 0x14;
                                          puVar40 = &local_ce8;
                                          uVar61 = 0x86;
                                          __empty_global_delete();
                                          uVar43 = (*pFVar13)(uVar61,puVar40,uVar58,uVar60);
                                          uVar43 = uVar43 | 0x10000000;
                                          if (-1 < (int)uVar43) {
                                            local_a9c.unused = local_cdc.unused;
                                            HVar37.unused = local_cdc.unused;
                                            goto LAB_1001ed2a;
                                          }
                                        }
                                        HVar37.unused = local_a9c.unused;
                                      }
LAB_1001ed2a:
                                      HVar31.unused = local_a90.unused;
                                      if ((uVar43 != 0xd0000023) && (-1 < (int)uVar43)) {
                                        local_ad0.unused = 0;
                                        if ((uint)HVar37.unused < &DAT_00000004) {
LAB_1001f31e:
                                          HVar39.unused = -0x3fffffc2;
                                          HVar37.unused = local_a80.unused;
                                        }
                                        else {
                                          local_aa0.unused = *(int *)local_ac4.unused;
                                          local_a80.unused = local_ac4.unused + 4;
                                          if ((int *)(local_ac4.unused + 4) < (uint)local_ac4.unused
                                             ) {
                                            local_a80.unused = -1;
                                          }
                                          local_aa4.unused = local_a80.unused;
                                          HVar39.unused =
                                               -(uint)((int *)(local_ac4.unused + 4) <
                                                      (uint)local_ac4.unused) & 0xc0000095;
                                          local_a8c.unused = local_a80.unused;
                                          local_a88.unused = local_a80.unused;
                                          HVar37.unused = local_a80.unused;
                                          if (-1 < HVar39.unused) {
                                            if ((int *)(local_a9c.unused + -4) <
                                                (uint)local_aa0.unused) goto LAB_1001f31e;
                                            local_a84.unused = local_a80.unused + local_aa0.unused;
                                            if ((int *)(local_a80.unused + local_aa0.unused) <
                                                (uint)local_a80.unused) {
                                              local_a84.unused = -1;
                                            }
                                            HVar39.unused =
                                                 -(uint)((int *)(local_a80.unused + local_aa0.unused
                                                                ) < (uint)local_a80.unused) &
                                                 0xc0000095;
                                            if (-1 < HVar39.unused) {
                                              bVar49 = (int *)(local_aa0.unused + 4) < &DAT_00000004
                                              ;
                                              HVar37.unused = -1;
                                              if (!bVar49) {
                                                HVar37.unused = local_aa0.unused + 4;
                                              }
                                              HVar39.unused = -(uint)bVar49 & 0xc0000095;
                                              if (-1 < HVar39.unused) {
                                                local_a80.unused = HVar37.unused;
                                                if ((uint)(local_a9c.unused - HVar37.unused) < 4)
                                                goto LAB_1001f31e;
                                                local_a88.unused = *(int *)local_a84.unused;
                                                bVar49 = (int *)(local_a84.unused + 4) <
                                                         (uint)local_a84.unused;
                                                local_a8c.unused = -1;
                                                if (!bVar49) {
                                                  local_a8c.unused = local_a84.unused + 4;
                                                }
                                                HVar39.unused = -(uint)bVar49 & 0xc0000095;
                                                if (-1 < HVar39.unused) {
                                                  bVar49 = (int *)(HVar37.unused + 4) <
                                                           (uint)HVar37.unused;
                                                  local_a80.unused = -1;
                                                  if (!bVar49) {
                                                    local_a80.unused = HVar37.unused + 4;
                                                  }
                                                  HVar39.unused = -(uint)bVar49 & 0xc0000095;
                                                  HVar37.unused = local_a80.unused;
                                                  if (-1 < HVar39.unused) {
                                                    if ((int *)(local_a9c.unused - local_a80.unused)
                                                        < (uint)local_a88.unused) goto LAB_1001f31e;
                                                    bVar49 = (int *)(local_a8c.unused +
                                                                    local_a88.unused) <
                                                             (uint)local_a8c.unused;
                                                    HVar20.unused = -1;
                                                    if (!bVar49) {
                                                      HVar20.unused =
                                                           local_a8c.unused + local_a88.unused;
                                                    }
                                                    HVar39.unused = -(uint)bVar49 & 0xc0000095;
                                                    local_a84.unused = HVar20.unused;
                                                    if (-1 < HVar39.unused) {
                                                      bVar49 = (int *)(local_a80.unused +
                                                                      local_a88.unused) <
                                                               (uint)local_a80.unused;
                                                      HVar37.unused = -1;
                                                      if (!bVar49) {
                                                        HVar37.unused =
                                                             local_a88.unused + local_a80.unused;
                                                      }
                                                      HVar39.unused = -(uint)bVar49 & 0xc0000095;
                                                      if (-1 < HVar39.unused) {
                                                        local_a80.unused = HVar37.unused;
                                                        if ((uint)(local_a9c.unused - HVar37.unused)
                                                            < 4) goto LAB_1001f31e;
                                                        local_a84.unused = *(int *)HVar20.unused;
                                                        bVar49 = (int *)(HVar20.unused + 4) <
                                                                 (uint)HVar20.unused;
                                                        local_a98.unused = -1;
                                                        if (!bVar49) {
                                                          local_a98.unused = HVar20.unused + 4;
                                                        }
                                                        HVar20.unused = 0;
                                                        HVar39.unused = -(uint)bVar49 & 0xc0000095;
                                                        if (-1 < HVar39.unused) {
                                                          local_a80.unused = HVar37.unused + 4;
                                                          if ((int *)(HVar37.unused + 4) <
                                                              (uint)HVar37.unused) {
                                                            local_a80.unused = -1;
                                                          }
                                                          HVar39.unused =
                                                               -(uint)((int *)(HVar37.unused + 4) <
                                                                      (uint)HVar37.unused) &
                                                               0xc0000095;
                                                          local_ab8.unused = local_a80.unused;
                                                          local_ab4.unused = local_a80.unused;
                                                          HVar37.unused = local_a80.unused;
                                                          if (-1 < HVar39.unused) {
                                                            if ((int *)(local_a9c.unused -
                                                                       local_a80.unused) <
                                                                (uint)local_a84.unused)
                                                            goto LAB_1001f31e;
                                                            local_abc.unused =
                                                                 local_a80.unused + local_a84.unused
                                                            ;
                                                            piVar21 = (int *)(local_a80.unused +
                                                                             local_a84.unused);
                                                            if ((uint)local_abc.unused <
                                                                (uint)local_a80.unused) {
                                                              piVar21 = (int *)0xffffffff;
                                                            }
                                                            HVar39.unused =
                                                                 -(uint)((uint)local_abc.unused <
                                                                        (uint)local_a80.unused) &
                                                                 0xc0000095;
                                                            if (-1 < HVar39.unused) {
                                                              if (((int *)local_a9c.unused !=
                                                                   piVar21) ||
                                                                 ((int *)(local_a88.unused +
                                                                          local_a84.unused +
                                                                         (int)(local_aa0.unused +
                                                                              0xc)) !=
                                                                  (int *)local_a9c.unused))
                                                              goto LAB_1001f31e;
                                                              local_a9c.unused = 0;
                                                              pvVar11 = GetProcessHeap();
                                                              local_a80.unused =
                                                                   (int)HeapAlloc(pvVar11,8,0x18);
                                                              if ((int *)local_a80.unused ==
                                                                  (int *)0x0) {
                                                                HVar37.unused = HVar20.unused;
                                                                HVar39.unused = -0x3fffffe9;
                                                              }
                                                              else {
                                                                HVar37.unused = local_a80.unused;
                                                                HVar39.unused = HVar20.unused;
                                                                local_a9c.unused = local_a80.unused;
                                                              }
                                                              HVar31.unused = HVar37.unused;
                                                              if (-1 < HVar39.unused) {
                                                                if ((int *)local_aa4.unused ==
                                                                    (int *)0x0) {
                                                                  *(int *)HVar37.unused = 0;
                                                                  *(int *)(HVar37.unused + 4) = 0;
                                                                }
                                                                else {
                                                                  *(int *)HVar37.unused =
                                                                       local_aa0.unused;
                                                                  pvVar11 = GetProcessHeap();
                                                                  local_a80.unused =
                                                                       (int)HeapAlloc(pvVar11,8,
                                                                                      local_aa0.
                                                                                      unused);
                                                                  if ((int *)local_a80.unused ==
                                                                      (int *)0x0) {
                                                                    HVar39.unused = -0x3fffffe9;
                                                                  }
                                                                  else {
                                                                    *(int *)(local_a9c.unused + 4) =
                                                                         local_a80.unused;
                                                                    HVar39.unused = HVar20.unused;
                                                                  }
                                                                  HVar31.unused = local_a9c.unused;
                                                                  if (HVar39.unused < 0)
                                                                  goto LAB_1001f1d0;
                                                                  memcpy(*(void **)(local_a9c.unused
                                                                                   + 4),
                                                                         (void *)local_aa4.unused,
                                                                         local_aa0.unused);
                                                                  HVar37.unused = local_a9c.unused;
                                                                }
                                                                if ((int *)local_a8c.unused ==
                                                                    (int *)0x0) {
                                                                  *(int *)(HVar37.unused + 8) = 0;
                                                                  *(int *)(HVar37.unused + 0xc) = 0;
                                                                }
                                                                else {
                                                                  *(int *)(HVar37.unused + 8) =
                                                                       local_a88.unused;
                                                                  pvVar11 = GetProcessHeap();
                                                                  local_aa0.unused =
                                                                       (int)HeapAlloc(pvVar11,8,
                                                                                      local_a88.
                                                                                      unused);
                                                                  if ((int *)local_aa0.unused ==
                                                                      (int *)0x0) {
                                                                    HVar39.unused = -0x3fffffe9;
                                                                  }
                                                                  else {
                                                                    *(int *)(local_a9c.unused + 0xc)
                                                                         = local_aa0.unused;
                                                                    HVar39.unused = HVar20.unused;
                                                                  }
                                                                  HVar31.unused = local_a9c.unused;
                                                                  if (HVar39.unused < 0)
                                                                  goto LAB_1001f1d0;
                                                                  memcpy(*(void **)(local_a9c.unused
                                                                                   + 0xc),
                                                                         (void *)local_a8c.unused,
                                                                         local_a88.unused);
                                                                  HVar37.unused = local_a9c.unused;
                                                                }
                                                                if ((int *)local_a98.unused ==
                                                                    (int *)0x0) {
                                                                  *(int *)(HVar37.unused + 0x10) = 0
                                                                  ;
                                                                  *(int *)(HVar37.unused + 0x14) = 0
                                                                  ;
                                                                }
                                                                else {
                                                                  *(int *)(HVar37.unused + 0x10) =
                                                                       local_a84.unused;
                                                                  pvVar11 = GetProcessHeap();
                                                                  local_aa0.unused =
                                                                       (int)HeapAlloc(pvVar11,8,
                                                                                      local_a84.
                                                                                      unused);
                                                                  if ((int *)local_aa0.unused ==
                                                                      (int *)0x0) {
                                                                    HVar39.unused = -0x3fffffe9;
                                                                  }
                                                                  else {
                                                                    *(int *)(local_a9c.unused + 0x14
                                                                            ) = local_aa0.unused;
                                                                    HVar39.unused = HVar20.unused;
                                                                  }
                                                                  HVar31.unused = local_a9c.unused;
                                                                  if (HVar39.unused < 0)
                                                                  goto LAB_1001f1d0;
                                                                  memcpy(*(void **)(local_a9c.unused
                                                                                   + 0x14),
                                                                         (void *)local_a98.unused,
                                                                         local_a84.unused);
                                                                  HVar37.unused = local_a9c.unused;
                                                                }
                                                                local_a9c.unused = 0;
                                                                HVar31.unused = HVar20.unused;
                                                                local_ad0.unused = HVar37.unused;
                                                              }
LAB_1001f1d0:
                                                              if ((int *)HVar31.unused != (int *)0x0
                                                                 ) {
                                                                local_aa0.unused =
                                                                     *(int *)(HVar31.unused + 4);
                                                                if ((LPVOID)local_aa0.unused !=
                                                                    (LPVOID)0x0) {
                                                                  pvVar11 = GetProcessHeap();
                                                                  HeapFree(pvVar11,0,
                                                                           (LPVOID)local_aa0.unused)
                                                                  ;
                                                                  *(int *)(local_a9c.unused + 4) = 0
                                                                  ;
                                                                  HVar31.unused = local_a9c.unused;
                                                                }
                                                                local_aa0.unused =
                                                                     *(int *)(HVar31.unused + 0xc);
                                                                if ((LPVOID)local_aa0.unused !=
                                                                    (LPVOID)0x0) {
                                                                  pvVar11 = GetProcessHeap();
                                                                  HeapFree(pvVar11,0,
                                                                           (LPVOID)local_aa0.unused)
                                                                  ;
                                                                  *(int *)(local_a9c.unused + 0xc) =
                                                                       0;
                                                                  HVar31.unused = local_a9c.unused;
                                                                }
                                                                local_aa0.unused =
                                                                     *(int *)(HVar31.unused + 0x14);
                                                                if ((int *)local_aa0.unused !=
                                                                    (int *)0x0) {
                                                                  pvVar11 = GetProcessHeap();
                                                                  HeapFree(pvVar11,0,
                                                                           (LPVOID)local_aa0.unused)
                                                                  ;
                                                                  *(int *)(local_a9c.unused + 0x14)
                                                                       = 0;
                                                                }
                                                                pvVar11 = GetProcessHeap();
                                                                HeapFree(pvVar11,0,
                                                                         (LPVOID)local_a9c.unused);
                                                              }
                                                              if (-1 < HVar39.unused) {
                                                                local_a94.unused = local_ad0.unused;
                                                                local_ad0.unused = 0;
                                                              }
                                                              HVar37.unused = local_a80.unused;
                                                              if ((int *)local_ad0.unused !=
                                                                  (int *)0x0) {
                                                                local_aa0.unused =
                                                                     *(int *)(local_ad0.unused + 4);
                                                                if ((LPVOID)local_aa0.unused !=
                                                                    (LPVOID)0x0) {
                                                                  pvVar11 = GetProcessHeap();
                                                                  HeapFree(pvVar11,0,
                                                                           (LPVOID)local_aa0.unused)
                                                                  ;
                                                                  *(int *)(local_ad0.unused + 4) = 0
                                                                  ;
                                                                }
                                                                local_aa0.unused =
                                                                     *(int *)(local_ad0.unused + 0xc
                                                                             );
                                                                if ((LPVOID)local_aa0.unused !=
                                                                    (LPVOID)0x0) {
                                                                  pvVar11 = GetProcessHeap();
                                                                  HeapFree(pvVar11,0,
                                                                           (LPVOID)local_aa0.unused)
                                                                  ;
                                                                  *(int *)(local_ad0.unused + 0xc) =
                                                                       0;
                                                                }
                                                                local_aa0.unused =
                                                                     *(int *)(local_ad0.unused +
                                                                             0x14);
                                                                if ((int *)local_aa0.unused !=
                                                                    (int *)0x0) {
                                                                  pvVar11 = GetProcessHeap();
                                                                  HeapFree(pvVar11,0,
                                                                           (LPVOID)local_aa0.unused)
                                                                  ;
                                                                  *(int *)(local_ad0.unused + 0x14)
                                                                       = 0;
                                                                }
                                                                pvVar11 = GetProcessHeap();
                                                                HeapFree(pvVar11,0,
                                                                         (LPVOID)local_ad0.unused);
                                                                HVar37.unused = local_a80.unused;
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
                                        local_a80.unused = HVar37.unused;
                                        uVar43 = 0;
                                        HVar31.unused = local_a90.unused;
                                        if (-1 < (int)(HVar39.unused | 0x10000000U)) {
                                          local_ad0.unused = 0;
                                          local_aa0.unused = 0;
                                          if ((((int *)local_a94.unused == (int *)0x0) ||
                                              (local_aa4.unused = *(int *)(local_a94.unused + 4),
                                              (int *)local_aa4.unused == (int *)0x0)) ||
                                             (*(int *)local_a94.unused == 0)) {
                                            HVar37.unused = -0x3ffffff3;
                                          }
                                          else {
                                            HVar37.unused = *(int *)local_a94.unused + -8;
                                            local_a9c.unused = 0;
                                            local_a80.unused = HVar37.unused;
                                            pvVar11 = GetProcessHeap();
                                            local_a88.unused =
                                                 (int)HeapAlloc(pvVar11,0,HVar37.unused);
                                            if ((int *)local_a88.unused == (int *)0x0) {
                                              local_a9c.unused = -0x7ff8fff2;
LAB_1001f9d8:
                                              HVar39.unused = local_a88.unused;
                                              HVar20.unused = 0;
                                            }
                                            else {
                                              uVar42 = 0;
                                              local_a8c.unused = local_aa4.unused;
                                              uVar32 = local_a80.unused & 7;
                                              local_ab4.unused = 0;
                                              local_a84.unused = local_a88.unused;
                                              if (uVar32 == 0) {
                                                local_ab8.unused = -1;
                                                local_a98.unused = 0;
                                              }
                                              else {
                                                local_ab8.unused = 0;
                                                if (uVar32 != 0) {
                                                  local_ab0.unused = 0;
                                                  do {
                                                    if (local_ab0.unused < 4) {
                                                      local_ab4.unused =
                                                           local_ab4.unused |
                                                           (uint)*(byte *)local_a8c.unused <<
                                                           (('\x03' - (char)local_ab0.unused) * '\b'
                                                           & 0x1fU);
                                                    }
                                                    else {
                                                      local_ab8.unused =
                                                           local_ab8.unused |
                                                           (uint)*(byte *)local_a8c.unused <<
                                                           (('\a' - (char)local_ab0.unused) * '\b' &
                                                           0x1fU);
                                                    }
                                                    local_a8c.unused = local_a8c.unused + 1;
                                                    local_ab0.unused = local_ab0.unused + 1;
                                                  } while (local_ab0.unused < (int)uVar32);
                                                }
                                                uVar43 = local_ab4.unused ^ 0x92f65a5;
                                                HVar37.unused = local_ab8.unused ^ 0x699a899c;
                                                local_ac8.unused = HVar37.unused;
                                                if (uVar32 != 0) {
                                                  local_aa8.unused = 0;
                                                  local_abc.unused = uVar43;
                                                  do {
                                                    if (local_aa8.unused < 4) {
                                                      *(char *)local_a84.unused =
                                                           (char)((uint)local_abc.unused >> 0x18);
                                                      local_abc.unused =
                                                           (uint)local_abc.unused >> 0x18 |
                                                           local_abc.unused << 8;
                                                    }
                                                    else {
                                                      *(char *)local_a84.unused =
                                                           (char)((uint)local_ac8.unused >> 0x18);
                                                      local_ac8.unused =
                                                           (uint)local_ac8.unused >> 0x18 |
                                                           local_ac8.unused << 8;
                                                    }
                                                    local_a84.unused = local_a84.unused + 1;
                                                    local_ab0.unused = local_aa8.unused + 1;
                                                    local_aa8.unused = local_ab0.unused;
                                                  } while (local_ab0.unused < (int)uVar32);
                                                }
                                                iVar10 = uVar32 - 4;
                                                if (iVar10 < 1) {
                                                  local_a98.unused = 0;
                                                  if (iVar10 < 0) {
                                                    local_a98.unused = 0;
                                                    bVar19 = (char)iVar10 * -8;
                                                    uVar43 = (uVar43 >> (bVar19 & 0x1f)) <<
                                                             (bVar19 & 0x1f);
                                                  }
                                                }
                                                else {
                                                  bVar19 = ('\x04' - (char)iVar10) * '\b';
                                                  local_a98.unused =
                                                       ((uint)HVar37.unused >> (bVar19 & 0x1f)) <<
                                                       (bVar19 & 0x1f);
                                                }
                                              }
                                              local_abc.unused = (uint)local_a80.unused >> 3;
                                              if ((int *)local_abc.unused != (int *)0x0) {
                                                local_a84.unused = local_a84.unused + 7;
                                                local_ac8.unused = 0;
                                                local_aa8.unused = local_a8c.unused + 2;
                                                do {
                                                  GhidraSub(&(local_a8c.unused), 3, 1) =
                                                       *(undefined1 *)(local_aa8.unused + -2);
                                                  GhidraSub(&(local_a8c.unused), 2, 1) =
                                                       *(undefined1 *)(local_aa8.unused + -1);
                                                  GhidraSub(&(local_a8c.unused), 1, 1) =
                                                       *(undefined1 *)local_aa8.unused;
                                                  GhidraSub(&(local_a8c.unused), 0, 1) =
                                                       *(undefined1 *)(local_aa8.unused + 1);
                                                  GhidraSub(&(local_ab0.unused), 3, 1) =
                                                       *(undefined1 *)(local_aa8.unused + 2);
                                                  GhidraSub(&(local_ab0.unused), 2, 1) =
                                                       *(undefined1 *)(local_aa8.unused + 3);
                                                  local_ad8.unused = uVar43 ^ local_a8c.unused;
                                                  GhidraSub(&(local_ab0.unused), 1, 1) =
                                                       *(undefined1 *)(local_aa8.unused + 4);
                                                  puVar25 = (undefined1 *)(local_aa8.unused + 5);
                                                  local_aa8.unused = local_aa8.unused + 8;
                                                  GhidraSub(&(local_ab0.unused), 0, 1) = *puVar25;
                                                  uVar43 = local_ad8.unused ^ local_a98.unused ^
                                                           local_ab0.unused ^ 0xac987321;
                                                  uVar32 = (uVar43 + 0x54969fa2 >> 0x1b |
                                                           (uVar43 + 0x54969fa2) * 0x20) * 0x137f +
                                                           (uVar43 >> 0x16 | uVar43 << 10) ^
                                                           local_ad8.unused;
                                                  uVar43 = ((uVar32 + 0x7f1137f) * 0x800000 |
                                                           uVar32 + 0x7f1137f >> 9) * 0xab69 -
                                                           (uVar32 >> 0x1e | uVar32 << 2) ^ uVar43;
                                                  uVar32 = (uVar43 - 0x137f) * 0x605e -
                                                           (uVar43 >> 0xd) ^ uVar32;
                                                  uVar43 = ((uVar32 ^ 0xab69) << 6 | uVar32 >> 0x1a)
                                                           * 0x7f1 - (uVar32 >> 0x1e | uVar32 << 2)
                                                           ^ uVar43;
                                                  uVar32 = 0x7f1137f - (uVar43 ^ 0xab69605e) ^
                                                           uVar32;
                                                  uVar43 = (uVar32 << 0x1a | uVar32 >> 6) ^
                                                           (uVar32 ^ 0x137f) * 0xab69 ^ uVar43;
                                                  uVar32 = (uVar43 + 0x7f1137f >> 0xf |
                                                           (uVar43 + 0x7f1137f) * 0x20000) * 0x605e
                                                           + (uVar43 >> 0x1e | uVar43 << 2) ^ uVar32
                                                  ;
                                                  uVar43 = ((uVar32 + 0x54969fa2) * 0x40000 |
                                                           uVar32 + 0x54969fa2 >> 0xe) * 0x7f1 -
                                                           (uVar32 >> 0x18 | uVar32 << 8) ^ uVar43;
                                                  uVar32 = ((uVar43 ^ 0xab69605e) << 0x14 |
                                                           (uVar43 ^ 0xab69605e) >> 0xc) * 0x137f ^
                                                           (uVar43 << 0x16 | uVar43 >> 10) ^ uVar32;
                                                  uVar43 = (uVar32 ^ 0x7f1) * 0xab69 ^ uVar32 >> 10
                                                           ^ uVar43;
                                                  uVar32 = ((~uVar43 << 0x1b | ~uVar43 >> 5) +
                                                           0x605e) * 0x7f1 ^ uVar32;
                                                  uVar43 = uVar32 - 0x7f1 ^ uVar43;
                                                  uVar34 = uVar43 ^ 0xab69605e;
                                                  uVar43 = uVar43 ^ 0xab6967af;
                                                  uVar32 = (uVar43 >> 0x1e | uVar43 << 2) * 0x137f +
                                                           (uVar34 >> 2) ^ uVar32;
                                                  uVar34 = (uVar32 >> 0x19 | uVar32 << 7) +
                                                           ((uVar32 + 0xf80eec81) * 0x4000000 |
                                                           uVar32 + 0xf80eec81 >> 6) * 0xab69 ^
                                                           uVar34;
                                                  uVar32 = (uVar34 >> 9 | uVar34 << 0x17) +
                                                           (uVar34 ^ 0x137f) * 0x605e ^ uVar32;
                                                  uVar34 = (uVar32 >> 0x19 | uVar32 << 7) +
                                                           (uVar32 >> 0x1b | (uVar32 ^ 0xab69) << 5)
                                                           * 0x7f1 ^ uVar34;
                                                  uVar43 = uVar32 ^ uVar34 ^ 0xac987321;
                                                  uVar34 = ((uVar43 >> 3 | uVar43 << 0x1d) - 0xab69)
                                                           * 0x137f ^ uVar34;
                                                  uVar43 = (uVar34 + 0xf80eec81 >> 1) * 0x605e -
                                                           (uVar34 >> 6 | uVar34 << 0x1a) ^ uVar43;
                                                  uVar34 = (uVar43 >> 0x12 | uVar43 << 0xe) +
                                                           (uVar43 + 0xab69605e >> 0x1d |
                                                           (uVar43 + 0xab69605e) * 8) * 0x7f1 ^
                                                           uVar34;
                                                  uVar43 = (uVar34 + 0xab69605e >> 0x11 |
                                                           (uVar34 + 0xab69605e) * 0x8000) * 0x137f
                                                           - (uVar34 >> 0xe | uVar34 << 0x12) ^
                                                           uVar43;
                                                  uVar34 = (uVar43 ^ 0x605e) * 0xab69 ^ uVar43 >> 3
                                                           ^ uVar34;
                                                  uVar32 = local_ab8.unused ^ uVar34;
                                                  uVar35 = (uVar34 >> 0x1e | uVar34 << 2) ^
                                                           (uVar34 >> 0x1c |
                                                           (uVar34 ^ 0x7f1137f) << 4) * 0x605e ^
                                                           uVar43 ^ local_ab4.unused;
                                                  *(char *)(local_a84.unused + -4) = (char)uVar35;
                                                  *(char *)local_a84.unused = (char)uVar32;
                                                  *(char *)(local_a84.unused + -5) =
                                                       (char)(uVar35 >> 8);
                                                  uVar43 = (uVar35 << 0x18 | uVar35 >> 8) >> 8;
                                                  *(char *)(local_a84.unused + -1) =
                                                       (char)(uVar32 >> 8);
                                                  uVar33 = (uVar32 << 0x18 | uVar32 >> 8) >> 8;
                                                  *(char *)(local_a84.unused + -6) =
                                                       (char)(uVar35 >> 0x10);
                                                  *(char *)(local_a84.unused + -2) =
                                                       (char)(uVar32 >> 0x10);
                                                  uVar36 = ((uVar35 >> 8) << 0x18 | uVar43) >> 8;
                                                  uVar34 = ((uVar32 >> 8) << 0x18 | uVar33) >> 8;
                                                  *(char *)(local_a84.unused + -7) =
                                                       (char)(uVar35 >> 0x18);
                                                  uVar43 = uVar36 << 0x18 |
                                                           (uVar43 << 0x18 | uVar36) >> 8;
                                                  *(char *)(local_a84.unused + -3) =
                                                       (char)(uVar32 >> 0x18);
                                                  local_a84.unused = local_a84.unused + 8;
                                                  local_ac8.unused = local_ac8.unused + 1;
                                                  local_a98.unused =
                                                       uVar34 << 0x18 |
                                                       (uVar33 << 0x18 | uVar34) >> 8;
                                                  local_ab8.unused = local_ab0.unused;
                                                  local_ab4.unused = local_a8c.unused;
                                                } while ((uint)local_ac8.unused <
                                                         (uint)local_abc.unused);
                                              }
                                              HVar39.unused = 0;
                                              if ((int *)local_a80.unused != (int *)0x0) {
                                                HVar37.unused = HVar39.unused;
                                                do {
                                                  uVar42 = (uint)(byte)((byte)uVar42 ^
                                                                       *(byte *)(HVar37.unused +
                                                                                local_a88.unused));
                                                  HVar37.unused = HVar37.unused + 1;
                                                } while ((uint)HVar37.unused <
                                                         (uint)local_a80.unused);
                                              }
                                              if ((uVar42 != *(uint *)(local_a80.unused +
                                                                      local_aa4.unused)) ||
                                                 (*(int *)((int)(local_a80.unused + 4) +
                                                          local_aa4.unused) != 0)) {
                                                local_a9c.unused = -0x3ffb2aff;
                                                goto LAB_1001f9d8;
                                              }
                                              local_aa0.unused = local_a80.unused;
                                              HVar20.unused = local_a88.unused;
                                              local_ad0.unused = local_a88.unused;
                                            }
                                            HVar37.unused = 0;
                                            if ((int *)HVar39.unused != (int *)0x0) {
                                              pvVar11 = GetProcessHeap();
                                              HeapFree(pvVar11,0,(LPVOID)HVar39.unused);
                                            }
                                            if (local_a9c.unused < 0) {
                                              HVar37.unused = -0x3fffffff;
                                              HVar39.unused = local_ad0.unused;
                                            }
                                            else {
                                              local_a90.unused = local_aa0.unused;
                                              HVar39.unused = HVar37.unused;
                                              local_aac.unused = HVar20.unused;
                                            }
                                            if ((int *)HVar39.unused != (int *)0x0) {
                                              pvVar11 = GetProcessHeap();
                                              HeapFree(pvVar11,0,(LPVOID)HVar39.unused);
                                            }
                                          }
                                          HVar31.unused = local_a90.unused;
                                          if ((-1 < (int)(HVar37.unused | 0x10000000U)) &&
                                             ((int *)0x3 < (uint)local_a90.unused)) {
                                            local_aa0.unused = local_aac.unused + 4;
                                            if ((int *)(local_aac.unused + 4) <
                                                (uint)local_aac.unused) {
                                              local_aa0.unused = -1;
                                            }
                                            local_aa4.unused = local_aa0.unused;
                                            local_ad0.unused = local_aa0.unused;
                                            if (-1 < (int)-(uint)((int *)(local_aac.unused + 4) <
                                                                 (uint)local_aac.unused)) {
                                              if ((int *)0x3 < (int *)(local_a90.unused + -4)) {
                                                local_a9c.unused = *(int *)local_aa0.unused;
                                                local_a80.unused = local_aa0.unused + 4;
                                                HVar37.unused = local_aa0.unused + 4;
                                                if ((uint)local_a80.unused < (uint)local_aa0.unused)
                                                {
                                                  HVar37.unused = -1;
                                                }
                                                if (-1 < (int)-(uint)((uint)local_a80.unused <
                                                                     (uint)local_aa0.unused)) {
                                                  if ((uint)local_a9c.unused <=
                                                      (int *)(local_a90.unused + -8)) {
                                                    if (-1 < (int)-(uint)((int *)(local_a9c.unused +
                                                                                 8) < (int *)0x8)) {
                                                      local_ad0.unused =
                                                           local_a9c.unused + HVar37.unused;
                                                      if ((uint)(local_a9c.unused + HVar37.unused)
                                                          <= (uint)(local_a90.unused +
                                                                   local_aac.unused)) {
                                                        if ((uint)(((local_a90.unused -
                                                                    local_a9c.unused) -
                                                                   HVar37.unused) + local_aac.unused
                                                                  ) < 8) {
                                                          local_aa0.unused = 0;
                                                          if ((int *)HVar37.unused == (int *)0x0) {
LAB_1001fc9c:
                                                            HVar39.unused = 0;
                                                            if ((int *)local_a9c.unused ==
                                                                (int *)0x0) {
LAB_1001fcd6:
                                                              HVar20.unused = local_aa0.unused;
                                                              if ((int *)HVar37.unused != (int *)0x0
                                                                 ) {
                                                                memcpy((void *)local_aa0.unused,
                                                                       (void *)HVar37.unused,
                                                                       local_a9c.unused);
                                                              }
                                                              local_ca0 = (int *)HVar20.unused;
                                                              HVar20.unused = HVar39.unused;
                                                            }
                                                            else {
                                                              pvVar11 = GetProcessHeap();
                                                              HVar20.unused =
                                                                   (int)HeapAlloc(pvVar11,8,
                                                                                  local_a9c.unused);
                                                              if ((int *)HVar20.unused == (int *)0x0
                                                                 ) {
                                                                local_ad0.unused = -0x3fffffe9;
                                                                HVar31.unused = -0x3fffffe9;
                                                                HVar20.unused = HVar39.unused;
                                                              }
                                                              else {
                                                                HVar31.unused = HVar39.unused;
                                                                local_aa0.unused = HVar20.unused;
                                                              }
                                                              if (-1 < HVar31.unused)
                                                              goto LAB_1001fcd6;
                                                            }
                                                            HVar31.unused = local_a90.unused;
                                                            if ((int *)HVar20.unused != (int *)0x0)
                                                            {
                                                              pvVar11 = GetProcessHeap();
                                                              HeapFree(pvVar11,0,
                                                                       (LPVOID)HVar20.unused);
                                                              HVar31.unused = local_a90.unused;
                                                            }
                                                          }
                                                          else {
                                                            if ((uint)local_ad0.unused <
                                                                (uint)HVar37.unused) {
                                                              local_a90.unused = -0x3fffff6b;
                                                              local_a80.unused = -1;
                                                            }
                                                            else {
                                                              local_a90.unused = 0;
                                                              local_a80.unused = local_ad0.unused;
                                                            }
                                                            local_ad0.unused = local_a80.unused;
                                                            local_aa4.unused = HVar37.unused;
                                                            HVar31.unused = local_a90.unused;
                                                            if (-1 < local_a90.unused) {
                                                              local_a90.unused = HVar37.unused;
                                                              if ((uint)HVar37.unused <
                                                                  (uint)local_a80.unused) {
                                                                do {
                                                                  HVar31.unused = -1;
                                                                  if ((uint)local_a90.unused <=
                                                                      (int *)(local_a90.unused + 4))
                                                                  {
                                                                    HVar31.unused =
                                                                         local_a90.unused + 4;
                                                                  }
                                                                  local_aa4.unused =
                                                                       local_a90.unused;
                                                                  if (((int)-(uint)((int *)(
                                                  local_a90.unused + 4) < (uint)local_a90.unused) <
                                                  0) || ((uint)local_ad0.unused <
                                                         (uint)HVar31.unused)) goto LAB_1001fd0c;
                                                  bVar49 = *(int *)local_a90.unused + 4U < 4;
                                                  HVar31.unused = -1;
                                                  if (!bVar49) {
                                                    HVar31.unused = *(int *)local_a90.unused + 4;
                                                  }
                                                  iVar10 = 0;
                                                  if ((int)-(uint)bVar49 < 0) goto LAB_1001fd0c;
                                                  local_a88.unused =
                                                       HVar31.unused + local_a90.unused;
                                                  if ((uint)local_a88.unused <
                                                      (uint)local_a90.unused) {
                                                    iVar10 = -0x3fffff6b;
                                                    local_a88.unused = -1;
                                                  }
                                                  else {
                                                    local_a80.unused = 0;
                                                  }
                                                  local_aa4.unused = local_a88.unused;
                                                  HVar31.unused = local_a88.unused;
                                                  if ((iVar10 < 0) ||
                                                     (HVar31.unused = local_a88.unused,
                                                     (uint)local_ad0.unused < (uint)local_a88.unused
                                                     )) goto LAB_1001fd0c;
                                                  local_a90.unused = local_a88.unused;
                                                  } while ((uint)local_a88.unused <
                                                           (uint)local_ad0.unused);
                                                  }
                                                  local_aa4.unused = local_a90.unused;
                                                  HVar31.unused = local_a90.unused;
                                                  if (local_a90.unused == local_ad0.unused)
                                                  goto LAB_1001fc9c;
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
LAB_1001fd0c:
                            local_a90.unused = HVar31.unused;
                            HVar37.unused = local_ae0.unused;
                            if ((int *)local_ae0.unused != (int *)0x0) {
                              pvVar11 = GetProcessHeap();
                              HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
                            }
                            HVar37.unused = local_af0.unused;
                            if ((int *)local_af0.unused != (int *)0x0) {
                              pvVar17 = *(LPVOID *)(local_af0.unused + 4);
                              if (pvVar17 != (LPVOID)0x0) {
                                pvVar11 = GetProcessHeap();
                                HeapFree(pvVar11,0,pvVar17);
                                *(int *)(HVar37.unused + 4) = 0;
                              }
                              pvVar17 = *(LPVOID *)(HVar37.unused + 0xc);
                              if (pvVar17 != (LPVOID)0x0) {
                                pvVar11 = GetProcessHeap();
                                HeapFree(pvVar11,0,pvVar17);
                                *(int *)(HVar37.unused + 0xc) = 0;
                              }
                              pvVar17 = *(LPVOID *)(HVar37.unused + 0x14);
                              if (pvVar17 != (LPVOID)0x0) {
                                pvVar11 = GetProcessHeap();
                                HeapFree(pvVar11,0,pvVar17);
                                *(int *)(HVar37.unused + 0x14) = 0;
                              }
                              pvVar11 = GetProcessHeap();
                              HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
                            }
                            HVar37.unused = local_af8.unused;
                            if ((int *)local_af8.unused != (int *)0x0) {
                              pvVar11 = GetProcessHeap();
                              HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
                            }
                            HVar37.unused = local_ac4.unused;
                            if ((int *)local_ac4.unused != (int *)0x0) {
                              pvVar11 = GetProcessHeap();
                              HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
                            }
                            HVar37.unused = local_a94.unused;
                            if ((int *)local_a94.unused != (int *)0x0) {
                              pvVar17 = *(LPVOID *)(local_a94.unused + 4);
                              if (pvVar17 != (LPVOID)0x0) {
                                pvVar11 = GetProcessHeap();
                                HeapFree(pvVar11,0,pvVar17);
                                *(int *)(HVar37.unused + 4) = 0;
                              }
                              pvVar17 = *(LPVOID *)(HVar37.unused + 0xc);
                              if (pvVar17 != (LPVOID)0x0) {
                                pvVar11 = GetProcessHeap();
                                HeapFree(pvVar11,0,pvVar17);
                                *(int *)(HVar37.unused + 0xc) = 0;
                              }
                              pvVar17 = *(LPVOID *)(HVar37.unused + 0x14);
                              if (pvVar17 != (LPVOID)0x0) {
                                pvVar11 = GetProcessHeap();
                                HeapFree(pvVar11,0,pvVar17);
                                *(int *)(HVar37.unused + 0x14) = 0;
                              }
                              pvVar11 = GetProcessHeap();
                              HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
                            }
                            HVar37.unused = local_aac.unused;
                            if ((int *)local_aac.unused != (int *)0x0) {
                              pvVar11 = GetProcessHeap();
                              HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
                              goto LAB_1001fe56;
                            }
                          }
                        }
                        else {
                          local_ad0.unused = 0;
                          local_ae0.unused = local_cb8.unused;
                          if (local_cc0 != (int *)0x0) {
                            do {
                              bVar49 = *(int *)local_ae0.unused + 4U < 4;
                              local_aa4.unused = -1;
                              if (!bVar49) {
                                local_aa4.unused = *(int *)local_ae0.unused + 4;
                              }
                              HVar37.unused = -(uint)bVar49 & 0xc0000095;
                              if (HVar37.unused < 0) goto LAB_1001d809;
                              HVar37.unused = local_ae0.unused + local_aa4.unused;
                              bVar49 = (int *)(local_ae0.unused + local_aa4.unused) <
                                       (uint)local_ae0.unused;
                              local_ae0.unused = -1;
                              if (!bVar49) {
                                local_ae0.unused = HVar37.unused;
                              }
                              HVar37.unused = -(uint)bVar49 & 0xc0000095;
                              local_aa4.unused = local_ae0.unused;
                              if (HVar37.unused < 0) goto LAB_1001d809;
                              local_ad0.unused = local_ad0.unused + 1;
                            } while ((uint)local_ad0.unused < local_cc0);
                          }
                          local_ad0.unused = local_ae0.unused + 4;
                          if ((uint)local_ad0.unused < (uint)local_ae0.unused) {
                            local_ad0.unused = -1;
                            HVar37.unused = -0x3fffff6b;
                          }
                          else {
                            HVar37.unused = HVar39.unused;
                          }
                          local_aa4.unused = HVar37.unused;
                          if ((-1 < HVar37.unused) &&
                             ((int *)(local_ae0.unused + 0xc) <=
                              (int *)(local_aa0.unused + local_cb8.unused))) {
                            *(int *)local_ae0.unused = 8;
                            *(int *)local_ad0.unused = local_af0.unused;
                            *(int *)(local_ad0.unused + 4) = local_af8.unused;
                            local_cc0 = (int *)((int)local_cc0 + 1);
                            local_aa0.unused = local_cbc.unused;
LAB_1001d809:
                            if (-1 < HVar37.unused) goto LAB_1001d811;
                          }
                        }
                      }
                      else {
                        local_aa4.unused = 0;
                        local_ae0.unused = local_cb8.unused;
                        if (local_cc0 != (int *)0x0) {
                          do {
                            bVar49 = *(int *)local_ae0.unused + 4U < 4;
                            local_ac4.unused = -1;
                            if (!bVar49) {
                              local_ac4.unused = *(int *)local_ae0.unused + 4;
                            }
                            HVar37.unused = -(uint)bVar49 & 0xc0000095;
                            if (HVar37.unused < 0) goto LAB_1001d6a4;
                            HVar37.unused = local_ae0.unused + local_ac4.unused;
                            bVar49 = (int *)(local_ae0.unused + local_ac4.unused) <
                                     (uint)local_ae0.unused;
                            local_ae0.unused = -1;
                            if (!bVar49) {
                              local_ae0.unused = HVar37.unused;
                            }
                            HVar37.unused = -(uint)bVar49 & 0xc0000095;
                            local_ac4.unused = local_ae0.unused;
                            if (HVar37.unused < 0) goto LAB_1001d6a4;
                            local_aa4.unused = local_aa4.unused + 1;
                          } while ((uint)local_aa4.unused < local_cc0);
                        }
                        local_aa4.unused = local_ae0.unused + 4;
                        if ((uint)local_aa4.unused < (uint)local_ae0.unused) {
                          local_ac4.unused = -0x3fffff6b;
                          local_aa4.unused = -1;
                        }
                        else {
                          local_ac4.unused = HVar39.unused;
                        }
                        if ((-1 < local_ac4.unused) &&
                           ((uint)((int)(local_ad0.unused + 4) + local_ae0.unused) <=
                            (uint)(local_aa0.unused + local_cb8.unused))) {
                          *(int *)local_ae0.unused = local_ad0.unused;
                          if ((int *)local_b04.unused != (int *)0x0) {
                            memcpy((void *)local_aa4.unused,(void *)local_b04.unused,
                                   local_ad0.unused);
                          }
                          local_cc0 = (int *)((int)local_cc0 + 1);
                          local_aa0.unused = local_cbc.unused;
                          HVar37.unused = local_ac4.unused;
LAB_1001d6a4:
                          if (-1 < HVar37.unused) goto LAB_1001d6ac;
                        }
                      }
                    }
                  }
                  else {
                    local_ac4.unused = 0;
                    local_aa4.unused = local_cb8.unused;
                    if (local_cc0 != (int *)0x0) {
                      do {
                        bVar49 = *(int *)local_aa4.unused + 4U < 4;
                        local_a9c.unused = -1;
                        if (!bVar49) {
                          local_a9c.unused = *(int *)local_aa4.unused + 4;
                        }
                        HVar37.unused = -(uint)bVar49 & 0xc0000095;
                        if (HVar37.unused < 0) goto LAB_1001d4eb;
                        HVar37.unused = local_aa4.unused + local_a9c.unused;
                        bVar49 = (int *)(local_aa4.unused + local_a9c.unused) <
                                 (uint)local_aa4.unused;
                        local_aa4.unused = -1;
                        if (!bVar49) {
                          local_aa4.unused = HVar37.unused;
                        }
                        HVar37.unused = -(uint)bVar49 & 0xc0000095;
                        local_a9c.unused = local_aa4.unused;
                        if (HVar37.unused < 0) goto LAB_1001d4eb;
                        local_ac4.unused = local_ac4.unused + 1;
                      } while ((uint)local_ac4.unused < local_cc0);
                    }
                    local_ac4.unused = local_aa4.unused + 4;
                    if ((uint)local_ac4.unused < (uint)local_aa4.unused) {
                      local_a9c.unused = -0x3fffff6b;
                      local_ac4.unused = -1;
                    }
                    else {
                      local_a9c.unused = HVar39.unused;
                    }
                    if ((-1 < local_a9c.unused) &&
                       ((uint)((int)(local_ae0.unused + 4) + local_aa4.unused) <=
                        (uint)(local_aa0.unused + local_cb8.unused))) {
                      *(int *)local_aa4.unused = local_ae0.unused;
                      if ((int *)local_b00.unused != (int *)0x0) {
                        memcpy((void *)local_ac4.unused,(void *)local_b00.unused,local_ae0.unused);
                      }
                      local_cc0 = (int *)((int)local_cc0 + 1);
                      local_aa0.unused = local_cbc.unused;
                      HVar37.unused = local_a9c.unused;
LAB_1001d4eb:
                      if (-1 < HVar37.unused) goto LAB_1001d4f3;
                    }
                  }
                }
              }
            }
          }
        }
LAB_1001fe5c:
        HVar37.unused = local_cb8.unused;
        local_cbc.unused = 0;
        local_cc0 = (int *)0x0;
        if ((int *)local_cb8.unused != (int *)0x0) {
          pvVar11 = GetProcessHeap();
          HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
          local_cb8.unused = 0;
        }
        if (local_ca0 != (int *)0x0) {
          pvVar11 = GetProcessHeap();
          HeapFree(pvVar11,0,local_ca0);
        }
        HVar37.unused = local_b00.unused;
        if ((int *)local_b00.unused != (int *)0x0) {
          pvVar11 = GetProcessHeap();
          HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
        }
        HVar37.unused = local_b04.unused;
        if ((int *)local_b04.unused != (int *)0x0) {
          pvVar11 = GetProcessHeap();
          HeapFree(pvVar11,0,(LPVOID)HVar37.unused);
        }
      }
    }
    local_b34 = local_b3c;
    local_b3c = (undefined4 *)0x0;
    HVar37.unused = local_af4.unused;
  }
  HVar39.unused = 0;
  do {
    iVar10 = 0;
    LOCK();
    if (DAT_10090b98 == 0) {
      DAT_10090b98 = 1;
    }
    else {
      iVar10 = DAT_10090b98;
    }
    UNLOCK();
  } while (iVar10 != 0);
  if ((0 < DAT_10090b94) && (DAT_10090b94 = DAT_10090b94 + -1, DAT_10090b94 == 0)) {
    HVar20.unused = HVar39.unused;
    do {
      if ((HMODULE)(&DAT_10090468)[HVar20.unused * 4] != (HMODULE)0x0) {
        FreeLibrary((HMODULE)(&DAT_10090468)[HVar20.unused * 4]);
      }
      HVar20.unused = HVar20.unused + 1;
    } while ((uint)HVar20.unused < &DAT_00000004);
    memset(&DAT_10090468,0,0x40);
    HVar20.unused = HVar39.unused;
    HVar31.unused = (int)&DAT_00000004;
    HVar41.unused = HVar39.unused;
    do {
      HVar54.unused = HVar31.unused;
      HVar20.unused = HVar20.unused + 1;
      *(undefined4 *)((int)&PTR_FUN_1008fbd8 + HVar41.unused) =
           *(undefined4 *)((int)&PTR_FUN_10002dd0 + HVar41.unused);
      HVar31.unused = HVar54.unused + 4;
      HVar41.unused = HVar54.unused;
    } while ((uint)HVar20.unused < (int *)0x2e);
  }
  LOCK();
  DAT_10090b98 = 0;
  UNLOCK();
  SP_unsigned_char_SP_HLOCAL_unsigned_char__Reset
            ((SP_unsigned_char_SP_HLOCAL_unsigned_char *)&local_b3c);
  if (HVar37.unused < 0) {
    if ((int *)HVar37.unused == (int *)0xd0000034) {
      HVar37.unused = -0x3ffb0fee;
    }
    else if (((int *)HVar37.unused == (int *)0xd00000e5) ||
            ((int *)HVar37.unused == (int *)0xc004d501)) {
      HVar37.unused = -0x3ffb0fd9;
    }
    else if ((int *)HVar37.unused == (int *)0xd000003e) {
      HVar37.unused = -0x3ffb0fd8;
    }
  }
  else {
    HVar37.unused = HVar39.unused;
  }
  if (HVar37.unused < 0) {
    if ((int *)HVar37.unused == (int *)0x8007007a) goto LAB_1001ffef;
  }
  else if ((undefined1 *)local_b38.unused == &DAT_00000004) {
    HVar37.unused = HVar39.unused;
  }
  else {
LAB_1001ffef:
    HVar37.unused = -0x3ffb0fe2;
  }
  SP_unsigned_char_SP_HLOCAL_unsigned_char__Reset
            ((SP_unsigned_char_SP_HLOCAL_unsigned_char *)&local_b34);
  if ((int *)HVar37.unused != (int *)0xc004f027) {
    if ((((int *)HVar37.unused == (int *)0xc004d301) || ((int *)HVar37.unused == (int *)0xc004d501))
       || ((int *)HVar37.unused == (int *)0xc004d502)) {
      HVar39.unused = 1;
    }
    if ((((int *)HVar39.unused == (int *)0x0) && (HVar37.unused < 0)) &&
       ((int *)HVar37.unused != (int *)0xc004f012)) {
      CBreakOnFailureT_CEmptyType_CheckToBreakOnFailure(in_stack_0000000c);
    }
  }
  LightweightFrameWindow_ProcessCommands(*(LightweightFrameWindow **)(local_c20 + 0x54));
LAB_1002004f:
  local_8 = 0;
  lVar18 = FUN_10020082();
  return lVar18;
LAB_1001955c:
  piVar29 = (int *)((int)piVar29 + 1);
  goto LAB_100193b2;
}

// ==========================================================================
// ShellEasel::SetCanvas
// Address: 100200e0   Size: 164 bytes
// Mangled: ?SetCanvas@ShellEasel@@UAGJPAUIModularWindowChild@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_SetCanvas(struct IModularWindowChild *) */

long ShellEasel_SetCanvas(ShellEasel *self,IModularWindowChild *param_2)

{
  code *pcVar1;
  uint *puVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  int *piVar6;
  int **ppiVar7;
  uint uStack_34;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c7d2;
  local_10 = ExceptionList;
  uStack_34 = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_34;
  ExceptionList = &local_10;
  if (*(char *)&self->field_0x10 == '\0') {
    lVar3 = -0x7fffbffb;
  }
  else {
    puVar4 = *(undefined4 **)((int)&self->field_0x50 + 4);
    local_8 = 1;
    local_18 = (int *)0x0;
    puVar2 = &uStack_34;
    if (puVar4 != (undefined4 *)0x0) {
      pcVar1 = *(code **)*puVar4;
      ppiVar7 = &local_18;
      puVar5 = &__GUID_0a130c84_dacf_41d4_8ad4_fc4a0f0e2fee;
      __empty_global_delete();
      (*pcVar1)(puVar4,puVar5,ppiVar7);
      puVar2 = (uint *)local_14;
    }
    local_14 = (undefined1 *)puVar2;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
    if (local_18 != (int *)0x0) {
      pcVar1 = *(code **)(*local_18 + 0xc);
      piVar6 = local_18;
      __empty_global_delete();
      (*pcVar1)(piVar6,param_2);
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
    lVar3 = 0;
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellEasel::SetUIControl
// Address: 100201b0   Size: 35 bytes
// Mangled: ?SetUIControl@ShellEasel@@UAGJPAUIModularWindowUIControl@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_SetUIControl(struct IModularWindowUIControl *) */

long ShellEasel_SetUIControl(ShellEasel *self,IModularWindowUIControl *param_2)

{
  PtrRef_IModularWindowUIControl *this_00;
  bool bVar1;
  
  this_00 = (PtrRef_IModularWindowUIControl *)((int)&self->field_0x50 + 4);
  bVar1 = param_2 != *(IModularWindowUIControl **)this_00;
  if (bVar1) {
    GhidraMethod_PtrRef_IModularWindowUIControl__operator_assign(this_00,param_2);
  }
  return (uint)!bVar1;
}

// ==========================================================================
// ShellEasel::GetMode
// Address: 100201e0   Size: 38 bytes
// Mangled: ?GetMode@ShellEasel@@UAGJPAW4ModularWindowMode@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_GetMode(enum ModularWindowMode *) */

long ShellEasel_GetMode(ShellEasel *self,ModularWindowMode *param_2)

{
  long lVar1;
  
  if (param_2 == (ModularWindowMode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = 0;
    *param_2 = (uint)(*(int *)&self->field_0x50 == 0);
  }
  return lVar1;
}

// ==========================================================================
// ShellEasel::EnableModularWindow
// Address: 10020210   Size: 64 bytes
// Mangled: ?EnableModularWindow@ShellEasel@@UAGJ_N@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_EnableModularWindow(bool) */

long ShellEasel_EnableModularWindow(bool param_1)

{
  int nCmdShow;
  undefined3 in_stack_00000005;
  byte in_stack_00000008;
  
  if (*(int *)(_param_1 + 0x50) != 0) {
    EnableWindow(*(HWND *)(*(int *)(_param_1 + 0x50) + 0x18),(uint)in_stack_00000008);
    nCmdShow = 0;
    if (in_stack_00000008 != 0) {
      nCmdShow = 5;
    }
    ShowWindow(*(HWND *)(*(int *)(_param_1 + 0x50) + 0x18),nCmdShow);
  }
  return 0;
}

// ==========================================================================
// ShellEasel::SwitchClient
// Address: 10020260   Size: 118 bytes
// Mangled: ?SwitchClient@ShellEasel@@UAGJW4TypeOfModularWindowClient@@PAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_SwitchClient(enum TypeOfModularWindowClient,struct
   IUnknown *) */

long ShellEasel_SwitchClient(ShellEasel *self,TypeOfModularWindowClient param_2,IUnknown *param_3)

{
  long lVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c7f5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (self->pad_0x20[0x15] == '\0') {
    local_8 = 0;
    if (param_2 != *(TypeOfModularWindowClient *)&self->field_0x38) {
      if (*(int *)&self->field_0x40 != 0) {
        *(TypeOfModularWindowClient *)((int)&self->field_0x38 + 4) =
             *(TypeOfModularWindowClient *)&self->field_0x38;
      }
      SwitchClientInternal((ShellEasel *)((int)&self[-1].field_0x60 + 4),param_2,param_3);
    }
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7fffbffc;
  }
  ExceptionList = local_10;
  return lVar1;
}

// ==========================================================================
// ShellEasel::SwitchClientInternal
// Address: 10020324   Size: 489 bytes
// Mangled: ?SwitchClientInternal@ShellEasel@@AAEXW4TypeOfModularWindowClient@@PAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall ShellEasel_SwitchClientInternal(enum TypeOfModularWindowClient,struct
   IUnknown *) */

void __thiscall
ShellEasel_SwitchClientInternal
          (ShellEasel *self,TypeOfModularWindowClient param_1,IUnknown *param_2)

{
  code *pcVar1;
  int iVar2;
  IModularWindowClient *pIVar3;
  undefined1 *puVar4;
  HWND hWnd;
  BOOL BVar5;
  int *piVar6;
  undefined4 uVar7;
  IModularWindowClient *pIVar8;
  IUnknown **in_stack_ffffffd0;
  IUnknown *in_stack_ffffffd4;
  undefined1 *local_20;
  undefined1 local_1c;
  IModularWindowClient *local_18;
  int *local_14;
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  if (param_1 == *(TypeOfModularWindowClient *)((int)&self->field_0x38 + 4)) {
    return;
  }
  local_20 = (undefined1 *)((int)&self->field_0x38 + 1);
  local_1c = *local_20;
  *local_20 = 1;
  local_8 = 0;
  local_14 = (int *)((int)&self->field_0x40 + 4);
  piVar6 = (int *)*local_14;
  if (piVar6 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar6 + 0x20);
    __empty_global_delete();
    iVar2 = (*pcVar1)(piVar6);
    if (iVar2 == -0x7fffbffc) {
      iVar2 = -0x7fffbffc;
      goto LAB_10020376;
    }
  }
  local_14 = (int *)((int)&self->field_0x40 + 4);
  GhidraSub(&(local_8), 0, 1) = 1;
  piVar6 = *(int **)&self->field_0x58;
  if (piVar6 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar6 + 8);
    __empty_global_delete();
    (*pcVar1)(piVar6);
  }
  *(undefined4 *)&self->field_0x58 = 0;
  local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
  if (param_1 == 1) {
    Sqm__Increment(0x6dd,1);
    local_14 = (int *)((int)&self->field_0x40 + 4);
  }
  pIVar3 = GetClient(self,param_1);
  GhidraSub(&(local_8), 0, 1) = 2;
  local_18 = pIVar3;
  if (pIVar3 != (IModularWindowClient *)0x0) {
    pcVar1 = *(code **)(*(int *)pIVar3 + 4);
    pIVar8 = pIVar3;
    __empty_global_delete();
    (*pcVar1)(pIVar8);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
  if (*(IModularWindowClient **)((int)&self->field_0x40 + 4) != pIVar3) {
    ATL_AtlComPtrAssign(in_stack_ffffffd0,in_stack_ffffffd4);
  }
  *(TypeOfModularWindowClient *)((int)&self->field_0x38 + 4) = param_1;
  piVar6 = *(int **)((int)&self->field_0x40 + 4);
  if (piVar6 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar6 + 0xc);
    puVar4 = self->pad_0x0 + 4;
    if (self == (ShellEasel *)0x0) {
      puVar4 = (undefined1 *)0x0;
    }
    __empty_global_delete();
    (*pcVar1)(piVar6,puVar4);
    piVar6 = *(int **)((int)&self->field_0x40 + 4);
    pcVar1 = *(code **)(*piVar6 + 0x2c);
    __empty_global_delete();
    (*pcVar1)(piVar6,param_2);
    if (param_1 == 1) {
      piVar6 = (int *)*local_14;
      pcVar1 = *(code **)(*piVar6 + 0x1c);
      __empty_global_delete();
      iVar2 = (*pcVar1)(piVar6);
      if (iVar2 < 0) goto LAB_10020376;
      if (iVar2 == 0x40300) {
        RevertClientInternal(self);
      }
    }
    else {
      uVar7 = *(undefined4 *)((int)&self->field_0x50 + 4);
      piVar6 = (int *)(self->pad_0x0 + 4);
      pcVar1 = *(code **)(*piVar6 + 0x28);
      __empty_global_delete();
      (*pcVar1)(piVar6,uVar7);
      piVar6 = (int *)*local_14;
      pcVar1 = *(code **)(*piVar6 + 0x1c);
      __empty_global_delete();
      iVar2 = (*pcVar1)(piVar6);
      if (iVar2 < 0) {
LAB_10020376:
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
      LightweightFrameWindow_Show(*(LightweightFrameWindow **)((int)&self->field_0x50 + 4));
    }
  }
  if (*(int *)((int)&self->field_0x50 + 4) != 0) {
    hWnd = GetFocus();
    BVar5 = IsWindow(hWnd);
    if ((((BVar5 == 0) || (BVar5 = IsWindowEnabled(hWnd), BVar5 == 0)) ||
        (BVar5 = IsWindowVisible(hWnd), BVar5 == 0)) ||
       (*(HWND *)(*(int *)((int)&self->field_0x50 + 4) + 0x18) == hWnd)) {
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
      piVar6 = *(int **)(*(int *)((int)&self->field_0x50 + 4) + 0x44);
      if (piVar6 != (int *)0x0) {
        pcVar1 = *(code **)(*piVar6 + 0x24);
        __empty_global_delete();
        (*pcVar1)(piVar6);
      }
    }
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
  Base__SaveValue_bool__dtor_SaveValue_bool((SaveValue_bool *)&local_20);
  return;
}

// ==========================================================================
// ShellEasel::GetClientType
// Address: 10020520   Size: 33 bytes
// Mangled: ?GetClientType@ShellEasel@@UAGJPAW4TypeOfModularWindowClient@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_GetClientType(enum TypeOfModularWindowClient *) */

long ShellEasel_GetClientType(ShellEasel *self,TypeOfModularWindowClient *param_2)

{
  long lVar1;
  
  if (param_2 == (TypeOfModularWindowClient *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(TypeOfModularWindowClient *)&self->field_0x38;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellEasel::RevertClient
// Address: 10020550   Size: 89 bytes
// Mangled: ?RevertClient@ShellEasel@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_RevertClient(void) */

long ShellEasel_RevertClient(ShellEasel *self)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c850;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  if (self->pad_0x20[0x15] == '\0') {
    RevertClientInternal((ShellEasel *)((int)&self[-1].field_0x60 + 4));
  }
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ShellEasel::RevertClientInternal
// Address: 100205cc   Size: 87 bytes
// Mangled: ?RevertClientInternal@ShellEasel@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall ShellEasel_RevertClientInternal(void) */

void __thiscall ShellEasel_RevertClientInternal(ShellEasel *self)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  IUnknown **ppIVar4;
  IUnknown *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_18[0] = (IUnknown *)0x0;
  piVar3 = (int *)(self->pad_0x0 + 4);
  local_8 = 1;
  pcVar1 = *(code **)(*piVar3 + 0x20);
  ppIVar4 = local_18;
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar3,ppIVar4);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  SwitchClientInternal(self,*(TypeOfModularWindowClient *)&self->field_0x40,local_18[0]);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_18);
  return;
}

// ==========================================================================
// ShellEasel::GetClientData
// Address: 10020650   Size: 93 bytes
// Mangled: ?GetClientData@ShellEasel@@UAGJPAPAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_GetClientData(struct IUnknown * *) */

long ShellEasel_GetClientData(ShellEasel *self,IUnknown **param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c8ac;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  lVar3 = 0;
  *param_2 = (IUnknown *)0x0;
  piVar4 = *(int **)&self->field_0x40;
  if (piVar4 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar4 + 0x30);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellEasel::EnableCommand
// Address: 100206c0   Size: 209 bytes
// Mangled: ?EnableCommand@ShellEasel@@UAGJW4ModularWindowCommand@@_NPAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_EnableCommand(enum ModularWindowCommand,bool,struct
   tagVARIANT *) */

long ShellEasel_EnableCommand(ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  long lVar4;
  uint uVar5;
  undefined3 in_stack_00000009;
  undefined4 in_stack_00000010;
  int *piVar6;
  undefined4 uVar7;
  tagVARIANT *ptVar8;
  undefined4 uVar9;
  uint uStack_38;
  int *local_1c [3];
  void *local_10;
  undefined *puStack_c;
  int *local_8;
  
  puStack_c = &DAT_1007c8e7;
  local_10 = ExceptionList;
  uStack_38 = ___security_cookie ^ (uint)(local_1c + 6);
  local_1c[2] = (int *)&uStack_38;
  ExceptionList = &local_10;
  piVar6 = *(int **)(param_1 + 0x54);
  local_8 = (int *)0x1;
  local_1c[0] = piVar6;
  puVar2 = &uStack_38;
  if (piVar6 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar6 + 4);
    __empty_global_delete();
    (*pcVar1)(piVar6);
    puVar2 = (uint *)local_1c[2];
  }
  local_1c[2] = (int *)puVar2;
  piVar6 = *(int **)(param_1 + 0x8b0);
  GhidraSub(&(local_8), 0, 1) = 2;
  local_1c[1] = piVar6;
  if (piVar6 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar6 + 4);
    __empty_global_delete();
    (*pcVar1)(piVar6);
  }
  GhidraSub(&(local_8), 0, 1) = 3;
  uVar5 = 0;
  do {
    if (1 < uVar5) {
      local_8 = (int *)((uint)GhidraSub(&(local_8), 1, 3) << 8);
      _eh_vector_destructor_iterator_
                (local_1c,4,2,
                 (void *)ATL__CComQIPtr_IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488__dtor_CComQIPtr_IModularWindowUIControl_struct_s_GUID_const_GUID_066128bb_b234_49ed_8735_981ba9a7c488
                );
      lVar4 = FUN_100207a9();
      return lVar4;
    }
    piVar6 = local_1c[uVar5];
    if (piVar6 != (int *)0x0) {
      pcVar1 = *(code **)(*piVar6 + 0x10);
      uVar7 = _param_2;
      ptVar8 = param_3;
      uVar9 = in_stack_00000010;
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar6,uVar7,ptVar8,uVar9);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar3);
      }
    }
    uVar5 = uVar5 + 1;
  } while( true );
}

// ==========================================================================
// ShellEasel::DoCommand
// Address: 100207d0   Size: 408 bytes
// Mangled: ?DoCommand@ShellEasel@@UAGJW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_DoCommand(enum ModularWindowCommand,struct tagVARIANT
   *) */

long ShellEasel_DoCommand(ShellEasel *self,ModularWindowCommand param_2,tagVARIANT *param_3)

{
  code *pcVar1;
  _GUID *p_Var2;
  int iVar3;
  long lVar4;
  LONG LVar5;
  IModularWindowClient *unaff_EDI;
  int *piVar6;
  ModularWindowCommand MVar7;
  tagVARIANT *ptVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_1007c90a;
  local_10 = ExceptionList;
  p_Var2 = (_GUID *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  piVar6 = *(int **)&self->field_0x40;
  if (piVar6 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar6 + 0x24);
    MVar7 = param_2;
    ptVar8 = param_3;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar6,MVar7,ptVar8);
    if (iVar3 != 0x40301) {
      ExceptionList = local_10;
      return iVar3;
    }
  }
  LVar5 = 0;
  local_8 = 0;
  if ((int)param_2 < 0x17) {
    if (param_2 == 0x16) {
      ModularWindow_DropSelectionToDefaultBurner
                ((IModularWindowClient *)p_Var2,(HWND__ *)unaff_EDI);
      ExceptionList = local_10;
      return 0;
    }
    if (param_2 == 0) {
      SendMessageW(*(HWND *)(*(int *)&self->field_0x50 + 0x18),0x10,0,0);
      ExceptionList = local_10;
      return 0;
    }
    if (param_2 == 2) {
      DoCommandLaunchSlideshow((ShellEasel *)((int)&self[-1].field_0x60 + 4));
      ExceptionList = local_10;
      return 0;
    }
    if (param_2 != 6) {
      if (param_2 == 10) {
        ModularWindow_DisplayPropertiesForSelection
                  ((IModularWindowClient *)p_Var2,(HWND__ *)unaff_EDI);
        ExceptionList = local_10;
        return 0;
      }
      if (param_2 == 0xd) {
        DoCommandSetAsDesktopWallpaper((ShellEasel *)((int)&self[-1].field_0x60 + 4));
        ExceptionList = local_10;
        return 0;
      }
      if (param_2 != 0x15) {
        ExceptionList = local_10;
        return 0x40301;
      }
      if (*(int *)&self->field_0x50 == 0) {
        ExceptionList = local_10;
        return 0;
      }
      piVar6 = (int *)(*(int *)&self->field_0x50 + 4);
      pcVar1 = *(code **)(*piVar6 + 0x10);
      if (param_3 != (tagVARIANT *)0x0) {
        LVar5 = (param_3->n1).n2.n3.lVal;
      }
      __empty_global_delete();
      lVar4 = (*pcVar1)(piVar6,LVar5);
      ExceptionList = local_10;
      return lVar4;
    }
  }
  else if (param_2 != 0x17) {
    if (param_2 == 0x18) {
      ExceptionList = local_10;
      return 0;
    }
    if (param_2 == 0x19) {
      DoCommandSaveAs((ShellEasel *)((int)&self[-1].field_0x60 + 4));
      ExceptionList = local_10;
      return 0;
    }
    if ((param_2 == 0x2c) || (param_2 == 0x2d)) {
      ModularWindow_OrderPrintSelectionOnline((IModularWindowClient *)p_Var2,SUB41(unaff_EDI,0));
      ExceptionList = local_10;
      return 0;
    }
    if (param_2 == 0x2e) {
      ModularWindow_DuplicateSelection((IModularWindowClient *)p_Var2,(HWND__ *)unaff_EDI);
      ExceptionList = local_10;
      return 0;
    }
    ExceptionList = local_10;
    return 0x40301;
  }
  ModularWindow_LoadInProcessDll(p_Var2,unaff_EDI);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ShellEasel::IsCommandAvailable
// Address: 10020990   Size: 91 bytes
// Mangled: ?IsCommandAvailable@ShellEasel@@UAGJW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_IsCommandAvailable(enum ModularWindowCommand) */

long ShellEasel_IsCommandAvailable(ShellEasel *self,ModularWindowCommand param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  lVar3 = 0x40301;
  piVar4 = *(int **)&self->field_0x40;
  if (piVar4 != (int *)0x0) {
    pcVar1 = *(code **)(*piVar4 + 0x28);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellEasel::NotifyCommandActivated
// Address: 10020a00   Size: 76 bytes
// Mangled: ?NotifyCommandActivated@ShellEasel@@UAGJW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_NotifyCommandActivated(enum ModularWindowCommand) */

long ShellEasel_NotifyCommandActivated(ModularWindowCommand param_1)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1007c92d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar3 = *(int **)(param_1 + 0x54);
  pcVar1 = *(code **)(*piVar3 + 0x14);
  __empty_global_delete();
  (*pcVar1)(piVar3);
  lVar2 = FUN_10020a64();
  return lVar2;
}

// ==========================================================================
// ShellEasel::GetCommandData
// Address: 10020a90   Size: 92 bytes
// Mangled: ?GetCommandData@ShellEasel@@UAGJW4ModularWindowCommand@@PAUtagVARIANT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_GetCommandData(enum ModularWindowCommand,struct
   tagVARIANT *) */

long ShellEasel_GetCommandData(ShellEasel *self,ModularWindowCommand param_2,tagVARIANT *param_3)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)((int)&self->field_0x50 + 4);
  if (piVar4 == (int *)0x0) {
    lVar3 = -0x7fff0001;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x18);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,param_2,param_3,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellEasel::GetCurrentSelection
// Address: 10020b00   Size: 103 bytes
// Mangled: ?GetCurrentSelection@ShellEasel@@UAGJPAPAUIDataObject@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_GetCurrentSelection(struct IDataObject * *) */

long ShellEasel_GetCurrentSelection(ShellEasel *self,IDataObject **param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  undefined4 uVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (param_2 == (IDataObject **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_2 = (IDataObject *)0x0;
    piVar4 = *(int **)&self->field_0x40;
    if (piVar4 == (int *)0x0) {
      lVar3 = 0;
    }
    else {
      uVar5 = 0;
      pcVar1 = *(code **)(*piVar4 + 0x34);
      __empty_global_delete();
      lVar3 = (*pcVar1)(piVar4,param_2,uVar5,uVar2);
    }
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellEasel::CommitEdits
// Address: 10020b80   Size: 84 bytes
// Mangled: ?CommitEdits@ShellEasel@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_CommitEdits(void) */

long ShellEasel_CommitEdits(ShellEasel *self)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c048;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  piVar4 = *(int **)&self->field_0x40;
  if (piVar4 == (int *)0x0) {
    lVar3 = 1;
  }
  else {
    pcVar1 = *(code **)(*piVar4 + 0x38);
    __empty_global_delete();
    lVar3 = (*pcVar1)(piVar4,uVar2);
  }
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellEasel::TemporarilyDisableCommandClass
// Address: 10020bf0   Size: 137 bytes
// Mangled: ?TemporarilyDisableCommandClass@ShellEasel@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_TemporarilyDisableCommandClass(unsigned long) */

long ShellEasel_TemporarilyDisableCommandClass(ShellEasel *self,ulong param_2)

{
  code *pcVar1;
  uint uVar2;
  long lVar3;
  int *piVar4;
  ulong uVar5;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(IUnknown **)(self[0x15].pad_0x20 + 8) != (IUnknown *)0x0) {
    ATL__CComQIPtr_ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141__CComQIPtr_ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141((CComQIPtr_ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141
                *)&local_14,*(IUnknown **)(self[0x15].pad_0x20 + 8));
    if (local_14 != (int *)0x0) {
      pcVar1 = *(code **)(*local_14 + 0xc);
      uVar5 = param_2;
      __empty_global_delete();
      (*pcVar1)(local_14,uVar5,uVar2);
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
  }
  piVar4 = (int *)(*(int *)&self->field_0x50 + 8);
  pcVar1 = *(code **)(*piVar4 + 0xc);
  __empty_global_delete();
  lVar3 = (*pcVar1)(piVar4,param_2);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ShellEasel::RestoreCommandClassState
// Address: 10020c90   Size: 131 bytes
// Mangled: ?RestoreCommandClassState@ShellEasel@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_RestoreCommandClassState(void) */

long ShellEasel_RestoreCommandClassState(ShellEasel *self)

{
  code *pcVar1;
  uint uVar2;
  int *piVar3;
  long lVar4;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (*(IUnknown **)(self[0x15].pad_0x20 + 8) != (IUnknown *)0x0) {
    ATL__CComQIPtr_ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141__CComQIPtr_ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141((CComQIPtr_ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141
                *)&local_14,*(IUnknown **)(self[0x15].pad_0x20 + 8));
    if (local_14 != (int *)0x0) {
      pcVar1 = *(code **)(*local_14 + 0x10);
      __empty_global_delete();
      (*pcVar1)(local_14,uVar2);
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_14);
  }
  piVar3 = (int *)(*(int *)&self->field_0x50 + 8);
  pcVar1 = *(code **)(*piVar3 + 0x10);
  __empty_global_delete();
  lVar4 = (*pcVar1)(piVar3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ShellEasel::SetContextMenu
// Address: 10020d20   Size: 53 bytes
// Mangled: ?SetContextMenu@ShellEasel@@UAGJPAUIModularWindowUIControl@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_SetContextMenu(struct IModularWindowUIControl *) */

long ShellEasel_SetContextMenu(ShellEasel *self,IModularWindowUIControl *param_2)

{
  long lVar1;
  
  if (param_2 == (IModularWindowUIControl *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (param_2 == *(IModularWindowUIControl **)(self[0x15].pad_0x20 + 8)) {
    lVar1 = 1;
  }
  else {
    GhidraMethod_PtrRef_IModularWindowUIControl__operator_assign((PtrRef_IModularWindowUIControl *)(self[0x15].pad_0x20 + 8),param_2);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellEasel::GetWindowHandle
// Address: 10020d60   Size: 47 bytes
// Mangled: ?GetWindowHandle@ShellEasel@@UAGJPAPAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_GetWindowHandle(struct HWND__ * *) */

long ShellEasel_GetWindowHandle(ShellEasel *self,HWND__ **param_2)

{
  int iVar1;
  long lVar2;
  
  if (param_2 == (HWND__ **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    iVar1 = *(int *)((int)&self->field_0x48 + 4);
    if (iVar1 == 0) {
      lVar2 = -0x7fffbffb;
    }
    else {
      *param_2 = *(HWND__ **)(iVar1 + 0x18);
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// ShellEasel::GetIsMultiPageNavigationSupported
// Address: 10020da0   Size: 28 bytes
// Mangled: ?GetIsMultiPageNavigationSupported@ShellEasel@@UAGJPA_N@Z
// ==========================================================================
/* public: virtual long __stdcall ShellEasel_GetIsMultiPageNavigationSupported(bool *) */

long ShellEasel_GetIsMultiPageNavigationSupported(ShellEasel *self,bool *param_2)

{
  long lVar1;
  
  if (param_2 == (bool *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = true;
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellEasel::DoCommandLaunchSlideshow
// Address: 10020dc2   Size: 89 bytes
// Mangled: ?DoCommandLaunchSlideshow@ShellEasel@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall ShellEasel_DoCommandLaunchSlideshow(void) */

void __thiscall ShellEasel_DoCommandLaunchSlideshow(ShellEasel *self)

{
  code *pcVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_14[0] = 0;
  local_8 = 0;
  piVar3 = (int *)(self->pad_0x0 + 4);
  pcVar1 = *(code **)(*piVar3 + 0x20);
  puVar7 = local_14;
  piVar6 = piVar3;
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar6,puVar7);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  uVar4 = 1;
  pcVar1 = *(code **)(*piVar3 + 0x14);
  uVar5 = local_14[0];
  __empty_global_delete();
  (*pcVar1)(piVar3,uVar4,uVar5);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
  return;
}

// ==========================================================================
// ShellEasel::DoCommandSetAsDesktopWallpaper
// Address: 10020e21   Size: 82 bytes
// Mangled: ?DoCommandSetAsDesktopWallpaper@ShellEasel@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall ShellEasel_DoCommandSetAsDesktopWallpaper(void) */

void __thiscall ShellEasel_DoCommandSetAsDesktopWallpaper(ShellEasel *self)

{
  ushort *in_stack_ffffffdc;
  SupportedFileTypes *in_stack_ffffffe0;
  IModularWindowClient *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10020e2d;
  Base_String_String((String *)local_14);
  local_8 = 0;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)local_14,0xbc1);
  local_8 = 1;
  ModularWindow_SetSelectionAsDesktopWallpaper
            (local_14[0],(HWND__ *)&self->field_0x60,in_stack_ffffffdc,in_stack_ffffffe0);
  ATL_CStringData_Release((CStringData *)(local_14[0] + -0x10));
  return;
}

// ==========================================================================
// ShellEasel::DoCommandSaveAs
// Address: 10020f25   Size: 550 bytes
// Mangled: ?DoCommandSaveAs@ShellEasel@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall ShellEasel_DoCommandSaveAs(void) */

void __thiscall ShellEasel_DoCommandSaveAs(ShellEasel *self)

{
  code *pcVar1;
  IWICBitmapEncoderInfo *pIVar2;
  Path *pPVar3;
  LPWSTR pWVar4;
  int iVar5;
  ShellEasel *this_00;
  int *piVar6;
  Path *in_stack_ffffff64;
  undefined4 local_8c;
  HWND local_88;
  int local_80;
  uint local_74;
  ushort *local_70;
  undefined4 local_6c;
  ushort *local_60;
  undefined4 local_58;
  ushort *local_50;
  CAtlArray_Base_Path_ATL_CElementTraits_Base_Path local_34;
  int local_24;
  LPCWSTR local_20;
  CStringData *local_1c;
  int local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x7c;
  local_8 = 0x10020f31;
  Base_String_String((String *)&local_20);
  local_8 = 0;
  GetCurrentSelection(self,(Path *)&local_20);
  memset(&local_8c,0,0x58);
  local_8c = 0x58;
  local_88 = GetActiveWindow();
  local_1c = ATL__CSimpleStringT_unsigned_short_0__CloneData((CStringData *)in_stack_ffffff64);
  local_1c = local_1c + 0x10;
  GhidraSub(&(local_8), 0, 1) = 1;
  pPVar3 = Base_Path_StripPath((Path *)&local_1c);
  pWVar4 = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer((CSimpleStringT_unsigned_short_0 *)pPVar3,0x104);
  PathRemoveExtensionW(pWVar4);
  iVar5 = ATL__CSimpleStringT_unsigned_short_0__StringLength((ushort *)in_stack_ffffff64);
  ATL__CSimpleStringT_unsigned_short_0__SetLength((CSimpleStringT_unsigned_short_0 *)pPVar3,iVar5)
  ;
  Base_Path_AppendExtraNull(pPVar3);
  local_70 = ATL__CSimpleStringT_unsigned_short_0__GetBuffer((CSimpleStringT_unsigned_short_0 *)&local_1c,0x104);
  GhidraSub(&(local_8), 0, 1) = 2;
  iVar5 = ATL__CSimpleStringT_unsigned_short_0__StringLength((ushort *)in_stack_ffffff64);
  ATL__CSimpleStringT_unsigned_short_0__SetLength((CSimpleStringT_unsigned_short_0 *)&local_1c,iVar5);
  GhidraSub(&(local_8), 0, 1) = 1;
  pWVar4 = PathFindExtensionW(local_20);
  Base_String_String((String *)local_14,(ushort *)pWVar4);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
  Base_Path_AppendExtraNull((Path *)local_14);
  if (1 < *(int *)(local_14[0] + -4)) {
    ATL__CSimpleStringT_unsigned_short_0__Fork((CSimpleStringT_unsigned_short_0 *)local_14,*(int *)(local_14[0] + -0xc));
  }
  local_50 = (ushort *)(local_14[0] + 2);
  GhidraSub(&(local_8), 0, 1) = 4;
  iVar5 = ATL__CSimpleStringT_unsigned_short_0__StringLength((ushort *)in_stack_ffffff64);
  ATL__CSimpleStringT_unsigned_short_0__SetLength((CSimpleStringT_unsigned_short_0 *)local_14,iVar5);
  Base_String_String((String *)&local_18);
  GhidraSub(&(local_8), 0, 1) = 5;
  GetMyPicturesFolder(in_stack_ffffff64);
  local_60 = ATL__CSimpleStringT_unsigned_short_0__GetBuffer((CSimpleStringT_unsigned_short_0 *)&local_18,0x104);
  GhidraSub(&(local_8), 0, 1) = 6;
  iVar5 = ATL__CSimpleStringT_unsigned_short_0__StringLength((ushort *)in_stack_ffffff64);
  ATL__CSimpleStringT_unsigned_short_0__SetLength((CSimpleStringT_unsigned_short_0 *)&local_18,iVar5);
  local_6c = 0x104;
  local_58 = 0x802;
  GhidraSub(&(local_34.pad_0x0), 0, 4) = 0;
  GhidraSub(&(local_34.pad_0x0), 4, 4) = 0;
  GhidraSub(&(local_34.field_0x8), 0, 4) = 0;
  GhidraSub(&(local_34.field_0x8), 4, 4) = 0;
  GhidraSub(&(local_8), 0, 1) = 7;
  CodecUtil_CodecEncDecHelper_GetImageEncoders
            ((CodecEncDecHelper *)((int)&self->field_0x58 + 4),
             (CInterfaceArray_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
              *)&local_34);
  PurgeEncodersThatDontHaveSaveAsTypeNames(&local_34);
  Base_String_String((String *)&local_24);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),8);
  local_74 = GetFilterStringForSave
                       (this_00,(CInterfaceArray_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                                 *)&local_34,local_50,(String *)&local_24);
  local_80 = local_24;
  iVar5 = _IsolationAwareGetSaveFileNameW_4();
  if (iVar5 != 0) {
    piVar6 = *(int **)((int)&self->field_0x40 + 4);
    pcVar1 = *(code **)(*piVar6 + 0x38);
    __empty_global_delete();
    iVar5 = (*pcVar1)(piVar6);
    if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar5);
    }
    pPVar3 = ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path__operator_index(&local_34,local_74 - 1);
    pIVar2 = *(IWICBitmapEncoderInfo **)pPVar3;
    pPVar3 = Base_Path_AppendExtraNull((Path *)&local_20);
    SaveTheFile(self,*(ushort **)pPVar3,local_70,pIVar2);
  }
  ATL_CStringData_Release((CStringData *)(local_24 + -0x10));
  ATL__CAtlArray_ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__dtor_CAtlArray_ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb((CAtlArray_ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
              *)&local_34);
  ATL_CStringData_Release((CStringData *)(local_18 + -0x10));
  ATL_CStringData_Release((CStringData *)(local_14[0] + -0x10));
  ATL_CStringData_Release(local_1c + -0x10);
  ATL_CStringData_Release((CStringData *)(local_20 + -8));
  return;
}

// ==========================================================================
// ShellEasel::GetFilterStringForSave
// Address: 1002115c   Size: 510 bytes
// Mangled: ?GetFilterStringForSave@ShellEasel@@AAEIAAV?$CInterfaceArray@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@ATL@@PBGAAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: unsigned int __thiscall ShellEasel_GetFilterStringForSave(class
   ATL__CInterfaceArray<struct IWICBitmapEncoderInfo,&struct __s_GUID const
   _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb> &,unsigned short const *,class Base::String &) */

uint __thiscall
ShellEasel_GetFilterStringForSave
          (ShellEasel *self,
          CInterfaceArray_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
          *param_1,ushort *param_2,String *param_3)

{
  code *pcVar1;
  uint uVar2;
  Path *pPVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  wchar_t *pwVar7;
  ushort extraout_CX;
  uint uVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int *piVar12;
  IWICBitmapEncoderInfo *in_stack_ffffffc0;
  String *in_stack_ffffffc4;
  ushort *local_28;
  wchar_t *local_24;
  uint local_20;
  int local_1c;
  uint local_18;
  wchar_t *local_14 [3];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0x10021168;
  Base_String_String((String *)&local_24,param_2);
  local_8 = 0;
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__MakeUpper((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
             *)&local_24);
  uVar8 = 0;
  local_18 = 0;
  local_20 = 0;
  if (*(int *)(param_1 + 4) != 0) {
    do {
      uVar8 = local_18;
      Base_String_String((String *)&local_28);
      GhidraSub(&(local_8), 0, 1) = 1;
      ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path__operator_index((CAtlArray_Base_Path_ATL_CElementTraits_Base_Path *)param_1,uVar8);
      CodecUtil_CodecEncDecHelper_GetSaveAsTypeName(in_stack_ffffffc0,in_stack_ffffffc4);
      ATL__CSimpleStringT_unsigned_short_0__Append((CSimpleStringT_unsigned_short_0 *)param_3,local_28,*(int *)(local_28 + -6));
      ATL__CSimpleStringT_unsigned_short_0__Append((CSimpleStringT_unsigned_short_0 *)param_3,(ushort *)L"$",1);
      local_1c = 0;
      pPVar3 = ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path__operator_index((CAtlArray_Base_Path_ATL_CElementTraits_Base_Path *)param_1,uVar8);
      piVar9 = *(int **)pPVar3;
      pcVar1 = *(code **)(*piVar9 + 0x40);
      piVar12 = &local_1c;
      uVar11 = 0;
      uVar10 = 0;
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar9,uVar10,uVar11,piVar12);
      if (iVar4 < 0) {
LAB_10021351:
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar4);
      }
      Base_String_String((String *)local_14);
      GhidraSub(&(local_8), 0, 1) = 2;
      pPVar3 = ATL__CAtlArray_Base_Path_ATL_CElementTraits_Base_Path__operator_index((CAtlArray_Base_Path_ATL_CElementTraits_Base_Path *)param_1,uVar8);
      piVar9 = *(int **)pPVar3;
      pcVar1 = *(code **)(*piVar9 + 0x40);
      puVar5 = ATL__CSimpleStringT_unsigned_short_0__GetBuffer((CSimpleStringT_unsigned_short_0 *)local_14,local_1c);
      piVar12 = &local_1c;
      GhidraSub(&(local_8), 0, 1) = 3;
      iVar4 = local_1c;
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar9,iVar4,puVar5,piVar12);
      GhidraSub(&(local_8), 0, 1) = 4;
      iVar6 = ATL__CSimpleStringT_unsigned_short_0__StringLength((ushort *)in_stack_ffffffc0);
      ATL__CSimpleStringT_unsigned_short_0__SetLength((CSimpleStringT_unsigned_short_0 *)local_14,iVar6);
      GhidraSub(&(local_8), 0, 1) = 2;
      if (iVar4 < 0) goto LAB_10021351;
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)local_14,(ushort *)L",",(ushort *)L";");
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)local_14,(ushort *)L"image/",(ushort *)L"*.");
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__MakeUpper((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                   *)local_14);
      ATL__CSimpleStringT_unsigned_short_0__Append((CSimpleStringT_unsigned_short_0 *)param_3,(ushort *)local_14[0],
                 *(int *)(local_14[0] + -6));
      ATL__CSimpleStringT_unsigned_short_0__Append((CSimpleStringT_unsigned_short_0 *)param_3,(ushort *)L"$",1);
      if ((((local_24 != (wchar_t *)0x0) && (-1 < *(int *)(local_14[0] + -6))) &&
          (pwVar7 = wcsstr(local_14[0],local_24), pwVar7 != (wchar_t *)0x0)) &&
         ((int)pwVar7 - (int)local_14[0] >> 1 != -1)) {
        local_20 = local_18 + 1;
      }
      uVar2 = local_18;
      uVar8 = local_20;
      ATL_CStringData_Release((CStringData *)(local_14[0] + -8));
      local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
      ATL_CStringData_Release((CStringData *)(local_28 + -8));
      local_18 = uVar2 + 1;
    } while (local_18 < *(uint *)(param_1 + 4));
  }
  ATL__CSimpleStringT_unsigned_short_0__Append((CSimpleStringT_unsigned_short_0 *)param_3,(ushort *)L"$",1);
  ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *)param_3,extraout_CX,extraout_CX);
  ATL_CStringData_Release((CStringData *)(local_24 + -8));
  return uVar8;
}

// ==========================================================================
// ShellEasel::SelectFrameToSave
// Address: 100213e6   Size: 280 bytes
// Mangled: ?SelectFrameToSave@ShellEasel@@AAE_NPAUIWICBitmapEncoderInfo@@PAI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: bool __thiscall ShellEasel_SelectFrameToSave(struct IWICBitmapEncoderInfo *,unsigned
   int *) */

bool __thiscall
ShellEasel_SelectFrameToSave(ShellEasel *self,IWICBitmapEncoderInfo *param_1,uint *param_2)

{
  code *pcVar1;
  undefined4 uVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined1 local_88 [28];
  undefined4 local_6c;
  undefined4 local_68;
  CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo local_24;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x78;
  local_8 = 0x100213f2;
  *param_2 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x54);
  piVar6 = local_14;
  __empty_global_delete();
  iVar4 = (*pcVar1)(param_1,piVar6);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  if ((local_14[0] == 0) &&
     (uVar5 = GetUINTCommandData(*(int **)((int)&self->field_0x50 + 4),0xe), 1 < uVar5)) {
    UIControls_IsolationAwareTaskDialog_IsolationAwareTaskDialog
              ((IsolationAwareTaskDialog *)local_88,0xbdd);
    local_8 = 0;
    GhidraSub(&(local_88), 4, 4) = *(undefined4 *)(*(int *)((int)&self->field_0x50 + 4) + 0x18);
    GhidraSub(&(local_88), 12, 4) = GhidraSub(&(local_88), 12, 4) | 2;
    GhidraSub(&(local_88), 24, 4) = LoadIconW((HINSTANCE)0x0,(LPCWSTR)&DAT_00007f03);
    uVar2 = GhidraSub(&(local_24.pad_0x0), 4, 4);
    local_6c = 0xbde;
    local_68 = 0xbdf;
    GhidraSub(&(local_88), 16, 4) = 8;
    if (((uint)local_24.field_0x8 <= (uint)GhidraSub(&(local_24.pad_0x0), 4, 4)) &&
       (bVar3 = ATL__CAtlArray_LocalComLibraries_SLibInfo_ATL_CElementTraits_LocalComLibraries_SLibInfo__GrowBuffer(&local_24,GhidraSub(&(local_24.pad_0x0), 4, 4) + 1), !bVar3)) {
      ATL__BaseAtlThrow(-0x7ff8fff2);
    }
    *(undefined4 *)(GhidraSub(&(local_24.pad_0x0), 0, 4) + uVar2 * 8) = 1;
    *(undefined4 *)(GhidraSub(&(local_24.pad_0x0), 0, 4) + 4 + uVar2 * 8) = 0xbe0;
    GhidraSub(&(local_24.pad_0x0), 4, 4) = GhidraSub(&(local_24.pad_0x0), 4, 4) + 1;
    iVar4 = UIControls_IsolationAwareTaskDialog_DoModal((IsolationAwareTaskDialog *)local_88);
    if (iVar4 != 1) {
      UIControls__IsolationAwareTaskDialog__dtor_IsolationAwareTaskDialog
                ((IsolationAwareTaskDialog *)local_88);
      return false;
    }
    uVar5 = GetUINTCommandData(*(int **)((int)&self->field_0x50 + 4),0xf);
    *param_2 = uVar5;
    UIControls__IsolationAwareTaskDialog__dtor_IsolationAwareTaskDialog
              ((IsolationAwareTaskDialog *)local_88);
  }
  else {
    *param_2 = 0xffffffff;
  }
  return true;
}

// ==========================================================================
// ShellEasel::SaveTheFile
// Address: 10021504   Size: 107 bytes
// Mangled: ?SaveTheFile@ShellEasel@@AAEXPBG0PAUIWICBitmapEncoderInfo@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* private: void __thiscall ShellEasel_SaveTheFile(unsigned short const *,unsigned short const
   *,struct IWICBitmapEncoderInfo *) */

void __thiscall
ShellEasel_SaveTheFile
          (ShellEasel *self,ushort *param_1,ushort *param_2,IWICBitmapEncoderInfo *param_3)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  _GUID *p_Var4;
  uint local_34;
  ushort *local_30;
  ushort *local_2c;
  _GUID local_28 [2];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0;
  local_30 = param_1;
  local_2c = param_2;
  bVar2 = SelectFrameToSave(self,param_3,&local_34);
  if (bVar2) {
    pcVar1 = *(code **)(*(int *)param_3 + 0x2c);
    p_Var4 = local_28;
    __empty_global_delete();
    iVar3 = (*pcVar1)(param_3,p_Var4);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    CodecUtil_CodecEncDecHelper_TranscodeFile
              ((CodecEncDecHelper *)((int)&self->field_0x58 + 4),local_30,local_2c,local_28,local_34
              );
  }
  __EH_epilog3_catch_GS();
  return;
}

// ==========================================================================
// ShellEasel::GetCurrentSelection
// Address: 100215eb   Size: 171 bytes
// Mangled: ?GetCurrentSelection@ShellEasel@@AAEXPAVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall ShellEasel_GetCurrentSelection(class Base::Path *) */

void __thiscall ShellEasel_GetCurrentSelection(ShellEasel *self,Path *param_1)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  ushort **ppuVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 local_1c;
  int *local_18;
  ushort *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_1c = 0;
  local_8 = 0;
  uStack_7 = 0;
  piVar3 = *(int **)((int)&self->field_0x40 + 4);
  uVar6 = 0;
  pcVar1 = *(code **)(*piVar3 + 0x34);
  puVar5 = &local_1c;
  __empty_global_delete();
  lVar2 = (*pcVar1)(piVar3,puVar5,uVar6);
  if (-1 < lVar2) {
    local_18 = (int *)0x0;
    local_8 = 1;
    lVar2 = SHGetItemFromDataObject
                      (local_1c,0,&__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_18);
    if (-1 < lVar2) {
      local_14[0] = (ushort *)0x0;
      local_8 = 2;
      pcVar1 = *(code **)(*local_18 + 0x14);
      ppuVar4 = local_14;
      uVar6 = 0x80058000;
      piVar3 = local_18;
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar3,uVar6,ppuVar4);
      if (-1 < lVar2) {
        Base_String_operator((String *)param_1,local_14[0]);
        CoTaskMemFree(local_14[0]);
        local_14[0] = (ushort *)0x0;
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// (void (*)(void))0
// Address: 10026efd   Size: 105 bytes
// Mangled: ??1ShellEasel@@QAE@XZ
// ==========================================================================
/* public: __thiscall ShellEasel__dtor_ShellEasel(void) */

void __thiscall ShellEasel__dtor_ShellEasel(ShellEasel *self)

{
  CPropertyStoreHelperBase_IPropertyStore__dtor_CPropertyStoreHelperBase_IPropertyStore
            ((CPropertyStoreHelperBase_IPropertyStore *)(self[0x15].pad_0x20 + 0xc));
  SupportedFileTypes__dtor_SupportedFileTypes((SupportedFileTypes *)&self->field_0x60);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0x58 + 4));
  CPropertyStoreHelperBase_IPropertyStore__dtor_CPropertyStoreHelperBase_IPropertyStore
            ((CPropertyStoreHelperBase_IPropertyStore *)&self->field_0x58);
  Base__PtrRef_ModularWindowClient__Release
            ((PtrRef_ModularWindowClient *)((int)&self->field_0x50 + 4));
  Base__PtrRef_ModularWindowClient__Release((PtrRef_ModularWindowClient *)&self->field_0x50);
  Base__PtrRef_ModularWindowClient__Release
            ((PtrRef_ModularWindowClient *)((int)&self->field_0x48 + 4));
  Base__PtrRef_ModularWindowClient__Release((PtrRef_ModularWindowClient *)&self->field_0x48);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0x40 + 4));
  if (*(char *)&self->field_0x38 != '\0') {
    OleUninitialize();
    *(undefined1 *)&self->field_0x38 = 0;
  }
  ATL__CComObjectRootEx_ATL_CComMultiThreadModel__dtor_CComObjectRootEx_ATL_CComMultiThreadModel((CComObjectRootEx_ATL_CComMultiThreadModel *)((char *)self + 0x18));
  return;
}


