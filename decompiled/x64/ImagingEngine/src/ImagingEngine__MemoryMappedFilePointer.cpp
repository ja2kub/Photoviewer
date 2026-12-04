// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MemoryMappedFilePointer
#include "../types.h"

// ==========================================================================
// ImagingEngine::MemoryMappedFilePointer::~MemoryMappedFilePointer
// Address: 18006ee80   Size: 56 bytes
// Mangled: ??1MemoryMappedFilePointer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::MemoryMappedFilePointer::~MemoryMappedFilePointer(void)
   __ptr64 */

void __thiscall
ImagingEngine::MemoryMappedFilePointer::~MemoryMappedFilePointer(MemoryMappedFilePointer *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable_;
  if ((LPCVOID)this->field_0x10 != (LPCVOID)0x0) {
    UnmapViewOfFile((LPCVOID)this->field_0x10);
  }
  *(undefined ***)this->pad_0x0 = &Base::RefCountBase::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::MemoryMappedFilePointer::`vector_deleting_destructor'
// Address: 18006eec0   Size: 52 bytes
// Mangled: ??_EMemoryMappedFilePointer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::MemoryMappedFilePointer::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MemoryMappedFilePointer::_vector_deleting_destructor_
          (MemoryMappedFilePointer *this,uint param_1)

{
  ~MemoryMappedFilePointer(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x30);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MemoryMappedFilePointer::Create
// Address: 18006eefc   Size: 192 bytes
// Mangled: ?Create@MemoryMappedFilePointer@ImagingEngine@@SAXPEAXIIIIIPEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine::MemoryMappedFilePointer::Create(void *
   __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,class
   ImagingEngine::MemoryMappedFilePointer * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine::MemoryMappedFilePointer::Create
          (void *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
          MemoryMappedFilePointer **param_7)

{
  MemoryMappedFilePointer *pMVar1;
  MemoryMappedFilePointer *local_18 [2];
  
  local_18[0] = BasePrivate::New(0x30,true);
  if (local_18[0] != (MemoryMappedFilePointer *)0x0) {
    *(undefined4 *)(local_18[0]->pad_0x0 + 8) = 0;
    *(undefined ***)local_18[0]->pad_0x0 = &_vftable_;
    local_18[0]->field_0x10 = 0;
  }
  Base::PtrRef<ImagingEngine::MemoryMappedFilePointer>::
  PtrRef<ImagingEngine::MemoryMappedFilePointer>
            ((PtrRef<ImagingEngine::MemoryMappedFilePointer> *)local_18,local_18[0]);
  pMVar1 = local_18[0];
  Initialize(local_18[0],param_1,param_2,param_3,param_4,param_5,param_6);
  *param_7 = pMVar1;
  if (pMVar1 != (MemoryMappedFilePointer *)0x0) {
    LOCK();
    *(int *)(pMVar1->pad_0x0 + 8) = *(int *)(pMVar1->pad_0x0 + 8) + 1;
    UNLOCK();
  }
  Base::PtrRef<ImagingEngine::MemoryManager>::~PtrRef<ImagingEngine::MemoryManager>
            ((PtrRef<ImagingEngine::MemoryManager> *)local_18);
  return;
}

// ==========================================================================
// ImagingEngine::MemoryMappedFilePointer::Initialize
// Address: 18006efc4   Size: 187 bytes
// Mangled: ?Initialize@MemoryMappedFilePointer@ImagingEngine@@IEAAXPEAXIIIII@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine::MemoryMappedFilePointer::Initialize(void *
   __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) __ptr64 */

void __thiscall
ImagingEngine::MemoryMappedFilePointer::Initialize
          (MemoryMappedFilePointer *this,void *param_1,uint param_2,uint param_3,uint param_4,
          uint param_5,uint param_6)

{
  bool bVar1;
  DWORD DVar2;
  LPVOID pvVar3;
  
  pvVar3 = MapViewOfFile(param_1,param_6,param_3,param_4,(ulonglong)param_5);
  this->field_0x10 = pvVar3;
  bVar1 = IsInvalidPointer(param_1,pvVar3,param_6);
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafceb);
  }
  if (this->field_0x10 == 0) {
    DVar2 = GetLastError();
                    /* WARNING: Subroutine does not return */
    Base::Throw(DVar2 & 0xffff | 0x80070000);
  }
  *(uint *)&this->field_0x18 = param_5;
  *(uint *)((longlong)&this->field_0x18 + 4) = param_3;
  *(uint *)&this->field_0x20 = param_4;
  *(uint *)((longlong)&this->field_0x20 + 4) = param_2;
  *(uint *)&this->field_0x28 = param_6;
  return;
}

// ==========================================================================
// ImagingEngine::MemoryMappedFilePointer::IsInvalidPointer
// Address: 18006f094   Size: 28 bytes
// Mangled: ?IsInvalidPointer@MemoryMappedFilePointer@ImagingEngine@@IEAA_NPEBXI@Z
// ==========================================================================
/* protected: bool __cdecl ImagingEngine::MemoryMappedFilePointer::IsInvalidPointer(void const *
   __ptr64,unsigned int) __ptr64 */

bool __thiscall
ImagingEngine::MemoryMappedFilePointer::IsInvalidPointer
          (MemoryMappedFilePointer *this,void *param_1,uint param_2)

{
  if ((param_2 & 2) != 0) {
    *(undefined1 *)param_1 = *(undefined1 *)param_1;
  }
  return false;
}

