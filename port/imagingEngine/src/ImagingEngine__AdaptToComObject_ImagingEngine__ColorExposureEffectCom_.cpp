// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToComObject_ImagingEngine_ColorExposureEffectCom
#include "../compat.h"

// ==========================================================================
// AdaptToComObject_ImagingEngine_ColorExposureEffectCom__AddRef
// Address: 1003df80   Size: 33 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VColorExposureEffectCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall AdaptToComObject_class_ColorExposureEffectCom__AddRef(void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_ColorExposureEffectCom__AddRef
                (AdaptToComObject_ImagingEngine_ColorExposureEffectCom *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x18 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar1 = ((code)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ColorExposureEffectCom__GhidraQ_vector_deleting_destructor
// Address: 100adc40   Size: 82 bytes
// Mangled: ??_E?$AdaptToComObject@VColorExposureEffectCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall AdaptToComObject_class_ColorExposureEffectCom__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__AdaptToComObject_ImagingEngine_ColorExposureEffectCom___vector_deleting_destructor_
          (AdaptToComObject_ImagingEngine_ColorExposureEffectCom *self,uint param_1)

{
  self->vftable =
       (AdaptToComObject_ImagingEngine_ColorExposureEffectCom_vtbl *)
       &ColorExposureEffectCom___vftable_;
  *(undefined ***)&self->field_0x4 = &ColorExposureEffectCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &ColorExposureEffectCom__GhidraVftable_vftable_for_API__IEffectState__;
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
// Address: 100adda0   Size: 281 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorExposureEffectCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall AdaptToComObject_class_ColorExposureEffectCom__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_ColorExposureEffectCom__QueryInterface
               (AdaptToComObject_ImagingEngine_ColorExposureEffectCom *self,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject_ImagingEngine_ColorExposureEffectCom *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  MapEntry *unaff_EBX;
  uint uVar4;
  _GUID *unaff_EDI;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_1001c798;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = (ulong*)&__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100addf0;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject_ImagingEngine_ColorExposureEffectCom **)((int)&self->field_0x18 + 4)
  ;
  goto LAB_100ade34;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_100addf0:
    if (p_Var2->Data1 != *puVar3) {
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
          GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ColorExposureEffectCom__GetMapEntries_void__thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ColorExposureEffectCom__GetMapEntries_void__thread_safe_static_guard_0__);
        if (GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ColorExposureEffectCom__GetMapEntries_void__thread_safe_static_guard_0__ == -1) {
          _DAT_101d35b0 = 4;
          _DAT_101d35b4 = &__GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
          _DAT_101d35b8 = 8;
          _DAT_101d35bc = 0;
          _DAT_101d35c0 = 0;
          __Init_thread_footer
                    (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ColorExposureEffectCom__GetMapEntries_void__thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_100ade34;
    }
  }
  pAVar1 = self;
LAB_100ade34:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject_ImagingEngine_ColorExposureEffectCom *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = self->vftable->AddRef;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ColorExposureEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100adec0   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VColorExposureEffectCom@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall AdaptToComObject_class_ColorExposureEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4 (unsigned int)
    */

void * __thiscall
AdaptToComObject_ImagingEngine_ColorExposureEffectCom___vector_deleting_destructor__adjustor_4__(AdaptToComObject_ImagingEngine_ColorExposureEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((AdaptToComObject_ImagingEngine_ColorExposureEffectCom *)
                      ((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ColorExposureEffectCom__QueryInterfaceGhidraQ_adjustor_4
// Address: 100aded0   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorExposureEffectCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_ColorExposureEffectCom__QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void *
   *) */

long AdaptToComObject_ImagingEngine_ColorExposureEffectCom__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_ColorExposureEffectCom *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ColorExposureEffectCom__QueryInterfaceGhidraQ_adjustor_8
// Address: 100adee0   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorExposureEffectCom@ImagingEngine@@@ImagingEngine@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_ColorExposureEffectCom__QueryInterfaceGhidraQ_adjustor_8 (struct _GUID const &,void *
   *) */

long AdaptToComObject_ImagingEngine_ColorExposureEffectCom__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_ColorExposureEffectCom *)
                         param_1[-1].Data4,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

