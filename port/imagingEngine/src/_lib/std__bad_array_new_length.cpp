// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/std::bad_array_new_length
#include "../../compat.h"
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// std::bad_array_new_length::bad_array_new_length
// Address: 101bc320   Size: 29 bytes
// Mangled: ??0bad_array_new_length@std@@QAE@ABV01@@Z
// ==========================================================================
/* public: __thiscall std_bad_array_new_length_bad_array_new_length(class
   std::bad_array_new_length const &) */

bad_array_new_length * __thiscall
std_bad_array_new_length_bad_array_new_length
          (bad_array_new_length *self,bad_array_new_length *param_1)

{
  exception__exception((exception *)self,(exception *)param_1);
  *(undefined ***)self->pad_0x0 = (undefined**)_vftable_;
  return self;
}
#endif
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// std::bad_array_new_length::bad_array_new_length
// Address: 101bc343   Size: 24 bytes
// Mangled: ??0bad_array_new_length@std@@QAE@XZ
// ==========================================================================
/* public: __thiscall std_bad_array_new_length_bad_array_new_length(void) */

bad_array_new_length * __thiscall
std_bad_array_new_length_bad_array_new_length(bad_array_new_length *self)

{
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(char **)(self->pad_0x0 + 4) = "bad array new length";
  *(undefined ***)self->pad_0x0 = (undefined**)_vftable_;
  return self;
}
#endif

