// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NavigationBarButton
#include "../compat.h"

// ==========================================================================
// NavigationBarButton::GetButton
// Address: 10066ba4   Size: 20 bytes
// Mangled: ?GetButton@NavigationBarButton@@QBEAAV?$ButtonExTransparentBack@VNavBarBitMapOnlyButton@@@UIControls@@XZ
// ==========================================================================
/* public: class ButtonExTransparentBack<class NavBarBitMapOnlyButton> & __thiscall
   NavigationBarButton_GetButton(void)const  */

ButtonExTransparentBack_NavBarBitMapOnlyButton * __thiscall
NavigationBarButton_GetButton(NavigationBarButton *self)

{
  if (self == 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  return *(ButtonExTransparentBack_NavBarBitMapOnlyButton **)(self + 0xc);
}


