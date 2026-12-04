// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<_RGNDATA>
#include "../types.h"

// ==========================================================================
// Base::Ptr<_RGNDATA>::~Ptr<_RGNDATA>
// Address: 18009ae64   Size: 37 bytes
// Mangled: ??1?$Ptr@U_RGNDATA@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<struct _RGNDATA>::~Ptr<struct _RGNDATA>(void) __ptr64 */

void __thiscall Base::Ptr<_RGNDATA>::~Ptr<_RGNDATA>(Ptr<_RGNDATA> *this)

{
  if (*(void **)this != (void *)0x0) {
    operator_delete__(*(void **)this,0x24);
    *(undefined8 *)this = 0;
  }
  return;
}

