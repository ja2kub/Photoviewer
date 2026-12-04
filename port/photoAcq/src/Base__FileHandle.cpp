// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: FileHandle
#include "../compat.h"

// ==========================================================================
// FileHandle__Close
// Address: 10031281   Size: 44 bytes
// Mangled: ?Close@FileHandle@Base@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall Base_FileHandle_Close(void) */

bool __thiscall Base_FileHandle_Close(FileHandle *self)

{
  BOOL BVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(int *)self == -1) {
    SetLastError(6);
  }
  else {
    BVar1 = CloseHandle(*(HANDLE *)self);
    bVar2 = BVar1 != 0;
    *(undefined4 *)self = 0xffffffff;
  }
  return bVar2;
}

// ==========================================================================
// Base__FileHandle__dtor_FileHandle
// Address: 100312b3   Size: 10 bytes
// Mangled: ??1FileHandle@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__FileHandle__dtor_FileHandle(void) */

void __thiscall Base__FileHandle__dtor_FileHandle(FileHandle *self)

{
  if (*(int *)self == -1) {
    return;
  }
  if (*(int *)self == -1) {
    SetLastError(6);
  }
  else {
    CloseHandle(*(HANDLE *)self);
    *(undefined4 *)self = 0xffffffff;
  }
  return;
}

