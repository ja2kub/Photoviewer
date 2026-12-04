// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase::Acc::SelfVariant
#include "../types.h"

// ==========================================================================
// UIBase::Acc::SelfVariant::SelfVariant
// Address: 180062a64   Size: 39 bytes
// Mangled: ??0SelfVariant@Acc@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase::Acc::SelfVariant::SelfVariant(void) __ptr64 */

SelfVariant * __thiscall UIBase::Acc::SelfVariant::SelfVariant(SelfVariant *this)

{
  VariantInit((VARIANTARG *)this);
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined2 *)this->pad_0x0 = 3;
  return this;
}

