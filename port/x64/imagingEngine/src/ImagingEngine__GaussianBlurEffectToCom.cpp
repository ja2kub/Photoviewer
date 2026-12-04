// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__GaussianBlurEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__GaussianBlurEffectToCom__Clone
// Address: 180005660   Size: 9 bytes
// Mangled: ?Clone@GaussianBlurEffectToCom@ImagingEngine@@UEAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__GaussianBlurEffectToCom__Clone(struct API__IEffect *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__GaussianBlurEffectToCom__Clone(GaussianBlurEffectToCom *self,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__Clone((EffectToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffectToCom__dtor_GaussianBlurEffectToCom
// Address: 18006f248   Size: 86 bytes
// Mangled: ??1GaussianBlurEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__GaussianBlurEffectToCom__dtor_GaussianBlurEffectToCom(void)
   __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffectToCom__dtor_GaussianBlurEffectToCom(GaussianBlurEffectToCom *self)

{
  self->vftable = (GaussianBlurEffectToCom_vtbl *)&ImagingEngine_GaussianBlurEffectToCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffectToCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18006f2e0   Size: 9 bytes
// Mangled: ??_EGaussianBlurEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__GaussianBlurEffectToCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__GaussianBlurEffectToCom___vector_deleting_destructor__adjustor_8__
          (GaussianBlurEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__GaussianBlurEffectToCom___scalar_deleting_destructor_((GaussianBlurEffectToCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffectToCom::GhidraQ_scalar_deleting_destructor
// Address: 18006f3cc   Size: 52 bytes
// Mangled: ??_GGaussianBlurEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__GaussianBlurEffectToCom::`scalar
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__GaussianBlurEffectToCom___scalar_deleting_destructor_
          (GaussianBlurEffectToCom *self,uint param_1)

{
  GaussianBlurEffectToCom__dtor_GaussianBlurEffectToCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffectToCom__GetEffectAttributes
// Address: 18006f6f0   Size: 195 bytes
// Mangled: ?GetEffectAttributes@GaussianBlurEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__GaussianBlurEffectToCom__GetEffectAttributes(unsigned
   short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__GaussianBlurEffectToCom__GetEffectAttributes
          (GaussianBlurEffectToCom *self,ushort **param_1)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    fVar1 = *(float *)(self->field_0x18 + 0x18);
    pCVar3 = Base__String__GetBaseStringManager();
    ATL__CSimpleStringT__unsigned_short_0__CSimpleStringT__unsigned_short_0
              ((CSimpleStringT__unsigned_short_0 *)local_res18,(IAtlStringMgr *)pCVar3);
    ATL__CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__Format((CStringT__unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short
            *)local_res18,(ushort *)L"#radius#%g",(double)fVar1);
    pOVar4 = SysAllocStringLen(local_res18[0],*(UINT *)(local_res18[0] + -8));
    if (pOVar4 == (BSTR)0x0) {
                    /* WARNING: Subroutine does not return */
      ATL__CSimpleStringT__unsigned_short_0__ThrowMemoryException();
    }
    *param_1 = (ushort *)pOVar4;
    ATL__CStringData__Release((CStringData *)(local_res18[0] + -0xc));
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffectToCom__GetEffectName
// Address: 18006f7e0   Size: 61 bytes
// Mangled: ?GetEffectName@GaussianBlurEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__GaussianBlurEffectToCom__GetEffectName(unsigned short
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__GaussianBlurEffectToCom__GetEffectName
          (GaussianBlurEffectToCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"GaussianBlurEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffectToCom__SetRadius
// Address: 18006ffe0   Size: 93 bytes
// Mangled: ?SetRadius@GaussianBlurEffectToCom@ImagingEngine@@UEAAJM@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__GaussianBlurEffectToCom__SetRadius(float) __ptr64 */

long __thiscall
ImagingEngine__GaussianBlurEffectToCom__SetRadius(GaussianBlurEffectToCom *self,float param_1)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if (0.0 <= param_1) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    GaussianBlurEffect__SetRadius((GaussianBlurEffect *)self->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

