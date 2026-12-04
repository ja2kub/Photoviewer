// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_UIInfoCollection_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_UIInfoCollection_Base_RefCountBase__GhidraQ_scalar_deleting_destructor
// Address: 10055ed0   Size: 96 bytes
// Mangled: ??_G?$NativeObject@VUIInfoCollection@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_UIInfoCollection_class_RefCountBase__GhidraQ_scalar_deleting_destructor(unsigned
   int) */

void * __thiscall
NativeObject_ImagingEngine_UIInfoCollection_Base_RefCountBase___scalar_deleting_destructor_(NativeObject_ImagingEngine_UIInfoCollection_Base_RefCountBase *self,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)self = &GhidraVftable_vftable_for_ImagingEngine__UIInfoCollection__;
  *(undefined ***)(self + 0x34) = &GhidraVftable_vftable_for_Base__RefCountBase__;
  if (*(int **)(self + 0x3c) != (int *)0x0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(**(int **)(self + 0x3c) + 0x18);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar1);
  }
  *(undefined ***)(self + 0x34) = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self = &UIInfoCollection___vftable_;

  RemoveAll((CAtlMap_void_const_ImagingEngine_UIInfo_ATL_CElementTraits_void_const_ATL_CElementTraits_ImagingEngine_UIInfo *)(self + 4));
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x40);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 10056110   Size: 160 bytes
// Mangled: ?QueryInterface@?$NativeObject@VUIInfoCollection@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_UIInfoCollection_class_RefCountBase__QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine__NativeObject_ImagingEngine_UIInfoCollection_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_UIInfoCollection_Base_RefCountBase *self,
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
  puVar3 = *(undefined4 **)(self + 0x3c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate__New(0x10,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      *puVar3 = &UIInfoCollectionToCom___vftable_;
      puVar3[1] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &AdaptToComObject_ImagingEngine_UIInfoCollectionToCom___vftable_;
      puVar3[3] = self;
    }
    *(undefined4 **)(self + 0x3c) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_UIInfoCollection_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_52
// Address: 100566f0   Size: 8 bytes
// Mangled: ??_E?$NativeObject@VUIInfoCollection@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@ODE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_UIInfoCollection_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_52 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_UIInfoCollection_Base_RefCountBase___vector_deleting_destructor__adjustor_52__(NativeObject_ImagingEngine_UIInfoCollection_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(self + -0x34,param_1);
  return pvVar1;
}

