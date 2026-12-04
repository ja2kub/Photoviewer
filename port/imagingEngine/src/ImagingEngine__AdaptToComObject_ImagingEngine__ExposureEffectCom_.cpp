// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToComObject_ImagingEngine_ExposureEffectCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ExposureEffectCom__AddRefGhidraQ_adjustor_4
// Address: 1003ead0   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VExposureEffectCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_ExposureEffectCom__AddRefGhidraQ_adjustor_4 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_ExposureEffectCom__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject_ImagingEngine_ColorExposureEffectCom__AddRef
                    ((AdaptToComObject_ImagingEngine_ColorExposureEffectCom *)
                     (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ExposureEffectCom__AddRefGhidraQ_adjustor_8
// Address: 1003eb20   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VExposureEffectCom@ImagingEngine@@@ImagingEngine@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_ExposureEffectCom__AddRefGhidraQ_adjustor_8 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_ExposureEffectCom__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject_ImagingEngine_ColorExposureEffectCom__AddRef
                    ((AdaptToComObject_ImagingEngine_ColorExposureEffectCom *)
                     (in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ExposureEffectCom__GhidraQ_scalar_deleting_destructor
// Address: 100a14d0   Size: 82 bytes
// Mangled: ??_G?$AdaptToComObject@VExposureEffectCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall AdaptToComObject_class_ExposureEffectCom__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__AdaptToComObject_ImagingEngine_ExposureEffectCom___scalar_deleting_destructor_
          (AdaptToComObject_ImagingEngine_ExposureEffectCom *self,uint param_1)

{
  self->vftable =
       (AdaptToComObject_ImagingEngine_ExposureEffectCom_vtbl *)&ExposureEffectCom___vftable_;
  *(undefined ***)&self->field_0x4 = &ExposureEffectCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &ExposureEffectCom__GhidraVftable_vftable_for_API__IEffectState__;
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
// Address: 100a1630   Size: 281 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VExposureEffectCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall AdaptToComObject_class_ExposureEffectCom__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_ExposureEffectCom__QueryInterface
               (AdaptToComObject_ImagingEngine_ExposureEffectCom *self,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject_ImagingEngine_ExposureEffectCom *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  MapEntry *unaff_EBX;
  uint uVar4;
  _GUID *unaff_EDI;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_1001b490;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = (ulong*)&__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100a1680;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject_ImagingEngine_ExposureEffectCom **)((int)&self->field_0x18 + 4);
  goto LAB_100a16c4;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_100a1680:
    if (p_Var2->Data1 != *puVar3) {
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
          GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ExposureEffectCom__GetMapEntries_void__thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ExposureEffectCom__GetMapEntries_void__thread_safe_static_guard_0__);
        if (GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ExposureEffectCom__GetMapEntries_void__thread_safe_static_guard_0__ == -1) {
          _DAT_101d34c8 = 4;
          _DAT_101d34cc = &__GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
          _DAT_101d34d0 = 8;
          _DAT_101d34d4 = 0;
          _DAT_101d34d8 = 0;
          __Init_thread_footer
                    (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ExposureEffectCom__GetMapEntries_void__thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_100a16c4;
    }
  }
  pAVar1 = self;
LAB_100a16c4:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject_ImagingEngine_ExposureEffectCom *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = self->vftable->AddRef;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ExposureEffectCom__QueryInterfaceGhidraQ_adjustor_4
// Address: 100a1750   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VExposureEffectCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_ExposureEffectCom__QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_ExposureEffectCom__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_ExposureEffectCom *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ExposureEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100a1760   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VExposureEffectCom@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall AdaptToComObject_class_ExposureEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
AdaptToComObject_ImagingEngine_ExposureEffectCom___vector_deleting_destructor__adjustor_4__(AdaptToComObject_ImagingEngine_ExposureEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject_ImagingEngine_ExposureEffectCom *)
                      ((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ExposureEffectCom__QueryInterfaceGhidraQ_adjustor_8
// Address: 100a1770   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VExposureEffectCom@ImagingEngine@@@ImagingEngine@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_ExposureEffectCom__QueryInterfaceGhidraQ_adjustor_8 (struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_ExposureEffectCom__QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_ExposureEffectCom *)param_1[-1].Data4,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

