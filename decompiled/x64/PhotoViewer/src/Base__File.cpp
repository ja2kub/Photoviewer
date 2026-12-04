// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::File
#include "../types.h"

// ==========================================================================
// Base::File::File
// Address: 180031844   Size: 47 bytes
// Mangled: ??0File@Base@@QEAA@PEBG@Z
// ==========================================================================
/* public: __cdecl Base::File::File(unsigned short const * __ptr64) __ptr64 */

File * __thiscall Base::File::File(File *this,ushort *param_1)

{
  this->vftable = (File_vtbl *)&_vftable_;
  this->field_0x8 = 0xffffffffffffffff;
  Path::Path((Path *)&this->field_0x10,param_1);
  return this;
}

// ==========================================================================
// Base::File::~File
// Address: 18005d3a0   Size: 42 bytes
// Mangled: ??1File@Base@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Base::File::~File(void) __ptr64 */

void __thiscall Base::File::~File(File *this)

{
  this->vftable = (File_vtbl *)&_vftable_;
  ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)&this->field_0x10);
  FileHandle::~FileHandle((FileHandle *)&this->field_0x8);
  return;
}

// ==========================================================================
// Base::File::`scalar_deleting_destructor'
// Address: 18005d5c0   Size: 52 bytes
// Mangled: ??_GFile@Base@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl Base::File::`scalar deleting destructor'(unsigned int)
   __ptr64 */

void * __thiscall Base::File::_scalar_deleting_destructor_(File *this,uint param_1)

{
  ~File(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// Base::File::Open
// Address: 18005efb8   Size: 43 bytes
// Mangled: ?Open@File@Base@@QEAAXKKPEAU_SECURITY_ATTRIBUTES@@KPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl Base::File::Open(unsigned long,unsigned long,struct _SECURITY_ATTRIBUTES *
   __ptr64,unsigned long,void * __ptr64) __ptr64 */

void __thiscall
Base::File::Open(File *this,ulong param_1,ulong param_2,_SECURITY_ATTRIBUTES *param_3,ulong param_4,
                void *param_5)

{
  (*this->vftable->OpenImpl)();
  return;
}

// ==========================================================================
// Base::File::OpenImpl
// Address: 18005eff0   Size: 102 bytes
// Mangled: ?OpenImpl@File@Base@@MEAAXKKPEAU_SECURITY_ATTRIBUTES@@KKPEAX@Z
// ==========================================================================
/* protected: virtual void __cdecl Base::File::OpenImpl(unsigned long,unsigned long,struct
   _SECURITY_ATTRIBUTES * __ptr64,unsigned long,unsigned long,void * __ptr64) __ptr64 */

void __thiscall
Base::File::OpenImpl
          (File *this,ulong param_1,ulong param_2,_SECURITY_ATTRIBUTES *param_3,ulong param_4,
          ulong param_5,void *param_6)

{
  code *pcVar1;
  HANDLE pvVar2;
  
  if (this->field_0x8 != -1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(0x20);
  }
  pvVar2 = CreateFileW((LPCWSTR)this->field_0x10,param_1,param_2,param_3,param_4,param_5,param_6);
  this->field_0x8 = pvVar2;
  if (pvVar2 == (HANDLE)0xffffffffffffffff) {
    Base::ThrowLastError();
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
  return;
}

// ==========================================================================
// Base::File::SetPath
// Address: 18005fe00   Size: 36 bytes
// Mangled: ?SetPath@File@Base@@UEAAXPEBG@Z
// ==========================================================================
/* public: virtual void __cdecl Base::File::SetPath(unsigned short const * __ptr64) __ptr64 */

void __thiscall Base::File::SetPath(File *this,ushort *param_1)

{
  if (this->field_0x8 != -1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffa);
  }
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x10,param_1);
  return;
}

// ==========================================================================
// Base::File::Move
// Address: 180083044   Size: 137 bytes
// Mangled: ?Move@File@Base@@SAXPEBG0K@Z
// ==========================================================================
/* public: static void __cdecl Base::File::Move(unsigned short const * __ptr64,unsigned short const
   * __ptr64,unsigned long) */

void __cdecl Base::File::Move(ushort *param_1,ushort *param_2,ulong param_3)

{
  BOOL BVar1;
  Path local_res20 [8];
  Path local_18 [16];
  
  Path::Path(local_18,param_1);
  Path::MakeAbsolute(local_18);
  Path::Path(local_res20,param_2);
  Path::MakeAbsolute(local_res20);
  BVar1 = MoveFileExW((LPCWSTR)param_1,(LPCWSTR)param_2,3);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res20);
  ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_18);
  return;
}

