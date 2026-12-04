// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<int>
#include "../types.h"

// ==========================================================================
// Base__Ptr<int>::Release
// Address: 18006ff2c   Size: 37 bytes
// Mangled: ?Release@?$Ptr@H@Base@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl Base__Ptr__int__Release(void) __ptr64 */

void __thiscall Base__Ptr__int__Release(Ptr__int *self)

{
  if (*(void **)self != (void *)0x0) {
    operator_delete__(*(void **)self,4);
    *(undefined8 *)self = 0;
  }
  return;
}

