// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::Release
// Address: 1005ae30   Size: 33 bytes
// Mangled: ?Release@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::Release(void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::Release
                (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)&this[2].field_0x8;
  this_00 = *(CNodeVariable **)(*piVar2 + 8);
  D3DXShader::CNodeVariable::Print(this_00);
  uVar1 = (*(code *)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::AddRef`adjustor{4}'
// Address: 1005b240   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::AddRef`adjustor{4}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::AddRef_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::AddRef
                    ((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)
                     (in_stack_00000004 + -4));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::AddRef`adjustor{8}'
// Address: 1005b270   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@W7AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::AddRef`adjustor{8}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::AddRef_adjustor_8__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::AddRef
                    ((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)
                     (in_stack_00000004 + -8));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::`vector_deleting_destructor'
// Address: 100a6b20   Size: 64 bytes
// Mangled: ??_E?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::`vector deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::_vector_deleting_destructor_
          (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__ICropUIEffect__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__UIEffectToCom__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__API__IEffect__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__API__IEffectState__;
  CropUIEffectToCom::~CropUIEffectToCom((CropUIEffectToCom *)this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x2c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface
// Address: 100a6e30   Size: 301 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface
               (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *this,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject<ImagingEngine::CropUIEffectToCom> *pAVar1;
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
      puVar3 = &__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100a6e80;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject<ImagingEngine::CropUIEffectToCom> **)&this[2].field_0x8;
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
          `public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::CropUIEffectToCom::GetMapEntries(void)'
          ::__l2::_thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::CropUIEffectToCom::GetMapEntries(void)'
                    ::__l2::_thread_safe_static_guard_0__);
        if (`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::CropUIEffectToCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__ == -1) {
          _DAT_101d3548 = 4;
          _DAT_101d354c = &__GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56;
          _DAT_101d3550 = 8;
          _DAT_101d3554 = &__GUID_de997c17_8ecf_4ff0_9788_62985af8f95f;
          _DAT_101d3558 = 0xc;
          _DAT_101d355c = 0;
          _DAT_101d3560 = 0;
          __Init_thread_footer
                    (&`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::CropUIEffectToCom::GetMapEntries(void)'
                      ::__l2::_thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_100a6ec4;
    }
  }
  pAVar1 = this;
LAB_100a6ec4:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = *(CNodeVariable **)(*(int *)this->pad_0x0 + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::`vector_deleting_destructor'`adjustor{8}'
// Address: 100a7040   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::`vector deleting destructor'`adjustor{8}' (unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::
_vector_deleting_destructor__adjustor_8__
          (AdaptToComObject<ImagingEngine::CropUIEffectToCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)&this[-1].field_0x8,
                      param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface`adjustor{4}'
// Address: 100a7140   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface`adjustor{8}'
// Address: 100a71b0   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@W7AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::QueryInterface`adjustor{8}' (struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface_adjustor_8__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)param_1[-1].Data4,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::AddRef`adjustor{12}'
// Address: 100a7200   Size: 10 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@WM@AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::AddRef`adjustor{12}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::AddRef_adjustor_12__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject<ImagingEngine::MouseClickUIEffectCom>::AddRef
                    ((AdaptToComObject<ImagingEngine::MouseClickUIEffectCom> *)
                     (in_stack_00000004 + -0xc));
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface`adjustor{12}'
// Address: 100a7230   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VCropUIEffectToCom@ImagingEngine@@@ImagingEngine@@WM@AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::CropUIEffectToCom>::QueryInterface`adjustor{12}' (struct _GUID const &,void * *)
    */

long ImagingEngine::AdaptToComObject<ImagingEngine::CropUIEffectToCom>::QueryInterface_adjustor_12__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::CropUIEffectToCom> *)&param_1[-1].Data2,
                         (_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

