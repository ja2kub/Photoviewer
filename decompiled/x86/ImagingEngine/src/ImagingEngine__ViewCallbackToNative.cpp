// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ViewCallbackToNative
#include "../types.h"

// ==========================================================================
// ImagingEngine::ViewCallbackToNative::`vector_deleting_destructor'
// Address: 10045430   Size: 38 bytes
// Mangled: ??_EViewCallbackToNative@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ViewCallbackToNative::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ViewCallbackToNative::_vector_deleting_destructor_
          (ViewCallbackToNative *this,uint param_1)

{
  this->vftable = (ViewCallbackToNative_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,4);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ViewCallbackToNative::Reset
// Address: 10051080   Size: 67 bytes
// Mangled: ?Reset@ViewCallbackToNative@ImagingEngine@@UAE_N_N@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine::ViewCallbackToNative::Reset(bool) */

bool __thiscall ImagingEngine::ViewCallbackToNative::Reset(ViewCallbackToNative *this,bool param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  pCVar1 = this->vftable->__o__purecall_0x1c;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar2 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0xc);
  uVar4 = (uint)param_1;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar3 = (*(code *)pCVar1)(piVar2,uVar4);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  return iVar3 == 0;
}

// ==========================================================================
// ImagingEngine::ViewCallbackToNative::ProcessBuffer
// Address: 100510d0   Size: 188 bytes
// Mangled: ?ProcessBuffer@ViewCallbackToNative@ImagingEngine@@UAEXPAVImageBuffer@2@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABUSourceContext@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine::ViewCallbackToNative::ProcessBuffer(class
   ImagingEngine::ImageBuffer *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const &,struct ImagingEngine::SourceContext const &) */

void __thiscall
ImagingEngine::ViewCallbackToNative::ProcessBuffer
          (ViewCallbackToNative *this,ImageBuffer *param_1,
          RectT<ImagingEngine::IntegerTypes> *param_2,SourceContext *param_3)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined *puVar6;
  int **ppiVar7;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bf08d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_14 = (int *)0x0;
  local_8 = 0;
  if (param_1 != (ImageBuffer *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall;
    ppiVar7 = &local_14;
    puVar6 = &__GUID_2a46fd13_636c_44c6_af27_347fdc4a1208;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(param_1,puVar6,ppiVar7,uVar2);
  }
  pCVar1 = this->vftable->__o__purecall_0x1c;
  D3DXShader::CNodeVariable::Print(pCVar1);
  piVar3 = (int *)(*(code *)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x10);
  piVar5 = local_14;
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar4 = (*(code *)pCVar1)(piVar3,piVar5,param_2,param_3);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
  local_8 = 1;
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar5 = local_14;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar5);
  }
  ExceptionList = local_10;
  return;
}

