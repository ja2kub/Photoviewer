// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: FileNameToken
#include "../types.h"

// ==========================================================================
// FileNameToken__dtor_FileNameToken
// Address: 180029cd4   Size: 69 bytes
// Mangled: ??1FileNameToken@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl FileNameToken__dtor_FileNameToken(void) __ptr64 */

void __thiscall FileNameToken__dtor_FileNameToken(FileNameToken *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  AcquisitionHelpers__SafeFreeDupString((ushort **)&self->field_0x8);
  AcquisitionHelpers__SafeFreeDupString((ushort **)&self->field_0x10);
  AcquisitionHelpers__SafeFreeDupString((ushort **)&self->field_0x18);
  AcquisitionHelpers__SafeFreeDupString((ushort **)&self->field_0x20);
  AcquisitionHelpers__SafeFreeDupString((ushort **)&self->field_0x28);
  return;
}

// ==========================================================================
// FileNameToken__GhidraQ_scalar_deleting_destructor
// Address: 180029da0   Size: 102 bytes
// Mangled: ??_GFileNameToken@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl FileNameToken::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall FileNameToken___scalar_deleting_destructor_(FileNameToken *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  AcquisitionHelpers__SafeFreeDupString((ushort **)&self->field_0x8);
  AcquisitionHelpers__SafeFreeDupString((ushort **)&self->field_0x10);
  AcquisitionHelpers__SafeFreeDupString((ushort **)&self->field_0x18);
  AcquisitionHelpers__SafeFreeDupString((ushort **)&self->field_0x20);
  AcquisitionHelpers__SafeFreeDupString((ushort **)&self->field_0x28);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// FileNameToken__Initialize
// Address: 18002c01c   Size: 502 bytes
// Mangled: ?Initialize@FileNameToken@@QEAAJPEBG0000@Z
// ==========================================================================
/* public: long __cdecl FileNameToken__Initialize(unsigned short const * __ptr64,unsigned short
   const * __ptr64,unsigned short const * __ptr64,unsigned short const * __ptr64,unsigned short
   const * __ptr64) __ptr64 */

long __thiscall
FileNameToken__Initialize
          (FileNameToken *self,ushort *param_1,ushort *param_2,ushort *param_3,ushort *param_4,
          ushort *param_5)

{
  LPCWSTR pWVar1;
  HRESULT HVar2;
  int iVar3;
  HMODULE hLibModule;
  CAtlStringMgr *pCVar4;
  LPWSTR *ppwsz;
  LPWSTR local_res8;
  LPCWSTR local_18 [2];
  
  HVar2 = SHStrDupW((LPCWSTR)param_1,(LPWSTR *)&self->field_0x8);
  if (-1 < HVar2) {
    if ((param_2 != (ushort *)0x0) &&
       (HVar2 = SHStrDupW((LPCWSTR)param_2,(LPWSTR *)&self->field_0x10), HVar2 < 0)) {
      return HVar2;
    }
    if ((param_3 != (ushort *)0x0) &&
       (HVar2 = SHStrDupW((LPCWSTR)param_3,(LPWSTR *)&self->field_0x18), HVar2 < 0)) {
      return HVar2;
    }
    if ((param_4 != (ushort *)0x0) &&
       (HVar2 = SHStrDupW((LPCWSTR)param_4,(LPWSTR *)&self->field_0x20), HVar2 < 0)) {
      return HVar2;
    }
    if (param_5 != (ushort *)0x0) {
      iVar3 = SubStringMatches((LPCWSTR)param_5,L"@");
      if (iVar3 == 0) {
        HVar2 = SHStrDupW((LPCWSTR)param_5,(LPWSTR *)&self->field_0x28);
      }
      else {
        local_res8 = (LPWSTR)0x0;
        local_18[0] = (LPCWSTR)0x0;
        StringCchLengthW((ushort *)L"@",0x7fffffff,(__uint64 *)local_18);
        ppwsz = &local_res8;
        HVar2 = SHStrDupW((LPCWSTR)(param_5 + (longlong)local_18[0]),ppwsz);
        if (-1 < HVar2) {
          iVar3 = PathParseIconLocationW(local_res8);
          if (iVar3 == 0) {
            HVar2 = -0x7fffbffb;
          }
          else {
            hLibModule = IsolationAwareLoadLibraryExW(local_res8,ppwsz,2);
            if (hLibModule == (HMODULE)0x0) {
              HVar2 = AcquisitionHelpers__GetKnownLastError();
            }
            else {
              pCVar4 = Base__String__GetBaseStringManager();
              ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
                        ((CSimpleStringT__unsigned_short_0 *)local_18,(IAtlStringMgr *)pCVar4);
              HVar2 = AcquisitionHelpers__LoadBaseString(hLibModule,-iVar3,(String *)local_18);
              pWVar1 = local_18[0];
              if (-1 < HVar2) {
                HVar2 = SHStrDupW(local_18[0],(LPWSTR *)&self->field_0x28);
              }
              FreeLibrary(hLibModule);
              ATL__CStringData__Release((CStringData *)(pWVar1 + -0xc));
            }
          }
        }
        CoTaskMemFree(local_res8);
      }
    }
  }
  return HVar2;
}

// ==========================================================================
// FileNameToken__Parse
// Address: 18002c21c   Size: 622 bytes
// Mangled: ?Parse@FileNameToken@@QEAAJPEBGPEA_K@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl FileNameToken__Parse(unsigned short const * __ptr64,unsigned __int64 *
   __ptr64) __ptr64 */

long __thiscall FileNameToken__Parse(FileNameToken *self,ushort *param_1,__uint64 *param_2)

{
  int iVar1;
  long lVar2;
  LPCWSTR pWVar3;
  __uint64 _Var4;
  undefined1 auStackY_ac8[32];
  __uint64 in_stack_fffffffffffff558;
  __uint64 local_a98;
  __uint64 local_a90;
  ushort local_a88 [264];
  ushort local_878 [264];
  ushort local_668 [264];
  ushort local_458 [264];
  ushort local_248 [264];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStackY_ac8;
  memset(local_248,0,0x208);
  memset(local_458,0,0x208);
  memset(local_668,0,0x208);
  memset(local_878,0,0x208);
  memset(local_a88,0,0x208);
  *param_2 = 0;
  iVar1 = SubStringMatches((LPCWSTR)param_1,L"$(");
  if (iVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    local_a98 = 0;
    StringCchLengthW((ushort *)L"$(",0x7fffffff,&local_a98);
    pWVar3 = (LPCWSTR)(param_1 + local_a98);
    _Var4 = local_a98;
    iVar1 = SubStringMatches(pWVar3,L"[");
    if (iVar1 != 0) {
      local_a98 = 0;
      lVar2 = ParsePrefix((ushort *)pWVar3,local_668,_Var4,&local_a98);
      if (lVar2 < 0) {
        return lVar2;
      }
      pWVar3 = pWVar3 + local_a98;
    }
    local_a98 = 0;
    lVar2 = ParseToken((ushort *)pWVar3,local_248,_Var4,local_458,in_stack_fffffffffffff558,
                       &local_a98);
    if (-1 < lVar2) {
      pWVar3 = pWVar3 + local_a98;
      iVar1 = SubStringMatches(pWVar3,L"[");
      if (iVar1 != 0) {
        local_a98 = 0;
        lVar2 = ParsePrefix((ushort *)pWVar3,local_878,_Var4,&local_a98);
        if (lVar2 < 0) {
          return lVar2;
        }
        pWVar3 = pWVar3 + local_a98;
      }
      iVar1 = SubStringMatches(pWVar3,L"|");
      if (iVar1 != 0) {
        local_a90 = 0;
        StringCchLengthW((ushort *)L"|",0x7fffffff,&local_a90);
        pWVar3 = pWVar3 + local_a90;
        lVar2 = ParseAlternateText((ushort *)pWVar3,local_a88,local_a90,&local_a98);
        if (lVar2 < 0) {
          return lVar2;
        }
        pWVar3 = pWVar3 + local_a98;
      }
      iVar1 = SubStringMatches(pWVar3,L")");
      if (iVar1 == 0) {
        lVar2 = -0x7fffbffb;
      }
      else {
        *param_2 = (longlong)pWVar3 + (2 - (longlong)param_1) >> 1;
      }
      if (-1 < lVar2) {
        lVar2 = Initialize(self,local_248,local_458,local_668,local_878,local_a88);
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// FileNameToken__ParseAlternateText
// Address: 18002c494   Size: 187 bytes
// Mangled: ?ParseAlternateText@FileNameToken@@CAJPEBGPEAG_KPEA_K@Z
// ==========================================================================
/* private: static long __cdecl FileNameToken__ParseAlternateText(unsigned short const *
   __ptr64,unsigned short * __ptr64,unsigned __int64,unsigned __int64 * __ptr64) */

long __cdecl
FileNameToken__ParseAlternateText
          (ushort *param_1,ushort *param_2,__uint64 param_3,__uint64 *param_4)

{
  WCHAR WVar1;
  int iVar2;
  long lVar3;
  LPCWSTR pWVar4;
  __uint64 local_res18 [2];
  
  lVar3 = 0;
  pWVar4 = (LPCWSTR)param_1;
  local_res18[0] = param_3;
  do {
    if (pWVar4 == (LPCWSTR)0x0) {
      return -0x7fffbffb;
    }
    iVar2 = SubStringMatches(pWVar4,L"^");
    if (iVar2 == 0) {
      iVar2 = SubStringMatches(pWVar4,L")");
      if (iVar2 != 0) break;
    }
    else {
      local_res18[0] = 0;
      StringCchLengthW((ushort *)L"^",0x7fffffff,local_res18);
      pWVar4 = pWVar4 + local_res18[0];
    }
    WVar1 = *pWVar4;
    pWVar4 = pWVar4 + 1;
    lVar3 = StringCchCatCharW(param_2,0x104,WVar1);
  } while (-1 < lVar3);
  if (-1 < lVar3) {
    *param_4 = (longlong)pWVar4 - (longlong)param_1 >> 1;
  }
  return lVar3;
}

// ==========================================================================
// FileNameToken__ParsePrefix
// Address: 18002c558   Size: 297 bytes
// Mangled: ?ParsePrefix@FileNameToken@@CAJPEBGPEAG_KPEA_K@Z
// ==========================================================================
/* private: static long __cdecl FileNameToken__ParsePrefix(unsigned short const * __ptr64,unsigned
   short * __ptr64,unsigned __int64,unsigned __int64 * __ptr64) */

long __cdecl
FileNameToken__ParsePrefix(ushort *param_1,ushort *param_2,__uint64 param_3,__uint64 *param_4)

{
  int iVar1;
  long lVar2;
  LPCWSTR pWVar3;
  __uint64 local_res18;
  
  lVar2 = 0;
  local_res18 = param_3;
  iVar1 = SubStringMatches((LPCWSTR)param_1,L"[");
  if (iVar1 == 0) {
    lVar2 = -0x7fffbffb;
  }
  else {
    local_res18 = 0;
    StringCchLengthW((ushort *)L"[",0x7fffffff,&local_res18);
    pWVar3 = (LPCWSTR)(param_1 + local_res18);
    while (-1 < lVar2) {
      if (pWVar3 == (LPCWSTR)0x0) {
        lVar2 = -0x7fffbffb;
      }
      else {
        iVar1 = SubStringMatches(pWVar3,L"^");
        if (iVar1 == 0) {
          iVar1 = SubStringMatches(pWVar3,L"]");
          if (iVar1 != 0) {
            local_res18 = 0;
            StringCchLengthW((ushort *)L"]",0x7fffffff,&local_res18);
            *param_4 = (longlong)((longlong)pWVar3 + (local_res18 * 2 - (longlong)param_1)) >> 1;
            return lVar2;
          }
        }
        else {
          local_res18 = 0;
          StringCchLengthW((ushort *)L"^",0x7fffffff,&local_res18);
          pWVar3 = pWVar3 + local_res18;
        }
        lVar2 = StringCchCatCharW(param_2,0x104,*pWVar3);
        pWVar3 = pWVar3 + 1;
      }
    }
  }
  return lVar2;
}

// ==========================================================================
// FileNameToken__ParseToken
// Address: 18002c688   Size: 262 bytes
// Mangled: ?ParseToken@FileNameToken@@CAJPEBGPEAG_K12PEA_K@Z
// ==========================================================================
/* private: static long __cdecl FileNameToken__ParseToken(unsigned short const * __ptr64,unsigned
   short * __ptr64,unsigned __int64,unsigned short * __ptr64,unsigned __int64,unsigned __int64 *
   __ptr64) */

long __cdecl
FileNameToken__ParseToken
          (ushort *param_1,ushort *param_2,__uint64 param_3,ushort *param_4,__uint64 param_5,
          __uint64 *param_6)

{
  int iVar1;
  long lVar2;
  LPCWSTR pWVar3;
  __uint64 local_res18 [2];
  
  lVar2 = 0;
  pWVar3 = (LPCWSTR)param_1;
  local_res18[0] = param_3;
  do {
    if (pWVar3 == (LPCWSTR)0x0) {
      return -0x7fffbffb;
    }
    iVar1 = SubStringMatches(pWVar3,L"^");
    if (iVar1 == 0) {
      iVar1 = SubStringMatches(pWVar3,L":");
      if (iVar1 == 0) {
        iVar1 = SubStringMatches(pWVar3,L"[");
        if (((iVar1 == 0) && (iVar1 = SubStringMatches(pWVar3,L"|"), iVar1 == 0)) &&
           (iVar1 = SubStringMatches(pWVar3,L")"), iVar1 == 0)) goto LAB_18002c741;
        break;
      }
      param_2 = param_4;
    }
    else {
      local_res18[0] = 0;
      StringCchLengthW((ushort *)L"^",0x7fffffff,local_res18);
      pWVar3 = pWVar3 + local_res18[0];
LAB_18002c741:
      lVar2 = StringCchCatCharW(param_2,0x104,*pWVar3);
    }
    pWVar3 = pWVar3 + 1;
  } while (-1 < lVar2);
  if (-1 < lVar2) {
    *param_6 = (longlong)pWVar3 - (longlong)param_1 >> 1;
  }
  return lVar2;
}

