// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ChannelMixerEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ChannelMixerEffectCom::GetEffectName
// Address: 100a73e0   Size: 52 bytes
// Mangled: ?GetEffectName@ChannelMixerEffectCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::ChannelMixerEffectCom::GetEffectName(unsigned short
   * *) */

long ImagingEngine::ChannelMixerEffectCom::GetEffectName
               (ChannelMixerEffectCom *this,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"ChannelMixerEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffectCom::`vector_deleting_destructor'
// Address: 100a7420   Size: 82 bytes
// Mangled: ??_EChannelMixerEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::ChannelMixerEffectCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::ChannelMixerEffectCom::_vector_deleting_destructor_
          (ChannelMixerEffectCom *this,uint param_1)

{
  *(undefined ***)this->pad_0x0 = &RedEyeFixEffectCom::_vftable_;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  *(undefined ***)(this->pad_0x0 + 4) = &EffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffectCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100a9370   Size: 8 bytes
// Mangled: ??_EChannelMixerEffectCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::ChannelMixerEffectCom::`vector
   deleting destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::ChannelMixerEffectCom::_vector_deleting_destructor__adjustor_4__
          (ChannelMixerEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((ChannelMixerEffectCom *)((int)&this[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

