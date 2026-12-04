// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TransferSettings
#include "../types.h"

// ==========================================================================
// TransferSettings__TransferSettings
// Address: 180060250   Size: 311 bytes
// Mangled: ??0TransferSettings@@QEAA@XZ
// ==========================================================================
/* public: __cdecl TransferSettings__TransferSettings(void) __ptr64 */

TransferSettings * __thiscall TransferSettings__TransferSettings(TransferSettings *self)

{
  CAtlStringMgr *pCVar1;
  ulonglong uVar2;
  
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(undefined4 *)&self->field_0x10 = 0;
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
  *(undefined4 *)&self->field_0x38 = 3;
  *(undefined4 *)((longlong)&self->field_0x38 + 4) = 1;
  *(undefined1 *)&self->field_0x40 = 0;
  *(undefined4 *)((longlong)&self->field_0x40 + 4) = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  self->field_0x50 = &DestinationFolder___vftable_;
  *(undefined4 *)&self->field_0x58 = 0x27;
  *(undefined1 *)((longlong)&self->field_0x58 + 4) = 1;
  uVar2 = 0x104;
  StringCchCopyW((ushort *)((longlong)&self->field_0x58 + 6),0x104,(ushort *)L"");
  self->field_0x268 = &DestinationFolder___vftable_;
  *(undefined4 *)&self->field_0x270 = 0x27;
  *(undefined1 *)((longlong)&self->field_0x270 + 4) = 1;
  StringCchCopyW((ushort *)((longlong)&self->field_0x270 + 6),uVar2 & 0xffffffff,(ushort *)L"");
  *(undefined4 *)&self->field_0x480 = 0;
  *(undefined4 *)((longlong)&self->field_0x480 + 4) = 1;
  *(undefined4 *)&self->field_0x488 = 0;
  *(undefined4 *)((longlong)&self->field_0x488 + 4) = 1;
  self->field_0x8 = 0;
  return self;
}

// ==========================================================================
// TransferSettings__dtor_TransferSettings
// Address: 180060390   Size: 94 bytes
// Mangled: ??1TransferSettings@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl TransferSettings__dtor_TransferSettings(void) __ptr64 */

void __thiscall TransferSettings__dtor_TransferSettings(TransferSettings *self)

{
  *(undefined ***)self->pad_0x0 = &_vftable_;
  self->field_0x268 = &DestinationFolder___vftable_;
  self->field_0x50 = &DestinationFolder___vftable_;
  ATL__CStringData__Release((CStringData *)(self->field_0x30 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x28 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x20 + -0x18));
  ATL__CStringData__Release((CStringData *)(self->field_0x18 + -0x18));
  return;
}

// ==========================================================================
// TransferSettings__GhidraQ_scalar_deleting_destructor
// Address: 180060470   Size: 52 bytes
// Mangled: ??_GTransferSettings@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl TransferSettings::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
TransferSettings___scalar_deleting_destructor_(TransferSettings *self,uint param_1)

{
  TransferSettings__dtor_TransferSettings(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x490);
  }
  return self;
}

// ==========================================================================
// TransferSettings__GetFilenameTemplate
// Address: 1800604ac   Size: 24 bytes
// Mangled: ?GetFilenameTemplate@TransferSettings@@QEBAJPEAPEAG@Z
// ==========================================================================
/* public: long __cdecl TransferSettings__GetFilenameTemplate(unsigned short * __ptr64 *
   __ptr64)const __ptr64 */

long __thiscall TransferSettings__GetFilenameTemplate(TransferSettings *self,ushort **param_1)

{
  long lVar1;
  
  lVar1 = AcquisitionHelpers__SysAllocString
                    (*(ushort **)
                      (self->pad_0x0 +
                      (ulonglong)(-(uint)(*(char *)&self->field_0x40 != '\0') & 0x10) + 0x18),
                     param_1);
  return lVar1;
}

// ==========================================================================
// TransferSettings__GetRootDirectory
// Address: 1800604cc   Size: 30 bytes
// Mangled: ?GetRootDirectory@TransferSettings@@QEBA?AVDestinationFolder@@XZ
// ==========================================================================
/* public: class DestinationFolder __cdecl TransferSettings__GetRootDirectory(void)const __ptr64 */

DestinationFolder * __thiscall
TransferSettings__GetRootDirectory(TransferSettings *self,DestinationFolder *__return_storage_ptr__)

{
  DestinationFolder__DestinationFolder
            (__return_storage_ptr__,(DestinationFolder *)&self->field_0x50);
  return __return_storage_ptr__;
}

// ==========================================================================
// TransferSettings__GetVideoFilenameTemplate
// Address: 1800604f4   Size: 24 bytes
// Mangled: ?GetVideoFilenameTemplate@TransferSettings@@QEBAJPEAPEAG@Z
// ==========================================================================
/* public: long __cdecl TransferSettings__GetVideoFilenameTemplate(unsigned short * __ptr64 *
   __ptr64)const __ptr64 */

long __thiscall TransferSettings__GetVideoFilenameTemplate(TransferSettings *self,ushort **param_1)

{
  long lVar1;
  
  lVar1 = AcquisitionHelpers__SysAllocString
                    (*(ushort **)
                      (self->pad_0x0 +
                      (ulonglong)(-(uint)(*(char *)&self->field_0x40 != '\0') & 8) + 0x20),param_1);
  return lVar1;
}

// ==========================================================================
// TransferSettings__GetVideoRootDirectory
// Address: 180060514   Size: 33 bytes
// Mangled: ?GetVideoRootDirectory@TransferSettings@@QEBA?AVDestinationFolder@@XZ
// ==========================================================================
/* public: class DestinationFolder __cdecl TransferSettings__GetVideoRootDirectory(void)const
   __ptr64 */

DestinationFolder * __thiscall
TransferSettings__GetVideoRootDirectory
          (TransferSettings *self,DestinationFolder *__return_storage_ptr__)

{
  DestinationFolder__DestinationFolder
            (__return_storage_ptr__,(DestinationFolder *)&self->field_0x268);
  return __return_storage_ptr__;
}

// ==========================================================================
// TransferSettings__Initialize
// Address: 18006053c   Size: 1085 bytes
// Mangled: ?Initialize@TransferSettings@@QEAAJW4tagPhotoAcquireDeviceType@@PEBGK@Z
// ==========================================================================
/* public: long __cdecl TransferSettings__Initialize(enum tagPhotoAcquireDeviceType,unsigned short
   const * __ptr64,unsigned long) __ptr64 */

long __thiscall
TransferSettings__Initialize
          (TransferSettings *self,tagPhotoAcquireDeviceType param_1,ushort *param_2,ulong param_3)

{
  undefined8 *puVar1;
  undefined8 *this_00;
  long lVar2;
  uint uVar3;
  long lVar4;
  ushort *puVar5;
  CSimpleStringT__unsigned_short_0 *pCVar6;
  CStringData *this_01;
  HKEY__ *pHVar7;
  CRegKey *this_02;
  int iVar8;
  longlong lVar9;
  ulong local_res8 [2];
  ulong local_res10 [4];
  ulong local_res20 [2];
  ushort *local_98;
  longlong local_90;
  longlong local_88 [3];
  CRegKey local_70;
  CRegKey local_58;
  
  lVar9 = (longlong)(int)param_1;
  *(ulong *)&self->field_0x488 = param_3 & 1;
  if (4 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if ((param_2 == (ushort *)0x0) || (*param_2 == 0)) {
    param_2 = (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition";
  }
  Base__String__String((String *)&local_98,param_2);
  puVar5 = (ushort *)Base__String__String((String *)local_88,(ushort *)L"\\");
  pCVar6 = (CSimpleStringT__unsigned_short_0 *)
           ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                           *)&local_90,puVar5);
  Base__String__operator_plus_assign((String *)&local_98,pCVar6);
  ATL__CStringData__Release((CStringData *)(local_90 + -0x18));
  this_01 = (CStringData *)(local_88[0] + -0x18);
  ATL__CStringData__Release(this_01);
  lVar2 = AcquisitionHelpers__AllocRegistryString
                    ((HKEY__ *)this_01,local_98,(ushort *)L"FilenameTemplate",
                     (ushort *)(&PTR_u___MyPicturesFol_1800a62e0)[lVar9 * 7],
                     (String *)&self->field_0x18);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  pHVar7 = (HKEY__ *)&self->field_0x20;
  if (*(int *)&self->field_0x488 == 0) {
    ATL__CSimpleStringT__unsigned_short_0__operator_assign
              ((CSimpleStringT__unsigned_short_0 *)pHVar7,
               (CSimpleStringT__unsigned_short_0 *)&self->field_0x18);
  }
  else {
    lVar2 = AcquisitionHelpers__AllocRegistryString
                      (pHVar7,local_98,(ushort *)L"VideoFilenameTemplate",
                       (ushort *)(&PTR_u___MyPicturesFol_1800a62e8)[lVar9 * 7],(String *)pHVar7);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar2);
    }
  }
  puVar1 = &self->field_0x10;
  AcquisitionHelpers__GetRegistryDWORD
            (pHVar7,local_98,(ushort *)L"AcquisitionFlags",*(ulong *)(&DAT_1800a62d0 + lVar9 * 0x38)
             ,(ulong *)puVar1);
  *(uint *)puVar1 = *(uint *)puVar1 | 0x80;
  *(undefined4 *)&self->field_0x480 = *(undefined4 *)(&DAT_1800a62d4 + lVar9 * 0x38);
  local_res10[0] = 0;
  AcquisitionHelpers__GetRegistryDWORD(pHVar7,local_98,(ushort *)L"UseCustomTemplate",0,local_res10)
  ;
  *(bool *)&self->field_0x40 = local_res10[0] != 0;
  lVar2 = AcquisitionHelpers__AllocRegistryString
                    (pHVar7,local_98,(ushort *)L"CustomFilenameTemplate",(ushort *)L"",
                     (String *)&self->field_0x28);
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  *(undefined4 *)((longlong)&self->field_0x480 + 4) = *(undefined4 *)(&DAT_1800a62d8 + lVar9 * 0x38)
  ;
  AcquisitionHelpers__GetRegistryDWORD
            (pHVar7,local_98,(ushort *)L"FolderTemplateId",*(ulong *)(&DAT_1800a62f0 + lVar9 * 0x38)
             ,(ulong *)((longlong)&self->field_0x40 + 4));
  AcquisitionHelpers__GetRegistryDWORD
            (pHVar7,local_98,(ushort *)L"FileTemplateId",*(ulong *)(&DAT_1800a62f4 + lVar9 * 0x38),
             (ulong *)&self->field_0x48);
  pHVar7 = (HKEY__ *)&self->field_0x8;
  GetSystemTimeAsFileTime((LPFILETIME)pHVar7);
  puVar1 = &self->field_0x38;
  AcquisitionHelpers__GetRegistryDWORD
            (pHVar7,local_98,(ushort *)L"SequencePaddingWidth",3,(ulong *)puVar1);
  uVar3 = *(uint *)puVar1;
  if (10 < uVar3) {
    uVar3 = 10;
  }
  *(uint *)puVar1 = uVar3;
  GhidraArrFill((void *)&(local_70.pad_0x0), (undefined8)0x0, 8);
  local_70.field_0x8 = 0;
  local_70.field_0x10 = 0;
  lVar2 = ATL__CRegKey__Open(&local_70,(HKEY__ *)0xffffffff80000001,local_98,0x2001f);
  puVar1 = &self->field_0x50;
  if ((lVar2 != 0) ||
     (lVar2 = DestinationFolder__ReadFromRegistry
                        ((DestinationFolder *)puVar1,(RegKey *)&local_70,(ushort *)L"RootDirectory")
     , lVar2 < 0)) {
    iVar8 = 0xe;
    if (param_1 != 3) {
      iVar8 = 0x27;
    }
    lVar2 = DestinationFolder__InitializeFromCsidl((DestinationFolder *)puVar1,iVar8);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar2);
    }
  }
  ATL__CRegKey__Close(&local_70);
  this_00 = &self->field_0x268;
  this_02 = (CRegKey *)this_00;
  DestinationFolder__operator_assign((DestinationFolder *)this_00,(DestinationFolder *)puVar1);
  if (*(int *)&self->field_0x488 != 0) {
    GhidraArrFill((void *)&(local_70.pad_0x0), (undefined8)0x0, 8);
    local_70.field_0x8 = 0;
    local_70.field_0x10 = 0;
    lVar2 = ATL__CRegKey__Open(&local_70,(HKEY__ *)0xffffffff80000001,local_98,0x2001f);
    if ((lVar2 != 0) ||
       (lVar2 = DestinationFolder__ReadFromRegistry
                          ((DestinationFolder *)this_00,(RegKey *)&local_70,
                           (ushort *)L"VideoRootDirectory"), lVar2 < 0)) {
      iVar8 = 0xe;
      if (param_1 != 3) {
        iVar8 = 0x27;
      }
      lVar2 = DestinationFolder__InitializeFromCsidl((DestinationFolder *)this_00,iVar8);
      if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(lVar2);
      }
    }
    this_02 = &local_70;
    ATL__CRegKey__Close(this_02);
  }
  local_res20[0] = 0;
  lVar2 = AcquisitionHelpers__GetRegistryDWORD
                    ((HKEY__ *)this_02,local_98,(ushort *)L"ZeroPad",1,local_res20);
  *(uint *)((longlong)&self->field_0x38 + 4) = (uint)(local_res20[0] != 0);
  local_res8[0] = 1;
  GhidraArrFill((void *)&(local_58.pad_0x0), (undefined8)0x0, 8);
  local_58.field_0x8 = 0;
  local_58.field_0x10 = 0;
  lVar4 = ATL__CRegKey__Open(&local_58,(HKEY__ *)0xffffffff80000001,local_98,0x20019);
  if (lVar4 == 0) {
    ATL__CRegKey__QueryDWORDValue(&local_58,(ushort *)L"SkipWmpSyncFolders",local_res8);
  }
  *(uint *)((longlong)&self->field_0x488 + 4) = (uint)(local_res8[0] != 0);
  ATL__CRegKey__Close(&local_58);
  ATL__CStringData__Release((CStringData *)(local_98 + -0xc));
  return lVar2;
}

// ==========================================================================
// TransferSettings__RestoreUserInterfaceDefaults
// Address: 1800609a8   Size: 185 bytes
// Mangled: ?RestoreUserInterfaceDefaults@TransferSettings@@QEAAJW4tagPhotoAcquireDeviceType@@@Z
// ==========================================================================
/* public: long __cdecl TransferSettings__RestoreUserInterfaceDefaults(enum
   tagPhotoAcquireDeviceType) __ptr64 */

long __thiscall
TransferSettings__RestoreUserInterfaceDefaults
          (TransferSettings *self,tagPhotoAcquireDeviceType param_1)

{
  long lVar1;
  longlong lVar2;
  int iVar3;
  
  if (4 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  lVar2 = (longlong)(int)param_1 * 0x38;
  *(undefined4 *)&self->field_0x10 = *(undefined4 *)(&DAT_1800a62d0 + lVar2);
  *(undefined4 *)&self->field_0x480 = *(undefined4 *)(&DAT_1800a62d4 + lVar2);
  *(undefined1 *)&self->field_0x40 = 0;
  *(undefined4 *)((longlong)&self->field_0x40 + 4) = *(undefined4 *)(&DAT_1800a62f0 + lVar2);
  *(undefined4 *)&self->field_0x48 = *(undefined4 *)(&DAT_1800a62f4 + lVar2);
  *(undefined4 *)((longlong)&self->field_0x480 + 4) = *(undefined4 *)(&DAT_1800a62d8 + lVar2);
  iVar3 = 0xe;
  if (param_1 != 3) {
    iVar3 = 0x27;
  }
  lVar1 = DestinationFolder__InitializeFromCsidl((DestinationFolder *)&self->field_0x50,iVar3);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  lVar1 = DestinationFolder__InitializeFromCsidl((DestinationFolder *)&self->field_0x268,iVar3);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar1);
  }
  return 0;
}

// ==========================================================================
// TransferSettings__Save
// Address: 180060a7c   Size: 642 bytes
// Mangled: ?Save@TransferSettings@@QEAAJW4tagPhotoAcquireDeviceType@@PEBG@Z
// ==========================================================================
/* public: long __cdecl TransferSettings__Save(enum tagPhotoAcquireDeviceType,unsigned short const *
   __ptr64) __ptr64 */

long __thiscall
TransferSettings__Save(TransferSettings *self,tagPhotoAcquireDeviceType param_1,ushort *param_2)

{
  undefined8 hKey;
  uint uVar1;
  long lVar2;
  ushort *puVar3;
  CSimpleStringT__unsigned_short_0 *pCVar4;
  ulong in_R9D;
  undefined4 in_register_0000008c;
  ushort *local_res20;
  ulong in_stack_ffffffffffffff98;
  _SECURITY_ATTRIBUTES *in_stack_ffffffffffffffa8;
  ulong *in_stack_ffffffffffffffb0;
  longlong local_48;
  longlong local_40 [3];
  CRegKey local_28;
  
  if (4 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if ((param_2 == (ushort *)0x0) || (*param_2 == 0)) {
    param_2 = (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition";
  }
  Base__String__String((String *)&local_res20,param_2);
  puVar3 = (ushort *)Base__String__String((String *)local_40,(ushort *)L"\\");
  pCVar4 = (CSimpleStringT__unsigned_short_0 *)
           ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                           *)&local_48,puVar3);
  Base__String__operator_plus_assign((String *)&local_res20,pCVar4);
  ATL__CStringData__Release((CStringData *)(local_48 + -0x18));
  ATL__CStringData__Release((CStringData *)(local_40[0] + -0x18));
  GhidraArrFill((void *)&(local_28.pad_0x0), (undefined8)0x0, 8);
  local_28.field_0x8 = 0;
  local_28.field_0x10 = 0;
  uVar1 = ATL__CRegKey__Create
                    (&local_28,(HKEY__ *)0xffffffff80000001,local_res20,
                     (ushort *)CONCAT44(in_register_0000008c,in_R9D),in_stack_ffffffffffffff98,
                     0x2001f,in_stack_ffffffffffffffa8,in_stack_ffffffffffffffb0);
  if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(uVar1 & 0xffff | 0x80070000);
  }
  uVar1 = ATL__CRegKey__SetStringValue
                    (&local_28,(ushort *)L"FilenameTemplate",(ushort *)self->field_0x18,in_R9D);
  if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(uVar1 & 0xffff | 0x80070000);
  }
  uVar1 = ATL__CRegKey__SetStringValue
                    (&local_28,(ushort *)L"VideoFilenameTemplate",(ushort *)self->field_0x20,in_R9D)
  ;
  if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(uVar1 & 0xffff | 0x80070000);
  }
  uVar1 = ATL__CRegKey__SetDWORDValue
                    (&local_28,(ushort *)L"AcquisitionFlags",*(ulong *)&self->field_0x10);
  if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(uVar1 & 0xffff | 0x80070000);
  }
  uVar1 = ATL__CRegKey__SetDWORDValue
                    (&local_28,(ushort *)L"FolderTemplateId",
                     *(ulong *)((longlong)&self->field_0x40 + 4));
  if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(uVar1 & 0xffff | 0x80070000);
  }
  uVar1 = ATL__CRegKey__SetDWORDValue
                    (&local_28,(ushort *)L"FileTemplateId",*(ulong *)&self->field_0x48);
  hKey = local_28.pad_0x0;
  if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(uVar1 & 0xffff | 0x80070000);
  }
  lVar2 = DestinationFolder__WriteToRegistry
                    ((DestinationFolder *)&self->field_0x50,(HKEY__ *)local_28.pad_0x0,
                     (ushort *)L"RootDirectory");
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  lVar2 = DestinationFolder__WriteToRegistry
                    ((DestinationFolder *)&self->field_0x268,(HKEY__ *)hKey,
                     (ushort *)L"VideoRootDirectory");
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar2);
  }
  RegDeleteValueW((HKEY)hKey,L"UseCustomTemplate");
  if (*(char *)&self->field_0x40 != '\0') {
    uVar1 = ATL__CRegKey__SetDWORDValue
                      (&local_28,(ushort *)L"UseCustomTemplate",(uint)*(byte *)&self->field_0x40);
    if (uVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(uVar1 & 0xffff | 0x80070000);
    }
  }
  ATL__CRegKey__Close(&local_28);
  ATL__CStringData__Release((CStringData *)(local_res20 + -0xc));
  return 0;
}

// ==========================================================================
// TransferSettings__SetFilenameTemplate
// Address: 180060d40   Size: 28 bytes
// Mangled: ?SetFilenameTemplate@TransferSettings@@QEAAJPEBG@Z
// ==========================================================================
/* public: long __cdecl TransferSettings__SetFilenameTemplate(unsigned short const * __ptr64)
   __ptr64 */

long __thiscall TransferSettings__SetFilenameTemplate(TransferSettings *self,ushort *param_1)

{
  Base__String__operator_assign((String *)&self->field_0x18,param_1);
  return 0;
}

// ==========================================================================
// TransferSettings__SetSequencePaddingWidth
// Address: 180060d68   Size: 17 bytes
// Mangled: ?SetSequencePaddingWidth@TransferSettings@@QEAAJK@Z
// ==========================================================================
/* public: long __cdecl TransferSettings__SetSequencePaddingWidth(unsigned long) __ptr64 */

long __thiscall TransferSettings__SetSequencePaddingWidth(TransferSettings *self,ulong param_1)

{
  if (param_1 < 0xb) {
    *(ulong *)&self->field_0x38 = param_1;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// TransferSettings__SetVideoFilenameTemplate
// Address: 180060d84   Size: 28 bytes
// Mangled: ?SetVideoFilenameTemplate@TransferSettings@@QEAAJPEBG@Z
// ==========================================================================
/* public: long __cdecl TransferSettings__SetVideoFilenameTemplate(unsigned short const * __ptr64)
   __ptr64 */

long __thiscall TransferSettings__SetVideoFilenameTemplate(TransferSettings *self,ushort *param_1)

{
  Base__String__operator_assign((String *)&self->field_0x20,param_1);
  return 0;
}

