// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__ChildWindowCompositionHelper
#include "../types.h"

// ==========================================================================
// UIBase__ChildWindowCompositionHelper__OnDwmCompositionChanged
// Address: 1800074ac   Size: 63 bytes
// Mangled: ?OnDwmCompositionChanged@ChildWindowCompositionHelper@UIBase@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl UIBase__ChildWindowCompositionHelper__OnDwmCompositionChanged(void) __ptr64
    */

void __thiscall
UIBase__ChildWindowCompositionHelper__OnDwmCompositionChanged(ChildWindowCompositionHelper *self)

{
  bool bVar1;
  
  *(undefined4 *)self->pad_0x0 = 0;
  if (*(char *)((longlong)&self->field_0x10 + 1) != '\0') {
    bVar1 = IsCompositionEnabled();
    if (((bool)*(char *)&self->field_0x10 != bVar1) && (*(bool *)&self->field_0x10 = bVar1, bVar1))
    {
      InvalidateRect((HWND)self->field_0x8,(RECT *)0x0,1);
    }
  }
  return;
}

// ==========================================================================
// UIBase__ChildWindowCompositionHelper__IsCompositionEnabledForWindow
// Address: 18002c308   Size: 15 bytes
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

