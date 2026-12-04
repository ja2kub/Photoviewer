// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToComObject_ImagingEngine_RedEyeLayerCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__GhidraQ_vector_deleting_destructor
// Address: 100c4160   Size: 97 bytes
// Mangled: ??_E?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall AdaptToComObject_class_RedEyeLayerCom__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom___vector_deleting_destructor_
          (AdaptToComObject_ImagingEngine_RedEyeLayerCom *self,uint param_1)

{
  self->vftable = (AdaptToComObject_ImagingEngine_RedEyeLayerCom_vtbl *)&RedEyeLayerCom___vftable_
  ;
  *(undefined ***)&self->field_0x4 = &RedEyeLayerCom__GhidraVftable_vftable_for_API__IEffectLayer__;
  *(undefined ***)&self->field_0x8 = &RedEyeLayerCom__GhidraVftable_vftable_for_ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  *(undefined ***)&self->field_0x4 = &EffectLayerCom__GhidraVftable_vftable_for_API__IEffectLayer__;
  *(undefined ***)&self->field_0x8 = &EffectLayerCom__GhidraVftable_vftable_for_ImagingEngine__LayerToCom__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  *(undefined ***)&self->field_0x8 = &LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x28);
  }
  return self;
}

// ==========================================================================
// AddRef
// Address: 100c4370   Size: 33 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall AdaptToComObject_class_RedEyeLayerCom__AddRef(void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__AddRef
                (AdaptToComObject_ImagingEngine_RedEyeLayerCom *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x20 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar1 = ((code)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// Release
// Address: 100c43a0   Size: 33 bytes
// Mangled: ?Release@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall AdaptToComObject_class_RedEyeLayerCom__Release(void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__Release
                (AdaptToComObject_ImagingEngine_RedEyeLayerCom *self)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x20 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader_CNodeVariable_Print(this_00);
  uVar1 = ((code)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// QueryInterface
// Address: 100c43d0   Size: 281 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall AdaptToComObject_class_RedEyeLayerCom__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__QueryInterface
               (AdaptToComObject_ImagingEngine_RedEyeLayerCom *self,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject_ImagingEngine_RedEyeLayerCom *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  MapEntry *unaff_EBX;
  uint uVar4;
  _GUID *unaff_EDI;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_1001d2bc;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = (ulong*)&__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100c4420;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject_ImagingEngine_RedEyeLayerCom **)((int)&self->field_0x20 + 4);
  goto LAB_100c4464;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_100c4420:
    if (p_Var2->Data1 != *puVar3) {
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
          GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__RedEyeLayerCom__GetMapEntries_void__thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__RedEyeLayerCom__GetMapEntries_void__thread_safe_static_guard_0__);
        if (GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__RedEyeLayerCom__GetMapEntries_void__thread_safe_static_guard_0__ == -1) {
          _DAT_101d36a8 = 4;
          _DAT_101d36ac = &__GUID_0af15773_7266_46a8_8c4c_f6aa493b9059;
          _DAT_101d36b0 = 8;
          _DAT_101d36b4 = 0;
          _DAT_101d36b8 = 0;
          __Init_thread_footer
                    (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__RedEyeLayerCom__GetMapEntries_void__thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_100c4464;
    }
  }
  pAVar1 = self;
LAB_100c4464:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject_ImagingEngine_RedEyeLayerCom *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = self->vftable->AddRef;
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__AddRefGhidraQ_adjustor_4
// Address: 100c44f0   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_RedEyeLayerCom__AddRefGhidraQ_adjustor_4 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((AdaptToComObject_ImagingEngine_RedEyeLayerCom *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__ReleaseGhidraQ_adjustor_8
// Address: 100c4540   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_RedEyeLayerCom__ReleaseGhidraQ_adjustor_8 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((AdaptToComObject_ImagingEngine_RedEyeLayerCom *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__AddRefGhidraQ_adjustor_8
// Address: 100c4560   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_RedEyeLayerCom__AddRefGhidraQ_adjustor_8 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((AdaptToComObject_ImagingEngine_RedEyeLayerCom *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__QueryInterfaceGhidraQ_adjustor_4
// Address: 100c4660   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_RedEyeLayerCom__QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_RedEyeLayerCom *)(param_1[-1].Data4 + 4),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
// Address: 100c46b0   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall AdaptToComObject_class_RedEyeLayerCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8 (unsigned int) */

void * __thiscall
AdaptToComObject_ImagingEngine_RedEyeLayerCom___vector_deleting_destructor__adjustor_8__(AdaptToComObject_ImagingEngine_RedEyeLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((AdaptToComObject_ImagingEngine_RedEyeLayerCom *)&self[-1].field_0x20,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__QueryInterfaceGhidraQ_adjustor_8
// Address: 100c46c0   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_RedEyeLayerCom__QueryInterfaceGhidraQ_adjustor_8 (struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_RedEyeLayerCom *)param_1[-1].Data4,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__ReleaseGhidraQ_adjustor_4
// Address: 100c4750   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VRedEyeLayerCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall AdaptToComObject_class_RedEyeLayerCom__ReleaseGhidraQ_adjustor_4 (void) */

ulong ImagingEngine__AdaptToComObject_ImagingEngine_RedEyeLayerCom__Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((AdaptToComObject_ImagingEngine_RedEyeLayerCom *)(in_stack_00000004 + -4));
  return uVar1;
}

