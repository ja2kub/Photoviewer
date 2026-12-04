// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 100a7e10   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VRedEyeFixEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_RedEyeFixEffect_class_RefCountBase__Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase__Release
                (NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&self->field_0x50 + 4) - 1;
  *(ulong *)((int)&self->field_0x50 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&self->field_0x50;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase__GhidraQ_scalar_deleting_destructor
// Address: 100c06d0   Size: 126 bytes
// Mangled: ??_G?$NativeObject@VRedEyeFixEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_RedEyeFixEffect_class_RefCountBase__GhidraQ_scalar_deleting_destructor(unsigned
   int) */

void * __thiscall
NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase___scalar_deleting_destructor_(NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase *self,uint param_1)

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__RedEyeFixEffect__;
  *(undefined ***)&self->field_0x50 = &GhidraVftable_vftable_for_Base__RefCountBase__;
  if (*(int *)&self->field_0x58 != 0) {
    uVar2 = 1;
    pCVar1 = *(CNodeVariable **)(*(int *)(*(int *)&self->field_0x58 + 4) + 0x40);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(uVar2);
  }
  *(undefined ***)&self->field_0x50 = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &RedEyeFixEffect___vftable_;
  piVar3 = *(int **)(self->pad_0x0 + 0x4c);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
    *(undefined4 *)(self->pad_0x0 + 0x4c) = 0;
  }
  *(undefined ***)self->pad_0x0 = &Effect___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x5c);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100c07c0   Size: 235 bytes
// Mangled: ?QueryInterface@?$NativeObject@VRedEyeFixEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_RedEyeFixEffect_class_RefCountBase__QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine__NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase *self,_GUID *param_2
               ,void **param_3)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  undefined4 *puVar3;
  long lVar4;
  Engine *pEVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bd950;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar3 = *(undefined4 **)&self->field_0x58;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate__New(0x20,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
      puVar3[2] = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
      puVar3[3] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &RedEyeFixEffectCom___vftable_;
      puVar3[1] = &RedEyeFixEffectCom__GhidraVftable_vftable_for_API__IEffect__;
      puVar3[2] = &RedEyeFixEffectCom__GhidraVftable_vftable_for_API__IEffectState__;
      puVar3[5] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject_ImagingEngine_RedEyeFixEffectCom___vftable_;
      puVar3[1] = &_vftable_;
      puVar3[2] = &_vftable_;
      puVar3[7] = self;
    }
    *(undefined4 **)&self->field_0x58 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_80
// Address: 100c11d0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VRedEyeFixEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OFA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_RedEyeFixEffect_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_80 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_80__(NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject_ImagingEngine_RedEyeFixEffect_Base_RefCountBase *)
                      (self[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

