// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToComObject_ImagingEngine_MouseDragUIEffectCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__GhidraQ_scalar_deleting_destructor
// Address: 100e6ec0   Size: 84 bytes
// Mangled: ??_G?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall AdaptToComObject_class_MouseDragUIEffectCom__GhidraQ_scalar_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom___scalar_deleting_destructor_
          (AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *self,uint param_1)

{
  self->vftable =
       (AdaptToComObject_ImagingEngine_MouseDragUIEffectCom_vtbl *)
       &MouseDragUIEffectCom___vftable_;
  *(undefined ***)&self->field_0x4 =
       &MouseDragUIEffectCom__GhidraVftable_vftable_for_API__IMouseClickUIEffect__;
  *(undefined ***)&self->field_0x8 =
       &MouseDragUIEffectCom__GhidraVftable_vftable_for_ImagingEngine__UIEffectToCom__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &MouseDragUIEffectCom__GhidraVftable_vftable_for_API__IEffect__
  ;
  *(undefined ***)&self->field_0x10 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  MouseClickUIEffectCom__dtor_MouseClickUIEffectCom((MouseClickUIEffectCom *)&self->field_0x4);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x38);
  }
  return self;
}

// ==========================================================================
// AddRef
// Address: 100e7060   Size: 33 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__AddRef(void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__AddRef
                (AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x30 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar1 = ((code)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// Release
// Address: 100e7090   Size: 33 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__Release(void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__Release
                (AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x30 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar1 = ((code)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// QueryInterface
// Address: 100e70c0   Size: 321 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__QueryInterface
               (AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *self,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  MapEntry *unaff_EBX;
  uint uVar4;
  _GUID *unaff_EDI;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_1001fd3c;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = (ulong*)&__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100e7110;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject_ImagingEngine_MouseDragUIEffectCom **)((int)&self->field_0x30 + 4);
  goto LAB_100e7154;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_100e7110:
    if (p_Var2->Data1 != *puVar3) {
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
          GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__MouseDragUIEffectCom__GetMapEntries_void__thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__MouseDragUIEffectCom__GetMapEntries_void__thread_safe_static_guard_0__);
        if (GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__MouseDragUIEffectCom__GetMapEntries_void__thread_safe_static_guard_0__ == -1) {
          _DAT_101d3750 = 4;
          _DAT_101d3754 = &__GUID_9e2c9c7b_1a7a_44aa_90e8_a56da37a6ad1;
          _DAT_101d3758 = 0;
          _DAT_101d375c = &__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
          _DAT_101d3760 = 0xc;
          _DAT_101d3764 = &__GUID_7e4df741_4b02_4bca_9991_644ba38cf4cf;
          _DAT_101d3768 = 8;
          _DAT_101d376c = 0;
          _DAT_101d3770 = 0;
          __Init_thread_footer
                    (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__MouseDragUIEffectCom__GetMapEntries_void__thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_100e7154;
    }
  }
  pAVar1 = self;
LAB_100e7154:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = self->vftable->AddRef;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__ReleaseGhidraQ_adjustor_12
// Address: 100e7210   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__ReleaseGhidraQ_adjustor_12 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__Release_adjustor_12__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *)
                  (in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_12
// Address: 100e7220   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@OM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall AdaptToComObject_class_MouseDragUIEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_12 (unsigned int)
    */

void * __thiscall
AdaptToComObject_ImagingEngine_MouseDragUIEffectCom___vector_deleting_destructor__adjustor_12__(AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *)
                      (self[-1].pad_0x18 + 0x14),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__QueryInterfaceGhidraQ_adjustor_12
// Address: 100e7240   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__QueryInterfaceGhidraQ_adjustor_12 (struct _GUID const &,void *
   *) */

long AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *)&param_1[-1].Data2
                         ,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__ReleaseGhidraQ_adjustor_16
// Address: 100e7250   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__ReleaseGhidraQ_adjustor_16 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__Release_adjustor_16__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *)
                  (in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__QueryInterfaceGhidraQ_adjustor_16
// Address: 100e72a0   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__QueryInterfaceGhidraQ_adjustor_16 (struct _GUID const &,void *
   *) */

long AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *)(param_1 + -1),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__AddRefGhidraQ_adjustor_4
// Address: 100e7410   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__AddRefGhidraQ_adjustor_4 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__AddRef_adjustor_4__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__AddRefGhidraQ_adjustor_8
// Address: 100e7510   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__AddRefGhidraQ_adjustor_8 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__AddRef_adjustor_8__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__AddRefGhidraQ_adjustor_12
// Address: 100e75a0   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__AddRefGhidraQ_adjustor_12 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__AddRef_adjustor_12__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *)(in_stack_00000004 + -0xc)
                );
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__ReleaseGhidraQ_adjustor_4
// Address: 100e75b0   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__ReleaseGhidraQ_adjustor_4 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__Release_adjustor_4__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *)(in_stack_00000004 + -4))
  ;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__QueryInterfaceGhidraQ_adjustor_4
// Address: 100e7620   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *)
    */

long AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__AddRefGhidraQ_adjustor_16
// Address: 100e7630   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__AddRefGhidraQ_adjustor_16 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__AddRef_adjustor_16__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *)
                 (in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__ReleaseGhidraQ_adjustor_8
// Address: 100e7640   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__ReleaseGhidraQ_adjustor_8 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__Release_adjustor_8__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *)(in_stack_00000004 + -8))
  ;
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__QueryInterfaceGhidraQ_adjustor_8
// Address: 100e7690   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_MouseDragUIEffectCom__QueryInterfaceGhidraQ_adjustor_8 (struct _GUID const &,void * *)
    */

long AdaptToComObject_ImagingEngine_MouseDragUIEffectCom__QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_MouseDragUIEffectCom *)param_1[-1].Data4,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

