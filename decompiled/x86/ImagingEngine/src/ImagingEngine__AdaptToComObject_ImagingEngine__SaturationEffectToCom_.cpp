// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::SaturationEffectToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::SaturationEffectToCom>::`vector_deleting_destructor'
// Address: 100aa120   Size: 82 bytes
// Mangled: ??_E?$AdaptToComObject@VSaturationEffectToCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::SaturationEffectToCom>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::SaturationEffectToCom>::_vector_deleting_destructor_
          (AdaptToComObject<ImagingEngine::SaturationEffectToCom> *this,uint param_1)

{
  this->vftable =
       (AdaptToComObject<ImagingEngine::SaturationEffectToCom>_vtbl *)
       &SaturationEffectToCom::_vftable_;
  *(undefined ***)&this->field_0x4 = &SaturationEffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &SaturationEffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  *(undefined ***)&this->field_0x4 = &EffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x20);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::SaturationEffectToCom>::QueryInterface
// Address: 100aa280   Size: 281 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VSaturationEffectToCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::SaturationEffectToCom>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::SaturationEffectToCom>::QueryInterface
               (AdaptToComObject<ImagingEngine::SaturationEffectToCom> *this,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject<ImagingEngine::SaturationEffectToCom> *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  MapEntry *unaff_EBX;
  uint uVar4;
  _GUID *unaff_EDI;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_1001bbb0;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = &__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100aa2d0;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject<ImagingEngine::SaturationEffectToCom> **)((int)&this->field_0x18 + 4);
  goto LAB_100aa314;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_100aa2d0:
    if (p_Var2->Data1 != *puVar3) {
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
          `public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::SaturationEffectToCom::GetMapEntries(void)'
          ::__l2::_thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::SaturationEffectToCom::GetMapEntries(void)'
                    ::__l2::_thread_safe_static_guard_0__);
        if (`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::SaturationEffectToCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__ == -1) {
          _DAT_101d3590 = 4;
          _DAT_101d3594 = &__GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
          _DAT_101d3598 = 8;
          _DAT_101d359c = 0;
          _DAT_101d35a0 = 0;
          __Init_thread_footer
                    (&`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::SaturationEffectToCom::GetMapEntries(void)'
                      ::__l2::_thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_100aa314;
    }
  }
  pAVar1 = this;
LAB_100aa314:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject<ImagingEngine::SaturationEffectToCom> *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = this->vftable->AddRef;
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::SaturationEffectToCom>::`vector_deleting_destructor'`adjustor{4}'
// Address: 100ac330   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VSaturationEffectToCom@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::SaturationEffectToCom>::`vector deleting destructor'`adjustor{4}' (unsigned int)
    */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::SaturationEffectToCom>::
_vector_deleting_destructor__adjustor_4__
          (AdaptToComObject<ImagingEngine::SaturationEffectToCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::SaturationEffectToCom> *)
                      ((int)&this[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::SaturationEffectToCom>::QueryInterface`adjustor{4}'
// Address: 100ac340   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VSaturationEffectToCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::SaturationEffectToCom>::QueryInterface`adjustor{4}' (struct _GUID const &,void *
   *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::SaturationEffectToCom>::
     QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::SaturationEffectToCom> *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::SaturationEffectToCom>::QueryInterface`adjustor{8}'
// Address: 100ac380   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VSaturationEffectToCom@ImagingEngine@@@ImagingEngine@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::SaturationEffectToCom>::QueryInterface`adjustor{8}' (struct _GUID const &,void *
   *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::SaturationEffectToCom>::
     QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::SaturationEffectToCom> *)param_1[-1].Data4
                         ,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

