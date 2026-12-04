// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MemoryMappedFilePointer
#include "../types.h"

// ==========================================================================
// ImagingEngine__MemoryMappedFilePointer__dtor_MemoryMappedFilePointer
// Address: 18006ee80   Size: 56 bytes
// Mangled: ??1MemoryMappedFilePointer@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__MemoryMappedFilePointer__dtor_MemoryMappedFilePointer(void)
   __ptr64 */

void __thiscall
ImagingEngine__MemoryMappedFilePointer__dtor_MemoryMappedFilePointer(MemoryMappedFilePointer *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_MemoryMappedFilePointer___vftable_;
  if ((LPCVOID)self->field_0x10 != (LPCVOID)0x0) {
    UnmapViewOfFile((LPCVOID)self->field_0x10);
  }
  *(undefined ***)self->pad_0x0 = &Base__RefCountBase___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__MemoryMappedFilePointer::GhidraQ_vector_deleting_destructor
// Address: 18006eec0   Size: 52 bytes
// Mangled: ??_EMemoryMappedFilePointer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__MemoryMappedFilePointer::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MemoryMappedFilePointer___vector_deleting_destructor_
          (MemoryMappedFilePointer *self,uint param_1)

{
  MemoryMappedFilePointer__dtor_MemoryMappedFilePointer(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x30);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__MemoryMappedFilePointer__Create
// Address: 18006eefc   Size: 192 bytes
// Mangled: ?Create@MemoryMappedFilePointer@ImagingEngine@@SAXPEAXIIIIIPEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__MemoryMappedFilePointer__Create(void *
   __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int,class
   ImagingEngine__MemoryMappedFilePointer * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__MemoryMappedFilePointer__Create
          (void *param_1,uint param_2,uint param_3,uint param_4,uint param_5,uint param_6,
          MemoryMappedFilePointer **param_7)

{
  MemoryMappedFilePointer *pMVar1;
  MemoryMappedFilePointer *local_18 [2];
  
  local_18[0] = BasePrivate__New(0x30,true);
  if (local_18[0] != (MemoryMappedFilePointer *)0x0) {
    *(undefined4 *)(local_18[0]->pad_0x0 + 8) = 0;
    *(undefined ***)local_18[0]->pad_0x0 = &ImagingEngine_MemoryMappedFilePointer___vftable_;
    local_18[0]->field_0x10 = 0;
  }
  Base__PtrRef__ImagingEngine_MemoryMappedFilePointer__PtrRef__ImagingEngine_MemoryMappedFilePointer
            ((PtrRef__ImagingEngine_MemoryMappedFilePointer *)local_18,local_18[0]);
  pMVar1 = local_18[0];
  ImagingEngine__MemoryMappedFilePointer__Initialize(local_18[0],param_1,param_2,param_3,param_4,param_5,param_6);
  *param_7 = pMVar1;
  if (pMVar1 != (MemoryMappedFilePointer *)0x0) {
    LOCK();
    *(int *)(pMVar1->pad_0x0 + 8) = *(int *)(pMVar1->pad_0x0 + 8) + 1;
    UNLOCK();
  }
  Base__PtrRef__ImagingEngine_MemoryManager__dtor_PtrRef__ImagingEngine_MemoryManager
            ((PtrRef__ImagingEngine_MemoryManager *)local_18);
  return;
}

// ==========================================================================
// ImagingEngine__MemoryMappedFilePointer__Initialize
// Address: 18006efc4   Size: 187 bytes
// Mangled: ?Initialize@MemoryMappedFilePointer@ImagingEngine@@IEAAXPEAXIIIII@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__MemoryMappedFilePointer__Initialize(void *
   __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__MemoryMappedFilePointer__Initialize
          (MemoryMappedFilePointer *self,void *param_1,uint param_2,uint param_3,uint param_4,
          uint param_5,uint param_6)

{
  bool bVar1;
  DWORD DVar2;
  LPVOID pvVar3;
  
  pvVar3 = MapViewOfFile(param_1,param_6,param_3,param_4,(ulonglong)param_5);
  self->field_0x10 = pvVar3;
  if (pvVar3 == (LPVOID)0x0) {
    DVar2 = GetLastError();
                    /* WARNING: Subroutine does not return */
    Base__Throw(DVar2 & 0xffff | 0x80070000);
  }
  bVar1 = ImagingEngine__MemoryMappedFilePointer__IsInvalidPointer(self,pvVar3,param_6);
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafceb);
  }
  *(uint *)&self->field_0x18 = param_5;
  *(uint *)((longlong)&self->field_0x18 + 4) = param_3;
  *(uint *)&self->field_0x20 = param_4;
  *(uint *)((longlong)&self->field_0x20 + 4) = param_2;
  *(uint *)&self->field_0x28 = param_6;
  return;
}

// ==========================================================================
// ImagingEngine__MemoryMappedFilePointer__IsInvalidPointer
// Address: 18006f094   Size: 28 bytes
// Mangled: ?IsInvalidPointer@MemoryMappedFilePointer@ImagingEngine@@IEAA_NPEBXI@Z
// ==========================================================================
/* protected: bool __cdecl ImagingEngine__MemoryMappedFilePointer__IsInvalidPointer(void const *
   __ptr64,unsigned int) __ptr64 */

bool __thiscall
ImagingEngine__MemoryMappedFilePointer__IsInvalidPointer
          (MemoryMappedFilePointer *self,void *param_1,uint param_2)

{
  if ((param_2 & 2) != 0) {
    *(undefined1 *)param_1 = *(undefined1 *)param_1;
  }
  return false;
}

