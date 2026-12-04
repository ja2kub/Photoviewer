// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::FileHandle
#include "../types.h"

// ==========================================================================
// Base::FileHandle::~FileHandle
// Address: 18006e0f4   Size: 20 bytes
// Mangled: ??1FileHandle@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::FileHandle::~FileHandle(void) __ptr64 */

void __thiscall Base::FileHandle::~FileHandle(FileHandle *this)

{
  if (*(longlong *)this != -1) {
    Close(this);
  }
  return;
}

// ==========================================================================
// Base::FileHandle::Close
// Address: 18006e37c   Size: 77 bytes
// Mangled: ?Close@FileHandle@Base@@QEAA_NXZ
// ==========================================================================
/* public: bool __cdecl Base::FileHandle::Close(void) __ptr64 */

bool __thiscall Base::FileHandle::Close(FileHandle *this)

{
  BOOL BVar1;
  bool bVar2;
  
  bVar2 = false;
  if (*(longlong *)this == -1) {
    SetLastError(6);
  }
  else {
    BVar1 = CloseHandle(*(HANDLE *)this);
    *(undefined8 *)this = 0xffffffffffffffff;
    bVar2 = BVar1 != 0;
  }
  return bVar2;
}

