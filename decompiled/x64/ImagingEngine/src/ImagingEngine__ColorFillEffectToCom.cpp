// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorFillEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::EndFrame`adjustor{8}'
// Address: 1800068b0   Size: 9 bytes
// Mangled: ?EndFrame@ColorFillEffectToCom@ImagingEngine@@W7EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::ColorFillEffectToCom::EndFrame`adjustor{8}'
   (void) __ptr64 */

long __thiscall
ImagingEngine::ColorFillEffectToCom::EndFrame_adjustor_8__(ColorFillEffectToCom *this)

{
  long lVar1;
  
  lVar1 = CropEffectToCom::EndFrame((CropEffectToCom *)&this[-1].field_0x30);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::~ColorFillEffectToCom
// Address: 1800966f4   Size: 86 bytes
// Mangled: ??1ColorFillEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::ColorFillEffectToCom::~ColorFillEffectToCom(void)
   __ptr64 */

void __thiscall
ImagingEngine::ColorFillEffectToCom::~ColorFillEffectToCom(ColorFillEffectToCom *this)

{
  this->vftable = (ColorFillEffectToCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 180096770   Size: 9 bytes
// Mangled: ??_EColorFillEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::ColorFillEffectToCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ColorFillEffectToCom::_vector_deleting_destructor__adjustor_8__
          (ColorFillEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ColorFillEffectToCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::`scalar_deleting_destructor'
// Address: 18009685c   Size: 52 bytes
// Mangled: ??_GColorFillEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ColorFillEffectToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ColorFillEffectToCom::_scalar_deleting_destructor_
          (ColorFillEffectToCom *this,uint param_1)

{
  ~ColorFillEffectToCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::GetEffectName
// Address: 180096aa0   Size: 61 bytes
// Mangled: ?GetEffectName@ColorFillEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ColorFillEffectToCom::GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorFillEffectToCom::GetEffectName(ColorFillEffectToCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"ColorFillEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::GetFillColor
// Address: 180096af0   Size: 87 bytes
// Mangled: ?GetFillColor@ColorFillEffectToCom@ImagingEngine@@UEAAJPEAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ColorFillEffectToCom::GetFillColor(struct API::ColorF
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorFillEffectToCom::GetFillColor(ColorFillEffectToCom *this,ColorF *param_1)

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
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = this->field_0x28;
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
// ImagingEngine::ColorFillEffectToCom::SetColorProfile
// Address: 180097150   Size: 76 bytes
// Mangled: ?SetColorProfile@ColorFillEffectToCom@ImagingEngine@@UEAAJPEBUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ColorFillEffectToCom::SetColorProfile(struct
   tagPROFILE const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorFillEffectToCom::SetColorProfile(ColorFillEffectToCom *this,tagPROFILE *param_1)

{
  uint local_res8 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  ColorFillEffect::SetColorProfile((ColorFillEffect *)this->field_0x28,param_1);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorFillEffectToCom::SetFillColor
// Address: 180097270   Size: 88 bytes
// Mangled: ?SetFillColor@ColorFillEffectToCom@ImagingEngine@@UEAAJPEBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ColorFillEffectToCom::SetFillColor(struct API::ColorF
   const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorFillEffectToCom::SetFillColor(ColorFillEffectToCom *this,ColorF *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ColorF *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    ColorFillEffect::SetFillColor((ColorFillEffect *)this->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

