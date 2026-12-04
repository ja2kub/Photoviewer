// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrHLock<_IDA>
#include "../types.h"

// ==========================================================================
// Base::PtrHLock<_IDA>::~PtrHLock<_IDA>
// Address: 10062d18   Size: 28 bytes
// Mangled: ??1?$PtrHLock@U_IDA@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrHLock<struct _IDA>::~PtrHLock<struct _IDA>(void) */

void __thiscall Base::PtrHLock<_IDA>::~PtrHLock<_IDA>(PtrHLock<_IDA> *this)

{
  if (*(int *)this != 0) {
    GlobalUnlock(*(HGLOBAL *)(this + 4));
    *(undefined4 *)this = 0;
    *(undefined4 *)(this + 4) = 0;
  }
  return;
}

