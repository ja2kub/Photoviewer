// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::AdaptToComObject<ImagingEngine::ExposureLayerCom>
#include "../types.h"

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ExposureLayerCom>::AddRef
// Address: 10046b50   Size: 33 bytes
// Mangled: ?AddRef@?$AdaptToComObject@VExposureLayerCom@ImagingEngine@@@ImagingEngine@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ExposureLayerCom>::AddRef(void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::ExposureLayerCom>::AddRef
                (AdaptToComObject<ImagingEngine::ExposureLayerCom> *this)

{
  CNodeVariable *this_00;
  ulong uVar1;
  int *piVar2;
  
  piVar2 = *(int **)(this + 0x18);
  this_00 = *(CNodeVariable **)(*piVar2 + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  uVar1 = (*(code *)this_00)(piVar2);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ExposureLayerCom>::Release`adjustor{4}'
// Address: 10046f60   Size: 10 bytes
// Mangled: ?Release@?$AdaptToComObject@VExposureLayerCom@ImagingEngine@@@ImagingEngine@@W3AGKXZ
// ==========================================================================
/* [thunk]:public: virtual unsigned long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ExposureLayerCom>::Release`adjustor{4}' (void) */

ulong ImagingEngine::AdaptToComObject<ImagingEngine::ExposureLayerCom>::Release_adjustor_4__(void)

{
  ulong uVar1;
  int in_stack_00000004;
  
  uVar1 = AdaptToComObject<ImagingEngine::UIDisplayViewToCom>::Release
                    ((AdaptToComObject<ImagingEngine::UIDisplayViewToCom> *)(in_stack_00000004 + -4)
                    );
  return uVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ExposureLayerCom>::`scalar_deleting_destructor'
// Address: 100c2120   Size: 68 bytes
// Mangled: ??_G?$AdaptToComObject@VExposureLayerCom@ImagingEngine@@@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ExposureLayerCom>::`scalar deleting destructor'(unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ExposureLayerCom>::_scalar_deleting_destructor_
          (AdaptToComObject<ImagingEngine::ExposureLayerCom> *this,uint param_1)

{
  *(undefined ***)this = &ExposureLayerCom::_vftable__for__API__IExposureLayer__;
  *(undefined ***)(this + 4) = &ExposureLayerCom::_vftable__for__ImagingEngine__LayerToCom__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this + 0x14));
  *(undefined ***)(this + 4) = &LayerToCom::_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this + 0xc));
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ExposureLayerCom>::QueryInterface
// Address: 100c2310   Size: 258 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VExposureLayerCom@ImagingEngine@@@ImagingEngine@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ExposureLayerCom>::QueryInterface(struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::ExposureLayerCom>::QueryInterface
               (AdaptToComObject<ImagingEngine::ExposureLayerCom> *this,_GUID *param_2,
               void **param_3)

{
  CNodeVariable *this_00;
  AdaptToComObject<ImagingEngine::ExposureLayerCom> *pAVar1;
  _GUID *p_Var2;
  ulong *puVar3;
  MapEntry *unaff_EBX;
  uint uVar4;
  _GUID *unaff_EDI;
  bool bVar5;
  
  if (param_3 == (void **)0x0) {
    return -0x7fffbffd;
  }
  puVar3 = &DAT_1001d26c;
  uVar4 = 0xc;
  p_Var2 = param_2;
  do {
    if (p_Var2->Data1 != *puVar3) {
      puVar3 = &__GUID_00000000_0000_0000_c000_000000000046;
      uVar4 = 0xc;
      p_Var2 = param_2;
      goto LAB_100c2360;
    }
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = 3 < uVar4;
    uVar4 = uVar4 - 4;
  } while (bVar5);
  pAVar1 = *(AdaptToComObject<ImagingEngine::ExposureLayerCom> **)(this + 0x18);
  goto LAB_100c23a4;
  while( true ) {
    p_Var2 = (_GUID *)&p_Var2->Data2;
    puVar3 = puVar3 + 1;
    bVar5 = uVar4 < 4;
    uVar4 = uVar4 - 4;
    if (bVar5) break;
LAB_100c2360:
    if (p_Var2->Data1 != *puVar3) {
      if (*(int *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) <
          `public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::ExposureLayerCom::GetMapEntries(void)'
          ::__l2::_thread_safe_static_guard_0__) {
        __Init_thread_header
                  (&`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::ExposureLayerCom::GetMapEntries(void)'
                    ::__l2::_thread_safe_static_guard_0__);
        if (`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::ExposureLayerCom::GetMapEntries(void)'
            ::__l2::_thread_safe_static_guard_0__ == -1) {
          _DAT_101d3678 = 4;
          _DAT_101d367c = 0;
          _DAT_101d3680 = 0;
          __Init_thread_footer
                    (&`public:_static_struct_ImagingEngine::MapEntry_const*___stdcall_ImagingEngine::ExposureLayerCom::GetMapEntries(void)'
                      ::__l2::_thread_safe_static_guard_0__);
        }
      }
      pAVar1 = MapInterface(param_2,unaff_EBX,unaff_EDI);
      goto LAB_100c23a4;
    }
  }
  pAVar1 = this;
LAB_100c23a4:
  *param_3 = pAVar1;
  if (pAVar1 == (AdaptToComObject<ImagingEngine::ExposureLayerCom> *)0x0) {
    return -0x7fffbffe;
  }
  this_00 = *(CNodeVariable **)(*(int *)this + 4);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(this);
  return 0;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ExposureLayerCom>::`vector_deleting_destructor'`adjustor{4}'
// Address: 100c2420   Size: 8 bytes
// Mangled: ??_E?$AdaptToComObject@VExposureLayerCom@ImagingEngine@@@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ExposureLayerCom>::`vector deleting destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::AdaptToComObject<ImagingEngine::ExposureLayerCom>::
_vector_deleting_destructor__adjustor_4__
          (AdaptToComObject<ImagingEngine::ExposureLayerCom> *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_(this + -4,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::AdaptToComObject<ImagingEngine::ExposureLayerCom>::QueryInterface`adjustor{4}'
// Address: 100c2430   Size: 10 bytes
// Mangled: ?QueryInterface@?$AdaptToComObject@VExposureLayerCom@ImagingEngine@@@ImagingEngine@@W3AGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::AdaptToComObject<class
   ImagingEngine::ExposureLayerCom>::QueryInterface`adjustor{4}' (struct _GUID const &,void * *) */

long ImagingEngine::AdaptToComObject<ImagingEngine::ExposureLayerCom>::QueryInterface_adjustor_4__
               (_GUID *param_1,void **param_2)

{
  long lVar1;
  void **in_stack_0000000c;
  
  lVar1 = QueryInterface((AdaptToComObject<ImagingEngine::ExposureLayerCom> *)
                         (param_1[-1].Data4 + 4),(_GUID *)param_2,in_stack_0000000c);
  return lVar1;
}

