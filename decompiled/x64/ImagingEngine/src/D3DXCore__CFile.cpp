// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXCore::CFile
#include "../types.h"

// ==========================================================================
// D3DXCore::CFile::~CFile
// Address: 1800b29dc   Size: 20 bytes
// Mangled: ??1CFile@D3DXCore@@QEAA@XZ
// ==========================================================================
/* public: __cdecl D3DXCore::CFile::~CFile(void) __ptr64 */

void __thiscall D3DXCore::CFile::~CFile(CFile *this)

{
  if (*(longlong *)this->pad_0x0 != -1) {
    Close(this);
  }
  return;
}

// ==========================================================================
// D3DXCore::CFile::Close
// Address: 1800b29f8   Size: 99 bytes
// Mangled: ?Close@CFile@D3DXCore@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl D3DXCore::CFile::Close(void) __ptr64 */

long __thiscall D3DXCore::CFile::Close(CFile *this)

{
  if ((LPCVOID)this->field_0x10 != (LPCVOID)0x0) {
    UnmapViewOfFile((LPCVOID)this->field_0x10);
    this->field_0x10 = 0;
    *(undefined4 *)&this->field_0x18 = 0;
  }
  if ((HANDLE)this->field_0x8 != (HANDLE)0xffffffffffffffff) {
    CloseHandle((HANDLE)this->field_0x8);
    this->field_0x8 = 0xffffffffffffffff;
  }
  if (*(longlong *)this->pad_0x0 != -1) {
    CloseHandle(*(HANDLE *)this->pad_0x0);
    *(undefined8 *)this->pad_0x0 = 0xffffffffffffffff;
  }
  return 0;
}

// ==========================================================================
// D3DXCore::CFile::Open
// Address: 1800b2a64   Size: 246 bytes
// Mangled: ?Open@CFile@D3DXCore@@QEAAJPEBXH@Z
// ==========================================================================
/* public: long __cdecl D3DXCore::CFile::Open(void const * __ptr64,int) __ptr64 */

long __thiscall D3DXCore::CFile::Open(CFile *this,void *param_1,int param_2)

{
  DWORD DVar1;
  HANDLE pvVar2;
  LPVOID pvVar3;
  
  if (param_1 == (void *)0x0) {
    return -0x7789f794;
  }
  pvVar2 = CreateFileA(param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x10000000,(HANDLE)0x0);
  *(HANDLE *)this->pad_0x0 = pvVar2;
  BasePrivate::Delete((void *)0x0);
  if (*(longlong *)this->pad_0x0 != -1) {
    pvVar2 = CreateFileMappingA(*(HANDLE *)this->pad_0x0,(LPSECURITY_ATTRIBUTES)0x0,2,0,0,
                                (LPCSTR)0x0);
    this->field_0x8 = pvVar2;
    if (pvVar2 != (HANDLE)0xffffffffffffffff) {
      DVar1 = GetFileSize(*(HANDLE *)this->pad_0x0,(LPDWORD)0x0);
      *(DWORD *)&this->field_0x18 = DVar1;
      if (DVar1 != 0xffffffff) {
        if (DVar1 == 0) {
          this->field_0x10 = 0;
        }
        else {
          pvVar3 = MapViewOfFile((HANDLE)this->field_0x8,4,0,0,0);
          this->field_0x10 = pvVar3;
          if (pvVar3 == (LPVOID)0x0) goto LAB_1800b2b3a;
        }
        return 0;
      }
    }
  }
LAB_1800b2b3a:
  GetLastError();
  return -0x7789f4a7;
}

