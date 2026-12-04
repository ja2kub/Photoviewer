// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: DestinationFolder
#include "../types.h"

// ==========================================================================
// DestinationFolder::~DestinationFolder
// Address: 1001b065   Size: 7 bytes
// Mangled: ??1DestinationFolder@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall DestinationFolder::~DestinationFolder(void) */

void __thiscall DestinationFolder::~DestinationFolder(DestinationFolder *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  return;
}

// ==========================================================================
// DestinationFolder::GetPath
// Address: 1001b072   Size: 159 bytes
// Mangled: ?GetPath@DestinationFolder@@QBEJPAPAG@Z
// ==========================================================================
/* public: long __thiscall DestinationFolder::GetPath(unsigned short * *)const  */

long __thiscall DestinationFolder::GetPath(DestinationFolder *this,ushort **param_1)

{
  BOOL BVar1;
  BSTR pOVar2;
  long lVar3;
  ushort **unaff_ESI;
  ushort *unaff_EDI;
  WCHAR local_210 [260];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_210 + 0x106);
  *param_1 = (ushort *)0x0;
  if (*(char *)&this->field_0x8 == '\0') {
    AcquisitionHelpers::SysAllocString(unaff_EDI,unaff_ESI);
  }
  else {
    memset(local_210,0,0x208);
    BVar1 = SHGetSpecialFolderPathW((HWND)0x0,local_210,*(int *)(this->pad_0x0 + 4),1);
    if (BVar1 == 0) {
      GetLastError();
    }
    else {
      pOVar2 = SysAllocString(local_210);
      *param_1 = (ushort *)pOVar2;
    }
  }
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_210 + 0x106));
  return lVar3;
}

// ==========================================================================
// DestinationFolder::GetPathnameOrToken
// Address: 1001b117   Size: 130 bytes
// Mangled: ?GetPathnameOrToken@DestinationFolder@@QAEJPAPAG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall DestinationFolder::GetPathnameOrToken(unsigned short * *) */

long __thiscall DestinationFolder::GetPathnameOrToken(DestinationFolder *this,ushort **param_1)

{
  long lVar1;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_00;
  uint uVar2;
  ushort *in_stack_ffffffcc;
  ushort **in_stack_ffffffd0;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x1001b123;
  *param_1 = (ushort *)0x0;
  if (*(char *)&this->field_0x8 != '\0') {
    for (uVar2 = 0; uVar2 < 7; uVar2 = uVar2 + 1) {
      if ((&kaSpecialFolders)[uVar2 * 2] == *(FolderIdToToken **)(this->pad_0x0 + 4)) {
        local_8 = 0;
        Base::String::String((String *)local_18);
        local_8 = CONCAT31(local_8._1_3_,1);
        ATL::
        CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
        Format(this_00,(ushort *)local_18,L"$(%ws)",(&PTR_u_MyDocumentsFold_100a4824)[uVar2 * 2]);
        lVar1 = AcquisitionHelpers::SysAllocString(in_stack_ffffffcc,in_stack_ffffffd0);
        ATL::CStringData::Release((CStringData *)(local_18[0] + -0x10));
        return lVar1;
      }
      local_8 = 0xffffffff;
    }
  }
  lVar1 = GetPath(this,param_1);
  return lVar1;
}

// ==========================================================================
// DestinationFolder::`vector_deleting_destructor'
// Address: 1001b1c0   Size: 40 bytes
// Mangled: ??_EDestinationFolder@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall DestinationFolder::`vector deleting destructor'(unsigned int)
    */

void * __thiscall
DestinationFolder::_vector_deleting_destructor_(DestinationFolder *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x214);
  }
  return this;
}

// ==========================================================================
// DestinationFolder::DestinationFolder
// Address: 1003f505   Size: 44 bytes
// Mangled: ??0DestinationFolder@@QAE@XZ
// ==========================================================================
/* public: __thiscall DestinationFolder::DestinationFolder(void) */

DestinationFolder * __thiscall DestinationFolder::DestinationFolder(DestinationFolder *this)

{
  uint unaff_ESI;
  ushort *unaff_retaddr;
  
  *(undefined ***)this->pad_0x0 = &_vftable_;
  *(undefined4 *)(this->pad_0x0 + 4) = 0x27;
  *(undefined1 *)&this->field_0x8 = 1;
  StringCchCopyW((ushort *)L"",unaff_ESI,unaff_retaddr);
  return this;
}

// ==========================================================================
// DestinationFolder::DestinationFolder
// Address: 1003f537   Size: 53 bytes
// Mangled: ??0DestinationFolder@@QAE@ABV0@@Z
// ==========================================================================
/* public: __thiscall DestinationFolder::DestinationFolder(class DestinationFolder const &) */

DestinationFolder * __thiscall
DestinationFolder::DestinationFolder(DestinationFolder *this,DestinationFolder *param_1)

{
  ushort *unaff_EBP;
  uint unaff_ESI;
  
  *(undefined ***)this->pad_0x0 = &_vftable_;
  *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1->pad_0x0 + 4);
  *(undefined1 *)&this->field_0x8 = *(undefined1 *)&param_1->field_0x8;
  StringCchCopyW((ushort *)((int)&param_1->field_0x8 + 2),unaff_ESI,unaff_EBP);
  return this;
}

// ==========================================================================
// DestinationFolder::operator=
// Address: 1003f572   Size: 51 bytes
// Mangled: ??4DestinationFolder@@QAEAAV0@ABV0@@Z
// ==========================================================================
/* public: class DestinationFolder & __thiscall DestinationFolder::operator=(class DestinationFolder
   const &) */

DestinationFolder * __thiscall
DestinationFolder::operator=(DestinationFolder *this,DestinationFolder *param_1)

{
  ushort *unaff_EBP;
  uint unaff_ESI;
  
  if (this != param_1) {
    *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1->pad_0x0 + 4);
    *(undefined1 *)&this->field_0x8 = *(undefined1 *)&param_1->field_0x8;
    StringCchCopyW((ushort *)((int)&param_1->field_0x8 + 2),unaff_ESI,unaff_EBP);
  }
  return this;
}

// ==========================================================================
// DestinationFolder::GetIcon
// Address: 1003f5ab   Size: 165 bytes
// Mangled: ?GetIcon@DestinationFolder@@QAEJPAPAUHICON__@@@Z
// ==========================================================================
/* public: long __thiscall DestinationFolder::GetIcon(struct HICON__ * *) */

long __thiscall DestinationFolder::GetIcon(DestinationFolder *this,HICON__ **param_1)

{
  long lVar1;
  DWORD_PTR DVar2;
  LPCWSTR local_2c0;
  SHFILEINFOW local_2bc;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)&(&local_2bc)[1].iIcon;
  local_2c0 = (LPCWSTR)0x0;
  *param_1 = (HICON__ *)0x0;
  lVar1 = GetPath(this,(ushort **)&local_2c0);
  if (-1 < lVar1) {
    memset(&local_2bc,0,0x2b4);
    DVar2 = SHGetFileInfoW(local_2c0,0,&local_2bc,0x2b4,0x101);
    if (DVar2 == 0) {
      GetLastError();
    }
    else {
      *param_1 = local_2bc.hIcon;
    }
  }
  SysFreeString(local_2c0);
  lVar1 = __security_check_cookie(local_8 ^ (uint)&(&local_2bc)[1].iIcon);
  return lVar1;
}

// ==========================================================================
// DestinationFolder::GetFriendlyName
// Address: 1003f656   Size: 205 bytes
// Mangled: ?GetFriendlyName@DestinationFolder@@QAEJPAPAG@Z
// ==========================================================================
/* public: long __thiscall DestinationFolder::GetFriendlyName(unsigned short * *) */

long __thiscall DestinationFolder::GetFriendlyName(DestinationFolder *this,ushort **param_1)

{
  long lVar1;
  DWORD_PTR DVar2;
  BSTR pOVar3;
  ushort **unaff_ESI;
  ushort *unaff_EDI;
  LPCWSTR local_2c0;
  SHFILEINFOW local_2bc;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)&(&local_2bc)[1].iIcon;
  *param_1 = (ushort *)0x0;
  if (*(char *)&this->field_0x8 == '\0') {
    AcquisitionHelpers::SysAllocString(unaff_EDI,unaff_ESI);
  }
  else {
    local_2c0 = (LPCWSTR)0x0;
    lVar1 = GetPath(this,(ushort **)&local_2c0);
    if (-1 < lVar1) {
      memset(&local_2bc,0,0x2b4);
      DVar2 = SHGetFileInfoW(local_2c0,0,&local_2bc,0x2b4,0x200);
      if (DVar2 == 0) {
        GetLastError();
      }
      else {
        pOVar3 = SysAllocString(local_2bc.szDisplayName);
        *param_1 = (ushort *)pOVar3;
      }
    }
    SysFreeString(local_2c0);
  }
  lVar1 = __security_check_cookie(local_8 ^ (uint)&(&local_2bc)[1].iIcon);
  return lVar1;
}

// ==========================================================================
// DestinationFolder::ReadFromRegistry
// Address: 1003f729   Size: 194 bytes
// Mangled: ?ReadFromRegistry@DestinationFolder@@QAEJAAVRegKey@Base@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall DestinationFolder::ReadFromRegistry(class Base::RegKey &,unsigned short
   const *) */

long __thiscall
DestinationFolder::ReadFromRegistry(DestinationFolder *this,RegKey *param_1,ushort *param_2)

{
  uint uVar1;
  long lVar2;
  uint uVar3;
  uint in_stack_ffffffc8;
  ushort *in_stack_ffffffcc;
  ushort *local_1c;
  DWORD local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0;
  local_18[0] = 0;
  uVar1 = RegQueryValueExW(*(HKEY *)param_1,(LPCWSTR)param_2,(LPDWORD)0x0,local_18,(LPBYTE)0x0,
                           (LPDWORD)0x0);
  uVar3 = uVar1 & 0xffff | 0x80070000;
  if ((int)uVar1 < 1) {
    uVar3 = uVar1;
  }
  if (-1 < (int)uVar3) {
    if (local_18[0] == 4) {
      lVar2 = ATL::CRegKey::QueryDWORDValue((CRegKey *)param_1,param_2,(ulong *)&local_1c);
      if (lVar2 == 0) {
        lVar2 = InitializeFromCsidl(this,(int)local_1c);
        if (lVar2 < 0) {
LAB_1003f790:
                    /* WARNING: Subroutine does not return */
          Base::Throw(lVar2);
        }
      }
    }
    else if (local_18[0] == 1) {
      Base::String::String((String *)&local_1c);
      local_8 = CONCAT31(local_8._1_3_,1);
      lVar2 = Base::RegKey::QueryStringValue(param_1,param_2,(String *)&local_1c);
      if (lVar2 == 0) {
        *(undefined4 *)(this->pad_0x0 + 4) = 0xffffffff;
        *(undefined1 *)&this->field_0x8 = 0;
        lVar2 = StringCchCopyW(local_1c,in_stack_ffffffc8,in_stack_ffffffcc);
        if (lVar2 < 0) goto LAB_1003f790;
      }
      ATL::CStringData::Release((CStringData *)(local_1c + -8));
    }
  }
  return uVar3;
}

// ==========================================================================
// DestinationFolder::WriteToRegistry
// Address: 1003f809   Size: 131 bytes
// Mangled: ?WriteToRegistry@DestinationFolder@@QAEJPAUHKEY__@@PBG@Z
// ==========================================================================
/* public: long __thiscall DestinationFolder::WriteToRegistry(struct HKEY__ *,unsigned short const
   *) */

long __thiscall
DestinationFolder::WriteToRegistry(DestinationFolder *this,HKEY__ *param_1,ushort *param_2)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  uint unaff_ESI;
  ushort auStackY_124 [128];
  
  if (*(char *)&this->field_0x8 == '\0') {
    puVar1 = &this->field_0x8;
    uVar3 = StringCchLengthW(auStackY_124 + 0x8e,unaff_ESI,(uint *)this);
    if (-1 < (int)uVar3) {
      uVar2 = RegSetValueExW(param_1,(LPCWSTR)param_2,0,1,(BYTE *)((int)puVar1 + 2),
                             (int)this * 2 + 2);
      uVar3 = uVar2 & 0xffff | 0x80070000;
      if ((int)uVar2 < 1) {
        uVar3 = uVar2;
      }
    }
  }
  else {
    uVar2 = RegSetValueExW(param_1,(LPCWSTR)param_2,0,4,(BYTE *)(auStackY_124 + 0x8e),4);
    uVar3 = uVar2 & 0xffff | 0x80070000;
    if ((int)uVar2 < 1) {
      uVar3 = uVar2;
    }
  }
  return uVar3;
}

// ==========================================================================
// DestinationFolder::InitializeFromCsidl
// Address: 1003f892   Size: 102 bytes
// Mangled: ?InitializeFromCsidl@DestinationFolder@@QAEJH@Z
// ==========================================================================
/* public: long __thiscall DestinationFolder::InitializeFromCsidl(int) */

long __thiscall DestinationFolder::InitializeFromCsidl(DestinationFolder *this,int param_1)

{
  long lVar1;
  WCHAR local_210 [260];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_210 + 0x106);
  *(int *)(this->pad_0x0 + 4) = param_1;
  *(undefined2 *)((int)&this->field_0x8 + 2) = 0;
  *(undefined1 *)&this->field_0x8 = 1;
  memset(local_210,0,0x208);
  SHGetSpecialFolderPathW((HWND)0x0,local_210,param_1,1);
  lVar1 = __security_check_cookie(local_8 ^ (uint)(local_210 + 0x106));
  return lVar1;
}

// ==========================================================================
// DestinationFolder::CreateFromPath
// Address: 1003f8fe   Size: 147 bytes
// Mangled: ?CreateFromPath@DestinationFolder@@SGJPBGPAV1@@Z
// ==========================================================================
/* public: static long __stdcall DestinationFolder::CreateFromPath(unsigned short const *,class
   DestinationFolder *) */

long DestinationFolder::CreateFromPath(ushort *param_1,DestinationFolder *param_2)

{
  BOOL BVar1;
  int iVar2;
  long lVar3;
  PCNZWCH in_ECX;
  DestinationFolder *in_EDX;
  ushort *unaff_ESI;
  uint uVar4;
  uint unaff_EDI;
  WCHAR local_210 [260];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_210 + 0x106);
  uVar4 = 0;
  do {
    BVar1 = SHGetSpecialFolderPathW((HWND)0x0,local_210,(int)(&kaSpecialFolders)[uVar4 * 2],1);
    if (BVar1 != 0) {
      iVar2 = CompareStringW(0x400,1,in_ECX,-1,local_210,-1);
      if (iVar2 == 2) {
        InitializeFromCsidl(in_EDX,(int)(&kaSpecialFolders)[uVar4 * 2]);
        goto LAB_1003f972;
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 7);
  *(undefined4 *)(in_EDX->pad_0x0 + 4) = 0xffffffff;
  *(undefined1 *)&in_EDX->field_0x8 = 0;
  StringCchCopyW((ushort *)in_ECX,unaff_EDI,unaff_ESI);
LAB_1003f972:
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_210 + 0x106));
  return lVar3;
}

// ==========================================================================
// DestinationFolder::DestinationFolder
// Address: 10062cb8   Size: 46 bytes
// Mangled: ??0DestinationFolder@@QAE@H@Z
// ==========================================================================
/* public: __thiscall DestinationFolder::DestinationFolder(int) */

DestinationFolder * __thiscall
DestinationFolder::DestinationFolder(DestinationFolder *this,int param_1)

{
  uint unaff_ESI;
  ushort *unaff_retaddr;
  
  *(undefined ***)this->pad_0x0 = &_vftable_;
  *(undefined4 *)(this->pad_0x0 + 4) = 0x27;
  *(undefined1 *)&this->field_0x8 = 1;
  StringCchCopyW((ushort *)L"",unaff_ESI,unaff_retaddr);
  return this;
}

