// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ShellEasel
#include "../types.h"

// ==========================================================================
// ShellEasel__Run
// Address: 1800103a0   Size: 55870 bytes
// Mangled: ?Run@ShellEasel@@UEAAJW4ERunMode@IShellEasel@@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x00018001157f) */
/* WARNING: Removing unreachable block (ram,0x0001800115a5) */
/* WARNING: Removing unreachable block (ram,0x0001800115c7) */
/* WARNING: Removing unreachable block (ram,0x00018001a5e2) */
/* WARNING: Removing unreachable block (ram,0x00018001a605) */
/* WARNING: Removing unreachable block (ram,0x00018001a624) */
/* WARNING: Removing unreachable block (ram,0x00018001a81b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __cdecl ShellEasel__Run(enum IShellEasel__ERunMode,struct IUnknown *
   __ptr64) __ptr64 */

long __thiscall ShellEasel__Run(ShellEasel *self,ERunMode param_1,IUnknown *param_2)

{
  _MODULE_INFO **pp_Var1;
  undefined *puVar2;
  __uint64 _Var3;
  HMODULE lpMem;
  undefined8 *puVar4;
  long lVar5;
  uint uVar6;
  DWORD DVar7;
  HRESULT HVar8;
  undefined4 uVar9;
  BOOL BVar10;
  HMODULE pHVar11;
  HLOCAL pvVar12;
  HANDLE pvVar13;
  HMODULE pHVar14;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  undefined4 extraout_var_01;
  undefined4 extraout_var_02;
  undefined4 extraout_var_03;
  longlong lVar15;
  uint *puVar16;
  int *piVar17;
  undefined4 extraout_var_04;
  HMODULE pHVar18;
  HMODULE pHVar19;
  LPVOID pvVar20;
  FARPROC pFVar21;
  INT_PTR IVar22;
  byte bVar23;
  byte bVar24;
  undefined1 *puVar25;
  longlong lVar26;
  longlong lVar27;
  HMODULE pHVar28;
  int iVar29;
  ulonglong uVar30;
  _MODULE_INFO *p_Var31;
  size_t sVar32;
  uint uVar33;
  HMODULE pHVar34;
  wchar_t *pwVar35;
  uint uVar36;
  wchar_t *pwVar37;
  ulonglong uVar38;
  ulonglong uVar39;
  undefined8 uVar40;
  uint uVar41;
  int iVar42;
  uint uVar43;
  uint uVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  uint uVar48;
  ushort uVar49;
  undefined8 *puVar50;
  bool bVar51;
  undefined1 auStack_1268[32];
  uint *local_1248;
  HMODULE local_1240;
  undefined4 local_1238;
  undefined4 local_1230;
  undefined4 local_1228;
  undefined4 local_1220;
  undefined4 local_1218;
  HMODULE local_1208;
  HMODULE local_1200;
  HMODULE local_11f8;
  HMODULE local_11f0;
  undefined8 local_11e8;
  HMODULE local_11e0;
  undefined8 local_11d8;
  undefined8 local_11d0;
  undefined8 local_11c8;
  HMODULE local_11c0;
  undefined8 local_11b8;
  undefined8 local_11b0;
  byte local_11a8;
  undefined8 local_11a0;
  HMODULE local_1198;
  undefined8 local_1190;
  undefined8 local_1188;
  undefined8 local_1180;
  HMODULE local_1178;
  undefined8 local_1170;
  uint local_1168;
  HMODULE local_1160;
  HMODULE local_1158;
  HMODULE local_1150;
  ulonglong local_1148;
  uint local_1140;
  undefined8 local_1138;
  HMODULE local_1130;
  HMODULE local_1128;
  HMODULE local_1120;
  HMODULE local_1118;
  uint local_1110 [2];
  HMODULE local_1108;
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
  undefined4 local_108c;
  int local_1088;
  uint local_1084;
  uint local_1080;
  uint local_107c;
  uint local_1078;
  uint local_1074;
  uint local_1070;
  uint local_106c;
  uint local_1068;
  uint local_1064;
  uint local_1060 [2];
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
  uint local_ff8;
  uint local_ff4 [3];
  uint local_fe8;
  uint local_fe4;
  HMODULE local_fe0;
  uint local_fd8;
  uint local_fd4 [2];
  uint local_fcc [3];
  uint *local_fc0;
  size_t local_fb8;
  uint *local_fb0;
  uint *local_fa8;
  uint *local_fa0;
  HMODULE local_f98;
  ShellEasel *local_f90;
  ShellEasel *local_f88;
  undefined4 local_f80;
  undefined4 local_f7c;
  CComObject__class_LightweightFrameWindow *local_f78;
  HMODULE local_f70;
  HMODULE local_f68;
  HMODULE local_f60;
  uint *local_f58;
  uint *local_f50;
  HMODULE local_f48;
  HMODULE local_f40;
  wchar_t *local_f38;
  wchar_t *local_f30;
  HMODULE local_f28;
  HMODULE local_f20;
  HMODULE local_f18;
  HMODULE local_f10;
  HMODULE local_f08;
  HMODULE local_f00;
  HMODULE local_ef8;
  HMODULE local_ef0;
  HMODULE local_ee8;
  HMODULE local_ee0;
  undefined8 local_ed8;
  undefined8 *local_ed0;
  wchar_t *local_ec8;
  HMODULE local_ec0;
  longlong local_eb8;
  undefined8 *local_eb0;
  longlong local_ea8;
  HMODULE local_ea0;
  undefined8 local_e98;
  undefined8 local_e90;
  undefined8 local_e88;
  undefined8 local_e80;
  wchar_t *local_e78;
  size_t local_e70 [2];
  uint *local_e60;
  uint *local_e58;
  undefined8 local_e50;
  int *local_e48;
  int *local_e40;
  int *local_e38;
  int *local_e30;
  HMODULE local_e28;
  uint *local_e20;
  longlong local_e18;
  HMODULE local_e10;
  int *local_e08;
  int *local_e00;
  HMODULE local_df8;
  HMODULE local_df0;
  HMODULE local_de8;
  HMODULE local_de0;
  HMODULE local_dd8;
  HMODULE local_dd0;
  HMODULE local_dc8;
  HMODULE local_dc0;
  undefined8 local_db8;
  undefined4 local_db0;
  undefined4 uStack_dac;
  uint local_da8;
  HINSTANCE__ local_da4;
  uint *local_da0;
  undefined8 local_d98;
  HMODULE pHStack_d90;
  undefined8 local_d88;
  undefined4 local_d80;
  undefined4 uStack_d7c;
  undefined8 local_d78;
  undefined4 local_d70;
  undefined4 uStack_d6c;
  undefined8 local_d68;
  undefined4 local_d60;
  undefined4 uStack_d5c;
  undefined8 local_d58;
  undefined4 local_d50;
  undefined4 uStack_d4c;
  undefined8 local_d48;
  HMODULE pHStack_d40;
  undefined8 local_d38;
  undefined4 local_d30;
  undefined4 uStack_d2c;
  undefined8 local_d28;
  undefined4 local_d20;
  undefined4 uStack_d1c;
  undefined8 local_d18;
  undefined4 local_d10;
  undefined4 uStack_d0c;
  undefined8 local_d08;
  undefined8 uStack_d00;
  undefined8 local_cf8;
  undefined8 uStack_cf0;
  undefined8 local_ce8;
  undefined8 uStack_ce0;
  undefined8 local_cd8;
  undefined4 local_cd0;
  undefined4 uStack_ccc;
  undefined8 local_cc8;
  undefined4 local_cc0;
  undefined4 uStack_cbc;
  undefined8 local_cb8;
  undefined4 local_cb0;
  undefined4 uStack_cac;
  uint local_c88;
  HINSTANCE__ local_c84;
  int *local_c80;
  HMODULE local_c78;
  HMODULE pHStack_c70;
  undefined8 local_c68;
  undefined8 uStack_c60;
  HMODULE local_c58;
  HMODULE pHStack_c50;
  undefined8 local_c48;
  undefined8 uStack_c40;
  undefined4 local_c38;
  undefined1 local_c34[20];
  HMODULE local_c20;
  undefined4 local_bc8;
  int local_bc4;
  int local_bc0;
  short local_bb6;
  longlong local_bb0;
  undefined4 local_b58;
  undefined4 local_b54;
  undefined4 local_b50;
  HMODULE local_b40;
  undefined4 local_ae8;
  undefined1 local_ae4[20];
  HMODULE local_ad0;
  undefined4 local_a78;
  undefined4 local_a74;
  undefined4 local_a70;
  HMODULE local_a60;
  undefined4 local_a08;
  undefined1 local_a04[20];
  HMODULE local_9f0;
  undefined4 local_998;
  undefined4 local_994;
  undefined4 local_990;
  HMODULE local_980;
  undefined4 local_928;
  undefined4 local_924;
  undefined4 local_920;
  HMODULE local_910;
  undefined4 local_8b8;
  undefined1 local_8b4[20];
  HMODULE local_8a0;
  int local_848;
  uint local_844;
  HMODULE local_840;
  HMODULE local_838;
  undefined1 *local_830;
  HMODULE local_828;
  HMODULE local_820;
  longlong local_818;
  undefined4 local_810;
  int local_80c;
  int iStack_808;
  uint uStack_804;
  int iStack_800;
  int local_7fc;
  int iStack_7f8;
  uint uStack_7f4;
  int iStack_7f0;
  int local_7ec;
  undefined4 local_7e8;
  uint local_7e4;
  undefined4 local_7e0;
  undefined8 local_7d8;
  undefined8 uStack_7d0;
  undefined8 local_7c8;
  undefined8 uStack_7c0;
  undefined8 local_7b8;
  undefined8 uStack_7b0;
  undefined4 local_7a8;
  undefined4 local_7a4;
  int local_7a0;
  undefined4 local_79c;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined8 local_778;
  undefined8 uStack_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined8 local_758;
  undefined8 uStack_750;
  undefined8 local_748;
  undefined8 uStack_740;
  undefined8 local_738;
  undefined8 local_730;
  undefined8 uStack_728;
  undefined8 local_720;
  undefined8 uStack_718;
  undefined8 local_710;
  undefined4 local_708;
  undefined8 local_704;
  undefined2 uStack_6fc;
  undefined2 uStack_6fa;
  undefined4 uStack_6f8;
  undefined4 local_6f4;
  undefined4 uStack_6f0;
  undefined4 uStack_6ec;
  undefined4 uStack_6e8;
  undefined4 uStack_6e4;
  undefined4 uStack_6e0;
  undefined8 local_6d8;
  undefined8 uStack_6d0;
  undefined8 local_6c8;
  undefined8 uStack_6c0;
  undefined8 local_6b8;
  undefined4 local_6b0;
  undefined8 local_6a8;
  undefined8 uStack_6a0;
  undefined8 local_698;
  undefined8 uStack_690;
  undefined8 local_688;
  undefined4 local_680;
  undefined8 local_678;
  undefined8 uStack_670;
  undefined8 local_668;
  undefined8 uStack_660;
  undefined8 local_658;
  undefined4 local_650;
  undefined8 local_648;
  undefined8 uStack_640;
  undefined8 local_638;
  undefined8 uStack_630;
  undefined8 local_628;
  undefined4 local_620;
  int local_618 [4];
  undefined4 local_608;
  undefined1 local_5fe;
  ushort local_5fc [34];
  int local_5b8 [4];
  undefined4 local_5a8;
  undefined1 local_59e;
  ushort local_59c [34];
  int local_558 [4];
  undefined4 local_548;
  undefined1 local_53e;
  ushort local_53c [34];
  undefined1 local_4f8[68];
  undefined2 local_4b4;
  ushort local_452;
  undefined4 local_44c;
  undefined4 local_448;
  undefined8 local_418 [6];
  undefined4 local_3e8 [2];
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  undefined8 local_3c0;
  undefined8 uStack_3b8;
  undefined8 local_3b0;
  longlong local_3a8 [20];
  uint local_308;
  ushort local_304;
  undefined1 local_2f8[176];
  WCHAR local_248 [264];
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x1800103bd;
  local_38 = __security_cookie ^ (ulonglong)auStack_1268;
  if (param_2 == (IUnknown *)0x0) {
    return -0x7fffbffd;
  }
  local_f90 = self;
  local_f88 = self;
  Base__Initialize();
  local_f80 = 8;
  local_f7c = 0x1ff;
  IsolationAwareInitCommonControlsEx((tagINITCOMMONCONTROLSEX *)&local_f80);
  UIControls__ButtonEx__s_eGlobalStateAnimEnable = 1;
  lVar5 = SupportedFileTypes__Initialize((SupportedFileTypes *)&self->field_0xb0);
  if (lVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar5);
  }
  *(undefined1 *)&self->field_0x28 = 1;
  if (param_1 == 1) {
    (**(code **)(self->field_0x8 + 0x28))(&self->field_0x8,1,param_2);
    goto LAB_18001ddab;
  }
  local_f78 = (CComObject__class_LightweightFrameWindow *)0x0;
  lVar5 = ATL__CComObject__LightweightFrameWindow__CreateInstance(&local_f78);
  if (lVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar5);
  }
  self->field_0x98 = local_f78;
  (**(code **)(*(longlong *)local_f78 + 8))(local_f78);
  puVar50 = &self->field_0x8;
  (**(code **)(*(longlong *)self->field_0x98 + 0x18))((longlong *)self->field_0x98,puVar50);
  LightweightFrameWindow__Start((LightweightFrameWindow *)self->field_0x98);
  (**(code **)(*puVar50 + 0x28))(puVar50,0,param_2);
#if 0 // Warbird anti-tamper/licensing block bypassed for standalone port
  local_108c = 0;
  local_1088 = 0;
  local_1140 = 0;
  local_1084 = 0;
  local_f70 = (HMODULE)0x0;
  local_1080 = 0;
  local_107c = 0;
  local_1108 = (HMODULE)0x0;
  local_1138 = (HMODULE)((ulonglong)GhidraSub((void *)&(local_1138), 4, 4) << 0x20);
  do {
    LOCK();
    bVar51 = g_WarbirdSecureFunctionsLock == 0;
    if (bVar51) {
      g_WarbirdSecureFunctionsLock = 1;
    }
    UNLOCK();
  } while (!bVar51);
  if (g_WarbirdSecureFunctionsRefCount == 0) {
    local_1148 = local_1148 & 0xffffffff00000000;
    iVar42 = 0;
    local_1198 = (HMODULE)((ulonglong)local_1198 & 0xffffffff00000000);
    pHVar11 = MemoryAlloc(0x338);
    if (pHVar11 == (HMODULE)0x0) {
      local_1078 = 0xffffffff;
      local_1130 = (HMODULE)&DAT_1800971a2;
LAB_180010b01:
      iVar42 = -0x3fffff86;
LAB_180010b0d:
      uVar30 = 0;
      uVar41 = 0;
      do {
        if ((&WARBIRD__g_arModuleInfo)[uVar30 * 3] != (_MODULE_INFO *)0x0) {
          FreeLibrary((HMODULE)(&WARBIRD__g_arModuleInfo)[uVar30 * 3]);
        }
        uVar41 = uVar41 + 1;
        uVar30 = (ulonglong)uVar41;
      } while (uVar41 < 4);
      memset(&WARBIRD__g_arModuleInfo,0,0x60);
      uVar30 = 0;
      uVar41 = 0;
      do {
        (&WARBIRD__g_FuncAddress)[uVar30] = (&PTR_CreateSolidBrush_18008be30)[uVar30];
        uVar41 = uVar41 + 1;
        uVar30 = (ulonglong)uVar41;
      } while (uVar41 < 0x2e);
    }
    else {
      bVar23 = 0;
      local_1180 = (HMODULE)((ulonglong)local_1180 & 0xffffffff00000000);
      local_1078 = 0xffffffff;
      local_1168 = 0xffffffff;
      uVar6 = 0;
      uVar41 = 0;
      local_11e8 = (HMODULE)0x0;
      puVar25 = (undefined1 *)((longlong)&pHVar11[1].unused + 3);
      local_1130 = (HMODULE)&DAT_1800971a2;
      local_11d8 = (HMODULE)&DAT_1800971a2;
      do {
        uVar33 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d8)) + (-1) + (2)))),
                                            *(undefined1 *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d8)) + (-1) + (3))))),
                                   (char)((HINSTANCE__ *)(local_11d8))->unused),
                          *(undefined1 *)((longlong)&((HINSTANCE__ *)(local_11d8))->unused + 1));
        uVar44 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((longlong)&((HINSTANCE__ *)(local_11d8))->unused + 2),
                                            *(undefined1 *)((longlong)&((HINSTANCE__ *)(local_11d8))->unused + 3)),
                                   (char)(((undefined1 *)(&(local_11d8)))[1])),
                          *(undefined1 *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d8)) + (1) + (1)))));
        uVar41 = uVar41 ^ uVar33;
        local_11d8 = local_11d8 + 2;
        uVar36 = uVar44 ^ uVar6 ^ uVar41 ^ 0xac987321;
        uVar41 = (uVar36 + 0x54969fa2 >> 0x1b | (uVar36 + 0x54969fa2) * 0x20) * 0x137f +
                 (uVar36 >> 0x16 | uVar36 << 10) ^ uVar41;
        uVar36 = (uVar41 + 0x7f1137f >> 9 | (uVar41 + 0x7f1137f) * 0x800000) * 0xab69 -
                 (uVar41 >> 0x1e | uVar41 << 2) ^ uVar36;
        uVar41 = (uVar36 * 0x605e - (uVar36 >> 0xd)) + 0xf8a9375e ^ uVar41;
        uVar36 = uVar36 ^ (uVar41 >> 0x1a | (uVar41 ^ 0xab69) << 6) * 0x7f1 -
                          (uVar41 >> 0x1e | uVar41 << 2);
        uVar41 = 0x7f1137f - (uVar36 ^ 0xab69605e) ^ uVar41;
        uVar36 = (uVar41 >> 6 | uVar41 << 0x1a) ^ (uVar41 ^ 0x137f) * 0xab69 ^ uVar36;
        uVar41 = (uVar36 + 0x7f1137f >> 0xf | (uVar36 + 0x7f1137f) * 0x20000) * 0x605e +
                 (uVar36 >> 0x1e | uVar36 << 2) ^ uVar41;
        uVar36 = (uVar41 + 0x54969fa2 >> 0xe | (uVar41 + 0x54969fa2) * 0x40000) * 0x7f1 -
                 (uVar41 >> 0x18 | uVar41 << 8) ^ uVar36;
        uVar41 = ((uVar36 ^ 0xab69605e) >> 0xc | (uVar36 ^ 0xab69605e) << 0x14) * 0x137f ^
                 (uVar36 >> 10 | uVar36 << 0x16) ^ uVar41;
        uVar36 = (uVar41 ^ 0x7f1) * 0xab69 ^ uVar41 >> 10 ^ uVar36;
        uVar6 = ~uVar36;
        uVar41 = uVar41 ^ ((uVar6 >> 5 | uVar6 << 0x1b) + 0x605e) * 0x7f1;
        uVar36 = uVar41 - 0x7f1 ^ uVar36;
        uVar6 = uVar36 ^ 0xab69605e;
        uVar36 = uVar36 ^ 0xab6967af;
        uVar41 = uVar41 ^ (uVar36 >> 0x1e | uVar36 << 2) * 0x137f + (uVar6 >> 2);
        uVar6 = uVar6 ^ (uVar41 + 0xf80eec81 >> 6 | (uVar41 + 0xf80eec81) * 0x4000000) * 0xab69 +
                        (uVar41 >> 0x19 | uVar41 << 7);
        uVar41 = uVar41 ^ (uVar6 >> 9 | uVar6 << 0x17) + (uVar6 ^ 0x137f) * 0x605e;
        uVar6 = uVar6 ^ (uVar41 >> 0x1b | (uVar41 ^ 0xab69) << 5) * 0x7f1 +
                        (uVar41 >> 0x19 | uVar41 << 7);
        uVar41 = uVar6 ^ uVar41 ^ 0xac987321;
        uVar6 = uVar6 ^ (uVar41 >> 3 | uVar41 << 0x1d) * 0x137f + 0xf2f22be9;
        uVar41 = (uVar6 + 0xf80eec81 >> 1) * 0x605e - (uVar6 >> 6 | uVar6 << 0x1a) ^ uVar41;
        uVar6 = uVar6 ^ (uVar41 + 0xab69605e >> 0x1d | (uVar41 + 0xab69605e) * 8) * 0x7f1 +
                        (uVar41 >> 0x12 | uVar41 << 0xe);
        uVar41 = uVar41 ^ (uVar6 + 0xab69605e >> 0x11 | (uVar6 + 0xab69605e) * 0x8000) * 0x137f -
                          (uVar6 >> 0xe | uVar6 << 0x12);
        uVar6 = uVar6 ^ (uVar41 ^ 0x605e) * 0xab69 ^ uVar41 >> 3;
        uVar41 = (uVar6 >> 0x1c | (uVar6 ^ 0x7f1137f) << 4) * 0x605e ^ (uVar6 >> 0x1e | uVar6 << 2)
                 ^ uVar41 ^ (uint)local_1180;
        uVar6 = uVar6 ^ local_1168;
        puVar25[-4] = (char)uVar41;
        *puVar25 = (char)uVar6;
        puVar25[-5] = (char)(uVar41 >> 8);
        puVar25[-1] = (char)(uVar6 >> 8);
        puVar25[-6] = (char)(uVar41 >> 0x10);
        puVar25[-2] = (char)(uVar6 >> 0x10);
        puVar25[-7] = (char)(uVar41 >> 0x18);
        puVar25[-3] = (char)(uVar6 >> 0x18);
        local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),uVar33);
        puVar25 = puVar25 + 8;
        local_11e8 = (HMODULE)((longlong)&((HINSTANCE__ *)(local_11e8))->unused + 1);
        local_1168 = uVar44;
      } while (local_11e8 < (HMODULE)0x67);
      uVar30 = 0;
      do {
        bVar23 = bVar23 ^ *(byte *)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + uVar30);
        uVar30 = uVar30 + 1;
      } while (uVar30 < 0x338);
      if (bVar23 != 0x40) {
        MemoryFree(pHVar11);
        goto LAB_180010b01;
      }
      *(undefined1 *)((longlong)&pHVar11[0xcd].unused + 3) = 0;
      memset(&WARBIRD__g_arModuleInfo,0,0x60);
      local_11e8 = pHVar11;
      while ((char)((HINSTANCE__ *)(pHVar11))->unused != '\0') {
        lVar27 = -1;
        do {
          lVar15 = lVar27;
          lVar27 = lVar15 + 1;
        } while (*(short *)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + lVar15 * 2 + 2) != 0);
        lVar27 = ((ulonglong)local_1198 & 0xffffffff) * 0x18;
        pp_Var1 = &WARBIRD__g_arModuleInfo + ((ulonglong)local_1198 & 0xffffffff) * 3;
        BVar10 = GetModuleHandleExW(0,(LPCWSTR)pHVar11,(HMODULE *)pp_Var1);
        if (BVar10 == 0) {
          iVar42 = -0x3fffff86;
          break;
        }
        iVar42 = 0;
        if (((((short)*(int *)&(*pp_Var1)->field_0x0 == 0x5a4d) &&
             (uVar41 = *(uint *)&(*pp_Var1)[0x3c].field_0x0, uVar41 < 0x10000000)) &&
            (p_Var31 = (_MODULE_INFO *)((longlong)&(*pp_Var1)->field_0x0 + (longlong)(int)uVar41),
            *pp_Var1 <= p_Var31)) && (*(int *)&p_Var31->field_0x0 == 0x4550)) {
          if (((short)*(int *)&p_Var31[0x18].field_0x0 - 0x10bU & 0xfeff) == 0) {
            *(undefined8 *)(&DAT_1800ae28c + lVar27) = *(undefined8 *)(p_Var31 + 0x88);
            *(int *)(&DAT_1800ae288 + lVar27) = *(int *)&p_Var31[0x50].field_0x0;
          }
          else {
            iVar42 = -0x3ffffff3;
          }
        }
        else {
          iVar42 = -0x3fffff85;
        }
        local_1168 = *(uint *)((longlong)&pHVar11[1].unused + lVar15 * 2);
        pHVar11 = (HMODULE)((longlong)&pHVar11[2].unused + lVar15 * 2);
        for (uVar41 = 0; uVar41 < local_1168; uVar41 = uVar41 + 1) {
          lVar27 = -1;
          do {
            lVar15 = lVar27;
            lVar27 = lVar15 + 1;
          } while (*(char *)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + lVar27) != '\0');
          if (iVar42 < 0) {
          }
          else {
            pFVar21 = GetProcAddress((HMODULE)*pp_Var1,(LPCSTR)pHVar11);
            if (pFVar21 == (FARPROC)0x0) goto LAB_180010ab2;
            (&WARBIRD__g_FuncAddress)[local_1148 & 0xffffffff] = pFVar21;
          }
          local_1148 = CONCAT44(GhidraSub((void *)&(local_1148), 4, 4),(uint)local_1148 + 1);
          pHVar11 = (HMODULE)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + lVar15 + 2);
        }
        local_1198 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1198), 4, 4),(uint)local_1198 + 1);
      }
LAB_180010ab2:
      pHVar11 = local_11e8;
      if (local_11e8 != (HMODULE)0x0) {
        pvVar13 = GetProcessHeap();
        HeapFree(pvVar13,0,pHVar11);
      }
      if (iVar42 < 0) goto LAB_180010b0d;
    }
    if (-1 < iVar42) goto LAB_180010ba8;
  }
  else {
    local_1078 = 0xffffffff;
    local_1130 = (HMODULE)&DAT_1800971a2;
LAB_180010ba8:
    g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + 1;
  }
  LOCK();
  g_WarbirdSecureFunctionsLock = 0;
  UNLOCK();
  local_f38 = (wchar_t *)0x0;
  local_f30 = (wchar_t *)0x0;
  uVar9 = 0;
  DVar7 = 0;
  if (*(int *)((longlong)ProcessEnvironmentBlock + 0x2c0) == 0) goto LAB_180010f04;
  local_11e8 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad660)();
  if (local_11e8 == (HMODULE)0x0) {
    DVar7 = GetLastError();
    if (0 < (int)DVar7) {
      DVar7 = DVar7 & 0xffff | 0x80070000;
    }
    if (-1 < (int)DVar7) {
      DVar7 = 0x80004005;
    }
  }
  else {
    local_1038 = 0;
    pwVar37 = (wchar_t *)0x0;
    do {
      pwVar35 = pwVar37;
      if (pwVar37 == (wchar_t *)0x0) {
        pwVar35 = (wchar_t *)0x0;
      }
      local_1248 = &local_1038;
      local_ec8 = pwVar37;
      iVar42 = (*(code *)PTR_CreateSolidBrush_1800ad680)(local_11e8,2,pwVar35,local_1038);
      if (iVar42 != 0) {
        DVar7 = 0;
        local_f38 = pwVar37;
        goto LAB_180010d0b;
      }
      DVar7 = GetLastError();
      if (DVar7 != 0x7a) {
        if (DVar7 == 0) {
LAB_180010cfa:
          DVar7 = 0x80004005;
        }
        else if (0 < (int)DVar7) {
          DVar7 = DVar7 & 0xffff | 0x80070000;
        }
        goto LAB_180010d18;
      }
      if (pwVar37 != (wchar_t *)0x0) goto LAB_180010cfa;
      pwVar37 = MemoryAlloc((ulonglong)local_1038);
      SP__unsigned_char_SP_MEM_unsigned_char__Reset
                ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_ec8);
    } while (pwVar37 != (wchar_t *)0x0);
    DVar7 = 0x8007000e;
LAB_180010d0b:
    local_ec8 = (wchar_t *)0x0;
LAB_180010d18:
    SP__unsigned_char_SP_MEM_unsigned_char__Reset
              ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_ec8);
    puVar2 = PTR_CreateSolidBrush_1800ad678;
    if (-1 < (int)DVar7) {
      DVar7 = GetCurrentThreadId();
      local_11e8 = (HMODULE)(*(code *)puVar2)(DVar7);
      if (local_11e8 == (HMODULE)0x0) {
LAB_180010d5a:
        DVar7 = GetLastError();
        if (0 < (int)DVar7) {
          DVar7 = DVar7 & 0xffff | 0x80070000;
        }
        if (-1 < (int)DVar7) {
          DVar7 = 0x80004005;
        }
      }
      else {
        local_1014 = 0;
        pwVar37 = (wchar_t *)0x0;
        do {
          pwVar35 = pwVar37;
          if (pwVar37 == (wchar_t *)0x0) {
            pwVar35 = (wchar_t *)0x0;
          }
          local_1248 = &local_1014;
          local_e78 = pwVar37;
          iVar42 = (*(code *)PTR_CreateSolidBrush_1800ad680)(local_11e8,2,pwVar35,local_1014);
          if (iVar42 != 0) {
            DVar7 = 0;
            local_f30 = pwVar37;
            goto LAB_180010e60;
          }
          DVar7 = GetLastError();
          if (DVar7 != 0x7a) {
            if (DVar7 == 0) {
LAB_180010e4f:
              DVar7 = 0x80004005;
            }
            else if (0 < (int)DVar7) {
              DVar7 = DVar7 & 0xffff | 0x80070000;
            }
            goto LAB_180010e6d;
          }
          if (pwVar37 != (wchar_t *)0x0) goto LAB_180010e4f;
          pwVar37 = MemoryAlloc((ulonglong)local_1014);
          SP__unsigned_char_SP_MEM_unsigned_char__Reset
                    ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_e78);
        } while (pwVar37 != (wchar_t *)0x0);
        DVar7 = 0x8007000e;
LAB_180010e60:
        local_e78 = (wchar_t *)0x0;
LAB_180010e6d:
        SP__unsigned_char_SP_MEM_unsigned_char__Reset
                  ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_e78);
        if (-1 < (int)DVar7) {
          if (((local_f38 != (wchar_t *)0x0) && (iVar42 = wcscmp(local_f38,L"WinSta0"), iVar42 == 0)
              ) && ((local_f30 != (wchar_t *)0x0 &&
                    (iVar42 = wcscmp(local_f30,L"Default"), iVar42 == 0)))) {
            local_1010 = 0;
            pvVar13 = GetCurrentProcess();
            iVar42 = GetProcessMitigationPolicy(pvVar13,0xb,&local_1010,4);
            if (iVar42 == 0) goto LAB_180010d5a;
            uVar9 = 0;
            if ((local_1010 & 0xf) == 0) {
              uVar9 = 1;
            }
          }
LAB_180010f04:
          local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),uVar9);
        }
      }
    }
  }
  SP__unsigned_char_SP_MEM_unsigned_char__Reset
            ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_f30);
  SP__unsigned_char_SP_MEM_unsigned_char__Reset
            ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_f38);
  uVar41 = 0;
  if (-1 < (int)DVar7) {
    uVar41 = (uint)local_1138;
  }
  local_100c = 0;
  local_1168 = uVar41;
  pvVar12 = LocalAlloc(0x40,4);
  SP__unsigned_char_SP_HLOCAL_unsigned_char__operator_assign
            ((SP__unsigned_char_SP_HLOCAL_unsigned_char *)&local_1108,pvVar12);
  local_1160 = local_1108;
  if (local_1108 == (HMODULE)0x0) {
    uVar6 = 0x8007000e;
    uVar41 = local_1140;
  }
  else {
    local_1180 = (HMODULE)((ulonglong)local_1180 & 0xffffffff00000000);
    local_da0 = (uint *)0x0;
    local_d98 = 0;
    pHStack_d90 = (HMODULE)0x0;
    local_1198 = (HMODULE)((ulonglong)local_1198 & 0xffffffff00000000);
    pvVar13 = GetProcessHeap();
    pHVar14 = HeapAlloc(pvVar13,8,0xa0);
    pHVar11 = pHRam00000001800ad9d8;
    pHVar19 = (HMODULE)0x0;
    pHVar28 = (HMODULE)0x0;
    if (pHVar14 == (HMODULE)0x0) {
LAB_180010fd9:
      pHVar11 = pHVar28;
      uVar6 = 0xc0000017;
      pHVar14 = pHVar19;
LAB_180010fdf:
    }
    else {
      *(uchar **)pHVar14 = GhidraQ_WarbirdUmGetDecryptionCipher_DecryptionCipher;
      *(HMODULE *)(pHVar14 + 2) = pHVar11;
      pHVar11 = pHRam00000001800ad9e8;
      *(HMODULE *)(pHVar14 + 4) = _DAT_1800ad9e0;
      *(HMODULE *)(pHVar14 + 6) = pHVar11;
      pHVar11 = pHRam00000001800ad9f8;
      *(HMODULE *)(pHVar14 + 8) = _DAT_1800ad9f0;
      *(HMODULE *)(pHVar14 + 10) = pHVar11;
      pHVar11 = pHRam00000001800ada08;
      *(HMODULE *)(pHVar14 + 0xc) = _DAT_1800ada00;
      *(HMODULE *)(pHVar14 + 0xe) = pHVar11;
      pHVar11 = pHRam00000001800ada18;
      *(HMODULE *)(pHVar14 + 0x10) = _DAT_1800ada10;
      *(HMODULE *)(pHVar14 + 0x12) = pHVar11;
      pHVar11 = pHRam00000001800ada28;
      *(HMODULE *)(pHVar14 + 0x14) = _DAT_1800ada20;
      *(HMODULE *)(pHVar14 + 0x16) = pHVar11;
      pHVar11 = pHRam00000001800ada38;
      *(HMODULE *)(pHVar14 + 0x18) = _DAT_1800ada30;
      *(HMODULE *)(pHVar14 + 0x1a) = pHVar11;
      pHVar11 = pHRam00000001800ada48;
      *(HMODULE *)(pHVar14 + 0x1c) = _DAT_1800ada40;
      *(HMODULE *)(pHVar14 + 0x1e) = pHVar11;
      iVar47 = iRam00000001800ada5c;
      iVar46 = iRam00000001800ada58;
      iVar42 = iRam00000001800ada54;
      pHVar14[0x20].unused = _DAT_1800ada50;
      pHVar14[0x21].unused = iVar42;
      pHVar14[0x22].unused = iVar46;
      pHVar14[0x23].unused = iVar47;
      pHVar11 = pHRam00000001800ada68;
      *(HMODULE *)(pHVar14 + 0x24) = _DAT_1800ada60;
      *(HMODULE *)(pHVar14 + 0x26) = pHVar11;
      pvVar13 = GetProcessHeap();
      pHVar11 = HeapAlloc(pvVar13,8,8);
      _Var3 = Gh_WarbirdUmGetDecryptionKey_l2_nDecryptionKey;
      pHVar19 = pHVar14;
      if (pHVar11 == (HMODULE)0x0) goto LAB_180010fd9;
      *(__uint64 *)pHVar11 = GhidraQ_WarbirdUmGetDecryptionKey_nDecryptionKey;
      uVar30 = rdtsc();
      local_11e8 = (HMODULE)(CONCAT44((int)(_Var3 >> 0x20),(int)uVar30) |
                            uVar30 & 0xffffffff00000000);
      local_1008 = 0;
      local_1000 = 0;
      uVar6 = RtlUIntAdd(4,4,&local_1000);
      if ((int)uVar6 < 0) goto LAB_180010fdf;
      uVar6 = RtlUIntAdd(0,local_1000,&local_1008);
      uVar36 = 0x10000000;
      uVar6 = uVar6 | 0x10000000;
      if ((int)uVar6 < 0) {
LAB_18001538f:
        if ((int)uVar6 < 0) goto LAB_180010fe1;
LAB_180015398:
        if ((uint)local_1198 != 0) {
          uVar6 = (uint)local_1198;
        }
        goto LAB_180010fe1;
      }
      local_ffc = 0;
      uVar6 = RtlUIntAdd(4,0xa0,&local_ffc);
      if ((int)uVar6 < 0) goto LAB_180010fe1;
      uVar6 = RtlUIntAdd(local_1008,local_ffc,&local_1008);
      uVar6 = uVar6 | uVar36;
      if ((int)uVar6 < 0) goto LAB_18001538f;
      local_ff8 = 0;
      uVar6 = RtlUIntAdd(4,8,&local_ff8);
      if ((int)uVar6 < 0) goto LAB_180010fe1;
      uVar6 = RtlUIntAdd(local_1008,local_ff8,&local_1008);
      uVar6 = uVar6 | uVar36;
      if ((int)uVar6 < 0) goto LAB_18001538f;
      local_ff4[0] = 0;
      uVar6 = RtlUIntAdd(4,8,local_ff4);
      if ((int)uVar6 < 0) goto LAB_180010fe1;
      sVar32 = (size_t)local_ff4[0];
      uVar6 = RtlUIntAdd(local_1008,local_ff4[0],&local_1008);
      uVar6 = uVar6 | uVar36;
      if ((int)uVar6 < 0) goto LAB_18001538f;
      local_e70[0] = 0;
      HVar8 = StringCchLengthW(L"Security-SPP-GenuineLocalStatus",sVar32,local_e70);
      if (-1 < HVar8) {
        local_e70[0] = local_e70[0] + 1;
        local_fe8 = 0;
        uVar6 = RtlUIntAdd(4,(int)local_e70[0] * 2,&local_fe8);
        if ((int)uVar6 < 0) goto LAB_180010fe1;
        uVar6 = RtlUIntAdd(local_1008,local_fe8,&local_1008);
        uVar36 = 0x10000000;
        uVar6 = uVar6 | 0x10000000;
        if ((int)uVar6 < 0) goto LAB_18001538f;
        local_fe4 = 0;
        uVar6 = RtlUIntAdd(4,4,&local_fe4);
        if ((int)uVar6 < 0) goto LAB_180010fe1;
        uVar6 = RtlUIntAdd(local_1008,local_fe4,&local_1008);
        uVar6 = uVar6 | uVar36;
        if ((int)uVar6 < 0) goto LAB_18001538f;
        local_fd8 = 0;
        uVar6 = RtlUIntAdd(4,4,&local_fd8);
        if ((int)uVar6 < 0) goto LAB_180010fe1;
        uVar6 = RtlUIntAdd(local_1008,local_fd8,&local_1008);
        uVar33 = local_1008;
        uVar6 = uVar6 | uVar36;
        if ((int)uVar6 < 0) goto LAB_18001538f;
        local_da4.unused = local_1008;
        pvVar13 = GetProcessHeap();
        puVar16 = HeapAlloc(pvVar13,8,(ulonglong)uVar33);
        pHVar28 = pHVar11;
        if (puVar16 == (uint *)0x0) goto LAB_180010fd9;
        local_da8 = 0;
        local_d88 = 0;
        local_d80 = 0;
        local_da0 = puVar16;
        if (puVar16 != (uint *)0x0) {
          local_1198 = (HMODULE)((ulonglong)local_1198 & 0xffffffff00000000);
          uVar39 = 0;
          uVar30 = 0xa0;
          local_e60 = puVar16;
          uVar6 = RtlULongLongAdd((ulonglong)puVar16,4,(ulonglong *)&local_d80);
          if ((int)uVar6 < 0) {
LAB_180011639:
            if ((int)uVar6 < 0) goto LAB_180010fe1;
            goto LAB_180011649;
          }
          if (puVar16 + 2 <= (uint *)((ulonglong)(uint)local_da4.unused + (longlong)local_da0)) {
            *puVar16 = 4;
            *(undefined4 *)CONCAT44(uStack_d7c,local_d80) = 0;
            goto LAB_180011544;
          }
LAB_180011613:
          uVar6 = 0xc0000023;
          goto LAB_180010fdf;
        }
        local_fd4[0] = 0;
        uVar6 = RtlUIntAdd(4,4,local_fd4);
        if ((int)uVar6 < 0) goto LAB_180010fdf;
        uVar6 = RtlUIntAdd(local_da4.unused,local_fd4[0],(uint *)&local_da4);
        uVar30 = 0xa0;
        uVar39 = (ulonglong)local_da8;
        if ((int)uVar6 < 0) goto LAB_180011639;
LAB_180011544:
        local_da8 = local_da8 + 1;
        uVar39 = (ulonglong)local_da8;
LAB_180011649:
        local_d78 = 0;
        local_d70 = 0;
        iVar42 = (int)uVar30;
        if (pHVar14 == (HMODULE)0x0) {
          if (iVar42 == 0) goto LAB_18001167b;
LAB_18001166b:
          uVar6 = 0xc000000d;
        }
        else {
          if (iVar42 == 0) goto LAB_18001166b;
LAB_18001167b:
          if (local_da0 == (uint *)0x0) {
            local_fcc[0] = 0;
            uVar6 = RtlUIntAdd(4,iVar42,local_fcc);
            if ((int)uVar6 < 0) goto LAB_180010fdf;
            uVar6 = RtlUIntAdd(local_da4.unused,local_fcc[0],(uint *)&local_da4);
            uVar39 = (ulonglong)local_da8;
            if (-1 < (int)uVar6) goto LAB_1800116d9;
LAB_1800117cc:
            if ((int)uVar6 < 0) goto LAB_180010fe1;
          }
          else {
            local_e58 = local_da0;
            local_1198 = (HMODULE)((ulonglong)local_1198 & 0xffffffff00000000);
            uVar6 = 0;
            while (uVar6 < (uint)uVar39) {
              local_1100 = 0;
              puVar16 = local_e58;
              uVar6 = RtlUIntAdd(4,*local_e58,&local_1100);
              if (((int)uVar6 < 0) ||
                 (uVar6 = RtlULongLongAdd((ulonglong)puVar16,(ulonglong)local_1100,
                                          (ulonglong *)&local_e58), (int)uVar6 < 0))
              goto LAB_180010fdf;
              uVar6 = (uint)local_1198 + 1;
              local_1198 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1198), 4, 4),uVar6);
            }
            puVar16 = local_e58;
            uVar6 = RtlULongLongAdd((ulonglong)local_e58,4,(ulonglong *)&local_d70);
            if ((int)uVar6 < 0) goto LAB_1800117cc;
            if ((ulonglong)(uint)local_da4.unused + (longlong)local_da0 <
                (uVar30 & 0xffffffff) + 4 + (longlong)puVar16) goto LAB_180011613;
            *puVar16 = (uint)uVar30;
            if (pHVar14 != (HMODULE)0x0) {
              memcpy((void *)CONCAT44(uStack_d6c,local_d70),pHVar14,uVar30 & 0xffffffff);
            }
LAB_1800116d9:
            local_da8 = local_da8 + 1;
            uVar39 = (ulonglong)local_da8;
          }
          local_d68 = 0;
          local_d60 = 0;
          if (pHVar11 == (HMODULE)0x0) goto LAB_18001166b;
          uVar30 = 8;
          if (local_da0 == (uint *)0x0) {
            local_10fc = 0;
            uVar6 = RtlUIntAdd(4,8,&local_10fc);
            if ((int)uVar6 < 0) goto LAB_180010fdf;
            uVar6 = RtlUIntAdd(local_da4.unused,local_10fc,(uint *)&local_da4);
            uVar39 = (ulonglong)local_da8;
            if (-1 < (int)uVar6) goto LAB_18001185f;
LAB_180011952:
            if ((int)uVar6 < 0) goto LAB_180010fe1;
          }
          else {
            local_e20 = local_da0;
            local_1198 = (HMODULE)((ulonglong)local_1198 & 0xffffffff00000000);
            uVar6 = 0;
            while (uVar6 < (uint)uVar39) {
              local_10f8 = 0;
              puVar16 = local_e20;
              uVar6 = RtlUIntAdd(4,*local_e20,&local_10f8);
              if (((int)uVar6 < 0) ||
                 (uVar6 = RtlULongLongAdd((ulonglong)puVar16,(ulonglong)local_10f8,
                                          (ulonglong *)&local_e20), (int)uVar6 < 0))
              goto LAB_180010fdf;
              uVar6 = (uint)local_1198 + 1;
              local_1198 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1198), 4, 4),uVar6);
            }
            puVar16 = local_e20;
            uVar6 = RtlULongLongAdd((ulonglong)local_e20,4,(ulonglong *)&local_d60);
            if ((int)uVar6 < 0) goto LAB_180011952;
            if ((ulonglong)(uint)local_da4.unused + (longlong)local_da0 <
                uVar30 + 4 + (longlong)puVar16) goto LAB_180011613;
            *puVar16 = (uint)uVar30;
            if (pHVar11 != (HMODULE)0x0) {
              memcpy((void *)CONCAT44(uStack_d5c,local_d60),pHVar11,uVar30 & 0xffffffff);
            }
LAB_18001185f:
            local_da8 = local_da8 + 1;
            uVar39 = (ulonglong)local_da8;
          }
          local_d58 = 0;
          local_d50 = 0;
          if (local_da0 == (uint *)0x0) {
            local_10f4 = 0;
            uVar6 = RtlUIntAdd(4,8,&local_10f4);
            if ((int)uVar6 < 0) goto LAB_180010fdf;
            sVar32 = (size_t)local_10f4;
            uVar6 = RtlUIntAdd(local_da4.unused,local_10f4,(uint *)&local_da4);
            uVar39 = (ulonglong)local_da8;
            if (-1 < (int)uVar6) goto LAB_1800119d8;
LAB_180011ab8:
            if ((int)uVar6 < 0) goto LAB_180010fe1;
          }
          else {
            local_fc0 = local_da0;
            for (uVar36 = 0; uVar36 < (uint)uVar39; uVar36 = uVar36 + 1) {
              local_10f0 = 0;
              puVar16 = local_fc0;
              uVar6 = RtlUIntAdd(4,*local_fc0,&local_10f0);
              if (((int)uVar6 < 0) ||
                 (uVar6 = RtlULongLongAdd((ulonglong)puVar16,(ulonglong)local_10f0,
                                          (ulonglong *)&local_fc0), (int)uVar6 < 0))
              goto LAB_180010fdf;
            }
            sVar32 = 4;
            puVar16 = local_fc0;
            uVar6 = RtlULongLongAdd((ulonglong)local_fc0,4,(ulonglong *)&local_d50);
            if ((int)uVar6 < 0) goto LAB_180011ab8;
            if ((uint *)((ulonglong)(uint)local_da4.unused + (longlong)local_da0) < puVar16 + 3)
            goto LAB_180011613;
            *puVar16 = 8;
            *(HMODULE *)CONCAT44(uStack_d4c,local_d50) = local_11e8;
LAB_1800119d8:
            local_da8 = local_da8 + 1;
            uVar39 = (ulonglong)local_da8;
          }
          local_fb8 = 0;
          HVar8 = StringCchLengthW(L"Security-SPP-GenuineLocalStatus",sVar32,&local_fb8);
          if (HVar8 < 0) {
            uVar6 = 0xc000003e;
            goto LAB_180010fdf;
          }
          uVar6 = RtlULongLongAdd(local_fb8,1,&local_fb8);
          if (-1 < (int)uVar6) {
            uVar6 = (int)local_fb8 * 2;
            uVar30 = (ulonglong)uVar6;
            local_db8 = 0;
            local_db0 = 0;
            if (uVar6 == 0) {
              uVar6 = 0xc000000d;
            }
            else if (local_da0 == (uint *)0x0) {
              local_10ec = 0;
              uVar6 = RtlUIntAdd(4,uVar6,&local_10ec);
              if (-1 < (int)uVar6) {
                uVar6 = RtlUIntAdd(local_da4.unused,local_10ec,(uint *)&local_da4);
                uVar39 = (ulonglong)local_da8;
                if (-1 < (int)uVar6) {
                  local_da8 = local_da8 + 1;
                  uVar39 = (ulonglong)local_da8;
                  uVar6 = 0;
                }
              }
            }
            else {
              local_fb0 = local_da0;
              local_1198 = (HMODULE)((ulonglong)local_1198 & 0xffffffff00000000);
              uVar6 = 0;
              while (uVar6 < (uint)uVar39) {
                local_10e8 = 0;
                puVar16 = local_fb0;
                uVar6 = RtlUIntAdd(4,*local_fb0,&local_10e8);
                if (((int)uVar6 < 0) ||
                   (uVar6 = RtlULongLongAdd((ulonglong)puVar16,(ulonglong)local_10e8,
                                            (ulonglong *)&local_fb0), (int)uVar6 < 0))
                goto LAB_180011ca7;
                uVar6 = (uint)local_1198 + 1;
                local_1198 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1198), 4, 4),uVar6);
              }
              puVar16 = local_fb0;
              uVar6 = RtlULongLongAdd((ulonglong)local_fb0,4,(ulonglong *)&local_db0);
              if (-1 < (int)uVar6) {
                if ((ulonglong)(uint)local_da4.unused + (longlong)local_da0 <
                    uVar30 + 4 + (longlong)puVar16) {
                  uVar6 = 0xc0000023;
                }
                else {
                  *puVar16 = (uint)uVar30;
                  memcpy((void *)CONCAT44(uStack_dac,local_db0),L"Security-SPP-GenuineLocalStatus",
                         uVar30 & 0xffffffff);
                  local_da8 = local_da8 + 1;
                  uVar39 = (ulonglong)local_da8;
                }
              }
            }
          }
LAB_180011ca7:
          if ((int)uVar6 < 0) goto LAB_180010fe1;
          local_d38 = 0;
          local_d30 = 0;
          if (local_da0 == (uint *)0x0) {
            local_10e4 = 0;
            uVar6 = RtlUIntAdd(4,4,&local_10e4);
            if (-1 < (int)uVar6) {
              uVar6 = RtlUIntAdd(local_da4.unused,local_10e4,(uint *)&local_da4);
              uVar39 = (ulonglong)local_da8;
              if (-1 < (int)uVar6) goto LAB_180011d2d;
              goto LAB_180011e05;
            }
            goto LAB_180010fe1;
          }
          local_fa8 = local_da0;
          for (uVar36 = 0; uVar36 < (uint)uVar39; uVar36 = uVar36 + 1) {
            local_10e0 = 0;
            puVar16 = local_fa8;
            uVar6 = RtlUIntAdd(4,*local_fa8,&local_10e0);
            if (((int)uVar6 < 0) ||
               (uVar6 = RtlULongLongAdd((ulonglong)puVar16,(ulonglong)local_10e0,
                                        (ulonglong *)&local_fa8), (int)uVar6 < 0))
            goto LAB_180010fdf;
          }
          puVar16 = local_fa8;
          uVar6 = RtlULongLongAdd((ulonglong)local_fa8,4,(ulonglong *)&local_d30);
          if ((int)uVar6 < 0) {
LAB_180011e05:
            if ((int)uVar6 < 0) goto LAB_180010fe1;
          }
          else {
            if ((uint *)((ulonglong)(uint)local_da4.unused + (longlong)local_da0) < puVar16 + 2)
            goto LAB_180011613;
            *puVar16 = 4;
            *(uint *)CONCAT44(uStack_d2c,local_d30) = uVar41;
LAB_180011d2d:
            local_da8 = local_da8 + 1;
            uVar39 = (ulonglong)local_da8;
          }
          local_d28 = 0;
          local_d20 = 0;
          if (local_da0 == (uint *)0x0) {
            local_10dc = 0;
            uVar6 = RtlUIntAdd(4,4,&local_10dc);
            if ((int)uVar6 < 0) goto LAB_180010fdf;
            uVar6 = RtlUIntAdd(local_da4.unused,local_10dc,(uint *)&local_da4);
            if (-1 < (int)uVar6) goto LAB_180011e83;
LAB_180011f4b:
            if ((int)uVar6 < 0) goto LAB_180010fe1;
          }
          else {
            local_fa0 = local_da0;
            for (uVar36 = 0; uVar36 < (uint)uVar39; uVar36 = uVar36 + 1) {
              local_10d8 = 0;
              puVar16 = local_fa0;
              uVar6 = RtlUIntAdd(4,*local_fa0,&local_10d8);
              if (((int)uVar6 < 0) ||
                 (uVar6 = RtlULongLongAdd((ulonglong)puVar16,(ulonglong)local_10d8,
                                          (ulonglong *)&local_fa0), (int)uVar6 < 0))
              goto LAB_180010fdf;
            }
            puVar16 = local_fa0;
            uVar6 = RtlULongLongAdd((ulonglong)local_fa0,4,(ulonglong *)&local_d20);
            if ((int)uVar6 < 0) goto LAB_180011f4b;
            if ((uint *)((ulonglong)(uint)local_da4.unused + (longlong)local_da0) < puVar16 + 2)
            goto LAB_180011613;
            *puVar16 = 4;
            *(undefined4 *)CONCAT44(uStack_d1c,local_d20) = 4;
LAB_180011e83:
            local_da8 = local_da8 + 1;
          }
          local_10d4 = 0;
          uVar33 = 4;
          uVar6 = RtlUIntAdd(4,4,&local_10d4);
          uVar36 = local_10d4;
          if (-1 < (int)uVar6) {
            local_10d0 = local_10d4;
            local_10cc = 0;
            uVar6 = RtlUIntAdd(uVar33,8,&local_10cc);
            if (-1 < (int)uVar6) {
              uVar6 = RtlUIntAdd(uVar36,local_10cc,&local_10d0);
              uVar9 = extraout_var;
              if ((int)uVar6 < 0) {
LAB_18001210a:
                if ((int)uVar6 < 0) goto LAB_180010fe1;
                uVar41 = (uint)local_1180;
              }
              else {
                local_10c8 = 0;
                uVar6 = RtlUIntAdd(4,4,&local_10c8);
                if ((int)uVar6 < 0) goto LAB_180010fdf;
                uVar6 = RtlUIntAdd(local_10d0,local_10c8,&local_10d0);
                uVar9 = extraout_var_00;
                if ((int)uVar6 < 0) goto LAB_18001210a;
                local_10c4 = 0;
                uVar6 = RtlUIntAdd(4,4,&local_10c4);
                if ((int)uVar6 < 0) goto LAB_180010fdf;
                uVar6 = RtlUIntAdd(local_10d0,local_10c4,&local_10d0);
                uVar9 = extraout_var_01;
                if ((int)uVar6 < 0) goto LAB_18001210a;
                local_10c0 = 0;
                uVar6 = RtlUIntAdd(4,4,&local_10c0);
                if ((int)uVar6 < 0) goto LAB_180010fdf;
                uVar6 = RtlUIntAdd(local_10d0,local_10c0,&local_10d0);
                uVar9 = extraout_var_02;
                if ((int)uVar6 < 0) goto LAB_18001210a;
                local_10bc = 0;
                uVar6 = RtlUIntAdd(4,4,&local_10bc);
                if ((int)uVar6 < 0) goto LAB_180010fdf;
                uVar6 = RtlUIntAdd(local_10d0,local_10bc,&local_10d0);
                uVar9 = extraout_var_03;
                if ((int)uVar6 < 0) goto LAB_18001210a;
                local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),local_10d0);
                uVar41 = local_10d0;
              }
              pHVar19 = (HMODULE)0x0;
              uVar36 = 0;
              pHVar28 = (HMODULE)0x0;
              local_11d8 = (HMODULE)0x0;
              local_1148 = local_1148 & 0xffffffff00000000;
              local_11b8 = (HMODULE)0x0;
              local_1138 = (HMODULE)((ulonglong)local_1138 & 0xffffffff00000000);
              local_1188 = (HMODULE)0x0;
              local_11a0 = (HMODULE)0x0;
              uVar30 = rdtsc();
              local_1150 = (HMODULE)(CONCAT44(uVar9,(int)uVar30) | uVar30 & 0xffffffff00000000);
              local_10b8 = 8;
              uVar6 = RtlUIntAdd(8,local_da4.unused,&local_10b8);
              if (-1 < (int)uVar6) {
                uVar6 = local_10b8 + 7 & 0xfffffff8;
                if (uVar6 < local_10b8) {
                  uVar6 = 0xd0000095;
                }
                else {
                  local_1170 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),uVar41);
                  local_10b8 = uVar6;
                  pvVar13 = GetProcessHeap();
                  pHVar34 = HeapAlloc(pvVar13,8,(ulonglong)uVar6);
                  local_1190 = pHVar34;
                  if (pHVar34 != (HMODULE)0x0) {
                    ((HINSTANCE__ *)(pHVar34))->unused = local_da8;
                    local_f98 = pHVar34;
                    uVar6 = RtlULongLongAdd((ulonglong)pHVar34,4,(ulonglong *)&local_f98);
                    local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),(uint)local_1170);
                    local_11b0 = pHVar34;
                    if (-1 < (int)uVar6) {
                      ((HINSTANCE__ *)(local_f98))->unused = local_da4.unused;
                      uVar6 = RtlULongLongAdd((ulonglong)local_f98,4,(ulonglong *)&local_f98);
                      local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),(uint)local_1170);
                      local_11b0 = pHVar34;
                      if (-1 < (int)uVar6) {
                        *(HMODULE *)((longlong)&pHVar34[-2].unused + (ulonglong)local_10b8) =
                             local_1150;
                        memcpy(local_f98,local_da0,(ulonglong)(uint)local_da4.unused);
                        local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),(uint)local_1170);
                        pHVar19 = local_1190;
                        uVar36 = local_10b8;
                        goto LAB_180012312;
                      }
                    }
                    pvVar13 = GetProcessHeap();
                    HeapFree(pvVar13,0,local_11b0);
                    uVar36 = 0;
                    goto LAB_180012312;
                  }
                  uVar6 = 0xd0000017;
                }
LAB_180012201:
                uVar41 = local_1168;
                goto LAB_180010fe1;
              }
LAB_180012312:
              uVar6 = uVar6 | 0x10000000;
              if ((int)uVar6 < 0) goto LAB_180014cc9;
              local_1150 = (HMODULE)0x0;
              if (pHVar19 == (HMODULE)0x0) {
                uVar6 = 0xd000000d;
                goto LAB_180012201;
              }
              pHVar34 = (HMODULE)(ulonglong)uVar36;
              local_11e0 = pHVar34;
              if (uVar36 == 0) {
LAB_180014cbe:
                uVar6 = 0xc0000001;
LAB_180014cc4:
                uVar6 = uVar6 | 0x10000000;
              }
              else {
                local_11f0 = pHVar34 + 2;
                local_1200 = MemoryAlloc((__uint64)local_11f0);
                if (local_1200 == (HMODULE)0x0) goto LAB_180014cbe;
                local_11a8 = 0;
                if (pHVar34 != (HMODULE)0x0) {
                  local_11a8 = 0;
                  pHVar28 = (HMODULE)0x0;
                  do {
                    local_11a8 = local_11a8 ^
                                 *(byte *)((longlong)&((HINSTANCE__ *)(pHVar19))->unused + (longlong)&((HINSTANCE__ *)(pHVar28))->unused);
                    pHVar28 = (HMODULE)((longlong)&((HINSTANCE__ *)(pHVar28))->unused + 1);
                  } while (pHVar28 < pHVar34);
                }
                uVar36 = 0;
                uVar41 = 0xffffffff;
                uVar30 = (ulonglong)local_1170 >> 0x20;
                local_1170 = (HMODULE)(uVar30 << 0x20);
                uVar39 = (ulonglong)local_1198 >> 0x20;
                local_1198 = (HMODULE)(uVar39 << 0x20);
                uVar6 = (uint)local_11e0 & 7;
                local_11f8 = local_1200;
                local_1208 = pHVar19;
                if (((ulonglong)local_11e0 & 7) != 0) {
                  uVar41 = 0;
                  local_1170 = (HMODULE)(uVar30 << 0x20);
                  uVar33 = 0;
                  local_1198 = (HMODULE)(uVar39 << 0x20);
                  if (((ulonglong)local_11e0 & 7) != 0) {
                    iVar42 = 0;
                    local_11b0 = (HMODULE)((ulonglong)local_11b0 & 0xffffffff00000000);
                    local_1190 = (HMODULE)((ulonglong)local_1190 & 0xffffffff00000000);
                    local_11c8 = (HMODULE)((ulonglong)local_11c8 & 0xffffffff00000000);
                    local_11d0 = (HMODULE)((ulonglong)local_11d0 & 0xffffffff00000000);
                    do {
                      piVar17 = &((HINSTANCE__ *)(local_1208))->unused;
                      local_1208 = (HMODULE)((longlong)&((HINSTANCE__ *)(local_1208))->unused + 1);
                      uVar36 = (uint)(byte)*piVar17;
                      if (iVar42 < 4) {
                        uVar33 = uVar33 | uVar36 << (('\x03' - (char)local_11b0) * '\b' & 0x1fU);
                        local_1198 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1198), 4, 4),uVar33);
                        iVar42 = (uint)local_11c8;
                      }
                      else {
                        uVar41 = uVar41 | uVar36 << (('\a' - (char)local_1190) * '\b' & 0x1fU);
                        local_1170 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),uVar41);
                        iVar42 = (uint)local_11d0;
                      }
                      iVar42 = iVar42 + 1;
                      local_11b0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b0), 4, 4),iVar42);
                      local_1190 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),iVar42);
                      local_11c8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),iVar42);
                      local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),iVar42);
                    } while (iVar42 < (int)uVar6);
                  }
                  uVar36 = uVar33 ^ 0xb17a307a;
                  local_11d0 = (HMODULE)(CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),uVar33) ^ 0xb17a307a);
                  local_11c8 = (HMODULE)(CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),uVar41) ^ 0x42f6b18d);
                  local_11f8 = local_1200;
                  if (((ulonglong)local_11e0 & 7) != 0) {
                    iVar42 = 0;
                    local_1190 = (HMODULE)((ulonglong)local_1190 & 0xffffffff00000000);
                    local_11b0 = (HMODULE)((ulonglong)local_11b0 & 0xffffffff00000000);
                    uVar33 = uVar36;
                    uVar44 = uVar41 ^ 0x42f6b18d;
                    local_11f8 = local_1200;
                    do {
                      pHVar28 = (HMODULE)((longlong)&((HINSTANCE__ *)(local_11f8))->unused + 1);
                      if (iVar42 < 4) {
                        uVar44 = uVar33 >> 0x18 | (uint)local_11d0 << 8;
                        local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),uVar44);
                        uVar33 = uVar44;
                      }
                      else {
                        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
                        local_11c8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),uVar44);
                        uVar33 = (uint)local_11d0;
                      }
                      *(char *)&((HINSTANCE__ *)(local_11f8))->unused = (char)uVar44;
                      iVar46 = (uint)local_1190;
                      if (3 < iVar42) {
                        iVar46 = (uint)local_11b0;
                      }
                      iVar42 = iVar46 + 1;
                      local_1190 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),iVar42);
                      local_11b0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b0), 4, 4),iVar42);
                      uVar44 = (uint)local_11c8;
                      local_11f8 = pHVar28;
                    } while (iVar42 < (int)uVar6);
                  }
                  if (uVar6 < 5) {
                    uVar41 = 0;
                    if (uVar6 < 4) {
                      bVar23 = ('\x04' - (char)uVar6) * '\b';
                      uVar36 = (uVar36 >> (bVar23 & 0x1f)) << (bVar23 & 0x1f);
                    }
                  }
                  else {
                    bVar23 = ('\b' - (char)uVar6) * '\b';
                    uVar41 = ((uVar41 ^ 0x42f6b18d) >> (bVar23 & 0x1f)) << (bVar23 & 0x1f);
                  }
                }
                pHVar28 = local_1208;
                pHVar34 = (HMODULE)((ulonglong)local_11e0 >> 3);
                if (pHVar34 != (HMODULE)0x0) {
                  local_1208 = (HMODULE)0x0;
                  local_11d0 = (HMODULE)((longlong)&local_11f8[1].unused + 3);
                  local_11c8 = (HMODULE)((longlong)&((HINSTANCE__ *)(pHVar28))->unused + 2);
                  do {
                    uVar44 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                         ((longlong)((undefined1 *)(((undefined1 *)&(local_11c8)) + (-1) + (2)))),
                                                        *(undefined1 *)
                                                         ((longlong)((undefined1 *)(((undefined1 *)&(local_11c8)) + (-1) + (3))))),
                                               (char)((HINSTANCE__ *)(local_11c8))->unused),
                                      *(undefined1 *)((longlong)&((HINSTANCE__ *)(local_11c8))->unused + 1));
                    uVar33 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                         ((longlong)&((HINSTANCE__ *)(local_11c8))->unused + 2),
                                                        *(undefined1 *)
                                                         ((longlong)&((HINSTANCE__ *)(local_11c8))->unused + 3)),
                                               (char)(((undefined1 *)(&(local_11c8)))[1])),
                                      *(undefined1 *)((longlong)((undefined1 *)(((undefined1 *)&(local_11c8)) + (1) + (1)))));
                    uVar41 = uVar41 ^ uVar33;
                    local_11c8 = local_11c8 + 2;
                    uVar6 = uVar41 - 0x4a58 ^ uVar36 ^ uVar44;
                    uVar36 = uVar6 ^ 0xc81ecb17;
                    uVar41 = uVar41 ^ (uVar6 >> 0xf | uVar6 << 0x11) * 0xb1b5 +
                                      (uVar36 >> 7 | uVar36 << 0x19);
                    uVar36 = uVar36 ^ (uVar41 + 0xb1b54a58 >> 9 | (uVar41 + 0xb1b54a58) * 0x800000)
                                      * 0xcb17 - (uVar41 >> 10 | uVar41 << 0x16);
                    uVar41 = uVar41 ^ (uVar36 >> 0x1c | (uVar36 ^ 0xcb17) << 4) * 0xc81e +
                                      (uVar36 >> 0x1b | uVar36 << 5);
                    uVar36 = uVar36 ^ 0xc81ecb17 - (uVar41 ^ 0xb1b54a58);
                    uVar41 = (uVar36 * 0xb1b5 - (uVar36 >> 6)) + 0xcc6497c8 ^ uVar41;
                    uVar36 = uVar36 ^ ((uVar41 >> 0xf | uVar41 << 0x11) ^ 0xcb17) * 0x4a58;
                    uVar6 = ~uVar36;
                    uVar41 = ((uVar6 >> 3 | uVar6 << 0x1d) + 0xc81e) * 0xcb17 ^ uVar41;
                    uVar36 = uVar36 ^ uVar41 + 0x37e0ea91;
                    uVar41 = uVar41 ^ (uVar36 >> 10 | uVar36 << 0x16) ^ (uVar36 ^ 0xc81e) * 0xb1b5;
                    uVar36 = (uVar41 >> 0x1a | (uVar41 ^ 0x4a58) << 6) * 0xcb17 ^
                             (uVar41 >> 3 | uVar41 << 0x1d) ^ uVar36;
                    uVar41 = uVar41 ^ (uVar36 >> 0xf | uVar36 << 0x11) * 0x4a58 + 0xc5e289b0;
                    uVar6 = (uVar41 - 0xcb17 >> 0x1d | (uVar41 - 0xcb17) * 8) * 0x4a58 ^
                            uVar41 >> 0xf ^ (uVar41 ^ 0xc81e) * 0x4a58 ^ uVar41 >> 1 ^ uVar36;
                    uVar41 = (uVar6 * 0xb1b5 - (uVar6 >> 0xd)) + 0x730581bd ^ uVar41;
                    uVar6 = uVar6 ^ (0xb1b54a58 - uVar41 >> 9 | (0xb1b54a58 - uVar41) * 0x800000) *
                                    0xcb17 ^ (uVar41 >> 0xb | uVar41 << 0x15);
                    uVar41 = uVar6 + 0x4e49ed8a ^ uVar41;
                    uVar6 = (uVar41 ^ 0xb1b5) * 0x4a58 - (uVar41 >> 7 | uVar41 << 0x19) ^ uVar6;
                    uVar41 = (uVar6 >> 0x1c | (uVar6 ^ 0xc81e) << 4) * 0xb1b5 -
                             (uVar6 >> 0x10 | uVar6 << 0x10) ^ uVar41;
                    uVar6 = (0xb1b54a58 - uVar41 >> 10 | (0xb1b54a58 - uVar41) * 0x400000) * 0xcb17
                            + (uVar41 >> 4 | uVar41 << 0x1c) ^ uVar6;
                    uVar41 = (uVar6 + 0x4e4ab5a8 >> 4 | (uVar6 + 0x4e4ab5a8) * 0x10000000) * 0xc81e
                             ^ (uVar6 >> 9 | uVar6 << 0x17) ^ uVar41;
                    uVar6 = ((uVar41 ^ 0xc81ecb17) >> 0x18 | (uVar41 ^ 0xc81ecb17) << 8) * 0x4a58 -
                            (uVar41 >> 0x1e | uVar41 << 2) ^ uVar6;
                    uVar41 = (0xc81ecb17 - uVar6 >> 0xb | (0xc81ecb17 - uVar6) * 0x200000) * 0xb1b5
                             - (uVar6 >> 0xc | uVar6 << 0x14) ^ uVar41;
                    uVar6 = uVar6 ^ (uVar41 ^ 0xb1b5) * 0xcb17 ^ uVar41 >> 8;
                    uVar36 = uVar6 ^ (uint)local_1198;
                    uVar41 = uVar6 ^ uVar41 ^ (uint)local_1170 ^ 0x79ab814f;
                    *(char *)(((undefined1 *)&(local_11d0)) + (-1)) = (char)uVar36;
                    *(char *)&((HINSTANCE__ *)(local_11d0))->unused = (char)uVar41;
                    *(char *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d0)) + (-2) + (3)))) = (char)(uVar36 >> 8);
                    *(char *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d0)) + (-1) + (3)))) = (char)(uVar41 >> 8);
                    *(char *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d0)) + (-2) + (2)))) = (char)(uVar36 >> 0x10);
                    *(char *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d0)) + (-1) + (2)))) = (char)(uVar41 >> 0x10);
                    *(char *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d0)) + (-2) + (1)))) = (char)(uVar36 >> 0x18);
                    *(char *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d0)) + (-1) + (1)))) = (char)(uVar41 >> 0x18);
                    local_1198 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1198), 4, 4),uVar44);
                    local_1170 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),uVar33);
                    local_11d0 = local_11d0 + 2;
                    local_1208 = (HMODULE)((longlong)&((HINSTANCE__ *)(local_1208))->unused + 1);
                  } while (local_1208 < pHVar34);
                }
                pHVar28 = (HMODULE)0x0;
                *(ulonglong *)((longlong)&((HINSTANCE__ *)(local_11e0))->unused + (longlong)&((HINSTANCE__ *)(local_1200))->unused) =
                     (ulonglong)local_11a8;
                local_f68 = local_11e0 + 2;
                local_11f8 = pHVar34;
                pvVar13 = GetProcessHeap();
                pHVar34 = HeapAlloc(pvVar13,8,0x30);
                local_11c8 = pHVar34;
                if (pHVar34 == (HMODULE)0x0) {
                  uVar41 = 0xc0000017;
LAB_180012c93:
                  local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),(uint)local_1180);
                  local_11f8 = pHVar19;
LAB_180012ca9:
                  uVar6 = uVar41;
                  pHVar19 = local_11f8;
                  local_1208 = pHVar14;
                  local_11f0 = pHVar11;
                  pvVar13 = GetProcessHeap();
                  HeapFree(pvVar13,0,local_1200);
                }
                else {
                  ((HINSTANCE__ *)(pHVar34))->unused = (int)local_11f0;
                  pvVar13 = GetProcessHeap();
                  pHVar18 = HeapAlloc(pvVar13,8,(ulonglong)local_11f0 & 0xffffffff);
                  if (pHVar18 == (HMODULE)0x0) {
                  }
                  else {
                    *(HMODULE *)(pHVar34 + 2) = pHVar18;
                    memcpy(pHVar18,local_1200,(ulonglong)local_11f0 & 0xffffffff);
                    local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),(uint)local_1180);
                    local_11e0 = local_1200;
                    pHVar34[4].unused = 0xa0;
                    local_11f8 = pHVar19;
                    local_11c8 = pHVar34;
                    pvVar13 = GetProcessHeap();
                    pHVar18 = HeapAlloc(pvVar13,8,0xa0);
                    if (pHVar18 != (HMODULE)0x0) {
                      *(HMODULE *)(pHVar34 + 6) = pHVar18;
                      uVar40 = uRam00000001800ad928;
                      local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),(uint)local_11d0);
                      local_1200 = local_11e0;
                      pHVar18 = *(HMODULE *)(pHVar34 + 6);
                      *(uchar **)pHVar18 = GhidraQ_WarbirdUmGetEncryptionCipher_EncryptionCipher;
                      *(undefined8 *)(pHVar18 + 2) = uVar40;
                      uVar40 = uRam00000001800ad938;
                      *(undefined8 *)(pHVar18 + 4) = _DAT_1800ad930;
                      *(undefined8 *)(pHVar18 + 6) = uVar40;
                      uVar40 = uRam00000001800ad948;
                      *(undefined8 *)(pHVar18 + 8) = _DAT_1800ad940;
                      *(undefined8 *)(pHVar18 + 10) = uVar40;
                      uVar40 = uRam00000001800ad958;
                      *(undefined8 *)(pHVar18 + 0xc) = _DAT_1800ad950;
                      *(undefined8 *)(pHVar18 + 0xe) = uVar40;
                      uVar40 = uRam00000001800ad968;
                      *(undefined8 *)(pHVar18 + 0x10) = _DAT_1800ad960;
                      *(undefined8 *)(pHVar18 + 0x12) = uVar40;
                      uVar40 = uRam00000001800ad978;
                      *(undefined8 *)(pHVar18 + 0x14) = _DAT_1800ad970;
                      *(undefined8 *)(pHVar18 + 0x16) = uVar40;
                      uVar40 = uRam00000001800ad988;
                      *(undefined8 *)(pHVar18 + 0x18) = _DAT_1800ad980;
                      *(undefined8 *)(pHVar18 + 0x1a) = uVar40;
                      uVar40 = uRam00000001800ad998;
                      *(undefined8 *)(pHVar18 + 0x1c) = _DAT_1800ad990;
                      *(undefined8 *)(pHVar18 + 0x1e) = uVar40;
                      uVar40 = uRam00000001800ad9a8;
                      *(undefined8 *)(pHVar18 + 0x20) = _DAT_1800ad9a0;
                      *(undefined8 *)(pHVar18 + 0x22) = uVar40;
                      iVar47 = iRam00000001800ad9bc;
                      iVar46 = iRam00000001800ad9b8;
                      iVar42 = iRam00000001800ad9b4;
                      pHVar18[0x24].unused = _DAT_1800ad9b0;
                      pHVar18[0x25].unused = iVar42;
                      pHVar18[0x26].unused = iVar46;
                      pHVar18[0x27].unused = iVar47;
                      pHVar34[8].unused = 8;
                      pvVar13 = GetProcessHeap();
                      pHVar18 = HeapAlloc(pvVar13,8,8);
                      if (pHVar18 != (HMODULE)0x0) {
                        *(HMODULE *)(pHVar34 + 10) = pHVar18;
                        *(__uint64 *)*(HMODULE *)(local_11c8 + 10) =
                             Gh_WarbirdUmGetEncryptionKey_l2_nEncryptionKey;
                        uVar41 = 0;
                        local_1150 = (HMODULE)0x0;
                        pHVar28 = local_11c8;
                        goto LAB_180012c93;
                      }
                      local_1200 = local_11e0;
                      local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),(uint)local_11d0);
                      pHVar19 = local_11f8;
                      local_11c8 = pHVar34;
                    }
                  }
                  uVar6 = 0xc0000017;
                  local_1150 = (HMODULE)0x0;
                  local_11f8 = *(HMODULE *)(local_11c8 + 2);
                  if (local_11f8 != (HMODULE)0x0) {
                    pvVar13 = GetProcessHeap();
                    HeapFree(pvVar13,0,local_11f8);
                    *(HMODULE *)(local_11c8 + 2) = (HMODULE)0x0;
                  }
                  local_11f8 = *(HMODULE *)(local_11c8 + 6);
                  if (local_11f8 != (HMODULE)0x0) {
                    pvVar13 = GetProcessHeap();
                    HeapFree(pvVar13,0,local_11f8);
                    *(HMODULE *)(local_11c8 + 6) = (HMODULE)0x0;
                  }
                  local_11f8 = *(HMODULE *)(local_11c8 + 10);
                  if (local_11f8 != (HMODULE)0x0) {
                    pvVar13 = GetProcessHeap();
                    HeapFree(pvVar13,0,local_11f8);
                    *(HMODULE *)(local_11c8 + 10) = (HMODULE)0x0;
                  }
                  pvVar13 = GetProcessHeap();
                  HeapFree(pvVar13,0,local_11c8);
                  local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),(uint)local_1180);
                  uVar41 = 0xc0000017;
                  local_1208 = pHVar14;
                  local_11f8 = pHVar19;
                  local_11f0 = pHVar11;
                  if (local_1200 != (HMODULE)0x0) goto LAB_180012ca9;
                }
                if (local_1150 != (HMODULE)0x0) {
                  local_1200 = *(HMODULE *)(local_1150 + 2);
                  if (local_1200 != (HMODULE)0x0) {
                    pvVar13 = GetProcessHeap();
                    HeapFree(pvVar13,0,local_1200);
                    *(HMODULE *)(local_1150 + 2) = (HMODULE)0x0;
                  }
                  local_1200 = *(HMODULE *)(local_1150 + 6);
                  if (local_1200 != (HMODULE)0x0) {
                    pvVar13 = GetProcessHeap();
                    HeapFree(pvVar13,0,local_1200);
                    *(HMODULE *)(local_1150 + 6) = (HMODULE)0x0;
                  }
                  local_1200 = *(HMODULE *)(local_1150 + 10);
                  if (local_1200 != (HMODULE)0x0) {
                    pvVar13 = GetProcessHeap();
                    HeapFree(pvVar13,0,local_1200);
                    *(HMODULE *)(local_1150 + 10) = (HMODULE)0x0;
                  }
                  pvVar13 = GetProcessHeap();
                  HeapFree(pvVar13,0,local_1150);
                }
                uVar6 = uVar6 | 0x10000000;
                local_1200 = pHVar28;
                if ((int)uVar6 < 0) goto LAB_180014cc9;
                local_10b4 = 0;
                local_1150 = pHVar28 + 8;
                iVar42 = ((HINSTANCE__ *)(local_1150))->unused;
                local_11c8 = pHVar28 + 4;
                iVar46 = ((HINSTANCE__ *)(local_11c8))->unused;
                local_10b0 = 4;
                local_11e0 = pHVar28;
                uVar6 = RtlUIntAdd(4,((HINSTANCE__ *)(pHVar28))->unused,&local_10b0);
                if (((((int)uVar6 < 0) ||
                     (uVar6 = RtlUIntAdd(local_10b0,4,&local_10b0), (int)uVar6 < 0)) ||
                    (uVar6 = RtlUIntAdd(local_10b0,iVar46,&local_10b0), (int)uVar6 < 0)) ||
                   ((uVar6 = RtlUIntAdd(local_10b0,4,&local_10b0), (int)uVar6 < 0 ||
                    (uVar6 = RtlUIntAdd(local_10b0,iVar42,&local_10b0), (int)uVar6 < 0)))) {
                  if (-1 < (int)uVar6) goto LAB_180012eb5;
LAB_18001314a:
                  pHVar34 = (HMODULE)0x0;
                  iVar42 = (uint)local_1180;
LAB_180013154:
                  uVar6 = uVar6 | 0x10000000;
                  if ((int)uVar6 < 0) goto LAB_180014cc9;
                  local_11d0 = (HMODULE)((ulonglong)local_11d0 & 0xffffffff00000000);
                  local_10ac = 8;
                  pHVar18 = pHVar34;
                  uVar6 = RtlUIntAdd(8,iVar42,&local_10ac);
                  uVar6 = uVar6 | 0x10000000;
                  if (-1 < (int)uVar6) {
                    local_10a8 = 0;
                    uVar41 = local_10ac + 7 & 0xfffffff8;
                    if (uVar41 < local_10ac) {
                      uVar6 = 0xc0000095;
                    }
                    else {
                      pHVar34 = pHVar18;
                      local_11d8 = pHVar18;
                      local_10a8 = uVar41;
                      uVar6 = RtlUIntAdd(uVar41,8,&local_10a8);
                      if (-1 < (int)uVar6) {
                        local_11d8 = pHVar34;
                        if ((local_da0 == (uint *)0x0) || (local_da8 < 2)) {
LAB_180013229:
                          uVar6 = 0xc000000d;
                        }
                        else {
                          local_f58 = local_da0;
                          for (iVar42 = 0; iVar42 == 0; iVar42 = iVar42 + 1) {
                            uVar30 = (ulonglong)*local_f58;
                            uVar6 = RtlULongLongAdd((ulonglong)local_f58,4,(ulonglong *)&local_f58);
                            if ((int)uVar6 < 0) goto LAB_180014cc9;
                            uVar6 = RtlULongLongAdd((ulonglong)local_f58,uVar30 & 0xffffffff,
                                                    (ulonglong *)&local_f58);
                            if ((int)uVar6 < 0) goto LAB_180014cc9;
                          }
                          local_11c8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),*local_f58);
                          uVar6 = RtlULongLongAdd((ulonglong)local_f58,4,(ulonglong *)&local_f58);
                          if (-1 < (int)uVar6) {
                            if ((local_da0 == (uint *)0x0) || (local_da8 < 3)) goto LAB_180013229;
                            local_f50 = local_da0;
                            for (uVar41 = 0; uVar41 < 2; uVar41 = uVar41 + 1) {
                              uVar30 = (ulonglong)*local_f50;
                              uVar6 = RtlULongLongAdd((ulonglong)local_f50,4,(ulonglong *)&local_f50
                                                     );
                              if ((int)uVar6 < 0) goto LAB_180014cc9;
                              uVar6 = RtlULongLongAdd((ulonglong)local_f50,uVar30 & 0xffffffff,
                                                      (ulonglong *)&local_f50);
                              if ((int)uVar6 < 0) goto LAB_180014cc9;
                            }
                            uVar41 = *local_f50;
                            uVar6 = RtlULongLongAdd((ulonglong)local_f50,4,(ulonglong *)&local_f50);
                            if ((int)uVar6 < 0) goto LAB_180014cc9;
                            local_10a4 = 4;
                            uVar6 = RtlUIntAdd(4,local_10a8,&local_10a4);
                            if (((int)uVar6 < 0) ||
                               (uVar6 = RtlUIntAdd(local_10a4,4,&local_10a4), (int)uVar6 < 0)) {
LAB_180013407:
                              if ((int)uVar6 < 0) goto LAB_180014cc9;
                              uVar41 = (uint)local_11d0;
                            }
                            else {
                              uVar6 = RtlUIntAdd(local_10a4,(uint)local_11c8,&local_10a4);
                              if (((int)uVar6 < 0) ||
                                 ((uVar6 = RtlUIntAdd(local_10a4,4,&local_10a4), (int)uVar6 < 0 ||
                                  (uVar6 = RtlUIntAdd(local_10a4,uVar41,&local_10a4), (int)uVar6 < 0
                                  )))) goto LAB_180013407;
                              uVar41 = local_10a4;
                            }
                            if (uVar41 < 0x400001) {
                              local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),uVar41);
                              goto LAB_18001343b;
                            }
                            uVar6 = 0x8000ffff;
                          }
                        }
                      }
                    }
                    goto LAB_180014cc9;
                  }
                  if ((int)uVar6 < 0) goto LAB_180014cc9;
LAB_18001343b:
                  local_1208 = pHVar19;
                  local_1200 = pHVar14;
                  local_11f8 = pHVar34;
                  local_11f0 = pHVar11;
                  local_11e0 = pHVar28;
                  pvVar13 = GetProcessHeap();
                  pHVar18 = HeapAlloc(pvVar13,8,(ulonglong)local_1138 & 0xffffffff);
                  local_1150 = pHVar18;
                  if (pHVar18 == (HMODULE)0x0) goto LAB_18001348f;
                  local_c58 = (HMODULE)0x0;
                  pHStack_c50 = (HMODULE)0x0;
                  local_c48 = 0;
                  uStack_c40 = 0;
                  local_f48 = (HMODULE)0x0;
                  if (pHVar34 == (HMODULE)0x0) {
                    uVar6 = 0x80070057;
                    local_11b8 = pHVar18;
LAB_180013581:
                    local_11d8 = local_11f8;
                    goto LAB_180014cc9;
                  }
                  local_c48 = CONCAT44((uint)local_1138,(int)local_1148);
                  uStack_c40 = 0;
                  local_c58 = pHVar34;
                  pHStack_c50 = pHVar18;
                  BVar10 = GetModuleHandleExW(1,L"ntdll.dll",&local_f48);
                  if (BVar10 == 0) {
                    uVar6 = GetLastError();
                    if (0 < (int)uVar6) {
                      uVar6 = uVar6 & 0xffff | 0x80070000;
                    }
                    if (-1 < (int)uVar6) {
                      uVar6 = 0x80004005;
                    }
LAB_18001355e:
                    pHVar28 = local_11e0;
                    if (uVar6 == 0xd0000023) {
                      uVar6 = 0x8007007a;
                      local_11b8 = pHVar18;
                      goto LAB_180013581;
                    }
                    local_11d8 = local_11f8;
                    local_11b8 = pHVar18;
                    if ((int)uVar6 < 0) goto LAB_180014cc9;
                    pHVar34 = local_1150;
                    uVar41 = (uint)local_1138;
                  }
                  else {
                    pFVar21 = GetProcAddress(local_f48,"NtQuerySystemInformation");
                    if (pFVar21 == (FARPROC)0x0) {
                      uVar6 = GetLastError();
                      if (0 < (int)uVar6) {
                        uVar6 = uVar6 & 0xffff | 0x80070000;
                      }
                      if (-1 < (int)uVar6) {
                        uVar6 = 0x80004005;
                      }
                      goto LAB_18001355e;
                    }
                    IVar22 = (((code *)pFVar21))(0x86,&local_c58);
                    uVar6 = (uint)IVar22 | 0x10000000;
                    if ((int)uVar6 < 0) goto LAB_18001355e;
                    local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),GhidraSub((void *)&(local_c48), 4, 4));
                    pHVar34 = pHVar18;
                    uVar41 = GhidraSub((void *)&(local_c48), 4, 4);
                  }
                  local_11b0 = (HMODULE)0x0;
                  local_10a0 = 0;
                  pHVar18 = local_11f8;
                  local_f40 = pHVar34;
                  if (uVar41 < 4) goto LAB_1800136ac;
                  local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),((HINSTANCE__ *)(pHVar34))->unused);
                  uVar6 = RtlULongLongAdd((ulonglong)pHVar34,4,(ulonglong *)&local_f40);
                  pHVar11 = local_11f0;
                  local_1180 = local_11e0;
                  local_11d8 = pHVar18;
                  local_1198 = pHVar19;
                  if ((int)uVar6 < 0) {
LAB_18001409b:
                    pHVar18 = (HMODULE)0x0;
                    pHVar19 = local_1198;
                    pHVar28 = local_1180;
                    local_11e0 = local_1180;
                    local_11b8 = pHVar34;
                  }
                  else {
                    local_11b8 = pHVar34;
                    uVar6 = RtlUIntAdd(0,4,&local_10a0);
                    local_1180 = local_11e0;
                    local_11d8 = pHVar18;
                    local_1198 = pHVar19;
                    if ((int)uVar6 < 0) goto LAB_18001409b;
                    if ((uint)local_1138 - local_10a0 < (uint)local_11d0) goto LAB_1800136ac;
                    local_1170 = local_f40;
                    local_11b8 = pHVar34;
                    local_1148 = (ulonglong)local_11d0 & 0xffffffff;
                    uVar6 = RtlULongLongAdd((ulonglong)local_f40,(ulonglong)local_11d0 & 0xffffffff,
                                            (ulonglong *)&local_f40);
                    local_1180 = local_11e0;
                    local_11d8 = pHVar18;
                    local_1198 = pHVar19;
                    if ((int)uVar6 < 0) goto LAB_18001409b;
                    local_11b8 = pHVar34;
                    uVar6 = RtlUIntAdd(local_10a0,(uint)local_11d0,&local_10a0);
                    local_1180 = local_11e0;
                    local_11d8 = pHVar18;
                    local_1198 = pHVar19;
                    if ((int)uVar6 < 0) goto LAB_18001409b;
                    if ((uint)local_1138 - local_10a0 < 4) goto LAB_1800136ac;
                    local_11c8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),((HINSTANCE__ *)(local_f40))->unused);
                    local_11b8 = pHVar34;
                    uVar6 = RtlULongLongAdd((ulonglong)local_f40,4,(ulonglong *)&local_f40);
                    local_1180 = local_11e0;
                    local_11d8 = pHVar18;
                    local_1198 = pHVar19;
                    if ((int)uVar6 < 0) goto LAB_18001409b;
                    local_11b8 = pHVar34;
                    uVar6 = RtlUIntAdd(local_10a0,4,&local_10a0);
                    local_1180 = local_11e0;
                    local_11d8 = pHVar18;
                    local_1198 = pHVar19;
                    if ((int)uVar6 < 0) goto LAB_18001409b;
                    if ((uint)local_1138 - local_10a0 < (uint)local_11c8) goto LAB_1800136ac;
                    local_11c0 = local_f40;
                    local_11b8 = pHVar34;
                    local_1158 = (HMODULE)((ulonglong)local_11c8 & 0xffffffff);
                    uVar6 = RtlULongLongAdd((ulonglong)local_f40,
                                            (longlong)((ulonglong)local_11c8 & 0xffffffff),
                                            (ulonglong *)&local_f40);
                    local_1180 = local_11e0;
                    local_11d8 = pHVar18;
                    local_1198 = pHVar19;
                    if ((int)uVar6 < 0) goto LAB_18001409b;
                    local_11b8 = pHVar34;
                    uVar6 = RtlUIntAdd(local_10a0,(uint)local_11c8,&local_10a0);
                    local_1180 = local_11e0;
                    local_11d8 = pHVar18;
                    local_1198 = pHVar19;
                    if ((int)uVar6 < 0) goto LAB_18001409b;
                    if ((uint)local_1138 - local_10a0 < 4) goto LAB_1800136ac;
                    local_1190 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),((HINSTANCE__ *)(local_f40))->unused);
                    local_11b8 = pHVar34;
                    uVar6 = RtlULongLongAdd((ulonglong)local_f40,4,(ulonglong *)&local_f40);
                    local_1180 = local_11e0;
                    local_11d8 = pHVar18;
                    local_1198 = pHVar19;
                    if ((int)uVar6 < 0) goto LAB_18001409b;
                    local_11b8 = pHVar34;
                    uVar6 = RtlUIntAdd(local_10a0,4,&local_10a0);
                    local_1180 = local_11e0;
                    local_11d8 = pHVar18;
                    local_1198 = pHVar19;
                    if ((int)uVar6 < 0) goto LAB_18001409b;
                    if ((uint)local_1138 - local_10a0 < (uint)local_1190) goto LAB_1800136ac;
                    local_11b8 = pHVar34;
                    uVar6 = RtlUIntAdd(local_10a0,(uint)local_1190,&local_10a0);
                    local_1180 = local_11e0;
                    local_11d8 = pHVar18;
                    local_1198 = pHVar19;
                    if ((int)uVar6 < 0) goto LAB_18001409b;
                    if ((uint)local_1138 != local_10a0) {
LAB_1800136ac:
                      uVar6 = 0xd000003e;
                      pHVar28 = local_11e0;
                      local_11d8 = pHVar18;
                      local_11b8 = pHVar34;
                      goto LAB_180014cc9;
                    }
                    if ((ulonglong)((uint)local_11c8 + (uint)local_11d0 + (uint)local_1190) + 0xc !=
                        ((ulonglong)local_1138 & 0xffffffff)) goto LAB_1800136ac;
                    local_11b8 = pHVar34;
                    pvVar13 = GetProcessHeap();
                    local_1138 = HeapAlloc(pvVar13,8,0x30);
                    pHVar28 = local_11e0;
                    pHVar14 = local_1200;
                    pHVar19 = local_1208;
                    if (local_1138 == (HMODULE)0x0) {
                      uVar6 = 0xd0000017;
                      local_11b8 = pHVar34;
                      goto LAB_180013581;
                    }
                    local_11d8 = local_11f8;
                    local_1198 = local_1208;
                    local_1180 = local_11e0;
                    local_11b8 = local_1150;
                    if (local_1170 == (HMODULE)0x0) {
                      ((HINSTANCE__ *)(local_1138))->unused = 0;
                      *(HMODULE *)(local_1138 + 2) = (HMODULE)0x0;
LAB_180013c9c:
                      local_1188 = local_1138;
                      if (local_11c0 == (HMODULE)0x0) {
                        (((undefined1 *)(&(local_1138)))[4]) = 0;
                        *(HMODULE *)(local_1138 + 6) = (HMODULE)0x0;
                      }
                      else {
                        (((undefined1 *)(&(local_1138)))[4]) = (uint)local_11c8;
                        pvVar13 = GetProcessHeap();
                        pHVar34 = HeapAlloc(pvVar13,8,(SIZE_T)local_1158);
                        if (pHVar34 == (HMODULE)0x0) goto LAB_180013db5;
                        *(HMODULE *)(local_1138 + 6) = pHVar34;
                        memcpy(pHVar34,local_11c0,(size_t)local_1158);
                        local_1180 = pHVar28;
                        local_1198 = pHVar19;
                      }
                      pHVar34 = local_1190;
                      if (local_f40 == (HMODULE)0x0) {
                        (((undefined1 *)(&(local_1138)))[8]) = 0;
                        *(HMODULE *)(local_1138 + 10) = (HMODULE)0x0;
                        pHVar34 = local_1188;
                      }
                      else {
                        uVar30 = (ulonglong)local_1190 & 0xffffffff;
                        (((undefined1 *)(&(local_1138)))[8]) = (uint)local_1190;
                        pvVar13 = GetProcessHeap();
                        local_1158 = (HMODULE)uVar30;
                        pHVar34 = HeapAlloc(pvVar13,8,(ulonglong)pHVar34 & 0xffffffff);
                        if (pHVar34 == (HMODULE)0x0) goto LAB_180013db5;
                        *(HMODULE *)(local_1138 + 10) = pHVar34;
                        memcpy(pHVar34,local_f40,(size_t)local_1158);
                        local_1180 = pHVar28;
                        local_1198 = pHVar19;
                        pHVar34 = local_1188;
                      }
                      uVar6 = 0;
                      local_11b0 = pHVar34;
                    }
                    else {
                      ((HINSTANCE__ *)(local_1138))->unused = (uint)local_11d0;
                      pvVar13 = GetProcessHeap();
                      pHVar34 = HeapAlloc(pvVar13,8,local_1148);
                      if (pHVar34 != (HMODULE)0x0) {
                        *(HMODULE *)(local_1138 + 2) = pHVar34;
                        memcpy(pHVar34,local_1170,local_1148);
                        goto LAB_180013c9c;
                      }
                      local_1188 = local_1138;
                      local_11b8 = local_1150;
                      local_1180 = pHVar28;
                      local_1198 = pHVar19;
                      local_11d8 = local_11f8;
LAB_180013db5:
                      uVar6 = 0xc0000017;
                      local_1158 = *(HMODULE *)(local_1188 + 2);
                      if (local_1158 != (HMODULE)0x0) {
                        pvVar13 = GetProcessHeap();
                        HeapFree(pvVar13,0,local_1158);
                        *(HMODULE *)(local_1188 + 2) = (HMODULE)0x0;
                      }
                      local_1158 = *(HMODULE *)(local_1188 + 6);
                      if (local_1158 != (HMODULE)0x0) {
                        pvVar13 = GetProcessHeap();
                        HeapFree(pvVar13,0,local_1158);
                        *(HMODULE *)(local_1188 + 6) = (HMODULE)0x0;
                      }
                      local_1158 = *(HMODULE *)(local_1188 + 10);
                      if (local_1158 != (HMODULE)0x0) {
                        pvVar13 = GetProcessHeap();
                        HeapFree(pvVar13,0,local_1158);
                        *(HMODULE *)(local_1188 + 10) = (HMODULE)0x0;
                      }
                      pvVar13 = GetProcessHeap();
                      HeapFree(pvVar13,0,local_1188);
                      pHVar34 = (HMODULE)0x0;
                    }
                    lpMem = local_11b0;
                    local_1158 = local_11d8;
                    local_11c0 = pHVar19;
                    local_1200 = pHVar28;
                    local_11f0 = local_11b8;
                    if ((int)uVar6 < 0) {
                      pHVar18 = (HMODULE)0x0;
                      local_1188 = (HMODULE)0x0;
                      local_1180 = pHVar28;
                      local_1198 = pHVar19;
                      if (pHVar34 != (HMODULE)0x0) {
                        pHVar19 = *(HMODULE *)(local_11b0 + 2);
                        if (pHVar19 != (HMODULE)0x0) {
                          pvVar13 = GetProcessHeap();
                          HeapFree(pvVar13,0,pHVar19);
                          *(HMODULE *)(lpMem + 2) = (HMODULE)0x0;
                        }
                        pHVar19 = *(HMODULE *)(lpMem + 6);
                        if (pHVar19 != (HMODULE)0x0) {
                          pvVar13 = GetProcessHeap();
                          HeapFree(pvVar13,0,pHVar19);
                          *(HMODULE *)(lpMem + 6) = (HMODULE)0x0;
                        }
                        pHVar19 = *(HMODULE *)(lpMem + 10);
                        if (pHVar19 != (HMODULE)0x0) {
                          pvVar13 = GetProcessHeap();
                          HeapFree(pvVar13,0,pHVar19);
                          *(HMODULE *)(lpMem + 10) = (HMODULE)0x0;
                        }
                        pvVar13 = GetProcessHeap();
                        HeapFree(pvVar13,0,lpMem);
                        pHVar18 = (HMODULE)0x0;
                        local_1188 = (HMODULE)0x0;
                        local_11b8 = local_11f0;
                        local_1180 = local_1200;
                        local_1198 = local_11c0;
                        local_11d8 = local_1158;
                        pHVar19 = local_11c0;
                        pHVar28 = local_1200;
                      }
                    }
                    else {
                      pHVar18 = pHVar34;
                      local_1188 = pHVar34;
                    }
                  }
                  uVar6 = uVar6 | 0x10000000;
                  if ((int)uVar6 < 0) goto LAB_180014cc9;
                  if (((pHVar18 == (HMODULE)0x0) ||
                      (local_1158 = *(HMODULE *)(pHVar18 + 2), local_1158 == (HMODULE)0x0)) ||
                     (((HINSTANCE__ *)(pHVar18))->unused == 0)) {
                    uVar6 = 0xd000000d;
                    goto LAB_180014cc9;
                  }
                  pHVar18 = (HMODULE)((ulonglong)(uint)((HINSTANCE__ *)(pHVar18))->unused - 8);
                  local_11c0 = pHVar18;
                  pHVar34 = MemoryAlloc((__uint64)pHVar18);
                  local_11f8 = pHVar34;
                  if (pHVar34 == (HMODULE)0x0) {
LAB_18001476e:
                    local_11a0 = (HMODULE)0x0;
                    uVar6 = 0xd0000001;
                    goto LAB_180014cc9;
                  }
                  bVar23 = 0;
                  local_1208 = local_1158;
                  uVar41 = (uint)pHVar18 & 7;
                  local_11f0 = (HMODULE)(ulonglong)uVar41;
                  uVar6 = 0;
                  local_1200 = pHVar34;
                  if (((ulonglong)pHVar18 & 7) == 0) {
                    local_11c8 = (HMODULE)((ulonglong)GhidraSub((void *)&(local_11c8), 4, 4) << 0x20);
                    local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),0xffffffff);
                    uVar36 = 0;
                  }
                  else {
                    local_11d0 = (HMODULE)((ulonglong)GhidraSub((void *)&(local_11d0), 4, 4) << 0x20);
                    uVar33 = 0;
                    local_11c8 = (HMODULE)((ulonglong)GhidraSub((void *)&(local_11c8), 4, 4) << 0x20);
                    if (((ulonglong)pHVar18 & 7) != 0) {
                      local_1190 = (HMODULE)((ulonglong)local_1190 & 0xffffffff00000000);
                      local_11b0 = (HMODULE)((ulonglong)local_11b0 & 0xffffffff00000000);
                      iVar42 = 0;
                      local_1170 = (HMODULE)((ulonglong)local_1170 & 0xffffffff00000000);
                      do {
                        piVar17 = &((HINSTANCE__ *)(local_1208))->unused;
                        local_1208 = (HMODULE)((longlong)&((HINSTANCE__ *)(local_1208))->unused + 1);
                        uVar36 = (uint)(byte)*piVar17;
                        if (iVar42 < 4) {
                          uVar33 = (uint)local_11c8 |
                                   uVar36 << (('\x03' - (char)local_1190) * '\b' & 0x1fU);
                          local_11c8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),uVar33);
                        }
                        else {
                          uVar6 = uVar6 | uVar36 << (('\a' - (char)local_11b0) * '\b' & 0x1fU);
                          local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),uVar6);
                          uVar33 = (uint)local_11c8;
                        }
                        if (3 < iVar42) {
                          iVar42 = (uint)local_1170;
                        }
                        iVar42 = iVar42 + 1;
                        local_1190 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),iVar42);
                        local_11b0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b0), 4, 4),iVar42);
                        local_1170 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),iVar42);
                      } while (iVar42 < (int)uVar41);
                    }
                    uVar36 = uVar33 ^ 0x92f65a5;
                    local_1190 = (HMODULE)(CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),uVar33) ^ 0x92f65a5);
                    local_11b0 = (HMODULE)(CONCAT44(GhidraSub((void *)&(local_11b0), 4, 4),uVar33) ^ 0x92f65a5);
                    local_1170 = (HMODULE)(CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),uVar6) ^ 0x699a899c);
                    if (((ulonglong)pHVar18 & 7) != 0) {
                      iVar42 = 0;
                      local_1148 = local_1148 & 0xffffffff00000000;
                      do {
                        pHVar18 = (HMODULE)((longlong)&((HINSTANCE__ *)(local_1200))->unused + 1);
                        if (iVar42 < 4) {
                          uVar33 = uVar36 >> 0x18 | (uint)local_11b0 << 8;
                          local_11b0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b0), 4, 4),uVar33);
                          uVar36 = uVar33;
                        }
                        else {
                          uVar33 = (uint)local_1170 >> 0x18 | (uint)local_1170 << 8;
                          local_1170 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),uVar33);
                          uVar36 = (uint)local_11b0;
                        }
                        *(char *)&((HINSTANCE__ *)(local_1200))->unused = (char)uVar33;
                        if (3 < iVar42) {
                          iVar42 = (uint)local_1148;
                        }
                        iVar42 = iVar42 + 1;
                        local_1148 = CONCAT44(GhidraSub((void *)&(local_1148), 4, 4),iVar42);
                        local_1200 = pHVar18;
                      } while (iVar42 < (int)uVar41);
                      uVar36 = (uint)local_1190;
                      local_1198 = pHVar19;
                      local_1180 = pHVar28;
                    }
                    if (uVar41 < 5) {
                      uVar6 = 0;
                      if (uVar41 < 4) {
                        bVar24 = ('\x04' - (char)uVar41) * '\b';
                        uVar36 = (uVar36 >> (bVar24 & 0x1f)) << (bVar24 & 0x1f);
                      }
                    }
                    else {
                      bVar24 = ('\b' - (char)uVar41) * '\b';
                      uVar6 = ((uVar6 ^ 0x699a899c) >> (bVar24 & 0x1f)) << (bVar24 & 0x1f);
                    }
                  }
                  pHVar28 = local_1180;
                  pHVar19 = local_1198;
                  pHVar18 = local_1200;
                  if ((HMODULE)((ulonglong)local_11c0 >> 3) != (HMODULE)0x0) {
                    local_1200 = (HMODULE)0x0;
                    local_11f0 = (HMODULE)((longlong)&pHVar18[1].unused + 3);
                    puVar25 = (undefined1 *)((longlong)&((HINSTANCE__ *)(local_1208))->unused + 2);
                    do {
                      uVar44 = CONCAT31(CONCAT21(CONCAT11((char)((HINSTANCE__ *)(puVar25 + -2))->
                                                                unused,puVar25[-1]),*puVar25),
                                        puVar25[1]);
                      uVar43 = CONCAT31(CONCAT21(CONCAT11(puVar25[2],puVar25[3]),puVar25[4]),
                                        puVar25[5]);
                      uVar36 = uVar36 ^ uVar44;
                      puVar25 = puVar25 + 8;
                      uVar33 = uVar43 ^ uVar6 ^ uVar36 ^ 0xac987321;
                      uVar36 = (uVar33 + 0x54969fa2 >> 0x1b | (uVar33 + 0x54969fa2) * 0x20) * 0x137f
                               + (uVar33 >> 0x16 | uVar33 << 10) ^ uVar36;
                      uVar33 = (uVar36 + 0x7f1137f >> 9 | (uVar36 + 0x7f1137f) * 0x800000) * 0xab69
                               - (uVar36 >> 0x1e | uVar36 << 2) ^ uVar33;
                      uVar36 = (uVar33 * 0x605e - (uVar33 >> 0xd)) + 0xf8a9375e ^ uVar36;
                      uVar33 = uVar33 ^ (uVar36 >> 0x1a | (uVar36 ^ 0xab69) << 6) * 0x7f1 -
                                        (uVar36 >> 0x1e | uVar36 << 2);
                      uVar36 = 0x7f1137f - (uVar33 ^ 0xab69605e) ^ uVar36;
                      uVar33 = (uVar36 >> 6 | uVar36 << 0x1a) ^ (uVar36 ^ 0x137f) * 0xab69 ^ uVar33;
                      uVar36 = (uVar33 + 0x7f1137f >> 0xf | (uVar33 + 0x7f1137f) * 0x20000) * 0x605e
                               + (uVar33 >> 0x1e | uVar33 << 2) ^ uVar36;
                      uVar33 = (uVar36 + 0x54969fa2 >> 0xe | (uVar36 + 0x54969fa2) * 0x40000) *
                               0x7f1 - (uVar36 >> 0x18 | uVar36 << 8) ^ uVar33;
                      uVar36 = ((uVar33 ^ 0xab69605e) >> 0xc | (uVar33 ^ 0xab69605e) << 0x14) *
                               0x137f ^ (uVar33 >> 10 | uVar33 << 0x16) ^ uVar36;
                      uVar33 = (uVar36 ^ 0x7f1) * 0xab69 ^ uVar36 >> 10 ^ uVar33;
                      uVar41 = ~uVar33;
                      uVar36 = uVar36 ^ ((uVar41 >> 5 | uVar41 << 0x1b) + 0x605e) * 0x7f1;
                      uVar33 = uVar36 - 0x7f1 ^ uVar33;
                      uVar6 = uVar33 ^ 0xab69605e;
                      uVar33 = uVar33 ^ 0xab6967af;
                      uVar36 = uVar36 ^ (uVar33 >> 0x1e | uVar33 << 2) * 0x137f + (uVar6 >> 2);
                      uVar6 = uVar6 ^ (uVar36 + 0xf80eec81 >> 6 | (uVar36 + 0xf80eec81) * 0x4000000)
                                      * 0xab69 + (uVar36 >> 0x19 | uVar36 << 7);
                      uVar36 = uVar36 ^ (uVar6 >> 9 | uVar6 << 0x17) + (uVar6 ^ 0x137f) * 0x605e;
                      uVar6 = uVar6 ^ (uVar36 >> 0x1b | (uVar36 ^ 0xab69) << 5) * 0x7f1 +
                                      (uVar36 >> 0x19 | uVar36 << 7);
                      uVar41 = uVar6 ^ uVar36 ^ 0xac987321;
                      uVar6 = uVar6 ^ (uVar41 >> 3 | uVar41 << 0x1d) * 0x137f + 0xf2f22be9;
                      uVar41 = (uVar6 + 0xf80eec81 >> 1) * 0x605e - (uVar6 >> 6 | uVar6 << 0x1a) ^
                               uVar41;
                      uVar6 = uVar6 ^ (uVar41 + 0xab69605e >> 0x1d | (uVar41 + 0xab69605e) * 8) *
                                      0x7f1 + (uVar41 >> 0x12 | uVar41 << 0xe);
                      uVar41 = uVar41 ^ (uVar6 + 0xab69605e >> 0x11 | (uVar6 + 0xab69605e) * 0x8000)
                                        * 0x137f - (uVar6 >> 0xe | uVar6 << 0x12);
                      uVar6 = uVar6 ^ (uVar41 ^ 0x605e) * 0xab69 ^ uVar41 >> 3;
                      uVar36 = (uVar6 >> 0x1c | (uVar6 ^ 0x7f1137f) << 4) * 0x605e ^
                               (uVar6 >> 0x1e | uVar6 << 2) ^ uVar41 ^ (uint)local_11c8;
                      uVar6 = uVar6 ^ (uint)local_11d0;
                      *(char *)&local_11f0[-1].unused = (char)uVar36;
                      *(char *)&((HINSTANCE__ *)(local_11f0))->unused = (char)uVar6;
                      *(char *)((longlong)&local_11f0[-2].unused + 3) = (char)(uVar36 >> 8);
                      *(char *)((longlong)&local_11f0[-1].unused + 3) = (char)(uVar6 >> 8);
                      *(char *)((longlong)&local_11f0[-2].unused + 2) = (char)(uVar36 >> 0x10);
                      *(char *)((longlong)&local_11f0[-1].unused + 2) = (char)(uVar6 >> 0x10);
                      *(char *)((longlong)&local_11f0[-2].unused + 1) = (char)(uVar36 >> 0x18);
                      *(char *)((longlong)&local_11f0[-1].unused + 1) = (char)(uVar6 >> 0x18);
                      local_11c8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),uVar44);
                      local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),uVar43);
                      local_11f0 = local_11f0 + 2;
                      local_1200 = (HMODULE)((longlong)&((HINSTANCE__ *)(local_1200))->unused + 1);
                    } while (local_1200 < (HMODULE)((ulonglong)local_11c0 >> 3));
                  }
                  if (local_11c0 != (HMODULE)0x0) {
                    pHVar18 = (HMODULE)0x0;
                    do {
                      bVar23 = bVar23 ^ *(byte *)((longlong)&((HINSTANCE__ *)(pHVar34))->unused +
                                                 (longlong)&((HINSTANCE__ *)(pHVar18))->unused);
                      pHVar18 = (HMODULE)((longlong)&((HINSTANCE__ *)(pHVar18))->unused + 1);
                    } while (pHVar18 < local_11c0);
                  }
                  local_11f8 = local_11d8;
                  local_1208 = local_1198;
                  local_11e0 = local_1180;
                  if ((ulonglong)bVar23 !=
                      *(ulonglong *)((longlong)&((HINSTANCE__ *)(local_1158))->unused + (longlong)&((HINSTANCE__ *)(local_11c0))->unused))
                  {
                    MemoryFree(pHVar34);
                    goto LAB_18001476e;
                  }
                  local_109c = 0;
                  local_f28 = pHVar34;
                  if ((uint)local_11c0 < 4) goto LAB_180014c91;
                  local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),((HINSTANCE__ *)(pHVar34))->unused);
                  uVar6 = RtlULongLongAdd((ulonglong)pHVar34,4,(ulonglong *)&local_f28);
                  local_11d8 = local_11f8;
                  local_11a0 = pHVar34;
                  if (-1 < (int)uVar6) {
                    uVar6 = RtlUIntAdd(0,4,&local_109c);
                    local_11d8 = local_11f8;
                    local_11a0 = pHVar34;
                    if (-1 < (int)uVar6) {
                      if ((int)local_11c0 - local_109c < 4) goto LAB_180014c91;
                      local_11c8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),((HINSTANCE__ *)(local_f28))->unused);
                      uVar6 = RtlULongLongAdd((ulonglong)local_f28,4,(ulonglong *)&local_f28);
                      local_11d8 = local_11f8;
                      local_11a0 = pHVar34;
                      if (-1 < (int)uVar6) {
                        uVar6 = RtlUIntAdd(local_109c,4,&local_109c);
                        local_11d8 = local_11f8;
                        local_11a0 = pHVar34;
                        if (-1 < (int)uVar6) {
                          if ((int)local_11c0 - local_109c < (uint)local_11c8) {
LAB_180014c91:
                            local_11d8 = local_11f8;
                            local_11a0 = pHVar34;
LAB_180014cb6:
                            uVar6 = 0xc000003e;
                          }
                          else {
                            uVar6 = RtlUIntAdd(local_109c,(uint)local_11c8,&local_109c);
                            pHVar18 = local_1208;
                            local_11d8 = local_11f8;
                            pHVar28 = local_11e0;
                            local_11a0 = pHVar34;
                            if ((int)uVar6 < 0) goto LAB_180014cc4;
                            if (((undefined1 *)
                                 ((longlong)&((HINSTANCE__ *)(pHVar34))->unused + ((ulonglong)local_11c0 & 0xffffffff))
                                 < (undefined1 *)
                                   ((longlong)&((HINSTANCE__ *)(local_f28))->unused +
                                   ((ulonglong)local_11c8 & 0xffffffff))) ||
                               ((undefined1 *)0x7 <
                                (undefined1 *)
                                ((longlong)pHVar34 +
                                ((ulonglong)local_11c0 & 0xffffffff) +
                                (-((ulonglong)local_11c8 & 0xffffffff) - (longlong)local_f28)))) {
                              pHVar19 = local_1208;
                              goto LAB_180014c91;
                            }
                            local_1158 = (HMODULE)0x0;
                            local_f20 = (HMODULE)0x0;
                            local_f18 = (HMODULE)0x0;
                            local_f10 = (HMODULE)0x0;
                            uVar6 = 0;
                            local_1190 = (HMODULE)((ulonglong)local_1190 & 0xffffffff00000000);
                            local_1180 = local_11e0;
                            local_1198 = local_1208;
                            pHVar19 = pHVar18;
                            if (local_f28 == (HMODULE)0x0) {
LAB_180014bac:
                              if ((uint)local_11c8 == 0) {
                                pHVar34 = (HMODULE)0x0;
                                uVar41 = 0;
                              }
                              else {
                                pvVar13 = GetProcessHeap();
                                pHVar34 = HeapAlloc(pvVar13,8,(ulonglong)local_11c8 & 0xffffffff);
                                local_1158 = pHVar34;
                                if (pHVar34 == (HMODULE)0x0) {
                                  uVar6 = 0xc0000017;
                                  goto LAB_180014cc4;
                                }
                                uVar6 = 0;
                                uVar41 = (uint)local_11c8;
                              }
                              if (local_f28 != (HMODULE)0x0) {
                                memcpy(pHVar34,local_f28,(ulonglong)uVar41);
                              }
                              pHStack_d90 = local_1158;
                              local_d98 = CONCAT44((int)local_11c8,(uint)local_1190);
LAB_180014c50:
                              if (-1 < (int)uVar6) {
                                pHVar19 = local_1198;
                                pHVar28 = local_1180;
                                if ((uint)local_11d0 == (int)local_d98) goto LAB_180014cc4;
                                goto LAB_180014cb6;
                              }
                            }
                            else {
                              local_11c0 = local_f28;
                              uVar6 = RtlULongLongAdd((ulonglong)local_f28,
                                                      (ulonglong)local_11c8 & 0xffffffff,
                                                      (ulonglong *)&local_f20);
                              pHVar28 = local_11e0;
                              local_1180 = local_11e0;
                              local_1198 = pHVar18;
                              local_11d8 = local_11f8;
                              local_11a0 = pHVar34;
                              if (-1 < (int)uVar6) {
                                pHVar34 = local_11c0;
                                pHVar18 = local_f20;
                                while (pHVar34 < pHVar18) {
                                  uVar6 = RtlULongLongAdd((ulonglong)pHVar34,4,
                                                          (ulonglong *)&local_f18);
                                  if ((int)uVar6 < 0) goto LAB_180014c50;
                                  if (pHVar18 < local_f18) goto LAB_180014b9c;
                                  local_1098 = 0;
                                  uVar6 = RtlUIntAdd(4,((HINSTANCE__ *)(pHVar34))->unused,&local_1098);
                                  if ((int)uVar6 < 0) goto LAB_180014cc4;
                                  uVar6 = RtlULongLongAdd((ulonglong)pHVar34,(ulonglong)local_1098,
                                                          (ulonglong *)&local_f10);
                                  if ((int)uVar6 < 0) goto LAB_180014c50;
                                  if (pHVar18 < local_f10) goto LAB_180014b9c;
                                  local_1190 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),
                                                                 (uint)local_1190 + 1);
                                  pHVar34 = local_f10;
                                }
                                if (pHVar34 != pHVar18) {
LAB_180014b9c:
                                  uVar6 = 0xc000000d;
                                  goto LAB_180014cc4;
                                }
                                goto LAB_180014bac;
                              }
                            }
                            pHVar19 = local_1198;
                            pHVar28 = local_1180;
                          }
                        }
                      }
                    }
                  }
                  goto LAB_180014cc4;
                }
                local_10b4 = local_10b0;
LAB_180012eb5:
                uVar41 = local_10b4;
                pvVar13 = GetProcessHeap();
                pHVar34 = HeapAlloc(pvVar13,8,(ulonglong)uVar41);
                local_1190 = pHVar34;
                if (pHVar34 != (HMODULE)0x0) {
                  ((HINSTANCE__ *)(pHVar34))->unused = ((HINSTANCE__ *)(pHVar28))->unused;
                  local_f60 = pHVar34;
                  uVar6 = RtlULongLongAdd((ulonglong)pHVar34,4,(ulonglong *)&local_f60);
                  pHVar11 = local_11f0;
                  pHVar19 = local_11f8;
                  pHVar14 = local_1208;
                  local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),(uint)local_11d0);
                  local_11b0 = pHVar34;
                  if ((int)uVar6 < 0) {
LAB_180013125:
                    pvVar13 = GetProcessHeap();
                    HeapFree(pvVar13,0,local_11b0);
                    goto LAB_18001314a;
                  }
                  memcpy(local_f60,*(HMODULE *)(pHVar28 + 2),(ulonglong)(uint)((HINSTANCE__ *)(pHVar28))->unused);
                  uVar6 = RtlULongLongAdd((ulonglong)local_f60,(ulonglong)(uint)((HINSTANCE__ *)(pHVar28))->unused,
                                          (ulonglong *)&local_f60);
                  local_11b0 = local_1190;
                  local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),(uint)local_11d0);
                  if ((int)uVar6 < 0) goto LAB_180013125;
                  ((HINSTANCE__ *)(local_f60))->unused = ((HINSTANCE__ *)(local_11c8))->unused;
                  pHVar18 = local_1190;
                  uVar6 = RtlULongLongAdd((ulonglong)local_f60,4,(ulonglong *)&local_f60);
                  pHVar34 = local_11c8;
                  local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),(uint)local_11d0);
                  local_11b0 = pHVar18;
                  if ((int)uVar6 < 0) goto LAB_180013125;
                  memcpy(local_f60,*(HMODULE *)(local_11e0 + 6),(ulonglong)(uint)((HINSTANCE__ *)(local_11c8))->unused)
                  ;
                  uVar6 = RtlULongLongAdd((ulonglong)local_f60,(ulonglong)(uint)((HINSTANCE__ *)(pHVar34))->unused,
                                          (ulonglong *)&local_f60);
                  pHVar28 = local_1200;
                  local_11b0 = local_1190;
                  local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),(uint)local_11d0);
                  if ((int)uVar6 < 0) goto LAB_180013125;
                  ((HINSTANCE__ *)(local_f60))->unused = ((HINSTANCE__ *)(local_1150))->unused;
                  pHVar18 = local_1190;
                  uVar6 = RtlULongLongAdd((ulonglong)local_f60,4,(ulonglong *)&local_f60);
                  pHVar34 = local_1150;
                  local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),(uint)local_11d0);
                  local_11b0 = pHVar18;
                  if ((int)uVar6 < 0) goto LAB_180013125;
                  memcpy(local_f60,*(HMODULE *)(local_11e0 + 10),(ulonglong)(uint)((HINSTANCE__ *)(local_1150))->unused
                        );
                  uVar6 = RtlULongLongAdd((ulonglong)local_f60,(ulonglong)(uint)((HINSTANCE__ *)(pHVar34))->unused,
                                          (ulonglong *)&local_f60);
                  local_11b0 = local_1190;
                  local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),(uint)local_11d0);
                  pHVar28 = local_1200;
                  if ((int)uVar6 < 0) goto LAB_180013125;
                  local_11d8 = local_1190;
                  local_1148 = CONCAT44(GhidraSub((void *)&(local_1148), 4, 4),local_10b4);
                  pHVar34 = local_1190;
                  iVar42 = (uint)local_11d0;
                  goto LAB_180013154;
                }
LAB_18001348f:
                uVar6 = 0xd0000017;
              }
LAB_180014cc9:
              if (pHVar19 != (HMODULE)0x0) {
                pvVar13 = GetProcessHeap();
                HeapFree(pvVar13,0,pHVar19);
              }
              if (pHVar28 != (HMODULE)0x0) {
                pHVar19 = *(HMODULE *)(pHVar28 + 2);
                if (pHVar19 != (HMODULE)0x0) {
                  pvVar13 = GetProcessHeap();
                  HeapFree(pvVar13,0,pHVar19);
                  *(HMODULE *)(pHVar28 + 2) = (HMODULE)0x0;
                }
                pHVar19 = *(HMODULE *)(pHVar28 + 6);
                if (pHVar19 != (HMODULE)0x0) {
                  pvVar13 = GetProcessHeap();
                  HeapFree(pvVar13,0,pHVar19);
                  *(HMODULE *)(pHVar28 + 6) = (HMODULE)0x0;
                }
                pHVar19 = *(HMODULE *)(pHVar28 + 10);
                if (pHVar19 != (HMODULE)0x0) {
                  pvVar13 = GetProcessHeap();
                  HeapFree(pvVar13,0,pHVar19);
                  *(HMODULE *)(pHVar28 + 10) = (HMODULE)0x0;
                }
                pvVar13 = GetProcessHeap();
                HeapFree(pvVar13,0,pHVar28);
              }
              pHVar19 = local_11d8;
              if (local_11d8 != (HMODULE)0x0) {
                pvVar13 = GetProcessHeap();
                HeapFree(pvVar13,0,pHVar19);
              }
              pHVar19 = local_11b8;
              if (local_11b8 != (HMODULE)0x0) {
                pvVar13 = GetProcessHeap();
                HeapFree(pvVar13,0,pHVar19);
              }
              pHVar19 = local_1188;
              if (local_1188 != (HMODULE)0x0) {
                pHVar28 = *(HMODULE *)(local_1188 + 2);
                if (pHVar28 != (HMODULE)0x0) {
                  pvVar13 = GetProcessHeap();
                  HeapFree(pvVar13,0,pHVar28);
                  *(HMODULE *)(pHVar19 + 2) = (HMODULE)0x0;
                }
                pHVar28 = *(HMODULE *)(pHVar19 + 6);
                if (pHVar28 != (HMODULE)0x0) {
                  pvVar13 = GetProcessHeap();
                  HeapFree(pvVar13,0,pHVar28);
                  *(HMODULE *)(pHVar19 + 6) = (HMODULE)0x0;
                }
                pHVar28 = *(HMODULE *)(pHVar19 + 10);
                if (pHVar28 != (HMODULE)0x0) {
                  pvVar13 = GetProcessHeap();
                  HeapFree(pvVar13,0,pHVar28);
                  *(HMODULE *)(pHVar19 + 10) = (HMODULE)0x0;
                }
                pvVar13 = GetProcessHeap();
                HeapFree(pvVar13,0,pHVar19);
              }
              pHVar19 = local_11a0;
              if (local_11a0 != (HMODULE)0x0) {
                pvVar13 = GetProcessHeap();
                HeapFree(pvVar13,0,pHVar19);
              }
              uVar30 = (ulonglong)local_1168;
              uVar41 = local_1168;
              if (-1 < (int)uVar6) {
                if ((int)local_d98 == 0) {
                  uVar6 = 0xc004d501;
                }
                else if ((pHStack_d90 == (HMODULE)0x0) || ((int)local_d98 == 0)) {
                  uVar6 = 0xc000000d;
                }
                else {
                  local_f08 = pHStack_d90;
                  iVar42 = ((HINSTANCE__ *)(pHStack_d90))->unused;
                  uVar6 = RtlULongLongAdd((ulonglong)pHStack_d90,4,(ulonglong *)&local_f08);
                  uVar41 = (uint)uVar30;
                  if (-1 < (int)uVar6) {
                    if (iVar42 == 0) {
                      local_f08 = (HMODULE)0x0;
                    }
                    if (iVar42 != 4) goto LAB_180015326;
                    uVar6 = ((HINSTANCE__ *)(local_f08))->unused;
                    if (uVar6 == 0xd0000023) {
                      local_1198 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1198), 4, 4),0x8007007a);
                    }
                    else {
                      local_1198 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1198), 4, 4),uVar6);
                      if ((uVar6 != 0x8007007a) &&
                         (local_1198 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1198), 4, 4),uVar6), (int)uVar6 < 0))
                      goto LAB_180010fe1;
                    }
                    uVar36 = uVar41;
                    if ((int)local_d98 == 6) {
                      if (pHStack_d90 == (HMODULE)0x0) goto LAB_18001512d;
                      local_f00 = pHStack_d90;
                      bVar51 = false;
                      while (!bVar51) {
                        uVar39 = (ulonglong)(uint)((HINSTANCE__ *)(local_f00))->unused;
                        uVar6 = RtlULongLongAdd((ulonglong)local_f00,4,(ulonglong *)&local_f00);
                        uVar41 = (uint)uVar30;
                        if ((int)uVar6 < 0) goto LAB_180014fbb;
                        uVar6 = RtlULongLongAdd((ulonglong)local_f00,uVar39 & 0xffffffff,
                                                (ulonglong *)&local_f00);
                        uVar41 = (uint)uVar30;
                        if ((int)uVar6 < 0) goto LAB_180014fbb;
                        bVar51 = true;
                      }
                      iVar42 = ((HINSTANCE__ *)(local_f00))->unused;
                      uVar6 = RtlULongLongAdd((ulonglong)local_f00,4,(ulonglong *)&local_f00);
                      uVar41 = (uint)uVar30;
                      if (-1 < (int)uVar6) {
                        if (iVar42 == 0) {
                          local_f00 = (HMODULE)0x0;
                        }
                        if (iVar42 == 8) {
                          local_1158 = *(HMODULE *)local_f00;
                          if (pHStack_d90 == (HMODULE)0x0) goto LAB_18001512d;
                          local_ef8 = pHStack_d90;
                          for (uVar36 = 0; uVar36 < 2; uVar36 = uVar36 + 1) {
                            uVar39 = (ulonglong)(uint)((HINSTANCE__ *)(local_ef8))->unused;
                            uVar6 = RtlULongLongAdd((ulonglong)local_ef8,4,(ulonglong *)&local_ef8);
                            uVar41 = (uint)uVar30;
                            if ((int)uVar6 < 0) goto LAB_180014fbb;
                            uVar6 = RtlULongLongAdd((ulonglong)local_ef8,uVar39 & 0xffffffff,
                                                    (ulonglong *)&local_ef8);
                            uVar41 = (uint)uVar30;
                            if ((int)uVar6 < 0) goto LAB_180014fbb;
                          }
                          iVar42 = ((HINSTANCE__ *)(local_ef8))->unused;
                          uVar6 = RtlULongLongAdd((ulonglong)local_ef8,4,(ulonglong *)&local_ef8);
                          uVar41 = (uint)uVar30;
                          if (-1 < (int)uVar6) {
                            if (iVar42 == 0) {
                              local_ef8 = (HMODULE)0x0;
                            }
                            if (iVar42 != 4) goto LAB_180015326;
                            local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),((HINSTANCE__ *)(local_ef8))->unused);
                            if (pHStack_d90 == (HMODULE)0x0) {
LAB_18001512d:
                              uVar6 = 0xc000000d;
                            }
                            else {
                              local_ef0 = pHStack_d90;
                              for (uVar36 = 0; uVar36 < 3; uVar36 = uVar36 + 1) {
                                uVar39 = (ulonglong)(uint)((HINSTANCE__ *)(local_ef0))->unused;
                                uVar6 = RtlULongLongAdd((ulonglong)local_ef0,4,
                                                        (ulonglong *)&local_ef0);
                                uVar41 = (uint)uVar30;
                                if ((int)uVar6 < 0) goto LAB_180014fbb;
                                uVar6 = RtlULongLongAdd((ulonglong)local_ef0,uVar39 & 0xffffffff,
                                                        (ulonglong *)&local_ef0);
                                uVar41 = (uint)uVar30;
                                if ((int)uVar6 < 0) goto LAB_180014fbb;
                              }
                              uVar33 = ((HINSTANCE__ *)(local_ef0))->unused;
                              uVar6 = RtlULongLongAdd((ulonglong)local_ef0,4,(ulonglong *)&local_ef0
                                                     );
                              uVar41 = (uint)uVar30;
                              if (-1 < (int)uVar6) {
                                pHVar19 = local_ef0;
                                if (uVar33 == 0) {
                                  pHVar19 = (HMODULE)0x0;
                                }
                                local_ef0 = pHVar19;
                                if (pHStack_d90 == (HMODULE)0x0) goto LAB_18001512d;
                                local_ee8 = pHStack_d90;
                                for (uVar36 = 0; uVar36 < 4; uVar36 = uVar36 + 1) {
                                  uVar39 = (ulonglong)(uint)((HINSTANCE__ *)(local_ee8))->unused;
                                  uVar6 = RtlULongLongAdd((ulonglong)local_ee8,4,
                                                          (ulonglong *)&local_ee8);
                                  uVar41 = (uint)uVar30;
                                  if ((int)uVar6 < 0) goto LAB_180014fbb;
                                  uVar6 = RtlULongLongAdd((ulonglong)local_ee8,uVar39 & 0xffffffff,
                                                          (ulonglong *)&local_ee8);
                                  uVar41 = (uint)uVar30;
                                  if ((int)uVar6 < 0) goto LAB_180014fbb;
                                }
                                iVar42 = ((HINSTANCE__ *)(local_ee8))->unused;
                                uVar6 = RtlULongLongAdd((ulonglong)local_ee8,4,
                                                        (ulonglong *)&local_ee8);
                                uVar41 = (uint)uVar30;
                                if (-1 < (int)uVar6) {
                                  if (iVar42 == 0) {
                                    local_ee8 = (HMODULE)0x0;
                                  }
                                  if (iVar42 == 4) {
                                    local_11c8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),
                                                                   ((HINSTANCE__ *)(local_ee8))->unused);
                                    if (pHStack_d90 == (HMODULE)0x0) goto LAB_18001512d;
                                    local_ee0 = pHStack_d90;
                                    uVar44 = 0;
                                    while( true ) {
                                      uVar36 = (uint)uVar30;
                                      if (4 < uVar44) break;
                                      uVar39 = (ulonglong)(uint)((HINSTANCE__ *)(local_ee0))->unused;
                                      uVar6 = RtlULongLongAdd((ulonglong)local_ee0,4,
                                                              (ulonglong *)&local_ee0);
                                      uVar41 = (uint)uVar30;
                                      if ((int)uVar6 < 0) goto LAB_180014fbb;
                                      uVar6 = RtlULongLongAdd((ulonglong)local_ee0,
                                                              uVar39 & 0xffffffff,
                                                              (ulonglong *)&local_ee0);
                                      uVar41 = (uint)uVar30;
                                      if ((int)uVar6 < 0) goto LAB_180014fbb;
                                      uVar44 = uVar44 + 1;
                                    }
                                    iVar42 = ((HINSTANCE__ *)(local_ee0))->unused;
                                    uVar6 = RtlULongLongAdd((ulonglong)local_ee0,4,
                                                            (ulonglong *)&local_ee0);
                                    uVar41 = uVar36;
                                    if ((int)uVar6 < 0) goto LAB_180014fbb;
                                    if (iVar42 == 0) {
                                      local_ee0 = (HMODULE)0x0;
                                    }
                                    if (iVar42 == 4) {
                                      uVar41 = ((HINSTANCE__ *)(local_ee0))->unused;
                                      if (local_11e8 == local_1158) {
                                        local_100c = (uint)local_11c8;
                                        local_107c = (uint)local_11d0;
                                        if (((uint)local_11c8 < 5) && (uVar33 < 5)) {
                                          memcpy(local_1160,pHVar19,(ulonglong)uVar33);
                                          goto LAB_180015398;
                                        }
                                        uVar6 = 0x8007007a;
                                        goto LAB_180010fe1;
                                      }
                                      goto LAB_180014fb5;
                                    }
                                  }
                                  goto LAB_180015326;
                                }
                              }
                            }
                          }
                        }
                        else {
LAB_180015326:
                          uVar6 = 0xc0000023;
                        }
                      }
                    }
                    else {
LAB_180014fb5:
                      uVar6 = 0xc004d501;
                      uVar41 = uVar36;
                    }
                  }
LAB_180014fbb:
                }
              }
              goto LAB_180010fe1;
            }
          }
        }
        goto LAB_180010fdf;
      }
      uVar6 = 0xc000003e;
    }
LAB_180010fe1:
    puVar16 = local_da0;
    local_da4.unused = 0;
    local_da8 = 0;
    if (local_da0 != (uint *)0x0) {
      pvVar13 = GetProcessHeap();
      HeapFree(pvVar13,0,puVar16);
      local_da0 = (uint *)0x0;
    }
    pHVar19 = pHStack_d90;
    local_d98 = 0;
    if (pHStack_d90 != (HMODULE)0x0) {
      pvVar13 = GetProcessHeap();
      HeapFree(pvVar13,0,pHVar19);
      pHStack_d90 = (HMODULE)0x0;
    }
    if (pHVar14 != (HMODULE)0x0) {
      pvVar13 = GetProcessHeap();
      HeapFree(pvVar13,0,pHVar14);
    }
    if (pHVar11 != (HMODULE)0x0) {
      pvVar13 = GetProcessHeap();
      HeapFree(pvVar13,0,pHVar11);
    }
    if ((int)uVar6 < 0) {
      uVar41 = local_1140;
    }
    else {
      if (uVar41 != 0) {
        local_ed8 = 0;
        _g_WarbirdNotificationInformation = uVar41;
        DVar7 = GetModuleFileNameW((HMODULE)&IMAGE_DOS_HEADER_180000000,local_248,0x104);
        if ((DVar7 != 0) && ((DVar7 != 0x104 || (DVar7 = GetLastError(), DVar7 != 0x7a)))) {
          local_1158 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad648)(0,0,0x403);
          if (local_1158 == (HMODULE)0x0) {
            GetLastError();
          }
          else {
            g_WarbirdPaintInitTime = (*(code *)PTR_CreateSolidBrush_1800ad5e8)();
            uVar41 = _g_WarbirdNotificationInformation;
            memset(&local_848,0,0x70);
            local_7c8 = 0;
            uStack_7c0 = 0;
            local_11c0 = (HMODULE)0x0;
            local_708 = 0;
            local_704 = 0;
            uStack_6fc = 0;
            uStack_6fa = 0;
            uStack_6f8 = 0;
            local_6f4 = 0;
            uStack_6f0 = 0;
            uStack_6ec = 0;
            uStack_6e8 = 0;
            uStack_6e4 = 0;
            uStack_6e0 = 0;
            local_11f8 = (HMODULE)0x0;
            do {
              LOCK();
              bVar51 = g_WarbirdSecureFunctionsLock == 0;
              if (bVar51) {
                g_WarbirdSecureFunctionsLock = 1;
              }
              UNLOCK();
            } while (!bVar51);
            if (g_WarbirdSecureFunctionsRefCount == 0) {
              local_11d0 = (HMODULE)((ulonglong)local_11d0 & 0xffffffff00000000);
              local_11c8 = (HMODULE)((ulonglong)local_11c8 & 0xffffffff00000000);
              local_1190 = (HMODULE)((ulonglong)local_1190 & 0xffffffff00000000);
              pHVar11 = MemoryAlloc(0x338);
              if (pHVar11 == (HMODULE)0x0) {
LAB_18001581d:
                iVar42 = -0x3fffff86;
              }
              else {
                bVar23 = 0;
                local_11b0 = (HMODULE)((ulonglong)local_11b0 & 0xffffffff00000000);
                local_1170 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),0xffffffff);
                uVar33 = 0;
                uVar36 = 0;
                local_1208 = (HMODULE)0x0;
                local_1200 = (HMODULE)((longlong)&pHVar11[1].unused + 3);
                local_11f0 = (HMODULE)&DAT_1800971a2;
                do {
                  uVar48 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                       ((longlong)&local_11f0[-1].unused + 2),
                                                      *(undefined1 *)
                                                       ((longlong)&local_11f0[-1].unused + 3)),
                                             (char)((HINSTANCE__ *)(local_11f0))->unused),
                                    *(undefined1 *)((longlong)&((HINSTANCE__ *)(local_11f0))->unused + 1));
                  uVar43 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                       ((longlong)&((HINSTANCE__ *)(local_11f0))->unused + 2),
                                                      *(undefined1 *)
                                                       ((longlong)&((HINSTANCE__ *)(local_11f0))->unused + 3)),
                                             (char)local_11f0[1].unused),
                                    *(undefined1 *)((longlong)&local_11f0[1].unused + 1));
                  uVar36 = uVar36 ^ uVar48;
                  local_11f0 = local_11f0 + 2;
                  uVar44 = uVar43 ^ uVar33 ^ uVar36 ^ 0xac987321;
                  uVar36 = (uVar44 + 0x54969fa2 >> 0x1b | (uVar44 + 0x54969fa2) * 0x20) * 0x137f +
                           (uVar44 >> 0x16 | uVar44 << 10) ^ uVar36;
                  uVar44 = (uVar36 + 0x7f1137f >> 9 | (uVar36 + 0x7f1137f) * 0x800000) * 0xab69 -
                           (uVar36 >> 0x1e | uVar36 << 2) ^ uVar44;
                  uVar36 = (uVar44 * 0x605e - (uVar44 >> 0xd)) + 0xf8a9375e ^ uVar36;
                  uVar44 = uVar44 ^ (uVar36 >> 0x1a | (uVar36 ^ 0xab69) << 6) * 0x7f1 -
                                    (uVar36 >> 0x1e | uVar36 << 2);
                  uVar36 = 0x7f1137f - (uVar44 ^ 0xab69605e) ^ uVar36;
                  uVar44 = (uVar36 >> 6 | uVar36 << 0x1a) ^ (uVar36 ^ 0x137f) * 0xab69 ^ uVar44;
                  uVar36 = (uVar44 + 0x7f1137f >> 0xf | (uVar44 + 0x7f1137f) * 0x20000) * 0x605e +
                           (uVar44 >> 0x1e | uVar44 << 2) ^ uVar36;
                  uVar44 = (uVar36 + 0x54969fa2 >> 0xe | (uVar36 + 0x54969fa2) * 0x40000) * 0x7f1 -
                           (uVar36 >> 0x18 | uVar36 << 8) ^ uVar44;
                  uVar36 = ((uVar44 ^ 0xab69605e) >> 0xc | (uVar44 ^ 0xab69605e) << 0x14) * 0x137f ^
                           (uVar44 >> 10 | uVar44 << 0x16) ^ uVar36;
                  uVar44 = (uVar36 ^ 0x7f1) * 0xab69 ^ uVar36 >> 10 ^ uVar44;
                  uVar33 = ~uVar44;
                  uVar36 = uVar36 ^ ((uVar33 >> 5 | uVar33 << 0x1b) + 0x605e) * 0x7f1;
                  uVar44 = uVar36 - 0x7f1 ^ uVar44;
                  uVar33 = uVar44 ^ 0xab69605e;
                  uVar44 = uVar44 ^ 0xab6967af;
                  uVar36 = uVar36 ^ (uVar44 >> 0x1e | uVar44 << 2) * 0x137f + (uVar33 >> 2);
                  uVar33 = uVar33 ^ (uVar36 + 0xf80eec81 >> 6 | (uVar36 + 0xf80eec81) * 0x4000000) *
                                    0xab69 + (uVar36 >> 0x19 | uVar36 << 7);
                  uVar36 = uVar36 ^ (uVar33 >> 9 | uVar33 << 0x17) + (uVar33 ^ 0x137f) * 0x605e;
                  uVar33 = uVar33 ^ (uVar36 >> 0x1b | (uVar36 ^ 0xab69) << 5) * 0x7f1 +
                                    (uVar36 >> 0x19 | uVar36 << 7);
                  uVar36 = uVar33 ^ uVar36 ^ 0xac987321;
                  uVar33 = uVar33 ^ (uVar36 >> 3 | uVar36 << 0x1d) * 0x137f + 0xf2f22be9;
                  uVar36 = (uVar33 + 0xf80eec81 >> 1) * 0x605e - (uVar33 >> 6 | uVar33 << 0x1a) ^
                           uVar36;
                  uVar33 = uVar33 ^ (uVar36 + 0xab69605e >> 0x1d | (uVar36 + 0xab69605e) * 8) *
                                    0x7f1 + (uVar36 >> 0x12 | uVar36 << 0xe);
                  uVar36 = uVar36 ^ (uVar33 + 0xab69605e >> 0x11 | (uVar33 + 0xab69605e) * 0x8000) *
                                    0x137f - (uVar33 >> 0xe | uVar33 << 0x12);
                  uVar33 = uVar33 ^ (uVar36 ^ 0x605e) * 0xab69 ^ uVar36 >> 3;
                  uVar36 = (uVar33 >> 0x1c | (uVar33 ^ 0x7f1137f) << 4) * 0x605e ^
                           (uVar33 >> 0x1e | uVar33 << 2) ^ uVar36 ^ (uint)local_11b0;
                  uVar33 = uVar33 ^ (uint)local_1170;
                  *(char *)&local_1200[-1].unused = (char)uVar36;
                  *(char *)&((HINSTANCE__ *)(local_1200))->unused = (char)uVar33;
                  *(char *)((longlong)&local_1200[-2].unused + 3) = (char)(uVar36 >> 8);
                  *(char *)((longlong)&local_1200[-1].unused + 3) = (char)(uVar33 >> 8);
                  *(char *)((longlong)&local_1200[-2].unused + 2) = (char)(uVar36 >> 0x10);
                  *(char *)((longlong)&local_1200[-1].unused + 2) = (char)(uVar33 >> 0x10);
                  *(char *)((longlong)&local_1200[-2].unused + 1) = (char)(uVar36 >> 0x18);
                  *(char *)((longlong)&local_1200[-1].unused + 1) = (char)(uVar33 >> 0x18);
                  local_11b0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b0), 4, 4),uVar48);
                  local_1170 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),uVar43);
                  local_1200 = local_1200 + 2;
                  local_1208 = (HMODULE)((longlong)&((HINSTANCE__ *)(local_1208))->unused + 1);
                } while (local_1208 < (HMODULE)0x67);
                uVar30 = 0;
                do {
                  bVar23 = bVar23 ^ *(byte *)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + uVar30);
                  uVar30 = uVar30 + 1;
                } while (uVar30 < 0x338);
                if (bVar23 != 0x40) {
                  MemoryFree(pHVar11);
                  goto LAB_18001581d;
                }
                *(undefined1 *)((longlong)&pHVar11[0xcd].unused + 3) = 0;
                memset(&WARBIRD__g_arModuleInfo,0,0x60);
                local_1208 = pHVar11;
                while ((char)((HINSTANCE__ *)(pHVar11))->unused != '\0') {
                  lVar27 = -1;
                  do {
                    lVar15 = lVar27;
                    lVar27 = lVar15 + 1;
                  } while (*(short *)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + lVar15 * 2 + 2) != 0);
                  local_1200 = (HMODULE)(&WARBIRD__g_arModuleInfo +
                                        ((ulonglong)local_1190 & 0xffffffff) * 3);
                  BVar10 = GetModuleHandleExW(0,(LPCWSTR)pHVar11,(HMODULE *)local_1200);
                  if (BVar10 == 0) {
                    iVar42 = -0x3fffff86;
                    goto LAB_18001601e;
                  }
                  iVar42 = 0;
                  uVar30 = (ulonglong)local_11c8 >> 0x20;
                  local_11c8 = (HMODULE)((ulonglong)local_11c8 & 0xffffffff00000000);
                  if (((((short)*(int *)&(*(_MODULE_INFO **)local_1200)->field_0x0 == 0x5a4d) &&
                       (uVar36 = *(uint *)&(*(_MODULE_INFO **)local_1200)[0x3c].field_0x0,
                       uVar36 < 0x10000000)) &&
                      (p_Var31 = (_MODULE_INFO *)
                                 ((longlong)&(*(_MODULE_INFO **)local_1200)->field_0x0 +
                                 (longlong)(int)uVar36), *(_MODULE_INFO **)local_1200 <= p_Var31))
                     && (*(int *)&p_Var31->field_0x0 == 0x4550)) {
                    if (((short)*(int *)&p_Var31[0x18].field_0x0 - 0x10bU & 0xfeff) != 0) {
                      iVar42 = -0x3ffffff3;
                      goto LAB_180015f1d;
                    }
                    *(undefined8 *)(local_1200 + 3) = *(undefined8 *)(p_Var31 + 0x88);
                    local_1200[2].unused = *(int *)&p_Var31[0x50].field_0x0;
                  }
                  else {
                    iVar42 = -0x3fffff85;
LAB_180015f1d:
                    local_11c8 = (HMODULE)CONCAT44((int)uVar30,iVar42);
                  }
                  uVar36 = *(uint *)((longlong)&pHVar11[1].unused + lVar15 * 2);
                  local_11b0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b0), 4, 4),uVar36);
                  local_1170 = (HMODULE)((ulonglong)local_1170 & 0xffffffff00000000);
                  uVar33 = 0;
                  pHVar14 = local_1200;
                  pHVar11 = (HMODULE)((longlong)&pHVar11[2].unused + lVar15 * 2);
                  while (uVar33 < uVar36) {
                    lVar27 = -1;
                    do {
                      lVar15 = lVar27;
                      lVar27 = lVar15 + 1;
                    } while (*(char *)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + lVar27) != '\0');
                    if (-1 < iVar42) {
                      pFVar21 = GetProcAddress((HMODULE)*(_MODULE_INFO **)pHVar14,(LPCSTR)pHVar11);
                      if (pFVar21 == (FARPROC)0x0) goto LAB_18001601e;
                      (&WARBIRD__g_FuncAddress)[(ulonglong)local_11d0 & 0xffffffff] = pFVar21;
                      pHVar14 = local_1200;
                    }
                    local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),(uint)local_11d0 + 1);
                    uVar33 = (uint)local_1170 + 1;
                    local_1170 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),uVar33);
                    pHVar11 = (HMODULE)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + lVar15 + 2);
                    uVar36 = (uint)local_11b0;
                  }
                  local_1190 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),(uint)local_1190 + 1);
                }
                iVar42 = (uint)local_11c8;
LAB_18001601e:
                pHVar11 = local_1208;
                if (local_1208 != (HMODULE)0x0) {
                  pvVar13 = GetProcessHeap();
                  HeapFree(pvVar13,0,pHVar11);
                }
                if (-1 < iVar42) goto LAB_1800158a6;
              }
              uVar30 = 0;
              uVar36 = 0;
              do {
                if ((&WARBIRD__g_arModuleInfo)[uVar30 * 3] != (_MODULE_INFO *)0x0) {
                  FreeLibrary((HMODULE)(&WARBIRD__g_arModuleInfo)[uVar30 * 3]);
                }
                uVar36 = uVar36 + 1;
                uVar30 = (ulonglong)uVar36;
              } while (uVar36 < 4);
              memset(&WARBIRD__g_arModuleInfo,0,0x60);
              uVar30 = 0;
              uVar36 = 0;
              do {
                (&WARBIRD__g_FuncAddress)[uVar30] = (&PTR_CreateSolidBrush_18008be30)[uVar30];
                uVar36 = uVar36 + 1;
                uVar30 = (ulonglong)uVar36;
              } while (uVar36 < 0x2e);
              if (-1 < iVar42) goto LAB_1800158a6;
            }
            else {
LAB_1800158a6:
              g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + 1;
            }
            LOCK();
            g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            local_308 = 0;
            local_304 = 0;
            local_11d0 = (HMODULE)((ulonglong)local_11d0 & 0xffffffff00000000);
            local_11c8 = (HMODULE)((ulonglong)local_11c8 & 0xffffffff00000000);
            local_1190 = (HMODULE)((ulonglong)local_1190 & 0xffffffff00000000);
            local_11b0 = (HMODULE)((ulonglong)local_11b0 & 0xffffffff00000000);
            local_1170 = (HMODULE)((ulonglong)local_1170 & 0xffffffff00000000);
            local_ed0 = (undefined8 *)0x0;
            local_1208 = (HMODULE)0x0;
            local_1200 = (HMODULE)0x0;
            local_11f0 = (HMODULE)0x0;
            local_d08 = 0;
            uStack_d00 = 0;
            do {
              LOCK();
              bVar51 = g_WarbirdSecureFunctionsLock == 0;
              if (bVar51) {
                g_WarbirdSecureFunctionsLock = 1;
              }
              UNLOCK();
            } while (!bVar51);
            if (g_WarbirdSecureFunctionsRefCount == 0) {
              local_1168 = 0;
              local_1180 = (HMODULE)((ulonglong)local_1180 & 0xffffffff00000000);
              local_1198 = (HMODULE)((ulonglong)local_1198 & 0xffffffff00000000);
              pHVar11 = MemoryAlloc(0x338);
              if (pHVar11 == (HMODULE)0x0) {
LAB_180015d38:
                iVar42 = -0x3fffff86;
              }
              else {
                bVar23 = 0;
                local_1148 = local_1148 & 0xffffffff00000000;
                local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),0xffffffff);
                uVar36 = 0;
                local_1140 = 0;
                local_11e0 = (HMODULE)0x0;
                local_1160 = (HMODULE)((longlong)&pHVar11[1].unused + 3);
                local_11e8 = (HMODULE)&DAT_1800971a2;
                do {
                  uVar43 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                       ((longlong)((undefined1 *)(((undefined1 *)&(local_11e8)) + (-1) + (2)))),
                                                      *(undefined1 *)
                                                       ((longlong)((undefined1 *)(((undefined1 *)&(local_11e8)) + (-1) + (3))))),
                                             (char)((HINSTANCE__ *)(local_11e8))->unused),
                                    *(undefined1 *)((longlong)&((HINSTANCE__ *)(local_11e8))->unused + 1));
                  uVar44 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                       ((longlong)&((HINSTANCE__ *)(local_11e8))->unused + 2),
                                                      *(undefined1 *)
                                                       ((longlong)&((HINSTANCE__ *)(local_11e8))->unused + 3)),
                                             (char)(((undefined1 *)(&(local_11e8)))[1])),
                                    *(undefined1 *)((longlong)((undefined1 *)(((undefined1 *)&(local_11e8)) + (1) + (1)))));
                  local_1140 = local_1140 ^ uVar43;
                  local_11e8 = local_11e8 + 2;
                  uVar33 = uVar44 ^ uVar36 ^ local_1140 ^ 0xac987321;
                  local_1140 = (uVar33 + 0x54969fa2 >> 0x1b | (uVar33 + 0x54969fa2) * 0x20) * 0x137f
                               + (uVar33 >> 0x16 | uVar33 << 10) ^ local_1140;
                  uVar33 = (local_1140 + 0x7f1137f >> 9 | (local_1140 + 0x7f1137f) * 0x800000) *
                           0xab69 - (local_1140 >> 0x1e | local_1140 << 2) ^ uVar33;
                  local_1140 = (uVar33 * 0x605e - (uVar33 >> 0xd)) + 0xf8a9375e ^ local_1140;
                  uVar33 = uVar33 ^ (local_1140 >> 0x1a | (local_1140 ^ 0xab69) << 6) * 0x7f1 -
                                    (local_1140 >> 0x1e | local_1140 << 2);
                  local_1140 = 0x7f1137f - (uVar33 ^ 0xab69605e) ^ local_1140;
                  uVar33 = (local_1140 >> 6 | local_1140 << 0x1a) ^ (local_1140 ^ 0x137f) * 0xab69 ^
                           uVar33;
                  local_1140 = (uVar33 + 0x7f1137f >> 0xf | (uVar33 + 0x7f1137f) * 0x20000) * 0x605e
                               + (uVar33 >> 0x1e | uVar33 << 2) ^ local_1140;
                  uVar33 = (local_1140 + 0x54969fa2 >> 0xe | (local_1140 + 0x54969fa2) * 0x40000) *
                           0x7f1 - (local_1140 >> 0x18 | local_1140 << 8) ^ uVar33;
                  local_1140 = ((uVar33 ^ 0xab69605e) >> 0xc | (uVar33 ^ 0xab69605e) << 0x14) *
                               0x137f ^ (uVar33 >> 10 | uVar33 << 0x16) ^ local_1140;
                  uVar33 = (local_1140 ^ 0x7f1) * 0xab69 ^ local_1140 >> 10 ^ uVar33;
                  uVar36 = ~uVar33;
                  local_1140 = local_1140 ^ ((uVar36 >> 5 | uVar36 << 0x1b) + 0x605e) * 0x7f1;
                  uVar33 = local_1140 - 0x7f1 ^ uVar33;
                  uVar36 = uVar33 ^ 0xab69605e;
                  uVar33 = uVar33 ^ 0xab6967af;
                  local_1140 = local_1140 ^ (uVar33 >> 0x1e | uVar33 << 2) * 0x137f + (uVar36 >> 2);
                  uVar36 = uVar36 ^ (local_1140 + 0xf80eec81 >> 6 |
                                    (local_1140 + 0xf80eec81) * 0x4000000) * 0xab69 +
                                    (local_1140 >> 0x19 | local_1140 << 7);
                  local_1140 = local_1140 ^
                               (uVar36 >> 9 | uVar36 << 0x17) + (uVar36 ^ 0x137f) * 0x605e;
                  uVar36 = uVar36 ^ (local_1140 >> 0x1b | (local_1140 ^ 0xab69) << 5) * 0x7f1 +
                                    (local_1140 >> 0x19 | local_1140 << 7);
                  uVar33 = local_1140 ^ uVar36 ^ 0xac987321;
                  uVar36 = uVar36 ^ (uVar33 >> 3 | uVar33 << 0x1d) * 0x137f + 0xf2f22be9;
                  uVar33 = (uVar36 + 0xf80eec81 >> 1) * 0x605e - (uVar36 >> 6 | uVar36 << 0x1a) ^
                           uVar33;
                  uVar36 = uVar36 ^ (uVar33 + 0xab69605e >> 0x1d | (uVar33 + 0xab69605e) * 8) *
                                    0x7f1 + (uVar33 >> 0x12 | uVar33 << 0xe);
                  uVar33 = uVar33 ^ (uVar36 + 0xab69605e >> 0x11 | (uVar36 + 0xab69605e) * 0x8000) *
                                    0x137f - (uVar36 >> 0xe | uVar36 << 0x12);
                  uVar36 = uVar36 ^ (uVar33 ^ 0x605e) * 0xab69 ^ uVar33 >> 3;
                  local_1140 = (uVar36 >> 0x1c | (uVar36 ^ 0x7f1137f) << 4) * 0x605e ^
                               (uVar36 >> 0x1e | uVar36 << 2) ^ uVar33 ^ (uint)local_1148;
                  uVar36 = uVar36 ^ (uint)local_1138;
                  *(char *)&local_1160[-1].unused = (char)local_1140;
                  *(char *)&((HINSTANCE__ *)(local_1160))->unused = (char)uVar36;
                  *(char *)((longlong)&local_1160[-2].unused + 3) = (char)(local_1140 >> 8);
                  *(char *)((longlong)&local_1160[-1].unused + 3) = (char)(uVar36 >> 8);
                  *(char *)((longlong)&local_1160[-2].unused + 2) = (char)(local_1140 >> 0x10);
                  *(char *)((longlong)&local_1160[-1].unused + 2) = (char)(uVar36 >> 0x10);
                  *(char *)((longlong)&local_1160[-2].unused + 1) = (char)(local_1140 >> 0x18);
                  *(char *)((longlong)&local_1160[-1].unused + 1) = (char)(uVar36 >> 0x18);
                  local_1148 = CONCAT44(GhidraSub((void *)&(local_1148), 4, 4),uVar43);
                  local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),uVar44);
                  local_1160 = local_1160 + 2;
                  local_11e0 = (HMODULE)((longlong)&((HINSTANCE__ *)(local_11e0))->unused + 1);
                } while (local_11e0 < (HMODULE)0x67);
                uVar30 = 0;
                do {
                  bVar23 = bVar23 ^ *(byte *)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + uVar30);
                  uVar30 = uVar30 + 1;
                } while (uVar30 < 0x338);
                if (bVar23 != 0x40) {
                  MemoryFree(pHVar11);
                  goto LAB_180015d38;
                }
                *(undefined1 *)((longlong)&pHVar11[0xcd].unused + 3) = 0;
                memset(&WARBIRD__g_arModuleInfo,0,0x60);
                local_11e0 = pHVar11;
                while ((char)((HINSTANCE__ *)(pHVar11))->unused != '\0') {
                  lVar27 = -1;
                  do {
                    lVar15 = lVar27;
                    lVar27 = lVar15 + 1;
                  } while (*(short *)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + lVar15 * 2 + 2) != 0);
                  local_1160 = (HMODULE)(&WARBIRD__g_arModuleInfo +
                                        ((ulonglong)local_1198 & 0xffffffff) * 3);
                  BVar10 = GetModuleHandleExW(0,(LPCWSTR)pHVar11,(HMODULE *)local_1160);
                  if (BVar10 == 0) {
                    iVar42 = -0x3fffff86;
                    goto LAB_1800161ef;
                  }
                  iVar42 = 0;
                  uVar30 = (ulonglong)local_1180 >> 0x20;
                  local_1180 = (HMODULE)((ulonglong)local_1180 & 0xffffffff00000000);
                  if ((((short)*(int *)&(*(_MODULE_INFO **)local_1160)->field_0x0 == 0x5a4d) &&
                      (uVar36 = *(uint *)&(*(_MODULE_INFO **)local_1160)[0x3c].field_0x0,
                      uVar36 < 0x10000000)) &&
                     ((p_Var31 = (_MODULE_INFO *)
                                 ((longlong)&(*(_MODULE_INFO **)local_1160)->field_0x0 +
                                 (longlong)(int)uVar36), *(_MODULE_INFO **)local_1160 <= p_Var31 &&
                      (*(int *)&p_Var31->field_0x0 == 0x4550)))) {
                    if (((short)*(int *)&p_Var31[0x18].field_0x0 - 0x10bU & 0xfeff) != 0) {
                      iVar42 = -0x3ffffff3;
                      goto LAB_1800160eb;
                    }
                    *(undefined8 *)(local_1160 + 3) = *(undefined8 *)(p_Var31 + 0x88);
                    local_1160[2].unused = *(int *)&p_Var31[0x50].field_0x0;
                  }
                  else {
                    iVar42 = -0x3fffff85;
LAB_1800160eb:
                    local_1180 = (HMODULE)CONCAT44((int)uVar30,iVar42);
                  }
                  uVar36 = *(uint *)((longlong)&pHVar11[1].unused + lVar15 * 2);
                  local_1148 = CONCAT44(GhidraSub((void *)&(local_1148), 4, 4),uVar36);
                  local_1138 = (HMODULE)((ulonglong)local_1138 & 0xffffffff00000000);
                  uVar33 = 0;
                  pHVar14 = local_1160;
                  pHVar11 = (HMODULE)((longlong)&pHVar11[2].unused + lVar15 * 2);
                  while (uVar33 < uVar36) {
                    lVar27 = -1;
                    do {
                      lVar15 = lVar27;
                      lVar27 = lVar15 + 1;
                    } while (*(char *)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + lVar27) != '\0');
                    if (-1 < iVar42) {
                      pFVar21 = GetProcAddress((HMODULE)*(_MODULE_INFO **)pHVar14,(LPCSTR)pHVar11);
                      if (pFVar21 == (FARPROC)0x0) goto LAB_1800161ef;
                      (&WARBIRD__g_FuncAddress)[local_1168] = pFVar21;
                      pHVar14 = local_1160;
                    }
                    local_1168 = local_1168 + 1;
                    uVar33 = (uint)local_1138 + 1;
                    local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),uVar33);
                    pHVar11 = (HMODULE)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + lVar15 + 2);
                    uVar36 = (uint)local_1148;
                  }
                  local_1198 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1198), 4, 4),(uint)local_1198 + 1);
                }
                iVar42 = (uint)local_1180;
LAB_1800161ef:
                pHVar11 = local_11e0;
                if (local_11e0 != (HMODULE)0x0) {
                  pvVar13 = GetProcessHeap();
                  HeapFree(pvVar13,0,pHVar11);
                }
                if (-1 < iVar42) goto LAB_180015dc1;
              }
              uVar30 = 0;
              uVar36 = 0;
              do {
                if ((&WARBIRD__g_arModuleInfo)[uVar30 * 3] != (_MODULE_INFO *)0x0) {
                  FreeLibrary((HMODULE)(&WARBIRD__g_arModuleInfo)[uVar30 * 3]);
                }
                uVar36 = uVar36 + 1;
                uVar30 = (ulonglong)uVar36;
              } while (uVar36 < 4);
              memset(&WARBIRD__g_arModuleInfo,0,0x60);
              uVar30 = 0;
              uVar36 = 0;
              do {
                (&WARBIRD__g_FuncAddress)[uVar30] = (&PTR_CreateSolidBrush_18008be30)[uVar30];
                uVar36 = uVar36 + 1;
                uVar30 = (ulonglong)uVar36;
              } while (uVar36 < 0x2e);
              if (-1 < iVar42) goto LAB_180015dc1;
            }
            else {
LAB_180015dc1:
              g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + 1;
            }
            LOCK();
            g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            memset(&local_848,0,0x70);
            local_7c8 = 0;
            uStack_7c0 = 0;
            local_1168 = uVar41 & 0xf;
            local_308 = CONCAT22((short)(uVar41 >> 8),(short)(uVar41 >> 4)) & 0xf000f;
            local_304 = (ushort)(uVar41 >> 0xc) & 0xf;
            local_11e0 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad648)(0,0,0x403);
            if (local_11e0 == (HMODULE)0x0) {
              DVar7 = GetLastError();
              if (0 < (int)DVar7) {
                DVar7 = DVar7 & 0xffff | 0x80070000;
              }
              local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),0xffffff);
              if (-1 < (int)DVar7) {
                DVar7 = 0x80004005;
              }
            }
            else {
              pHVar11 = (HMODULE)0x0;
              local_fe0 = (HMODULE)0x0;
              local_1180 = (HMODULE)((ulonglong)local_1180 & 0xffffffff00000000);
              local_ec0 = (HMODULE)0x0;
              local_eb8 = 0;
              puVar50 = (undefined8 *)0x0;
              local_eb0 = (undefined8 *)0x0;
              local_418[0] = 0;
              local_418[1] = 0;
              local_418[2] = 0;
              local_418[3] = 0;
              local_418[4] = 0;
              local_418[5] = 0;
              local_ea8 = 0;
              local_1094 = 0;
              local_ea0 = (HMODULE)0x0;
              DVar7 = 0;
              local_1090 = 0;
              iVar42 = (((code *)DAT_1800ad5f0))(8,&local_1094,0,&local_1090);
              if (iVar42 == 0) {
LAB_1800162bc:
                DVar7 = GetLastError();
                if (0 < (int)DVar7) {
                  DVar7 = DVar7 & 0xffff | 0x80070000;
                }
                if (-1 < (int)DVar7) {
                  DVar7 = 0x80004005;
                }
              }
              else {
                SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__operator_assign(((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)
                           &local_ea8), (undefined8)MemoryAlloc((ulonglong)local_1090 * 2));
                if (local_ea8 != 0) {
                  SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__operator_assign(((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)
                             &local_ea0), (undefined8)MemoryAlloc((ulonglong)(local_1094 + 1) << 2));
                  if (local_ea0 != (HMODULE)0x0) {
                    iVar42 = (((code *)DAT_1800ad5f0))(8,&local_1094,local_ea8,&local_1090);
                    if (iVar42 == 0) goto LAB_1800162bc;
                    local_1160 = (HMODULE)0x0;
                    if (local_ea0 != (HMODULE)0x0) {
                      local_1160 = local_ea0;
                    }
                    uVar41 = 0;
                    local_1180 = (HMODULE)((ulonglong)local_1180 & 0xffffffff00000000);
                    lVar27 = local_ea8;
                    while (pHVar11 = local_ea0, uVar41 < local_1094) {
                      local_fe0 = local_1160;
                      iVar42 = (((code *)DAT_1800ad600))(lVar27);
                      ((HINSTANCE__ *)(local_1160))->unused = iVar42;
                      lVar15 = -1;
                      do {
                        lVar15 = lVar15 + 1;
                      } while (*(short *)(lVar27 + lVar15 * 2) != 0);
                      lVar27 = lVar27 + lVar15 * 2 + 2;
                      local_1160 = local_fe0 + 1;
                      uVar41 = (uint)local_1180 + 1;
                      local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),uVar41);
                    }
                    ((HINSTANCE__ *)(local_1160))->unused = 0x409;
                    local_ea0 = (HMODULE)0x0;
                    local_fe0 = pHVar11;
                    local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),local_1094 + 1);
                    goto LAB_180016441;
                  }
                }
                DVar7 = 0x8007000e;
              }
LAB_180016441:
              SP__unsigned_char_SP_MEM_unsigned_char__Reset
                        ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_ea0);
              SP__unsigned_char_SP_MEM_unsigned_char__Reset
                        ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_ea8);
              if (-1 < (int)DVar7) {
                uVar41 = 0;
                uVar30 = (ulonglong)local_1198 >> 0x20;
                local_1198 = (HMODULE)((ulonglong)local_1198 & 0xffffffff00000000);
                uVar36 = 0;
                if ((uint)local_1180 != 0) {
                  do {
                    for (uVar41 = 0; uVar41 < 0x26; uVar41 = uVar41 + 1) {
                      if (pHVar11[uVar36].unused ==
                          *(int *)((longlong)
                                   &Gh_hee07b549____l2__uLanguageArray + (ulonglong)uVar41 * 4)) {
                        local_1198 = (HMODULE)CONCAT44((int)uVar30,uVar41);
                        goto LAB_1800164b6;
                      }
                    }
                    uVar36 = uVar36 + 1;
                  } while (uVar36 < (uint)local_1180);
                  uVar41 = 0;
                }
LAB_1800164b6:
                local_778 = 0;
                uStack_770 = 0;
                local_768 = 0;
                uStack_760 = 0;
                local_1180 = (HMODULE)((ulonglong)local_1180 & 0xffffffff00000000);
                iVar42 = (*(code *)PTR_CreateSolidBrush_1800ad5f8)
                                   (*(undefined4 *)
                                     ((longlong)
                                      &Gh_hee07b549____l2__uLanguageArray + (ulonglong)uVar41 * 4),local_2f8,
                                    0x55);
                if ((iVar42 != 0) &&
                   (iVar42 = (((code *)DAT_1800ad5e0))(local_2f8,0x58,&local_778), 0 < iVar42)) {
                  local_1180 = (HMODULE)(CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),GhidraSub((void *)&(uStack_770), 4, 4) >> 0x1b) &
                                        0xffffffff00000001);
                }
                memset(local_3a8,0,0x98);
                uVar30 = 0;
                pwVar37 = L"Segoe UI Light";
                uVar36 = 0;
                do {
                  local_3a8[uVar30] = (longlong)pwVar37;
                  lVar27 = -1;
                  do {
                    lVar15 = lVar27;
                    lVar27 = lVar15 + 1;
                  } while (pwVar37[lVar27] != L'\0');
                  pwVar37 = pwVar37 + lVar15 + 2;
                  uVar36 = uVar36 + 1;
                  uVar30 = (ulonglong)uVar36;
                } while (uVar36 < 0x13);
                lVar27 = (ulonglong)uVar41 * 3;
                local_1208 = (HMODULE)local_3a8[*(byte *)((longlong)
                                                          &
                                                  Gh_hbcb12d6c____l2__LangFontIndexMapping + lVar27)];
                local_1200 = (HMODULE)local_3a8[*(byte *)((longlong)
                                                          &
                                                  Gh_hbcb12d6c____l2__LangFontIndexMapping + lVar27 + 1)];
                local_11f0 = (HMODULE)local_3a8[*(byte *)((longlong)
                                                          &
                                                  Gh_hbcb12d6c____l2__LangFontIndexMapping + lVar27 + 2)];
                local_1160 = MemoryAlloc(0x1c90);
                if (local_1160 == (HMODULE)0x0) {
LAB_180016bfa:
                  DVar7 = 0x8007000e;
                }
                else {
                  bVar23 = 0;
                  local_1148 = local_1148 & 0xffffffff00000000;
                  local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),0xffffffff);
                  uVar41 = 0;
                  local_1140 = 0;
                  local_11e8 = (HMODULE)0x0;
                  local_11d8 = (HMODULE)((longlong)&local_1160[1].unused + 3);
                  local_11b8 = (HMODULE)((longlong)
                                         &Gh_hee07b549____l2__bEncryptedStringBuffer + 2);
                  do {
                    uVar33 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                         ((longlong)((undefined1 *)(((undefined1 *)&(local_11b8)) + (-1) + (2)))),
                                                        *(undefined1 *)
                                                         ((longlong)((undefined1 *)(((undefined1 *)&(local_11b8)) + (-1) + (3))))),
                                               (char)((HINSTANCE__ *)(local_11b8))->unused),
                                      *(undefined1 *)((longlong)&((HINSTANCE__ *)(local_11b8))->unused + 1));
                    uVar44 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                         ((longlong)&((HINSTANCE__ *)(local_11b8))->unused + 2),
                                                        *(undefined1 *)
                                                         ((longlong)&((HINSTANCE__ *)(local_11b8))->unused + 3)),
                                               (char)(((undefined1 *)(&(local_11b8)))[1])),
                                      *(undefined1 *)((longlong)((undefined1 *)(((undefined1 *)&(local_11b8)) + (1) + (1)))));
                    local_1140 = local_1140 ^ uVar33;
                    local_11b8 = local_11b8 + 2;
                    uVar36 = uVar44 ^ uVar41 ^ local_1140 ^ 0xac987321;
                    local_1140 = (uVar36 + 0x54969fa2 >> 0x1b | (uVar36 + 0x54969fa2) * 0x20) *
                                 0x137f + (uVar36 >> 0x16 | uVar36 << 10) ^ local_1140;
                    uVar36 = (local_1140 + 0x7f1137f >> 9 | (local_1140 + 0x7f1137f) * 0x800000) *
                             0xab69 - (local_1140 >> 0x1e | local_1140 << 2) ^ uVar36;
                    local_1140 = (uVar36 * 0x605e - (uVar36 >> 0xd)) + 0xf8a9375e ^ local_1140;
                    uVar36 = uVar36 ^ (local_1140 >> 0x1a | (local_1140 ^ 0xab69) << 6) * 0x7f1 -
                                      (local_1140 >> 0x1e | local_1140 << 2);
                    local_1140 = 0x7f1137f - (uVar36 ^ 0xab69605e) ^ local_1140;
                    uVar36 = (local_1140 >> 6 | local_1140 << 0x1a) ^ (local_1140 ^ 0x137f) * 0xab69
                             ^ uVar36;
                    local_1140 = (uVar36 + 0x7f1137f >> 0xf | (uVar36 + 0x7f1137f) * 0x20000) *
                                 0x605e + (uVar36 >> 0x1e | uVar36 << 2) ^ local_1140;
                    uVar36 = (local_1140 + 0x54969fa2 >> 0xe | (local_1140 + 0x54969fa2) * 0x40000)
                             * 0x7f1 - (local_1140 >> 0x18 | local_1140 << 8) ^ uVar36;
                    local_1140 = ((uVar36 ^ 0xab69605e) >> 0xc | (uVar36 ^ 0xab69605e) << 0x14) *
                                 0x137f ^ (uVar36 >> 10 | uVar36 << 0x16) ^ local_1140;
                    uVar36 = (local_1140 ^ 0x7f1) * 0xab69 ^ local_1140 >> 10 ^ uVar36;
                    uVar41 = ~uVar36;
                    local_1140 = local_1140 ^ ((uVar41 >> 5 | uVar41 << 0x1b) + 0x605e) * 0x7f1;
                    uVar36 = local_1140 - 0x7f1 ^ uVar36;
                    uVar41 = uVar36 ^ 0xab69605e;
                    uVar36 = uVar36 ^ 0xab6967af;
                    local_1140 = local_1140 ^
                                 (uVar36 >> 0x1e | uVar36 << 2) * 0x137f + (uVar41 >> 2);
                    uVar41 = uVar41 ^ (local_1140 + 0xf80eec81 >> 6 |
                                      (local_1140 + 0xf80eec81) * 0x4000000) * 0xab69 +
                                      (local_1140 >> 0x19 | local_1140 << 7);
                    local_1140 = local_1140 ^
                                 (uVar41 >> 9 | uVar41 << 0x17) + (uVar41 ^ 0x137f) * 0x605e;
                    uVar41 = uVar41 ^ (local_1140 >> 0x1b | (local_1140 ^ 0xab69) << 5) * 0x7f1 +
                                      (local_1140 >> 0x19 | local_1140 << 7);
                    uVar36 = local_1140 ^ uVar41 ^ 0xac987321;
                    uVar41 = uVar41 ^ (uVar36 >> 3 | uVar36 << 0x1d) * 0x137f + 0xf2f22be9;
                    uVar36 = (uVar41 + 0xf80eec81 >> 1) * 0x605e - (uVar41 >> 6 | uVar41 << 0x1a) ^
                             uVar36;
                    uVar41 = uVar41 ^ (uVar36 + 0xab69605e >> 0x1d | (uVar36 + 0xab69605e) * 8) *
                                      0x7f1 + (uVar36 >> 0x12 | uVar36 << 0xe);
                    uVar36 = uVar36 ^ (uVar41 + 0xab69605e >> 0x11 | (uVar41 + 0xab69605e) * 0x8000)
                                      * 0x137f - (uVar41 >> 0xe | uVar41 << 0x12);
                    uVar41 = uVar41 ^ (uVar36 ^ 0x605e) * 0xab69 ^ uVar36 >> 3;
                    local_1140 = (uVar41 >> 0x1c | (uVar41 ^ 0x7f1137f) << 4) * 0x605e ^
                                 (uVar41 >> 0x1e | uVar41 << 2) ^ uVar36 ^ (uint)local_1148;
                    uVar41 = uVar41 ^ (uint)local_1138;
                    *(char *)(((undefined1 *)&(local_11d8)) + (-1)) = (char)local_1140;
                    *(char *)&((HINSTANCE__ *)(local_11d8))->unused = (char)uVar41;
                    *(char *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d8)) + (-2) + (3)))) = (char)(local_1140 >> 8);
                    *(char *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d8)) + (-1) + (3)))) = (char)(uVar41 >> 8);
                    *(char *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d8)) + (-2) + (2)))) = (char)(local_1140 >> 0x10);
                    *(char *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d8)) + (-1) + (2)))) = (char)(uVar41 >> 0x10);
                    *(char *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d8)) + (-2) + (1)))) = (char)(local_1140 >> 0x18);
                    *(char *)((longlong)((undefined1 *)(((undefined1 *)&(local_11d8)) + (-1) + (1)))) = (char)(uVar41 >> 0x18);
                    local_1148 = CONCAT44(GhidraSub((void *)&(local_1148), 4, 4),uVar33);
                    local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),uVar44);
                    local_11d8 = local_11d8 + 2;
                    local_11e8 = (HMODULE)((longlong)&((HINSTANCE__ *)(local_11e8))->unused + 1);
                  } while (local_11e8 < (HMODULE)0x392);
                  uVar30 = 0;
                  do {
                    bVar23 = bVar23 ^ *(byte *)((longlong)&((HINSTANCE__ *)(local_1160))->unused + uVar30);
                    uVar30 = uVar30 + 1;
                  } while (uVar30 < 0x1c90);
                  if (bVar23 == 0x7f) {
                    local_eb8 = 0x1c90;
                    DVar7 = 0;
                    uVar41 = 0;
                    pHVar11 = local_1160;
                    do {
                      uVar36 = 0;
                      do {
                        if ((uint)local_1198 == uVar36) {
                          local_418[uVar41] = pHVar11;
                        }
                        lVar27 = -1;
                        do {
                          lVar15 = lVar27;
                          lVar27 = lVar15 + 1;
                        } while (*(char *)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + lVar27) != '\0');
                        pHVar11 = (HMODULE)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + lVar15 + 2);
                        uVar36 = uVar36 + 1;
                      } while (uVar36 < 0x26);
                      uVar41 = uVar41 + 1;
                    } while (uVar41 < 6);
                    local_ec0 = local_1160;
                    SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64__operator_assign(((SP__unsigned_short_ptr64_SP_MEM_unsigned_short_ptr64 *)
                               &local_eb0), (undefined8)MemoryAlloc(0x18));
                    puVar4 = local_eb0;
                    puVar50 = puVar4;
                    if (local_eb0 == (undefined8 *)0x0) goto LAB_180016bfa;
                    *local_eb0 = 0;
                    local_eb0[1] = 0;
                    local_eb0[2] = 0;
                    uVar41 = 0;
                    while( true ) {
                      local_1198 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1198), 4, 4),uVar41);
                      if (2 < uVar41) break;
                      uVar36 = 0;
LAB_180016aaf:
                      if (uVar36 < 6) {
                        if (*(short *)((longlong)local_3a8 + (ulonglong)uVar41 * 2 + 0xa0) !=
                            *(short *)((longlong)
                                       &Gh_hee07b549____l2__wStringIds + (ulonglong)uVar36 * 2))
                        goto LAB_180016bc3;
                        local_1160 = (HMODULE)local_418[uVar36];
                        lVar27 = -1;
                        do {
                          lVar27 = lVar27 + 1;
                        } while (*(char *)((longlong)&((HINSTANCE__ *)(local_1160))->unused + lVar27) != '\0');
                        local_1240 = (HMODULE)((ulonglong)local_1240 & 0xffffffff00000000);
                        local_1248 = (uint *)0x0;
                        iVar42 = (((code *)DAT_1800ad610))(0xfde9,0,local_1160);
                        local_1148 = CONCAT44(GhidraSub((void *)&(local_1148), 4, 4),iVar42);
                        if (iVar42 == 0) {
LAB_180016b28:
                          DVar7 = GetLastError();
                          if (0 < (int)DVar7) {
                            DVar7 = DVar7 & 0xffff | 0x80070000;
                          }
                          if (-1 < (int)DVar7) {
                            DVar7 = 0x80004005;
                          }
                          goto LAB_180016bff;
                        }
                        puVar16 = MemoryAlloc((longlong)iVar42 * 2);
                        puVar4[uVar41] = puVar16;
                        if (puVar16 == (uint *)0x0) goto LAB_180016bfa;
                        lVar27 = -1;
                        do {
                          lVar27 = lVar27 + 1;
                        } while (*(char *)((longlong)&((HINSTANCE__ *)(local_1160))->unused + lVar27) != '\0');
                        local_1240 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1240), 4, 4),(uint)local_1148);
                        local_1248 = puVar16;
                        iVar42 = (((code *)DAT_1800ad610))(0xfde9,0,local_1160,(int)lVar27 + 1);
                        if (iVar42 == 0) goto LAB_180016b28;
                        uVar41 = (uint)local_1198;
                      }
                      uVar41 = uVar41 + 1;
                    }
                    puVar50 = (undefined8 *)0x0;
                    local_eb0 = (undefined8 *)0x0;
                    local_ed0 = puVar4;
                    local_848 = (uint)local_1180;
                  }
                  else {
                    DVar7 = 0xc004d501;
                    local_eb8 = 0;
                    MemoryFree(local_1160);
                  }
                }
              }
LAB_180016bff:
              if (puVar50 != (undefined8 *)0x0) {
                uVar30 = 0;
                uVar41 = 0;
                while( true ) {
                  local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),(int)uVar30);
                  if (2 < uVar41) break;
                  iVar42 = (int)uVar30;
                  if (puVar50[uVar30] != 0) {
                    lVar27 = -1;
                    do {
                      lVar27 = lVar27 + 1;
                    } while (*(short *)((undefined1 *)puVar50[uVar30] + lVar27 * 2) != 0);
                    puVar25 = (undefined1 *)puVar50[uVar30];
                    for (lVar27 = lVar27 * 2 + 2; lVar27 != 0; lVar27 = lVar27 + -1) {
                      *puVar25 = 0;
                      puVar25 = puVar25 + 1;
                    }
                    MemoryFree((void *)puVar50[uVar30]);
                    iVar42 = (uint)local_1180;
                  }
                  uVar41 = iVar42 + 1;
                  uVar30 = (ulonglong)uVar41;
                }
              }
              if (local_ec0 != (HMODULE)0x0) {
                pHVar11 = local_ec0;
                for (lVar27 = local_eb8; lVar27 != 0; lVar27 = lVar27 + -1) {
                  *(undefined1 *)&((HINSTANCE__ *)(pHVar11))->unused = 0;
                  pHVar11 = (HMODULE)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + 1);
                }
              }
              SP__unsigned_char_SP_MEM_unsigned_char__Reset
                        ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_eb0);
              SP__unsigned_char_SP_MEM_unsigned_char__Reset
                        ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_ec0);
              SP__unsigned_char_SP_MEM_unsigned_char__Reset
                        ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_fe0);
              if ((int)DVar7 < 0) {
LAB_180016e7f:
                local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),0xffffff);
              }
              else {
                local_840 = (HMODULE)*local_ed0;
                local_838 = (HMODULE)local_ed0[1];
                local_830 = (undefined1 *)local_ed0[2];
                uStack_cf0 = 0;
                uVar41 = 0;
                DVar7 = 0;
                local_cf8 = 0x10;
                iVar42 = (*(code *)PTR_CreateSolidBrush_1800ad6b8)(0x42,0,&local_cf8,0);
                if (iVar42 == 0) {
                  DVar7 = GetLastError();
                  if (0 < (int)DVar7) {
                    DVar7 = DVar7 & 0xffff | 0x80070000;
                  }
                  if (-1 < (int)DVar7) {
                    DVar7 = 0x80004005;
                  }
                }
                else {
                  uVar41 = GhidraSub((void *)&(local_cf8), 4, 4) & 1;
                }
                uVar36 = local_1168;
                local_844 = uVar41;
                if ((int)DVar7 < 0) goto LAB_180016e7f;
                if (local_1168 == 1) {
                  local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),0x2a);
LAB_180016d87:
                  local_11c8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),0xb);
                }
                else {
                  if (local_1168 == 2) {
                    local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),0xf);
                    goto LAB_180016d87;
                  }
                  if (local_1168 == 3) {
                    local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),0xe1);
                    local_11c8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),0xe1);
                  }
                }
                memset(local_4f8,0,0xdc);
                local_4b4 = 0xdc;
                iVar42 = (((code *)DAT_1800ad630))(0,0xffffffff,local_4f8);
                uVar49 = 0x60;
                if (iVar42 != 0) {
                  local_d08 = 0;
                  uStack_d00 = CONCAT44(local_448,local_44c);
                  uVar49 = local_452;
                }
                if (uVar49 < 0x60) {
                  uVar49 = 0x60;
                }
                pHVar11 = local_11f0;
                if (uVar36 == 1) {
                  pHVar11 = local_1208;
                }
                memset(local_618,0,0x5c);
                DVar7 = 0;
                local_1160 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad648)(0,0,0x403);
                if (local_1160 == (HMODULE)0x0) {
LAB_180016e5a:
                  DVar7 = GetLastError();
                  if (0 < (int)DVar7) {
                    DVar7 = DVar7 & 0xffff | 0x80070000;
                  }
                  if (-1 < (int)DVar7) {
                    DVar7 = 0x80004005;
                  }
                  goto LAB_180016e7f;
                }
                local_618[0] = (*(code *)PTR_MulDiv_1800ad608)
                                         ((ulonglong)local_11d0 & 0xffffffff,uVar49,0x48);
                local_618[0] = -local_618[0];
                local_608 = 400;
                local_5fe = 5;
                StringCchCopyW(local_5fc,0x20,(ushort *)pHVar11);
                pHVar11 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad570)(local_618);
                if (pHVar11 == (HMODULE)0x0) {
                  DVar7 = GetLastError();
                  if (0 < (int)DVar7) {
                    DVar7 = DVar7 & 0xffff | 0x80070000;
                  }
                  if (-1 < (int)DVar7) {
                    DVar7 = 0x80004005;
                  }
                }
                else {
                  local_828 = pHVar11;
                }
                (*(code *)PTR_CreateSolidBrush_1800ad6b0)(0);
                if ((int)DVar7 < 0) goto LAB_180016e7f;
                if (local_1168 == 1) {
                  local_11f0 = local_1208;
                }
                memset(local_5b8,0,0x5c);
                DVar7 = 0;
                lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad648)(0,0,0x403);
                if (lVar27 == 0) goto LAB_180016e5a;
                local_5b8[0] = (*(code *)PTR_MulDiv_1800ad608)
                                         ((ulonglong)local_11c8 & 0xffffffff,uVar49,0x48);
                local_5b8[0] = -local_5b8[0];
                local_5a8 = 400;
                local_59e = 5;
                StringCchCopyW(local_59c,0x20,(ushort *)local_11f0);
                pHVar11 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad570)(local_5b8);
                if (pHVar11 == (HMODULE)0x0) {
                  DVar7 = GetLastError();
                  if (0 < (int)DVar7) {
                    DVar7 = DVar7 & 0xffff | 0x80070000;
                  }
                  if (-1 < (int)DVar7) {
                    DVar7 = 0x80004005;
                  }
                }
                else {
                  local_820 = pHVar11;
                }
                (*(code *)PTR_CreateSolidBrush_1800ad6b0)(0,lVar27);
                pHVar11 = local_840;
                if ((int)DVar7 < 0) goto LAB_180016e7f;
                if (local_1168 == 1) {
LAB_1800171e1:
                  iVar42 = (int)uStack_d00;
                  uVar9 = GhidraSub((void *)&(uStack_d00), 4, 4);
                }
                else if (local_1168 == 2) {
                  iVar42 = (int)uStack_d00 / 4;
                  uVar9 = 0;
                }
                else {
                  iVar42 = 0;
                  uVar9 = 0;
                  if (local_1168 == 3) goto LAB_1800171e1;
                }
                uStack_7c0 = CONCAT44(uVar9,iVar42);
                if (local_1168 == 1) {
                  iVar46 = 0x96;
                  local_1190 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),0x96);
                  local_11b0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b0), 4, 4),0x2a);
                  local_1170 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),0x20);
                }
                else if ((local_1168 == 2) || (local_1168 == 3)) {
                  local_1190 = (HMODULE)((ulonglong)GhidraSub((void *)&(local_1190), 4, 4) << 0x20);
                  local_11b0 = (HMODULE)((ulonglong)GhidraSub((void *)&(local_11b0), 4, 4) << 0x20);
                  local_1170 = (HMODULE)((ulonglong)GhidraSub((void *)&(local_1170), 4, 4) << 0x20);
                  iVar46 = 0;
                }
                else {
                  iVar46 = (uint)local_1190;
                }
                uVar41 = iVar42 - iVar46;
                uStack_804 = uVar41;
                uStack_7f4 = uVar41;
                local_1208 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad5c8)
                                                (local_11e0,local_828);
                local_1240 = (HMODULE)0x0;
                local_1248 = (uint *)CONCAT44(GhidraSub((void *)&(local_1248), 4, 4),0xc50);
                iVar42 = (*(code *)PTR_UpdateRegistry_1800ad628)
                                   (local_11e0,pHVar11,0xffffffff,&local_80c);
                local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),iVar42);
                DVar7 = ~-(uint)(iVar42 != 0) & 0x80004005;
                if (local_1208 != (HMODULE)0x0) {
                  (*(code *)PTR_CreateSolidBrush_1800ad5c8)(local_11e0);
                  iVar42 = (uint)local_11d0;
                }
                pHVar11 = local_838;
                if (iVar42 == 0) goto LAB_180016e7f;
                local_1208 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad5c8)
                                                (local_11e0,local_820);
                local_1240 = (HMODULE)0x0;
                local_1248 = (uint *)CONCAT44(GhidraSub((void *)&(local_1248), 4, 4),0xc50);
                iVar42 = (*(code *)PTR_UpdateRegistry_1800ad628)
                                   (local_11e0,pHVar11,0xffffffff,&local_7fc);
                local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),iVar42);
                DVar7 = ~-(uint)(iVar42 != 0) & 0x80004005;
                if (local_1208 != (HMODULE)0x0) {
                  (*(code *)PTR_CreateSolidBrush_1800ad5c8)(local_11e0);
                  iVar42 = (uint)local_11d0;
                }
                pHVar11 = local_1190;
                if (iVar42 == 0) goto LAB_180016e7f;
                if ((local_1168 - 2 < 2) && (uVar41 = uStack_7f4, (int)uStack_7f4 < (int)uStack_804)
                   ) {
                  uVar41 = uStack_804;
                }
                if (local_848 == 0) {
                  (*(code *)PTR_UpdateRegistry_1800ad6a0)
                            (&local_80c,(ulonglong)local_1190 & 0xffffffff,
                             (ulonglong)local_11b0 & 0xffffffff);
                  (*(code *)PTR_UpdateRegistry_1800ad6a0)
                            (&local_7fc,(ulonglong)pHVar11 & 0xffffffff,
                             (uint)local_1170 + iStack_800);
                }
                else {
                  (*(code *)PTR_UpdateRegistry_1800ad6a0)(&local_80c,uVar41 - uStack_804);
                  (*(code *)PTR_UpdateRegistry_1800ad6a0)
                            (&local_7fc,uVar41 - uStack_7f4,(uint)local_1170 + iStack_800);
                }
                if (local_1168 - 2 < 2) {
                  uStack_7c0 = CONCAT44(iStack_7f0,uVar41);
                  local_810 = 0xffa8a8a8;
LAB_18001776f:
                  local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),0xffffff);
LAB_18001777a:
                  iVar42 = local_848;
                  iVar47 = GhidraSub((void *)&(uStack_7c0), 4, 4);
                  iVar46 = (int)uStack_7c0;
                  local_ce8 = 0;
                  uStack_ce0 = 0;
                  if (local_1168 == 1) {
                    local_7c8 = 0;
                  }
                  else if (local_1168 == 2) {
                    local_730 = 0;
                    uStack_728 = 0;
                    local_720 = 0;
                    uStack_718 = 0;
                    local_710 = 0;
                    uVar40 = (*(code *)PTR_UpdateRegistry_1800ad698)(0,1);
                    local_730 = CONCAT44(GhidraSub((void *)&(local_730), 4, 4),0x28);
                    iVar29 = (*(code *)PTR_UpdateRegistry_1800ad658)(uVar40,&local_730);
                    if (iVar29 != 0) {
                      (*(code *)PTR_UpdateRegistry_1800ad690)(0,(longlong)&local_720 + 4);
                      (*(code *)PTR_UpdateRegistry_1800ad690)(0,(longlong)&uStack_718 + 4);
                      local_ce8 = CONCAT44((undefined4)uStack_718,GhidraSub((void *)&(local_720), 4, 4));
                      uStack_ce0 = CONCAT44((int)local_710,GhidraSub((void *)&(uStack_718), 4, 4));
                      if (iVar42 == 0) {
                        uVar41 = (GhidraSub((void *)&(uStack_718), 4, 4) - iVar46) * 0x5f;
                        iVar42 = (int)uVar41 / 100 + ((int)uVar41 >> 0x1f);
                        uVar41 = uVar41 >> 0x1f;
                      }
                      else {
                        iVar42 = (GhidraSub((void *)&(uStack_718), 4, 4) * 5) / 100;
                        uVar41 = GhidraSub((void *)&(local_720), 4, 4);
                      }
                      iVar42 = iVar42 + uVar41;
                      iVar46 = ((int)local_710 - iVar47) * 0x5f;
LAB_18001795f:
                      local_7c8 = CONCAT44(iVar46 / 100,iVar42);
                    }
                  }
                  else if (local_1168 == 3) {
                    local_758 = 0;
                    uStack_750 = 0;
                    local_748 = 0;
                    uStack_740 = 0;
                    local_738 = 0;
                    uVar40 = (*(code *)PTR_UpdateRegistry_1800ad698)(0,1);
                    local_758 = CONCAT44(GhidraSub((void *)&(local_758), 4, 4),0x28);
                    iVar42 = (*(code *)PTR_UpdateRegistry_1800ad658)(uVar40,&local_758);
                    if (iVar42 != 0) {
                      (*(code *)PTR_UpdateRegistry_1800ad690)(0,(longlong)&local_748 + 4);
                      (*(code *)PTR_UpdateRegistry_1800ad690)(0,(longlong)&uStack_740 + 4);
                      local_ce8 = CONCAT44((undefined4)uStack_740,GhidraSub((void *)&(local_748), 4, 4));
                      uStack_ce0 = CONCAT44((int)local_738,GhidraSub((void *)&(uStack_740), 4, 4));
                      iVar42 = ((GhidraSub((void *)&(uStack_740), 4, 4) - iVar46) * 0x32) / 100;
                      iVar46 = ((int)local_738 - iVar47) * 0x32;
                      goto LAB_18001795f;
                    }
                  }
                  DVar7 = 0;
                }
                else {
                  if (local_1168 != 1) goto LAB_18001776f;
                  local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),0xffffff);
                  local_810 = 0xffffff;
                  memset(local_558,0,0x5c);
                  DVar7 = 0;
                  local_1208 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad648)(0,0,0x403);
                  if (local_1208 != (HMODULE)0x0) {
                    local_558[0] = (*(code *)PTR_MulDiv_1800ad608)(0xb,uVar49);
                    local_558[0] = -local_558[0];
                    local_548 = 400;
                    local_53e = 5;
                    StringCchCopyW(local_53c,0x20,(ushort *)local_1200);
                    lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad570)(local_558);
                    if (lVar27 == 0) {
                      DVar7 = GetLastError();
                      if (0 < (int)DVar7) {
                        DVar7 = DVar7 & 0xffff | 0x80070000;
                      }
                      if (-1 < (int)DVar7) {
                        DVar7 = 0x80004005;
                      }
                    }
                    else {
                      local_818 = lVar27;
                    }
                    (*(code *)PTR_CreateSolidBrush_1800ad6b0)(0,local_1208);
                    puVar25 = local_830;
                    pHVar11 = local_11e0;
                    if ((int)DVar7 < 0) goto LAB_180016e8a;
                    local_7e4 = uVar41;
                    local_1208 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad5c8)
                                                    (local_11e0,local_818);
                    local_1240 = (HMODULE)0x0;
                    local_1248 = (uint *)CONCAT44(GhidraSub((void *)&(local_1248), 4, 4),0x460);
                    iVar42 = (*(code *)PTR_UpdateRegistry_1800ad628)
                                       (pHVar11,puVar25,0xffffffff,&local_7ec);
                    DVar7 = ~-(uint)(iVar42 != 0) & 0x80004005;
                    if (local_1208 != (HMODULE)0x0) {
                      (*(code *)PTR_CreateSolidBrush_1800ad5c8)(local_11e0,local_1208);
                    }
                    if (iVar42 == 0) goto LAB_180016e8a;
                    local_7e4 = local_7e4 + 0x18;
                    if ((int)local_7e4 < 0x5a) {
                      local_7e4 = 0x5a;
                    }
                    local_7e0 = 0x20;
                    local_7ec = (*(code *)PTR_MulDiv_1800ad608)(local_7ec,uVar49,0x60);
                    local_7e8 = (*(code *)PTR_MulDiv_1800ad608)(local_7e8,uVar49,0x60);
                    local_7e4 = (*(code *)PTR_MulDiv_1800ad608)(local_7e4,uVar49,0x60);
                    local_7e0 = (*(code *)PTR_MulDiv_1800ad608)(local_7e0,uVar49,0x60);
                    if (local_848 == 0) {
                      uVar41 = uStack_804;
                      if ((int)uStack_804 <= (int)uStack_7f4) {
                        uVar41 = uStack_7f4;
                      }
                      iVar42 = (local_7ec - local_7e4) + uVar41;
                    }
                    else {
                      iVar42 = local_80c;
                      if (local_7fc <= local_80c) {
                        iVar42 = local_7fc;
                      }
                    }
                    (*(code *)PTR_UpdateRegistry_1800ad6a0)(&local_7ec,iVar42,iStack_7f0 + 0x24);
                    goto LAB_18001777a;
                  }
                  DVar7 = GetLastError();
                  if (0 < (int)DVar7) {
                    DVar7 = DVar7 & 0xffff | 0x80070000;
                  }
                  if (-1 < (int)DVar7) {
                    DVar7 = 0x80004005;
                  }
                }
              }
LAB_180016e8a:
              (*(code *)PTR_CreateSolidBrush_1800ad6b0)(0);
            }
            do {
              LOCK();
              bVar51 = g_WarbirdSecureFunctionsLock == 0;
              if (bVar51) {
                g_WarbirdSecureFunctionsLock = 1;
              }
              UNLOCK();
            } while (!bVar51);
            if ((0 < g_WarbirdSecureFunctionsRefCount) &&
               (g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + -1,
               g_WarbirdSecureFunctionsRefCount == 0)) {
              uVar30 = 0;
              uVar41 = 0;
              do {
                if ((&WARBIRD__g_arModuleInfo)[uVar30 * 3] != (_MODULE_INFO *)0x0) {
                  FreeLibrary((HMODULE)(&WARBIRD__g_arModuleInfo)[uVar30 * 3]);
                }
                uVar41 = uVar41 + 1;
                uVar30 = (ulonglong)uVar41;
              } while (uVar41 < 4);
              memset(&WARBIRD__g_arModuleInfo,0,0x60);
              uVar30 = 0;
              uVar41 = 0;
              do {
                (&WARBIRD__g_FuncAddress)[uVar30] = (&PTR_CreateSolidBrush_18008be30)[uVar30];
                uVar41 = uVar41 + 1;
                uVar30 = (ulonglong)uVar41;
              } while (uVar41 < 0x2e);
            }
            LOCK();
            g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            SP__unsigned_char_SP_MEM_unsigned_char__Reset
                      ((SP__unsigned_char_SP_MEM_unsigned_char *)&local_ed0);
            uVar30 = local_7c8;
            if (-1 < (int)DVar7) {
              local_e98 = local_7c8;
              local_bc8 = 0;
              memset(&local_bc4,0,100);
              lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad5a0)(local_1158,7);
              if ((((lVar27 == 0) ||
                   (iVar42 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)(lVar27,0x68,&local_bc8),
                   iVar42 == 0)) || (local_bb6 != 0x20)) ||
                 (((local_bb0 == 0 || (local_bc4 < 1)) || (local_bc0 < 1)))) {
                bVar51 = false;
                if (local_1168 == 1) goto LAB_1800179aa;
                uVar41 = local_1168;
              }
              else {
                bVar51 = true;
LAB_1800179aa:
                (*(code *)PTR_UpdateRegistry_1800ad6a0)
                          (&local_80c,uVar30 & 0xffffffff,GhidraSub((void *)&(local_e98), 4, 4));
                (*(code *)PTR_UpdateRegistry_1800ad6a0)
                          (&local_7fc,uVar30 & 0xffffffff,GhidraSub((void *)&(local_e98), 4, 4));
                uVar41 = local_1168;
                if (local_1168 == 1) {
                  local_11f8 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad578)
                                                  (~-(uint)(local_844 != 0) & 0xb26720);
                }
              }
              uVar9 = (((code *)DAT_1800ad5d0))(local_1158);
              pHVar11 = local_840;
              local_11c8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),uVar9);
              uVar9 = 0x810;
              if (local_848 != 0) {
                uVar9 = 0x20812;
              }
              local_1190 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),uVar9);
              if (bVar51) {
                local_11b0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b0), 4, 4),local_844);
                local_1208 = local_828;
                local_1200 = local_840;
                local_b58 = 0;
                memset(&local_b54,0,100);
                local_ae8 = 0;
                memset(local_ae4,0,100);
                pHVar14 = local_1158;
                local_11f0 = (HMODULE)0x0;
                local_11e0 = (HMODULE)0x0;
                local_1170 = (HMODULE)((ulonglong)local_1170 & 0xffffffff00000000);
                local_1180 = (HMODULE)((ulonglong)local_1180 & 0xffffffff00000000);
                local_6d8 = 0;
                uStack_6d0 = 0;
                local_6c8 = 0;
                uStack_6c0 = 0;
                local_6b8 = 0;
                local_6b0 = 0;
                local_1160 = (HMODULE)0x0;
                local_7d8 = 0;
                uStack_7d0 = 0;
                if (pHVar11 == (HMODULE)0x0) goto LAB_18001930e;
                lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad5a0)(local_1158);
                if (lVar27 == 0) {
LAB_180017b39:
                  DVar7 = GetLastError();
                  if (0 < (int)DVar7) {
                    DVar7 = DVar7 & 0xffff | 0x80070000;
                  }
                  if (-1 < (int)DVar7) goto LAB_18001930e;
                }
                else {
                  iVar42 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)(lVar27,0x68,&local_b58);
                  if (iVar42 != 0) {
                    local_11f0 = local_b40;
                    local_1170 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),local_b54);
                    local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),local_b50);
                  }
                  pHVar11 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad560)(pHVar14);
                  local_11e8 = pHVar11;
                  if (pHVar11 == (HMODULE)0x0) goto LAB_180017b39;
                  local_e90 = 0;
                  DVar7 = 0;
                  local_6c8 = 0;
                  uStack_6c0 = 0;
                  local_6b8 = 0;
                  local_6b0 = 0;
                  local_6d8 = CONCAT44(uStack_804 - local_80c,0x28);
                  uStack_6d0 = CONCAT26(0x20,CONCAT24(1,iStack_808 - iStack_800));
                  local_1240 = (HMODULE)((ulonglong)local_1240 & 0xffffffff00000000);
                  local_1248 = (uint *)0x0;
                  pHVar14 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad568)
                                               (pHVar11,&local_6d8,0,&local_e90);
                  local_11d8 = pHVar14;
                  if (pHVar14 == (HMODULE)0x0) {
                    DVar7 = GetLastError();
                    if (0 < (int)DVar7) {
                      DVar7 = DVar7 & 0xffff | 0x80070000;
                    }
                    if ((int)DVar7 < 0) goto LAB_180018099;
                    DVar7 = 0x80004005;
                  }
                  else {
                    if (pHVar14 != (HMODULE)0x0) {
                      iVar42 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)(pHVar14,0x68,&local_ae8);
                      local_11e0 = (HMODULE)0x0;
                      if (iVar42 != 0) {
                        local_11e0 = local_ad0;
                      }
                    }
                    uStack_7d0 = CONCAT44(iStack_800 - iStack_808,uStack_804 - local_80c);
                    (*(code *)PTR_CreateSolidBrush_1800ad5c8)(pHVar11,pHVar14);
                    (((code *)DAT_1800ad5d0))(pHVar11,1);
                    local_1160 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad5c8)
                                                    (pHVar11,local_1208);
                    puVar2 = PTR_CreateSolidBrush_1800ad638;
                    uVar40 = (((code *)DAT_1800ad5c0))(0);
                    (*(code *)puVar2)(pHVar11,&local_7d8,uVar40);
                    local_1240 = (HMODULE)0x0;
                    local_1248 = (uint *)CONCAT44(GhidraSub((void *)&(local_1248), 4, 4),(uint)local_1190);
                    (*(code *)PTR_UpdateRegistry_1800ad628)
                              (pHVar11,local_1200,0xffffffff,&local_7d8);
                    if (local_1168 == 1) {
                      if ((uint)local_11b0 == 0) {
                        uVar41 = 0xffffff;
                        goto LAB_180017df2;
                      }
                      uVar41 = (*(code *)PTR_CreateSolidBrush_1800ad668)(8);
                      local_11b0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b0), 4, 4),uVar41);
                    }
                    else {
                      uVar41 = 0xffa8a8a8;
LAB_180017df2:
                      local_11b0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b0), 4, 4),uVar41);
                    }
                    iVar42 = 0;
                    if (-1 < local_80c) {
                      iVar42 = local_80c;
                    }
                    local_1198 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1198), 4, 4),iVar42);
                    iVar46 = -local_80c;
                    if (-1 < local_80c) {
                      iVar46 = 0;
                    }
                    iVar47 = iStack_808;
                    if (iStack_808 < 0) {
                      iVar47 = 0;
                    }
                    iVar29 = -iStack_808;
                    if (-1 < iStack_808) {
                      iVar29 = 0;
                    }
                    iVar45 = (int)uStack_7d0 - iVar46;
                    if ((int)((uint)local_1170 - iVar42) <= (int)uStack_7d0 - iVar46) {
                      iVar45 = (uint)local_1170 - iVar42;
                    }
                    uVar36 = GhidraSub((void *)&(uStack_7d0), 4, 4) - iVar29;
                    if ((int)((uint)local_1180 - iVar47) <= GhidraSub((void *)&(uStack_7d0), 4, 4) - iVar29) {
                      uVar36 = (uint)local_1180 - iVar47;
                    }
                    if ((0 < iVar45) && (0 < (int)uVar36)) {
                      local_1208 = local_11e0 +
                                   (longlong)((int)uStack_7d0 * iVar29) + (longlong)iVar46;
                      lVar27 = (longlong)(int)(uint)local_1170;
                      local_1200 = local_11f0 +
                                   (longlong)(int)(iVar47 * (uint)local_1170) + (longlong)iVar42;
                      local_11f0 = (HMODULE)((longlong)(int)uStack_7d0 * 4);
                      local_11e0 = (HMODULE)(lVar27 * 4);
                      local_11b8 = (HMODULE)(ulonglong)uVar36;
                      do {
                        iVar42 = 0;
                        local_1170 = (HMODULE)((ulonglong)local_1170 & 0xffffffff00000000);
                        local_1188 = local_1208;
                        local_1150 = local_1200;
                        do {
                          bVar23 = ~(byte)((uint)*(byte *)((longlong)&((HINSTANCE__ *)(local_1188))->unused + 2) +
                                           (uint)*(byte *)((longlong)&((HINSTANCE__ *)(local_1188))->unused + 1) * 2 +
                                           (uint)(byte)((HINSTANCE__ *)(local_1188))->unused >> 2);
                          if (bVar23 != 0) {
                            bVar24 = *(byte *)((longlong)&((HINSTANCE__ *)(local_1150))->unused + 2);
                            iVar42 = ((uVar41 & 0xff) - (uint)bVar24) * (uint)bVar23;
                            *(byte *)((longlong)&((HINSTANCE__ *)(local_1150))->unused + 2) =
                                 (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                 (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) + bVar24;
                            bVar24 = *(byte *)((longlong)&((HINSTANCE__ *)(local_1150))->unused + 1);
                            iVar42 = ((uint)GhidraSub((void *)&(local_11b0), 1, 1) - (uint)bVar24) * (uint)bVar23;
                            *(byte *)((longlong)&((HINSTANCE__ *)(local_1150))->unused + 1) =
                                 (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                 (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) + bVar24;
                            bVar24 = (byte)((HINSTANCE__ *)(local_1150))->unused;
                            iVar42 = ((uint)GhidraSub((void *)&(local_11b0), 2, 1) - (uint)bVar24) * (uint)bVar23;
                            *(byte *)&((HINSTANCE__ *)(local_1150))->unused =
                                 (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                 (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) + bVar24;
                            bVar24 = *(byte *)((longlong)&((HINSTANCE__ *)(local_1150))->unused + 3);
                            *(byte *)((longlong)&((HINSTANCE__ *)(local_1150))->unused + 3) =
                                 (char)((int)((0xff - (uint)bVar24) * (uint)bVar23) / 0xff) + bVar24
                            ;
                            iVar42 = (uint)local_1170;
                          }
                          local_11a0 = local_1188 + 1;
                          local_1180 = local_1150 + 1;
                          iVar42 = iVar42 + 1;
                          local_1170 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),iVar42);
                          local_1188 = local_11a0;
                          local_1150 = local_1180;
                        } while (iVar42 < iVar45);
                        local_1208 = local_1208 + (int)uStack_7d0;
                        local_1200 = local_1200 + lVar27;
                        local_11b8 = (HMODULE)((longlong)local_11b8 - 1);
                      } while (local_11b8 != (HMODULE)0x0);
                      local_11b8 = (HMODULE)0x0;
                      pHVar11 = local_11e8;
                    }
LAB_180018099:
                    if (local_11d8 != (HMODULE)0x0) {
                      (*(code *)PTR_CreateSolidBrush_1800ad588)();
                    }
                    if (local_1160 != (HMODULE)0x0) {
                      (*(code *)PTR_CreateSolidBrush_1800ad5c8)(pHVar11);
                    }
                  }
                  (*(code *)PTR_CreateSolidBrush_1800ad580)(pHVar11);
                }
                pHVar11 = local_838;
                if (-1 < (int)DVar7) {
                  local_11b0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b0), 4, 4),local_844);
                  local_1208 = local_820;
                  local_1200 = local_838;
                  local_a78 = 0;
                  memset(&local_a74,0,100);
                  local_a08 = 0;
                  memset(local_a04,0,100);
                  pHVar14 = local_1158;
                  local_11f0 = (HMODULE)0x0;
                  local_11e0 = (HMODULE)0x0;
                  local_1170 = (HMODULE)((ulonglong)local_1170 & 0xffffffff00000000);
                  local_1180 = (HMODULE)((ulonglong)local_1180 & 0xffffffff00000000);
                  local_6a8 = 0;
                  uStack_6a0 = 0;
                  local_698 = 0;
                  uStack_690 = 0;
                  local_688 = 0;
                  local_680 = 0;
                  local_1160 = (HMODULE)0x0;
                  local_7b8 = 0;
                  uStack_7b0 = 0;
                  if (pHVar11 != (HMODULE)0x0) {
                    lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad5a0)(local_1158,7);
                    if (lVar27 == 0) {
                      GetLastError();
                    }
                    else {
                      iVar42 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)(lVar27,0x68,&local_a78);
                      if (iVar42 != 0) {
                        local_11f0 = local_a60;
                        local_1170 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),local_a74);
                        local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),local_a70);
                      }
                      pHVar11 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad560)(pHVar14);
                      local_11e8 = pHVar11;
                      if (pHVar11 == (HMODULE)0x0) {
                        DVar7 = GetLastError();
                        if (0 < (int)DVar7) {
                          DVar7 = DVar7 & 0xffff | 0x80070000;
                        }
                        if (-1 < (int)DVar7) goto LAB_18001930e;
                      }
                      else {
                        local_e88 = 0;
                        DVar7 = 0;
                        local_698 = 0;
                        uStack_690 = 0;
                        local_688 = 0;
                        local_680 = 0;
                        local_6a8 = CONCAT44(uStack_7f4 - local_7fc,0x28);
                        uStack_6a0 = CONCAT26(0x20,CONCAT24(1,iStack_7f8 - iStack_7f0));
                        local_1240 = (HMODULE)((ulonglong)local_1240 & 0xffffffff00000000);
                        local_1248 = (uint *)0x0;
                        local_11d8 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad568)
                                                        (pHVar11,&local_6a8,0,&local_e88);
                        if (local_11d8 == (HMODULE)0x0) {
                          DVar7 = GetLastError();
                          if (0 < (int)DVar7) {
                            DVar7 = DVar7 & 0xffff | 0x80070000;
                          }
                          if ((int)DVar7 < 0) goto LAB_180018351;
                          DVar7 = 0x80004005;
                        }
                        else {
LAB_180018351:
                          if (-1 < (int)DVar7) {
                            if (local_11d8 != (HMODULE)0x0) {
                              iVar42 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)
                                                 (local_11d8,0x68,&local_a08);
                              local_11e0 = (HMODULE)0x0;
                              if (iVar42 != 0) {
                                local_11e0 = local_9f0;
                              }
                            }
                            uStack_7b0 = CONCAT44(iStack_7f0 - iStack_7f8,uStack_7f4 - local_7fc);
                            (*(code *)PTR_CreateSolidBrush_1800ad5c8)(pHVar11,local_11d8);
                            (((code *)DAT_1800ad5d0))(pHVar11,1);
                            local_1160 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad5c8)
                                                            (pHVar11,local_1208);
                            local_1208 = (HMODULE)PTR_CreateSolidBrush_1800ad638;
                            uVar40 = (((code *)DAT_1800ad5c0))(0);
                            (*(code *)local_1208)(pHVar11,&local_7b8,uVar40);
                            local_1240 = (HMODULE)0x0;
                            local_1248 = (uint *)CONCAT44(GhidraSub((void *)&(local_1248), 4, 4),(uint)local_1190);
                            (*(code *)PTR_UpdateRegistry_1800ad628)
                                      (pHVar11,local_1200,0xffffffff,&local_7b8);
                            if (local_1168 == 1) {
                              if ((uint)local_11b0 != 0) {
                                uVar9 = (*(code *)PTR_CreateSolidBrush_1800ad668)(8);
                                local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),uVar9);
                                goto LAB_1800184a8;
                              }
                              local_1190 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),0xffffff);
                            }
                            else {
                              uVar9 = 0xffa8a8a8;
                              local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),0xffa8a8a8);
LAB_1800184a8:
                              local_1190 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),uVar9);
                            }
                            iVar42 = 0;
                            if (-1 < local_7fc) {
                              iVar42 = local_7fc;
                            }
                            local_11b0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b0), 4, 4),iVar42);
                            iVar46 = -local_7fc;
                            if (-1 < local_7fc) {
                              iVar46 = 0;
                            }
                            iVar47 = iStack_7f8;
                            if (iStack_7f8 < 0) {
                              iVar47 = 0;
                            }
                            iVar29 = -iStack_7f8;
                            if (-1 < iStack_7f8) {
                              iVar29 = 0;
                            }
                            iVar45 = (int)uStack_7b0 - iVar46;
                            if ((int)((uint)local_1170 - iVar42) <= (int)uStack_7b0 - iVar46) {
                              iVar45 = (uint)local_1170 - iVar42;
                            }
                            uVar41 = GhidraSub((void *)&(uStack_7b0), 4, 4) - iVar29;
                            if ((int)((uint)local_1180 - iVar47) <= GhidraSub((void *)&(uStack_7b0), 4, 4) - iVar29) {
                              uVar41 = (uint)local_1180 - iVar47;
                            }
                            if ((0 < iVar45) && (0 < (int)uVar41)) {
                              pHVar11 = local_11e0 +
                                        (longlong)(iVar29 * (int)uStack_7b0) + (longlong)iVar46;
                              local_1208 = local_11f0 +
                                           (longlong)(int)(iVar47 * (uint)local_1170) +
                                           (longlong)iVar42;
                              local_1200 = (HMODULE)((longlong)(int)uStack_7b0 * 4);
                              local_11f0 = (HMODULE)((longlong)(int)(uint)local_1170 * 4);
                              local_11e0 = (HMODULE)(ulonglong)uVar41;
                              do {
                                iVar42 = 0;
                                local_11b0 = (HMODULE)((ulonglong)local_11b0 & 0xffffffff00000000);
                                local_1188 = pHVar11;
                                local_1150 = local_1208;
                                do {
                                  bVar23 = ~(byte)((uint)*(byte *)((longlong)&((HINSTANCE__ *)(local_1188))->unused + 2
                                                                  ) +
                                                   (uint)*(byte *)((longlong)&((HINSTANCE__ *)(local_1188))->unused + 1
                                                                  ) * 2 +
                                                   (uint)(byte)((HINSTANCE__ *)(local_1188))->unused >> 2);
                                  if (bVar23 != 0) {
                                    bVar24 = *(byte *)((longlong)&((HINSTANCE__ *)(local_1150))->unused + 2);
                                    iVar42 = ((uint)(byte)local_11d0 - (uint)bVar24) * (uint)bVar23;
                                    *(byte *)((longlong)&((HINSTANCE__ *)(local_1150))->unused + 2) =
                                         (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                         (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) + bVar24;
                                    bVar24 = *(byte *)((longlong)&((HINSTANCE__ *)(local_1150))->unused + 1);
                                    iVar42 = ((uint)GhidraSub((void *)&(local_1190), 1, 1) - (uint)bVar24) * (uint)bVar23;
                                    *(byte *)((longlong)&((HINSTANCE__ *)(local_1150))->unused + 1) =
                                         (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                         (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) + bVar24;
                                    bVar24 = (byte)((HINSTANCE__ *)(local_1150))->unused;
                                    iVar42 = ((uint)GhidraSub((void *)&(local_1190), 2, 1) - (uint)bVar24) * (uint)bVar23;
                                    *(byte *)&((HINSTANCE__ *)(local_1150))->unused =
                                         (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                         (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) + bVar24;
                                    bVar24 = *(byte *)((longlong)&((HINSTANCE__ *)(local_1150))->unused + 3);
                                    iVar42 = (0xff - (uint)bVar24) * (uint)bVar23;
                                    *(byte *)((longlong)&((HINSTANCE__ *)(local_1150))->unused + 3) =
                                         (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                         (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) + bVar24;
                                    iVar42 = (uint)local_11b0;
                                  }
                                  local_11b8 = local_1188 + 1;
                                  local_11a0 = local_1150 + 1;
                                  iVar42 = iVar42 + 1;
                                  local_11b0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b0), 4, 4),iVar42);
                                  local_1188 = local_11b8;
                                  local_1150 = local_11a0;
                                } while (iVar42 < iVar45);
                                pHVar11 = pHVar11 + (int)uStack_7b0;
                                local_1208 = local_1208 + (int)(uint)local_1170;
                                local_11e0 = (HMODULE)((longlong)local_11e0 - 1);
                              } while (local_11e0 != (HMODULE)0x0);
                              local_11e0 = (HMODULE)0x0;
                              pHVar11 = local_11e8;
                            }
                          }
                          if (local_11d8 != (HMODULE)0x0) {
                            (*(code *)PTR_CreateSolidBrush_1800ad588)(local_11d8);
                          }
                          if (local_1160 != (HMODULE)0x0) {
                            (*(code *)PTR_CreateSolidBrush_1800ad5c8)(pHVar11,local_1160);
                          }
                        }
                        (*(code *)PTR_CreateSolidBrush_1800ad580)(pHVar11);
                      }
                      if (-1 < (int)DVar7) {
                        pHVar14 = local_1158;
                        pHVar11 = (HMODULE)0x0;
                        goto LAB_180019fb4;
                      }
                    }
                  }
                }
              }
              else {
                if ((local_844 != 0) || (bVar23 = 0xc0, uVar41 == 1)) {
                  bVar23 = 0xff;
                }
                GhidraSub((void *)&(local_11b0), 0, 4) = CONCAT13(1,(uint3)bVar23 << 0x10);
                local_1170 = (HMODULE)((ulonglong)local_1170 & 0xffffffff00000000);
                local_1180 = (HMODULE)((ulonglong)local_1180 & 0xffffffff00000000);
                local_1198 = (HMODULE)((ulonglong)local_1198 & 0xffffffff00000000);
                local_1208 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad560)(local_1158);
                if (local_1208 == (HMODULE)0x0) {
                  GetLastError();
                  goto LAB_18001930e;
                }
                if (uVar41 == 1) {
                  iVar46 = uStack_7f4 - local_7fc;
                  if ((int)(uStack_7f4 - local_7fc) <= (int)(uStack_804 - local_80c)) {
                    iVar46 = uStack_804 - local_80c;
                  }
                  iVar47 = iStack_7f0 - iStack_808;
                  iVar29 = 0;
                  iVar42 = 0;
                  if (local_848 != 0) {
                    iVar29 = iVar46 + (local_80c - uStack_804);
                    local_1170 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),iVar29);
                    iVar42 = (local_7fc - uStack_7f4) + iVar46;
                    local_1198 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1198), 4, 4),iVar42);
                  }
                  local_1140 = (iVar42 - local_7fc) + uStack_7f4;
                  iStack_7f0 = ((iStack_7f8 - iStack_808) - iStack_7f8) + iStack_7f0;
                  uVar41 = (iVar29 - local_80c) + uStack_804;
                  iVar42 = iStack_800 - iStack_808;
                  iStack_7f8 = iStack_7f8 - iStack_808;
                }
                else {
                  local_1180 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1180), 4, 4),iStack_808);
                  local_1170 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1170), 4, 4),local_80c);
                  local_1140 = uStack_7f4;
                  local_1198 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1198), 4, 4),local_7fc);
                  iVar46 = (int)uStack_7c0;
                  iVar47 = GhidraSub((void *)&(uStack_7c0), 4, 4);
                  uVar41 = uStack_804;
                  iVar42 = iStack_800;
                }
                local_1138 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1138), 4, 4),iVar47);
                local_1148 = CONCAT44(GhidraSub((void *)&(local_1148), 4, 4),iVar46);
                local_1150 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1150), 4, 4),iStack_7f8);
                local_11a0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11a0), 4, 4),iStack_7f0);
                local_e80 = 0;
                uStack_6f8 = 0;
                local_6f4 = 0;
                uStack_6f0 = 0;
                uStack_6ec = 0;
                uStack_6e8 = 0;
                uStack_6e4 = 0;
                uStack_6e0 = 0;
                local_708 = 0x28;
                local_704 = CONCAT44(-iVar47,iVar46);
                uStack_6fc = 1;
                uStack_6fa = 0x20;
                local_1240 = (HMODULE)((ulonglong)local_1240 & 0xffffffff00000000);
                local_1248 = (uint *)0x0;
                local_11c0 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad568)
                                                (local_1208,&local_708,0,&local_e80);
                if (local_11c0 == (HMODULE)0x0) {
                  GetLastError();
                  pHVar11 = local_1208;
                }
                else {
                  (*(code *)PTR_CreateSolidBrush_1800ad5c8)(local_1208);
                  if ((local_1168 == 1) && (local_11f8 != (HMODULE)0x0)) {
                    local_7a8 = 0;
                    local_7a4 = 0;
                    local_79c = (uint)local_1138;
                    local_7a0 = iVar46;
                    (*(code *)PTR_CreateSolidBrush_1800ad638)(local_1208);
                  }
                  pHVar14 = local_840;
                  local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),local_844);
                  local_1200 = local_828;
                  local_11f0 = local_840;
                  local_998 = 0;
                  memset(&local_994,0,100);
                  local_c38 = 0;
                  memset(local_c34,0,100);
                  pHVar11 = local_1208;
                  local_11e0 = (HMODULE)0x0;
                  local_1160 = (HMODULE)0x0;
                  local_11b8 = (HMODULE)((ulonglong)local_11b8 & 0xffffffff00000000);
                  local_11d8 = (HMODULE)((ulonglong)local_11d8 & 0xffffffff00000000);
                  local_678 = 0;
                  uStack_670 = 0;
                  local_668 = 0;
                  uStack_660 = 0;
                  local_658 = 0;
                  local_650 = 0;
                  local_1120 = (HMODULE)0x0;
                  local_798 = 0;
                  uStack_790 = 0;
                  if (pHVar14 == (HMODULE)0x0) {
LAB_1800192ee:
                    (*(code *)PTR_CreateSolidBrush_1800ad588)(local_11c0);
                  }
                  else {
                    lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad5a0)(local_1208);
                    if (lVar27 != 0) {
                      iVar46 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)(lVar27,0x68,&local_998);
                      if (iVar46 != 0) {
                        local_11e0 = local_980;
                        local_11b8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b8), 4, 4),local_994);
                        local_11d8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),local_990);
                      }
                      pHVar11 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad560)(pHVar11);
                      local_1118 = pHVar11;
                      if (pHVar11 != (HMODULE)0x0) {
                        local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),iVar42 - (uint)local_1180);
                        iVar46 = uVar41 - (uint)local_1170;
                        local_e70[1] = 0;
                        DVar7 = 0;
                        local_668 = 0;
                        uStack_660 = 0;
                        local_658 = 0;
                        local_650 = 0;
                        local_678 = CONCAT44(iVar46,0x28);
                        uStack_670 = CONCAT26(0x20,CONCAT24(1,-(iVar42 - (uint)local_1180)));
                        local_1240 = (HMODULE)((ulonglong)local_1240 & 0xffffffff00000000);
                        local_1248 = (uint *)0x0;
                        local_1128 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad568)
                                                        (pHVar11,&local_678,0,local_e70 + 1);
                        if (local_1128 == (HMODULE)0x0) {
                          DVar7 = GetLastError();
                          if (0 < (int)DVar7) {
                            DVar7 = DVar7 & 0xffff | 0x80070000;
                          }
                          if ((int)DVar7 < 0) goto LAB_180018e40;
                          DVar7 = 0x80004005;
LAB_180018d0d:
                          pHVar11 = local_1118;
                        }
                        else {
LAB_180018e40:
                          if (-1 < (int)DVar7) {
                            if (local_1128 != (HMODULE)0x0) {
                              iVar42 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)
                                                 (local_1128,0x68,&local_c38);
                              local_1160 = (HMODULE)0x0;
                              if (iVar42 != 0) {
                                local_1160 = local_c20;
                              }
                            }
                            uStack_790 = CONCAT44((uint)local_11e8,iVar46);
                            (*(code *)PTR_CreateSolidBrush_1800ad5c8)(pHVar11,local_1128);
                            (((code *)DAT_1800ad5d0))(pHVar11,1);
                            local_1120 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad5c8)
                                                            (pHVar11,local_1200);
                            puVar2 = PTR_CreateSolidBrush_1800ad638;
                            uVar40 = (((code *)DAT_1800ad5c0))(0);
                            (*(code *)puVar2)(pHVar11,&local_798,uVar40);
                            local_1240 = (HMODULE)0x0;
                            local_1248 = (uint *)CONCAT44(GhidraSub((void *)&(local_1248), 4, 4),(uint)local_1190);
                            (*(code *)PTR_UpdateRegistry_1800ad628)
                                      (pHVar11,local_11f0,0xffffffff,&local_798);
                            if (local_1168 == 1) {
                              if ((uint)local_1188 == 0) {
                                uVar41 = 0xffffff;
                                goto LAB_180018f73;
                              }
                              uVar41 = (*(code *)PTR_CreateSolidBrush_1800ad668)(8);
                              local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),uVar41);
                            }
                            else {
                              uVar41 = 0xffa8a8a8;
LAB_180018f73:
                              local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),uVar41);
                            }
                            iVar42 = 0;
                            if (-1 < (int)(uint)local_1170) {
                              iVar42 = (uint)local_1170;
                            }
                            iVar46 = -(uint)local_1170;
                            if (-1 < (int)(uint)local_1170) {
                              iVar46 = 0;
                            }
                            iVar47 = (uint)local_1180;
                            if ((int)(uint)local_1180 < 0) {
                              iVar47 = 0;
                            }
                            iVar29 = -(uint)local_1180;
                            if (-1 < (int)(uint)local_1180) {
                              iVar29 = 0;
                            }
                            iVar45 = (int)uStack_790 - iVar46;
                            if ((int)((uint)local_11b8 - iVar42) <= (int)uStack_790 - iVar46) {
                              iVar45 = (uint)local_11b8 - iVar42;
                            }
                            uVar36 = GhidraSub((void *)&(uStack_790), 4, 4) - iVar29;
                            if ((int)((uint)local_11d8 - iVar47) <= GhidraSub((void *)&(uStack_790), 4, 4) - iVar29) {
                              uVar36 = (uint)local_11d8 - iVar47;
                            }
                            if ((0 < iVar45) && (0 < (int)uVar36)) {
                              local_1200 = local_1160 +
                                           (longlong)(iVar29 * (int)uStack_790) + (longlong)iVar46;
                              lVar27 = (longlong)(int)(uint)local_11b8;
                              local_11f0 = local_11e0 +
                                           (longlong)(int)((uint)local_11b8 * iVar47) +
                                           (longlong)iVar42;
                              local_11e0 = (HMODULE)((longlong)(int)uStack_790 * 4);
                              local_1160 = (HMODULE)(lVar27 * 4);
                              local_11b8 = (HMODULE)(ulonglong)uVar36;
                              do {
                                iVar42 = 0;
                                local_11d8 = (HMODULE)((ulonglong)local_11d8 & 0xffffffff00000000);
                                local_1178 = local_11f0;
                                local_1170 = local_1200;
                                do {
                                  bVar23 = ~(byte)((uint)*(byte *)((longlong)&((HINSTANCE__ *)(local_1170))->unused + 2
                                                                  ) +
                                                   (uint)*(byte *)((longlong)&((HINSTANCE__ *)(local_1170))->unused + 1
                                                                  ) * 2 +
                                                   (uint)(byte)((HINSTANCE__ *)(local_1170))->unused >> 2);
                                  if (bVar23 != 0) {
                                    bVar24 = *(byte *)((longlong)&((HINSTANCE__ *)(local_1178))->unused + 2);
                                    iVar42 = ((uVar41 & 0xff) - (uint)bVar24) * (uint)bVar23;
                                    *(byte *)((longlong)&((HINSTANCE__ *)(local_1178))->unused + 2) =
                                         (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                         (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) + bVar24;
                                    bVar24 = *(byte *)((longlong)&((HINSTANCE__ *)(local_1178))->unused + 1);
                                    iVar42 = ((uint)GhidraSub((void *)&(local_11e8), 1, 1) - (uint)bVar24) * (uint)bVar23;
                                    *(byte *)((longlong)&((HINSTANCE__ *)(local_1178))->unused + 1) =
                                         (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                         (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) + bVar24;
                                    bVar24 = (byte)((HINSTANCE__ *)(local_1178))->unused;
                                    iVar42 = ((uint)GhidraSub((void *)&(local_11e8), 2, 1) - (uint)bVar24) * (uint)bVar23;
                                    *(byte *)&((HINSTANCE__ *)(local_1178))->unused =
                                         (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                         (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) + bVar24;
                                    bVar24 = *(byte *)((longlong)&((HINSTANCE__ *)(local_1178))->unused + 3);
                                    *(byte *)((longlong)&((HINSTANCE__ *)(local_1178))->unused + 3) =
                                         (char)((int)((0xff - (uint)bVar24) * (uint)bVar23) / 0xff)
                                         + bVar24;
                                    iVar42 = (uint)local_11d8;
                                  }
                                  local_1188 = local_1170 + 1;
                                  local_1180 = local_1178 + 1;
                                  iVar42 = iVar42 + 1;
                                  local_11d8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),iVar42);
                                  local_1178 = local_1180;
                                  local_1170 = local_1188;
                                } while (iVar42 < iVar45);
                                local_1200 = local_1200 + (int)uStack_790;
                                local_11f0 = local_11f0 + lVar27;
                                local_11b8 = (HMODULE)((longlong)local_11b8 - 1);
                              } while (local_11b8 != (HMODULE)0x0);
                              local_11b8 = (HMODULE)0x0;
                            }
                          }
                          if (local_1128 != (HMODULE)0x0) {
                            (*(code *)PTR_CreateSolidBrush_1800ad588)(local_1128);
                          }
                          pHVar11 = local_1118;
                          if (local_1120 == (HMODULE)0x0) goto LAB_180018d0d;
                          (*(code *)PTR_CreateSolidBrush_1800ad5c8)(local_1118);
                        }
                        (*(code *)PTR_CreateSolidBrush_1800ad580)(pHVar11);
                        goto LAB_180018d24;
                      }
                      DVar7 = GetLastError();
                      if (0 < (int)DVar7) {
                        DVar7 = DVar7 & 0xffff | 0x80070000;
                      }
                      if ((int)DVar7 < 0) goto LAB_180018d24;
LAB_1800192e1:
                      pHVar11 = local_1208;
                      goto LAB_1800192ee;
                    }
                    DVar7 = GetLastError();
                    if (0 < (int)DVar7) {
                      DVar7 = DVar7 & 0xffff | 0x80070000;
                    }
                    if (-1 < (int)DVar7) goto LAB_1800192ee;
LAB_180018d24:
                    pHVar14 = local_838;
                    if ((int)DVar7 < 0) goto LAB_1800192e1;
                    local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),local_844);
                    local_1178 = local_820;
                    local_1128 = local_838;
                    local_928 = 0;
                    memset(&local_924,0,100);
                    local_8b8 = 0;
                    memset(local_8b4,0,100);
                    pHVar11 = local_1208;
                    local_1118 = (HMODULE)0x0;
                    local_1120 = (HMODULE)0x0;
                    local_11d8 = (HMODULE)((ulonglong)local_11d8 & 0xffffffff00000000);
                    local_11b8 = (HMODULE)((ulonglong)local_11b8 & 0xffffffff00000000);
                    local_648 = 0;
                    uStack_640 = 0;
                    local_638 = 0;
                    uStack_630 = 0;
                    local_628 = 0;
                    local_620 = 0;
                    local_1200 = (HMODULE)0x0;
                    local_788 = 0;
                    uStack_780 = 0;
                    if (pHVar14 == (HMODULE)0x0) goto LAB_1800192e1;
                    lVar27 = (*(code *)PTR_CreateSolidBrush_1800ad5a0)(local_1208,7);
                    if (lVar27 == 0) {
                      DVar7 = GetLastError();
                      if (0 < (int)DVar7) {
                        DVar7 = DVar7 & 0xffff | 0x80070000;
                      }
                      if (-1 < (int)DVar7) goto LAB_1800192ee;
                      goto LAB_1800192e1;
                    }
                    iVar42 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)(lVar27,0x68,&local_928);
                    if (iVar42 != 0) {
                      local_1118 = local_910;
                      local_11d8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),local_924);
                      local_11b8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b8), 4, 4),local_920);
                    }
                    pHVar11 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad560)(pHVar11);
                    local_11f0 = pHVar11;
                    if (pHVar11 == (HMODULE)0x0) {
                      DVar7 = GetLastError();
                      if (0 < (int)DVar7) {
                        DVar7 = DVar7 & 0xffff | 0x80070000;
                      }
                      if (-1 < (int)DVar7) goto LAB_1800192e1;
                    }
                    else {
                      iVar42 = (uint)local_11a0 - (uint)local_1150;
                      local_11a0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11a0), 4, 4),iVar42);
                      local_1140 = local_1140 - (uint)local_1198;
                      local_e50 = 0;
                      DVar7 = 0;
                      local_638 = 0;
                      uStack_630 = 0;
                      local_628 = 0;
                      local_620 = 0;
                      local_648 = CONCAT44(local_1140,0x28);
                      uStack_640 = CONCAT26(0x20,CONCAT24(1,-iVar42));
                      local_1240 = (HMODULE)((ulonglong)local_1240 & 0xffffffff00000000);
                      local_1248 = (uint *)0x0;
                      local_11e0 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad568)
                                                      (pHVar11,&local_648,0,&local_e50);
                      if (local_11e0 == (HMODULE)0x0) {
                        DVar7 = GetLastError();
                        if (0 < (int)DVar7) {
                          DVar7 = DVar7 & 0xffff | 0x80070000;
                        }
                        if ((int)DVar7 < 0) goto LAB_180019abe;
                        DVar7 = 0x80004005;
                      }
                      else {
LAB_180019abe:
                        if (-1 < (int)DVar7) {
                          if (local_11e0 != (HMODULE)0x0) {
                            iVar42 = (*(code *)PTR_CreateSolidBrush_1800ad5b8)
                                               (local_11e0,0x68,&local_8b8);
                            local_1120 = (HMODULE)0x0;
                            if (iVar42 != 0) {
                              local_1120 = local_8a0;
                            }
                          }
                          uStack_780 = CONCAT44((uint)local_11a0,local_1140);
                          (*(code *)PTR_CreateSolidBrush_1800ad5c8)(pHVar11,local_11e0);
                          (((code *)DAT_1800ad5d0))(pHVar11,1);
                          local_1200 = (HMODULE)(*(code *)PTR_CreateSolidBrush_1800ad5c8)
                                                          (pHVar11,local_1178);
                          local_1178 = (HMODULE)PTR_CreateSolidBrush_1800ad638;
                          uVar40 = (((code *)DAT_1800ad5c0))(0);
                          (*(code *)local_1178)(pHVar11,&local_788,uVar40);
                          local_1240 = (HMODULE)0x0;
                          local_1248 = (uint *)CONCAT44(GhidraSub((void *)&(local_1248), 4, 4),(uint)local_1190);
                          (*(code *)PTR_UpdateRegistry_1800ad628)
                                    (pHVar11,local_1128,0xffffffff,&local_788);
                          if (local_1168 == 1) {
                            if ((uint)local_11e8 != 0) {
                              uVar9 = (*(code *)PTR_CreateSolidBrush_1800ad668)(8);
                              local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),uVar9);
                              goto LAB_180019c13;
                            }
                            local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),0xffffff);
                          }
                          else {
                            uVar9 = 0xffa8a8a8;
                            local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),0xffa8a8a8);
LAB_180019c13:
                            local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),uVar9);
                          }
                          iVar42 = 0;
                          if (-1 < (int)(uint)local_1198) {
                            iVar42 = (uint)local_1198;
                          }
                          iVar46 = -(uint)local_1198;
                          if (-1 < (int)(uint)local_1198) {
                            iVar46 = 0;
                          }
                          iVar47 = (uint)local_1150;
                          if ((int)(uint)local_1150 < 0) {
                            iVar47 = 0;
                          }
                          local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),iVar47);
                          iVar29 = -(uint)local_1150;
                          if (-1 < (int)(uint)local_1150) {
                            iVar29 = 0;
                          }
                          iVar45 = (int)uStack_780 - iVar46;
                          if ((int)((uint)local_11d8 - iVar42) <= (int)uStack_780 - iVar46) {
                            iVar45 = (uint)local_11d8 - iVar42;
                          }
                          uVar41 = GhidraSub((void *)&(uStack_780), 4, 4) - iVar29;
                          if ((int)((uint)local_11b8 - iVar47) <= GhidraSub((void *)&(uStack_780), 4, 4) - iVar29) {
                            uVar41 = (uint)local_11b8 - iVar47;
                          }
                          if ((0 < iVar45) && (0 < (int)uVar41)) {
                            pHVar11 = local_1120 +
                                      (longlong)(iVar29 * (int)uStack_780) + (longlong)iVar46;
                            lVar27 = (longlong)(int)(uint)local_11d8;
                            local_1178 = local_1118 +
                                         (longlong)(int)((uint)local_11d8 * iVar47) +
                                         (longlong)iVar42;
                            local_1128 = (HMODULE)((longlong)(int)uStack_780 * 4);
                            local_1118 = (HMODULE)(lVar27 * 4);
                            local_1120 = (HMODULE)(ulonglong)uVar41;
                            do {
                              iVar42 = 0;
                              local_11d8 = (HMODULE)((ulonglong)local_11d8 & 0xffffffff00000000);
                              local_1188 = local_1178;
                              local_1160 = pHVar11;
                              do {
                                bVar23 = ~(byte)((uint)*(byte *)((longlong)&((HINSTANCE__ *)(local_1160))->unused + 2)
                                                 + (uint)*(byte *)((longlong)&((HINSTANCE__ *)(local_1160))->unused + 1
                                                                  ) * 2 +
                                                 (uint)(byte)((HINSTANCE__ *)(local_1160))->unused >> 2);
                                if (bVar23 != 0) {
                                  bVar24 = *(byte *)((longlong)&((HINSTANCE__ *)(local_1188))->unused + 2);
                                  iVar42 = ((uint)(byte)local_11d0 - (uint)bVar24) * (uint)bVar23;
                                  *(byte *)((longlong)&((HINSTANCE__ *)(local_1188))->unused + 2) =
                                       (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                       (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) + bVar24;
                                  bVar24 = *(byte *)((longlong)&((HINSTANCE__ *)(local_1188))->unused + 1);
                                  iVar42 = ((uint)GhidraSub((void *)&(local_11e8), 1, 1) - (uint)bVar24) * (uint)bVar23;
                                  *(byte *)((longlong)&((HINSTANCE__ *)(local_1188))->unused + 1) =
                                       (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                       (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) + bVar24;
                                  bVar24 = (byte)((HINSTANCE__ *)(local_1188))->unused;
                                  iVar42 = ((uint)GhidraSub((void *)&(local_11e8), 2, 1) - (uint)bVar24) * (uint)bVar23;
                                  *(byte *)&((HINSTANCE__ *)(local_1188))->unused =
                                       (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                       (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) + bVar24;
                                  bVar24 = *(byte *)((longlong)&((HINSTANCE__ *)(local_1188))->unused + 3);
                                  iVar42 = (0xff - (uint)bVar24) * (uint)bVar23;
                                  *(byte *)((longlong)&((HINSTANCE__ *)(local_1188))->unused + 3) =
                                       (((char)(iVar42 / 0xff) + (char)(iVar42 >> 0x1f)) -
                                       (char)((longlong)iVar42 * 0x80808081 >> 0x3f)) + bVar24;
                                  iVar42 = (uint)local_11d8;
                                }
                                local_11b8 = local_1160 + 1;
                                local_11a0 = local_1188 + 1;
                                iVar42 = iVar42 + 1;
                                local_11d8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),iVar42);
                                local_1188 = local_11a0;
                                local_1160 = local_11b8;
                              } while (iVar42 < iVar45);
                              pHVar11 = pHVar11 + (int)uStack_780;
                              local_1178 = local_1178 + lVar27;
                              local_1120 = (HMODULE)((longlong)local_1120 - 1);
                            } while (local_1120 != (HMODULE)0x0);
                            local_1120 = (HMODULE)0x0;
                            pHVar11 = local_11f0;
                          }
                        }
                        if (local_11e0 != (HMODULE)0x0) {
                          (*(code *)PTR_CreateSolidBrush_1800ad588)();
                        }
                        if (local_1200 != (HMODULE)0x0) {
                          (*(code *)PTR_CreateSolidBrush_1800ad5c8)(pHVar11,local_1200);
                        }
                      }
                      (*(code *)PTR_CreateSolidBrush_1800ad580)(pHVar11);
                    }
                    pHVar14 = local_1158;
                    pHVar11 = local_1208;
                    if ((int)DVar7 < 0) goto LAB_1800192e1;
                    if (local_1168 == 1) {
                      local_1228 = 0xcc0020;
                      local_1230 = 0;
                      local_1238 = 0;
                      local_1240 = local_1208;
                      local_1248 = (uint *)CONCAT44(GhidraSub((void *)&(local_1248), 4, 4),(uint)local_1138);
                      (*(code *)WARBIRD__g_FuncAddress)
                                (local_1158,local_80c,iStack_808,local_1148 & 0xffffffff);
                      pHVar11 = local_1208;
                    }
                    else {
                      local_1218 = (uint)local_11b0;
                      local_1220 = (uint)local_1138;
                      local_1228 = (uint)local_1148;
                      local_1230 = 0;
                      local_1238 = 0;
                      local_1240 = local_1208;
                      local_1248 = (uint *)CONCAT44(GhidraSub((void *)&(local_1248), 4, 4),(uint)local_1138);
                      (*(code *)PTR_UpdateRegistry_1800ad590)
                                (local_1158,local_7c8 & 0xffffffff,GhidraSub((void *)&(local_7c8), 4, 4),
                                 local_1148 & 0xffffffff);
                    }
LAB_180019fb4:
                    (((code *)DAT_1800ad5d0))(pHVar14,(ulonglong)local_11c8 & 0xffffffff);
                    if (local_11c0 != (HMODULE)0x0) goto LAB_1800192ee;
                  }
                  if (pHVar11 == (HMODULE)0x0) goto LAB_18001930e;
                }
                (*(code *)PTR_CreateSolidBrush_1800ad580)(pHVar11);
              }
LAB_18001930e:
              if (local_11f8 != (HMODULE)0x0) {
                (*(code *)PTR_CreateSolidBrush_1800ad588)(local_11f8);
              }
            }
            if (local_840 != (HMODULE)0x0) {
              lVar27 = -1;
              do {
                lVar26 = lVar27 + 1;
                lVar15 = lVar27 * 2;
                lVar27 = lVar26;
              } while (*(short *)((longlong)&((HINSTANCE__ *)(local_840))->unused + lVar15 + 2) != 0);
              pHVar11 = local_840;
              for (lVar27 = lVar26 * 2 + 2; lVar27 != 0; lVar27 = lVar27 + -1) {
                *(undefined1 *)&((HINSTANCE__ *)(pHVar11))->unused = 0;
                pHVar11 = (HMODULE)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + 1);
              }
              MemoryFree(local_840);
              local_840 = (HMODULE)0x0;
            }
            if (local_838 != (HMODULE)0x0) {
              lVar27 = -1;
              do {
                lVar26 = lVar27 + 1;
                lVar15 = lVar27 * 2;
                lVar27 = lVar26;
              } while (*(short *)((longlong)&((HINSTANCE__ *)(local_838))->unused + lVar15 + 2) != 0);
              pHVar11 = local_838;
              for (lVar27 = lVar26 * 2 + 2; lVar27 != 0; lVar27 = lVar27 + -1) {
                *(undefined1 *)&((HINSTANCE__ *)(pHVar11))->unused = 0;
                pHVar11 = (HMODULE)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + 1);
              }
              MemoryFree(local_838);
              local_838 = (HMODULE)0x0;
            }
            if (local_830 != (undefined1 *)0x0) {
              lVar27 = -1;
              do {
                lVar27 = lVar27 + 1;
              } while (*(short *)(local_830 + lVar27 * 2) != 0);
              puVar25 = local_830;
              for (lVar27 = lVar27 * 2 + 2; lVar27 != 0; lVar27 = lVar27 + -1) {
                *puVar25 = 0;
                puVar25 = puVar25 + 1;
              }
              MemoryFree(local_830);
              local_830 = (undefined1 *)0x0;
            }
            if (local_828 != (HMODULE)0x0) {
              (*(code *)PTR_CreateSolidBrush_1800ad588)();
              local_828 = (HMODULE)0x0;
            }
            if (local_820 != (HMODULE)0x0) {
              (*(code *)PTR_CreateSolidBrush_1800ad588)();
              local_820 = (HMODULE)0x0;
            }
            if (local_818 != 0) {
              (*(code *)PTR_CreateSolidBrush_1800ad588)();
              local_818 = 0;
            }
            do {
              LOCK();
              bVar51 = g_WarbirdSecureFunctionsLock == 0;
              if (bVar51) {
                g_WarbirdSecureFunctionsLock = 1;
              }
              UNLOCK();
            } while (!bVar51);
            if ((0 < g_WarbirdSecureFunctionsRefCount) &&
               (g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + -1,
               g_WarbirdSecureFunctionsRefCount == 0)) {
              uVar30 = 0;
              uVar41 = 0;
              do {
                if ((&WARBIRD__g_arModuleInfo)[uVar30 * 3] != (_MODULE_INFO *)0x0) {
                  FreeLibrary((HMODULE)(&WARBIRD__g_arModuleInfo)[uVar30 * 3]);
                }
                uVar41 = uVar41 + 1;
                uVar30 = (ulonglong)uVar41;
              } while (uVar41 < 4);
              memset(&WARBIRD__g_arModuleInfo,0,0x60);
              uVar30 = 0;
              uVar41 = 0;
              do {
                (&WARBIRD__g_FuncAddress)[uVar30] = (&PTR_CreateSolidBrush_18008be30)[uVar30];
                uVar41 = uVar41 + 1;
                uVar30 = (ulonglong)uVar41;
              } while (uVar41 < 0x2e);
            }
            LOCK();
            g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),_g_WarbirdNotificationInformation);
            iVar42 = (*(code *)PTR_CreateSolidBrush_1800ad5e8)();
            local_1178 = (HMODULE)(ulonglong)(uint)(iVar42 - (int)g_WarbirdPaintInitTime);
            local_3e8[0] = 0;
            local_3e0 = 0;
            uStack_3d8 = 0;
            local_3d0 = 0;
            uStack_3c8 = 0;
            local_3c0 = 0;
            uStack_3b8 = 0;
            local_3b0 = 0;
            do {
              LOCK();
              bVar51 = g_WarbirdSecureFunctionsLock == 0;
              if (bVar51) {
                g_WarbirdSecureFunctionsLock = 1;
              }
              UNLOCK();
            } while (!bVar51);
            if (g_WarbirdSecureFunctionsRefCount == 0) {
              local_11d8 = (HMODULE)((ulonglong)local_11d8 & 0xffffffff00000000);
              iVar42 = 0;
              local_11b8 = (HMODULE)((ulonglong)local_11b8 & 0xffffffff00000000);
              pHVar11 = MemoryAlloc(0x338);
              if (pHVar11 == (HMODULE)0x0) {
LAB_180019939:
                iVar42 = -0x3fffff86;
              }
              else {
                bVar23 = 0;
                local_1188 = (HMODULE)((ulonglong)local_1188 & 0xffffffff00000000);
                local_11a0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11a0), 4, 4),0xffffffff);
                uVar36 = 0;
                uVar41 = 0;
                local_1128 = (HMODULE)0x0;
                local_1118 = (HMODULE)((longlong)&pHVar11[1].unused + 3);
                do {
                  uVar44 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                       ((longlong)&local_1130[-1].unused + 2),
                                                      *(undefined1 *)
                                                       ((longlong)&local_1130[-1].unused + 3)),
                                             (char)((HINSTANCE__ *)(local_1130))->unused),
                                    *(undefined1 *)((longlong)&((HINSTANCE__ *)(local_1130))->unused + 1));
                  uVar43 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)
                                                       ((longlong)&((HINSTANCE__ *)(local_1130))->unused + 2),
                                                      *(undefined1 *)
                                                       ((longlong)&((HINSTANCE__ *)(local_1130))->unused + 3)),
                                             (char)local_1130[1].unused),
                                    *(undefined1 *)((longlong)&local_1130[1].unused + 1));
                  uVar41 = uVar41 ^ uVar44;
                  local_1130 = local_1130 + 2;
                  uVar33 = uVar43 ^ uVar36 ^ uVar41 ^ 0xac987321;
                  uVar41 = (uVar33 + 0x54969fa2 >> 0x1b | (uVar33 + 0x54969fa2) * 0x20) * 0x137f +
                           (uVar33 >> 0x16 | uVar33 << 10) ^ uVar41;
                  uVar33 = (uVar41 + 0x7f1137f >> 9 | (uVar41 + 0x7f1137f) * 0x800000) * 0xab69 -
                           (uVar41 >> 0x1e | uVar41 << 2) ^ uVar33;
                  uVar41 = (uVar33 * 0x605e - (uVar33 >> 0xd)) + 0xf8a9375e ^ uVar41;
                  uVar33 = uVar33 ^ (uVar41 >> 0x1a | (uVar41 ^ 0xab69) << 6) * 0x7f1 -
                                    (uVar41 >> 0x1e | uVar41 << 2);
                  uVar41 = 0x7f1137f - (uVar33 ^ 0xab69605e) ^ uVar41;
                  uVar33 = (uVar41 >> 6 | uVar41 << 0x1a) ^ (uVar41 ^ 0x137f) * 0xab69 ^ uVar33;
                  uVar41 = (uVar33 + 0x7f1137f >> 0xf | (uVar33 + 0x7f1137f) * 0x20000) * 0x605e +
                           (uVar33 >> 0x1e | uVar33 << 2) ^ uVar41;
                  uVar33 = (uVar41 + 0x54969fa2 >> 0xe | (uVar41 + 0x54969fa2) * 0x40000) * 0x7f1 -
                           (uVar41 >> 0x18 | uVar41 << 8) ^ uVar33;
                  uVar41 = ((uVar33 ^ 0xab69605e) >> 0xc | (uVar33 ^ 0xab69605e) << 0x14) * 0x137f ^
                           (uVar33 >> 10 | uVar33 << 0x16) ^ uVar41;
                  uVar33 = (uVar41 ^ 0x7f1) * 0xab69 ^ uVar41 >> 10 ^ uVar33;
                  uVar36 = ~uVar33;
                  uVar41 = uVar41 ^ ((uVar36 >> 5 | uVar36 << 0x1b) + 0x605e) * 0x7f1;
                  uVar33 = uVar41 - 0x7f1 ^ uVar33;
                  uVar36 = uVar33 ^ 0xab69605e;
                  uVar33 = uVar33 ^ 0xab6967af;
                  uVar41 = uVar41 ^ (uVar33 >> 0x1e | uVar33 << 2) * 0x137f + (uVar36 >> 2);
                  uVar36 = uVar36 ^ (uVar41 + 0xf80eec81 >> 6 | (uVar41 + 0xf80eec81) * 0x4000000) *
                                    0xab69 + (uVar41 >> 0x19 | uVar41 << 7);
                  uVar41 = uVar41 ^ (uVar36 >> 9 | uVar36 << 0x17) + (uVar36 ^ 0x137f) * 0x605e;
                  uVar36 = uVar36 ^ (uVar41 >> 0x1b | (uVar41 ^ 0xab69) << 5) * 0x7f1 +
                                    (uVar41 >> 0x19 | uVar41 << 7);
                  uVar41 = uVar41 ^ uVar36 ^ 0xac987321;
                  uVar36 = uVar36 ^ (uVar41 >> 3 | uVar41 << 0x1d) * 0x137f + 0xf2f22be9;
                  uVar41 = (uVar36 + 0xf80eec81 >> 1) * 0x605e - (uVar36 >> 6 | uVar36 << 0x1a) ^
                           uVar41;
                  uVar36 = uVar36 ^ (uVar41 + 0xab69605e >> 0x1d | (uVar41 + 0xab69605e) * 8) *
                                    0x7f1 + (uVar41 >> 0x12 | uVar41 << 0xe);
                  uVar41 = uVar41 ^ (uVar36 + 0xab69605e >> 0x11 | (uVar36 + 0xab69605e) * 0x8000) *
                                    0x137f - (uVar36 >> 0xe | uVar36 << 0x12);
                  uVar36 = uVar36 ^ (uVar41 ^ 0x605e) * 0xab69 ^ uVar41 >> 3;
                  uVar41 = (uVar36 >> 0x1c | (uVar36 ^ 0x7f1137f) << 4) * 0x605e ^
                           (uVar36 >> 0x1e | uVar36 << 2) ^ uVar41 ^ (uint)local_1188;
                  uVar36 = uVar36 ^ (uint)local_11a0;
                  *(char *)&local_1118[-1].unused = (char)uVar41;
                  *(char *)&((HINSTANCE__ *)(local_1118))->unused = (char)uVar36;
                  *(char *)((longlong)&local_1118[-2].unused + 3) = (char)(uVar41 >> 8);
                  *(char *)((longlong)&local_1118[-1].unused + 3) = (char)(uVar36 >> 8);
                  *(char *)((longlong)&local_1118[-2].unused + 2) = (char)(uVar41 >> 0x10);
                  *(char *)((longlong)&local_1118[-1].unused + 2) = (char)(uVar36 >> 0x10);
                  *(char *)((longlong)&local_1118[-2].unused + 1) = (char)(uVar41 >> 0x18);
                  *(char *)((longlong)&local_1118[-1].unused + 1) = (char)(uVar36 >> 0x18);
                  local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),uVar44);
                  local_11a0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11a0), 4, 4),uVar43);
                  local_1118 = local_1118 + 2;
                  local_1128 = (HMODULE)((longlong)&((HINSTANCE__ *)(local_1128))->unused + 1);
                } while (local_1128 < (HMODULE)0x67);
                uVar30 = 0;
                do {
                  bVar23 = bVar23 ^ *(byte *)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + uVar30);
                  uVar30 = uVar30 + 1;
                } while (uVar30 < 0x338);
                if (bVar23 != 0x40) {
                  MemoryFree(pHVar11);
                  goto LAB_180019939;
                }
                *(undefined1 *)((longlong)&pHVar11[0xcd].unused + 3) = 0;
                memset(&WARBIRD__g_arModuleInfo,0,0x60);
                local_1128 = pHVar11;
                while ((char)((HINSTANCE__ *)(pHVar11))->unused != '\0') {
                  lVar27 = -1;
                  do {
                    lVar15 = lVar27;
                    lVar27 = lVar15 + 1;
                  } while (*(short *)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + lVar15 * 2 + 2) != 0);
                  lVar27 = ((ulonglong)local_11b8 & 0xffffffff) * 0x18;
                  pp_Var1 = &WARBIRD__g_arModuleInfo + ((ulonglong)local_11b8 & 0xffffffff) * 3;
                  BVar10 = GetModuleHandleExW(0,(LPCWSTR)pHVar11,(HMODULE *)pp_Var1);
                  if (BVar10 == 0) {
                    iVar42 = -0x3fffff86;
                    break;
                  }
                  iVar42 = 0;
                  if (((((short)*(int *)&(*pp_Var1)->field_0x0 == 0x5a4d) &&
                       (uVar41 = *(uint *)&(*pp_Var1)[0x3c].field_0x0, uVar41 < 0x10000000)) &&
                      (p_Var31 = (_MODULE_INFO *)
                                 ((longlong)&(*pp_Var1)->field_0x0 + (longlong)(int)uVar41),
                      *pp_Var1 <= p_Var31)) && (*(int *)&p_Var31->field_0x0 == 0x4550)) {
                    if (((short)*(int *)&p_Var31[0x18].field_0x0 - 0x10bU & 0xfeff) == 0) {
                      *(undefined8 *)(&DAT_1800ae28c + lVar27) = *(undefined8 *)(p_Var31 + 0x88);
                      *(int *)(&DAT_1800ae288 + lVar27) = *(int *)&p_Var31[0x50].field_0x0;
                    }
                    else {
                      iVar42 = -0x3ffffff3;
                    }
                  }
                  else {
                    iVar42 = -0x3fffff85;
                  }
                  uVar41 = *(uint *)((longlong)&pHVar11[1].unused + lVar15 * 2);
                  local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),uVar41);
                  local_11a0 = (HMODULE)((ulonglong)local_11a0 & 0xffffffff00000000);
                  uVar36 = 0;
                  pHVar11 = (HMODULE)((longlong)&pHVar11[2].unused + lVar15 * 2);
                  while (uVar36 < uVar41) {
                    lVar27 = -1;
                    do {
                      lVar15 = lVar27;
                      lVar27 = lVar15 + 1;
                    } while (*(char *)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + lVar27) != '\0');
                    if (-1 < iVar42) {
                      pFVar21 = GetProcAddress((HMODULE)*pp_Var1,(LPCSTR)pHVar11);
                      if (pFVar21 == (FARPROC)0x0) goto LAB_18001a155;
                      (&WARBIRD__g_FuncAddress)[(ulonglong)local_11d8 & 0xffffffff] = pFVar21;
                    }
                    local_11d8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),(uint)local_11d8 + 1);
                    uVar36 = (uint)local_11a0 + 1;
                    local_11a0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11a0), 4, 4),uVar36);
                    pHVar11 = (HMODULE)((longlong)&((HINSTANCE__ *)(pHVar11))->unused + lVar15 + 2);
                    uVar41 = (uint)local_1188;
                  }
                  local_11b8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b8), 4, 4),(uint)local_11b8 + 1);
                }
LAB_18001a155:
                pHVar11 = local_1128;
                if (local_1128 != (HMODULE)0x0) {
                  pvVar13 = GetProcessHeap();
                  HeapFree(pvVar13,0,pHVar11);
                }
                if (-1 < iVar42) goto LAB_1800199c4;
              }
              uVar30 = 0;
              uVar41 = 0;
              do {
                if ((&WARBIRD__g_arModuleInfo)[uVar30 * 3] != (_MODULE_INFO *)0x0) {
                  FreeLibrary((HMODULE)(&WARBIRD__g_arModuleInfo)[uVar30 * 3]);
                }
                uVar41 = uVar41 + 1;
                uVar30 = (ulonglong)uVar41;
              } while (uVar41 < 4);
              memset(&WARBIRD__g_arModuleInfo,0,0x60);
              uVar30 = 0;
              uVar41 = 0;
              do {
                (&WARBIRD__g_FuncAddress)[uVar30] = (&PTR_CreateSolidBrush_18008be30)[uVar30];
                uVar41 = uVar41 + 1;
                uVar30 = (ulonglong)uVar41;
              } while (uVar41 < 0x2e);
              if (-1 < iVar42) goto LAB_1800199c4;
            }
            else {
LAB_1800199c4:
              g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + 1;
            }
            LOCK();
            g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            local_3e0 = CONCAT44(GhidraSub((void *)&(local_3e0), 4, 4),(int)local_1178);
            local_3e8[0] = 1;
            local_3d0 = CONCAT44(GhidraSub((void *)&(local_3d0), 4, 4),0x9966f291);
            uStack_3d8 = CONCAT44(GhidraSub((void *)&(uStack_3d8), 4, 4),1);
            local_3c0 = CONCAT44(GhidraSub((void *)&(local_3c0), 4, 4),1);
            uStack_3c8 = CONCAT44(GhidraSub((void *)&(uStack_3c8), 4, 4),1);
            local_3b0 = CONCAT44(GhidraSub((void *)&(local_3b0), 4, 4),(uint)local_11e8);
            uStack_3b8 = CONCAT44(GhidraSub((void *)&(uStack_3b8), 4, 4),1);
            (((code *)DAT_1800ad620))(0,0x2021,4,local_3e8);
            do {
              LOCK();
              bVar51 = g_WarbirdSecureFunctionsLock == 0;
              if (bVar51) {
                g_WarbirdSecureFunctionsLock = 1;
              }
              UNLOCK();
            } while (!bVar51);
            if ((0 < g_WarbirdSecureFunctionsRefCount) &&
               (g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + -1,
               g_WarbirdSecureFunctionsRefCount == 0)) {
              uVar30 = 0;
              uVar41 = 0;
              do {
                if ((&WARBIRD__g_arModuleInfo)[uVar30 * 3] != (_MODULE_INFO *)0x0) {
                  FreeLibrary((HMODULE)(&WARBIRD__g_arModuleInfo)[uVar30 * 3]);
                }
                uVar41 = uVar41 + 1;
                uVar30 = (ulonglong)uVar41;
              } while (uVar41 < 4);
              memset(&WARBIRD__g_arModuleInfo,0,0x60);
              uVar30 = 0;
              uVar41 = 0;
              do {
                (&WARBIRD__g_FuncAddress)[uVar30] = (&PTR_CreateSolidBrush_18008be30)[uVar30];
                uVar41 = uVar41 + 1;
                uVar30 = (ulonglong)uVar41;
              } while (uVar41 < 0x2e);
            }
            LOCK();
            g_WarbirdSecureFunctionsLock = 0;
            UNLOCK();
            (*(code *)PTR_CreateSolidBrush_1800ad6b0)(0,local_1158);
            local_1160 = local_1108;
          }
        }
        SH__void_ptr64_SH_HANDLE__Reset((SH__void_ptr64_SH_HANDLE *)&local_ed8);
        local_c80 = (int *)0x0;
        local_d48 = 0;
        pHStack_d40 = (HMODULE)0x0;
        pvVar13 = GetProcessHeap();
        pHVar14 = HeapAlloc(pvVar13,8,0xa0);
        pHVar11 = pHRam00000001800ad9d8;
        pHVar19 = (HMODULE)0x0;
        pHVar28 = (HMODULE)0x0;
        if (pHVar14 != (HMODULE)0x0) {
          *(uchar **)pHVar14 = GhidraQ_WarbirdUmGetDecryptionCipher_DecryptionCipher;
          *(HMODULE *)(pHVar14 + 2) = pHVar11;
          pHVar11 = pHRam00000001800ad9e8;
          *(HMODULE *)(pHVar14 + 4) = _DAT_1800ad9e0;
          *(HMODULE *)(pHVar14 + 6) = pHVar11;
          pHVar11 = pHRam00000001800ad9f8;
          *(HMODULE *)(pHVar14 + 8) = _DAT_1800ad9f0;
          *(HMODULE *)(pHVar14 + 10) = pHVar11;
          pHVar11 = pHRam00000001800ada08;
          *(HMODULE *)(pHVar14 + 0xc) = _DAT_1800ada00;
          *(HMODULE *)(pHVar14 + 0xe) = pHVar11;
          pHVar11 = pHRam00000001800ada18;
          *(HMODULE *)(pHVar14 + 0x10) = _DAT_1800ada10;
          *(HMODULE *)(pHVar14 + 0x12) = pHVar11;
          pHVar11 = pHRam00000001800ada28;
          *(HMODULE *)(pHVar14 + 0x14) = _DAT_1800ada20;
          *(HMODULE *)(pHVar14 + 0x16) = pHVar11;
          pHVar11 = pHRam00000001800ada38;
          *(HMODULE *)(pHVar14 + 0x18) = _DAT_1800ada30;
          *(HMODULE *)(pHVar14 + 0x1a) = pHVar11;
          pHVar11 = pHRam00000001800ada48;
          *(HMODULE *)(pHVar14 + 0x1c) = _DAT_1800ada40;
          *(HMODULE *)(pHVar14 + 0x1e) = pHVar11;
          pHVar11 = (HMODULE)CONCAT44(iRam00000001800ada5c,iRam00000001800ada58);
          *(HMODULE *)(pHVar14 + 0x20) = (HMODULE)CONCAT44(iRam00000001800ada54,_DAT_1800ada50);
          *(HMODULE *)(pHVar14 + 0x22) = pHVar11;
          pHVar11 = pHRam00000001800ada68;
          *(HMODULE *)(pHVar14 + 0x24) = _DAT_1800ada60;
          *(HMODULE *)(pHVar14 + 0x26) = pHVar11;
          pvVar13 = GetProcessHeap();
          pHVar11 = HeapAlloc(pvVar13,8,8);
          _Var3 = Gh_WarbirdUmGetDecryptionKey_l2_nDecryptionKey;
          pHVar19 = pHVar14;
          if (pHVar11 != (HMODULE)0x0) {
            *(__uint64 *)pHVar11 = GhidraQ_WarbirdUmGetDecryptionKey_nDecryptionKey;
            uVar30 = rdtsc();
            local_1178 = (HMODULE)(CONCAT44((int)(_Var3 >> 0x20),(int)uVar30) |
                                  uVar30 & 0xffffffff00000000);
            local_1074 = 0;
            local_1070 = 0;
            uVar41 = RtlUIntAdd(4,4,&local_1070);
            pHVar28 = pHVar11;
            if (-1 < (int)uVar41) {
              uVar41 = RtlUIntAdd(0,local_1070,&local_1074);
              uVar36 = 0x10000000;
              if (-1 < (int)(uVar41 | 0x10000000)) {
                local_106c = 0;
                uVar41 = RtlUIntAdd(4,0xa0,&local_106c);
                if (-1 < (int)uVar41) {
                  uVar41 = RtlUIntAdd(local_1074,local_106c,&local_1074);
                  if (-1 < (int)(uVar41 | uVar36)) {
                    local_1068 = 0;
                    uVar41 = RtlUIntAdd(4,8,&local_1068);
                    if (-1 < (int)uVar41) {
                      uVar41 = RtlUIntAdd(local_1074,local_1068,&local_1074);
                      if (-1 < (int)(uVar41 | uVar36)) {
                        local_1064 = 0;
                        uVar41 = RtlUIntAdd(4,8,&local_1064);
                        if (-1 < (int)uVar41) {
                          uVar33 = RtlUIntAdd(local_1074,local_1064,&local_1074);
                          uVar41 = local_1074;
                          if (-1 < (int)(uVar33 | uVar36)) {
                            local_c84.unused = local_1074;
                            pvVar13 = GetProcessHeap();
                            piVar17 = HeapAlloc(pvVar13,8,(ulonglong)uVar41);
                            if (piVar17 != (int *)0x0) {
                              local_c88 = 0;
                              local_d18 = 0;
                              local_d10 = 0;
                              local_c80 = piVar17;
                              if (piVar17 == (int *)0x0) {
                                local_1060[0] = 0;
                                uVar41 = RtlUIntAdd(4,4,local_1060);
                                if (-1 < (int)uVar41) {
                                  uVar41 = RtlUIntAdd(local_c84.unused,local_1060[0],
                                                      (uint *)&local_c84);
                                  if (-1 < (int)uVar41) {
                                    uVar30 = 0xa0;
                                    goto LAB_18001a679;
                                  }
                                }
                              }
                              else {
                                uVar30 = 0xa0;
                                local_e48 = piVar17;
                                uVar41 = RtlULongLongAdd((ulonglong)piVar17,4,
                                                         (ulonglong *)&local_d10);
                                if ((-1 < (int)uVar41) &&
                                   (piVar17 + 2 <=
                                    (int *)((ulonglong)(uint)local_c84.unused + (longlong)local_c80)
                                   )) {
                                  *piVar17 = 4;
                                  *(undefined4 *)CONCAT44(uStack_d0c,local_d10) = 4;
LAB_18001a679:
                                  local_c88 = local_c88 + 1;
                                  uVar39 = (ulonglong)local_c88;
                                  local_cd8 = 0;
                                  local_cd0 = 0;
                                  iVar42 = (int)uVar30;
                                  if (pHVar14 == (HMODULE)0x0) {
                                    if (iVar42 == 0) goto LAB_18001a6bd;
                                  }
                                  else if (iVar42 != 0) {
LAB_18001a6bd:
                                    if (local_c80 == (int *)0x0) {
                                      local_1058 = 0;
                                      uVar41 = RtlUIntAdd(4,iVar42,&local_1058);
                                      if ((-1 < (int)uVar41) &&
                                         (uVar41 = RtlUIntAdd(local_c84.unused,local_1058,
                                                              (uint *)&local_c84), -1 < (int)uVar41)
                                         ) {
LAB_18001a7e3:
                                        local_c88 = local_c88 + 1;
                                        uVar30 = (ulonglong)local_c88;
                                        local_cc8 = 0;
                                        local_cc0 = 0;
                                        if (pHVar11 != (HMODULE)0x0) {
                                          if (local_c80 == (int *)0x0) {
                                            local_1050 = 0;
                                            uVar41 = RtlUIntAdd(4,8,&local_1050);
                                            if ((-1 < (int)uVar41) &&
                                               (uVar41 = RtlUIntAdd(local_c84.unused,local_1050,
                                                                    (uint *)&local_c84),
                                               -1 < (int)uVar41)) goto LAB_18001a93b;
                                          }
                                          else {
                                            local_e38 = local_c80;
                                            for (uVar41 = 0; uVar41 < (uint)uVar30;
                                                uVar41 = uVar41 + 1) {
                                              local_104c = 0;
                                              piVar17 = local_e38;
                                              uVar36 = RtlUIntAdd(4,*local_e38,&local_104c);
                                              if (((int)uVar36 < 0) ||
                                                 (uVar36 = RtlULongLongAdd((ulonglong)piVar17,
                                                                           (ulonglong)local_104c,
                                                                           (ulonglong *)&local_e38),
                                                 (int)uVar36 < 0)) goto LAB_18001daaf;
                                            }
                                            piVar17 = local_e38;
                                            uVar41 = RtlULongLongAdd((ulonglong)local_e38,4,
                                                                     (ulonglong *)&local_cc0);
                                            if ((-1 < (int)uVar41) &&
                                               (piVar17 + 3 <=
                                                (int *)((ulonglong)(uint)local_c84.unused +
                                                       (longlong)local_c80))) {
                                              *piVar17 = 8;
                                              if (pHVar11 != (HMODULE)0x0) {
                                                memcpy((void *)CONCAT44(uStack_cbc,local_cc0),
                                                       pHVar11,8);
                                              }
LAB_18001a93b:
                                              local_c88 = local_c88 + 1;
                                              uVar30 = (ulonglong)local_c88;
                                              local_cb8 = 0;
                                              local_cb0 = 0;
                                              if (local_c80 == (int *)0x0) {
                                                local_1048 = 0;
                                                uVar41 = RtlUIntAdd(4,8,&local_1048);
                                                if ((-1 < (int)uVar41) &&
                                                   (uVar41 = RtlUIntAdd(local_c84.unused,local_1048,
                                                                        (uint *)&local_c84),
                                                   -1 < (int)uVar41)) goto LAB_18001aa79;
                                              }
                                              else {
                                                local_e30 = local_c80;
                                                for (uVar41 = 0; uVar41 < (uint)uVar30;
                                                    uVar41 = uVar41 + 1) {
                                                  local_1044 = 0;
                                                  piVar17 = local_e30;
                                                  uVar36 = RtlUIntAdd(4,*local_e30,&local_1044);
                                                  if (((int)uVar36 < 0) ||
                                                     (uVar36 = RtlULongLongAdd((ulonglong)piVar17,
                                                                               (ulonglong)local_1044
                                                                               ,(ulonglong *)
                                                                                &local_e30),
                                                     (int)uVar36 < 0)) goto LAB_18001daaf;
                                                }
                                                piVar17 = local_e30;
                                                uVar41 = RtlULongLongAdd((ulonglong)local_e30,4,
                                                                         (ulonglong *)&local_cb0);
                                                if ((-1 < (int)uVar41) &&
                                                   (piVar17 + 3 <=
                                                    (int *)((ulonglong)(uint)local_c84.unused +
                                                           (longlong)local_c80))) {
                                                  *piVar17 = 8;
                                                  *(HMODULE *)CONCAT44(uStack_cac,local_cb0) =
                                                       local_1178;
LAB_18001aa79:
                                                  local_c88 = local_c88 + 1;
                                                  local_1040 = 0;
                                                  uVar33 = 4;
                                                  uVar36 = RtlUIntAdd(4,4,&local_1040);
                                                  uVar41 = local_1040;
                                                  if (-1 < (int)uVar36) {
                                                    local_103c = local_1040;
                                                    local_1004 = 0;
                                                    uVar36 = RtlUIntAdd(uVar33,8,&local_1004);
                                                    if (-1 < (int)uVar36) {
                                                      uVar41 = RtlUIntAdd(uVar41,local_1004,
                                                                          &local_103c);
                                                      if (-1 < (int)uVar41) {
                                                        local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                  local_103c);
                                                  pHVar34 = (HMODULE)0x0;
                                                  uVar39 = 0;
                                                  local_11d8 = (HMODULE)((ulonglong)local_11d8 &
                                                                        0xffffffff00000000);
                                                  local_1178 = (HMODULE)0x0;
                                                  local_1128 = (HMODULE)0x0;
                                                  local_11b8 = (HMODULE)((ulonglong)local_11b8 &
                                                                        0xffffffff00000000);
                                                  local_1118 = (HMODULE)0x0;
                                                  local_1188 = (HMODULE)((ulonglong)local_1188 &
                                                                        0xffffffff00000000);
                                                  local_1120 = (HMODULE)0x0;
                                                  local_1158 = (HMODULE)0x0;
                                                  uVar30 = rdtsc();
                                                  local_11c0 = (HMODULE)(CONCAT44(extraout_var_04,
                                                                                  (int)uVar30) |
                                                                        uVar30 & 0xffffffff00000000)
                                                  ;
                                                  local_1034 = 8;
                                                  uVar41 = local_103c;
                                                  uVar36 = RtlUIntAdd(8,local_c84.unused,&local_1034
                                                                     );
                                                  if ((int)uVar36 < 0) {
LAB_18001ace1:
                                                    uVar36 = uVar36 | 0x10000000;
                                                    if ((int)uVar36 < 0) goto LAB_18001d763;
                                                    local_11c0 = (HMODULE)0x0;
                                                    if (pHVar34 == (HMODULE)0x0) goto LAB_18001daaf;
                                                    uVar30 = uVar39 & 0xffffffff;
                                                    if ((uint)uVar39 == 0) {
LAB_18001d75a:
                                                      uVar36 = 0xc0000001;
LAB_18001d75f:
                                                      uVar36 = uVar36 | 0x10000000;
                                                    }
                                                    else {
                                                      local_11f8 = (HMODULE)(uVar30 + 8);
                                                      local_1208 = MemoryAlloc((__uint64)local_11f8)
                                                      ;
                                                      if (local_1208 == (HMODULE)0x0)
                                                      goto LAB_18001d75a;
                                                      local_11a8 = 0;
                                                      if (uVar30 != 0) {
                                                        local_11a8 = 0;
                                                        uVar38 = 0;
                                                        do {
                                                          local_11a8 = local_11a8 ^
                                                                       *(byte *)((longlong)
                                                                                 &((HINSTANCE__ *)(pHVar34))->unused +
                                                                                uVar38);
                                                          uVar38 = uVar38 + 1;
                                                        } while (uVar38 < uVar30);
                                                      }
                                                      uVar33 = 0;
                                                      uVar41 = 0xffffffff;
                                                      uVar30 = (ulonglong)local_11a0 >> 0x20;
                                                      local_11a0 = (HMODULE)(uVar30 << 0x20);
                                                      uVar38 = (ulonglong)local_1150 >> 0x20;
                                                      local_1150 = (HMODULE)(uVar38 << 0x20);
                                                      uVar36 = (uint)uVar39 & 7;
                                                      local_1200 = pHVar34;
                                                      local_11f0 = local_1208;
                                                      if ((uVar39 & 7) != 0) {
                                                        uVar41 = 0;
                                                        local_11a0 = (HMODULE)(uVar30 << 0x20);
                                                        local_1150 = (HMODULE)(uVar38 << 0x20);
                                                        if ((uVar39 & 7) != 0) {
                                                          local_11d0 = (HMODULE)((ulonglong)
                                                                                 local_11d0 &
                                                                                0xffffffff00000000);
                                                          local_11c8 = (HMODULE)((ulonglong)
                                                                                 local_11c8 &
                                                                                0xffffffff00000000);
                                                          iVar42 = 0;
                                                          local_1190 = (HMODULE)((ulonglong)
                                                                                 local_1190 &
                                                                                0xffffffff00000000);
                                                          do {
                                                            piVar17 = &((HINSTANCE__ *)(local_1200))->unused;
                                                            local_1200 = (HMODULE)((longlong)
                                                                                   &local_1200->
                                                                                    unused + 1);
                                                            uVar44 = (uint)(byte)*piVar17;
                                                            if (iVar42 < 4) {
                                                              uVar33 = uVar33 | uVar44 << (('\x03' -
                                                                                           (char)
                                                  local_11d0) * '\b' & 0x1fU);
                                                  local_1150 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1150), 4, 4),
                                                                                 uVar33);
                                                  }
                                                  else {
                                                    uVar41 = uVar41 | uVar44 << (('\a' - (char)
                                                  local_11c8) * '\b' & 0x1fU);
                                                  local_11a0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11a0), 4, 4),
                                                                                 uVar41);
                                                  iVar42 = (uint)local_1190;
                                                  }
                                                  iVar42 = iVar42 + 1;
                                                  local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),
                                                                                 iVar42);
                                                  local_11c8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),
                                                                                 iVar42);
                                                  local_1190 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),
                                                                                 iVar42);
                                                  } while (iVar42 < (int)uVar36);
                                                  }
                                                  uVar33 = uVar33 ^ 0xb17a307a;
                                                  local_11d0 = (HMODULE)(CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),
                                                                                  uVar41) ^
                                                                        0x42f6b18d);
                                                  if ((uVar39 & 7) != 0) {
                                                    iVar42 = 0;
                                                    local_11c8 = (HMODULE)((ulonglong)local_11c8 &
                                                                          0xffffffff00000000);
                                                    local_1190 = (HMODULE)((ulonglong)local_1190 &
                                                                          0xffffffff00000000);
                                                    local_11e0 = local_1208;
                                                    uVar44 = uVar33;
                                                    uVar43 = uVar41 ^ 0x42f6b18d;
                                                    while( true ) {
                                                      local_11f0 = (HMODULE)((longlong)
                                                                             &((HINSTANCE__ *)(local_11e0))->unused + 1
                                                                            );
                                                      if (iVar42 < 4) {
                                                        uVar44 = uVar44 >> 0x18 | uVar44 << 8;
                                                        uVar43 = (uint)local_11d0;
                                                        uVar48 = uVar44;
                                                      }
                                                      else {
                                                        uVar43 = uVar43 >> 0x18 |
                                                                 (uint)local_11d0 << 8;
                                                        local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),uVar43)
                                                        ;
                                                        uVar48 = uVar43;
                                                      }
                                                      *(char *)&((HINSTANCE__ *)(local_11e0))->unused = (char)uVar48;
                                                      iVar46 = (uint)local_11c8;
                                                      if (3 < iVar42) {
                                                        iVar46 = (uint)local_1190;
                                                      }
                                                      iVar42 = iVar46 + 1;
                                                      local_11c8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),iVar42);
                                                      local_1190 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1190), 4, 4),iVar42);
                                                      if ((int)uVar36 <= iVar42) break;
                                                      local_11e0 = local_11f0;
                                                    }
                                                  }
                                                  if (uVar36 < 5) {
                                                    uVar41 = 0;
                                                    if (uVar36 < 4) {
                                                      bVar23 = ('\x04' - (char)uVar36) * '\b';
                                                      uVar33 = (uVar33 >> (bVar23 & 0x1f)) <<
                                                               (bVar23 & 0x1f);
                                                    }
                                                  }
                                                  else {
                                                    bVar23 = ('\b' - (char)uVar36) * '\b';
                                                    uVar41 = ((uVar41 ^ 0x42f6b18d) >>
                                                             (bVar23 & 0x1f)) << (bVar23 & 0x1f);
                                                  }
                                                  }
                                                  pHVar19 = (HMODULE)((ulonglong)local_11d8 >> 3 &
                                                                     0x1fffffff);
                                                  if (pHVar19 != (HMODULE)0x0) {
                                                    local_11e0 = (HMODULE)0x0;
                                                    local_11f0 = (HMODULE)((longlong)
                                                                           &local_11f0[1].unused + 3
                                                                          );
                                                    local_1130 = (HMODULE)((longlong)
                                                                           &((HINSTANCE__ *)(local_1200))->unused + 2);
                                                    do {
                                                      uVar48 = CONCAT31(CONCAT21(CONCAT11(*(
                                                  undefined1 *)
                                                  ((longlong)&local_1130[-1].unused + 2),
                                                  *(undefined1 *)
                                                   ((longlong)&local_1130[-1].unused + 3)),
                                                  (char)((HINSTANCE__ *)(local_1130))->unused),
                                                  *(undefined1 *)((longlong)&((HINSTANCE__ *)(local_1130))->unused + 1)
                                                  );
                                                  uVar43 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *
                                                                                       )((longlong)
                                                                                         &local_1130
                                                                                          ->unused +
                                                                                        2),*(
                                                  undefined1 *)((longlong)&((HINSTANCE__ *)(local_1130))->unused + 3)),
                                                  (char)local_1130[1].unused),
                                                  *(undefined1 *)
                                                   ((longlong)&local_1130[1].unused + 1));
                                                  uVar41 = uVar41 ^ uVar43;
                                                  local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),
                                                                                 uVar41);
                                                  local_1130 = local_1130 + 2;
                                                  uVar33 = uVar41 - 0x4a58 ^ uVar48 ^ uVar33;
                                                  uVar44 = uVar33 ^ 0xc81ecb17;
                                                  uVar41 = uVar41 ^ (uVar33 >> 0xf | uVar33 << 0x11)
                                                                    * 0xb1b5 +
                                                                    (uVar44 >> 7 | uVar44 << 0x19);
                                                  uVar44 = uVar44 ^ (uVar41 + 0xb1b54a58 >> 9 |
                                                                    (uVar41 + 0xb1b54a58) * 0x800000
                                                                    ) * 0xcb17 -
                                                                    (uVar41 >> 10 | uVar41 << 0x16);
                                                  uVar41 = uVar41 ^ (uVar44 >> 0x1c |
                                                                    (uVar44 ^ 0xcb17) << 4) * 0xc81e
                                                                    + (uVar44 >> 0x1b | uVar44 << 5)
                                                  ;
                                                  uVar44 = uVar44 ^ 0xc81ecb17 -
                                                                    (uVar41 ^ 0xb1b54a58);
                                                  uVar41 = (uVar44 * 0xb1b5 - (uVar44 >> 6)) +
                                                           0xcc6497c8 ^ uVar41;
                                                  uVar44 = uVar44 ^ ((uVar41 >> 0xf | uVar41 << 0x11
                                                                     ) ^ 0xcb17) * 0x4a58;
                                                  uVar36 = ~uVar44;
                                                  uVar41 = ((uVar36 >> 3 | uVar36 << 0x1d) + 0xc81e)
                                                           * 0xcb17 ^ uVar41;
                                                  uVar44 = uVar44 ^ uVar41 + 0x37e0ea91;
                                                  uVar41 = uVar41 ^ (uVar44 >> 10 | uVar44 << 0x16)
                                                                    ^ (uVar44 ^ 0xc81e) * 0xb1b5;
                                                  uVar44 = (uVar41 >> 0x1a | (uVar41 ^ 0x4a58) << 6)
                                                           * 0xcb17 ^ (uVar41 >> 3 | uVar41 << 0x1d)
                                                           ^ uVar44;
                                                  uVar41 = uVar41 ^ (uVar44 >> 0xf | uVar44 << 0x11)
                                                                    * 0x4a58 + 0xc5e289b0;
                                                  uVar36 = (uVar41 - 0xcb17 >> 0x1d |
                                                           (uVar41 - 0xcb17) * 8) * 0x4a58 ^
                                                           uVar41 >> 0xf ^
                                                           (uVar41 ^ 0xc81e) * 0x4a58 ^ uVar41 >> 1
                                                           ^ uVar44;
                                                  uVar41 = (uVar36 * 0xb1b5 - (uVar36 >> 0xd)) +
                                                           0x730581bd ^ uVar41;
                                                  uVar36 = uVar36 ^ (0xb1b54a58 - uVar41 >> 9 |
                                                                    (0xb1b54a58 - uVar41) * 0x800000
                                                                    ) * 0xcb17 ^
                                                                    (uVar41 >> 0xb | uVar41 << 0x15)
                                                  ;
                                                  uVar41 = uVar36 + 0x4e49ed8a ^ uVar41;
                                                  uVar36 = (uVar41 ^ 0xb1b5) * 0x4a58 -
                                                           (uVar41 >> 7 | uVar41 << 0x19) ^ uVar36;
                                                  uVar41 = (uVar36 >> 0x1c | (uVar36 ^ 0xc81e) << 4)
                                                           * 0xb1b5 -
                                                           (uVar36 >> 0x10 | uVar36 << 0x10) ^
                                                           uVar41;
                                                  uVar36 = (0xb1b54a58 - uVar41 >> 10 |
                                                           (0xb1b54a58 - uVar41) * 0x400000) *
                                                           0xcb17 + (uVar41 >> 4 | uVar41 << 0x1c) ^
                                                           uVar36;
                                                  uVar41 = (uVar36 + 0x4e4ab5a8 >> 4 |
                                                           (uVar36 + 0x4e4ab5a8) * 0x10000000) *
                                                           0xc81e ^ (uVar36 >> 9 | uVar36 << 0x17) ^
                                                           uVar41;
                                                  uVar36 = ((uVar41 ^ 0xc81ecb17) >> 0x18 |
                                                           (uVar41 ^ 0xc81ecb17) << 8) * 0x4a58 -
                                                           (uVar41 >> 0x1e | uVar41 << 2) ^ uVar36;
                                                  uVar41 = (0xc81ecb17 - uVar36 >> 0xb |
                                                           (0xc81ecb17 - uVar36) * 0x200000) *
                                                           0xb1b5 - (uVar36 >> 0xc | uVar36 << 0x14)
                                                           ^ uVar41;
                                                  uVar36 = uVar36 ^ (uVar41 ^ 0xb1b5) * 0xcb17 ^
                                                                    uVar41 >> 8;
                                                  uVar33 = uVar36 ^ (uint)local_1150;
                                                  uVar41 = uVar36 ^ uVar41 ^ (uint)local_11a0 ^
                                                           0x79ab814f;
                                                  *(char *)&local_11f0[-1].unused = (char)uVar33;
                                                  *(char *)&((HINSTANCE__ *)(local_11f0))->unused = (char)uVar41;
                                                  *(char *)((longlong)&local_11f0[-2].unused + 3) =
                                                       (char)(uVar33 >> 8);
                                                  *(char *)((longlong)&local_11f0[-1].unused + 3) =
                                                       (char)(uVar41 >> 8);
                                                  *(char *)((longlong)&local_11f0[-2].unused + 2) =
                                                       (char)(uVar33 >> 0x10);
                                                  *(char *)((longlong)&local_11f0[-1].unused + 2) =
                                                       (char)(uVar41 >> 0x10);
                                                  *(char *)((longlong)&local_11f0[-2].unused + 1) =
                                                       (char)(uVar33 >> 0x18);
                                                  *(char *)((longlong)&local_11f0[-1].unused + 1) =
                                                       (char)(uVar41 >> 0x18);
                                                  local_1150 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1150), 4, 4),
                                                                                 uVar48);
                                                  local_11a0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11a0), 4, 4),
                                                                                 uVar43);
                                                  local_11f0 = local_11f0 + 2;
                                                  local_11e0 = (HMODULE)((longlong)
                                                                         &((HINSTANCE__ *)(local_11e0))->unused + 1);
                                                  } while (local_11e0 < pHVar19);
                                                  }
                                                  *(ulonglong *)
                                                   ((longlong)&((HINSTANCE__ *)(local_1208))->unused +
                                                   ((ulonglong)local_11d8 & 0xffffffff)) =
                                                       (ulonglong)local_11a8;
                                                  local_e18 = ((ulonglong)local_11d8 & 0xffffffff) +
                                                              8;
                                                  local_1200 = pHVar19;
                                                  pvVar13 = GetProcessHeap();
                                                  pHVar19 = HeapAlloc(pvVar13,8,0x30);
                                                  local_1130 = pHVar19;
                                                  if (pHVar19 == (HMODULE)0x0) {
                                                    uVar36 = 0xc0000017;
LAB_18001b624:
                                                    local_11d8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),
                                                                                   (uint)local_11e8)
                                                    ;
                                                    local_11f8 = pHVar34;
LAB_18001b641:
                                                    pHVar34 = local_11f8;
                                                    local_1200 = pHVar14;
                                                    local_11f0 = pHVar11;
                                                    pvVar13 = GetProcessHeap();
                                                    HeapFree(pvVar13,0,local_1208);
                                                  }
                                                  else {
                                                    ((HINSTANCE__ *)(pHVar19))->unused = (int)local_11f8;
                                                    pvVar13 = GetProcessHeap();
                                                    pvVar20 = HeapAlloc(pvVar13,8,
                                                                        (ulonglong)local_11f8 &
                                                                        0xffffffff);
                                                    if (pvVar20 == (LPVOID)0x0) {
                                                    }
                                                    else {
                                                      *(LPVOID *)(pHVar19 + 2) = pvVar20;
                                                      memcpy(pvVar20,local_1208,
                                                             (ulonglong)local_11f8 & 0xffffffff);
                                                      local_11d8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),(uint)
                                                  local_11e8);
                                                  local_11f0 = local_1208;
                                                  pHVar19[4].unused = 0xa0;
                                                  local_11c0 = pHVar34;
                                                  local_1130 = pHVar19;
                                                  pvVar13 = GetProcessHeap();
                                                  pvVar20 = HeapAlloc(pvVar13,8,0xa0);
                                                  if (pvVar20 != (LPVOID)0x0) {
                                                    *(LPVOID *)(pHVar19 + 6) = pvVar20;
                                                    uVar40 = uRam00000001800ad928;
                                                    local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                   (uint)local_11d8)
                                                    ;
                                                    local_1208 = local_11f0;
                                                    puVar50 = *(undefined8 **)(pHVar19 + 6);
                                                    *puVar50 = GhidraQ_WarbirdUmGetEncryptionCipher____l2__EncryptionCipher;
                                                    puVar50[1] = uVar40;
                                                    uVar40 = uRam00000001800ad938;
                                                    puVar50[2] = _DAT_1800ad930;
                                                    puVar50[3] = uVar40;
                                                    uVar40 = uRam00000001800ad948;
                                                    puVar50[4] = _DAT_1800ad940;
                                                    puVar50[5] = uVar40;
                                                    uVar40 = uRam00000001800ad958;
                                                    puVar50[6] = _DAT_1800ad950;
                                                    puVar50[7] = uVar40;
                                                    uVar40 = uRam00000001800ad968;
                                                    puVar50[8] = _DAT_1800ad960;
                                                    puVar50[9] = uVar40;
                                                    uVar40 = uRam00000001800ad978;
                                                    puVar50[10] = _DAT_1800ad970;
                                                    puVar50[0xb] = uVar40;
                                                    uVar40 = uRam00000001800ad988;
                                                    puVar50[0xc] = _DAT_1800ad980;
                                                    puVar50[0xd] = uVar40;
                                                    uVar40 = uRam00000001800ad998;
                                                    puVar50[0xe] = _DAT_1800ad990;
                                                    puVar50[0xf] = uVar40;
                                                    uVar40 = uRam00000001800ad9a8;
                                                    puVar50[0x10] = _DAT_1800ad9a0;
                                                    puVar50[0x11] = uVar40;
                                                    uVar40 = CONCAT44(iRam00000001800ad9bc,
                                                                      iRam00000001800ad9b8);
                                                    puVar50[0x12] =
                                                         CONCAT44(iRam00000001800ad9b4,
                                                                  _DAT_1800ad9b0);
                                                    puVar50[0x13] = uVar40;
                                                    pHVar19[8].unused = 8;
                                                    pvVar13 = GetProcessHeap();
                                                    pvVar20 = HeapAlloc(pvVar13,8,8);
                                                    if (pvVar20 != (LPVOID)0x0) {
                                                      *(LPVOID *)(pHVar19 + 10) = pvVar20;
                                                      **(__uint64 **)(local_1130 + 10) =
                                                           Gh_WarbirdUmGetEncryptionKey____l2__nEncryptionKey;
                                                      uVar36 = 0;
                                                      local_1178 = local_1130;
                                                      local_11c0 = (HMODULE)0x0;
                                                      goto LAB_18001b624;
                                                    }
                                                    local_1208 = local_11f0;
                                                    local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                   (uint)local_11d8)
                                                    ;
                                                    pHVar34 = local_11c0;
                                                    local_1130 = pHVar19;
                                                  }
                                                  }
                                                  uVar36 = 0xc0000017;
                                                  local_11c0 = (HMODULE)0x0;
                                                  local_11f8 = *(HMODULE *)(local_1130 + 2);
                                                  if (local_11f8 != (HMODULE)0x0) {
                                                    pvVar13 = GetProcessHeap();
                                                    HeapFree(pvVar13,0,local_11f8);
                                                    *(HMODULE *)(local_1130 + 2) = (HMODULE)0x0;
                                                  }
                                                  local_11f8 = *(HMODULE *)(local_1130 + 6);
                                                  if (local_11f8 != (HMODULE)0x0) {
                                                    pvVar13 = GetProcessHeap();
                                                    HeapFree(pvVar13,0,local_11f8);
                                                    *(HMODULE *)(local_1130 + 6) = (HMODULE)0x0;
                                                  }
                                                  local_11f8 = *(HMODULE *)(local_1130 + 10);
                                                  if (local_11f8 != (HMODULE)0x0) {
                                                    pvVar13 = GetProcessHeap();
                                                    HeapFree(pvVar13,0,local_11f8);
                                                    *(HMODULE *)(local_1130 + 10) = (HMODULE)0x0;
                                                  }
                                                  pvVar13 = GetProcessHeap();
                                                  HeapFree(pvVar13,0,local_1130);
                                                  local_11d8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),
                                                                                 (uint)local_11e8);
                                                  local_1200 = pHVar14;
                                                  local_11f8 = pHVar34;
                                                  local_11f0 = pHVar11;
                                                  if (local_1208 != (HMODULE)0x0)
                                                  goto LAB_18001b641;
                                                  }
                                                  if (local_11c0 != (HMODULE)0x0) {
                                                    local_1208 = *(HMODULE *)(local_11c0 + 2);
                                                    if (local_1208 != (HMODULE)0x0) {
                                                      pvVar13 = GetProcessHeap();
                                                      HeapFree(pvVar13,0,local_1208);
                                                      *(HMODULE *)(local_11c0 + 2) = (HMODULE)0x0;
                                                    }
                                                    local_1208 = *(HMODULE *)(local_11c0 + 6);
                                                    if (local_1208 != (HMODULE)0x0) {
                                                      pvVar13 = GetProcessHeap();
                                                      HeapFree(pvVar13,0,local_1208);
                                                      *(HMODULE *)(local_11c0 + 6) = (HMODULE)0x0;
                                                    }
                                                    local_1208 = *(HMODULE *)(local_11c0 + 10);
                                                    if (local_1208 != (HMODULE)0x0) {
                                                      pvVar13 = GetProcessHeap();
                                                      HeapFree(pvVar13,0,local_1208);
                                                      *(HMODULE *)(local_11c0 + 10) = (HMODULE)0x0;
                                                    }
                                                    pvVar13 = GetProcessHeap();
                                                    HeapFree(pvVar13,0,local_11c0);
                                                  }
                                                  local_11c0 = local_1178;
                                                  uVar36 = uVar36 | 0x10000000;
                                                  if ((int)uVar36 < 0) goto LAB_18001d763;
                                                  local_1208 = local_1178;
                                                  local_1030 = 0;
                                                  local_11e0 = local_1178 + 8;
                                                  iVar42 = ((HINSTANCE__ *)(local_11e0))->unused;
                                                  local_1130 = local_1178 + 4;
                                                  iVar46 = ((HINSTANCE__ *)(local_1130))->unused;
                                                  local_102c = 4;
                                                  pHVar19 = local_1178;
                                                  uVar36 = RtlUIntAdd(4,((HINSTANCE__ *)(local_1178))->unused,
                                                                      &local_102c);
                                                  if (((((int)uVar36 < 0) ||
                                                       (uVar36 = RtlUIntAdd(local_102c,4,&local_102c
                                                                           ), (int)uVar36 < 0)) ||
                                                      (uVar36 = RtlUIntAdd(local_102c,iVar46,
                                                                           &local_102c),
                                                      (int)uVar36 < 0)) ||
                                                     ((uVar36 = RtlUIntAdd(local_102c,4,&local_102c)
                                                      , (int)uVar36 < 0 ||
                                                      (uVar36 = RtlUIntAdd(local_102c,iVar42,
                                                                           &local_102c),
                                                      (int)uVar36 < 0)))) {
                                                    if (-1 < (int)uVar36) goto LAB_18001b84c;
LAB_18001bb32:
                                                    pHVar28 = (HMODULE)0x0;
                                                    iVar42 = (uint)local_11e8;
LAB_18001bb3c:
                                                    uVar36 = uVar36 | 0x10000000;
                                                    if ((int)uVar36 < 0) goto LAB_18001d763;
                                                    uVar40 = 0;
                                                    local_1028 = 8;
                                                    uVar36 = RtlUIntAdd(8,iVar42,&local_1028);
                                                    uVar36 = uVar36 | 0x10000000;
                                                    if (-1 < (int)uVar36) {
                                                      local_1024 = 0;
                                                      uVar41 = local_1028 + 7 & 0xfffffff8;
                                                      if (uVar41 < local_1028) {
                                                        uVar36 = 0xc0000095;
                                                      }
                                                      else {
                                                        local_1178 = pHVar19;
                                                        local_1128 = pHVar28;
                                                        local_1024 = uVar41;
                                                        uVar36 = RtlUIntAdd(uVar41,8,&local_1024);
                                                        if (-1 < (int)uVar36) {
                                                          local_1178 = pHVar19;
                                                          local_1128 = pHVar28;
                                                          if ((local_c80 == (int *)0x0) ||
                                                             (local_c88 < 2)) {
LAB_18001bc16:
                                                            uVar36 = 0xc000000d;
                                                          }
                                                          else {
                                                            local_e08 = local_c80;
                                                            iVar42 = 0;
                                                            local_11e8 = (HMODULE)((ulonglong)
                                                                                   local_11e8 &
                                                                                  0xffffffff00000000
                                                                                  );
                                                            while( true ) {
                                                              if (iVar42 != 0) break;
                                                              local_11d8 = (HMODULE)CONCAT44(
                                                  GhidraSub((void *)&(local_11d8), 4, 4),*local_e08);
                                                  uVar36 = RtlULongLongAdd((ulonglong)local_e08,4,
                                                                           (ulonglong *)&local_e08);
                                                  if ((int)uVar36 < 0) goto LAB_18001d763;
                                                  uVar36 = RtlULongLongAdd((ulonglong)local_e08,
                                                                           (ulonglong)local_11d8 &
                                                                           0xffffffff,
                                                                           (ulonglong *)&local_e08);
                                                  if ((int)uVar36 < 0) goto LAB_18001d763;
                                                  iVar42 = (uint)local_11e8 + 1;
                                                  local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                 iVar42);
                                                  }
                                                  local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                 *local_e08);
                                                  uVar36 = RtlULongLongAdd((ulonglong)local_e08,4,
                                                                           (ulonglong *)&local_e08);
                                                  if (-1 < (int)uVar36) {
                                                    if ((local_c80 == (int *)0x0) || (local_c88 < 3)
                                                       ) goto LAB_18001bc16;
                                                    local_e00 = local_c80;
                                                    uVar41 = 0;
                                                    local_11d8 = (HMODULE)((ulonglong)local_11d8 &
                                                                          0xffffffff00000000);
                                                    while( true ) {
                                                      uVar33 = (uint)uVar40;
                                                      if (1 < uVar41) break;
                                                      local_11a0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11a0), 4, 4),*
                                                  local_e00);
                                                  uVar36 = RtlULongLongAdd((ulonglong)local_e00,4,
                                                                           (ulonglong *)&local_e00);
                                                  if ((int)uVar36 < 0) goto LAB_18001d763;
                                                  uVar36 = RtlULongLongAdd((ulonglong)local_e00,
                                                                           (ulonglong)local_11a0 &
                                                                           0xffffffff,
                                                                           (ulonglong *)&local_e00);
                                                  if ((int)uVar36 < 0) goto LAB_18001d763;
                                                  uVar41 = (uint)local_11d8 + 1;
                                                  local_11d8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),
                                                                                 uVar41);
                                                  }
                                                  local_11d8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),
                                                                                 *local_e00);
                                                  uVar36 = RtlULongLongAdd((ulonglong)local_e00,4,
                                                                           (ulonglong *)&local_e00);
                                                  if ((int)uVar36 < 0) goto LAB_18001d763;
                                                  local_1020 = 4;
                                                  uVar36 = RtlUIntAdd(4,local_1024,&local_1020);
                                                  if (((int)uVar36 < 0) ||
                                                     (uVar36 = RtlUIntAdd(local_1020,4,&local_1020),
                                                     (int)uVar36 < 0)) {
LAB_18001be1d:
                                                    if ((int)uVar36 < 0) goto LAB_18001d763;
                                                  }
                                                  else {
                                                    uVar36 = RtlUIntAdd(local_1020,(uint)local_11e8,
                                                                        &local_1020);
                                                    if (((int)uVar36 < 0) ||
                                                       (uVar36 = RtlUIntAdd(local_1020,4,&local_1020
                                                                           ), (int)uVar36 < 0))
                                                    goto LAB_18001be1d;
                                                    uVar36 = RtlUIntAdd(local_1020,(uint)local_11d8,
                                                                        &local_1020);
                                                    if ((int)uVar36 < 0) goto LAB_18001be1d;
                                                    uVar33 = local_1020;
                                                  }
                                                  if (uVar33 < 0x400001) {
                                                    local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),
                                                                                   uVar33);
                                                    goto LAB_18001be4a;
                                                  }
                                                  uVar36 = 0x8000ffff;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_18001d763;
                                                  }
                                                  if ((int)uVar36 < 0) goto LAB_18001d763;
LAB_18001be4a:
                                                  local_1208 = pHVar14;
                                                  local_1200 = pHVar11;
                                                  local_11f8 = pHVar34;
                                                  local_11f0 = pHVar19;
                                                  local_11c0 = pHVar28;
                                                  pvVar13 = GetProcessHeap();
                                                  local_11e0 = HeapAlloc(pvVar13,8,
                                                                         (ulonglong)local_1188 &
                                                                         0xffffffff);
                                                  if (local_11e0 == (HMODULE)0x0)
                                                  goto LAB_18001be9e;
                                                  local_c78 = (HMODULE)0x0;
                                                  pHStack_c70 = (HMODULE)0x0;
                                                  local_c68 = 0;
                                                  uStack_c60 = 0;
                                                  local_df8 = (HMODULE)0x0;
                                                  if (pHVar28 == (HMODULE)0x0) {
                                                    uVar36 = 0x80070057;
LAB_18001bf70:
                                                    local_1118 = local_11e0;
LAB_18001bf78:
                                                    local_1178 = local_11f0;
                                                    local_1128 = local_11c0;
                                                    local_11e0 = local_1118;
                                                    goto LAB_18001d763;
                                                  }
                                                  local_c68 = CONCAT44((uint)local_1188,
                                                                       (int)local_11b8);
                                                  uStack_c60 = 0;
                                                  local_c78 = pHVar28;
                                                  pHStack_c70 = local_11e0;
                                                  BVar10 = GetModuleHandleExW(1,L"ntdll.dll",
                                                                              &local_df8);
                                                  if (BVar10 == 0) {
                                                    uVar36 = GetLastError();
                                                    if (0 < (int)uVar36) {
                                                      uVar36 = uVar36 & 0xffff | 0x80070000;
                                                    }
                                                    if (-1 < (int)uVar36) {
                                                      uVar36 = 0x80004005;
                                                    }
LAB_18001bf57:
                                                    if (uVar36 == 0xd0000023) {
                                                      uVar36 = 0x8007007a;
                                                      goto LAB_18001bf70;
                                                    }
                                                    local_1118 = local_11e0;
                                                    local_1178 = local_11f0;
                                                    local_1128 = local_11c0;
                                                    uVar41 = (uint)local_1188;
                                                    if ((int)uVar36 < 0) goto LAB_18001d763;
                                                  }
                                                  else {
                                                    pFVar21 = GetProcAddress(local_df8,
                                                                                                                                                          
                                                  "NtQuerySystemInformation");
                                                  if (pFVar21 == (FARPROC)0x0) {
                                                    uVar36 = GetLastError();
                                                    if (0 < (int)uVar36) {
                                                      uVar36 = uVar36 & 0xffff | 0x80070000;
                                                    }
                                                    if (-1 < (int)uVar36) {
                                                      uVar36 = 0x80004005;
                                                    }
                                                    goto LAB_18001bf57;
                                                  }
                                                  IVar22 = (((code *)pFVar21))(0x86);
                                                  uVar36 = (uint)IVar22 | 0x10000000;
                                                  if ((int)uVar36 < 0) goto LAB_18001bf57;
                                                  local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),
                                                                                 GhidraSub((void *)&(local_c68), 4, 4));
                                                  uVar41 = GhidraSub((void *)&(local_c68), 4, 4);
                                                  }
                                                  local_1130 = (HMODULE)0x0;
                                                  local_101c = 0;
                                                  pHVar19 = local_11e0;
                                                  pHVar28 = local_11c0;
                                                  local_df0 = local_11e0;
                                                  if (uVar41 < 4) {
                                                    local_1178 = local_11f0;
                                                    goto LAB_18001c0c6;
                                                  }
                                                  local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                 ((HINSTANCE__ *)(local_11e0))->unused)
                                                  ;
                                                  uVar36 = RtlULongLongAdd((ulonglong)local_11e0,4,
                                                                           (ulonglong *)&local_df0);
                                                  pHVar11 = local_1200;
                                                  pHVar14 = local_1208;
                                                  local_1178 = local_11f0;
                                                  local_1128 = pHVar28;
                                                  local_1118 = pHVar19;
                                                  if ((int)uVar36 < 0) {
LAB_18001cadd:
                                                    pHVar19 = (HMODULE)0x0;
                                                    local_1108 = pHVar34;
                                                  }
                                                  else {
                                                    local_1108 = pHVar34;
                                                    uVar36 = RtlUIntAdd(0,4,&local_101c);
                                                    local_1178 = local_11f0;
                                                    local_1128 = pHVar28;
                                                    local_1118 = pHVar19;
                                                    if ((int)uVar36 < 0) goto LAB_18001cadd;
                                                    if ((uint)local_1188 - local_101c <
                                                        (uint)local_11e8) {
LAB_18001c199:
                                                      local_1178 = local_11f0;
                                                      local_1108 = pHVar34;
                                                      goto LAB_18001c0c6;
                                                    }
                                                    local_11a0 = local_df0;
                                                    local_1150 = (HMODULE)((ulonglong)local_11e8 &
                                                                          0xffffffff);
                                                    local_1108 = pHVar34;
                                                    uVar36 = RtlULongLongAdd((ulonglong)local_df0,
                                                                             (longlong)
                                                                             ((ulonglong)local_11e8
                                                                             & 0xffffffff),
                                                                             (ulonglong *)&local_df0
                                                                            );
                                                    local_1178 = local_11f0;
                                                    local_1128 = pHVar28;
                                                    local_1118 = pHVar19;
                                                    if ((int)uVar36 < 0) goto LAB_18001cadd;
                                                    local_1108 = pHVar34;
                                                    uVar36 = RtlUIntAdd(local_101c,(uint)local_11e8,
                                                                        &local_101c);
                                                    local_1178 = local_11f0;
                                                    local_1128 = pHVar28;
                                                    local_1118 = pHVar19;
                                                    if ((int)uVar36 < 0) goto LAB_18001cadd;
                                                    if ((uint)local_1188 - local_101c < 4)
                                                    goto LAB_18001c199;
                                                    local_11d8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),
                                                                                   ((HINSTANCE__ *)(local_df0))->unused
                                                                                  );
                                                    local_1108 = pHVar34;
                                                    uVar36 = RtlULongLongAdd((ulonglong)local_df0,4,
                                                                             (ulonglong *)&local_df0
                                                                            );
                                                    local_1178 = local_11f0;
                                                    local_1128 = pHVar28;
                                                    local_1118 = pHVar19;
                                                    if ((int)uVar36 < 0) goto LAB_18001cadd;
                                                    local_1108 = pHVar34;
                                                    uVar36 = RtlUIntAdd(local_101c,4,&local_101c);
                                                    local_1178 = local_11f0;
                                                    local_1128 = pHVar28;
                                                    local_1118 = pHVar19;
                                                    if ((int)uVar36 < 0) goto LAB_18001cadd;
                                                    if ((uint)local_1188 - local_101c <
                                                        (uint)local_11d8) goto LAB_18001c199;
                                                    local_11d0 = local_df0;
                                                    local_11c8 = (HMODULE)((ulonglong)local_11d8 &
                                                                          0xffffffff);
                                                    local_1108 = pHVar34;
                                                    uVar36 = RtlULongLongAdd((ulonglong)local_df0,
                                                                             (ulonglong)local_11d8 &
                                                                             0xffffffff,
                                                                             (ulonglong *)&local_df0
                                                                            );
                                                    local_1178 = local_11f0;
                                                    local_1128 = pHVar28;
                                                    local_1118 = pHVar19;
                                                    if ((int)uVar36 < 0) goto LAB_18001cadd;
                                                    local_1108 = pHVar34;
                                                    uVar36 = RtlUIntAdd(local_101c,(uint)local_11d8,
                                                                        &local_101c);
                                                    local_1178 = local_11f0;
                                                    local_1128 = pHVar28;
                                                    local_1118 = pHVar19;
                                                    if ((int)uVar36 < 0) goto LAB_18001cadd;
                                                    if ((uint)local_1188 - local_101c < 4)
                                                    goto LAB_18001c199;
                                                    local_11b8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b8), 4, 4),
                                                                                   ((HINSTANCE__ *)(local_df0))->unused
                                                                                  );
                                                    local_1108 = pHVar34;
                                                    uVar36 = RtlULongLongAdd((ulonglong)local_df0,4,
                                                                             (ulonglong *)&local_df0
                                                                            );
                                                    local_1178 = local_11f0;
                                                    local_1128 = pHVar28;
                                                    local_1118 = pHVar19;
                                                    if ((int)uVar36 < 0) goto LAB_18001cadd;
                                                    local_1108 = pHVar34;
                                                    uVar36 = RtlUIntAdd(local_101c,4,&local_101c);
                                                    local_1178 = local_11f0;
                                                    local_1128 = pHVar28;
                                                    local_1118 = pHVar19;
                                                    if ((int)uVar36 < 0) goto LAB_18001cadd;
                                                    if ((uint)local_1188 - local_101c <
                                                        (uint)local_11b8) goto LAB_18001c199;
                                                    local_1108 = pHVar34;
                                                    uVar36 = RtlUIntAdd(local_101c,(uint)local_11b8,
                                                                        &local_101c);
                                                    local_1178 = local_11f0;
                                                    local_1128 = pHVar28;
                                                    local_1118 = pHVar19;
                                                    if ((int)uVar36 < 0) goto LAB_18001cadd;
                                                    if ((uint)local_1188 != local_101c) {
                                                      local_1108 = pHVar34;
LAB_18001c0c6:
                                                      uVar36 = 0xd000003e;
                                                      local_11f0 = local_1178;
                                                      local_1128 = pHVar28;
                                                      local_1118 = pHVar19;
                                                      goto LAB_18001d763;
                                                    }
                                                    if ((ulonglong)
                                                        ((uint)local_11b8 + (uint)local_11d8 +
                                                        (uint)local_11e8) + 0xc !=
                                                        ((ulonglong)local_1188 & 0xffffffff)) {
                                                      local_1108 = pHVar34;
                                                      goto LAB_18001c0c6;
                                                    }
                                                    local_1108 = pHVar34;
                                                    pvVar13 = GetProcessHeap();
                                                    local_1188 = HeapAlloc(pvVar13,8,0x30);
                                                    pHVar34 = local_11f8;
                                                    local_1118 = local_11e0;
                                                    if (local_1188 == (HMODULE)0x0) {
                                                      uVar36 = 0xd0000017;
                                                      goto LAB_18001bf78;
                                                    }
                                                    local_1128 = local_11c0;
                                                    local_1108 = local_11f8;
                                                    local_1178 = local_11f0;
                                                    if (local_11a0 == (HMODULE)0x0) {
                                                      ((HINSTANCE__ *)(local_1188))->unused = 0;
                                                      *(HMODULE *)(local_1188 + 2) = (HMODULE)0x0;
                                                      local_1120 = local_1188;
LAB_18001c6b7:
                                                      local_1188 = local_1120;
                                                      if (local_11d0 == (HMODULE)0x0) {
                                                        local_1120[4].unused = 0;
                                                        *(HMODULE *)(local_1120 + 6) = (HMODULE)0x0;
                                                      }
                                                      else {
                                                        local_1120[4].unused = (uint)local_11d8;
                                                        pvVar13 = GetProcessHeap();
                                                        pHVar19 = HeapAlloc(pvVar13,8,
                                                                            (SIZE_T)local_11c8);
                                                        if (pHVar19 == (HMODULE)0x0)
                                                        goto LAB_18001c7d7;
                                                        *(HMODULE *)(local_1188 + 6) = pHVar19;
                                                        memcpy(pHVar19,local_11d0,(size_t)local_11c8
                                                              );
                                                        local_1108 = pHVar34;
                                                      }
                                                      pHVar19 = local_11b8;
                                                      if (local_df0 == (HMODULE)0x0) {
                                                        (((undefined1 *)(&(local_1188)))[8]) = 0;
                                                        *(HMODULE *)(local_1188 + 10) = (HMODULE)0x0
                                                        ;
                                                        pHVar28 = local_1120;
                                                      }
                                                      else {
                                                        uVar30 = (ulonglong)local_11b8 & 0xffffffff;
                                                        (((undefined1 *)(&(local_1188)))[8]) = (uint)local_11b8;
                                                        pvVar13 = GetProcessHeap();
                                                        local_11c0 = (HMODULE)uVar30;
                                                        pHVar19 = HeapAlloc(pvVar13,8,
                                                                            (ulonglong)pHVar19 &
                                                                            0xffffffff);
                                                        if (pHVar19 == (HMODULE)0x0)
                                                        goto LAB_18001c7d7;
                                                        *(HMODULE *)(local_1188 + 10) = pHVar19;
                                                        memcpy(pHVar19,local_df0,(size_t)local_11c0)
                                                        ;
                                                        local_1108 = pHVar34;
                                                        pHVar28 = local_1120;
                                                      }
                                                      uVar36 = 0;
                                                      local_1130 = pHVar28;
                                                    }
                                                    else {
                                                      ((HINSTANCE__ *)(local_1188))->unused = (uint)local_11e8;
                                                      pvVar13 = GetProcessHeap();
                                                      pHVar19 = HeapAlloc(pvVar13,8,
                                                                          (SIZE_T)local_1150);
                                                      if (pHVar19 != (HMODULE)0x0) {
                                                        *(HMODULE *)(local_1188 + 2) = pHVar19;
                                                        memcpy(pHVar19,local_11a0,(size_t)local_1150
                                                              );
                                                        local_1120 = local_1188;
                                                        goto LAB_18001c6b7;
                                                      }
                                                      local_1120 = local_1188;
                                                      local_1118 = local_11e0;
                                                      local_1178 = local_11f0;
                                                      local_1108 = pHVar34;
                                                      local_1128 = local_11c0;
LAB_18001c7d7:
                                                      uVar36 = 0xc0000017;
                                                      local_11c0 = *(HMODULE *)(local_1120 + 2);
                                                      if (local_11c0 != (HMODULE)0x0) {
                                                        pvVar13 = GetProcessHeap();
                                                        HeapFree(pvVar13,0,local_11c0);
                                                        *(HMODULE *)(local_1120 + 2) = (HMODULE)0x0;
                                                      }
                                                      local_11c0 = *(HMODULE *)(local_1120 + 6);
                                                      if (local_11c0 != (HMODULE)0x0) {
                                                        pvVar13 = GetProcessHeap();
                                                        HeapFree(pvVar13,0,local_11c0);
                                                        *(HMODULE *)(local_1120 + 6) = (HMODULE)0x0;
                                                      }
                                                      local_11c0 = *(HMODULE *)(local_1120 + 10);
                                                      if (local_11c0 != (HMODULE)0x0) {
                                                        pvVar13 = GetProcessHeap();
                                                        HeapFree(pvVar13,0,local_11c0);
                                                        *(HMODULE *)(local_1120 + 10) = (HMODULE)0x0
                                                        ;
                                                      }
                                                      pvVar13 = GetProcessHeap();
                                                      HeapFree(pvVar13,0,local_1120);
                                                      pHVar28 = (HMODULE)0x0;
                                                    }
                                                    pHVar18 = local_1130;
                                                    local_11c0 = local_1128;
                                                    local_11f0 = local_1178;
                                                    local_11e0 = local_1118;
                                                    local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                   uVar36);
                                                    local_11f8 = pHVar34;
                                                    if ((int)uVar36 < 0) {
                                                      pHVar19 = (HMODULE)0x0;
                                                      local_1120 = (HMODULE)0x0;
                                                      local_1108 = pHVar34;
                                                      if (pHVar28 != (HMODULE)0x0) {
                                                        pHVar19 = *(HMODULE *)(local_1130 + 2);
                                                        if (pHVar19 != (HMODULE)0x0) {
                                                          pvVar13 = GetProcessHeap();
                                                          HeapFree(pvVar13,0,pHVar19);
                                                          *(HMODULE *)(pHVar18 + 2) = (HMODULE)0x0;
                                                        }
                                                        pHVar19 = *(HMODULE *)(pHVar18 + 6);
                                                        if (pHVar19 != (HMODULE)0x0) {
                                                          pvVar13 = GetProcessHeap();
                                                          HeapFree(pvVar13,0,pHVar19);
                                                          *(HMODULE *)(pHVar18 + 6) = (HMODULE)0x0;
                                                        }
                                                        pHVar19 = *(HMODULE *)(pHVar18 + 10);
                                                        if (pHVar19 != (HMODULE)0x0) {
                                                          pvVar13 = GetProcessHeap();
                                                          HeapFree(pvVar13,0,pHVar19);
                                                          *(HMODULE *)(pHVar18 + 10) = (HMODULE)0x0;
                                                        }
                                                        pvVar13 = GetProcessHeap();
                                                        HeapFree(pvVar13,0,pHVar18);
                                                        pHVar19 = (HMODULE)0x0;
                                                        local_1120 = (HMODULE)0x0;
                                                        local_1118 = local_11e0;
                                                        local_1178 = local_11f0;
                                                        local_1108 = local_11f8;
                                                        local_1128 = local_11c0;
                                                        pHVar34 = local_11f8;
                                                        uVar36 = (uint)local_11e8;
                                                      }
                                                    }
                                                    else {
                                                      pHVar19 = pHVar28;
                                                      local_1120 = pHVar28;
                                                    }
                                                  }
                                                  uVar36 = uVar36 | 0x10000000;
                                                  local_11f0 = local_1178;
                                                  if ((int)uVar36 < 0) goto LAB_18001d763;
                                                  if (((pHVar19 == (HMODULE)0x0) ||
                                                      (local_11c0 = *(HMODULE *)(pHVar19 + 2),
                                                      local_11c0 == (HMODULE)0x0)) ||
                                                     (((HINSTANCE__ *)(pHVar19))->unused == 0)) {
                                                    uVar36 = 0xd000000d;
                                                    goto LAB_18001d763;
                                                  }
                                                  pHVar19 = (HMODULE)((ulonglong)
                                                                      (uint)((HINSTANCE__ *)(pHVar19))->unused - 8);
                                                  local_11f8 = pHVar19;
                                                  pHVar28 = MemoryAlloc((__uint64)pHVar19);
                                                  if (pHVar28 == (HMODULE)0x0) {
LAB_18001d1cb:
                                                    local_1158 = (HMODULE)0x0;
                                                    uVar36 = 0xd0000001;
                                                    goto LAB_18001d763;
                                                  }
                                                  bVar23 = 0;
                                                  local_1208 = local_11c0;
                                                  uVar36 = (uint)pHVar19 & 7;
                                                  local_11f0 = (HMODULE)(ulonglong)uVar36;
                                                  uVar41 = 0;
                                                  local_11e8 = (HMODULE)((ulonglong)local_11e8 &
                                                                        0xffffffff00000000);
                                                  local_1200 = pHVar28;
                                                  if (((ulonglong)pHVar19 & 7) == 0) {
                                                    uVar33 = 0;
                                                  }
                                                  else {
                                                    iVar42 = 0;
                                                    local_1078 = 0;
                                                    if (((ulonglong)pHVar19 & 7) != 0) {
                                                      local_11d8 = (HMODULE)((ulonglong)local_11d8 &
                                                                            0xffffffff00000000);
                                                      local_11b8 = (HMODULE)((ulonglong)local_11b8 &
                                                                            0xffffffff00000000);
                                                      local_1188 = (HMODULE)((ulonglong)local_1188 &
                                                                            0xffffffff00000000);
                                                      local_11a0 = (HMODULE)((ulonglong)local_11a0 &
                                                                            0xffffffff00000000);
                                                      do {
                                                        piVar17 = &((HINSTANCE__ *)(local_1208))->unused;
                                                        local_1208 = (HMODULE)((longlong)
                                                                               &((HINSTANCE__ *)(local_1208))->unused +
                                                                              1);
                                                        uVar33 = (uint)(byte)*piVar17;
                                                        if (iVar42 < 4) {
                                                          uVar41 = uVar41 | uVar33 << (('\x03' - (
                                                  char)local_11d8) * '\b' & 0x1fU);
                                                  local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                 uVar41);
                                                  }
                                                  else {
                                                    local_1078 = local_1078 |
                                                                 uVar33 << (('\a' - (char)local_11b8
                                                                            ) * '\b' & 0x1fU);
                                                  }
                                                  iVar46 = (uint)local_1188;
                                                  if (3 < iVar42) {
                                                    iVar46 = (uint)local_11a0;
                                                  }
                                                  iVar42 = iVar46 + 1;
                                                  local_11d8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),
                                                                                 iVar42);
                                                  local_11b8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b8), 4, 4),
                                                                                 iVar42);
                                                  local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),
                                                                                 iVar42);
                                                  local_11a0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11a0), 4, 4),
                                                                                 iVar42);
                                                  } while (iVar42 < (int)uVar36);
                                                  }
                                                  uVar44 = uVar41 ^ 0x92f65a5;
                                                  local_11d8 = (HMODULE)(CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),
                                                                                  uVar41) ^
                                                                        0x92f65a5);
                                                  local_11b8 = (HMODULE)(CONCAT44(GhidraSub((void *)&(local_11b8), 4, 4),
                                                                                  local_1078) ^
                                                                        0x699a899c);
                                                  local_1188 = (HMODULE)(CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),
                                                                                  uVar41) ^
                                                                        0x92f65a5);
                                                  local_11a0 = (HMODULE)(CONCAT44(GhidraSub((void *)&(local_11a0), 4, 4),
                                                                                  local_1078) ^
                                                                        0x699a899c);
                                                  uVar41 = uVar44;
                                                  uVar33 = local_1078 ^ 0x699a899c;
                                                  if (((ulonglong)pHVar19 & 7) != 0) {
                                                    iVar42 = 0;
                                                    local_1150 = (HMODULE)((ulonglong)local_1150 &
                                                                          0xffffffff00000000);
                                                    local_11d0 = (HMODULE)((ulonglong)local_11d0 &
                                                                          0xffffffff00000000);
                                                    local_11c8 = (HMODULE)((ulonglong)local_11c8 &
                                                                          0xffffffff00000000);
                                                    do {
                                                      pHVar19 = (HMODULE)((longlong)
                                                                          &((HINSTANCE__ *)(local_1200))->unused + 1);
                                                      if (iVar42 < 4) {
                                                        uVar41 = uVar44 >> 0x18 |
                                                                 (uint)local_1188 << 8;
                                                        local_1188 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1188), 4, 4),uVar41)
                                                        ;
                                                        uVar44 = uVar41;
                                                      }
                                                      else {
                                                        uVar41 = (uint)local_11a0 >> 0x18 |
                                                                 (uint)local_11a0 << 8;
                                                        local_11a0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11a0), 4, 4),uVar41)
                                                        ;
                                                        uVar44 = (uint)local_1188;
                                                      }
                                                      *(char *)&((HINSTANCE__ *)(local_1200))->unused = (char)uVar41;
                                                      iVar42 = (uint)local_11d0;
                                                      if (3 < (int)(uint)local_1150) {
                                                        iVar42 = (uint)local_11c8;
                                                      }
                                                      iVar42 = iVar42 + 1;
                                                      local_1150 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_1150), 4, 4),iVar42);
                                                      local_11d0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d0), 4, 4),iVar42);
                                                      local_11c8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11c8), 4, 4),iVar42);
                                                      local_1200 = pHVar19;
                                                    } while (iVar42 < (int)uVar36);
                                                    pHVar19 = local_11f8;
                                                    uVar41 = (uint)local_11d8;
                                                    uVar33 = (uint)local_11b8;
                                                    local_1108 = pHVar34;
                                                  }
                                                  if (uVar36 < 5) {
                                                    uVar33 = 0;
                                                    if (uVar36 < 4) {
                                                      bVar24 = ('\x04' - (char)uVar36) * '\b';
                                                      uVar41 = (uVar41 >> (bVar24 & 0x1f)) <<
                                                               (bVar24 & 0x1f);
                                                    }
                                                  }
                                                  else {
                                                    bVar24 = ('\b' - (char)uVar36) * '\b';
                                                    uVar33 = (uVar33 >> (bVar24 & 0x1f)) <<
                                                             (bVar24 & 0x1f);
                                                  }
                                                  }
                                                  pHVar34 = local_1108;
                                                  pHVar18 = local_1200;
                                                  if ((HMODULE)((ulonglong)pHVar19 >> 3) !=
                                                      (HMODULE)0x0) {
                                                    local_1200 = (HMODULE)0x0;
                                                    local_11f0 = (HMODULE)((longlong)
                                                                           &pHVar18[1].unused + 3);
                                                    local_11e0 = (HMODULE)((longlong)
                                                                           &((HINSTANCE__ *)(local_1208))->unused + 2);
                                                    do {
                                                      uVar43 = CONCAT31(CONCAT21(CONCAT11(*(
                                                  undefined1 *)
                                                  ((longlong)&local_11e0[-1].unused + 2),
                                                  *(undefined1 *)
                                                   ((longlong)&local_11e0[-1].unused + 3)),
                                                  (char)((HINSTANCE__ *)(local_11e0))->unused),
                                                  *(undefined1 *)((longlong)&((HINSTANCE__ *)(local_11e0))->unused + 1)
                                                  );
                                                  uVar48 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *
                                                                                       )((longlong)
                                                                                         &local_11e0
                                                                                          ->unused +
                                                                                        2),*(
                                                  undefined1 *)((longlong)&((HINSTANCE__ *)(local_11e0))->unused + 3)),
                                                  (char)local_11e0[1].unused),
                                                  *(undefined1 *)
                                                   ((longlong)&local_11e0[1].unused + 1));
                                                  uVar41 = uVar41 ^ uVar43;
                                                  local_11e0 = local_11e0 + 2;
                                                  uVar44 = uVar48 ^ uVar41 ^ uVar33 ^ 0xac987321;
                                                  uVar41 = (uVar44 + 0x54969fa2 >> 0x1b |
                                                           (uVar44 + 0x54969fa2) * 0x20) * 0x137f +
                                                           (uVar44 >> 0x16 | uVar44 << 10) ^ uVar41;
                                                  uVar44 = (uVar41 + 0x7f1137f >> 9 |
                                                           (uVar41 + 0x7f1137f) * 0x800000) * 0xab69
                                                           - (uVar41 >> 0x1e | uVar41 << 2) ^ uVar44
                                                  ;
                                                  uVar41 = (uVar44 * 0x605e - (uVar44 >> 0xd)) +
                                                           0xf8a9375e ^ uVar41;
                                                  uVar44 = uVar44 ^ (uVar41 >> 0x1a |
                                                                    (uVar41 ^ 0xab69) << 6) * 0x7f1
                                                                    - (uVar41 >> 0x1e | uVar41 << 2)
                                                  ;
                                                  uVar41 = 0x7f1137f - (uVar44 ^ 0xab69605e) ^
                                                           uVar41;
                                                  uVar44 = (uVar41 >> 6 | uVar41 << 0x1a) ^
                                                           (uVar41 ^ 0x137f) * 0xab69 ^ uVar44;
                                                  uVar41 = (uVar44 + 0x7f1137f >> 0xf |
                                                           (uVar44 + 0x7f1137f) * 0x20000) * 0x605e
                                                           + (uVar44 >> 0x1e | uVar44 << 2) ^ uVar41
                                                  ;
                                                  uVar44 = (uVar41 + 0x54969fa2 >> 0xe |
                                                           (uVar41 + 0x54969fa2) * 0x40000) * 0x7f1
                                                           - (uVar41 >> 0x18 | uVar41 << 8) ^ uVar44
                                                  ;
                                                  uVar41 = ((uVar44 ^ 0xab69605e) >> 0xc |
                                                           (uVar44 ^ 0xab69605e) << 0x14) * 0x137f ^
                                                           (uVar44 >> 10 | uVar44 << 0x16) ^ uVar41;
                                                  uVar44 = (uVar41 ^ 0x7f1) * 0xab69 ^ uVar41 >> 10
                                                           ^ uVar44;
                                                  uVar36 = ~uVar44;
                                                  uVar41 = uVar41 ^ ((uVar36 >> 5 | uVar36 << 0x1b)
                                                                    + 0x605e) * 0x7f1;
                                                  uVar44 = uVar41 - 0x7f1 ^ uVar44;
                                                  uVar33 = uVar44 ^ 0xab69605e;
                                                  uVar44 = uVar44 ^ 0xab6967af;
                                                  uVar41 = uVar41 ^ (uVar44 >> 0x1e | uVar44 << 2) *
                                                                    0x137f + (uVar33 >> 2);
                                                  uVar33 = uVar33 ^ (uVar41 + 0xf80eec81 >> 6 |
                                                                    (uVar41 + 0xf80eec81) *
                                                                    0x4000000) * 0xab69 +
                                                                    (uVar41 >> 0x19 | uVar41 << 7);
                                                  uVar41 = uVar41 ^ (uVar33 >> 9 | uVar33 << 0x17) +
                                                                    (uVar33 ^ 0x137f) * 0x605e;
                                                  uVar33 = uVar33 ^ (uVar41 >> 0x1b |
                                                                    (uVar41 ^ 0xab69) << 5) * 0x7f1
                                                                    + (uVar41 >> 0x19 | uVar41 << 7)
                                                  ;
                                                  uVar41 = uVar41 ^ uVar33 ^ 0xac987321;
                                                  uVar33 = uVar33 ^ (uVar41 >> 3 | uVar41 << 0x1d) *
                                                                    0x137f + 0xf2f22be9;
                                                  uVar41 = (uVar33 + 0xf80eec81 >> 1) * 0x605e -
                                                           (uVar33 >> 6 | uVar33 << 0x1a) ^ uVar41;
                                                  uVar33 = uVar33 ^ (uVar41 + 0xab69605e >> 0x1d |
                                                                    (uVar41 + 0xab69605e) * 8) *
                                                                    0x7f1 + (uVar41 >> 0x12 |
                                                                            uVar41 << 0xe);
                                                  uVar41 = uVar41 ^ (uVar33 + 0xab69605e >> 0x11 |
                                                                    (uVar33 + 0xab69605e) * 0x8000)
                                                                    * 0x137f -
                                                                    (uVar33 >> 0xe | uVar33 << 0x12)
                                                  ;
                                                  uVar33 = uVar33 ^ (uVar41 ^ 0x605e) * 0xab69 ^
                                                                    uVar41 >> 3;
                                                  uVar41 = (uVar33 >> 0x1c |
                                                           (uVar33 ^ 0x7f1137f) << 4) * 0x605e ^
                                                           (uVar33 >> 0x1e | uVar33 << 2) ^ uVar41 ^
                                                           (uint)local_11e8;
                                                  uVar33 = uVar33 ^ local_1078;
                                                  *(char *)&local_11f0[-1].unused = (char)uVar41;
                                                  *(char *)&((HINSTANCE__ *)(local_11f0))->unused = (char)uVar33;
                                                  *(char *)((longlong)&local_11f0[-2].unused + 3) =
                                                       (char)(uVar41 >> 8);
                                                  *(char *)((longlong)&local_11f0[-1].unused + 3) =
                                                       (char)(uVar33 >> 8);
                                                  *(char *)((longlong)&local_11f0[-2].unused + 2) =
                                                       (char)(uVar41 >> 0x10);
                                                  *(char *)((longlong)&local_11f0[-1].unused + 2) =
                                                       (char)(uVar33 >> 0x10);
                                                  *(char *)((longlong)&local_11f0[-2].unused + 1) =
                                                       (char)(uVar41 >> 0x18);
                                                  *(char *)((longlong)&local_11f0[-1].unused + 1) =
                                                       (char)(uVar33 >> 0x18);
                                                  local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                 uVar43);
                                                  local_11f0 = local_11f0 + 2;
                                                  local_1200 = (HMODULE)((longlong)
                                                                         &((HINSTANCE__ *)(local_1200))->unused + 1);
                                                  local_1078 = uVar48;
                                                  } while (local_1200 <
                                                           (HMODULE)((ulonglong)pHVar19 >> 3));
                                                  pHVar19 = local_11f8;
                                                  }
                                                  if (pHVar19 != (HMODULE)0x0) {
                                                    pHVar18 = (HMODULE)0x0;
                                                    do {
                                                      bVar23 = bVar23 ^ *(byte *)((longlong)
                                                                                  &((HINSTANCE__ *)(pHVar28))->unused +
                                                                                 (longlong)
                                                                                 &((HINSTANCE__ *)(pHVar18))->unused);
                                                      pHVar18 = (HMODULE)((longlong)&((HINSTANCE__ *)(pHVar18))->unused
                                                                         + 1);
                                                    } while (pHVar18 < pHVar19);
                                                  }
                                                  local_1208 = local_1128;
                                                  local_1130 = local_1178;
                                                  local_1158 = pHVar28;
                                                  if ((ulonglong)bVar23 !=
                                                      *(ulonglong *)
                                                       ((longlong)&((HINSTANCE__ *)(local_11c0))->unused +
                                                       (longlong)&((HINSTANCE__ *)(local_11f8))->unused)) {
                                                    MemoryFree(pHVar28);
                                                    goto LAB_18001d1cb;
                                                  }
                                                  local_1018 = 0;
                                                  local_de8 = pHVar28;
                                                  if ((uint)local_11f8 < 4) {
                                                    uVar36 = 0xc000003e;
                                                  }
                                                  else {
                                                    local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                   ((HINSTANCE__ *)(pHVar28))->unused);
                                                    uVar36 = RtlULongLongAdd((ulonglong)pHVar28,4,
                                                                             (ulonglong *)&local_de8
                                                                            );
                                                    local_1178 = local_1130;
                                                    local_1128 = local_1208;
                                                    local_1158 = pHVar28;
                                                    if (-1 < (int)uVar36) {
                                                      uVar36 = RtlUIntAdd(0,4,&local_1018);
                                                      local_1178 = local_1130;
                                                      local_1128 = local_1208;
                                                      local_1158 = pHVar28;
                                                      if (-1 < (int)uVar36) {
                                                        if ((int)local_11f8 - local_1018 < 4)
                                                        goto LAB_18001d320;
                                                        local_11d8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),
                                                  ((HINSTANCE__ *)(local_de8))->unused);
                                                  uVar36 = RtlULongLongAdd((ulonglong)local_de8,4,
                                                                           (ulonglong *)&local_de8);
                                                  local_1178 = local_1130;
                                                  local_1128 = local_1208;
                                                  local_1158 = pHVar28;
                                                  if (-1 < (int)uVar36) {
                                                    uVar36 = RtlUIntAdd(local_1018,4,&local_1018);
                                                    local_1178 = local_1130;
                                                    local_1128 = local_1208;
                                                    local_1158 = pHVar28;
                                                    if (-1 < (int)uVar36) {
                                                      if ((int)local_11f8 - local_1018 <
                                                          (uint)local_11d8) {
LAB_18001d320:
                                                        uVar36 = 0xc000003e;
                                                        local_1128 = local_1208;
                                                        local_1178 = local_1130;
                                                        local_1158 = pHVar28;
                                                      }
                                                      else {
                                                        uVar36 = RtlUIntAdd(local_1018,
                                                                            (uint)local_11d8,
                                                                            &local_1018);
                                                        local_1178 = local_1130;
                                                        local_1128 = local_1208;
                                                        local_1158 = pHVar28;
                                                        if (-1 < (int)uVar36) {
                                                          if (((undefined1 *)
                                                               ((longlong)&((HINSTANCE__ *)(pHVar28))->unused +
                                                               ((ulonglong)local_11f8 & 0xffffffff))
                                                               < (undefined1 *)
                                                                 ((longlong)&((HINSTANCE__ *)(local_de8))->unused +
                                                                 ((ulonglong)local_11d8 & 0xffffffff
                                                                 ))) ||
                                                             ((undefined1 *)0x7 <
                                                              (undefined1 *)
                                                              (((((ulonglong)local_11f8 & 0xffffffff
                                                                 ) - ((ulonglong)local_11d8 &
                                                                     0xffffffff)) -
                                                               (longlong)local_de8) +
                                                              (longlong)pHVar28)))
                                                          goto LAB_18001d320;
                                                          local_11c0 = (HMODULE)0x0;
                                                          local_de0 = (HMODULE)0x0;
                                                          local_dd8 = (HMODULE)0x0;
                                                          local_dd0 = (HMODULE)0x0;
                                                          uVar36 = 0;
                                                          local_11b8 = (HMODULE)((ulonglong)
                                                                                 local_11b8 &
                                                                                0xffffffff00000000);
                                                          local_1108 = pHVar34;
                                                          if (local_de8 == (HMODULE)0x0) {
LAB_18001d67d:
                                                            if ((uint)local_11d8 == 0) {
                                                              pHVar19 = (HMODULE)0x0;
                                                              uVar41 = 0;
                                                            }
                                                            else {
                                                              pvVar13 = GetProcessHeap();
                                                              pHVar19 = HeapAlloc(pvVar13,8,
                                                                                  (ulonglong)
                                                                                  local_11d8 &
                                                                                  0xffffffff);
                                                              local_11c0 = pHVar19;
                                                              if (pHVar19 == (HMODULE)0x0) {
                                                                uVar36 = 0xc0000017;
                                                                goto LAB_18001d75f;
                                                              }
                                                              uVar36 = 0;
                                                              uVar41 = (uint)local_11d8;
                                                            }
                                                            if (local_de8 != (HMODULE)0x0) {
                                                              memcpy(pHVar19,local_de8,
                                                                     (ulonglong)uVar41);
                                                            }
                                                            pHStack_d40 = local_11c0;
                                                            local_d48 = CONCAT44((int)local_11d8,
                                                                                 (uint)local_11b8);
LAB_18001d720:
                                                            if (-1 < (int)uVar36) {
                                                              pHVar34 = local_1108;
                                                              if ((uint)local_11e8 !=
                                                                  (uint)local_d48) {
                                                                uVar36 = 0xc000003e;
                                                              }
                                                              goto LAB_18001d75f;
                                                            }
                                                          }
                                                          else {
                                                            local_11f8 = local_de8;
                                                            uVar36 = RtlULongLongAdd((ulonglong)
                                                                                     local_de8,
                                                                                     (ulonglong)
                                                                                     local_11d8 &
                                                                                     0xffffffff,
                                                                                     (ulonglong *)
                                                                                     &local_de0);
                                                            local_1178 = local_1130;
                                                            local_1128 = local_1208;
                                                            local_1158 = pHVar28;
                                                            local_1108 = pHVar34;
                                                            if (-1 < (int)uVar36) {
                                                              pHVar19 = local_11f8;
                                                              pHVar28 = local_de0;
                                                              while (pHVar19 < pHVar28) {
                                                                uVar36 = RtlULongLongAdd((ulonglong)
                                                                                         pHVar19,4,
                                                                                         (ulonglong 
                                                  *)&local_dd8);
                                                  if ((int)uVar36 < 0) goto LAB_18001d720;
                                                  if (pHVar28 < local_dd8) goto LAB_18001d66e;
                                                  local_1110[0] = 0;
                                                  uVar36 = RtlUIntAdd(4,((HINSTANCE__ *)(pHVar19))->unused,local_1110);
                                                  if ((int)uVar36 < 0) goto LAB_18001d75f;
                                                  uVar36 = RtlULongLongAdd((ulonglong)pHVar19,
                                                                           (ulonglong)local_1110[0],
                                                                           (ulonglong *)&local_dd0);
                                                  if ((int)uVar36 < 0) goto LAB_18001d720;
                                                  if (pHVar28 < local_dd0) goto LAB_18001d66e;
                                                  local_11b8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b8), 4, 4),
                                                                                 (uint)local_11b8 +
                                                                                 1);
                                                  pHVar19 = local_dd0;
                                                  }
                                                  if (pHVar19 != pHVar28) {
LAB_18001d66e:
                                                    uVar36 = 0xc000000d;
                                                    goto LAB_18001d75f;
                                                  }
                                                  goto LAB_18001d67d;
                                                  }
                                                  }
                                                  pHVar34 = local_1108;
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  goto LAB_18001d75f;
                                                  }
                                                  local_1030 = local_102c;
LAB_18001b84c:
                                                  uVar41 = local_1030;
                                                  pvVar13 = GetProcessHeap();
                                                  pHVar19 = HeapAlloc(pvVar13,8,(ulonglong)uVar41);
                                                  local_1108 = pHVar19;
                                                  if (pHVar19 != (HMODULE)0x0) {
                                                    ((HINSTANCE__ *)(pHVar19))->unused = ((HINSTANCE__ *)(local_1208))->unused;
                                                    local_e10 = pHVar19;
                                                    uVar36 = RtlULongLongAdd((ulonglong)pHVar19,4,
                                                                             (ulonglong *)&local_e10
                                                                            );
                                                    pHVar28 = local_11c0;
                                                    pHVar11 = local_11f0;
                                                    pHVar34 = local_11f8;
                                                    pHVar14 = local_1200;
                                                    local_1178 = local_11c0;
                                                    local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                   (uint)local_11d8)
                                                    ;
                                                    local_11a0 = pHVar19;
                                                    if ((int)uVar36 < 0) {
LAB_18001bb05:
                                                      local_11c0 = local_1178;
                                                      pvVar13 = GetProcessHeap();
                                                      HeapFree(pvVar13,0,local_11a0);
                                                      pHVar19 = local_1178;
                                                      goto LAB_18001bb32;
                                                    }
                                                    memcpy(local_e10,*(void **)(local_11c0 + 2),
                                                           (ulonglong)(uint)((HINSTANCE__ *)(local_11c0))->unused);
                                                    uVar36 = RtlULongLongAdd((ulonglong)local_e10,
                                                                             (ulonglong)
                                                                             (uint)((HINSTANCE__ *)(pHVar28))->unused,
                                                                             (ulonglong *)&local_e10
                                                                            );
                                                    local_11a0 = local_1108;
                                                    local_1178 = local_11c0;
                                                    local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                   (uint)local_11d8)
                                                    ;
                                                    if ((int)uVar36 < 0) goto LAB_18001bb05;
                                                    ((HINSTANCE__ *)(local_e10))->unused = ((HINSTANCE__ *)(local_1130))->unused;
                                                    pHVar28 = local_1108;
                                                    uVar36 = RtlULongLongAdd((ulonglong)local_e10,4,
                                                                             (ulonglong *)&local_e10
                                                                            );
                                                    pHVar19 = local_1130;
                                                    local_1178 = local_11c0;
                                                    local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                   (uint)local_11d8)
                                                    ;
                                                    local_11a0 = pHVar28;
                                                    if ((int)uVar36 < 0) goto LAB_18001bb05;
                                                    memcpy(local_e10,*(HMODULE *)(local_1208 + 6),
                                                           (ulonglong)(uint)((HINSTANCE__ *)(local_1130))->unused);
                                                    uVar36 = RtlULongLongAdd((ulonglong)local_e10,
                                                                             (ulonglong)
                                                                             (uint)((HINSTANCE__ *)(pHVar19))->unused,
                                                                             (ulonglong *)&local_e10
                                                                            );
                                                    local_11a0 = local_1108;
                                                    local_1178 = local_11c0;
                                                    local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                   (uint)local_11d8)
                                                    ;
                                                    if ((int)uVar36 < 0) goto LAB_18001bb05;
                                                    ((HINSTANCE__ *)(local_e10))->unused = ((HINSTANCE__ *)(local_11e0))->unused;
                                                    pHVar28 = local_1108;
                                                    uVar36 = RtlULongLongAdd((ulonglong)local_e10,4,
                                                                             (ulonglong *)&local_e10
                                                                            );
                                                    pHVar19 = local_11e0;
                                                    local_1178 = local_11c0;
                                                    local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                   (uint)local_11d8)
                                                    ;
                                                    local_11a0 = pHVar28;
                                                    if ((int)uVar36 < 0) goto LAB_18001bb05;
                                                    memcpy(local_e10,*(HMODULE *)(local_1208 + 10),
                                                           (ulonglong)(uint)((HINSTANCE__ *)(local_11e0))->unused);
                                                    uVar36 = RtlULongLongAdd((ulonglong)local_e10,
                                                                             (ulonglong)
                                                                             (uint)((HINSTANCE__ *)(pHVar19))->unused,
                                                                             (ulonglong *)&local_e10
                                                                            );
                                                    local_11a0 = local_1108;
                                                    local_1178 = local_11c0;
                                                    local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                   (uint)local_11d8)
                                                    ;
                                                    if ((int)uVar36 < 0) goto LAB_18001bb05;
                                                    local_1128 = local_1108;
                                                    local_11b8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11b8), 4, 4),
                                                                                   local_1030);
                                                    pHVar19 = local_11c0;
                                                    pHVar28 = local_1108;
                                                    iVar42 = (uint)local_11d8;
                                                    goto LAB_18001bb3c;
                                                  }
LAB_18001be9e:
                                                  uVar36 = 0xd0000017;
                                                  }
LAB_18001d763:
                                                  if (pHVar34 != (HMODULE)0x0) {
                                                    pvVar13 = GetProcessHeap();
                                                    HeapFree(pvVar13,0,pHVar34);
                                                  }
                                                  pHVar19 = local_1178;
                                                  if (local_1178 != (HMODULE)0x0) {
                                                    local_1178 = *(HMODULE *)(local_1178 + 2);
                                                    if (local_1178 != (LPVOID)0x0) {
                                                      pvVar13 = GetProcessHeap();
                                                      HeapFree(pvVar13,0,local_1178);
                                                      *(undefined8 *)(pHVar19 + 2) = 0;
                                                    }
                                                    local_1178 = *(HMODULE *)(pHVar19 + 6);
                                                    if (local_1178 != (LPVOID)0x0) {
                                                      pvVar13 = GetProcessHeap();
                                                      HeapFree(pvVar13,0,local_1178);
                                                      *(undefined8 *)(pHVar19 + 6) = 0;
                                                    }
                                                    local_1178 = *(HMODULE *)(pHVar19 + 10);
                                                    if (local_1178 != (HMODULE)0x0) {
                                                      pvVar13 = GetProcessHeap();
                                                      HeapFree(pvVar13,0,local_1178);
                                                      *(undefined8 *)(pHVar19 + 10) = 0;
                                                    }
                                                    pvVar13 = GetProcessHeap();
                                                    HeapFree(pvVar13,0,pHVar19);
                                                  }
                                                  pHVar19 = local_1128;
                                                  if (local_1128 != (HMODULE)0x0) {
                                                    pvVar13 = GetProcessHeap();
                                                    HeapFree(pvVar13,0,pHVar19);
                                                  }
                                                  pHVar19 = local_1118;
                                                  if (local_1118 != (HMODULE)0x0) {
                                                    pvVar13 = GetProcessHeap();
                                                    HeapFree(pvVar13,0,pHVar19);
                                                  }
                                                  pHVar19 = local_1120;
                                                  if (local_1120 != (HMODULE)0x0) {
                                                    local_1178 = *(HMODULE *)(local_1120 + 2);
                                                    if (local_1178 != (HMODULE)0x0) {
                                                      pvVar13 = GetProcessHeap();
                                                      HeapFree(pvVar13,0,local_1178);
                                                      *(HMODULE *)(pHVar19 + 2) = (HMODULE)0x0;
                                                    }
                                                    local_1178 = *(HMODULE *)(pHVar19 + 6);
                                                    if (local_1178 != (HMODULE)0x0) {
                                                      pvVar13 = GetProcessHeap();
                                                      HeapFree(pvVar13,0,local_1178);
                                                      *(HMODULE *)(pHVar19 + 6) = (HMODULE)0x0;
                                                    }
                                                    local_1178 = *(HMODULE *)(pHVar19 + 10);
                                                    if (local_1178 != (HMODULE)0x0) {
                                                      pvVar13 = GetProcessHeap();
                                                      HeapFree(pvVar13,0,local_1178);
                                                      *(HMODULE *)(pHVar19 + 10) = (HMODULE)0x0;
                                                    }
                                                    pvVar13 = GetProcessHeap();
                                                    HeapFree(pvVar13,0,pHVar19);
                                                  }
                                                  pHVar19 = local_1158;
                                                  if (local_1158 != (HMODULE)0x0) {
                                                    pvVar13 = GetProcessHeap();
                                                    HeapFree(pvVar13,0,pHVar19);
                                                  }
                                                  pHVar34 = pHStack_d40;
                                                  pHVar19 = pHVar14;
                                                  pHVar28 = pHVar11;
                                                  if (-1 < (int)uVar36) {
                                                    uVar40 = 1;
                                                    if ((((uint)local_d48 != 0) &&
                                                        (pHStack_d40 != (HMODULE)0x0)) &&
                                                       ((uint)local_d48 != 0)) {
                                                      local_dc8 = pHStack_d40;
                                                      uVar41 = (uint)local_d48;
                                                      uVar36 = RtlULongLongAdd((ulonglong)
                                                                               pHStack_d40,4,
                                                                               (ulonglong *)
                                                                               &local_dc8);
                                                      if (-1 < (int)uVar36) {
                                                        if (((HINSTANCE__ *)(pHVar34))->unused == 0) {
                                                          local_dc8 = (HMODULE)0x0;
                                                        }
                                                        if ((((((HINSTANCE__ *)(pHVar34))->unused == 4) &&
                                                             (-1 < ((HINSTANCE__ *)(local_dc8))->unused)) &&
                                                            (pHVar34 != (HMODULE)0x0)) &&
                                                           ((uint)uVar40 < uVar41)) {
                                                          local_dc0 = pHVar34;
                                                          uVar41 = 0;
                                                          while( true ) {
                                                            pHVar11 = local_dc0;
                                                            if ((uint)uVar40 <= uVar41) break;
                                                            uVar36 = RtlULongLongAdd((ulonglong)
                                                                                     local_dc0,4,
                                                                                     (ulonglong *)
                                                                                     &local_dc0);
                                                            if (((int)uVar36 < 0) ||
                                                               (uVar36 = RtlULongLongAdd((ulonglong)
                                                                                         local_dc0,
                                                                                         (ulonglong)
                                                                                         (uint)
                                                  ((HINSTANCE__ *)(pHVar11))->unused,(ulonglong *)&local_dc0),
                                                  (int)uVar36 < 0)) goto LAB_18001daaf;
                                                  uVar41 = uVar41 + 1;
                                                  }
                                                  RtlULongLongAdd((ulonglong)local_dc0,4,
                                                                  (ulonglong *)&local_dc0);
                                                  }
                                                  }
                                                  }
                                                  }
                                                  }
                                                  else {
                                                    uVar36 = local_1034 + 7 & 0xfffffff8;
                                                    if (local_1034 <= uVar36) {
                                                      local_11a0 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11a0), 4, 4),uVar41);
                                                      local_1034 = uVar36;
                                                      pvVar13 = GetProcessHeap();
                                                      pHVar18 = HeapAlloc(pvVar13,8,
                                                                          (ulonglong)uVar36);
                                                      local_1200 = pHVar18;
                                                      if (pHVar18 != (HMODULE)0x0) {
                                                        ((HINSTANCE__ *)(pHVar18))->unused = local_c88;
                                                        local_e28 = pHVar18;
                                                        uVar36 = RtlULongLongAdd((ulonglong)pHVar18,
                                                                                 4,(ulonglong *)
                                                                                   &local_e28);
                                                        local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),(uint)
                                                  local_11a0);
                                                  local_11f0 = pHVar18;
                                                  if (-1 < (int)uVar36) {
                                                    ((HINSTANCE__ *)(local_e28))->unused = local_c84.unused;
                                                    uVar36 = RtlULongLongAdd((ulonglong)local_e28,4,
                                                                             (ulonglong *)&local_e28
                                                                            );
                                                    local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                   (uint)local_11a0)
                                                    ;
                                                    local_11f0 = pHVar18;
                                                    if (-1 < (int)uVar36) {
                                                      *(HMODULE *)
                                                       ((longlong)&pHVar18[-2].unused +
                                                       (ulonglong)local_1034) = local_11c0;
                                                      memcpy(local_e28,local_c80,
                                                             (ulonglong)(uint)local_c84.unused);
                                                      uVar39 = (ulonglong)local_1034;
                                                      local_11d8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11d8), 4, 4),
                                                  local_1034);
                                                  local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),
                                                                                 (uint)local_11a0);
                                                  pHVar34 = local_1200;
                                                  goto LAB_18001ace1;
                                                  }
                                                  }
                                                  pvVar13 = GetProcessHeap();
                                                  HeapFree(pvVar13,0,local_11f0);
                                                  uVar39 = 0;
                                                  goto LAB_18001ace1;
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
                                      local_e40 = local_c80;
                                      local_11e8 = (HMODULE)((ulonglong)local_11e8 &
                                                            0xffffffff00000000);
                                      uVar41 = 0;
                                      while (uVar41 < (uint)uVar39) {
                                        local_1054 = 0;
                                        piVar17 = local_e40;
                                        uVar41 = RtlUIntAdd(4,*local_e40,&local_1054);
                                        if (((int)uVar41 < 0) ||
                                           (uVar41 = RtlULongLongAdd((ulonglong)piVar17,
                                                                     (ulonglong)local_1054,
                                                                     (ulonglong *)&local_e40),
                                           (int)uVar41 < 0)) goto LAB_18001daaf;
                                        uVar41 = (uint)local_11e8 + 1;
                                        local_11e8 = (HMODULE)CONCAT44(GhidraSub((void *)&(local_11e8), 4, 4),uVar41);
                                      }
                                      piVar17 = local_e40;
                                      uVar41 = RtlULongLongAdd((ulonglong)local_e40,4,
                                                               (ulonglong *)&local_cd0);
                                      if (-1 < (int)uVar41) {
                                        if ((uVar30 & 0xffffffff) + 4 + (longlong)piVar17 <=
                                            (ulonglong)(uint)local_c84.unused + (longlong)local_c80)
                                        {
                                          *piVar17 = (int)uVar30;
                                          if (pHVar14 != (HMODULE)0x0) {
                                            memcpy((void *)CONCAT44(uStack_ccc,local_cd0),pHVar14,
                                                   uVar30 & 0xffffffff);
                                          }
                                          goto LAB_18001a7e3;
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
LAB_18001daaf:
        piVar17 = local_c80;
        local_c84.unused = 0;
        local_c88 = 0;
        if (local_c80 != (int *)0x0) {
          pvVar13 = GetProcessHeap();
          HeapFree(pvVar13,0,piVar17);
          local_c80 = (int *)0x0;
        }
        pHVar11 = pHStack_d40;
        local_d48 = 0;
        if (pHStack_d40 != (HMODULE)0x0) {
          pvVar13 = GetProcessHeap();
          HeapFree(pvVar13,0,pHVar11);
          pHStack_d40 = (HMODULE)0x0;
        }
        if (pHVar19 != (HMODULE)0x0) {
          pvVar13 = GetProcessHeap();
          HeapFree(pvVar13,0,pHVar19);
        }
        if (pHVar28 != (HMODULE)0x0) {
          pvVar13 = GetProcessHeap();
          HeapFree(pvVar13,0,pHVar28);
        }
      }
      local_1084 = local_100c;
      local_1108 = (HMODULE)0x0;
      local_f70 = local_1160;
      uVar41 = local_107c;
    }
  }
  do {
    uVar9 = 1;
    LOCK();
    bVar51 = g_WarbirdSecureFunctionsLock == 0;
    if (bVar51) {
      g_WarbirdSecureFunctionsLock = 1;
    }
    UNLOCK();
  } while (!bVar51);
  if ((0 < g_WarbirdSecureFunctionsRefCount) &&
     (g_WarbirdSecureFunctionsRefCount = g_WarbirdSecureFunctionsRefCount + -1,
     g_WarbirdSecureFunctionsRefCount == 0)) {
    uVar30 = 0;
    uVar36 = 0;
    do {
      if ((&WARBIRD__g_arModuleInfo)[uVar30 * 3] != (_MODULE_INFO *)0x0) {
        FreeLibrary((HMODULE)(&WARBIRD__g_arModuleInfo)[uVar30 * 3]);
      }
      uVar36 = uVar36 + 1;
      uVar30 = (ulonglong)uVar36;
    } while (uVar36 < 4);
    memset(&WARBIRD__g_arModuleInfo,0,0x60);
    uVar30 = 0;
    uVar36 = 0;
    do {
      (&WARBIRD__g_FuncAddress)[uVar30] = (&PTR_CreateSolidBrush_18008be30)[uVar30];
      uVar36 = uVar36 + 1;
      uVar30 = (ulonglong)uVar36;
    } while (uVar36 < 0x2e);
  }
  LOCK();
  g_WarbirdSecureFunctionsLock = 0;
  UNLOCK();
  if (local_1108 != (HMODULE)0x0) {
    LocalFree(local_1108);
  }
  if ((int)uVar6 < 0) {
    if (uVar6 == 0xd0000034) {
      local_1080 = 0xc004f012;
    }
    else if ((uVar6 == 0xd00000e5) || (uVar6 == 0xc004d501)) {
      local_1080 = 0xc004f027;
    }
    else if (uVar6 == 0xd000003e) {
      local_1080 = 0xc004f028;
    }
    else {
      local_1080 = uVar6;
      if (uVar6 == 0x8007007a) goto LAB_18001dce5;
    }
LAB_18001dd0f:
    uVar41 = local_1080;
  }
  else {
    if (uVar41 == 4) {
      local_1088 = ((HINSTANCE__ *)(local_f70))->unused;
      goto LAB_18001dd0f;
    }
LAB_18001dce5:
    uVar41 = 0xc004f01e;
  }
  if (local_f70 != (HMODULE)0x0) {
    LocalFree(local_f70);
    local_f70 = (HMODULE)0x0;
  }
  if ((((uVar41 == 0xc004f027) || (uVar41 == 0xc004d301)) || (uVar41 == 0xc004d501)) ||
     (uVar41 == 0xc004d502)) {
    uVar9 = 2;
LAB_18001dd8e:
    local_108c = uVar9;
  }
  else {
    if (-1 < (int)uVar41) {
      if (local_1088 == 1) {
        uVar9 = 0;
      }
      else if (local_1088 == 2) {
        uVar9 = 3;
      }
      goto LAB_18001dd8e;
    }
    if (uVar41 == 0xc004f012) goto LAB_18001dd8e;
    CBreakOnFailureT__CEmptyType__CheckToBreakOnFailure(uVar41);
  }
#endif
  self = local_f90;
  LightweightFrameWindow__ProcessCommands((LightweightFrameWindow *)local_f90->field_0x98);
LAB_18001ddab:
  ShellEasel__Uninitialize(self);
  return 0;
#if 0
LAB_180016bc3:
  uVar36 = uVar36 + 1;
  goto LAB_180016aaf;
#endif
}

// ==========================================================================
// ShellEasel__EnableCommand
// Address: 180021120   Size: 227 bytes
// Mangled: ?EnableCommand@ShellEasel@@UEAAJW4ModularWindowCommand@@_NPEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEasel__EnableCommand(enum ModularWindowCommand,bool,struct
   tagVARIANT * __ptr64) __ptr64 */

long __thiscall
ShellEasel__EnableCommand
          (ShellEasel *self,ModularWindowCommand param_1,bool param_2,tagVARIANT *param_3)

{
  longlong *plVar1;
  int iVar2;
  undefined4 in_register_00000014;
  int iVar3;
  long lVar4;
  undefined7 in_register_00000081;
  longlong *local_38 [4];
  
  lVar4 = 0x40301;
  local_38[0] = (longlong *)self->field_0x98;
  if (local_38[0] != (longlong *)0x0) {
    (**(code **)(*local_38[0] + 8))
              (local_38[0],CONCAT44(in_register_00000014,param_1),
               CONCAT71(in_register_00000081,param_2));
  }
  local_38[1] = (longlong *)self->field_0x918;
  if (local_38[1] != (longlong *)0x0) {
    (**(code **)(*local_38[1] + 8))(local_38[1]);
  }
  iVar3 = 0;
  do {
    if (1 < (ulonglong)(longlong)iVar3) {
      _eh_vector_destructor_iterator_
                (local_38,8,2,
                 ATL__CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506__dtor_CComQIPtr__ICropEffect_struct_s_GUID_const_GUID_002e7247_5756_425a_a29d_b30e1df17506
                );
      return lVar4;
    }
    plVar1 = local_38[iVar3];
    if (plVar1 != (longlong *)0x0) {
      iVar2 = (**(code **)(*plVar1 + 0x20))(plVar1,param_1,param_2,param_3);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
      if (iVar2 == 0) {
        lVar4 = 0;
      }
    }
    iVar3 = iVar3 + 1;
  } while( true );
}

// ==========================================================================
// ShellEasel__Uninitialize
// Address: 18002ea3c   Size: 162 bytes
// Mangled: ?Uninitialize@ShellEasel@@QEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ShellEasel__Uninitialize(void) __ptr64 */

void __thiscall ShellEasel__Uninitialize(ShellEasel *self)

{
  undefined8 *puVar1;
  
  Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)&self->field_0x98);
  puVar1 = &self->field_0x80;
  if ((longlong *)*puVar1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*puVar1 + 0x40))((longlong *)*puVar1);
    ModularWindowClient__Terminate((ModularWindowClient *)*puVar1);
    Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)puVar1);
  }
  puVar1 = &self->field_0x88;
  if ((longlong *)*puVar1 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*puVar1 + 0x40))((longlong *)*puVar1);
    ModularWindowClient__Terminate((ModularWindowClient *)*puVar1);
    Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)puVar1);
  }
  Base__PtrRef__IModularWindowUIControl__Release
            ((PtrRef__IModularWindowUIControl *)&self->field_0xa0);
  Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)&self->field_0x90);
  Base__PtrRef__IModularWindowUIControl__Release
            ((PtrRef__IModularWindowUIControl *)&self->field_0x920);
  *(undefined1 *)&self->field_0x28 = 0;
  return;
}

// ==========================================================================
// ShellEasel__ShellEasel
// Address: 18003d210   Size: 199 bytes
// Mangled: ??0ShellEasel@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ShellEasel__ShellEasel(void) __ptr64 */

ShellEasel * __thiscall ShellEasel__ShellEasel(ShellEasel *self)

{
  *(undefined ***)self->pad_0x0 =
       &ModularWindow_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___vftable__for__IModularWindowHwnd__;
  self->field_0x8 = &IModularWindow___vftable_;
  self->field_0x10 =
       &ModularWindow_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___vftable__for__IModularWindowHwnd__;
  self->field_0x18 =
       &ModularWindow_BaseChildImpl_PhotoMediaHandlerCanvas_ATL_CWindowImpl_PhotoMediaHandlerCanvas_ATL_CWindow_ATL_CWinTraits_1107296256_0___vftable__for__IModularWindowHwnd__;
  *(undefined1 *)&self->field_0x28 = 0;
  self->field_0x20 = &PhotoDocument___vftable__for__IEaselPhodeoDisplayState__;
  *(undefined4 *)&self->field_0x30 = 0;
  self->field_0x38 = 0;
  self->field_0x40 = 0;
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  *(undefined1 *)&self->field_0x60 = 0;
  SmartOleInit__SmartOleInit((SmartOleInit *)&self->field_0x68);
  *(undefined1 *)((longlong)&self->field_0x68 + 1) = 0;
  *(undefined4 *)((longlong)&self->field_0x68 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x70 = 0xffffffff;
  self->field_0x78 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  self->field_0x90 = 0;
  self->field_0x98 = 0;
  self->field_0xa0 = 0;
  self->field_0xa8 = 0;
  SupportedFileTypes__SupportedFileTypes((SupportedFileTypes *)&self->field_0xb0);
  self->field_0x920 = 0;
  return self;
}

// ==========================================================================
// ShellEasel__dtor_ShellEasel
// Address: 18003da7c   Size: 150 bytes
// Mangled: ??1ShellEasel@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ShellEasel__dtor_ShellEasel(void) __ptr64 */

void __thiscall ShellEasel__dtor_ShellEasel(ShellEasel *self)

{
  Base__PtrRef__IModularWindowUIControl__Release
            ((PtrRef__IModularWindowUIControl *)&self->field_0x920);
  SupportedFileTypes__dtor_SupportedFileTypes((SupportedFileTypes *)&self->field_0xb0);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0xa8);
  Base__PtrRef__IModularWindowUIControl__Release
            ((PtrRef__IModularWindowUIControl *)&self->field_0xa0);
  Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)&self->field_0x98);
  Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)&self->field_0x90);
  Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)&self->field_0x88);
  Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)&self->field_0x80);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&self->field_0x78);
  if (*(char *)&self->field_0x68 != '\0') {
    OleUninitialize();
    *(undefined1 *)&self->field_0x68 = 0;
  }
  ATL__CComObjectRootEx__ATL_CComMultiThreadModel__dtor_CComObjectRootEx__ATL_CComMultiThreadModel
            ((CComObjectRootEx__ATL_CComMultiThreadModel *)&self->field_0x30);
  return;
}

// ==========================================================================
// ShellEasel__CommitEdits
// Address: 18003e770   Size: 37 bytes
// Mangled: ?CommitEdits@ShellEasel@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEasel__CommitEdits(void) __ptr64 */

long __thiscall ShellEasel__CommitEdits(ShellEasel *self)

{
  long lVar1;
  
  if ((longlong *)self->field_0x70 == (longlong *)0x0) {
    lVar1 = 1;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x70 + 0x70))((void *)(self->field_0x70));
  }
  return lVar1;
}

// ==========================================================================
// ShellEasel__DoCommand
// Address: 18003f110   Size: 571 bytes
// Mangled: ?DoCommand@ShellEasel@@UEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEasel__DoCommand(enum ModularWindowCommand,struct tagVARIANT *
   __ptr64) __ptr64 */

long __thiscall
ShellEasel__DoCommand(ShellEasel *self,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  longlong *plVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  bool bVar5;
  ULONGLONG UVar6;
  undefined8 local_res8;
  
  UVar6 = 0;
  if (((longlong *)self->field_0x70 != (longlong *)0x0) &&
     (iVar2 = (**(code **)(*(longlong *)self->field_0x70 + 0x48))((void *)(self->field_0x70), param_1, param_2), iVar2 != 0x40301)) {
    return iVar2;
  }
  lVar3 = 0;
  if ((int)param_1 < 0x17) {
    if (param_1 == 0x16) {
      ModularWindow__DropSelectionToDefaultBurner
                ((IModularWindowClient *)self->field_0x70,*(HWND__ **)(self->field_0x90 + 0x30));
      return 0;
    }
    if (param_1 == 0) {
      SendMessageW(*(HWND *)(self->field_0x90 + 0x30),0x10,0,0);
      return 0;
    }
    if (param_1 == 2) {
      local_res8 = 0;
      iVar2 = (**(code **)(*(longlong *)self->pad_0x0 + 0x40))(self,&local_res8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
      (**(code **)(*(longlong *)self->pad_0x0 + 0x28))(self,1,local_res8);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_res8);
      return 0;
    }
    if (param_1 == 6) {
      ModularWindow__LoadInProcessDll
                ((_GUID *)&DAT_180094dd8,(IModularWindowClient *)self->field_0x70);
      return 0;
    }
    if (param_1 == 10) {
      ModularWindow__DisplayPropertiesForSelection
                ((IModularWindowClient *)self->field_0x70,*(HWND__ **)(self->field_0x90 + 0x30));
      return 0;
    }
    if (param_1 == 0xd) {
      puVar4 = (undefined8 *)
               Base__ResourceString__ResourceString((ResourceString *)&local_res8,0xbc1);
      ModularWindow__SetSelectionAsDesktopWallpaper
                ((IModularWindowClient *)self->field_0x70,*(HWND__ **)(self->field_0x90 + 0x30),
                 (ushort *)*puVar4,(SupportedFileTypes *)&self->field_0xa8);
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res8);
      return 0;
    }
    if (param_1 == 0x15) {
      if (self->field_0x90 == 0) {
        return 0;
      }
      plVar1 = (longlong *)(self->field_0x90 + 8);
      if (param_2 != (tagVARIANT *)0x0) {
        UVar6 = (param_2->n1).decVal.u2.Lo64;
      }
      lVar3 = (**(code **)(*plVar1 + 0x20))(plVar1,UVar6);
      return lVar3;
    }
LAB_18003f2e3:
    lVar3 = 0x40301;
  }
  else {
    if (param_1 == 0x17) {
      ModularWindow__LoadInProcessDll
                ((_GUID *)&DAT_180094dc8,(IModularWindowClient *)self->field_0x70);
      return 0;
    }
    if (param_1 == 0x18) {
      return 0;
    }
    if (param_1 == 0x19) {
      DoCommandSaveAs((ShellEasel *)&self[-1].field_0x920);
      return 0;
    }
    if (param_1 == 0x2c) {
      bVar5 = false;
    }
    else {
      if (param_1 != 0x2d) {
        if (param_1 == 0x2e) {
          ModularWindow__DuplicateSelection
                    ((IModularWindowClient *)self->field_0x70,*(HWND__ **)(self->field_0x90 + 0x30))
          ;
          return 0;
        }
        goto LAB_18003f2e3;
      }
      bVar5 = true;
    }
    ModularWindow__OrderPrintSelectionOnline((IModularWindowClient *)self->field_0x70,bVar5);
  }
  return lVar3;
}

// ==========================================================================
// ShellEasel__DoCommandSaveAs
// Address: 18003f35c   Size: 754 bytes
// Mangled: ?DoCommandSaveAs@ShellEasel@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ShellEasel__DoCommandSaveAs(void) __ptr64 */

void __thiscall ShellEasel__DoCommandSaveAs(ShellEasel *self)

{
  IWICBitmapEncoderInfo *pIVar1;
  int iVar2;
  CAtlStringMgr *pCVar3;
  Path *pPVar4;
  LPWSTR pWVar5;
  ulonglong uVar6;
  CComQIPtr__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
  *pCVar7;
  ShellEasel *this_00;
  CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
  *pCVar8;
  __uint64 _Var9;
  LPWSTR local_res8;
  ushort *local_res10;
  LPCWSTR local_res18;
  Path local_res20 [8];
  String local_108 [8];
  CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
  local_100;
  undefined4 local_d8 [2];
  HWND local_d0;
  undefined8 local_c0;
  uint local_ac;
  ushort *local_a8;
  undefined4 local_a0;
  undefined4 local_78;
  ushort *local_70;
  
  pCVar3 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res18,(IAtlStringMgr *)pCVar3);
  ShellEasel__GetCurrentSelection(self,(Path *)&local_res18);
  memset(local_d8,0,0x98);
  local_d8[0] = 0x98;
  local_d0 = GetActiveWindow();
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            ((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
              *)&local_res10,(String *)&local_res18);
  pPVar4 = Base__Path__StripPath((Path *)&local_res10);
  if ((int)(*(int *)(*(longlong *)pPVar4 + -0xc) - 0x104U | 1U - *(int *)(*(longlong *)pPVar4 + -8))
      < 0) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)pPVar4,0x104);
  }
  PathRemoveExtensionW(*(LPWSTR *)pPVar4);
  ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
            ((CSimpleStringT__unsigned_short_0 *)pPVar4,-1);
  Base__Path__AppendExtraNull(pPVar4);
  if ((int)(*(int *)(local_res10 + -6) - 0x104U | 1U - *(int *)(local_res10 + -4)) < 0) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)&local_res10,0x104);
  }
  local_a8 = local_res10;
  ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
            ((CSimpleStringT__unsigned_short_0 *)&local_res10,-1);
  pWVar5 = PathFindExtensionW(local_res18);
  Base__Path__Path(local_res20,(ushort *)pWVar5);
  Base__Path__AppendExtraNull(local_res20);
  local_70 = ATL__CSimpleStringT__unsigned_short_0__GetBuffer
                       ((CSimpleStringT__unsigned_short_0 *)local_res20);
  local_70 = local_70 + 1;
  ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
            ((CSimpleStringT__unsigned_short_0 *)local_res20,-1);
  pCVar3 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_res8,(IAtlStringMgr *)pCVar3);
  if ((int)(*(int *)(local_res8 + -6) - 0x104U | 1U - *(int *)(local_res8 + -4)) < 0) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)&local_res8,0x104);
  }
  _Var9 = 0x27;
  SHGetSpecialFolderPathW((HWND)0x0,local_res8,0x27,0);
  ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
            ((CSimpleStringT__unsigned_short_0 *)&local_res8,-1);
  if ((int)(*(int *)(local_res8 + -6) - 0x104U | 1U - *(int *)(local_res8 + -4)) < 0) {
    ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
              ((CSimpleStringT__unsigned_short_0 *)&local_res8,0x104);
  }
  ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
            ((CSimpleStringT__unsigned_short_0 *)&local_res8,-1);
  local_a0 = 0x104;
  local_78 = 0x802;
  GhidraArrFill((void *)&(local_100.pad_0x0), (undefined8)0x0, 8);
  local_100.field_0x8 = 0;
  local_100.field_0x10 = 0;
  GhidraSub((void *)&(local_100.field_0x18), 0, 4) = 0;
  pCVar8 = &local_100;
  CodecUtil__CodecEncDecHelper__GetImageEncoders
            ((CodecEncDecHelper *)&self->field_0xa8,
             (CInterfaceArray__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
              *)pCVar8);
  PurgeEncodersThatDontHaveSaveAsTypeNames
            ((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
              *)&local_100,pCVar8,_Var9);
  pCVar3 = Base__String__GetBaseStringManager();
  this_00 = (ShellEasel *)local_108;
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)this_00,(IAtlStringMgr *)pCVar3);
  local_ac = GetFilterStringForSave
                       (this_00,(CInterfaceArray__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                                 *)&local_100,local_70,local_108);
  // ((undefined1 *)&(local_c0))[0] = local_108[0];
  // ((undefined1 *)&(local_c0))[1] = local_108[1];
  // ((undefined1 *)&(local_c0))[2] = local_108[2];
  // ((undefined1 *)&(local_c0))[3] = local_108[3];
  // ((undefined1 *)&(local_c0))[4] = local_108[4];
  // ((undefined1 *)&(local_c0))[5] = local_108[5];
  // ((undefined1 *)&(local_c0))[6] = local_108[6];
  // ((undefined1 *)&(local_c0))[7] = local_108[7];
  uVar6 = IsolationAwareGetSaveFileNameW((tagOFNW *)local_d8);
  if ((int)uVar6 != 0) {
    iVar2 = (**(code **)(*(longlong *)self->field_0x78 + 0x70))((void *)(self->field_0x78));
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    pCVar7 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                           *)&local_100,(ulonglong)(local_ac - 1));
    pIVar1 = *(IWICBitmapEncoderInfo **)pCVar7;
    pPVar4 = Base__Path__AppendExtraNull((Path *)&local_res18);
    SaveTheFile(self,*(ushort **)pPVar4,local_a8,pIVar1);
  }
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_108);
  ATL__CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85__dtor_CAtlArray__ATL_CComQIPtr_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85_ATL_CComQIPtrElementTraits_IEaselPhodeo_struct_s_GUID_const_GUID_42f490a9_316e_45e1_a43d_5f3ede253c85
            (&local_100);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res8);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_res20);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res10);
  Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res18);
  return;
}

// ==========================================================================
// ShellEasel__EnableModularWindow
// Address: 18003f7a0   Size: 89 bytes
// Mangled: ?EnableModularWindow@ShellEasel@@UEAAJ_N@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEasel__EnableModularWindow(bool) __ptr64 */

long __thiscall ShellEasel__EnableModularWindow(ShellEasel *self,bool param_1)

{
  if (self->field_0x90 != 0) {
    EnableWindow(*(HWND *)(self->field_0x90 + 0x30),(uint)param_1);
    ShowWindow(*(HWND *)(self->field_0x90 + 0x30),-(uint)param_1 & 5);
  }
  return 0;
}

// ==========================================================================
// ShellEasel__GetClient
// Address: 18003fbfc   Size: 421 bytes
// Mangled: ?GetClient@ShellEasel@@QEAAPEAUIModularWindowClient@@W4TypeOfModularWindowClient@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: struct IModularWindowClient * __ptr64 __cdecl ShellEasel__GetClient(enum
   TypeOfModularWindowClient) __ptr64 */

IModularWindowClient * __thiscall
ShellEasel__GetClient(ShellEasel *self,TypeOfModularWindowClient param_1)

{
  IUnknown *pIVar1;
  CComObject__class_ShellHost *pCVar2;
  long lVar3;
  IModularWindowClient *pIVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  IModularWindowClient *local_res18;
  CComObject__class_ShellHost *local_res20;
  CComObject__class_ShellHost *local_38 [2];
  
  if (param_1 == 0xffffffff) {
    pIVar4 = (IModularWindowClient *)0x0;
  }
  else {
    lVar6 = 0x88;
    lVar5 = 0x88;
    if (param_1 != 1) {
      lVar5 = 0x80;
    }
    pIVar4 = *(IModularWindowClient **)(self->pad_0x0 + lVar5);
    local_res18 = pIVar4;
    if (pIVar4 == (IModularWindowClient *)0x0) {
      if (self->field_0x90 == 0) {
        local_38[0] = (CComObject__class_ShellHost *)0x0;
        local_res20 = (CComObject__class_ShellHost *)0x0;
        lVar3 = ATL__CComObject__ShellHost__CreateInstance(&local_res20);
        pCVar2 = local_res20;
        if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(lVar3);
        }
        local_38[0] = local_res20;
        (**(code **)(*(longlong *)local_res20 + 8))(local_res20);
        *((unsigned char *)pCVar2 + 0x10) = 1;
        if (pCVar2 != (CComObject__class_ShellHost *)0x0) {
          (**(code **)(*(longlong *)pCVar2 + 8))(pCVar2);
        }
        if ((longlong *)self->field_0x90 != (longlong *)0x0) {
          (**(code **)(*(longlong *)self->field_0x90 + 0x10))((longlong *)self->field_0x90);
        }
        self->field_0x90 = pCVar2;
        Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)local_38);
      }
      local_res20 = (CComObject__class_ShellHost *)0x0;
      lVar3 = ATL__CComObject__ModularWindowClient__CreateInstance
                        ((CComObject__class_ModularWindowClient **)&local_res20);
      pIVar4 = (IModularWindowClient *)local_res20;
      if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar3);
      }
      local_res18 = (IModularWindowClient *)local_res20;
      (**(code **)(*(longlong *)local_res20 + 8))(local_res20);
      if (pIVar4 == (IModularWindowClient *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fffbffb);
      }
      pIVar1 = (IUnknown *)self->field_0x90;
      if (pIVar1 == (IUnknown *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fffbffd);
      }
      if (param_1 == 0) {
        uVar7 = 0x7a833bf9;
        uVar8 = 0x4cd01cad;
        uVar9 = 0x3df054b2;
        uVar10 = 0x585b6019;
      }
      else {
        if (param_1 != 1) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7ff8ffa9);
        }
        uVar7 = 0x44a534e7;
        uVar8 = 0x48cc3583;
        uVar9 = 0xc7eb6a1;
        uVar10 = 0x786b4e58;
      }
      *(undefined4 *)(pIVar4 + 0x50) = uVar7;
      *(undefined4 *)(pIVar4 + 0x54) = uVar8;
      *(undefined4 *)(pIVar4 + 0x58) = uVar9;
      *(undefined4 *)(pIVar4 + 0x5c) = uVar10;
      if (*(IUnknown **)(pIVar4 + 0x68) != pIVar1) {
        ATL__AtlComPtrAssign((IUnknown **)(pIVar4 + 0x68),pIVar1);
      }
      *((unsigned char *)pIVar4 + 0x10) = 1;
      if (param_1 != 1) {
        lVar6 = 0x80;
      }
      Base__PtrRef__ModularWindowClient__operator_assign
                ((PtrRef__ModularWindowClient *)(self->pad_0x0 + lVar6),
                 (PtrRef__class_ModularWindowClient *)&local_res18);
    }
    else {
      (**(code **)(*(longlong *)pIVar4 + 8))(pIVar4);
    }
    Base__PtrRef__ShellHost__Release((PtrRef__ShellHost *)&local_res18);
  }
  return pIVar4;
}

// ==========================================================================
// ShellEasel__GetClientData
// Address: 18003fdd0   Size: 36 bytes
// Mangled: ?GetClientData@ShellEasel@@UEAAJPEAPEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEasel__GetClientData(struct IUnknown * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellEasel__GetClientData(ShellEasel *self,IUnknown **param_1)

{
  long lVar1;
  
  lVar1 = 0;
  *param_1 = (IUnknown *)0x0;
  if ((longlong *)self->field_0x70 != (longlong *)0x0) {
    lVar1 = (**(code **)(*(longlong *)self->field_0x70 + 0x60))((void *)(self->field_0x70), param_1);
  }
  return lVar1;
}

// ==========================================================================
// ShellEasel__GetClientType
// Address: 18003fe40   Size: 19 bytes
// Mangled: ?GetClientType@ShellEasel@@UEAAJPEAW4TypeOfModularWindowClient@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEasel__GetClientType(enum TypeOfModularWindowClient * __ptr64)
   __ptr64 */

long __thiscall ShellEasel__GetClientType(ShellEasel *self,TypeOfModularWindowClient *param_1)

{
  if (param_1 == (TypeOfModularWindowClient *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(TypeOfModularWindowClient *)((longlong)&self->field_0x60 + 4);
  return 0;
}

// ==========================================================================
// ShellEasel__GetCommandData
// Address: 18003fe60   Size: 40 bytes
// Mangled: ?GetCommandData@ShellEasel@@UEAAJW4ModularWindowCommand@@PEAUtagVARIANT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEasel__GetCommandData(enum ModularWindowCommand,struct
   tagVARIANT * __ptr64) __ptr64 */

long __thiscall
ShellEasel__GetCommandData(ShellEasel *self,ModularWindowCommand param_1,tagVARIANT *param_2)

{
  long lVar1;
  
  if ((longlong *)self->field_0x98 == (longlong *)0x0) {
    lVar1 = -0x7fff0001;
  }
  else {
    lVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x30))((void *)(self->field_0x98));
  }
  return lVar1;
}

// ==========================================================================
// ShellEasel__GetCurrentSelection
// Address: 18003fea8   Size: 211 bytes
// Mangled: ?GetCurrentSelection@ShellEasel@@AEAAXPEAVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ShellEasel__GetCurrentSelection(class Base__Path * __ptr64) __ptr64 */

void __thiscall ShellEasel__GetCurrentSelection(ShellEasel *self,Path *param_1)

{
  int iVar1;
  ushort *local_res8;
  longlong *local_res18;
  undefined8 local_res20;
  
  local_res20 = 0;
  iVar1 = (**(code **)(*(longlong *)self->field_0x78 + 0x68))
                    ((longlong *)self->field_0x78,&local_res20,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res18 = (longlong *)0x0;
  iVar1 = SHGetItemFromDataObject
                    (local_res20,0,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_res18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res8 = (ushort *)0x0;
  iVar1 = (**(code **)(*local_res18 + 0x28))(local_res18,0x80058000,&local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  ATL__CSimpleStringT__unsigned_short_0__SetString
            ((CSimpleStringT__unsigned_short_0 *)param_1,local_res8);
  CoTaskMemFree(local_res8);
  local_res8 = (ushort *)0x0;
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res18);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)&local_res20);
  return;
}

// ==========================================================================
// ShellEasel__GetCurrentSelection
// Address: 18003ffa0   Size: 53 bytes
// Mangled: ?GetCurrentSelection@ShellEasel@@UEAAJPEAPEAUIDataObject@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEasel__GetCurrentSelection(struct IDataObject * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ShellEasel__GetCurrentSelection(ShellEasel *self,IDataObject **param_1)

{
  longlong *plVar1;
  long lVar2;
  
  if (param_1 == (IDataObject **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    *param_1 = (IDataObject *)0x0;
    plVar1 = (longlong *)self->field_0x70;
    if (plVar1 == (longlong *)0x0) {
      lVar2 = 0;
    }
    else {
      lVar2 = (**(code **)(*plVar1 + 0x68))(plVar1,param_1,0);
    }
  }
  return lVar2;
}

// ==========================================================================
// ShellEasel__GetFilterStringForSave
// Address: 18003ffdc   Size: 644 bytes
// Mangled: ?GetFilterStringForSave@ShellEasel@@AEAAIAEAV?$CInterfaceArray@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@ATL@@PEBGAEAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: unsigned int __cdecl ShellEasel__GetFilterStringForSave(class
   ATL__CInterfaceArray__struct_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb & __ptr64,unsigned short const * __ptr64,class
   Base__String & __ptr64) __ptr64 */

uint __thiscall
ShellEasel__GetFilterStringForSave
          (ShellEasel *self,
          CInterfaceArray__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
          *param_1,ushort *param_2,String *param_3)

{
  longlong *plVar1;
  code *pcVar2;
  bool bVar3;
  int iVar4;
  long lVar5;
  CAtlStringMgr *pCVar6;
  CComQIPtr__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
  *pCVar7;
  wchar_t *pwVar8;
  ushort uVar9;
  uint uVar10;
  ulonglong uVar11;
  ushort uVar12;
  ushort *puVar13;
  uint uVar14;
  ShellEasel *local_res8;
  wchar_t *local_res10;
  wchar_t *local_58;
  ushort *local_50;
  wchar_t **local_48;
  undefined8 local_40;
  
  puVar13 = param_2;
  local_res8 = self;
  pCVar6 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_58,(IAtlStringMgr *)pCVar6);
  bVar3 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__CheckImplicitLoad((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                             *)&local_58,param_2);
  if (!bVar3) {
    ATL__CSimpleStringT__unsigned_short_0__SetString
              ((CSimpleStringT__unsigned_short_0 *)&local_58,param_2);
  }
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__MakeUpper((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
             *)&local_58);
  uVar14 = 0;
  uVar10 = 0;
  while( true ) {
    uVar12 = (ushort)puVar13;
    uVar11 = (ulonglong)uVar10;
    if (*(ulonglong *)(param_1 + 8) <= uVar11) {
      uVar9 = 0x41b8;
      ATL__CSimpleStringT__unsigned_short_0__Append
                ((CSimpleStringT__unsigned_short_0 *)param_3,(ushort *)L"$");
      ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)param_3,uVar9,uVar12);
      Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_58);
      return uVar14;
    }
    pCVar6 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_50,(IAtlStringMgr *)pCVar6);
    pCVar7 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                           *)param_1,uVar11);
    CodecUtil__CodecEncDecHelper__GetSaveAsTypeName
              (*(IWICBitmapEncoderInfo **)pCVar7,(String *)&local_50);
    ATL__CSimpleStringT__unsigned_short_0__Append
              ((CSimpleStringT__unsigned_short_0 *)param_3,local_50,*(int *)(local_50 + -8));
    ATL__CSimpleStringT__unsigned_short_0__Append
              ((CSimpleStringT__unsigned_short_0 *)param_3,(ushort *)L"$");
    local_res8 = (ShellEasel *)((ulonglong)local_res8 & 0xffffffff00000000);
    pCVar7 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                           *)param_1,(ulonglong)uVar10);
    iVar4 = (**(code **)(**(longlong **)pCVar7 + 0x80))(*(longlong **)pCVar7,0,0,&local_res8);
    if (iVar4 < 0) break;
    pCVar6 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)&local_res10,(IAtlStringMgr *)pCVar6);
    pCVar7 = ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__operator_index((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
                           *)param_1,uVar11);
    plVar1 = *(longlong **)pCVar7;
    pcVar2 = *(code **)(*plVar1 + 0x80);
    local_48 = &local_res10;
    if ((int)(*(int *)(local_res10 + -6) - (int)local_res8 | 1U - *(int *)(local_res10 + -4)) < 0) {
      ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                ((CSimpleStringT__unsigned_short_0 *)&local_res10,(int)local_res8);
    }
    lVar5 = (((code *)pcVar2))(plVar1,(int)local_res8,local_res10,&local_res8);
    ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
              ((CSimpleStringT__unsigned_short_0 *)&local_res10,-1);
    local_40 = 0;
    if (lVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar5);
    }
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
             *)&local_res10,(ushort *)L",",(ushort *)L";");
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
             *)&local_res10,(ushort *)L"image/",(ushort *)L"*.");
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__MakeUpper((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
               *)&local_res10);
    puVar13 = (ushort *)(ulonglong)*(uint *)(local_res10 + -8);
    ATL__CSimpleStringT__unsigned_short_0__Append
              ((CSimpleStringT__unsigned_short_0 *)param_3,(ushort *)local_res10,
               *(uint *)(local_res10 + -8));
    ATL__CSimpleStringT__unsigned_short_0__Append
              ((CSimpleStringT__unsigned_short_0 *)param_3,(ushort *)L"$");
    if ((local_58 != (wchar_t *)0x0) && (-1 < *(int *)(local_res10 + -8))) {
      pwVar8 = wcsstr(local_res10,local_58);
      if ((pwVar8 != (wchar_t *)0x0) && ((int)((longlong)pwVar8 - (longlong)local_res10 >> 1) != -1)
         ) {
        uVar14 = uVar10 + 1;
      }
    }
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_res10);
    Base__ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&local_50);
    uVar10 = uVar10 + 1;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar4);
}

// ==========================================================================
// ShellEasel__GetIsMultiPageNavigationSupported
// Address: 1800402c0   Size: 17 bytes
// Mangled: ?GetIsMultiPageNavigationSupported@ShellEasel@@UEAAJPEA_N@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEasel__GetIsMultiPageNavigationSupported(bool * __ptr64)
   __ptr64 */

long __thiscall ShellEasel__GetIsMultiPageNavigationSupported(ShellEasel *self,bool *param_1)

{
  if (param_1 == (bool *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = true;
  return 0;
}

// ==========================================================================
// ShellEasel__GetMode
// Address: 180040650   Size: 28 bytes
// Mangled: ?GetMode@ShellEasel@@UEAAJPEAW4ModularWindowMode@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEasel__GetMode(enum ModularWindowMode * __ptr64) __ptr64 */

long __thiscall ShellEasel__GetMode(ShellEasel *self,ModularWindowMode *param_1)

{
  if (param_1 == (ModularWindowMode *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = (uint)(self->field_0x90 == 0);
  return 0;
}

// ==========================================================================
// ShellEasel__GetWindowHandle
// Address: 180040880   Size: 39 bytes
// Mangled: ?GetWindowHandle@ShellEasel@@UEAAJPEAPEAUHWND__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEasel__GetWindowHandle(struct HWND__ * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall ShellEasel__GetWindowHandle(ShellEasel *self,HWND__ **param_1)

{
  if (param_1 == (HWND__ **)0x0) {
    return -0x7fffbffd;
  }
  if (self->field_0x88 == 0) {
    return -0x7fffbffb;
  }
  *param_1 = *(HWND__ **)(self->field_0x88 + 0x30);
  return 0;
}

// ==========================================================================
// ShellEasel__IsCommandAvailable
// Address: 180040a30   Size: 36 bytes
// Mangled: ?IsCommandAvailable@ShellEasel@@UEAAJW4ModularWindowCommand@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEasel__IsCommandAvailable(enum ModularWindowCommand) __ptr64 */

long __thiscall ShellEasel__IsCommandAvailable(ShellEasel *self,ModularWindowCommand param_1)

{
  long lVar1;
  
  lVar1 = 0x40301;
  if ((longlong *)self->field_0x70 != (longlong *)0x0) {
    lVar1 = (**(code **)(*(longlong *)self->field_0x70 + 0x50))((void *)(self->field_0x70), param_1);
  }
  return lVar1;
}

// ==========================================================================
// ShellEasel__NotifyCommandActivated
// Address: 180040f50   Size: 31 bytes
// Mangled: ?NotifyCommandActivated@ShellEasel@@UEAAJW4ModularWindowCommand@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEasel__NotifyCommandActivated(enum ModularWindowCommand)
   __ptr64 */

long __thiscall ShellEasel__NotifyCommandActivated(ShellEasel *self,ModularWindowCommand param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(*(longlong *)self->field_0x98 + 0x28))((void *)(self->field_0x98), param_1);
  return lVar1;
}

// ==========================================================================
// ShellEasel__RecordSqmTaskInfo
// Address: 180041e00   Size: 6 bytes
// Mangled: ?RecordSqmTaskInfo@ShellEasel@@UEAAJW4ModularWindowCommand@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEasel__RecordSqmTaskInfo(enum ModularWindowCommand) __ptr64 */

long __thiscall ShellEasel__RecordSqmTaskInfo(ShellEasel *self,ModularWindowCommand param_1)

{
  return -0x7fffbfff;
}

// ==========================================================================
// ShellEasel__RestoreCommandClassState
// Address: 1800429d0   Size: 91 bytes
// Mangled: ?RestoreCommandClassState@ShellEasel@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEasel__RestoreCommandClassState(void) __ptr64 */

long __thiscall ShellEasel__RestoreCommandClassState(ShellEasel *self)

{
  long lVar1;
  longlong *local_res8 [4];
  
  if ((IUnknown *)self->field_0x918 != (IUnknown *)0x0) {
    ATL__CComQIPtr__ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141__CComQIPtr__ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141
              ((CComQIPtr__ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141
                *)local_res8,(IUnknown *)self->field_0x918);
    if (local_res8[0] != (longlong *)0x0) {
      (**(code **)(*local_res8[0] + 0x20))(local_res8[0]);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)local_res8);
  }
  lVar1 = (**(code **)(*(longlong *)(self->field_0x90 + 0x10) + 0x20))((void *)((self->field_0x90 + 0x10)));
  return lVar1;
}

// ==========================================================================
// ShellEasel__RevertClient
// Address: 180042a40   Size: 33 bytes
// Mangled: ?RevertClient@ShellEasel@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ShellEasel__RevertClient(void) __ptr64 */

long __thiscall ShellEasel__RevertClient(ShellEasel *self)

{
  if (*(char *)((longlong)&self->field_0x60 + 1) == '\0') {
    RevertClientInternal((ShellEasel *)&self[-1].field_0x920);
  }
  return 0;
}

// ==========================================================================
// ShellEasel__RevertClientInternal
// Address: 180042a6c   Size: 83 bytes
// Mangled: ?RevertClientInternal@ShellEasel@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ShellEasel__RevertClientInternal(void) __ptr64 */

void __thiscall ShellEasel__RevertClientInternal(ShellEasel *self)

{
  int iVar1;
  IUnknown *local_res8 [4];
  
  local_res8[0] = (IUnknown *)0x0;
  iVar1 = (**(code **)(self->field_0x8 + 0x40))(&self->field_0x8,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  SwitchClientInternal(self,*(TypeOfModularWindowClient *)&self->field_0x70,local_res8[0]);
  ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
            ((CComPtrBase__IProgressDialog *)local_res8);
  return;
}

// ==========================================================================
// ShellEasel__SaveTheFile
// Address: 180043454   Size: 155 bytes
// Mangled: ?SaveTheFile@ShellEasel@@AEAAXPEBG0PEAUIWICBitmapEncoderInfo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ShellEasel__SaveTheFile(unsigned short const * __ptr64,unsigned short const
   * __ptr64,struct IWICBitmapEncoderInfo * __ptr64) __ptr64 */

void __thiscall
ShellEasel__SaveTheFile
          (ShellEasel *self,ushort *param_1,ushort *param_2,IWICBitmapEncoderInfo *param_3)

{
  bool bVar1;
  int iVar2;
  undefined1 auStackY_98[32];
  uint local_68 [10];
  _GUID local_40;
  ulonglong local_30;
  
  local_30 = __security_cookie ^ (ulonglong)auStackY_98;
  local_68[0] = 0;
  bVar1 = SelectFrameToSave(self,param_3,local_68);
  if (bVar1) {
    local_40.Data1 = 0;
    local_40.Data2 = 0;
    local_40.Data3 = 0;
    local_40.Data4[0] = '\0';
    local_40.Data4[1] = '\0';
    local_40.Data4[2] = '\0';
    local_40.Data4[3] = '\0';
    local_40.Data4[4] = '\0';
    local_40.Data4[5] = '\0';
    local_40.Data4[6] = '\0';
    local_40.Data4[7] = '\0';
    iVar2 = (**(code **)(*(longlong *)param_3 + 0x58))(param_3,&local_40);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    CodecUtil__CodecEncDecHelper__TranscodeFile
              ((CodecEncDecHelper *)&self->field_0xa8,param_1,param_2,&local_40,local_68[0]);
  }
  return;
}

// ==========================================================================
// ShellEasel__SelectFrameToSave
// Address: 1800434fc   Size: 389 bytes
// Mangled: ?SelectFrameToSave@ShellEasel@@AEAA_NPEAUIWICBitmapEncoderInfo@@PEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: bool __cdecl ShellEasel__SelectFrameToSave(struct IWICBitmapEncoderInfo *
   __ptr64,unsigned int * __ptr64) __ptr64 */

bool __thiscall
ShellEasel__SelectFrameToSave(ShellEasel *self,IWICBitmapEncoderInfo *param_1,uint *param_2)

{
  code *pcVar1;
  ulonglong uVar2;
  bool bVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int local_res10 [2];
  int local_res18 [2];
  int local_res20 [2];
  undefined1 local_f8[44];
  undefined8 local_cc;
  undefined8 local_c4;
  undefined4 local_bc;
  undefined8 local_b8;
  CAtlArray__TASKDIALOG_BUTTON_ATL_CElementTraits_TASKDIALOG_BUTTON local_50;
  
  *param_2 = 0;
  local_res10[0] = 0;
  puVar7 = param_2;
  iVar5 = (**(code **)(*(longlong *)param_1 + 0xa8))(param_1,local_res10);
  if (iVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar5);
  }
  if (local_res10[0] == 0) {
    uVar6 = GetUINTCommandData((longlong *)self->field_0x98,0xe);
    if (1 < uVar6) {
      UIControls__IsolationAwareTaskDialog__IsolationAwareTaskDialog
                ((IsolationAwareTaskDialog *)local_f8,0xbdd);
      GhidraSub((void *)&(local_f8), 4, 8) = *(undefined8 *)(self->field_0x98 + 0x30);
      GhidraSub((void *)&(local_f8), 20, 4) = GhidraSub((void *)&(local_f8), 20, 4) | 2;
      GhidraSub((void *)&(local_f8), 36, 8) = LoadIconW((HINSTANCE)0x0,(LPCWSTR)0x7f03);
      uVar2 = local_50.field_0x8;
      local_cc = 0xbde;
      local_c4 = 0xbdf;
      GhidraSub((void *)&(local_f8), 24, 4) = 8;
      if ((local_50.field_0x10 <= local_50.field_0x8) &&
         (bVar3 = ATL__CAtlArray__TASKDIALOG_BUTTON_ATL_CElementTraits_TASKDIALOG_BUTTON__GrowBuffer(&local_50,local_50.field_0x8 + 1), !bVar3)) {
        ATL__BaseAtlThrow(-0x7ff8fff2);
        pcVar1 = (code *)swi(3);
        uVar4 = (((code *)pcVar1))();
        return (bool)uVar4;
      }
      *(undefined4 *)((longlong)local_50.pad_0x0 + uVar2 * 0xc) = 1;
      *(undefined8 *)((longlong)local_50.pad_0x0 + 4 + uVar2 * 0xc) = 0xbe0;
      local_50.field_0x8 = local_50.field_0x8 + 1;
      if (local_50.field_0x8 != 0) {
        local_bc = (undefined4)local_50.field_0x8;
        local_b8 = local_50.pad_0x0;
      }
      local_res18[0] = 2;
      local_res20[0] = 0;
      uVar6 = IsolationAwareTaskDialogIndirect
                        ((_TASKDIALOGCONFIG *)local_f8,local_res18,puVar7,local_res20);
      iVar5 = 2;
      if (-1 < (int)uVar6) {
        iVar5 = local_res18[0];
      }
      if (iVar5 == 1) {
        uVar6 = GetUINTCommandData((longlong *)self->field_0x98,0xf);
        *param_2 = uVar6;
        UIControls__IsolationAwareTaskDialog__dtor_IsolationAwareTaskDialog
                  ((IsolationAwareTaskDialog *)local_f8);
        return true;
      }
      UIControls__IsolationAwareTaskDialog__dtor_IsolationAwareTaskDialog
                ((IsolationAwareTaskDialog *)local_f8);
      return false;
    }
  }
  *param_2 = 0xffffffff;
  return true;
}

// ==========================================================================
// ShellEasel__SetCanvas
// Address: 180043860   Size: 125 bytes
// Mangled: ?SetCanvas@ShellEasel@@UEAAJPEAUIModularWindowChild@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEasel__SetCanvas(struct IModularWindowChild * __ptr64) __ptr64
    */

long __thiscall ShellEasel__SetCanvas(ShellEasel *self,IModularWindowChild *param_1)

{
  undefined8 *puVar1;
  long lVar2;
  longlong *local_res8;
  
  if (*(char *)&self->field_0x20 == '\0') {
    lVar2 = -0x7fffbffb;
  }
  else {
    puVar1 = (undefined8 *)self->field_0x98;
    local_res8 = (longlong *)0x0;
    if (puVar1 != (undefined8 *)0x0) {
      (**(code **)*puVar1)(puVar1,&_GUID_0a130c84_dacf_41d4_8ad4_fc4a0f0e2fee,&local_res8);
    }
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x18))(local_res8,param_1);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ShellEasel__SetContextMenu
// Address: 180043980   Size: 47 bytes
// Mangled: ?SetContextMenu@ShellEasel@@UEAAJPEAUIModularWindowUIControl@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEasel__SetContextMenu(struct IModularWindowUIControl * __ptr64)
   __ptr64 */

long __thiscall ShellEasel__SetContextMenu(ShellEasel *self,IModularWindowUIControl *param_1)

{
  long lVar1;
  
  if (param_1 == (IModularWindowUIControl *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else if (param_1 == (IModularWindowUIControl *)self->field_0x918) {
    lVar1 = 1;
  }
  else {
    Base__PtrRef__IModularWindowUIControl__operator_assign
              ((PtrRef__IModularWindowUIControl *)&self->field_0x918,param_1);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ShellEasel__SetUIControl
// Address: 180043df0   Size: 35 bytes
// Mangled: ?SetUIControl@ShellEasel@@UEAAJPEAUIModularWindowUIControl@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEasel__SetUIControl(struct IModularWindowUIControl * __ptr64)
   __ptr64 */

long __thiscall ShellEasel__SetUIControl(ShellEasel *self,IModularWindowUIControl *param_1)

{
  bool bVar1;
  
  bVar1 = param_1 != (IModularWindowUIControl *)self->field_0x98;
  if (bVar1) {
    Base__PtrRef__IModularWindowUIControl__operator_assign
              ((PtrRef__IModularWindowUIControl *)&self->field_0x98,param_1);
  }
  return (long)!bVar1;
}

// ==========================================================================
// ShellEasel__SwitchClient
// Address: 1800440a0   Size: 60 bytes
// Mangled: ?SwitchClient@ShellEasel@@UEAAJW4TypeOfModularWindowClient@@PEAUIUnknown@@@Z
// ==========================================================================
/* public: virtual long __cdecl ShellEasel__SwitchClient(enum TypeOfModularWindowClient,struct
   IUnknown * __ptr64) __ptr64 */

long __thiscall
ShellEasel__SwitchClient(ShellEasel *self,TypeOfModularWindowClient param_1,IUnknown *param_2)

{
  TypeOfModularWindowClient TVar1;
  long lVar2;
  
  if (*(char *)((longlong)&self->field_0x60 + 1) == '\0') {
    TVar1 = *(TypeOfModularWindowClient *)((longlong)&self->field_0x60 + 4);
    if (param_1 != TVar1) {
      if (self->field_0x70 != 0) {
        *(TypeOfModularWindowClient *)&self->field_0x68 = TVar1;
      }
      SwitchClientInternal((ShellEasel *)&self[-1].field_0x920,param_1,param_2);
    }
    lVar2 = 0;
  }
  else {
    lVar2 = -0x7fffbffc;
  }
  return lVar2;
}

// ==========================================================================
// ShellEasel__SwitchClientInternal
// Address: 1800440f0   Size: 539 bytes
// Mangled: ?SwitchClientInternal@ShellEasel@@AEAAXW4TypeOfModularWindowClient@@PEAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ShellEasel__SwitchClientInternal(enum TypeOfModularWindowClient,struct
   IUnknown * __ptr64) __ptr64 */

void __thiscall
ShellEasel__SwitchClientInternal
          (ShellEasel *self,TypeOfModularWindowClient param_1,IUnknown *param_2)

{
  undefined8 *puVar1;
  IUnknown *This;
  longlong *plVar2;
  ULONG UVar3;
  int iVar4;
  BOOL BVar5;
  IModularWindowClient *pIVar6;
  HWND hWnd;
  undefined8 *puVar7;
  IModularWindowClient *local_res8;
  SaveValue__bool local_38;
  
  if (param_1 != *(TypeOfModularWindowClient *)((longlong)&self->field_0x68 + 4)) {
    GhidraArrFill((void *)&(local_38.pad_0x0), (undefined8)((longlong)&self->field_0x68 + 1), 8);
    GhidraSub((void *)&(local_38.field_0x8), 0, 1) = **(undefined1 **)local_38.pad_0x0;
    **(undefined1 **)local_38.pad_0x0 = 1;
    puVar1 = &self->field_0x78;
    This = (IUnknown *)*puVar1;
    if ((This != (IUnknown *)0x0) && (UVar3 = (*This->lpVtbl[2].Release)(This), UVar3 == 0x80004004)
       ) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffc);
    }
    Base__PtrRef__IModularWindowUIControl__operator_assign
              ((PtrRef__IModularWindowUIControl *)&self->field_0xa0,(IModularWindowUIControl *)0x0);
    if (param_1 == 1) {
      Sqm__Increment(0x6dd,1);
    }
    pIVar6 = GetClient(self,param_1);
    local_res8 = pIVar6;
    if (pIVar6 != (IModularWindowClient *)0x0) {
      (**(code **)(*(longlong *)pIVar6 + 8))(pIVar6);
    }
    puVar7 = &self->field_0x78;
    if ((IModularWindowClient *)*puVar1 != pIVar6) {
      ATL__AtlComPtrAssign((IUnknown **)puVar1,(IUnknown *)pIVar6);
    }
    *(TypeOfModularWindowClient *)((longlong)&self->field_0x68 + 4) = param_1;
    plVar2 = (longlong *)self->field_0x78;
    if (plVar2 != (longlong *)0x0) {
      puVar1 = &self->field_0x8;
      (**(code **)(*plVar2 + 0x18))
                (plVar2,-(ulonglong)(self != (ShellEasel *)0x0) & (ulonglong)puVar1);
      (**(code **)(*(longlong *)*puVar7 + 0x58))((longlong *)*puVar7,param_2);
      if (param_1 == 1) {
        iVar4 = (**(code **)(*(longlong *)*puVar7 + 0x38))((longlong *)*puVar7);
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar4);
        }
        if (iVar4 == 0x40300) {
          RevertClientInternal(self);
        }
      }
      else {
        (**(code **)(*puVar1 + 0x50))(puVar1,self->field_0x98);
        iVar4 = (**(code **)(*(longlong *)*puVar7 + 0x38))((longlong *)*puVar7);
        if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar4);
        }
        LightweightFrameWindow__Show((LightweightFrameWindow *)self->field_0x98);
      }
    }
    if (self->field_0x98 != 0) {
      hWnd = GetFocus();
      BVar5 = IsWindow(hWnd);
      if ((((BVar5 == 0) || (BVar5 = IsWindowEnabled(hWnd), BVar5 == 0)) ||
          (BVar5 = IsWindowVisible(hWnd), BVar5 == 0)) ||
         (*(HWND *)(self->field_0x98 + 0x30) == hWnd)) {
        ModularWindow__FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256__SetFocusToCanvas((FrameImpl__LightweightFrameWindow_ATL_CWindow_ATL_CWinTraits_47120384_256
                            *)(self->field_0x98 + 0x28));
      }
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
    Base__SaveValue__bool__dtor_SaveValue__bool(&local_38);
  }
  return;
}

// ==========================================================================
// ShellEasel__TemporarilyDisableCommandClass
// Address: 180044330   Size: 106 bytes
// Mangled: ?TemporarilyDisableCommandClass@ShellEasel@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ShellEasel__TemporarilyDisableCommandClass(unsigned long) __ptr64 */

long __thiscall ShellEasel__TemporarilyDisableCommandClass(ShellEasel *self,ulong param_1)

{
  long lVar1;
  longlong *plVar2;
  longlong *local_res8;
  
  if ((IUnknown *)self->field_0x918 != (IUnknown *)0x0) {
    ATL__CComQIPtr__ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141__CComQIPtr__ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141
              ((CComQIPtr__ModularWindow_ITemporaryTaskDisable_struct_s_GUID_const_GUID_f7801fcd_931f_4cde_b5d8_3302032c9141
                *)&local_res8,(IUnknown *)self->field_0x918);
    if (local_res8 != (longlong *)0x0) {
      (**(code **)(*local_res8 + 0x18))(local_res8,param_1);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_res8);
  }
  plVar2 = (longlong *)(self->field_0x90 + 0x10);
  lVar1 = (**(code **)(*plVar2 + 0x18))(plVar2,param_1);
  return lVar1;
}

