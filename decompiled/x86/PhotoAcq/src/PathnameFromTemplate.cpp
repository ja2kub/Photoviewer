// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PathnameFromTemplate
#include "../types.h"

// ==========================================================================
// PathnameFromTemplate::`vector_deleting_destructor'
// Address: 10037500   Size: 37 bytes
// Mangled: ??_EPathnameFromTemplate@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PathnameFromTemplate::`vector deleting destructor'(unsigned
   int) */

void * __thiscall
PathnameFromTemplate::_vector_deleting_destructor_(PathnameFromTemplate *this,uint param_1)

{
  this->vftable = (PathnameFromTemplate_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  return this;
}

// ==========================================================================
// PathnameFromTemplate::CompileTemplate
// Address: 10037960   Size: 662 bytes
// Mangled: ?CompileTemplate@PathnameFromTemplate@@UAGJPBGPAUIUnknown@@PAGKPAH@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PathnameFromTemplate::CompileTemplate(unsigned short const
   *,struct IUnknown *,unsigned short *,unsigned long,int *) */

long PathnameFromTemplate::CompileTemplate
               (PathnameFromTemplate *this,ushort *param_2,IUnknown *param_3,ushort *param_4,
               ulong param_5,int *param_6)

{
  long lVar1;
  int iVar2;
  ICharacterReplacement *pIVar3;
  ushort *puVar4;
  ICharacterReplacement **in_stack_fffffda8;
  ushort *in_stack_fffffdac;
  undefined **local_248;
  undefined4 local_244;
  undefined4 uStack_240;
  ushort *puStack_23c;
  ushort *puStack_238;
  ushort *local_234;
  ushort *local_230;
  int *local_22c;
  uint local_228;
  ushort *local_224;
  IUnknown *local_220;
  IUnknown local_21c [133];
  uint local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x238;
  local_230 = param_2;
  local_220 = param_3;
  local_22c = param_6;
  if (param_6 != (int *)0x0) {
    *param_6 = 0;
  }
  if (((param_4 == (ushort *)0x0) || (*param_4 = 0, param_2 == (ushort *)0x0)) ||
     (param_3 == (IUnknown *)0x0)) {
    return -0x7fffbffd;
  }
  local_224 = (ushort *)0x0;
  local_8 = 0;
  lVar1 = InvalidCharactersReplacementList_CreateInstance(in_stack_fffffda8);
  if (lVar1 < 0) goto LAB_10037bda;
  if (*local_230 == 0) {
LAB_10037b85:
    lVar1 = CountSubStringOccurrences
                      ((ushort *)&local_220,(ushort *)in_stack_fffffda8,(int *)in_stack_fffffdac);
    if (-1 < lVar1) {
      if ((int)local_220 < 2) {
        lVar1 = SanitizePath((LPWSTR)param_4,param_5,local_22c);
        if (-1 < lVar1) goto LAB_10037bda;
      }
      else {
        lVar1 = -0x7ff8ffa9;
      }
    }
  }
  else {
    do {
      if (lVar1 < 0) goto LAB_10037bc1;
      iVar2 = SubStringMatches((LPCWSTR)param_2,L"^");
      if (iVar2 == 0) {
        iVar2 = SubStringMatches((LPCWSTR)param_2,L"$(");
        if (iVar2 == 0) {
          lVar1 = StringCchCatCharW(*param_2);
          if (lVar1 == -0x7ff8ff86) {
            lVar1 = -0x7ff8ff32;
          }
          goto LAB_10037b71;
        }
        local_248 = &FileNameToken::_vftable_;
        local_228 = 0;
        local_244 = 0;
        uStack_240 = 0;
        puStack_23c = (ushort *)0x0;
        puStack_238 = (ushort *)0x0;
        local_234 = (ushort *)0x0;
        local_8 = CONCAT31(local_8._1_3_,1);
        lVar1 = FileNameToken::Parse((FileNameToken *)&local_248,param_2,&local_228);
        if (-1 < lVar1) {
          pIVar3 = (ICharacterReplacement *)0x208;
          param_2 = param_2 + local_228;
          memset(local_21c,0,0x208);
          lVar1 = GetTokenReplacement((ushort *)local_220,local_224,local_21c,pIVar3,
                                      (ushort *)in_stack_fffffda8,(uint)in_stack_fffffdac);
          if (-1 < lVar1) {
            if ((short)local_21c[0].lpVtbl == 0) {
              if ((local_234 != (ushort *)0x0) && (*local_234 != 0)) {
                puVar4 = local_234;
LAB_10037b27:
                lVar1 = StringCchCatW(puVar4,(uint)in_stack_fffffda8,in_stack_fffffdac);
                if (lVar1 == -0x7ff8ff86) {
                  lVar1 = -0x7ff8ff32;
                }
              }
            }
            else {
              lVar1 = StringCchCatW(puStack_23c,(uint)in_stack_fffffda8,in_stack_fffffdac);
              if (lVar1 == -0x7ff8ff86) {
LAB_10037ae3:
                lVar1 = -0x7ff8ff32;
              }
              else if (-1 < lVar1) {
                lVar1 = StringCchCatW((ushort *)local_21c,(uint)in_stack_fffffda8,in_stack_fffffdac)
                ;
                if (lVar1 == -0x7ff8ff86) goto LAB_10037ae3;
                if (-1 < lVar1) {
                  puVar4 = puStack_238;
                  goto LAB_10037b27;
                }
              }
            }
          }
        }
        local_8 = local_8 & 0xffffff00;
        FileNameToken::~FileNameToken((FileNameToken *)&local_248);
      }
      else {
        iVar2 = ConstantStringLength();
        param_2 = param_2 + iVar2;
        lVar1 = StringCchCatCharW(*param_2);
LAB_10037b71:
        param_2 = param_2 + 1;
      }
    } while (*param_2 != L'\0');
    if (-1 < lVar1) goto LAB_10037b85;
  }
LAB_10037bc1:
  if ((local_22c != (int *)0x0) && (*param_2 != L'\0')) {
    *local_22c = (int)param_2 - (int)local_230 >> 1;
  }
LAB_10037bda:
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_224);
  return lVar1;
}

// ==========================================================================
// PathnameFromTemplate::CreateUniqueFile
// Address: 10037c00   Size: 1438 bytes
// Mangled: ?CreateUniqueFile@PathnameFromTemplate@@UAGJPBGPAGKPAUIUnknown@@PAIHHPAPAUIStream@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: virtual long __stdcall PathnameFromTemplate::CreateUniqueFile(unsigned short const
   *,unsigned short *,unsigned long,struct IUnknown *,unsigned int *,int,int,struct IStream * *) */

long PathnameFromTemplate::CreateUniqueFile
               (PathnameFromTemplate *this,ushort *param_2,ushort *param_3,ulong param_4,
               IUnknown *param_5,uint *param_6,int param_7,int param_8,IStream **param_9)

{
  code *pcVar1;
  uint uVar2;
  LPWSTR pWVar3;
  wchar_t *pwVar4;
  wchar_t *pwVar5;
  DWORD DVar6;
  long lVar7;
  long lVar8;
  IUnknown *pIVar9;
  int iVar10;
  HRESULT HVar11;
  ushort *extraout_ECX;
  uint uVar12;
  ushort *in_stack_fffff570;
  IUnknown *in_stack_fffff574;
  ItemData *This;
  ushort **in_stack_fffff578;
  uint *in_stack_fffff57c;
  IStream **local_a7c [3];
  ushort *local_a70;
  LPWSTR local_a6c;
  uint *local_a68;
  uint local_a64;
  ItemData *local_a60;
  IUnknown *local_a5c;
  IStream **local_a58;
  PathnameFromTemplate *local_a54;
  ushort local_a50 [520];
  ushort local_640 [260];
  WCHAR local_438 [269];
  short sStack_21e;
  WCHAR local_21c [266];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xa70;
  local_8 = 0x10037c0f;
  local_a54 = this;
  local_a5c = param_5;
  local_a68 = param_6;
  local_a70 = param_3;
  local_a7c[2] = param_9;
  if (param_9 != (IStream **)0x0) {
    *param_9 = (IStream *)0x0;
  }
  if ((param_3 == (ushort *)0x0) || (*param_3 = 0, param_2 == (ushort *)0x0)) {
    return -0x7fffbffd;
  }
  local_a60 = (ItemData *)0x0;
  uVar12 = 0;
  pWVar3 = StrStrW((LPCWSTR)param_2,L"<|*?*|>");
  if (pWVar3 != (LPWSTR)0x0) {
    do {
      uVar12 = uVar12 + 1;
      StringCchLengthW((ushort *)&local_a60,(uint)in_stack_fffff570,(uint *)in_stack_fffff574);
      pWVar3 = StrStrW(pWVar3 + (int)local_a60,L"<|*?*|>");
    } while (pWVar3 != (LPWSTR)0x0);
    local_a64 = uVar12;
    if (1 < (int)uVar12) {
      return -0x7ff8ffa9;
    }
  }
  pwVar4 = wcsstr((wchar_t *)param_2,L"<|*?*|>");
  if (((pwVar4 != (wchar_t *)0x0) &&
      (pwVar5 = wcsrchr((wchar_t *)param_2,L'\\'), pwVar5 != (wchar_t *)0x0)) && (pwVar4 < pwVar5))
  {
    return -0x7ff8ffa9;
  }
  DVar6 = GetFullPathNameW((LPCWSTR)param_2,0x10e,local_438,(LPWSTR *)0x0);
  if (DVar6 == 0) {
    DVar6 = GetLastError();
    return DVar6 & 0xffff | 0x80070000;
  }
  memset(local_640,0,0x208);
  local_a6c = (LPWSTR)0x0;
  if (uVar12 == 0) {
    pWVar3 = PathFindExtensionW(local_438);
    if (pWVar3 != (LPWSTR)0x0) {
      lVar7 = SHStrDupW(pWVar3,&local_a6c);
      if (lVar7 < 0) goto LAB_1003817d;
      lVar7 = StringCchCopyW((ushort *)L" (%u)",(uint)in_stack_fffff570,(ushort *)in_stack_fffff574)
      ;
      goto LAB_10037da6;
    }
  }
  else {
    pwVar4 = L"0";
    if (local_a54[3].vftable == (PathnameFromTemplate_vtbl *)0x0) {
      pwVar4 = L"";
    }
    lVar7 = StringCchPrintfW(local_640,0x104,(ushort *)L"%%%ws%uu",pwVar4,local_a54[2].vftable);
LAB_10037da6:
    if (lVar7 == -0x7ff8ff86) {
      lVar7 = -0x7ff8ff32;
    }
    if ((lVar7 < 0) ||
       (lVar7 = EnsureDirectoryFromFullPathname(in_stack_fffff570,in_stack_fffff574), lVar7 < 0))
    goto LAB_1003817d;
    if (((local_a68 == (uint *)0x0) ||
        (local_a7c[0] = (IStream **)*local_a68, (IStream **)*local_a68 == (IStream **)0x0)) &&
       (local_a7c[0] = (IStream **)0x1, uVar12 != 0)) {
      local_a54 = (PathnameFromTemplate *)0x0;
      lVar8 = FindHighestNumberedFile((ushort *)in_stack_fffff578,in_stack_fffff57c);
      if (-1 < lVar8) {
        local_a7c[0] = (IStream **)((int)&local_a54->vftable + 1);
        if (local_a7c[0] == (IStream **)0x0) {
          local_a7c[0] = (IStream **)0x1;
        }
      }
    }
    pIVar9 = (IUnknown *)0x0;
    local_a5c = (IUnknown *)0x0;
    local_a7c[1] = (IStream **)0x1;
    local_a64 = 0;
    do {
      if (pIVar9 != (IUnknown *)0x0) break;
      if (lVar7 < 0) goto LAB_1003817d;
      local_a58 = local_a7c[local_a64];
      local_a54 = (PathnameFromTemplate *)0x0;
      while ((-1 < lVar7 && (pIVar9 == (IUnknown *)0x0))) {
        if ((local_a54 == (PathnameFromTemplate *)0x1) && (uVar12 == 0)) {
          PathRemoveExtensionW(local_438);
          lVar7 = StringCchCatW((ushort *)L"<|*?*|>",(uint)in_stack_fffff578,
                                (ushort *)in_stack_fffff57c);
          if (lVar7 == -0x7ff8ff86) goto LAB_10037eac;
          if (-1 < lVar7) {
            lVar7 = StringCchCatW((ushort *)local_a6c,(uint)in_stack_fffff578,
                                  (ushort *)in_stack_fffff57c);
            pIVar9 = local_a5c;
            if (lVar7 == -0x7ff8ff86) {
              lVar7 = -0x7ff8ff32;
            }
            goto LAB_10037f09;
          }
LAB_10037eb1:
          pIVar9 = local_a5c;
        }
        else {
LAB_10037f09:
          if (-1 < lVar7) {
            lVar7 = StringCchPrintfW(local_a50,0x104,local_640,local_a58);
            if (lVar7 == -0x7ff8ff86) {
              lVar7 = -0x7ff8ff32;
            }
            if (-1 < lVar7) {
              lVar7 = StringCchCopyW((ushort *)local_438,(uint)in_stack_fffff578,
                                     (ushort *)in_stack_fffff57c);
              if (lVar7 == -0x7ff8ff86) {
LAB_10037eac:
                lVar7 = -0x7ff8ff32;
              }
              else if ((-1 < lVar7) &&
                      (lVar7 = ReplaceSubString(extraout_ECX,(uint)local_a50,
                                                (ushort *)in_stack_fffff578,
                                                (ushort *)in_stack_fffff57c), -1 < lVar7)) {
                lVar7 = StringCchCopyW((ushort *)local_21c,(uint)in_stack_fffff578,
                                       (ushort *)in_stack_fffff57c);
                if (lVar7 == -0x7ff8ff86) goto LAB_10037eac;
                if ((-1 < lVar7) &&
                   (((((int)uVar12 < 1 || (param_7 != 0)) ||
                     (lVar7 = ReplaceExtension((ushort *)0x104,(ushort *)in_stack_fffff578,
                                               (uint)in_stack_fffff57c), -1 < lVar7)) &&
                    (iVar10 = FileExists((ushort *)in_stack_fffff578), iVar10 == 0)))) {
                  iVar10 = ConstantStringLength();
                  if (iVar10 != 0) {
                    uVar2 = iVar10 * 2;
                    do {
                      if (*(short *)((int)local_438 + uVar2 + 0x21a) != 0x2e) break;
                      if (0x207 < uVar2 - 2) {
                    /* WARNING: Subroutine does not return */
                        ___report_rangecheckfailure();
                      }
                      *(undefined2 *)((int)local_438 + uVar2 + 0x21a) = 0;
                      iVar10 = iVar10 + -1;
                      uVar2 = uVar2 - 2;
                    } while (iVar10 != 0);
                  }
                  if (param_8 == 0) {
                    lVar7 = StringCchCopyW((ushort *)local_21c,(uint)in_stack_fffff578,
                                           (ushort *)in_stack_fffff57c);
                    if (lVar7 == -0x7ff8ff86) goto LAB_10037eac;
                    if (lVar7 < 0) goto LAB_10037eb1;
                    if (local_a68 != (uint *)0x0) {
                      *local_a68 = (uint)local_a58;
                    }
                    local_a5c = (IUnknown *)0x1;
                  }
                  else {
                    local_a60 = (ItemData *)0x0;
                    local_8 = 0;
                    HVar11 = SHCreateStreamOnFileEx
                                       (local_21c,0x11,0x80,1,(IStream *)0x0,(IStream **)&local_a60)
                    ;
                    if (HVar11 < 0) {
                      if (HVar11 != -0x7ff8ffb0) {
                        lVar7 = HVar11;
                      }
                    }
                    else {
                      lVar7 = StringCchCopyW((ushort *)local_21c,(uint)in_stack_fffff578,
                                             (ushort *)in_stack_fffff57c);
                      if (lVar7 == -0x7ff8ff86) {
                        lVar7 = -0x7ff8ff32;
                      }
                      else if (-1 < lVar7) {
                        if (local_a68 != (uint *)0x0) {
                          *local_a68 = (uint)local_a58;
                        }
                        if (local_a7c[2] != (IStream **)0x0) {
                          *local_a7c[2] = (IStream *)local_a60;
                          pcVar1 = *(code **)(*(int *)local_a60 + 4);
                          This = local_a60;
                          ATL::
                          CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
                          ::CallConstructors(local_a60,(uint)in_stack_fffff578);
                          (*pcVar1)((IStream *)This);
                        }
                        local_a5c = (IUnknown *)0x1;
                        goto LAB_100380e6;
                      }
                      DeleteFileW(local_21c);
                    }
LAB_100380e6:
                    local_8 = 0xffffffff;
                    ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                              ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_a60);
                  }
                  pIVar9 = local_a5c;
                  goto LAB_10037ec6;
                }
              }
            }
            goto LAB_10037eb1;
          }
        }
LAB_10037ec6:
        local_a58 = (IStream **)((int)local_a58 + 1);
        local_a54 = (PathnameFromTemplate *)((int)&local_a54->vftable + 1);
      }
      local_a64 = local_a64 + 1;
    } while (local_a64 < 2);
    if ((lVar7 < 0) || (pIVar9 != (IUnknown *)0x0)) goto LAB_1003817d;
  }
  lVar7 = -0x7fffbffb;
LAB_1003817d:
  AcquisitionHelpers::SafeFreeDupString(in_stack_fffff578);
  return lVar7;
}

// ==========================================================================
// PathnameFromTemplate::SetSequenceFlags
// Address: 100381b0   Size: 26 bytes
// Mangled: ?SetSequenceFlags@PathnameFromTemplate@@UAGJIH@Z
// ==========================================================================
/* public: virtual long __stdcall PathnameFromTemplate::SetSequenceFlags(unsigned int,int) */

long PathnameFromTemplate::SetSequenceFlags(PathnameFromTemplate *this,uint param_2,int param_3)

{
  this[2].vftable = (PathnameFromTemplate_vtbl *)param_2;
  this[3].vftable = (PathnameFromTemplate_vtbl *)param_3;
  return 0;
}

// ==========================================================================
// PathnameFromTemplate::GetSequenceFlags
// Address: 100381d0   Size: 38 bytes
// Mangled: ?GetSequenceFlags@PathnameFromTemplate@@UAGJPAIPAH@Z
// ==========================================================================
/* public: virtual long __stdcall PathnameFromTemplate::GetSequenceFlags(unsigned int *,int *) */

long PathnameFromTemplate::GetSequenceFlags(PathnameFromTemplate *this,uint *param_2,int *param_3)

{
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)this[2].vftable;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = (int)this[3].vftable;
  }
  return 0;
}

// ==========================================================================
// PathnameFromTemplate::FileExists
// Address: 100381fc   Size: 100 bytes
// Mangled: ?FileExists@PathnameFromTemplate@@KGHPBG@Z
// ==========================================================================
/* protected: static int __stdcall PathnameFromTemplate::FileExists(unsigned short const *) */

int PathnameFromTemplate::FileExists(ushort *param_1)

{
  HANDLE hFindFile;
  int iVar1;
  LPCWSTR in_ECX;
  _WIN32_FIND_DATAW local_260;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_260;
  memset(&local_260,0,0x250);
  hFindFile = FindFirstFileW(in_ECX,&local_260);
  if (hFindFile != (HANDLE)0xffffffff) {
    FindClose(hFindFile);
  }
  iVar1 = __security_check_cookie(local_c ^ (uint)&local_260);
  return iVar1;
}

// ==========================================================================
// PathnameFromTemplate::ReplaceSubString
// Address: 10038266   Size: 264 bytes
// Mangled: ?ReplaceSubString@PathnameFromTemplate@@KGJPAGIPBG1@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: static long __stdcall PathnameFromTemplate::ReplaceSubString(unsigned short *,unsigned
   int,unsigned short const *,unsigned short const *) */

long PathnameFromTemplate::ReplaceSubString
               (ushort *param_1,uint param_2,ushort *param_3,ushort *param_4)

{
  long lVar1;
  ushort *puVar2;
  int iVar3;
  LPCWSTR in_ECX;
  uint in_EDX;
  uint in_stack_ffffffc4;
  uint *in_stack_ffffffc8;
  int local_20 [6];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x1c;
  local_8 = 0x10038272;
  lVar1 = StringCchLengthW((ushort *)local_20,in_stack_ffffffc4,in_stack_ffffffc8);
  if (lVar1 < 0) {
    return lVar1;
  }
  local_8 = 0;
  puVar2 = BasePrivate::New(-(uint)((int)((ulonglong)in_EDX * 2 >> 0x20) != 0) |
                            (uint)((ulonglong)in_EDX * 2),true);
  if (puVar2 == (ushort *)0x0) {
    return -0x7ff8fff2;
  }
  *puVar2 = 0;
  if (*in_ECX != L'\0') {
    do {
      if (lVar1 < 0) goto LAB_10038353;
      iVar3 = SubStringMatches(in_ECX,L"<|*?*|>");
      if (iVar3 == 0) {
        lVar1 = StringCchCatCharW(*in_ECX);
        if (lVar1 == -0x7ff8ff86) {
          lVar1 = -0x7ff8ff32;
        }
        in_ECX = in_ECX + 1;
      }
      else {
        lVar1 = StringCchCatW((ushort *)param_2,in_stack_ffffffc4,(ushort *)in_stack_ffffffc8);
        if (lVar1 == -0x7ff8ff86) {
          lVar1 = -0x7ff8ff32;
        }
        else if (-1 < lVar1) {
          in_ECX = in_ECX + local_20[0];
        }
      }
    } while (*in_ECX != L'\0');
    if (lVar1 < 0) goto LAB_10038353;
  }
  lVar1 = StringCchCopyW(puVar2,in_stack_ffffffc4,(ushort *)in_stack_ffffffc8);
  if (lVar1 == -0x7ff8ff86) {
    lVar1 = -0x7ff8ff32;
  }
LAB_10038353:
  BasePrivate::Delete(puVar2);
  return lVar1;
}

// ==========================================================================
// PathnameFromTemplate::ReplaceExtension
// Address: 10038391   Size: 69 bytes
// Mangled: ?ReplaceExtension@PathnameFromTemplate@@KGJPBGPAGI@Z
// ==========================================================================
/* protected: static long __stdcall PathnameFromTemplate::ReplaceExtension(unsigned short const
   *,unsigned short *,unsigned int) */

long PathnameFromTemplate::ReplaceExtension(ushort *param_1,ushort *param_2,uint param_3)

{
  LPWSTR pWVar1;
  LPCWSTR in_EDX;
  ushort *unaff_ESI;
  long lVar2;
  uint unaff_EDI;
  
  lVar2 = -0x7fffbffb;
  pWVar1 = PathFindExtensionW(in_EDX);
  if (pWVar1 != (LPWSTR)0x0) {
    *pWVar1 = L'\0';
    lVar2 = StringCchCatW((ushort *)L".*",unaff_EDI,unaff_ESI);
    if (lVar2 == -0x7ff8ff86) {
      lVar2 = -0x7ff8ff32;
    }
  }
  return lVar2;
}

// ==========================================================================
// PathnameFromTemplate::CountSubStringOccurrences
// Address: 100383dc   Size: 98 bytes
// Mangled: ?CountSubStringOccurrences@PathnameFromTemplate@@KGJPBG0PAH@Z
// ==========================================================================
/* protected: static long __stdcall PathnameFromTemplate::CountSubStringOccurrences(unsigned short
   const *,unsigned short const *,int *) */

long PathnameFromTemplate::CountSubStringOccurrences(ushort *param_1,ushort *param_2,int *param_3)

{
  long lVar1;
  LPWSTR pWVar2;
  LPWSTR in_ECX;
  uint *unaff_EBX;
  uint unaff_ESI;
  LPCWSTR local_8;
  
  param_1[0] = 0;
  param_1[1] = 0;
  local_8 = in_ECX;
  lVar1 = StringCchLengthW((ushort *)&local_8,unaff_ESI,unaff_EBX);
  if (-1 < lVar1) {
    if (local_8 == (LPCWSTR)0x0) {
      lVar1 = -0x7ff8ffa9;
    }
    else {
      while (pWVar2 = StrStrW(in_ECX,L"<|*?*|>"), pWVar2 != (LPWSTR)0x0) {
        *(int *)param_1 = *(int *)param_1 + 1;
        in_ECX = pWVar2 + (int)local_8;
      }
    }
  }
  return lVar1;
}

// ==========================================================================
// PathnameFromTemplate::FindHighestNumberedFile
// Address: 10038444   Size: 427 bytes
// Mangled: ?FindHighestNumberedFile@PathnameFromTemplate@@KGJPBGPAI@Z
// ==========================================================================
/* protected: static long __stdcall PathnameFromTemplate::FindHighestNumberedFile(unsigned short
   const *,unsigned int *) */

long PathnameFromTemplate::FindHighestNumberedFile(ushort *param_1,uint *param_2)

{
  uint *puVar1;
  long lVar2;
  LPWSTR lpFirst;
  LPWSTR pWVar3;
  HANDLE hFindFile;
  BOOL BVar4;
  ushort *in_ECX;
  ushort *extraout_ECX;
  uint *in_EDX;
  uint *unaff_ESI;
  ushort *unaff_EDI;
  uint *puVar5;
  undefined1 auStack_494 [4];
  uint *local_490;
  long local_48c;
  undefined8 local_488;
  _WIN32_FIND_DATAW local_480;
  WCHAR local_230 [274];
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_494;
  local_490 = in_EDX;
  memset(local_230,0,0x21c);
  *in_EDX = 0;
  lVar2 = StringCchCopyW(in_ECX,(uint)unaff_EDI,(ushort *)unaff_ESI);
  if (((((lVar2 != -0x7ff8ff86) && (-1 < lVar2)) &&
       (lVar2 = ReplaceExtension((ushort *)0x10e,unaff_EDI,(uint)unaff_ESI), -1 < lVar2)) &&
      ((local_48c = ReplaceSubString(extraout_ECX,0x1000b2ec,unaff_EDI,(ushort *)unaff_ESI),
       -1 < local_48c && (lpFirst = PathFindFileNameW(local_230), lpFirst != (LPWSTR)0x0)))) &&
     (pWVar3 = StrStrW(lpFirst,L"*"), pWVar3 != (LPWSTR)0x0)) {
    puVar5 = (uint *)((int)pWVar3 - (int)lpFirst >> 1);
    memset(&local_480,0,0x250);
    hFindFile = FindFirstFileW(local_230,&local_480);
    puVar1 = local_490;
    if (hFindFile != (HANDLE)0xffffffff) {
      do {
        PathRemoveExtensionW(local_480.cFileName);
        lVar2 = StringCchLengthW((ushort *)&local_490,(uint)unaff_EDI,unaff_ESI);
        if ((-1 < lVar2) && (puVar5 < local_490)) {
          local_488 = 0.0;
          BVar4 = StrToInt64ExW(local_480.cFileName + (int)puVar5,0,(LONGLONG *)&local_488);
          if ((BVar4 != 0) && ((local_488._4_4_ < 1 && (*puVar1 < (uint)local_488)))) {
            *puVar1 = (uint)local_488;
          }
        }
        BVar4 = FindNextFileW(hFindFile,&local_480);
      } while (BVar4 != 0);
      FindClose(hFindFile);
    }
  }
  lVar2 = __security_check_cookie(local_c ^ (uint)auStack_494);
  return lVar2;
}

// ==========================================================================
// PathnameFromTemplate::GetTokenReplacement
// Address: 100385f5   Size: 263 bytes
// Mangled: ?GetTokenReplacement@PathnameFromTemplate@@KGJPBG0PAUIUnknown@@PAUICharacterReplacement@@PAGI@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* protected: static long __stdcall PathnameFromTemplate::GetTokenReplacement(unsigned short const
   *,unsigned short const *,struct IUnknown *,struct ICharacterReplacement *,unsigned short
   *,unsigned int) */

long PathnameFromTemplate::GetTokenReplacement
               (ushort *param_1,ushort *param_2,IUnknown *param_3,ICharacterReplacement *param_4,
               ushort *param_5,uint param_6)

{
  code *pcVar1;
  int iVar2;
  ItemData *in_ECX;
  uint in_EDX;
  uint uVar3;
  long lVar4;
  undefined *puVar5;
  ItemData **ppIVar6;
  uint in_stack_ffffffd4;
  ushort *in_stack_ffffffd8;
  ItemData *local_18;
  BSTR local_14;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x10038601;
  lVar4 = -0x7fffbffb;
  uVar3 = 0;
  do {
    iVar2 = StrCmpICW((LPCWSTR)(&PTR_u_MyPicturesFolde_100a4778)[uVar3 * 2],(LPCWSTR)in_ECX);
    if (iVar2 == 0) {
      pcVar1 = (code *)(&PTR_GetSpecialFolder_100a477c)[uVar3 * 2];
      ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>
      ::CallConstructors(in_ECX,in_EDX);
      lVar4 = (*pcVar1)();
      return lVar4;
    }
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x15);
  local_8 = 0;
  local_18 = (ItemData *)0x0;
  if (param_1 != (ushort *)0x0) {
    pcVar1 = (code *)**(undefined4 **)param_1;
    ppIVar6 = &local_18;
    puVar5 = &__GUID_fd804eba_0fe8_bf6f_4b43_764d092f39b1;
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_1,0x1000b320);
    (*pcVar1)(param_1,puVar5,ppIVar6);
  }
  local_8 = 1;
  if (local_18 != (ItemData *)0x0) {
    local_14 = (BSTR)0x0;
    local_8 = 2;
    pcVar1 = *(code **)(*(int *)local_18 + 0xc);
    ATL::CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(local_18,(uint)in_ECX);
    iVar2 = (*pcVar1)();
    if (iVar2 < 0) {
      SysFreeString(local_14);
      ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
                ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
      return iVar2;
    }
    lVar4 = StringCchCopyW((ushort *)local_14,in_stack_ffffffd4,in_stack_ffffffd8);
    if (lVar4 == -0x7ff8ff86) {
      lVar4 = -0x7ff8ff32;
    }
    SysFreeString(local_14);
  }
  ATL::CComPtrBase<IPhotoAcquisitionWizard>::~CComPtrBase<IPhotoAcquisitionWizard>
            ((CComPtrBase<IPhotoAcquisitionWizard> *)&local_18);
  return lVar4;
}

// ==========================================================================
// PathnameFromTemplate::RecursiveCreateDirectory
// Address: 10038702   Size: 151 bytes
// Mangled: ?RecursiveCreateDirectory@PathnameFromTemplate@@KGJPBGPAUIUnknown@@@Z
// ==========================================================================
/* protected: static long __stdcall PathnameFromTemplate::RecursiveCreateDirectory(unsigned short
   const *,struct IUnknown *) */

long PathnameFromTemplate::RecursiveCreateDirectory(ushort *param_1,IUnknown *param_2)

{
  DWORD DVar1;
  int iVar2;
  LPCWSTR in_ECX;
  ItemData *in_EDX;
  IUnknown *unaff_ESI;
  HRESULT HVar3;
  ushort *unaff_EDI;
  LPCWSTR local_8;
  
  local_8 = in_ECX;
  DVar1 = GetFileAttributesW(in_ECX);
  if ((DVar1 == 0xffffffff) || ((DVar1 & 0x10) == 0)) {
    HVar3 = AcquisitionHelpers::CreateDirectoryWrapper(unaff_EDI);
    if (HVar3 < 0) {
      HVar3 = SHStrDupW(in_ECX,&local_8);
      if (-1 < HVar3) {
        PathRemoveFileSpecW(local_8);
        iVar2 = StrCmpW(in_ECX,local_8);
        if (iVar2 != 0) {
          HVar3 = RecursiveCreateDirectory(unaff_EDI,unaff_ESI);
          if (-1 < HVar3) {
            HVar3 = AcquisitionHelpers::CreateDirectoryWrapper(unaff_EDI);
            if (-1 < HVar3) {
              DirectoryCreated(in_EDX,(uint)in_ECX);
            }
          }
        }
        CoTaskMemFree(local_8);
      }
    }
    else {
      DirectoryCreated(in_EDX,(uint)in_ECX);
    }
  }
  else {
    HVar3 = 0;
  }
  return HVar3;
}

// ==========================================================================
// PathnameFromTemplate::EnsureDirectoryFromFullPathname
// Address: 1003879f   Size: 85 bytes
// Mangled: ?EnsureDirectoryFromFullPathname@PathnameFromTemplate@@KGJPBGPAUIUnknown@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* protected: static long __stdcall PathnameFromTemplate::EnsureDirectoryFromFullPathname(unsigned
   short const *,struct IUnknown *) */

long PathnameFromTemplate::EnsureDirectoryFromFullPathname(ushort *param_1,IUnknown *param_2)

{
  long lVar1;
  ushort *in_ECX;
  ushort *in_stack_ffffffcc;
  IUnknown *in_stack_ffffffd0;
  int local_18 [4];
  int local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0;
  Base::String::String((String *)local_18,in_ECX);
  local_8._0_1_ = 1;
  Base::Path::RemoveFileSpec((Path *)local_18);
  lVar1 = RecursiveCreateDirectory(in_stack_ffffffcc,in_stack_ffffffd0);
  local_8 = (uint)local_8._1_3_ << 8;
  ATL::CStringData::Release((CStringData *)(local_18[0] + -0x10));
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  lVar1 = FUN_1003880c();
  return lVar1;
}

