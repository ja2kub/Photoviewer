// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrArray_double
#include "../compat.h"

// ==========================================================================
// Base__PtrArray_double__operator_assign
// Address: 10040b40   Size: 42 bytes
// Mangled: ??4?$PtrArray@N@Base@@QAEAAV01@PAN@Z
// ==========================================================================
/* public: class PtrArray_double & __thiscall Base__PtrArray_double____operator_assign(double *) */

PtrArray_double * __thiscall
Base__PtrArray_double____operator_assign(PtrArray_double *self,double *param_1)

{
  double *pdVar1;
  
  pdVar1 = *(double **)self;
  if (pdVar1 != param_1) {
    if (pdVar1 != (double *)0x0) {
      BasePrivate__Delete(pdVar1);
    }
    *(double **)self = param_1;
  }
  return self;
}

