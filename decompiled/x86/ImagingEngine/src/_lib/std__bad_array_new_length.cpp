// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/std::bad_array_new_length
#include "../../types.h"

// ==========================================================================
// std::bad_array_new_length::bad_array_new_length
// Address: 101bc320   Size: 29 bytes
// Mangled: ??0bad_array_new_length@std@@QAE@ABV01@@Z
// ==========================================================================
/* public: __thiscall std::bad_array_new_length::bad_array_new_length(class
   std::bad_array_new_length const &) */

bad_array_new_length * __thiscall
std::bad_array_new_length::bad_array_new_length
          (bad_array_new_length *this,bad_array_new_length *param_1)

{
  exception::exception((exception *)this,(exception *)param_1);
  *(undefined ***)this->pad_0x0 = _vftable_;
  return this;
}

// ==========================================================================
// std::bad_array_new_length::bad_array_new_length
// Address: 101bc343   Size: 24 bytes
// Mangled: ??0bad_array_new_length@std@@QAE@XZ
// ==========================================================================
/* public: __thiscall std::bad_array_new_length::bad_array_new_length(void) */

bad_array_new_length * __thiscall
std::bad_array_new_length::bad_array_new_length(bad_array_new_length *this)

{
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(char **)(this->pad_0x0 + 4) = "bad array new length";
  *(undefined ***)this->pad_0x0 = _vftable_;
  return this;
}

