// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__File
#include "../types.h"

// ==========================================================================
// Base__File__dtor_File
// Address: 18006e0c0   Size: 46 bytes
// Mangled: ??1File@Base@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Base__File__dtor_File(void) __ptr64 */

void __thiscall Base__File__dtor_File(File *self)

{
  self->vftable = (File_vtbl *)&Base_File___vftable_;
  ATL__CStringData__Release((CStringData *)(self->field_0x10 + -0x18));
  FileHandle__dtor_FileHandle((FileHandle *)&self->field_0x8);
  return;
}

// ==========================================================================
// Base__File::GhidraQ_vector_deleting_destructor
// Address: 18006e220   Size: 52 bytes
// Mangled: ??_EFile@Base@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Base__File::`vector deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall Base__File___vector_deleting_destructor_(File *self,uint param_1)

{
  File__dtor_File(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// Base__File__OpenImpl
// Address: 18006eca0   Size: 102 bytes
// Mangled: ?OpenImpl@File@Base@@MEAAXKKPEAU_SECURITY_ATTRIBUTES@@KKPEAX@Z
// ==========================================================================
/* protected: virtual void __cdecl Base__File__OpenImpl(unsigned long,unsigned long,struct
   _SECURITY_ATTRIBUTES * __ptr64,unsigned long,unsigned long,void * __ptr64) __ptr64 */

void __thiscall
Base__File__OpenImpl
          (File *self,ulong param_1,ulong param_2,_SECURITY_ATTRIBUTES *param_3,ulong param_4,
          ulong param_5,void *param_6)

{
  code *pcVar1;
  HANDLE pvVar2;
  
  if (self->field_0x8 != -1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(0x20);
  }
  pvVar2 = CreateFileW((LPCWSTR)self->field_0x10,param_1,param_2,param_3,param_4,param_5,param_6);
  self->field_0x8 = pvVar2;
  if (pvVar2 == (HANDLE)0xffffffffffffffff) {
    Base__ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

// ==========================================================================
// Base__File__SetPath
// Address: 18006ee30   Size: 36 bytes
// Mangled: ?SetPath@File@Base@@UEAAXPEBG@Z
// ==========================================================================
/* public: virtual void __cdecl Base__File__SetPath(unsigned short const * __ptr64) __ptr64 */

void __thiscall Base__File__SetPath(File *self,ushort *param_1)

{
  if (self->field_0x8 != -1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffa);
  }
  String__operator_assign((String *)&self->field_0x10,param_1);
  return;
}

