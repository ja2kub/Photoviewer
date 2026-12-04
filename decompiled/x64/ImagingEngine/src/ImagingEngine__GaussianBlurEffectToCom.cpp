// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::GaussianBlurEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::GaussianBlurEffectToCom::Clone
// Address: 180005660   Size: 9 bytes
// Mangled: ?Clone@GaussianBlurEffectToCom@ImagingEngine@@UEAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::GaussianBlurEffectToCom::Clone(struct API::IEffect *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::GaussianBlurEffectToCom::Clone(GaussianBlurEffectToCom *this,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::Clone((EffectToCom *)&this->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffectToCom::~GaussianBlurEffectToCom
// Address: 18006f248   Size: 86 bytes
// Mangled: ??1GaussianBlurEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::GaussianBlurEffectToCom::~GaussianBlurEffectToCom(void)
   __ptr64 */

void __thiscall
ImagingEngine::GaussianBlurEffectToCom::~GaussianBlurEffectToCom(GaussianBlurEffectToCom *this)

{
  this->vftable = (GaussianBlurEffectToCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffectToCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 18006f2e0   Size: 9 bytes
// Mangled: ??_EGaussianBlurEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::GaussianBlurEffectToCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::GaussianBlurEffectToCom::_vector_deleting_destructor__adjustor_8__
          (GaussianBlurEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((GaussianBlurEffectToCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffectToCom::`scalar_deleting_destructor'
// Address: 18006f3cc   Size: 52 bytes
// Mangled: ??_GGaussianBlurEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::GaussianBlurEffectToCom::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::GaussianBlurEffectToCom::_scalar_deleting_destructor_
          (GaussianBlurEffectToCom *this,uint param_1)

{
  ~GaussianBlurEffectToCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffectToCom::GetEffectAttributes
// Address: 18006f6f0   Size: 195 bytes
// Mangled: ?GetEffectAttributes@GaussianBlurEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::GaussianBlurEffectToCom::GetEffectAttributes(unsigned
   short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::GaussianBlurEffectToCom::GetEffectAttributes
          (GaussianBlurEffectToCom *this,ushort **param_1)

{
  float fVar1;
  long lVar2;
  CAtlStringMgr *pCVar3;
  BSTR pOVar4;
  uint local_res10 [2];
  OLECHAR *local_res18 [2];
  
  if (param_1 == (ushort **)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    fVar1 = *(float *)(this->field_0x18 + 0x18);
    pCVar3 = Base::String::GetBaseStringManager();
    ATL::CSimpleStringT<unsigned_short,0>::CSimpleStringT<unsigned_short,0>
              ((CSimpleStringT<unsigned_short,0> *)local_res18,(IAtlStringMgr *)pCVar3);
    ATL::CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>::
    Format((CStringT<unsigned_short,StrTraitBase<unsigned_short,ATL::ChTraitsCRT<unsigned_short>_>_>
            *)local_res18,(ushort *)L"#radius#%g",(double)fVar1);
    pOVar4 = SysAllocStringLen(local_res18[0],*(UINT *)(local_res18[0] + -8));
    if (pOVar4 == (BSTR)0x0) {
                    /* WARNING: Subroutine does not return */
      ATL::CSimpleStringT<unsigned_short,0>::ThrowMemoryException();
    }
    *param_1 = (ushort *)pOVar4;
    ATL::CStringData::Release((CStringData *)(local_res18[0] + -0xc));
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffectToCom::GetEffectName
// Address: 18006f7e0   Size: 61 bytes
// Mangled: ?GetEffectName@GaussianBlurEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::GaussianBlurEffectToCom::GetEffectName(unsigned short
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::GaussianBlurEffectToCom::GetEffectName
          (GaussianBlurEffectToCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"GaussianBlurEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine::GaussianBlurEffectToCom::SetRadius
// Address: 18006ffe0   Size: 93 bytes
// Mangled: ?SetRadius@GaussianBlurEffectToCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::GaussianBlurEffectToCom::SetRadius(float) __ptr64 */

long __thiscall
ImagingEngine::GaussianBlurEffectToCom::SetRadius(GaussianBlurEffectToCom *this,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if (0.0 <= param_1) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    GaussianBlurEffect::SetRadius((GaussianBlurEffect *)this->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

