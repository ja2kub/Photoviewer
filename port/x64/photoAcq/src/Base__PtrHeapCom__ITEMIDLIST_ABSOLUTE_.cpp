// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
#include "../types.h"

// ==========================================================================
// Base__PtrHeapCom<_ITEMIDLIST_ABSOLUTE>::~PtrHeapCom<_ITEMIDLIST_ABSOLUTE>
// Address: 18000ccb8   Size: 34 bytes
// Mangled: ??1?$PtrHeapCom@U_ITEMIDLIST_ABSOLUTE@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrHeapCom__struct_ITEMIDLIST_ABSOLUTE__dtor_PtrHeapCom<struct
   _ITEMIDLIST_ABSOLUTE>(void) __ptr64 */

void __thiscall
Base__PtrHeapCom__ITEMIDLIST_ABSOLUTE__dtor_PtrHeapCom__ITEMIDLIST_ABSOLUTE
          (PtrHeapCom__ITEMIDLIST_ABSOLUTE *self)

{
  CoTaskMemFree(*(LPVOID *)self);
  *(undefined8 *)self = 0;
  return;
}

