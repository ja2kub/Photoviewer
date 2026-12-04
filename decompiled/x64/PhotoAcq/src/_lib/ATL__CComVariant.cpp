// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CComVariant
#include "../../types.h"

// ==========================================================================
// ATL::CComVariant::~CComVariant
// Address: 180012204   Size: 7 bytes
// Mangled: ??1CComVariant@ATL@@QEAA@XZ
// ==========================================================================
/* public: __cdecl ATL::CComVariant::~CComVariant(void) __ptr64 */

void __thiscall ATL::CComVariant::~CComVariant(CComVariant *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180012204. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  VariantClear((VARIANTARG *)this);
  return;
}

