// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::QueryInterface
// Address: 1003e480   Size: 82 bytes
// Mangled: ?QueryInterface@?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::HitTestToNative>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::QueryInterface
               (AdaptToNativeObject<ImagingEngine::HitTestToNative> *this,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  uint uVar1;
  long lVar2;
  undefined4 *puVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bce90;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar3 = *(undefined4 **)(this + 0xc);
  this_00 = *(CNodeVariable **)*puVar3;
  D3DXShader::CNodeVariable::Print(this_00);
  lVar2 = (*(code *)this_00)(puVar3,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::`scalar_deleting_destructor'
// Address: 100fb620   Size: 134 bytes
// Mangled: ??_G?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::HitTestToNative>::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::_scalar_deleting_destructor_
          (AdaptToNativeObject<ImagingEngine::HitTestToNative> *this,uint param_1)

{
  CNodeVariable *this_00;
  uint uVar1;
  int *piVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101bcc50;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined ***)this = &_vftable__for__ImagingEngine__HitTestToNative__;
  *(undefined ***)(this + 4) = &_vftable__for__Base__RefCountBase__;
  local_8 = 0;
  piVar2 = *(int **)(this + 0xc);
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar2,uVar1);
  }
  *(undefined ***)(this + 4) = &Base::RefCountBaseMultiThreaded::_vftable_;
  *(undefined ***)this = &HitTestToNative::_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x10);
  }
  ExceptionList = local_10;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::`vector_deleting_destructor'`adjustor{4}'
// Address: 100fb6d0   Size: 8 bytes
// Mangled: ??_E?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::AdaptToNativeObject<class
   ImagingEngine::HitTestToNative>::`vector deleting destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::AdaptToNativeObject<ImagingEngine::HitTestToNative>::
_vector_deleting_destructor__adjustor_4__
          (AdaptToNativeObject<ImagingEngine::HitTestToNative> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

