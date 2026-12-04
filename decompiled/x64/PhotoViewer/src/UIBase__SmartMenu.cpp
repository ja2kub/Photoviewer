// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::SmartMenu
#include "../types.h"

// ==========================================================================
// UIBase::SmartMenu::SmartMenu
// Address: 180036480   Size: 45 bytes
// Mangled: ??0SmartMenu@UIBase@@QEAA@I@Z
// ==========================================================================
/* public: __cdecl UIBase::SmartMenu::SmartMenu(unsigned int) __ptr64 */

SmartMenu * __thiscall UIBase::SmartMenu::SmartMenu(SmartMenu *this,uint param_1)

{
  HMENU pHVar1;
  
  pHVar1 = LoadMenuW((HINSTANCE)PTR_IMAGE_DOS_HEADER_1800ad720,(LPCWSTR)0x36c2);
  *(HMENU *)this = pHVar1;
  return this;
}

