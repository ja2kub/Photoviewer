// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CreateProcessUtil
#include "../types.h"

// ==========================================================================
// CreateProcessUtil__ExpandEnvironmentStringsAndReplaceTokens
// Address: 180066e08   Size: 237 bytes
// Mangled: ?ExpandEnvironmentStringsAndReplaceTokens@CreateProcessUtil@@YAJPEBGPEAVString@Base@@@Z
// ==========================================================================
/* long __cdecl CreateProcessUtil__ExpandEnvironmentStringsAndReplaceTokens(unsigned short const *
   __ptr64,class Base__String * __ptr64) */

long __cdecl
CreateProcessUtil__ExpandEnvironmentStringsAndReplaceTokens(ushort *param_1,String *param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int in_R8D;
  ushort *puVar3;
  longlong local_res18;
  longlong local_res20;
  
  Base__String__operator_assign(param_2,(ushort *)L"");
  MyExpandEnvironmentStrings((ushort *)&local_res18);
  iVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Find((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)&local_res18,(ushort *)L":PhotoBasePath:",in_R8D);
  if (iVar1 != -1) {
    Base__Directory__GetBaseInstallDirectory();
    puVar3 = (ushort *)*puVar2;
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
             *)&local_res18,(ushort *)L":PhotoBasePath:",puVar3);
    in_R8D = (int)puVar3;
    ATL__CStringData__Release((CStringData *)(local_res20 + -0x18));
  }
  iVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Find((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                *)&local_res18,(ushort *)L":ProgramFilesNative:",in_R8D);
  if (iVar1 != -1) {
    puVar2 = (undefined8 *)GetNativeProgramFiles();
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
             *)&local_res18,(ushort *)L":ProgramFilesNative:",(ushort *)*puVar2);
    ATL__CStringData__Release((CStringData *)(local_res20 + -0x18));
  }
  ATL__CSimpleStringT__unsigned_short_0__operator_assign
            ((CSimpleStringT__unsigned_short_0 *)param_2,
             (CSimpleStringT__unsigned_short_0 *)&local_res18);
  ATL__CStringData__Release((CStringData *)(local_res18 + -0x18));
  return 0;
}

// ==========================================================================
// CreateProcessUtil__GetNativeProgramFiles
// Address: 180067038   Size: 101 bytes
// Mangled: ?GetNativeProgramFiles@CreateProcessUtil@@YA?AVString@Base@@XZ
// ==========================================================================
/* class Base__String __cdecl CreateProcessUtil__GetNativeProgramFiles(void) */

void __cdecl CreateProcessUtil__GetNativeProgramFiles(void)

{
  code *pcVar1;
  BOOL BVar2;
  HANDLE hProcess;
  ushort *in_RCX;
  BOOL local_res10 [6];
  
  local_res10[0] = 0;
  hProcess = GetCurrentProcess();
  BVar2 = IsWow64Process(hProcess,local_res10);
  if (BVar2 == 0) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  MyExpandEnvironmentStrings(in_RCX);
  return;
}

// ==========================================================================
// CreateProcessUtil__LaunchProgram
// Address: 1800670a4   Size: 47 bytes
// Mangled: ?LaunchProgram@CreateProcessUtil@@YAJPEBG00ZZ
// ==========================================================================
/* long __cdecl CreateProcessUtil__LaunchProgram(unsigned short const * __ptr64,unsigned short const
   * __ptr64,unsigned short const * __ptr64,...) */

long __cdecl CreateProcessUtil__LaunchProgram(ushort *param_1,ushort *param_2,ushort *param_3,...)

{
  long lVar1;
  undefined8 in_R9;
  undefined8 local_res20;
  
  local_res20 = in_R9;
  lVar1 = RealLaunchProgram(false,(HWND__ *)0x0,param_1,param_2,param_3,(char *)&local_res20);
  return lVar1;
}

// ==========================================================================
// CreateProcessUtil__LaunchProgramElevated
// Address: 1800670dc   Size: 44 bytes
// Mangled: ?LaunchProgramElevated@CreateProcessUtil@@YAJPEAUHWND__@@PEBG11ZZ
// ==========================================================================
/* long __cdecl CreateProcessUtil__LaunchProgramElevated(struct HWND__ * __ptr64,unsigned short
   const * __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64,...) */

long __cdecl
CreateProcessUtil__LaunchProgramElevated
          (HWND__ *param_1,ushort *param_2,ushort *param_3,ushort *param_4,...)

{
  long lVar1;
  char cStack0000000000000028;
  
  lVar1 = RealLaunchProgram(true,param_1,param_2,param_3,param_4,&cStack0000000000000028);
  return lVar1;
}

// ==========================================================================
// CreateProcessUtil__MyExpandEnvironmentStrings
// Address: 180067110   Size: 218 bytes
// Mangled: ?MyExpandEnvironmentStrings@CreateProcessUtil@@YA?AVString@Base@@PEBG@Z
// ==========================================================================
/* class Base__String __cdecl CreateProcessUtil__MyExpandEnvironmentStrings(unsigned short const *
   __ptr64) */

ushort * __cdecl CreateProcessUtil__MyExpandEnvironmentStrings(ushort *param_1)

{
  code *pcVar1;
  DWORD nSize;
  DWORD DVar2;
  int iVar3;
  CAtlStringMgr *pCVar4;
  ushort *puVar5;
  LPCWSTR in_RDX;
  
  pCVar4 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)param_1,(IAtlStringMgr *)pCVar4);
  nSize = ExpandEnvironmentStringsW(in_RDX,(LPWSTR)0x0,0);
  if (nSize != 0) {
    if ((int)(*(int *)(*(longlong *)param_1 + -0xc) - nSize |
             1U - *(int *)(*(longlong *)param_1 + -8)) < 0) {
      ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                ((CSimpleStringT__unsigned_short_0 *)param_1,nSize);
    }
    DVar2 = ExpandEnvironmentStringsW(in_RDX,*(LPWSTR *)param_1,nSize);
    iVar3 = ocslen(*(ushort **)param_1);
    ATL__CSimpleStringT__unsigned_short_0__SetLength
              ((CSimpleStringT__unsigned_short_0 *)param_1,iVar3);
    if (DVar2 == 0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      puVar5 = (ushort *)(*pcVar1)();
      return puVar5;
    }
    if (nSize < DVar2) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
  }
  return param_1;
}

// ==========================================================================
// CreateProcessUtil__RealLaunchProgram
// Address: 1800671f8   Size: 957 bytes
// Mangled: ?RealLaunchProgram@CreateProcessUtil@@YAJ_NPEAUHWND__@@PEBG22PEAD@Z
// ==========================================================================
/* long __cdecl CreateProcessUtil__RealLaunchProgram(bool,struct HWND__ * __ptr64,unsigned short
   const * __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64,char * __ptr64) */

long __cdecl
CreateProcessUtil__RealLaunchProgram
          (bool param_1,HWND__ *param_2,ushort *param_3,ushort *param_4,ushort *param_5,
          char *param_6)

{
  long lVar1;
  BOOL BVar2;
  int iVar3;
  CAtlStringMgr *pCVar4;
  CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *pCVar5;
  undefined8 *puVar6;
  LPWSTR lpCommandLine;
  LPCWSTR pWVar7;
  ushort *local_res18;
  LPCWSTR local_e8;
  LPCWSTR local_e0;
  ushort *local_d8;
  LPCWSTR local_d0;
  _PROCESS_INFORMATION local_c8;
  longlong local_b0;
  longlong local_a8 [4];
  SHELLEXECUTEINFOW local_88;
  
  pCVar4 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_d0,(IAtlStringMgr *)pCVar4);
  if (param_3 != (ushort *)0x0) {
    lVar1 = ExpandEnvironmentStringsAndReplaceTokens(param_3,(String *)&local_d0);
    if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar1);
    }
  }
  pCVar4 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_e0,(IAtlStringMgr *)pCVar4);
  lVar1 = ExpandEnvironmentStringsAndReplaceTokens(param_4,(String *)&local_e0);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  Base__String__String((String *)local_a8,(ushort *)L"\" ");
  pCVar5 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
            *)Base__String__String((String *)&local_b0,(ushort *)L"\"");
  pCVar5 = (CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
            *)ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                              *)&local_e8,pCVar5);
  puVar6 = (undefined8 *)
           ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                           *)&local_d8,pCVar5);
  Base__String__String((String *)&local_res18,(ushort *)*puVar6);
  ATL__CStringData__Release((CStringData *)(local_d8 + -0xc));
  ATL__CStringData__Release((CStringData *)(local_e8 + -0xc));
  ATL__CStringData__Release((CStringData *)(local_b0 + -0x18));
  ATL__CStringData__Release((CStringData *)(local_a8[0] + -0x18));
  pCVar4 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_d8,(IAtlStringMgr *)pCVar4);
  lVar1 = ExpandEnvironmentStringsAndReplaceTokens(param_5,(String *)&local_d8);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  pCVar4 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&local_e8,(IAtlStringMgr *)pCVar4);
  ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatV((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
           *)&local_e8,local_d8,param_6);
  Base__String__operator_plus_assign((String *)&local_res18,(CSimpleStringT__unsigned_short_0 *)&local_e8);
  iVar3 = 0;
  if (param_1) {
    iVar3 = 0;
    memset(&local_88,0,0x70);
    param_3 = (ushort *)local_d0;
    pWVar7 = local_e0;
    local_88.cbSize = 0x70;
    local_88.fMask = 0;
    local_88.lpVerb = L"runas";
    local_88.lpFile = local_e0;
    local_88.lpParameters = local_e8;
    local_88.lpDirectory = local_d0;
    local_88.nShow = 5;
    local_88.hwnd = param_2;
    BVar2 = ShellExecuteExW(&local_88);
    if (BVar2 != 0) goto LAB_180067564;
    Base__ThrowLastError();
  }
  memset(&local_88.fMask,iVar3,100);
  local_88.cbSize = 0x68;
  local_c8.hProcess = (HANDLE)0x0;
  local_c8.hThread = (HANDLE)0x0;
  local_c8.dwProcessId = 0;
  local_c8.dwThreadId = 0;
  lpCommandLine =
       (LPWSTR)ATL__CSimpleStringT__unsigned_short_0__GetBuffer
                         ((CSimpleStringT__unsigned_short_0 *)&local_res18);
  BVar2 = CreateProcessW(local_e0,lpCommandLine,(LPSECURITY_ATTRIBUTES)0x0,
                         (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,
                         (LPCWSTR)(-(ulonglong)((LPCWSTR)param_3 != (LPCWSTR)0x0) &
                                  (ulonglong)local_d0),(LPSTARTUPINFOW)&local_88,&local_c8);
  iVar3 = ocslen(local_res18);
  ATL__CSimpleStringT__unsigned_short_0__SetLength
            ((CSimpleStringT__unsigned_short_0 *)&local_res18,iVar3);
  if (BVar2 == 0) {
    Base__ThrowLastError();
  }
  if (local_c8.hProcess != (HANDLE)0x0) {
    AllowSetForegroundWindow(local_c8.dwProcessId);
    CloseHandle(local_c8.hProcess);
  }
  param_3 = (ushort *)local_d0;
  pWVar7 = local_e0;
  if (local_c8.hThread != (HANDLE)0x0) {
    CloseHandle(local_c8.hThread);
  }
LAB_180067564:
  ATL__CStringData__Release((CStringData *)(local_e8 + -0xc));
  ATL__CStringData__Release((CStringData *)(local_d8 + -0xc));
  ATL__CStringData__Release((CStringData *)(local_res18 + -0xc));
  ATL__CStringData__Release((CStringData *)(pWVar7 + -0xc));
  ATL__CStringData__Release((CStringData *)(param_3 + -0xc));
  return 0;
}

