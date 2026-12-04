// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SoftwareDevice
#include "../types.h"

// ==========================================================================
// ImagingEngine::SoftwareDevice::`vector_deleting_destructor'
// Address: 100e7b20   Size: 134 bytes
// Mangled: ??_ESoftwareDevice@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine::SoftwareDevice::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::SoftwareDevice::_vector_deleting_destructor_(SoftwareDevice *this,uint param_1)

{
  CNodeVariable *this_00;
  uint uVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined ***)this->pad_0x0 = &Device::_vftable_;
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x28);
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x10);
  local_8 = 0;
  piVar2 = *(int **)(this->pad_0x0 + 4);
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2,uVar1);
  }
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x50);
  }
  ExceptionList = local_10;
  return this;
}

