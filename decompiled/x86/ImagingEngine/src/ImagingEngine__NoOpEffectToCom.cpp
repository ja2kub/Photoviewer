// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NoOpEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::NoOpEffectToCom::GetTransformCapabilities
// Address: 10038830   Size: 15 bytes
// Mangled: ?GetTransformCapabilities@NoOpEffectToCom@ImagingEngine@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NoOpEffectToCom::GetTransformCapabilities(unsigned
   long *) */

long ImagingEngine::NoOpEffectToCom::GetTransformCapabilities(ulong *param_1)

{
  long lVar1;
  ulong *in_stack_00000008;
  
  lVar1 = EffectToCom::GetTransformCapabilities((EffectToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NoOpEffectToCom::GetEffectName
// Address: 100a2d40   Size: 52 bytes
// Mangled: ?GetEffectName@NoOpEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::NoOpEffectToCom::GetEffectName(unsigned short * *)
    */

long ImagingEngine::NoOpEffectToCom::GetEffectName(NoOpEffectToCom *this,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"NoOp");
  if (pOVar1 == (BSTR)0x0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine::NoOpEffectToCom::`scalar_deleting_destructor'
// Address: 100a2d80   Size: 82 bytes
// Mangled: ??_GNoOpEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::NoOpEffectToCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::NoOpEffectToCom::_scalar_deleting_destructor_(NoOpEffectToCom *this,uint param_1)

{
  this->vftable = (NoOpEffectToCom_vtbl *)&_vftable_;
  *(undefined ***)&this->field_0x4 = &_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  *(undefined ***)&this->field_0x4 = &EffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NoOpEffectToCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100a3290   Size: 8 bytes
// Mangled: ??_ENoOpEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::NoOpEffectToCom::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::NoOpEffectToCom::_vector_deleting_destructor__adjustor_4__
          (NoOpEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((NoOpEffectToCom *)((int)&this[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

