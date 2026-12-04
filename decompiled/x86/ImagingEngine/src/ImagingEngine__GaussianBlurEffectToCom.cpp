// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::GaussianBlurEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::GaussianBlurEffectToCom::GetBounds
// Address: 10038790   Size: 15 bytes
// Mangled: ?GetBounds@GaussianBlurEffectToCom@ImagingEngine@@UAGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::GaussianBlurEffectToCom::GetBounds(struct
   API::IBufferSource const *,enum API::BoundsType,struct API::Quadrilateral *) */

long ImagingEngine::GaussianBlurEffectToCom::GetBounds
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  Quadrilateral *in_stack_00000010;
  
  lVar1 = EffectToCom::GetBounds
                    ((EffectToCom *)(param_1 + 4),(IBufferSource *)param_2,(BoundsType)param_3,
                     in_stack_00000010);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffectToCom::GetTransformCapabilities`adjustor{4}'
// Address: 1003eb70   Size: 10 bytes
// Mangled: ?GetTransformCapabilities@GaussianBlurEffectToCom@ImagingEngine@@W3AGJPAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::GaussianBlurEffectToCom::GetTransformCapabilities`adjustor{4}' (unsigned long *)
    */

long ImagingEngine::GaussianBlurEffectToCom::GetTransformCapabilities_adjustor_4__(ulong *param_1)

{
  long lVar1;
  
  lVar1 = NoOpEffectToCom::GetTransformCapabilities(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffectToCom::GetEffectName
// Address: 100b6270   Size: 52 bytes
// Mangled: ?GetEffectName@GaussianBlurEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::GaussianBlurEffectToCom::GetEffectName(unsigned
   short * *) */

long ImagingEngine::GaussianBlurEffectToCom::GetEffectName
               (GaussianBlurEffectToCom *this,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"GaussianBlurEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffectToCom::`scalar_deleting_destructor'
// Address: 100b62b0   Size: 82 bytes
// Mangled: ??_GGaussianBlurEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::GaussianBlurEffectToCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::GaussianBlurEffectToCom::_scalar_deleting_destructor_
          (GaussianBlurEffectToCom *this,uint param_1)

{
  this->vftable = (GaussianBlurEffectToCom_vtbl *)&_vftable_;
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
// ImagingEngine::GaussianBlurEffectToCom::SetRadius
// Address: 100b7080   Size: 187 bytes
// Mangled: ?SetRadius@GaussianBlurEffectToCom@ImagingEngine@@UAGJM@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::GaussianBlurEffectToCom::SetRadius(float) */

long ImagingEngine::GaussianBlurEffectToCom::SetRadius(GaussianBlurEffectToCom *this,float param_2)

{
  Effect *this_00;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1b0d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 < 0.0) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&this->field_0x10 + 4);
  if (*(float *)((int)&this_00->field_0x8 + 4) != param_2) {
    *(float *)((int)&this_00->field_0x8 + 4) = param_2;
    Effect::EffectChanged(this_00);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffectToCom::GetEffectAttributes
// Address: 100b7190   Size: 266 bytes
// Mangled: ?GetEffectAttributes@GaussianBlurEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::GaussianBlurEffectToCom::GetEffectAttributes(unsigned short * *) */

long ImagingEngine::GaussianBlurEffectToCom::GetEffectAttributes
               (GaussianBlurEffectToCom *this,ushort **param_2)

{
  OLECHAR *pOVar1;
  float fVar2;
  int iVar3;
  CNodeVariable *this_00;
  BSTR pOVar4;
  CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_> *this_01;
  uint uStack_40;
  FPUStateSaver local_1c [4];
  OLECHAR *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1b45;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_40;
  if (param_2 == (ushort **)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 0;
  fVar2 = *(float *)(*(int *)((int)&this->field_0x8 + 4) + 0xc);
  Base::String::String((String *)&local_18);
  local_8 = CONCAT31(local_8._1_3_,2);
  ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
  Format(this_01,(ushort *)&local_18,L"#radius#%g",(double)fVar2);
  pOVar4 = SysAllocStringLen(local_18,*(UINT *)(local_18 + -6));
  if (pOVar4 == (BSTR)0x0) {
                    /* WARNING: Subroutine does not return */
    ATL::CSimpleStringT<unsigned_short,0>::ThrowMemoryException();
  }
  *param_2 = (ushort *)pOVar4;
  LOCK();
  pOVar1 = local_18 + -2;
  iVar3 = *(int *)pOVar1;
  *(int *)pOVar1 = *(int *)pOVar1 + -1;
  UNLOCK();
  if (iVar3 + -1 < 1) {
    this_00 = *(CNodeVariable **)(**(int **)(local_18 + -8) + 4);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)();
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffectToCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100b77a0   Size: 8 bytes
// Mangled: ??_EGaussianBlurEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::GaussianBlurEffectToCom::`vector
   deleting destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::GaussianBlurEffectToCom::_vector_deleting_destructor__adjustor_4__
          (GaussianBlurEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((GaussianBlurEffectToCom *)((int)&this[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

