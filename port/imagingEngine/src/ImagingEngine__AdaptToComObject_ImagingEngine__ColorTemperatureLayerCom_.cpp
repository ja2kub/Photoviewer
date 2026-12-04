// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom__GhidraQ_vector_deleting_destructor
// Address: 100c1720   Size: 68 bytes
// Mangled: ??_E?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall AdaptToComObject_class_ColorTemperatureLayerCom__GhidraQ_vector_deleting_destructor(unsigned int) */

void * __thiscall
AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom___vector_deleting_destructor_(AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom *self,uint param_1)

{
  *(undefined ***)self = &ColorTemperatureLayerCom__GhidraVftable_vftable_for_API__IColorTemperatureLayer__;
  *(undefined ***)(self + 4) = &ColorTemperatureLayerCom__GhidraVftable_vftable_for_ImagingEngine__LayerToCom__
  ;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self + 0x14));
  *(undefined ***)(self + 4) = &LayerToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self + 0xc));
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100c1910   Size: 258 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall AdaptToComObject_class_ColorTemperatureLayerCom__QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine__AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom__QueryInterface
               (AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom *self,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  MapEntry *unaff_EBX;
  uint uVar4;
  _GUID *unaff_EDI;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_1001d24c;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = (ulong*)&__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100c1960;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom **)(self + 0x18);
  goto LAB_100c19a4;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_100c1960:
    if (p_Var2->Data1 != *puVar3) {
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
          GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ColorTemperatureLayerCom__GetMapEntries_void__thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ColorTemperatureLayerCom__GetMapEntries_void__thread_safe_static_guard_0__);
        if (GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ColorTemperatureLayerCom__GetMapEntries_void__thread_safe_static_guard_0__ == -1) {
          _DAT_101d3660 = 4;
          _DAT_101d3664 = 0;
          _DAT_101d3668 = 0;
          __Init_thread_footer
                    (&GhidraQ_public__static_struct_ImagingEngine__MapEntry_const____stdcall_ImagingEngine__ColorTemperatureLayerCom__GetMapEntries_void__thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_100c19a4;
    }
  }
  pAVar1 = self;
LAB_100c19a4:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = *(CNodeVariable **)(*(int *)self + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100c1a30   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall AdaptToComObject_class_ColorTemperatureLayerCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4 (unsigned
   int) */

void * __thiscall
AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom___vector_deleting_destructor__adjustor_4__(AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_(self + -4,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom__QueryInterfaceGhidraQ_adjustor_4
// Address: 100c1a40   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VColorTemperatureLayerCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall AdaptToComObject_class_ColorTemperatureLayerCom__QueryInterfaceGhidraQ_adjustor_4 (struct _GUID const &,void
   * *) */

long AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom__QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject_ImagingEngine_ColorTemperatureLayerCom *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

