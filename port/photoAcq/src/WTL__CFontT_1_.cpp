// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CFontT_1
#include "../compat.h"

// ==========================================================================
// WTL__CFontT_1__operator=
// Address: 1007697d   Size: 39 bytes
// Mangled: ??4?$CFontT@$00@WTL@@QAEAAV01@PAUHFONT__@@@Z
// ==========================================================================
/* public: class CFontT_1 & __thiscall WTL__CFontT_1__operator_assign(struct HFONT__ *) */

CFontT_1 * __thiscall WTL__CFontT_1__operator_assign(CFontT_1 *self,HFONT__ *param_1)

{
  if ((*(int *)self != 0) && (*(HFONT__ **)self != param_1)) {
    DeleteObject(*(HGDIOBJ *)self);
  }
  *(HFONT__ **)self = param_1;
  return self;
}

