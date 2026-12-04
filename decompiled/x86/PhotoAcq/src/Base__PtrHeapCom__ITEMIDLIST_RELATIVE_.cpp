// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrHeapCom<_ITEMIDLIST_RELATIVE>
#include "../types.h"

// ==========================================================================
// Base::PtrHeapCom<_ITEMIDLIST_RELATIVE>::~PtrHeapCom<_ITEMIDLIST_RELATIVE>
// Address: 1001af4e   Size: 18 bytes
// Mangled: ??1?$PtrHeapCom@U_ITEMIDLIST_RELATIVE@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrHeapCom<struct _ITEMIDLIST_RELATIVE>::~PtrHeapCom<struct
   _ITEMIDLIST_RELATIVE>(void) */

void __thiscall
Base::PtrHeapCom<_ITEMIDLIST_RELATIVE>::~PtrHeapCom<_ITEMIDLIST_RELATIVE>
          (PtrHeapCom<_ITEMIDLIST_RELATIVE> *this)

{
  CoTaskMemFree(*(LPVOID *)this);
  *(undefined4 *)this = 0;
  return;
}

