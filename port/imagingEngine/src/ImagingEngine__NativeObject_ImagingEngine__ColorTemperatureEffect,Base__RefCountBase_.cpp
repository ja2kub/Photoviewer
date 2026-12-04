// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase
// Address: 100a27c0   Size: 186 bytes
// Mangled: ??0?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine_NativeObject_class_ColorTemperatureEffect_class_RefCountBase_NativeObject_class_ColorTemperatureEffect_class_RefCountBase(void) */

NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase * __thiscall
NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase__NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase(NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase *self)

{
  ColorExposureEffect **ppCVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0c38;
  local_10 = ExceptionList;
  ppCVar1 = (ColorExposureEffect **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined ***)self->pad_0x0 =
       &ContainerEffect_ImagingEngine_ColorTemperatureEffect_ImagingEngine_ColorExposureEffect___vftable_;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  local_8 = 1;
  *(undefined4 *)(self->pad_0x0 + 4) = 1;
  ColorExposureEffect__Create(ppCVar1);
  *(undefined4 *)&self->field_0x10 = 0x45cb2000;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0x45cb2000;
  *(undefined4 *)&self->field_0x18 = 0x3ca3d70a;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0x3ca3d70a;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined1 *)((int)&self->field_0x20 + 4) = 1;
  *(undefined ***)&self->field_0x28 = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__ColorTemperatureEffect__;
  *(undefined ***)&self->field_0x28 = &GhidraVftable_vftable_for_Base__RefCountBase__;
  *(undefined4 *)&self->field_0x30 = 0;
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase__GhidraQ_scalar_deleting_destructor
// Address: 100a29d0   Size: 154 bytes
// Mangled: ??_G?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_ColorTemperatureEffect_class_RefCountBase__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase___scalar_deleting_destructor_(NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase *self,uint param_1
          )

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  int *piVar3;
  
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__ColorTemperatureEffect__;
  *(undefined ***)&self->field_0x28 = &GhidraVftable_vftable_for_Base__RefCountBase__;
  if (*(int *)&self->field_0x30 != 0) {
    uVar2 = 1;
    pCVar1 = *(CNodeVariable **)(*(int *)(*(int *)&self->field_0x30 + 4) + 0x40);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(uVar2);
  }
  *(undefined ***)&self->field_0x28 = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &ColorTemperatureEffect___vftable_;
  if (*(void **)&self->field_0x20 != (void *)0x0) {
    operator_delete(*(void **)&self->field_0x20,0x90);
    *(undefined4 *)&self->field_0x20 = 0;
  }
  piVar3 = *(int **)((int)&self->field_0x8 + 4);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
    *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  }
  *(undefined ***)self->pad_0x0 = &Effect___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x34);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100a2ad0   Size: 241 bytes
// Mangled: ?QueryInterface@?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_ColorTemperatureEffect_class_RefCountBase__QueryInterface(struct _GUID
   const &,void * *) */

long NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase__QueryInterface(NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase *self,
                   _GUID *param_2,void **param_3)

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
  puVar3 = *(undefined4 **)&self->field_0x30;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate__New(0x20,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &API__ICurveEffectBase___vftable_;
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
      *puVar3 = &ColorTemperatureEffectCom___vftable_;
      puVar3[1] = &ColorTemperatureEffectCom__GhidraVftable_vftable_for_API__IEffect__;
      puVar3[2] = &ColorTemperatureEffectCom__GhidraVftable_vftable_for_API__IEffectState__;
      puVar3[5] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject_ImagingEngine_ColorTemperatureEffectCom___vftable_;
      puVar3[1] = &_vftable_;
      puVar3[2] = &_vftable_;
      puVar3[7] = self;
    }
    *(undefined4 **)&self->field_0x30 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_40
// Address: 100a2cf0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VColorTemperatureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OCI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_ColorTemperatureEffect_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_40 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_40__(NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase *self,uint param_1
          )

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject_ImagingEngine_ColorTemperatureEffect_Base_RefCountBase *)
                      &self[-1].field_0x10,param_1);
  return pvVar1;
}

