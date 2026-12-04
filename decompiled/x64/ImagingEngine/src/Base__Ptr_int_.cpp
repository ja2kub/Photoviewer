// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<int>
#include "../types.h"

// ==========================================================================
// Base::Ptr<int>::Release
// Address: 18006ff2c   Size: 37 bytes
// Mangled: ?Release@?$Ptr@H@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base::Ptr<int>::Release(void) __ptr64 */

void __thiscall Base::Ptr<int>::Release(Ptr<int> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this,4);
    *(undefined8 *)this = 0;
  }
  return;
}

