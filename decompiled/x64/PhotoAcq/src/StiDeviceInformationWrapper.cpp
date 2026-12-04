// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: StiDeviceInformationWrapper
#include "../types.h"

// ==========================================================================
// StiDeviceInformationWrapper::StiDeviceInformationWrapper
// Address: 180011f34   Size: 268 bytes
// Mangled: ??0StiDeviceInformationWrapper@@QEAA@PEBU_STI_DEVICE_INFORMATIONW@@@Z
// ==========================================================================
/* public: __cdecl StiDeviceInformationWrapper::StiDeviceInformationWrapper(struct
   _STI_DEVICE_INFORMATIONW const * __ptr64) __ptr64 */

StiDeviceInformationWrapper * __thiscall
StiDeviceInformationWrapper::StiDeviceInformationWrapper
          (StiDeviceInformationWrapper *this,_STI_DEVICE_INFORMATIONW *param_1)

{
  long lVar1;
  StiDeviceInformationWrapper *this_00;
  
  memset(this,0,0x138);
  *(undefined4 *)this->pad_0x0 = *(undefined4 *)param_1;
  this_00 = (StiDeviceInformationWrapper *)&this->field_0x8;
  *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)&this->field_0x108 = *(undefined4 *)(param_1 + 0x108);
  *(undefined4 *)((longlong)&this->field_0x108 + 4) = *(undefined4 *)(param_1 + 0x10c);
  lVar1 = StringCchCopyW((ushort *)this_00,0x80,(ushort *)(param_1 + 8));
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  lVar1 = LocalAllocStrDup(this_00,*(ushort **)(param_1 + 0x110),(ushort **)&this->field_0x110);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  lVar1 = LocalAllocStrDup(this_00,*(ushort **)(param_1 + 0x118),(ushort **)&this->field_0x118);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  lVar1 = LocalAllocStrDup(this_00,*(ushort **)(param_1 + 0x120),(ushort **)&this->field_0x120);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  lVar1 = LocalAllocStrDup(this_00,*(ushort **)(param_1 + 0x128),(ushort **)&this->field_0x128);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  lVar1 = LocalAllocStrDup(this_00,*(ushort **)(param_1 + 0x130),(ushort **)&this->field_0x130);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  return this;
}

// ==========================================================================
// StiDeviceInformationWrapper::~StiDeviceInformationWrapper
// Address: 18001254c   Size: 90 bytes
// Mangled: ??1StiDeviceInformationWrapper@@QEAA@XZ
// ==========================================================================
/* public: __cdecl StiDeviceInformationWrapper::~StiDeviceInformationWrapper(void) __ptr64 */

void __thiscall
StiDeviceInformationWrapper::~StiDeviceInformationWrapper(StiDeviceInformationWrapper *this)

{
  StiDeviceInformationWrapper *this_00;
  
  this_00 = this;
  LocalAllocSafeFree(this,(ushort **)&this->field_0x110);
  LocalAllocSafeFree(this_00,(ushort **)&this->field_0x118);
  LocalAllocSafeFree(this_00,(ushort **)&this->field_0x120);
  LocalAllocSafeFree(this_00,(ushort **)&this->field_0x128);
  LocalAllocSafeFree(this_00,(ushort **)&this->field_0x130);
  memset(this,0,0x138);
  return;
}

// ==========================================================================
// StiDeviceInformationWrapper::LocalAllocSafeFree
// Address: 180021c4c   Size: 39 bytes
// Mangled: ?LocalAllocSafeFree@StiDeviceInformationWrapper@@AEAAXAEAPEAG@Z
// ==========================================================================
/* private: void __cdecl StiDeviceInformationWrapper::LocalAllocSafeFree(unsigned short * __ptr64 &
   __ptr64) __ptr64 */

void __thiscall
StiDeviceInformationWrapper::LocalAllocSafeFree(StiDeviceInformationWrapper *this,ushort **param_1)

{
  if (*param_1 != (ushort *)0x0) {
    LocalFree(*param_1);
    *param_1 = (ushort *)0x0;
  }
  return;
}

// ==========================================================================
// StiDeviceInformationWrapper::LocalAllocStrDup
// Address: 180021c7c   Size: 168 bytes
// Mangled: ?LocalAllocStrDup@StiDeviceInformationWrapper@@AEAAJPEBGPEAPEAG@Z
// ==========================================================================
/* private: long __cdecl StiDeviceInformationWrapper::LocalAllocStrDup(unsigned short const *
   __ptr64,unsigned short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
StiDeviceInformationWrapper::LocalAllocStrDup
          (StiDeviceInformationWrapper *this,ushort *param_1,ushort **param_2)

{
  long lVar1;
  uint uVar2;
  ushort *puVar3;
  __uint64 _Var4;
  wchar_t *pwVar5;
  __uint64 local_res8;
  
  local_res8 = 0;
  if ((param_1 == (ushort *)0x0) ||
     (lVar1 = StringCchLengthW(param_1,0x7fffffff,&local_res8), -1 < lVar1)) {
    _Var4 = local_res8 + 1;
    puVar3 = LocalAlloc(0x40,_Var4 * 2);
    *param_2 = puVar3;
    if (puVar3 != (ushort *)0x0) {
      pwVar5 = L"";
      if (param_1 == (ushort *)0x0) {
        param_1 = (ushort *)L"";
      }
      lVar1 = StringCchCopyW(puVar3,_Var4,param_1);
      if (lVar1 < 0) {
        *param_2 = (ushort *)pwVar5;
      }
    }
    uVar2 = ~-(uint)(*param_2 != (ushort *)0x0) & 0x8007000e;
  }
  else {
    uVar2 = 0x8000ffff;
  }
  return uVar2;
}

