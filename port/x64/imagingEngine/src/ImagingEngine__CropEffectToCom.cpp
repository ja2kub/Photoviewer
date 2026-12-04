// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__CropEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__CropEffectToCom__EndFrame
// Address: 1800068a0   Size: 9 bytes
// Mangled: ?EndFrame@CropEffectToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropEffectToCom__EndFrame(void) __ptr64 */

long __thiscall ImagingEngine__CropEffectToCom__EndFrame(CropEffectToCom *self)

{
  long lVar1;
  
  lVar1 = EffectToCom__EndFrame((EffectToCom *)&self->field_0x8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropEffectToCom__dtor_CropEffectToCom
// Address: 18005dbe4   Size: 86 bytes
// Mangled: ??1CropEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__CropEffectToCom__dtor_CropEffectToCom(void) __ptr64 */

void __thiscall ImagingEngine__CropEffectToCom__dtor_CropEffectToCom(CropEffectToCom *self)

{
  self->vftable = (CropEffectToCom_vtbl *)&ImagingEngine_CropEffectToCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__CropEffectToCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 18005dc60   Size: 9 bytes
// Mangled: ??_ECropEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__CropEffectToCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CropEffectToCom___vector_deleting_destructor__adjustor_8__
          (CropEffectToCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__CropEffectToCom___scalar_deleting_destructor_((CropEffectToCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__CropEffectToCom::GhidraQ_scalar_deleting_destructor
// Address: 18005dd0c   Size: 52 bytes
// Mangled: ??_GCropEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__CropEffectToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__CropEffectToCom___scalar_deleting_destructor_(CropEffectToCom *self,uint param_1)

{
  CropEffectToCom__dtor_CropEffectToCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__CropEffectToCom__GetCropRect
// Address: 18005e160   Size: 87 bytes
// Mangled: ?GetCropRect@CropEffectToCom@ImagingEngine@@UEBAJPEAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropEffectToCom__GetCropRect(struct tagRECT *
   __ptr64)const __ptr64 */

long __thiscall ImagingEngine__CropEffectToCom__GetCropRect(CropEffectToCom *self,tagRECT *param_1)

{
  longlong lVar1;
  LONG LVar2;
  LONG LVar3;
  LONG LVar4;
  long lVar5;
  uint local_res10 [6];
  
  if (param_1 == (tagRECT *)0x0) {
    lVar5 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = self->field_0x28;
    LVar2 = *(LONG *)(lVar1 + 0x20);
    LVar3 = *(LONG *)(lVar1 + 0x24);
    LVar4 = *(LONG *)(lVar1 + 0x28);
    param_1->left = *(LONG *)(lVar1 + 0x1c);
    param_1->top = LVar2;
    param_1->right = LVar3;
    param_1->bottom = LVar4;
    _controlfp(local_res10[0],0x308031f);
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// ImagingEngine__CropEffectToCom__GetEffectName
// Address: 18005e1e0   Size: 61 bytes
// Mangled: ?GetEffectName@CropEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropEffectToCom__GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__CropEffectToCom__GetEffectName(CropEffectToCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"CropEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__CropEffectToCom__GetMode
// Address: 18005e230   Size: 84 bytes
// Mangled: ?GetMode@CropEffectToCom@ImagingEngine@@UEBAJPEAW4Mode@ICropEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropEffectToCom__GetMode(enum API__ICropEffect__Mode
   * __ptr64)const __ptr64 */

long __thiscall ImagingEngine__CropEffectToCom__GetMode(CropEffectToCom *self,Mode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (Mode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(Mode *)(self->field_0x28 + 0x18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__CropEffectToCom__SetCropRect
// Address: 18005e630   Size: 137 bytes
// Mangled: ?SetCropRect@CropEffectToCom@ImagingEngine@@UEAAJPEBUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__CropEffectToCom__SetCropRect(struct tagRECT const *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__CropEffectToCom__SetCropRect(CropEffectToCom *self,tagRECT *param_1)

{
  longlong lVar1;
  long lVar2;
  longlong *plVar3;
  uint local_res10 [6];
  
  if (param_1 == (tagRECT *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else {
    plVar3 = (longlong *)
             RectT__ImagingEngine_IntegerTypes__Size((RectT__ImagingEngine_IntegerTypes *)param_1)
    ;
    lVar1 = *plVar3;
    if (((((int)(uint)lVar1 < 0) || (lVar1 < 0)) || (300000 < (uint)lVar1)) ||
       (300000 < (uint)((ulonglong)lVar1 >> 0x20))) {
      lVar2 = -0x79eafffd;
    }
    else {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,300000);
      CropEffect__SetCropRect
                ((CropEffect *)self->field_0x28,(RectT__ImagingEngine_IntegerTypes *)param_1);
      _controlfp(local_res10[0],0x308031f);
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__CropEffectToCom__SetMode
// Address: 18005e6e0   Size: 182 bytes
// Mangled: ?SetMode@CropEffectToCom@ImagingEngine@@UEAAJW4Mode@ICropEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__CropEffectToCom__SetMode(enum API__ICropEffect__Mode)
   __ptr64 */

long __thiscall ImagingEngine__CropEffectToCom__SetMode(CropEffectToCom *self,Mode param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long local_res10 [2];
  uint local_res18 [2];
  undefined8 local_res20;
  
  if (param_1 < 2) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,param_1);
    puVar1 = (undefined8 *)self->field_0x28;
    if (*(Mode *)(puVar1 + 3) != param_1) {
      *(Mode *)(puVar1 + 3) = param_1;
      puVar2 = (undefined8 *)puVar1[2];
      if (puVar2 != (undefined8 *)0x0) {
        local_res20 = 0;
        (**(code **)*puVar1)(puVar1,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res20);
        local_res10[0] = 0;
        (**(code **)*puVar2)(puVar2,local_res20,local_res10);
        if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(local_res10[0]);
        }
        ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                  ((CComPtrBase__IWICImagingFactory *)&local_res20);
      }
    }
    _controlfp(local_res18[0],0x308031f);
    lVar3 = 0;
  }
  else {
    lVar3 = -0x7ff8ffa9;
  }
  return lVar3;
}

