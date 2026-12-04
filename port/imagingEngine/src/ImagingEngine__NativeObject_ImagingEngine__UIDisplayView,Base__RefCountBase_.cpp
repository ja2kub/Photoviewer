// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 1004d390   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_UIDisplayView_class_RefCountBase__Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase__Release
                (NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)((int)&self->field_0x1b8 + 4) - 1;
  *(ulong *)((int)&self->field_0x1b8 + 4) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)&self->field_0x1b8;
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 1004d3e0   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_UIDisplayView_class_RefCountBase__AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase__AddRef
                (NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&self->field_0x1b8 + 4) + 1;
  *(ulong *)((int)&self->field_0x1b8 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase__GhidraQ_scalar_deleting_destructor
// Address: 1004d4e0   Size: 117 bytes
// Mangled: ??_G?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_UIDisplayView_class_RefCountBase__GhidraQ_scalar_deleting_destructor(unsigned
   int) */

void * __thiscall
NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase___scalar_deleting_destructor_(NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase *self,uint param_1)

{
  int iVar1;
  CNodeVariable *this_00;
  undefined4 uVar2;
  
  iVar1 = *(int *)&self->field_0x1c0;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__INative__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_ImagingEngine__INodeEventReceiver__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_ImagingEngine__MultiThreadedObject__;
  *(undefined ***)&self->field_0x1b8 = &_vftable_;
  if (iVar1 != 0) {
    uVar2 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(iVar1 + 4) + 0x3c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
  }
  *(undefined ***)&self->field_0x1b8 = &Base__RefCountBaseMultiThreaded___vftable_;
  UIDisplayView__dtor_UIDisplayView((UIDisplayView *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c8);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 1004d610   Size: 216 bytes
// Mangled: ?QueryInterface@?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_UIDisplayView_class_RefCountBase__QueryInterface(struct _GUID const &,void
   * *) */

long ImagingEngine__NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase *self,_GUID *param_2,
               void **param_3)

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
  puVar3 = *(undefined4 **)&self->field_0x1c0;
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate__New(0x1c,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = &ViewToCom___vftable_;
      puVar3[2] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &UIDisplayViewToCom__GhidraVftable_vftable_for_API__IDisplayView__;
      puVar3[1] = &UIDisplayViewToCom__GhidraVftable_vftable_for_ImagingEngine__ViewToCom__;
      puVar3[4] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5);
      }
      *puVar3 = &_vftable_;
      puVar3[1] = &_vftable_;
      puVar3[6] = self;
    }
    *(undefined4 **)&self->field_0x1c0 = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_440
// Address: 1004d9c0   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBLI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_UIDisplayView_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_440 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase___vector_deleting_destructor__adjustor_440__(NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase *)
                      self[-1].pad_0x10,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
// Address: 1004d9e0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VUIDisplayView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_UIDisplayView_class_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
   (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase___vector_deleting_destructor__adjustor_8__(NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((NativeObject_ImagingEngine_UIDisplayView_Base_RefCountBase *)
                      &self[-1].field_0x1c0,param_1);
  return pvVar1;
}

