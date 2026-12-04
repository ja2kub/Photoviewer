// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::`scalar_deleting_destructor'
// Address: 100469d0   Size: 68 bytes
// Mangled: ??_G?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferViewToCom>::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::BufferViewToCom> *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &BufferViewToCom::_vftable__for__API__IBufferView__;
  *(undefined ***)(this->pad_0x0 + 4) = &BufferViewToCom::_vftable__for__ImagingEngine__ViewToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)((int)&this->field_0x10 + 4));
  *(undefined ***)(this->pad_0x0 + 4) = &ViewToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)((int)&this->field_0x8 + 4));
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::QueryInterface
// Address: 10046bb0   Size: 258 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferViewToCom>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::QueryInterface
               (AdaptToComObject<ImagingEngine::BufferViewToCom> *this,_GUID *param_2,void **param_3
               )

{
  CNodeVariable *this_00;
  AdaptToComObject<ImagingEngine::BufferViewToCom> *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  MapEntry *unaff_EBX;
  uint uVar4;
  _GUID *unaff_EDI;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_10012a40;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = &__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_10046c00;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject<ImagingEngine::BufferViewToCom> **)&this->field_0x18;
  goto LAB_10046c44;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_10046c00:
    if (p_Var2->Data1 != *puVar3) {
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
          `public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::BufferViewToCom::GetMapEntries(void)'
          ::__l2::_thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::BufferViewToCom::GetMapEntries(void)'
                    ::__l2::_thread_safe_static_guard_0__);
        if (`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::BufferViewToCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__ == -1) {
          _DAT_101d3410 = 4;
          _DAT_101d3414 = 0;
          DAT_101d3418 = 0;
          __Init_thread_footer
                    (&`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::BufferViewToCom::GetMapEntries(void)'
                      ::__l2::_thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_10046c44;
    }
  }
  pAVar1 = this;
LAB_10046c44:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject<ImagingEngine::BufferViewToCom> *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::AdaptToComObject<ImagingEngine::BufferViewToCom>
// Address: 10046e20   Size: 116 bytes
// Mangled: ??0?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@QAE@PAVBufferView@1@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferViewToCom>::AdaptToComObject<class ImagingEngine::BufferViewToCom>(class
   ImagingEngine::BufferView *) */

AdaptToComObject<ImagingEngine::BufferViewToCom> * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::
AdaptToComObject<ImagingEngine::BufferViewToCom>
          (AdaptToComObject<ImagingEngine::BufferViewToCom> *this,BufferView *param_1)

{
  CNodeVariable *pCVar1;
  Engine *pEVar2;
  
  *(undefined ***)(this->pad_0x0 + 4) = &ViewToCom::_vftable_;
  *(BufferView **)&this->field_0x8 = param_1;
  if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
    pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
             __o__purecall_0x4;
    pEVar2 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pEVar2);
  }
  *(undefined ***)this->pad_0x0 = &BufferViewToCom::_vftable__for__API__IBufferView__;
  *(undefined ***)(this->pad_0x0 + 4) = &BufferViewToCom::_vftable__for__ImagingEngine__ViewToCom__;
  *(BufferView **)&this->field_0x10 = param_1;
  if (Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton != (Engine *)0x0) {
    pCVar1 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton->vftable->
             __o__purecall_0x4;
    pEVar2 = Base::RefCountBaseSingleton<ImagingEngine::Engine>::s_pSingleton;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pEVar2);
  }
  *(BufferView **)&this->field_0x18 = param_1;
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IBufferView__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__ViewToCom__;
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::`vector_deleting_destructor'`adjustor{4}'
// Address: 10046f80   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferViewToCom>::`vector deleting destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::
_vector_deleting_destructor__adjustor_4__
          (AdaptToComObject<ImagingEngine::BufferViewToCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::BufferViewToCom> *)
                      ((int)&this[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::AddRef`adjustor{4}'
// Address: 10046f90   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferViewToCom>::AddRef`adjustor{4}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject<ImagingEngine::ExposureLayerCom>::AddRef
                    ((AdaptToComObject<ImagingEngine::ExposureLayerCom> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::QueryInterface`adjustor{4}'
// Address: 10047030   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VBufferViewToCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::BufferViewToCom>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::BufferViewToCom>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::BufferViewToCom> *)(param_1[-1].Data4 + 4)
                         ,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

