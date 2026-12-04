// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__Checked
#include "../../compat.h"

// ==========================================================================
// ATL__Checked::memmove_s
// Address: 10010d92   Size: 30 bytes
// Mangled: ?memmove_s@Checked@ATL@@YAXPAXIPBXI@Z
// ==========================================================================
/* void __cdecl ATL_Checked_memmove_s(void *,unsigned int,void const *,unsigned int) */

void __cdecl ATL_Checked_memmove_s(void *param_1,uint param_2,void *param_3,uint param_4)

{
  void *in_ECX;
  rsize_t in_EDX;::memmove_s(in_ECX,in_EDX,param_1,param_2);
  AtlCrtErrorCheck((int)param_1);
  return;
}


