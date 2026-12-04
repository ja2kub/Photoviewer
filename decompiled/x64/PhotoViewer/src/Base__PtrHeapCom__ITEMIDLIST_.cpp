// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrHeapCom<_ITEMIDLIST>
#include "../types.h"

// ==========================================================================
// Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>
// Address: 18002c09c   Size: 34 bytes
// Mangled: ??1?$PtrHeapCom@U_ITEMIDLIST@@@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrHeapCom<struct _ITEMIDLIST>::~PtrHeapCom<struct _ITEMIDLIST>(void)
   __ptr64 */

void __thiscall
Base::PtrHeapCom<_ITEMIDLIST>::~PtrHeapCom<_ITEMIDLIST>(PtrHeapCom<_ITEMIDLIST> *this)

{
  CoTaskMemFree(*(LPVOID *)this);
  *(undefined8 *)this = 0;
  return;
}

