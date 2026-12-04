// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemTexture
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemTexture::SystemTexture
// Address: 100ebc40   Size: 114 bytes
// Mangled: ??0SystemTexture@ImagingEngine@@QAE@PAVDevice@1@ABUtagSIZE@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine::SystemTexture::SystemTexture(class ImagingEngine::Device
   *,struct tagSIZE const &,enum API::IImageBuffer::PixelFormat) */

SystemTexture * __thiscall
ImagingEngine::SystemTexture::SystemTexture
          (SystemTexture *this,Device *param_1,tagSIZE *param_2,PixelFormat param_3)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c406d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  Texture::Texture((Texture *)this,param_1,param_2,param_3,true);
  local_8 = 0;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)((int)&this->field_0x20 + 4));
  *(undefined4 *)(this->pad_0x28 + 0x14) = 0;
  *(undefined4 *)&this->field_0x40 = 0;
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::SystemTexture::`vector_deleting_destructor'
// Address: 100ebcc0   Size: 186 bytes
// Mangled: ??_ESystemTexture@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine::SystemTexture::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::SystemTexture::_vector_deleting_destructor_(SystemTexture *this,uint param_1)

{
  SystemTextureReadLockInternal *this_00;
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be230;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined ***)this->pad_0x0 = &_vftable_;
  this_00 = *(SystemTextureReadLockInternal **)(this->pad_0x28 + 0x14);
  if (this_00 != (SystemTextureReadLockInternal *)0x0) {
    SystemTextureReadLockInternal::_scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)(this->pad_0x28 + 0x14) = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&this->field_0x20 + 4));
  *(undefined ***)this->pad_0x0 = &Texture::_vftable_;
  local_8 = 0;
  piVar3 = *(int **)&this->field_0x20;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3,uVar2);
  }
  local_8 = 1;
  piVar3 = *(int **)(this->pad_0x0 + 0x1c);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  *(undefined ***)this->pad_0x0 = &Base::RefCountBaseMultiThreaded::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x44);
  }
  ExceptionList = local_10;
  return this;
}

