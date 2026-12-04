// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RelatedItemIndices
#include "../compat.h"

// ==========================================================================
// RelatedItemIndices__dtor_RelatedItemIndices
// Address: 1003d0ac   Size: 5 bytes
// Mangled: ??1RelatedItemIndices@@QAE@XZ
// ==========================================================================
/* public: __thiscall RelatedItemIndices__dtor_RelatedItemIndices(void) */

void __thiscall RelatedItemIndices__dtor_RelatedItemIndices(RelatedItemIndices *self)

{
  if (*(int *)self != 0) {
    o_free(*(undefined4 *)self);
  }
  return;
}

