// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Base::File
#include "../types.h"

// ==========================================================================
// Base::File::`vector_deleting_destructor'
// Address: 100b5ad0   Size: 103 bytes
// Mangled: ??_EFile@Base@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall Base::File::`vector deleting destructor'(unsigned int) */

void * __thiscall Base::File::_vector_deleting_destructor_(File *this,uint param_1)

{
  int *piVar1;
  int iVar2;
  CNodeVariable *this_00;
  undefined4 *puVar3;
  
  this->vftable = (File_vtbl *)&_vftable_;
  puVar3 = (undefined4 *)(*(int *)&this->field_0x8 + -0x10);
  LOCK();
  piVar1 = (int *)(*(int *)&this->field_0x8 + -4);
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar2 + -1 < 1) {
    this_00 = *(CNodeVariable **)(*(int *)*puVar3 + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(puVar3);
  }
  if (*(HANDLE *)&this->field_0x4 != (HANDLE)0xffffffff) {
    CloseHandle(*(HANDLE *)&this->field_0x4);
    *(undefined4 *)&this->field_0x4 = 0xffffffff;
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0xc);
  }
  return this;
}

// ==========================================================================
// Base::File::SetPath
// Address: 100b5be0   Size: 85 bytes
// Mangled: ?SetPath@File@Base@@UAEXPBG@Z
// ==========================================================================
/* public: virtual void __thiscall Base::File::SetPath(unsigned short const *) */

void __thiscall Base::File::SetPath(File *this,ushort *param_1)

{
  ushort uVar1;
  ushort *puVar2;
  
  if (*(int *)&this->field_0x4 != -1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8fffa);
  }
  if (param_1 == (ushort *)0x0) {
    ATL::CSimpleStringT<unsigned_short,0>::SetString
              ((CSimpleStringT<unsigned_short,0> *)&this->field_0x8,(ushort *)0x0,0);
    return;
  }
  puVar2 = param_1;
  do {
    uVar1 = *puVar2;
    puVar2 = puVar2 + 1;
  } while (uVar1 != 0);
  ATL::CSimpleStringT<unsigned_short,0>::SetString
            ((CSimpleStringT<unsigned_short,0> *)&this->field_0x8,param_1,
             (int)puVar2 - (int)(param_1 + 1) >> 1);
  return;
}

// ==========================================================================
// Base::File::OpenImpl
// Address: 100b5fc0   Size: 68 bytes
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

