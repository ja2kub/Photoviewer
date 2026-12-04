// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase
#include "../compat.h"

// ==========================================================================
// Release
// Address: 100c5820   Size: 61 bytes
// Mangled: ?Release@?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_MultiCurveLayer_class_RefCountBase__Release(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase__Release
                (NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  undefined4 uVar2;
  
  uVar1 = *(int *)(self + 0x88) - 1;
  *(ulong *)(self + 0x88) = uVar1;
  if (uVar1 == 0) {
    uVar2 = 1;
    this_00 = (CNodeVariable *)**(undefined4 **)(self + 0x84);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar2);
    uVar1 = 0;
  }
  return uVar1;
}

// ==========================================================================
// AddRef
// Address: 100c5870   Size: 25 bytes
// Mangled: ?AddRef@?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine_NativeObject_class_MultiCurveLayer_class_RefCountBase__AddRef(void) */

ulong ImagingEngine__NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase__AddRef
                (NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase *self)

{
  int iVar1;
  
  iVar1 = *(int *)(self + 0x88);
  *(ulong *)(self + 0x88) = iVar1 + 1U;
  return iVar1 + 1U;
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase__GhidraQ_vector_deleting_destructor
// Address: 100c5ab0   Size: 110 bytes
// Mangled: ??_E?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine_NativeObject_class_MultiCurveLayer_class_RefCountBase__GhidraQ_vector_deleting_destructor(unsigned
   int) */

void * __thiscall
NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase___vector_deleting_destructor_(NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase *self,uint param_1)

{
  CNodeVariable *this_00;
  undefined4 uVar1;
  
  *(undefined ***)self = &GhidraVftable_vftable_for_ImagingEngine__ILayerNative__;
  *(undefined ***)(self + 4) = &GhidraVftable_vftable_for_API__IEffectEventReceiver__;
  *(undefined ***)(self + 0x84) = &_vftable_;
  if (*(int *)(self + 0x8c) != 0) {
    uVar1 = 1;
    this_00 = *(CNodeVariable **)(*(int *)(*(int *)(self + 0x8c) + 4) + 0x44);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(uVar1);
  }
  *(undefined ***)(self + 0x84) = &Base__RefCountBaseMultiThreaded___vftable_;
  MultiCurveLayer__dtor_MultiCurveLayer((MultiCurveLayer *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x90);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100c5ca0   Size: 216 bytes
// Mangled: ?QueryInterface@?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NativeObject_class_MultiCurveLayer_class_RefCountBase__QueryInterface(struct _GUID const
   &,void * *) */

long ImagingEngine__NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase__QueryInterface
               (NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase *self,_GUID *param_2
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
  puVar3 = *(undefined4 **)(self + 0x8c);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = BasePrivate__New(0x1c,true);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = &LayerToCom___vftable_;
      puVar3[2] = self;
      if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
        pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
                 __o__purecall_0x4;
        pEVar5 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pEVar5,uVar2);
      }
      *puVar3 = &MultiCurveLayerCom__GhidraVftable_vftable_for_API__IMultiCurveLayer__;
      puVar3[1] = &MultiCurveLayerCom__GhidraVftable_vftable_for_ImagingEngine__LayerToCom__;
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
    *(undefined4 **)(self + 0x8c) = puVar3;
  }
  pCVar1 = *(CNodeVariable **)*puVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  lVar4 = ((code)pCVar1)(puVar3,param_2,param_3);
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// NativeQueryInterface
// Address: 100c5d90   Size: 172 bytes
// Mangled: ?NativeQueryInterface@?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@UAEXW4NativeInterfaceId@NativeInterfaceIds@2@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual void __thiscall ImagingEngine_NativeObject_class_MultiCurveLayer_class_RefCountBase__NativeQueryInterface(enum
   NativeInterfaceId,void * *) */

void __thiscall
ImagingEngine__NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase__NativeQueryInterface
          (NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase *self,
          NativeInterfaceId param_1,void **param_2)

{
  NativeMapEntry *pNVar1;
  CNodeVariable *this_00;
  NativeMapEntry **ppNVar2;
  NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase *pNVar3;
  
  if ((*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
       GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__MultiCurveLayer__GetMapEntries_void__thread_safe_static_guard_0__) &&
     (__Init_thread_header
                (&GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__MultiCurveLayer__GetMapEntries_void__thread_safe_static_guard_0__),
     GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__MultiCurveLayer__GetMapEntries_void__thread_safe_static_guard_0__ == -1)) {
    _DAT_101d43c0 = 0;
    DAT_101d43c4 = 0;
    DAT_101d43c8 = 0;
    __Init_thread_footer
              (&GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__MultiCurveLayer__GetMapEntries_void__thread_safe_static_guard_0__);
  }
  ppNVar2 = &GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__MultiCurveLayer__GetMapEntries_void___mapEntries;
  pNVar1 = GhidraQ_public__static_struct_ImagingEngine__NativeMapEntry_const____stdcall_ImagingEngine__MultiCurveLayer__GetMapEntries_void___mapEntries;
  do {
    if (pNVar1 == (NativeMapEntry *)0x0) {
      pNVar3 = (NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase *)0x0;
LAB_100c5dd5:
      *param_2 = pNVar3;
      this_00 = *(CNodeVariable **)(*(int *)self + 4);
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(self);
      return;
    }
    if (pNVar1 == (NativeMapEntry *)param_1) {
      pNVar3 = self + (int)ppNVar2[1];
      goto LAB_100c5dd5;
    }
    pNVar1 = ppNVar2[2];
    ppNVar2 = ppNVar2 + 2;
  } while( true );
}

// ==========================================================================
// ImagingEngine__NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_132
// Address: 100c6020   Size: 11 bytes
// Mangled: ??_E?$NativeObject@VMultiCurveLayer@ImagingEngine@@VRefCountBase@Base@@@ImagingEngine@@OIE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine_NativeObject_class_MultiCurveLayer_class_RefCountBase__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_132 (unsigned int) */

void * __thiscall
NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase___vector_deleting_destructor__adjustor_132__(NativeObject_ImagingEngine_MultiCurveLayer_Base_RefCountBase *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(self + -0x84,param_1);
  return pvVar1;
}

