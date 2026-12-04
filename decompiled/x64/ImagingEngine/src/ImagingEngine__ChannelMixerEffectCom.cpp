// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ChannelMixerEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ChannelMixerEffectCom::~ChannelMixerEffectCom
// Address: 1800625bc   Size: 86 bytes
// Mangled: ??1ChannelMixerEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::ChannelMixerEffectCom::~ChannelMixerEffectCom(void)
   __ptr64 */

void __thiscall
ImagingEngine::ChannelMixerEffectCom::~ChannelMixerEffectCom(ChannelMixerEffectCom *this)

{
  *(undefined ***)this->pad_0x0 = &RedEyeFixEffectCom::_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffectCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 180062640   Size: 9 bytes
// Mangled: ??_EChannelMixerEffectCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::ChannelMixerEffectCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ChannelMixerEffectCom::_vector_deleting_destructor__adjustor_8__
          (ChannelMixerEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ChannelMixerEffectCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffectCom::`scalar_deleting_destructor'
// Address: 18006272c   Size: 52 bytes
// Mangled: ??_GChannelMixerEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ChannelMixerEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ChannelMixerEffectCom::_scalar_deleting_destructor_
          (ChannelMixerEffectCom *this,uint param_1)

{
  ~ChannelMixerEffectCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffectCom::GetEffectName
// Address: 1800628d0   Size: 61 bytes
// Mangled: ?GetEffectName@ChannelMixerEffectCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ChannelMixerEffectCom::GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ChannelMixerEffectCom::GetEffectName(ChannelMixerEffectCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"ChannelMixerEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine::ChannelMixerEffectCom::SetMatrix
// Address: 180062e20   Size: 88 bytes
// Mangled: ?SetMatrix@ChannelMixerEffectCom@ImagingEngine@@UEAAJPEBUMatrix@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ChannelMixerEffectCom::SetMatrix(struct API::Matrix
   const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ChannelMixerEffectCom::SetMatrix(ChannelMixerEffectCom *this,Matrix *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (Matrix *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    RedEyeFixEffect::SetMatrix((RedEyeFixEffect *)this->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

