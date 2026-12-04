// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CreateProcessUtil
#include "../compat.h"

// ==========================================================================
// MyExpandEnvironmentStrings
// Address: 100681e4   Size: 133 bytes
// Mangled: ?MyExpandEnvironmentStrings@CreateProcessUtil@@YG?AVString@Base@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* class String __stdcall CreateProcessUtil_MyExpandEnvironmentStrings(unsigned short const
   *) */

void CreateProcessUtil_MyExpandEnvironmentStrings(ushort *param_1)

{
  DWORD nSize;
  LPWSTR lpDst;
  DWORD DVar1;
  int iVar2;
  String *in_ECX;
  LPCWSTR in_EDX;
  ushort *in_stack_ffffffd8;
  
  Base_String_String(in_ECX);
  nSize = ExpandEnvironmentStringsW(in_EDX,(LPWSTR)0x0,0);
  if (nSize != 0) {
    lpDst = (LPWSTR)ATL__CSimpleStringT_unsigned_short_0__GetBuffer
                              ((CSimpleStringT_unsigned_short_0 *)in_ECX,nSize);
    DVar1 = ExpandEnvironmentStringsW(in_EDX,lpDst,nSize);
    iVar2 = ATL__CSimpleStringT_unsigned_short_0__StringLength(in_stack_ffffffd8);
    ATL__CSimpleStringT_unsigned_short_0__SetLength
              ((CSimpleStringT_unsigned_short_0 *)in_ECX,iVar2);
    if (DVar1 == 0) {
      Base__ThrowLastError();
    }
    if (nSize < DVar1) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
  }
  return;
}

// ==========================================================================
// ExpandEnvironmentStringsAndReplaceTokens
// Address: 1006826f   Size: 311 bytes
// Mangled: ?ExpandEnvironmentStringsAndReplaceTokens@CreateProcessUtil@@YGJPBGPAVString@Base@@@Z
// ==========================================================================
/* long __stdcall CreateProcessUtil_ExpandEnvironmentStringsAndReplaceTokens(unsigned short const
   *,class String *) */

long CreateProcessUtil_ExpandEnvironmentStringsAndReplaceTokens(ushort *param_1,String *param_2)

{
  ushort *puVar1;
  wchar_t *pwVar2;
  undefined4 *puVar3;
  HANDLE hProcess;
  BOOL BVar4;
  long lVar5;
  CSimpleStringT_unsigned_short_0 *in_EDX;
  undefined1 auStackY_c4 [128];
  BOOL local_20;
  ushort *local_1c;
  wchar_t *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10093d3f;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(auStackY_c4 + 0xc0));
  local_14 = auStackY_c4 + 0x88;
  ExceptionList = &local_10;
  local_8 = 0;
  ATL__CSimpleStringT_unsigned_short_0__SetString(in_EDX,(ushort *)L"",0);
  MyExpandEnvironmentStrings(puVar1);
  GhidraSub(&(local_8), 0, 1) = 1;
  if (-1 < *(int *)(local_18 + -6)) {
    pwVar2 = wcsstr(local_18,L":PhotoBasePath:");
    if ((pwVar2 != (wchar_t *)0x0) && ((int)pwVar2 - (int)local_18 >> 1 != -1)) {
      puVar3 = (undefined4 *)Base_Directory_GetBaseInstallDirectory();
      GhidraSub(&(local_8), 0, 1) = 2;
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_18,(ushort *)L":PhotoBasePath:",(ushort *)*puVar3);
      GhidraSub(&(local_8), 0, 1) = 1;
      ATL_CStringData_Release((CStringData *)(local_20 + -0x10));
    }
    if (((-1 < *(int *)(local_18 + -6)) &&
        (pwVar2 = wcsstr(local_18,L":ProgramFilesNative:"), pwVar2 != (wchar_t *)0x0)) &&
       ((int)pwVar2 - (int)local_18 >> 1 != -1)) {
      local_20 = 0;
      hProcess = GetCurrentProcess();
      BVar4 = IsWow64Process(hProcess,&local_20);
      if (BVar4 == 0) {
        Base__ThrowLastError();
      }
      MyExpandEnvironmentStrings(puVar1);
      GhidraSub(&(local_8), 0, 1) = 3;
      ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Replace((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_18,(ushort *)L":ProgramFilesNative:",local_1c);
      GhidraSub(&(local_8), 0, 1) = 1;
      ATL_CStringData_Release((CStringData *)(local_1c + -8));
    }
  }
  ATL__CSimpleStringT_unsigned_short_0__operator_assign(in_EDX,(CSimpleStringT_unsigned_short_0 *)&local_18);
  ATL_CStringData_Release((CStringData *)(local_18 + -8));
  lVar5 = FUN_100683be();
  return lVar5;
}

// ==========================================================================
// RealLaunchProgram
// Address: 100683d6   Size: 648 bytes
// Mangled: ?RealLaunchProgram@CreateProcessUtil@@YGJ_NPAUHWND__@@PBG22PAD@Z
// ==========================================================================
/* long __stdcall CreateProcessUtil_RealLaunchProgram(bool,struct HWND__ *,unsigned short const
   *,unsigned short const *,unsigned short const *,char *) */

long CreateProcessUtil_RealLaunchProgram
               (bool param_1,HWND__ *param_2,ushort *param_3,ushort *param_4,ushort *param_5,
               char *param_6)

{
  ushort *puVar1;
  long lVar2;
  CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *pCVar3;
  undefined4 *puVar4;
  BOOL BVar5;
  int iVar6;
  LPCWSTR in_EDX;
  String *unaff_EBX;
  ushort *unaff_ESI;
  LPCWSTR pWVar7;
  String *unaff_EDI;
  LPCWSTR pWVar8;
  undefined3 in_stack_00000005;
  undefined1 auStackY_138 [128];
  CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *in_stack_ffffff68;
  String *in_stack_ffffff6c;
  ushort *in_stack_ffffff70;
  undefined1 local_8c [12];
  LPWSTR local_80;
  LPCWSTR local_7c;
  wchar_t *local_78;
  LPCWSTR local_74;
  ushort *local_70;
  LPCWSTR local_6c;
  DWORD local_68;
  undefined8 local_64;
  undefined8 local_5c;
  undefined8 local_54;
  HANDLE local_4c;
  _PROCESS_INFORMATION local_48;
  int local_38;
  CStringData *local_34;
  LPCWSTR local_30;
  ushort *local_2c;
  LPCWSTR local_28;
  LPCWSTR local_24;
  ushort *local_20;
  LPWSTR local_1c;
  char local_15;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10093daf;
  local_10 = ExceptionList;
  puVar1 = (ushort *)(___security_cookie ^ (uint)(local_8c + 0x88));
  local_14 = auStackY_138 + 0x90;
  ExceptionList = &local_10;
  local_8 = 0;
  local_24 = in_EDX;
  Base_String_String((String *)&local_30);
  GhidraSub(&(local_8), 0, 1) = 1;
  if ((_param_1 == (LPCWSTR)0x0) ||
     (lVar2 = ExpandEnvironmentStringsAndReplaceTokens(puVar1,unaff_EDI), -1 < lVar2)) {
    Base_String_String((String *)&local_28);
    GhidraSub(&(local_8), 0, 1) = 2;
    lVar2 = ExpandEnvironmentStringsAndReplaceTokens(unaff_ESI,unaff_EBX);
    if (-1 < lVar2) {
      pCVar3 = (CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                *)Base_String_String((String *)&local_34,(ushort *)L"\" ");
      GhidraSub(&(local_8), 0, 1) = 3;
      Base_String_String((String *)&local_38,(ushort *)L"\"");
      GhidraSub(&(local_8), 0, 1) = 4;
      ATL_operator((CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                      *)&local_28,in_stack_ffffff68);
      GhidraSub(&(local_8), 0, 1) = 5;
      puVar4 = (undefined4 *)ATL_operator(pCVar3,in_stack_ffffff68);
      GhidraSub(&(local_8), 0, 1) = 6;
      Base_String_String((String *)&local_1c,(ushort *)*puVar4);
      ATL_CStringData_Release((CStringData *)(local_2c + -8));
      ATL_CStringData_Release((CStringData *)(local_20 + -8));
      ATL_CStringData_Release((CStringData *)(local_38 + -0x10));
      ATL_CStringData_Release((CStringData *)((int)local_34 + -0x10));
      Base_String_String((String *)&local_20);
      GhidraSub(&(local_8), 0, 1) = 0xc;
      lVar2 = ExpandEnvironmentStringsAndReplaceTokens
                        ((ushort *)in_stack_ffffff68,in_stack_ffffff6c);
      if (-1 < lVar2) {
        Base_String_String((String *)&local_2c);
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),0xd);
        ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__FormatV((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                 *)&local_2c,local_20,(char *)param_4);
        local_34 = (CStringData *)(local_2c + -8);
        ATL__CSimpleStringT_unsigned_short_0__Append
                  ((CSimpleStringT_unsigned_short_0 *)&local_1c,local_2c,*(int *)(local_2c + -6));
        pWVar7 = local_28;
        pWVar8 = local_30;
        if (local_15 == '\0') goto LAB_1006857d;
        local_7c = local_24;
        local_70 = local_2c;
        GhidraSub(&(local_64), 0, 4) = 0;
        GhidraSub(&(local_64), 4, 4) = 0;
        GhidraSub(&(local_5c), 0, 2) = 0;
        GhidraSub(&(local_5c), 2, 2) = 0;
        GhidraSub(&(local_5c), 4, 4) = (LPBYTE)0x0;
        GhidraSub(&(local_54), 0, 4) = (HANDLE)0x0;
        GhidraSub(&(local_54), 4, 4) = (HANDLE)0x0;
        local_4c = (HANDLE)0x0;
        GhidraSub(&(local_8c), 8, 4) = &DAT_0000003c;
        local_80 = (LPWSTR)0x0;
        local_78 = L"runas";
        local_74 = local_28;
        local_6c = local_30;
        local_68 = 5;
        BVar5 = ShellExecuteExW((SHELLEXECUTEINFOW *)(local_8c + 8));
        if (BVar5 == 0) {
          do {
            Base__ThrowLastError();
            _param_1 = pWVar7;
LAB_1006857d:
            memset(local_8c,0,0x44);
            pWVar8 = local_30;
            GhidraSub(&(local_8c), 0, 4) = 0x44;
            local_48.hProcess = (HANDLE)0x0;
            local_48.hThread = (HANDLE)0x0;
            local_48.dwProcessId = 0;
            local_48.dwThreadId = 0;
            local_24 = (LPCWSTR)0x0;
            if (_param_1 != (LPCWSTR)0x0) {
              local_24 = local_30;
            }
            if (1 < *(int *)(local_1c + -2)) {
              ATL__CSimpleStringT_unsigned_short_0__Fork
                        ((CSimpleStringT_unsigned_short_0 *)&local_1c,*(int *)(local_1c + -6));
            }
            pWVar7 = local_28;
            BVar5 = CreateProcessW(local_28,local_1c,(LPSECURITY_ATTRIBUTES)0x0,
                                   (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,local_24,
                                   (LPSTARTUPINFOW)local_8c,&local_48);
            GhidraSub(&(local_8), 0, 1) = 0xe;
            iVar6 = ATL__CSimpleStringT_unsigned_short_0__StringLength(in_stack_ffffff70);
            ATL__CSimpleStringT_unsigned_short_0__SetLength
                      ((CSimpleStringT_unsigned_short_0 *)&local_1c,iVar6);
            local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),0xd);
          } while (BVar5 == 0);
          if (local_48.hProcess != (HANDLE)0x0) {
            AllowSetForegroundWindow(local_48.dwProcessId);
            CloseHandle(local_48.hProcess);
          }
          if (local_48.hThread != (HANDLE)0x0) {
            CloseHandle(local_48.hThread);
          }
        }
        ATL_CStringData_Release(local_34);
        ATL_CStringData_Release((CStringData *)(local_20 + -8));
        ATL_CStringData_Release((CStringData *)(local_1c + -8));
        ATL_CStringData_Release((CStringData *)(pWVar7 + -8));
        ATL_CStringData_Release((CStringData *)(pWVar8 + -8));
        lVar2 = FUN_1006867c();
        return lVar2;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// CreateProcessUtil__LaunchProgram
// Address: 10068696   Size: 29 bytes
// Mangled: ?LaunchProgram@CreateProcessUtil@@YAJPBG00ZZ
// ==========================================================================
/* long __cdecl CreateProcessUtil_LaunchProgram(unsigned short const *,unsigned short const
   *,unsigned short const *,...) */

long __cdecl CreateProcessUtil_LaunchProgram(ushort *param_1,ushort *param_2,ushort *param_3,...)

{
  long lVar1;
  ushort *unaff_EBP;
  char *unaff_retaddr;
  ushort uStack00000010;
  
  lVar1 = RealLaunchProgram(SUB41(param_1,0),(HWND__ *)param_2,param_3,&uStack00000010,unaff_EBP,
                            unaff_retaddr);
  return lVar1;
}

// ==========================================================================
// CreateProcessUtil__LaunchProgramElevated
// Address: 100686b9   Size: 30 bytes
// Mangled: ?LaunchProgramElevated@CreateProcessUtil@@YAJPAUHWND__@@PBG11ZZ
// ==========================================================================
/* long __cdecl CreateProcessUtil_LaunchProgramElevated(struct HWND__ *,unsigned short const
   *,unsigned short const *,unsigned short const *,...) */

long __cdecl
CreateProcessUtil_LaunchProgramElevated
          (HWND__ *param_1,ushort *param_2,ushort *param_3,ushort *param_4,...)

{
  long lVar1;
  ushort *unaff_EBP;
  char *unaff_retaddr;
  ushort uStack00000014;
  
  lVar1 = RealLaunchProgram(SUB41(param_2,0),(HWND__ *)param_3,param_4,&uStack00000014,unaff_EBP,
                            unaff_retaddr);
  return lVar1;
}

