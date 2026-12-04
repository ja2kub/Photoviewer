// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// AddRef
// Address: 10040990   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VBridgeEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_BridgeEffect_class_RefCountBase__AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase__AddRef
                (NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase *self)

{
  ulong uVar1;
  
  uVar1 = *(int *)((int)&self->field_0x78 + 4) + 1;
  *(ulong *)((int)&self->field_0x78 + 4) = uVar1;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructor
// Address: 100525b0   Size: 95 bytes
// Mangled: ??_E?$NativeObject@VBridgeEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_BridgeEffect_class_RefCountBase__GhidraQ_vector_deleting_destructor(unsigned int)
    */

void * __thiscall
NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase___vector_deleting_destructor_(NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase *self,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_ImagingEngine__BridgeEffect__;
  *(undefined ***)&self->field_0x78 = &GhidraVftable_vftable_for_Base__RefCountBase__;
  if (*(int **)&self->field_0x80 != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)&self->field_0x80 + 0x40);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar1);
  }
  *(undefined ***)&self->field_0x78 = &Base__RefCountBaseMultiThreaded___vftable_;
  BridgeEffect__dtor_BridgeEffect((BridgeEffect *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x84);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100527a0   Size: 126 bytes
// Mangled: ?QueryInterface@?$NativeObject@VBridgeEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_BridgeEffect_class_RefCountBase__QueryInterface(struct _GUID const &,void *
   *) */

long ImagingEngine__NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase *self,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  uint uVar1;
  AdaptToComObject_ImagingEngine_EffectToCom *this_01;
  undefined4 *puVar2;
  long lVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bce90;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  puVar2 = *(undefined4 **)&self->field_0x80;
  if (puVar2 == (undefined4 *)0x0) {
    this_01 = BasePrivate__New(0x14,true);
    if (this_01 == (AdaptToComObject_ImagingEngine_EffectToCom *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)
               AdaptToComObject_ImagingEngine_EffectToCom__AdaptToComObject_ImagingEngine_EffectToCom(this_01,(Effect *)self);
    }
    *(undefined4 **)&self->field_0x80 = puVar2;
  }
  this_00 = *(CNodeVariable **)*puVar2;
  D3DXShader_CNodeVariable_Print(this_00);
  lVar3 = ((code)this_00)(puVar2,param_2,param_3,uVar1);
  ExceptionList = local_10;
  return lVar3;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_120
// Address: 10052be0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VBridgeEffect@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OHI@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_BridgeEffect_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_120 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase___vector_deleting_destructor__adjustor_120__(NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((NativeObject_ImagingEngine_BridgeEffect_Base_RefCountBase *)
                      (self[-1].pad_0x0 + 0x10),param_1);
  return pvVar1;
}

