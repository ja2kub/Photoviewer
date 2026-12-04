// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SelfVariant
#include "../compat.h"

// ==========================================================================
// UIBase__Acc__SelfVariant__dtor_SelfVariant
// Address: 10031271   Size: 10 bytes
// Mangled: ??1SelfVariant@Acc@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase__Acc__SelfVariant__dtor_SelfVariant(void) */

void __thiscall UIBase__Acc__SelfVariant__dtor_SelfVariant(SelfVariant *self)

{
  VariantClear((VARIANTARG *)self);
  return;
}

