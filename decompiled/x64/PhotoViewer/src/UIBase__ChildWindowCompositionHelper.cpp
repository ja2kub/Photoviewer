// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::ChildWindowCompositionHelper
#include "../types.h"

// ==========================================================================
// UIBase::ChildWindowCompositionHelper::OnDwmCompositionChanged
// Address: 1800074ac   Size: 63 bytes
// Mangled: ?OnDwmCompositionChanged@ChildWindowCompositionHelper@UIBase@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl UIBase::ChildWindowCompositionHelper::OnDwmCompositionChanged(void) __ptr64
    */

void __thiscall
UIBase::ChildWindowCompositionHelper::OnDwmCompositionChanged(ChildWindowCompositionHelper *this)

{
  bool bVar1;
  
  *(undefined4 *)this->pad_0x0 = 0;
  if (*(char *)((longlong)&this->field_0x10 + 1) != '\0') {
    bVar1 = IsCompositionEnabled();
    if (((bool)*(char *)&this->field_0x10 != bVar1) && (*(bool *)&this->field_0x10 = bVar1, bVar1))
    {
      InvalidateRect((HWND)this->field_0x8,(RECT *)0x0,1);
    }
  }
  return;
}

// ==========================================================================
// UIBase::ChildWindowCompositionHelper::IsCompositionEnabledForWindow
// Address: 18002c308   Size: 15 bytes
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

