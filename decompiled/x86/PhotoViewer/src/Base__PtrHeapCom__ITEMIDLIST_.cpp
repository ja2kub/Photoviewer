// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrHeapCom<_ITEMIDLIST>
#include "../types.h"

// ==========================================================================
// Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
// Address: 10011bed   Size: 18 bytes
// Mangled: ??1?$PtrHeapCom@U_ITEMIDLIST@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrHeapCom<struct _ITEMIDLIST>::~PtrHeapCom<struct _ITEMIDLIST>(void) */

void __thiscall
Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>(PtrHeapCom<_ITEMIDLIST> *this)

{
  CoTaskMemFree(*(LPVOID *)this);
  *(undefined4 *)this = 0;
  return;
}

