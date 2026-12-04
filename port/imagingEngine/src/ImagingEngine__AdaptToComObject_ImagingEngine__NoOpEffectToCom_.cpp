// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToComObject_ImagingEngine_NoOpEffectToCom
#include "../compat.h"

// ==========================================================================
// AdaptToComObject_ImagingEngine_NoOpEffectToCom__Release
// Address: 1003dfb0   Size: 33 bytes
// Mangled: ?Release@?$AdaptToComObject@VNoOpEffectToCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall AdaptToComObject_class_NoOpEffectToCom__Release(void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_NoOpEffectToCom__Release
                (AdaptToComObject_ImagingEngine_NoOpEffectToCom *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x18 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar1 = ((code)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_NoOpEffectToCom__GhidraQ_scalar_deleting_destructor
// Address: 100a2fd0   Size: 82 bytes
// Mangled: ??_G?$AdaptToComObject@VNoOpEffectToCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall AdaptToComObject_class_NoOpEffectToCom__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__AdaptToComObject_ImagingEngine_NoOpEffectToCom___scalar_deleting_destructor_
          (AdaptToComObject_ImagingEngine_NoOpEffectToCom *self,uint param_1)

{
  self->vftable =
       (AdaptToComObject_ImagingEngine_NoOpEffectToCom_vtbl *)&NoOpEffectToCom___vftable_;
  *(undefined ***)&self->field_0x4 = &NoOpEffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &NoOpEffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  *(undefined ***)&self->field_0x4 = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x20);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100a3130   Size: 281 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VNoOpEffectToCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall AdaptToComObject_class_NoOpEffectToCom__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_NoOpEffectToCom__QueryInterface
               (AdaptToComObject_ImagingEngine_NoOpEffectToCom *self,_GUID *param_2,void **param_3
               )

{
  CNodeVariable *this_00;
  AdaptToComObject_ImagingEngine_NoOpEffectToCom *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  MapEntry *unaff_EBX;
  uint uVar4;
  _GUID *unaff_EDI;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_1001b50c;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = (ulong*)&__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100a3180;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject_ImagingEngine_NoOpEffectToCom **)((int)&self->field_0x18 + 4);
  goto LAB_100a31c4;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_100a3180:
    if (p_Var2->Data1 != *puVar3) {
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
          GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__NoOpEffectToCom__GetMapEntries_void__thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__NoOpEffectToCom__GetMapEntries_void__thread_safe_static_guard_0__);
        if (GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__NoOpEffectToCom__GetMapEntries_void__thread_safe_static_guard_0__ == -1) {
          _DAT_101d3508 = 4;
          _DAT_101d350c = &__GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
          _DAT_101d3510 = 8;
          _DAT_101d3514 = 0;
          _DAT_101d3518 = 0;
          __Init_thread_footer
                    (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__NoOpEffectToCom__GetMapEntries_void__thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_100a31c4;
    }
  }
  pAVar1 = self;
LAB_100a31c4:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject_ImagingEngine_NoOpEffectToCom *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = self->vftable->AddRef;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_NoOpEffectToCom__QueryInterfaceGhidraQ_adjustor_8
// Address: 100a3250   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VNoOpEffectToCom@ImagingEngine@@@ImagingEngine@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_NoOpEffectToCom__QueryInterfaceGhidraQ_adjustor_8 (struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_NoOpEffectToCom__QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_NoOpEffectToCom *)param_1[-1].Data4,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_NoOpEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100a3260   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VNoOpEffectToCom@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall AdaptToComObject_class_NoOpEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
AdaptToComObject_ImagingEngine_NoOpEffectToCom___vector_deleting_destructor__adjustor_4__(AdaptToComObject_ImagingEngine_NoOpEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject_ImagingEngine_NoOpEffectToCom *)
                      ((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_NoOpEffectToCom__QueryInterfaceGhidraQ_adjustor_4
// Address: 100a3280   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VNoOpEffectToCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_NoOpEffectToCom__QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_NoOpEffectToCom__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_NoOpEffectToCom *)(param_1[-1].Data4 + 4)
                         ,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

