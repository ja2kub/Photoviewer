// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireSettings
#include "../types.h"

// ==========================================================================
// PhotoAcquireSettings::~PhotoAcquireSettings
// Address: 180039fc4   Size: 60 bytes
// Mangled: ??1PhotoAcquireSettings@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoAcquireSettings::~PhotoAcquireSettings(void) __ptr64 */

void __thiscall PhotoAcquireSettings::~PhotoAcquireSettings(PhotoAcquireSettings *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireSettings2__;
  this->field_0x8 = &_vftable__for__IPhotoAcquireSettingsEx__;
  ATL::CStringData::Release((CStringData *)(this->field_0x4a8 + -0x18));
  TransferSettings::~TransferSettings((TransferSettings *)&this->field_0x18);
  return;
}

// ==========================================================================
// PhotoAcquireSettings::`vector_deleting_destructor'
// Address: 18003a050   Size: 52 bytes
// Mangled: ??_EPhotoAcquireSettings@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireSettings::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireSettings::_vector_deleting_destructor_(PhotoAcquireSettings *this,uint param_1)

{
  ~PhotoAcquireSettings(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x4b8);
  }
  return this;
}

// ==========================================================================
// PhotoAcquireSettings::GetAcquisitionTime
// Address: 18003a190   Size: 21 bytes
// Mangled: ?GetAcquisitionTime@PhotoAcquireSettings@@UEAAJPEAU_FILETIME@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::GetAcquisitionTime(struct _FILETIME * __ptr64)
   __ptr64 */

long __thiscall
PhotoAcquireSettings::GetAcquisitionTime(PhotoAcquireSettings *this,_FILETIME *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (_FILETIME *)0x0) {
    return -0x7fffbffd;
  }
  uVar1 = *(undefined4 *)((longlong)&this->field_0x20 + 4);
  param_1->dwLowDateTime = *(undefined4 *)&this->field_0x20;
  param_1->dwHighDateTime = uVar1;
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings::GetFlags
// Address: 18003a1b0   Size: 19 bytes
// Mangled: ?GetFlags@PhotoAcquireSettings@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::GetFlags(unsigned long * __ptr64) __ptr64 */

long __thiscall PhotoAcquireSettings::GetFlags(PhotoAcquireSettings *this,ulong *param_1)

{
  if (param_1 == (ulong *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(ulong *)&this->field_0x28;
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings::GetGroupTag
// Address: 18003a1d0   Size: 20 bytes
// Mangled: ?GetGroupTag@PhotoAcquireSettings@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::GetGroupTag(unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall PhotoAcquireSettings::GetGroupTag(PhotoAcquireSettings *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers::SysAllocString((ushort *)this->field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::GetOutputFilenameTemplate
// Address: 18003a1f0   Size: 20 bytes
// Mangled: ?GetOutputFilenameTemplate@PhotoAcquireSettings@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::GetOutputFilenameTemplate(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings::GetOutputFilenameTemplate(PhotoAcquireSettings *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = TransferSettings::GetFilenameTemplate((TransferSettings *)&this->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::GetOutputVideoFilenameTemplate
// Address: 18003a210   Size: 20 bytes
// Mangled: ?GetOutputVideoFilenameTemplate@PhotoAcquireSettings@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::GetOutputVideoFilenameTemplate(unsigned short
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings::GetOutputVideoFilenameTemplate(PhotoAcquireSettings *this,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = TransferSettings::GetVideoFilenameTemplate((TransferSettings *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::GetRootDirectory
// Address: 18003a230   Size: 92 bytes
// Mangled: ?GetRootDirectory@PhotoAcquireSettings@@UEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoAcquireSettings::GetRootDirectory(unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall PhotoAcquireSettings::GetRootDirectory(PhotoAcquireSettings *this,ushort **param_1)

{
  long lVar1;
  DestinationFolder *this_00;
  undefined1 auStack_258 [32];
  DestinationFolder local_238 [34];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_258;
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    this_00 = TransferSettings::GetRootDirectory((TransferSettings *)&this->field_0x18,local_238);
    lVar1 = DestinationFolder::GetPath(this_00,param_1);
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::GetSequencePaddingWidth
// Address: 18003a2a0   Size: 19 bytes
// Mangled: ?GetSequencePaddingWidth@PhotoAcquireSettings@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::GetSequencePaddingWidth(unsigned long *
   __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings::GetSequencePaddingWidth(PhotoAcquireSettings *this,ulong *param_1)

{
  if (param_1 == (ulong *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(ulong *)&this->field_0x50;
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings::GetSequenceZeroPadding
// Address: 18003a2c0   Size: 19 bytes
// Mangled: ?GetSequenceZeroPadding@PhotoAcquireSettings@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::GetSequenceZeroPadding(int * __ptr64) __ptr64
    */

long __thiscall
PhotoAcquireSettings::GetSequenceZeroPadding(PhotoAcquireSettings *this,int *param_1)

{
  if (param_1 == (int *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(int *)((longlong)&this->field_0x50 + 4);
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings::GetSkipWmpSyncFolders
// Address: 18003a2e0   Size: 11 bytes
// Mangled: ?GetSkipWmpSyncFolders@PhotoAcquireSettings@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::GetSkipWmpSyncFolders(int * __ptr64) __ptr64
    */

long __thiscall PhotoAcquireSettings::GetSkipWmpSyncFolders(PhotoAcquireSettings *this,int *param_1)

{
  *param_1 = *(int *)(this->pad_0x288 + 0x214);
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings::Initialize
// Address: 18003a300   Size: 95 bytes
// Mangled: ?Initialize@PhotoAcquireSettings@@UEAAJW4tagPhotoAcquireDeviceType@@PEBGK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::Initialize(enum
   tagPhotoAcquireDeviceType,unsigned short const * __ptr64,unsigned long) __ptr64 */

long __thiscall
PhotoAcquireSettings::Initialize
          (PhotoAcquireSettings *this,tagPhotoAcquireDeviceType param_1,ushort *param_2,
          ulong param_3)

{
  long lVar1;
  
  if (param_2 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    Base::String::operator=((String *)&this->field_0x4a8,param_2);
    *(tagPhotoAcquireDeviceType *)&this->field_0x4b0 = param_1;
    *(ulong *)((longlong)&this->field_0x4b0 + 4) = param_3;
    lVar1 = TransferSettings::Initialize
                      ((TransferSettings *)&this->field_0x18,param_1,(ushort *)0x0,param_3);
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::InitializeFromRegistry
// Address: 18003a370   Size: 39 bytes
// Mangled: ?InitializeFromRegistry@PhotoAcquireSettings@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::InitializeFromRegistry(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings::InitializeFromRegistry(PhotoAcquireSettings *this,ushort *param_1)

{
  long lVar1;
  
  if (param_1 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = TransferSettings::Initialize
                    ((TransferSettings *)&this->field_0x18,
                     *(tagPhotoAcquireDeviceType *)&this->field_0x4b0,param_1,
                     *(ulong *)((longlong)&this->field_0x4b0 + 4));
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::SetAcquisitionTime
// Address: 18003a520   Size: 21 bytes
// Mangled: ?SetAcquisitionTime@PhotoAcquireSettings@@UEAAJPEBU_FILETIME@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::SetAcquisitionTime(struct _FILETIME const *
   __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings::SetAcquisitionTime(PhotoAcquireSettings *this,_FILETIME *param_1)

{
  if (param_1 == (_FILETIME *)0x0) {
    return -0x7fffbffd;
  }
  this->field_0x20 = *param_1;
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings::SetFlags
// Address: 18003a540   Size: 20 bytes
// Mangled: ?SetFlags@PhotoAcquireSettings@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::SetFlags(unsigned long) __ptr64 */

long __thiscall PhotoAcquireSettings::SetFlags(PhotoAcquireSettings *this,ulong param_1)

{
  if ((param_1 & 0xfffff000) == 0) {
    *(ulong *)&this->field_0x28 = param_1;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// PhotoAcquireSettings::SetGroupTag
// Address: 18003a560   Size: 20 bytes
// Mangled: ?SetGroupTag@PhotoAcquireSettings@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::SetGroupTag(unsigned short const * __ptr64)
   __ptr64 */

long __thiscall PhotoAcquireSettings::SetGroupTag(PhotoAcquireSettings *this,ushort *param_1)

{
  long lVar1;
  
  if (param_1 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers::AssignBaseString((String *)&this->field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::SetOutputFilenameTemplate
// Address: 18003a580   Size: 44 bytes
// Mangled: ?SetOutputFilenameTemplate@PhotoAcquireSettings@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::SetOutputFilenameTemplate(unsigned short const
   * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings::SetOutputFilenameTemplate(PhotoAcquireSettings *this,ushort *param_1)

{
  long lVar1;
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers::AssignBaseString((String *)&this->field_0x40,param_1);
    if (-1 < lVar1) {
      *(undefined1 *)&this->field_0x58 = 1;
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::SetOutputVideoFilenameTemplate
// Address: 18003a5c0   Size: 20 bytes
// Mangled: ?SetOutputVideoFilenameTemplate@PhotoAcquireSettings@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::SetOutputVideoFilenameTemplate(unsigned short
   const * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings::SetOutputVideoFilenameTemplate(PhotoAcquireSettings *this,ushort *param_1)

{
  long lVar1;
  
  if (param_1 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = TransferSettings::SetVideoFilenameTemplate((TransferSettings *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::SetSequencePaddingWidth
// Address: 18003a5e0   Size: 9 bytes
// Mangled: ?SetSequencePaddingWidth@PhotoAcquireSettings@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::SetSequencePaddingWidth(unsigned long) __ptr64
    */

long __thiscall
PhotoAcquireSettings::SetSequencePaddingWidth(PhotoAcquireSettings *this,ulong param_1)

{
  long lVar1;
  
  lVar1 = TransferSettings::SetSequencePaddingWidth((TransferSettings *)&this->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::SetSequenceZeroPadding
// Address: 18003a5f0   Size: 13 bytes
// Mangled: ?SetSequenceZeroPadding@PhotoAcquireSettings@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings::SetSequenceZeroPadding(int) __ptr64 */

long __thiscall PhotoAcquireSettings::SetSequenceZeroPadding(PhotoAcquireSettings *this,int param_1)

{
  *(uint *)((longlong)&this->field_0x50 + 4) = (uint)(param_1 != 0);
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings::SetTemplateInfo
// Address: 18003a610   Size: 293 bytes
// Mangled: ?SetTemplateInfo@PhotoAcquireSettings@@UEAAJHPEBG0KK00@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoAcquireSettings::SetTemplateInfo(int,unsigned short const *
   __ptr64,unsigned short const * __ptr64,unsigned long,unsigned long,unsigned short const *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings::SetTemplateInfo
          (PhotoAcquireSettings *this,int param_1,ushort *param_2,ushort *param_3,ulong param_4,
          ulong param_5,ushort *param_6,ushort *param_7)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_488 [32];
  DestinationFolder local_468 [34];
  DestinationFolder local_248 [34];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_488;
  local_468[0].pad_0x0 = (undefined1  [8])&DestinationFolder::_vftable_;
  local_468[0].field_0x8._4_1_ = 0;
  local_468[0].field_0x8._0_4_ = 0xffffffff;
  *(bool *)&this->field_0x58 = param_1 != 0;
  StringCchCopyW((ushort *)((longlong)&local_468[0].field_0x8 + 6),0x104,param_2);
  local_248[0].field_0x8._0_4_ = 0xffffffff;
  local_248[0].pad_0x0 = (undefined1  [8])&DestinationFolder::_vftable_;
  local_248[0].field_0x8._4_1_ = 0;
  StringCchCopyW((ushort *)((longlong)&local_248[0].field_0x8 + 6),0x104,param_3);
  DestinationFolder::operator=((DestinationFolder *)&this->field_0x68,local_468);
  DestinationFolder::operator=((DestinationFolder *)&this->field_0x280,local_248);
  *(ulong *)((longlong)&this->field_0x58 + 4) = param_4;
  *(ulong *)&this->field_0x60 = param_5;
  lVar1 = TransferSettings::SetFilenameTemplate((TransferSettings *)&this->field_0x18,param_6);
  if (-1 < lVar1) {
    lVar2 = TransferSettings::SetVideoFilenameTemplate
                      ((TransferSettings *)&this->field_0x18,param_7);
    lVar1 = 0;
    if (lVar2 < 0) {
      lVar1 = lVar2;
    }
  }
  return lVar1;
}

