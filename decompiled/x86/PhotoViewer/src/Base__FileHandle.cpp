// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::FileHandle
#include "../types.h"

// ==========================================================================
// Base::FileHandle::Close
// Address: 1004bcfa   Size: 44 bytes
// Mangled: ?Close@FileHandle@Base@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall Base::FileHandle::Close(void) */

bool __thiscall Base::FileHandle::Close(FileHandle *this)

{
  BOOL BVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(int *)this == -1) {
    SetLastError(6);
  }
  else {
    BVar1 = CloseHandle(*(HANDLE *)this);
    bVar2 = BVar1 != 0;
    *(undefined4 *)this = 0xffffffff;
  }
  return bVar2;
}

// ==========================================================================
// Base::FileHandle::~FileHandle
// Address: 1004bd2c   Size: 10 bytes
// Mangled: ??1FileHandle@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::FileHandle::~FileHandle(void) */

void __thiscall Base::FileHandle::~FileHandle(FileHandle *this)

{
  if (*(int *)this == -1) {
    return;
  }
  if (*(int *)this == -1) {
    SetLastError(6);
  }
  else {
    CloseHandle(*(HANDLE *)this);
    *(undefined4 *)this = 0xffffffff;
  }
  return;
}

