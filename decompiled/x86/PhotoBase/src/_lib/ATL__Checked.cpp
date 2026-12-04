// PhotoBase.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::Checked
#include "../../types.h"

// ==========================================================================
// ATL::Checked::memmove_s
// Address: 1000656f   Size: 70 bytes
// Mangled: ?memmove_s@Checked@ATL@@YAXPAXIPBXI@Z
// ==========================================================================
/* void __cdecl ATL::Checked::memmove_s(void *,unsigned int,void const *,unsigned int) */

void __cdecl ATL::Checked::memmove_s(void *param_1,uint param_2,void *param_3,uint param_4)

{
  errno_t eVar1;
  void *unaff_EBP;
  rsize_t unaff_retaddr;
  long lVar2;
  
  eVar1 = ::memmove_s(param_1,param_2,unaff_EBP,unaff_retaddr);
  if (eVar1 == 0) {
    return;
  }
  if (eVar1 == 0xc) {
    lVar2 = -0x7ff8fff2;
  }
  else if ((eVar1 == 0x16) || (eVar1 == 0x22)) {
    lVar2 = -0x7ff8ffa9;
  }
  else {
    if (eVar1 == 0x50) {
      return;
    }
    lVar2 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  BaseAtlThrow(lVar2);
}

