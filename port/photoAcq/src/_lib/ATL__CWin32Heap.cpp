// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CWin32Heap
#include "../../compat.h"

// ==========================================================================
// dtor_CWin32Heap
// Address: 10065bc9   Size: 28 bytes
// Mangled: ??1CWin32Heap@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL__CWin32Heap__dtor_CWin32Heap(void) */

void __thiscall ATL__CWin32Heap__dtor_CWin32Heap(CWin32Heap *self)

{
  self->vftable = (CWin32Heap_vtbl *)&_vftable_;
  if ((*(char *)&self->field_0x8 != '\0') && (*(int *)&self->field_0x4 != 0)) {
    HeapDestroy(*(HANDLE *)&self->field_0x4);
  }
  return;
}

// ==========================================================================
// Allocate
// Address: 10065bf0   Size: 23 bytes
// Mangled: ?Allocate@CWin32Heap@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL_CWin32Heap_Allocate(unsigned int) */

void * __thiscall ATL_CWin32Heap_Allocate(CWin32Heap *self,uint param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = HeapAlloc(*(HANDLE *)&self->field_0x4,0,param_1);
  return pvVar1;
}

// ==========================================================================
// Free
// Address: 10065c10   Size: 29 bytes
// Mangled: ?Free@CWin32Heap@ATL@@UAEXPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ATL_CWin32Heap_Free(void *) */

void __thiscall ATL_CWin32Heap_Free(CWin32Heap *self,void *param_1)

{
  if (param_1 != (void *)0x0) {
    HeapFree(*(HANDLE *)&self->field_0x4,0,param_1);
  }
  return;
}

// ==========================================================================
// Reallocate
// Address: 10065c40   Size: 86 bytes
// Mangled: ?Reallocate@CWin32Heap@ATL@@UAEPAXPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL_CWin32Heap_Reallocate(void *,unsigned int) */

void * __thiscall ATL_CWin32Heap_Reallocate(CWin32Heap *self,void *param_1,uint param_2)

{
  code *pcVar1;
  void *pvVar2;
  uint unaff_EDI;
  
  if (param_1 == (void *)0x0) {
    pcVar1 = self->vftable->Allocate;
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors((ItemData *)param_2,unaff_EDI);
    pvVar2 = (void *)(*pcVar1)();
  }
  else if (param_2 == 0) {
    pcVar1 = self->vftable->Free;
    CAtlArray_DuplicateDetector_ItemData_ATL_CElementTraits_DuplicateDetector_ItemData__CallConstructors(param_1,unaff_EDI);
    (*pcVar1)();
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = HeapReAlloc(*(HANDLE *)&self->field_0x4,0,param_1,param_2);
  }
  return pvVar2;
}

// ==========================================================================
// GetSize
// Address: 10065ca0   Size: 23 bytes
// Mangled: ?GetSize@CWin32Heap@ATL@@UAEIPAX@Z
// ==========================================================================
/* public: virtual unsigned int __thiscall ATL_CWin32Heap_GetSize(void *) */

uint __thiscall ATL_CWin32Heap_GetSize(CWin32Heap *self,void *param_1)

{
  SIZE_T SVar1;
  
  SVar1 = HeapSize(*(HANDLE *)&self->field_0x4,0,param_1);
  return SVar1;
}

// ==========================================================================
// ATL__CWin32Heap__GhidraQ_scalar_deleting_destructor
// Address: 10065cc0   Size: 34 bytes
// Mangled: ??_GCWin32Heap@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL__CWin32Heap__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall ATL__CWin32Heap___scalar_deleting_destructor_(CWin32Heap *self,uint param_1)

{
  dtor_CWin32Heap(self);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

