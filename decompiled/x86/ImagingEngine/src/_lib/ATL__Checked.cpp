// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::Checked
#include "../../types.h"

// ==========================================================================
// ATL::Checked::memmove_s
// Address: 1003ec90   Size: 108 bytes
// Mangled: ?memmove_s@Checked@ATL@@YAXPAXIPBXI@Z
// ==========================================================================
/* void __cdecl ATL::Checked::memmove_s(void *,unsigned int,void const *,unsigned int) */

void __cdecl ATL::Checked::memmove_s(void *param_1,uint param_2,void *param_3,uint param_4)

{
  undefined4 *puVar1;
  void *in_ECX;
  uint in_EDX;
  
  if (param_2 != 0) {
    if ((in_ECX == (void *)0x0) || (param_1 == (void *)0x0)) {
      puVar1 = (undefined4 *)o__errno();
      *puVar1 = 0x16;
      __o__invalid_parameter_noinfo();
      AtlCrtErrorCheck((int)param_1);
      return;
    }
    if (in_EDX < param_2) {
      puVar1 = (undefined4 *)o__errno();
      *puVar1 = 0x22;
      __o__invalid_parameter_noinfo();
      AtlCrtErrorCheck((int)param_1);
      return;
    }
    memmove(in_ECX,param_1,param_2);
  }
  AtlCrtErrorCheck((int)param_1);
  return;
}

