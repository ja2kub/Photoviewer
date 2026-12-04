// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CropEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::CropEffectToCom::EndFrame
// Address: 1800068a0   Size: 9 bytes
// Mangled: ?EndFrame@CropEffectToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropEffectToCom::EndFrame(void) __ptr64 */

long __thiscall ImagingEngine::CropEffectToCom::EndFrame(CropEffectToCom *this)

{
  long lVar1;
  
  lVar1 = EffectToCom::EndFrame((EffectToCom *)&this->field_0x8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropEffectToCom::~CropEffectToCom
// Address: 18005dbe4   Size: 86 bytes
// Mangled: ??1CropEffectToCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::CropEffectToCom::~CropEffectToCom(void) __ptr64 */

void __thiscall ImagingEngine::CropEffectToCom::~CropEffectToCom(CropEffectToCom *this)

{
  this->vftable = (CropEffectToCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::CropEffectToCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 18005dc60   Size: 9 bytes
// Mangled: ??_ECropEffectToCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::CropEffectToCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CropEffectToCom::_vector_deleting_destructor__adjustor_8__
          (CropEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((CropEffectToCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::CropEffectToCom::`scalar_deleting_destructor'
// Address: 18005dd0c   Size: 52 bytes
// Mangled: ??_GCropEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::CropEffectToCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::CropEffectToCom::_scalar_deleting_destructor_(CropEffectToCom *this,uint param_1)

{
  ~CropEffectToCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CropEffectToCom::GetCropRect
// Address: 18005e160   Size: 87 bytes
// Mangled: ?GetCropRect@CropEffectToCom@ImagingEngine@@UEBAJPEAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropEffectToCom::GetCropRect(struct tagRECT *
   __ptr64)const __ptr64 */

long __thiscall ImagingEngine::CropEffectToCom::GetCropRect(CropEffectToCom *this,tagRECT *param_1)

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
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = this->field_0x28;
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
// ImagingEngine::CropEffectToCom::GetEffectName
// Address: 18005e1e0   Size: 61 bytes
// Mangled: ?GetEffectName@CropEffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropEffectToCom::GetEffectName(unsigned short *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::CropEffectToCom::GetEffectName(CropEffectToCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"CropEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine::CropEffectToCom::GetMode
// Address: 18005e230   Size: 84 bytes
// Mangled: ?GetMode@CropEffectToCom@ImagingEngine@@UEBAJPEAW4Mode@ICropEffect@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropEffectToCom::GetMode(enum API::ICropEffect::Mode
   * __ptr64)const __ptr64 */

long __thiscall ImagingEngine::CropEffectToCom::GetMode(CropEffectToCom *this,Mode *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (Mode *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(Mode *)(this->field_0x28 + 0x18);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropEffectToCom::SetCropRect
// Address: 18005e630   Size: 137 bytes
// Mangled: ?SetCropRect@CropEffectToCom@ImagingEngine@@UEAAJPEBUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::CropEffectToCom::SetCropRect(struct tagRECT const *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine::CropEffectToCom::SetCropRect(CropEffectToCom *this,tagRECT *param_1)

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
             RectT<ImagingEngine::IntegerTypes>::Size((RectT<ImagingEngine::IntegerTypes> *)param_1)
    ;
    lVar1 = *plVar3;
    if (((((int)(uint)lVar1 < 0) || (lVar1 < 0)) || (300000 < (uint)lVar1)) ||
       (300000 < (uint)((ulonglong)lVar1 >> 0x20))) {
      lVar2 = -0x79eafffd;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,300000);
      CropEffect::SetCropRect
                ((CropEffect *)this->field_0x28,(RectT<ImagingEngine::IntegerTypes> *)param_1);
      _controlfp(local_res10[0],0x308031f);
      lVar2 = 0;
    }
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine::CropEffectToCom::SetMode
// Address: 18005e6e0   Size: 182 bytes
// Mangled: ?SetMode@CropEffectToCom@ImagingEngine@@UEAAJW4Mode@ICropEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::CropEffectToCom::SetMode(enum API::ICropEffect::Mode)
   __ptr64 */

long __thiscall ImagingEngine::CropEffectToCom::SetMode(CropEffectToCom *this,Mode param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long local_res10 [2];
  uint local_res18 [2];
  undefined8 local_res20;
  
  if (param_1 < 2) {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,param_1);
    puVar1 = (undefined8 *)this->field_0x28;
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
          Base::Throw(local_res10[0]);
        }
        ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                  ((CComPtrBase<IWICImagingFactory> *)&local_res20);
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

