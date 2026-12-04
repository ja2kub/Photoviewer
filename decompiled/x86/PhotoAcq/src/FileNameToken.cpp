// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: FileNameToken
#include "../types.h"

// ==========================================================================
// FileNameToken::~FileNameToken
// Address: 10036f39   Size: 52 bytes
// Mangled: ??1FileNameToken@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall FileNameToken::~FileNameToken(void) */

void __thiscall FileNameToken::~FileNameToken(FileNameToken *this)

{
  ushort **unaff_ESI;
  ushort **in_stack_00000004;
  
  *(undefined ***)this->pad_0x0 = &_vftable_;
  AcquisitionHelpers::SafeFreeDupString(unaff_ESI);
  AcquisitionHelpers::SafeFreeDupString(unaff_ESI);
  AcquisitionHelpers::SafeFreeDupString(unaff_ESI);
  AcquisitionHelpers::SafeFreeDupString(unaff_ESI);
  AcquisitionHelpers::SafeFreeDupString(in_stack_00000004);
  return;
}

// ==========================================================================
// FileNameToken::Initialize
// Address: 10036f73   Size: 340 bytes
// Mangled: ?Initialize@FileNameToken@@QAEJPBG0000@Z
// ==========================================================================
/* public: long __thiscall FileNameToken::Initialize(unsigned short const *,unsigned short const
   *,unsigned short const *,unsigned short const *,unsigned short const *) */

long __thiscall
FileNameToken::Initialize
          (FileNameToken *this,ushort *param_1,ushort *param_2,ushort *param_3,ushort *param_4,
          ushort *param_5)

{
  uint uVar1;
  int iVar2;
  HMODULE hLibModule;
  DWORD DVar3;
  uint unaff_ESI;
  String *unaff_EDI;
  HINSTANCE__ local_c;
  LPWSTR local_8;
  
  uVar1 = SHStrDupW((LPCWSTR)param_1,(LPWSTR *)(this->pad_0x0 + 4));
  if ((((-1 < (int)uVar1) &&
       ((param_2 == (ushort *)0x0 ||
        (uVar1 = SHStrDupW((LPCWSTR)param_2,(LPWSTR *)&this->field_0x8), -1 < (int)uVar1)))) &&
      ((param_3 == (ushort *)0x0 ||
       (uVar1 = SHStrDupW((LPCWSTR)param_3,(LPWSTR *)((int)&this->field_0x8 + 4)), -1 < (int)uVar1))
      )) && (((param_4 == (ushort *)0x0 ||
              (uVar1 = SHStrDupW((LPCWSTR)param_4,(LPWSTR *)&this->field_0x10), -1 < (int)uVar1)) &&
             (param_5 != (ushort *)0x0)))) {
    iVar2 = SubStringMatches((LPCWSTR)param_5,L"@");
    if (iVar2 == 0) {
      uVar1 = SHStrDupW((LPCWSTR)param_5,(LPWSTR *)((int)&this->field_0x10 + 4));
    }
    else {
      local_8 = (LPWSTR)0x0;
      iVar2 = ConstantStringLength();
      uVar1 = SHStrDupW((LPCWSTR)(param_5 + iVar2),&local_8);
      if (-1 < (int)uVar1) {
        iVar2 = PathParseIconLocationW(local_8);
        if (iVar2 == 0) {
          uVar1 = 0x80004005;
        }
        else {
          hLibModule = _IsolationAwareLoadLibraryExW_12(local_8,2);
          if (hLibModule == (HMODULE)0x0) {
            DVar3 = GetLastError();
            uVar1 = DVar3 & 0xffff | 0x80070000;
          }
          else {
            Base::String::String((String *)&local_c);
            uVar1 = AcquisitionHelpers::LoadBaseString(&local_c,unaff_ESI,unaff_EDI);
            if (-1 < (int)uVar1) {
              uVar1 = SHStrDupW((LPCWSTR)local_c.unused,(LPWSTR *)((int)&this->field_0x10 + 4));
            }
            FreeLibrary(hLibModule);
            ATL::CStringData::Release((CStringData *)(local_c.unused + -0x10));
          }
        }
      }
      CoTaskMemFree(local_8);
    }
  }
  return uVar1;
}

// ==========================================================================
// FileNameToken::ParsePrefix
// Address: 100370cd   Size: 163 bytes
// Mangled: ?ParsePrefix@FileNameToken@@CGJPBGPAGIPAI@Z
// ==========================================================================
/* private: static long __stdcall FileNameToken::ParsePrefix(unsigned short const *,unsigned short
   *,unsigned int,unsigned int *) */

long FileNameToken::ParsePrefix(ushort *param_1,ushort *param_2,uint param_3,uint *param_4)

{
  WCHAR WVar1;
  int iVar2;
  LPCWSTR in_ECX;
  LPCWSTR pWVar3;
  long lVar4;
  
  lVar4 = 0;
  iVar2 = SubStringMatches(in_ECX,L"[");
  if (iVar2 == 0) {
LAB_10037162:
    lVar4 = -0x7fffbffb;
  }
  else {
    iVar2 = ConstantStringLength();
    pWVar3 = in_ECX + iVar2;
    do {
      if (pWVar3 == (LPCWSTR)0x0) goto LAB_10037162;
      iVar2 = SubStringMatches(pWVar3,L"^");
      if (iVar2 == 0) {
        iVar2 = SubStringMatches(pWVar3,L"]");
        if (iVar2 != 0) {
          iVar2 = ConstantStringLength();
          pWVar3 = pWVar3 + iVar2;
          break;
        }
      }
      else {
        iVar2 = ConstantStringLength();
        pWVar3 = pWVar3 + iVar2;
      }
      WVar1 = *pWVar3;
      pWVar3 = pWVar3 + 1;
      lVar4 = StringCchCatCharW(WVar1);
    } while (-1 < lVar4);
    if (-1 < lVar4) {
      *(int *)param_2 = (int)pWVar3 - (int)in_ECX >> 1;
    }
  }
  return lVar4;
}

// ==========================================================================
// FileNameToken::ParseToken
// Address: 10037176   Size: 187 bytes
// Mangled: ?ParseToken@FileNameToken@@CGJPBGPAGI1IPAI@Z
// ==========================================================================
/* private: static long __stdcall FileNameToken::ParseToken(unsigned short const *,unsigned short
   *,unsigned int,unsigned short *,unsigned int,unsigned int *) */

long FileNameToken::ParseToken
               (ushort *param_1,ushort *param_2,uint param_3,ushort *param_4,uint param_5,
               uint *param_6)

{
  int iVar1;
  LPCWSTR in_ECX;
  LPCWSTR pWVar2;
  long lVar3;
  
  lVar3 = 0;
  pWVar2 = in_ECX;
  do {
    if (pWVar2 == (LPCWSTR)0x0) {
      return -0x7fffbffb;
    }
    iVar1 = SubStringMatches(pWVar2,L"^");
    if (iVar1 == 0) {
      iVar1 = SubStringMatches(pWVar2,L":");
      if (iVar1 == 0) {
        iVar1 = SubStringMatches(pWVar2,L"[");
        if (((iVar1 == 0) && (iVar1 = SubStringMatches(pWVar2,L"|"), iVar1 == 0)) &&
           (iVar1 = SubStringMatches(pWVar2,L")"), iVar1 == 0)) goto LAB_100371f6;
        break;
      }
    }
    else {
      iVar1 = ConstantStringLength();
      pWVar2 = pWVar2 + iVar1;
LAB_100371f6:
      lVar3 = StringCchCatCharW(*pWVar2);
    }
    pWVar2 = pWVar2 + 1;
  } while (-1 < lVar3);
  if (-1 < lVar3) {
    *(int *)param_4 = (int)pWVar2 - (int)in_ECX >> 1;
  }
  return lVar3;
}

// ==========================================================================
// FileNameToken::ParseAlternateText
// Address: 10037237   Size: 124 bytes
// Mangled: ?ParseAlternateText@FileNameToken@@CGJPBGPAGIPAI@Z
// ==========================================================================
/* private: static long __stdcall FileNameToken::ParseAlternateText(unsigned short const *,unsigned
   short *,unsigned int,unsigned int *) */

long FileNameToken::ParseAlternateText(ushort *param_1,ushort *param_2,uint param_3,uint *param_4)

{
  WCHAR WVar1;
  int iVar2;
  LPCWSTR in_ECX;
  LPCWSTR pWVar3;
  long lVar4;
  
  lVar4 = 0;
  pWVar3 = in_ECX;
  do {
    if (pWVar3 == (LPCWSTR)0x0) {
      return -0x7fffbffb;
    }
    iVar2 = SubStringMatches(pWVar3,L"^");
    if (iVar2 == 0) {
      iVar2 = SubStringMatches(pWVar3,L")");
      if (iVar2 != 0) break;
    }
    else {
      iVar2 = ConstantStringLength();
      pWVar3 = pWVar3 + iVar2;
    }
    WVar1 = *pWVar3;
    pWVar3 = pWVar3 + 1;
    lVar4 = StringCchCatCharW(WVar1);
  } while (-1 < lVar4);
  if (-1 < lVar4) {
    *(int *)param_2 = (int)pWVar3 - (int)in_ECX >> 1;
  }
  return lVar4;
}

// ==========================================================================
// FileNameToken::Parse
// Address: 100372b9   Size: 522 bytes
// Mangled: ?Parse@FileNameToken@@QAEJPBGPAI@Z
// ==========================================================================
/* public: long __thiscall FileNameToken::Parse(unsigned short const *,unsigned int *) */

long __thiscall FileNameToken::Parse(FileNameToken *this,ushort *param_1,uint *param_2)

{
  int iVar1;
  long lVar2;
  ushort *extraout_ECX;
  ushort *extraout_ECX_00;
  ushort *puVar3;
  ushort *extraout_ECX_01;
  ushort *extraout_ECX_02;
  uint *unaff_ESI;
  LPCWSTR pWVar4;
  uint unaff_EDI;
  int local_a34;
  ushort local_a30 [260];
  ushort local_828 [260];
  ushort local_620 [260];
  ushort local_418 [260];
  ushort local_210 [260];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_210 + 0x106);
  memset(local_a30,0,0x208);
  memset(local_828,0,0x208);
  memset(local_620,0,0x208);
  memset(local_418,0,0x208);
  memset(local_210,0,0x208);
  *param_2 = 0;
  iVar1 = SubStringMatches((LPCWSTR)param_1,L"$(");
  if (iVar1 != 0) {
    iVar1 = ConstantStringLength();
    pWVar4 = (LPCWSTR)(param_1 + iVar1);
    iVar1 = SubStringMatches(pWVar4,L"[");
    puVar3 = extraout_ECX;
    if (iVar1 != 0) {
      local_a34 = 0;
      lVar2 = ParsePrefix(extraout_ECX,(ushort *)&local_a34,unaff_EDI,unaff_ESI);
      if (lVar2 < 0) goto LAB_100374b0;
      pWVar4 = pWVar4 + local_a34;
      puVar3 = extraout_ECX_00;
    }
    local_a34 = 0;
    lVar2 = ParseToken(puVar3,local_828,(uint)puVar3,(ushort *)&local_a34,unaff_EDI,unaff_ESI);
    if (-1 < lVar2) {
      pWVar4 = pWVar4 + local_a34;
      iVar1 = SubStringMatches(pWVar4,L"[");
      if (iVar1 != 0) {
        local_a34 = 0;
        lVar2 = ParsePrefix(extraout_ECX_01,(ushort *)&local_a34,unaff_EDI,unaff_ESI);
        if (lVar2 < 0) goto LAB_100374b0;
        pWVar4 = pWVar4 + local_a34;
      }
      iVar1 = SubStringMatches(pWVar4,L"|");
      if (iVar1 != 0) {
        iVar1 = ConstantStringLength();
        lVar2 = ParseAlternateText(extraout_ECX_02,(ushort *)&local_a34,unaff_EDI,unaff_ESI);
        if (lVar2 < 0) goto LAB_100374b0;
        pWVar4 = pWVar4 + iVar1 + local_a34;
      }
      iVar1 = SubStringMatches(pWVar4,L")");
      if (iVar1 == 0) {
        lVar2 = -0x7fffbffb;
      }
      else {
        *param_2 = (int)pWVar4 + (2 - (int)param_1) >> 1;
      }
      if (-1 < lVar2) {
        Initialize(this,local_a30,local_828,local_620,local_418,local_210);
      }
    }
  }
LAB_100374b0:
  lVar2 = __security_check_cookie(local_8 ^ (uint)(local_210 + 0x106));
  return lVar2;
}

// ==========================================================================
// FileNameToken::`scalar_deleting_destructor'
// Address: 100374d0   Size: 36 bytes
// Mangled: ??_GFileNameToken@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall FileNameToken::`scalar deleting destructor'(unsigned int) */

void * __thiscall FileNameToken::_scalar_deleting_destructor_(FileNameToken *this,uint param_1)

{
  ~FileNameToken(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x18);
  }
  return this;
}

