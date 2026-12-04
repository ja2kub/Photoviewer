// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXCore::CAlloc
#include "../types.h"

// ==========================================================================
// D3DXCore::CAlloc::CAlloc
// Address: 10147a11   Size: 72 bytes
// Mangled: ??0CAlloc@D3DXCore@@QAE@II@Z
// ==========================================================================
/* public: __thiscall D3DXCore::CAlloc::CAlloc(unsigned int,unsigned int) */

CAlloc * __thiscall D3DXCore::CAlloc::CAlloc(CAlloc *this,uint param_1,uint param_2)

{
  uint uVar1;
  _SYSTEM_INFO local_28;
  
  *(undefined4 *)this->pad_0x0 = 0;
  GetSystemInfo(&local_28);
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  uVar1 = local_28.dwPageSize + 0xffff & -local_28.dwPageSize;
  *(uint *)(this->pad_0x0 + 4) = uVar1;
  *(uint *)((int)&this->field_0x10 + 4) = uVar1 + 0xfffff & -uVar1;
  return this;
}

// ==========================================================================
// D3DXCore::CAlloc::~CAlloc
// Address: 10147a5f   Size: 33 bytes
// Mangled: ??1CAlloc@D3DXCore@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXCore::CAlloc::~CAlloc(void) */

void __thiscall D3DXCore::CAlloc::~CAlloc(CAlloc *this)

{
  undefined4 *lpAddress;
  
  while (lpAddress = *(undefined4 **)this->pad_0x0, lpAddress != (undefined4 *)0x0) {
    *(undefined4 *)this->pad_0x0 = *lpAddress;
    VirtualFree(lpAddress,0,0x8000);
  }
  return;
}

// ==========================================================================
// D3DXCore::CAlloc::Alloc
// Address: 10147a86   Size: 215 bytes
// Mangled: ?Alloc@CAlloc@D3DXCore@@QAEPAEII@Z
// ==========================================================================
/* public: unsigned char * __thiscall D3DXCore::CAlloc::Alloc(unsigned int,unsigned int) */

uchar * __thiscall D3DXCore::CAlloc::Alloc(CAlloc *this,uint param_1,uint param_2)

{
  undefined4 *lpAddress;
  LPVOID pvVar1;
  uchar *puVar2;
  uint dwSize;
  uint uVar3;
  uint uVar4;
  
  uVar4 = (*(int *)&this->field_0x8 + -1 + param_2 & ~(param_2 - 1)) + param_1;
  if (*(uint *)&this->field_0x10 < uVar4) {
    uVar4 = (param_2 + 3 & ~(param_2 - 1)) + param_1;
    for (uVar3 = *(uint *)((int)&this->field_0x10 + 4); uVar3 < uVar4; uVar3 = uVar3 * 2) {
    }
    lpAddress = VirtualAlloc((LPVOID)0x0,uVar3,0x2000,4);
    if (lpAddress != (undefined4 *)0x0) {
      dwSize = *(int *)(this->pad_0x0 + 4) + -1 + uVar4 & -*(int *)(this->pad_0x0 + 4);
      pvVar1 = VirtualAlloc(lpAddress,dwSize,0x1000,4);
      if (pvVar1 != (LPVOID)0x0) {
        *lpAddress = *(undefined4 *)this->pad_0x0;
        *(undefined4 **)this->pad_0x0 = lpAddress;
        *(uint *)&this->field_0x10 = uVar3;
        *(uint *)((int)&this->field_0x8 + 4) = dwSize;
        goto LAB_10147b4c;
      }
      VirtualFree(lpAddress,0,0x8000);
    }
LAB_10147b06:
    puVar2 = (uchar *)0x0;
  }
  else {
    if (*(uint *)((int)&this->field_0x8 + 4) < uVar4) {
      uVar3 = *(int *)(this->pad_0x0 + 4) + -1 + uVar4 & -*(int *)(this->pad_0x0 + 4);
      pvVar1 = VirtualAlloc((LPVOID)(*(int *)this->pad_0x0 + *(int *)((int)&this->field_0x8 + 4)),
                            uVar3 - *(int *)((int)&this->field_0x8 + 4),0x1000,4);
      if (pvVar1 == (LPVOID)0x0) goto LAB_10147b06;
      *(uint *)((int)&this->field_0x8 + 4) = uVar3;
    }
LAB_10147b4c:
    *(uint *)&this->field_0x8 = uVar4;
    puVar2 = (uchar *)((*(int *)this->pad_0x0 - param_1) + uVar4);
  }
  return puVar2;
}

