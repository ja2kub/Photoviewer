// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_SaveView_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// NativeQueryInterface
// Address: 1003c990   Size: 36 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* public: virtual void __thiscall ImagingEngine_NativeObject_class_SaveView_class_RefCountBase__NativeQueryInterface(enum
   NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine__NativeObject_ImagingEngine_SaveView_Base_RefCountBase__NativeQueryInterface
          (NativeObject_ImagingEngine_SaveView_Base_RefCountBase *self,NativeInterfaceId param_1,
          void **param_2)

{
  CNodeVariable *this_00;
  
  *param_2 = (void *)0x0;
  this_00 = *(CNodeVariable **)(*(int *)self + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return;
}

// ==========================================================================
// Release
// Address: 10049ae0   Size: 49 bytes
// Mangled: ?Release@?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_SaveView_class_RefCountBase__Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_SaveView_Base_RefCountBase__Release
                (NativeObject_ImagingEngine_SaveView_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(self + 0x40) - 1;
  *(ulong *)(self + 0x40) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(self + 0x3c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 10049b20   Size: 19 bytes
// Mangled: ?AddRef@?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_SaveView_class_RefCountBase__AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_SaveView_Base_RefCountBase__AddRef
                (NativeObject_ImagingEngine_SaveView_Base_RefCountBase *self)

{
  int iVar1;
  
  iVar1 = *(int *)(self + 0x40);
  *(ulong *)(self + 0x40) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_SaveView_Base_RefCountBase__GhidraQ_vector_deleting_destructor
// Address: 10049b40   Size: 96 bytes
// Mangled: ??_E?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_SaveView_class_RefCountBase__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_SaveView_Base_RefCountBase___vector_deleting_destructor_(NativeObject_ImagingEngine_SaveView_Base_RefCountBase *self,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)self = &GhidraVftable_vftable_for_ImagingEngine__INative__;
  *(undefined ***)(self + 4) = &GhidraVftable_vftable_for_ImagingEngine__MultiThreadedObject__;
  *(undefined ***)(self + 0x3c) = &_vftable_;
  if (*(int **)(self + 0x44) != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)(self + 0x44) + 0x4c);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar1);
  }
  *(undefined ***)(self + 0x3c) = &Base__RefCountBaseMultiThreaded___vftable_;
  SaveView__dtor_SaveView((SaveView *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x48);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 10049c70   Size: 160 bytes
// Mangled: ?QueryInterface@?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_SaveView_class_RefCountBase__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__NativeObject_ImagingEngine_SaveView_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_SaveView_Base_RefCountBase *self,_GUID *param_2,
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
  puVar3 = *(undefined4 **)(self + 0x44);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate__New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &SaveViewToCom___vftable_;
      puVar3[1] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject_ImagingEngine_SaveViewToCom___vftable_;
      puVar3[3] = self;
    }
    *(undefined4 **)(self + 0x44) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_SaveView_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_60
// Address: 10049de0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@ODM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_SaveView_class_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_60
   (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_SaveView_Base_RefCountBase___vector_deleting_destructor__adjustor_60__(NativeObject_ImagingEngine_SaveView_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(self + -0x3c,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_SaveView_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 10049df0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VSaveView@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_SaveView_class_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
   (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_SaveView_Base_RefCountBase___vector_deleting_destructor__adjustor_4__(NativeObject_ImagingEngine_SaveView_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(self + -4,param_1);
  return pvVar1;
}

