// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<Base__String>
#include "../types.h"

// ==========================================================================
// Base__Ptr<Base__String>::~Ptr<Base__String>
// Address: 18001211c   Size: 37 bytes
// Mangled: ??1?$Ptr@VString@Base@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__classBase_String__dtor_Ptr__classBase_String(void) __ptr64 */

void __thiscall Base__Ptr__Base_String__dtor_Ptr__Base_String(Ptr__Base_String *self)

{
  if (*(String **)self != (String *)0x0) {
    String___scalar_deleting_destructor_(*(String **)self,1);
    *(undefined8 *)self = 0;
  }
  return;
}

