// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::`scalar_deleting_destructor'
// Address: 100e6ec0   Size: 84 bytes
// Mangled: ??_G?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this,uint param_1)

{
  this->vftable =
       (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>_vtbl *)
       &MouseDragUIEffectCom::_vftable_;
  *(undefined ***)&this->field_0x4 =
       &MouseDragUIEffectCom::_vftable__for__API__IMouseClickUIEffect__;
  *(undefined ***)&this->field_0x8 =
       &MouseDragUIEffectCom::_vftable__for__ImagingEngine__UIEffectToCom__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &MouseDragUIEffectCom::_vftable__for__API__IEffect__
  ;
  *(undefined ***)&this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  MouseClickUIEffectCom::~MouseClickUIEffectCom((MouseClickUIEffectCom *)&this->field_0x4);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef
// Address: 100e7060   Size: 33 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::AddRef(void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef
                (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x30 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  uVar1 = (*(code *)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release
// Address: 100e7090   Size: 33 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::Release(void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release
                (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&this->field_0x30 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader::CNodeVariable::Print(this_00);
  uVar1 = (*(code *)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface
// Address: 100e70c0   Size: 321 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface
               (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *pAVar1;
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
      puVar3 = &__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100e7110;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> **)((int)&this->field_0x30 + 4);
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
          `public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::MouseDragUIEffectCom::GetMapEntries(void)'
          ::__l2::_thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::MouseDragUIEffectCom::GetMapEntries(void)'
                    ::__l2::_thread_safe_static_guard_0__);
        if (`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::MouseDragUIEffectCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__ == -1) {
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
                    (&`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::MouseDragUIEffectCom::GetMapEntries(void)'
                      ::__l2::_thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_100e7154;
    }
  }
  pAVar1 = this;
LAB_100e7154:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = this->vftable->AddRef;
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{12}'
// Address: 100e7210   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{12}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release_adjustor_12__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)
                  (in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::`vector_deleting_destructor'`adjustor{12}'
// Address: 100e7220   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@OM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::`vector deleting destructor'`adjustor{12}' (unsigned int)
    */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::
_vector_deleting_destructor__adjustor_12__
          (AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)
                      (this[-1].pad_0x18 + 0x14),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{12}'
// Address: 100e7240   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{12}' (struct _GUID const &,void *
   *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::
     QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)&param_1[-1].Data2
                         ,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{16}'
// Address: 100e7250   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{16}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release_adjustor_16__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)
                  (in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{16}'
// Address: 100e72a0   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBA@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{16}' (struct _GUID const &,void *
   *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::
     QueryInterface_adjustor_16__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)(param_1 + -1),
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{4}'
// Address: 100e7410   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{4}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef_adjustor_4__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)(in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{8}'
// Address: 100e7510   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{8}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef_adjustor_8__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)(in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{12}'
// Address: 100e75a0   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{12}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef_adjustor_12__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)(in_stack_00000004 + -0xc)
                );
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{4}'
// Address: 100e75b0   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{4}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release_adjustor_4__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)(in_stack_00000004 + -4))
  ;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{4}'
// Address: 100e7620   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *)
    */

long ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::
     QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{16}'
// Address: 100e7630   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@WBA@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::AddRef`adjustor{16}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::AddRef_adjustor_16__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AddRef((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)
                 (in_stack_00000004 + -0x10));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{8}'
// Address: 100e7640   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::Release`adjustor{8}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::Release_adjustor_8__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = Release((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)(in_stack_00000004 + -8))
  ;
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{8}'
// Address: 100e7690   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseDragUIEffectCom@ImagingEngine@@@ImagingEngine@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseDragUIEffectCom>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *)
    */

long ImagingEngine::AdaptToComObject<ImagingEngine::MouseDragUIEffectCom>::
     QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MouseDragUIEffectCom> *)param_1[-1].Data4,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

