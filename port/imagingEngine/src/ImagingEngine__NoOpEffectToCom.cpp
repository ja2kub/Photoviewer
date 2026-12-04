// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: NoOpEffectToCom
#include "../compat.h"

// ==========================================================================
// NoOpEffectToCom__GetTransformCapabilities
// Address: 10038830   Size: 15 bytes
// Mangled: ?GetTransformCapabilities@NoOpEffectToCom@ImagingEngine@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NoOpEffectToCom_GetTransformCapabilities(unsigned
   long *) */

long ImagingEngine_NoOpEffectToCom_GetTransformCapabilities(ulong *param_1)

{
  long lVar1;
  ulong *in_stack_00000008;
  
  lVar1 = EffectToCom__GetTransformCapabilities((EffectToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NoOpEffectToCom__GetEffectName
// Address: 100a2d40   Size: 52 bytes
// Mangled: ?GetEffectName@NoOpEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_NoOpEffectToCom_GetEffectName(unsigned short * *)
    */

long ImagingEngine_NoOpEffectToCom_GetEffectName(NoOpEffectToCom *self,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"NoOp");
  if (pOVar1 == (BSTR)0x0) {
    ATL__BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine__NoOpEffectToCom__GhidraQ_scalar_deleting_destructor
// Address: 100a2d80   Size: 82 bytes
// Mangled: ??_GNoOpEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__NoOpEffectToCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__NoOpEffectToCom___scalar_deleting_destructor_(NoOpEffectToCom *self,uint param_1)

{
  self->vftable = (NoOpEffectToCom_vtbl *)&_vftable_;
  *(undefined ***)&self->field_0x4 = &GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  *(undefined ***)&self->field_0x4 = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x8 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x1c);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NoOpEffectToCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100a3290   Size: 8 bytes
// Mangled: ??_ENoOpEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__NoOpEffectToCom__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
ImagingEngine__NoOpEffectToCom___vector_deleting_destructor__adjustor_4__
          (NoOpEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((NoOpEffectToCom *)((int)&self[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

