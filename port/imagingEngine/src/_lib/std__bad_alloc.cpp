// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/std::bad_alloc
#include "../../compat.h"

// ==========================================================================
// std::bad_alloc::bad_alloc
// Address: 101bc2d0   Size: 29 bytes
// Mangled: ??0bad_alloc@std@@QAE@ABV01@@Z
// ==========================================================================
/* public: __thiscall std_bad_alloc_bad_alloc(class std::bad_alloc const &) */

bad_alloc * __thiscall std_bad_alloc_bad_alloc(bad_alloc *self,bad_alloc *param_1)

{
  /* stub: resztki dekompilacji (SSE/ATL) */
}

// ==========================================================================
// std::bad_alloc::bad_alloc
// Address: 101bc2f3   Size: 24 bytes
// Mangled: ??0bad_alloc@std@@QAE@XZ
// ==========================================================================
/* public: __thiscall std_bad_alloc_bad_alloc(void) */

bad_alloc * __thiscall std_bad_alloc_bad_alloc(bad_alloc *self)

{
  /* stub: resztki dekompilacji (SSE/ATL) */
}

// ==========================================================================
// std::bad_alloc::dtor_bad_alloc
// Address: 101bc3b0   Size: 17 bytes
// Mangled: ??1bad_alloc@std@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall std__bad_alloc__dtor_bad_alloc(void) */

void __thiscall std__bad_alloc__dtor_bad_alloc(bad_alloc *self)

{
  *(undefined ***)self->pad_0x0 = exception___vftable_;
  ___std_exception_destroy(self->pad_0x0 + 4);
  return;
}

