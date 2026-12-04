// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__PtrHeapCom<_ITEMIDLIST>
#include "../types.h"

// ==========================================================================
// Base__PtrHeapCom__ITEMIDLIST__~PtrHeapCom<_ITEMIDLIST>
// Address: 18002c09c   Size: 34 bytes
// Mangled: ??1?$PtrHeapCom@U_ITEMIDLIST@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base__PtrHeapCom__struct_ITEMIDLIST__dtor_PtrHeapCom__struct_ITEMIDLIST(void)
   __ptr64 */

void __thiscall
Base__PtrHeapCom__ITEMIDLIST__dtor_PtrHeapCom__ITEMIDLIST(PtrHeapCom__ITEMIDLIST *self)

{
  CoTaskMemFree(*(LPVOID *)self);
  *(undefined8 *)self = 0;
  return;
}

