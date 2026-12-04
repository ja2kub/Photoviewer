// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::File
#include "../types.h"

// ==========================================================================
// Base::File::~File
// Address: 1004bc20   Size: 36 bytes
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
// Address: 1004bc50   Size: 36 bytes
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
// Address: 1004bc80   Size: 31 bytes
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
// Address: 1004bcb0   Size: 68 bytes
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
// Base::File::Move
// Address: 10078a48   Size: 108 bytes
// Mangled: ?Move@File@Base@@SGXPBG0K@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: static void __stdcall Base::File::Move(unsigned short const *,unsigned short const
   *,unsigned long) */

void Base::File::Move(ushort *param_1,ushort *param_2,ulong param_3)

{
  BOOL BVar1;
  LPCWSTR in_ECX;
  LPCWSTR in_EDX;
  int local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x10078a54;
  String::String((String *)&local_18,(ushort *)in_ECX);
  local_8 = 0;
  Path::MakeAbsolute((Path *)&local_18);
  String::String((String *)local_14,(ushort *)in_EDX);
  local_8 = CONCAT31(local_8._1_3_,1);
  Path::MakeAbsolute((Path *)local_14);
  BVar1 = MoveFileExW(in_ECX,in_EDX,3);
  if (BVar1 == 0) {
    Base::ThrowLastError();
  }
  ATL::CStringData::Release((CStringData *)(local_14[0] + -0x10));
  ATL::CStringData::Release((CStringData *)(local_18 + -0x10));
  return;
}

