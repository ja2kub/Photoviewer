// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TransferSettings
#include "../compat.h"

// ==========================================================================
// TransferSettings
// Address: 10062cf0   Size: 129 bytes
// Mangled: ??0TransferSettings@@QAE@XZ
// ==========================================================================
/* public: __thiscall TransferSettings_TransferSettings(void) */

TransferSettings * __thiscall TransferSettings_TransferSettings(TransferSettings *self)

{
  int extraout_ECX;
  int extraout_ECX_00;
  
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  Base_String_String((String *)&self->field_0x10);
  Base_String_String((String *)((int)&self->field_0x10 + 4));
  Base_String_String((String *)&self->field_0x18);
  Base_String_String((String *)((int)&self->field_0x18 + 4));
  *(undefined4 *)&self->field_0x20 = 3;
  *(undefined1 *)&self->field_0x28 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 1;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  DestinationFolder_DestinationFolder
            ((DestinationFolder *)((int)&self->field_0x30 + 4),extraout_ECX);
  DestinationFolder_DestinationFolder((DestinationFolder *)&self->field_0x248,extraout_ECX_00);
  *(undefined4 *)(self->pad_0x250 + 0x20c) = 0;
  *(undefined4 *)&self->field_0x460 = 1;
  *(undefined4 *)((int)&self->field_0x460 + 4) = 0;
  *(undefined4 *)&self->field_0x468 = 1;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  return self;
}

// ==========================================================================
// TransferSettings__GhidraQ_vector_deleting_destructor
// Address: 10062d80   Size: 39 bytes
// Mangled: ??_ETransferSettings@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall TransferSettings__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall__TransferSettings___vector_deleting_destructor_(TransferSettings *self,uint param_1)

{
  dtor_TransferSettings(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x46c);
  }
  return self;
}

// ==========================================================================
// TransferSettings__dtor_TransferSettings
// Address: 10062db0   Size: 70 bytes
// Mangled: ??1TransferSettings@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall TransferSettings__dtor_TransferSettings(void) */

void __thiscall TransferSettings__dtor_TransferSettings(TransferSettings *self)

{
  int iVar1;
  
  iVar1 = *(int *)((int)&self->field_0x18 + 4);
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(undefined ***)&self->field_0x248 = &_vftable_;
  *(undefined ***)((int)&self->field_0x30 + 4) = &_vftable_;
  ATL_CStringData_Release((CStringData *)(iVar1 + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x18 + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)((int)&self->field_0x10 + 4) + -0x10));
  ATL_CStringData_Release((CStringData *)(*(int *)&self->field_0x10 + -0x10));
  return;
}

// ==========================================================================
// Initialize
// Address: 10062dfc   Size: 842 bytes
// Mangled: ?Initialize@TransferSettings@@QAEJW4tagPhotoAcquireDeviceType@@PBGK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: long __thiscall TransferSettings_Initialize(enum tagPhotoAcquireDeviceType,unsigned
   short const *,unsigned long) */

long __thiscall
TransferSettings_Initialize
          (TransferSettings *self,tagPhotoAcquireDeviceType param_1,ushort *param_2,ulong param_3)

{
  CSimpleStringT_unsigned_short_0 *this_00;
  uint *puVar1;
  undefined8 *puVar2;
  DestinationFolder *this_01;
  CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *pCVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  long lVar7;
  ushort *in_stack_ffffffa8;
  String *in_stack_ffffffac;
  undefined1 local_3c [12];
  int local_30;
  int local_2c;
  ulong local_28;
  int local_24;
  CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *local_20;
  int local_1c;
  ushort *local_18 [4];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x38;
  local_8 = 0;
  uStack_7 = 0;
  *(ulong *)((int)&self->field_0x460 + 4) = param_3 & 1;
  if (param_1 < 5) {
    if ((param_2 == (ushort *)0x0) || (*param_2 == 0)) {
      param_2 = (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition";
    }
    Base_String_String((String *)local_18,param_2);
    local_8 = 1;
    local_20 = (CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                *)(&PTR_u_Camera_10003c18)[param_1 * 10];
    Base_String_String((String *)&local_30,(ushort *)L"\\");
    local_8 = 2;
    puVar4 = (undefined4 *)ATL_operator(local_20,in_stack_ffffffa8);
    local_8 = 3;
    ATL__CSimpleStringT_unsigned_short_0__Append
              ((CSimpleStringT_unsigned_short_0 *)local_18,(ushort *)*puVar4,
               *(int *)((ushort *)*puVar4 + -6));
    ATL_CStringData_Release((CStringData *)(local_2c + -0x10));
    local_8 = 1;
    ATL_CStringData_Release((CStringData *)(local_30 + -0x10));
    lVar7 = AcquisitionHelpers_AllocRegistryString
                      ((HKEY__ *)L"FilenameTemplate",
                       (ushort *)(&PTR_u___MyPicturesFol_10003c28)[param_1 * 10],
                       (ushort *)&self->field_0x10,in_stack_ffffffa8,in_stack_ffffffac);
    if (-1 < lVar7) {
      this_00 = (CSimpleStringT_unsigned_short_0 *)((int)&self->field_0x10 + 4);
      if (*(int *)((int)&self->field_0x460 + 4) == 0) {
        ATL__CSimpleStringT_unsigned_short_0__operator_assign(this_00,(CSimpleStringT_unsigned_short_0 *)&self->field_0x10);
      }
      else {
        lVar7 = AcquisitionHelpers_AllocRegistryString
                          ((HKEY__ *)L"VideoFilenameTemplate",
                           (ushort *)(&PTR_u___MyPicturesFol_10003c2c)[param_1 * 10],
                           (ushort *)this_00,in_stack_ffffffa8,in_stack_ffffffac);
        if (lVar7 < 0) goto LAB_10062e28;
      }
      local_20 = (CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                  *)(param_1 * 0x28);
      puVar1 = (uint *)((int)&self->field_0x8 + 4);
      AcquisitionHelpers_GetRegistryDWORD
                ((HKEY__ *)L"AcquisitionFlags",*(ushort **)(&DAT_10003c1c + param_1 * 0x28),
                 (ushort *)puVar1,(ulong)in_stack_ffffffa8,(ulong *)in_stack_ffffffac);
      *puVar1 = *puVar1 | 0x80;
      local_1c = 0;
      *(undefined4 *)(self->pad_0x250 + 0x20c) = *(undefined4 *)(&DAT_10003c20 + param_1 * 0x28);
      AcquisitionHelpers_GetRegistryDWORD
                ((HKEY__ *)L"UseCustomTemplate",(ushort *)0x0,(ushort *)&local_1c,
                 (ulong)in_stack_ffffffa8,(ulong *)in_stack_ffffffac);
      *(bool *)&self->field_0x28 = local_1c != 0;
      lVar7 = AcquisitionHelpers_AllocRegistryString
                        ((HKEY__ *)L"CustomFilenameTemplate",(ushort *)L"",
                         (ushort *)&self->field_0x18,in_stack_ffffffa8,in_stack_ffffffac);
      pCVar3 = local_20;
      if (-1 < lVar7) {
        *(undefined4 *)&self->field_0x460 = *(undefined4 *)(local_20 + 0x10003c24);
        AcquisitionHelpers_GetRegistryDWORD
                  ((HKEY__ *)L"FolderTemplateId",*(ushort **)(local_20 + 0x10003c30),
                   (ushort *)((int)&self->field_0x28 + 4),(ulong)in_stack_ffffffa8,
                   (ulong *)in_stack_ffffffac);
        AcquisitionHelpers_GetRegistryDWORD
                  ((HKEY__ *)L"FileTemplateId",*(ushort **)(pCVar3 + 0x10003c34),
                   (ushort *)&self->field_0x30,(ulong)in_stack_ffffffa8,(ulong *)in_stack_ffffffac);
        GetSystemTimeAsFileTime((LPFILETIME)(self->pad_0x0 + 4));
        puVar2 = &self->field_0x20;
        AcquisitionHelpers_GetRegistryDWORD
                  ((HKEY__ *)L"SequencePaddingWidth",(ushort *)0x3,(ushort *)puVar2,
                   (ulong)in_stack_ffffffa8,(ulong *)in_stack_ffffffac);
        uVar5 = *(uint *)puVar2;
        if (10 < *(uint *)puVar2) {
          uVar5 = 10;
        }
        *(uint *)puVar2 = uVar5;
        GhidraSub(&(local_3c), 0, 4) = (HKEY)0x0;
        GhidraSub(&(local_3c), 4, 4) = 0;
        GhidraSub(&(local_3c), 8, 4) = 0;
        local_8 = 4;
        lVar7 = ATL_CRegKey_Open((CRegKey *)local_3c,(HKEY__ *)0x80000001,local_18[0],0x2001f);
        this_01 = (DestinationFolder *)((int)&self->field_0x30 + 4);
        if ((lVar7 != 0) ||
           (lVar7 = DestinationFolder_ReadFromRegistry
                              (this_01,(RegKey *)local_3c,(ushort *)L"RootDirectory"), lVar7 < 0)) {
          iVar6 = 0x27;
          if (param_1 == 3) {
            iVar6 = 0xe;
          }
          lVar7 = DestinationFolder_InitializeFromCsidl(this_01,iVar6);
          if (lVar7 < 0) goto LAB_10062e28;
        }
        local_8 = 1;
        if ((HKEY)GhidraSub(&(local_3c), 0, 4) != (HKEY)0x0) {
          RegCloseKey((HKEY)GhidraSub(&(local_3c), 0, 4));
        }
        DestinationFolder_operator((DestinationFolder *)&self->field_0x248,this_01);
        if (*(int *)((int)&self->field_0x460 + 4) != 0) {
          GhidraSub(&(local_3c), 0, 4) = (HKEY)0x0;
          GhidraSub(&(local_3c), 4, 4) = 0;
          GhidraSub(&(local_3c), 8, 4) = 0;
          local_8 = 5;
          lVar7 = ATL_CRegKey_Open((CRegKey *)local_3c,(HKEY__ *)0x80000001,local_18[0],0x2001f);
          if ((lVar7 != 0) ||
             (lVar7 = DestinationFolder_ReadFromRegistry
                                ((DestinationFolder *)&self->field_0x248,(RegKey *)local_3c,
                                 (ushort *)L"VideoRootDirectory"), lVar7 < 0)) {
            iVar6 = 0x27;
            if (param_1 == 3) {
              iVar6 = 0xe;
            }
            lVar7 = DestinationFolder_InitializeFromCsidl
                              ((DestinationFolder *)&self->field_0x248,iVar6);
            if (lVar7 < 0) goto LAB_10062e28;
          }
          if ((HKEY)GhidraSub(&(local_3c), 0, 4) != (HKEY)0x0) {
            RegCloseKey((HKEY)GhidraSub(&(local_3c), 0, 4));
          }
        }
        local_24 = 0;
        AcquisitionHelpers_GetRegistryDWORD
                  ((HKEY__ *)L"ZeroPad",(ushort *)0x1,(ushort *)&local_24,(ulong)in_stack_ffffffa8,
                   (ulong *)in_stack_ffffffac);
        local_28 = 1;
        GhidraSub(&(local_3c), 0, 4) = (HKEY)0x0;
        *(uint *)((int)&self->field_0x20 + 4) = (uint)(local_24 != 0);
        GhidraSub(&(local_3c), 4, 4) = 0;
        GhidraSub(&(local_3c), 8, 4) = 0;
        lVar7 = ATL_CRegKey_Open((CRegKey *)local_3c,(HKEY__ *)0x80000001,local_18[0],0x20019);
        if (lVar7 == 0) {
          ATL_CRegKey_QueryDWORDValue
                    ((CRegKey *)local_3c,(ushort *)L"SkipWmpSyncFolders",&local_28);
        }
        *(uint *)&self->field_0x468 = (uint)(local_28 != 0);
        if ((HKEY)GhidraSub(&(local_3c), 0, 4) != (HKEY)0x0) {
          RegCloseKey((HKEY)GhidraSub(&(local_3c), 0, 4));
        }
        ATL_CStringData_Release((CStringData *)(local_18[0] + -8));
        lVar7 = FUN_1006315e();
        return lVar7;
      }
    }
  }
  else {
    lVar7 = -0x7ff8ffa9;
  }
LAB_10062e28:
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar7);
}

// ==========================================================================
// TransferSettings__RestoreUserInterfaceDefaults
// Address: 1006316e   Size: 151 bytes
// Mangled: ?RestoreUserInterfaceDefaults@TransferSettings@@QAEJW4tagPhotoAcquireDeviceType@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall TransferSettings_RestoreUserInterfaceDefaults(enum__tagPhotoAcquireDeviceType) */

long __thiscall
TransferSettings_RestoreUserInterfaceDefaults
          (TransferSettings *self,tagPhotoAcquireDeviceType param_1)

{
  int iVar1;
  long lVar2;
  
  if (param_1 < 5) {
    iVar1 = param_1 * 0x28;
    *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)(&DAT_10003c1c + iVar1);
    *(undefined4 *)(self->pad_0x250 + 0x20c) = *(undefined4 *)(&DAT_10003c20 + iVar1);
    *(undefined1 *)&self->field_0x28 = 0;
    *(undefined4 *)((int)&self->field_0x28 + 4) = *(undefined4 *)(&DAT_10003c30 + iVar1);
    *(undefined4 *)&self->field_0x30 = *(undefined4 *)(&DAT_10003c34 + iVar1);
    *(undefined4 *)&self->field_0x460 = *(undefined4 *)(&DAT_10003c24 + iVar1);
    iVar1 = 0x27;
    if (param_1 == 3) {
      iVar1 = 0xe;
    }
    lVar2 = DestinationFolder_InitializeFromCsidl
                      ((DestinationFolder *)((int)&self->field_0x30 + 4),iVar1);
    if ((-1 < lVar2) &&
       (lVar2 = DestinationFolder_InitializeFromCsidl
                          ((DestinationFolder *)&self->field_0x248,iVar1), -1 < lVar2)) {
      return 0;
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// TransferSettings__Save
// Address: 10063228   Size: 468 bytes
// Mangled: ?Save@TransferSettings@@QAEJW4tagPhotoAcquireDeviceType@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: long __thiscall TransferSettings_Save(enum tagPhotoAcquireDeviceType,unsigned short
   const *) */

long __thiscall__TransferSettings_Save(TransferSettings *self,tagPhotoAcquireDeviceType param_1,ushort *param_2)

{
  CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
  *pCVar1;
  HKEY hKey;
  undefined4 *puVar2;
  long lVar3;
  ushort *extraout_ECX;
  ulong extraout_ECX_00;
  ulong extraout_ECX_01;
  uint uVar4;
  ushort *in_stack_ffffffb8;
  HKEY local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  ushort *local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x28;
  local_8 = 0;
  if (param_1 < 5) {
    if ((param_2 == (ushort *)0x0) || (*param_2 == 0)) {
      param_2 = (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition";
    }
    Base_String_String((String *)local_18,param_2);
    GhidraSub(&(local_8), 0, 1) = 1;
    pCVar1 = (CStringT_unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
              *)(&PTR_u_Camera_10003c18)[param_1 * 10];
    Base_String_String((String *)&local_20,(ushort *)L"\\");
    GhidraSub(&(local_8), 0, 1) = 2;
    puVar2 = (undefined4 *)ATL_operator(pCVar1,in_stack_ffffffb8);
    GhidraSub(&(local_8), 0, 1) = 3;
    ATL__CSimpleStringT_unsigned_short_0__Append
              ((CSimpleStringT_unsigned_short_0 *)local_18,(ushort *)*puVar2,
               *(int *)((ushort *)*puVar2 + -6));
    ATL_CStringData_Release((CStringData *)(local_1c + -0x10));
    ATL_CStringData_Release((CStringData *)(local_20 - 0x10));
    local_2c = (HKEY)0x0;
    local_28 = 0;
    local_24 = 0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
    uVar4 = ATL_CRegKey_Create
                      ((CRegKey *)&local_2c,(HKEY__ *)0x80000001,local_18[0],extraout_ECX,
                       (ulong)extraout_ECX,0x2001f,(_SECURITY_ATTRIBUTES *)extraout_ECX,
                       (ulong *)extraout_ECX);
    if ((uVar4 == 0) &&
       (uVar4 = ATL_CRegKey_SetStringValue
                          ((CRegKey *)&local_2c,(ushort *)L"FilenameTemplate",
                           *(ushort **)&self->field_0x10,extraout_ECX_00), uVar4 == 0)) {
      uVar4 = ATL_CRegKey_SetStringValue
                        ((CRegKey *)&local_2c,(ushort *)L"VideoFilenameTemplate",
                         *(ushort **)((int)&self->field_0x10 + 4),extraout_ECX_01);
      hKey = local_2c;
      if (uVar4 == 0) {
        local_20 = *(uint *)((int)&self->field_0x8 + 4);
        uVar4 = RegSetValueExW(local_2c,L"AcquisitionFlags",0,4,(BYTE *)&local_20,4);
        if (uVar4 == 0) {
          local_20 = *(uint *)((int)&self->field_0x28 + 4);
          uVar4 = RegSetValueExW(hKey,L"FolderTemplateId",0,4,(BYTE *)&local_20,4);
          if (uVar4 == 0) {
            local_20 = *(uint *)&self->field_0x30;
            uVar4 = RegSetValueExW(hKey,L"FileTemplateId",0,4,(BYTE *)&local_20,4);
            if (uVar4 == 0) {
              uVar4 = DestinationFolder_WriteToRegistry
                                ((DestinationFolder *)((int)&self->field_0x30 + 4),hKey,
                                 (ushort *)L"RootDirectory");
              if (((int)uVar4 < 0) ||
                 (uVar4 = DestinationFolder_WriteToRegistry
                                    ((DestinationFolder *)&self->field_0x248,hKey,
                                     (ushort *)L"VideoRootDirectory"), (int)uVar4 < 0))
              goto LAB_10063248;
              RegDeleteValueW(hKey,L"UseCustomTemplate");
              if (*(byte *)&self->field_0x28 == 0) {
LAB_100633e4:
                if (hKey != (HKEY)0x0) {
                  RegCloseKey(hKey);
                }
                ATL_CStringData_Release((CStringData *)(local_18[0] + -8));
                lVar3 = FUN_10063414();
                return lVar3;
              }
              local_20 = (uint)*(byte *)&self->field_0x28;
              uVar4 = RegSetValueExW(hKey,L"UseCustomTemplate",0,4,(BYTE *)&local_20,4);
              if (uVar4 == 0) goto LAB_100633e4;
            }
          }
        }
      }
    }
    uVar4 = uVar4 & 0xffff | 0x80070000;
  }
  else {
    uVar4 = 0x80070057;
  }
LAB_10063248:
                    /* WARNING: Subroutine does not return */
  Base__Throw(uVar4);
}

// ==========================================================================
// TransferSettings__SetFilenameTemplate
// Address: 10063424   Size: 63 bytes
// Mangled: ?SetFilenameTemplate@TransferSettings@@QAEJPBG@Z
// ==========================================================================
/* public: long __thiscall TransferSettings_SetFilenameTemplate(unsigned short const *) */

long __thiscall TransferSettings_SetFilenameTemplate(TransferSettings *self,ushort *param_1)

{
  long lVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10093592;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Base_String_operator((String *)&self->field_0x10,param_1);
  lVar1 = FUN_1006347b();
  return lVar1;
}

// ==========================================================================
// TransferSettings__SetVideoFilenameTemplate
// Address: 1006349a   Size: 63 bytes
// Mangled: ?SetVideoFilenameTemplate@TransferSettings@@QAEJPBG@Z
// ==========================================================================
/* public: long __thiscall TransferSettings_SetVideoFilenameTemplate(unsigned short const *) */

long __thiscall TransferSettings_SetVideoFilenameTemplate(TransferSettings *self,ushort *param_1)

{
  long lVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100935b5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Base_String_operator((String *)((int)&self->field_0x10 + 4),param_1);
  lVar1 = FUN_100634f1();
  return lVar1;
}

