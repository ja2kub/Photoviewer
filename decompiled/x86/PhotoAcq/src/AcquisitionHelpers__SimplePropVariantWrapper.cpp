// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers::SimplePropVariantWrapper
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
// Address: 1001affb   Size: 10 bytes
// Mangled: ??1SimplePropVariantWrapper@AcquisitionHelpers@@QAE@XZ
// ==========================================================================
/* public: __thiscall AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper(void)
    */

void __thiscall
AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
          (SimplePropVariantWrapper *this)

{
  PropVariantClear((PROPVARIANT *)this);
  return;
}

