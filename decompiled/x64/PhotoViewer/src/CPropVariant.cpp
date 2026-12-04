// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CPropVariant
#include "../types.h"

// ==========================================================================
// CPropVariant::~CPropVariant
// Address: 180080150   Size: 7 bytes
// Mangled: ??1CPropVariant@@QEAA@XZ
// ==========================================================================
/* public: __cdecl CPropVariant::~CPropVariant(void) __ptr64 */

void __thiscall CPropVariant::~CPropVariant(CPropVariant *this)

{
                    /* WARNING: Could not recover jumptable at 0x000180080150. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  PropVariantClear((PROPVARIANT *)this);
  return;
}

