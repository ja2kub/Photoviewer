// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/std::bad_alloc
#include "../../types.h"

// ==========================================================================
// std::bad_alloc::bad_alloc
// Address: 101bc2d0   Size: 29 bytes
// Mangled: ??0bad_alloc@std@@QAE@ABV01@@Z
// ==========================================================================
/* public: __thiscall std::bad_alloc::bad_alloc(class std::bad_alloc const &) */

bad_alloc * __thiscall std::bad_alloc::bad_alloc(bad_alloc *this,bad_alloc *param_1)

{
  exception::exception((exception *)this,(exception *)param_1);
  *(undefined ***)this->pad_0x0 = _vftable_;
  return this;
}

// ==========================================================================
// std::bad_alloc::bad_alloc
// Address: 101bc2f3   Size: 24 bytes
// Mangled: ??0bad_alloc@std@@QAE@XZ
// ==========================================================================
/* public: __thiscall std::bad_alloc::bad_alloc(void) */

bad_alloc * __thiscall std::bad_alloc::bad_alloc(bad_alloc *this)

{
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(char **)(this->pad_0x0 + 4) = "bad allocation";
  *(undefined ***)this->pad_0x0 = _vftable_;
  return this;
}

// ==========================================================================
// std::bad_alloc::~bad_alloc
// Address: 101bc3b0   Size: 17 bytes
// Mangled: ??1bad_alloc@std@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall std::bad_alloc::~bad_alloc(void) */

void __thiscall std::bad_alloc::~bad_alloc(bad_alloc *this)

{
  *(undefined ***)this->pad_0x0 = exception::_vftable_;
  ___std_exception_destroy(this->pad_0x0 + 4);
  return;
}

