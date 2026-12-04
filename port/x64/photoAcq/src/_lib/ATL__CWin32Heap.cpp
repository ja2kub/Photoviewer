// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWin32Heap
#include "../../types.h"

// ==========================================================================
// ATL__CWin32Heap__dtor_CWin32Heap
// Address: 180063e4c   Size: 46 bytes
// Mangled: ??1CWin32Heap@ATL@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ATL__CWin32Heap__dtor_CWin32Heap(void) __ptr64 */

void __thiscall ATL__CWin32Heap__dtor_CWin32Heap(CWin32Heap *self)

{
  self->vftable = (CWin32Heap_vtbl *)&_vftable_;
  if ((*(char *)&self->field_0x10 != '\0') && ((HANDLE)self->field_0x8 != (HANDLE)0x0)) {
    HeapDestroy((HANDLE)self->field_0x8);
  }
  return;
}

// ==========================================================================
// ATL__CWin32Heap__GhidraQ_scalar_deleting_destructor
// Address: 180063ed0   Size: 54 bytes
// Mangled: ??_GCWin32Heap@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL__CWin32Heap::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall ATL__CWin32Heap___scalar_deleting_destructor_(CWin32Heap *self,uint param_1)

{
  CWin32Heap__dtor_CWin32Heap(self);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

// ==========================================================================
// ATL__CWin32Heap__Free
// Address: 180063ff0   Size: 35 bytes
// Mangled: ?Free@CWin32Heap@ATL@@UEAAXPEAX@Z
// ==========================================================================
/* public: virtual void __cdecl ATL__CWin32Heap__Free(void * __ptr64) __ptr64 */

void __thiscall ATL__CWin32Heap__Free(CWin32Heap *self,void *param_1)

{
  if (param_1 != (void *)0x0) {
    HeapFree((HANDLE)self->field_0x8,0,param_1);
  }
  return;
}

