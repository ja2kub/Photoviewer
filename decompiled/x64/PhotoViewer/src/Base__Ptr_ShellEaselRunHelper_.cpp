// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::Ptr<ShellEaselRunHelper>
#include "../types.h"

// ==========================================================================
// Base::Ptr<ShellEaselRunHelper>::~Ptr<ShellEaselRunHelper>
// Address: 18003d96c   Size: 57 bytes
// Mangled: ??1?$Ptr@VShellEaselRunHelper@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::Ptr<class ShellEaselRunHelper>::~Ptr<class ShellEaselRunHelper>(void)
   __ptr64 */

void __thiscall
Base::Ptr<ShellEaselRunHelper>::~Ptr<ShellEaselRunHelper>(Ptr<ShellEaselRunHelper> *this)

{
  ShellEaselRunHelper *this_00;
  
  this_00 = *(ShellEaselRunHelper **)this;
  if (this_00 != (ShellEaselRunHelper *)0x0) {
    ShellEaselRunHelper::~ShellEaselRunHelper(this_00);
    operator_delete__(this_00,0x18);
    *(undefined8 *)this = 0;
  }
  return;
}

