// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ContrastEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__ContrastEffectCom__dtor_ContrastEffectCom
// Address: 18005a128   Size: 86 bytes
// Mangled: ??1ContrastEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__ContrastEffectCom__dtor_ContrastEffectCom(void) __ptr64 */

void __thiscall ImagingEngine__ContrastEffectCom__dtor_ContrastEffectCom(ContrastEffectCom *self)

{
  self->vftable = (ContrastEffectCom_vtbl *)&ImagingEngine_ContrastEffectCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__ContrastEffectCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18005a1b0   Size: 9 bytes
// Mangled: ??_EContrastEffectCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__ContrastEffectCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ContrastEffectCom___vector_deleting_destructor__adjustor_8__
          (ContrastEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__ContrastEffectCom___scalar_deleting_destructor_((ContrastEffectCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__ContrastEffectCom::GhidraQ_scalar_deleting_destructor
// Address: 18005a2e8   Size: 52 bytes
// Mangled: ??_GContrastEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ContrastEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ContrastEffectCom___scalar_deleting_destructor_(ContrastEffectCom *self,uint param_1)

{
  ContrastEffectCom__dtor_ContrastEffectCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ContrastEffectCom__GetContrast
// Address: 18005a750   Size: 222 bytes
// Mangled: ?GetContrast@ContrastEffectCom@ImagingEngine@@UEBAJPEAM000@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ContrastEffectCom__GetContrast(float * __ptr64,float
   * __ptr64,float * __ptr64,float * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ContrastEffectCom__GetContrast
          (ContrastEffectCom *self,float *param_1,float *param_2,float *param_3,float *param_4)

{
  longlong lVar1;
  int iVar2;
  uint local_res10 [2];
  
  iVar2 = 0;
  if (param_1 != (float *)0x0) {
    if (param_1 == param_2) {
      return -0x7fffbffd;
    }
    if (param_1 == param_3) {
      return -0x7fffbffd;
    }
    if (param_1 == param_4) {
      return -0x7fffbffd;
    }
    iVar2 = 1;
  }
  if (param_2 != (float *)0x0) {
    if (param_2 == param_3) {
      return -0x7fffbffd;
    }
    if (param_2 == param_4) {
      return -0x7fffbffd;
    }
    iVar2 = iVar2 + 1;
  }
  if (param_3 != (float *)0x0) {
    if (param_3 == param_4) {
      return -0x7fffbffd;
    }
    iVar2 = iVar2 + 1;
  }
  if ((iVar2 == 0) && (param_4 == (float *)0x0)) {
    return -0x7fffbffd;
  }
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
  lVar1 = self->field_0x28;
  if (param_1 != (float *)0x0) {
    *param_1 = *(float *)(lVar1 + 0x20);
  }
  if (param_2 != (float *)0x0) {
    *param_2 = *(float *)(lVar1 + 0x24);
  }
  if (param_3 != (float *)0x0) {
    *param_3 = *(float *)(lVar1 + 0x28);
  }
  if (param_4 != (float *)0x0) {
    *param_4 = *(float *)(lVar1 + 0x2c);
  }
  _controlfp(local_res10[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__ContrastEffectCom__GetCurve
// Address: 18005a850   Size: 150 bytes
// Mangled: ?GetCurve@ContrastEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@PEAUPointF@4@I@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ContrastEffectCom__GetCurve(enum
   API__ChannelIndex,struct API__PointF * __ptr64,unsigned int)const __ptr64 */

long __thiscall
ImagingEngine__ContrastEffectCom__GetCurve
          (ContrastEffectCom *self,ChannelIndex param_1,PointF *param_2,uint param_3)

{
  ContrastEffect *this_00;
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if ((param_3 == 0) || (param_2 != (PointF *)0x0)) {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      this_00 = (ContrastEffect *)self->field_0x28;
      ContrastEffect__EnsureBaseEffectData(this_00);
      ImagingEngine__CurveEffect__GetCurve((CurveEffect *)this_00->field_0x18,param_1,param_2,param_3);
      _controlfp(local_res10[0],0x308031f);
      lVar1 = 0;
    }
    else {
      lVar1 = -0x7fffbffd;
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ContrastEffectCom__GetEffectName
// Address: 18005a910   Size: 61 bytes
// Mangled: ?GetEffectName@ContrastEffectCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ContrastEffectCom__GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ContrastEffectCom__GetEffectName(ContrastEffectCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"ContrastEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__ContrastEffectCom__GetPointCount
// Address: 18005a960   Size: 130 bytes
// Mangled: ?GetPointCount@ContrastEffectCom@ImagingEngine@@UEBAJW4ChannelIndex@API@@PEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ContrastEffectCom__GetPointCount(enum
   API__ChannelIndex,unsigned int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ContrastEffectCom__GetPointCount
          (ContrastEffectCom *self,ChannelIndex param_1,uint *param_2)

{
  ContrastEffect *this_00;
  long lVar1;
  uint local_res10 [2];
  
  if (param_1 < 4) {
    if (param_2 == (uint *)0x0) {
      lVar1 = -0x7fffbffd;
    }
    else {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      this_00 = (ContrastEffect *)self->field_0x28;
      ContrastEffect__EnsureBaseEffectData(this_00);
      *param_2 = (uint)*(undefined8 *)((longlong)(int)param_1 * 0x20 + 0x28 + this_00->field_0x18);
      _controlfp(local_res10[0],0x308031f);
      lVar1 = 0;
    }
  }
  else {
    lVar1 = -0x7ff8ffa9;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ContrastEffectCom__SetContrast
// Address: 18005ae50   Size: 223 bytes
// Mangled: ?SetContrast@ContrastEffectCom@ImagingEngine@@UEAAJMMMM@Z
// ==========================================================================
/* public: virtual long __cdecl
   ImagingEngine__ContrastEffectCom__SetContrast(float,float,float,float) __ptr64 */

long __thiscall
ImagingEngine__ContrastEffectCom__SetContrast
          (ContrastEffectCom *self,float param_1,float param_2,float param_3,float param_4)

{
  long lVar1;
  ulong in_EDX;
  uint local_res10 [6];
  
  if ((((1.0 < ABS(param_1)) || (1.0 < ABS(param_2))) || (1.0 < ABS(param_3))) ||
     (1.0 < ABS(param_4))) {
    lVar1 = -0x7ff8ffa9;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,in_EDX);
    ContrastEffect__SetContrast((ContrastEffect *)self->field_0x28,param_1,param_2,param_3,param_4);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

