// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CropEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::CropEffectToCom::GetBounds`adjustor{4}'
// Address: 1003eba0   Size: 10 bytes
// Mangled: ?GetBounds@CropEffectToCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::CropEffectToCom::GetBounds`adjustor{4}'
   (struct API::IBufferSource const *,enum API::BoundsType,struct API::Quadrilateral *) */

long ImagingEngine::CropEffectToCom::GetBounds_adjustor_4__
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = GaussianBlurEffectToCom::GetBounds(param_1 + -4,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropEffectToCom::GetMode
// Address: 10073f30   Size: 81 bytes
// Mangled: ?GetMode@CropEffectToCom@ImagingEngine@@UBGJPAW4Mode@ICropEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropEffectToCom::GetMode(enum
   API::ICropEffect::Mode *)const  */

long ImagingEngine::CropEffectToCom::GetMode(CropEffectToCom *this,Mode *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (Mode *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(Mode *)(*(int *)((int)&this->field_0x10 + 4) + 0xc);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::CropEffectToCom::GetEffectName
// Address: 100a32a0   Size: 52 bytes
// Mangled: ?GetEffectName@CropEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropEffectToCom::GetEffectName(unsigned short * *)
    */

long ImagingEngine::CropEffectToCom::GetEffectName(CropEffectToCom *this,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"CropEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine::CropEffectToCom::`scalar_deleting_destructor'
// Address: 100a32e0   Size: 82 bytes
// Mangled: ??_GCropEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::CropEffectToCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::CropEffectToCom::_scalar_deleting_destructor_(CropEffectToCom *this,uint param_1)

{
  this->vftable = (CropEffectToCom_vtbl *)&_vftable_;
  *(undefined ***)&this->field_0x4 = &_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x18);
  *(undefined ***)&this->field_0x4 = &EffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x8 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x1c);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CropEffectToCom::SetMode
// Address: 100a3c20   Size: 169 bytes
// Mangled: ?SetMode@CropEffectToCom@ImagingEngine@@UAGJW4Mode@ICropEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropEffectToCom::SetMode(enum
   API::ICropEffect::Mode) */

long ImagingEngine::CropEffectToCom::SetMode(CropEffectToCom *this,Mode param_2)

{
  Effect *this_00;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c10cd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if ((param_2 != 0) && (param_2 != 1)) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  this_00 = *(Effect **)((int)&this->field_0x10 + 4);
  if (*(Mode *)((int)&this_00->field_0x8 + 4) != param_2) {
    *(Mode *)((int)&this_00->field_0x8 + 4) = param_2;
    Effect::EffectChanged(this_00);
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::CropEffectToCom::SetCropRect
// Address: 100a3d10   Size: 288 bytes
// Mangled: ?SetCropRect@CropEffectToCom@ImagingEngine@@UAGJPBUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropEffectToCom::SetCropRect(struct tagRECT const
   *) */

long ImagingEngine::CropEffectToCom::SetCropRect(CropEffectToCom *this,tagRECT *param_2)

{
  Effect *this_00;
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  uint *puVar4;
  uint uStack_40;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c10fd;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_40;
  if (param_2 == (tagRECT *)0x0) {
    return -0x7fffbffd;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  puVar4 = (uint *)RectT<ImagingEngine::IntegerTypes>::Size
                             ((RectT<ImagingEngine::IntegerTypes> *)param_2);
  local_8 = 0xffffffff;
  if (((((int)*puVar4 < 0) || ((int)puVar4[1] < 0)) || (300000 < *puVar4)) || (300000 < puVar4[1]))
  {
    ExceptionList = local_10;
    return -0x79eafffd;
  }
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 3;
  this_00 = *(Effect **)((int)&this->field_0x10 + 4);
  if (((this_00[1].vftable != (Effect_vtbl *)param_2->left) ||
      (*(int *)&this_00[1].field_0x4 != param_2->top)) ||
     ((*(int *)&this_00[1].field_0x8 != param_2->right ||
      (*(int *)((int)&this_00[1].field_0x8 + 4) != param_2->bottom)))) {
    LVar1 = param_2->top;
    LVar2 = param_2->right;
    LVar3 = param_2->bottom;
    this_00[1].vftable = (Effect_vtbl *)param_2->left;
    *(LONG *)&this_00[1].field_0x4 = LVar1;
    *(LONG *)&this_00[1].field_0x8 = LVar2;
    *(LONG *)((int)&this_00[1].field_0x8 + 4) = LVar3;
    Effect::EffectChanged(this_00);
  }
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::CropEffectToCom::GetCropRect
// Address: 100a3e80   Size: 83 bytes
// Mangled: ?GetCropRect@CropEffectToCom@ImagingEngine@@UBGJPAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropEffectToCom::GetCropRect(struct tagRECT *)const
    */

long ImagingEngine::CropEffectToCom::GetCropRect(CropEffectToCom *this,tagRECT *param_2)

{
  int iVar1;
  LONG LVar2;
  LONG LVar3;
  LONG LVar4;
  FPUStateSaver local_8 [4];
  
  if (param_2 == (tagRECT *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  iVar1 = *(int *)((int)&this->field_0x10 + 4);
  LVar2 = *(LONG *)(iVar1 + 0x14);
  LVar3 = *(LONG *)(iVar1 + 0x18);
  LVar4 = *(LONG *)(iVar1 + 0x1c);
  param_2->left = *(LONG *)(iVar1 + 0x10);
  param_2->top = LVar2;
  param_2->right = LVar3;
  param_2->bottom = LVar4;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::CropEffectToCom::`vector_deleting_destructor'`adjustor{4}'
// Address: 100a41c0   Size: 8 bytes
// Mangled: ??_ECropEffectToCom@ImagingEngine@@O3AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::CropEffectToCom::`vector deleting
   destructor'`adjustor{4}' (unsigned int) */

void * __thiscall
ImagingEngine::CropEffectToCom::_vector_deleting_destructor__adjustor_4__
          (CropEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((CropEffectToCom *)((int)&this[-1].field_0x18 + 4),param_1);
  return pvVar1;
}

