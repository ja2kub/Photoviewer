// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MenuItem
#include "../types.h"

// ==========================================================================
// MenuItem::Insert
// Address: 18006d368   Size: 46 bytes
// Mangled: ?Insert@MenuItem@@QEBA_NPEAUHMENU__@@I_N@Z
// ==========================================================================
/* public: bool __cdecl MenuItem::Insert(struct HMENU__ * __ptr64,unsigned int,bool)const __ptr64 */

bool __thiscall MenuItem::Insert(MenuItem *this,HMENU__ *param_1,uint param_2,bool param_3)

{
  BOOL BVar1;
  
  BVar1 = InsertMenuItemW(param_1,param_2,1,(LPCMENUITEMINFOW)this);
  return BVar1 != 0;
}

