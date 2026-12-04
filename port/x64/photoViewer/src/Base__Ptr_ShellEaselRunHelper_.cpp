// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__Ptr<ShellEaselRunHelper>
#include "../types.h"

// ==========================================================================
// Base__Ptr__ShellEaselRunHelper__~Ptr<ShellEaselRunHelper>
// Address: 18003d96c   Size: 57 bytes
// Mangled: ??1?$Ptr@VShellEaselRunHelper@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__Ptr__class_ShellEaselRunHelper__dtor_Ptr__class_ShellEaselRunHelper(void)
   __ptr64 */

void __thiscall
Base__Ptr__ShellEaselRunHelper__dtor_Ptr__ShellEaselRunHelper(Ptr__ShellEaselRunHelper *self)

{
  ShellEaselRunHelper *this_00;
  
  this_00 = *(ShellEaselRunHelper **)self;
  if (this_00 != (ShellEaselRunHelper *)0x0) {
    ShellEaselRunHelper__dtor_ShellEaselRunHelper(this_00);
    operator_delete__(this_00,0x18);
    *(undefined8 *)self = 0;
  }
  return;
}

