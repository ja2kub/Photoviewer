// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToComObject_ImagingEngine_ImageEffectToCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__GhidraQ_scalar_deleting_destructor
// Address: 1005aba0   Size: 104 bytes
// Mangled: ??_G?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall AdaptToComObject_class_ImageEffectToCom__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom___scalar_deleting_destructor_
          (AdaptToComObject_ImagingEngine_ImageEffectToCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImageEffectToCom__GhidraVftable_vftable_for_API__IImageEffect__;
  *(undefined ***)(self->pad_0x0 + 4) = &ImageEffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &ImageEffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  *(undefined ***)((int)&self->field_0x10 + 4) =
       &ImageEffectToCom__GhidraVftable_vftable_for_ImagingEngine__HitTestToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)((int)&self[1].field_0x8 + 4));
  *(undefined ***)((int)&self->field_0x10 + 4) = &HitTestToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self[1].pad_0x0 + 4));
  *(undefined ***)(self->pad_0x0 + 4) = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x2c);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 1005ae60   Size: 301 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall AdaptToComObject_class_ImageEffectToCom__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__QueryInterface
               (AdaptToComObject_ImagingEngine_ImageEffectToCom *self,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject_ImagingEngine_ImageEffectToCom *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  MapEntry *unaff_EBX;
  uint uVar4;
  _GUID *unaff_EDI;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_10012e0c;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = (ulong*)&__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_1005aeb0;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject_ImagingEngine_ImageEffectToCom **)&self[1].field_0x10;
  goto LAB_1005aef4;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_1005aeb0:
    if (p_Var2->Data1 != *puVar3) {
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
          GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ImageEffectToCom__GetMapEntries_void__thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ImageEffectToCom__GetMapEntries_void__thread_safe_static_guard_0__);
        if (GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ImageEffectToCom__GetMapEntries_void__thread_safe_static_guard_0__ == -1) {
          _DAT_101d3440 = 4;
          _DAT_101d3444 = &__GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
          _DAT_101d3448 = 8;
          _DAT_101d344c = &__GUID_08a1e0b1_5ee6_4b41_98be_3adf6fe64e67;
          _DAT_101d3450 = 0x14;
          _DAT_101d3454 = 0;
          _DAT_101d3458 = 0;
          __Init_thread_footer
                    (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ImageEffectToCom__GetMapEntries_void__thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_1005aef4;
    }
  }
  pAVar1 = self;
LAB_1005aef4:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject_ImagingEngine_ImageEffectToCom *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__ReleaseGhidraQ_adjustor_20
// Address: 1005b1e0   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_ImageEffectToCom__ReleaseGhidraQ_adjustor_20 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__Release_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject_ImagingEngine_CropUIEffectToCom__Release
                    ((AdaptToComObject_ImagingEngine_CropUIEffectToCom *)
                     (in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_20
// Address: 1005b1f0   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@OBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall AdaptToComObject_class_ImageEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_20 (unsigned int) */

void * __thiscall
AdaptToComObject_ImagingEngine_ImageEffectToCom___vector_deleting_destructor__adjustor_20__(AdaptToComObject_ImagingEngine_ImageEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject_ImagingEngine_ImageEffectToCom *)(self[-1].pad_0x0 + 4),
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__QueryInterfaceGhidraQ_adjustor_20
// Address: 1005b200   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WBE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_ImageEffectToCom__QueryInterfaceGhidraQ_adjustor_20 (struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__QueryInterface_adjustor_20__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_ImageEffectToCom *)
                         (param_1[-2].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__ReleaseGhidraQ_adjustor_4
// Address: 1005b260   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_ImageEffectToCom__ReleaseGhidraQ_adjustor_4 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject_ImagingEngine_CropUIEffectToCom__Release
                    ((AdaptToComObject_ImagingEngine_CropUIEffectToCom *)(in_stack_00000004 + -4))
  ;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__ReleaseGhidraQ_adjustor_8
// Address: 1005b2a0   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_ImageEffectToCom__ReleaseGhidraQ_adjustor_8 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject_ImagingEngine_CropUIEffectToCom__Release
                    ((AdaptToComObject_ImagingEngine_CropUIEffectToCom *)(in_stack_00000004 + -8))
  ;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 1005b2b0   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall AdaptToComObject_class_ImageEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
AdaptToComObject_ImagingEngine_ImageEffectToCom___vector_deleting_destructor__adjustor_4__(AdaptToComObject_ImagingEngine_ImageEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject_ImagingEngine_ImageEffectToCom *)
                      ((int)&self[-1].field_0x10 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__QueryInterfaceGhidraQ_adjustor_4
// Address: 1005b2c0   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_ImageEffectToCom__QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_ImageEffectToCom *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__QueryInterfaceGhidraQ_adjustor_8
// Address: 1005b2e0   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_ImageEffectToCom__QueryInterfaceGhidraQ_adjustor_8 (struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_ImageEffectToCom *)param_1[-1].Data4,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__AddRefGhidraQ_adjustor_20
// Address: 1005b310   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_ImageEffectToCom__AddRefGhidraQ_adjustor_20 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_ImageEffectToCom__AddRef_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject_ImagingEngine_MouseClickUIEffectCom__AddRef
                    ((AdaptToComObject_ImagingEngine_MouseClickUIEffectCom *)
                     (in_stack_00000004 + -0x14));
  return uVar1;
}

