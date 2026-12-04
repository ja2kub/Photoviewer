// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CWin32Heap
#include "../../types.h"

// ==========================================================================
// ATL::CWin32Heap::~CWin32Heap
// Address: 180063e4c   Size: 46 bytes
// Mangled: ??1CWin32Heap@ATL@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ATL::CWin32Heap::~CWin32Heap(void) __ptr64 */

void __thiscall ATL::CWin32Heap::~CWin32Heap(CWin32Heap *this)

{
  this->vftable = (CWin32Heap_vtbl *)&_vftable_;
  if ((*(char *)&this->field_0x10 != '\0') && ((HANDLE)this->field_0x8 != (HANDLE)0x0)) {
    HeapDestroy((HANDLE)this->field_0x8);
  }
  return;
}

// ==========================================================================
// ATL::CWin32Heap::`scalar_deleting_destructor'
// Address: 180063ed0   Size: 54 bytes
// Mangled: ??_GCWin32Heap@ATL@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CWin32Heap::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall ATL::CWin32Heap::_scalar_deleting_destructor_(CWin32Heap *this,uint param_1)

{
  ~CWin32Heap(this);
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

// ==========================================================================
// ATL::CWin32Heap::Allocate
// Address: 180063fa0   Size: 16 bytes
// Mangled: ?Allocate@CWin32Heap@ATL@@UEAAPEAX_K@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ATL::CWin32Heap::Allocate(unsigned __int64) __ptr64 */

void * __thiscall ATL::CWin32Heap::Allocate(CWin32Heap *this,__uint64 param_1)

{
  LPVOID pvVar1;
  
                    /* WARNING: Could not recover jumptable at 0x000180063fa9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = HeapAlloc((HANDLE)this->field_0x8,0,param_1);
  return pvVar1;
}

// ==========================================================================
// ATL::CWin32Heap::Free
// Address: 180063ff0   Size: 35 bytes
// Mangled: ?Free@CWin32Heap@ATL@@UEAAXPEAX@Z
// ==========================================================================
/* public: virtual void __cdecl ATL::CWin32Heap::Free(void * __ptr64) __ptr64 */

void __thiscall ATL::CWin32Heap::Free(CWin32Heap *this,void *param_1)

{
  if (param_1 != (void *)0x0) {
    HeapFree((HANDLE)this->field_0x8,0,param_1);
  }
  return;
}

// ==========================================================================
// ATL::CWin32Heap::GetSize
// Address: 180064030   Size: 16 bytes
// Mangled: ?GetSize@CWin32Heap@ATL@@UEAA_KPEAX@Z
// ==========================================================================
/* public: virtual unsigned __int64 __cdecl ATL::CWin32Heap::GetSize(void * __ptr64) __ptr64 */

__uint64 __thiscall ATL::CWin32Heap::GetSize(CWin32Heap *this,void *param_1)

{
  __uint64 _Var1;
  
                    /* WARNING: Could not recover jumptable at 0x000180064039. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _Var1 = HeapSize(this->field_0x8,0,param_1);
  return _Var1;
}

// ==========================================================================
// ATL::CWin32Heap::Reallocate
// Address: 1800640d0   Size: 74 bytes
// Mangled: ?Reallocate@CWin32Heap@ATL@@UEAAPEAXPEAX_K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void * __ptr64 __cdecl ATL::CWin32Heap::Reallocate(void * __ptr64,unsigned
   __int64) __ptr64 */

void * __thiscall ATL::CWin32Heap::Reallocate(CWin32Heap *this,void *param_1,__uint64 param_2)

{
  void *pvVar1;
  
  if (param_1 == (void *)0x0) {
    pvVar1 = (void *)(*this->vftable->Allocate)(this,param_2);
    return pvVar1;
  }
  if (param_2 == 0) {
    (*this->vftable->Free)();
    return (void *)0x0;
  }
                    /* WARNING: Could not recover jumptable at 0x000180064114. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pvVar1 = (void *)HeapReAlloc(this->field_0x8,0,param_1,param_2);
  return pvVar1;
}

