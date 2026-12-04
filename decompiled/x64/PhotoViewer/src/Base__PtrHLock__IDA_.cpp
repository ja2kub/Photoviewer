// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrHLock<_IDA>
#include "../types.h"

// ==========================================================================
// Base::PtrHLock<_IDA>::~PtrHLock<_IDA>
// Address: 180072014   Size: 46 bytes
// Mangled: ??1?$PtrHLock@U_IDA@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrHLock<struct _IDA>::~PtrHLock<struct _IDA>(void) __ptr64 */

void __thiscall Base::PtrHLock<_IDA>::~PtrHLock<_IDA>(PtrHLock<_IDA> *this)

{
  if (*(longlong *)this->pad_0x0 != 0) {
    GlobalUnlock((HGLOBAL)this->field_0x8);
    *(undefined8 *)this->pad_0x0 = 0;
    this->field_0x8 = 0;
  }
  return;
}

