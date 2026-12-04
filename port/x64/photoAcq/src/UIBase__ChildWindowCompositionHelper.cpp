// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__ChildWindowCompositionHelper
#include "../types.h"

// ==========================================================================
// UIBase__ChildWindowCompositionHelper__IsCompositionEnabledForWindow
// Address: 1800710e0   Size: 15 bytes
// Mangled: ?IsCompositionEnabledForWindow@ChildWindowCompositionHelper@UIBase@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl
   UIBase__ChildWindowCompositionHelper__IsCompositionEnabledForWindow(void)const __ptr64 */

bool __thiscall
UIBase__ChildWindowCompositionHelper__IsCompositionEnabledForWindow
          (ChildWindowCompositionHelper *self)

{
  bool bVar1;
  
  bVar1 = false;
  if ((*(char *)&self->field_0x10 != '\0') && (*(char *)((longlong)&self->field_0x10 + 1) != '\0'))
  {
    bVar1 = true;
  }
  return bVar1;
}

