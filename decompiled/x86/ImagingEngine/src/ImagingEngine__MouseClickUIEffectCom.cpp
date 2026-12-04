// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MouseClickUIEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetInputCount
// Address: 100a43b0   Size: 15 bytes
// Mangled: ?GetInputCount@MouseClickUIEffectCom@ImagingEngine@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseClickUIEffectCom::GetInputCount(unsigned int
   *) */

long ImagingEngine::MouseClickUIEffectCom::GetInputCount(uint *param_1)

{
  long lVar1;
  uint *in_stack_00000008;
  
  lVar1 = EffectToCom::GetInputCount((EffectToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::Clone
// Address: 100a43d0   Size: 15 bytes
// Mangled: ?Clone@MouseClickUIEffectCom@ImagingEngine@@UAGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseClickUIEffectCom::Clone(struct API::IEffect *
   *) */

long ImagingEngine::MouseClickUIEffectCom::Clone(IEffect **param_1)

{
  long lVar1;
  IEffect **in_stack_00000008;
  
  lVar1 = EffectToCom::Clone((EffectToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetTransformCapabilities
// Address: 100a44b0   Size: 15 bytes
// Mangled: ?GetTransformCapabilities@MouseClickUIEffectCom@ImagingEngine@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::GetTransformCapabilities(unsigned long *) */

long ImagingEngine::MouseClickUIEffectCom::GetTransformCapabilities(ulong *param_1)

{
  long lVar1;
  ulong *in_stack_00000008;
  
  lVar1 = EffectToCom::GetTransformCapabilities((EffectToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SoftwareRender
// Address: 100a44f0   Size: 15 bytes
// Mangled: ?SoftwareRender@MouseClickUIEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseClickUIEffectCom::SoftwareRender(struct
   API::IBufferSource const *,struct API::ViewContext const *,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *,struct
   API::IImageBuffer * *) */

long ImagingEngine::MouseClickUIEffectCom::SoftwareRender
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  IImageBuffer **in_stack_0000001c;
  
  lVar1 = EffectToCom::SoftwareRender
                    ((EffectToCom *)(param_1 + 8),(IBufferSource *)param_2,(ViewContext *)param_3,
                     param_4,(Mode)param_5,(SourceContext *)param_6,in_stack_0000001c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetShader
// Address: 100a4510   Size: 15 bytes
// Mangled: ?SetShader@MouseClickUIEffectCom@ImagingEngine@@UAGJPAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseClickUIEffectCom::SetShader(struct
   API::IShader *) */

long ImagingEngine::MouseClickUIEffectCom::SetShader(IShader *param_1)

{
  long lVar1;
  IShader *in_stack_00000008;
  
  lVar1 = EffectToCom::SetShader((EffectToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::ForwardMessage
// Address: 100a4550   Size: 15 bytes
// Mangled: ?ForwardMessage@MouseClickUIEffectCom@ImagingEngine@@UAGJIIJPBUIUIInfoCollection@API@@PBUtagPOINT@@PAJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseClickUIEffectCom::ForwardMessage(unsigned
   int,unsigned int,long,struct API::IUIInfoCollection const *,struct tagPOINT const *,long *,int *)
    */

long ImagingEngine::MouseClickUIEffectCom::ForwardMessage
               (uint param_1,uint param_2,long param_3,IUIInfoCollection *param_4,tagPOINT *param_5,
               long *param_6,int *param_7)

{
  long lVar1;
  int *in_stack_00000020;
  
  lVar1 = UIEffectToCom::ForwardMessage
                    ((UIEffectToCom *)(param_1 + 4),param_2,param_3,(long)param_4,
                     (IUIInfoCollection *)param_5,(tagPOINT *)param_6,param_7,in_stack_00000020);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetEffectNodeInstanceId
// Address: 100a4570   Size: 15 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseClickUIEffectCom@ImagingEngine@@UAGJPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseClickUIEffectCom::SetEffectNodeInstanceId(void
   const *) */

long ImagingEngine::MouseClickUIEffectCom::SetEffectNodeInstanceId(void *param_1)

{
  long lVar1;
  void *in_stack_00000008;
  
  lVar1 = UIEffectToCom::SetEffectNodeInstanceId
                    ((UIEffectToCom *)((int)param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetEffectNodeInstanceId
// Address: 100a4590   Size: 15 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseClickUIEffectCom@ImagingEngine@@UBGJPAPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseClickUIEffectCom::GetEffectNodeInstanceId(void
   const * *)const  */

long ImagingEngine::MouseClickUIEffectCom::GetEffectNodeInstanceId(void **param_1)

{
  long lVar1;
  void **in_stack_00000008;
  
  lVar1 = UIEffectToCom::GetEffectNodeInstanceId((UIEffectToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetUnhandledMouseCursor
// Address: 100a45d0   Size: 15 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseClickUIEffectCom@ImagingEngine@@UBGJPAPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::GetUnhandledMouseCursor(struct HICON__ * *)const  */

long ImagingEngine::MouseClickUIEffectCom::GetUnhandledMouseCursor(HICON__ **param_1)

{
  long lVar1;
  HICON__ **in_stack_00000008;
  
  lVar1 = UIEffectToCom::GetUnhandledMouseCursor((UIEffectToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetReceiver`adjustor{8}'
// Address: 100a7000   Size: 10 bytes
// Mangled: ?GetReceiver@MouseClickUIEffectCom@ImagingEngine@@W7AGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::GetReceiver`adjustor{8}' (struct API::IEffectEventReceiver
   * *) */

long ImagingEngine::MouseClickUIEffectCom::GetReceiver_adjustor_8__(IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::GetReceiver(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetReceiver`adjustor{8}'
// Address: 100a7010   Size: 10 bytes
// Mangled: ?SetReceiver@MouseClickUIEffectCom@ImagingEngine@@W7AGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::SetReceiver`adjustor{8}' (struct API::IEffectEventReceiver
   *) */

long ImagingEngine::MouseClickUIEffectCom::SetReceiver_adjustor_8__(IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::SetReceiver(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::ForwardMessage`adjustor{4}'
// Address: 100a7030   Size: 10 bytes
// Mangled: ?ForwardMessage@MouseClickUIEffectCom@ImagingEngine@@W3AGJIIJPBUIUIInfoCollection@API@@PBUtagPOINT@@PAJPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::ForwardMessage`adjustor{4}' (unsigned int,unsigned
   int,long,struct API::IUIInfoCollection const *,struct tagPOINT const *,long *,int *) */

long ImagingEngine::MouseClickUIEffectCom::ForwardMessage_adjustor_4__
               (uint param_1,uint param_2,long param_3,IUIInfoCollection *param_4,tagPOINT *param_5,
               long *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = ForwardMessage(param_1 - 4,param_2,param_3,param_4,param_5,param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetShader`adjustor{4}'
// Address: 100a7050   Size: 10 bytes
// Mangled: ?SetShader@MouseClickUIEffectCom@ImagingEngine@@W3AGJPAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::SetShader`adjustor{4}' (struct API::IShader *) */

long ImagingEngine::MouseClickUIEffectCom::SetShader_adjustor_4__(IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetUnhandledMouseCursor`adjustor{4}'
// Address: 100a70b0   Size: 10 bytes
// Mangled: ?SetUnhandledMouseCursor@MouseClickUIEffectCom@ImagingEngine@@W3AGJPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::SetUnhandledMouseCursor`adjustor{4}' (struct HICON__ *) */

long ImagingEngine::MouseClickUIEffectCom::SetUnhandledMouseCursor_adjustor_4__(HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::SetUnhandledMouseCursor(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetShader`adjustor{8}'
// Address: 100a70d0   Size: 10 bytes
// Mangled: ?SetShader@MouseClickUIEffectCom@ImagingEngine@@W7AGJPAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::SetShader`adjustor{8}' (struct API::IShader *) */

long ImagingEngine::MouseClickUIEffectCom::SetShader_adjustor_8__(IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::DoesModifyContext`adjustor{4}'
// Address: 100a7120   Size: 10 bytes
// Mangled: ?DoesModifyContext@MouseClickUIEffectCom@ImagingEngine@@W3AGJIPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::DoesModifyContext`adjustor{4}' (unsigned int,int *) */

long ImagingEngine::MouseClickUIEffectCom::DoesModifyContext_adjustor_4__(uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::DoesModifyContext(param_1 - 4,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetEffectNodeInstanceId`adjustor{4}'
// Address: 100a7160   Size: 10 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseClickUIEffectCom@ImagingEngine@@W3AGJPBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::SetEffectNodeInstanceId`adjustor{4}' (void const *) */

long ImagingEngine::MouseClickUIEffectCom::SetEffectNodeInstanceId_adjustor_4__(void *param_1)

{
  long lVar1;
  
  lVar1 = SetEffectNodeInstanceId((void *)((int)param_1 + -4));
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::DoesModifyContext`adjustor{8}'
// Address: 100a7190   Size: 10 bytes
// Mangled: ?DoesModifyContext@MouseClickUIEffectCom@ImagingEngine@@W7AGJIPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::DoesModifyContext`adjustor{8}' (unsigned int,int *) */

long ImagingEngine::MouseClickUIEffectCom::DoesModifyContext_adjustor_8__(uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::DoesModifyContext(param_1 - 8,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetEffectNodeInstanceId`adjustor{4}'
// Address: 100a71a0   Size: 10 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseClickUIEffectCom@ImagingEngine@@W3BGJPAPBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::GetEffectNodeInstanceId`adjustor{4}' (void const * *)const
    */

long ImagingEngine::MouseClickUIEffectCom::GetEffectNodeInstanceId_adjustor_4__(void **param_1)

{
  long lVar1;
  
  lVar1 = GetEffectNodeInstanceId(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::EndFrame`adjustor{4}'
// Address: 100a71d0   Size: 10 bytes
// Mangled: ?EndFrame@MouseClickUIEffectCom@ImagingEngine@@W3AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::EndFrame`adjustor{4}' (void) */

long ImagingEngine::MouseClickUIEffectCom::EndFrame_adjustor_4__(void)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::EndFrame();
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetBounds`adjustor{4}'
// Address: 100a7220   Size: 10 bytes
// Mangled: ?GetBounds@MouseClickUIEffectCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::GetBounds`adjustor{4}' (struct API::IBufferSource const
   *,enum API::BoundsType,struct API::Quadrilateral *) */

long ImagingEngine::MouseClickUIEffectCom::GetBounds_adjustor_4__
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::GetBounds(param_1 + -4,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::EndFrame`adjustor{8}'
// Address: 100a7240   Size: 10 bytes
// Mangled: ?EndFrame@MouseClickUIEffectCom@ImagingEngine@@W7AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::EndFrame`adjustor{8}' (void) */

long ImagingEngine::MouseClickUIEffectCom::EndFrame_adjustor_8__(void)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::EndFrame();
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetBounds`adjustor{8}'
// Address: 100a7260   Size: 10 bytes
// Mangled: ?GetBounds@MouseClickUIEffectCom@ImagingEngine@@W7AGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::GetBounds`adjustor{8}' (struct API::IBufferSource const
   *,enum API::BoundsType,struct API::Quadrilateral *) */

long ImagingEngine::MouseClickUIEffectCom::GetBounds_adjustor_8__
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::GetBounds(param_1 + -8,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SoftwareRender`adjustor{4}'
// Address: 100a72b0   Size: 10 bytes
// Mangled: ?SoftwareRender@MouseClickUIEffectCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::SoftwareRender`adjustor{4}' (struct API::IBufferSource
   const *,struct API::ViewContext const *,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext *,struct API::IImageBuffer * *) */

long ImagingEngine::MouseClickUIEffectCom::SoftwareRender_adjustor_4__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = SoftwareRender(param_1 + -4,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetReceiver`adjustor{4}'
// Address: 100a72c0   Size: 10 bytes
// Mangled: ?GetReceiver@MouseClickUIEffectCom@ImagingEngine@@W3AGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::GetReceiver`adjustor{4}' (struct API::IEffectEventReceiver
   * *) */

long ImagingEngine::MouseClickUIEffectCom::GetReceiver_adjustor_4__(IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::GetReceiver(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetReceiver`adjustor{4}'
// Address: 100a72d0   Size: 10 bytes
// Mangled: ?SetReceiver@MouseClickUIEffectCom@ImagingEngine@@W3AGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::SetReceiver`adjustor{4}' (struct API::IEffectEventReceiver
   *) */

long ImagingEngine::MouseClickUIEffectCom::SetReceiver_adjustor_4__(IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::SetReceiver(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SoftwareRender`adjustor{8}'
// Address: 100a72e0   Size: 10 bytes
// Mangled: ?SoftwareRender@MouseClickUIEffectCom@ImagingEngine@@W7AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseClickUIEffectCom::SoftwareRender`adjustor{8}' (struct API::IBufferSource
   const *,struct API::ViewContext const *,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext *,struct API::IImageBuffer * *) */

long ImagingEngine::MouseClickUIEffectCom::SoftwareRender_adjustor_8__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = SoftwareRender(param_1 + -8,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::~MouseClickUIEffectCom
// Address: 100e4f30   Size: 92 bytes
// Mangled: ??1MouseClickUIEffectCom@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine::MouseClickUIEffectCom::~MouseClickUIEffectCom(void)
    */

void __thiscall
ImagingEngine::MouseClickUIEffectCom::~MouseClickUIEffectCom(MouseClickUIEffectCom *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IMouseClickUIEffect__;
  *(undefined ***)(this->pad_0x0 + 4) =
       &CropUIEffectToCom::_vftable__for__ImagingEngine__UIEffectToCom__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__API__IEffect__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &EffectToCom::_vftable__for__API__IEffectState__;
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
// ImagingEngine::MouseClickUIEffectCom::`vector_deleting_destructor'
// Address: 100e4fa0   Size: 37 bytes
// Mangled: ??_EMouseClickUIEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::MouseClickUIEffectCom::`vector deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::MouseClickUIEffectCom::_vector_deleting_destructor_
          (MouseClickUIEffectCom *this,uint param_1)

{
  ~MouseClickUIEffectCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x28);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::Advise
// Address: 100e55a0   Size: 358 bytes
// Mangled: ?Advise@MouseClickUIEffectCom@ImagingEngine@@UAGJPAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseClickUIEffectCom::Advise(struct
   API::IMouseClickEventReceiver *) */

long ImagingEngine::MouseClickUIEffectCom::Advise
               (MouseClickUIEffectCom *this,IMouseClickEventReceiver *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  void *pvVar5;
  int iVar6;
  long lVar7;
  uint unaff_EDI;
  uint uVar8;
  uint uVar9;
  undefined1 auStackY_c8 [128];
  Exception aEStack_30 [4];
  undefined4 uStack_2c;
  uint local_20;
  FPUStateSaver local_1c [4];
  int local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c388d;
  local_10 = ExceptionList;
  pvVar5 = (void *)(___security_cookie ^ (uint)(local_1c + 0x18));
  local_14 = auStackY_c8 + 0x88;
  if (param_2 == (IMouseClickEventReceiver *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar2 = *(int *)this[2].pad_0x0;
  iVar6 = AdviseImpl<API::IMouseClickEventReceiver>::FindNotify
                    ((AdviseImpl<API::IMouseClickEventReceiver> *)(iVar2 + 0x8c),param_2);
  if (iVar6 < 0) {
    local_20 = *(uint *)(iVar2 + 0x94);
    uVar3 = *(uint *)(iVar2 + 0x98);
    if ((uVar3 <= local_20) && (uVar1 = local_20 + 1, uVar3 < uVar1)) {
      uVar8 = *(uint *)(iVar2 + 0x9c);
      if (*(int *)(iVar2 + 0x90) == 0) {
        uVar9 = uVar8;
        if (uVar8 <= uVar1) {
          uVar9 = uVar1;
        }
        iVar6 = o_calloc(uVar9,4);
        *(int *)(iVar2 + 0x90) = iVar6;
        if (iVar6 == 0) {
LAB_100e56fb:
          ATL::BaseAtlThrow(-0x7ff8fff2);
          local_18 = uStack_2c;
          Base::Exception::~Exception(aEStack_30);
          return 0x100e5727;
        }
      }
      else {
        if (uVar8 == 0) {
          uVar8 = uVar3 >> 1;
          if (uVar3 >> 1 < uVar1 - uVar3) {
            uVar8 = uVar1 - uVar3;
          }
        }
        uVar9 = uVar8 + uVar3;
        if (uVar8 + uVar3 <= uVar1) {
          uVar9 = uVar1;
        }
        local_18 = o_calloc(uVar9,4);
        if (local_18 == 0) goto LAB_100e56fb;
        ATL::Checked::memmove_s
                  (*(void **)(iVar2 + 0x90),*(int *)(iVar2 + 0x94) * 4,pvVar5,unaff_EDI);
        o_free(*(undefined4 *)(iVar2 + 0x90));
        *(int *)(iVar2 + 0x90) = local_18;
      }
      *(uint *)(iVar2 + 0x98) = uVar9;
    }
    *(IMouseClickEventReceiver **)(*(int *)(iVar2 + 0x90) + local_20 * 4) = param_2;
    bVar4 = true;
    *(int *)(iVar2 + 0x94) = *(int *)(iVar2 + 0x94) + 1;
  }
  else {
    bVar4 = false;
  }
  FPUStateSaver::~FPUStateSaver(local_1c);
  lVar7 = -0x79eafff9;
  if (bVar4) {
    lVar7 = 0;
  }
  ExceptionList = local_10;
  return lVar7;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::Unadvise
// Address: 100e5750   Size: 235 bytes
// Mangled: ?Unadvise@MouseClickUIEffectCom@ImagingEngine@@UAGJPAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseClickUIEffectCom::Unadvise(struct
   API::IMouseClickEventReceiver *) */

long ImagingEngine::MouseClickUIEffectCom::Unadvise
               (MouseClickUIEffectCom *this,IMouseClickEventReceiver *param_2)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  long lVar4;
  uint extraout_ECX;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c38bd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (IMouseClickEventReceiver *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)this[2].pad_0x0;
  uVar3 = AdviseImpl<API::IMouseClickEventReceiver>::FindNotify
                    ((AdviseImpl<API::IMouseClickEventReceiver> *)(iVar1 + 0x8c),param_2);
  if ((int)uVar3 < 0) {
    bVar2 = false;
  }
  else {
    if (((AdviseImpl<API::IMouseClickEventReceiver> *)(iVar1 + 0x8c))->pad_0x0[0] == '\0') {
      ATL::CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>::
      RemoveAt((CAtlArray<API::IEffectEventReceiver*,ATL::CElementTraits<API::IEffectEventReceiver*>_>
                *)(iVar1 + 0x90),uVar3,uVar3);
    }
    else {
      if (*(uint *)(iVar1 + 0x94) <= uVar3) {
        ATL::BaseAtlThrow(-0x7ff8ffa9);
        uVar3 = extraout_ECX;
      }
      *(undefined4 *)(*(int *)(iVar1 + 0x90) + uVar3 * 4) = 0;
      *(undefined1 *)(iVar1 + 0x8d) = 1;
    }
    bVar2 = true;
  }
  FPUStateSaver::~FPUStateSaver(local_18);
  lVar4 = -0x79eafff8;
  if (bVar2) {
    lVar4 = 0;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetMouseCursor
// Address: 100e5890   Size: 61 bytes
// Mangled: ?SetMouseCursor@MouseClickUIEffectCom@ImagingEngine@@UAGJPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseClickUIEffectCom::SetMouseCursor(struct
   HICON__ *) */

long ImagingEngine::MouseClickUIEffectCom::SetMouseCursor
               (MouseClickUIEffectCom *this,HICON__ *param_2)

{
  FPUStateSaver local_8 [4];
  
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *(HICON__ **)(*(int *)this[2].pad_0x0 + 0x78) = param_2;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetMouseCursor
// Address: 100e58e0   Size: 81 bytes
// Mangled: ?GetMouseCursor@MouseClickUIEffectCom@ImagingEngine@@UBGJPAPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseClickUIEffectCom::GetMouseCursor(struct
   HICON__ * *)const  */

long ImagingEngine::MouseClickUIEffectCom::GetMouseCursor
               (MouseClickUIEffectCom *this,HICON__ **param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (HICON__ **)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(HICON__ **)(*(int *)this[2].pad_0x0 + 0x78);
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 100e5e80   Size: 8 bytes
// Mangled: ??_EMouseClickUIEffectCom@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::MouseClickUIEffectCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) */

void * __thiscall
ImagingEngine::MouseClickUIEffectCom::_vector_deleting_destructor__adjustor_8__
          (MouseClickUIEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((MouseClickUIEffectCom *)&this[-1].field_0x8,param_1);
  return pvVar1;
}

