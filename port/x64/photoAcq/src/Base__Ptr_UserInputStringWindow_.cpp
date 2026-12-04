// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<UserInputStringWindow>
#include "../types.h"

// ==========================================================================
// Base__Ptr<UserInputStringWindow>::~Ptr<UserInputStringWindow>
// Address: 180040580   Size: 43 bytes
// Mangled: ??1?$Ptr@VUserInputStringWindow@@@Base@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl Base__Ptr__classUserInputStringWindow__dtor_Ptr__classUserInputStringWindow(void)
   __ptr64 */

void __thiscall
Base__Ptr__UserInputStringWindow__dtor_Ptr__UserInputStringWindow(Ptr__UserInputStringWindow *self)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)self;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)self = 0;
  }
  return;
}

