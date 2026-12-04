// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ColorFillEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__ColorFillEffectToCom__EndFrameGhidraQ_adjustor{8}
// Address: 1800068b0   Size: 9 bytes
// Mangled: ?EndFrame@ColorFillEffectToCom@ImagingEngine@@W7EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__ColorFillEffectToCom__EndFrameGhidraQ_adjustor{8}
   (void) __ptr64 */

long __thiscall
ImagingEngine__ColorFillEffectToCom__EndFrame_adjustor_8__(ColorFillEffectToCom *self)

{
  long lVar1;
  
  lVar1 = CropEffectToCom__EndFrame((CropEffectToCom *)&self[-1].field_0x30);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorFillEffectToCom__dtor_ColorFillEffectToCom
// Address: 1800966f4   Size: 86 bytes
// Mangled: ??1ColorFillEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__ColorFillEffectToCom__dtor_ColorFillEffectToCom(void)
   __ptr64 */

void __thiscall
ImagingEngine__ColorFillEffectToCom__dtor_ColorFillEffectToCom(ColorFillEffectToCom *self)

{
  self->vftable = (ColorFillEffectToCom_vtbl *)&ImagingEngine_ColorFillEffectToCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__ColorFillEffectToCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180096770   Size: 9 bytes
// Mangled: ??_EColorFillEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__ColorFillEffectToCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ColorFillEffectToCom___vector_deleting_destructor__adjustor_8__
          (ColorFillEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__ColorFillEffectToCom___scalar_deleting_destructor_((ColorFillEffectToCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__ColorFillEffectToCom::GhidraQ_scalar_deleting_destructor
// Address: 18009685c   Size: 52 bytes
// Mangled: ??_GColorFillEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ColorFillEffectToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ColorFillEffectToCom___scalar_deleting_destructor_
          (ColorFillEffectToCom *self,uint param_1)

{
  ColorFillEffectToCom__dtor_ColorFillEffectToCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ColorFillEffectToCom__GetEffectName
// Address: 180096aa0   Size: 61 bytes
// Mangled: ?GetEffectName@ColorFillEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ColorFillEffectToCom__GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorFillEffectToCom__GetEffectName(ColorFillEffectToCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"ColorFillEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__ColorFillEffectToCom__GetFillColor
// Address: 180096af0   Size: 87 bytes
// Mangled: ?GetFillColor@ColorFillEffectToCom@ImagingEngine@@UEAAJPEAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ColorFillEffectToCom__GetFillColor(struct API__ColorF
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorFillEffectToCom__GetFillColor(ColorFillEffectToCom *self,ColorF *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  long lVar5;
  uint local_res10 [6];
  
  if (param_1 == (ColorF *)0x0) {
    lVar5 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = self->field_0x28;
    uVar2 = *(undefined4 *)(lVar1 + 0x1c);
    uVar3 = *(undefined4 *)(lVar1 + 0x20);
    uVar4 = *(undefined4 *)(lVar1 + 0x24);
    *(undefined4 *)param_1 = *(undefined4 *)(lVar1 + 0x18);
    *(undefined4 *)(param_1 + 4) = uVar2;
    *(undefined4 *)(param_1 + 8) = uVar3;
    *(undefined4 *)(param_1 + 0xc) = uVar4;
    _controlfp(local_res10[0],0x308031f);
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// ImagingEngine__ColorFillEffectToCom__SetColorProfile
// Address: 180097150   Size: 76 bytes
// Mangled: ?SetColorProfile@ColorFillEffectToCom@ImagingEngine@@UEAAJPEBUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ColorFillEffectToCom__SetColorProfile(struct
   tagPROFILE const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorFillEffectToCom__SetColorProfile(ColorFillEffectToCom *self,tagPROFILE *param_1)

{
  uint local_res8 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  ColorFillEffect__SetColorProfile((ColorFillEffect *)self->field_0x28,param_1);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__ColorFillEffectToCom__SetFillColor
// Address: 180097270   Size: 88 bytes
// Mangled: ?SetFillColor@ColorFillEffectToCom@ImagingEngine@@UEAAJPEBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ColorFillEffectToCom__SetFillColor(struct API__ColorF
   const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorFillEffectToCom__SetFillColor(ColorFillEffectToCom *self,ColorF *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ColorF *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ColorFillEffect__SetFillColor((ColorFillEffect *)self->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

