// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: RelatedItemIndices
#include "../types.h"

// ==========================================================================
// RelatedItemIndices::~RelatedItemIndices
// Address: 1003d0ac   Size: 5 bytes
// Mangled: ??1RelatedItemIndices@@QAE@XZ
// ==========================================================================
/* public: __thiscall RelatedItemIndices::~RelatedItemIndices(void) */

void __thiscall RelatedItemIndices::~RelatedItemIndices(RelatedItemIndices *this)

{
  if (*(int *)this != 0) {
    o_free(*(undefined4 *)this);
  }
  return;
}

