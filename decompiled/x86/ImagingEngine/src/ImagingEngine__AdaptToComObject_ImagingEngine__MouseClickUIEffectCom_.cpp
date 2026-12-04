// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::AddRef
// Address: 1005ae00   Size: 33 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::AddRef(void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::AddRef
                (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)&this[2].field_0x8;
  this_00 = *(CNodeVariable **)(*piVar2 + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  uVar1 = (*(code *)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::Release`adjustor{12}'
// Address: 100a71e0   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::Release`adjustor{12}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::Release_adjustor_12__
                (void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject<ImagingEngine::CropUIEffectToCom>::Release
                    ((AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)
                     (in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::`vector_deleting_destructor'
// Address: 100e5a30   Size: 64 bytes
// Mangled: ??_E?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::_vector_deleting_destructor_
          (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IMouseClickUIEffect__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__UIEffectToCom__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__API__IEffect__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__API__IEffectState__;
  MouseClickUIEffectCom::~MouseClickUIEffectCom((MouseClickUIEffectCom *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x2c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::QueryInterface
// Address: 100e5bc0   Size: 281 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::QueryInterface
               (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *this,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  MapEntry *unaff_EBX;
  uint uVar4;
  _GUID *unaff_EDI;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_1001fd04;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = &__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100e5c10;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> **)&this[2].field_0x8;
  goto LAB_100e5c54;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_100e5c10:
    if (p_Var2->Data1 != *puVar3) {
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
          `public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::MouseClickUIEffectCom::GetMapEntries(void)'
          ::__l2::_thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::MouseClickUIEffectCom::GetMapEntries(void)'
                    ::__l2::_thread_safe_static_guard_0__);
        if (`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::MouseClickUIEffectCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__ == -1) {
          _DAT_101d3738 = 8;
          _DAT_101d373c = &__GUID_7e4df741_4b02_4bca_9991_644ba38cf4cf;
          _DAT_101d3740 = 4;
          _DAT_101d3744 = 0;
          _DAT_101d3748 = 0;
          __Init_thread_footer
                    (&`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::MouseClickUIEffectCom::GetMapEntries(void)'
                      ::__l2::_thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_100e5c54;
    }
  }
  pAVar1 = this;
LAB_100e5c54:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::QueryInterface`adjustor{4}'
// Address: 100e5e20   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::QueryInterface`adjustor{4}' (struct _GUID const &,void *
   *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::
     QueryInterface_adjustor_4__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::QueryInterface`adjustor{8}'
// Address: 100e5e40   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::QueryInterface`adjustor{8}' (struct _GUID const &,void *
   *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::
     QueryInterface_adjustor_8__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)param_1[-1].Data4
                         ,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::`vector_deleting_destructor'`adjustor{8}'
// Address: 100e5e60   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::`vector deleting destructor'`adjustor{8}' (unsigned int)
    */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::
_vector_deleting_destructor__adjustor_8__
          (AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)&this[-1].field_0x8,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::QueryInterface`adjustor{12}'
// Address: 100e5e70   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VMouseClickUIEffectCom@ImagingEngine@@@ImagingEngine@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::MouseClickUIEffectCom>::QueryInterface`adjustor{12}' (struct _GUID const &,void *
   *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::
     QueryInterface_adjustor_12__(_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)
                         &param_1[-1].Data2,(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

