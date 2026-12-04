// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToNativeObject_ImagingEngine_HitTestToNative
#include "../compat.h"

// ==========================================================================
// QueryInterface
// Address: 1003e480   Size: 82 bytes
// Mangled: ?QueryInterface@?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_AdaptToNativeObject_class_HitTestToNative__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__AdaptToNativeObject_ImagingEngine_HitTestToNative__QueryInterface
               (AdaptToNativeObject_ImagingEngine_HitTestToNative *self,_GUID *param_2,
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
  puVar3 = *(undefined4 **)(self + 0xc);
  this_00 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(this_00);
  lVar2 = ((code)this_00)(puVar3,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar2;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject_ImagingEngine_HitTestToNative__GhidraQ_scalar_deleting_destructor
// Address: 100fb620   Size: 134 bytes
// Mangled: ??_G?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_AdaptToNativeObject_class_HitTestToNative__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__AdaptToNativeObject_ImagingEngine_HitTestToNative___scalar_deleting_destructor_
          (AdaptToNativeObject_ImagingEngine_HitTestToNative *self,uint param_1)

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
  *(undefined ***)self = &GhidraVftable_vftable_for_ImagingEngine__HitTestToNative__;
  *(undefined ***)(self + 4) = &GhidraVftable_vftable_for_Base__RefCountBase__;
  local_8 = 0;
  piVar2 = *(int **)(self + 0xc);
  if (piVar2 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar2,uVar1);
  }
  *(undefined ***)(self + 4) = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self = &HitTestToNative___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToNativeObject_ImagingEngine_HitTestToNative__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100fb6d0   Size: 8 bytes
// Mangled: ??_E?$AdaptToNativeObject@VHitTestToNative@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_AdaptToNativeObject_class_HitTestToNative__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
AdaptToNativeObject_ImagingEngine_HitTestToNative___vector_deleting_destructor__adjustor_4__(AdaptToNativeObject_ImagingEngine_HitTestToNative *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(self + -4,param_1);
  return pvVar1;
}

