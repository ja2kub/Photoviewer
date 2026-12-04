// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc::SelfVariant
#include "../types.h"

// ==========================================================================
// UIBase::Acc::SelfVariant::~SelfVariant
// Address: 10029efd   Size: 10 bytes
// Mangled: ??1SelfVariant@Acc@UIBase@@QAE@XZ
// ==========================================================================
/* public: __thiscall UIBase::Acc::SelfVariant::~SelfVariant(void) */

void __thiscall UIBase::Acc::SelfVariant::~SelfVariant(SelfVariant *this)

{
  VariantClear((VARIANTARG *)this);
  return;
}

