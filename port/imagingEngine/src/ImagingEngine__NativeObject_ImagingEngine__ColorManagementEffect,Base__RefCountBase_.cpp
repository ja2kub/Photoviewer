// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 100d0dc0   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_ColorManagementEffect_class_RefCountBase__Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase__Release
                (NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&self->field_0x1490 + 4) - 1;
  *(ulong *)((int)&self->field_0x1490 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&self->field_0x1490;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 100d0e10   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_ColorManagementEffect_class_RefCountBase__AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase__AddRef
                (NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&self->field_0x1490 + 4) + 1;
  *(ulong *)((int)&self->field_0x1490 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructor
// Address: 100d0e30   Size: 105 bytes
// Mangled: ??_E?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_ColorManagementEffect_class_RefCountBase__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase___vector_deleting_destructor_(NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase *self,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__ColorManagementEffect__;
  *(undefined ***)&self->field_0x1490 = &GhidraVftable_vftable_for_Base__RefCountBase__;
  if (*(int *)&self->field_0x1498 != 0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(*(int *)&self->field_0x1498 + 4) + 0x40);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar1);
  }
  *(undefined ***)&self->field_0x1490 = &Base__RefCountBaseMultiThreaded___vftable_;
  ColorManagementEffect__dtor_ColorManagementEffect((ColorManagementEffect *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x14a0,0x10);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100d0f00   Size: 241 bytes
// Mangled: ?QueryInterface@?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_ColorManagementEffect_class_RefCountBase__QueryInterface(struct _GUID const
   &,void * *) */

long NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase__QueryInterface(NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase *self,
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
  puVar3 = *(undefined4 **)&self->field_0x1498;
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
      *puVar3 = &ColorManagementEffectToCom___vftable_;
      puVar3[1] = &ColorManagementEffectToCom__GhidraVftable_vftable_for_API__IEffect__;
      puVar3[2] = &ColorManagementEffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
      puVar3[5] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject_ImagingEngine_ColorManagementEffectToCom___vftable_;
      puVar3[1] = &_vftable_;
      puVar3[2] = &_vftable_;
      puVar3[7] = self;
    }
    *(undefined4 **)&self->field_0x1498 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_5264
// Address: 100e2cf0   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VColorManagementEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBEJA@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_ColorManagementEffect_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_5264 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_5264__(NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject_ImagingEngine_ColorManagementEffect_Base_RefCountBase *)
                      (self[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

