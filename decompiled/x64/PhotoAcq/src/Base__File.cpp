// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::File
#include "../types.h"

// ==========================================================================
// Base::File::File
// Address: 180071950   Size: 47 bytes
// Mangled: ??0File@Base@@QEAA@PEBG@Z
// ==========================================================================
/* public: __cdecl Base::File::File(unsigned short const * __ptr64) __ptr64 */

File * __thiscall Base::File::File(File *this,ushort *param_1)

{
  this->vftable = (File_vtbl *)&_vftable_;
  this->field_0x8 = 0xffffffffffffffff;
  String::String((String *)&this->field_0x10,param_1);
  return this;
}

// ==========================================================================
// Base::File::~File
// Address: 1800719dc   Size: 46 bytes
// Mangled: ??1File@Base@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl Base::File::~File(void) __ptr64 */

void __thiscall Base::File::~File(File *this)

{
  this->vftable = (File_vtbl *)&_vftable_;
  ATL::CStringData::Release((CStringData *)(this->field_0x10 + -0x18));
  FileHandle::~FileHandle((FileHandle *)&this->field_0x8);
  return;
}

// ==========================================================================
// Base::File::`scalar_deleting_destructor'
// Address: 180071a50   Size: 52 bytes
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
// Base::File::OpenImpl
// Address: 180072510   Size: 102 bytes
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
// Base::File::ReadBytes
// Address: 180072584   Size: 72 bytes
// Mangled: ?ReadBytes@File@Base@@QEAAJPEAXJ@Z
// ==========================================================================
/* public: long __cdecl Base::File::ReadBytes(void * __ptr64,long) __ptr64 */

long __thiscall Base::File::ReadBytes(File *this,void *param_1,long param_2)

{
  code *pcVar1;
  BOOL BVar2;
  long lVar3;
  DWORD DVar4;
  DWORD local_res18 [4];
  
  local_res18[0] = 0;
  DVar4 = 0;
  if (-1 < param_2) {
    BVar2 = ReadFile((HANDLE)this->field_0x8,param_1,param_2,local_res18,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      Base::ThrowLastError();
      pcVar1 = (code *)swi(3);
      lVar3 = (*pcVar1)();
      return lVar3;
    }
    DVar4 = local_res18[0];
  }
  return DVar4;
}

// ==========================================================================
// Base::File::SetPath
// Address: 180072850   Size: 36 bytes
// Mangled: ?SetPath@File@Base@@UEAAXPEBG@Z
// ==========================================================================
/* public: virtual void __cdecl Base::File::SetPath(unsigned short const * __ptr64) __ptr64 */

void __thiscall Base::File::SetPath(File *this,ushort *param_1)

{
  if (this->field_0x8 != -1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffa);
  }
  String::operator=((String *)&this->field_0x10,param_1);
  return;
}

// ==========================================================================
// Base::File::WriteBytes
// Address: 180072880   Size: 63 bytes
// Mangled: ?WriteBytes@File@Base@@QEAAXPEBXJ@Z
// ==========================================================================
/* public: void __cdecl Base::File::WriteBytes(void const * __ptr64,long) __ptr64 */

void __thiscall Base::File::WriteBytes(File *this,void *param_1,long param_2)

{
  code *pcVar1;
  BOOL BVar2;
  DWORD local_res18 [4];
  
  if (-1 < param_2) {
    local_res18[0] = 0;
    BVar2 = WriteFile((HANDLE)this->field_0x8,param_1,param_2,local_res18,(LPOVERLAPPED)0x0);
    if (BVar2 == 0) {
      Base::ThrowLastError();
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
  }
  return;
}

