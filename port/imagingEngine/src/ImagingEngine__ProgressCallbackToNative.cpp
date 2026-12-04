// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ProgressCallbackToNative
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ProgressCallbackToNative__GhidraQ_scalar_deleting_destructor
// Address: 10038470   Size: 38 bytes
// Mangled: ??_GProgressCallbackToNative@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ProgressCallbackToNative__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ProgressCallbackToNative___scalar_deleting_destructor_
          (ProgressCallbackToNative *self,uint param_1)

{
  self->vftable = (ProgressCallbackToNative_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,4);
  }
  return self;
}

// ==========================================================================
// PercentComplete
// Address: 10051040   Size: 56 bytes
// Mangled: ?PercentComplete@ProgressCallbackToNative@ImagingEngine@@UAE_NI@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_ProgressCallbackToNative_PercentComplete(unsigned
   int) */

bool __thiscall
ImagingEngine_ProgressCallbackToNative_PercentComplete
          (ProgressCallbackToNative *self,uint param_1)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  
  pCVar1 = self->vftable->__o__purecall_0x18;
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar2 = (int *)((code)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0xc);
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)(piVar2,param_1);
  return iVar3 == 0;
}

