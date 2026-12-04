// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CropUIEffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::~CropUIEffectToCom
// Address: 100a4300   Size: 92 bytes
// Mangled: ??1CropUIEffectToCom@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::CropUIEffectToCom::~CropUIEffectToCom(void) */

void __thiscall ImagingEngine::CropUIEffectToCom::~CropUIEffectToCom(CropUIEffectToCom *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__ICropUIEffect__;
  *(undefined ***)(this->pad_0x0 + 4) = &_vftable__for__ImagingEngine__UIEffectToCom__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__API__IEffect__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this[2].pad_0x0 + 4));
  *(undefined ***)(this->pad_0x0 + 4) = &UIEffectToCom::_vftable_;
  *(undefined ***)&this->field_0x8 = &UIEffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)((int)&this[1].field_0x8 + 4));
  *(undefined ***)&this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)(this[1].pad_0x0 + 4));
  return;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetEffectName
// Address: 100a4370   Size: 52 bytes
// Mangled: ?GetEffectName@CropUIEffectToCom@ImagingEngine@@UAGJPAPAG@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::GetEffectName(unsigned short *
   *) */

long ImagingEngine::CropUIEffectToCom::GetEffectName(CropUIEffectToCom *this,ushort **param_2)

{
  BSTR pOVar1;
  BSTR extraout_ECX;
  
  pOVar1 = SysAllocString(L"CropUIEffect");
  if (pOVar1 == (BSTR)0x0) {
    ATL::BaseAtlThrow(-0x7ff8fff2);
    pOVar1 = extraout_ECX;
  }
  *param_2 = (ushort *)pOVar1;
  SysFreeString((BSTR)0x0);
  return 0;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::CopyParameters
// Address: 100a43f0   Size: 15 bytes
// Mangled: ?CopyParameters@CropUIEffectToCom@ImagingEngine@@UAGJPBUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::CopyParameters(struct
   API::IEffect const *) */

long ImagingEngine::CropUIEffectToCom::CopyParameters(IEffect *param_1)

{
  long lVar1;
  IEffect *in_stack_00000008;
  
  lVar1 = EffectToCom::CopyParameters((EffectToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetBounds
// Address: 100a4410   Size: 15 bytes
// Mangled: ?GetBounds@CropUIEffectToCom@ImagingEngine@@UAGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::GetBounds(struct
   API::IBufferSource const *,enum API::BoundsType,struct API::Quadrilateral *) */

long ImagingEngine::CropUIEffectToCom::GetBounds
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  Quadrilateral *in_stack_00000010;
  
  lVar1 = EffectToCom::GetBounds
                    ((EffectToCom *)(param_1 + 8),(IBufferSource *)param_2,(BoundsType)param_3,
                     in_stack_00000010);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetReceiver
// Address: 100a4430   Size: 15 bytes
// Mangled: ?SetReceiver@CropUIEffectToCom@ImagingEngine@@UAGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::SetReceiver(struct
   API::IEffectEventReceiver *) */

long ImagingEngine::CropUIEffectToCom::SetReceiver(IEffectEventReceiver *param_1)

{
  long lVar1;
  IEffectEventReceiver *in_stack_00000008;
  
  lVar1 = EffectToCom::SetReceiver((EffectToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetReceiver
// Address: 100a4450   Size: 15 bytes
// Mangled: ?GetReceiver@CropUIEffectToCom@ImagingEngine@@UAGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::GetReceiver(struct
   API::IEffectEventReceiver * *) */

long ImagingEngine::CropUIEffectToCom::GetReceiver(IEffectEventReceiver **param_1)

{
  long lVar1;
  IEffectEventReceiver **in_stack_00000008;
  
  lVar1 = EffectToCom::GetReceiver((EffectToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::DoesModifyContext
// Address: 100a4470   Size: 15 bytes
// Mangled: ?DoesModifyContext@CropUIEffectToCom@ImagingEngine@@UAGJIPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::DoesModifyContext(unsigned
   int,int *) */

long ImagingEngine::CropUIEffectToCom::DoesModifyContext(uint param_1,int *param_2)

{
  long lVar1;
  int *in_stack_0000000c;
  
  lVar1 = EffectToCom::DoesModifyContext
                    ((EffectToCom *)(param_1 + 8),(uint)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::ModifyContext
// Address: 100a4490   Size: 15 bytes
// Mangled: ?ModifyContext@CropUIEffectToCom@ImagingEngine@@UAGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::ModifyContext(struct
   API::IBufferSource const *,unsigned int,struct API::ViewContext *) */

long ImagingEngine::CropUIEffectToCom::ModifyContext
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  ViewContext *in_stack_00000010;
  
  lVar1 = EffectToCom::ModifyContext
                    ((EffectToCom *)(param_1 + 8),(IBufferSource *)param_2,(uint)param_3,
                     in_stack_00000010);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::HardwareRender
// Address: 100a44d0   Size: 15 bytes
// Mangled: ?HardwareRender@CropUIEffectToCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::HardwareRender(struct
   API::IBufferSource const *,struct API::ViewContext const *,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *,struct
   API::IImageBuffer * *) */

long ImagingEngine::CropUIEffectToCom::HardwareRender
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  IImageBuffer **in_stack_0000001c;
  
  lVar1 = EffectToCom::HardwareRender
                    ((EffectToCom *)(param_1 + 8),(IBufferSource *)param_2,(ViewContext *)param_3,
                     param_4,(Mode)param_5,(SourceContext *)param_6,in_stack_0000001c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::EndFrame
// Address: 100a4530   Size: 20 bytes
// Mangled: ?EndFrame@CropUIEffectToCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::EndFrame(void) */

long ImagingEngine::CropUIEffectToCom::EndFrame(void)

{
  long lVar1;
  int in_stack_00000004;
  
  lVar1 = EffectToCom::EndFrame((EffectToCom *)(in_stack_00000004 + 8));
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetUnhandledMouseCursor
// Address: 100a45b0   Size: 15 bytes
// Mangled: ?SetUnhandledMouseCursor@CropUIEffectToCom@ImagingEngine@@UAGJPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::SetUnhandledMouseCursor(struct
   HICON__ *) */

long ImagingEngine::CropUIEffectToCom::SetUnhandledMouseCursor(HICON__ *param_1)

{
  long lVar1;
  HICON__ *in_stack_00000008;
  
  lVar1 = UIEffectToCom::SetUnhandledMouseCursor((UIEffectToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::`vector_deleting_destructor'
// Address: 100a45f0   Size: 37 bytes
// Mangled: ??_ECropUIEffectToCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::CropUIEffectToCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::CropUIEffectToCom::_vector_deleting_destructor_(CropUIEffectToCom *this,uint param_1)

{
  ~CropUIEffectToCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x28);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetCropUIRect
// Address: 100a6210   Size: 253 bytes
// Mangled: ?SetCropUIRect@CropUIEffectToCom@ImagingEngine@@UAGJPBUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::SetCropUIRect(struct tagRECT
   const *) */

long ImagingEngine::CropUIEffectToCom::SetCropUIRect(CropUIEffectToCom *this,tagRECT *param_2)

{
  uint *puVar1;
  uint uStack_40;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c11bd;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_40;
  if (param_2 == (tagRECT *)0x0) {
    return -0x7fffbffd;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  puVar1 = (uint *)RectT<ImagingEngine::IntegerTypes>::Size
                             ((RectT<ImagingEngine::IntegerTypes> *)param_2);
  local_8 = 0xffffffff;
  if (((((int)*puVar1 < 0) || ((int)puVar1[1] < 0)) || (300000 < *puVar1)) || (300000 < puVar1[1]))
  {
    ExceptionList = local_10;
    return -0x79eafffd;
  }
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 3;
  CropUIEffect::SetCropUIRect
            (*(CropUIEffect **)this[2].pad_0x0,(UIRectT<ImagingEngine::IntegerTypes> *)param_2,true)
  ;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetCropUIRect
// Address: 100a6360   Size: 176 bytes
// Mangled: ?GetCropUIRect@CropUIEffectToCom@ImagingEngine@@UBGJPAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::GetCropUIRect(struct tagRECT
   *)const  */

long ImagingEngine::CropUIEffectToCom::GetCropUIRect(CropUIEffectToCom *this,tagRECT *param_2)

{
  tagRECT *ptVar1;
  uint uStack_5c;
  RectT<ImagingEngine::FloatTypes> local_3c [2];
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c11ed;
  local_10 = ExceptionList;
  uStack_5c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_5c;
  if (param_2 == (tagRECT *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  ptVar1 = (tagRECT *)CropUIEffect::GetCropUIRect(*(CropUIEffect **)this[2].pad_0x0);
  RectT<ImagingEngine::FloatTypes>::RectT<ImagingEngine::FloatTypes>(local_3c,ptVar1);
  param_2->left = local_3c[0].pad_0x0._0_4_;
  param_2->top = local_3c[0].pad_0x0._4_4_;
  param_2->right = (LONG)local_3c[0].field_0x8;
  param_2->bottom = local_3c[0].field_0x8._4_4_;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetCropRect
// Address: 100a6460   Size: 253 bytes
// Mangled: ?SetCropRect@CropUIEffectToCom@ImagingEngine@@UAGJPBUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::SetCropRect(struct tagRECT const
   *) */

long ImagingEngine::CropUIEffectToCom::SetCropRect(CropUIEffectToCom *this,tagRECT *param_2)

{
  uint *puVar1;
  uint uStack_40;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c121d;
  local_10 = ExceptionList;
  uStack_40 = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_40;
  if (param_2 == (tagRECT *)0x0) {
    return -0x7fffbffd;
  }
  local_8 = 0;
  ExceptionList = &local_10;
  puVar1 = (uint *)RectT<ImagingEngine::IntegerTypes>::Size
                             ((RectT<ImagingEngine::IntegerTypes> *)param_2);
  local_8 = 0xffffffff;
  if (((((int)*puVar1 < 0) || ((int)puVar1[1] < 0)) || (300000 < *puVar1)) || (300000 < puVar1[1]))
  {
    ExceptionList = local_10;
    return -0x79eafffd;
  }
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 3;
  CropUIEffect::SetCropRect
            (*(CropUIEffect **)this[2].pad_0x0,(UIRectT<ImagingEngine::IntegerTypes> *)param_2,true)
  ;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetCropRect
// Address: 100a65b0   Size: 166 bytes
// Mangled: ?GetCropRect@CropUIEffectToCom@ImagingEngine@@UBGJPAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::GetCropRect(struct tagRECT
   *)const  */

long ImagingEngine::CropUIEffectToCom::GetCropRect(CropUIEffectToCom *this,tagRECT *param_2)

{
  LONG LVar1;
  LONG LVar2;
  LONG LVar3;
  LONG *pLVar4;
  uint uStack_4c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c124d;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_4c;
  if (param_2 == (tagRECT *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  pLVar4 = (LONG *)CropUIEffect::GetCropRect(*(CropUIEffect **)this[2].pad_0x0);
  LVar1 = pLVar4[1];
  LVar2 = pLVar4[2];
  LVar3 = pLVar4[3];
  param_2->left = *pLVar4;
  param_2->top = LVar1;
  param_2->right = LVar2;
  param_2->bottom = LVar3;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetLockAspectRatio
// Address: 100a66a0   Size: 294 bytes
// Mangled: ?SetLockAspectRatio@CropUIEffectToCom@ImagingEngine@@UAGJH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::SetLockAspectRatio(int) */

long ImagingEngine::CropUIEffectToCom::SetLockAspectRatio(CropUIEffectToCom *this,int param_2)

{
  CNodeVariable *this_00;
  uint uVar1;
  int extraout_ECX;
  int iVar2;
  int extraout_EDX;
  int iVar3;
  uint uVar4;
  uint uStack_3c;
  FPUStateSaver local_1c [4];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c127d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  local_18 = *(int *)this[2].pad_0x0;
  if ((bool)*(char *)(local_18 + 0x8c) != (param_2 != 0)) {
    *(bool *)(local_18 + 0x8c) = param_2 != 0;
    for (uVar4 = 2; uVar4 < 6; uVar4 = uVar4 + 1) {
      iVar2 = local_18;
      iVar3 = param_2;
      if (*(uint *)(local_18 + 0x18) <= uVar4) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        iVar2 = extraout_ECX;
        iVar3 = extraout_EDX;
      }
      this_00 = *(CNodeVariable **)(**(int **)(*(int *)(iVar2 + 0x14) + uVar4 * 4) + 0x1c);
      uVar1 = (uint)(iVar3 == 0);
      D3DXShader::CNodeVariable::Print(this_00);
      (*(code *)this_00)(uVar1);
    }
    if (((*(uint *)(local_18 + 0xb8) >> 2 & 1) != 0) || (*(char *)(local_18 + 0x8c) != '\0')) {
      *(float *)(local_18 + 0xcc) =
           (*(float *)(local_18 + 0xa0) - *(float *)(local_18 + 0xa8)) /
           (*(float *)(local_18 + 0xa4) - *(float *)(local_18 + 0xac));
    }
    Effect::EffectChanged((Effect *)(local_18 + 4));
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetLockAspectRatio
// Address: 100a6810   Size: 126 bytes
// Mangled: ?GetLockAspectRatio@CropUIEffectToCom@ImagingEngine@@UBGJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::GetLockAspectRatio(int *)const
    */

long ImagingEngine::CropUIEffectToCom::GetLockAspectRatio(CropUIEffectToCom *this,int *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (int *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  if (((*(uint *)(*(int *)this[2].pad_0x0 + 0xb8) >> 2 & 1) == 0) &&
     (*(char *)(*(int *)this[2].pad_0x0 + 0x8c) == '\0')) {
    *param_2 = 0;
    FPUStateSaver::~FPUStateSaver(local_8);
    return 0;
  }
  *param_2 = 1;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::SetGrabHandleDimension
// Address: 100a68a0   Size: 215 bytes
// Mangled: ?SetGrabHandleDimension@CropUIEffectToCom@ImagingEngine@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::SetGrabHandleDimension(unsigned
   int) */

long ImagingEngine::CropUIEffectToCom::SetGrabHandleDimension(CropUIEffectToCom *this,uint param_2)

{
  uint uVar1;
  uint extraout_ECX;
  int extraout_EDX;
  int iVar2;
  uint uStack_3c;
  FPUStateSaver local_1c [8];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c12ad;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_14 = (undefined1 *)&uStack_3c;
  if (300000 < param_2) {
    return -0x7ff8ffa9;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar2 = *(int *)this[2].pad_0x0;
  if (*(uint *)(iVar2 + 0xb0) != param_2) {
    *(uint *)(iVar2 + 0xb0) = param_2;
    for (uVar1 = 6; uVar1 < 10; uVar1 = uVar1 + 1) {
      if (*(uint *)(iVar2 + 0x18) <= uVar1) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        uVar1 = extraout_ECX;
        iVar2 = extraout_EDX;
      }
      *(uint *)(*(int *)(*(int *)(iVar2 + 0x14) + uVar1 * 4) + 0x60) = param_2;
    }
    Effect::EffectChanged((Effect *)(iVar2 + 4));
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetGrabHandleDimension
// Address: 100a69c0   Size: 84 bytes
// Mangled: ?GetGrabHandleDimension@CropUIEffectToCom@ImagingEngine@@UBGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::GetGrabHandleDimension(unsigned
   int *)const  */

long ImagingEngine::CropUIEffectToCom::GetGrabHandleDimension(CropUIEffectToCom *this,uint *param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (uint *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(uint *)(*(int *)this[2].pad_0x0 + 0xb0);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::HardwareRender`adjustor{4}'
// Address: 100a7060   Size: 10 bytes
// Mangled: ?HardwareRender@CropUIEffectToCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::CropUIEffectToCom::HardwareRender`adjustor{4}' (struct API::IBufferSource const
   *,struct API::ViewContext const *,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext *,struct API::IImageBuffer * *) */

long ImagingEngine::CropUIEffectToCom::HardwareRender_adjustor_4__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = HardwareRender(param_1 + -4,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::ModifyContext`adjustor{4}'
// Address: 100a7070   Size: 10 bytes
// Mangled: ?ModifyContext@CropUIEffectToCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::CropUIEffectToCom::ModifyContext`adjustor{4}' (struct API::IBufferSource const
   *,unsigned int,struct API::ViewContext *) */

long ImagingEngine::CropUIEffectToCom::ModifyContext_adjustor_4__
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ModifyContext(param_1 + -4,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::CopyParameters`adjustor{4}'
// Address: 100a7080   Size: 10 bytes
// Mangled: ?CopyParameters@CropUIEffectToCom@ImagingEngine@@W3AGJPBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::CropUIEffectToCom::CopyParameters`adjustor{4}' (struct API::IEffect const *) */

long ImagingEngine::CropUIEffectToCom::CopyParameters_adjustor_4__(IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CopyParameters(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::Clone`adjustor{4}'
// Address: 100a70a0   Size: 10 bytes
// Mangled: ?Clone@CropUIEffectToCom@ImagingEngine@@W3AGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::Clone`adjustor{4}'
   (struct API::IEffect * *) */

long ImagingEngine::CropUIEffectToCom::Clone_adjustor_4__(IEffect **param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::Clone(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::HardwareRender`adjustor{8}'
// Address: 100a70e0   Size: 10 bytes
// Mangled: ?HardwareRender@CropUIEffectToCom@ImagingEngine@@W7AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::CropUIEffectToCom::HardwareRender`adjustor{8}' (struct API::IBufferSource const
   *,struct API::ViewContext const *,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext *,struct API::IImageBuffer * *) */

long ImagingEngine::CropUIEffectToCom::HardwareRender_adjustor_8__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = HardwareRender(param_1 + -8,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::ModifyContext`adjustor{8}'
// Address: 100a70f0   Size: 10 bytes
// Mangled: ?ModifyContext@CropUIEffectToCom@ImagingEngine@@W7AGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::CropUIEffectToCom::ModifyContext`adjustor{8}' (struct API::IBufferSource const
   *,unsigned int,struct API::ViewContext *) */

long ImagingEngine::CropUIEffectToCom::ModifyContext_adjustor_8__
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ModifyContext(param_1 + -8,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::CopyParameters`adjustor{8}'
// Address: 100a7100   Size: 10 bytes
// Mangled: ?CopyParameters@CropUIEffectToCom@ImagingEngine@@W7AGJPBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::CropUIEffectToCom::CopyParameters`adjustor{8}' (struct API::IEffect const *) */

long ImagingEngine::CropUIEffectToCom::CopyParameters_adjustor_8__(IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CopyParameters(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::Clone`adjustor{8}'
// Address: 100a7110   Size: 10 bytes
// Mangled: ?Clone@CropUIEffectToCom@ImagingEngine@@W7AGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::CropUIEffectToCom::Clone`adjustor{8}'
   (struct API::IEffect * *) */

long ImagingEngine::CropUIEffectToCom::Clone_adjustor_8__(IEffect **param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::Clone(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetTransformCapabilities`adjustor{4}'
// Address: 100a7170   Size: 10 bytes
// Mangled: ?GetTransformCapabilities@CropUIEffectToCom@ImagingEngine@@W3AGJPAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::CropUIEffectToCom::GetTransformCapabilities`adjustor{4}' (unsigned long *) */

long ImagingEngine::CropUIEffectToCom::GetTransformCapabilities_adjustor_4__(ulong *param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::GetTransformCapabilities(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetTransformCapabilities`adjustor{8}'
// Address: 100a71c0   Size: 10 bytes
// Mangled: ?GetTransformCapabilities@CropUIEffectToCom@ImagingEngine@@W7AGJPAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::CropUIEffectToCom::GetTransformCapabilities`adjustor{8}' (unsigned long *) */

long ImagingEngine::CropUIEffectToCom::GetTransformCapabilities_adjustor_8__(ulong *param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::GetTransformCapabilities(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetUnhandledMouseCursor`adjustor{4}'
// Address: 100a7210   Size: 10 bytes
// Mangled: ?GetUnhandledMouseCursor@CropUIEffectToCom@ImagingEngine@@W3BGJPAPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::CropUIEffectToCom::GetUnhandledMouseCursor`adjustor{4}' (struct HICON__ * *)const
    */

long ImagingEngine::CropUIEffectToCom::GetUnhandledMouseCursor_adjustor_4__(HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::GetUnhandledMouseCursor(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetInputCount`adjustor{4}'
// Address: 100a7250   Size: 10 bytes
// Mangled: ?GetInputCount@CropUIEffectToCom@ImagingEngine@@W3AGJPAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::CropUIEffectToCom::GetInputCount`adjustor{4}' (unsigned int *) */

long ImagingEngine::CropUIEffectToCom::GetInputCount_adjustor_4__(uint *param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::GetInputCount(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::GetInputCount`adjustor{8}'
// Address: 100a7290   Size: 10 bytes
// Mangled: ?GetInputCount@CropUIEffectToCom@ImagingEngine@@W7AGJPAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::CropUIEffectToCom::GetInputCount`adjustor{8}' (unsigned int *) */

long ImagingEngine::CropUIEffectToCom::GetInputCount_adjustor_8__(uint *param_1)

{
  long lVar1;
  
  lVar1 = MouseClickUIEffectCom::GetInputCount(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::CropUIEffectToCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 100a72a0   Size: 8 bytes
// Mangled: ??_ECropUIEffectToCom@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::CropUIEffectToCom::`vector deleting
   destructor'`adjustor{8}' (unsigned int) */

void * __thiscall
ImagingEngine::CropUIEffectToCom::_vector_deleting_destructor__adjustor_8__
          (CropUIEffectToCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((CropUIEffectToCom *)&this[-1].field_0x8,param_1);
  return pvVar1;
}

