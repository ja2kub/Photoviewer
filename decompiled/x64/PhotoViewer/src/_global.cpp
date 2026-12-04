// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _global
#include "../types.h"

// ==========================================================================
// `dynamic_initializer_for_'s_localComLibrariesInstance''
// Address: 180001010   Size: 58 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _dynamic_initializer_for__s_localComLibrariesInstance__(void)

{
  ATL::CComAutoCriticalSection::CComAutoCriticalSection((CComAutoCriticalSection *)&DAT_1800ae380);
  _DAT_1800ae3a8 = 0;
  _DAT_1800ae3c0 = 0;
  DAT_1800ae3b0 = 0;
  DAT_1800ae3b8 = 0;
  atexit(_dynamic_atexit_destructor_for__s_localComLibrariesInstance__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'_Module''
// Address: 1800010b0   Size: 25 bytes
// ==========================================================================
void _dynamic_initializer_for___Module__(CAppModule *param_1)

{
  WTL::CAppModule::CAppModule(param_1);
  atexit(_dynamic_atexit_destructor_for___Module__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'s_critSecNavBarMetricsDpi''
// Address: 1800011b0   Size: 32 bytes
// ==========================================================================
void _dynamic_initializer_for__s_critSecNavBarMetricsDpi__(void)

{
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&DAT_1800ae418);
  atexit(_dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'s_critSecNavBarMetricsDpi''
// Address: 1800011e0   Size: 32 bytes
// ==========================================================================
void _dynamic_initializer_for__s_critSecNavBarMetricsDpi__(void)

{
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&DAT_1800ae3c8);
  atexit(_dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__);
  return;
}

// ==========================================================================
// `dynamic_initializer_for_'s_engineWrapper''
// Address: 180001250   Size: 12 bytes
// ==========================================================================
void _dynamic_initializer_for__s_engineWrapper__(void)

{
  atexit(_dynamic_atexit_destructor_for__s_engineWrapper__);
  return;
}

// ==========================================================================
// GetDpiOffset
// Address: 180005cbc   Size: 182 bytes
// Mangled: ?GetDpiOffset@@YAIXZ
// ==========================================================================
/* unsigned int __cdecl GetDpiOffset(void) */

uint __cdecl GetDpiOffset(void)

{
  int iVar1;
  CClientDC local_28;
  CCritSecLock local_18;
  
  local_18.pad_0x0 = (undefined1  [8])&DAT_1800ae3c8;
  local_18.field_0x8._0_1_ = '\0';
  ATL::CCritSecLock::Lock(&local_18);
  if (DAT_1800aec08 == 0) {
    DAT_1800aec08 = 0x60;
    WTL::CClientDC::CClientDC(&local_28,(HWND__ *)0x0);
    if (local_28.pad_0x0 != (undefined1  [8])0x0) {
      iVar1 = GetDeviceCaps((HDC)local_28.pad_0x0,0x58);
      if (0x77 < iVar1) {
        iVar1 = GetDeviceCaps((HDC)local_28.pad_0x0,0x5a);
        if (0x77 < iVar1) {
          DAT_1800aec08 = 0x78;
        }
      }
    }
    WTL::CClientDC::~CClientDC(&local_28);
  }
  if ((char)local_18.field_0x8 != '\0') {
    LeaveCriticalSection((LPCRITICAL_SECTION)local_18.pad_0x0);
  }
  return (uint)(0x77 < DAT_1800aec08);
}

// ==========================================================================
// DllMain
// Address: 18000a0e0   Size: 505 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8
DllMain(CAppModule *param_1,_ATL_OBJMAP_ENTRY30 *param_2,HINSTANCE__ *param_3,_GUID *param_4)

{
  longlong lVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong local_18 [2];
  
  if ((int)param_2 == 1) {
    WTL::CAppModule::Init(param_1,param_2,param_3,param_4);
    DisableThreadLibraryCalls((HMODULE)param_1);
    Base::Initialize();
    _DAT_1800ae220 = 0;
    WPP_MAIN_CB = &DAT_1800ae238;
    _DAT_1800ae228 = 1;
    _DAT_1800ae248 = 0;
    _DAT_1800ae238 = 0;
    _DAT_1800ae250 = 1;
    WPP_REGISTRATION_GUIDS = &WPP_ThisDir_CTLGUID_COMPONENTNAMEDebugTraceProvider;
    DAT_1800ae268 = &WPP_ThisDir_CTLGUID_COMPONENTNAMEPerfTraceProvider;
    puVar2 = &WPP_MAIN_CB;
    WPP_GLOBAL_Control = (undefined *)&WPP_MAIN_CB;
    plVar4 = (longlong *)&WPP_REGISTRATION_GUIDS;
    do {
      local_18[0] = *plVar4;
      plVar4 = plVar4 + 1;
      local_18[1] = 0;
      puVar2[4] = local_18[0];
      RegisterTraceGuidsW(WppControlCallback,puVar2,local_18[0],1,local_18,0,0,puVar2 + 1);
      puVar2 = (undefined8 *)*puVar2;
    } while (puVar2 != (undefined8 *)0x0);
  }
  else if ((int)param_2 == 0) {
    WppCleanupUm();
    WTL::CAppModule::TermSettingChangeNotify(param_1);
    plVar4 = DAT_1800ae338;
    if (DAT_1800ae338 != (longlong *)0x0) {
      if (*DAT_1800ae338 != 0) {
        _o_free();
        *plVar4 = 0;
      }
      if (plVar4[1] != 0) {
        _o_free();
        plVar4[1] = 0;
      }
      *(undefined4 *)(plVar4 + 2) = 0;
      operator_delete__(plVar4,0x18);
    }
    if (DAT_1800ae328 != (longlong *)0x0) {
      lVar1 = *DAT_1800ae328;
      plVar4 = DAT_1800ae328;
      while (lVar1 != 0) {
        if ((longlong *)plVar4[4] != (longlong *)0x0) {
          (**(code **)(*(longlong *)plVar4[4] + 0x10))();
        }
        plVar4[4] = 0;
        (*(code *)plVar4[8])(0);
        plVar4 = plVar4 + 9;
        lVar1 = *plVar4;
      }
    }
    plVar4 = (longlong *)PTR___pobjMapEntryLast_1800ad788;
    plVar3 = (longlong *)PTR___pobjMapEntryLast_1800ad780;
    if (PTR___pobjMapEntryLast_1800ad780 < PTR___pobjMapEntryLast_1800ad788) {
      do {
        if (*plVar3 != 0) {
          (**(code **)(*plVar3 + 0x40))(0);
          plVar4 = (longlong *)PTR___pobjMapEntryLast_1800ad788;
        }
        plVar3 = plVar3 + 1;
      } while (plVar3 < plVar4);
    }
    ATL::CAtlModule::Term((CAtlModule *)&_Module);
  }
  return 1;
}

// ==========================================================================
// StringCchPrintfW
// Address: 18000a9a0   Size: 127 bytes
// Mangled: ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
// ==========================================================================
/* long __cdecl StringCchPrintfW(unsigned short * __ptr64,unsigned __int64,unsigned short const *
   __ptr64,...) */

long __cdecl StringCchPrintfW(ushort *param_1,__uint64 param_2,ushort *param_3,...)

{
  size_t _Count;
  int iVar1;
  long lVar2;
  undefined8 in_R9;
  undefined8 local_res20;
  
  if (param_2 - 1 < 0x7fffffff) {
    _Count = param_2 - 1;
    lVar2 = 0;
    local_res20 = in_R9;
    iVar1 = _vsnwprintf((wchar_t *)param_1,_Count,(wchar_t *)param_3,(va_list)&local_res20);
    if ((iVar1 < 0) || (_Count < (ulonglong)(longlong)iVar1)) {
      param_1[_Count] = 0;
      lVar2 = -0x7ff8ff86;
    }
    else if ((longlong)iVar1 == _Count) {
      param_1[_Count] = 0;
      return 0;
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
    if (param_2 != 0) {
      *param_1 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// CreateAndInitializePhodeo<ShellImagePhodeo>
// Address: 18000d358   Size: 275 bytes
// Mangled: ??$CreateAndInitializePhodeo@VShellImagePhodeo@@@@YAXPEAUIShellItem@@PEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CreateAndInitializePhodeo<class ShellImagePhodeo>(struct IShellItem * __ptr64,class
   IEaselPhodeo * __ptr64 * __ptr64) */

void __cdecl CreateAndInitializePhodeo<ShellImagePhodeo>(IShellItem *param_1,IEaselPhodeo **param_2)

{
  CComObject<class_ShellImagePhodeo> *pCVar1;
  long lVar2;
  HRESULT HVar3;
  int iVar4;
  IEaselPhodeo *pIVar5;
  IEaselPhodeo **ppIVar6;
  CComObject<class_ShellImagePhodeo> *local_res18;
  CComObject<class_ShellImagePhodeo> *local_res20;
  
  local_res20 = (CComObject<class_ShellImagePhodeo> *)0x0;
  local_res18 = (CComObject<class_ShellImagePhodeo> *)0x0;
  ppIVar6 = param_2;
  lVar2 = ATL::CComObject<ShellImagePhodeo>::CreateInstance(&local_res18);
  pCVar1 = local_res18;
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  local_res20 = local_res18;
  (**(code **)(*(longlong *)(local_res18 + 0xc0) + 8))();
  if (param_1 == (IShellItem *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  HVar3 = CreateShellItemContainer(param_1,ppIVar6,(undefined8 *)(pCVar1 + 0x68));
  if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar3);
  }
  local_res18 = (CComObject<class_ShellImagePhodeo> *)CONCAT44(local_res18._4_4_,0x40000000);
  iVar4 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,0x40000000,&local_res18);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  *(uint *)(pCVar1 + 0x34) = 2 - (uint)(((ulonglong)local_res18 & 0x40000000) != 0);
  pCVar1[0xd8] = (CComObject<class_ShellImagePhodeo>)0x1;
  if (pCVar1 == (CComObject<class_ShellImagePhodeo> *)0x0) {
    pIVar5 = (IEaselPhodeo *)0x0;
  }
  else {
    pIVar5 = (IEaselPhodeo *)(pCVar1 + 200);
  }
  *param_2 = pIVar5;
  (**(code **)(*(longlong *)pIVar5 + 8))();
  if (pCVar1 != (CComObject<class_ShellImagePhodeo> *)0x0) {
    (**(code **)(*(longlong *)(pCVar1 + 0xc0) + 0x10))();
  }
  return;
}

// ==========================================================================
// DloadAcquireSectionWriteAccess
// Address: 18000e170   Size: 327 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x00018000e279) */
/* WARNING: Enum "SectionFlags": Some values do not have unique names */

void DloadAcquireSectionWriteAccess(void)

{
  uint uVar1;
  code *pcVar2;
  BOOL BVar3;
  IMAGE_SECTION_HEADER *pIVar4;
  LPCVOID lpAddress;
  undefined1 *puVar5;
  SIZE_T dwSize;
  uint uVar6;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  AcquireSRWLockExclusive((PSRWLOCK)&DloadSrwLock);
  puVar5 = auStack_28;
  DloadSectionLockCount = DloadSectionLockCount + 1;
  if (DloadSectionLockCount == 1) {
    pIVar4 = &IMAGE_SECTION_HEADER_180000208;
    for (uVar6 = 0; uVar6 < 8; uVar6 = uVar6 + 1) {
      uVar1 = pIVar4->VirtualAddress;
      if ((uVar1 < 0xb7001) &&
         (dwSize = (SIZE_T)(pIVar4->Misc).PhysicalAddress,
         0xb7000 < uVar1 + (pIVar4->Misc).PhysicalAddress)) {
        lpAddress = (LPCVOID)((ulonglong)uVar1 + 0x180000000);
        if (lpAddress != (LPCVOID)0x0) {
          if (DloadSectionCommitPermanent == 0) {
            DloadSectionCommitPermanent = 1;
            puVar5 = auStack_28;
            if (-1 < (int)pIVar4->Characteristics) {
              pcVar2 = (code *)swi(0x29);
              (*pcVar2)(0x19);
              puVar5 = auStack_20;
            }
            *(undefined8 *)(puVar5 + -8) = 0x18000e2a9;
            DloadMakePermanentImageCommit(lpAddress,dwSize);
          }
          *(undefined8 *)(puVar5 + -8) = 0x18000e24f;
          BVar3 = VirtualProtect(lpAddress,dwSize,4,&DloadSectionOldProtection);
          if (BVar3 == 0) {
            pcVar2 = (code *)swi(0x29);
            (*pcVar2)(0x19);
          }
          goto LAB_18000e262;
        }
        break;
      }
      pIVar4 = pIVar4 + 1;
    }
    DloadSectionOldProtection = 4;
  }
LAB_18000e262:
                    /* WARNING: Could not recover jumptable at 0x00018000e26d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ReleaseSRWLockExclusive((PSRWLOCK)&DloadSrwLock);
  return;
}

// ==========================================================================
// __delayLoadHelper2
// Address: 18000e2d0   Size: 1414 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x00018000e743) */
/* WARNING: Removing unreachable block (ram,0x00018000e81e) */
/* WARNING: Enum "SectionFlags": Some values do not have unique names */

HMODULE __delayLoadHelper2(uint *param_1,longlong *param_2)

{
  uint uVar1;
  code *pcVar2;
  ulonglong uVar3;
  DWORD flNewProtect;
  BOOL BVar4;
  uint uVar5;
  HMODULE pHVar6;
  HMODULE hLibModule;
  HMODULE pHVar7;
  longlong lVar8;
  IMAGE_SECTION_HEADER *pIVar9;
  uint uVar10;
  undefined1 *puVar11;
  undefined1 *puVar12;
  SIZE_T SVar13;
  LPVOID pvVar14;
  uint uVar15;
  ulonglong uVar16;
  longlong *plVar17;
  uint *puVar18;
  uint *local_res8;
  uint local_res10;
  undefined8 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined1 auStack_a0 [24];
  uint local_88 [2];
  uint *puStack_80;
  longlong *local_78;
  LPCSTR pCStack_70;
  ulonglong local_68;
  char *pcStack_60;
  HMODULE local_58;
  HMODULE pHStack_50;
  DWORD local_48;
  
  uVar10 = 0;
  local_48 = 0;
  local_88[0] = 0;
  local_88[1] = 0;
  puStack_80 = (uint *)0x0;
  local_78 = (longlong *)0x0;
  pCStack_70 = (LPCSTR)0x0;
  local_68 = 0;
  pcStack_60 = (char *)0x0;
  local_58 = (HMODULE)0x0;
  pHStack_50 = (HMODULE)0x0;
  local_res8 = param_1;
  AcquireSRWLockExclusive((PSRWLOCK)&DloadSrwLock);
  puVar11 = auStack_a8;
  DloadSectionLockCount = DloadSectionLockCount + 1;
  puVar12 = auStack_a8;
  if (DloadSectionLockCount == 1) {
    pIVar9 = &IMAGE_SECTION_HEADER_180000208;
    for (uVar15 = 0; uVar15 < 8; uVar15 = uVar15 + 1) {
      uVar1 = pIVar9->VirtualAddress;
      if ((uVar1 < 0xb7001) &&
         (SVar13 = (SIZE_T)(pIVar9->Misc).PhysicalAddress,
         0xb7000 < uVar1 + (pIVar9->Misc).PhysicalAddress)) {
        pvVar14 = (LPVOID)((ulonglong)uVar1 + 0x180000000);
        if (pvVar14 != (LPVOID)0x0) {
          if (DloadSectionCommitPermanent == 0) {
            DloadSectionCommitPermanent = 1;
            if (-1 < (int)pIVar9->Characteristics) {
              pcVar2 = (code *)swi(0x29);
              (*pcVar2)(0x19);
              puVar11 = auStack_a0;
            }
            *(undefined8 *)(puVar11 + -8) = 0x18000e5d4;
            DloadMakePermanentImageCommit(pvVar14,SVar13);
          }
          else {
            puVar11 = auStack_a8;
          }
          *(undefined8 *)(puVar11 + -8) = 0x18000e3e8;
          BVar4 = VirtualProtect(pvVar14,SVar13,4,&DloadSectionOldProtection);
          if (BVar4 == 0) {
            pcVar2 = (code *)swi(0x29);
            (*pcVar2)(0x19);
            puVar11 = puVar11 + 8;
          }
          puVar12 = puVar11;
          param_1 = local_res8;
          goto LAB_18000e3f9;
        }
        break;
      }
      pIVar9 = pIVar9 + 1;
    }
    DloadSectionOldProtection = 4;
    puVar12 = auStack_a8;
  }
LAB_18000e3f9:
  *(undefined8 *)(puVar12 + -8) = 0x18000e407;
  ReleaseSRWLockExclusive((PSRWLOCK)&DloadSrwLock);
  pCStack_70 = (LPCSTR)((ulonglong)param_1[1] + 0x180000000);
  plVar17 = (longlong *)((ulonglong)param_1[2] + 0x180000000);
  uVar15 = param_1[5];
  local_res10 = param_1[7];
  local_88[0] = 0x48;
  uVar3 = local_68 >> 0x20;
  local_68 = local_68 & 0xffffffff00000000;
  pcStack_60 = (char *)0x0;
  local_58 = (HMODULE)0x0;
  pHStack_50 = (HMODULE)0x0;
  local_48 = 0;
  puStack_80 = param_1;
  local_78 = param_2;
  if ((*param_1 & 1) == 0) {
    local_res8 = local_88;
    *(undefined8 *)(puVar12 + -8) = 0x18000e6cd;
    DloadReleaseSectionWriteAccess();
                    /* WARNING: Subroutine does not return */
    *(undefined **)(puVar12 + -8) = &UNK_18000e6e3;
    RaiseException(0xc06d0057,0,1,(ULONG_PTR *)&local_res8);
  }
  hLibModule = (HMODULE)*plVar17;
  uVar16 = (longlong)((longlong)param_2 - ((ulonglong)param_1[3] + 0x180000000)) >> 3 & 0xffffffff;
  uVar5 = (uint)(-1 < *(longlong *)((ulonglong)param_1[4] + 0x180000000 + uVar16 * 8));
  local_68 = CONCAT44((int)uVar3,uVar5);
  uVar1 = *(uint *)((ulonglong)param_1[4] + 0x180000000 + uVar16 * 8);
  if (uVar5 == 0) {
    pcStack_60 = (char *)(ulonglong)(uVar1 & 0xffff);
  }
  else {
    pcStack_60 = IMAGE_DOS_HEADER_180000000.e_magic + (ulonglong)uVar1 + 2;
  }
  *(undefined8 *)(puVar12 + -8) = 0x18000e4a6;
  pHVar6 = PhotoBase_DelayLoadHook(0,(longlong)local_88);
  if (pHVar6 != (HMODULE)0x0) goto LAB_18000e4dd;
  if (hLibModule == (HMODULE)0x0) {
    *(undefined8 *)(puVar12 + -8) = 0x18000e658;
    hLibModule = PhotoBase_DelayLoadHook(1,(longlong)local_88);
    if (hLibModule == (HMODULE)0x0) {
      *(undefined8 *)(puVar12 + -8) = 0x18000e717;
      hLibModule = LoadLibraryExA(pCStack_70,(HANDLE)0x0,0);
      if (hLibModule == (HMODULE)0x0) {
        *(undefined8 *)(puVar12 + -8) = 0x18000e72f;
        local_48 = GetLastError();
        local_res8 = local_88;
        *(undefined8 *)(puVar12 + -8) = 0x18000e768;
        DloadReleaseSectionWriteAccess();
                    /* WARNING: Subroutine does not return */
        *(undefined **)(puVar12 + -8) = &UNK_18000e77e;
        RaiseException(0xc06d007e,0,1,(ULONG_PTR *)&local_res8);
      }
    }
    puVar18 = local_res8;
    pHVar7 = (HMODULE)0x0;
    LOCK();
    pHVar6 = (HMODULE)*plVar17;
    if (pHVar6 == (HMODULE)0x0) {
      *plVar17 = (longlong)hLibModule;
    }
    else {
      pHVar7 = pHVar6;
    }
    UNLOCK();
    if (pHVar6 != (HMODULE)0x0) {
      if (hLibModule != (HMODULE)0xffffffffffffffff) {
        *(undefined8 *)(puVar12 + -8) = 0x18000e79c;
        FreeLibrary(hLibModule);
      }
      if (hLibModule != pHVar7) {
        hLibModule = pHVar7;
      }
      goto LAB_18000e4b7;
    }
    if ((hLibModule != (HMODULE)0xffffffffffffffff) && (local_res8[6] != 0)) {
      *(undefined8 *)(puVar12 + -8) = 0x18000e694;
      NewUnloadInfo(local_res8);
    }
  }
  else {
LAB_18000e4b7:
    puVar18 = local_res8;
  }
  *(undefined8 *)(puVar12 + -8) = 0x18000e4cd;
  local_58 = hLibModule;
  pHVar6 = PhotoBase_DelayLoadHook(2,(longlong)local_88);
  if ((pHVar6 == (HMODULE)0x0) &&
     (((((puVar18[5] == 0 || (puVar18[7] == 0)) ||
        (lVar8 = (longlong)hLibModule[0xf].unused,
        *(int *)((longlong)&hLibModule->unused + lVar8) != 0x4550)) ||
       ((*(uint *)((longlong)&hLibModule[2].unused + lVar8) != local_res10 ||
        (hLibModule != *(HMODULE *)((longlong)&hLibModule[0xc].unused + lVar8))))) ||
      (pHVar6 = *(HMODULE *)((ulonglong)uVar15 + 0x180000000 + uVar16 * 8), pHVar6 == (HMODULE)0x0))
     )) {
    *(undefined8 *)(puVar12 + -8) = 0x18000e7f2;
    pHVar6 = (HMODULE)GetProcAddress(hLibModule,pcStack_60);
    if (pHVar6 == (HMODULE)0x0) {
      *(undefined8 *)(puVar12 + -8) = 0x18000e80a;
      local_48 = GetLastError();
      local_res8 = local_88;
      *(undefined8 *)(puVar12 + -8) = 0x18000e843;
      DloadReleaseSectionWriteAccess();
                    /* WARNING: Subroutine does not return */
      *(undefined **)(puVar12 + -8) = &UNK_18000e859;
      RaiseException(0xc06d007f,0,1,(ULONG_PTR *)&local_res8);
    }
  }
  *param_2 = (longlong)pHVar6;
LAB_18000e4dd:
  local_48 = 0;
  *(undefined8 *)(puVar12 + -8) = 0x18000e4f6;
  local_58 = hLibModule;
  pHStack_50 = pHVar6;
  PhotoBase_DelayLoadHook(5,(longlong)local_88);
  local_res8 = (uint *)((ulonglong)local_res8 & 0xffffffff00000000);
  *(undefined8 *)(puVar12 + -8) = 0x18000e517;
  AcquireSRWLockExclusive((PSRWLOCK)&DloadSrwLock);
  flNewProtect = DloadSectionOldProtection;
  DloadSectionLockCount = DloadSectionLockCount + -1;
  if (DloadSectionLockCount == 0) {
    pIVar9 = &IMAGE_SECTION_HEADER_180000208;
    for (; uVar10 < 8; uVar10 = uVar10 + 1) {
      uVar15 = pIVar9->VirtualAddress;
      if ((uVar15 < 0xb7001) &&
         (SVar13 = (SIZE_T)(pIVar9->Misc).PhysicalAddress,
         0xb7000 < uVar15 + (pIVar9->Misc).PhysicalAddress)) {
        pvVar14 = (LPVOID)((ulonglong)uVar15 + 0x180000000);
        if (pvVar14 != (LPVOID)0x0) {
          if (DloadSectionCommitPermanent == 0) {
            DloadSectionCommitPermanent = 1;
            if (-1 < (int)pIVar9->Characteristics) {
              pcVar2 = (code *)swi(0x29);
              (*pcVar2)(0x19);
              puVar12 = puVar12 + 8;
            }
            *(undefined8 *)(puVar12 + -8) = 0x18000e6bb;
            DloadMakePermanentImageCommit(pvVar14,SVar13);
          }
          *(undefined8 *)(puVar12 + -8) = 0x18000e605;
          BVar4 = VirtualProtect(pvVar14,SVar13,flNewProtect,(PDWORD)&local_res8);
          if (BVar4 == 0) {
            pcVar2 = (code *)swi(0x29);
            (*pcVar2)(0x19);
            puVar12 = puVar12 + 8;
          }
          goto LAB_18000e612;
        }
        break;
      }
      pIVar9 = pIVar9 + 1;
    }
    local_res8 = (uint *)CONCAT44(local_res8._4_4_,4);
  }
LAB_18000e612:
  *(undefined8 *)(puVar12 + -8) = 0x18000e620;
  ReleaseSRWLockExclusive((PSRWLOCK)&DloadSrwLock);
  return pHVar6;
}

// ==========================================================================
// PhotoBase_DelayLoadHook
// Address: 18000e890   Size: 225 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

HMODULE PhotoBase_DelayLoadHook(int param_1,longlong param_2)

{
  int iVar1;
  DWORD DVar2;
  HMODULE pHVar3;
  undefined1 auStack_248 [32];
  WCHAR local_228;
  undefined1 local_226 [526];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_248;
  if (param_1 == 1) {
    iVar1 = StrCmpICA(*(LPCSTR *)(param_2 + 0x18),"PhotoBase.dll");
    if (iVar1 == 0) {
      local_228 = L'\0';
      memset(local_226,0,0x206);
      DVar2 = GetModuleFileNameW((HMODULE)&IMAGE_DOS_HEADER_180000000,&local_228,0x104);
      if ((0 < (int)DVar2) && (DVar2 < 0x104)) {
        PathRemoveFileSpecW(&local_228);
        PathAppendW(&local_228,L"PhotoBase.dll");
        pHVar3 = IsolationAwareLoadLibraryW(&local_228);
        return pHVar3;
      }
    }
  }
  return (HMODULE)0x0;
}

// ==========================================================================
// DloadMakePermanentImageCommit
// Address: 18000e980   Size: 197 bytes
// ==========================================================================
void DloadMakePermanentImageCommit(LPCVOID param_1,ulonglong param_2)

{
  code *pcVar1;
  SIZE_T SVar2;
  ulonglong uVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [24];
  _MEMORY_BASIC_INFORMATION local_68;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 uStack_10;
  
  local_68.BaseAddress = (PVOID)0x0;
  local_68.AllocationBase = (PVOID)0x0;
  local_68.AllocationProtect = 0;
  local_68._20_4_ = 0;
  local_68.RegionSize = 0;
  local_68.State = 0;
  local_68.Protect = 0;
  local_68.Type = 0;
  local_68._44_4_ = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  SVar2 = VirtualQuery(param_1,&local_68,0x30);
  puVar6 = auStack_88;
  if (SVar2 == 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(0x19);
    puVar6 = auStack_80;
  }
  if ((puVar6[0x44] & 0x44) != 0) {
    *(undefined8 *)(puVar6 + -8) = 0x18000e9e8;
    GetSystemInfo((LPSYSTEM_INFO)(puVar6 + 0x50));
    uVar8 = (ulonglong)*(uint *)(puVar6 + 0x54);
    puVar7 = (undefined4 *)(-uVar8 & (ulonglong)param_1);
    uVar4 = *(uint *)(puVar6 + 0x54) - 1;
    uVar5 = (((ulonglong)((uVar4 & (uint)param_2) + (uVar4 & (uint)param_1)) - 1) + uVar8) / uVar8 +
            param_2 / uVar8;
    uVar3 = uVar5 & 0xffffffff;
    if ((int)uVar5 != 0) {
      do {
        LOCK();
        *puVar7 = *puVar7;
        UNLOCK();
        puVar7 = (undefined4 *)((longlong)puVar7 + uVar8);
        uVar3 = uVar3 - 1;
      } while (uVar3 != 0);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareLoadLibraryW
// Address: 18000ea50   Size: 417 bytes
// ==========================================================================
HMODULE IsolationAwareLoadLibraryW(LPCWSTR param_1)

{
  bool bVar1;
  bool bVar2;
  DWORD DVar3;
  BOOL BVar4;
  DWORD dwErrCode;
  HMODULE pHVar5;
  undefined8 uVar6;
  ULONG_PTR local_res10;
  
  dwErrCode = 0;
  local_res10 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar2 = false;
    if (WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ != 0) {
      OutputDebugStringA("IsolationAware function called after IsolationAwareCleanup\n");
    }
    if (IsolationAwarePrivateT_SqbjaYRiRY == 0) {
      if (((WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ != 0) ||
          (uVar6 = WinbaseIsolationAwarePrivatetRgzlnPgpgk(), (int)uVar6 != 0)) &&
         (BVar4 = ActivateActCtx(WinbaseIsolationAwarePrivateT_UnPgpgk,&local_res10), BVar4 != 0)) {
        bVar2 = true;
      }
    }
    else {
      bVar2 = true;
    }
    bVar1 = true;
    if (!bVar2) {
      DVar3 = GetLastError();
      if (((DVar3 == 0x78) || (DVar3 == 0x32)) || ((DVar3 == 1 || (DVar3 - 0x7e < 2)))) {
        IsolationAwarePrivateT_SqbjaYRiRY = 1;
        bVar2 = true;
      }
      if (!bVar2) {
        bVar1 = false;
      }
    }
  }
  else {
    bVar1 = true;
  }
  if (bVar1) {
    pHVar5 = LoadLibraryW(param_1);
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (pHVar5 == (HMODULE)0x0) {
        dwErrCode = GetLastError();
      }
      DeactivateActCtx(0,local_res10);
      if (pHVar5 == (HMODULE)0x0) {
        SetLastError(dwErrCode);
      }
    }
  }
  else {
    pHVar5 = (HMODULE)0x0;
  }
  return pHVar5;
}

// ==========================================================================
// DloadReleaseSectionWriteAccess
// Address: 18000ebf8   Size: 324 bytes
// ==========================================================================
/* WARNING: Enum "SectionFlags": Some values do not have unique names */

void DloadReleaseSectionWriteAccess(void)

{
  uint uVar1;
  code *pcVar2;
  DWORD flNewProtect;
  BOOL BVar3;
  IMAGE_SECTION_HEADER *pIVar4;
  SIZE_T dwSize;
  undefined1 *puVar5;
  undefined1 *puVar6;
  LPCVOID lpAddress;
  uint uVar7;
  undefined8 uStack_30;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [24];
  
  AcquireSRWLockExclusive((PSRWLOCK)&DloadSrwLock);
  flNewProtect = DloadSectionOldProtection;
  puVar6 = auStack_28;
  DloadSectionLockCount = DloadSectionLockCount + -1;
  puVar5 = auStack_28;
  if (DloadSectionLockCount == 0) {
    pIVar4 = &IMAGE_SECTION_HEADER_180000208;
    for (uVar7 = 0; puVar5 = auStack_28, uVar7 < 8; uVar7 = uVar7 + 1) {
      uVar1 = pIVar4->VirtualAddress;
      if ((uVar1 < 0xb7001) &&
         (dwSize = (SIZE_T)(pIVar4->Misc).PhysicalAddress,
         0xb7000 < uVar1 + (pIVar4->Misc).PhysicalAddress)) {
        lpAddress = (LPCVOID)((ulonglong)uVar1 + 0x180000000);
        puVar5 = auStack_28;
        if (lpAddress != (LPCVOID)0x0) {
          if (DloadSectionCommitPermanent == 0) {
            DloadSectionCommitPermanent = 1;
            if (-1 < (int)pIVar4->Characteristics) {
              pcVar2 = (code *)swi(0x29);
              (*pcVar2)(0x19);
              puVar6 = auStack_20;
            }
            *(undefined8 *)(puVar6 + -8) = 0x18000ed29;
            DloadMakePermanentImageCommit(lpAddress,dwSize);
          }
          else {
            puVar6 = auStack_28;
          }
          *(undefined8 *)(puVar6 + -8) = 0x18000ecd4;
          BVar3 = VirtualProtect(lpAddress,dwSize,flNewProtect,(PDWORD)(puVar6 + 0x30));
          puVar5 = puVar6;
          if (BVar3 == 0) {
            pcVar2 = (code *)swi(0x29);
            (*pcVar2)(0x19);
            puVar5 = puVar6 + 8;
          }
        }
        break;
      }
      pIVar4 = pIVar4 + 1;
    }
  }
  *(undefined8 *)(puVar5 + -8) = 0x18000eceb;
  ReleaseSRWLockExclusive((PSRWLOCK)&DloadSrwLock);
  return;
}

// ==========================================================================
// InlineIsEqualGUID
// Address: 18000ed50   Size: 39 bytes
// ==========================================================================
undefined8 InlineIsEqualGUID(int *param_1,int *param_2)

{
  if ((((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (param_1[2] == param_2[2])) &&
     (param_1[3] == param_2[3])) {
    return 1;
  }
  return 0;
}

// ==========================================================================
// DllGetClassObject
// Address: 18000f030   Size: 286 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

HRESULT __stdcall DllGetClassObject(IID *rclsid,IID *riid,LPVOID *ppv)

{
  ulong uVar1;
  ulong *puVar2;
  int iVar3;
  IID *pIVar4;
  undefined8 *puVar5;
  
                    /* 0xf030  2  DllGetClassObject */
  if (ppv == (LPVOID *)0x0) {
    iVar3 = -0x7fffbffd;
  }
  else {
    iVar3 = 0;
    *ppv = (LPVOID)0x0;
    pIVar4 = rclsid;
    puVar5 = DAT_1800ae328;
    if (DAT_1800ae328 != (undefined8 *)0x0) {
      while( true ) {
        puVar2 = (ulong *)*puVar5;
        pIVar4 = (IID *)0x0;
        if (puVar2 == (ulong *)0x0) break;
        if ((((puVar5[2] != 0) && (rclsid->Data1 == *puVar2)) &&
            (uVar1._0_2_ = rclsid->Data2, uVar1._2_2_ = rclsid->Data3, uVar1 == puVar2[1])) &&
           ((*(ulong *)rclsid->Data4 == puVar2[2] && (*(ulong *)(rclsid->Data4 + 4) == puVar2[3]))))
        {
          iVar3 = 0;
          if (puVar5[4] == 0) {
            EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ad790);
            iVar3 = 0;
            if (puVar5[4] == 0) {
              iVar3 = (*(code *)puVar5[2])
                                (puVar5[3],&_GUID_00000000_0000_0000_c000_000000000046,puVar5 + 4);
            }
            LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800ad790);
          }
          pIVar4 = (IID *)puVar5[4];
          if (pIVar4 != (IID *)0x0) {
            iVar3 = (*(code *)**(undefined8 **)pIVar4)(pIVar4,riid,ppv);
          }
          break;
        }
        puVar5 = puVar5 + 9;
      }
    }
    if ((*ppv == (LPVOID)0x0) && (iVar3 == 0)) {
      iVar3 = ATL::AtlComModuleGetClassObject((_ATL_COM_MODULE70 *)pIVar4,rclsid,riid,ppv);
    }
  }
  return iVar3;
}

// ==========================================================================
// WICOrientateFrame
// Address: 18001e240   Size: 839 bytes
// Mangled: ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl WICOrientateFrame(struct IWICImagingFactory * __ptr64,struct IWICBitmapDecoder *
   __ptr64,struct IWICBitmapFrameDecode * __ptr64,bool,struct IWICBitmapSource * __ptr64 * __ptr64)
    */

long __cdecl
WICOrientateFrame(IWICImagingFactory *param_1,IWICBitmapDecoder *param_2,
                 IWICBitmapFrameDecode *param_3,bool param_4,IWICBitmapSource **param_5)

{
  IWICBitmapSource **ppIVar1;
  bool bVar2;
  int iVar3;
  code *pcVar4;
  uint uVar5;
  undefined8 uVar6;
  longlong *local_48;
  longlong *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  ppIVar1 = param_5;
  *param_5 = (IWICBitmapSource *)0x0;
  bVar2 = WICIsOrientationSupported(param_2);
  if (!bVar2) {
    *ppIVar1 = (IWICBitmapSource *)param_3;
    pcVar4 = *(code **)(*(longlong *)param_3 + 8);
LAB_18001e56d:
    (*pcVar4)(param_3);
    return 0;
  }
  local_48 = (longlong *)0x0;
  iVar3 = (**(code **)(*(longlong *)param_3 + 0x40))(param_3,&local_48);
  if (iVar3 < 0) {
    *ppIVar1 = (IWICBitmapSource *)param_3;
    pcVar4 = *(code **)(*(longlong *)param_3 + 8);
    goto LAB_18001e56d;
  }
  *ppIVar1 = (IWICBitmapSource *)0x0;
  local_28 = 0;
  local_38 = 0;
  uStack_30 = 0;
  iVar3 = (**(code **)(*local_48 + 0x28))(local_48,L"System.Photo.Orientation",&local_38);
  if (!param_4) {
    if ((iVar3 == -0x7767d0c0) || ((short)local_38 != 0x12)) {
switchD_18001e479_caseD_1:
      uVar6 = 0;
    }
    else {
      if (iVar3 < 0) goto LAB_18001e4b7;
      switch((undefined2)uStack_30) {
      default:
        goto switchD_18001e479_caseD_1;
      case 2:
        uVar6 = 8;
        break;
      case 3:
        uVar6 = 2;
        break;
      case 4:
        uVar6 = 0x10;
        break;
      case 5:
        uVar6 = 0x11;
        break;
      case 6:
        uVar6 = 1;
        break;
      case 7:
        uVar6 = 0x13;
        break;
      case 8:
        uVar6 = 3;
      }
    }
    PropVariantClear((PROPVARIANT *)&local_38);
    param_5 = (IWICBitmapSource **)0x0;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&param_5);
    if (iVar3 < 0) goto LAB_18001e538;
    iVar3 = (**(code **)(*param_5 + 0x40))(param_5,param_3,uVar6);
    goto joined_r0x00018001e513;
  }
  if ((iVar3 == -0x7767d0c0) || ((short)local_38 != 0x12)) {
    PropVariantClear((PROPVARIANT *)&local_38);
    iVar3 = 0;
LAB_18001e437:
    *ppIVar1 = (IWICBitmapSource *)param_3;
    pcVar4 = *(code **)(*(longlong *)param_3 + 8);
  }
  else {
    if (iVar3 < 0) {
LAB_18001e4b7:
      PropVariantClear((PROPVARIANT *)&local_38);
      goto LAB_18001e538;
    }
    switch((undefined2)uStack_30) {
    default:
      PropVariantClear((PROPVARIANT *)&local_38);
      goto LAB_18001e437;
    case 2:
      uVar5 = 8;
      break;
    case 3:
      uVar5 = 2;
      break;
    case 4:
      uVar5 = 0x10;
      break;
    case 5:
      uVar5 = 0x11;
      break;
    case 6:
      uVar5 = 1;
      break;
    case 7:
      uVar5 = 0x13;
      break;
    case 8:
      uVar5 = 3;
    }
    PropVariantClear((PROPVARIANT *)&local_38);
    param_5 = (IWICBitmapSource **)0x0;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&param_5);
    if (iVar3 < 0) goto LAB_18001e538;
    if (((uVar5 & 0x11) == 0) && (uVar5 != 2)) {
      iVar3 = (**(code **)(*param_5 + 0x40))(param_5,param_3,uVar5);
joined_r0x00018001e513:
      if (-1 < iVar3) {
        *ppIVar1 = (IWICBitmapSource *)param_5;
        (**(code **)((longlong)*param_5 + 8))();
      }
    }
    else {
      local_40 = (longlong *)0x0;
      iVar3 = (**(code **)(*(longlong *)param_1 + 0x90))(param_1,param_3,2,&local_40);
      if (-1 < iVar3) {
        iVar3 = (**(code **)(*param_5 + 0x40))(param_5,local_40,uVar5);
        (**(code **)(*local_40 + 0x10))();
        goto joined_r0x00018001e513;
      }
    }
    pcVar4 = *(code **)(*param_5 + 0x10);
    param_3 = (IWICBitmapFrameDecode *)param_5;
  }
  (*pcVar4)(param_3);
LAB_18001e538:
  (**(code **)(*local_48 + 0x10))();
  return iVar3;
}

// ==========================================================================
// WICIsOrientationSupported
// Address: 18001ea04   Size: 240 bytes
// Mangled: ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* bool __cdecl WICIsOrientationSupported(struct IWICBitmapDecoder * __ptr64) */

bool __cdecl WICIsOrientationSupported(IWICBitmapDecoder *param_1)

{
  int iVar1;
  bool bVar2;
  longlong lVar3;
  undefined1 auStack_58 [32];
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 uStack_2c;
  longlong local_28;
  longlong lStack_20;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_58;
  local_38 = 0xfec14e3f;
  uStack_34 = 0x4736427a;
  local_30 = 0xed27e6aa;
  uStack_2c = 0x2293f684;
  local_28 = 0;
  lStack_20 = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(0,&local_28);
  bVar2 = false;
  if (-1 < iVar1) {
    lVar3 = local_28 + -0x4fc5566219e4a5aa;
    if (lVar3 == 0) {
      lVar3 = lStack_20 + -0x57108e025817c0a0;
    }
    if (lVar3 != 0) {
      lVar3 = local_28 + -0x41c438c0f3ff6d0d;
      if (lVar3 == 0) {
        lVar3 = lStack_20 + 0x7b840edbc7e0014f;
      }
      if (lVar3 != 0) {
        lVar3 = local_28 + -0x405b6787e1e62521;
        if (lVar3 == 0) {
          lVar3 = lStack_20 + -0x3f76b515075039a3;
        }
        if (lVar3 != 0) {
          lVar3 = local_28 + -0x433cf19cfe99ce60;
          if (lVar3 == 0) {
            lVar3 = lStack_20 + -0x21caa9efac00aea3;
          }
          if (lVar3 != 0) {
            local_28 = local_28 - CONCAT44(uStack_34,local_38);
            if (local_28 == 0) {
              local_28 = lStack_20 - CONCAT44(uStack_2c,local_30);
            }
            if (local_28 != 0) {
              return false;
            }
          }
        }
      }
    }
    bVar2 = true;
  }
  return bVar2;
}

// ==========================================================================
// DllCanUnloadNow
// Address: 18001fda0   Size: 12 bytes
// ==========================================================================
HRESULT __stdcall DllCanUnloadNow(void)

{
                    /* 0x1fda0  1  DllCanUnloadNow */
  return (HRESULT)(DAT_1800ae2ec != 0);
}

// ==========================================================================
// AtlThunk_FreeData
// Address: 180021948   Size: 294 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void AtlThunk_FreeData(int *param_1)

{
  bool bVar1;
  HMODULE pHVar2;
  code *pcVar3;
  HANDLE hHeap;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if (*(void **)(param_1 + 2) != (void *)0x0) {
    if (*param_1 == 0) {
      if (DAT_1800ae354 == '\0') {
        pHVar2 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
        if ((((pHVar2 == (HMODULE)0x0) ||
             (bVar1 = GetProcAddressSingle(pHVar2,"AtlThunk_AllocateData",&DAT_1800aeb90), !bVar1))
            || (bVar1 = GetProcAddressSingle(pHVar2,"AtlThunk_InitData",&DAT_1800aeb88), !bVar1)) ||
           ((bVar1 = GetProcAddressSingle(pHVar2,"AtlThunk_DataToCode",&DAT_1800aeb80), !bVar1 ||
            (bVar1 = GetProcAddressSingle(pHVar2,"AtlThunk_FreeData",&DAT_1800aeb78), !bVar1))))
        goto LAB_180021a43;
        LOCK();
        UNLOCK();
        DAT_1800ae354 = '\x01';
      }
      pcVar3 = DecodePointer(DAT_1800aeb78);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(*(undefined8 *)(param_1 + 2));
      }
    }
    else {
      __FreeStdCallThunk_cmn(*(void **)(param_1 + 2));
    }
  }
LAB_180021a43:
  hHeap = GetProcessHeap();
  HeapFree(hHeap,0,param_1);
  return;
}

// ==========================================================================
// IsolationAwareCreateWindowExW
// Address: 180023690   Size: 329 bytes
// ==========================================================================
HWND IsolationAwareCreateWindowExW
               (DWORD param_1,LPCWSTR param_2,LPCWSTR param_3,DWORD param_4,int param_5,int param_6,
               int param_7,int param_8,HWND param_9,HMENU param_10,HINSTANCE param_11,
               ULONG_PTR param_12)

{
  bool bVar1;
  DWORD dwErrCode;
  undefined8 uVar2;
  HWND pHVar3;
  
  dwErrCode = 0;
  param_12 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&param_12);
    bVar1 = false;
    if ((int)uVar2 == 0) goto LAB_1800236e3;
  }
  bVar1 = true;
LAB_1800236e3:
  if (bVar1) {
    pHVar3 = CreateWindowExW(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9
                             ,param_10,param_11,(LPVOID)0x0);
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (pHVar3 == (HWND)0x0) {
        dwErrCode = GetLastError();
      }
      DeactivateActCtx(0,param_12);
      if (pHVar3 == (HWND)0x0) {
        SetLastError(dwErrCode);
      }
    }
  }
  else {
    pHVar3 = (HWND)0x0;
  }
  return pHVar3;
}

// ==========================================================================
// GetFileExtensionOrFileName
// Address: 180024200   Size: 451 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void GetFileExtensionOrFileName(longlong *param_1,undefined8 *param_2)

{
  int iVar1;
  LPCITEMIDLIST local_res8;
  longlong *local_res10;
  longlong *local_res18;
  longlong *local_res20;
  
  *param_2 = 0;
  local_res10 = (longlong *)0x0;
  local_res18 = (longlong *)0x0;
  iVar1 = (**(code **)(*param_1 + 0x18))
                    (param_1,0,&BHID_SFUIObject,&_GUID_000214f9_0000_0000_c000_000000000046,
                     &local_res18);
  if (iVar1 < 0) {
    iVar1 = (**(code **)*param_1)(param_1,&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_res10);
    if (local_res18 != (longlong *)0x0) {
      (**(code **)(*local_res18 + 0x10))();
    }
  }
  else {
    local_res8 = (LPCITEMIDLIST)0x0;
    iVar1 = (**(code **)(*local_res18 + 0x20))(local_res18,&local_res8);
    if (iVar1 < 0) {
      CoTaskMemFree(local_res8);
      local_res8 = (LPCITEMIDLIST)0x0;
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res18);
      goto LAB_18002430c;
    }
    if (local_res8 == (LPCITEMIDLIST)0x0) {
      iVar1 = -0x7fffbffb;
    }
    else {
      iVar1 = SHCreateItemFromIDList
                        (local_res8,(IID *)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_res10)
      ;
    }
    CoTaskMemFree(local_res8);
    local_res8 = (LPCITEMIDLIST)0x0;
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
  }
  if (-1 < iVar1) {
    local_res20 = (longlong *)0x0;
    if (local_res10 != (longlong *)0x0) {
      (**(code **)*local_res10)
                (local_res10,&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,&local_res20);
    }
    if (((local_res20 == (longlong *)0x0) ||
        (iVar1 = (**(code **)(*local_res20 + 0x88))(local_res20,&PKEY_ItemType,param_2), iVar1 < 0))
       && (iVar1 = (**(code **)(*local_res10 + 0x28))(local_res10,0x80018001,param_2), iVar1 < 0)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    if (local_res20 != (longlong *)0x0) {
      (**(code **)(*local_res20 + 0x10))();
    }
    if (local_res10 != (longlong *)0x0) {
      (**(code **)(*local_res10 + 0x10))();
    }
    return;
  }
LAB_18002430c:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar1);
}

// ==========================================================================
// IsolationAwarePrivatenPgViNgRzlnPgpgk
// Address: 1800243e0   Size: 161 bytes
// ==========================================================================
undefined8 IsolationAwarePrivatenPgViNgRzlnPgpgk(ULONG_PTR *param_1)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined8 uVar3;
  
  if (WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ != 0) {
    OutputDebugStringA("IsolationAware function called after IsolationAwareCleanup\n");
  }
  if ((IsolationAwarePrivateT_SqbjaYRiRY == 0) &&
     (((WinbaseIsolationAwarePrivateT_SpYRNahcpNYYRQ == 0 &&
       (uVar3 = WinbaseIsolationAwarePrivatetRgzlnPgpgk(), (int)uVar3 == 0)) ||
      (BVar1 = ActivateActCtx(WinbaseIsolationAwarePrivateT_UnPgpgk,param_1), BVar1 == 0)))) {
    DVar2 = GetLastError();
    if ((((DVar2 != 0x78) && (DVar2 != 0x32)) && (DVar2 != 1)) && (1 < DVar2 - 0x7e)) {
      return 0;
    }
    IsolationAwarePrivateT_SqbjaYRiRY = 1;
  }
  return 1;
}

// ==========================================================================
// StringCchCopyW
// Address: 180024664   Size: 105 bytes
// Mangled: ?StringCchCopyW@@YAJPEAG_KPEBG@Z
// ==========================================================================
/* long __cdecl StringCchCopyW(unsigned short * __ptr64,unsigned __int64,unsigned short const *
   __ptr64) */

long __cdecl StringCchCopyW(ushort *param_1,__uint64 param_2,ushort *param_3)

{
  ushort uVar1;
  ushort *puVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (0x7ffffffe < param_2 - 1) {
    if (param_2 != 0) {
      *param_1 = 0;
    }
    return -0x7ff8ffa9;
  }
  lVar3 = 0x7ffffffe - param_2;
  lVar4 = (longlong)param_3 - (longlong)param_1;
  do {
    if ((lVar3 + param_2 == 0) || (uVar1 = *(ushort *)(lVar4 + (longlong)param_1), uVar1 == 0))
    break;
    *param_1 = uVar1;
    param_1 = param_1 + 1;
    param_2 = param_2 - 1;
  } while (param_2 != 0);
  puVar2 = param_1 + -1;
  if (param_2 != 0) {
    puVar2 = param_1;
  }
  *puVar2 = 0;
  return ~-(uint)(param_2 != 0) & 0x8007007a;
}

// ==========================================================================
// WICCreateCachedOrientedBitmapSource
// Address: 180024bf4   Size: 449 bytes
// Mangled: ?WICCreateCachedOrientedBitmapSource@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@PEAUIWICMetadataQueryReader@@PEAPEAU2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl WICCreateCachedOrientedBitmapSource(struct IWICImagingFactory * __ptr64,struct
   IWICBitmapSource * __ptr64,struct IWICMetadataQueryReader * __ptr64,struct IWICBitmapSource *
   __ptr64 * __ptr64) */

long __cdecl
WICCreateCachedOrientedBitmapSource
          (IWICImagingFactory *param_1,IWICBitmapSource *param_2,IWICMetadataQueryReader *param_3,
          IWICBitmapSource **param_4)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  IWICBitmapSource *local_res18;
  longlong *local_res20;
  short local_48 [16];
  
  *param_4 = (IWICBitmapSource *)0x0;
  local_48[8] = 0;
  local_48[9] = 0;
  local_48[10] = 0;
  local_48[0xb] = 0;
  uVar3 = 0;
  local_48[0] = 0;
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_48[4] = 0;
  local_48[5] = 0;
  local_48[6] = 0;
  local_48[7] = 0;
  iVar1 = (**(code **)(*(longlong *)param_3 + 0x28))(param_3,L"System.Photo.Orientation",local_48);
  if ((iVar1 == -0x7767d0c0) || (local_48[0] != 0x12)) {
    iVar1 = 0;
  }
  else if ((-1 < iVar1) && (local_48[4] != 1)) {
    if (local_48[4] == 2) {
      uVar3 = 8;
    }
    else if (local_48[4] == 3) {
      uVar3 = 2;
    }
    else if (local_48[4] == 4) {
      uVar3 = 0x10;
    }
    else if (local_48[4] == 5) {
      uVar3 = 0x11;
    }
    else if (local_48[4] == 6) {
      uVar3 = 1;
    }
    else if (local_48[4] == 7) {
      uVar3 = 0x13;
    }
    else if (local_48[4] == 8) {
      uVar3 = 3;
    }
  }
  PropVariantClear((PROPVARIANT *)local_48);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (uVar3 == 0) {
    *param_4 = param_2;
    pcVar2 = *(code **)(*(longlong *)param_2 + 8);
    goto LAB_180024d9a;
  }
  local_res18 = (IWICBitmapSource *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_res18);
  if (iVar1 < 0) {
    return iVar1;
  }
  if (((uVar3 & 0x11) == 0) && (uVar3 != 2)) {
    iVar1 = (**(code **)(*(longlong *)local_res18 + 0x40))(local_res18,param_2,uVar3);
LAB_180024d78:
    if (-1 < iVar1) {
      *param_4 = local_res18;
      (**(code **)(*(longlong *)local_res18 + 8))();
    }
  }
  else {
    local_res20 = (longlong *)0x0;
    iVar1 = (**(code **)(*(longlong *)param_1 + 0x90))(param_1,param_2,2,&local_res20);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*(longlong *)local_res18 + 0x40))(local_res18,local_res20,uVar3);
      (**(code **)(*local_res20 + 0x10))();
      goto LAB_180024d78;
    }
  }
  pcVar2 = *(code **)(*(longlong *)local_res18 + 0x10);
  param_2 = local_res18;
LAB_180024d9a:
  (*pcVar2)(param_2);
  return iVar1;
}

// ==========================================================================
// memcpy_s
// Address: 180024dc0   Size: 153 bytes
// ==========================================================================
errno_t __cdecl memcpy_s(void *_Dst,rsize_t _DstSize,void *_Src,rsize_t _MaxCount)

{
  errno_t eVar1;
  undefined4 *puVar2;
  
  if (_MaxCount == 0) {
LAB_180024df7:
    eVar1 = 0;
  }
  else {
    if (_Dst == (void *)0x0) {
LAB_180024e0a:
      puVar2 = (undefined4 *)_o__errno();
      *puVar2 = 0x16;
      _invalid_parameter_noinfo();
    }
    else {
      if ((_Src != (void *)0x0) && (_MaxCount <= _DstSize)) {
        memcpy(_Dst,_Src,_MaxCount);
        goto LAB_180024df7;
      }
      memset(_Dst,0,_DstSize);
      if (_Src == (void *)0x0) goto LAB_180024e0a;
      if (_DstSize < _MaxCount) {
        puVar2 = (undefined4 *)_o__errno();
        *puVar2 = 0x22;
        _invalid_parameter_noinfo();
        return 0x22;
      }
    }
    eVar1 = 0x16;
  }
  return eVar1;
}

// ==========================================================================
// WinbaseIsolationAwarePrivatetRgzlnPgpgk
// Address: 1800260bc   Size: 559 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 WinbaseIsolationAwarePrivatetRgzlnPgpgk(void)

{
  BOOL BVar1;
  DWORD DVar2;
  undefined1 auStackY_2f8 [32];
  HMODULE local_2b8;
  ULONG_PTR local_2b0;
  HANDLE local_2a8;
  undefined8 uStack_2a0;
  undefined1 local_298 [40];
  LPCWSTR local_270;
  HMODULE local_268;
  WCHAR local_228 [264];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStackY_2f8;
  local_2a8 = (HANDLE)0x0;
  uStack_2a0 = 0;
  local_2b0 = 0;
  if ((IsolationAwarePrivateT_SqbjaYRiRY == 0) &&
     (WinbaseIsolationAwarePrivateT_UnPgpgk == (HANDLE)0xffffffffffffffff)) {
    BVar1 = QueryActCtxW(0x80000010,&WinbaseIsolationAwarePrivateT_UnPgpgk,(PVOID)0x0,1,&local_2a8,
                         0x10,(SIZE_T *)0x0);
    if (BVar1 == 0) {
      return 0;
    }
    if (local_2a8 == (HANDLE)0x0) {
      local_298._16_8_ = 0;
      local_298._24_8_ = (LPCWSTR)0x0;
      local_270 = (LPCWSTR)0x0;
      local_2b8 = (HMODULE)0x0;
      BVar1 = GetModuleHandleExW(6,(LPCWSTR)&WinbaseIsolationAwarePrivateT_UnPgpgk,&local_2b8);
      if (BVar1 == 0) {
        return 0;
      }
      DVar2 = GetModuleFileNameW(local_2b8,local_228,0x105);
      if (DVar2 == 0) {
        return 0;
      }
      if (0x104 < DVar2) {
        SetLastError(0x6f);
        return 0;
      }
      local_298._0_4_ = 0x38;
      local_298._4_4_ = 0x88;
      local_298._8_8_ = local_228;
      local_298._32_8_ = (LPCWSTR)0x3;
      local_268 = local_2b8;
      local_2a8 = CreateActCtxW((PCACTCTXW)local_298);
      if (local_2a8 == (HANDLE)0xffffffffffffffff) {
        DVar2 = GetLastError();
        if ((1 < DVar2 - 2) && (3 < DVar2 - 0x714)) {
          return 0;
        }
        local_2a8 = (HANDLE)0x0;
      }
    }
    WinbaseIsolationAwarePrivateT_UnPgpgk = local_2a8;
    BVar1 = ActivateActCtx(local_2a8,&local_2b0);
    if (BVar1 != 0) {
      memset(local_298,0,0x70);
      local_298._0_4_ = 0x70;
      BVar1 = FindActCtxSectionStringW
                        (0,(GUID *)0x0,2,L"Comctl32.dll",(PACTCTX_SECTION_KEYED_DATA)local_298);
      if (BVar1 != 0) {
        LoadLibraryW(L"Comctl32.dll");
      }
      DeactivateActCtx(0,local_2b0);
    }
  }
  return 1;
}

// ==========================================================================
// `dynamic_initializer_for_'s_critSecNavBarMetricsDpi''
// Address: 180026820   Size: 32 bytes
// ==========================================================================
void _dynamic_initializer_for__s_critSecNavBarMetricsDpi__(void)

{
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&DAT_1800ae3f0);
  atexit(_dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__);
  return;
}

// ==========================================================================
// WICGetTransformOptionFromMetadata
// Address: 180027cfc   Size: 217 bytes
// Mangled: ?WICGetTransformOptionFromMetadata@@YAJPEAUIWICMetadataQueryReader@@PEAW4WICBitmapTransformOptions@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl WICGetTransformOptionFromMetadata(struct IWICMetadataQueryReader * __ptr64,enum
   WICBitmapTransformOptions * __ptr64) */

long __cdecl
WICGetTransformOptionFromMetadata
          (IWICMetadataQueryReader *param_1,WICBitmapTransformOptions *param_2)

{
  int iVar1;
  short local_28 [16];
  
  *param_2 = 0;
  local_28[8] = 0;
  local_28[9] = 0;
  local_28[10] = 0;
  local_28[0xb] = 0;
  local_28[0] = 0;
  local_28[1] = 0;
  local_28[2] = 0;
  local_28[3] = 0;
  local_28[4] = 0;
  local_28[5] = 0;
  local_28[6] = 0;
  local_28[7] = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(0,L"System.Photo.Orientation",local_28);
  if ((iVar1 == -0x7767d0c0) || (local_28[0] != 0x12)) {
    *param_2 = 0;
    iVar1 = 0;
  }
  else if (-1 < iVar1) {
    if (local_28[4] != 1) {
      if (local_28[4] == 2) {
        *param_2 = 8;
        goto LAB_180027db7;
      }
      if (local_28[4] == 3) {
        *param_2 = 2;
        goto LAB_180027db7;
      }
      if (local_28[4] == 4) {
        *param_2 = 0x10;
        goto LAB_180027db7;
      }
      if (local_28[4] == 5) {
        *param_2 = 0x11;
        goto LAB_180027db7;
      }
      if (local_28[4] == 6) {
        *param_2 = 1;
        goto LAB_180027db7;
      }
      if (local_28[4] == 7) {
        *param_2 = 0x13;
        goto LAB_180027db7;
      }
      if (local_28[4] == 8) {
        *param_2 = 3;
        goto LAB_180027db7;
      }
    }
    *param_2 = 0;
  }
LAB_180027db7:
  PropVariantClear((PROPVARIANT *)local_28);
  return iVar1;
}

// ==========================================================================
// ocslen
// Address: 18002865c   Size: 24 bytes
// Mangled: ?ocslen@@YAHPEBG@Z
// ==========================================================================
/* int __cdecl ocslen(unsigned short const * __ptr64) */

int __cdecl ocslen(ushort *param_1)

{
  longlong lVar1;
  
  if (param_1 == (ushort *)0x0) {
    return 0;
  }
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (param_1[lVar1] != 0);
  return (int)lVar1;
}

// ==========================================================================
// `vector_constructor_iterator'
// Address: 1800291b4   Size: 47 bytes
// Mangled: ??_H@YAXPEAX_K1P6APEAX0@Z@Z
// ==========================================================================
/* void __cdecl `vector constructor iterator'(void * __ptr64,unsigned __int64,unsigned __int64,void
   * __ptr64 (__cdecl*)(void * __ptr64)) */

void __cdecl
_vector_constructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_ptr_void_ptr *param_4)

{
  longlong lVar1;
  
  lVar1 = 10;
  do {
    GdipUtilPrivate::BitmapCache::CacheBitmapData::CacheBitmapData(param_1);
    param_1 = (void *)((longlong)param_1 + 0x10);
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return;
}

// ==========================================================================
// WppCleanupUm
// Address: 1800293b8   Size: 83 bytes
// ==========================================================================
void WppCleanupUm(void)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)WPP_GLOBAL_Control;
  if ((undefined **)WPP_GLOBAL_Control != &WPP_GLOBAL_Control) {
    for (; puVar1 != (undefined8 *)0x0; puVar1 = (undefined8 *)*puVar1) {
      if (puVar1[1] != 0) {
        UnregisterTraceGuids();
        puVar1[1] = 0;
      }
    }
    WPP_GLOBAL_Control = (undefined *)&WPP_GLOBAL_Control;
  }
  return;
}

// ==========================================================================
// operator_delete[]
// Address: 18002a3fc   Size: 7 bytes
// Mangled: ??_V@YAXPEAX@Z
// ==========================================================================
/* void __cdecl operator delete[](void * __ptr64) */

void __cdecl operator_delete__(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00018002a3fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BasePrivate::Delete(param_1);
  return;
}

// ==========================================================================
// EnsureBitmapAndBrush
// Address: 18002c61c   Size: 350 bytes
// ==========================================================================
void EnsureBitmapAndBrush
               (ushort param_1,Ptr<Gdiplus::Bitmap> *param_2,Ptr<Gdiplus::Bitmap> *param_3)

{
  int iVar1;
  uint uVar2;
  Bitmap *pBVar3;
  WrapMode WVar4;
  Bitmap *local_res18;
  TextureBrush *local_res20;
  undefined1 local_28 [12];
  float local_1c;
  
  WVar4 = (WrapMode)param_3;
  if (*(longlong *)param_3 == 0) {
    if (*(longlong *)param_2 == 0) {
      local_res18 = (Bitmap *)0x0;
      pBVar3 = GdipUtil::GdiplusBitmapFromResourceEx
                         ((HINSTANCE__ *)PTR_IMAGE_DOS_HEADER_1800ad720,(ushort *)(ulonglong)param_1
                          ,(ushort *)param_3);
      Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&local_res18,pBVar3);
      pBVar3 = local_res18;
      if (local_res18 == (Bitmap *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7ff8fff2);
      }
      iVar1 = *(int *)&local_res18->field_0x10;
      *(undefined4 *)&local_res18->field_0x10 = 0;
      if (iVar1 != 0) {
        Base::GdiException::GdiException((GdiException *)local_28,iVar1);
                    /* WARNING: Subroutine does not return */
        _CxxThrowException(local_28,(ThrowInfo *)&_TI2_AVGdiException_Base__);
      }
      local_res18 = (Bitmap *)0x0;
      Base::Ptr<Gdiplus::Bitmap>::Attach(param_2,pBVar3);
      Base::Ptr<Gdiplus::Bitmap>::Release((Ptr<Gdiplus::Bitmap> *)&local_res18);
    }
    local_res18 = (Bitmap *)0x0;
    local_28._0_4_ = 0;
    local_28._4_4_ = 0;
    uVar2 = Gdiplus::Image::GetWidth(*(Image **)param_2);
    local_28._8_4_ = (BADTYPE)uVar2;
    uVar2 = Gdiplus::Image::GetHeight(*(Image **)param_2);
    local_1c = (float)uVar2;
    local_res20 = (TextureBrush *)GdipAlloc(0x18);
    pBVar3 = (Bitmap *)0x0;
    if (local_res20 != (TextureBrush *)0x0) {
      pBVar3 = (Bitmap *)
               Gdiplus::TextureBrush::TextureBrush
                         (local_res20,*(Image **)param_2,WVar4,(RectF *)local_28);
    }
    Base::Ptr<Gdiplus::Bitmap>::Attach((Ptr<Gdiplus::Bitmap> *)&local_res18,pBVar3);
    if (local_res18 == (Bitmap *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8fff2);
    }
    iVar1 = *(int *)&local_res18->field_0x10;
    *(undefined4 *)&local_res18->field_0x10 = 0;
    if (iVar1 != 0) {
      Base::GdiException::GdiException((GdiException *)local_28,iVar1);
                    /* WARNING: Subroutine does not return */
      _CxxThrowException(local_28,(ThrowInfo *)&_TI2_AVGdiException_Base__);
    }
    Base::Ptr<Gdiplus::Bitmap>::Attach(param_3,local_res18);
  }
  return;
}

// ==========================================================================
// GetProcAddressAll<AtlThunkData_t_*_(__cdecl*)(void)>
// Address: 18002c790   Size: 198 bytes
// ==========================================================================
PVOID GetProcAddressAll<AtlThunkData_t_*_(__cdecl*)(void)>(void)

{
  bool bVar1;
  PVOID pvVar2;
  HMODULE pHVar3;
  
  if (DAT_1800ae354 != '\0') {
LAB_18002c79f:
                    /* WARNING: Could not recover jumptable at 0x00018002c7ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar2 = DecodePointer(DAT_1800aeb90);
    return pvVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if (pHVar3 != (HMODULE)0x0) {
    bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_1800aeb90);
    if (bVar1) {
      bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_1800aeb88);
      if (bVar1) {
        bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_1800aeb80);
        if (bVar1) {
          bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_1800aeb78);
          if (bVar1) {
            LOCK();
            UNLOCK();
            DAT_1800ae354 = '\x01';
            goto LAB_18002c79f;
          }
        }
      }
    }
  }
  return (PVOID)0x0;
}

// ==========================================================================
// GetProcAddressAll<__int64_(__cdecl*(__cdecl*)(AtlThunkData_t_*))(HWND___*,unsigned_int,unsigned___int64,__int64)>
// Address: 18002c864   Size: 198 bytes
// ==========================================================================
PVOID GetProcAddressAll<__int64_(__cdecl*(__cdecl*)(AtlThunkData_t_*))(HWND___*,unsigned_int,unsigned___int64,__int64)>
                (void)

{
  bool bVar1;
  PVOID pvVar2;
  HMODULE pHVar3;
  
  if (DAT_1800ae354 != '\0') {
LAB_18002c873:
                    /* WARNING: Could not recover jumptable at 0x00018002c87f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar2 = DecodePointer(DAT_1800aeb80);
    return pvVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if (pHVar3 != (HMODULE)0x0) {
    bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_1800aeb90);
    if (bVar1) {
      bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_1800aeb88);
      if (bVar1) {
        bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_1800aeb80);
        if (bVar1) {
          bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_1800aeb78);
          if (bVar1) {
            LOCK();
            UNLOCK();
            DAT_1800ae354 = '\x01';
            goto LAB_18002c873;
          }
        }
      }
    }
  }
  return (PVOID)0x0;
}

// ==========================================================================
// GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*,void_*,unsigned___int64)>
// Address: 18002c938   Size: 198 bytes
// ==========================================================================
PVOID GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*,void_*,unsigned___int64)>(void)

{
  bool bVar1;
  PVOID pvVar2;
  HMODULE pHVar3;
  
  if (DAT_1800ae354 != '\0') {
LAB_18002c947:
                    /* WARNING: Could not recover jumptable at 0x00018002c953. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    pvVar2 = DecodePointer(DAT_1800aeb88);
    return pvVar2;
  }
  pHVar3 = LoadLibraryExA("atlthunk.dll",(HANDLE)0x0,0x800);
  if (pHVar3 != (HMODULE)0x0) {
    bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_AllocateData",&DAT_1800aeb90);
    if (bVar1) {
      bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_InitData",&DAT_1800aeb88);
      if (bVar1) {
        bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_DataToCode",&DAT_1800aeb80);
        if (bVar1) {
          bVar1 = GetProcAddressSingle(pHVar3,"AtlThunk_FreeData",&DAT_1800aeb78);
          if (bVar1) {
            LOCK();
            UNLOCK();
            DAT_1800ae354 = '\x01';
            goto LAB_18002c947;
          }
        }
      }
    }
  }
  return (PVOID)0x0;
}

// ==========================================================================
// MemoryAlloc
// Address: 18002d2d0   Size: 41 bytes
// Mangled: ?MemoryAlloc@@YAPEAX_K@Z
// ==========================================================================
/* void * __ptr64 __cdecl MemoryAlloc(unsigned __int64) */

void * __cdecl MemoryAlloc(__uint64 param_1)

{
  HANDLE hHeap;
  LPVOID pvVar1;
  
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018002d2f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = HeapAlloc(hHeap,0,param_1);
  return pvVar1;
}

// ==========================================================================
// GetBackgroundColor
// Address: 18002e010   Size: 105 bytes
// Mangled: ?GetBackgroundColor@@YAKPEAUHWND__@@@Z
// ==========================================================================
/* unsigned long __cdecl GetBackgroundColor(struct HWND__ * __ptr64) */

ulong __cdecl GetBackgroundColor(HWND__ *param_1)

{
  long lVar1;
  ulong uVar2;
  HTHEME hTheme;
  int iVar3;
  ulong local_res10 [6];
  
  local_res10[0] = 0;
  iVar3 = -0x7ff6cbb8;
  hTheme = OpenThemeData(param_1,L"MediaStyle");
  if (hTheme != (HTHEME)0x0) {
    lVar1 = GetThemeArgb(hTheme,iVar3,local_res10);
    CloseThemeData(hTheme);
    if (-1 < lVar1) {
      return local_res10[0];
    }
  }
  uVar2 = GdipUtil::GetSysGdiplusColor(5,0xff);
  return uVar2;
}

// ==========================================================================
// GetThemeArgb
// Address: 18002e080   Size: 110 bytes
// Mangled: ?GetThemeArgb@@YAJPEAXHPEAK@Z
// ==========================================================================
/* long __cdecl GetThemeArgb(void * __ptr64,int,unsigned long * __ptr64) */

long __cdecl GetThemeArgb(void *param_1,int param_2,ulong *param_3)

{
  HRESULT HVar1;
  COLORREF local_res10 [6];
  
  local_res10[0] = 0;
  HVar1 = GetThemeColor(param_1,0,0,0xeed,local_res10);
  if (-1 < HVar1) {
    *param_3 = ((local_res10[0] & 0xff | 0xffffff00) << 8 | (local_res10[0] & 0xffff) >> 8) << 8 |
               local_res10[0] >> 0x10 & 0xff;
  }
  return HVar1;
}

// ==========================================================================
// IsolationAwareInitCommonControlsEx
// Address: 18002e344   Size: 228 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

ulonglong IsolationAwareInitCommonControlsEx(tagINITCOMMONCONTROLSEX *param_1)

{
  uint uVar1;
  DWORD dwErrCode;
  ulonglong uVar2;
  _func_int_tagINITCOMMONCONTROLSEX_ptr *p_Var3;
  ULONG_PTR local_res10;
  
  p_Var3 = `IsolationAwareInitCommonControlsEx'::__l2::s_pfn;
  uVar1 = 0;
  local_res10 = 0;
  if (((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) ||
     (uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res10), (int)uVar2 != 0)) {
    uVar2 = 1;
  }
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  if (p_Var3 == (_func_int_tagINITCOMMONCONTROLSEX_ptr *)0x0) {
    p_Var3 = (_func_int_tagINITCOMMONCONTROLSEX_ptr *)
             CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("InitCommonControlsEx");
    if (p_Var3 == (_func_int_tagINITCOMMONCONTROLSEX_ptr *)0x0) goto LAB_18002e3c2;
    `IsolationAwareInitCommonControlsEx'::__l2::s_pfn = p_Var3;
  }
  uVar1 = (*p_Var3)(param_1);
LAB_18002e3c2:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (uVar1 != 0) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,local_res10);
    if (uVar1 == 0) {
      SetLastError(dwErrCode);
    }
  }
  return (ulonglong)uVar1;
}

// ==========================================================================
// GetResultFromKnownLastError
// Address: 18002e4dc   Size: 43 bytes
// ==========================================================================
DWORD GetResultFromKnownLastError(void)

{
  DWORD DVar1;
  
  DVar1 = GetLastError();
  if (0 < (int)DVar1) {
    DVar1 = DVar1 & 0xffff | 0x80070000;
  }
  if (-1 < (int)DVar1) {
    DVar1 = 0x80004005;
  }
  return DVar1;
}

// ==========================================================================
// MemoryFree
// Address: 18002ee30   Size: 41 bytes
// Mangled: ?MemoryFree@@YAXPEAX@Z
// ==========================================================================
/* void __cdecl MemoryFree(void * __ptr64) */

void __cdecl MemoryFree(void *param_1)

{
  HANDLE hHeap;
  
  hHeap = GetProcessHeap();
                    /* WARNING: Could not recover jumptable at 0x00018002ee52. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  HeapFree(hHeap,0,param_1);
  return;
}

// ==========================================================================
// CreateShellItemContainer
// Address: 1800305d4   Size: 178 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

HRESULT CreateShellItemContainer(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  HRESULT HVar1;
  longlong *local_res10;
  
  *param_3 = 0;
  local_res10 = (longlong *)0x0;
  HVar1 = SHCoCreateInstance((LPCWSTR)0x0,(CLSID *)&CLSID_FTItemContainer,(IUnknown *)0x0,
                             (IID *)&_GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841,&local_res10);
  if (-1 < HVar1) {
    HVar1 = (**(code **)(*local_res10 + 0x18))(local_res10,param_1,0);
    if (-1 < HVar1) {
      HVar1 = (**(code **)*local_res10)
                        (local_res10,&_GUID_0c904b4a_164a_4d81_92d9_a5fc866f7fb8,param_3);
    }
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x10))();
  }
  return HVar1;
}

// ==========================================================================
// GetViewerTextColor
// Address: 18003083c   Size: 232 bytes
// Mangled: ?GetViewerTextColor@@YAKXZ
// ==========================================================================
/* unsigned long __cdecl GetViewerTextColor(void) */

ulong __cdecl GetViewerTextColor(void)

{
  DWORD DVar1;
  LSTATUS LVar2;
  long lVar3;
  uint uVar4;
  undefined1 hKey [8];
  ulong local_res8 [2];
  undefined1 local_res10 [8];
  CRegKey local_28;
  
  DVar1 = GetSysColor(8);
  local_res8[0] = 0;
  hKey = (undefined1  [8])0x0;
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  local_res10 = (undefined1  [8])0x0;
  uVar4 = ((DVar1 & 0xff | 0xffffff00) << 8 | (DVar1 & 0xffff) >> 8) << 8 | DVar1 >> 0x10 & 0xff;
  local_28.pad_0x0 = (undefined1  [8])0x0;
  LVar2 = RegOpenKeyExW((HKEY)0xffffffff80000001,
                        L"Software\\Microsoft\\Windows Photo Viewer\\Viewer",0,0x2001f,
                        (PHKEY)local_res10);
  if (LVar2 == 0) {
    lVar3 = ATL::CRegKey::Close(&local_28);
    hKey = local_res10;
    local_28.pad_0x0 = local_res10;
    if (lVar3 == 0) {
      lVar3 = ATL::CRegKey::QueryDWORDValue(&local_28,(ushort *)L"TextColor",local_res8);
      if ((lVar3 == 0) && ((char)(local_res8[0] >> 0x18) == -1)) {
        uVar4 = local_res8[0];
      }
    }
  }
  if (hKey != (undefined1  [8])0x0) {
    RegCloseKey((HKEY)hKey);
  }
  return uVar4;
}

// ==========================================================================
// AtlThunk_InitData
// Address: 18003130c   Size: 161 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void AtlThunk_InitData(int *param_1,undefined8 param_2,undefined8 param_3)

{
  undefined2 *lpBaseAddress;
  HANDLE hProcess;
  code *pcVar1;
  
  if ((param_1 != (int *)0x0) &&
     (lpBaseAddress = *(undefined2 **)(param_1 + 2), lpBaseAddress != (undefined2 *)0x0)) {
    if (*param_1 == 0) {
      pcVar1 = GetProcAddressAll<void_(__cdecl*)(AtlThunkData_t_*,void_*,unsigned___int64)>();
      if (pcVar1 != (code *)0x0) {
        (*pcVar1)(*(undefined8 *)(param_1 + 2),param_2,param_3);
      }
    }
    else {
      *lpBaseAddress = 0xb948;
      *(undefined8 *)(lpBaseAddress + 1) = param_3;
      lpBaseAddress[5] = 0xb848;
      *(undefined8 *)(lpBaseAddress + 6) = param_2;
      lpBaseAddress[10] = 0xe0ff;
      hProcess = GetCurrentProcess();
      FlushInstructionCache(hProcess,lpBaseAddress,0x16);
    }
  }
  return;
}

// ==========================================================================
// SetPixPerfSqmEventData
// Address: 1800313b4   Size: 157 bytes
// Mangled: ?SetPixPerfSqmEventData@@YAXKKKKK@Z
// ==========================================================================
/* void __cdecl SetPixPerfSqmEventData(unsigned long,unsigned long,unsigned long,unsigned
   long,unsigned long) */

void __cdecl
SetPixPerfSqmEventData(ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong param_5)

{
  undefined1 auVar1 [8];
  SqmTuple local_28;
  
  local_28.pad_0x0 = (undefined1  [8])0x0;
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  local_28.field_0x18._0_4_ = 0;
  SqmTuple::Add(&local_28,param_2);
  SqmTuple::Add(&local_28,param_3);
  SqmTuple::Add(&local_28,1);
  SqmTuple::Add(&local_28,param_5);
  auVar1 = (undefined1  [8])0x0;
  if (local_28.field_0x8 != 0) {
    auVar1 = local_28.pad_0x0;
  }
  Sqm::SetStreamTimerData(0x948,param_1,(_SQM_STREAM_ENTRY *)auVar1,local_28.field_0x8);
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
  ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>
            ((CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> *)&local_28);
  return;
}

// ==========================================================================
// GetRangedIntRegValue
// Address: 180031670   Size: 226 bytes
// Mangled: ?GetRangedIntRegValue@@YAHPEBG0HHH@Z
// ==========================================================================
/* int __cdecl GetRangedIntRegValue(unsigned short const * __ptr64,unsigned short const *
   __ptr64,int,int,int) */

int __cdecl
GetRangedIntRegValue(ushort *param_1,ushort *param_2,int param_3,int param_4,int param_5)

{
  undefined1 hKey [8];
  LSTATUS LVar1;
  long lVar2;
  ulong local_res18 [4];
  undefined1 local_48 [3] [8];
  CRegKey local_30;
  
  local_res18[0] = 0;
  local_30.pad_0x0 = (undefined1  [8])0x0;
  local_30.field_0x8 = 0;
  local_30.field_0x10 = 0;
  local_48[0] = (undefined1  [8])0x0;
  LVar1 = RegOpenKeyExW((HKEY)0xffffffff80000001,
                        L"Software\\Microsoft\\Windows Photo Viewer\\Viewer",0,0x2001f,
                        (PHKEY)local_48);
  if (LVar1 == 0) {
    lVar2 = ATL::CRegKey::Close(&local_30);
    hKey = local_48[0];
    local_30.pad_0x0 = local_48[0];
    if ((((lVar2 == 0) &&
         (lVar2 = ATL::CRegKey::QueryDWORDValue(&local_30,param_2,local_res18), lVar2 == 0)) &&
        (param_4 <= (int)local_res18[0])) && ((int)local_res18[0] <= param_5)) {
      param_3 = local_res18[0];
    }
    if (hKey != (undefined1  [8])0x0) {
      RegCloseKey((HKEY)hKey);
    }
  }
  return param_3;
}

// ==========================================================================
// IsPending
// Address: 1800318e4   Size: 22 bytes
// Mangled: ?IsPending@@YA_NJ@Z
// ==========================================================================
/* bool __cdecl IsPending(long) */

bool __cdecl IsPending(long param_1)

{
  if ((param_1 == -0x7ffffff6) || (param_1 == -0x7ffbf6ff)) {
    return true;
  }
  return false;
}

// ==========================================================================
// RtlUIntAdd
// Address: 180032410   Size: 22 bytes
// ==========================================================================
uint RtlUIntAdd(uint param_1,int param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1 + param_2;
  uVar2 = 0xffffffff;
  if (uVar1 >= param_1) {
    uVar2 = uVar1;
  }
  *param_3 = uVar2;
  return -(uint)(uVar1 < param_1) & 0xc0000095;
}

// ==========================================================================
// AtlThunk_AllocateData
// Address: 180032c00   Size: 138 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

uint * AtlThunk_AllocateData(void)

{
  HANDLE pvVar1;
  uint *lpMem;
  code *pcVar2;
  void *pvVar3;
  
  pvVar1 = GetProcessHeap();
  lpMem = HeapAlloc(pvVar1,8,0x10);
  if (lpMem != (uint *)0x0) {
    pcVar2 = GetProcAddressAll<AtlThunkData_t_*_(__cdecl*)(void)>();
    *lpMem = (uint)(pcVar2 == (code *)0x0);
    if (pcVar2 == (code *)0x0) {
      pvVar3 = __AllocStdCallThunk_cmn();
    }
    else {
      pvVar3 = (void *)(*pcVar2)();
    }
    *(void **)(lpMem + 2) = pvVar3;
    if (pvVar3 != (void *)0x0) {
      return lpMem;
    }
    pvVar1 = GetProcessHeap();
    HeapFree(pvVar1,0,lpMem);
  }
  return (uint *)0x0;
}

// ==========================================================================
// GetBoolRegValue
// Address: 180033824   Size: 208 bytes
// Mangled: ?GetBoolRegValue@@YA_NPEBG0_N@Z
// ==========================================================================
/* bool __cdecl GetBoolRegValue(unsigned short const * __ptr64,unsigned short const * __ptr64,bool)
    */

bool __cdecl GetBoolRegValue(ushort *param_1,ushort *param_2,bool param_3)

{
  undefined1 hKey [8];
  LSTATUS LVar1;
  long lVar2;
  bool bVar3;
  undefined1 local_res8 [8];
  ulonglong local_res10;
  undefined1 local_res18;
  CRegKey local_28;
  
  bVar3 = false;
  local_res18 = 0;
  local_res10 = (ulonglong)param_2 & 0xffffffff00000000;
  local_28.pad_0x0 = (undefined1  [8])0x0;
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  local_res8 = (undefined1  [8])0x0;
  LVar1 = RegOpenKeyExW((HKEY)0xffffffff80000001,
                        L"Software\\Microsoft\\Windows Photo Viewer\\Viewer",0,0x2001f,
                        (PHKEY)local_res8);
  if (LVar1 == 0) {
    lVar2 = ATL::CRegKey::Close(&local_28);
    hKey = local_res8;
    local_28.pad_0x0 = local_res8;
    if (lVar2 == 0) {
      lVar2 = ATL::CRegKey::QueryDWORDValue
                        (&local_28,(ushort *)L"UseEmbeddedThumbnails",(ulong *)&local_res10);
      if (lVar2 == 0) {
        bVar3 = (int)local_res10 != 0;
        local_res18 = bVar3;
      }
    }
    if (hKey != (undefined1  [8])0x0) {
      RegCloseKey((HKEY)hKey);
    }
  }
  return bVar3;
}

// ==========================================================================
// AtlThunk_DataToCode
// Address: 1800359cc   Size: 73 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

longlong AtlThunk_DataToCode(int *param_1)

{
  code *pcVar1;
  longlong lVar2;
  
  if ((param_1 == (int *)0x0) || (lVar2 = *(longlong *)(param_1 + 2), lVar2 == 0)) {
    lVar2 = 0;
  }
  else if (*param_1 == 0) {
    pcVar1 = GetProcAddressAll<__int64_(__cdecl*(__cdecl*)(AtlThunkData_t_*))(HWND___*,unsigned_int,unsigned___int64,__int64)>
                       ();
    lVar2 = 0;
    if (pcVar1 != (code *)0x0) {
      lVar2 = (*pcVar1)(*(undefined8 *)(param_1 + 2));
    }
  }
  return lVar2;
}

// ==========================================================================
// ocscpy_s
// Address: 180035afc   Size: 46 bytes
// Mangled: ?ocscpy_s@@YA_NPEAG_KPEBG@Z
// ==========================================================================
/* bool __cdecl ocscpy_s(unsigned short * __ptr64,unsigned __int64,unsigned short const * __ptr64)
    */

bool __cdecl ocscpy_s(ushort *param_1,__uint64 param_2,ushort *param_3)

{
  int iVar1;
  errno_t eVar2;
  
  iVar1 = ocslen(param_3);
  eVar2 = memcpy_s(param_1,0x414,param_3,(longlong)(iVar1 + 1) * 2);
  return eVar2 == 0;
}

// ==========================================================================
// StringCopyWorkerW
// Address: 1800360f8   Size: 74 bytes
// ==========================================================================
HRESULT __stdcall
StringCopyWorkerW(STRSAFE_LPWSTR pszDest,size_t cchDest,size_t *pcchNewDestLength,
                 STRSAFE_PCNZWCH pszSrc,size_t cchToCopy)

{
  wchar_t wVar1;
  HRESULT HVar2;
  longlong lVar3;
  
  HVar2 = 0;
  if (cchDest != 0) {
    lVar3 = (longlong)pszSrc - (longlong)pszDest;
    do {
      if (cchToCopy == 0) goto LAB_18003613d;
      wVar1 = *(wchar_t *)(lVar3 + (longlong)pszDest);
      if (wVar1 == L'\0') break;
      *pszDest = wVar1;
      cchToCopy = cchToCopy - 1;
      pszDest = pszDest + 1;
      cchDest = cchDest - 1;
    } while (cchDest != 0);
    if (cchDest != 0) goto LAB_18003613d;
  }
  pszDest = pszDest + -1;
  HVar2 = -0x7ff8ff86;
LAB_18003613d:
  *pszDest = L'\0';
  return HVar2;
}

// ==========================================================================
// initialize_legacy_wide_specifiers
// Address: 180036930   Size: 29 bytes
// ==========================================================================
undefined8 initialize_legacy_wide_specifiers(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 4;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 2;
  return 0;
}

// ==========================================================================
// __local_stdio_printf_options
// Address: 180036954   Size: 8 bytes
// ==========================================================================
__uint64 * __local_stdio_printf_options(void)

{
  return &`__local_stdio_printf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// __local_stdio_scanf_options
// Address: 180036964   Size: 8 bytes
// ==========================================================================
__uint64 * __local_stdio_scanf_options(void)

{
  return &`__local_stdio_scanf_options'::__l2::_OptionsStorage;
}

// ==========================================================================
// initialize_msvcrt_compatibility
// Address: 180036980   Size: 29 bytes
// ==========================================================================
undefined8 initialize_msvcrt_compatibility(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 0x18;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 4;
  return 0;
}

// ==========================================================================
// dllmain_crt_dispatch
// Address: 1800369b0   Size: 80 bytes
// ==========================================================================
ulonglong dllmain_crt_dispatch(undefined8 param_1,int param_2,longlong param_3)

{
  byte bVar1;
  undefined1 uVar2;
  ulonglong uVar3;
  undefined7 extraout_var;
  
  if (param_2 == 0) {
    uVar2 = dllmain_crt_process_detach(CONCAT71((int7)((ulonglong)param_1 >> 8),param_3 != 0));
    return CONCAT71(extraout_var,uVar2);
  }
  if (param_2 == 1) {
    uVar3 = dllmain_crt_process_attach(param_1,param_3);
    return uVar3;
  }
  if (param_2 == 2) {
    bVar1 = __scrt_dllmain_crt_thread_attach();
  }
  else {
    if (param_2 != 3) {
      return 1;
    }
    bVar1 = __scrt_dllmain_crt_thread_detach();
  }
  return (ulonglong)bVar1;
}

// ==========================================================================
// dllmain_crt_process_attach
// Address: 180036a08   Size: 271 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8 dllmain_crt_process_attach(undefined8 param_1,undefined8 param_2)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  
  lVar4 = __scrt_initialize_crt(0);
  if ((char)lVar4 != '\0') {
    uVar5 = __scrt_acquire_startup_lock();
    bVar1 = true;
    if (__scrt_current_native_startup_state != 0) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(7);
    }
    __scrt_current_native_startup_state = 1;
    bVar2 = __scrt_dllmain_before_initialize_c();
    if (bVar2) {
      _RTC_Initialize();
      __scrt_initialize_type_info();
      __scrt_initialize_default_local_stdio_options();
      iVar3 = _initterm_e(&__xi_a,&__xi_z);
      if ((iVar3 == 0) && (uVar6 = __scrt_dllmain_after_initialize_c(), (char)uVar6 != '\0')) {
        _initterm(&__xc_a,&__xc_z);
        __scrt_current_native_startup_state = 2;
        bVar1 = false;
      }
    }
    __scrt_release_startup_lock((char)uVar5);
    if (!bVar1) {
      plVar7 = (longlong *)__scrt_get_dyn_tls_init_callback();
      if ((*plVar7 != 0) &&
         (uVar8 = __scrt_is_nonwritable_in_current_image((longlong)plVar7), (char)uVar8 != '\0')) {
        (*(code *)*plVar7)(param_1,2,param_2);
      }
      DAT_1800adb90 = DAT_1800adb90 + 1;
      return 1;
    }
  }
  return 0;
}

// ==========================================================================
// dllmain_crt_process_detach
// Address: 180036b20   Size: 125 bytes
// ==========================================================================
undefined1 dllmain_crt_process_detach(undefined8 param_1)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined7 uVar3;
  
  uVar1 = (undefined1)param_1;
  if (DAT_1800adb90 < 1) {
    uVar1 = 0;
  }
  else {
    DAT_1800adb90 = DAT_1800adb90 + -1;
    uVar2 = __scrt_acquire_startup_lock();
    if (__scrt_current_native_startup_state != 2) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(7);
    }
    __scrt_dllmain_uninitialize_c();
    __scrt_uninitialize_type_info();
    _RTC_Terminate();
    __scrt_current_native_startup_state = 0;
    uVar3 = (undefined7)((ulonglong)param_1 >> 8);
    __scrt_release_startup_lock((char)uVar2);
    uVar1 = __scrt_uninitialize_crt(CONCAT71(uVar3,uVar1),'\0');
    __scrt_dllmain_uninitialize_critical();
  }
  return uVar1;
}

// ==========================================================================
// dllmain_dispatch
// Address: 180036ba8   Size: 298 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Removing unreachable block (ram,0x000180036c6b) */
/* WARNING: Removing unreachable block (ram,0x000180036bfb) */
/* WARNING: Removing unreachable block (ram,0x000180036cad) */

ulonglong dllmain_dispatch(CAppModule *param_1,uint param_2,HINSTANCE__ *param_3,_GUID *param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  if ((param_2 == 0) && (DAT_1800adb90 < 1)) {
    return 0;
  }
  if (param_2 - 1 < 2) {
    uVar1 = dllmain_crt_dispatch(param_1,param_2,(longlong)param_3);
    if ((int)uVar1 == 0) {
      return uVar1 & 0xffffffff;
    }
  }
  uVar1 = DllMain(param_1,(_ATL_OBJMAP_ENTRY30 *)(ulonglong)param_2,param_3,param_4);
  uVar2 = uVar1 & 0xffffffff;
  if ((param_2 == 1) && ((int)uVar1 == 0)) {
    DllMain(param_1,(_ATL_OBJMAP_ENTRY30 *)0x0,param_3,param_4);
    dllmain_crt_dispatch(param_1,0,(longlong)param_3);
  }
  if ((param_2 == 0) || (param_2 == 3)) {
    uVar1 = dllmain_crt_dispatch(param_1,param_2,(longlong)param_3);
    uVar2 = uVar1 & 0xffffffff;
    if ((int)uVar1 != 0) {
      uVar2 = 1;
    }
  }
  return uVar2;
}

// ==========================================================================
// entry
// Address: 180036ce0   Size: 61 bytes
// ==========================================================================
void entry(CAppModule *param_1,uint param_2,HINSTANCE__ *param_3,_GUID *param_4)

{
  if (param_2 == 1) {
    __security_init_cookie();
  }
  dllmain_dispatch(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// __security_check_cookie
// Address: 180036d30   Size: 30 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void __cdecl __security_check_cookie(uintptr_t _StackCookie)

{
  if ((_StackCookie != __security_cookie) || ((short)(_StackCookie >> 0x30) != 0)) {
                    /* WARNING: Subroutine does not return */
    __report_gsfailure(_StackCookie);
  }
  return;
}

// ==========================================================================
// operator_delete[]
// Address: 180036d54   Size: 5 bytes
// Mangled: ??_V@YAXPEAX_K@Z
// ==========================================================================
/* void __cdecl operator delete[](void * __ptr64,unsigned __int64) */

void __cdecl operator_delete__(void *param_1,__uint64 param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00018002a3fc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BasePrivate::Delete(param_1);
  return;
}

// ==========================================================================
// `eh_vector_destructor_iterator'
// Address: 180036d60   Size: 103 bytes
// Mangled: ??_M@YAXPEAX_K1P6AX0@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl `eh vector destructor iterator'(void * __ptr64,unsigned __int64,unsigned
   __int64,void (__cdecl*)(void * __ptr64)) */

void __cdecl
_eh_vector_destructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4)

{
  void *pvVar1;
  
  pvVar1 = (void *)(param_2 * param_3 + (longlong)param_1);
  while( true ) {
    if (param_3 == 0) break;
    pvVar1 = (void *)((longlong)pvVar1 - param_2);
    (*param_4)(pvVar1);
    param_3 = param_3 - 1;
  }
  return;
}

// ==========================================================================
// __ArrayUnwind
// Address: 180036dd0   Size: 96 bytes
// Mangled: ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl __ArrayUnwind(void * __ptr64,unsigned __int64,unsigned __int64,void (__cdecl*)(void
   * __ptr64)) */

void __cdecl
__ArrayUnwind(void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4)

{
  __uint64 _Var1;
  
  for (_Var1 = 0; _Var1 != param_3; _Var1 = _Var1 + 1) {
    param_1 = (void *)((longlong)param_1 - param_2);
    (*param_4)(param_1);
  }
  return;
}

// ==========================================================================
// __raise_securityfailure
// Address: 180036e38   Size: 52 bytes
// ==========================================================================
void __raise_securityfailure(_EXCEPTION_POINTERS *param_1)

{
  HANDLE pvVar1;
  
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  UnhandledExceptionFilter(param_1);
  pvVar1 = GetCurrentProcess();
                    /* WARNING: Could not recover jumptable at 0x000180036e65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  TerminateProcess(pvVar1,0xc0000409);
  return;
}

// ==========================================================================
// __report_gsfailure
// Address: 180036e80   Size: 210 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl __report_gsfailure(uintptr_t _StackCookie)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_38 [8];
  undefined1 auStack_30 [48];
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar3 = auStack_38;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(2);
    puVar3 = auStack_30;
  }
  *(undefined8 *)(puVar3 + -8) = 0x180036eab;
  capture_previous_context((PCONTEXT)&DAT_1800adc40);
  _DAT_1800adbb0 = *(undefined8 *)(puVar3 + 0x38);
  _DAT_1800adcd8 = puVar3 + 0x40;
  _DAT_1800adcc0 = *(undefined8 *)(puVar3 + 0x40);
  _DAT_1800adba0 = 0xc0000409;
  _DAT_1800adba4 = 1;
  _DAT_1800adbb8 = 1;
  DAT_1800adbc0 = 2;
  *(undefined8 *)(puVar3 + 0x20) = __security_cookie;
  *(undefined8 *)(puVar3 + 0x28) = __security_cookie_complement;
  *(undefined8 *)(puVar3 + -8) = 0x180036f4d;
  DAT_1800add38 = _DAT_1800adbb0;
  __raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_18008c2a8);
  return;
}

// ==========================================================================
// __report_rangecheckfailure
// Address: 180036f58   Size: 19 bytes
// ==========================================================================
void __report_rangecheckfailure(void)

{
  __report_securityfailure(8);
  return;
}

// ==========================================================================
// __report_securityfailure
// Address: 180036f74   Size: 156 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __report_securityfailure(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  undefined1 *puVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [32];
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar3 = auStack_28;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar3 = auStack_20;
  }
  *(undefined8 *)(puVar3 + -8) = 0x180036f9f;
  capture_current_context((PCONTEXT)&DAT_1800adc40);
  _DAT_1800adbb0 = *(undefined8 *)(puVar3 + 0x28);
  _DAT_1800adcd8 = puVar3 + 0x30;
  _DAT_1800adba0 = 0xc0000409;
  _DAT_1800adba4 = 1;
  _DAT_1800adbb8 = 1;
  DAT_1800adbc0 = (ulonglong)*(uint *)(puVar3 + 0x30);
  *(undefined8 *)(puVar3 + -8) = 0x18003700b;
  DAT_1800add38 = _DAT_1800adbb0;
  __raise_securityfailure((_EXCEPTION_POINTERS *)&PTR_DAT_18008c2a8);
  return;
}

// ==========================================================================
// capture_current_context
// Address: 180037018   Size: 126 bytes
// ==========================================================================
void capture_current_context(PCONTEXT param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  ulonglong local_res8 [2];
  PVOID local_res18;
  
  local_res8[1] = 0;
  local_res8[0] = 0;
  local_res18 = (PVOID)0x0;
  RtlCaptureContext();
  ControlPc = param_1->Rip;
  FunctionEntry = RtlLookupFunctionEntry(ControlPc,local_res8,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    RtlVirtualUnwind(0,local_res8[0],ControlPc,FunctionEntry,param_1,&local_res18,local_res8 + 1,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
  }
  return;
}

// ==========================================================================
// capture_previous_context
// Address: 18003709c   Size: 131 bytes
// ==========================================================================
void capture_previous_context(PCONTEXT param_1)

{
  DWORD64 ControlPc;
  PRUNTIME_FUNCTION FunctionEntry;
  int iVar1;
  ulonglong local_res8 [2];
  PVOID local_res18 [2];
  
  local_res8[1] = 0;
  local_res8[0] = 0;
  local_res18[0] = (PVOID)0x0;
  RtlCaptureContext();
  ControlPc = param_1->Rip;
  iVar1 = 0;
  do {
    FunctionEntry = RtlLookupFunctionEntry(ControlPc,local_res8,(PUNWIND_HISTORY_TABLE)0x0);
    if (FunctionEntry == (PRUNTIME_FUNCTION)0x0) {
      return;
    }
    RtlVirtualUnwind(0,local_res8[0],ControlPc,FunctionEntry,param_1,local_res18,local_res8 + 1,
                     (PKNONVOLATILE_CONTEXT_POINTERS)0x0);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 2);
  return;
}

// ==========================================================================
// __scrt_acquire_startup_lock
// Address: 180037128   Size: 57 bytes
// ==========================================================================
ulonglong __scrt_acquire_startup_lock(void)

{
  bool bVar1;
  undefined7 extraout_var;
  void *pvVar2;
  ulonglong uVar3;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  pvVar2 = (void *)CONCAT71(extraout_var,bVar1);
  if ((int)pvVar2 == 0) {
LAB_180037156:
    uVar3 = (ulonglong)pvVar2 & 0xffffffffffffff00;
  }
  else {
    do {
      pvVar2 = (void *)0x0;
      LOCK();
      bVar1 = __scrt_native_startup_lock == (void *)0x0;
      if (bVar1) {
        __scrt_native_startup_lock = StackBase;
      }
      else {
        pvVar2 = __scrt_native_startup_lock;
      }
      UNLOCK();
      if (bVar1) goto LAB_180037156;
    } while (StackBase != pvVar2);
    uVar3 = CONCAT71((int7)((ulonglong)pvVar2 >> 8),1);
  }
  return uVar3;
}

// ==========================================================================
// __scrt_dllmain_after_initialize_c
// Address: 180037168   Size: 52 bytes
// ==========================================================================
undefined8 __scrt_dllmain_after_initialize_c(void)

{
  bool bVar1;
  undefined7 extraout_var;
  undefined8 uVar2;
  ulonglong uVar3;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((int)CONCAT71(extraout_var,bVar1) == 0) {
    uVar3 = _get_startup_argv_mode();
    uVar3 = _configure_narrow_argv(uVar3 & 0xffffffff);
    if ((int)uVar3 != 0) {
      return uVar3 & 0xffffffffffffff00;
    }
    uVar2 = _o__initialize_narrow_environment();
  }
  else {
    uVar2 = __isa_available_init();
  }
  return CONCAT71((int7)((ulonglong)uVar2 >> 8),1);
}

// ==========================================================================
// __scrt_dllmain_before_initialize_c
// Address: 1800371a4   Size: 21 bytes
// ==========================================================================
bool __scrt_dllmain_before_initialize_c(void)

{
  undefined8 uVar1;
  
  uVar1 = __scrt_initialize_onexit_tables(0);
  return (char)uVar1 != '\0';
}

// ==========================================================================
// __scrt_dllmain_crt_thread_attach
// Address: 1800371c0   Size: 40 bytes
// ==========================================================================
undefined1 __scrt_dllmain_crt_thread_attach(void)

{
  char cVar1;
  
  cVar1 = __scrt_stub_for_acrt_thread_attach();
  if (cVar1 != '\0') {
    cVar1 = __scrt_stub_for_acrt_thread_attach();
    if (cVar1 != '\0') {
      return 1;
    }
    __scrt_stub_for_acrt_thread_attach();
  }
  return 0;
}

// ==========================================================================
// __scrt_dllmain_crt_thread_detach
// Address: 1800371f0   Size: 21 bytes
// ==========================================================================
undefined1 __scrt_dllmain_crt_thread_detach(void)

{
  __scrt_stub_for_acrt_thread_attach();
  __scrt_stub_for_acrt_thread_attach();
  return 1;
}

// ==========================================================================
// __scrt_dllmain_exception_filter
// Address: 18003720c   Size: 95 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void __scrt_dllmain_exception_filter
               (undefined8 param_1,int param_2,undefined8 param_3,undefined *param_4,
               undefined4 param_5,undefined8 param_6)

{
  bool bVar1;
  undefined7 extraout_var;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if (((int)CONCAT71(extraout_var,bVar1) == 0) && (param_2 == 1)) {
    (*(code *)param_4)(param_1,0,param_3);
  }
  _o__seh_filter_dll(param_5,param_6);
  return;
}

// ==========================================================================
// __scrt_dllmain_uninitialize_c
// Address: 180037274   Size: 48 bytes
// ==========================================================================
void __scrt_dllmain_uninitialize_c(void)

{
  bool bVar1;
  undefined7 extraout_var;
  undefined8 uVar2;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((int)CONCAT71(extraout_var,bVar1) != 0) {
    _execute_onexit_table(&DAT_1800ae120);
    return;
  }
  uVar2 = _is_c_termination_complete();
  if ((int)uVar2 == 0) {
    _cexit();
  }
  return;
}

// ==========================================================================
// __scrt_dllmain_uninitialize_critical
// Address: 1800372ac   Size: 20 bytes
// ==========================================================================
void __scrt_dllmain_uninitialize_critical(void)

{
  __scrt_stub_for_acrt_thread_attach();
  __scrt_stub_for_acrt_thread_attach();
  return;
}

// ==========================================================================
// __scrt_initialize_crt
// Address: 1800372c8   Size: 58 bytes
// ==========================================================================
longlong __scrt_initialize_crt(int param_1)

{
  char cVar1;
  uint7 extraout_var;
  uint7 uVar2;
  undefined7 extraout_var_00;
  uint7 extraout_var_01;
  
  if (param_1 == 0) {
    DAT_1800ae151 = 1;
  }
  __isa_available_init();
  cVar1 = __scrt_stub_for_acrt_thread_attach();
  uVar2 = extraout_var;
  if (cVar1 != '\0') {
    cVar1 = __scrt_stub_for_acrt_thread_attach();
    if (cVar1 != '\0') {
      return CONCAT71(extraout_var_00,1);
    }
    __scrt_stub_for_acrt_thread_attach();
    uVar2 = extraout_var_01;
  }
  return (ulonglong)uVar2 << 8;
}

// ==========================================================================
// __scrt_initialize_onexit_tables
// Address: 180037308   Size: 138 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __scrt_initialize_onexit_tables(uint param_1)

{
  bool bVar1;
  ulonglong in_RAX;
  undefined7 extraout_var;
  
  if (DAT_1800ae150 == '\0') {
    if (1 < param_1) {
                    /* WARNING: Subroutine does not return */
      __scrt_fastfail(5);
    }
    bVar1 = __scrt_is_ucrt_dll_in_use();
    if (((int)CONCAT71(extraout_var,bVar1) == 0) || (param_1 != 0)) {
      in_RAX = 0xffffffffffffffff;
      DAT_1800ae120 = 0xffffffffffffffff;
      uRam00000001800ae128 = 0xffffffffffffffff;
      _DAT_1800ae130 = 0xffffffffffffffff;
      _DAT_1800ae138 = 0xffffffffffffffff;
      uRam00000001800ae140 = 0xffffffffffffffff;
      _DAT_1800ae148 = 0xffffffffffffffff;
    }
    else {
      in_RAX = _initialize_onexit_table(&DAT_1800ae120);
      if (((int)in_RAX != 0) ||
         (in_RAX = _initialize_onexit_table(&DAT_1800ae138), (int)in_RAX != 0)) {
        return in_RAX & 0xffffffffffffff00;
      }
    }
    DAT_1800ae150 = '\x01';
  }
  return CONCAT71((int7)(in_RAX >> 8),1);
}

// ==========================================================================
// __scrt_is_nonwritable_in_current_image
// Address: 18003739c   Size: 150 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x000180037429) */
/* WARNING: Enum "SectionFlags": Some values do not have unique names */

ulonglong __scrt_is_nonwritable_in_current_image(longlong param_1)

{
  ulonglong uVar1;
  uint7 uVar2;
  IMAGE_SECTION_HEADER *pIVar3;
  
  uVar1 = 0;
  for (pIVar3 = &IMAGE_SECTION_HEADER_180000208; pIVar3 != (IMAGE_SECTION_HEADER *)&DAT_180000348;
      pIVar3 = pIVar3 + 1) {
    if (((ulonglong)(uint)pIVar3->VirtualAddress <= param_1 - 0x180000000U) &&
       (uVar1 = (ulonglong)((pIVar3->Misc).PhysicalAddress + pIVar3->VirtualAddress),
       param_1 - 0x180000000U < uVar1)) goto LAB_180037412;
  }
  pIVar3 = (IMAGE_SECTION_HEADER *)0x0;
LAB_180037412:
  if (pIVar3 == (IMAGE_SECTION_HEADER *)0x0) {
    uVar1 = uVar1 & 0xffffffffffffff00;
  }
  else {
    uVar2 = (uint7)(uVar1 >> 8);
    if ((int)pIVar3->Characteristics < 0) {
      uVar1 = (ulonglong)uVar2 << 8;
    }
    else {
      uVar1 = CONCAT71(uVar2,1);
    }
  }
  return uVar1;
}

// ==========================================================================
// __scrt_release_startup_lock
// Address: 18003743c   Size: 36 bytes
// ==========================================================================
void __scrt_release_startup_lock(char param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  
  bVar1 = __scrt_is_ucrt_dll_in_use();
  if ((CONCAT31(extraout_var,bVar1) != 0) && (param_1 == '\0')) {
    LOCK();
    __scrt_native_startup_lock = 0;
    UNLOCK();
  }
  return;
}

// ==========================================================================
// __scrt_uninitialize_crt
// Address: 180037468   Size: 41 bytes
// ==========================================================================
undefined1 __scrt_uninitialize_crt(undefined8 param_1,char param_2)

{
  if ((DAT_1800ae151 == '\0') || (param_2 == '\0')) {
    __scrt_stub_for_acrt_thread_attach();
    __scrt_stub_for_acrt_thread_attach();
  }
  return 1;
}

// ==========================================================================
// _onexit
// Address: 180037498   Size: 58 bytes
// ==========================================================================
_onexit_t __cdecl _onexit(_onexit_t _Func)

{
  int iVar1;
  _onexit_t p_Var2;
  
  if (DAT_1800ae120 == -1) {
    iVar1 = _crt_atexit();
  }
  else {
    iVar1 = _o__register_onexit_function(&DAT_1800ae120);
  }
  p_Var2 = (_onexit_t)0x0;
  if (iVar1 == 0) {
    p_Var2 = _Func;
  }
  return p_Var2;
}

// ==========================================================================
// atexit
// Address: 1800374d8   Size: 23 bytes
// ==========================================================================
int __cdecl atexit(_func_5014 *param_1)

{
  _onexit_t p_Var1;
  
  p_Var1 = _onexit((_onexit_t)param_1);
  return (p_Var1 != (_onexit_t)0x0) - 1;
}

// ==========================================================================
// __security_init_cookie
// Address: 1800374f8   Size: 177 bytes
// ==========================================================================
void __cdecl __security_init_cookie(void)

{
  DWORD DVar1;
  LARGE_INTEGER local_res8;
  _FILETIME local_res10;
  _FILETIME local_18 [2];
  
  if (__security_cookie == 0x2b992ddfa232) {
    local_res10.dwLowDateTime = 0;
    local_res10.dwHighDateTime = 0;
    local_res8.QuadPart = 0;
    GetSystemTimeAsFileTime(&local_res10);
    local_18[0] = local_res10;
    DVar1 = GetCurrentThreadId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    DVar1 = GetCurrentProcessId();
    local_18[0] = (_FILETIME)((ulonglong)local_18[0] ^ (ulonglong)DVar1);
    QueryPerformanceCounter(&local_res8);
    __security_cookie =
         (local_res8.QuadPart << 0x20 ^ local_res8.QuadPart ^ (ulonglong)local_18[0] ^
         (ulonglong)local_18) & 0xffffffffffff;
    if (__security_cookie == 0x2b992ddfa232) {
      __security_cookie = 0x2b992ddfa233;
    }
  }
  __security_cookie_complement = ~__security_cookie;
  return;
}

// ==========================================================================
// __scrt_initialize_type_info
// Address: 1800375b0   Size: 14 bytes
// Mangled: ?__scrt_initialize_type_info@@YAXXZ
// ==========================================================================
/* void __cdecl __scrt_initialize_type_info(void) */

void __cdecl __scrt_initialize_type_info(void)

{
                    /* WARNING: Could not recover jumptable at 0x0001800375b7. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  InitializeSListHead(&__type_info_root_node);
  return;
}

// ==========================================================================
// __scrt_uninitialize_type_info
// Address: 1800375c4   Size: 12 bytes
// Mangled: ?__scrt_uninitialize_type_info@@YAXXZ
// ==========================================================================
/* void __cdecl __scrt_uninitialize_type_info(void) */

void __cdecl __scrt_uninitialize_type_info(void)

{
  __std_type_info_destroy_list(&__type_info_root_node);
  return;
}

// ==========================================================================
// __scrt_initialize_default_local_stdio_options
// Address: 1800375d8   Size: 27 bytes
// ==========================================================================
void __scrt_initialize_default_local_stdio_options(void)

{
  __uint64 *p_Var1;
  
  p_Var1 = __local_stdio_printf_options();
  *p_Var1 = *p_Var1 | 0x24;
  p_Var1 = __local_stdio_scanf_options();
  *p_Var1 = *p_Var1 | 2;
  return;
}

// ==========================================================================
// __scrt_get_dyn_tls_init_callback
// Address: 1800375fc   Size: 8 bytes
// ==========================================================================
undefined * __scrt_get_dyn_tls_init_callback(void)

{
  return &__dyn_tls_init_callback;
}

// ==========================================================================
// __crt_debugger_hook
// Address: 18003760c   Size: 8 bytes
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl __crt_debugger_hook(int param_1)

{
  ___scrt_debugger_hook_flag = 0;
  return;
}

// ==========================================================================
// __scrt_fastfail
// Address: 18003761c   Size: 352 bytes
// ==========================================================================
void __scrt_fastfail(undefined4 param_1)

{
  code *pcVar1;
  BOOL BVar2;
  LONG LVar3;
  PRUNTIME_FUNCTION FunctionEntry;
  undefined1 *puVar4;
  undefined8 unaff_retaddr;
  undefined8 local_res10;
  undefined8 local_res18;
  undefined8 local_res20;
  undefined1 auStack_5c8 [8];
  undefined1 auStack_5c0 [232];
  undefined1 local_4d8 [152];
  undefined1 *local_440;
  DWORD64 local_3e0;
  
  BVar2 = IsProcessorFeaturePresent(0x17);
  puVar4 = auStack_5c8;
  if (BVar2 != 0) {
    pcVar1 = (code *)swi(0x29);
    (*pcVar1)(param_1);
    puVar4 = auStack_5c0;
  }
  *(undefined8 *)(puVar4 + -8) = 0x180037650;
  __crt_debugger_hook(3);
  *(undefined8 *)(puVar4 + -8) = 0x180037661;
  memset(local_4d8,0,0x4d0);
  *(undefined8 *)(puVar4 + -8) = 0x18003766b;
  RtlCaptureContext(local_4d8);
  local_res10 = 0;
  *(undefined8 *)(puVar4 + -8) = 0x18003768d;
  FunctionEntry = RtlLookupFunctionEntry(local_3e0,&local_res10,(PUNWIND_HISTORY_TABLE)0x0);
  if (FunctionEntry != (PRUNTIME_FUNCTION)0x0) {
    *(undefined8 *)(puVar4 + 0x38) = 0;
    local_res18 = 0;
    local_res20 = 0;
    *(undefined8 **)(puVar4 + 0x30) = &local_res18;
    *(undefined8 **)(puVar4 + 0x28) = &local_res20;
    *(undefined1 **)(puVar4 + 0x20) = local_4d8;
    *(undefined8 *)(puVar4 + -8) = 0x1800376de;
    RtlVirtualUnwind(0,local_res10,local_3e0,FunctionEntry,*(PCONTEXT *)(puVar4 + 0x20),
                     *(PVOID **)(puVar4 + 0x28),*(PDWORD64 *)(puVar4 + 0x30),
                     *(PKNONVOLATILE_CONTEXT_POINTERS *)(puVar4 + 0x38));
  }
  local_440 = auStack_5c8 + 0x5d0;
  *(undefined8 *)(puVar4 + -8) = 0x180037710;
  memset(puVar4 + 0x50,0,0x98);
  *(undefined8 *)(puVar4 + 0x60) = unaff_retaddr;
  *(undefined4 *)(puVar4 + 0x50) = 0x40000015;
  *(undefined4 *)(puVar4 + 0x54) = 1;
  *(undefined8 *)(puVar4 + -8) = 0x180037732;
  BVar2 = IsDebuggerPresent();
  *(undefined1 **)(puVar4 + 0x40) = puVar4 + 0x50;
  *(undefined1 **)(puVar4 + 0x48) = local_4d8;
  *(undefined8 *)(puVar4 + -8) = 0x18003774f;
  SetUnhandledExceptionFilter((LPTOP_LEVEL_EXCEPTION_FILTER)0x0);
  *(undefined8 *)(puVar4 + -8) = 0x18003775a;
  LVar3 = UnhandledExceptionFilter((_EXCEPTION_POINTERS *)(puVar4 + 0x40));
  if ((LVar3 == 0) && (BVar2 != 1)) {
    *(undefined8 *)(puVar4 + -8) = 0x18003776b;
    __crt_debugger_hook(3);
  }
  return;
}

// ==========================================================================
// _RTC_Initialize
// Address: 180037784   Size: 59 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _RTC_Initialize(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &__rtc_izz; puVar1 < &__rtc_izz; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}

// ==========================================================================
// _RTC_Terminate
// Address: 1800377c8   Size: 59 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _RTC_Terminate(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = &__rtc_tzz; puVar1 < &__rtc_tzz; puVar1 = puVar1 + 1) {
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)();
    }
  }
  return;
}

// ==========================================================================
// __isa_available_init
// Address: 180037818   Size: 428 bytes
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x0001800378e2) */
/* WARNING: Removing unreachable block (ram,0x000180037852) */
/* WARNING: Removing unreachable block (ram,0x00018003782b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __isa_available_init(void)

{
  int *piVar1;
  uint *puVar2;
  longlong lVar3;
  uint uVar4;
  undefined8 uVar5;
  byte bVar6;
  uint uVar7;
  uint uVar8;
  byte in_XCR0;
  
  piVar1 = (int *)cpuid_basic_info(0);
  uVar8 = 0;
  puVar2 = (uint *)cpuid_Version_info(1);
  uVar4 = puVar2[3];
  if ((piVar1[2] == 0x49656e69 && piVar1[3] == 0x6c65746e) && piVar1[1] == 0x756e6547) {
    ___memset_nt_threshold = 0xffffffffffffffff;
    uVar7 = *puVar2 & 0xfff3ff0;
    ___memset_fast_string_threshold = 0x8000;
    if ((((uVar7 == 0x106c0) || (uVar7 == 0x20660)) || (uVar7 == 0x20670)) ||
       ((uVar7 - 0x30650 < 0x21 &&
        ((0x100010001U >> ((ulonglong)(uVar7 - 0x30650) & 0x3f) & 1) != 0)))) {
      __favor = __favor | 1;
    }
  }
  if (6 < *piVar1) {
    lVar3 = cpuid_Extended_Feature_Enumeration_info(7);
    uVar8 = *(uint *)(lVar3 + 4);
    if ((uVar8 >> 9 & 1) != 0) {
      __favor = __favor | 2;
    }
  }
  ___isa_available = 1;
  __isa_enabled = 2;
  if ((uVar4 >> 0x14 & 1) != 0) {
    ___isa_available = 2;
    __isa_enabled = 6;
    if (((uVar4 >> 0x1b & 1) != 0) && ((uVar4 >> 0x1c & 1) != 0)) {
      uVar5 = xinuse(0);
      bVar6 = in_XCR0 & (byte)uVar5;
      if ((bVar6 & 6) == 6) {
        ___isa_available = 3;
        __isa_enabled = 0xe;
        if ((uVar8 & 0x20) != 0) {
          ___isa_available = 5;
          __isa_enabled = 0x2e;
          if (((uVar8 & 0xd0030000) == 0xd0030000) && ((bVar6 & 0xe0) == 0xe0)) {
            __isa_enabled = 0x6e;
            ___isa_available = 6;
          }
        }
      }
    }
  }
  return 0;
}

// ==========================================================================
// _get_startup_argv_mode
// Address: 1800379cc   Size: 6 bytes
// ==========================================================================
undefined8 _get_startup_argv_mode(void)

{
  return 1;
}

// ==========================================================================
// __scrt_is_ucrt_dll_in_use
// Address: 1800379d8   Size: 12 bytes
// ==========================================================================
bool __scrt_is_ucrt_dll_in_use(void)

{
  return __scrt_ucrt_dll_is_in_use != 0;
}

// ==========================================================================
// _guard_check_icall
// Address: 1800379f0   Size: 3 bytes
// ==========================================================================
void _guard_check_icall(void)

{
  return;
}

// ==========================================================================
// _initterm
// Address: 180037a06   Size: 6 bytes   [thunk]
// ==========================================================================
void _initterm(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037a06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _initterm();
  return;
}

// ==========================================================================
// _initterm_e
// Address: 180037a12   Size: 6 bytes   [thunk]
// ==========================================================================
void _initterm_e(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037a12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _initterm_e();
  return;
}

// ==========================================================================
// __CxxFrameHandler4
// Address: 180037a1e   Size: 6 bytes   [thunk]
// ==========================================================================
void __CxxFrameHandler4(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037a1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __CxxFrameHandler4();
  return;
}

// ==========================================================================
// __C_specific_handler
// Address: 180037a36   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

EXCEPTION_DISPOSITION
__C_specific_handler
          (_EXCEPTION_RECORD *ExceptionRecord,void *EstablisherFrame,_CONTEXT *ContextRecord,
          _DISPATCHER_CONTEXT *DispatcherContext)

{
  EXCEPTION_DISPOSITION EVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180037a36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  EVar1 = __C_specific_handler(ExceptionRecord,EstablisherFrame,ContextRecord,DispatcherContext);
  return EVar1;
}

// ==========================================================================
// __std_type_info_destroy_list
// Address: 180037a42   Size: 6 bytes   [thunk]
// ==========================================================================
void __std_type_info_destroy_list(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037a42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o___std_type_info_destroy_list();
  return;
}

// ==========================================================================
// __stdio_common_vsprintf
// Address: 180037a4e   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdio_common_vsprintf(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037a4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o___stdio_common_vsprintf();
  return;
}

// ==========================================================================
// __stdio_common_vswprintf
// Address: 180037a5a   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdio_common_vswprintf(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037a5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o___stdio_common_vswprintf();
  return;
}

// ==========================================================================
// __stdio_common_vswprintf_s
// Address: 180037a66   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdio_common_vswprintf_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037a66. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o___stdio_common_vswprintf_s();
  return;
}

// ==========================================================================
// _cexit
// Address: 180037a72   Size: 6 bytes   [thunk]
// ==========================================================================
void _cexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037a72. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__cexit();
  return;
}

// ==========================================================================
// _configure_narrow_argv
// Address: 180037a7e   Size: 6 bytes   [thunk]
// ==========================================================================
void _configure_narrow_argv(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037a7e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__configure_narrow_argv();
  return;
}

// ==========================================================================
// _crt_atexit
// Address: 180037a8a   Size: 6 bytes   [thunk]
// ==========================================================================
void _crt_atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037a8a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__crt_atexit();
  return;
}

// ==========================================================================
// _execute_onexit_table
// Address: 180037a96   Size: 6 bytes   [thunk]
// ==========================================================================
void _execute_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037a96. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__execute_onexit_table();
  return;
}

// ==========================================================================
// _o__initialize_narrow_environment
// Address: 180037aa2   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__initialize_narrow_environment(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037aa2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__initialize_narrow_environment();
  return;
}

// ==========================================================================
// _initialize_onexit_table
// Address: 180037aae   Size: 6 bytes   [thunk]
// ==========================================================================
void _initialize_onexit_table(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037aae. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__initialize_onexit_table();
  return;
}

// ==========================================================================
// _invalid_parameter_noinfo
// Address: 180037aba   Size: 6 bytes   [thunk]
// ==========================================================================
void _invalid_parameter_noinfo(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037aba. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__invalid_parameter_noinfo();
  return;
}

// ==========================================================================
// _o__purecall
// Address: 180037ad0   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__purecall(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037ad0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__purecall();
  return;
}

// ==========================================================================
// _o__register_onexit_function
// Address: 180037adc   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__register_onexit_function(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037adc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__register_onexit_function();
  return;
}

// ==========================================================================
// _o__seh_filter_dll
// Address: 180037ae8   Size: 6 bytes   [thunk]
// ==========================================================================
void _o__seh_filter_dll(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037ae8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o__seh_filter_dll();
  return;
}

// ==========================================================================
// _o_ceilf
// Address: 180037af4   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_ceilf(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037af4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_ceilf();
  return;
}

// ==========================================================================
// _o_floor
// Address: 180037b00   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_floor(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037b00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_floor();
  return;
}

// ==========================================================================
// free
// Address: 180037b0c   Size: 6 bytes   [thunk]
// ==========================================================================
void free(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037b0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_free();
  return;
}

// ==========================================================================
// _o_powf
// Address: 180037b18   Size: 6 bytes   [thunk]
// ==========================================================================
void _o_powf(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037b18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_powf();
  return;
}

// ==========================================================================
// terminate
// Address: 180037b24   Size: 6 bytes   [thunk]
// ==========================================================================
void terminate(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037b24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_terminate();
  return;
}

// ==========================================================================
// wmemcpy_s
// Address: 180037b30   Size: 6 bytes   [thunk]
// ==========================================================================
void wmemcpy_s(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037b30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _o_wmemcpy_s();
  return;
}

// ==========================================================================
// __current_exception
// Address: 180037b3c   Size: 6 bytes   [thunk]
// ==========================================================================
void __current_exception(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __current_exception();
  return;
}

// ==========================================================================
// __current_exception_context
// Address: 180037b48   Size: 6 bytes   [thunk]
// ==========================================================================
void __current_exception_context(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180037b48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __current_exception_context();
  return;
}

// ==========================================================================
// memset
// Address: 180037b54   Size: 6 bytes   [thunk]
// ==========================================================================
void * __cdecl memset(void *_Dst,int _Val,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180037b54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memset(_Dst,_Val,_Size);
  return pvVar1;
}

// ==========================================================================
// __tailMerge_photobase_dll
// Address: 180037b5a   Size: 121 bytes
// ==========================================================================
void __tailMerge_photobase_dll
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  longlong *in_RAX;
  HMODULE UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = __delayLoadHelper2(&ImgDelayDescr_1800a7090.grAttrs,in_RAX);
                    /* WARNING: Could not recover jumptable at 0x000180037bd1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)UNRECOVERED_JUMPTABLE)(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?Delete@BasePrivate@@YAXPEAX@Z
// Address: 180037bd9   Size: 12 bytes
// ==========================================================================
void DelayLoad__Delete_BasePrivate__YAXPEAX_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?New@BasePrivate@@YAPEAX_K_N@Z
// Address: 180037beb   Size: 12 bytes
// ==========================================================================
void DelayLoad__New_BasePrivate__YAPEAX_K_N_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?GetBaseStringManager@String@Base@@SAAEAVCAtlStringMgr@ATL@@XZ
// Address: 180037bfd   Size: 12 bytes
// ==========================================================================
void DelayLoad__GetBaseStringManager_String_Base__SAAEAVCAtlStringMgr_ATL__XZ
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?BaseAtlThrow@ATL@@YAXJ@Z
// Address: 180037c0f   Size: 12 bytes
// ==========================================================================
void DelayLoad__BaseAtlThrow_ATL__YAXJ_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?Initialize@Base@@YAXXZ
// Address: 180037c21   Size: 12 bytes
// ==========================================================================
void DelayLoad__Initialize_Base__YAXXZ
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// __scrt_initialize_thread_safe_statics
// Address: 180037c70   Size: 207 bytes
// ==========================================================================
undefined8 __scrt_initialize_thread_safe_statics(void)

{
  HMODULE hModule;
  FARPROC pFVar1;
  FARPROC pFVar2;
  undefined8 uVar3;
  
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)&DAT_1800ae190,4000);
  hModule = GetModuleHandleW(L"api-ms-win-core-synch-l1-2-0.dll");
  if (hModule == (HMODULE)0x0) {
    hModule = GetModuleHandleW(L"kernel32.dll");
    if (hModule == (HMODULE)0x0) goto LAB_180037d35;
  }
  pFVar1 = GetProcAddress(hModule,"SleepConditionVariableCS");
  pFVar2 = GetProcAddress(hModule,"WakeAllConditionVariable");
  if ((pFVar1 == (FARPROC)0x0) || (pFVar2 == (FARPROC)0x0)) {
    DAT_1800ae188 = CreateEventW((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCWSTR)0x0);
    if (DAT_1800ae188 == (HANDLE)0x0) goto LAB_180037d35;
  }
  else {
    DAT_1800ae1b8 = pFVar1;
    DAT_1800ae1c0 = pFVar2;
  }
  uVar3 = __scrt_initialize_onexit_tables(0);
  if ((char)uVar3 != '\0') {
    atexit(__scrt_uninitialize_thread_safe_statics);
    return 0;
  }
LAB_180037d35:
                    /* WARNING: Subroutine does not return */
  __scrt_fastfail(7);
}

// ==========================================================================
// __scrt_uninitialize_thread_safe_statics
// Address: 180037d50   Size: 40 bytes
// ==========================================================================
void __scrt_uninitialize_thread_safe_statics(void)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1800ae190);
  if (DAT_1800ae188 != (HANDLE)0x0) {
    CloseHandle(DAT_1800ae188);
  }
  return;
}

// ==========================================================================
// _Init_thread_footer
// Address: 180037d80   Size: 96 bytes
// ==========================================================================
void _Init_thread_footer(int *param_1)

{
  ulonglong uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ae190);
  uVar1 = (ulonglong)_tls_index;
  _Init_global_epoch = _Init_global_epoch + 1;
  *param_1 = _Init_global_epoch;
  *(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + uVar1 * 8) + 4) = _Init_global_epoch;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800ae190);
  _Init_thread_notify();
  return;
}

// ==========================================================================
// _Init_thread_header
// Address: 180037de8   Size: 98 bytes
// ==========================================================================
void _Init_thread_header(int *param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ae190);
  do {
    if (*param_1 == 0) {
      *param_1 = -1;
LAB_180037e37:
                    /* WARNING: Could not recover jumptable at 0x000180037e43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800ae190);
      return;
    }
    if (*param_1 != -1) {
      *(undefined4 *)
       (*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) =
           _Init_global_epoch;
      goto LAB_180037e37;
    }
    _Init_thread_wait_v2();
  } while( true );
}

// ==========================================================================
// _Init_thread_notify
// Address: 180037e50   Size: 63 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _Init_thread_notify(void)

{
  if (DAT_1800ae1c0 == (code *)0x0) {
    SetEvent(DAT_1800ae188);
                    /* WARNING: Could not recover jumptable at 0x000180037e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    ResetEvent(DAT_1800ae188);
    return;
  }
  (*DAT_1800ae1c0)(&DAT_1800ae180);
  return;
}

// ==========================================================================
// _Init_thread_wait_v2
// Address: 180037e98   Size: 94 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void _Init_thread_wait_v2(void)

{
  if (DAT_1800ae1b8 == (code *)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1800ae190);
    WaitForSingleObjectEx(DAT_1800ae188,100,0);
                    /* WARNING: Could not recover jumptable at 0x000180037eef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1800ae190);
    return;
  }
  (*DAT_1800ae1b8)(&DAT_1800ae180,&DAT_1800ae190,0xffffffff);
  return;
}

// ==========================================================================
// `eh_vector_constructor_iterator'
// Address: 180037efc   Size: 108 bytes
// Mangled: ??_L@YAXPEAX_K1P6AX0@Z2@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl `eh vector constructor iterator'(void * __ptr64,unsigned __int64,unsigned
   __int64,void (__cdecl*)(void * __ptr64),void (__cdecl*)(void * __ptr64)) */

void __cdecl
_eh_vector_constructor_iterator_
          (void *param_1,__uint64 param_2,__uint64 param_3,_func_void_void_ptr *param_4,
          _func_void_void_ptr *param_5)

{
  __uint64 _Var1;
  
  for (_Var1 = 0; _Var1 != param_3; _Var1 = _Var1 + 1) {
    (*param_4)(param_1);
    param_1 = (void *)((longlong)param_1 + param_2);
  }
  return;
}

// ==========================================================================
// _vsnwprintf
// Address: 180037f70   Size: 98 bytes
// ==========================================================================
int __cdecl _vsnwprintf(wchar_t *_Dest,size_t _Count,wchar_t *_Format,va_list _Args)

{
  int iVar1;
  __uint64 *p_Var2;
  
  p_Var2 = __local_stdio_printf_options();
  iVar1 = __stdio_common_vswprintf(*p_Var2 | 1,_Dest,_Count,_Format,0,_Args);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// ==========================================================================
// vswprintf_s
// Address: 180037fd8   Size: 94 bytes
// ==========================================================================
int __cdecl vswprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,va_list _ArgList)

{
  int iVar1;
  __uint64 *p_Var2;
  
  p_Var2 = __local_stdio_printf_options();
  iVar1 = __stdio_common_vswprintf_s(*p_Var2,_Dst,_SizeInWords,_Format,0,_ArgList);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// ==========================================================================
// _vscwprintf
// Address: 18003803c   Size: 71 bytes
// ==========================================================================
int __cdecl _vscwprintf(wchar_t *_Format,va_list _ArgList)

{
  int iVar1;
  __uint64 *p_Var2;
  
  p_Var2 = __local_stdio_printf_options();
  iVar1 = __stdio_common_vswprintf(*p_Var2 | 2,0,0,_Format,0,_ArgList);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// ==========================================================================
// swprintf_s
// Address: 18003808c   Size: 82 bytes
// ==========================================================================
int __cdecl swprintf_s(wchar_t *_Dst,size_t _SizeInWords,wchar_t *_Format,...)

{
  int iVar1;
  __uint64 *p_Var2;
  undefined8 in_R9;
  undefined8 local_res20;
  
  local_res20 = in_R9;
  p_Var2 = __local_stdio_printf_options();
  iVar1 = __stdio_common_vswprintf_s(*p_Var2,_Dst,_SizeInWords,_Format,0,&local_res20);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// ==========================================================================
// _vsnprintf
// Address: 1800380e4   Size: 98 bytes
// ==========================================================================
int __cdecl _vsnprintf(char *_Dest,size_t _Count,char *_Format,va_list _Args)

{
  int iVar1;
  __uint64 *p_Var2;
  
  p_Var2 = __local_stdio_printf_options();
  iVar1 = __stdio_common_vsprintf(*p_Var2 | 1,_Dest,_Count,_Format,0,_Args);
  if (iVar1 < 0) {
    iVar1 = -1;
  }
  return iVar1;
}

// ==========================================================================
// DelayLoad_??1Exception@Base@@UEAA@XZ
// Address: 180038158   Size: 12 bytes
// ==========================================================================
void DelayLoad___1Exception_Base__UEAA_XZ
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_??0Exception@Base@@QEAA@AEBV01@@Z
// Address: 180038176   Size: 12 bytes
// ==========================================================================
void DelayLoad___0Exception_Base__QEAA_AEBV01__Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?Throw@Base@@YAXJ@Z
// Address: 180038188   Size: 12 bytes
// ==========================================================================
void DelayLoad__Throw_Base__YAXJ_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?ThrowLastError@Base@@YAXXZ
// Address: 18003819a   Size: 12 bytes
// ==========================================================================
void DelayLoad__ThrowLastError_Base__YAXXZ
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_??BException@Base@@QEBAJXZ
// Address: 1800381ac   Size: 12 bytes
// ==========================================================================
void DelayLoad___BException_Base__QEBAJXZ
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?Increment@Sqm@@YAXKK@Z
// Address: 1800381be   Size: 12 bytes
// ==========================================================================
void DelayLoad__Increment_Sqm__YAXKK_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?AddToStream@Sqm@@YAXKKK@Z
// Address: 1800381d0   Size: 12 bytes
// ==========================================================================
void DelayLoad__AddToStream_Sqm__YAXKKK_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?AddToStream@Sqm@@YAXKK@Z
// Address: 1800381e2   Size: 12 bytes
// ==========================================================================
void DelayLoad__AddToStream_Sqm__YAXKK_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?StartStreamTimer@Sqm@@YAXKK@Z
// Address: 1800381f4   Size: 12 bytes
// ==========================================================================
void DelayLoad__StartStreamTimer_Sqm__YAXKK_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?StopStreamTimer@Sqm@@YAXKK@Z
// Address: 180038206   Size: 12 bytes
// ==========================================================================
void DelayLoad__StopStreamTimer_Sqm__YAXKK_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?SetStreamTimerData@Sqm@@YAXKKPEBU_SQM_STREAM_ENTRY@@_K@Z
// Address: 180038218   Size: 12 bytes
// ==========================================================================
void DelayLoad__SetStreamTimerData_Sqm__YAXKKPEBU_SQM_STREAM_ENTRY___K_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?AddToStream@Sqm@@YAXKPEBG@Z
// Address: 18003822a   Size: 12 bytes
// ==========================================================================
void DelayLoad__AddToStream_Sqm__YAXKPEBG_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?IsStreamTimerActive@Sqm@@YA_NKK@Z
// Address: 18003823c   Size: 12 bytes
// ==========================================================================
void DelayLoad__IsStreamTimerActive_Sqm__YA_NKK_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?GdiplusStatusToHresult@Base@@YAJH@Z
// Address: 18003824e   Size: 12 bytes
// ==========================================================================
void DelayLoad__GdiplusStatusToHresult_Base__YAJH_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_??0Exception@Base@@IEAA@J@Z
// Address: 180038260   Size: 12 bytes
// ==========================================================================
void DelayLoad___0Exception_Base__IEAA_J_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?RecordHelpEntryPoint@Sqm@@YAXPEBG@Z
// Address: 180038272   Size: 12 bytes
// ==========================================================================
void DelayLoad__RecordHelpEntryPoint_Sqm__YAXPEBG_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// DelayLoad_?AddToStream@Sqm@@YAXKPEBU_SQM_STREAM_ENTRY@@_K@Z
// Address: 180038284   Size: 12 bytes
// ==========================================================================
void DelayLoad__AddToStream_Sqm__YAXKPEBU_SQM_STREAM_ENTRY___K_Z
               (undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  __tailMerge_photobase_dll(param_1,param_2,param_3,param_4);
  return;
}

// ==========================================================================
// __scrt_stub_for_acrt_thread_attach
// Address: 180038298   Size: 3 bytes
// ==========================================================================
undefined1 __scrt_stub_for_acrt_thread_attach(void)

{
  return 1;
}

// ==========================================================================
// _is_c_termination_complete
// Address: 1800382a4   Size: 3 bytes
// ==========================================================================
undefined8 _is_c_termination_complete(void)

{
  return 0;
}

// ==========================================================================
// DllRegisterServer
// Address: 18003c8b0   Size: 90 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void DllRegisterServer(_GUID *param_1,_ATL_CATMAP_ENTRY *param_2,_GUID *param_3)

{
  int iVar1;
  long lVar2;
  longlong *plVar3;
  
                    /* 0x3c8b0  3  DllRegisterServer */
  iVar1 = (int)param_2;
  plVar3 = DAT_1800ae328;
  if (DAT_1800ae328 != (longlong *)0x0) {
    for (; iVar1 = (int)param_2, *plVar3 != 0; plVar3 = plVar3 + 9) {
      iVar1 = (*(code *)plVar3[1])(1);
      if (iVar1 < 0) {
        return;
      }
      param_2 = (_ATL_CATMAP_ENTRY *)(*(code *)plVar3[7])();
      param_3 = (_GUID *)0x1;
      param_1 = (_GUID *)*plVar3;
      lVar2 = ATL::AtlRegisterClassCategoriesHelper(param_1,param_2,1);
      if (lVar2 < 0) {
        return;
      }
    }
  }
  ATL::CAtlModuleT<ATL::CComModule>::RegisterServer
            ((CAtlModuleT<ATL::CComModule> *)param_1,iVar1,param_3);
  return;
}

// ==========================================================================
// DllUnregisterServer
// Address: 18003c920   Size: 5 bytes   [thunk]
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

long __thiscall ATL::CComModule::DllUnregisterServer(CComModule *this,int param_1,_GUID *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  _ATL_CATMAP_ENTRY *p_Var4;
  longlong *plVar5;
  longlong *plVar6;
  
                    /* 0x3c920  4  DllUnregisterServer */
  plVar5 = DAT_1800ae328;
  if (DAT_1800ae328 != (longlong *)0x0) {
    for (; *plVar5 != 0; plVar5 = plVar5 + 9) {
      p_Var4 = (_ATL_CATMAP_ENTRY *)(*(code *)plVar5[7])();
      lVar3 = AtlRegisterClassCategoriesHelper((_GUID *)*plVar5,p_Var4,0);
      if (lVar3 < 0) {
        return lVar3;
      }
      iVar2 = (*(code *)plVar5[1])(0);
      if (iVar2 < 0) {
        return iVar2;
      }
    }
  }
  if ((_pPerfUnRegFunc == (_func_long *)0x0) || (lVar3 = (*_pPerfUnRegFunc)(), -1 < lVar3)) {
    lVar3 = 0;
    plVar5 = (longlong *)PTR___pobjMapEntryLast_1800ad788;
    for (plVar6 = (longlong *)PTR___pobjMapEntryLast_1800ad780; plVar6 < plVar5; plVar6 = plVar6 + 1
        ) {
      puVar1 = (undefined8 *)*plVar6;
      if (puVar1 != (undefined8 *)0x0) {
        p_Var4 = (_ATL_CATMAP_ENTRY *)(*(code *)puVar1[7])();
        lVar3 = AtlRegisterClassCategoriesHelper((_GUID *)*puVar1,p_Var4,0);
        if (lVar3 < 0) {
          return lVar3;
        }
        lVar3 = (*(code *)puVar1[1])(0);
        if (lVar3 < 0) {
          return lVar3;
        }
        plVar5 = (longlong *)PTR___pobjMapEntryLast_1800ad788;
      }
    }
  }
  return lVar3;
}

// ==========================================================================
// ImageView_COMServerW
// Address: 18003c930   Size: 5 bytes   [thunk]
// ==========================================================================
void ImageView_COMServerW(undefined8 param_1,LPUNKNOWN param_2,undefined8 param_3,DWORD param_4)

{
  long lVar1;
  HRESULT HVar2;
  BOOL BVar3;
  CCoInit *this;
  LPUNKNOWN pIStackX_10;
  undefined8 uStackX_18;
  DWORD aDStackX_20 [2];
  MSG MStack_38;
  
  pIStackX_10 = param_2;
  uStackX_18 = param_3;
  aDStackX_20[0] = param_4;
                    /* 0x3c930  5  ImageView_COMServerW */
  g_dwThreadID = GetCurrentThreadId();
  uStackX_18 = CONCAT44(uStackX_18._4_4_,0x80004005);
  this = (CCoInit *)&uStackX_18;
  lVar1 = ComHelpers::CCoInit::Initialize(this);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  pIStackX_10 = (LPUNKNOWN)0x0;
  lVar1 = ATL::CComModule::GetClassObject
                    ((CComModule *)this,(_GUID *)&CLSID_AutoplayForViewer,
                     (_GUID *)&_GUID_00000000_0000_0000_c000_000000000046,&pIStackX_10);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  aDStackX_20[0] = 0;
  HVar2 = CoRegisterClassObject((IID *)&CLSID_AutoplayForViewer,pIStackX_10,4,0,aDStackX_20);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar2);
  }
  MStack_38.hwnd = (HWND)0x0;
  MStack_38.message = 0;
  MStack_38._12_4_ = 0;
  MStack_38.wParam = 0;
  MStack_38.lParam = 0;
  MStack_38.time = 0;
  MStack_38.pt.x = 0;
  MStack_38.pt.y = 0;
  MStack_38._44_4_ = 0;
  while( true ) {
    BVar3 = GetMessageW(&MStack_38,(HWND)0x0,0,0);
    if (BVar3 == 0) break;
    TranslateMessage(&MStack_38);
    DispatchMessageW(&MStack_38);
  }
  HVar2 = CoRevokeClassObject(aDStackX_20[0]);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar2);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&pIStackX_10);
  ComHelpers::CCoInit::~CCoInit((CCoInit *)&uStackX_18);
  return;
}

// ==========================================================================
// ImageView_FullscreenW
// Address: 18003c940   Size: 5 bytes   [thunk]
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void ImageView_FullscreenW
               (LPCITEMIDLIST param_1,undefined8 param_2,LPCWSTR param_3,undefined4 param_4)

{
  long lVar1;
  HRESULT HVar2;
  LPITEMIDLIST *ppidl;
  undefined8 uVar3;
  LPITEMIDLIST pIStackX_8;
  undefined4 uStackX_10;
  undefined4 uStackX_14;
  undefined4 auStackX_20 [2];
  IDataObject *apIStack_18 [2];
  
                    /* 0x3c940  6  ImageView_FullscreenW
                       0x3c940  7  imageview_fullscreenW */
  _uStackX_10 = CONCAT44((int)((ulonglong)param_2 >> 0x20),0x80004005);
  pIStackX_8 = param_1;
  auStackX_20[0] = param_4;
  lVar1 = ComHelpers::CCoInit::Initialize((CCoInit *)&uStackX_10);
  if (-1 < lVar1) {
    SmartOleInit::SmartOleInit((SmartOleInit *)auStackX_20);
    apIStack_18[0] = (IDataObject *)0x0;
    ppidl = &pIStackX_8;
    pIStackX_8 = (LPCITEMIDLIST)0x0;
    uVar3 = 0;
    HVar2 = SHILCreateFromPath(param_3,ppidl,(DWORD *)0x0);
    if (-1 < HVar2) {
      HVar2 = SHGetUIObjectFromFullPIDL(pIStackX_8,ppidl,uVar3,apIStack_18);
      ILFree(pIStackX_8);
      if (-1 < HVar2) {
        InvokePhotoViewerVerb(apIStack_18[0],(IUnknown *)0x0,3);
        (*apIStack_18[0]->lpVtbl->Release)(apIStack_18[0]);
      }
    }
    if (auStackX_20[0]._0_1_ != (SmartOleInit)0x0) {
      OleUninitialize();
    }
  }
  ComHelpers::CCoInit::~CCoInit((CCoInit *)&uStackX_10);
  return;
}

// ==========================================================================
// IsolationAwareLoadLibraryExW
// Address: 18003c94c   Size: 215 bytes
// ==========================================================================
HMODULE IsolationAwareLoadLibraryExW(LPCWSTR param_1,undefined8 param_2,DWORD param_3)

{
  bool bVar1;
  DWORD dwErrCode;
  undefined8 uVar2;
  HMODULE pHVar3;
  ULONG_PTR local_res10;
  
  local_res10 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res10);
    bVar1 = false;
    if ((int)uVar2 == 0) goto LAB_18003c994;
  }
  bVar1 = true;
LAB_18003c994:
  if (bVar1) {
    pHVar3 = LoadLibraryExW(param_1,(HANDLE)0x0,param_3);
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (pHVar3 == (HMODULE)0x0) {
        dwErrCode = GetLastError();
      }
      else {
        dwErrCode = 0;
      }
      DeactivateActCtx(0,local_res10);
      if (pHVar3 == (HMODULE)0x0) {
        SetLastError(dwErrCode);
      }
    }
  }
  else {
    pHVar3 = (HMODULE)0x0;
  }
  return pHVar3;
}

// ==========================================================================
// WppControlCallback
// Address: 18003ca30   Size: 145 bytes
// ==========================================================================
undefined8 WppControlCallback(int param_1,longlong param_2,undefined4 *param_3,undefined8 param_4)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  *param_3 = 0;
  if (param_1 == 4) {
    uVar3 = GetTraceLoggerHandle(param_4);
    uVar1 = GetTraceEnableLevel(uVar3);
    uVar2 = GetTraceEnableFlags(uVar3);
  }
  else {
    if (param_1 != 5) {
      return 0x57;
    }
    uVar3 = 0;
    uVar2 = 0;
    uVar1 = 0;
  }
  if (((*(byte *)(param_2 + 0x1a) & 2) != 0) && (*(longlong *)(param_2 + 0x10) != 0)) {
    param_2 = *(longlong *)(param_2 + 0x10);
  }
  *(undefined4 *)(param_2 + 0x1c) = uVar2;
  *(undefined8 *)(param_2 + 0x10) = uVar3;
  *(undefined1 *)(param_2 + 0x19) = uVar1;
  return 0;
}

// ==========================================================================
// CreateAndInitializePhodeo<ShellVideoPhodeo>
// Address: 18003cde8   Size: 164 bytes
// Mangled: ??$CreateAndInitializePhodeo@VShellVideoPhodeo@@@@YAXPEAUIShellItem@@PEAPEAVIEaselPhodeo@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CreateAndInitializePhodeo<class ShellVideoPhodeo>(struct IShellItem * __ptr64,class
   IEaselPhodeo * __ptr64 * __ptr64) */

void __cdecl CreateAndInitializePhodeo<ShellVideoPhodeo>(IShellItem *param_1,IEaselPhodeo **param_2)

{
  ShellPhodeo *this;
  long lVar1;
  ShellPhodeo *local_res18;
  ShellPhodeo *local_res20;
  
  local_res20 = (ShellPhodeo *)0x0;
  local_res18 = (ShellPhodeo *)0x0;
  lVar1 = ATL::CComObject<ShellVideoPhodeo>::CreateInstance
                    ((CComObject<class_ShellVideoPhodeo> **)&local_res18);
  this = local_res18;
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  local_res20 = local_res18;
  (**(code **)(*(longlong *)local_res18[1].pad_0x0 + 8))();
  ShellPhodeo::Initialize(this,param_1);
  this[1].pad_0x10[8] = 1;
  *param_2 = (IEaselPhodeo *)&this[1].field_0x8;
  (**(code **)(this[1].field_0x8 + 8))();
  (**(code **)(*(longlong *)this[1].pad_0x0 + 0x10))();
  return;
}

// ==========================================================================
// ShuffleArray<unsigned___int64>
// Address: 18003ce98   Size: 177 bytes
// Mangled: ??$ShuffleArray@_K@@YAXPEAV?$CAtlArray@_KV?$CElementTraits@_K@ATL@@@ATL@@@Z
// ==========================================================================
/* void __cdecl ShuffleArray<unsigned __int64>(class ATL::CAtlArray<unsigned __int64,class
   ATL::CElementTraits<unsigned __int64> > * __ptr64) */

void __cdecl
ShuffleArray<unsigned___int64>
          (CAtlArray<unsigned___int64,ATL::CElementTraits<unsigned___int64>_> *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  ulonglong uVar4;
  CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>
  *pCVar5;
  ulonglong uVar6;
  
  uVar6 = *(ulonglong *)(param_1 + 8);
  uVar4 = _time64((__time64_t *)0x0);
  _o_srand(uVar4 & 0xffffffff);
  uVar4 = uVar6;
  for (; uVar6 != 0; uVar6 = uVar6 - 1) {
    uVar4 = uVar4 - 1;
    iVar3 = _o_rand();
    pCVar5 = ATL::
             CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
             ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                           *)param_1,(ulonglong)(longlong)iVar3 % uVar6);
    uVar1 = *(undefined8 *)pCVar5;
    pCVar5 = ATL::
             CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
             ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                           *)param_1,uVar4);
    uVar2 = *(undefined8 *)pCVar5;
    pCVar5 = ATL::
             CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
             ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                           *)param_1,(ulonglong)(longlong)iVar3 % uVar6);
    *(undefined8 *)pCVar5 = uVar2;
    pCVar5 = ATL::
             CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
             ::operator[]((CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                           *)param_1,uVar4);
    *(undefined8 *)pCVar5 = uVar1;
  }
  return;
}

// ==========================================================================
// CreateMutexForRotate
// Address: 18003ec7c   Size: 182 bytes
// Mangled: ?CreateMutexForRotate@@YAJPEBGPEAPEAX@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl CreateMutexForRotate(unsigned short const * __ptr64,void * __ptr64 * __ptr64) */

long __cdecl CreateMutexForRotate(ushort *param_1,void **param_2)

{
  uint uVar1;
  LPWSTR pWVar2;
  HANDLE pvVar3;
  undefined1 auStack_278 [32];
  WCHAR local_258 [288];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_278;
  *param_2 = (void *)0x0;
  uVar1 = StringCchPrintfW((ushort *)local_258,0x11c,(ushort *)L"Local\\Rotate:%s",param_1);
  if (-1 < (int)uVar1) {
    for (pWVar2 = StrChrW(local_258,L':'); *pWVar2 != L'\0'; pWVar2 = pWVar2 + 1) {
      if (*pWVar2 == L'\\') {
        *pWVar2 = L'/';
      }
    }
    pvVar3 = CreateMutexW((LPSECURITY_ATTRIBUTES)0x0,0,local_258);
    *param_2 = pvVar3;
    uVar1 = ~-(uint)(pvVar3 != (HANDLE)0x0) & 0x80004005;
  }
  return uVar1;
}

// ==========================================================================
// GetSimpleParent
// Address: 180040760   Size: 61 bytes
// Mangled: ?GetSimpleParent@@YAJPEBGPEAPEFAU_ITEMIDLIST@@@Z
// ==========================================================================
/* long __cdecl GetSimpleParent(unsigned short const * __ptr64,struct _ITEMIDLIST __unaligned *
   __ptr64 * __ptr64) */

long __cdecl GetSimpleParent(ushort *param_1,_ITEMIDLIST **param_2)

{
  LPITEMIDLIST pidl;
  long lVar1;
  
  pidl = SHSimpleIDListFromPath((LPCWSTR)param_1);
  *param_2 = pidl;
  lVar1 = 0;
  if (pidl == (LPITEMIDLIST)0x0) {
    lVar1 = -0x7ff8fff2;
  }
  else {
    ILRemoveLastID(pidl);
  }
  return lVar1;
}

// ==========================================================================
// GetUINTCommandData
// Address: 180040810   Size: 104 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined4 GetUINTCommandData(longlong *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  _union_2707 local_28;
  
  VariantInit((VARIANTARG *)&local_28.n2);
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1,param_2,&local_28);
  if ((iVar1 < 0) || (local_28.n2.vt != 0x13)) {
    uVar2 = 0;
  }
  else {
    uVar2 = local_28._8_4_;
  }
  VariantClear((VARIANTARG *)&local_28.n2);
  return uVar2;
}

// ==========================================================================
// IsExistingObject
// Address: 180040a5c   Size: 40 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

byte IsExistingObject(longlong *param_1)

{
  byte extraout_var;
  undefined4 local_res8 [8];
  
  local_res8[0] = 0x1000000;
  (**(code **)(*param_1 + 0x30))(param_1,0x1000000,local_res8);
  return extraout_var >> 7 ^ 1;
}

// ==========================================================================
// PurgeEncodersThatDontHaveSaveAsTypeNames
// Address: 180041b6c   Size: 139 bytes
// ==========================================================================
void PurgeEncodersThatDontHaveSaveAsTypeNames
               (CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
                *param_1,undefined8 param_2,__uint64 param_3)

{
  CAtlStringMgr *pCVar1;
  CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>
  *pCVar2;
  __uint64 _Var3;
  __uint64 _Var4;
  longlong local_res8;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&local_res8,(IAtlStringMgr *)pCVar1);
  _Var3 = param_1->field_0x8;
  _Var4 = _Var3;
  for (; _Var3 != 0; _Var3 = _Var3 - 1) {
    _Var4 = _Var4 - 1;
    pCVar2 = ATL::
             CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
             ::operator[](param_1,_Var4);
    CodecUtil::CodecEncDecHelper::GetSaveAsTypeName
              (*(IWICBitmapEncoderInfo **)pCVar2,(String *)&local_res8);
    if (*(int *)(local_res8 + -0x10) == 0) {
      ATL::
      CAtlArray<ATL::CComQIPtr<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>,ATL::CComQIPtrElementTraits<IWICBitmapEncoderInfo,&struct___s_GUID_const__GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb>_>
      ::RemoveAt(param_1,_Var4,param_3);
    }
  }
  Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_res8);
  return;
}

// ==========================================================================
// SuspendResumeParent
// Address: 180043f7c   Size: 77 bytes
// Mangled: ?SuspendResumeParent@@YAXPEBGH@Z
// ==========================================================================
/* void __cdecl SuspendResumeParent(unsigned short const * __ptr64,int) */

void __cdecl SuspendResumeParent(ushort *param_1,int param_2)

{
  long lVar1;
  _ITEMIDLIST *local_res18 [2];
  
  local_res18[0] = (LPITEMIDLIST)0x0;
  lVar1 = GetSimpleParent(param_1,local_res18);
  if (-1 < lVar1) {
    SHChangeNotifySuspendResume(param_2,local_res18[0],1);
    ILFree(local_res18[0]);
  }
  return;
}

// ==========================================================================
// CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY
// Address: 180044b94   Size: 184 bytes
// ==========================================================================
FARPROC CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY(LPCSTR param_1)

{
  int iVar1;
  DWORD dwErrCode;
  undefined8 uVar2;
  FARPROC pFVar3;
  ULONG_PTR local_res10;
  
  pFVar3 = (FARPROC)0x0;
  iVar1 = 0;
  local_res10 = 0;
  if (IsolationAwarePrivateT_SqbjaYRiRY == 0) {
    uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res10);
    iVar1 = (int)uVar2;
    if (iVar1 == 0) goto LAB_180044bef;
  }
  pFVar3 = IsolationAwarePrivatezltRgCebPnQQeRff
                     (&`CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY'::__l2::c,
                      (longlong *)
                      &`CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY'::__l2::m,param_1);
LAB_180044bef:
  if ((IsolationAwarePrivateT_SqbjaYRiRY == 0) && (iVar1 != 0)) {
    if (pFVar3 == (FARPROC)0x0) {
      dwErrCode = GetLastError();
    }
    else {
      dwErrCode = 0;
    }
    DeactivateActCtx(0,local_res10);
    if (pFVar3 == (FARPROC)0x0) {
      SetLastError(dwErrCode);
    }
  }
  return pFVar3;
}

// ==========================================================================
// CommdlgIsolationAwarePrivatetRgCebPnQQeRff_pbZQYTQP_QYY
// Address: 180044c54   Size: 180 bytes
// ==========================================================================
FARPROC CommdlgIsolationAwarePrivatetRgCebPnQQeRff_pbZQYTQP_QYY(void)

{
  int iVar1;
  DWORD dwErrCode;
  undefined8 uVar2;
  FARPROC pFVar3;
  ULONG_PTR local_res8;
  
  pFVar3 = (FARPROC)0x0;
  iVar1 = 0;
  local_res8 = 0;
  if (IsolationAwarePrivateT_SqbjaYRiRY == 0) {
    uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res8);
    iVar1 = (int)uVar2;
    if (iVar1 == 0) goto LAB_180044cb0;
  }
  pFVar3 = IsolationAwarePrivatezltRgCebPnQQeRff
                     (&`CommdlgIsolationAwarePrivatetRgCebPnQQeRff_pbZQYTQP_QYY'::__l2::c,
                      (longlong *)
                      &`CommdlgIsolationAwarePrivatetRgCebPnQQeRff_pbZQYTQP_QYY'::__l2::m,
                      "GetSaveFileNameW");
LAB_180044cb0:
  if ((IsolationAwarePrivateT_SqbjaYRiRY == 0) && (iVar1 != 0)) {
    if (pFVar3 == (FARPROC)0x0) {
      dwErrCode = GetLastError();
    }
    else {
      dwErrCode = 0;
    }
    DeactivateActCtx(0,local_res8);
    if (pFVar3 == (FARPROC)0x0) {
      SetLastError(dwErrCode);
    }
  }
  return pFVar3;
}

// ==========================================================================
// IsolationAwareGetClassInfoExW
// Address: 180044d10   Size: 203 bytes
// ==========================================================================
ulonglong IsolationAwareGetClassInfoExW(HINSTANCE param_1,LPCWSTR param_2,LPWNDCLASSEXW param_3)

{
  uint uVar1;
  DWORD dwErrCode;
  ulonglong uVar2;
  ULONG_PTR local_res20;
  
  local_res20 = 0;
  if (((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) ||
     (uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res20), (int)uVar2 != 0)) {
    uVar2 = 1;
  }
  if ((int)uVar2 != 0) {
    uVar1 = GetClassInfoExW(param_1,param_2,param_3);
    uVar2 = (ulonglong)uVar1;
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (uVar1 != 0) {
        dwErrCode = 0;
      }
      else {
        dwErrCode = GetLastError();
      }
      DeactivateActCtx(0,local_res20);
      if (uVar1 == 0) {
        SetLastError(dwErrCode);
      }
    }
  }
  return uVar2;
}

// ==========================================================================
// IsolationAwareGetSaveFileNameW
// Address: 180044de4   Size: 221 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

ulonglong IsolationAwareGetSaveFileNameW(tagOFNW *param_1)

{
  uint uVar1;
  DWORD dwErrCode;
  ulonglong uVar2;
  _func_int_tagOFNW_ptr *p_Var3;
  ULONG_PTR local_res10;
  
  p_Var3 = `IsolationAwareGetSaveFileNameW'::__l2::s_pfn;
  uVar1 = 0;
  local_res10 = 0;
  if (((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) ||
     (uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res10), (int)uVar2 != 0)) {
    uVar2 = 1;
  }
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  if (p_Var3 == (_func_int_tagOFNW_ptr *)0x0) {
    p_Var3 = (_func_int_tagOFNW_ptr *)CommdlgIsolationAwarePrivatetRgCebPnQQeRff_pbZQYTQP_QYY();
    if (p_Var3 == (_func_int_tagOFNW_ptr *)0x0) goto LAB_180044e5b;
    `IsolationAwareGetSaveFileNameW'::__l2::s_pfn = p_Var3;
  }
  uVar1 = (*p_Var3)(param_1);
LAB_180044e5b:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (uVar1 != 0) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,local_res10);
    if (uVar1 == 0) {
      SetLastError(dwErrCode);
    }
  }
  return (ulonglong)uVar1;
}

// ==========================================================================
// IsolationAwarePrivatezltRgCebPnQQeRff
// Address: 180044ec8   Size: 94 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

FARPROC IsolationAwarePrivatezltRgCebPnQQeRff(undefined8 *param_1,longlong *param_2,LPCSTR param_3)

{
  HMODULE hModule;
  FARPROC pFVar1;
  
  hModule = (HMODULE)*param_2;
  if (hModule == (HMODULE)0x0) {
    hModule = (HMODULE)(*(code *)*param_1)(param_1[1]);
    if (hModule == (HMODULE)0x0) {
      return (FARPROC)0x0;
    }
    *param_2 = (longlong)hModule;
  }
  pFVar1 = GetProcAddress(hModule,param_3);
  return pFVar1;
}

// ==========================================================================
// IsolationAwarePrivatezlybNQyVOeNelJ
// Address: 180044f30   Size: 7 bytes   [thunk]
// ==========================================================================
HMODULE __stdcall IsolationAwarePrivatezlybNQyVOeNelJ(LPCWSTR lpLibFileName)

{
  HMODULE pHVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180044f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pHVar1 = LoadLibraryW(lpLibFileName);
  return pHVar1;
}

// ==========================================================================
// IsolationAwareRegisterClassExW
// Address: 180044f44   Size: 224 bytes
// ==========================================================================
ATOM IsolationAwareRegisterClassExW(WNDCLASSEXW *param_1)

{
  bool bVar1;
  ATOM AVar2;
  DWORD dwErrCode;
  undefined8 uVar3;
  ULONG_PTR local_res10;
  
  local_res10 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar3 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res10);
    bVar1 = false;
    if ((int)uVar3 == 0) goto LAB_180044f8f;
  }
  bVar1 = true;
LAB_180044f8f:
  if (bVar1) {
    AVar2 = RegisterClassExW(param_1);
    if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
      if (AVar2 != 0) {
        dwErrCode = 0;
      }
      else {
        dwErrCode = GetLastError();
      }
      DeactivateActCtx(0,local_res10);
      if (AVar2 == 0) {
        SetLastError(dwErrCode);
      }
    }
  }
  else {
    AVar2 = 0;
  }
  return AVar2;
}

// ==========================================================================
// GetViewerBackgroundColor
// Address: 18005b3a0   Size: 128 bytes
// Mangled: ?GetViewerBackgroundColor@@YAKPEAUHWND__@@@Z
// ==========================================================================
/* unsigned long __cdecl GetViewerBackgroundColor(struct HWND__ * __ptr64) */

ulong __cdecl GetViewerBackgroundColor(HWND__ *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong local_res10 [6];
  CRegKey local_28;
  
  uVar1 = GetBackgroundColor(param_1);
  local_res10[0] = 0;
  local_28.pad_0x0 = (undefined1  [8])0x0;
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  lVar2 = ATL::CRegKey::Open(&local_28,(HKEY__ *)0xffffffff80000001,
                             (ushort *)L"Software\\Microsoft\\Windows Photo Viewer\\Viewer",0x2001f)
  ;
  if (lVar2 == 0) {
    lVar2 = ATL::CRegKey::QueryDWORDValue(&local_28,(ushort *)L"BackgroundColor",local_res10);
    if ((lVar2 == 0) && ((char)(local_res10[0] >> 0x18) == -1)) {
      uVar1 = local_res10[0];
    }
  }
  ATL::CRegKey::Close(&local_28);
  return uVar1;
}

// ==========================================================================
// GetRenderPixelFormatFromWICPixelFormat
// Address: 18005e6b0   Size: 78 bytes
// Mangled: ?GetRenderPixelFormatFromWICPixelFormat@@YA?AW4RenderFormat@IView@@PEAUIWICImagingFactory@@U_GUID@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* enum IView::RenderFormat __cdecl GetRenderPixelFormatFromWICPixelFormat(struct IWICImagingFactory
   * __ptr64,struct _GUID) */

RenderFormat __cdecl
GetRenderPixelFormatFromWICPixelFormat(IWICImagingFactory *param_1,_GUID *param_2)

{
  uint uVar1;
  RenderFormat RVar2;
  undefined1 auStack_48 [32];
  _GUID local_28;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_48;
  local_28.Data1 = param_2->Data1;
  local_28.Data2 = param_2->Data2;
  local_28.Data3 = param_2->Data3;
  local_28.Data4 = *&param_2->Data4;
  uVar1 = CodecUtil::GetWICPixelFormatChannelDepth(param_1,&local_28);
  if (uVar1 < 0x11) {
    RVar2 = (RenderFormat)(8 < uVar1);
  }
  else {
    RVar2 = 2;
  }
  return RVar2;
}

// ==========================================================================
// CleanUpMenuHelper
// Address: 180063754   Size: 142 bytes
// Mangled: ?CleanUpMenuHelper@@YAXPEAUHMENU__@@@Z
// ==========================================================================
/* void __cdecl CleanUpMenuHelper(struct HMENU__ * __ptr64) */

void __cdecl CleanUpMenuHelper(HMENU__ *param_1)

{
  int iVar1;
  UINT item;
  tagMENUITEMINFOW local_58;
  
  iVar1 = GetMenuItemCount(param_1);
  item = 0;
  if (0 < iVar1) {
    do {
      memset(&local_58,0,0x50);
      local_58.cbSize = 0x50;
      local_58.fMask = 0x22;
      GetMenuItemInfoW(param_1,item,1,&local_58);
      if ((void *)local_58.dwItemData != (void *)0x0) {
        operator_delete__((void *)local_58.dwItemData,0x10);
      }
      item = item + 1;
    } while ((int)item < iVar1);
  }
  return;
}

// ==========================================================================
// InsertMenuItemHelper
// Address: 180064cf4   Size: 216 bytes
// Mangled: ?InsertMenuItemHelper@@YAXPEAUHMENU__@@PEAGU_GUID@@I_N333@Z
// ==========================================================================
/* void __cdecl InsertMenuItemHelper(struct HMENU__ * __ptr64,unsigned short * __ptr64,struct
   _GUID,unsigned int,bool,bool,bool,bool) */

void __cdecl
InsertMenuItemHelper
          (HMENU__ *param_1,ushort *param_2,_GUID *param_3,uint param_4,bool param_5,bool param_6,
          bool param_7,bool param_8)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  longlong lVar4;
  MENUITEMINFOW local_78;
  
  if (param_7) {
    InsertSeparatorHelper(param_1);
  }
  memset(&local_78,0,0x50);
  local_78.cbSize = 0x50;
  local_78.fMask = 0x14b;
  local_78.fType = 0x200;
  local_78.hbmpChecked = (HBITMAP)0x0;
  local_78.hbmpUnchecked = (HBITMAP)0x0;
  if (param_5) {
    local_78.fState = local_78.fState | 8;
  }
  if (!param_6) {
    local_78.fState = local_78.fState | 3;
  }
  lVar4._0_4_ = param_3->Data1;
  lVar4._4_2_ = param_3->Data2;
  lVar4._6_2_ = param_3->Data3;
  if (lVar4 == 0) {
    lVar4 = *(longlong *)param_3->Data4;
  }
  local_78.wID = param_4;
  local_78.dwTypeData = (LPWSTR)param_2;
  if (lVar4 != 0) {
    local_78.fMask = 0x16b;
    local_78.dwItemData = (ULONG_PTR)BasePrivate::New(0x10,true);
    uVar1 = *(ulong *)&param_3->Data2;
    uVar2 = *(ulong *)param_3->Data4;
    uVar3 = *(ulong *)(param_3->Data4 + 4);
    *(ulong *)local_78.dwItemData = param_3->Data1;
    *(ulong *)(local_78.dwItemData + 4) = uVar1;
    *(ulong *)(local_78.dwItemData + 8) = uVar2;
    *(ulong *)(local_78.dwItemData + 0xc) = uVar3;
  }
  InsertMenuItemW(param_1,param_4,0,&local_78);
  return;
}

// ==========================================================================
// InsertSeparatorHelper
// Address: 180064ecc   Size: 84 bytes
// Mangled: ?InsertSeparatorHelper@@YAXPEAUHMENU__@@@Z
// ==========================================================================
/* void __cdecl InsertSeparatorHelper(struct HMENU__ * __ptr64) */

void __cdecl InsertSeparatorHelper(HMENU__ *param_1)

{
  MENUITEMINFOW local_58;
  
  memset(&local_58,0,0x50);
  local_58.cbSize = 0x50;
  local_58.fMask = 0x100;
  local_58.fType = 0x800;
  InsertMenuItemW(param_1,0xffffffff,1,&local_58);
  return;
}

// ==========================================================================
// InitPropVariantFromString
// Address: 180068f70   Size: 151 bytes
// Mangled: ?InitPropVariantFromString@@YAJPEBGPEAUtagPROPVARIANT@@@Z
// ==========================================================================
/* long __cdecl InitPropVariantFromString(unsigned short const * __ptr64,struct tagPROPVARIANT *
   __ptr64) */

long __cdecl InitPropVariantFromString(ushort *param_1,tagPROPVARIANT *param_2)

{
  size_t cb;
  longlong lVar1;
  LPVOID _Dst;
  long lVar2;
  
  if (param_1 == (ushort *)0x0) {
    lVar2 = -0x7ff8ffa9;
  }
  else {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (param_1[lVar1] != 0);
    cb = lVar1 * 2 + 2;
    _Dst = CoTaskMemAlloc(cb);
    *(LPVOID *)(param_2 + 8) = _Dst;
    if (_Dst != (LPVOID)0x0) {
      if (cb != 0) {
        memcpy(_Dst,param_1,cb);
      }
      *(undefined2 *)param_2 = 0x1f;
      return 0;
    }
    lVar2 = -0x7ff8fff2;
  }
  *(undefined8 *)param_2 = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0x10) = 0;
  return lVar2;
}

// ==========================================================================
// GetDesktopSize
// Address: 18006c224   Size: 432 bytes
// Mangled: ?GetDesktopSize@@YAX_NPEAUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl GetDesktopSize(bool,struct tagRECT * __ptr64) */

void __cdecl GetDesktopSize(bool param_1,tagRECT *param_2)

{
  BOOL BVar1;
  DWORD iDevNum;
  undefined1 auStack_7c8 [32];
  DEVMODEW local_7a8;
  _DISPLAY_DEVICEW local_6c8;
  _DISPLAY_DEVICEW local_378;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_7c8;
  if (param_2 == (tagRECT *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  param_2->left = 0;
  param_2->top = 0;
  param_2->right = 0;
  param_2->bottom = 0;
  iDevNum = 0;
  memset(local_6c8.DeviceName,0,0x344);
  local_6c8.cb = 0x348;
  do {
    BVar1 = EnumDisplayDevicesW((LPCWSTR)0x0,iDevNum,&local_6c8,0);
    if (BVar1 == 0) {
LAB_18006c35b:
      if ((param_2->right == 0) || (param_2->bottom == 0)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fffbffb);
      }
      return;
    }
    if (((byte)local_6c8.StateFlags & 8) == 0) {
      memset(local_378.DeviceName,0,0x344);
      local_378.cb = 0x348;
      EnumDisplayDevicesW(local_6c8.DeviceName,0,&local_378,0);
      if (((byte)local_6c8.StateFlags & 1) != 0) {
        memset(&local_7a8,0,0xdc);
        local_7a8.dmSize = 0xdc;
        local_7a8.dmDriverExtra = 0;
        EnumDisplaySettingsW(local_6c8.DeviceName,0xffffffff,&local_7a8);
        if (param_1) {
          if (((byte)local_6c8.StateFlags & 4) != 0) {
            param_2->right = local_7a8.dmPelsWidth;
            param_2->bottom = local_7a8.dmPelsHeight;
            param_2->left = 0;
            param_2->top = 0;
            goto LAB_18006c35b;
          }
        }
        else {
          if (local_7a8.field6_0x4c.field1.dmPosition.x < param_2->left) {
            param_2->left = local_7a8.field6_0x4c.field1.dmPosition.x;
          }
          if (local_7a8.field6_0x4c.field1.dmPosition.y < param_2->top) {
            param_2->top = local_7a8.field6_0x4c.field1.dmPosition.y;
          }
          if (param_2->right <
              (int)(local_7a8.dmPelsWidth + local_7a8.field6_0x4c.field1.dmPosition.x)) {
            param_2->right = local_7a8.dmPelsWidth + local_7a8.field6_0x4c.field1.dmPosition.x;
          }
          if (param_2->bottom <
              (int)(local_7a8.dmPelsHeight + local_7a8.field6_0x4c.field1.dmPosition.y)) {
            param_2->bottom = local_7a8.dmPelsHeight + local_7a8.field6_0x4c.field1.dmPosition.y;
          }
        }
      }
    }
    iDevNum = iDevNum + 1;
  } while( true );
}

// ==========================================================================
// GetPositionOfCommand
// Address: 18006d138   Size: 161 bytes
// ==========================================================================
uint GetPositionOfCommand(HMENU param_1,UINT param_2)

{
  uint uVar1;
  BOOL BVar2;
  UINT UVar3;
  uint item;
  tagMENUITEMINFOW local_58;
  
  uVar1 = GetMenuItemCount(param_1);
  if (-1 < (int)uVar1) {
    for (item = 0; item < uVar1; item = item + 1) {
      memset(&local_58,0,0x50);
      local_58.cbSize = 0x50;
      local_58.fMask = 2;
      BVar2 = GetMenuItemInfoW(param_1,item,1,&local_58);
      UVar3 = 0xffffffff;
      if (BVar2 != 0) {
        UVar3 = local_58.wID;
      }
      if (UVar3 == param_2) {
        return item;
      }
      if (UVar3 == 0xffffffff) {
        return 0xffffffff;
      }
    }
  }
  return 0xffffffff;
}

// ==========================================================================
// IsAppSuppressed
// Address: 18006d798   Size: 131 bytes
// ==========================================================================
uint IsAppSuppressed(LPCWSTR param_1,longlong *param_2)

{
  ulonglong uVar1;
  code *pcVar2;
  uint uVar3;
  BOOL BVar4;
  undefined4 uVar5;
  LPWSTR pszFile;
  ulonglong uVar6;
  
  pszFile = PathFindFileNameW(param_1);
  uVar1 = param_2[1];
  uVar6 = 0;
  uVar3 = (uint)pszFile;
  while( true ) {
    if (uVar1 <= uVar6) {
      return uVar3 & 0xffffff00;
    }
    if ((ulonglong)param_2[1] <= uVar6) break;
    BVar4 = PathMatchSpecW(pszFile,*(LPCWSTR *)(*param_2 + uVar6 * 8));
    if (BVar4 != 0) {
      return CONCAT31((int3)((uint)BVar4 >> 8),1);
    }
    uVar6 = uVar6 + 1;
    uVar3 = 0;
  }
  ATL::BaseAtlThrow(-0x7ff8ffa9);
  pcVar2 = (code *)swi(3);
  uVar5 = (*pcVar2)();
  return uVar5;
}

// ==========================================================================
// LogSqmOpenData
// Address: 18006d824   Size: 273 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void LogSqmOpenData(LPCWSTR param_1,IDataObject *param_2)

{
  ulong uVar1;
  HRESULT HVar2;
  undefined1 auVar3 [8];
  ulong local_res18 [2];
  longlong *local_res20;
  undefined4 local_48;
  undefined4 local_44;
  LPWSTR local_40;
  CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_> local_28;
  
  local_res18[0] = 0;
  local_res20 = (longlong *)0x0;
  HVar2 = SHCreateShellItemArrayFromDataObject
                    (param_2,(IID *)&_GUID_b63ea76d_1f85_456f_a19c_48159efa858b,&local_res20);
  if (-1 < HVar2) {
    (**(code **)(*local_res20 + 0x38))(local_res20,local_res18);
  }
  uVar1 = local_res18[0];
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res20);
  local_40 = PathFindFileNameW(param_1);
  local_28.pad_0x0 = (undefined1  [8])0x0;
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  local_28.field_0x18._0_4_ = 0;
  local_44 = 0;
  if ((local_40 == (LPWSTR)0x0) || (*local_40 == L'\0')) {
    local_40 = L"(null)";
  }
  local_48 = 2;
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::Add
            (&local_28,(_SQM_STREAM_ENTRY *)&local_48);
  SqmTuple::Add((SqmTuple *)&local_28,uVar1);
  auVar3 = (undefined1  [8])0x0;
  if (local_28.field_0x8 != 0) {
    auVar3 = local_28.pad_0x0;
  }
  Sqm::AddToStream(0x77b,(_SQM_STREAM_ENTRY *)auVar3,local_28.field_0x8);
  ATL::CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>::
  ~CAtlArray<_SQM_STREAM_ENTRY,ATL::CElementTraits<_SQM_STREAM_ENTRY>_>(&local_28);
  return;
}

// ==========================================================================
// SetMenuToHaveOnlyOneColumnForCheckmarksAndBitmaps
// Address: 18006dae8   Size: 66 bytes
// ==========================================================================
void SetMenuToHaveOnlyOneColumnForCheckmarksAndBitmaps(HMENU param_1)

{
  MENUINFO local_38;
  
  local_38._28_8_ = 0;
  local_38.dwMenuData._4_4_ = 0;
  local_38._12_8_ = 0;
  local_38._20_8_ = 0;
  local_38.cbSize = 0x28;
  local_38.fMask = 0x10;
  local_38.dwStyle = 0x4000000;
  SetMenuInfo(param_1,&local_38);
  return;
}

// ==========================================================================
// GetPODAppFolder
// Address: 180072cb4   Size: 144 bytes
// Mangled: ?GetPODAppFolder@@YA_NPEAVPath@Base@@_N@Z
// ==========================================================================
/* bool __cdecl GetPODAppFolder(class Base::Path * __ptr64,bool) */

bool __cdecl GetPODAppFolder(Path *param_1,bool param_2)

{
  bool bVar1;
  BOOL BVar2;
  wchar_t *pwVar3;
  
  if ((int)(1U - *(int *)(*(longlong *)param_1 + -8) |
           *(int *)(*(longlong *)param_1 + -0xc) - 0x104U) < 0) {
    ATL::CSimpleStringT<unsigned_short,0>::PrepareWrite2
              ((CSimpleStringT<unsigned_short,0> *)param_1,0x104);
  }
  BVar2 = SHGetSpecialFolderPathW((HWND)0x0,*(LPWSTR *)param_1,0x1a,1);
  ATL::CSimpleStringT<unsigned_short,0>::ReleaseBuffer
            ((CSimpleStringT<unsigned_short,0> *)param_1,-1);
  if (BVar2 != 0) {
    pwVar3 = L"\\Microsoft\\Windows Photo Viewer";
    Base::Path::Append(param_1,(ushort *)L"\\Microsoft\\Windows Photo Viewer");
    bVar1 = Base::Path::FileExists(param_1);
    if (!bVar1) {
      Base::Directory::CreateTree(*(ushort **)param_1,(_SECURITY_ATTRIBUTES *)pwVar3);
    }
  }
  return BVar2 != 0;
}

// ==========================================================================
// IsZoomableActualSize
// Address: 180074c08   Size: 76 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

undefined8 IsZoomableActualSize(longlong *param_1)

{
  int iVar1;
  undefined8 uVar2;
  float local_res8 [8];
  
  local_res8[0] = 0.0;
  iVar1 = (**(code **)(*param_1 + 0x48))(param_1,local_res8);
  uVar2 = 0;
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  if ((99.99 < local_res8[0]) && (local_res8[0] < 100.01)) {
    uVar2 = 1;
  }
  return uVar2;
}

// ==========================================================================
// GetPageLabel
// Address: 1800765c0   Size: 104 bytes
// ==========================================================================
CSimpleStringT<unsigned_short,0> *
GetPageLabel(CSimpleStringT<unsigned_short,0> *param_1,int param_2,ulonglong param_3)

{
  CAtlStringMgr *pCVar1;
  
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            (param_1,(IAtlStringMgr *)pCVar1);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  FormatMessageW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                  *)param_1,0x232d,(ulonglong)(param_2 + 1),param_3 & 0xffffffff,1);
  return param_1;
}

// ==========================================================================
// SafePathRemoveFileSpec
// Address: 180077498   Size: 82 bytes
// ==========================================================================
undefined4 SafePathRemoveFileSpec(LPCWSTR param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = lstrlenW(param_1);
  PathRemoveFileSpecW(param_1);
  iVar2 = lstrlenW(param_1);
  uVar3 = 0;
  if (iVar2 == iVar1) {
    uVar3 = 0x80070057;
  }
  return uVar3;
}

// ==========================================================================
// CommctrlIsolationAwarePrivateJVaQPGbueRfhYg
// Address: 180079e40   Size: 42 bytes
// ==========================================================================
uint CommctrlIsolationAwarePrivateJVaQPGbueRfhYg(void)

{
  uint uVar1;
  
  uVar1 = GetLastError();
  if (uVar1 == 0) {
    uVar1 = 0x54f;
  }
  else if ((int)uVar1 < 1) {
    return uVar1;
  }
  return uVar1 & 0xffff | 0x80070000;
}

// ==========================================================================
// IsolationAwareHIMAGELIST_QueryInterface
// Address: 180079e74   Size: 202 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

uint IsolationAwareHIMAGELIST_QueryInterface(_IMAGELIST *param_1,undefined8 param_2,void **param_3)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  _func_long__IMAGELIST_ptr__GUID_ptr_void_ptr_ptr *p_Var4;
  ULONG_PTR local_res10;
  
  p_Var4 = `IsolationAwareHIMAGELIST_QueryInterface'::__l2::s_pfn;
  local_res10 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar3 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res10);
    bVar1 = false;
    if ((int)uVar3 != 0) goto LAB_180079eb9;
  }
  else {
LAB_180079eb9:
    bVar1 = true;
  }
  if (!bVar1) {
    uVar2 = CommctrlIsolationAwarePrivateJVaQPGbueRfhYg();
    return uVar2;
  }
  if (p_Var4 == (_func_long__IMAGELIST_ptr__GUID_ptr_void_ptr_ptr *)0x0) {
    p_Var4 = (_func_long__IMAGELIST_ptr__GUID_ptr_void_ptr_ptr *)
             CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("HIMAGELIST_QueryInterface");
    if (p_Var4 == (_func_long__IMAGELIST_ptr__GUID_ptr_void_ptr_ptr *)0x0) {
      uVar2 = CommctrlIsolationAwarePrivateJVaQPGbueRfhYg();
      goto LAB_180079f14;
    }
    `IsolationAwareHIMAGELIST_QueryInterface'::__l2::s_pfn = p_Var4;
  }
  uVar2 = (*p_Var4)(param_1,(_GUID *)&_GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1,param_3);
LAB_180079f14:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    DeactivateActCtx(0,local_res10);
  }
  return uVar2;
}

// ==========================================================================
// IsolationAwareImageList_Draw
// Address: 180079f48   Size: 288 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

ulonglong IsolationAwareImageList_Draw
                    (_IMAGELIST *param_1,int param_2,HDC__ *param_3,int param_4,int param_5,
                    uint param_6)

{
  uint uVar1;
  DWORD dwErrCode;
  ulonglong uVar2;
  _func_int__IMAGELIST_ptr_int_HDC___ptr_int_int_uint *p_Var3;
  ULONG_PTR local_20;
  
  p_Var3 = `IsolationAwareImageList_Draw'::__l2::s_pfn;
  uVar1 = 0;
  local_20 = 0;
  if (((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) ||
     (uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_20), (int)uVar2 != 0)) {
    uVar2 = 1;
  }
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  if (p_Var3 == (_func_int__IMAGELIST_ptr_int_HDC___ptr_int_int_uint *)0x0) {
    p_Var3 = (_func_int__IMAGELIST_ptr_int_HDC___ptr_int_int_uint *)
             CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("ImageList_Draw");
    if (p_Var3 == (_func_int__IMAGELIST_ptr_int_HDC___ptr_int_int_uint *)0x0) goto LAB_180079ff7;
    `IsolationAwareImageList_Draw'::__l2::s_pfn = p_Var3;
  }
  uVar1 = (*p_Var3)(param_1,param_2,param_3,param_4,param_5,param_6);
LAB_180079ff7:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (uVar1 != 0) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,local_20);
    if (uVar1 == 0) {
      SetLastError(dwErrCode);
    }
  }
  return (ulonglong)uVar1;
}

// ==========================================================================
// IsolationAwareImageList_GetIcon
// Address: 18007a070   Size: 256 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

HICON__ * IsolationAwareImageList_GetIcon(_IMAGELIST *param_1,int param_2,uint param_3)

{
  bool bVar1;
  DWORD dwErrCode;
  undefined8 uVar2;
  _func_HICON___ptr__IMAGELIST_ptr_int_uint *p_Var3;
  HICON__ *pHVar4;
  ULONG_PTR local_res20;
  
  p_Var3 = `IsolationAwareImageList_GetIcon'::__l2::s_pfn;
  pHVar4 = (HICON__ *)0x0;
  local_res20 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res20);
    bVar1 = false;
    if ((int)uVar2 != 0) goto LAB_18007a0bb;
  }
  else {
LAB_18007a0bb:
    bVar1 = true;
  }
  if (!bVar1) {
    return (HICON__ *)0x0;
  }
  if (p_Var3 == (_func_HICON___ptr__IMAGELIST_ptr_int_uint *)0x0) {
    p_Var3 = (_func_HICON___ptr__IMAGELIST_ptr_int_uint *)
             CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("ImageList_GetIcon");
    if (p_Var3 == (_func_HICON___ptr__IMAGELIST_ptr_int_uint *)0x0) goto LAB_18007a114;
    `IsolationAwareImageList_GetIcon'::__l2::s_pfn = p_Var3;
  }
  pHVar4 = (*p_Var3)(param_1,param_2,param_3);
LAB_18007a114:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (pHVar4 != (HICON__ *)0x0) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,local_res20);
    if (pHVar4 == (HICON__ *)0x0) {
      SetLastError(dwErrCode);
    }
  }
  return pHVar4;
}

// ==========================================================================
// IsolationAwareImageList_GetIconSize
// Address: 18007a178   Size: 248 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

ulonglong IsolationAwareImageList_GetIconSize(_IMAGELIST *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  DWORD dwErrCode;
  ulonglong uVar2;
  _func_int__IMAGELIST_ptr_int_ptr_int_ptr *p_Var3;
  ULONG_PTR local_res20;
  
  p_Var3 = `IsolationAwareImageList_GetIconSize'::__l2::s_pfn;
  uVar1 = 0;
  local_res20 = 0;
  if (((IsolationAwarePrivateT_SAbnPgpgk != 0) || (IsolationAwarePrivateT_SqbjaYRiRY != 0)) ||
     (uVar2 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res20), (int)uVar2 != 0)) {
    uVar2 = 1;
  }
  if ((int)uVar2 == 0) {
    return uVar2;
  }
  if (p_Var3 == (_func_int__IMAGELIST_ptr_int_ptr_int_ptr *)0x0) {
    p_Var3 = (_func_int__IMAGELIST_ptr_int_ptr_int_ptr *)
             CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("ImageList_GetIconSize");
    if (p_Var3 == (_func_int__IMAGELIST_ptr_int_ptr_int_ptr *)0x0) goto LAB_18007a206;
    `IsolationAwareImageList_GetIconSize'::__l2::s_pfn = p_Var3;
  }
  uVar1 = (*p_Var3)(param_1,param_2,param_3);
LAB_18007a206:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    if (uVar1 != 0) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,local_res20);
    if (uVar1 == 0) {
      SetLastError(dwErrCode);
    }
  }
  return (ulonglong)uVar1;
}

// ==========================================================================
// IsolationAwareTaskDialogIndirect
// Address: 18007a938   Size: 215 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

uint IsolationAwareTaskDialogIndirect
               (_TASKDIALOGCONFIG *param_1,int *param_2,undefined8 param_3,int *param_4)

{
  bool bVar1;
  uint uVar2;
  undefined8 uVar3;
  _func_long__TASKDIALOGCONFIG_ptr_int_ptr_int_ptr_int_ptr *p_Var4;
  ULONG_PTR local_res18;
  
  p_Var4 = `IsolationAwareTaskDialogIndirect'::__l2::s_pfn;
  local_res18 = 0;
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) && (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    uVar3 = IsolationAwarePrivatenPgViNgRzlnPgpgk(&local_res18);
    bVar1 = false;
    if ((int)uVar3 != 0) goto LAB_18007a985;
  }
  else {
LAB_18007a985:
    bVar1 = true;
  }
  if (!bVar1) {
    uVar2 = CommctrlIsolationAwarePrivateJVaQPGbueRfhYg();
    return uVar2;
  }
  if (p_Var4 == (_func_long__TASKDIALOGCONFIG_ptr_int_ptr_int_ptr_int_ptr *)0x0) {
    p_Var4 = (_func_long__TASKDIALOGCONFIG_ptr_int_ptr_int_ptr_int_ptr *)
             CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY("TaskDialogIndirect");
    if (p_Var4 == (_func_long__TASKDIALOGCONFIG_ptr_int_ptr_int_ptr_int_ptr *)0x0) {
      uVar2 = CommctrlIsolationAwarePrivateJVaQPGbueRfhYg();
      goto LAB_18007a9e5;
    }
    `IsolationAwareTaskDialogIndirect'::__l2::s_pfn = p_Var4;
  }
  uVar2 = (*p_Var4)(param_1,param_2,(int *)0x0,param_4);
LAB_18007a9e5:
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    DeactivateActCtx(0,local_res18);
  }
  return uVar2;
}

// ==========================================================================
// InvokePhotoViewerVerb
// Address: 18007e8e8   Size: 554 bytes
// Mangled: ?InvokePhotoViewerVerb@@YAJPEAUIDataObject@@PEAUIUnknown@@W4VERB_TYPE@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl InvokePhotoViewerVerb(struct IDataObject * __ptr64,struct IUnknown * __ptr64,enum
   VERB_TYPE) */

long __cdecl InvokePhotoViewerVerb(IDataObject *param_1,IUnknown *param_2,VERB_TYPE param_3)

{
  int iVar1;
  HRESULT HVar2;
  long lVar3;
  IUnknown *local_38;
  longlong *local_30;
  ushort *local_28;
  ushort *local_20 [3];
  
  iVar1 = GetSystemMetrics(0x43);
  if (iVar1 == 0) {
    if ((((param_3 == 0) || (param_3 == 1)) || (param_3 == 3)) &&
       (*(__uint64 *)(WPP_GLOBAL_Control + 0x38) != 0)) {
      WPP::PrivateTraceEvent
                ((_GUID *)&PIX_PHOTOVIEWER_PERF_TRACE_GUID,0x2c,
                 *(__uint64 *)(WPP_GLOBAL_Control + 0x38),'\0');
    }
    local_38 = (IUnknown *)0x0;
    if (param_3 - 3 < 4) {
      HVar2 = CoCreateInstance((IID *)&CLSID_PhotoViewerDropTarget,(LPUNKNOWN)0x0,1,
                               (IID *)&_GUID_00000122_0000_0000_c000_000000000046,&local_38);
      if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(HVar2);
      }
    }
    else {
      HVar2 = CoCreateInstance((IID *)&CLSID_PhotoViewerLocalServer,(LPUNKNOWN)0x0,4,
                               (IID *)&_GUID_00000122_0000_0000_c000_000000000046,&local_38);
      if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(HVar2);
      }
      CoAllowSetForegroundWindow(local_38,(LPVOID)0x0);
    }
    IUnknown_SetSite(local_38,param_2);
    local_30 = (longlong *)0x0;
    if (local_38 != (IUnknown *)0x0) {
      (*local_38->lpVtbl->QueryInterface)
                (local_38,(IID *)&_GUID_b7d14566_0509_4cce_a71f_0a554233bd9b,&local_30);
    }
    if (local_30 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffe);
    }
    iVar1 = (**(code **)(*local_30 + 0x18))(local_30,L"");
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    local_20[0] = (ushort *)0x0;
    HVar2 = (*local_38->lpVtbl[2].QueryInterface)(local_38,(IID *)param_1,(void **)0x0);
    if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(HVar2);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_30);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_38);
    lVar3 = 0;
  }
  else {
    Base::ResourceString::ResourceString((ResourceString *)local_20,0xbc1);
    Base::ResourceString::ResourceString((ResourceString *)&local_28,0xbfc);
    UIBase::MessageBoxRTL((HWND__ *)0x0,local_28,local_20[0],0x30);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&local_28);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_20);
    lVar3 = 1;
  }
  return lVar3;
}

// ==========================================================================
// StringCchCopyA
// Address: 18007eb74   Size: 90 bytes
// Mangled: ?StringCchCopyA@@YAJPEAD_KPEBD@Z
// ==========================================================================
/* long __cdecl StringCchCopyA(char * __ptr64,unsigned __int64,char const * __ptr64) */

long __cdecl StringCchCopyA(char *param_1,__uint64 param_2,char *param_3)

{
  char *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  if (0x7ffffffe < param_2 - 1) {
    if (param_2 != 0) {
      *param_1 = '\0';
    }
    return -0x7ff8ffa9;
  }
  lVar3 = 0x7ffffffe - param_2;
  lVar2 = (longlong)param_3 - (longlong)param_1;
  do {
    if ((lVar3 + param_2 == 0) || (param_1[lVar2] == '\0')) break;
    *param_1 = param_1[lVar2];
    param_1 = param_1 + 1;
    param_2 = param_2 - 1;
  } while (param_2 != 0);
  pcVar1 = param_1 + -1;
  if (param_2 != 0) {
    pcVar1 = param_1;
  }
  *pcVar1 = '\0';
  return ~-(uint)(param_2 != 0) & 0x8007007a;
}

// ==========================================================================
// ImageView_Fullscreen
// Address: 18007ee14   Size: 203 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

void ImageView_Fullscreen
               (LPCITEMIDLIST param_1,undefined8 param_2,LPCWSTR param_3,undefined4 param_4)

{
  long lVar1;
  HRESULT HVar2;
  LPITEMIDLIST *ppidl;
  undefined8 uVar3;
  LPITEMIDLIST local_res8;
  undefined4 local_res10;
  undefined4 uStackX_14;
  undefined4 local_res20 [2];
  IDataObject *local_18 [2];
  
  _local_res10 = CONCAT44((int)((ulonglong)param_2 >> 0x20),0x80004005);
  local_res8 = param_1;
  local_res20[0] = param_4;
  lVar1 = ComHelpers::CCoInit::Initialize((CCoInit *)&local_res10);
  if (-1 < lVar1) {
    SmartOleInit::SmartOleInit((SmartOleInit *)local_res20);
    local_18[0] = (IDataObject *)0x0;
    ppidl = &local_res8;
    local_res8 = (LPCITEMIDLIST)0x0;
    uVar3 = 0;
    HVar2 = SHILCreateFromPath(param_3,ppidl,(DWORD *)0x0);
    if (-1 < HVar2) {
      HVar2 = SHGetUIObjectFromFullPIDL(local_res8,ppidl,uVar3,local_18);
      ILFree(local_res8);
      if (-1 < HVar2) {
        InvokePhotoViewerVerb(local_18[0],(IUnknown *)0x0,3);
        (*local_18[0]->lpVtbl->Release)(local_18[0]);
      }
    }
    if (local_res20[0]._0_1_ != (SmartOleInit)0x0) {
      OleUninitialize();
    }
  }
  ComHelpers::CCoInit::~CCoInit((CCoInit *)&local_res10);
  return;
}

// ==========================================================================
// SHGetUIObjectFromFullPIDL
// Address: 18007eee8   Size: 153 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

HRESULT SHGetUIObjectFromFullPIDL
                  (LPCITEMIDLIST param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  HRESULT HVar1;
  LPCITEMIDLIST local_res10;
  longlong *local_res18 [2];
  
  *param_4 = 0;
  local_res10 = (LPCITEMIDLIST)0x0;
  local_res18[0] = (longlong *)0x0;
  HVar1 = SHBindToParent(param_1,(IID *)&_GUID_000214e6_0000_0000_c000_000000000046,local_res18,
                         &local_res10);
  if (-1 < HVar1) {
    HVar1 = (**(code **)(*local_res18[0] + 0x50))
                      (local_res18[0],0,1,&local_res10,&_GUID_0000010e_0000_0000_c000_000000000046,0
                       ,param_4);
    (**(code **)(*local_res18[0] + 0x10))();
  }
  return HVar1;
}

// ==========================================================================
// ImageView_COMServer
// Address: 18007efdc   Size: 341 bytes
// ==========================================================================
void ImageView_COMServer(undefined8 param_1,LPUNKNOWN param_2,undefined8 param_3,DWORD param_4)

{
  long lVar1;
  HRESULT HVar2;
  BOOL BVar3;
  CCoInit *this;
  LPUNKNOWN local_res10;
  undefined8 local_res18;
  DWORD local_res20 [2];
  MSG local_38;
  
  local_res10 = param_2;
  local_res18 = param_3;
  local_res20[0] = param_4;
  g_dwThreadID = GetCurrentThreadId();
  local_res18 = CONCAT44(local_res18._4_4_,0x80004005);
  this = (CCoInit *)&local_res18;
  lVar1 = ComHelpers::CCoInit::Initialize(this);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  local_res10 = (LPUNKNOWN)0x0;
  lVar1 = ATL::CComModule::GetClassObject
                    ((CComModule *)this,(_GUID *)&CLSID_AutoplayForViewer,
                     (_GUID *)&_GUID_00000000_0000_0000_c000_000000000046,&local_res10);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  local_res20[0] = 0;
  HVar2 = CoRegisterClassObject((IID *)&CLSID_AutoplayForViewer,local_res10,4,0,local_res20);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar2);
  }
  local_38.hwnd = (HWND)0x0;
  local_38.message = 0;
  local_38._12_4_ = 0;
  local_38.wParam = 0;
  local_38.lParam = 0;
  local_38.time = 0;
  local_38.pt.x = 0;
  local_38.pt.y = 0;
  local_38._44_4_ = 0;
  while( true ) {
    BVar3 = GetMessageW(&local_38,(HWND)0x0,0,0);
    if (BVar3 == 0) break;
    TranslateMessage(&local_38);
    DispatchMessageW(&local_38);
  }
  HVar2 = CoRevokeClassObject(local_res20[0]);
  if (HVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar2);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res10);
  ComHelpers::CCoInit::~CCoInit((CCoInit *)&local_res18);
  return;
}

// ==========================================================================
// RtlULongLongAdd
// Address: 18007f20c   Size: 26 bytes
// ==========================================================================
uint RtlULongLongAdd(ulonglong param_1,longlong param_2,ulonglong *param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = param_1 + param_2;
  uVar2 = 0xffffffffffffffff;
  if (uVar1 >= param_1) {
    uVar2 = uVar1;
  }
  *param_3 = uVar2;
  return -(uint)(uVar1 < param_1) & 0xc0000095;
}

// ==========================================================================
// StringCchLengthW
// Address: 18007f230   Size: 39 bytes
// ==========================================================================
HRESULT __stdcall StringCchLengthW(STRSAFE_PCNZWCH psz,size_t cchMax,size_t *pcchLength)

{
  HRESULT HVar1;
  
  if (psz == (STRSAFE_PCNZWCH)0x0) {
    HVar1 = -0x7ff8ffa9;
  }
  else {
    HVar1 = StringLengthWorkerW(psz,cchMax,pcchLength);
    if (-1 < HVar1) {
      return HVar1;
    }
  }
  if (pcchLength != (size_t *)0x0) {
    *pcchLength = 0;
  }
  return HVar1;
}

// ==========================================================================
// StringLengthWorkerW
// Address: 18007f260   Size: 64 bytes
// ==========================================================================
HRESULT __stdcall StringLengthWorkerW(STRSAFE_PCNZWCH psz,size_t cchMax,size_t *pcchLength)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = 0x7fffffff;
  do {
    if (*psz == L'\0') break;
    psz = psz + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  uVar1 = ~-(uint)(lVar2 != 0) & 0x80070057;
  if (pcchLength != (size_t *)0x0) {
    if (lVar2 != 0) {
      *pcchLength = 0x7fffffff - lVar2;
      return uVar1;
    }
    *pcchLength = 0;
  }
  return uVar1;
}

// ==========================================================================
// NewUnloadInfo
// Address: 18007f2a8   Size: 83 bytes
// ==========================================================================
undefined8 * NewUnloadInfo(undefined8 param_1)

{
  HANDLE hHeap;
  undefined8 *puVar1;
  
  hHeap = GetProcessHeap();
  puVar1 = HeapAlloc(hHeap,8,0x10);
  if (puVar1 != (undefined8 *)0x0) {
    puVar1[1] = param_1;
    *puVar1 = __puiHead;
    __puiHead = puVar1;
  }
  return puVar1;
}

// ==========================================================================
// GetProcAddressSingle
// Address: 18007f304   Size: 52 bytes
// ==========================================================================
bool GetProcAddressSingle(HMODULE param_1,LPCSTR param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  FARPROC Ptr;
  PVOID pvVar2;
  
  Ptr = GetProcAddress(param_1,param_2);
  uVar1 = (char)Ptr;
  if (Ptr != (FARPROC)0x0) {
    pvVar2 = EncodePointer(Ptr);
    *param_3 = pvVar2;
    uVar1 = true;
  }
  return (bool)uVar1;
}

// ==========================================================================
// __AllocStdCallThunk_cmn
// Address: 18007f340   Size: 222 bytes
// Mangled: ?__AllocStdCallThunk_cmn@@YAPEAXXZ
// ==========================================================================
/* void * __ptr64 __cdecl __AllocStdCallThunk_cmn(void) */

void * __cdecl __AllocStdCallThunk_cmn(void)

{
  undefined8 uVar1;
  PSLIST_ENTRY p_Var2;
  PSLIST_ENTRY p_Var3;
  
  if ((__AtlThunkPool != (_SLIST_HEADER *)0x0) || (uVar1 = __InitializeThunkPool(), (int)uVar1 != 0)
     ) {
    p_Var2 = InterlockedPopEntrySList(__AtlThunkPool);
    if (p_Var2 != (PSLIST_ENTRY)0x0) {
      p_Var2->Next = (PSLIST_ENTRY)0x0;
      p_Var2[1].Next = (PSLIST_ENTRY)0x0;
      *(undefined4 *)&p_Var2[2].Next = 0;
      *(undefined2 *)((longlong)&p_Var2[2].Next + 4) = 0;
      return p_Var2;
    }
    p_Var2 = VirtualAlloc((LPVOID)0x0,0x1000,0x1000,0x40);
    if (p_Var2 != (PSLIST_ENTRY)0x0) {
      p_Var3 = InterlockedPopEntrySList(__AtlThunkPool);
      if (p_Var3 != (PSLIST_ENTRY)0x0) {
        VirtualFree(p_Var2,0,0x8000);
        return p_Var3;
      }
      p_Var3 = p_Var2 + 0x1fc;
      do {
        InterlockedPushEntrySList(__AtlThunkPool,p_Var2);
        p_Var2 = p_Var2 + 4;
      } while (p_Var2 < p_Var3);
      return p_Var2;
    }
  }
  return (void *)0x0;
}

// ==========================================================================
// __FreeStdCallThunk_cmn
// Address: 18007f428   Size: 36 bytes
// Mangled: ?__FreeStdCallThunk_cmn@@YAXPEAX@Z
// ==========================================================================
/* void __cdecl __FreeStdCallThunk_cmn(void * __ptr64) */

void __cdecl __FreeStdCallThunk_cmn(void *param_1)

{
  if (param_1 != (void *)0x0) {
    InterlockedPushEntrySList(__AtlThunkPool,param_1);
  }
  return;
}

// ==========================================================================
// __InitializeThunkPool
// Address: 18007f454   Size: 141 bytes
// ==========================================================================
undefined8 __InitializeThunkPool(void)

{
  longlong *plVar1;
  void *pvVar2;
  HANDLE pvVar3;
  LPVOID lpMem;
  _SLIST_HEADER *p_Var4;
  bool bVar5;
  
  pvVar2 = ProcessEnvironmentBlock;
  p_Var4 = *(_SLIST_HEADER **)((longlong)ProcessEnvironmentBlock + 0x40);
  if (p_Var4 == (_SLIST_HEADER *)0x0) {
    pvVar3 = GetProcessHeap();
    lpMem = HeapAlloc(pvVar3,8,0x10);
    if (lpMem == (LPVOID)0x0) {
      return 0;
    }
    plVar1 = (longlong *)((longlong)pvVar2 + 0x40);
    LOCK();
    bVar5 = *plVar1 == 0;
    if (bVar5) {
      *plVar1 = (longlong)lpMem;
    }
    UNLOCK();
    if (!bVar5) {
      pvVar3 = GetProcessHeap();
      HeapFree(pvVar3,0,lpMem);
    }
    p_Var4 = *(_SLIST_HEADER **)((longlong)pvVar2 + 0x40);
  }
  __AtlThunkPool = p_Var4;
  return 1;
}

// ==========================================================================
// ResultFromWin32Bool
// Address: 1800811c4   Size: 56 bytes
// Mangled: ?ResultFromWin32Bool@@YAJH@Z
// ==========================================================================
/* long __cdecl ResultFromWin32Bool(int) */

long __cdecl ResultFromWin32Bool(int param_1)

{
  DWORD DVar1;
  
  DVar1 = 0;
  if (param_1 == 0) {
    DVar1 = GetLastError();
    if (0 < (int)DVar1) {
      DVar1 = DVar1 & 0xffff | 0x80070000;
    }
    if (-1 < (int)DVar1) {
      DVar1 = 0x80004005;
    }
  }
  return DVar1;
}

// ==========================================================================
// StringCchPrintfA
// Address: 180081e00   Size: 102 bytes
// Mangled: ?StringCchPrintfA@@YAJPEAD_KPEBDZZ
// ==========================================================================
/* long __cdecl StringCchPrintfA(char * __ptr64,unsigned __int64,char const * __ptr64,...) */

long __cdecl StringCchPrintfA(char *param_1,__uint64 param_2,char *param_3,...)

{
  size_t _Count;
  int iVar1;
  long lVar2;
  undefined8 in_R9;
  undefined8 local_res20;
  
  if (param_2 - 1 < 0x7fffffff) {
    _Count = param_2 - 1;
    lVar2 = 0;
    local_res20 = in_R9;
    iVar1 = _vsnprintf(param_1,_Count,param_3,(va_list)&local_res20);
    if ((iVar1 < 0) || (_Count < (ulonglong)(longlong)iVar1)) {
      param_1[_Count] = '\0';
      lVar2 = -0x7ff8ff86;
    }
    else if ((longlong)iVar1 == _Count) {
      param_1[_Count] = '\0';
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
    if (param_2 != 0) {
      *param_1 = '\0';
    }
  }
  return lVar2;
}

// ==========================================================================
// GetTextColor
// Address: 180083a00   Size: 172 bytes
// Mangled: ?GetTextColor@@YAKPEAUHWND__@@HH@Z
// ==========================================================================
/* unsigned long __cdecl GetTextColor(struct HWND__ * __ptr64,int,int) */

ulong __cdecl GetTextColor(HWND__ *param_1,int param_2,int param_3)

{
  HRESULT HVar1;
  HTHEME hTheme;
  COLORREF local_res18 [4];
  
  local_res18[0] = 0;
  hTheme = OpenThemeData(param_1,L"TEXTSTYLE");
  if (hTheme != (HTHEME)0x0) {
    HVar1 = GetThemeColor(hTheme,param_2,0,0xedb,local_res18);
    CloseThemeData(hTheme);
    if (-1 < HVar1) goto LAB_180083a83;
  }
  local_res18[0] = GetSysColor(8);
LAB_180083a83:
  return ((local_res18[0] & 0xff | 0xffffff00) << 8 | (local_res18[0] & 0xffff) >> 8) << 8 |
         local_res18[0] >> 0x10 & 0xff;
}

// ==========================================================================
// __GSHandlerCheck
// Address: 180084564   Size: 29 bytes
// ==========================================================================
undefined8
__GSHandlerCheck(undefined8 param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  __GSHandlerCheckCommon(param_2,param_4);
  return 1;
}

// ==========================================================================
// __GSHandlerCheckCommon
// Address: 180084588   Size: 91 bytes
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong __GSHandlerCheckCommon(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)*(uint *)(*(longlong *)(param_2 + 0x10) + 8);
  uVar1 = *(ulonglong *)(param_2 + 8);
  if ((*(byte *)(uVar2 + 3 + uVar1) & 0xf) != 0) {
    uVar1 = (ulonglong)(*(byte *)(uVar2 + 3 + uVar1) & 0xfffffff0);
  }
  return uVar1;
}

// ==========================================================================
// __GSHandlerCheck_EH4
// Address: 1800845ec   Size: 127 bytes
// ==========================================================================
void __GSHandlerCheck_EH4(longlong param_1,undefined8 param_2,undefined8 param_3,longlong param_4)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_4 + 0x38);
  __GSHandlerCheckCommon(param_2,param_4);
  if ((*(uint *)(lVar1 + 4) & ((*(uint *)(param_1 + 4) & 0x66) != 0) + 1) != 0) {
    __CxxFrameHandler4(param_1,param_2,param_3,param_4);
  }
  return;
}

// ==========================================================================
// __GSHandlerCheck_SEH
// Address: 180084674   Size: 133 bytes
// ==========================================================================
void __GSHandlerCheck_SEH
               (_EXCEPTION_RECORD *param_1,void *param_2,_CONTEXT *param_3,
               _DISPATCHER_CONTEXT *param_4)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = *(uint **)(param_4 + 0x38);
  uVar1 = *puVar2;
  __GSHandlerCheckCommon(param_2,(longlong)param_4);
  if ((puVar2[(ulonglong)uVar1 * 4 + 1] & ((param_1->ExceptionFlags & 0x66) != 0) + 1) != 0) {
    __C_specific_handler(param_1,param_2,param_3,param_4);
  }
  return;
}

// ==========================================================================
// __chkstk
// Address: 180084710   Size: 78 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void __chkstk(void)

{
  undefined1 *in_RAX;
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 local_res8 [32];
  
  puVar1 = local_res8 + -(longlong)in_RAX;
  if (local_res8 < in_RAX) {
    puVar1 = (undefined1 *)0x0;
  }
  if (puVar1 < StackLimit) {
    puVar2 = StackLimit;
    do {
      puVar2 = puVar2 + -0x1000;
      *puVar2 = 0;
    } while ((undefined1 *)((ulonglong)puVar1 & 0xfffffffffffff000) != puVar2);
  }
  return;
}

// ==========================================================================
// wcscmp
// Address: 180084764   Size: 6 bytes   [thunk]
// ==========================================================================
int __cdecl wcscmp(wchar_t *_Str1,wchar_t *_Str2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180084764. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = wcscmp(_Str1,_Str2);
  return iVar1;
}

// ==========================================================================
// _CxxThrowException
// Address: 180084770   Size: 6 bytes   [thunk]
// ==========================================================================
void __stdcall _CxxThrowException(void *pExceptionObject,ThrowInfo *pThrowInfo)

{
                    /* WARNING: Could not recover jumptable at 0x000180084770. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  _CxxThrowException(pExceptionObject,pThrowInfo);
  return;
}

// ==========================================================================
// memcmp
// Address: 180084788   Size: 6 bytes   [thunk]
// ==========================================================================
int __cdecl memcmp(void *_Buf1,void *_Buf2,size_t _Size)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180084788. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = memcmp(_Buf1,_Buf2,_Size);
  return iVar1;
}

// ==========================================================================
// memcpy
// Address: 180084794   Size: 6 bytes   [thunk]
// ==========================================================================
void * __cdecl memcpy(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180084794. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memcpy(_Dst,_Src,_Size);
  return pvVar1;
}

// ==========================================================================
// memmove
// Address: 1800847a0   Size: 6 bytes   [thunk]
// ==========================================================================
void * __cdecl memmove(void *_Dst,void *_Src,size_t _Size)

{
  void *pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x0001800847a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = memmove(_Dst,_Src,_Size);
  return pvVar1;
}

// ==========================================================================
// _guard_dispatch_icall
// Address: 1800847d0   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_dispatch_icall(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

// ==========================================================================
// _guard_dispatch_icall
// Address: 1800847f0   Size: 2 bytes
// ==========================================================================
/* WARNING: This is an inlined function */

void _guard_dispatch_icall(void)

{
  code *UNRECOVERED_JUMPTABLE;
  
                    /* WARNING: Could not recover jumptable at 0x0001800847f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}

// ==========================================================================
// _guard_xfg_dispatch_icall_nop
// Address: 180084810   Size: 6 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_xfg_dispatch_icall_nop(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

// ==========================================================================
// IsolationAwareLoadLibraryW$fin$0
// Address: 180085450   Size: 105 bytes
// ==========================================================================
void IsolationAwareLoadLibraryW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(longlong *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareCreateWindowExW$fin$0
// Address: 180085a60   Size: 108 bytes
// ==========================================================================
void IsolationAwareCreateWindowExW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(longlong *)(param_2 + 0x60) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0xd8));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// WinbaseIsolationAwarePrivatetRgzlnPgpgk$fin$0
// Address: 180085edd   Size: 34 bytes
// ==========================================================================
void WinbaseIsolationAwarePrivatetRgzlnPgpgk_fin_0(undefined8 param_1,longlong param_2)

{
  DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
  return;
}

// ==========================================================================
// IsolationAwareGetSaveFileNameW$fin$0
// Address: 180086387   Size: 104 bytes
// ==========================================================================
void IsolationAwareGetSaveFileNameW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(int *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// __scrt_is_nonwritable_in_current_image$filt$0
// Address: 180086bca   Size: 23 bytes
// ==========================================================================
bool __scrt_is_nonwritable_in_current_image_filt_0(undefined8 *param_1)

{
  return *(int *)*param_1 == -0x3ffffffb;
}

// ==========================================================================
// IsolationAwareLoadLibraryExW$fin$0
// Address: 180086da9   Size: 105 bytes
// ==========================================================================
void IsolationAwareLoadLibraryExW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(longlong *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY$fin$0
// Address: 18008767e   Size: 99 bytes
// ==========================================================================
void CommctrlIsolationAwarePrivatetRgCebPnQQeRff_pbZPgYQP_QYY_fin_0
               (undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  DWORD dwErrCode;
  
  if ((IsolationAwarePrivateT_SqbjaYRiRY == 0) && (*(int *)(param_2 + 0x20) != 0)) {
    lVar1 = *(longlong *)(param_2 + 0x28);
    if (lVar1 == 0) {
      dwErrCode = GetLastError();
    }
    else {
      dwErrCode = 0;
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
    if (lVar1 == 0) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// CommdlgIsolationAwarePrivatetRgCebPnQQeRff_pbZQYTQP_QYY$fin$0
// Address: 1800876e8   Size: 99 bytes
// ==========================================================================
void CommdlgIsolationAwarePrivatetRgCebPnQQeRff_pbZQYTQP_QYY_fin_0
               (undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  DWORD dwErrCode;
  
  if ((IsolationAwarePrivateT_SqbjaYRiRY == 0) && (*(int *)(param_2 + 0x20) != 0)) {
    lVar1 = *(longlong *)(param_2 + 0x28);
    if (lVar1 == 0) {
      dwErrCode = GetLastError();
    }
    else {
      dwErrCode = 0;
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x40));
    if (lVar1 == 0) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareGetClassInfoExW$fin$0
// Address: 180087752   Size: 104 bytes
// ==========================================================================
void IsolationAwareGetClassInfoExW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(int *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x58));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareRegisterClassExW$fin$0
// Address: 1800877c1   Size: 105 bytes
// ==========================================================================
void IsolationAwareRegisterClassExW_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(short *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareHIMAGELIST_QueryInterface$fin$0
// Address: 180089434   Size: 52 bytes
// ==========================================================================
void IsolationAwareHIMAGELIST_QueryInterface_fin_0(undefined8 param_1,longlong param_2)

{
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x38));
  }
  return;
}

// ==========================================================================
// IsolationAwareImageList_Draw$fin$0
// Address: 18008946f   Size: 104 bytes
// ==========================================================================
void IsolationAwareImageList_Draw_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(int *)(param_2 + 0x40) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x48));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareImageList_GetIcon$fin$0
// Address: 1800894de   Size: 105 bytes
// ==========================================================================
void IsolationAwareImageList_GetIcon_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(longlong *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x68));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareImageList_GetIconSize$fin$0
// Address: 18008954e   Size: 104 bytes
// ==========================================================================
void IsolationAwareImageList_GetIconSize_fin_0(undefined8 param_1,longlong param_2)

{
  DWORD dwErrCode;
  bool bVar1;
  
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    bVar1 = *(int *)(param_2 + 0x20) != 0;
    if (bVar1) {
      dwErrCode = 0;
    }
    else {
      dwErrCode = GetLastError();
    }
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x68));
    if (!bVar1) {
      SetLastError(dwErrCode);
    }
  }
  return;
}

// ==========================================================================
// IsolationAwareTaskDialogIndirect$fin$0
// Address: 18008966b   Size: 52 bytes
// ==========================================================================
void IsolationAwareTaskDialogIndirect_fin_0(undefined8 param_1,longlong param_2)

{
  if ((IsolationAwarePrivateT_SAbnPgpgk == 0) || (IsolationAwarePrivateT_SqbjaYRiRY == 0)) {
    DeactivateActCtx(0,*(ULONG_PTR *)(param_2 + 0x50));
  }
  return;
}

// ==========================================================================
// ImageView_COMServer$dtor$0
// Address: 180089815   Size: 12 bytes
// ==========================================================================
void ImageView_COMServer_dtor_0(undefined8 param_1,longlong param_2)

{
  ComHelpers::CCoInit::~CCoInit((CCoInit *)(param_2 + 0x90));
  return;
}

// ==========================================================================
// ImageView_COMServer$catch$5
// Address: 180089827   Size: 63 bytes
// ==========================================================================
undefined8 ImageView_COMServer_catch_5(undefined8 param_1,longlong param_2)

{
  Base::Exception::operator_long((Exception *)(param_2 + 0x30));
  Base::Exception::~Exception((Exception *)(param_2 + 0x30));
  return 0;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'_Module''
// Address: 180089ae0   Size: 46 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for___Module__(void)

{
  _Module.vftable = (CAppModule_vtbl *)&ATL::CComModule::_vftable_;
  ATL::CAtlModule::Term((CAtlModule *)&_Module);
  ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_>::OnFinalMessage
            ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<2147483648,0>_> *)&DAT_1800ae2e8);
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'s_engineWrapper''
// Address: 180089b50   Size: 32 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__s_engineWrapper__(void)

{
  PhotoEngine::Uninitialize(&s_engineWrapper);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&s_engineWrapper);
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'s_critSecNavBarMetricsDpi''
// Address: 180089b80   Size: 14 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180089b87. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1800ae3f0);
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'s_critSecNavBarMetricsDpi''
// Address: 180089c00   Size: 14 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180089c07. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1800ae418);
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'s_critSecNavBarMetricsDpi''
// Address: 180089c20   Size: 14 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__s_critSecNavBarMetricsDpi__(void)

{
                    /* WARNING: Could not recover jumptable at 0x000180089c27. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_1800ae3c8);
  return;
}

// ==========================================================================
// `dynamic_atexit_destructor_for_'s_localComLibrariesInstance''
// Address: 180089c40   Size: 12 bytes
// ==========================================================================
void _dynamic_atexit_destructor_for__s_localComLibrariesInstance__(void)

{
  LocalComLibraries::~LocalComLibraries((LocalComLibraries *)&DAT_1800ae380);
  return;
}

// ==========================================================================
// _guard_dispatch_icall$thunk$10345483385596137414
// Address: 18008a010   Size: 5 bytes   [thunk]
// ==========================================================================
/* WARNING: This is an inlined function */
/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void _guard_dispatch_icall_thunk_10345483385596137414(void)

{
  code *in_RAX;
  
  (*in_RAX)();
  return;
}

