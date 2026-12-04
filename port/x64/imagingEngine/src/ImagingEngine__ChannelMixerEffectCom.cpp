// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ChannelMixerEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__ChannelMixerEffectCom__dtor_ChannelMixerEffectCom
// Address: 1800625bc   Size: 86 bytes
// Mangled: ??1ChannelMixerEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__ChannelMixerEffectCom__dtor_ChannelMixerEffectCom(void)
   __ptr64 */

void __thiscall
ImagingEngine__ChannelMixerEffectCom__dtor_ChannelMixerEffectCom(ChannelMixerEffectCom *self)

{
  *(undefined ***)self->pad_0x0 = &RedEyeFixEffectCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffectCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180062640   Size: 9 bytes
// Mangled: ??_EChannelMixerEffectCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__ChannelMixerEffectCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ChannelMixerEffectCom___vector_deleting_destructor__adjustor_8__
          (ChannelMixerEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__ChannelMixerEffectCom___scalar_deleting_destructor_((ChannelMixerEffectCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffectCom::GhidraQ_scalar_deleting_destructor
// Address: 18006272c   Size: 52 bytes
// Mangled: ??_GChannelMixerEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ChannelMixerEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ChannelMixerEffectCom___scalar_deleting_destructor_
          (ChannelMixerEffectCom *self,uint param_1)

{
  ChannelMixerEffectCom__dtor_ChannelMixerEffectCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffectCom__GetEffectName
// Address: 1800628d0   Size: 61 bytes
// Mangled: ?GetEffectName@ChannelMixerEffectCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ChannelMixerEffectCom__GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ChannelMixerEffectCom__GetEffectName(ChannelMixerEffectCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"ChannelMixerEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__ChannelMixerEffectCom__SetMatrix
// Address: 180062e20   Size: 88 bytes
// Mangled: ?SetMatrix@ChannelMixerEffectCom@ImagingEngine@@UEAAJPEBUMatrix@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ChannelMixerEffectCom__SetMatrix(struct API__Matrix
   const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ChannelMixerEffectCom__SetMatrix(ChannelMixerEffectCom *self,Matrix *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (Matrix *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    RedEyeFixEffect__SetMatrix((RedEyeFixEffect *)self->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

