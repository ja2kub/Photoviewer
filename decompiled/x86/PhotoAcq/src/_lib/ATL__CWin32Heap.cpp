// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWin32Heap
#include "../../types.h"

// ==========================================================================
// ATL::CWin32Heap::~CWin32Heap
// Address: 10065bc9   Size: 28 bytes
// Mangled: ??1CWin32Heap@ATL@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ATL::CWin32Heap::~CWin32Heap(void) */

void __thiscall ATL::CWin32Heap::~CWin32Heap(CWin32Heap *this)

{
  this->vftable = (CWin32Heap_vtbl *)&_vftable_;
  if ((*(char *)&this->field_0x8 != '\0') && (*(int *)&this->field_0x4 != 0)) {
    HeapDestroy(*(HANDLE *)&this->field_0x4);
  }
  return;
}

// ==========================================================================
// ATL::CWin32Heap::Allocate
// Address: 10065bf0   Size: 23 bytes
// Mangled: ?Allocate@CWin32Heap@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CWin32Heap::Allocate(unsigned int) */

void * __thiscall ATL::CWin32Heap::Allocate(CWin32Heap *this,uint param_1)

{
  LPVOID pvVar1;
  
  pvVar1 = HeapAlloc(*(HANDLE *)&this->field_0x4,0,param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CWin32Heap::Free
// Address: 10065c10   Size: 29 bytes
// Mangled: ?Free@CWin32Heap@ATL@@UAEXPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ATL::CWin32Heap::Free(void *) */

void __thiscall ATL::CWin32Heap::Free(CWin32Heap *this,void *param_1)

{
  if (param_1 != (void *)0x0) {
    HeapFree(*(HANDLE *)&this->field_0x4,0,param_1);
  }
  return;
}

// ==========================================================================
// ATL::CWin32Heap::Reallocate
// Address: 10065c40   Size: 86 bytes
// Mangled: ?Reallocate@CWin32Heap@ATL@@UAEPAXPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CWin32Heap::Reallocate(void *,unsigned int) */

void * __thiscall ATL::CWin32Heap::Reallocate(CWin32Heap *this,void *param_1,uint param_2)

{
  code *pcVar1;
  void *pvVar2;
  uint unaff_EDI;
  
  if (param_1 == (void *)0x0) {
    pcVar1 = this->vftable->Allocate;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors((ItemData *)param_2,unaff_EDI);
    pvVar2 = (void *)(*pcVar1)();
  }
  else if (param_2 == 0) {
    pcVar1 = this->vftable->Free;
    CAtlArray<DuplicateDetector::ItemData,ATL::CElementTraits<DuplicateDetector::ItemData>_>::
    CallConstructors(param_1,unaff_EDI);
    (*pcVar1)();
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = HeapReAlloc(*(HANDLE *)&this->field_0x4,0,param_1,param_2);
  }
  return pvVar2;
}

// ==========================================================================
// ATL::CWin32Heap::GetSize
// Address: 10065ca0   Size: 23 bytes
// Mangled: ?GetSize@CWin32Heap@ATL@@UAEIPAX@Z
// ==========================================================================
/* public: virtual unsigned int __thiscall ATL::CWin32Heap::GetSize(void *) */

uint __thiscall ATL::CWin32Heap::GetSize(CWin32Heap *this,void *param_1)

{
  SIZE_T SVar1;
  
  SVar1 = HeapSize(*(HANDLE *)&this->field_0x4,0,param_1);
  return SVar1;
}

// ==========================================================================
// ATL::CWin32Heap::`scalar_deleting_destructor'
// Address: 10065cc0   Size: 34 bytes
// Mangled: ??_GCWin32Heap@ATL@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ATL::CWin32Heap::`scalar deleting destructor'(unsigned int) */

void * __thiscall ATL::CWin32Heap::_scalar_deleting_destructor_(CWin32Heap *this,uint param_1)

{
  ~CWin32Heap(this);
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

