// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::HitTestToNative
#include "../types.h"

// ==========================================================================
// ImagingEngine::HitTestToNative::`scalar_deleting_destructor'
// Address: 100f74c0   Size: 38 bytes
// Mangled: ??_GHitTestToNative@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::HitTestToNative::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::HitTestToNative::_scalar_deleting_destructor_(HitTestToNative *this,uint param_1)

{
  this->vftable = (HitTestToNative_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,4);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::HitTestToNative::IsHit
// Address: 100fd9f0   Size: 87 bytes
// Mangled: ?IsHit@HitTestToNative@ImagingEngine@@UAE_NABUViewContext@2@M@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::HitTestToNative::IsHit(struct
   ImagingEngine::ViewContext const &,float) */

bool __thiscall
ImagingEngine::HitTestToNative::IsHit(HitTestToNative *this,ViewContext *param_1,float param_2)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  HitTestToNative **ppHVar4;
  HitTestToNative *local_8;
  
  pCVar1 = this->vftable->__o__purecall_0x1c;
  local_8 = this;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar2 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0xc);
  ppHVar4 = &local_8;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar3 = (*(code *)pCVar1)(piVar2,param_1,param_2,ppHVar4);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  return local_8 != (HitTestToNative *)0x0;
}

// ==========================================================================
// ImagingEngine::HitTestToNative::GetUIEffect
// Address: 100fda50   Size: 111 bytes
// Mangled: ?GetUIEffect@HitTestToNative@ImagingEngine@@UAE_NPAU_GUID@@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::HitTestToNative::GetUIEffect(struct _GUID *) */

bool __thiscall ImagingEngine::HitTestToNative::GetUIEffect(HitTestToNative *this,_GUID *param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bd980;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pCVar1 = this->vftable->__o__purecall_0x1c;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar3 = (int *)(*(code *)pCVar1)(uVar2);
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x10);
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar4 = (*(code *)pCVar1)(piVar3,param_1);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  ExceptionList = local_10;
  return iVar4 == 0;
}

