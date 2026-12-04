// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BlendEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::BlendEffectToCom::GetInputCount`adjustor{8}'
// Address: 180006d40   Size: 9 bytes
// Mangled: ?GetInputCount@BlendEffectToCom@ImagingEngine@@W7EAAJPEAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::BlendEffectToCom::GetInputCount`adjustor{8}'
   (unsigned int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BlendEffectToCom::GetInputCount_adjustor_8__(BlendEffectToCom *this,uint *param_1)

{
  long lVar1;
  
  lVar1 = SaturationEffectToCom::GetInputCount
                    ((SaturationEffectToCom *)&this[-1].field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::GetTransformCapabilities
// Address: 1800070a0   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@BlendEffectToCom@ImagingEngine@@UEAAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BlendEffectToCom::GetTransformCapabilities(unsigned
   long * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BlendEffectToCom::GetTransformCapabilities(BlendEffectToCom *this,ulong *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::GetTransformCapabilities((EffectToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::~BlendEffectToCom
// Address: 180054ab8   Size: 86 bytes
// Mangled: ??1BlendEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::BlendEffectToCom::~BlendEffectToCom(void) __ptr64 */

void __thiscall ImagingEngine::BlendEffectToCom::~BlendEffectToCom(BlendEffectToCom *this)

{
  this->vftable = (BlendEffectToCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 180054c60   Size: 9 bytes
// Mangled: ??_EBlendEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::BlendEffectToCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::BlendEffectToCom::_vector_deleting_destructor__adjustor_8__
          (BlendEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((BlendEffectToCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::`scalar_deleting_destructor'
// Address: 180054d4c   Size: 52 bytes
// Mangled: ??_GBlendEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::BlendEffectToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::BlendEffectToCom::_scalar_deleting_destructor_(BlendEffectToCom *this,uint param_1)

{
  ~BlendEffectToCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::GetAlphaMode
// Address: 180055480   Size: 84 bytes
// Mangled: ?GetAlphaMode@BlendEffectToCom@ImagingEngine@@UEAAJPEAW4Mode@AlphaModes@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BlendEffectToCom::GetAlphaMode(enum
   API::AlphaModes::Mode * __ptr64) __ptr64 */

long __thiscall ImagingEngine::BlendEffectToCom::GetAlphaMode(BlendEffectToCom *this,Mode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (Mode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(Mode *)(this->field_0x28 + 0x20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::GetBlendMode
// Address: 180055500   Size: 84 bytes
// Mangled: ?GetBlendMode@BlendEffectToCom@ImagingEngine@@UEAAJPEAW4Mode@BlendModes@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BlendEffectToCom::GetBlendMode(enum
   API::BlendModes::Mode * __ptr64) __ptr64 */

long __thiscall ImagingEngine::BlendEffectToCom::GetBlendMode(BlendEffectToCom *this,Mode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (Mode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(Mode *)(this->field_0x28 + 0x1c);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::GetEffectName
// Address: 1800556e0   Size: 61 bytes
// Mangled: ?GetEffectName@BlendEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BlendEffectToCom::GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BlendEffectToCom::GetEffectName(BlendEffectToCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"BlendEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::GetOpacity
// Address: 180055ec0   Size: 84 bytes
// Mangled: ?GetOpacity@BlendEffectToCom@ImagingEngine@@UEAAJPEAM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BlendEffectToCom::GetOpacity(float * __ptr64) __ptr64
    */

long __thiscall ImagingEngine::BlendEffectToCom::GetOpacity(BlendEffectToCom *this,float *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (float *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(float *)(this->field_0x28 + 0x18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::IsMaskAlphaZeroTransparent
// Address: 1800564d0   Size: 85 bytes
// Mangled: ?IsMaskAlphaZeroTransparent@BlendEffectToCom@ImagingEngine@@UEAAJPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BlendEffectToCom::IsMaskAlphaZeroTransparent(int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::BlendEffectToCom::IsMaskAlphaZeroTransparent(BlendEffectToCom *this,int *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (int *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (uint)*(byte *)(this->field_0x28 + 0x30);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::SetAlphaMode
// Address: 180056ab0   Size: 86 bytes
// Mangled: ?SetAlphaMode@BlendEffectToCom@ImagingEngine@@UEAAJW4Mode@AlphaModes@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BlendEffectToCom::SetAlphaMode(enum
   API::AlphaModes::Mode) __ptr64 */

long __thiscall ImagingEngine::BlendEffectToCom::SetAlphaMode(BlendEffectToCom *this,Mode param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 < 2) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    BlendEffect::SetAlphaMode((BlendEffect *)this->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::SetBlendMode
// Address: 180056c50   Size: 86 bytes
// Mangled: ?SetBlendMode@BlendEffectToCom@ImagingEngine@@UEAAJW4Mode@BlendModes@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BlendEffectToCom::SetBlendMode(enum
   API::BlendModes::Mode) __ptr64 */

long __thiscall ImagingEngine::BlendEffectToCom::SetBlendMode(BlendEffectToCom *this,Mode param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 < 3) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    BlendEffect::SetBlendMode((BlendEffect *)this->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::SetOpacity
// Address: 180056d80   Size: 104 bytes
// Mangled: ?SetOpacity@BlendEffectToCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BlendEffectToCom::SetOpacity(float) __ptr64 */

long __thiscall ImagingEngine::BlendEffectToCom::SetOpacity(BlendEffectToCom *this,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if ((param_1 < 0.0) || (1.0 < param_1)) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    BlendEffect::SetOpacity((BlendEffect *)this->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BlendEffectToCom::TreatMaskAlphaZeroAsTransparent
// Address: 1800574b0   Size: 172 bytes
// Mangled: ?TreatMaskAlphaZeroAsTransparent@BlendEffectToCom@ImagingEngine@@UEAAJH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl
   ImagingEngine::BlendEffectToCom::TreatMaskAlphaZeroAsTransparent(int) __ptr64 */

long __thiscall
ImagingEngine::BlendEffectToCom::TreatMaskAlphaZeroAsTransparent(BlendEffectToCom *this,int param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint local_res8 [2];
  long local_res10 [2];
  undefined8 local_res18;
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,param_1);
  puVar1 = (undefined8 *)this->field_0x28;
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
        Base::Throw(local_res10[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res18);
    }
  }
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

