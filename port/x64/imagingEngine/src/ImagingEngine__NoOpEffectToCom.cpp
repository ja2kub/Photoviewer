// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__NoOpEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__NoOpEffectToCom__GetReceiver
// Address: 180006f80   Size: 9 bytes
// Mangled: ?GetReceiver@NoOpEffectToCom@ImagingEngine@@UEAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__NoOpEffectToCom__GetReceiver(struct
   API__IEffectEventReceiver * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NoOpEffectToCom__GetReceiver(NoOpEffectToCom *self,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__GetReceiver((EffectToCom *)&self->field_0x8,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__NoOpEffectToCom__dtor_NoOpEffectToCom
// Address: 18005d5f8   Size: 86 bytes
// Mangled: ??1NoOpEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__NoOpEffectToCom__dtor_NoOpEffectToCom(void) __ptr64 */

void __thiscall ImagingEngine__NoOpEffectToCom__dtor_NoOpEffectToCom(NoOpEffectToCom *self)

{
  self->vftable = (NoOpEffectToCom_vtbl *)&ImagingEngine_NoOpEffectToCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__NoOpEffectToCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18005d680   Size: 9 bytes
// Mangled: ??_ENoOpEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__NoOpEffectToCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NoOpEffectToCom___vector_deleting_destructor__adjustor_8__
          (NoOpEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__NoOpEffectToCom___scalar_deleting_destructor_((NoOpEffectToCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__NoOpEffectToCom::GhidraQ_scalar_deleting_destructor
// Address: 18005d72c   Size: 52 bytes
// Mangled: ??_GNoOpEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__NoOpEffectToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__NoOpEffectToCom___scalar_deleting_destructor_(NoOpEffectToCom *self,uint param_1)

{
  NoOpEffectToCom__dtor_NoOpEffectToCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__NoOpEffectToCom__GetEffectName
// Address: 18005d850   Size: 61 bytes
// Mangled: ?GetEffectName@NoOpEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__NoOpEffectToCom__GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__NoOpEffectToCom__GetEffectName(NoOpEffectToCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"NoOp");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

