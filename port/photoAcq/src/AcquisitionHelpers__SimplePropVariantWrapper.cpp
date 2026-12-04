// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SimplePropVariantWrapper
#include "../compat.h"

// ==========================================================================
// AcquisitionHelpers__SimplePropVariantWrapper__dtor_SimplePropVariantWrapper
// Address: 1001affb   Size: 10 bytes
// Mangled: ??1SimplePropVariantWrapper@AcquisitionHelpers@@QAE@XZ
// ==========================================================================
/* public: __thiscall AcquisitionHelpers__SimplePropVariantWrapper__dtor_SimplePropVariantWrapper(void)
    */

void __thiscall
AcquisitionHelpers__SimplePropVariantWrapper__dtor_SimplePropVariantWrapper
          (SimplePropVariantWrapper *self)

{
  PropVariantClear((PROPVARIANT *)self);
  return;
}

