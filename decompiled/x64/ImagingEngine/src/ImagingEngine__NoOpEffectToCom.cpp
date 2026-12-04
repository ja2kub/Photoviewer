// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::NoOpEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::NoOpEffectToCom::GetReceiver
// Address: 180006f80   Size: 9 bytes
// Mangled: ?GetReceiver@NoOpEffectToCom@ImagingEngine@@UEAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::NoOpEffectToCom::GetReceiver(struct
   API::IEffectEventReceiver * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NoOpEffectToCom::GetReceiver(NoOpEffectToCom *this,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::GetReceiver((EffectToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::NoOpEffectToCom::~NoOpEffectToCom
// Address: 18005d5f8   Size: 86 bytes
// Mangled: ??1NoOpEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::NoOpEffectToCom::~NoOpEffectToCom(void) __ptr64 */

void __thiscall ImagingEngine::NoOpEffectToCom::~NoOpEffectToCom(NoOpEffectToCom *this)

{
  this->vftable = (NoOpEffectToCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::NoOpEffectToCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 18005d680   Size: 9 bytes
// Mangled: ??_ENoOpEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::NoOpEffectToCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NoOpEffectToCom::_vector_deleting_destructor__adjustor_8__
          (NoOpEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((NoOpEffectToCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::NoOpEffectToCom::`scalar_deleting_destructor'
// Address: 18005d72c   Size: 52 bytes
// Mangled: ??_GNoOpEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::NoOpEffectToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::NoOpEffectToCom::_scalar_deleting_destructor_(NoOpEffectToCom *this,uint param_1)

{
  ~NoOpEffectToCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::NoOpEffectToCom::GetEffectName
// Address: 18005d850   Size: 61 bytes
// Mangled: ?GetEffectName@NoOpEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::NoOpEffectToCom::GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::NoOpEffectToCom::GetEffectName(NoOpEffectToCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"NoOp");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

