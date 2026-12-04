// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NavigationBarButton
#include "../types.h"

// ==========================================================================
// NavigationBarButton::GetButton
// Address: 10066ba4   Size: 20 bytes
// Mangled: ?GetButton@NavigationBarButton@@QBEAAV?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@XZ
// ==========================================================================
/* public: class UIControls::ButtonExTransparentBack<class NavBarBitMapOnlyButton> & __thiscall
   NavigationBarButton::GetButton(void)const  */

ButtonExTransparentBack<NavBarBitMapOnlyButton> * __thiscall
NavigationBarButton::GetButton(NavigationBarButton *this)

{
  if (*this == (NavigationBarButton)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  return *(ButtonExTransparentBack<NavBarBitMapOnlyButton> **)(this + 0xc);
}

