// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoAcquireSettings
#include "../types.h"

// ==========================================================================
// PhotoAcquireSettings::`scalar_deleting_destructor'
// Address: 10043640   Size: 39 bytes
// Mangled: ??_GPhotoAcquireSettings@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall PhotoAcquireSettings::`scalar deleting destructor'(unsigned
   int) */

void * __thiscall
PhotoAcquireSettings::_scalar_deleting_destructor_(PhotoAcquireSettings *this,uint param_1)

{
  ~PhotoAcquireSettings(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x484);
  }
  return this;
}

// ==========================================================================
// PhotoAcquireSettings::~PhotoAcquireSettings
// Address: 1004366d   Size: 41 bytes
// Mangled: ??1PhotoAcquireSettings@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall PhotoAcquireSettings::~PhotoAcquireSettings(void) */

void __thiscall PhotoAcquireSettings::~PhotoAcquireSettings(PhotoAcquireSettings *this)

{
  int iVar1;
  
  iVar1 = *(int *)&this->field_0x478;
  *(undefined ***)this->pad_0x0 = &_vftable__for__IPhotoAcquireSettings2__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__IPhotoAcquireSettingsEx__;
  ATL::CStringData::Release((CStringData *)(iVar1 + -0x10));
  TransferSettings::~TransferSettings((TransferSettings *)(this->pad_0x0 + 0xc));
  return;
}

// ==========================================================================
// PhotoAcquireSettings::InitializeFromRegistry
// Address: 100436a0   Size: 48 bytes
// Mangled: ?InitializeFromRegistry@PhotoAcquireSettings@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::InitializeFromRegistry(unsigned short const
   *) */

long PhotoAcquireSettings::InitializeFromRegistry(PhotoAcquireSettings *this,ushort *param_2)

{
  long lVar1;
  
  if (param_2 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = TransferSettings::Initialize
                      ((TransferSettings *)(this->pad_0x0 + 0xc),
                       *(tagPhotoAcquireDeviceType *)((int)&this->field_0x478 + 4),param_2,
                       *(ulong *)this[1].pad_0x0);
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::SetFlags
// Address: 100436e0   Size: 35 bytes
// Mangled: ?SetFlags@PhotoAcquireSettings@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::SetFlags(unsigned long) */

long PhotoAcquireSettings::SetFlags(PhotoAcquireSettings *this,ulong param_2)

{
  long lVar1;
  
  if ((param_2 & 0xfffff000) == 0) {
    *(ulong *)(this->pad_0x0 + 0x18) = param_2;
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::SetOutputFilenameTemplate
// Address: 10043710   Size: 44 bytes
// Mangled: ?SetOutputFilenameTemplate@PhotoAcquireSettings@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::SetOutputFilenameTemplate(unsigned short
   const *) */

long PhotoAcquireSettings::SetOutputFilenameTemplate(PhotoAcquireSettings *this,ushort *param_2)

{
  long lVar1;
  ushort *unaff_EBP;
  String *unaff_ESI;
  
  if (param_2 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers::AssignBaseString(unaff_ESI,unaff_EBP);
    if (-1 < lVar1) {
      this->pad_0x0[0x34] = 1;
    }
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::SetOutputVideoFilenameTemplate
// Address: 10043750   Size: 36 bytes
// Mangled: ?SetOutputVideoFilenameTemplate@PhotoAcquireSettings@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::SetOutputVideoFilenameTemplate(unsigned
   short const *) */

long PhotoAcquireSettings::SetOutputVideoFilenameTemplate
               (PhotoAcquireSettings *this,ushort *param_2)

{
  long lVar1;
  
  if (param_2 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = TransferSettings::SetVideoFilenameTemplate
                      ((TransferSettings *)(this->pad_0x0 + 8),param_2);
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::SetSequencePaddingWidth
// Address: 10043780   Size: 34 bytes
// Mangled: ?SetSequencePaddingWidth@PhotoAcquireSettings@@UAGJK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::SetSequencePaddingWidth(unsigned long) */

long PhotoAcquireSettings::SetSequencePaddingWidth(PhotoAcquireSettings *this,ulong param_2)

{
  long lVar1;
  
  lVar1 = 0;
  if (param_2 < 0xb) {
    *(ulong *)(this->pad_0x0 + 0x2c) = param_2;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::SetSequenceZeroPadding
// Address: 100437b0   Size: 25 bytes
// Mangled: ?SetSequenceZeroPadding@PhotoAcquireSettings@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::SetSequenceZeroPadding(int) */

long PhotoAcquireSettings::SetSequenceZeroPadding(PhotoAcquireSettings *this,int param_2)

{
  *(uint *)(this->pad_0x0 + 0x30) = (uint)(param_2 != 0);
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings::SetGroupTag
// Address: 100437d0   Size: 34 bytes
// Mangled: ?SetGroupTag@PhotoAcquireSettings@@UAGJPBG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::SetGroupTag(unsigned short const *) */

long PhotoAcquireSettings::SetGroupTag(PhotoAcquireSettings *this,ushort *param_2)

{
  long lVar1;
  String *unaff_EBP;
  ushort *unaff_retaddr;
  
  if (param_2 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers::AssignBaseString(unaff_EBP,unaff_retaddr);
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::SetAcquisitionTime
// Address: 10043800   Size: 39 bytes
// Mangled: ?SetAcquisitionTime@PhotoAcquireSettings@@UAGJPBU_FILETIME@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::SetAcquisitionTime(struct _FILETIME const *)
    */

long PhotoAcquireSettings::SetAcquisitionTime(PhotoAcquireSettings *this,_FILETIME *param_2)

{
  DWORD DVar1;
  long lVar2;
  
  if (param_2 == (_FILETIME *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    DVar1 = param_2->dwHighDateTime;
    *(DWORD *)(this->pad_0x0 + 0x10) = param_2->dwLowDateTime;
    *(DWORD *)(this->pad_0x0 + 0x14) = DVar1;
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// PhotoAcquireSettings::GetFlags
// Address: 10043830   Size: 33 bytes
// Mangled: ?GetFlags@PhotoAcquireSettings@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::GetFlags(unsigned long *) */

long PhotoAcquireSettings::GetFlags(PhotoAcquireSettings *this,ulong *param_2)

{
  long lVar1;
  
  if (param_2 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(ulong *)(this->pad_0x0 + 0x18);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::GetOutputFilenameTemplate
// Address: 10043860   Size: 49 bytes
// Mangled: ?GetOutputFilenameTemplate@PhotoAcquireSettings@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::GetOutputFilenameTemplate(unsigned short *
   *) */

long PhotoAcquireSettings::GetOutputFilenameTemplate(PhotoAcquireSettings *this,ushort **param_2)

{
  long lVar1;
  ushort **unaff_EBP;
  ushort *unaff_ESI;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers::SysAllocString(unaff_ESI,unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::GetOutputVideoFilenameTemplate
// Address: 100438a0   Size: 49 bytes
// Mangled: ?GetOutputVideoFilenameTemplate@PhotoAcquireSettings@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::GetOutputVideoFilenameTemplate(unsigned
   short * *) */

long PhotoAcquireSettings::GetOutputVideoFilenameTemplate
               (PhotoAcquireSettings *this,ushort **param_2)

{
  long lVar1;
  ushort **unaff_EBP;
  ushort *unaff_ESI;
  
  if (param_2 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    lVar1 = AcquisitionHelpers::SysAllocString(unaff_ESI,unaff_EBP);
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::GetSequenceZeroPadding
// Address: 10043910   Size: 33 bytes
// Mangled: ?GetSequenceZeroPadding@PhotoAcquireSettings@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::GetSequenceZeroPadding(int *) */

long PhotoAcquireSettings::GetSequenceZeroPadding(PhotoAcquireSettings *this,int *param_2)

{
  long lVar1;
  
  if (param_2 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    *param_2 = *(int *)(this->pad_0x0 + 0x30);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::GetGroupTag
// Address: 10043940   Size: 34 bytes
// Mangled: ?GetGroupTag@PhotoAcquireSettings@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::GetGroupTag(unsigned short * *) */

long PhotoAcquireSettings::GetGroupTag(PhotoAcquireSettings *this,ushort **param_2)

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
// PhotoAcquireSettings::GetAcquisitionTime
// Address: 10043970   Size: 39 bytes
// Mangled: ?GetAcquisitionTime@PhotoAcquireSettings@@UAGJPAU_FILETIME@@@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::GetAcquisitionTime(struct _FILETIME *) */

long PhotoAcquireSettings::GetAcquisitionTime(PhotoAcquireSettings *this,_FILETIME *param_2)

{
  DWORD DVar1;
  long lVar2;
  
  if (param_2 == (_FILETIME *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    DVar1 = *(DWORD *)(this->pad_0x0 + 0x10);
    param_2->dwHighDateTime = *(DWORD *)(this->pad_0x0 + 0x14);
    lVar2 = 0;
    param_2->dwLowDateTime = DVar1;
  }
  return lVar2;
}

// ==========================================================================
// PhotoAcquireSettings::GetSkipWmpSyncFolders
// Address: 100439a0   Size: 25 bytes
// Mangled: ?GetSkipWmpSyncFolders@PhotoAcquireSettings@@UAGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::GetSkipWmpSyncFolders(int *) */

long PhotoAcquireSettings::GetSkipWmpSyncFolders(PhotoAcquireSettings *this,int *param_2)

{
  *param_2 = *(int *)(this->pad_0x0 + 0x470);
  return 0;
}

// ==========================================================================
// PhotoAcquireSettings::Initialize
// Address: 100439c0   Size: 71 bytes
// Mangled: ?Initialize@PhotoAcquireSettings@@UAGJW4tagPhotoAcquireDeviceType@@PBGK@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::Initialize(enum
   tagPhotoAcquireDeviceType,unsigned short const *,unsigned long) */

long PhotoAcquireSettings::Initialize
               (PhotoAcquireSettings *this,tagPhotoAcquireDeviceType param_2,ushort *param_3,
               ulong param_4)

{
  long lVar1;
  
  if (param_3 == (ushort *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    Base::String::operator=((String *)&this->field_0x478,param_3);
    *(tagPhotoAcquireDeviceType *)((int)&this->field_0x478 + 4) = param_2;
    *(ulong *)this[1].pad_0x0 = param_4;
    lVar1 = TransferSettings::Initialize
                      ((TransferSettings *)(this->pad_0x0 + 0xc),param_2,(ushort *)0x0,param_4);
  }
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::GetRootDirectory
// Address: 10043a10   Size: 81 bytes
// Mangled: ?GetRootDirectory@PhotoAcquireSettings@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::GetRootDirectory(unsigned short * *) */

long PhotoAcquireSettings::GetRootDirectory(PhotoAcquireSettings *this,ushort **param_2)

{
  long lVar1;
  DestinationFolder local_21c [33];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)&local_21c[0x21].field_0x8;
  if (param_2 != (ushort **)0x0) {
    DestinationFolder::DestinationFolder(local_21c,(DestinationFolder *)(this->pad_0x0 + 0x40));
    DestinationFolder::GetPath(local_21c,param_2);
  }
  lVar1 = __security_check_cookie(local_8 ^ (uint)&local_21c[0x21].field_0x8);
  return lVar1;
}

// ==========================================================================
// PhotoAcquireSettings::SetTemplateInfo
// Address: 10043a70   Size: 219 bytes
// Mangled: ?SetTemplateInfo@PhotoAcquireSettings@@UAGJHPBG0KK00@Z
// ==========================================================================
/* public: virtual long __stdcall PhotoAcquireSettings::SetTemplateInfo(int,unsigned short const
   *,unsigned short const *,unsigned long,unsigned long,unsigned short const *,unsigned short const
   *) */

long PhotoAcquireSettings::SetTemplateInfo
               (PhotoAcquireSettings *this,int param_2,ushort *param_3,ushort *param_4,ulong param_5
               ,ulong param_6,ushort *param_7,ushort *param_8)

{
  long lVar1;
  ushort *unaff_ESI;
  uint unaff_EDI;
  undefined **local_430;
  undefined4 local_42c;
  undefined1 local_428;
  undefined **local_21c;
  undefined4 local_218;
  undefined1 local_214;
  undefined8 auStack_20c [64];
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(auStack_20c + 0x41);
  local_218 = 0xffffffff;
  this->pad_0x0[0x34] = param_2 != 0;
  local_21c = &DestinationFolder::_vftable_;
  local_214 = 0;
  StringCchCopyW(param_3,unaff_EDI,unaff_ESI);
  local_42c = 0xffffffff;
  local_430 = &DestinationFolder::_vftable_;
  local_428 = 0;
  StringCchCopyW(param_4,unaff_EDI,unaff_ESI);
  DestinationFolder::operator=
            ((DestinationFolder *)(this->pad_0x0 + 0x40),(DestinationFolder *)&local_21c);
  DestinationFolder::operator=
            ((DestinationFolder *)(this->pad_0x0 + 0x254),(DestinationFolder *)&local_430);
  *(ulong *)(this->pad_0x0 + 0x38) = param_5;
  *(ulong *)(this->pad_0x0 + 0x3c) = param_6;
  lVar1 = TransferSettings::SetFilenameTemplate((TransferSettings *)(this->pad_0x0 + 0xc),param_7);
  if (-1 < lVar1) {
    TransferSettings::SetVideoFilenameTemplate((TransferSettings *)(this->pad_0x0 + 0xc),param_8);
  }
  lVar1 = __security_check_cookie(local_8 ^ (uint)(auStack_20c + 0x41));
  return lVar1;
}

