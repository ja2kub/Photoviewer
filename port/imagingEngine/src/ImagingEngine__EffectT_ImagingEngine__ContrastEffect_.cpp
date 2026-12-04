// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: EffectT_ImagingEngine_ContrastEffect
#include "../compat.h"

// ==========================================================================
// Clone
// Address: 100a0100   Size: 192 bytes
// Mangled: ?Clone@?$EffectT@VContrastEffect@ImagingEngine@@@ImagingEngine@@UBEXPAPAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_EffectT_class_ContrastEffect__Clone(struct IEffectNative * *)const  */

void __thiscall
ImagingEngine__EffectT_ImagingEngine_ContrastEffect__Clone
          (EffectT_ImagingEngine_ContrastEffect *self,IEffectNative **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase *this_00;
  IEffectNative *pIVar3;
  IEffectNative *pIVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0c7c;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  this_00 = BasePrivate__New(0x30,true);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  if (this_00 == (NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase *)0x0) {
    *param_1 = (IEffectNative *)0x0;
    ExceptionList = local_10;
    return;
  }
  pIVar3 = (IEffectNative *)
           NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase__NativeObject_ImagingEngine_ContrastEffect_Base_RefCountBase(this_00);
  if (pIVar3 != (IEffectNative *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pIVar3 + 4);
    pIVar4 = pIVar3;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar4,uVar2);
    pCVar1 = *(CNodeVariable **)(*(int *)pIVar3 + 4);
    pIVar4 = pIVar3;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar4);
    pCVar1 = *(CNodeVariable **)(*(int *)pIVar3 + 8);
    pIVar4 = pIVar3;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar4);
  }
  *param_1 = pIVar3;
  ExceptionList = local_10;
  return;
}

