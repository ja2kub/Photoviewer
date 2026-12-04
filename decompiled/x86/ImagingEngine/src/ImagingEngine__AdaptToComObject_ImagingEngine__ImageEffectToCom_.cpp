// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::`scalar_deleting_destructor'
// Address: 1005aba0   Size: 104 bytes
// Mangled: ??_G?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &ImageEffectToCom::_vftable__for__API__IImageEffect__;
  *(undefined ***)(this->pad_0x0 + 4) = &ImageEffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &ImageEffectToCom::_vftable__for__API__IEffectState__;
  *(undefined ***)((int)&this->field_0x10 + 4) =
       &ImageEffectToCom::_vftable__for__ImagingEngine__HitTestToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)((int)&this[1].field_0x8 + 4));
  *(undefined ***)((int)&this->field_0x10 + 4) = &HitTestToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this[1].pad_0x0 + 4));
  *(undefined ***)(this->pad_0x0 + 4) = &EffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x2c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface
// Address: 1005ae60   Size: 301 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface
               (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject<ImagingEngine::ImageEffectToCom> *pAVar1;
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
      puVar3 = &__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_1005aeb0;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject<ImagingEngine::ImageEffectToCom> **)&this[1].field_0x10;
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
          `public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::ImageEffectToCom::GetMapEntries(void)'
          ::__l2::_thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::ImageEffectToCom::GetMapEntries(void)'
                    ::__l2::_thread_safe_static_guard_0__);
        if (`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::ImageEffectToCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__ == -1) {
          _DAT_101d3440 = 4;
          _DAT_101d3444 = &__GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
          _DAT_101d3448 = 8;
          _DAT_101d344c = &__GUID_08a1e0b1_5ee6_4b41_98be_3adf6fe64e67;
          _DAT_101d3450 = 0x14;
          _DAT_101d3454 = 0;
          _DAT_101d3458 = 0;
          __Init_thread_footer
                    (&`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::ImageEffectToCom::GetMapEntries(void)'
                      ::__l2::_thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_1005aef4;
    }
  }
  pAVar1 = this;
LAB_1005aef4:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject<ImagingEngine::ImageEffectToCom> *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::Release`adjustor{20}'
// Address: 1005b1e0   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::Release`adjustor{20}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::Release_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject<ImagingEngine::CropUIEffectToCom>::Release
                    ((AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)
                     (in_stack_00000004 + -0x14));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::`vector_deleting_destructor'`adjustor{20}'
// Address: 1005b1f0   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@OBE@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::`vector deleting destructor'`adjustor{20}' (unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::
_vector_deleting_destructor__adjustor_20__
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::ImageEffectToCom> *)(this[-1].pad_0x0 + 4),
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface`adjustor{20}'
// Address: 1005b200   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WBE@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::QueryInterface`adjustor{20}' (struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface_adjustor_20__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::ImageEffectToCom> *)
                         (param_1[-2].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::Release`adjustor{4}'
// Address: 1005b260   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::Release`adjustor{4}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject<ImagingEngine::CropUIEffectToCom>::Release
                    ((AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)(in_stack_00000004 + -4))
  ;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::Release`adjustor{8}'
// Address: 1005b2a0   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::Release`adjustor{8}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::Release_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject<ImagingEngine::CropUIEffectToCom>::Release
                    ((AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)(in_stack_00000004 + -8))
  ;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::`vector_deleting_destructor'`adjustor{4}'
// Address: 1005b2b0   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::`vector deleting destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::
_vector_deleting_destructor__adjustor_4__
          (AdaptToComObject<ImagingEngine::ImageEffectToCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::ImageEffectToCom> *)
                      ((int)&this[-1].field_0x10 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface`adjustor{4}'
// Address: 1005b2c0   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::ImageEffectToCom> *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface`adjustor{8}'
// Address: 1005b2e0   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::ImageEffectToCom> *)param_1[-1].Data4,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::AddRef`adjustor{20}'
// Address: 1005b310   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VImageEffectToCom@ImagingEngine@@@ImagingEngine@@WBE@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ImageEffectToCom>::AddRef`adjustor{20}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::ImageEffectToCom>::AddRef_adjustor_20__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::AddRef
                    ((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)
                     (in_stack_00000004 + -0x14));
  return uVar1;
}

