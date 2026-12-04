// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: HitTestToNative
#include "../compat.h"

// ==========================================================================
// ImagingEngine__HitTestToNative__GhidraQ_scalar_deleting_destructor
// Address: 100f74c0   Size: 38 bytes
// Mangled: ??_GHitTestToNative@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__HitTestToNative__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__HitTestToNative___scalar_deleting_destructor_(HitTestToNative *self,uint param_1)

{
  self->vftable = (HitTestToNative_vtbl *)&_vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,4);
  }
  return self;
}

// ==========================================================================
// IsHit
// Address: 100fd9f0   Size: 87 bytes
// Mangled: ?IsHit@HitTestToNative@ImagingEngine@@UAE_NABUViewContext@2@M@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_HitTestToNative_IsHit(struct
   ViewContext const &,float) */

bool __thiscall
ImagingEngine_HitTestToNative_IsHit(HitTestToNative *self,ViewContext *param_1,float param_2)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  int iVar3;
  HitTestToNative **ppHVar4;
  HitTestToNative *local_8;
  
  pCVar1 = self->vftable->__o__purecall_0x1c;
  local_8 = self;
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar2 = (int *)((code)pCVar1)();
  pCVar1 = *(CNodeVariable **)(*piVar2 + 0xc);
  ppHVar4 = &local_8;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)(piVar2,param_1,param_2,ppHVar4);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  return local_8 != (HitTestToNative *)0x0;
}

// ==========================================================================
// GetUIEffect
// Address: 100fda50   Size: 111 bytes
// Mangled: ?GetUIEffect@HitTestToNative@ImagingEngine@@UAE_NPAU_GUID@@@Z
// ==========================================================================
/* public: virtual bool __thiscall ImagingEngine_HitTestToNative_GetUIEffect(struct _GUID *) */

bool __thiscall ImagingEngine_HitTestToNative_GetUIEffect(HitTestToNative *self,_GUID *param_1)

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
  pCVar1 = self->vftable->__o__purecall_0x1c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar3 = (int *)((code)pCVar1)(uVar2);
  pCVar1 = *(CNodeVariable **)(*piVar3 + 0x10);
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(piVar3,param_1);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  ExceptionList = local_10;
  return iVar4 == 0;
}

