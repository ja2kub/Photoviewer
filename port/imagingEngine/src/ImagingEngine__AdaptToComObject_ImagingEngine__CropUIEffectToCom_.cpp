// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToComObject_ImagingEngine_CropUIEffectToCom
#include "../compat.h"

// ==========================================================================
// AdaptToComObject_ImagingEngine_CropUIEffectToCom__Release
// Address: 1005ae30   Size: 33 bytes
// Mangled: ?Release@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall AdaptToComObject_class_CropUIEffectToCom__Release(void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__Release
                (AdaptToComObject_ImagingEngine_CropUIEffectToCom *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)&self[2].field_0x8;
  this_00 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar1 = ((code)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__AddRefGhidraQ_adjustor_4
// Address: 1005b240   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_CropUIEffectToCom__AddRefGhidraQ_adjustor_4 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject_ImagingEngine_MouseClickUIEffectCom__AddRef
                    ((AdaptToComObject_ImagingEngine_MouseClickUIEffectCom *)
                     (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__AddRefGhidraQ_adjustor_8
// Address: 1005b270   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_CropUIEffectToCom__AddRefGhidraQ_adjustor_8 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject_ImagingEngine_MouseClickUIEffectCom__AddRef
                    ((AdaptToComObject_ImagingEngine_MouseClickUIEffectCom *)
                     (in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__GhidraQ_vector_deleting_destructor
// Address: 100a6b20   Size: 64 bytes
// Mangled: ??_E?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall AdaptToComObject_class_CropUIEffectToCom__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom___vector_deleting_destructor_
          (AdaptToComObject_ImagingEngine_CropUIEffectToCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_API__ICropUIEffect__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_ImagingEngine__UIEffectToCom__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &GhidraVftable_vftable_for_API__IEffectState__;
  CropUIEffectToCom__dtor_CropUIEffectToCom((CropUIEffectToCom *)self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x2c);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100a6e30   Size: 301 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall AdaptToComObject_class_CropUIEffectToCom__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__QueryInterface
               (AdaptToComObject_ImagingEngine_CropUIEffectToCom *self,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject_ImagingEngine_CropUIEffectToCom *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  MapEntry *unaff_EBX;
  uint uVar4;
  _GUID *unaff_EDI;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_1001b580;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = (ulong*)&__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100a6e80;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject_ImagingEngine_CropUIEffectToCom **)&self[2].field_0x8;
  goto LAB_100a6ec4;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_100a6e80:
    if (p_Var2->Data1 != *puVar3) {
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
          GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__CropUIEffectToCom__GetMapEntries_void__thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__CropUIEffectToCom__GetMapEntries_void__thread_safe_static_guard_0__);
        if (GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__CropUIEffectToCom__GetMapEntries_void__thread_safe_static_guard_0__ == -1) {
          _DAT_101d3548 = 4;
          _DAT_101d354c = &__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
          _DAT_101d3550 = 8;
          _DAT_101d3554 = &__GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
          _DAT_101d3558 = 0xc;
          _DAT_101d355c = 0;
          _DAT_101d3560 = 0;
          __Init_thread_footer
                    (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__CropUIEffectToCom__GetMapEntries_void__thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_100a6ec4;
    }
  }
  pAVar1 = self;
LAB_100a6ec4:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject_ImagingEngine_CropUIEffectToCom *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
// Address: 100a7040   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall AdaptToComObject_class_CropUIEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8 (unsigned int) */

void * __thiscall
AdaptToComObject_ImagingEngine_CropUIEffectToCom___vector_deleting_destructor__adjustor_8__(AdaptToComObject_ImagingEngine_CropUIEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((AdaptToComObject_ImagingEngine_CropUIEffectToCom *)&self[-1].field_0x8,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__QueryInterfaceGhidraQ_adjustor_4
// Address: 100a7140   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_CropUIEffectToCom__QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_CropUIEffectToCom *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__QueryInterfaceGhidraQ_adjustor_8
// Address: 100a71b0   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_CropUIEffectToCom__QueryInterfaceGhidraQ_adjustor_8 (struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_CropUIEffectToCom *)param_1[-1].Data4,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__AddRefGhidraQ_adjustor_12
// Address: 100a7200   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_CropUIEffectToCom__AddRefGhidraQ_adjustor_12 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject_ImagingEngine_MouseClickUIEffectCom__AddRef
                    ((AdaptToComObject_ImagingEngine_MouseClickUIEffectCom *)
                     (in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__QueryInterfaceGhidraQ_adjustor_12
// Address: 100a7230   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_CropUIEffectToCom__QueryInterfaceGhidraQ_adjustor_12 (struct _GUID const &,void * *)
    */

long ImagingEngine__AdaptToComObject_ImagingEngine_CropUIEffectToCom__QueryInterface_adjustor_12__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_CropUIEffectToCom *)&param_1[-1].Data2,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

