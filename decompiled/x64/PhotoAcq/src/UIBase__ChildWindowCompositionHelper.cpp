// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::ChildWindowCompositionHelper
#include "../types.h"

// ==========================================================================
// UIBase::ChildWindowCompositionHelper::IsCompositionEnabledForWindow
// Address: 1800710e0   Size: 15 bytes
// Mangled: ?IsCompositionEnabledForWindow@ChildWindowCompositionHelper@UIBase@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl
   UIBase::ChildWindowCompositionHelper::IsCompositionEnabledForWindow(void)const __ptr64 */

bool __thiscall
UIBase::ChildWindowCompositionHelper::IsCompositionEnabledForWindow
          (ChildWindowCompositionHelper *this)

{
  bool bVar1;
  
  bVar1 = false;
  if ((*(char *)&this->field_0x10 != '\0') && (*(char *)((longlong)&this->field_0x10 + 1) != '\0'))
  {
    bVar1 = true;
  }
  return bVar1;
}

