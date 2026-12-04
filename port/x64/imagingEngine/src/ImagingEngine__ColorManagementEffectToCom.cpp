// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ColorManagementEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom__GetTransformCapabilitiesGhidraQ_adjustor{8}
// Address: 1800070b0   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@ColorManagementEffectToCom@ImagingEngine@@W7EAAJPEAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__ColorManagementEffectToCom__GetTransformCapabilitiesGh_adjustor_8 (unsigned long *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorManagementEffectToCom__GetTransformCapabilities_adjustor_8__
          (ColorManagementEffectToCom *self,ulong *param_1)

{
  long lVar1;
  
  lVar1 = BlendEffectToCom__GetTransformCapabilities
                    ((BlendEffectToCom *)&self[-1].field_0x30,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom__dtor_ColorManagementEffectToCom
// Address: 1800922a8   Size: 86 bytes
// Mangled: ??1ColorManagementEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl
   ImagingEngine__ColorManagementEffectToCom__dtor_ColorManagementEffectToCom(void) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffectToCom__dtor_ColorManagementEffectToCom
          (ColorManagementEffectToCom *self)

{
  self->vftable = (ColorManagementEffectToCom_vtbl *)&ImagingEngine_ColorManagementEffectToCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180092550   Size: 9 bytes
// Mangled: ??_EColorManagementEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl
   ImagingEngine__ColorManagementEffectToCom__Gh_vector_deleting_destructorGh_adjustor_8 (unsigned
   int) __ptr64 */

void * __thiscall
ImagingEngine__ColorManagementEffectToCom___vector_deleting_destructor__adjustor_8__
          (ColorManagementEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__ColorManagementEffectToCom___vector_deleting_destructor_((ColorManagementEffectToCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom::GhidraQ_vector_deleting_destructor
// Address: 18009263c   Size: 52 bytes
// Mangled: ??_EColorManagementEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ColorManagementEffectToCom::`vector
   deleting destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ColorManagementEffectToCom___vector_deleting_destructor_
          (ColorManagementEffectToCom *self,uint param_1)

{
  ColorManagementEffectToCom__dtor_ColorManagementEffectToCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom__GetColorManagementConversionMode
// Address: 180093210   Size: 87 bytes
// Mangled: ?GetColorManagementConversionMode@ColorManagementEffectToCom@ImagingEngine@@UEBAJPEAK@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ColorManagementEffectToCom__GetColorManagementConversionMode(unsigned long *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ColorManagementEffectToCom__GetColorManagementConversionMode
          (ColorManagementEffectToCom *self,ulong *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(ulong *)(self->field_0x28 + 0x1560);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom__GetDestinationColorProfile
// Address: 180093380   Size: 150 bytes
// Mangled: ?GetDestinationColorProfile@ColorManagementEffectToCom@ImagingEngine@@UEBAJPEAUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ColorManagementEffectToCom__GetDestinationColorProfile(struct tagPROFILE *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ColorManagementEffectToCom__GetDestinationColorProfile
          (ColorManagementEffectToCom *self,tagPROFILE *param_1)

{
  longlong lVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 == (tagPROFILE *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = self->field_0x28;
    lVar2 = 0;
    if (*(longlong *)(param_1 + 8) == 0) {
      *(undefined4 *)param_1 = *(undefined4 *)(lVar1 + 0x28);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(lVar1 + 0x38);
    }
    else if (*(uint *)(param_1 + 0x10) < *(uint *)(lVar1 + 0x38)) {
      lVar2 = -0x79eafcf0;
    }
    else {
      *(undefined4 *)param_1 = *(undefined4 *)(lVar1 + 0x28);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(lVar1 + 0x38);
      memcpy(*(void **)(param_1 + 8),*(void **)(lVar1 + 0x30),(ulonglong)*(uint *)(lVar1 + 0x38));
    }
    _controlfp(local_res10[0],0x308031f);
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom__GetEffectName
// Address: 180093440   Size: 61 bytes
// Mangled: ?GetEffectName@ColorManagementEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ColorManagementEffectToCom__GetEffectName(unsigned
   short * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorManagementEffectToCom__GetEffectName
          (ColorManagementEffectToCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"ColorManagementEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom__GetSourceColorProfile
// Address: 1800935d0   Size: 171 bytes
// Mangled: ?GetSourceColorProfile@ColorManagementEffectToCom@ImagingEngine@@UEBAJPEAUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ColorManagementEffectToCom__GetSourceColorProfile(struct tagPROFILE *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ColorManagementEffectToCom__GetSourceColorProfile
          (ColorManagementEffectToCom *self,tagPROFILE *param_1)

{
  longlong lVar1;
  long lVar2;
  uint local_res10 [6];
  
  if (param_1 == (tagPROFILE *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = self->field_0x28;
    lVar2 = 0;
    if (*(longlong *)(param_1 + 8) == 0) {
      *(undefined4 *)param_1 = *(undefined4 *)(lVar1 + 0x1e0);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(lVar1 + 0x1f0);
    }
    else if (*(uint *)(param_1 + 0x10) < *(uint *)(lVar1 + 0x1f0)) {
      lVar2 = -0x79eafcf0;
    }
    else {
      *(undefined4 *)param_1 = *(undefined4 *)(lVar1 + 0x1e0);
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(lVar1 + 0x1f0);
      memcpy(*(void **)(param_1 + 8),*(void **)(lVar1 + 0x1e8),(ulonglong)*(uint *)(lVar1 + 0x1f0));
    }
    _controlfp(local_res10[0],0x308031f);
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom__SetColorManagementConversionMode
// Address: 1800954c0   Size: 89 bytes
// Mangled: ?SetColorManagementConversionMode@ColorManagementEffectToCom@ImagingEngine@@UEAAJK@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ColorManagementEffectToCom__SetColorManagementConversionMode(unsigned long)
   __ptr64 */

long __thiscall
ImagingEngine__ColorManagementEffectToCom__SetColorManagementConversionMode
          (ColorManagementEffectToCom *self,ulong param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if ((param_1 & 0xfffffff0) == 0) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
    ColorManagementEffect__SetColorManagementConversionMode
              ((ColorManagementEffect *)self->field_0x28,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom__SetDestinationColorProfile
// Address: 180095630   Size: 88 bytes
// Mangled: ?SetDestinationColorProfile@ColorManagementEffectToCom@ImagingEngine@@UEAAJPEBUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ColorManagementEffectToCom__SetDestinationColorProfile(struct tagPROFILE const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorManagementEffectToCom__SetDestinationColorProfile
          (ColorManagementEffectToCom *self,tagPROFILE *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (tagPROFILE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    try {
      ColorManagementEffect__SetDestinationColorProfile
                ((ColorManagementEffect *)self->field_0x28,param_1);
      lVar1 = 0;
    } catch (long hr) {
      lVar1 = hr;
    } catch (...) {
      lVar1 = -0x7fffbffb;
    }
    _controlfp(local_res10[0],0x308031f);
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffectToCom__SetSourceColorProfile
// Address: 180095b30   Size: 88 bytes
// Mangled: ?SetSourceColorProfile@ColorManagementEffectToCom@ImagingEngine@@UEAAJPEBUtagPROFILE@@@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ColorManagementEffectToCom__SetSourceColorProfile(struct tagPROFILE const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorManagementEffectToCom__SetSourceColorProfile
          (ColorManagementEffectToCom *self,tagPROFILE *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (tagPROFILE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    try {
      ColorManagementEffect__SetSourceColorProfile((ColorManagementEffect *)self->field_0x28,param_1);
      lVar1 = 0;
    } catch (long hr) {
      lVar1 = hr;
    } catch (...) {
      lVar1 = -0x7fffbffb;
    }
    _controlfp(local_res10[0],0x308031f);
  }
  return lVar1;
}

