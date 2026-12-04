// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: StiDeviceInformationWrapper
#include "../types.h"

// ==========================================================================
// StiDeviceInformationWrapper::LocalAllocStrDup
// Address: 10020c50   Size: 122 bytes
// Mangled: ?LocalAllocStrDup@StiDeviceInformationWrapper@@AAEJPBGPAPAG@Z
// ==========================================================================
/* private: long __thiscall StiDeviceInformationWrapper::LocalAllocStrDup(unsigned short const
   *,unsigned short * *) */

long __thiscall
StiDeviceInformationWrapper::LocalAllocStrDup
          (StiDeviceInformationWrapper *this,ushort *param_1,ushort **param_2)

{
  long lVar1;
  ushort *puVar2;
  wchar_t *pwVar3;
  uint unaff_EBX;
  uint *unaff_ESI;
  ushort *unaff_EDI;
  int local_8;
  
  local_8 = 0;
  if ((param_1 != (ushort *)0x0) &&
     (lVar1 = StringCchLengthW((ushort *)&local_8,(uint)unaff_EDI,unaff_ESI), lVar1 < 0)) {
    return -0x7fff0001;
  }
  puVar2 = LocalAlloc(0x40,(local_8 + 1) * 2);
  *param_2 = puVar2;
  if (puVar2 != (ushort *)0x0) {
    pwVar3 = L"";
    if (param_1 != (ushort *)0x0) {
      pwVar3 = (wchar_t *)param_1;
    }
    lVar1 = StringCchCopyW((ushort *)pwVar3,unaff_EBX,unaff_EDI);
    if (lVar1 < 0) {
      *param_2 = (ushort *)L"";
    }
  }
  lVar1 = -0x7ff8fff2;
  if (*param_2 != (ushort *)0x0) {
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// StiDeviceInformationWrapper::StiDeviceInformationWrapper
// Address: 10020cd0   Size: 208 bytes
// Mangled: ??0StiDeviceInformationWrapper@@QAE@PBU_STI_DEVICE_INFORMATIONW@@@Z
// ==========================================================================
/* public: __thiscall StiDeviceInformationWrapper::StiDeviceInformationWrapper(struct
   _STI_DEVICE_INFORMATIONW const *) */

StiDeviceInformationWrapper * __thiscall
StiDeviceInformationWrapper::StiDeviceInformationWrapper
          (StiDeviceInformationWrapper *this,_STI_DEVICE_INFORMATIONW *param_1)

{
  long lVar1;
  StiDeviceInformationWrapper *this_00;
  StiDeviceInformationWrapper *this_01;
  StiDeviceInformationWrapper *this_02;
  StiDeviceInformationWrapper *this_03;
  StiDeviceInformationWrapper *this_04;
  ushort *unaff_ESI;
  uint unaff_EDI;
  
  memset(this,0,0x124);
  *(undefined4 *)this->pad_0x0 = *(undefined4 *)param_1;
  *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)&this->field_0x108 = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)((int)&this->field_0x108 + 4) = *(undefined4 *)(param_1 + 0x10c);
  lVar1 = StringCchCopyW((ushort *)(param_1 + 8),unaff_EDI,unaff_ESI);
  if (-1 < lVar1) {
    lVar1 = LocalAllocStrDup(this_00,*(ushort **)(param_1 + 0x110),(ushort **)&this->field_0x110);
    if (-1 < lVar1) {
      lVar1 = LocalAllocStrDup(this_01,*(ushort **)(param_1 + 0x114),
                               (ushort **)((int)&this->field_0x110 + 4));
      if (-1 < lVar1) {
        lVar1 = LocalAllocStrDup(this_02,*(ushort **)(param_1 + 0x118),(ushort **)&this->field_0x118
                                );
        if (-1 < lVar1) {
          lVar1 = LocalAllocStrDup(this_03,*(ushort **)(param_1 + 0x11c),
                                   (ushort **)((int)&this->field_0x118 + 4));
          if (-1 < lVar1) {
            lVar1 = LocalAllocStrDup(this_04,*(ushort **)(param_1 + 0x120),
                                     (ushort **)&this->field_0x120);
            if (-1 < lVar1) {
              return this;
            }
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

// ==========================================================================
// StiDeviceInformationWrapper::~StiDeviceInformationWrapper
// Address: 10020da6   Size: 135 bytes
// Mangled: ??1StiDeviceInformationWrapper@@QAE@XZ
// ==========================================================================
/* public: __thiscall StiDeviceInformationWrapper::~StiDeviceInformationWrapper(void) */

void __thiscall
StiDeviceInformationWrapper::~StiDeviceInformationWrapper(StiDeviceInformationWrapper *this)

{
  HLOCAL pvVar1;
  
  if (*(HLOCAL *)&this->field_0x110 != (HLOCAL)0x0) {
    LocalFree(*(HLOCAL *)&this->field_0x110);
    *(undefined4 *)&this->field_0x110 = 0;
  }
  pvVar1 = *(HLOCAL *)((int)&this->field_0x110 + 4);
  if (pvVar1 != (HLOCAL)0x0) {
    LocalFree(pvVar1);
    *(undefined4 *)((int)&this->field_0x110 + 4) = 0;
  }
  if (*(HLOCAL *)&this->field_0x118 != (HLOCAL)0x0) {
    LocalFree(*(HLOCAL *)&this->field_0x118);
    *(undefined4 *)&this->field_0x118 = 0;
  }
  pvVar1 = *(HLOCAL *)((int)&this->field_0x118 + 4);
  if (pvVar1 != (HLOCAL)0x0) {
    LocalFree(pvVar1);
    *(undefined4 *)((int)&this->field_0x118 + 4) = 0;
  }
  if (*(HLOCAL *)&this->field_0x120 != (HLOCAL)0x0) {
    LocalFree(*(HLOCAL *)&this->field_0x120);
  }
  memset(this,0,0x124);
  return;
}

