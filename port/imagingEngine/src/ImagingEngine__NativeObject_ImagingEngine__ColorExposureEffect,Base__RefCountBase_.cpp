// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 100ad900   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_ColorExposureEffect_class_RefCountBase__Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase__Release
                (NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)&self->field_0x48 - 1;
  *(ulong *)&self->field_0x48 = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)((int)&self->field_0x40 + 4);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 100ad940   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_ColorExposureEffect_class_RefCountBase__AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase__AddRef
                (NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)&self->field_0x48 + 1;
  *(ulong *)&self->field_0x48 = uVar1;
  return uVar1;
}

// ==========================================================================
// NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase
// Address: 100ad960   Size: 235 bytes
// Mangled: ??0?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine_NativeObject_class_ColorExposureEffect_class_RefCountBase_NativeObject_class_ColorExposureEffect_class_RefCountBase(void) */

NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase * __thiscall
NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase__NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase(NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase *self)

{
  CurveEffect **ppCVar1;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c0c38;
  local_10 = ExceptionList;
  ppCVar1 = (CurveEffect **)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined ***)self->pad_0x0 =
       &ContainerEffect_ImagingEngine_ColorExposureEffect_ImagingEngine_CurveEffect___vftable_;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  local_8 = 1;
  *(undefined4 *)(self->pad_0x0 + 4) = 1;
  EffectT_ImagingEngine_CurveEffect__Create(ppCVar1);
  *(undefined1 *)&self->field_0x40 = 1;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0x3f800000;
  *(undefined4 *)&self->field_0x28 = 0x3f800000;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0x3f800000;
  *(undefined4 *)&self->field_0x30 = 0x3f800000;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0x3f800000;
  *(undefined4 *)&self->field_0x38 = 0x3f800000;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined ***)((int)&self->field_0x40 + 4) = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__ColorExposureEffect__;
  *(undefined ***)((int)&self->field_0x40 + 4) = &GhidraVftable_vftable_for_Base__RefCountBase__;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase__GhidraQ_scalar_deleting_destructor
// Address: 100adbb0   Size: 126 bytes
// Mangled: ??_G?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_ColorExposureEffect_class_RefCountBase__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase___scalar_deleting_destructor_(NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase *self,uint param_1)

{
  int iVar1;
  CNodeVariable *pCVar2;
  undefined4 uVar3;
  int *piVar4;
  
  iVar1 = *(int *)((int)&self->field_0x48 + 4);
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__ColorExposureEffect__;
  *(undefined ***)((int)&self->field_0x40 + 4) = &GhidraVftable_vftable_for_Base__RefCountBase__;
  if (iVar1 != 0) {
    uVar3 = 1;
    pCVar2 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x40);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(uVar3);
  }
  *(undefined ***)((int)&self->field_0x40 + 4) = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &ColorExposureEffect___vftable_;
  piVar4 = *(int **)((int)&self->field_0x8 + 4);
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader_CNodeVariable_Print(pCVar2);
    ((code)pCVar2)(piVar4);
    *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  }
  *(undefined ***)self->pad_0x0 = &Effect___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x50);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100adca0   Size: 235 bytes
// Mangled: ?QueryInterface@?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_ColorExposureEffect_class_RefCountBase__QueryInterface(struct _GUID const
   &,void * *) */

long NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase__QueryInterface(NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase *self,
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
  puVar3 = *(undefined4 **)((int)&self->field_0x48 + 4);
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
      *puVar3 = &ColorExposureEffectCom___vftable_;
      puVar3[1] = &ColorExposureEffectCom__GhidraVftable_vftable_for_API__IEffect__;
      puVar3[2] = &ColorExposureEffectCom__GhidraVftable_vftable_for_API__IEffectState__;
      puVar3[5] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject_ImagingEngine_ColorExposureEffectCom___vftable_;
      puVar3[1] = &_vftable_;
      puVar3[2] = &_vftable_;
      puVar3[7] = self;
    }
    *(undefined4 **)((int)&self->field_0x48 + 4) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_68
// Address: 100adf00   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VColorExposureEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OEE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_ColorExposureEffect_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_68 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_68__(NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject_ImagingEngine_ColorExposureEffect_Base_RefCountBase *)
                      ((int)&self[-1].field_0x8 + 4),param_1);
  return pvVar1;
}

