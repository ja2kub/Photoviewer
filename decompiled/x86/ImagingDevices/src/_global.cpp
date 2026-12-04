// ImagingDevices.exe - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _global
#include "../types.h"

// ==========================================================================
// LaunchControlPanel
// Address: 004016c0   Size: 247 bytes
// Mangled: ?LaunchControlPanel@@YGJPAUHWND__@@@Z
// ==========================================================================
/* long __stdcall LaunchControlPanel(struct HWND__ *) */

long LaunchControlPanel(HWND__ *param_1)

{
  code *pcVar1;
  HRESULT HVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  WCHAR *pWVar6;
  int *local_214;
  WCHAR local_210 [260];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_210 + 0x106);
  HVar2 = CoInitializeEx((LPVOID)0x0,6);
  if (HVar2 < 0) {
    HVar2 = CoInitializeEx((LPVOID)0x0,4);
    if (HVar2 < 0) goto LAB_004017a6;
  }
  local_214 = (int *)0x0;
  HVar2 = CoCreateInstance((IID *)&_CLSID_PhotoAcquireDeviceSelectionDialog,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_00f28837_55dd_4f37_aaf5_6855a9640467,&local_214);
  if (-1 < HVar2) {
    memset(local_210,0,0x208);
    LoadStringW((HINSTANCE)&IMAGE_DOS_HEADER_00400000,0x67,local_210,0x104);
    pcVar1 = *(code **)(*local_214 + 0xc);
    pWVar6 = local_210;
    piVar5 = local_214;
    guard_check_icall();
    iVar3 = (*pcVar1)(piVar5,pWVar6);
    if (-1 < iVar3) {
      pcVar1 = *(code **)(*local_214 + 0x14);
      piVar5 = local_214;
      guard_check_icall();
      (*pcVar1)(piVar5);
    }
  }
  ATL::CComPtrBase<IWiaDevMgr2>::~CComPtrBase<IWiaDevMgr2>((CComPtrBase<IWiaDevMgr2> *)&local_214);
  CoUninitialize();
LAB_004017a6:
  lVar4 = __security_check_cookie(local_8 ^ (uint)(local_210 + 0x106));
  return lVar4;
}

// ==========================================================================
// CreateWiaDevice
// Address: 004017bd   Size: 302 bytes
// Mangled: ?CreateWiaDevice@@YGJW4EPropertiesDeviceType@@PBGABU_GUID@@PAPAX@Z
// ==========================================================================
/* long __stdcall CreateWiaDevice(enum EPropertiesDeviceType,unsigned short const *,struct _GUID
   const &,void * *) */

long CreateWiaDevice(EPropertiesDeviceType param_1,ushort *param_2,_GUID *param_3,void **param_4)

{
  code *pcVar1;
  HRESULT HVar2;
  undefined4 *puVar3;
  int in_ECX;
  BSTR in_EDX;
  int *piVar4;
  undefined4 uVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int **ppiVar8;
  BSTR local_10;
  int *local_c;
  int *local_8;
  
  param_2[0] = 0;
  param_2[1] = 0;
  local_10 = in_EDX;
  if (in_ECX == 1) {
    local_c = (int *)0x0;
    HVar2 = CoCreateInstance((IID *)&_CLSID_WiaDevMgr2,(LPUNKNOWN)0x0,4,
                             (IID *)&__GUID_79c07cf1_cbdd_41ee_8ec3_f00080cada7a,&local_c);
    piVar4 = local_c;
    if (-1 < HVar2) {
      local_8 = (int *)0x0;
      pcVar1 = *(code **)(*local_c + 0x10);
      puVar3 = (undefined4 *)ATL::CComBSTR::CComBSTR((CComBSTR *)&local_10,(ushort *)local_10);
      ppiVar8 = &local_8;
      uVar7 = *puVar3;
      uVar5 = 0;
      guard_check_icall();
      HVar2 = (*pcVar1)(piVar4,uVar5,uVar7,ppiVar8);
      SysFreeString(local_10);
      if (-1 < HVar2) {
        puVar6 = &__GUID_98b5e8a0_29cc_491a_aac0_e6db4fdcceb6;
        pcVar1 = *(code **)*local_8;
        piVar4 = local_8;
        guard_check_icall();
        HVar2 = (*pcVar1)(piVar4,puVar6,param_2);
      }
      ATL::CComPtrBase<IWiaDevMgr2>::~CComPtrBase<IWiaDevMgr2>((CComPtrBase<IWiaDevMgr2> *)&local_8)
      ;
    }
    ATL::CComPtrBase<IWiaDevMgr2>::~CComPtrBase<IWiaDevMgr2>((CComPtrBase<IWiaDevMgr2> *)&local_c);
  }
  else {
    local_8 = (int *)0x0;
    HVar2 = CoCreateInstance((IID *)&_CLSID_WiaDevMgr,(LPUNKNOWN)0x0,4,
                             (IID *)&__GUID_5eb2502a_8cf1_11d1_bf92_0060081ed811,&local_8);
    piVar4 = local_8;
    if (-1 < HVar2) {
      local_c = (int *)0x0;
      pcVar1 = *(code **)(*local_8 + 0x10);
      puVar3 = (undefined4 *)ATL::CComBSTR::CComBSTR((CComBSTR *)&local_10,(ushort *)local_10);
      ppiVar8 = &local_c;
      uVar7 = *puVar3;
      guard_check_icall();
      HVar2 = (*pcVar1)(piVar4,uVar7,ppiVar8);
      SysFreeString(local_10);
      if (-1 < HVar2) {
        puVar6 = &__GUID_98b5e8a0_29cc_491a_aac0_e6db4fdcceb6;
        pcVar1 = *(code **)*local_c;
        piVar4 = local_c;
        guard_check_icall();
        HVar2 = (*pcVar1)(piVar4,puVar6,param_2);
      }
      ATL::CComPtrBase<IWiaDevMgr2>::~CComPtrBase<IWiaDevMgr2>((CComPtrBase<IWiaDevMgr2> *)&local_c)
      ;
    }
    ATL::CComPtrBase<IWiaDevMgr2>::~CComPtrBase<IWiaDevMgr2>((CComPtrBase<IWiaDevMgr2> *)&local_8);
  }
  return HVar2;
}

// ==========================================================================
// ShowWiaProperties
// Address: 004018f1   Size: 1020 bytes
// Mangled: ?ShowWiaProperties@@YGJPAUHWND__@@W4EPropertiesDeviceType@@PBG@Z
// ==========================================================================
/* long __stdcall ShowWiaProperties(struct HWND__ *,enum EPropertiesDeviceType,unsigned short const
   *) */

long ShowWiaProperties(HWND__ *param_1,EPropertiesDeviceType param_2,ushort *param_3)

{
  code *pcVar1;
  HRESULT HVar2;
  int iVar3;
  undefined4 *puVar4;
  INT_PTR IVar5;
  DWORD DVar6;
  long lVar7;
  HWND in_ECX;
  EPropertiesDeviceType extraout_ECX;
  uint uVar8;
  int in_EDX;
  void **unaff_ESI;
  _GUID *unaff_EDI;
  int *piVar9;
  HWND__ *pHVar10;
  undefined4 uVar11;
  int *piVar12;
  int **ppiVar13;
  short *psVar14;
  PROPSHEETHEADERW_V2 *pPVar15;
  PROPSHEETHEADERW_V2 local_50c;
  short local_4d8 [8];
  undefined4 local_4c8;
  HWND__ *local_4c4;
  int *local_4c0;
  int *local_4bc;
  WCHAR local_4b8 [500];
  WCHAR local_d0 [100];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_d0 + 0x66);
  local_4c4 = param_1;
  HVar2 = CoInitializeEx((LPVOID)0x0,6);
  if ((HVar2 < 0) && (HVar2 = CoInitializeEx((LPVOID)0x0,4), HVar2 < 0)) goto LAB_00401cda;
  memset(&local_50c,0,0x34);
  local_50c.dwSize = 0x34;
  local_50c.hInstance = DAT_004033d0;
  if (in_EDX == 2) {
    local_4c0 = (int *)0x0;
    iVar3 = StiCreateInstanceW(0x400000,0x1000002,&local_4c0,0);
    piVar9 = local_4c0;
    if (-1 < iVar3) {
      pcVar1 = *(code **)(*local_4c0 + 0x14);
      puVar4 = (undefined4 *)ATL::CComBSTR::CComBSTR((CComBSTR *)&local_4c4,(ushort *)local_4c4);
      ppiVar13 = &local_4bc;
      uVar11 = *puVar4;
      guard_check_icall();
      iVar3 = (*pcVar1)(piVar9,uVar11,ppiVar13);
      SysFreeString((BSTR)local_4c4);
      if (-1 < iVar3) {
        local_4c4 = (HWND__ *)0x0;
        HVar2 = CoCreateInstance((IID *)&_CLSID_WiaPropHelp,(LPUNKNOWN)0x0,1,
                                 (IID *)&__GUID_7062368c_9017_49c6_a07b_5cd3eab0de7d,&local_4c4);
        if (-1 < HVar2) {
          pcVar1 = *(code **)(local_4c4->unused + 0xc);
          pPVar15 = &local_50c;
          pHVar10 = local_4c4;
          piVar9 = local_4bc;
          guard_check_icall();
          iVar3 = (*pcVar1)(pHVar10,piVar9,pPVar15);
          if (-1 < iVar3) {
            local_50c.pszCaption = (LPCWSTR)local_4bc[0x48];
            local_50c.dwFlags = local_50c.dwFlags | 0x2000081;
            IVar5 = PropertySheetW(&local_50c);
            if (IVar5 < 0) {
              GetLastError();
            }
          }
        }
        LocalFree(local_4bc);
        ATL::CComPtrBase<IWiaDevMgr2>::~CComPtrBase<IWiaDevMgr2>
                  ((CComPtrBase<IWiaDevMgr2> *)&local_4c4);
      }
    }
    if (local_50c.u3.ppsp != (LPCPROPSHEETPAGEW)0x0) {
      LocalFree(local_50c.u3.ppsp);
      local_50c.u3.ppsp = (LPCPROPSHEETPAGEW)0x0;
    }
    ATL::CComPtrBase<IWiaDevMgr2>::~CComPtrBase<IWiaDevMgr2>((CComPtrBase<IWiaDevMgr2> *)&local_4c0)
    ;
  }
  else {
    local_4bc = (int *)0x0;
    lVar7 = CreateWiaDevice(extraout_ECX,(ushort *)&local_4bc,unaff_EDI,unaff_ESI);
    if (lVar7 < 0) {
      if (lVar7 == -0x7fdefffb) {
        memset(local_d0,0,200);
        memset(local_4b8,0,1000);
        iVar3 = LoadStringW((HINSTANCE)&IMAGE_DOS_HEADER_00400000,0x67,local_d0,100);
        if (iVar3 == 0) {
          DVar6 = GetLastError();
          uVar8 = DVar6 & 0xffff | 0x80070000;
          if ((int)DVar6 < 1) {
            uVar8 = DVar6;
          }
          if ((int)uVar8 < 0) goto LAB_00401cad;
        }
        iVar3 = LoadStringW((HINSTANCE)&IMAGE_DOS_HEADER_00400000,0x69,local_4b8,500);
        if (iVar3 == 0) {
          DVar6 = GetLastError();
          uVar8 = DVar6 & 0xffff | 0x80070000;
          if ((int)DVar6 < 1) {
            uVar8 = DVar6;
          }
          if ((int)uVar8 < 0) goto LAB_00401cad;
        }
        MessageBoxW(in_ECX,local_4b8,local_d0,0x30);
      }
    }
    else {
      local_4c4 = (HWND__ *)0x7;
      local_4d8[0] = 0;
      local_4d8[1] = 0;
      local_4d8[2] = 0;
      local_4d8[3] = 0;
      local_4d8[4] = 0;
      local_4d8[5] = 0;
      local_4d8[6] = 0;
      local_4d8[7] = 0;
      local_4c8 = 1;
      pcVar1 = *(code **)(*local_4bc + 0xc);
      psVar14 = local_4d8;
      puVar4 = &local_4c8;
      uVar11 = 1;
      piVar9 = local_4bc;
      guard_check_icall();
      iVar3 = (*pcVar1)(piVar9,uVar11,puVar4,psVar14);
      if (iVar3 == 0) {
        if ((local_4d8[0] == 8) && (CONCAT22(local_4d8[5],local_4d8[4]) != 0)) {
          local_4c0 = (int *)0x0;
          HVar2 = CoCreateInstance((IID *)&_CLSID_WiaPropHelp,(LPUNKNOWN)0x0,1,
                                   (IID *)&__GUID_7eed2e9b_acda_11d2_8080_00805f6596d2,&local_4c0);
          if (-1 < HVar2) {
            pcVar1 = *(code **)(*local_4c0 + 0x10);
            pPVar15 = &local_50c;
            piVar9 = local_4c0;
            piVar12 = local_4bc;
            guard_check_icall();
            iVar3 = (*pcVar1)(piVar9,piVar12,pPVar15);
            if (-1 < iVar3) {
              local_50c.pszCaption = (LPCWSTR)CONCAT22(local_4d8[5],local_4d8[4]);
              local_50c.dwFlags = local_50c.dwFlags | 0x2000081;
              IVar5 = PropertySheetW(&local_50c);
              if (IVar5 < 0) {
                GetLastError();
              }
            }
          }
          ATL::CComPtrBase<IWiaDevMgr2>::~CComPtrBase<IWiaDevMgr2>
                    ((CComPtrBase<IWiaDevMgr2> *)&local_4c0);
        }
        FreePropVariantArray(1,(PROPVARIANT *)local_4d8);
      }
    }
LAB_00401cad:
    if (local_50c.u3.ppsp != (LPCPROPSHEETPAGEW)0x0) {
      LocalFree(local_50c.u3.ppsp);
      local_50c.u3.ppsp = (LPCPROPSHEETPAGEW)0x0;
    }
    ATL::CComPtrBase<IWiaDevMgr2>::~CComPtrBase<IWiaDevMgr2>((CComPtrBase<IWiaDevMgr2> *)&local_4bc)
    ;
  }
  CoUninitialize();
LAB_00401cda:
  lVar7 = __security_check_cookie(local_8 ^ (uint)(local_d0 + 0x66));
  return lVar7;
}

// ==========================================================================
// ShowInstallWizard
// Address: 00401cf3   Size: 124 bytes
// Mangled: ?ShowInstallWizard@@YGJPAUHWND__@@@Z
// ==========================================================================
/* long __stdcall ShowInstallWizard(struct HWND__ *) */

long ShowInstallWizard(HWND__ *param_1)

{
  HMODULE hModule;
  FARPROC pFVar1;
  HWND pHVar2;
  DWORD DVar3;
  DWORD DVar4;
  HMODULE pHVar5;
  char *pcVar6;
  undefined4 uVar7;
  
  hModule = LoadLibraryW(L"sti_ci.dll");
  if (hModule == (HMODULE)0x0) {
    DVar3 = GetLastError();
    DVar4 = DVar3 & 0xffff | 0x80070000;
    if ((int)DVar3 < 1) {
      DVar4 = DVar3;
    }
  }
  else {
    pFVar1 = GetProcAddress(hModule,"AddDevice");
    if (pFVar1 == (FARPROC)0x0) {
      DVar3 = GetLastError();
      DVar4 = DVar3 & 0xffff | 0x80070000;
      if ((int)DVar3 < 1) {
        DVar4 = DVar3;
      }
    }
    else {
      uVar7 = 5;
      pcVar6 = "";
      pHVar5 = hModule;
      pHVar2 = GetDesktopWindow();
      guard_check_icall();
      (*pFVar1)(pHVar2,pHVar5,pcVar6,uVar7);
      DVar4 = 0;
    }
    FreeLibrary(hModule);
  }
  return DVar4;
}

// ==========================================================================
// wWinMain
// Address: 00401d75   Size: 409 bytes
// ==========================================================================
/* __stdcall wWinMain,16 */

long wWinMain(undefined4 param_1,undefined4 param_2,LPCWSTR param_3)

{
  LPWSTR pWVar1;
  LPWSTR *hMem;
  int iVar2;
  HWND hWnd;
  BOOL BVar3;
  uint uVar4;
  ushort *unaff_ESI;
  long lVar5;
  HWND__ *unaff_EDI;
  int iVar6;
  int local_14;
  undefined4 local_10;
  HWND__ *local_c;
  char local_5;
  
  DAT_004033d0 = param_1;
  HeapSetInformation((HANDLE)0x0,HeapEnableTerminationOnCorruption,(PVOID)0x0,0);
  local_c = (HWND__ *)0x0;
  local_10 = 0;
  lVar5 = 0;
  local_5 = '\0';
  local_14 = 0;
  hMem = CommandLineToArgvW(param_3,&local_14);
  if ((hMem != (LPWSTR *)0x0) && (iVar6 = 0, 0 < local_14)) {
    do {
      if (lVar5 < 0) goto LAB_00401efe;
      pWVar1 = hMem[iVar6];
      if (((*pWVar1 == L'/') || (*pWVar1 == L'-')) && (pWVar1[1] != L'\0')) {
        iVar2 = StrCmpICW(pWVar1 + 1,L"InstallWiaDevice");
        if (iVar2 == 0) {
          local_5 = '\x01';
          goto LAB_00401e66;
        }
        iVar2 = StrCmpICW(pWVar1 + 1,L"WindowHandle");
        if (iVar2 != 0) {
          uVar4 = 0;
          do {
            iVar2 = StrCmpICW(pWVar1 + 1,(LPCWSTR)(&PTR_u_WiaPropertiesVe_00401008)[uVar4 * 2]);
            if (iVar2 == 0) {
              iVar2 = iVar6 + 1;
              if (iVar2 < local_14) {
                local_10 = (&DAT_0040100c)[uVar4 * 2];
                local_c = (HWND__ *)hMem[iVar2];
                goto LAB_00401e6c;
              }
              lVar5 = -0x7ff8ffa9;
              break;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < 3);
          goto LAB_00401e66;
        }
        iVar2 = iVar6 + 1;
        if (local_14 <= iVar2) {
          lVar5 = -0x7ff8ffa9;
          goto LAB_00401e66;
        }
        hWnd = (HWND)o_wcstoul(hMem[iVar2],0,10);
        BVar3 = IsWindow(hWnd);
        if (BVar3 == 0) {
          lVar5 = -0x7ff8fa88;
        }
      }
      else {
LAB_00401e66:
        iVar2 = iVar6;
      }
LAB_00401e6c:
      iVar6 = iVar2 + 1;
    } while (iVar6 < local_14);
    if (lVar5 < 0) goto LAB_00401efe;
    if (local_5 != '\0') {
      lVar5 = ShowInstallWizard(unaff_EDI);
      goto LAB_00401efe;
    }
    if (local_c != (HWND__ *)0x0) {
      lVar5 = ShowWiaProperties(local_c,(EPropertiesDeviceType)unaff_EDI,unaff_ESI);
      goto LAB_00401efe;
    }
  }
  lVar5 = LaunchControlPanel(unaff_EDI);
  if (hMem == (LPWSTR *)0x0) {
    return lVar5;
  }
LAB_00401efe:
  LocalFree(hMem);
  return lVar5;
}

// ==========================================================================
// operator_delete
// Address: 00401f8a   Size: 5 bytes
// Mangled: ??3@YAXPAX@Z
// ==========================================================================
/* void __cdecl operator delete(void *) */

void __cdecl operator_delete(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00402db7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o_free();
  return;
}

// ==========================================================================
// initialize_legacy_wide_specifiers
// Address: 00401fa0   Size: 31 bytes
// ==========================================================================
undefined4 initialize_legacy_wide_specifiers(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = ___local_stdio_printf_options();
  *(uint *)p_Var1 = (uint)*p_Var1 | 4;
  *(undefined4 *)((int)p_Var1 + 4) = *(undefined4 *)((int)p_Var1 + 4);
  p_Var1 = ___local_stdio_scanf_options();
  *(uint *)p_Var1 = (uint)*p_Var1 | 2;
  *(undefined4 *)((int)p_Var1 + 4) = *(undefined4 *)((int)p_Var1 + 4);
  return 0;
}

// ==========================================================================
// ___local_stdio_printf_options
// Address: 00401fc5   Size: 6 bytes
// ==========================================================================
__uint64 * ___local_stdio_printf_options(void)

{
  return &`__local_stdio_printf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// ___local_stdio_scanf_options
// Address: 00401fd1   Size: 6 bytes
// ==========================================================================
__uint64 * ___local_stdio_scanf_options(void)

{
  return &`__local_stdio_scanf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// initialize_msvcrt_compatibility
// Address: 00401fe0   Size: 31 bytes
// ==========================================================================
undefined4 initialize_msvcrt_compatibility(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = ___local_stdio_printf_options();
  *(uint *)p_Var1 = (uint)*p_Var1 | 0x18;
  *(undefined4 *)((int)p_Var1 + 4) = *(undefined4 *)((int)p_Var1 + 4);
  p_Var1 = ___local_stdio_scanf_options();
  *(uint *)p_Var1 = (uint)*p_Var1 | 4;
  *(undefined4 *)((int)p_Var1 + 4) = *(undefined4 *)((int)p_Var1 + 4);
  return 0;
}

// ==========================================================================
// pre_c_initialization
// Address: 00402010   Size: 152 bytes
// ==========================================================================
void pre_c_initialization(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  
  __o__set_app_type(2);
  uVar2 = __get_startup_file_mode();
  __o__set_fmode(uVar2);
  uVar2 = __get_startup_thread_locale_mode();
  puVar3 = (undefined4 *)__o___p__commode();
  *puVar3 = uVar2;
  uVar2 = ___scrt_initialize_onexit_tables(1);
  if ((char)uVar2 != '\0') {
    __RTC_Initialize();
    _atexit(__RTC_Terminate);
    uVar2 = __get_startup_argv_mode();
    iVar4 = __configure_wide_argv(uVar2);
    if (iVar4 == 0) {
      __scrt_initialize_type_info();
      guard_check_icall();
      guard_check_icall();
      __initialize_default_precision();
      uVar2 = __get_startup_thread_locale_mode();
      __configthreadlocale(uVar2);
      cVar1 = __should_initialize_environment();
      if (cVar1 != '\0') {
        __initialize_wide_environment();
      }
      __get_startup_thread_locale_mode();
      iVar4 = ___scrt_initialize_mta();
      if (iVar4 == 0) {
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  ___scrt_fastfail();
}

// ==========================================================================
// post_pgo_initialization
// Address: 004020b0   Size: 8 bytes
// ==========================================================================
undefined4 post_pgo_initialization(void)

{
  ___scrt_initialize_default_local_stdio_options();
  return 0;
}

// ==========================================================================
// pre_cpp_initialization
// Address: 004020c0   Size: 18 bytes
// ==========================================================================
void pre_cpp_initialization(void)

{
  undefined4 uVar1;
  
  ___scrt_set_unhandled_exception_filter();
  uVar1 = __get_startup_thread_locale_mode();
  __o__set_new_mode(uVar1);
  return;
}

// ==========================================================================
// __scrt_common_main_seh
// Address: 004020d8   Size: 327 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

long __scrt_common_main_seh(void)

{
  code *pcVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  LPCWSTR pWVar6;
  long lVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_24;
  void *local_14;
  
  iVar3 = ___scrt_initialize_crt(1);
  if ((char)iVar3 != '\0') {
    bVar2 = false;
    uVar4 = ___scrt_acquire_startup_lock();
    if (___scrt_current_native_startup_state != 1) {
      if (___scrt_current_native_startup_state == 0) {
        ___scrt_current_native_startup_state = 1;
        iVar3 = __initterm_e(&___xi_a,&___xi_z);
        if (iVar3 != 0) {
          ExceptionList = local_14;
          return 0xff;
        }
        __initterm(&___xc_a,&___xc_z);
        ___scrt_current_native_startup_state = 2;
      }
      else {
        bVar2 = true;
      }
      ___scrt_release_startup_lock((char)uVar4);
      piVar5 = (int *)___scrt_get_dyn_tls_init_callback();
      if ((*piVar5 != 0) &&
         (uVar4 = ___scrt_is_nonwritable_in_current_image((int)piVar5), (char)uVar4 != '\0')) {
        pcVar1 = (code *)*piVar5;
        uVar10 = 0;
        uVar9 = 2;
        uVar4 = 0;
        guard_check_icall();
        (*pcVar1)(uVar4,uVar9,uVar10);
      }
      piVar5 = (int *)___scrt_get_dyn_tls_dtor_callback();
      if ((*piVar5 != 0) &&
         (uVar4 = ___scrt_is_nonwritable_in_current_image((int)piVar5), (char)uVar4 != '\0')) {
        __register_thread_local_exe_atexit_callback(*piVar5);
      }
      ___scrt_get_show_window_mode();
      pWVar6 = (LPCWSTR)__o__get_wide_winmain_command_line();
      lVar7 = wWinMain(0x400000,0,pWVar6);
      uVar8 = ___scrt_is_managed_app();
      if ((char)uVar8 == '\0') {
        exit();
        __o__exit(local_24,lVar7);
        pcVar1 = (code *)swi(3);
        lVar7 = (*pcVar1)();
        return lVar7;
      }
      if (!bVar2) {
        __o__cexit();
      }
      ___scrt_uninitialize_crt(1,'\0');
      ExceptionList = local_14;
      return lVar7;
    }
  }
                    /* WARNING: Subroutine does not return */
  ___scrt_fastfail();
}

// ==========================================================================
// entry
// Address: 00402260   Size: 10 bytes
// ==========================================================================
void __cdecl entry(void)

{
  ___security_init_cookie();
  __scrt_common_main_seh();
  return;
}

// ==========================================================================
// __security_check_cookie
// Address: 00402270   Size: 14 bytes
// ==========================================================================
/* __fastcall __security_check_cookie,4 */

void __fastcall __security_check_cookie(int param_1)

{
  if (param_1 != ___security_cookie) {
                    /* WARNING: Subroutine does not return */
    ___report_gsfailure();
  }
  return;
}

// ==========================================================================
// find_pe_section
// Address: 00402284   Size: 70 bytes
// ==========================================================================
int __cdecl find_pe_section(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c) + param_1;
  iVar2 = iVar1 + 0x18 + (uint)*(ushort *)(iVar1 + 0x14);
  iVar1 = (uint)*(ushort *)(iVar1 + 6) * 0x28 + iVar2;
  while( true ) {
    if (iVar2 == iVar1) {
      return 0;
    }
    if ((*(uint *)(iVar2 + 0xc) <= param_2) &&
       (param_2 < (uint)(*(int *)(iVar2 + 8) + *(int *)(iVar2 + 0xc)))) break;
    iVar2 = iVar2 + 0x28;
  }
  return iVar2;
}

// ==========================================================================
// ___scrt_acquire_startup_lock
// Address: 004022d0   Size: 52 bytes
// ==========================================================================
undefined4 ___scrt_acquire_startup_lock(void)

{
  bool bVar1;
  undefined3 extraout_var;
  void *pvVar2;
  
  bVar1 = ___scrt_is_ucrt_dll_in_use();
  if (CONCAT31(extraout_var,bVar1) != 0) {
    while( true ) {
      pvVar2 = (void *)0x0;
      LOCK();
      if (___scrt_native_startup_lock == (void *)0x0) {
        ___scrt_native_startup_lock = StackBase;
      }
      else {
        pvVar2 = ___scrt_native_startup_lock;
      }
      UNLOCK();
      if (pvVar2 == (void *)0x0) break;
      if (StackBase == pvVar2) {
        return CONCAT31((int3)((uint)pvVar2 >> 8),1);
      }
    }
  }
  return 0;
}

// ==========================================================================
// ___scrt_initialize_crt
// Address: 0040230a   Size: 59 bytes
// ==========================================================================
int __cdecl ___scrt_initialize_crt(int param_1)

{
  char cVar1;
  uint3 extraout_var;
  uint3 uVar2;
  undefined3 extraout_var_00;
  uint3 extraout_var_01;
  
  if (param_1 == 0) {
    DAT_00403091 = 1;
  }
  ___isa_available_init();
  cVar1 = __should_initialize_environment();
  uVar2 = extraout_var;
  if (cVar1 != '\0') {
    cVar1 = __should_initialize_environment();
    if (cVar1 != '\0') {
      return CONCAT31(extraout_var_00,1);
    }
    __should_initialize_environment();
    uVar2 = extraout_var_01;
  }
  return (uint)uVar2 << 8;
}

// ==========================================================================
// ___scrt_initialize_onexit_tables
// Address: 0040234b   Size: 136 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __cdecl ___scrt_initialize_onexit_tables(int param_1)

{
  bool bVar1;
  undefined4 in_EAX;
  undefined3 extraout_var;
  int iVar2;
  uint uVar3;
  
  if (DAT_00403090 != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if ((param_1 != 0) && (param_1 != 1)) {
                    /* WARNING: Subroutine does not return */
    ___scrt_fastfail();
  }
  bVar1 = ___scrt_is_ucrt_dll_in_use();
  iVar2 = CONCAT31(extraout_var,bVar1);
  if ((iVar2 == 0) || (param_1 != 0)) {
    DAT_00403078 = 0xffffffff;
    _DAT_0040307c = 0xffffffff;
    _DAT_00403080 = 0xffffffff;
    _DAT_00403084 = 0xffffffff;
    _DAT_00403088 = 0xffffffff;
    _DAT_0040308c = 0xffffffff;
LAB_004023c0:
    DAT_00403090 = '\x01';
    uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  else {
    uVar3 = __initialize_onexit_table(&DAT_00403078);
    if (uVar3 == 0) {
      uVar3 = __initialize_onexit_table(&DAT_00403084);
      iVar2 = 0;
      if (uVar3 == 0) goto LAB_004023c0;
    }
    uVar3 = uVar3 & 0xffffff00;
  }
  return uVar3;
}

// ==========================================================================
// ___scrt_is_nonwritable_in_current_image
// Address: 004023da   Size: 126 bytes
// ==========================================================================
/* WARNING: Function: __SEH_prolog4 replaced with injection: SEH_prolog4 */

uint __cdecl ___scrt_is_nonwritable_in_current_image(int param_1)

{
  uint uVar1;
  void *local_14;
  
  uVar1 = find_pe_section(0x400000,param_1 - 0x400000);
  if ((uVar1 == 0) || (*(int *)(uVar1 + 0x24) < 0)) {
    uVar1 = uVar1 & 0xffffff00;
  }
  else {
    uVar1 = CONCAT31((int3)(uVar1 >> 8),1);
  }
  ExceptionList = local_14;
  return uVar1;
}

// ==========================================================================
// ___scrt_release_startup_lock
// Address: 00402474   Size: 31 bytes
// ==========================================================================
int __cdecl ___scrt_release_startup_lock(char param_1)

{
  int iVar1;
  bool bVar2;
  undefined3 extraout_var;
  int iVar3;
  
  bVar2 = ___scrt_is_ucrt_dll_in_use();
  iVar1 = ___scrt_native_startup_lock;
  iVar3 = CONCAT31(extraout_var,bVar2);
  if ((iVar3 != 0) && (param_1 == '\0')) {
    LOCK();
    ___scrt_native_startup_lock = 0;
    UNLOCK();
    iVar3 = iVar1;
  }
  return iVar3;
}

// ==========================================================================
// ___scrt_uninitialize_crt
// Address: 00402499   Size: 42 bytes
// ==========================================================================
undefined1 __cdecl ___scrt_uninitialize_crt(undefined4 param_1,char param_2)

{
  if ((DAT_00403091 == '\0') || (param_2 == '\0')) {
    __should_initialize_environment();
    __should_initialize_environment();
  }
  return 1;
}

// ==========================================================================
// __onexit
// Address: 004024c9   Size: 48 bytes
// ==========================================================================
_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  int iVar1;
  _onexit_t p_Var2;
  
  if (DAT_00403078 == -1) {
    iVar1 = __o__crt_atexit();
  }
  else {
    iVar1 = __o__register_onexit_function(&DAT_00403078,_Func);
  }
  p_Var2 = (_onexit_t)0x0;
  if (iVar1 == 0) {
    p_Var2 = _Func;
  }
  return p_Var2;
}

// ==========================================================================
// _atexit
// Address: 004024ff   Size: 23 bytes
// ==========================================================================
int __cdecl _atexit(_func_4879 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = __onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}

// ==========================================================================
// __get_entropy
// Address: 0040251c   Size: 79 bytes
// ==========================================================================
uint __get_entropy(void)

{
  DWORD DVar1;
  LARGE_INTEGER local_18;
  _FILETIME local_10;
  uint local_8;
  
  local_10.dwLowDateTime = 0;
  local_10.dwHighDateTime = 0;
  GetSystemTimeAsFileTime(&local_10);
  local_8 = local_10.dwHighDateTime ^ local_10.dwLowDateTime;
  DVar1 = GetCurrentThreadId();
  local_8 = local_8 ^ DVar1;
  DVar1 = GetCurrentProcessId();
  local_8 = local_8 ^ DVar1;
  QueryPerformanceCounter(&local_18);
  return local_18.s.HighPart ^ local_18.s.LowPart ^ local_8 ^ (uint)&local_8;
}

// ==========================================================================
// ___security_init_cookie
// Address: 00402571   Size: 75 bytes
// ==========================================================================
void __cdecl ___security_init_cookie(void)

{
  if ((___security_cookie == 0xbb40e64e) || ((___security_cookie & 0xffff0000) == 0)) {
    ___security_cookie = __get_entropy();
    if (___security_cookie == 0xbb40e64e) {
      ___security_cookie = 0xbb40e64f;
    }
    else if ((___security_cookie & 0xffff0000) == 0) {
      ___security_cookie = ___security_cookie | (___security_cookie | 0x4711) << 0x10;
    }
  }
  ___security_cookie_complement = ~___security_cookie;
  return;
}

// ==========================================================================
// __get_startup_argv_mode
// Address: 004025c2   Size: 4 bytes
// ==========================================================================
undefined4 __get_startup_argv_mode(void)

{
  return 1;
}

// ==========================================================================
// __get_startup_thread_locale_mode
// Address: 004025cc   Size: 3 bytes
// ==========================================================================
undefined4 __get_startup_thread_locale_mode(void)

{
  return 0;
}

// ==========================================================================
// __get_startup_file_mode
// Address: 004025d5   Size: 6 bytes
// ==========================================================================
undefined4 __get_startup_file_mode(void)

{
  return 0x4000;
}

// ==========================================================================
// __scrt_initialize_type_info
// Address: 004025e1   Size: 12 bytes
// Mangled: ?__scrt_initialize_type_info@@YAXXZ
// ==========================================================================
/* void __cdecl __scrt_initialize_type_info(void) */

void __cdecl __scrt_initialize_type_info(void)

{
  InitializeSListHead((PSLIST_HEADER)&__type_info_root_node);
  return;
}

// ==========================================================================
// __should_initialize_environment
// Address: 004025f3   Size: 3 bytes
// ==========================================================================
undefined1 __should_initialize_environment(void)

{
  return 1;
}

// ==========================================================================
// __initialize_default_precision
// Address: 004025fc   Size: 32 bytes
// ==========================================================================
void __initialize_default_precision(void)

{
  int iVar1;
  
  iVar1 = __o__controlfp_s(0,0x10000,0x30000);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    ___scrt_fastfail();
  }
  return;
}

// ==========================================================================
// guard_check_icall
// Address: 00402630   Size: 3 bytes
// ==========================================================================
/* guard_check_icall */

void __cdecl guard_check_icall(void)

{
  return;
}

// ==========================================================================
// ___scrt_initialize_default_local_stdio_options
// Address: 00402639   Size: 29 bytes
// ==========================================================================
void ___scrt_initialize_default_local_stdio_options(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = ___local_stdio_printf_options();
  *(uint *)p_Var1 = (uint)*p_Var1 | 0x24;
  *(undefined4 *)((int)p_Var1 + 4) = *(undefined4 *)((int)p_Var1 + 4);
  p_Var1 = ___local_stdio_scanf_options();
  *(uint *)p_Var1 = (uint)*p_Var1 | 2;
  *(undefined4 *)((int)p_Var1 + 4) = *(undefined4 *)((int)p_Var1 + 4);
  return;
}

// ==========================================================================
// ___scrt_get_dyn_tls_init_callback
// Address: 0040265c   Size: 6 bytes
// ==========================================================================
undefined * ___scrt_get_dyn_tls_init_callback(void)

{
  return &___dyn_tls_init_callback;
}

// ==========================================================================
// ___scrt_get_dyn_tls_dtor_callback
// Address: 00402668   Size: 6 bytes
// ==========================================================================
undefined * ___scrt_get_dyn_tls_dtor_callback(void)

{
  return &___dyn_tls_dtor_callback;
}

// ==========================================================================
// ___scrt_fastfail
// Address: 00402674   Size: 279 bytes
// ==========================================================================
void ___scrt_fastfail(void)

{
  code *pcVar1;
  BOOL BVar2;
  LONG LVar3;
  undefined4 local_328 [39];
  EXCEPTION_RECORD local_5c;
  _EXCEPTION_POINTERS local_c;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)();
  }
  __crt_debugger_hook(3);
  memset(local_328,0,0x2cc);
  local_328[0] = 0x10001;
  memset(&local_5c,0,0x50);
  local_5c.ExceptionCode = 0x40000015;
  local_5c.ExceptionFlags = 1;
  BVar2 = IsDebuggerPresent();
  local_c.ExceptionRecord = &local_5c;
  local_c.ContextRecord = (PCONTEXT)local_328;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  LVar3 = UnhandledExceptionFilter(&local_c);
  if ((LVar3 == 0) && (BVar2 != 1)) {
    __crt_debugger_hook(3);
  }
  return;
}

// ==========================================================================
// ___scrt_get_show_window_mode
// Address: 00402791   Size: 50 bytes
// ==========================================================================
WORD ___scrt_get_show_window_mode(void)

{
  WORD WVar1;
  _STARTUPINFOW local_48;
  
  memset(&local_48,0,0x44);
  GetStartupInfoW(&local_48);
  WVar1 = 10;
  if (((byte)local_48.dwFlags & 1) != 0) {
    WVar1 = local_48.wShowWindow;
  }
  return WVar1;
}

// ==========================================================================
// ___scrt_initialize_mta
// Address: 004027c9   Size: 5 bytes   [thunk]
// ==========================================================================
undefined4 ___scrt_initialize_mta(void)

{
  return 0;
}

// ==========================================================================
// ___scrt_is_managed_app
// Address: 004027d4   Size: 66 bytes
// ==========================================================================
uint ___scrt_is_managed_app(void)

{
  HMODULE pHVar1;
  int *piVar2;
  
  pHVar1 = GetModuleHandleW((LPCWSTR)0x0);
  if ((((pHVar1 == (HMODULE)0x0) || ((short)pHVar1->unused != 0x5a4d)) ||
      (piVar2 = (int *)((int)&pHVar1->unused + pHVar1[0xf].unused), *piVar2 != 0x4550)) ||
     ((pHVar1 = (HMODULE)0x10b, (short)piVar2[6] != 0x10b || ((uint)piVar2[0x1d] < 0xf)))) {
    return (uint)pHVar1 & 0xffffff00;
  }
  return CONCAT31(1,piVar2[0x3a] != 0);
}

// ==========================================================================
// ___scrt_set_unhandled_exception_filter
// Address: 0040281c   Size: 12 bytes
// ==========================================================================
void ___scrt_set_unhandled_exception_filter(void)

{
  SetUnhandledExceptionFilter(___scrt_unhandled_exception_filter_4);
  return;
}

// ==========================================================================
// ___scrt_unhandled_exception_filter@4
// Address: 00402830   Size: 88 bytes
// ==========================================================================
undefined4 ___scrt_unhandled_exception_filter_4(int *param_1)

{
  int iVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  piVar4 = (int *)*param_1;
  if (((*piVar4 == -0x1f928c9d) && (piVar4[4] == 3)) &&
     ((iVar1 = piVar4[5], iVar1 == 0x19930520 ||
      (((iVar1 == 0x19930521 || (iVar1 == 0x19930522)) || (iVar1 == 0x1994000)))))) {
    piVar3 = (int *)___current_exception();
    *piVar3 = (int)piVar4;
    iVar1 = param_1[1];
    piVar4 = (int *)___current_exception_context();
    *piVar4 = iVar1;
    __o_terminate();
    pcVar2 = (code *)swi(3);
    uVar5 = (*pcVar2)();
    return uVar5;
  }
  return 0;
}

// ==========================================================================
// __crt_debugger_hook
// Address: 0040288e   Size: 8 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl __crt_debugger_hook(int param_1)

{
  ____scrt_debugger_hook_flag = 0;
  return;
}

// ==========================================================================
// __RTC_Initialize
// Address: 0040289c   Size: 46 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x004028ae) */
/* WARNING: Removing unreachable block (ram,0x004028af) */
/* WARNING: Removing unreachable block (ram,0x004028b5) */
/* WARNING: Removing unreachable block (ram,0x004028bf) */
/* WARNING: Removing unreachable block (ram,0x004028c6) */

void __RTC_Initialize(void)

{
  return;
}

// ==========================================================================
// __RTC_Terminate
// Address: 004028d0   Size: 46 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x004028e2) */
/* WARNING: Removing unreachable block (ram,0x004028e3) */
/* WARNING: Removing unreachable block (ram,0x004028e9) */
/* WARNING: Removing unreachable block (ram,0x004028f3) */
/* WARNING: Removing unreachable block (ram,0x004028fa) */

void __RTC_Terminate(void)

{
  return;
}

// ==========================================================================
// __SEH_prolog4
// Address: 00402910   Size: 69 bytes
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Variable defined which should be unmapped: param_2 */

void __cdecl __SEH_prolog4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  uint auStack_1c [5];
  undefined1 local_8 [8];
  
  iVar1 = -param_2;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0x10) = unaff_EBX;
  *(undefined4 *)((int)auStack_1c + iVar1 + 0xc) = unaff_ESI;
  *(undefined4 *)((int)auStack_1c + iVar1 + 8) = unaff_EDI;
  *(uint *)((int)auStack_1c + iVar1 + 4) = ___security_cookie ^ (uint)&param_2;
  *(undefined4 *)((int)auStack_1c + iVar1) = unaff_retaddr;
  ExceptionList = local_8;
  return;
}

// ==========================================================================
// __SEH_epilog4
// Address: 00402955   Size: 20 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void __SEH_epilog4(void)

{
  undefined4 *unaff_EBP;
  undefined4 unaff_retaddr;
  
  ExceptionList = (void *)unaff_EBP[-4];
  *unaff_EBP = unaff_retaddr;
  return;
}

// ==========================================================================
// __except_handler4
// Address: 00402970   Size: 49 bytes
// ==========================================================================
void __cdecl
__except_handler4(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = __filter_x86_sse2_floating_point_exception_default(*param_1);
  *param_1 = iVar1;
  __except_handler4_common
            (&___security_cookie,__security_check_cookie,param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// ___raise_securityfailure
// Address: 004029a7   Size: 40 bytes
// ==========================================================================
void __cdecl ___raise_securityfailure(_EXCEPTION_POINTERS *param_1)

{
  HANDLE hProcess;
  UINT uExitCode;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(param_1);
  uExitCode = 0xc0000409;
  hProcess = GetCurrentProcess();
                    /* WARNING: Subroutine does not return */
  TerminateProcess(hProcess,uExitCode);
}

// ==========================================================================
// ___report_gsfailure
// Address: 004029d7   Size: 252 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl ___report_gsfailure(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 uVar3;
  uint extraout_EDX;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  undefined2 in_FS;
  undefined2 in_GS;
  byte bVar4;
  byte bVar5;
  byte in_AF;
  byte bVar6;
  byte bVar7;
  byte in_TF;
  byte in_IF;
  byte bVar8;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  longlong lVar9;
  undefined4 unaff_retaddr;
  undefined1 uStack00000004;
  
  uVar2 = IsProcessorFeaturePresent(0x17);
  bVar4 = 0;
  bVar8 = 0;
  bVar7 = (int)uVar2 < 0;
  bVar6 = uVar2 == 0;
  bVar5 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
  lVar9 = (ulonglong)extraout_EDX << 0x20;
  uVar3 = extraout_ECX;
  if (!(bool)bVar6) {
    pcVar1 = (code *)swi(0x29);
    lVar9 = (*pcVar1)();
    uVar3 = extraout_ECX_00;
  }
  _DAT_004031a0 = (undefined4)((ulonglong)lVar9 >> 0x20);
  _DAT_004031a8 = (undefined4)lVar9;
  _DAT_004031b8 =
       (uint)(in_NT & 1) * 0x4000 | (uint)(bVar8 & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(bVar7 & 1) * 0x80 | (uint)(bVar6 & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(bVar5 & 1) * 4 | (uint)(bVar4 & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  _DAT_004031bc = &uStack00000004;
  _DAT_004030f8 = 0x10001;
  _DAT_004030a8 = 0xc0000409;
  _DAT_004030ac = 1;
  _DAT_004030b8 = 1;
  DAT_004030bc = 2;
  _DAT_004030b4 = unaff_retaddr;
  _DAT_00403184 = in_GS;
  _DAT_00403188 = in_FS;
  _DAT_0040318c = in_ES;
  _DAT_00403190 = in_DS;
  _DAT_00403194 = unaff_EDI;
  _DAT_00403198 = unaff_ESI;
  _DAT_0040319c = unaff_EBX;
  _DAT_004031a4 = uVar3;
  _DAT_004031ac = unaff_EBP;
  DAT_004031b0 = unaff_retaddr;
  _DAT_004031b4 = in_CS;
  _DAT_004031c0 = in_SS;
  ___raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_00401000);
  return;
}

// ==========================================================================
// ___isa_available_init
// Address: 00402ad9   Size: 470 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x00402b4a) */
/* WARNING: Removing unreachable block (ram,0x00402b0e) */
/* WARNING: Removing unreachable block (ram,0x00402bc2) */

undefined4 ___isa_available_init(void)

{
  int *piVar1;
  uint *puVar2;
  int iVar3;
  undefined8 uVar4;
  BOOL BVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint in_XCR0;
  
  ___isa_available = 0;
  ___isa_enabled = ___isa_enabled | 1;
  BVar5 = IsProcessorFeaturePresent(10);
  uVar6 = ___isa_enabled;
  if (BVar5 != 0) {
    piVar1 = (int *)cpuid_basic_info(0);
    puVar2 = (uint *)cpuid_Version_info(1);
    uVar7 = puVar2[3];
    if (((piVar1[2] == 0x49656e69 && piVar1[3] == 0x6c65746e) && piVar1[1] == 0x756e6547) &&
       (((((uVar6 = *puVar2 & 0xfff3ff0, uVar6 == 0x106c0 || (uVar6 == 0x20660)) ||
          (uVar6 == 0x20670)) || ((uVar6 == 0x30650 || (uVar6 == 0x30660)))) || (uVar6 == 0x30670)))
       ) {
      ___favor = ___favor | 1;
    }
    if (*piVar1 < 7) {
      uVar8 = 0;
    }
    else {
      iVar3 = cpuid_Extended_Feature_Enumeration_info(7);
      uVar8 = *(uint *)(iVar3 + 4);
      if ((uVar8 & 0x200) != 0) {
        ___favor = ___favor | 2;
      }
    }
    ___isa_available = 1;
    uVar6 = ___isa_enabled | 2;
    if ((uVar7 & 0x100000) != 0) {
      uVar6 = ___isa_enabled | 6;
      ___isa_available = 2;
      if (((uVar7 & 0x8000000) != 0) && ((uVar7 & 0x10000000) != 0)) {
        uVar4 = xinuse(0);
        in_XCR0 = in_XCR0 & (uint)uVar4;
        if ((in_XCR0 & 6) == 6) {
          ___isa_available = 3;
          uVar6 = ___isa_enabled | 0xe;
          if ((uVar8 & 0x20) != 0) {
            ___isa_available = 5;
            uVar6 = ___isa_enabled | 0x2e;
            if (((uVar8 & 0xd0030000) == 0xd0030000) && ((in_XCR0 & 0xe0) == 0xe0)) {
              ___isa_enabled = ___isa_enabled | 0x6e;
              ___isa_available = 6;
              uVar6 = ___isa_enabled;
            }
          }
        }
      }
    }
  }
  ___isa_enabled = uVar6;
  return 0;
}

// ==========================================================================
// ___scrt_is_ucrt_dll_in_use
// Address: 00402cb5   Size: 12 bytes
// ==========================================================================
bool ___scrt_is_ucrt_dll_in_use(void)

{
  return ___scrt_ucrt_dll_is_in_use != 0;
}

// ==========================================================================
// __initterm
// Address: 00402cc7   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402cc7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm();
  return;
}

// ==========================================================================
// __initterm_e
// Address: 00402cd3   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __initterm_e(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402cd3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  initterm_e();
  return;
}

// ==========================================================================
// __c_exit
// Address: 00402cdf   Size: 6 bytes   [thunk]
// ==========================================================================
void __c_exit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402cdf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _c_exit();
  return;
}

// ==========================================================================
// __register_thread_local_exe_atexit_callback
// Address: 00402ceb   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __register_thread_local_exe_atexit_callback(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402ceb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  register_thread_local_exe_atexit_callback();
  return;
}

// ==========================================================================
// __o___p__commode
// Address: 00402cf7   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o___p__commode(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402cf7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o___p__commode();
  return;
}

// ==========================================================================
// __o__cexit
// Address: 00402d03   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__cexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402d03. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__cexit();
  return;
}

// ==========================================================================
// __configthreadlocale
// Address: 00402d0f   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __configthreadlocale(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402d0f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__configthreadlocale();
  return;
}

// ==========================================================================
// __configure_wide_argv
// Address: 00402d1b   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __configure_wide_argv(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402d1b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__configure_wide_argv();
  return;
}

// ==========================================================================
// __o__controlfp_s
// Address: 00402d27   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__controlfp_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402d27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__controlfp_s();
  return;
}

// ==========================================================================
// __o__crt_atexit
// Address: 00402d33   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__crt_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402d33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__crt_atexit();
  return;
}

// ==========================================================================
// __o__exit
// Address: 00402d3f   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__exit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402d3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__exit();
  return;
}

// ==========================================================================
// __o__get_wide_winmain_command_line
// Address: 00402d4b   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__get_wide_winmain_command_line(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402d4b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__get_wide_winmain_command_line();
  return;
}

// ==========================================================================
// __initialize_onexit_table
// Address: 00402d57   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __initialize_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402d57. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__initialize_onexit_table();
  return;
}

// ==========================================================================
// __initialize_wide_environment
// Address: 00402d63   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __initialize_wide_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402d63. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__initialize_wide_environment();
  return;
}

// ==========================================================================
// __o__register_onexit_function
// Address: 00402d6f   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__register_onexit_function(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402d6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__register_onexit_function();
  return;
}

// ==========================================================================
// __o__seh_filter_exe
// Address: 00402d7b   Size: 6 bytes   [thunk]
// ==========================================================================
void __o__seh_filter_exe(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402d7b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__seh_filter_exe();
  return;
}

// ==========================================================================
// __o__set_app_type
// Address: 00402d87   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__set_app_type(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402d87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__set_app_type();
  return;
}

// ==========================================================================
// __o__set_fmode
// Address: 00402d93   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__set_fmode(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402d93. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__set_fmode();
  return;
}

// ==========================================================================
// __o__set_new_mode
// Address: 00402d9f   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __o__set_new_mode(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402d9f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o__set_new_mode();
  return;
}

// ==========================================================================
// exit
// Address: 00402dab   Size: 6 bytes
// ==========================================================================
/* exit */

void __cdecl exit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402dab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o_exit();
  return;
}

// ==========================================================================
// __o_free
// Address: 00402db7   Size: 6 bytes
// ==========================================================================
void __cdecl __o_free(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402db7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o_free();
  return;
}

// ==========================================================================
// __o_terminate
// Address: 00402dc3   Size: 6 bytes
// ==========================================================================
void __cdecl __o_terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402dc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  o_terminate();
  return;
}

// ==========================================================================
// ___current_exception
// Address: 00402dcf   Size: 6 bytes   [thunk]
// ==========================================================================
void ___current_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402dcf. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __current_exception();
  return;
}

// ==========================================================================
// ___current_exception_context
// Address: 00402ddb   Size: 6 bytes   [thunk]
// ==========================================================================
void ___current_exception_context(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402ddb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __current_exception_context();
  return;
}

// ==========================================================================
// memset
// Address: 00402de7   Size: 6 bytes
// ==========================================================================
/* memset */

void __cdecl memset(void *param_1,int param_2,size_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00402de7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memset(param_1,param_2,param_3);
  return;
}

// ==========================================================================
// __except_handler4_common
// Address: 00402df3   Size: 6 bytes   [thunk]
// ==========================================================================
void __cdecl __except_handler4_common(void)

{
                    /* WARNING: Could not recover jumptable at 0x00402df3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  except_handler4_common();
  return;
}

// ==========================================================================
// __filter_x86_sse2_floating_point_exception_default
// Address: 00402dff   Size: 121 bytes
// ==========================================================================
int __cdecl __filter_x86_sse2_floating_point_exception_default(int param_1)

{
  uint uVar1;
  
  if ((___isa_available < 1) || ((param_1 != -0x3ffffd4c && (param_1 != -0x3ffffd4b)))) {
    return param_1;
  }
  uVar1 = MXCSR ^ 0x3f;
  if ((uVar1 & 0x81) != 0) {
    if ((uVar1 & 0x204) == 0) {
      return -0x3fffff72;
    }
    if ((uVar1 & 0x102) != 0) {
      if ((uVar1 & 0x408) == 0) {
        return -0x3fffff6f;
      }
      if ((uVar1 & 0x810) == 0) {
        return -0x3fffff6d;
      }
      if ((uVar1 & 0x1020) == 0) {
        return -0x3fffff71;
      }
      return param_1;
    }
  }
  return -0x3fffff70;
}

