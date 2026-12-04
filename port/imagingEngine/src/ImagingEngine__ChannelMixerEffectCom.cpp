// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ChannelMixerEffectCom
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ChannelMixerEffectCom__GetEffectName
// Address: 100a73e0   Size: 52 bytes
// Mangled: ?GetEffectName@ChannelMixerEffectCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_ChannelMixerEffectCom_GetEffectName(unsigned short
   * *) */

long ImagingEngine_ChannelMixerEffectCom_GetEffectName
               (ChannelMixerEffectCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"ChannelMixerEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffectCom__GhidraQ_vector_deleting_destructor
// Address: 100a7420   Size: 82 bytes
// Mangled: ??_EChannelMixerEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__ChannelMixerEffectCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ChannelMixerEffectCom___vector_deleting_destructor_
          (ChannelMixerEffectCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &RedEyeFixEffectCom___vftable_;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  *(undefined ***)(self->pad_0x0 + 4) = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100a9370   Size: 8 bytes
// Mangled: ??_EChannelMixerEffectCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__ChannelMixerEffectCom__GhidraQ_vector____deleting_destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__ChannelMixerEffectCom___vector_deleting_destructor__adjustor_4__
          (ChannelMixerEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_
                     ((ChannelMixerEffectCom *)((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

