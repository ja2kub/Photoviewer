// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__File
#include "../types.h"

// ==========================================================================
// Base__File__File
// Address: 180071950   Size: 47 bytes
// Mangled: ??0File@Base@@QEAA@PEBG@Z
// ==========================================================================
/* public: __cdecl Base__File__File(unsigned short const * __ptr64) __ptr64 */

File * __thiscall Base__File__File(File *self,ushort *param_1)

{
  self->vftable = (File_vtbl *)&_vftable_;
  self->field_0x8 = 0xffffffffffffffff;
  String__String((String *)&self->field_0x10,param_1);
  return self;
}

// ==========================================================================
// Base__File__dtor_File
// Address: 1800719dc   Size: 46 bytes
// Mangled: ??1File@Base@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Base__File__dtor_File(void) __ptr64 */

void __thiscall Base__File__dtor_File(File *self)

{
  self->vftable = (File_vtbl *)&_vftable_;
  ATL__CStringData__Release((CStringData *)(self->field_0x10 + -0x18));
  FileHandle__dtor_FileHandle((FileHandle *)&self->field_0x8);
  return;
}

// ==========================================================================
// Base__File__GhidraQ_scalar_deleting_destructor
// Address: 180071a50   Size: 52 bytes
// Mangled: ??_GFile@Base@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Base__File::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall Base__File___scalar_deleting_destructor_(File *self,uint param_1)

{
  Base__File__dtor_File(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// Base__File__OpenImpl
// Address: 180072510   Size: 102 bytes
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
// Base__File__ReadBytes
// Address: 180072584   Size: 72 bytes
// Mangled: ?ReadBytes@File@Base@@QEAAJPEAXJ@Z
// ==========================================================================
/* public: long __cdecl Base__File__ReadBytes(void * __ptr64,long) __ptr64 */

long __thiscall Base__File__ReadBytes(File *self,void *param_1,long param_2)

{
  code *pcVar1;
  BOOL BVar2;
  long lVar3;
  DWORD DVar4;
  DWORD local_res18 [4];
  
  local_res18[0] = 0;
  DVar4 = 0;
  if (-1 < param_2) {
    BVar2 = ReadFile((HANDLE)self->field_0x8,param_1,param_2,local_res18,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      lVar3 = (*pcVar1)();
      return lVar3;
    }
    DVar4 = local_res18[0];
  }
  return DVar4;
}

// ==========================================================================
// Base__File__SetPath
// Address: 180072850   Size: 36 bytes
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

// ==========================================================================
// Base__File__WriteBytes
// Address: 180072880   Size: 63 bytes
// Mangled: ?WriteBytes@File@Base@@QEAAXPEBXJ@Z
// ==========================================================================
/* public: void __cdecl Base__File__WriteBytes(void const * __ptr64,long) __ptr64 */

void __thiscall Base__File__WriteBytes(File *self,void *param_1,long param_2)

{
  code *pcVar1;
  BOOL BVar2;
  DWORD local_res18 [4];
  
  if (-1 < param_2) {
    local_res18[0] = 0;
    BVar2 = WriteFile((HANDLE)self->field_0x8,param_1,param_2,local_res18,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      Base__ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

