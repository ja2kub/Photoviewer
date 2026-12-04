// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SystemTexture
#include "../compat.h"

// ==========================================================================
// SystemTexture__SystemTexture
// Address: 100ebc40   Size: 114 bytes
// Mangled: ??0SystemTexture@ImagingEngine@@QAE@PAVDevice@1@ABUtagSIZE@@W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine_SystemTexture_SystemTexture(class Device
   *,struct tagSIZE const &,enum PixelFormat) */

SystemTexture * __thiscall
ImagingEngine_SystemTexture_SystemTexture
          (SystemTexture *self,Device *param_1,tagSIZE *param_2,PixelFormat param_3)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c406d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  Texture__Texture((Texture *)self,param_1,param_2,param_3,true);
  local_8 = 0;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  ATL_CCriticalSection_CCriticalSection((CCriticalSection *)((int)&self->field_0x20 + 4));
  *(undefined4 *)(self->pad_0x28 + 0x14) = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// ImagingEngine__SystemTexture__GhidraQ_vector_deleting_destructor
// Address: 100ebcc0   Size: 186 bytes
// Mangled: ??_ESystemTexture@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine__SystemTexture__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__SystemTexture___vector_deleting_destructor_(SystemTexture *self,uint param_1)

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
  *(undefined ***)self->pad_0x0 = &_vftable_;
  this_00 = *(SystemTextureReadLockInternal **)(self->pad_0x28 + 0x14);
  if (this_00 != (SystemTextureReadLockInternal *)0x0) {
    SystemTextureReadLockInternal___scalar_deleting_destructor_(this_00,(uint)this_00);
    *(undefined4 *)(self->pad_0x28 + 0x14) = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((int)&self->field_0x20 + 4));
  *(undefined ***)self->pad_0x0 = &Texture___vftable_;
  local_8 = 0;
  piVar3 = *(int **)&self->field_0x20;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3,uVar2);
  }
  local_8 = 1;
  piVar3 = *(int **)(self->pad_0x0 + 0x1c);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
  }
  *(undefined ***)self->pad_0x0 = &Base__RefCountBaseMultiThreaded___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x44);
  }
  ExceptionList = local_10;
  return self;
}

