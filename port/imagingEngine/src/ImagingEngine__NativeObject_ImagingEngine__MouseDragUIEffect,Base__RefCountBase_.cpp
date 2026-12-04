// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 100e6dc0   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_MouseDragUIEffect_class_RefCountBase__Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase__Release
                (NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(self + 0xb8) - 1;
  *(ulong *)(self + 0xb8) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(self + 0xb4);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 100e6e10   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_MouseDragUIEffect_class_RefCountBase__AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase__AddRef
                (NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self)

{
  int iVar1;
  
  iVar1 = *(int *)(self + 0xb8);
  *(ulong *)(self + 0xb8) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructor
// Address: 100e6e30   Size: 123 bytes
// Mangled: ??_E?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_MouseDragUIEffect_class_RefCountBase__GhidraQ_vector_deleting_destructor(unsigned
   int) */

void * __thiscall
NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase___vector_deleting_destructor_(NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)self = &GhidraVftable_vftable_for_ImagingEngine__IUIEffectNative__;
  *(undefined ***)(self + 4) = &GhidraVftable_vftable_for_ImagingEngine__Effect__;
  *(undefined ***)(self + 0xb4) = &_vftable_;
  if (*(int *)(self + 0xbc) != 0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(*(int *)(self + 0xbc) + 0xc) + 0x40);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar1);
  }
  *(undefined ***)(self + 0xb4) = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self = &MouseDragUIEffect__GhidraVftable_vftable_for_ImagingEngine__IUIEffectNative__;
  *(undefined ***)(self + 4) = &MouseDragUIEffect__GhidraVftable_vftable_for_ImagingEngine__Effect__;
  MouseClickUIEffect__dtor_MouseClickUIEffect((MouseClickUIEffect *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0xc0);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100e6f20   Size: 296 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_MouseDragUIEffect_class_RefCountBase__QueryInterface(struct _GUID const
   &,void * *) */

long NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase__QueryInterface(NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self,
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
  puVar3 = *(undefined4 **)(self + 0xbc);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate__New(0x38,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      UIEffectToCom__UIEffectToCom((UIEffectToCom *)(puVar3 + 2),(UIEffect *)self);
      puVar3[1] = &MouseClickUIEffectCom__GhidraVftable_vftable_for_API__IMouseClickUIEffect__;
      puVar3[2] = &CropUIEffectToCom__GhidraVftable_vftable_for_ImagingEngine__UIEffectToCom__;
      puVar3[3] = &MouseClickUIEffectCom__GhidraVftable_vftable_for_API__IEffect__;
      puVar3[4] = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
      puVar3[9] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &MouseDragUIEffectCom___vftable_;
      puVar3[1] = &MouseDragUIEffectCom__GhidraVftable_vftable_for_API__IMouseClickUIEffect__;
      puVar3[2] = &MouseDragUIEffectCom__GhidraVftable_vftable_for_ImagingEngine__UIEffectToCom__;
      puVar3[3] = &MouseDragUIEffectCom__GhidraVftable_vftable_for_API__IEffect__;
      puVar3[4] = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
      puVar3[0xb] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5);
      }
      *puVar3 = &AdaptToComObject_ImagingEngine_MouseDragUIEffectCom___vftable_;
      puVar3[1] = &_vftable_;
      puVar3[2] = &_vftable_;
      puVar3[3] = &_vftable_;
      puVar3[4] = &_vftable_;
      puVar3[0xd] = self;
    }
    *(undefined4 **)(self + 0xbc) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase__AddRefGhidraQ_adjustor_4
// Address: 100e73b0   Size: 10 bytes
// Mangled: ?AddRef@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_MouseDragUIEffect_class_RefCountBase__AddRefGhidraQ_adjustor_4 (void) */

ulong NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase *)
                 (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase__QueryInterfaceGhidraQ_adjustor_4
// Address: 100e73c0   Size: 10 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_NativeObject_class_MouseDragUIEffect_class_RefCountBase__QueryInterfaceGhidraQ_adjustor_4 (struct
   _GUID const &,void * *) */

long NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_180
// Address: 100e74c0   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OLE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_MouseDragUIEffect_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_180 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_180__(NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(self + -0xb4,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100e7650   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_MouseDragUIEffect_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_4__(NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(self + -4,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase__ReleaseGhidraQ_adjustor_4
// Address: 100e76a0   Size: 10 bytes
// Mangled: ?Release@?$NativeObject@VMouseDragUIEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_MouseDragUIEffect_class_RefCountBase__ReleaseGhidraQ_adjustor_4 (void) */

ulong NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((NativeObject_ImagingEngine_MouseDragUIEffect_Base_RefCountBase *)
                  (in_stack_00000004 + -4));
  return uVar1;
}

