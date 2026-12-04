// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MouseClickUIEffectCom
#include "../compat.h"

// ==========================================================================
// MouseClickUIEffectCom__GetInputCount
// Address: 100a43b0   Size: 15 bytes
// Mangled: ?GetInputCount@MouseClickUIEffectCom@ImagingEngine@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseClickUIEffectCom_GetInputCount(unsigned int
   *) */

long ImagingEngine_MouseClickUIEffectCom_GetInputCount(uint *param_1)

{
  long lVar1;
  uint *in_stack_00000008;
  
  lVar1 = EffectToCom__GetInputCount((EffectToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// MouseClickUIEffectCom__Clone
// Address: 100a43d0   Size: 15 bytes
// Mangled: ?Clone@MouseClickUIEffectCom@ImagingEngine@@UAGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseClickUIEffectCom_Clone(struct IEffect *
   *) */

long ImagingEngine_MouseClickUIEffectCom_Clone(IEffect **param_1)

{
  long lVar1;
  IEffect **in_stack_00000008;
  
  lVar1 = EffectToCom__Clone((EffectToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// MouseClickUIEffectCom__GetTransformCapabilities
// Address: 100a44b0   Size: 15 bytes
// Mangled: ?GetTransformCapabilities@MouseClickUIEffectCom@ImagingEngine@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_GetTransformCapabilities(unsigned long *) */

long ImagingEngine_MouseClickUIEffectCom_GetTransformCapabilities(ulong *param_1)

{
  long lVar1;
  ulong *in_stack_00000008;
  
  lVar1 = EffectToCom__GetTransformCapabilities((EffectToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// SoftwareRender
// Address: 100a44f0   Size: 15 bytes
// Mangled: ?SoftwareRender@MouseClickUIEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseClickUIEffectCom_SoftwareRender(struct
   IBufferSource const *,struct ViewContext const *,enum
   PixelFormat,enum Mode,struct SourceContext *,struct
   IImageBuffer * *) */

long ImagingEngine_MouseClickUIEffectCom_SoftwareRender
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  IImageBuffer **in_stack_0000001c;
  
  lVar1 = EffectToCom__SoftwareRender
                    ((EffectToCom *)(param_1 + 8),(IBufferSource *)param_2,(ViewContext *)param_3,
                     param_4,(Mode)(intptr_t)param_5,(SourceContext *)param_6,in_stack_0000001c);
  return lVar1;
}

// ==========================================================================
// SetShader
// Address: 100a4510   Size: 15 bytes
// Mangled: ?SetShader@MouseClickUIEffectCom@ImagingEngine@@UAGJPAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseClickUIEffectCom_SetShader(struct
   IShader *) */

long ImagingEngine_MouseClickUIEffectCom_SetShader(IShader *param_1)

{
  long lVar1;
  IShader *in_stack_00000008;
  
  lVar1 = EffectToCom__SetShader((EffectToCom *)(param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ForwardMessage
// Address: 100a4550   Size: 15 bytes
// Mangled: ?ForwardMessage@MouseClickUIEffectCom@ImagingEngine@@UAGJIIJPBUIUIInfoCollection@API@@PBUtagPOINT@@PAJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseClickUIEffectCom_ForwardMessage(unsigned
   int,unsigned int,long,struct IUIInfoCollection const *,struct tagPOINT const *,long *,int *)
    */

long ImagingEngine_MouseClickUIEffectCom_ForwardMessage
               (uint param_1,uint param_2,long param_3,IUIInfoCollection *param_4,tagPOINT *param_5,
               long *param_6,int *param_7)

{
  long lVar1;
  int *in_stack_00000020;
  
  lVar1 = UIEffectToCom__ForwardMessage
                    ((UIEffectToCom *)(param_1 + 4),param_2,param_3,(long)param_4,
                     (IUIInfoCollection *)param_5,(tagPOINT *)param_6,param_7,in_stack_00000020);
  return lVar1;
}

// ==========================================================================
// SetEffectNodeInstanceId
// Address: 100a4570   Size: 15 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseClickUIEffectCom@ImagingEngine@@UAGJPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseClickUIEffectCom_SetEffectNodeInstanceId(void
   const *) */

long ImagingEngine_MouseClickUIEffectCom_SetEffectNodeInstanceId(void *param_1)

{
  long lVar1;
  void *in_stack_00000008;
  
  lVar1 = UIEffectToCom__SetEffectNodeInstanceId
                    ((UIEffectToCom *)((int)param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetEffectNodeInstanceId
// Address: 100a4590   Size: 15 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseClickUIEffectCom@ImagingEngine@@UBGJPAPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseClickUIEffectCom_GetEffectNodeInstanceId(void
   const * *)const  */

long ImagingEngine_MouseClickUIEffectCom_GetEffectNodeInstanceId(void **param_1)

{
  long lVar1;
  void **in_stack_00000008;
  
  lVar1 = UIEffectToCom__GetEffectNodeInstanceId((UIEffectToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// MouseClickUIEffectCom__GetUnhandledMouseCursor
// Address: 100a45d0   Size: 15 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseClickUIEffectCom@ImagingEngine@@UBGJPAPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_GetUnhandledMouseCursor(struct HICON__ * *)const  */

long ImagingEngine_MouseClickUIEffectCom_GetUnhandledMouseCursor(HICON__ **param_1)

{
  long lVar1;
  HICON__ **in_stack_00000008;
  
  lVar1 = UIEffectToCom__GetUnhandledMouseCursor((UIEffectToCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GetReceiverGhidraQ_adjustor_8
// Address: 100a7000   Size: 10 bytes
// Mangled: ?GetReceiver@MouseClickUIEffectCom@ImagingEngine@@W7AGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_GetReceiver_adjustor_8 (struct IEffectEventReceiver
   * *) */

long ImagingEngine__MouseClickUIEffectCom__GetReceiver_adjustor_8__(IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__GetReceiver(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SetReceiverGhidraQ_adjustor_8
// Address: 100a7010   Size: 10 bytes
// Mangled: ?SetReceiver@MouseClickUIEffectCom@ImagingEngine@@W7AGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_SetReceiver_adjustor_8 (struct IEffectEventReceiver
   *) */

long ImagingEngine__MouseClickUIEffectCom__SetReceiver_adjustor_8__(IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__SetReceiver(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__ForwardMessageGhidraQ_adjustor_4
// Address: 100a7030   Size: 10 bytes
// Mangled: ?ForwardMessage@MouseClickUIEffectCom@ImagingEngine@@W3AGJIIJPBUIUIInfoCollection@API@@PBUtagPOINT@@PAJPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_ForwardMessage_adjustor_4 (unsigned int,unsigned
   int,long,struct IUIInfoCollection const *,struct tagPOINT const *,long *,int *) */

long ImagingEngine__MouseClickUIEffectCom__ForwardMessage_adjustor_4__
               (uint param_1,uint param_2,long param_3,IUIInfoCollection *param_4,tagPOINT *param_5,
               long *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = ForwardMessage(param_1 - 4,param_2,param_3,param_4,param_5,param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SetShaderGhidraQ_adjustor_4
// Address: 100a7050   Size: 10 bytes
// Mangled: ?SetShader@MouseClickUIEffectCom@ImagingEngine@@W3AGJPAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_SetShader_adjustor_4 (struct IShader *) */

long ImagingEngine__MouseClickUIEffectCom__SetShader_adjustor_4__(IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SetUnhandledMouseCursorGhidraQ_adjustor_4
// Address: 100a70b0   Size: 10 bytes
// Mangled: ?SetUnhandledMouseCursor@MouseClickUIEffectCom@ImagingEngine@@W3AGJPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_SetUnhandledMouseCursor_adjustor_4 (struct HICON__ *) */

long ImagingEngine__MouseClickUIEffectCom__SetUnhandledMouseCursor_adjustor_4__(HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__SetUnhandledMouseCursor(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SetShaderGhidraQ_adjustor_8
// Address: 100a70d0   Size: 10 bytes
// Mangled: ?SetShader@MouseClickUIEffectCom@ImagingEngine@@W7AGJPAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_SetShader_adjustor_8 (struct IShader *) */

long ImagingEngine__MouseClickUIEffectCom__SetShader_adjustor_8__(IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__DoesModifyContextGhidraQ_adjustor_4
// Address: 100a7120   Size: 10 bytes
// Mangled: ?DoesModifyContext@MouseClickUIEffectCom@ImagingEngine@@W3AGJIPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_DoesModifyContext_adjustor_4 (unsigned int,int *) */

long ImagingEngine__MouseClickUIEffectCom__DoesModifyContext_adjustor_4__(uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__DoesModifyContext(param_1 - 4,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SetEffectNodeInstanceIdGhidraQ_adjustor_4
// Address: 100a7160   Size: 10 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseClickUIEffectCom@ImagingEngine@@W3AGJPBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_SetEffectNodeInstanceId_adjustor_4 (void const *) */

long ImagingEngine__MouseClickUIEffectCom__SetEffectNodeInstanceId_adjustor_4__(void *param_1)

{
  long lVar1;
  
  lVar1 = SetEffectNodeInstanceId((void *)((int)param_1 + -4));
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__DoesModifyContextGhidraQ_adjustor_8
// Address: 100a7190   Size: 10 bytes
// Mangled: ?DoesModifyContext@MouseClickUIEffectCom@ImagingEngine@@W7AGJIPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_DoesModifyContext_adjustor_8 (unsigned int,int *) */

long ImagingEngine__MouseClickUIEffectCom__DoesModifyContext_adjustor_8__(uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__DoesModifyContext(param_1 - 8,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GetEffectNodeInstanceIdGhidraQ_adjustor_4
// Address: 100a71a0   Size: 10 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseClickUIEffectCom@ImagingEngine@@W3BGJPAPBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_GetEffectNodeInstanceId_adjustor_4 (void const * *)const
    */

long ImagingEngine__MouseClickUIEffectCom__GetEffectNodeInstanceId_adjustor_4__(void **param_1)

{
  long lVar1;
  
  lVar1 = GetEffectNodeInstanceId(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__EndFrameGhidraQ_adjustor_4
// Address: 100a71d0   Size: 10 bytes
// Mangled: ?EndFrame@MouseClickUIEffectCom@ImagingEngine@@W3AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_EndFrame_adjustor_4 (void) */

long ImagingEngine__MouseClickUIEffectCom__EndFrame_adjustor_4__(void)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__EndFrame();
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GetBoundsGhidraQ_adjustor_4
// Address: 100a7220   Size: 10 bytes
// Mangled: ?GetBounds@MouseClickUIEffectCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_GetBounds_adjustor_4 (struct IBufferSource const
   *,enum BoundsType,struct Quadrilateral *) */

long ImagingEngine__MouseClickUIEffectCom__GetBounds_adjustor_4__
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__GetBounds(param_1 + -4,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__EndFrameGhidraQ_adjustor_8
// Address: 100a7240   Size: 10 bytes
// Mangled: ?EndFrame@MouseClickUIEffectCom@ImagingEngine@@W7AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_EndFrame_adjustor_8 (void) */

long ImagingEngine__MouseClickUIEffectCom__EndFrame_adjustor_8__(void)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__EndFrame();
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GetBoundsGhidraQ_adjustor_8
// Address: 100a7260   Size: 10 bytes
// Mangled: ?GetBounds@MouseClickUIEffectCom@ImagingEngine@@W7AGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_GetBounds_adjustor_8 (struct IBufferSource const
   *,enum BoundsType,struct Quadrilateral *) */

long ImagingEngine__MouseClickUIEffectCom__GetBounds_adjustor_8__
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__GetBounds(param_1 + -8,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SoftwareRenderGhidraQ_adjustor_4
// Address: 100a72b0   Size: 10 bytes
// Mangled: ?SoftwareRender@MouseClickUIEffectCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_SoftwareRender_adjustor_4 (struct IBufferSource
   const *,struct ViewContext const *,enum PixelFormat,enum
   Mode,struct SourceContext *,struct IImageBuffer * *) */

long ImagingEngine__MouseClickUIEffectCom__SoftwareRender_adjustor_4__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = SoftwareRender(param_1 + -4,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GetReceiverGhidraQ_adjustor_4
// Address: 100a72c0   Size: 10 bytes
// Mangled: ?GetReceiver@MouseClickUIEffectCom@ImagingEngine@@W3AGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_GetReceiver_adjustor_4 (struct IEffectEventReceiver
   * *) */

long ImagingEngine__MouseClickUIEffectCom__GetReceiver_adjustor_4__(IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__GetReceiver(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SetReceiverGhidraQ_adjustor_4
// Address: 100a72d0   Size: 10 bytes
// Mangled: ?SetReceiver@MouseClickUIEffectCom@ImagingEngine@@W3AGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_SetReceiver_adjustor_4 (struct IEffectEventReceiver
   *) */

long ImagingEngine__MouseClickUIEffectCom__SetReceiver_adjustor_4__(IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__SetReceiver(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SoftwareRenderGhidraQ_adjustor_8
// Address: 100a72e0   Size: 10 bytes
// Mangled: ?SoftwareRender@MouseClickUIEffectCom@ImagingEngine@@W7AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseClickUIEffectCom_SoftwareRender_adjustor_8 (struct IBufferSource
   const *,struct ViewContext const *,enum PixelFormat,enum
   Mode,struct SourceContext *,struct IImageBuffer * *) */

long ImagingEngine__MouseClickUIEffectCom__SoftwareRender_adjustor_8__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = SoftwareRender(param_1 + -8,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// MouseClickUIEffectCom__dtor_MouseClickUIEffectCom
// Address: 100e4f30   Size: 92 bytes
// Mangled: ??1MouseClickUIEffectCom@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__MouseClickUIEffectCom__dtor_MouseClickUIEffectCom(void)
    */

void ImagingEngine__MouseClickUIEffectCom__dtor_MouseClickUIEffectCom(MouseClickUIEffectCom *self)

{
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_API__IMouseClickUIEffect__;
  *(undefined ***)(self->pad_0x0 + 4) =
       &CropUIEffectToCom__GhidraVftable_vftable_for_ImagingEngine__UIEffectToCom__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self[2].pad_0x0 + 4));
  *(undefined ***)(self->pad_0x0 + 4) = &UIEffectToCom___vftable_;
  *(undefined ***)&self->field_0x8 = &UIEffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)((int)&self[1].field_0x8 + 4));
  *(undefined ***)&self->field_0x8 = &EffectToCom__GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)(self[1].pad_0x0 + 4));
  return;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GhidraQ_vector_deleting_destructor
// Address: 100e4fa0   Size: 37 bytes
// Mangled: ??_EMouseClickUIEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__MouseClickUIEffectCom__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__MouseClickUIEffectCom___vector_deleting_destructor_
          (MouseClickUIEffectCom *self,uint param_1)

{
  dtor_MouseClickUIEffectCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x28);
  }
  return self;
}

// ==========================================================================
// MouseClickUIEffectCom__Advise
// Address: 100e55a0   Size: 358 bytes
// Mangled: ?Advise@MouseClickUIEffectCom@ImagingEngine@@UAGJPAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseClickUIEffectCom_Advise(struct
   IMouseClickEventReceiver *) */

long ImagingEngine_MouseClickUIEffectCom_Advise
               (MouseClickUIEffectCom *self,IMouseClickEventReceiver *param_2)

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
  FPUStateSaver_SaveState(local_1c);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar2 = *(int *)self[2].pad_0x0;
  iVar6 = AdviseImpl_API_IMouseClickEventReceiver__FindNotify
                    ((AdviseImpl_API_IMouseClickEventReceiver *)(iVar2 + 0x8c),param_2);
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
          ATL__BaseAtlThrow(-0x7ff8fff2);
          local_18 = uStack_2c;
          Base__Exception__dtor_Exception(aEStack_30);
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
        ATL_Checked_memmove_s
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
  FPUStateSaver__dtor_FPUStateSaver(local_1c);
  lVar7 = -0x79eafff9;
  if (bVar4) {
    lVar7 = 0;
  }
  ExceptionList = local_10;
  return lVar7;
}

// ==========================================================================
// MouseClickUIEffectCom__Unadvise
// Address: 100e5750   Size: 235 bytes
// Mangled: ?Unadvise@MouseClickUIEffectCom@ImagingEngine@@UAGJPAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseClickUIEffectCom_Unadvise(struct
   IMouseClickEventReceiver *) */

long ImagingEngine_MouseClickUIEffectCom_Unadvise
               (MouseClickUIEffectCom *self,IMouseClickEventReceiver *param_2)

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
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)self[2].pad_0x0;
  uVar3 = AdviseImpl_API_IMouseClickEventReceiver__FindNotify
                    ((AdviseImpl_API_IMouseClickEventReceiver *)(iVar1 + 0x8c),param_2);
  if ((int)uVar3 < 0) {
    bVar2 = false;
  }
  else {
    if (((AdviseImpl_API_IMouseClickEventReceiver *)(iVar1 + 0x8c))->pad_0x0[0] == '\0') {
      ATL__CAtlArray_API_IEffectEventReceiver_ATL_CElementTraits_API_IEffectEventReceiver__RemoveAt((CAtlArray_API_IEffectEventReceiver_ATL_CElementTraits_API_IEffectEventReceiver *)(iVar1 + 0x90),uVar3,uVar3);
    }
    else {
      if (*(uint *)(iVar1 + 0x94) <= uVar3) {
        ATL__BaseAtlThrow(-0x7ff8ffa9);
        uVar3 = extraout_ECX;
      }
      *(undefined4 *)(*(int *)(iVar1 + 0x90) + uVar3 * 4) = 0;
      *(undefined1 *)(iVar1 + 0x8d) = 1;
    }
    bVar2 = true;
  }
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  lVar4 = -0x79eafff8;
  if (bVar2) {
    lVar4 = 0;
  }
  ExceptionList = local_10;
  return lVar4;
}

// ==========================================================================
// MouseClickUIEffectCom__SetMouseCursor
// Address: 100e5890   Size: 61 bytes
// Mangled: ?SetMouseCursor@MouseClickUIEffectCom@ImagingEngine@@UAGJPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseClickUIEffectCom_SetMouseCursor(struct
   HICON__ *) */

long ImagingEngine_MouseClickUIEffectCom_SetMouseCursor
               (MouseClickUIEffectCom *self,HICON__ *param_2)

{
  FPUStateSaver local_8 [4];
  
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *(HICON__ **)(*(int *)self[2].pad_0x0 + 0x78) = param_2;
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// MouseClickUIEffectCom__GetMouseCursor
// Address: 100e58e0   Size: 81 bytes
// Mangled: ?GetMouseCursor@MouseClickUIEffectCom@ImagingEngine@@UBGJPAPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseClickUIEffectCom_GetMouseCursor(struct
   HICON__ * *)const  */

long ImagingEngine_MouseClickUIEffectCom_GetMouseCursor
               (MouseClickUIEffectCom *self,HICON__ **param_2)

{
  FPUStateSaver local_8 [4];
  
  if (param_2 == (HICON__ **)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  *param_2 = *(HICON__ **)(*(int *)self[2].pad_0x0 + 0x78);
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_8
// Address: 100e5e80   Size: 8 bytes
// Mangled: ??_EMouseClickUIEffectCom@ImagingEngine@@O7AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__MouseClickUIEffectCom__GhidraQ_vector____deleting_destructorGhidraQ_adjustor_8 (unsigned int) */

void * __thiscall
ImagingEngine__MouseClickUIEffectCom___vector_deleting_destructor__adjustor_8__
          (MouseClickUIEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _vector_deleting_destructor_((MouseClickUIEffectCom *)&self[-1].field_0x8,param_1);
  return pvVar1;
}

