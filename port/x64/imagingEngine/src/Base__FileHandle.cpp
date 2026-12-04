// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__FileHandle
#include "../types.h"

// ==========================================================================
// Base__FileHandle__dtor_FileHandle
// Address: 18006e0f4   Size: 20 bytes
// Mangled: ??1FileHandle@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__FileHandle__dtor_FileHandle(void) __ptr64 */

void __thiscall Base__FileHandle__dtor_FileHandle(FileHandle *self)

{
  if (*(longlong *)self != -1) {
    Base__FileHandle__Close(self);
  }
  return;
}

// ==========================================================================
// Base__FileHandle__Close
// Address: 18006e37c   Size: 77 bytes
// Mangled: ?Close@FileHandle@Base@@QEAA_NXZ
// ==========================================================================
/* public: bool __cdecl Base__FileHandle__Close(void) __ptr64 */

bool __thiscall Base__FileHandle__Close(FileHandle *self)

{
  BOOL BVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(longlong *)self == -1) {
    SetLastError(6);
  }
  else {
    BVar1 = CloseHandle(*(HANDLE *)self);
    *(undefined8 *)self = 0xffffffffffffffff;
    bVar2 = BVar1 != 0;
  }
  return bVar2;
}

