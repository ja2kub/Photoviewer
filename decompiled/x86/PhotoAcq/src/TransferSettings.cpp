// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: TransferSettings
#include "../types.h"

// ==========================================================================
// TransferSettings::TransferSettings
// Address: 10062cf0   Size: 129 bytes
// Mangled: ??0TransferSettings@@QAE@XZ
// ==========================================================================
/* public: __thiscall TransferSettings::TransferSettings(void) */

TransferSettings * __thiscall TransferSettings::TransferSettings(TransferSettings *this)

{
  int extraout_ECX;
  int extraout_ECX_00;
  
  *(undefined ***)this->pad_0x0 = &_vftable_;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  Base::String::String((String *)&this->field_0x10);
  Base::String::String((String *)((int)&this->field_0x10 + 4));
  Base::String::String((String *)&this->field_0x18);
  Base::String::String((String *)((int)&this->field_0x18 + 4));
  *(undefined4 *)&this->field_0x20 = 3;
  *(undefined1 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x20 + 4) = 1;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  *(undefined4 *)&this->field_0x30 = 0;
  DestinationFolder::DestinationFolder
            ((DestinationFolder *)((int)&this->field_0x30 + 4),extraout_ECX);
  DestinationFolder::DestinationFolder((DestinationFolder *)&this->field_0x248,extraout_ECX_00);
  *(undefined4 *)(this->pad_0x250 + 0x20c) = 0;
  *(undefined4 *)&this->field_0x460 = 1;
  *(undefined4 *)((int)&this->field_0x460 + 4) = 0;
  *(undefined4 *)&this->field_0x468 = 1;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  return this;
}

// ==========================================================================
// TransferSettings::`vector_deleting_destructor'
// Address: 10062d80   Size: 39 bytes
// Mangled: ??_ETransferSettings@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall TransferSettings::`vector deleting destructor'(unsigned int) */

void * __thiscall
TransferSettings::_vector_deleting_destructor_(TransferSettings *this,uint param_1)

{
  ~TransferSettings(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x46c);
  }
  return this;
}

// ==========================================================================
// TransferSettings::~TransferSettings
// Address: 10062db0   Size: 70 bytes
// Mangled: ??1TransferSettings@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall TransferSettings::~TransferSettings(void) */

void __thiscall TransferSettings::~TransferSettings(TransferSettings *this)

{
  int iVar1;
  
  iVar1 = *(int *)((int)&this->field_0x18 + 4);
  *(undefined ***)this->pad_0x0 = &_vftable_;
  *(undefined ***)&this->field_0x248 = &DestinationFolder::_vftable_;
  *(undefined ***)((int)&this->field_0x30 + 4) = &DestinationFolder::_vftable_;
  ATL::CStringData::Release((CStringData *)(iVar1 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x18 + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)((int)&this->field_0x10 + 4) + -0x10));
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x10 + -0x10));
  return;
}

// ==========================================================================
// TransferSettings::Initialize
// Address: 10062dfc   Size: 842 bytes
// Mangled: ?Initialize@TransferSettings@@QAEJW4tagPhotoAcquireDeviceType@@PBGK@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: long __thiscall TransferSettings::Initialize(enum tagPhotoAcquireDeviceType,unsigned
   short const *,unsigned long) */

long __thiscall
TransferSettings::Initialize
          (TransferSettings *this,tagPhotoAcquireDeviceType param_1,ushort *param_2,ulong param_3)

{
  CSimpleStringT<unsigned_short,0> *this_00;
  uint *puVar1;
  undefined8 *puVar2;
  DestinationFolder *this_01;
  CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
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
  CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
  *local_20;
  int local_1c;
  ushort *local_18 [4];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x38;
  local_8 = 0;
  uStack_7 = 0;
  *(ulong *)((int)&this->field_0x460 + 4) = param_3 & 1;
  if (param_1 < 5) {
    if ((param_2 == (ushort *)0x0) || (*param_2 == 0)) {
      param_2 = (ushort *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Photo Acquisition";
    }
    Base::String::String((String *)local_18,param_2);
    local_8 = 1;
    local_20 = (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                *)(&PTR_u_Camera_10003c18)[param_1 * 10];
    Base::String::String((String *)&local_30,(ushort *)L"\\");
    local_8 = 2;
    puVar4 = (undefined4 *)ATL::operator+(local_20,in_stack_ffffffa8);
    local_8 = 3;
    ATL::CSimpleStringT<unsigned_short,0>::Append
              ((CSimpleStringT<unsigned_short,0> *)local_18,(ushort *)*puVar4,
               *(int *)((ushort *)*puVar4 + -6));
    ATL::CStringData::Release((CStringData *)(local_2c + -0x10));
    local_8 = 1;
    ATL::CStringData::Release((CStringData *)(local_30 + -0x10));
    lVar7 = AcquisitionHelpers::AllocRegistryString
                      ((HKEY__ *)L"FilenameTemplate",
                       (ushort *)(&PTR_u___MyPicturesFol_10003c28)[param_1 * 10],
                       (ushort *)&this->field_0x10,in_stack_ffffffa8,in_stack_ffffffac);
    if (-1 < lVar7) {
      this_00 = (CSimpleStringT<unsigned_short,0> *)((int)&this->field_0x10 + 4);
      if (*(int *)((int)&this->field_0x460 + 4) == 0) {
        ATL::CSimpleStringT<unsigned_short,0>::operator=
                  (this_00,(CSimpleStringT<unsigned_short,0> *)&this->field_0x10);
      }
      else {
        lVar7 = AcquisitionHelpers::AllocRegistryString
                          ((HKEY__ *)L"VideoFilenameTemplate",
                           (ushort *)(&PTR_u___MyPicturesFol_10003c2c)[param_1 * 10],
                           (ushort *)this_00,in_stack_ffffffa8,in_stack_ffffffac);
        if (lVar7 < 0) goto LAB_10062e28;
      }
      local_20 = (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
                  *)(param_1 * 0x28);
      puVar1 = (uint *)((int)&this->field_0x8 + 4);
      AcquisitionHelpers::GetRegistryDWORD
                ((HKEY__ *)L"AcquisitionFlags",*(ushort **)(&DAT_10003c1c + param_1 * 0x28),
                 (ushort *)puVar1,(ulong)in_stack_ffffffa8,(ulong *)in_stack_ffffffac);
      *puVar1 = *puVar1 | 0x80;
      local_1c = 0;
      *(undefined4 *)(this->pad_0x250 + 0x20c) = *(undefined4 *)(&DAT_10003c20 + param_1 * 0x28);
      AcquisitionHelpers::GetRegistryDWORD
                ((HKEY__ *)L"UseCustomTemplate",(ushort *)0x0,(ushort *)&local_1c,
                 (ulong)in_stack_ffffffa8,(ulong *)in_stack_ffffffac);
      *(bool *)&this->field_0x28 = local_1c != 0;
      lVar7 = AcquisitionHelpers::AllocRegistryString
                        ((HKEY__ *)L"CustomFilenameTemplate",(ushort *)L"",
                         (ushort *)&this->field_0x18,in_stack_ffffffa8,in_stack_ffffffac);
      pCVar3 = local_20;
      if (-1 < lVar7) {
        *(undefined4 *)&this->field_0x460 = *(undefined4 *)(local_20 + 0x10003c24);
        AcquisitionHelpers::GetRegistryDWORD
                  ((HKEY__ *)L"FolderTemplateId",*(ushort **)(local_20 + 0x10003c30),
                   (ushort *)((int)&this->field_0x28 + 4),(ulong)in_stack_ffffffa8,
                   (ulong *)in_stack_ffffffac);
        AcquisitionHelpers::GetRegistryDWORD
                  ((HKEY__ *)L"FileTemplateId",*(ushort **)(pCVar3 + 0x10003c34),
                   (ushort *)&this->field_0x30,(ulong)in_stack_ffffffa8,(ulong *)in_stack_ffffffac);
        GetSystemTimeAsFileTime((LPFILETIME)(this->pad_0x0 + 4));
        puVar2 = &this->field_0x20;
        AcquisitionHelpers::GetRegistryDWORD
                  ((HKEY__ *)L"SequencePaddingWidth",(ushort *)0x3,(ushort *)puVar2,
                   (ulong)in_stack_ffffffa8,(ulong *)in_stack_ffffffac);
        uVar5 = *(uint *)puVar2;
        if (10 < *(uint *)puVar2) {
          uVar5 = 10;
        }
        *(uint *)puVar2 = uVar5;
        local_3c._0_4_ = (HKEY)0x0;
        local_3c._4_4_ = 0;
        local_3c._8_4_ = 0;
        local_8 = 4;
        lVar7 = ATL::CRegKey::Open((CRegKey *)local_3c,(HKEY__ *)0x80000001,local_18[0],0x2001f);
        this_01 = (DestinationFolder *)((int)&this->field_0x30 + 4);
        if ((lVar7 != 0) ||
           (lVar7 = DestinationFolder::ReadFromRegistry
                              (this_01,(RegKey *)local_3c,(ushort *)L"RootDirectory"), lVar7 < 0)) {
          iVar6 = 0x27;
          if (param_1 == 3) {
            iVar6 = 0xe;
          }
          lVar7 = DestinationFolder::InitializeFromCsidl(this_01,iVar6);
          if (lVar7 < 0) goto LAB_10062e28;
        }
        local_8 = 1;
        if ((HKEY)local_3c._0_4_ != (HKEY)0x0) {
          RegCloseKey((HKEY)local_3c._0_4_);
        }
        DestinationFolder::operator=((DestinationFolder *)&this->field_0x248,this_01);
        if (*(int *)((int)&this->field_0x460 + 4) != 0) {
          local_3c._0_4_ = (HKEY)0x0;
          local_3c._4_4_ = 0;
          local_3c._8_4_ = 0;
          local_8 = 5;
          lVar7 = ATL::CRegKey::Open((CRegKey *)local_3c,(HKEY__ *)0x80000001,local_18[0],0x2001f);
          if ((lVar7 != 0) ||
             (lVar7 = DestinationFolder::ReadFromRegistry
                                ((DestinationFolder *)&this->field_0x248,(RegKey *)local_3c,
                                 (ushort *)L"VideoRootDirectory"), lVar7 < 0)) {
            iVar6 = 0x27;
            if (param_1 == 3) {
              iVar6 = 0xe;
            }
            lVar7 = DestinationFolder::InitializeFromCsidl
                              ((DestinationFolder *)&this->field_0x248,iVar6);
            if (lVar7 < 0) goto LAB_10062e28;
          }
          if ((HKEY)local_3c._0_4_ != (HKEY)0x0) {
            RegCloseKey((HKEY)local_3c._0_4_);
          }
        }
        local_24 = 0;
        AcquisitionHelpers::GetRegistryDWORD
                  ((HKEY__ *)L"ZeroPad",(ushort *)0x1,(ushort *)&local_24,(ulong)in_stack_ffffffa8,
                   (ulong *)in_stack_ffffffac);
        local_28 = 1;
        local_3c._0_4_ = (HKEY)0x0;
        *(uint *)((int)&this->field_0x20 + 4) = (uint)(local_24 != 0);
        local_3c._4_4_ = 0;
        local_3c._8_4_ = 0;
        lVar7 = ATL::CRegKey::Open((CRegKey *)local_3c,(HKEY__ *)0x80000001,local_18[0],0x20019);
        if (lVar7 == 0) {
          ATL::CRegKey::QueryDWORDValue
                    ((CRegKey *)local_3c,(ushort *)L"SkipWmpSyncFolders",&local_28);
        }
        *(uint *)&this->field_0x468 = (uint)(local_28 != 0);
        if ((HKEY)local_3c._0_4_ != (HKEY)0x0) {
          RegCloseKey((HKEY)local_3c._0_4_);
        }
        ATL::CStringData::Release((CStringData *)(local_18[0] + -8));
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
  Base::Throw(lVar7);
}

// ==========================================================================
// TransferSettings::RestoreUserInterfaceDefaults
// Address: 1006316e   Size: 151 bytes
// Mangled: ?RestoreUserInterfaceDefaults@TransferSettings@@QAEJW4tagPhotoAcquireDeviceType@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: long __thiscall TransferSettings::RestoreUserInterfaceDefaults(enum
   tagPhotoAcquireDeviceType) */

long __thiscall
TransferSettings::RestoreUserInterfaceDefaults
          (TransferSettings *this,tagPhotoAcquireDeviceType param_1)

{
  int iVar1;
  long lVar2;
  
  if (param_1 < 5) {
    iVar1 = param_1 * 0x28;
    *(undefined4 *)((int)&this->field_0x8 + 4) = *(undefined4 *)(&DAT_10003c1c + iVar1);
    *(undefined4 *)(this->pad_0x250 + 0x20c) = *(undefined4 *)(&DAT_10003c20 + iVar1);
    *(undefined1 *)&this->field_0x28 = 0;
    *(undefined4 *)((int)&this->field_0x28 + 4) = *(undefined4 *)(&DAT_10003c30 + iVar1);
    *(undefined4 *)&this->field_0x30 = *(undefined4 *)(&DAT_10003c34 + iVar1);
    *(undefined4 *)&this->field_0x460 = *(undefined4 *)(&DAT_10003c24 + iVar1);
    iVar1 = 0x27;
    if (param_1 == 3) {
      iVar1 = 0xe;
    }
    lVar2 = DestinationFolder::InitializeFromCsidl
                      ((DestinationFolder *)((int)&this->field_0x30 + 4),iVar1);
    if ((-1 < lVar2) &&
       (lVar2 = DestinationFolder::InitializeFromCsidl
                          ((DestinationFolder *)&this->field_0x248,iVar1), -1 < lVar2)) {
      return 0;
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// TransferSettings::Save
// Address: 10063228   Size: 468 bytes
// Mangled: ?Save@TransferSettings@@QAEJW4tagPhotoAcquireDeviceType@@PBG@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* public: long __thiscall TransferSettings::Save(enum tagPhotoAcquireDeviceType,unsigned short
   const *) */

long __thiscall
TransferSettings::Save(TransferSettings *this,tagPhotoAcquireDeviceType param_1,ushort *param_2)

{
  CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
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
    Base::String::String((String *)local_18,param_2);
    local_8._0_1_ = 1;
    pCVar1 = (CStringT<unsigned_short,class_StrTraitBase<unsigned_short,class_ATL::ChTraitsCRT<unsigned_short>_>_>
              *)(&PTR_u_Camera_10003c18)[param_1 * 10];
    Base::String::String((String *)&local_20,(ushort *)L"\\");
    local_8._0_1_ = 2;
    puVar2 = (undefined4 *)ATL::operator+(pCVar1,in_stack_ffffffb8);
    local_8._0_1_ = 3;
    ATL::CSimpleStringT<unsigned_short,0>::Append
              ((CSimpleStringT<unsigned_short,0> *)local_18,(ushort *)*puVar2,
               *(int *)((ushort *)*puVar2 + -6));
    ATL::CStringData::Release((CStringData *)(local_1c + -0x10));
    ATL::CStringData::Release((CStringData *)(local_20 - 0x10));
    local_2c = (HKEY)0x0;
    local_28 = 0;
    local_24 = 0;
    local_8 = CONCAT31(local_8._1_3_,4);
    uVar4 = ATL::CRegKey::Create
                      ((CRegKey *)&local_2c,(HKEY__ *)0x80000001,local_18[0],extraout_ECX,
                       (ulong)extraout_ECX,0x2001f,(_SECURITY_ATTRIBUTES *)extraout_ECX,
                       (ulong *)extraout_ECX);
    if ((uVar4 == 0) &&
       (uVar4 = ATL::CRegKey::SetStringValue
                          ((CRegKey *)&local_2c,(ushort *)L"FilenameTemplate",
                           *(ushort **)&this->field_0x10,extraout_ECX_00), uVar4 == 0)) {
      uVar4 = ATL::CRegKey::SetStringValue
                        ((CRegKey *)&local_2c,(ushort *)L"VideoFilenameTemplate",
                         *(ushort **)((int)&this->field_0x10 + 4),extraout_ECX_01);
      hKey = local_2c;
      if (uVar4 == 0) {
        local_20 = *(uint *)((int)&this->field_0x8 + 4);
        uVar4 = RegSetValueExW(local_2c,L"AcquisitionFlags",0,4,(BYTE *)&local_20,4);
        if (uVar4 == 0) {
          local_20 = *(uint *)((int)&this->field_0x28 + 4);
          uVar4 = RegSetValueExW(hKey,L"FolderTemplateId",0,4,(BYTE *)&local_20,4);
          if (uVar4 == 0) {
            local_20 = *(uint *)&this->field_0x30;
            uVar4 = RegSetValueExW(hKey,L"FileTemplateId",0,4,(BYTE *)&local_20,4);
            if (uVar4 == 0) {
              uVar4 = DestinationFolder::WriteToRegistry
                                ((DestinationFolder *)((int)&this->field_0x30 + 4),hKey,
                                 (ushort *)L"RootDirectory");
              if (((int)uVar4 < 0) ||
                 (uVar4 = DestinationFolder::WriteToRegistry
                                    ((DestinationFolder *)&this->field_0x248,hKey,
                                     (ushort *)L"VideoRootDirectory"), (int)uVar4 < 0))
              goto LAB_10063248;
              RegDeleteValueW(hKey,L"UseCustomTemplate");
              if (*(byte *)&this->field_0x28 == 0) {
LAB_100633e4:
                if (hKey != (HKEY)0x0) {
                  RegCloseKey(hKey);
                }
                ATL::CStringData::Release((CStringData *)(local_18[0] + -8));
                lVar3 = FUN_10063414();
                return lVar3;
              }
              local_20 = (uint)*(byte *)&this->field_0x28;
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
  Base::Throw(uVar4);
}

// ==========================================================================
// TransferSettings::SetFilenameTemplate
// Address: 10063424   Size: 63 bytes
// Mangled: ?SetFilenameTemplate@TransferSettings@@QAEJPBG@Z
// ==========================================================================
/* public: long __thiscall TransferSettings::SetFilenameTemplate(unsigned short const *) */

long __thiscall TransferSettings::SetFilenameTemplate(TransferSettings *this,ushort *param_1)

{
  long lVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_10093592;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Base::String::operator=((String *)&this->field_0x10,param_1);
  lVar1 = FUN_1006347b();
  return lVar1;
}

// ==========================================================================
// TransferSettings::SetVideoFilenameTemplate
// Address: 1006349a   Size: 63 bytes
// Mangled: ?SetVideoFilenameTemplate@TransferSettings@@QAEJPBG@Z
// ==========================================================================
/* public: long __thiscall TransferSettings::SetVideoFilenameTemplate(unsigned short const *) */

long __thiscall TransferSettings::SetVideoFilenameTemplate(TransferSettings *this,ushort *param_1)

{
  long lVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_100935b5;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_8 = 0;
  Base::String::operator=((String *)((int)&this->field_0x10 + 4),param_1);
  lVar1 = FUN_100634f1();
  return lVar1;
}

