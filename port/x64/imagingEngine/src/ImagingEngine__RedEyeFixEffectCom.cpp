// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__RedEyeFixEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__RedEyeFixEffectCom__DoesModifyContextGhidraQ_adjustor{8}
// Address: 1800067e0   Size: 9 bytes
// Mangled: ?DoesModifyContext@RedEyeFixEffectCom@ImagingEngine@@W7EAAJIPEAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__RedEyeFixEffectCom__DoesModifyContextGh_adjustor_8 (unsigned int,int * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__RedEyeFixEffectCom__DoesModifyContext_adjustor_8__
          (RedEyeFixEffectCom *self,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = ImageEffectToCom__DoesModifyContext
                    ((ImageEffectToCom *)&self[-1].field_0x30,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeFixEffectCom__GetMatrix
// Address: 18002daa0   Size: 110 bytes
// Mangled: ?GetMatrix@RedEyeFixEffectCom@ImagingEngine@@UEBAJPEAUMatrix@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeFixEffectCom__GetMatrix(struct API__Matrix *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__RedEyeFixEffectCom__GetMatrix(RedEyeFixEffectCom *self,Matrix *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  uint local_res10 [6];
  
  if (param_1 == (Matrix *)0x0) {
    lVar6 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = self->field_0x28;
    memcpy(param_1, (const void *)(lVar1 + 0x18), 0x40);
    _controlfp(local_res10[0],0x308031f);
    lVar6 = 0;
  }
  return lVar6;
}

// ==========================================================================
// ImagingEngine__RedEyeFixEffectCom__dtor_RedEyeFixEffectCom
// Address: 1800776b8   Size: 86 bytes
// Mangled: ??1RedEyeFixEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__RedEyeFixEffectCom__dtor_RedEyeFixEffectCom(void) __ptr64
    */

void __thiscall ImagingEngine__RedEyeFixEffectCom__dtor_RedEyeFixEffectCom(RedEyeFixEffectCom *self)

{
  self->vftable = (RedEyeFixEffectCom_vtbl *)&ImagingEngine_RedEyeFixEffectCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__RedEyeFixEffectCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180077740   Size: 9 bytes
// Mangled: ??_ERedEyeFixEffectCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__RedEyeFixEffectCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__RedEyeFixEffectCom___vector_deleting_destructor__adjustor_8__
          (RedEyeFixEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__RedEyeFixEffectCom___scalar_deleting_destructor_((RedEyeFixEffectCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__RedEyeFixEffectCom::GhidraQ_scalar_deleting_destructor
// Address: 18007782c   Size: 52 bytes
// Mangled: ??_GRedEyeFixEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__RedEyeFixEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__RedEyeFixEffectCom___scalar_deleting_destructor_
          (RedEyeFixEffectCom *self,uint param_1)

{
  RedEyeFixEffectCom__dtor_RedEyeFixEffectCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__RedEyeFixEffectCom__GetEffectName
// Address: 180077980   Size: 61 bytes
// Mangled: ?GetEffectName@RedEyeFixEffectCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__RedEyeFixEffectCom__GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__RedEyeFixEffectCom__GetEffectName(RedEyeFixEffectCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"RedEyeFixEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

