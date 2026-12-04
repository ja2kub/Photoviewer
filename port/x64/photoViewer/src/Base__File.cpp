// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base__File
#include "../types.h"

// ==========================================================================
// Base__File__File
// Address: 180031844   Size: 47 bytes
// Mangled: ??0File@Base@@QEAA@PEBG@Z
// ==========================================================================
/* public: __cdecl Base__File__File(unsigned short const * __ptr64) __ptr64 */

File * __thiscall Base__File__File(File *self,ushort *param_1)

{
  self->vftable = (File_vtbl *)&Base__File___vftable_;
  self->field_0x8 = 0xffffffffffffffff;
  Path__Path((Path *)&self->field_0x10,param_1);
  return self;
}

// ==========================================================================
// Base__File__dtor_File
// Address: 18005d3a0   Size: 42 bytes
// Mangled: ??1File@Base@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Base__File__dtor_File(void) __ptr64 */

void __thiscall Base__File__dtor_File(File *self)

{
  self->vftable = (File_vtbl *)&Base__File___vftable_;
  ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)&self->field_0x10);
  FileHandle__dtor_FileHandle((FileHandle *)&self->field_0x8);
  return;
}

// ==========================================================================
// Base__File__GhidraQ_scalar_deleting_destructor
// Address: 18005d5c0   Size: 52 bytes
// Mangled: ??_GFile@Base@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Base__File::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall Base__File___scalar_deleting_destructor_(File *self,uint param_1)

{
  File__dtor_File(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// Base__File__Open
// Address: 18005efb8   Size: 43 bytes
// Mangled: ?Open@File@Base@@QEAAXKKPEAU_SECURITY_ATTRIBUTES@@KPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base__File__Open(unsigned long,unsigned long,struct _SECURITY_ATTRIBUTES *
   __ptr64,unsigned long,void * __ptr64) __ptr64 */

void __thiscall
Base__File__Open(File *self,ulong param_1,ulong param_2,_SECURITY_ATTRIBUTES *param_3,ulong param_4,
                void *param_5)

{
  ((code *)self->vftable->OpenImpl)();
  return;
}

// ==========================================================================
// Base__File__OpenImpl
// Address: 18005eff0   Size: 102 bytes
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
    (((code *)pcVar1))();
    return;
  }
  return;
}

// ==========================================================================
// Base__File__SetPath
// Address: 18005fe00   Size: 36 bytes
// Mangled: ?SetPath@File@Base@@UEAAXPEBG@Z
// ==========================================================================
/* public: virtual void __cdecl Base__File__SetPath(unsigned short const * __ptr64) __ptr64 */

void __thiscall Base__File__SetPath(File *self,ushort *param_1)

{
  if (self->field_0x8 != -1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8fffa);
  }
  ATL__CSimpleStringT__unsigned_short_0__SetString
            ((CSimpleStringT__unsigned_short_0 *)&self->field_0x10,param_1);
  return;
}

// ==========================================================================
// Base__File__Move
// Address: 180083044   Size: 137 bytes
// Mangled: ?Move@File@Base@@SAXPEBG0K@Z
// ==========================================================================
/* public: static void __cdecl Base__File__Move(unsigned short const * __ptr64,unsigned short const
   * __ptr64,unsigned long) */

void __cdecl Base__File__Move(ushort *param_1,ushort *param_2,ulong param_3)

{
  BOOL BVar1;
  Path local_res20 [8];
  Path local_18 [16];
  
  Path__Path(local_18,param_1);
  Path__MakeAbsolute(local_18);
  Path__Path(local_res20,param_2);
  Path__MakeAbsolute(local_res20);
  BVar1 = MoveFileExW((LPCWSTR)param_1,(LPCWSTR)param_2,3);
  if (BVar1 == 0) {
    Base__ThrowLastError();
  }
  ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_res20);
  ResourceStringFormat__dtor_ResourceStringFormat((ResourceStringFormat *)local_18);
  return;
}

