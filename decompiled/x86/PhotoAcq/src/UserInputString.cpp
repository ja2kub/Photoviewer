// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputString
#include "../types.h"

// ==========================================================================
// UserInputString::GetMruCount
// Address: 100438e0   Size: 33 bytes
// Mangled: ?GetMruCount@UserInputString@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString::GetMruCount(unsigned int *) */

long UserInputString::GetMruCount(UserInputString *this,uint *param_2)

{
  long lVar1;
  
  if (param_2 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(uint *)(this->pad_0x28 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// UserInputString::`vector_deleting_destructor'
// Address: 100643e0   Size: 36 bytes
// Mangled: ??_EUserInputString@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UserInputString::`vector deleting destructor'(unsigned int) */

void * __thiscall UserInputString::_vector_deleting_destructor_(UserInputString *this,uint param_1)

{
  ~UserInputString(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x48);
  }
  return this;
}

// ==========================================================================
// UserInputString::~UserInputString
// Address: 1006440a   Size: 123 bytes
// Mangled: ??1UserInputString@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UserInputString::~UserInputString(void) */

void __thiscall UserInputString::~UserInputString(UserInputString *this)

{
  this->vftable = (UserInputString_vtbl *)&_vftable_;
  if (*(int *)&this->field_0x40 != 0) {
    DestroyIcon(*(HICON *)&this->field_0x40);
    *(undefined4 *)&this->field_0x40 = 0;
  }
  if (*(int *)((int)&this->field_0x40 + 4) != 0) {
    DeleteObject(*(HGDIOBJ *)((int)&this->field_0x40 + 4));
    *(undefined4 *)((int)&this->field_0x40 + 4) = 0;
  }
  ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll
            ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)
             ((int)&this->field_0x20 + 4));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x20 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x18 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x10 + 4) + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x10 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x8 + 4) + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x8 + -0x10));
  return;
}

// ==========================================================================
// UserInputString::Initialize
// Address: 1006448b   Size: 261 bytes
// Mangled: ?Initialize@UserInputString@@QAEJPBGIII0W4tagUSER_INPUT_STRING_TYPE@@IPAUHICON__@@PAUHBITMAP__@@0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall UserInputString::Initialize(unsigned short const *,unsigned int,unsigned
   int,unsigned int,unsigned short const *,enum tagUSER_INPUT_STRING_TYPE,unsigned int,struct
   HICON__ *,struct HBITMAP__ *,unsigned short const *) */

long __thiscall
UserInputString::Initialize
          (UserInputString *this,ushort *param_1,uint param_2,uint param_3,uint param_4,
          ushort *param_5,tagUSER_INPUT_STRING_TYPE param_6,uint param_7,HICON__ *param_8,
          HBITMAP__ *param_9,ushort *param_10)

{
  int iVar1;
  wchar_t *pwVar2;
  HANDLE pvVar3;
  ushort *extraout_ECX;
  long lVar4;
  HKEY local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x20;
  local_8 = 0;
  lVar4 = -0x7fffbffb;
  Base::String::operator=
            ((String *)&this->field_0x8,
             (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition");
  iVar1 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)((int)&this->field_0x8 + 4),0x461);
  if (iVar1 != 0) {
    iVar1 = ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                           *)&this->field_0x10,0x69);
    if (iVar1 != 0) {
      iVar1 = ATL::
              CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)&this->field_0x20,0x499);
      if (iVar1 != 0) {
        Base::String::operator=((String *)((int)&this->field_0x10 + 4),(ushort *)L"GroupTag");
        pwVar2 = L"";
        if (param_10 != (ushort *)0x0) {
          pwVar2 = (wchar_t *)param_10;
        }
        Base::String::operator=((String *)&this->field_0x18,(ushort *)pwVar2);
        *(undefined4 *)((int)&this->field_0x18 + 4) = 1;
        *(undefined4 *)(this->pad_0x28 + 0x14) = 0x40;
        local_24 = (HKEY)0x0;
        local_20 = 0;
        local_1c = 0;
        local_8 = CONCAT31(local_8._1_3_,1);
        lVar4 = ATL::CRegKey::Open((CRegKey *)&local_24,(HKEY__ *)0x80000001,
                                   *(ushort **)&this->field_0x8,0x2001f);
        if (lVar4 == 0) {
          Base::RegKey::QueryMultiStringValue
                    ((RegKey *)&local_24,extraout_ECX,
                     (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)
                     ((int)&this->field_0x20 + 4));
        }
        lVar4 = 0;
        if (param_8 != (HICON__ *)0x0) {
          pvVar3 = CopyImage(param_8,1,0,0,0);
          *(HANDLE *)&this->field_0x40 = pvVar3;
          if (pvVar3 == (HANDLE)0x0) {
            lVar4 = -0x7fffbffb;
          }
        }
        if (local_24 != (HKEY)0x0) {
          RegCloseKey(local_24);
        }
      }
    }
  }
  return lVar4;
}

// ==========================================================================
// UserInputString::GetSubmitButtonText
// Address: 100645b0   Size: 34 bytes
// Mangled: ?GetSubmitButtonText@UserInputString@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString::GetSubmitButtonText(unsigned short * *) */

long UserInputString::GetSubmitButtonText(UserInputString *this,ushort **param_2)

{
  long lVar1;
  ushort *unaff_EBP;
  ushort **unaff_retaddr;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers::SysAllocString(unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// UserInputString::GetPrompt
// Address: 100645e0   Size: 34 bytes
// Mangled: ?GetPrompt@UserInputString@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString::GetPrompt(unsigned short * *) */

long UserInputString::GetPrompt(UserInputString *this,ushort **param_2)

{
  long lVar1;
  ushort *unaff_EBP;
  ushort **unaff_retaddr;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers::SysAllocString(unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// UserInputString::GetStringId
// Address: 10064610   Size: 34 bytes
// Mangled: ?GetStringId@UserInputString@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString::GetStringId(unsigned short * *) */

long UserInputString::GetStringId(UserInputString *this,ushort **param_2)

{
  long lVar1;
  ushort *unaff_EBP;
  ushort **unaff_retaddr;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers::SysAllocString(unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// UserInputString::GetStringType
// Address: 10064640   Size: 33 bytes
// Mangled: ?GetStringType@UserInputString@@UAGJPAW4tagUSER_INPUT_STRING_TYPE@@@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString::GetStringType(enum tagUSER_INPUT_STRING_TYPE *)
    */

long UserInputString::GetStringType(UserInputString *this,tagUSER_INPUT_STRING_TYPE *param_2)

{
  long lVar1;
  
  if (param_2 == (tagUSER_INPUT_STRING_TYPE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(tagUSER_INPUT_STRING_TYPE *)((int)&this->field_0x18 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// UserInputString::GetTooltipText
// Address: 10064670   Size: 34 bytes
// Mangled: ?GetTooltipText@UserInputString@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString::GetTooltipText(unsigned short * *) */

long UserInputString::GetTooltipText(UserInputString *this,ushort **param_2)

{
  long lVar1;
  ushort *unaff_EBP;
  ushort **unaff_retaddr;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers::SysAllocString(unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// UserInputString::GetDefault
// Address: 100646a0   Size: 34 bytes
// Mangled: ?GetDefault@UserInputString@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString::GetDefault(unsigned short * *) */

long UserInputString::GetDefault(UserInputString *this,ushort **param_2)

{
  long lVar1;
  ushort *unaff_EBP;
  ushort **unaff_retaddr;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers::SysAllocString(unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// UserInputString::GetMruEntryAt
// Address: 100646d0   Size: 87 bytes
// Mangled: ?GetMruEntryAt@UserInputString@@UAGJIPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString::GetMruEntryAt(unsigned int,unsigned short * *) */

long UserInputString::GetMruEntryAt(UserInputString *this,uint param_2,ushort **param_3)

{
  long lVar1;
  ushort **unaff_EBX;
  ushort *unaff_EDI;
  CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *local_8;
  
  if (param_3 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = (ushort *)0x0;
    local_8 = *(CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> **)
               ((int)&this->field_0x20 + 4);
    lVar1 = -0x7fffbffb;
    while (local_8 != (CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_> *)0x0) {
      if (param_2 == 0) {
        lVar1 = AcquisitionHelpers::SysAllocString(unaff_EDI,unaff_EBX);
        break;
      }
      ATL::CAtlList<AcquisitionEvent,ATL::CElementTraits<AcquisitionEvent>_>::GetNext
                (local_8,(__POSITION **)&local_8);
      param_2 = param_2 - 1;
    }
  }
  return lVar1;
}

// ==========================================================================
// UserInputString::GetImage
// Address: 10064730   Size: 187 bytes
// Mangled: ?GetImage@UserInputString@@UAGJIPAPAUHBITMAP__@@PAPAUHICON__@@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100647bf) */
/* public: virtual long __stdcall UserInputString::GetImage(unsigned int,struct HBITMAP__ * *,struct
   HICON__ * *) */

long UserInputString::GetImage
               (UserInputString *this,uint param_2,HBITMAP__ **param_3,HICON__ **param_4)

{
  HBITMAP__ *pHVar1;
  long lVar2;
  HICON local_8;
  
  pHVar1 = (HBITMAP__ *)0x0;
  if (param_4 != (HICON__ **)0x0) {
    *param_4 = (HICON__ *)0x0;
  }
  if (param_3 != (HBITMAP__ **)0x0) {
    *param_3 = (HBITMAP__ *)0x0;
  }
  lVar2 = 0;
  local_8 = (HICON)0x0;
  if (((param_4 != (HICON__ **)0x0) && (*(HANDLE *)&this->field_0x40 != (HANDLE)0x0)) &&
     (local_8 = CopyImage(*(HANDLE *)&this->field_0x40,1,0,0,0), local_8 == (HICON)0x0)) {
    lVar2 = -0x7fffbffb;
  }
  if (param_3 == (HBITMAP__ **)0x0) {
    if (-1 < lVar2) {
LAB_100647da:
      if (param_4 != (HICON__ **)0x0) {
        *param_4 = local_8;
      }
      if (param_3 == (HBITMAP__ **)0x0) {
        return lVar2;
      }
      *param_3 = pHVar1;
      return lVar2;
    }
  }
  else if (-1 < lVar2) {
    if ((*(int *)((int)&this->field_0x40 + 4) == 0) ||
       (pHVar1 = CopyImage(*(HANDLE *)((int)&this->field_0x40 + 4),0,0,0,0x2000),
       pHVar1 != (HBITMAP__ *)0x0)) goto LAB_100647da;
    lVar2 = -0x7fffbffb;
  }
  if (local_8 != (HICON)0x0) {
    DestroyIcon(local_8);
  }
  return lVar2;
}

