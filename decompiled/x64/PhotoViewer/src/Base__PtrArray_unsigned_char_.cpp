// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::PtrArray<unsigned_char>
#include "../types.h"

// ==========================================================================
// Base::PtrArray<unsigned_char>::~PtrArray<unsigned_char>
// Address: 180036328   Size: 39 bytes
// Mangled: ??1?$PtrArray@E@Base@@QEAA@XZ
// ==========================================================================
/* public: __cdecl Base::PtrArray<unsigned char>::~PtrArray<unsigned char>(void) __ptr64 */

void __thiscall
Base::PtrArray<unsigned_char>::~PtrArray<unsigned_char>(PtrArray<unsigned_char> *this)

{
  if (*(void **)this != (void *)0x0) {
    BasePrivate::Delete(*(void **)this);
    *(undefined8 *)this = 0;
  }
  return;
}

