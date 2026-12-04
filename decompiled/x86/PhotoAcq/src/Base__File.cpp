// PhotoAcq.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::File
#include "../types.h"

// ==========================================================================
// Base::File::Delete
// Address: 100717c4   Size: 43 bytes
// Mangled: ?Delete@File@Base@@QAEXXZ
// ==========================================================================
/* public: void __thiscall Base::File::Delete(void) */

void __thiscall Base::File::Delete(File *this)

{
  bool bVar1;
  BOOL BVar2;
  
  if (((*(int *)&this->field_0x4 == -1) ||
      (bVar1 = FileHandle::Close((FileHandle *)&this->field_0x4), bVar1)) &&
     (BVar2 = DeleteFileW(*(LPCWSTR *)&this->field_0x8), BVar2 != 0)) {
    return;
  }
  Base::ThrowLastError();
  return;
}

// ==========================================================================
// Base::File::~File
// Address: 100717f5   Size: 36 bytes
// Mangled: ??1File@Base@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall Base::File::~File(void) */

void __thiscall Base::File::~File(File *this)

{
  undefined1 *puVar1;
  
  this->vftable = (File_vtbl *)&_vftable_;
  ATL::CStringData::Release((CStringData *)(*(int *)&this->field_0x8 + -0x10));
  puVar1 = &this->field_0x4;
  if (*(int *)puVar1 == -1) {
    return;
  }
  if (*(int *)puVar1 == -1) {
    SetLastError(6);
  }
  else {
    CloseHandle(*(HANDLE *)puVar1);
    *(undefined4 *)puVar1 = 0xffffffff;
  }
  return;
}

// ==========================================================================
// Base::File::`vector_deleting_destructor'
// Address: 10071820   Size: 36 bytes
// Mangled: ??_EFile@Base@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Base::File::`vector deleting destructor'(unsigned int) */

void * __thiscall Base::File::_vector_deleting_destructor_(File *this,uint param_1)

{
  ~File(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// Base::File::SetPath
// Address: 10071850   Size: 31 bytes
// Mangled: ?SetPath@File@Base@@UAEXPBG@Z
// ==========================================================================
/* public: virtual void __thiscall Base::File::SetPath(unsigned short const *) */

void __thiscall Base::File::SetPath(File *this,ushort *param_1)

{
  if (*(int *)&this->field_0x4 != -1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffa);
  }
  String::operator=((String *)&this->field_0x8,param_1);
  return;
}

// ==========================================================================
// Base::File::OpenImpl
// Address: 10071880   Size: 68 bytes
// Mangled: ?OpenImpl@File@Base@@MAEXKKPAU_SECURITY_ATTRIBUTES@@KKPAX@Z
// ==========================================================================
/* protected: virtual void __thiscall Base::File::OpenImpl(unsigned long,unsigned long,struct
   _SECURITY_ATTRIBUTES *,unsigned long,unsigned long,void *) */

void __thiscall
Base::File::OpenImpl
          (File *this,ulong param_1,ulong param_2,_SECURITY_ATTRIBUTES *param_3,ulong param_4,
          ulong param_5,void *param_6)

{
  HANDLE pvVar1;
  
  if (*(int *)&this->field_0x4 != -1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(0x20);
  }
  pvVar1 = CreateFileW(*(LPCWSTR *)&this->field_0x8,param_1,param_2,param_3,param_4,param_5,param_6)
  ;
  *(HANDLE *)&this->field_0x4 = pvVar1;
  if (pvVar1 == (HANDLE)0xffffffff) {
    Base::ThrowLastError();
  }
  return;
}

// ==========================================================================
// Base::File::WriteBytes
// Address: 100718ca   Size: 51 bytes
// Mangled: ?WriteBytes@File@Base@@QAEXPBXJ@Z
// ==========================================================================
/* public: void __thiscall Base::File::WriteBytes(void const *,long) */

void __thiscall Base::File::WriteBytes(File *this,void *param_1,long param_2)

{
  BOOL BVar1;
  DWORD local_8;
  
  if (-1 < param_2) {
    local_8 = 0;
    BVar1 = WriteFile(*(HANDLE *)&this->field_0x4,param_1,param_2,&local_8,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      Base::ThrowLastError();
    }
  }
  return;
}

// ==========================================================================
// Base::File::ReadBytes
// Address: 10071903   Size: 53 bytes
// Mangled: ?ReadBytes@File@Base@@QAEJPAXJ@Z
// ==========================================================================
/* public: long __thiscall Base::File::ReadBytes(void *,long) */

long __thiscall Base::File::ReadBytes(File *this,void *param_1,long param_2)

{
  BOOL BVar1;
  DWORD DVar2;
  DWORD local_8;
  
  local_8 = 0;
  DVar2 = 0;
  if (-1 < param_2) {
    BVar1 = ReadFile(*(HANDLE *)&this->field_0x4,param_1,param_2,&local_8,(LPOVERLAPPED)0x0);
    if (BVar1 == 0) {
      Base::ThrowLastError();
    }
    DVar2 = local_8;
  }
  return DVar2;
}

// ==========================================================================
// Base::File::SeekToBegin
// Address: 1007193e   Size: 58 bytes
// Mangled: ?SeekToBegin@File@Base@@QAEXXZ
// ==========================================================================
/* public: void __thiscall Base::File::SeekToBegin(void) */

void __thiscall Base::File::SeekToBegin(File *this)

{
  DWORD DVar1;
  undefined8 local_c;
  
  local_c = 0;
  DVar1 = SetFilePointer(*(HANDLE *)&this->field_0x4,0,(PLONG)((int)&local_c + 4),0);
  local_c = CONCAT44(local_c._4_4_,DVar1);
  if (DVar1 == 0xffffffff) {
    DVar1 = GetLastError();
    if (DVar1 != 0) {
      Base::ThrowLastError();
    }
  }
  return;
}

