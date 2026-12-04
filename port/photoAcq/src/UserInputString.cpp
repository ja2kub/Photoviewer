// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputString
#include "../compat.h"

// ==========================================================================
// GetMruCount
// Address: 100438e0   Size: 33 bytes
// Mangled: ?GetMruCount@UserInputString@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString_GetMruCount(unsigned int *) */

long UserInputString_GetMruCount(UserInputString *self,uint *param_2)

{
  long lVar1;
  
  if (param_2 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(uint *)(self->pad_0x28 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// UserInputString__GhidraQ_vector_deleting_destructor
// Address: 100643e0   Size: 36 bytes
// Mangled: ??_EUserInputString@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall UserInputString__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall UserInputString___vector_deleting_destructor_(UserInputString *self,uint param_1)

{
  dtor_UserInputString(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x48);
  }
  return self;
}

// ==========================================================================
// UserInputString__dtor_UserInputString
// Address: 1006440a   Size: 123 bytes
// Mangled: ??1UserInputString@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall UserInputString__dtor_UserInputString(void) */

void __thiscall UserInputString__dtor_UserInputString(UserInputString *self)

{
  self->vftable = (UserInputString_vtbl *)&_vftable_;
  if (*(int *)&self->field_0x40 != 0) {
    DestroyIcon(*(HICON *)&self->field_0x40);
    *(undefined4 *)&self->field_0x40 = 0;
  }
  if (*(int *)((int)&self->field_0x40 + 4) != 0) {
    DeleteObject(*(HGDIOBJ *)((int)&self->field_0x40 + 4));
    *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  }
  ATL__CAtlList_Base_String_ATL_CElementTraits_Base_String__RemoveAll
            ((CAtlList_Base_String_ATL_CElementTraits_Base_String *)
             ((int)&self->field_0x20 + 4));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x20 + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x18 + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)((int)&self->field_0x10 + 4) + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x10 + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)((int)&self->field_0x8 + 4) + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x8 + -0x10));
  return;
}

// ==========================================================================
// Initialize
// Address: 1006448b   Size: 261 bytes
// Mangled: ?Initialize@UserInputString@@QAEJPBGIII0W4tagUSER_INPUT_STRING_TYPE@@IPAUHICON__@@PAUHBITMAP__@@0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall UserInputString_Initialize(unsigned short const *,unsigned int,unsigned
   int,unsigned int,unsigned short const *,enum tagUSER_INPUT_STRING_TYPE,unsigned int,struct
   HICON__ *,struct HBITMAP__ *,unsigned short const *) */

long __thiscall
UserInputString_Initialize
          (UserInputString *self,ushort *param_1,uint param_2,uint param_3,uint param_4,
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
  Base_String_operator
            ((String *)&self->field_0x8,
             (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition");
  iVar1 = ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)((int)&self->field_0x8 + 4),0x461);
  if (iVar1 != 0) {
    iVar1 = ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                           *)&self->field_0x10,0x69);
    if (iVar1 != 0) {
      iVar1 = ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                             *)&self->field_0x20,0x499);
      if (iVar1 != 0) {
        Base_String_operator((String *)((int)&self->field_0x10 + 4),(ushort *)L"GroupTag");
        pwVar2 = L"";
        if (param_10 != (ushort *)0x0) {
          pwVar2 = (wchar_t *)param_10;
        }
        Base_String_operator((String *)&self->field_0x18,(ushort *)pwVar2);
        *(undefined4 *)((int)&self->field_0x18 + 4) = 1;
        *(undefined4 *)(self->pad_0x28 + 0x14) = 0x40;
        local_24 = (HKEY)0x0;
        local_20 = 0;
        local_1c = 0;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
        lVar4 = ATL_CRegKey_Open((CRegKey *)&local_24,(HKEY__ *)0x80000001,
                                   *(ushort **)&self->field_0x8,0x2001f);
        if (lVar4 == 0) {
          Base_RegKey_QueryMultiStringValue
                    ((RegKey *)&local_24,extraout_ECX,
                     (CAtlList_Base_String_ATL_CElementTraits_Base_String *)
                     ((int)&self->field_0x20 + 4));
        }
        lVar4 = 0;
        if (param_8 != (HICON__ *)0x0) {
          pvVar3 = CopyImage(param_8,1,0,0,0);
          *(HANDLE *)&self->field_0x40 = pvVar3;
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
// GetSubmitButtonText
// Address: 100645b0   Size: 34 bytes
// Mangled: ?GetSubmitButtonText@UserInputString@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString_GetSubmitButtonText(unsigned short * *) */

long UserInputString_GetSubmitButtonText(UserInputString *self,ushort **param_2)

{
  long lVar1;
  ushort *unaff_EBP;
  ushort **unaff_retaddr;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers_SysAllocString(unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// GetPrompt
// Address: 100645e0   Size: 34 bytes
// Mangled: ?GetPrompt@UserInputString@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString_GetPrompt(unsigned short * *) */

long UserInputString_GetPrompt(UserInputString *self,ushort **param_2)

{
  long lVar1;
  ushort *unaff_EBP;
  ushort **unaff_retaddr;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers_SysAllocString(unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// GetStringId
// Address: 10064610   Size: 34 bytes
// Mangled: ?GetStringId@UserInputString@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString_GetStringId(unsigned short * *) */

long UserInputString_GetStringId(UserInputString *self,ushort **param_2)

{
  long lVar1;
  ushort *unaff_EBP;
  ushort **unaff_retaddr;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers_SysAllocString(unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// GetStringType
// Address: 10064640   Size: 33 bytes
// Mangled: ?GetStringType@UserInputString@@UAGJPAW4tagUSER_INPUT_STRING_TYPE@@@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString_GetStringType(enum tagUSER_INPUT_STRING_TYPE *)
    */

long UserInputString_GetStringType(UserInputString *self,tagUSER_INPUT_STRING_TYPE *param_2)

{
  long lVar1;
  
  if (param_2 == (tagUSER_INPUT_STRING_TYPE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(tagUSER_INPUT_STRING_TYPE *)((int)&self->field_0x18 + 4);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// GetTooltipText
// Address: 10064670   Size: 34 bytes
// Mangled: ?GetTooltipText@UserInputString@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString_GetTooltipText(unsigned short * *) */

long UserInputString_GetTooltipText(UserInputString *self,ushort **param_2)

{
  long lVar1;
  ushort *unaff_EBP;
  ushort **unaff_retaddr;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers_SysAllocString(unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// GetDefault
// Address: 100646a0   Size: 34 bytes
// Mangled: ?GetDefault@UserInputString@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString_GetDefault(unsigned short * *) */

long UserInputString_GetDefault(UserInputString *self,ushort **param_2)

{
  long lVar1;
  ushort *unaff_EBP;
  ushort **unaff_retaddr;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers_SysAllocString(unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// GetMruEntryAt
// Address: 100646d0   Size: 87 bytes
// Mangled: ?GetMruEntryAt@UserInputString@@UAGJIPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall UserInputString_GetMruEntryAt(unsigned int,unsigned short * *) */

long UserInputString_GetMruEntryAt(UserInputString *self,uint param_2,ushort **param_3)

{
  long lVar1;
  ushort **unaff_EBX;
  ushort *unaff_EDI;
  CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *local_8;
  
  if (param_3 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_3 = (ushort *)0x0;
    local_8 = *(CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent **)
               ((int)&self->field_0x20 + 4);
    lVar1 = -0x7fffbffb;
    while (local_8 != (CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent *)0x0) {
      if (param_2 == 0) {
        lVar1 = AcquisitionHelpers_SysAllocString(unaff_EDI,unaff_EBX);
        break;
      }
      ATL__CAtlList_AcquisitionEvent_ATL_CElementTraits_AcquisitionEvent__GetNext
                (local_8,(__POSITION **)&local_8);
      param_2 = param_2 - 1;
    }
  }
  return lVar1;
}

// ==========================================================================
// GetImage
// Address: 10064730   Size: 187 bytes
// Mangled: ?GetImage@UserInputString@@UAGJIPAPAUHBITMAP__@@PAPAUHICON__@@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100647bf) */
/* public: virtual long __stdcall UserInputString_GetImage(unsigned int,struct HBITMAP__ * *,struct
   HICON__ * *) */

long UserInputString_GetImage
               (UserInputString *self,uint param_2,HBITMAP__ **param_3,HICON__ **param_4)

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
  if (((param_4 != (HICON__ **)0x0) && (*(HANDLE *)&self->field_0x40 != (HANDLE)0x0)) &&
     (local_8 = CopyImage(*(HANDLE *)&self->field_0x40,1,0,0,0), local_8 == (HICON)0x0)) {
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
    if ((*(int *)((int)&self->field_0x40 + 4) == 0) ||
       (pHVar1 = CopyImage(*(HANDLE *)((int)&self->field_0x40 + 4),0,0,0,0x2000),
       pHVar1 != (HBITMAP__ *)0x0)) goto LAB_100647da;
    lVar2 = -0x7fffbffb;
  }
  if (local_8 != (HICON)0x0) {
    DestroyIcon(local_8);
  }
  return lVar2;
}

