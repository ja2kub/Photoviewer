// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<Base::String>
#include "../types.h"

// ==========================================================================
// Base::Ptr<Base::String>::~Ptr<Base::String>
// Address: 18001211c   Size: 37 bytes
// Mangled: ??1?$Ptr@VString@Base@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<class Base::String>::~Ptr<class Base::String>(void) __ptr64 */

void __thiscall Base::Ptr<Base::String>::~Ptr<Base::String>(Ptr<Base::String> *this)

{
  if (*(String **)this != (String *)0x0) {
    String::_scalar_deleting_destructor_(*(String **)this,1);
    *(undefined8 *)this = 0;
  }
  return;
}

