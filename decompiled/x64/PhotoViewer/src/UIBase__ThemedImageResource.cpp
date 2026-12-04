// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::ThemedImageResource
#include "../types.h"

// ==========================================================================
// UIBase::ThemedImageResource::Update
// Address: 180004e10   Size: 386 bytes
// Mangled: ?Update@ThemedImageResource@UIBase@@QEAA_NXZ
// ==========================================================================
/* public: bool __cdecl UIBase::ThemedImageResource::Update(void) __ptr64 */

bool __thiscall UIBase::ThemedImageResource::Update(ThemedImageResource *this)

{
  char *pcVar1;
  int iVar2;
  BOOL BVar3;
  DWORD DVar4;
  DWORD DVar5;
  char cVar6;
  bool bVar7;
  ulonglong local_18 [2];
  
  iVar2 = *(int *)this->pad_0x0;
  if ((iVar2 == 0) ||
     ((iVar2 == *(int *)(this->pad_0x0 + 4) && (iVar2 == *(int *)&this->field_0x8)))) {
    return false;
  }
  local_18[1] = 0;
  local_18[0] = 0x10;
  BVar3 = SystemParametersInfoW(0x42,0x10,local_18,0);
  if ((BVar3 == 0) || ((local_18[0] & 0x100000000) == 0)) {
    cVar6 = '\0';
  }
  else {
    cVar6 = '\x01';
  }
  DVar4 = GetSysColor(5);
  DVar5 = GetSysColor(8);
  bVar7 = (byte)((ulonglong)
                 ((DVar5 & 0xff) * 299 + ((DVar5 & 0xffff) >> 8) * 0x24b +
                 (DVar5 >> 0x10 & 0xff) * 0x72) / 1000) <
          (byte)(((DVar4 & 0xff) * 299 + ((DVar4 & 0xffff) >> 8) * 0x24b +
                 (DVar4 >> 0x10 & 0xff) * 0x72) / 1000);
  pcVar1 = (char *)((longlong)&this->field_0x8 + 5);
  if ((cVar6 == *(char *)((longlong)&this->field_0x8 + 4)) && (bVar7 == (bool)*pcVar1)) {
    *(char *)((longlong)&this->field_0x8 + 4) = cVar6;
    *pcVar1 = bVar7;
    return false;
  }
  *(char *)((longlong)&this->field_0x8 + 4) = cVar6;
  *pcVar1 = bVar7;
  return true;
}

// ==========================================================================
// UIBase::ThemedImageResource::GetId
// Address: 18002db88   Size: 27 bytes
// Mangled: ?GetId@ThemedImageResource@UIBase@@QEBAIXZ
// ==========================================================================
/* public: unsigned int __cdecl UIBase::ThemedImageResource::GetId(void)const __ptr64 */

uint __thiscall UIBase::ThemedImageResource::GetId(ThemedImageResource *this)

{
  uint uVar1;
  
  uVar1 = *(uint *)this->pad_0x0;
  if (uVar1 == 0) {
    return 0;
  }
  if (*(char *)((longlong)&this->field_0x8 + 4) != '\0') {
    if (*(char *)((longlong)&this->field_0x8 + 5) != '\0') {
      return *(uint *)(this->pad_0x0 + 4);
    }
    uVar1 = *(uint *)&this->field_0x8;
  }
  return uVar1;
}

// ==========================================================================
// UIBase::ThemedImageResource::Initialize
// Address: 180034c00   Size: 55 bytes
// Mangled: ?Initialize@ThemedImageResource@UIBase@@QEAAXIII@Z
// ==========================================================================
/* public: void __cdecl UIBase::ThemedImageResource::Initialize(unsigned int,unsigned int,unsigned
   int) __ptr64 */

void __thiscall
UIBase::ThemedImageResource::Initialize
          (ThemedImageResource *this,uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  uint uVar2;
  
  *(uint *)this->pad_0x0 = param_1;
  uVar2 = param_1;
  if (param_2 != 0) {
    uVar2 = param_2;
  }
  *(uint *)(this->pad_0x0 + 4) = uVar2;
  if (param_3 != 0) {
    param_1 = param_3;
  }
  *(uint *)&this->field_0x8 = param_1;
  bVar1 = IsHighContrastOn();
  *(bool *)((longlong)&this->field_0x8 + 4) = bVar1;
  bVar1 = IsForegroundWindowColorDarker();
  *(bool *)((longlong)&this->field_0x8 + 5) = bVar1;
  return;
}

