// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<double>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<double>::operator=
// Address: 10040b40   Size: 42 bytes
// Mangled: ??4?$PtrArray@N@Base@@QAEAAV01@PAN@Z
// ==========================================================================
/* public: class Base::PtrArray<double> & __thiscall Base::PtrArray<double>::operator=(double *) */

PtrArray<double> * __thiscall
Base::PtrArray<double>::operator=(PtrArray<double> *this,double *param_1)

{
  double *pdVar1;
  
  pdVar1 = *(double **)this;
  if (pdVar1 != param_1) {
    if (pdVar1 != (double *)0x0) {
      BasePrivate::Delete(pdVar1);
    }
    *(double **)this = param_1;
  }
  return this;
}

