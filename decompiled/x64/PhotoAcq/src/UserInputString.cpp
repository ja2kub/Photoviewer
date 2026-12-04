// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UserInputString
#include "../types.h"

// ==========================================================================
// UserInputString::GetMruCount
// Address: 180058290   Size: 19 bytes
// Mangled: ?GetMruCount@UserInputString@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString::GetMruCount(unsigned int * __ptr64) __ptr64 */

long __thiscall UserInputString::GetMruCount(UserInputString *this,uint *param_1)

{
  if (param_1 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(uint *)&this->field_0x58;
  return 0;
}

// ==========================================================================
// UserInputString::UserInputString
// Address: 1800620d4   Size: 253 bytes
// Mangled: ??0UserInputString@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UserInputString::UserInputString(void) __ptr64 */

UserInputString * __thiscall UserInputString::UserInputString(UserInputString *this)

{
  CAtlStringMgr *pCVar1;
  
  *(undefined4 *)&this->field_0x8 = 0;
  this->vftable = (UserInputString_vtbl *)&_vftable_;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x10,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x18,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x20,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x28,(IAtlStringMgr *)pCVar1);
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x30,(IAtlStringMgr *)pCVar1);
  *(undefined4 *)&this->field_0x38 = 0;
  pCVar1 = Base::String::GetBaseStringManager();
  ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x40,(IAtlStringMgr *)pCVar1);
  this->field_0x48 = 0;
  this->field_0x50 = 0;
  this->field_0x58 = 0;
  this->field_0x60 = 0;
  this->field_0x68 = 0;
  *(undefined4 *)&this->field_0x70 = 10;
  *(undefined4 *)&this->field_0x78 = 0;
  this->field_0x80 = 0;
  this->field_0x88 = 0;
  return this;
}

// ==========================================================================
// UserInputString::~UserInputString
// Address: 180062218   Size: 175 bytes
// Mangled: ??1UserInputString@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl UserInputString::~UserInputString(void) __ptr64 */

void __thiscall UserInputString::~UserInputString(UserInputString *this)

{
  this->vftable = (UserInputString_vtbl *)&_vftable_;
  if ((HICON)this->field_0x80 != (HICON)0x0) {
    DestroyIcon((HICON)this->field_0x80);
    this->field_0x80 = 0;
  }
  if ((HGDIOBJ)this->field_0x88 != (HGDIOBJ)0x0) {
    DeleteObject((HGDIOBJ)this->field_0x88);
    this->field_0x88 = 0;
  }
  ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::RemoveAll
            ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)&this->field_0x48);
  ATL::CStringData::Release((CStringData *)(this->field_0x40 + -0x18));
  ATL::CStringData::Release((CStringData *)(this->field_0x30 + -0x18));
  ATL::CStringData::Release((CStringData *)(this->field_0x28 + -0x18));
  ATL::CStringData::Release((CStringData *)(this->field_0x20 + -0x18));
  ATL::CStringData::Release((CStringData *)(this->field_0x18 + -0x18));
  ATL::CStringData::Release((CStringData *)(this->field_0x10 + -0x18));
  return;
}

// ==========================================================================
// UserInputString::`scalar_deleting_destructor'
// Address: 180062310   Size: 52 bytes
// Mangled: ??_GUserInputString@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl UserInputString::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall UserInputString::_scalar_deleting_destructor_(UserInputString *this,uint param_1)

{
  ~UserInputString(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x90);
  }
  return this;
}

// ==========================================================================
// UserInputString::GetDefault
// Address: 180062410   Size: 20 bytes
// Mangled: ?GetDefault@UserInputString@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString::GetDefault(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall UserInputString::GetDefault(UserInputString *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers::SysAllocString((ushort *)this->field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// UserInputString::GetImage
// Address: 180062430   Size: 262 bytes
// Mangled: ?GetImage@UserInputString@@UEAAJIPEAPEAUHBITMAP__@@PEAPEAUHICON__@@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x0001800624f8) */
/* public: virtual long __cdecl UserInputString::GetImage(unsigned int,struct HBITMAP__ * __ptr64 *
   __ptr64,struct HICON__ * __ptr64 * __ptr64) __ptr64 */

long __thiscall
UserInputString::GetImage(UserInputString *this,uint param_1,HBITMAP__ **param_2,HICON__ **param_3)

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
  if ((param_3 != (HICON__ **)0x0) && ((HANDLE)this->field_0x80 != (HANDLE)0x0)) {
    hIcon = CopyImage((HANDLE)this->field_0x80,1,0,0,0);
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
    if (((HANDLE)this->field_0x88 == (HANDLE)0x0) ||
       (pHVar1 = CopyImage((HANDLE)this->field_0x88,0,0,0,0x2000), pHVar1 != (HBITMAP__ *)0x0))
    goto LAB_180062525;
    lVar2 = -0x7fffbffb;
  }
  if (hIcon != (HICON)0x0) {
    DestroyIcon(hIcon);
  }
  return lVar2;
}

// ==========================================================================
// UserInputString::GetMaxLength
// Address: 180062540   Size: 19 bytes
// Mangled: ?GetMaxLength@UserInputString@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString::GetMaxLength(unsigned int * __ptr64) __ptr64 */

long __thiscall UserInputString::GetMaxLength(UserInputString *this,uint *param_1)

{
  if (param_1 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(uint *)&this->field_0x78;
  return 0;
}

// ==========================================================================
// UserInputString::GetMruEntryAt
// Address: 180062560   Size: 114 bytes
// Mangled: ?GetMruEntryAt@UserInputString@@UEAAJIPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString::GetMruEntryAt(unsigned int,unsigned short * __ptr64
   * __ptr64) __ptr64 */

long __thiscall UserInputString::GetMruEntryAt(UserInputString *this,uint param_1,ushort **param_2)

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
    local_res18[0] = (__POSITION *)this->field_0x48;
    while (local_res18[0] != (__POSITION *)0x0) {
      if (param_1 == 0) {
        pCVar2 = ATL::
                 CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
                 ::GetAt((CAtlList<PhotoPickerThumbCache::CacheEntry,ATL::CElementTraits<PhotoPickerThumbCache::CacheEntry>_>
                          *)this,local_res18[0]);
        lVar1 = AcquisitionHelpers::SysAllocString(*(ushort **)pCVar2,param_2);
        break;
      }
      ATL::CAtlList<Base::String,ATL::CElementTraits<Base::String>_>::GetNext
                ((CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)this,local_res18);
      param_1 = param_1 - 1;
    }
  }
  return lVar1;
}

// ==========================================================================
// UserInputString::GetPrompt
// Address: 1800625e0   Size: 20 bytes
// Mangled: ?GetPrompt@UserInputString@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString::GetPrompt(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall UserInputString::GetPrompt(UserInputString *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers::SysAllocString((ushort *)this->field_0x20,param_1);
  return lVar1;
}

// ==========================================================================
// UserInputString::GetStringId
// Address: 180062600   Size: 20 bytes
// Mangled: ?GetStringId@UserInputString@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString::GetStringId(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall UserInputString::GetStringId(UserInputString *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers::SysAllocString((ushort *)this->field_0x28,param_1);
  return lVar1;
}

// ==========================================================================
// UserInputString::GetStringType
// Address: 180062620   Size: 19 bytes
// Mangled: ?GetStringType@UserInputString@@UEAAJPEAW4tagUSER_INPUT_STRING_TYPE@@@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString::GetStringType(enum tagUSER_INPUT_STRING_TYPE *
   __ptr64) __ptr64 */

long __thiscall
UserInputString::GetStringType(UserInputString *this,tagUSER_INPUT_STRING_TYPE *param_1)

{
  if (param_1 == (tagUSER_INPUT_STRING_TYPE *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(tagUSER_INPUT_STRING_TYPE *)&this->field_0x38;
  return 0;
}

// ==========================================================================
// UserInputString::GetSubmitButtonText
// Address: 180062640   Size: 20 bytes
// Mangled: ?GetSubmitButtonText@UserInputString@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString::GetSubmitButtonText(unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall UserInputString::GetSubmitButtonText(UserInputString *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers::SysAllocString((ushort *)this->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// UserInputString::GetTooltipText
// Address: 180062660   Size: 20 bytes
// Mangled: ?GetTooltipText@UserInputString@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl UserInputString::GetTooltipText(unsigned short * __ptr64 * __ptr64)
   __ptr64 */

long __thiscall UserInputString::GetTooltipText(UserInputString *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers::SysAllocString((ushort *)this->field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// UserInputString::Initialize
// Address: 18006267c   Size: 336 bytes
// Mangled: ?Initialize@UserInputString@@QEAAJPEBGIII0W4tagUSER_INPUT_STRING_TYPE@@IPEAUHICON__@@PEAUHBITMAP__@@0@Z
// ==========================================================================
/* public: long __cdecl UserInputString::Initialize(unsigned short const * __ptr64,unsigned
   int,unsigned int,unsigned int,unsigned short const * __ptr64,enum
   tagUSER_INPUT_STRING_TYPE,unsigned int,struct HICON__ * __ptr64,struct HBITMAP__ *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall
UserInputString::Initialize
          (UserInputString *this,ushort *param_1,uint param_2,uint param_3,uint param_4,
          ushort *param_5,tagUSER_INPUT_STRING_TYPE param_6,uint param_7,HICON__ *param_8,
          HBITMAP__ *param_9,ushort *param_10)

{
  int iVar1;
  long lVar2;
  HANDLE pvVar3;
  ushort *puVar4;
  CRegKey local_38;
  
  lVar2 = -0x7fffbffb;
  Base::String::operator=
            ((String *)&this->field_0x10,
             (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition");
  iVar1 = ATL::
          CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
          LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                       *)&this->field_0x18,0x461);
  if (iVar1 != 0) {
    iVar1 = ATL::
            CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                           *)&this->field_0x20,0x69);
    if (iVar1 != 0) {
      iVar1 = ATL::
              CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
              ::LoadStringW((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
                             *)&this->field_0x40,0x499);
      if (iVar1 != 0) {
        Base::String::operator=((String *)&this->field_0x28,(ushort *)L"GroupTag");
        if (param_10 == (ushort *)0x0) {
          param_10 = (ushort *)L"";
        }
        Base::String::operator=((String *)&this->field_0x30,param_10);
        *(undefined4 *)&this->field_0x38 = 1;
        *(undefined4 *)&this->field_0x78 = 0x40;
        local_38.pad_0x0 = (undefined1  [8])0x0;
        local_38.field_0x8 = 0;
        local_38.field_0x10 = 0;
        puVar4 = (ushort *)0xffffffff80000001;
        lVar2 = ATL::CRegKey::Open(&local_38,(HKEY__ *)0xffffffff80000001,(ushort *)this->field_0x10
                                   ,0x2001f);
        if (lVar2 == 0) {
          Base::RegKey::QueryMultiStringValue
                    ((RegKey *)&local_38,puVar4,
                     (CAtlList<Base::String,ATL::CElementTraits<Base::String>_> *)&this->field_0x48)
          ;
        }
        lVar2 = 0;
        if (param_8 != (HICON__ *)0x0) {
          pvVar3 = CopyImage(param_8,1,0,0,0);
          this->field_0x80 = pvVar3;
          if (pvVar3 == (HANDLE)0x0) {
            lVar2 = -0x7fffbffb;
          }
        }
        ATL::CRegKey::Close(&local_38);
      }
    }
  }
  return lVar2;
}

