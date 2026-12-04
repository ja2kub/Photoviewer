// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToComObject_ImagingEngine_BufferViewToCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_BufferViewToCom__GhidraQ_scalar_deleting_destructor
// Address: 100469d0   Size: 68 bytes
// Mangled: ??_G?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall AdaptToComObject_class_BufferViewToCom__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__AdaptToComObject_ImagingEngine_BufferViewToCom___scalar_deleting_destructor_
          (AdaptToComObject_ImagingEngine_BufferViewToCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &BufferViewToCom__GhidraVftable_vftable_for_API__IBufferView__;
  *(undefined ***)(self->pad_0x0 + 4) = &BufferViewToCom__GhidraVftable_vftable_for_ImagingEngine__ViewToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)((int)&self->field_0x10 + 4));
  *(undefined ***)(self->pad_0x0 + 4) = &ViewToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)((int)&self->field_0x8 + 4));
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 10046bb0   Size: 258 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall AdaptToComObject_class_BufferViewToCom__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_BufferViewToCom__QueryInterface
               (AdaptToComObject_ImagingEngine_BufferViewToCom *self,_GUID *param_2,void **param_3
               )

{
  CNodeVariable *this_00;
  AdaptToComObject_ImagingEngine_BufferViewToCom *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  MapEntry *unaff_EBX;
  uint uVar4;
  _GUID *unaff_EDI;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_10012a40;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = (ulong*)&__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_10046c00;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject_ImagingEngine_BufferViewToCom **)&self->field_0x18;
  goto LAB_10046c44;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_10046c00:
    if (p_Var2->Data1 != *puVar3) {
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
          GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__BufferViewToCom__GetMapEntries_void__thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__BufferViewToCom__GetMapEntries_void__thread_safe_static_guard_0__);
        if (GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__BufferViewToCom__GetMapEntries_void__thread_safe_static_guard_0__ == -1) {
          _DAT_101d3410 = 4;
          _DAT_101d3414 = 0;
          DAT_101d3418 = 0;
          __Init_thread_footer
                    (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__BufferViewToCom__GetMapEntries_void__thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_10046c44;
    }
  }
  pAVar1 = self;
LAB_10046c44:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject_ImagingEngine_BufferViewToCom *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

// ==========================================================================
// AdaptToComObject_ImagingEngine_BufferViewToCom
// Address: 10046e20   Size: 116 bytes
// Mangled: ??0?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@QAE@PAVBufferView@1@@Z
// ==========================================================================
/* public: __thiscall AdaptToComObject_class_BufferViewToCom_AdaptToComObject_class_BufferViewToCom(class
   BufferView *) */

AdaptToComObject_ImagingEngine_BufferViewToCom * __thiscall
AdaptToComObject_ImagingEngine_BufferViewToCom__AdaptToComObject_ImagingEngine_BufferViewToCom(AdaptToComObject_ImagingEngine_BufferViewToCom *self,BufferView *param_1)

{
  CNodeVariable *pCVar1;
  Engine *pEVar2;
  
  *(undefined ***)(self->pad_0x0 + 4) = &ViewToCom___vftable_;
  *(BufferView **)&self->field_0x8 = param_1;
  if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
    pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
             __o__purecall_0x4;
    pEVar2 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pEVar2);
  }
  *(undefined ***)self->pad_0x0 = &BufferViewToCom__GhidraVftable_vftable_for_API__IBufferView__;
  *(undefined ***)(self->pad_0x0 + 4) = &BufferViewToCom__GhidraVftable_vftable_for_ImagingEngine__ViewToCom__;
  *(BufferView **)&self->field_0x10 = param_1;
  if (Base_RefCountBaseSingleton_Engine__s_pSingleton != (Engine *)0x0) {
    pCVar1 = Base_RefCountBaseSingleton_Engine__s_pSingleton->vftable->
             __o__purecall_0x4;
    pEVar2 = Base_RefCountBaseSingleton_Engine__s_pSingleton;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pEVar2);
  }
  *(BufferView **)&self->field_0x18 = param_1;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_API__IBufferView__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_ImagingEngine__ViewToCom__;
  return self;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_BufferViewToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 10046f80   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall AdaptToComObject_class_BufferViewToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
AdaptToComObject_ImagingEngine_BufferViewToCom___vector_deleting_destructor__adjustor_4__(AdaptToComObject_ImagingEngine_BufferViewToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject_ImagingEngine_BufferViewToCom *)
                      ((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_BufferViewToCom__AddRefGhidraQ_adjustor_4
// Address: 10046f90   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_BufferViewToCom__AddRefGhidraQ_adjustor_4 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_BufferViewToCom__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject_ImagingEngine_ExposureLayerCom__AddRef
                    ((AdaptToComObject_ImagingEngine_ExposureLayerCom *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_BufferViewToCom__QueryInterfaceGhidraQ_adjustor_4
// Address: 10047030   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_BufferViewToCom__QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_BufferViewToCom__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_BufferViewToCom *)(param_1[-1].Data4 + 4)
                         ,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

