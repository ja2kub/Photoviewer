// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
#include "../types.h"

// ==========================================================================
// Base::PtrHeapCom<_ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
// Address: 18000ccb8   Size: 34 bytes
// Mangled: ??1?$PtrHeapCom@U_ITEMIDLIST_ABSOLUTE@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrHeapCom<struct _ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<struct
   _ITEMIDLIST_ABSOLUTE>(void) __ptr64 */

void __thiscall
Base::PtrHeapCom<_ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
          (PtrHeapCom<_ITEMIDLIST_ABSOLUTE> *this)

{
  CoTaskMemFree(*(LPVOID *)this);
  *(undefined8 *)this = 0;
  return;
}

