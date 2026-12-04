// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AcquisitionHelpers::SimplePropVariantWrapper
#include "../types.h"

// ==========================================================================
// AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
// Address: 18000cd40   Size: 7 bytes
// Mangled: ??1SimplePropVariantWrapper@AcquisitionHelpers@@QEAA@XZ
// ==========================================================================
/* public: __cdecl AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper(void)
   __ptr64 */

void __thiscall
AcquisitionHelpers::SimplePropVariantWrapper::~SimplePropVariantWrapper
          (SimplePropVariantWrapper *this)

{
                    /* WARNING: Could not recover jumptable at 0x00018000cd40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PropVariantClear((PROPVARIANT *)this);
  return;
}

