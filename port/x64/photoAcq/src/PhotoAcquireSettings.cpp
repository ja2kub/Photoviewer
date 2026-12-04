// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireSettings
#include "../types.h"

// ==========================================================================
// PhotoAcquireSettings__dtor_PhotoAcquireSettings
// Address: 180039fc4   Size: 60 bytes
// Mangled: ??1PhotoAcquireSettings@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl PhotoAcquireSettings__dtor_PhotoAcquireSettings(void) __ptr64 */

void __thiscall PhotoAcquireSettings__dtor_PhotoAcquireSettings(PhotoAcquireSettings *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable__for__IPhotoAcquireSettings2__;
  self->field_0x8 = &_vftable__for__IPhotoAcquireSettingsEx__;
  ATL__CStringData__Release((CStringData *)(self->field_0x4a8 + -0x18));
  TransferSettings__dtor_TransferSettings((TransferSettings *)&self->field_0x18);
  return;
}

// ==========================================================================
// PhotoAcquireSettings__GhidraQ_vector_deleting_destructor
// Address: 18003a050   Size: 52 bytes
// Mangled: ??_EPhotoAcquireSettings@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl PhotoAcquireSettings::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
PhotoAcquireSettings___vector_deleting_destructor_(PhotoAcquireSettings *self,uint param_1)

{
  PhotoAcquireSettings__dtor_PhotoAcquireSettings(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x4b8);
  }
  return self;
}

// ==========================================================================
// PhotoAcquireSettings__GetAcquisitionTime
// Address: 18003a190   Size: 21 bytes
// Mangled: ?GetAcquisitionTime@PhotoAcquireSettings@@UEAAJPEAU_FILETIME@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__GetAcquisitionTime(struct _FILETIME * __ptr64)
   __ptr64 */

long __thiscall
PhotoAcquireSettings__GetAcquisitionTime(PhotoAcquireSettings *self,_FILETIME *param_1)

{
  undefined4 uVar1;
  
  if (param_1 == (_FILETIME *)0x0) {
    return -0x7fffbffd;
  }
  uVar1 = *(undefined4 *)((longlong)&self->field_0x20 + 4);
  param_1->dwLowDateTime = *(undefined4 *)&self->field_0x20;
  param_1->dwHighDateTime = uVar1;
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings__GetFlags
// Address: 18003a1b0   Size: 19 bytes
// Mangled: ?GetFlags@PhotoAcquireSettings@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__GetFlags(unsigned long * __ptr64) __ptr64 */

long __thiscall PhotoAcquireSettings__GetFlags(PhotoAcquireSettings *self,ulong *param_1)

{
  if (param_1 == (ulong *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(ulong *)&self->field_0x28;
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings__GetGroupTag
// Address: 18003a1d0   Size: 20 bytes
// Mangled: ?GetGroupTag@PhotoAcquireSettings@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__GetGroupTag(unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall PhotoAcquireSettings__GetGroupTag(PhotoAcquireSettings *self,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers__SysAllocString((ushort *)self->field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings__GetOutputFilenameTemplate
// Address: 18003a1f0   Size: 20 bytes
// Mangled: ?GetOutputFilenameTemplate@PhotoAcquireSettings@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__GetOutputFilenameTemplate(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings__GetOutputFilenameTemplate(PhotoAcquireSettings *self,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = TransferSettings__GetFilenameTemplate((TransferSettings *)&self->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings__GetOutputVideoFilenameTemplate
// Address: 18003a210   Size: 20 bytes
// Mangled: ?GetOutputVideoFilenameTemplate@PhotoAcquireSettings@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__GetOutputVideoFilenameTemplate(unsigned short
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings__GetOutputVideoFilenameTemplate(PhotoAcquireSettings *self,ushort **param_1)

{
  long lVar1;
  
  if (param_1 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = TransferSettings__GetVideoFilenameTemplate((TransferSettings *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings__GetRootDirectory
// Address: 18003a230   Size: 92 bytes
// Mangled: ?GetRootDirectory@PhotoAcquireSettings@@UEAAJPEAPEAG@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoAcquireSettings__GetRootDirectory(unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall PhotoAcquireSettings__GetRootDirectory(PhotoAcquireSettings *self,ushort **param_1)

{
  long lVar1;
  DestinationFolder *this_00;
  undefined1 auStack_258[32];
  DestinationFolder local_238 [34];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_258;
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    this_00 = TransferSettings__GetRootDirectory((TransferSettings *)&self->field_0x18,local_238);
    lVar1 = DestinationFolder__GetPath(this_00,param_1);
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings__GetSequencePaddingWidth
// Address: 18003a2a0   Size: 19 bytes
// Mangled: ?GetSequencePaddingWidth@PhotoAcquireSettings@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__GetSequencePaddingWidth(unsigned long *
   __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings__GetSequencePaddingWidth(PhotoAcquireSettings *self,ulong *param_1)

{
  if (param_1 == (ulong *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(ulong *)&self->field_0x50;
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings__GetSequenceZeroPadding
// Address: 18003a2c0   Size: 19 bytes
// Mangled: ?GetSequenceZeroPadding@PhotoAcquireSettings@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__GetSequenceZeroPadding(int * __ptr64) __ptr64
    */

long __thiscall
PhotoAcquireSettings__GetSequenceZeroPadding(PhotoAcquireSettings *self,int *param_1)

{
  if (param_1 == (int *)0x0) {
    return -0x7fffbffd;
  }
  *param_1 = *(int *)((longlong)&self->field_0x50 + 4);
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings__GetSkipWmpSyncFolders
// Address: 18003a2e0   Size: 11 bytes
// Mangled: ?GetSkipWmpSyncFolders@PhotoAcquireSettings@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__GetSkipWmpSyncFolders(int * __ptr64) __ptr64
    */

long __thiscall PhotoAcquireSettings__GetSkipWmpSyncFolders(PhotoAcquireSettings *self,int *param_1)

{
  *param_1 = *(int *)(self->pad_0x288 + 0x214);
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings__Initialize
// Address: 18003a300   Size: 95 bytes
// Mangled: ?Initialize@PhotoAcquireSettings@@UEAAJW4tagPhotoAcquireDeviceType@@PEBGK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__Initialize(enum
   tagPhotoAcquireDeviceType,unsigned short const * __ptr64,unsigned long) __ptr64 */

long __thiscall
PhotoAcquireSettings__Initialize
          (PhotoAcquireSettings *self,tagPhotoAcquireDeviceType param_1,ushort *param_2,
          ulong param_3)

{
  long lVar1;
  
  if (param_2 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    Base__String__operator_assign((String *)&self->field_0x4a8,param_2);
    *(tagPhotoAcquireDeviceType *)&self->field_0x4b0 = param_1;
    *(ulong *)((longlong)&self->field_0x4b0 + 4) = param_3;
    lVar1 = TransferSettings__Initialize
                      ((TransferSettings *)&self->field_0x18,param_1,(ushort *)0x0,param_3);
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings__InitializeFromRegistry
// Address: 18003a370   Size: 39 bytes
// Mangled: ?InitializeFromRegistry@PhotoAcquireSettings@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__InitializeFromRegistry(unsigned short const *
   __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings__InitializeFromRegistry(PhotoAcquireSettings *self,ushort *param_1)

{
  long lVar1;
  
  if (param_1 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = TransferSettings__Initialize
                    ((TransferSettings *)&self->field_0x18,
                     *(tagPhotoAcquireDeviceType *)&self->field_0x4b0,param_1,
                     *(ulong *)((longlong)&self->field_0x4b0 + 4));
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings__SetAcquisitionTime
// Address: 18003a520   Size: 21 bytes
// Mangled: ?SetAcquisitionTime@PhotoAcquireSettings@@UEAAJPEBU_FILETIME@@@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__SetAcquisitionTime(struct _FILETIME const *
   __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings__SetAcquisitionTime(PhotoAcquireSettings *self,_FILETIME *param_1)

{
  if (param_1 == (_FILETIME *)0x0) {
    return -0x7fffbffd;
  }
  self->field_0x20 = *param_1;
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings__SetFlags
// Address: 18003a540   Size: 20 bytes
// Mangled: ?SetFlags@PhotoAcquireSettings@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__SetFlags(unsigned long) __ptr64 */

long __thiscall PhotoAcquireSettings__SetFlags(PhotoAcquireSettings *self,ulong param_1)

{
  if ((param_1 & 0xfffff000) == 0) {
    *(ulong *)&self->field_0x28 = param_1;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// PhotoAcquireSettings__SetGroupTag
// Address: 18003a560   Size: 20 bytes
// Mangled: ?SetGroupTag@PhotoAcquireSettings@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__SetGroupTag(unsigned short const * __ptr64)
   __ptr64 */

long __thiscall PhotoAcquireSettings__SetGroupTag(PhotoAcquireSettings *self,ushort *param_1)

{
  long lVar1;
  
  if (param_1 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = AcquisitionHelpers__AssignBaseString((String *)&self->field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings__SetOutputFilenameTemplate
// Address: 18003a580   Size: 44 bytes
// Mangled: ?SetOutputFilenameTemplate@PhotoAcquireSettings@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__SetOutputFilenameTemplate(unsigned short const
   * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings__SetOutputFilenameTemplate(PhotoAcquireSettings *self,ushort *param_1)

{
  long lVar1;
  
  if (param_1 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers__AssignBaseString((String *)&self->field_0x40,param_1);
    if (-1 < lVar1) {
      *(undefined1 *)&self->field_0x58 = 1;
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings__SetOutputVideoFilenameTemplate
// Address: 18003a5c0   Size: 20 bytes
// Mangled: ?SetOutputVideoFilenameTemplate@PhotoAcquireSettings@@UEAAJPEBG@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__SetOutputVideoFilenameTemplate(unsigned short
   const * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings__SetOutputVideoFilenameTemplate(PhotoAcquireSettings *self,ushort *param_1)

{
  long lVar1;
  
  if (param_1 == (ushort *)0x0) {
    return -0x7fffbffd;
  }
  lVar1 = TransferSettings__SetVideoFilenameTemplate((TransferSettings *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings__SetSequencePaddingWidth
// Address: 18003a5e0   Size: 9 bytes
// Mangled: ?SetSequencePaddingWidth@PhotoAcquireSettings@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__SetSequencePaddingWidth(unsigned long) __ptr64
    */

long __thiscall
PhotoAcquireSettings__SetSequencePaddingWidth(PhotoAcquireSettings *self,ulong param_1)

{
  long lVar1;
  
  lVar1 = TransferSettings__SetSequencePaddingWidth((TransferSettings *)&self->field_0x18,param_1);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings__SetSequenceZeroPadding
// Address: 18003a5f0   Size: 13 bytes
// Mangled: ?SetSequenceZeroPadding@PhotoAcquireSettings@@UEAAJH@Z
// ==========================================================================
/* public: virtual long __cdecl PhotoAcquireSettings__SetSequenceZeroPadding(int) __ptr64 */

long __thiscall PhotoAcquireSettings__SetSequenceZeroPadding(PhotoAcquireSettings *self,int param_1)

{
  *(uint *)((longlong)&self->field_0x50 + 4) = (uint)(param_1 != 0);
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings__SetTemplateInfo
// Address: 18003a610   Size: 293 bytes
// Mangled: ?SetTemplateInfo@PhotoAcquireSettings@@UEAAJHPEBG0KK00@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl PhotoAcquireSettings__SetTemplateInfo(int,unsigned short const *
   __ptr64,unsigned short const * __ptr64,unsigned long,unsigned long,unsigned short const *
   __ptr64,unsigned short const * __ptr64) __ptr64 */

long __thiscall
PhotoAcquireSettings__SetTemplateInfo
          (PhotoAcquireSettings *self,int param_1,ushort *param_2,ushort *param_3,ulong param_4,
          ulong param_5,ushort *param_6,ushort *param_7)

{
  long lVar1;
  long lVar2;
  undefined1 auStack_488[32];
  DestinationFolder local_468 [34];
  DestinationFolder local_248 [34];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_488;
  GhidraArrFill((void *)&(local_468[0].pad_0x0), (undefined8)&DestinationFolder___vftable_, 8);
  GhidraSub((void *)&(local_468[0].field_0x8), 4, 1) = 0;
  GhidraSub((void *)&(local_468[0].field_0x8), 0, 4) = 0xffffffff;
  *(bool *)&self->field_0x58 = param_1 != 0;
  StringCchCopyW((ushort *)((longlong)&local_468[0].field_0x8 + 6),0x104,param_2);
  GhidraSub((void *)&(local_248[0].field_0x8), 0, 4) = 0xffffffff;
  GhidraArrFill((void *)&(local_248[0].pad_0x0), (undefined8)&DestinationFolder___vftable_, 8);
  GhidraSub((void *)&(local_248[0].field_0x8), 4, 1) = 0;
  StringCchCopyW((ushort *)((longlong)&local_248[0].field_0x8 + 6),0x104,param_3);
  DestinationFolder__operator_assign((DestinationFolder *)&self->field_0x68,local_468);
  DestinationFolder__operator_assign((DestinationFolder *)&self->field_0x280,local_248);
  *(ulong *)((longlong)&self->field_0x58 + 4) = param_4;
  *(ulong *)&self->field_0x60 = param_5;
  lVar1 = TransferSettings__SetFilenameTemplate((TransferSettings *)&self->field_0x18,param_6);
  if (-1 < lVar1) {
    lVar2 = TransferSettings__SetVideoFilenameTemplate
                      ((TransferSettings *)&self->field_0x18,param_7);
    lVar1 = 0;
    if (lVar2 < 0) {
      lVar1 = lVar2;
    }
  }
  return lVar1;
}

