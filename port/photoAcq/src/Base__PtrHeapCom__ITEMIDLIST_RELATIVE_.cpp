// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PtrHeapCom_ITEMIDLIST_RELATIVE
#include "../compat.h"

// ==========================================================================
// Base__PtrHeapCom_ITEMIDLIST_RELATIVE__dtor_PtrHeapCom_ITEMIDLIST_RELATIVE
// Address: 1001af4e   Size: 18 bytes
// Mangled: ??1?$PtrHeapCom@U_ITEMIDLIST_RELATIVE@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base__PtrHeapCom<struct _ITEMIDLIST_RELATIVE>dtor_PtrHeapCom<struct
   _ITEMIDLIST_RELATIVE>(void) */

void __thiscall
Base__PtrHeapCom_ITEMIDLIST_RELATIVE__dtor_PtrHeapCom_ITEMIDLIST_RELATIVE
          (PtrHeapCom_ITEMIDLIST_RELATIVE *self)

{
  CoTaskMemFree(*(LPVOID *)self);
  *(undefined4 *)self = 0;
  return;
}

