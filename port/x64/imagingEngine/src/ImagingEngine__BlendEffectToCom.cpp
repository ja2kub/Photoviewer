// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__BlendEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__BlendEffectToCom__GetInputCountGhidraQ_adjustor{8}
// Address: 180006d40   Size: 9 bytes
// Mangled: ?GetInputCount@BlendEffectToCom@ImagingEngine@@W7EAAJPEAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__BlendEffectToCom__GetInputCountGhidraQ_adjustor{8}
   (unsigned int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BlendEffectToCom__GetInputCount_adjustor_8__(BlendEffectToCom *self,uint *param_1)

{
  long lVar1;
  
  lVar1 = SaturationEffectToCom__GetInputCount
                    ((SaturationEffectToCom *)&self[-1].field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom__GetTransformCapabilities
// Address: 1800070a0   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@BlendEffectToCom@ImagingEngine@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BlendEffectToCom__GetTransformCapabilities(unsigned
   long * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BlendEffectToCom__GetTransformCapabilities(BlendEffectToCom *self,ulong *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__GetTransformCapabilities((EffectToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom__dtor_BlendEffectToCom
// Address: 180054ab8   Size: 86 bytes
// Mangled: ??1BlendEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__BlendEffectToCom__dtor_BlendEffectToCom(void) __ptr64 */

void __thiscall ImagingEngine__BlendEffectToCom__dtor_BlendEffectToCom(BlendEffectToCom *self)

{
  self->vftable = (BlendEffectToCom_vtbl *)&ImagingEngine_BlendEffectToCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180054c60   Size: 9 bytes
// Mangled: ??_EBlendEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__BlendEffectToCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__BlendEffectToCom___vector_deleting_destructor__adjustor_8__
          (BlendEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__BlendEffectToCom___scalar_deleting_destructor_((BlendEffectToCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom::GhidraQ_scalar_deleting_destructor
// Address: 180054d4c   Size: 52 bytes
// Mangled: ??_GBlendEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__BlendEffectToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__BlendEffectToCom___scalar_deleting_destructor_(BlendEffectToCom *self,uint param_1)

{
  BlendEffectToCom__dtor_BlendEffectToCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom__GetAlphaMode
// Address: 180055480   Size: 84 bytes
// Mangled: ?GetAlphaMode@BlendEffectToCom@ImagingEngine@@UEAAJPEAW4Mode@AlphaModes@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BlendEffectToCom__GetAlphaMode(enum
   API__AlphaModes__Mode * __ptr64) __ptr64 */

long __thiscall ImagingEngine__BlendEffectToCom__GetAlphaMode(BlendEffectToCom *self,Mode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (Mode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(Mode *)(self->field_0x28 + 0x20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom__GetBlendMode
// Address: 180055500   Size: 84 bytes
// Mangled: ?GetBlendMode@BlendEffectToCom@ImagingEngine@@UEAAJPEAW4Mode@BlendModes@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BlendEffectToCom__GetBlendMode(enum
   API__BlendModes__Mode * __ptr64) __ptr64 */

long __thiscall ImagingEngine__BlendEffectToCom__GetBlendMode(BlendEffectToCom *self,Mode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (Mode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(Mode *)(self->field_0x28 + 0x1c);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom__GetEffectName
// Address: 1800556e0   Size: 61 bytes
// Mangled: ?GetEffectName@BlendEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BlendEffectToCom__GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BlendEffectToCom__GetEffectName(BlendEffectToCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"BlendEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom__GetOpacity
// Address: 180055ec0   Size: 84 bytes
// Mangled: ?GetOpacity@BlendEffectToCom@ImagingEngine@@UEAAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BlendEffectToCom__GetOpacity(float * __ptr64) __ptr64
    */

long __thiscall ImagingEngine__BlendEffectToCom__GetOpacity(BlendEffectToCom *self,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(self->field_0x28 + 0x18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom__IsMaskAlphaZeroTransparent
// Address: 1800564d0   Size: 85 bytes
// Mangled: ?IsMaskAlphaZeroTransparent@BlendEffectToCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BlendEffectToCom__IsMaskAlphaZeroTransparent(int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__BlendEffectToCom__IsMaskAlphaZeroTransparent(BlendEffectToCom *self,int *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (uint)*(byte *)(self->field_0x28 + 0x30);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom__SetAlphaMode
// Address: 180056ab0   Size: 86 bytes
// Mangled: ?SetAlphaMode@BlendEffectToCom@ImagingEngine@@UEAAJW4Mode@AlphaModes@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BlendEffectToCom__SetAlphaMode(enum
   API__AlphaModes__Mode) __ptr64 */

long __thiscall ImagingEngine__BlendEffectToCom__SetAlphaMode(BlendEffectToCom *self,Mode param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 < 2) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    BlendEffect__SetAlphaMode((BlendEffect *)self->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom__SetBlendMode
// Address: 180056c50   Size: 86 bytes
// Mangled: ?SetBlendMode@BlendEffectToCom@ImagingEngine@@UEAAJW4Mode@BlendModes@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BlendEffectToCom__SetBlendMode(enum
   API__BlendModes__Mode) __ptr64 */

long __thiscall ImagingEngine__BlendEffectToCom__SetBlendMode(BlendEffectToCom *self,Mode param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 < 3) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    BlendEffect__SetBlendMode((BlendEffect *)self->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom__SetOpacity
// Address: 180056d80   Size: 104 bytes
// Mangled: ?SetOpacity@BlendEffectToCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BlendEffectToCom__SetOpacity(float) __ptr64 */

long __thiscall ImagingEngine__BlendEffectToCom__SetOpacity(BlendEffectToCom *self,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if ((param_1 < 0.0) || (1.0 < param_1)) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    ImagingEngine__BlendEffect__SetOpacity((BlendEffect *)self->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BlendEffectToCom__TreatMaskAlphaZeroAsTransparent
// Address: 1800574b0   Size: 172 bytes
// Mangled: ?TreatMaskAlphaZeroAsTransparent@BlendEffectToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl
   ImagingEngine__BlendEffectToCom__TreatMaskAlphaZeroAsTransparent(int) __ptr64 */

long __thiscall
ImagingEngine__BlendEffectToCom__TreatMaskAlphaZeroAsTransparent(BlendEffectToCom *self,int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint local_res8 [2];
  long local_res10 [2];
  undefined8 local_res18;
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,param_1);
  puVar1 = (undefined8 *)self->field_0x28;
  if ((bool)*(char *)(puVar1 + 6) != (param_1 != 0)) {
    *(bool *)(puVar1 + 6) = param_1 != 0;
    puVar2 = (undefined8 *)puVar1[2];
    if (puVar2 != (undefined8 *)0x0) {
      local_res18 = 0;
      (**(code **)*puVar1)(puVar1,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res18);
      local_res10[0] = 0;
      (**(code **)*puVar2)(puVar2,local_res18,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res18);
    }
  }
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

