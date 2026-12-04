// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: UIBase__Acc__SelfVariant
#include "../types.h"

// ==========================================================================
// UIBase__Acc__SelfVariant__SelfVariant
// Address: 180062a64   Size: 39 bytes
// Mangled: ??0SelfVariant@Acc@UIBase@@QEAA@XZ
// ==========================================================================
/* public: __cdecl UIBase__Acc__SelfVariant__SelfVariant(void) __ptr64 */

SelfVariant * __thiscall UIBase__Acc__SelfVariant__SelfVariant(SelfVariant *self)

{
  VariantInit((VARIANTARG *)self);
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined2 *)self->pad_0x0 = 3;
  return self;
}

