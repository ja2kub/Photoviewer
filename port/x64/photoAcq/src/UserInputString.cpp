// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputString
#include "../types.h"

// ==========================================================================
// UserInputString__GetMruCount
// Address: 180058290   Size: 19 bytes
// Mangled: ?GetMruCount@UserInputString@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString__GetMruCount(unsigned int * __ptr64) __ptr64 */

long __thiscall UserInputString__GetMruCount(UserInputString *self,uint *param_1)

{
  if (param_1 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(uint *)&self->field_0x58;
  return 0;
}

// ==========================================================================
// UserInputString__UserInputString
// Address: 1800620d4   Size: 253 bytes
// Mangled: ??0UserInputString@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UserInputString__UserInputString(void) __ptr64 */

UserInputString * __thiscall UserInputString__UserInputString(UserInputString *self)

{
  CAtlStringMgr *pCVar1;
  
  *(undefined4 *)&self->field_0x8 = 0;
  self->vftable = (UserInputString_vtbl *)&_vftable_;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x10,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x18,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x20,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x28,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x30,(IAtlStringMgr *)pCVar1);
  *(undefined4 *)&self->field_0x38 = 0;
  pCVar1 = Base__String__GetBaseStringManager();
  ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x40,(IAtlStringMgr *)pCVar1);
  self->field_0x48 = 0;
  self->field_0x50 = 0;
  self->field_0x58 = 0;
  self->field_0x60 = 0;
  self->field_0x68 = 0;
  *(undefined4 *)&self->field_0x70 = 10;
  *(undefined4 *)&self->field_0x78 = 0;
  self->field_0x80 = 0;
  self->field_0x88 = 0;
  return self;
}

// ==========================================================================
// UserInputString__dtor_UserInputString
// Address: 180062218   Size: 175 bytes
// Mangled: ??1UserInputString@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl UserInputString__dtor_UserInputString(void) __ptr64 */

void __thiscall UserInputString__dtor_UserInputString(UserInputString *self)

{
  self->vftable = (UserInputString_vtbl *)&_vftable_;
  if ((HICON)self->field_0x80 != (HICON)0x0) {
    DestroyIcon((HICON)self->field_0x80);
    self->field_0x80 = 0;
  }
  if ((HGDIOBJ)self->field_0x88 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)self->field_0x88);
    self->field_0x88 = 0;
  }
  ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__RemoveAll
            ((CAtlList__Base_String_ATL_CElementTraits_Base_String *)&self->field_0x48);
  ATL__CStringData__Release((CStringData *)(self->field_0x40 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x30 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x28 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x20 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x18 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x10 + -0x18));
  return;
}

// ==========================================================================
// UserInputString__GhidraQ_scalar_deleting_destructor
// Address: 180062310   Size: 52 bytes
// Mangled: ??_GUserInputString@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UserInputString::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall UserInputString___scalar_deleting_destructor_(UserInputString *self,uint param_1)

{
  UserInputString__dtor_UserInputString(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x90);
  }
  return self;
}

// ==========================================================================
// UserInputString__GetDefault
// Address: 180062410   Size: 20 bytes
// Mangled: ?GetDefault@UserInputString@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString__GetDefault(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall UserInputString__GetDefault(UserInputString *self,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers__SysAllocString((ushort *)self->field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// UserInputString__GetImage
// Address: 180062430   Size: 262 bytes
// Mangled: ?GetImage@UserInputString@@UEAAJIPEAPEAUHBITMAP__@@PEAPEAUHICON__@@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x0001800624f8) */
/* public: virtual long __cdecl UserInputString__GetImage(unsigned int,struct HBITMAP__ * __ptr64 *
   __ptr64,struct HICON__ * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UserInputString__GetImage(UserInputString *self,uint param_1,HBITMAP__ **param_2,HICON__ **param_3)

{
  HICON hIcon;
  HBITMAP__ *pHVar1;
  long lVar2;
  
  if (param_3 != (HICON__ **)0x0) {
    *param_3 = (HICON__ *)0x0;
  }
  if (param_2 != (HBITMAP__ **)0x0) {
    *param_2 = (HBITMAP__ *)0x0;
  }
  hIcon = (HICON)0x0;
  pHVar1 = (HBITMAP__ *)0x0;
  lVar2 = 0;
  if ((param_3 != (HICON__ **)0x0) && ((HANDLE)self->field_0x80 != (HANDLE)0x0)) {
    hIcon = CopyImage((HANDLE)self->field_0x80,1,0,0,0);
    lVar2 = 0;
    if (hIcon == (HICON)0x0) {
      lVar2 = -0x7fffbffb;
    }
  }
  if (param_2 == (HBITMAP__ **)0x0) {
    if (-1 < lVar2) {
LAB_180062525:
      if (param_3 != (HICON__ **)0x0) {
        *param_3 = hIcon;
      }
      if (param_2 == (HBITMAP__ **)0x0) {
        return lVar2;
      }
      *param_2 = pHVar1;
      return lVar2;
    }
  }
  else if (-1 < lVar2) {
    if (((HANDLE)self->field_0x88 == (HANDLE)0x0) ||
       (pHVar1 = CopyImage((HANDLE)self->field_0x88,0,0,0,0x2000), pHVar1 != (HBITMAP__ *)0x0))
    goto LAB_180062525;
    lVar2 = -0x7fffbffb;
  }
  if (hIcon != (HICON)0x0) {
    DestroyIcon(hIcon);
  }
  return lVar2;
}

// ==========================================================================
// UserInputString__GetMaxLength
// Address: 180062540   Size: 19 bytes
// Mangled: ?GetMaxLength@UserInputString@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString__GetMaxLength(unsigned int * __ptr64) __ptr64 */

long __thiscall UserInputString__GetMaxLength(UserInputString *self,uint *param_1)

{
  if (param_1 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(uint *)&self->field_0x78;
  return 0;
}

// ==========================================================================
// UserInputString__GetMruEntryAt
// Address: 180062560   Size: 114 bytes
// Mangled: ?GetMruEntryAt@UserInputString@@UEAAJIPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString__GetMruEntryAt(unsigned int,unsigned short * __ptr64
   * __ptr64) __ptr64 */

long __thiscall UserInputString__GetMruEntryAt(UserInputString *self,uint param_1,ushort **param_2)

{
  long lVar1;
  CacheEntry *pCVar2;
  __POSITION *local_res18 [2];
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = (ushort *)0x0;
    lVar1 = -0x7fffbffb;
    local_res18[0] = (__POSITION *)self->field_0x48;
    while (local_res18[0] != (__POSITION *)0x0) {
      if (param_1 == 0) {
        pCVar2 = ATL__CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry__GetAt((CAtlList__PhotoPickerThumbCache_CacheEntry_ATL_CElementTraits_PhotoPickerThumbCache_CacheEntry
                          *)self,local_res18[0]);
        lVar1 = AcquisitionHelpers__SysAllocString(*(ushort **)pCVar2,param_2);
        break;
      }
      ATL__CAtlList__Base_String_ATL_CElementTraits_Base_String__GetNext
                ((CAtlList__Base_String_ATL_CElementTraits_Base_String *)self,local_res18);
      param_1 = param_1 - 1;
    }
  }
  return lVar1;
}

// ==========================================================================
// UserInputString__GetPrompt
// Address: 1800625e0   Size: 20 bytes
// Mangled: ?GetPrompt@UserInputString@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString__GetPrompt(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall UserInputString__GetPrompt(UserInputString *self,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers__SysAllocString((ushort *)self->field_0x20,param_1);
  return lVar1;
}

// ==========================================================================
// UserInputString__GetStringId
// Address: 180062600   Size: 20 bytes
// Mangled: ?GetStringId@UserInputString@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString__GetStringId(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall UserInputString__GetStringId(UserInputString *self,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers__SysAllocString((ushort *)self->field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// UserInputString__GetStringType
// Address: 180062620   Size: 19 bytes
// Mangled: ?GetStringType@UserInputString@@UEAAJPEAW4tagUSER_INPUT_STRING_TYPE@@@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString__GetStringType(enum tagUSER_INPUT_STRING_TYPE *
   __ptr64) __ptr64 */

long __thiscall
UserInputString__GetStringType(UserInputString *self,tagUSER_INPUT_STRING_TYPE *param_1)

{
  if (param_1 == (tagUSER_INPUT_STRING_TYPE *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(tagUSER_INPUT_STRING_TYPE *)&self->field_0x38;
  return 0;
}

// ==========================================================================
// UserInputString__GetSubmitButtonText
// Address: 180062640   Size: 20 bytes
// Mangled: ?GetSubmitButtonText@UserInputString@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString__GetSubmitButtonText(unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall UserInputString__GetSubmitButtonText(UserInputString *self,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers__SysAllocString((ushort *)self->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// UserInputString__GetTooltipText
// Address: 180062660   Size: 20 bytes
// Mangled: ?GetTooltipText@UserInputString@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString__GetTooltipText(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall UserInputString__GetTooltipText(UserInputString *self,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers__SysAllocString((ushort *)self->field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// UserInputString__Initialize
// Address: 18006267c   Size: 336 bytes
// Mangled: ?Initialize@UserInputString@@QEAAJPEBGIII0W4tagUSER_INPUT_STRING_TYPE@@IPEAUHICON__@@PEAUHBITMAP__@@0@Z
// ==========================================================================
/* public: long __cdecl UserInputString__Initialize(unsigned short const * __ptr64,unsigned
   int,unsigned int,unsigned int,unsigned short const * __ptr64,enum
   tagUSER_INPUT_STRING_TYPE,unsigned int,struct HICON__ * __ptr64,struct HBITMAP__ *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall
UserInputString__Initialize
          (UserInputString *self,ushort *param_1,uint param_2,uint param_3,uint param_4,
          ushort *param_5,tagUSER_INPUT_STRING_TYPE param_6,uint param_7,HICON__ *param_8,
          HBITMAP__ *param_9,ushort *param_10)

{
  int iVar1;
  long lVar2;
  HANDLE pvVar3;
  ushort *puVar4;
  CRegKey local_38;
  
  lVar2 = -0x7fffbffb;
  Base__String__operator_assign
            ((String *)&self->field_0x10,
             (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition");
  iVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                       *)&self->field_0x18,0x461);
  if (iVar1 != 0) {
    iVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                           *)&self->field_0x20,0x69);
    if (iVar1 != 0) {
      iVar1 = ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
                             *)&self->field_0x40,0x499);
      if (iVar1 != 0) {
        Base__String__operator_assign((String *)&self->field_0x28,(ushort *)L"GroupTag");
        if (param_10 == (ushort *)0x0) {
          param_10 = (ushort *)L"";
        }
        Base__String__operator_assign((String *)&self->field_0x30,param_10);
        *(undefined4 *)&self->field_0x38 = 1;
        *(undefined4 *)&self->field_0x78 = 0x40;
        GhidraArrFill((void *)&(local_38.pad_0x0), (undefined8)0x0, 8);
        local_38.field_0x8 = 0;
        local_38.field_0x10 = 0;
        puVar4 = (ushort *)0xffffffff80000001;
        lVar2 = ATL__CRegKey__Open(&local_38,(HKEY__ *)0xffffffff80000001,(ushort *)self->field_0x10
                                   ,0x2001f);
        if (lVar2 == 0) {
          Base__RegKey__QueryMultiStringValue
                    ((RegKey *)&local_38,puVar4,
                     (CAtlList__Base_String_ATL_CElementTraits_Base_String *)&self->field_0x48)
          ;
        }
        lVar2 = 0;
        if (param_8 != (HICON__ *)0x0) {
          pvVar3 = CopyImage(param_8,1,0,0,0);
          self->field_0x80 = pvVar3;
          if (pvVar3 == (HANDLE)0x0) {
            lVar2 = -0x7fffbffb;
          }
        }
        ATL__CRegKey__Close(&local_38);
      }
    }
  }
  return lVar2;
}

