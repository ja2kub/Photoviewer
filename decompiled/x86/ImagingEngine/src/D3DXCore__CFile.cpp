// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXCore::CFile
#include "../types.h"

// ==========================================================================
// D3DXCore::CFile::Open
// Address: 101040a0   Size: 151 bytes
// Mangled: ?Open@CFile@D3DXCore@@QAEJPBXH@Z
// ==========================================================================
/* public: long __thiscall D3DXCore::CFile::Open(void const *,int) */

long __thiscall D3DXCore::CFile::Open(CFile *this,void *param_1,int param_2)

{
  HANDLE pvVar1;
  DWORD DVar2;
  LPVOID pvVar3;
  
  if (param_1 == (void *)0x0) {
    return -0x7789f794;
  }
  pvVar1 = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x10000000,(HANDLE)0x0);
  *(HANDLE *)this->pad_0x0 = pvVar1;
  BasePrivate::Delete((void *)0x0);
  if (*(int *)this->pad_0x0 != -1) {
    pvVar1 = CreateFileMappingA(*(HANDLE *)this->pad_0x0,(LPSECURITY_ATTRIBUTES)0x0,2,0,0,
                                (LPCSTR)0x0);
    *(HANDLE *)(this->pad_0x0 + 4) = pvVar1;
    if (pvVar1 != (HANDLE)0xffffffff) {
      DVar2 = GetFileSize(*(HANDLE *)this->pad_0x0,(LPDWORD)0x0);
      *(DWORD *)((int)&this->field_0x8 + 4) = DVar2;
      if (DVar2 != 0xffffffff) {
        if (DVar2 == 0) {
          *(undefined4 *)&this->field_0x8 = 0;
        }
        else {
          pvVar3 = MapViewOfFile(*(HANDLE *)(this->pad_0x0 + 4),4,0,0,0);
          *(LPVOID *)&this->field_0x8 = pvVar3;
          if (pvVar3 == (LPVOID)0x0) goto LAB_1010411f;
        }
        return 0;
      }
    }
  }
LAB_1010411f:
  GetLastError();
  return -0x7789f4a7;
}

// ==========================================================================
// D3DXCore::CFile::Close
// Address: 1010413d   Size: 67 bytes
// Mangled: ?Close@CFile@D3DXCore@@QAEJXZ
// ==========================================================================
/* public: long __thiscall D3DXCore::CFile::Close(void) */

long __thiscall D3DXCore::CFile::Close(CFile *this)

{
  if (*(int *)&this->field_0x8 != 0) {
    UnmapViewOfFile(*(LPCVOID *)&this->field_0x8);
    *(undefined4 *)&this->field_0x8 = 0;
    *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  }
  if (*(int *)(this->pad_0x0 + 4) != -1) {
    CloseHandle(*(HANDLE *)(this->pad_0x0 + 4));
    *(undefined4 *)(this->pad_0x0 + 4) = 0xffffffff;
  }
  if (*(int *)this->pad_0x0 != -1) {
    CloseHandle(*(HANDLE *)this->pad_0x0);
    *(undefined4 *)this->pad_0x0 = 0xffffffff;
  }
  return 0;
}

