// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<_GUID>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<_GUID>::~PtrArray<_GUID>
// Address: 1004b59b   Size: 24 bytes
// Mangled: ??1?$PtrArray@U_GUID@@@Base@@QAE@XZ
// ==========================================================================
/* public: __thiscall Base::PtrArray<struct _GUID>::~PtrArray<struct _GUID>(void) */

void __thiscall Base::PtrArray<_GUID>::~PtrArray<_GUID>(PtrArray<_GUID> *this)

{
  if (*(int *)this != 0) {
    BasePrivate::Delete(*(void **)this);
    *(undefined4 *)this = 0;
  }
  return;
}

