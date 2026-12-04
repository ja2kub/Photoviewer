// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_Node_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 100fa780   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_Node_class_RefCountBase__Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_Node_Base_RefCountBase__Release
                (NativeObject_ImagingEngine_Node_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(self + 0x170) - 1;
  *(ulong *)(self + 0x170) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(self + 0x16c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 100fa7d0   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_Node_class_RefCountBase__AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_Node_Base_RefCountBase__AddRef
                (NativeObject_ImagingEngine_Node_Base_RefCountBase *self)

{
  int iVar1;
  
  iVar1 = *(int *)(self + 0x170);
  *(ulong *)(self + 0x170) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_Node_Base_RefCountBase__GhidraQ_scalar_deleting_destructor
// Address: 100fa7f0   Size: 108 bytes
// Mangled: ??_G?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_Node_class_RefCountBase__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__NativeObject_ImagingEngine_Node_Base_RefCountBase___scalar_deleting_destructor_
          (NativeObject_ImagingEngine_Node_Base_RefCountBase *self,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)self = &GhidraVftable_vftable_for_ImagingEngine__INative__;
  *(undefined ***)(self + 4) = &GhidraVftable_vftable_for_API__IEffectEventReceiver__;
  *(undefined ***)(self + 0x16c) = &_vftable_;
  if (*(int **)(self + 0x174) != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)(self + 0x174) + 0x34);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar1);
  }
  *(undefined ***)(self + 0x16c) = &Base__RefCountBaseMultiThreaded___vftable_;
  Node__dtor_Node((Node *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x178);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100fac80   Size: 166 bytes
// Mangled: ?QueryInterface@?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_Node_class_RefCountBase__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__NativeObject_ImagingEngine_Node_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_Node_Base_RefCountBase *self,_GUID *param_2,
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
  puVar3 = *(undefined4 **)(self + 0x174);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate__New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &NodeToCom___vftable_;
      puVar3[1] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject_ImagingEngine_NodeToCom___vftable_;
      puVar3[3] = self;
    }
    *(undefined4 **)(self + 0x174) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_Node_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_364
// Address: 100fb6e0   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VNode@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OBGM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_Node_class_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_364
   (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_Node_Base_RefCountBase___vector_deleting_destructor__adjustor_364__(NativeObject_ImagingEngine_Node_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(self + -0x16c,param_1);
  return pvVar1;
}

