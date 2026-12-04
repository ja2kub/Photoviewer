// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PathnameFromTemplate
#include "../types.h"

// ==========================================================================
// PathnameFromTemplate::`scalar_deleting_destructor'
// Address: 180029e10   Size: 43 bytes
// Mangled: ??_GPathnameFromTemplate@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PathnameFromTemplate::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PathnameFromTemplate::_scalar_deleting_destructor_(PathnameFromTemplate *this,uint param_1)

{
  this->vftable = (PathnameFromTemplate_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// PathnameFromTemplate::CompileTemplate
// Address: 180029e50   Size: 833 bytes
// Mangled: ?CompileTemplate@PathnameFromTemplate@@UEAAJPEBGPEAUIUnknown@@PEAGKPEAH@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PathnameFromTemplate::CompileTemplate(unsigned short const *
   __ptr64,struct IUnknown * __ptr64,unsigned short * __ptr64,unsigned long,int * __ptr64) __ptr64
    */

long __thiscall
PathnameFromTemplate::CompileTemplate
          (PathnameFromTemplate *this,ushort *param_1,IUnknown *param_2,ushort *param_3,
          ulong param_4,int *param_5)

{
  long lVar1;
  int iVar2;
  LPCWSTR pWVar3;
  LPCWSTR pWVar4;
  LPCWSTR pWVar5;
  undefined1 auStackY_2d8 [32];
  __uint64 in_stack_fffffffffffffd50;
  IUnknown *local_2a8;
  __uint64 local_2a0;
  ICharacterReplacement *local_298;
  FileNameToken local_290;
  ushort local_258 [264];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_2d8;
  if (param_5 != (int *)0x0) {
    *param_5 = 0;
  }
  if (((param_3 == (ushort *)0x0) || (*param_3 = 0, param_1 == (ushort *)0x0)) ||
     (param_2 == (IUnknown *)0x0)) {
    return -0x7fffbffd;
  }
  local_298 = (ICharacterReplacement *)0x0;
  pWVar3 = (LPCWSTR)param_1;
  local_2a8 = param_2;
  lVar1 = InvalidCharactersReplacementList_CreateInstance(&local_298);
  if (lVar1 < 0) goto LAB_18002a15d;
  pWVar5 = (LPCWSTR)param_1;
  if (*param_1 == 0) {
LAB_18002a107:
    local_2a8 = (IUnknown *)((ulonglong)local_2a8 & 0xffffffff00000000);
    lVar1 = CountSubStringOccurrences(param_3,(ushort *)pWVar3,(int *)&local_2a8);
    if (-1 < lVar1) {
      if ((int)local_2a8 < 2) {
        lVar1 = SanitizePath((LPWSTR)param_3,param_4,param_5);
        if (-1 < lVar1) goto LAB_18002a15d;
      }
      else {
        lVar1 = -0x7ff8ffa9;
      }
    }
  }
  else {
    do {
      if (lVar1 < 0) goto LAB_18002a149;
      iVar2 = SubStringMatches(pWVar5,L"^");
      if (iVar2 == 0) {
        iVar2 = SubStringMatches(pWVar5,L"$(");
        if (iVar2 == 0) {
          pWVar3 = (LPCWSTR)(ulonglong)param_4;
          lVar1 = StringCchCatCharW(param_3,(__uint64)pWVar3,*pWVar5);
          if (lVar1 == -0x7ff8ff86) {
            lVar1 = -0x7ff8ff32;
          }
          goto LAB_18002a0ea;
        }
        local_2a0 = 0;
        local_290.pad_0x0 = (undefined1  [8])&FileNameToken::_vftable_;
        local_290.field_0x8 = (ushort *)0x0;
        local_290.field_0x10 = (LPCWSTR)0x0;
        local_290.field_0x18 = (ushort *)0x0;
        local_290.field_0x20 = (ushort *)0x0;
        local_290.field_0x28 = (ushort *)0x0;
        pWVar3 = pWVar5;
        lVar1 = FileNameToken::Parse(&local_290,(ushort *)pWVar5,&local_2a0);
        if (-1 < lVar1) {
          pWVar5 = pWVar5 + local_2a0;
          memset(local_258,0,0x208);
          pWVar3 = local_290.field_0x10;
          lVar1 = GetTokenReplacement(local_290.field_0x8,(ushort *)local_290.field_0x10,param_2,
                                      local_298,local_258,in_stack_fffffffffffffd50);
          if (-1 < lVar1) {
            if (local_258[0] == 0) {
              if ((local_290.field_0x28 != (ushort *)0x0) && (*local_290.field_0x28 != 0)) {
                pWVar3 = (LPCWSTR)(ulonglong)param_4;
                lVar1 = StringCchCatW(param_3,(__uint64)pWVar3,local_290.field_0x28);
                if (lVar1 == -0x7ff8ff86) {
                  lVar1 = -0x7ff8ff32;
                }
              }
            }
            else {
              pWVar4 = (LPCWSTR)(ulonglong)param_4;
              pWVar3 = pWVar4;
              lVar1 = StringCchCatW(param_3,(__uint64)pWVar4,local_290.field_0x18);
              if (lVar1 == -0x7ff8ff86) {
LAB_180029ffe:
                lVar1 = -0x7ff8ff32;
              }
              else if (-1 < lVar1) {
                pWVar3 = pWVar4;
                lVar1 = StringCchCatW(param_3,(__uint64)pWVar4,local_258);
                if (lVar1 == -0x7ff8ff86) goto LAB_180029ffe;
                if (-1 < lVar1) {
                  lVar1 = StringCchCatW(param_3,(__uint64)pWVar4,local_290.field_0x20);
                  pWVar3 = pWVar4;
                  if (lVar1 == -0x7ff8ff86) {
                    lVar1 = -0x7ff8ff32;
                  }
                }
              }
              param_2 = local_2a8;
            }
          }
        }
        local_290.pad_0x0 = (undefined1  [8])&FileNameToken::_vftable_;
        AcquisitionHelpers::SafeFreeDupString((ushort **)&local_290.field_0x8);
        AcquisitionHelpers::SafeFreeDupString((ushort **)&local_290.field_0x10);
        AcquisitionHelpers::SafeFreeDupString((ushort **)&local_290.field_0x18);
        AcquisitionHelpers::SafeFreeDupString((ushort **)&local_290.field_0x20);
        AcquisitionHelpers::SafeFreeDupString((ushort **)&local_290.field_0x28);
      }
      else {
        local_2a0 = 0;
        StringCchLengthW((ushort *)L"^",0x7fffffff,&local_2a0);
        pWVar5 = pWVar5 + local_2a0;
        pWVar3 = (LPCWSTR)(ulonglong)param_4;
        lVar1 = StringCchCatCharW(param_3,(__uint64)pWVar3,*pWVar5);
LAB_18002a0ea:
        pWVar5 = pWVar5 + 1;
      }
    } while (*pWVar5 != L'\0');
    if (-1 < lVar1) goto LAB_18002a107;
  }
LAB_18002a149:
  if ((param_5 != (int *)0x0) && (*pWVar5 != L'\0')) {
    *param_5 = (int)((longlong)pWVar5 - (longlong)param_1 >> 1);
  }
LAB_18002a15d:
  ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
            ((CComPtrBase<IDestinationStreamFactory> *)&local_298);
  return lVar1;
}

// ==========================================================================
// PathnameFromTemplate::CountSubStringOccurrences
// Address: 18002a198   Size: 132 bytes
// Mangled: ?CountSubStringOccurrences@PathnameFromTemplate@@KAJPEBG0PEAH@Z
// ==========================================================================
/* protected: static long __cdecl PathnameFromTemplate::CountSubStringOccurrences(unsigned short
   const * __ptr64,unsigned short const * __ptr64,int * __ptr64) */

long __cdecl
PathnameFromTemplate::CountSubStringOccurrences(ushort *param_1,ushort *param_2,int *param_3)

{
  __uint64 _Var1;
  long lVar2;
  LPWSTR pWVar3;
  __uint64 local_res10;
  
  *param_3 = 0;
  local_res10 = 0;
  lVar2 = StringCchLengthW((ushort *)L"<|*?*|>",0x7fffffff,&local_res10);
  _Var1 = local_res10;
  if (-1 < lVar2) {
    if (local_res10 == 0) {
      lVar2 = -0x7ff8ffa9;
    }
    else {
      while (pWVar3 = StrStrW((LPCWSTR)param_1,L"<|*?*|>"), pWVar3 != (LPWSTR)0x0) {
        *param_3 = *param_3 + 1;
        param_1 = (ushort *)(pWVar3 + _Var1);
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// PathnameFromTemplate::CreateUniqueFile
// Address: 18002a2f0   Size: 1488 bytes
// Mangled: ?CreateUniqueFile@PathnameFromTemplate@@UEAAJPEBGPEAGKPEAUIUnknown@@PEAIHHPEAPEAUIStream@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl PathnameFromTemplate::CreateUniqueFile(unsigned short const *
   __ptr64,unsigned short * __ptr64,unsigned long,struct IUnknown * __ptr64,unsigned int *
   __ptr64,int,int,struct IStream * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PathnameFromTemplate::CreateUniqueFile
          (PathnameFromTemplate *this,ushort *param_1,ushort *param_2,ulong param_3,
          IUnknown *param_4,uint *param_5,int param_6,int param_7,IStream **param_8)

{
  DWORD DVar1;
  long lVar2;
  long lVar3;
  int iVar4;
  HRESULT HVar5;
  LPWSTR pWVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  uint fCreate;
  ushort *puVar9;
  int iVar10;
  uint uVar11;
  WCHAR *pWVar12;
  IStream *pIVar13;
  uint uVar14;
  IStream *pstmTemplate;
  __uint64 _Var15;
  ulonglong uVar16;
  undefined1 auStackY_b28 [32];
  uint local_af8 [2];
  IStream *local_af0;
  ulong local_ae8;
  uint local_ae4;
  uint *local_ae0;
  LPWSTR local_ad8;
  uint local_ad0 [2];
  ushort *local_ac8;
  undefined8 local_ac0;
  WCHAR local_ab8 [264];
  WCHAR local_8a8 [272];
  ushort local_688 [264];
  ushort local_478 [264];
  ushort local_268 [264];
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_b28;
  local_ae0 = param_5;
  local_ac0 = param_8;
  if (param_8 != (IStream **)0x0) {
    *param_8 = (IStream *)0x0;
  }
  if ((param_2 == (ushort *)0x0) || (*param_2 = 0, param_1 == (ushort *)0x0)) {
    return -0x7fffbffd;
  }
  iVar10 = 0;
  local_af0 = (IStream *)0x0;
  local_ae8 = param_3;
  local_ac8 = param_2;
  pWVar6 = StrStrW((LPCWSTR)param_1,L"<|*?*|>");
  if (pWVar6 != (LPWSTR)0x0) {
    do {
      iVar10 = iVar10 + 1;
      StringCchLengthW((ushort *)L"<|*?*|>",0x7fffffff,(__uint64 *)&local_af0);
      pWVar6 = StrStrW(pWVar6 + (longlong)local_af0,L"<|*?*|>");
    } while (pWVar6 != (LPWSTR)0x0);
    if (1 < iVar10) {
      return -0x7ff8ffa9;
    }
  }
  pwVar7 = wcsstr((wchar_t *)param_1,L"<|*?*|>");
  if (((pwVar7 != (wchar_t *)0x0) &&
      (pwVar8 = wcsrchr((wchar_t *)param_1,L'\\'), pwVar8 != (wchar_t *)0x0)) && (pwVar7 < pwVar8))
  {
    return -0x7ff8ffa9;
  }
  DVar1 = GetFullPathNameW((LPCWSTR)param_1,0x10e,local_8a8,(LPWSTR *)0x0);
  if (DVar1 == 0) {
    lVar2 = AcquisitionHelpers::GetKnownLastError();
    return lVar2;
  }
  memset(local_688,0,0x208);
  local_ad8 = (LPWSTR)0x0;
  if (iVar10 == 0) {
    pWVar6 = PathFindExtensionW(local_8a8);
    if (pWVar6 != (LPWSTR)0x0) {
      lVar2 = SHStrDupW(pWVar6,&local_ad8);
      if (lVar2 < 0) goto LAB_18002a88b;
      lVar2 = StringCchCopyW(local_688,0x104,(ushort *)L" (%u)");
      goto LAB_18002a4f4;
    }
  }
  else {
    pwVar7 = L"0";
    if (*(int *)((longlong)&this->field_0x10 + 4) == 0) {
      pwVar7 = L"";
    }
    lVar2 = StringCchPrintfW(local_688,0x104,(ushort *)L"%%%ws%uu",pwVar7);
LAB_18002a4f4:
    if (lVar2 == -0x7ff8ff86) {
      lVar2 = -0x7ff8ff32;
    }
    if ((lVar2 < 0) ||
       (lVar2 = EnsureDirectoryFromFullPathname((ushort *)local_8a8,param_4), lVar2 < 0))
    goto LAB_18002a88b;
    if (((local_ae0 == (uint *)0x0) || (uVar11 = *local_ae0, uVar11 == 0)) &&
       (uVar11 = 1, iVar10 != 0)) {
      local_af8[0] = 0;
      lVar3 = FindHighestNumberedFile((ushort *)local_8a8,local_af8);
      if ((-1 < lVar3) && (uVar11 = local_af8[0] + 1, uVar11 == 0)) {
        uVar11 = 1;
      }
    }
    pstmTemplate = (IStream *)0x0;
    uVar14 = 0;
    local_ad0[0] = uVar11;
    local_ad0[1] = 1;
    local_ae4 = uVar14;
    while ((local_ae4 < 2 && (uVar14 == 0))) {
      if (lVar2 < 0) goto LAB_18002a88b;
      uVar11 = local_ad0[local_ae4];
      uVar16 = (ulonglong)pstmTemplate & 0xffffffff;
      while ((local_af8[0] = (uint)uVar16, -1 < lVar2 && (uVar14 == 0))) {
        if ((local_af8[0] == 1) && (iVar10 == 0)) {
          PathRemoveExtensionW(local_8a8);
          lVar2 = StringCchCatW((ushort *)local_8a8,0x10e,(ushort *)L"<|*?*|>");
          pstmTemplate = (IStream *)0x0;
          if (lVar2 == -0x7ff8ff86) {
LAB_18002a5ff:
            lVar2 = -0x7ff8ff32;
          }
          else if (-1 < lVar2) {
            lVar2 = StringCchCatW((ushort *)local_8a8,0x10e,(ushort *)local_ad8);
            if (lVar2 == -0x7ff8ff86) {
              lVar2 = -0x7ff8ff32;
            }
            pstmTemplate = (IStream *)0x0;
            goto LAB_18002a62f;
          }
        }
        else {
LAB_18002a62f:
          if (-1 < lVar2) {
            lVar2 = StringCchPrintfW(local_268,0x104,local_688,(ulonglong)uVar11);
            if (lVar2 == -0x7ff8ff86) {
              lVar2 = -0x7ff8ff32;
            }
            pstmTemplate = (IStream *)0x0;
            if (-1 < lVar2) {
              pWVar12 = local_8a8;
              _Var15 = 0x104;
              lVar2 = StringCchCopyW((ushort *)local_ab8,0x104,(ushort *)pWVar12);
              if (lVar2 == -0x7ff8ff86) {
LAB_18002a681:
                lVar2 = -0x7ff8ff32;
              }
              else if (-1 < lVar2) {
                lVar2 = ReplaceSubString((ushort *)local_ab8,_Var15,(ushort *)pWVar12,local_268);
                pstmTemplate = (IStream *)0x0;
                if (lVar2 < 0) goto LAB_18002a68b;
                uVar16 = 0x104;
                puVar9 = local_478;
                lVar2 = StringCchCopyW(puVar9,0x104,(ushort *)local_ab8);
                if (lVar2 == -0x7ff8ff86) goto LAB_18002a681;
                if (lVar2 < 0) goto LAB_18002a684;
                if ((0 < iVar10) && (param_6 == 0)) {
                  lVar2 = ReplaceExtension(puVar9,local_478,uVar16 & 0xffffffff);
                  pstmTemplate = (IStream *)0x0;
                  if (lVar2 < 0) goto LAB_18002a68b;
                }
                iVar4 = FileExists(local_478);
                pstmTemplate = (IStream *)0x0;
                if (iVar4 == 0) {
                  local_af0 = (IStream *)0x0;
                  StringCchLengthW((ushort *)local_ab8,0x7fffffff,(__uint64 *)&local_af0);
                  fCreate = (int)pstmTemplate + 1;
                  pIVar13 = local_af0;
                  for (uVar16 = (longlong)local_af0 * 2;
                      (pIVar13 != (IStream *)0x0 &&
                      (*(short *)((longlong)local_ab8 + (uVar16 - 2)) == 0x2e)); uVar16 = uVar16 - 2
                      ) {
                    if (0x207 < uVar16 - 2) {
                    /* WARNING: Subroutine does not return */
                      __report_rangecheckfailure();
                    }
                    *(short *)((longlong)local_ab8 + (uVar16 - 2)) = (short)pstmTemplate;
                    pIVar13 = (IStream *)((longlong)pIVar13 - (ulonglong)fCreate);
                  }
                  if (param_7 != (int)pstmTemplate) {
                    local_af0 = pstmTemplate;
                    HVar5 = SHCreateStreamOnFileEx
                                      (local_ab8,0x11,0x80,fCreate,pstmTemplate,&local_af0);
                    if (HVar5 < 0) {
                      if (HVar5 != -0x7ff8ffb0) {
                        lVar2 = HVar5;
                      }
                    }
                    else {
                      lVar2 = StringCchCopyW(local_ac8,(ulonglong)local_ae8,(ushort *)local_ab8);
                      if (lVar2 == -0x7ff8ff86) {
                        lVar2 = -0x7ff8ff32;
                      }
                      else if (-1 < lVar2) {
                        if (local_ae0 != (uint *)0x0) {
                          *local_ae0 = uVar11;
                        }
                        if (local_ac0 != (IStream **)0x0) {
                          *local_ac0 = local_af0;
                          (*local_af0->lpVtbl->AddRef)(local_af0);
                        }
                        uVar14 = 1;
                        goto LAB_18002a81b;
                      }
                      DeleteFileW(local_ab8);
                    }
LAB_18002a81b:
                    ATL::CComPtrBase<IDestinationStreamFactory>::
                    ~CComPtrBase<IDestinationStreamFactory>
                              ((CComPtrBase<IDestinationStreamFactory> *)&local_af0);
                    goto LAB_18002a684;
                  }
                  lVar2 = StringCchCopyW(local_ac8,(ulonglong)local_ae8,(ushort *)local_ab8);
                  if (lVar2 == -0x7ff8ff86) goto LAB_18002a5ff;
                  if (-1 < lVar2) {
                    if (local_ae0 != (uint *)0x0) {
                      *local_ae0 = uVar11;
                    }
                    uVar14 = 1;
                  }
                }
                goto LAB_18002a68b;
              }
LAB_18002a684:
              pstmTemplate = (IStream *)0x0;
            }
          }
        }
LAB_18002a68b:
        uVar11 = uVar11 + 1;
        uVar16 = (ulonglong)(local_af8[0] + 1);
      }
      local_ae4 = local_ae4 + 1;
    }
    if ((lVar2 < 0) || (uVar14 != 0)) goto LAB_18002a88b;
  }
  lVar2 = -0x7fffbffb;
LAB_18002a88b:
  AcquisitionHelpers::SafeFreeDupString((ushort **)&local_ad8);
  return lVar2;
}

// ==========================================================================
// PathnameFromTemplate::EnsureDirectoryFromFullPathname
// Address: 18002a998   Size: 99 bytes
// Mangled: ?EnsureDirectoryFromFullPathname@PathnameFromTemplate@@KAJPEBGPEAUIUnknown@@@Z
// ==========================================================================
/* protected: static long __cdecl PathnameFromTemplate::EnsureDirectoryFromFullPathname(unsigned
   short const * __ptr64,struct IUnknown * __ptr64) */

long __cdecl
PathnameFromTemplate::EnsureDirectoryFromFullPathname(ushort *param_1,IUnknown *param_2)

{
  long lVar1;
  Path *pPVar2;
  longlong local_res18 [2];
  
  Base::String::String((String *)local_res18,param_1);
  pPVar2 = Base::Path::RemoveFileSpec((Path *)local_res18);
  lVar1 = RecursiveCreateDirectory(*(ushort **)pPVar2,param_2);
  ATL::CStringData::Release((CStringData *)(local_res18[0] + -0x18));
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  return 0;
}

// ==========================================================================
// PathnameFromTemplate::FileExists
// Address: 18002aa0c   Size: 135 bytes
// Mangled: ?FileExists@PathnameFromTemplate@@KAHPEBG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: static int __cdecl PathnameFromTemplate::FileExists(unsigned short const * __ptr64) */

int __cdecl PathnameFromTemplate::FileExists(ushort *param_1)

{
  HANDLE hFindFile;
  undefined1 auStack_288 [32];
  _WIN32_FIND_DATAW local_268;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_288;
  memset(&local_268,0,0x250);
  hFindFile = FindFirstFileW((LPCWSTR)param_1,&local_268);
  if (hFindFile != (HANDLE)0xffffffffffffffff) {
    FindClose(hFindFile);
  }
  return (uint)(hFindFile != (HANDLE)0xffffffffffffffff);
}

// ==========================================================================
// PathnameFromTemplate::FindHighestNumberedFile
// Address: 18002ab30   Size: 512 bytes
// Mangled: ?FindHighestNumberedFile@PathnameFromTemplate@@KAJPEBGPEAI@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: static long __cdecl PathnameFromTemplate::FindHighestNumberedFile(unsigned short const
   * __ptr64,unsigned int * __ptr64) */

long __cdecl PathnameFromTemplate::FindHighestNumberedFile(ushort *param_1,uint *param_2)

{
  long lVar1;
  long lVar2;
  BOOL BVar3;
  LPWSTR lpFirst;
  LPWSTR pWVar4;
  HANDLE hFindFile;
  WCHAR *pWVar5;
  ulonglong uVar6;
  ushort *puVar7;
  undefined1 auStack_4c8 [32];
  __uint64 local_4a8 [2];
  _WIN32_FIND_DATAW local_498;
  WCHAR local_248 [272];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_4c8;
  memset(local_248,0,0x21c);
  *param_2 = 0;
  pWVar5 = local_248;
  lVar1 = StringCchCopyW((ushort *)pWVar5,0x10e,param_1);
  if (lVar1 == -0x7ff8ff86) {
    lVar1 = -0x7ff8ff32;
  }
  else if (-1 < lVar1) {
    puVar7 = (ushort *)0x10e;
    lVar1 = ReplaceExtension((ushort *)pWVar5,(ushort *)local_248,0x10e);
    if ((-1 < lVar1) &&
       (lVar1 = ReplaceSubString((ushort *)local_248,0x10e,puVar7,(ushort *)L"*"), -1 < lVar1)) {
      lpFirst = PathFindFileNameW(local_248);
      if ((lpFirst != (LPWSTR)0x0) && (pWVar4 = StrStrW(lpFirst,L"*"), pWVar4 != (LPWSTR)0x0)) {
        uVar6 = (longlong)pWVar4 - (longlong)lpFirst >> 1;
        memset(&local_498,0,0x250);
        hFindFile = FindFirstFileW(local_248,&local_498);
        if (hFindFile == (HANDLE)0xffffffffffffffff) {
          return lVar1;
        }
        do {
          PathRemoveExtensionW(local_498.cFileName);
          local_4a8[0] = 0;
          lVar2 = StringCchLengthW((ushort *)local_498.cFileName,0x7fffffff,local_4a8);
          if ((-1 < lVar2) && (uVar6 < local_4a8[0])) {
            local_4a8[0] = 0;
            BVar3 = StrToInt64ExW(local_498.cFileName + uVar6,0,(LONGLONG *)local_4a8);
            if ((BVar3 != 0) &&
               (((longlong)local_4a8[0] < 0x100000000 && (*param_2 < (uint)local_4a8[0])))) {
              *param_2 = (uint)local_4a8[0];
            }
          }
          BVar3 = FindNextFileW(hFindFile,&local_498);
        } while (BVar3 != 0);
        FindClose(hFindFile);
        return lVar1;
      }
      lVar1 = -0x7fffbffb;
    }
  }
  return lVar1;
}

// ==========================================================================
// PathnameFromTemplate::GetSequenceFlags
// Address: 18002bc60   Size: 24 bytes
// Mangled: ?GetSequenceFlags@PathnameFromTemplate@@UEAAJPEAIPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl PathnameFromTemplate::GetSequenceFlags(unsigned int * __ptr64,int *
   __ptr64) __ptr64 */

long __thiscall
PathnameFromTemplate::GetSequenceFlags(PathnameFromTemplate *this,uint *param_1,int *param_2)

{
  if (param_1 != (uint *)0x0) {
    *param_1 = *(uint *)&this->field_0x10;
  }
  if (param_2 != (int *)0x0) {
    *param_2 = *(int *)((longlong)&this->field_0x10 + 4);
  }
  return 0;
}

// ==========================================================================
// PathnameFromTemplate::GetTokenReplacement
// Address: 18002beb8   Size: 346 bytes
// Mangled: ?GetTokenReplacement@PathnameFromTemplate@@KAJPEBG0PEAUIUnknown@@PEAUICharacterReplacement@@PEAG_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static long __cdecl PathnameFromTemplate::GetTokenReplacement(unsigned short const *
   __ptr64,unsigned short const * __ptr64,struct IUnknown * __ptr64,struct ICharacterReplacement *
   __ptr64,unsigned short * __ptr64,unsigned __int64) */

long __cdecl
PathnameFromTemplate::GetTokenReplacement
          (ushort *param_1,ushort *param_2,IUnknown *param_3,ICharacterReplacement *param_4,
          ushort *param_5,__uint64 param_6)

{
  int iVar1;
  long lVar2;
  int iVar3;
  uint uVar4;
  longlong *local_38 [2];
  
  iVar3 = -0x7fffbffb;
  uVar4 = 0;
  while( true ) {
    if (0x14 < uVar4) {
      local_38[0] = (longlong *)0x0;
      if (param_3 != (IUnknown *)0x0) {
        (*param_3->lpVtbl->QueryInterface)
                  (param_3,(IID *)&_GUID_fd804eba_0fe8_bf6f_4b43_764d092f39b1,local_38);
      }
      if (local_38[0] != (longlong *)0x0) {
        param_6 = 0;
        iVar3 = (**(code **)(*local_38[0] + 0x18))(local_38[0],param_1,param_2,param_4,&param_6);
        if ((-1 < iVar3) &&
           (iVar3 = StringCchCopyW(param_5,0x104,(ushort *)param_6), iVar3 == -0x7ff8ff86)) {
          iVar3 = -0x7ff8ff32;
        }
        SysFreeString((BSTR)param_6);
      }
      ATL::CComPtrBase<IDestinationStreamFactory>::~CComPtrBase<IDestinationStreamFactory>
                ((CComPtrBase<IDestinationStreamFactory> *)local_38);
      return iVar3;
    }
    iVar1 = StrCmpICW((LPCWSTR)(&PTR_u_MyPicturesFolde_1800cddc0)[(ulonglong)uVar4 * 2],
                      (LPCWSTR)param_1);
    if (iVar1 == 0) break;
    uVar4 = uVar4 + 1;
  }
  lVar2 = (*(code *)(&PTR_GetSpecialFolder_1800cddc8)[(ulonglong)uVar4 * 2])
                    (param_1,param_2,param_3,param_4,param_5,0x104);
  return lVar2;
}

// ==========================================================================
// PathnameFromTemplate::RecursiveCreateDirectory
// Address: 18002c838   Size: 232 bytes
// Mangled: ?RecursiveCreateDirectory@PathnameFromTemplate@@KAJPEBGPEAUIUnknown@@@Z
// ==========================================================================
/* protected: static long __cdecl PathnameFromTemplate::RecursiveCreateDirectory(unsigned short
   const * __ptr64,struct IUnknown * __ptr64) */

long __cdecl PathnameFromTemplate::RecursiveCreateDirectory(ushort *param_1,IUnknown *param_2)

{
  DWORD DVar1;
  HRESULT HVar2;
  int iVar3;
  LPWSTR local_res18 [2];
  
  DVar1 = GetFileAttributesW((LPCWSTR)param_1);
  if ((DVar1 == 0xffffffff) || ((DVar1 & 0x10) == 0)) {
    HVar2 = AcquisitionHelpers::CreateDirectoryWrapper(param_1);
    if (HVar2 < 0) {
      local_res18[0] = (LPWSTR)0x0;
      HVar2 = SHStrDupW((LPCWSTR)param_1,local_res18);
      if (-1 < HVar2) {
        PathRemoveFileSpecW(local_res18[0]);
        iVar3 = StrCmpW((LPCWSTR)param_1,local_res18[0]);
        if (iVar3 != 0) {
          HVar2 = RecursiveCreateDirectory((ushort *)local_res18[0],param_2);
          if (-1 < HVar2) {
            HVar2 = AcquisitionHelpers::CreateDirectoryWrapper(param_1);
            if (-1 < HVar2) {
              DirectoryCreated(param_2,param_1);
            }
          }
        }
        CoTaskMemFree(local_res18[0]);
      }
    }
    else {
      DirectoryCreated(param_2,param_1);
    }
  }
  else {
    HVar2 = 0;
  }
  return HVar2;
}

// ==========================================================================
// PathnameFromTemplate::ReplaceExtension
// Address: 18002c98c   Size: 103 bytes
// Mangled: ?ReplaceExtension@PathnameFromTemplate@@KAJPEBGPEAG_K@Z
// ==========================================================================
/* protected: static long __cdecl PathnameFromTemplate::ReplaceExtension(unsigned short const *
   __ptr64,unsigned short * __ptr64,unsigned __int64) */

long __cdecl
PathnameFromTemplate::ReplaceExtension(ushort *param_1,ushort *param_2,__uint64 param_3)

{
  long lVar1;
  LPWSTR pWVar2;
  
  lVar1 = -0x7fffbffb;
  pWVar2 = PathFindExtensionW((LPCWSTR)param_2);
  if (pWVar2 != (LPWSTR)0x0) {
    *pWVar2 = L'\0';
    lVar1 = StringCchCatW(param_2,param_3,(ushort *)L".*");
    if (lVar1 == -0x7ff8ff86) {
      lVar1 = -0x7ff8ff32;
    }
  }
  return lVar1;
}

// ==========================================================================
// PathnameFromTemplate::ReplaceSubString
// Address: 18002c9fc   Size: 309 bytes
// Mangled: ?ReplaceSubString@PathnameFromTemplate@@KAJPEAG_KPEBG2@Z
// ==========================================================================
/* protected: static long __cdecl PathnameFromTemplate::ReplaceSubString(unsigned short *
   __ptr64,unsigned __int64,unsigned short const * __ptr64,unsigned short const * __ptr64) */

long __cdecl
PathnameFromTemplate::ReplaceSubString
          (ushort *param_1,__uint64 param_2,ushort *param_3,ushort *param_4)

{
  undefined1 auVar1 [16];
  long lVar2;
  int iVar3;
  __uint64 _Var4;
  ushort *puVar5;
  LPCWSTR pWVar6;
  __uint64 local_res18;
  ushort *local_res20;
  
  local_res18 = 0;
  local_res20 = param_4;
  lVar2 = StringCchLengthW((ushort *)L"<|*?*|>",0x7fffffff,&local_res18);
  if (lVar2 < 0) {
    return lVar2;
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = param_2;
  _Var4 = SUB168(ZEXT816(2) * auVar1,0);
  if (SUB168(ZEXT816(2) * auVar1,8) != 0) {
    _Var4 = 0xffffffffffffffff;
  }
  puVar5 = BasePrivate::New(_Var4,true);
  if (puVar5 == (ushort *)0x0) {
    return -0x7ff8fff2;
  }
  *puVar5 = 0;
  pWVar6 = (LPCWSTR)param_1;
  if (*param_1 != 0) {
    do {
      if (lVar2 < 0) goto LAB_18002cb05;
      iVar3 = SubStringMatches(pWVar6,L"<|*?*|>");
      if (iVar3 == 0) {
        lVar2 = StringCchCatCharW(puVar5,param_2,*pWVar6);
        if (lVar2 == -0x7ff8ff86) {
          lVar2 = -0x7ff8ff32;
        }
        pWVar6 = pWVar6 + 1;
      }
      else {
        lVar2 = StringCchCatW(puVar5,param_2,local_res20);
        if (lVar2 == -0x7ff8ff86) {
          lVar2 = -0x7ff8ff32;
        }
        else if (-1 < lVar2) {
          pWVar6 = pWVar6 + local_res18;
        }
      }
    } while (*pWVar6 != L'\0');
    if (lVar2 < 0) goto LAB_18002cb05;
  }
  lVar2 = StringCchCopyW(param_1,param_2,puVar5);
  if (lVar2 == -0x7ff8ff86) {
    lVar2 = -0x7ff8ff32;
  }
LAB_18002cb05:
  BasePrivate::Delete(puVar5);
  return lVar2;
}

// ==========================================================================
// PathnameFromTemplate::SetSequenceFlags
// Address: 18002cfa0   Size: 10 bytes
// Mangled: ?SetSequenceFlags@PathnameFromTemplate@@UEAAJIH@Z
// ==========================================================================
/* public: virtual long __cdecl PathnameFromTemplate::SetSequenceFlags(unsigned int,int) __ptr64 */

long __thiscall
PathnameFromTemplate::SetSequenceFlags(PathnameFromTemplate *this,uint param_1,int param_2)

{
  *(uint *)&this->field_0x10 = param_1;
  *(int *)((longlong)&this->field_0x10 + 4) = param_2;
  return 0;
}

