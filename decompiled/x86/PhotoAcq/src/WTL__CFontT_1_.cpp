// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: WTL::CFontT<1>
#include "../types.h"

// ==========================================================================
// WTL::CFontT<1>::operator=
// Address: 1007697d   Size: 39 bytes
// Mangled: ??4?$CFontT@$00@WTL@@QAEAAV01@PAUHFONT__@@@Z
// ==========================================================================
/* public: class WTL::CFontT<1> & __thiscall WTL::CFontT<1>::operator=(struct HFONT__ *) */

CFontT<1> * __thiscall WTL::CFontT<1>::operator=(CFontT<1> *this,HFONT__ *param_1)

{
  if ((*(int *)this != 0) && (*(HFONT__ **)this != param_1)) {
    DeleteObject(*(HGDIOBJ *)this);
  }
  *(HFONT__ **)this = param_1;
  return this;
}

