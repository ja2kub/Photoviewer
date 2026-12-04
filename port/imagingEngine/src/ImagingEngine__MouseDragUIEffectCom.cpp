// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: MouseDragUIEffectCom
#include "../compat.h"

// ==========================================================================
// GetInputCount
// Address: 100e60d0   Size: 15 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_GetInputCount(unsigned int *)
    */

long ImagingEngine_MouseDragUIEffectCom_GetInputCount(uint *param_1)

{
  long lVar1;
  uint *in_stack_00000008;
  
  lVar1 = EffectToCom__GetInputCount((EffectToCom *)(param_1 + 3),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// Clone
// Address: 100e60f0   Size: 15 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@UAGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_Clone(struct IEffect *
   *) */

long ImagingEngine_MouseDragUIEffectCom_Clone(IEffect **param_1)

{
  long lVar1;
  IEffect **in_stack_00000008;
  
  lVar1 = EffectToCom__Clone((EffectToCom *)(param_1 + 3),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// CopyParameters
// Address: 100e6110   Size: 15 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@UAGJPBUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_CopyParameters(struct
   IEffect const *) */

long ImagingEngine_MouseDragUIEffectCom_CopyParameters(IEffect *param_1)

{
  long lVar1;
  IEffect *in_stack_00000008;
  
  lVar1 = EffectToCom__CopyParameters((EffectToCom *)(param_1 + 0xc),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetBounds
// Address: 100e6130   Size: 15 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_GetBounds(struct
   IBufferSource const *,enum BoundsType,struct Quadrilateral *) */

long ImagingEngine_MouseDragUIEffectCom_GetBounds
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  Quadrilateral *in_stack_00000010;
  
  lVar1 = EffectToCom__GetBounds
                    ((EffectToCom *)(param_1 + 0xc),(IBufferSource *)param_2,(BoundsType)(intptr_t)param_3,
                     in_stack_00000010);
  return lVar1;
}

// ==========================================================================
// SetReceiver
// Address: 100e6150   Size: 15 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@UAGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_SetReceiver(struct
   IEffectEventReceiver *) */

long ImagingEngine_MouseDragUIEffectCom_SetReceiver(IEffectEventReceiver *param_1)

{
  long lVar1;
  IEffectEventReceiver *in_stack_00000008;
  
  lVar1 = EffectToCom__SetReceiver((EffectToCom *)(param_1 + 0xc),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetReceiver
// Address: 100e6170   Size: 15 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@UAGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_GetReceiver(struct
   IEffectEventReceiver * *) */

long ImagingEngine_MouseDragUIEffectCom_GetReceiver(IEffectEventReceiver **param_1)

{
  long lVar1;
  IEffectEventReceiver **in_stack_00000008;
  
  lVar1 = EffectToCom__GetReceiver((EffectToCom *)(param_1 + 3),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// DoesModifyContext
// Address: 100e6190   Size: 15 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@UAGJIPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_DoesModifyContext(unsigned
   int,int *) */

long ImagingEngine_MouseDragUIEffectCom_DoesModifyContext(uint param_1,int *param_2)

{
  long lVar1;
  int *in_stack_0000000c;
  
  lVar1 = EffectToCom__DoesModifyContext
                    ((EffectToCom *)(param_1 + 0xc),(uint)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ModifyContext
// Address: 100e61b0   Size: 15 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_ModifyContext(struct
   IBufferSource const *,unsigned int,struct ViewContext *) */

long ImagingEngine_MouseDragUIEffectCom_ModifyContext
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  ViewContext *in_stack_00000010;
  
  lVar1 = EffectToCom__ModifyContext
                    ((EffectToCom *)(param_1 + 0xc),(IBufferSource *)param_2,(uint)param_3,
                     in_stack_00000010);
  return lVar1;
}

// ==========================================================================
// GetTransformCapabilities
// Address: 100e61d0   Size: 15 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetTransformCapabilities(unsigned long *) */

long ImagingEngine_MouseDragUIEffectCom_GetTransformCapabilities(ulong *param_1)

{
  long lVar1;
  ulong *in_stack_00000008;
  
  lVar1 = EffectToCom__GetTransformCapabilities((EffectToCom *)(param_1 + 3),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// HardwareRender
// Address: 100e61f0   Size: 15 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_HardwareRender(struct
   IBufferSource const *,struct ViewContext const *,enum
   PixelFormat,enum Mode,struct SourceContext *,struct
   IImageBuffer * *) */

long ImagingEngine_MouseDragUIEffectCom_HardwareRender
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  IImageBuffer **in_stack_0000001c;
  
  lVar1 = EffectToCom__HardwareRender
                    ((EffectToCom *)(param_1 + 0xc),(IBufferSource *)param_2,(ViewContext *)param_3,
                     param_4,(Mode)(intptr_t)param_5,(SourceContext *)param_6,in_stack_0000001c);
  return lVar1;
}

// ==========================================================================
// SoftwareRender
// Address: 100e6210   Size: 15 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_SoftwareRender(struct
   IBufferSource const *,struct ViewContext const *,enum
   PixelFormat,enum Mode,struct SourceContext *,struct
   IImageBuffer * *) */

long ImagingEngine_MouseDragUIEffectCom_SoftwareRender
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  IImageBuffer **in_stack_0000001c;
  
  lVar1 = EffectToCom__SoftwareRender
                    ((EffectToCom *)(param_1 + 0xc),(IBufferSource *)param_2,(ViewContext *)param_3,
                     param_4,(Mode)(intptr_t)param_5,(SourceContext *)param_6,in_stack_0000001c);
  return lVar1;
}

// ==========================================================================
// SetShader
// Address: 100e6230   Size: 15 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@UAGJPAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_SetShader(struct IShader
   *) */

long ImagingEngine_MouseDragUIEffectCom_SetShader(IShader *param_1)

{
  long lVar1;
  IShader *in_stack_00000008;
  
  lVar1 = EffectToCom__SetShader((EffectToCom *)(param_1 + 0xc),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// EndFrame
// Address: 100e6250   Size: 20 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_EndFrame(void) */

long ImagingEngine_MouseDragUIEffectCom_EndFrame(void)

{
  long lVar1;
  int in_stack_00000004;
  
  lVar1 = EffectToCom__EndFrame((EffectToCom *)(in_stack_00000004 + 0xc));
  return lVar1;
}

// ==========================================================================
// ForwardMessage
// Address: 100e6270   Size: 15 bytes
// Mangled: ?ForwardMessage@MouseDragUIEffectCom@ImagingEngine@@UAGJIIJPBUIUIInfoCollection@API@@PBUtagPOINT@@PAJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_ForwardMessage(unsigned
   int,unsigned int,long,struct IUIInfoCollection const *,struct tagPOINT const *,long *,int *)
    */

long ImagingEngine_MouseDragUIEffectCom_ForwardMessage
               (uint param_1,uint param_2,long param_3,IUIInfoCollection *param_4,tagPOINT *param_5,
               long *param_6,int *param_7)

{
  long lVar1;
  int *in_stack_00000020;
  
  lVar1 = UIEffectToCom__ForwardMessage
                    ((UIEffectToCom *)(param_1 + 8),param_2,param_3,(long)param_4,
                     (IUIInfoCollection *)param_5,(tagPOINT *)param_6,param_7,in_stack_00000020);
  return lVar1;
}

// ==========================================================================
// SetEffectNodeInstanceId
// Address: 100e6290   Size: 15 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@UAGJPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_SetEffectNodeInstanceId(void
   const *) */

long ImagingEngine_MouseDragUIEffectCom_SetEffectNodeInstanceId(void *param_1)

{
  long lVar1;
  void *in_stack_00000008;
  
  lVar1 = UIEffectToCom__SetEffectNodeInstanceId
                    ((UIEffectToCom *)((int)param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetEffectNodeInstanceId
// Address: 100e62b0   Size: 15 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@UBGJPAPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_GetEffectNodeInstanceId(void
   const * *)const  */

long ImagingEngine_MouseDragUIEffectCom_GetEffectNodeInstanceId(void **param_1)

{
  long lVar1;
  void **in_stack_00000008;
  
  lVar1 = UIEffectToCom__GetEffectNodeInstanceId((UIEffectToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// SetUnhandledMouseCursor
// Address: 100e62d0   Size: 15 bytes
// Mangled: ?SetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UAGJPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SetUnhandledMouseCursor(struct HICON__ *) */

long ImagingEngine_MouseDragUIEffectCom_SetUnhandledMouseCursor(HICON__ *param_1)

{
  long lVar1;
  HICON__ *in_stack_00000008;
  
  lVar1 = UIEffectToCom__SetUnhandledMouseCursor((UIEffectToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetUnhandledMouseCursor
// Address: 100e62f0   Size: 15 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UBGJPAPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetUnhandledMouseCursor(struct HICON__ * *)const  */

long ImagingEngine_MouseDragUIEffectCom_GetUnhandledMouseCursor(HICON__ **param_1)

{
  long lVar1;
  HICON__ **in_stack_00000008;
  
  lVar1 = UIEffectToCom__GetUnhandledMouseCursor((UIEffectToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// Advise
// Address: 100e6310   Size: 15 bytes
// Mangled: ?Advise@MouseDragUIEffectCom@ImagingEngine@@UAGJPAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_Advise(struct
   IMouseClickEventReceiver *) */

long ImagingEngine_MouseDragUIEffectCom_Advise(IMouseClickEventReceiver *param_1)

{
  long lVar1;
  IMouseClickEventReceiver *in_stack_00000008;
  
  lVar1 = MouseClickUIEffectCom__Advise((MouseClickUIEffectCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// Unadvise
// Address: 100e6330   Size: 15 bytes
// Mangled: ?Unadvise@MouseDragUIEffectCom@ImagingEngine@@UAGJPAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_Unadvise(struct
   IMouseClickEventReceiver *) */

long ImagingEngine_MouseDragUIEffectCom_Unadvise(IMouseClickEventReceiver *param_1)

{
  long lVar1;
  IMouseClickEventReceiver *in_stack_00000008;
  
  lVar1 = MouseClickUIEffectCom__Unadvise((MouseClickUIEffectCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// SetMouseCursor
// Address: 100e6350   Size: 15 bytes
// Mangled: ?SetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UAGJPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_SetMouseCursor(struct HICON__
   *) */

long ImagingEngine_MouseDragUIEffectCom_SetMouseCursor(HICON__ *param_1)

{
  long lVar1;
  HICON__ *in_stack_00000008;
  
  lVar1 = MouseClickUIEffectCom__SetMouseCursor
                    ((MouseClickUIEffectCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// GetMouseCursor
// Address: 100e6370   Size: 15 bytes
// Mangled: ?GetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UBGJPAPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_GetMouseCursor(struct HICON__
   * *)const  */

long ImagingEngine_MouseDragUIEffectCom_GetMouseCursor(HICON__ **param_1)

{
  long lVar1;
  HICON__ **in_stack_00000008;
  
  lVar1 = MouseClickUIEffectCom__GetMouseCursor
                    ((MouseClickUIEffectCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GhidraQ_scalar_deleting_destructor
// Address: 100e6390   Size: 84 bytes
// Mangled: ??_GMouseDragUIEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine__MouseDragUIEffectCom__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__MouseDragUIEffectCom___scalar_deleting_destructor_
          (MouseDragUIEffectCom *self,uint param_1)

{
  self->vftable = (MouseDragUIEffectCom_vtbl *)&_vftable_;
  *(undefined ***)&self->field_0x4 = &GhidraVftable_vftable_for_API__IMouseClickUIEffect__;
  *(undefined ***)&self->field_0x8 = &GhidraVftable_vftable_for_ImagingEngine__UIEffectToCom__;
  *(undefined ***)((int)&self->field_0x8 + 4) = &GhidraVftable_vftable_for_API__IEffect__;
  *(undefined ***)&self->field_0x10 = &EffectToCom__GhidraVftable_vftable_for_API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  MouseClickUIEffectCom__dtor_MouseClickUIEffectCom((MouseClickUIEffectCom *)&self->field_0x4);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x34);
  }
  return self;
}

// ==========================================================================
// SetRect
// Address: 100e6820   Size: 249 bytes
// Mangled: ?SetRect@MouseDragUIEffectCom@ImagingEngine@@UAGJPBURectF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_SetRect(struct RectF
   const *) */

long ImagingEngine_MouseDragUIEffectCom_SetRect(MouseDragUIEffectCom *self,RectF *param_2)

{
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c393d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (RectF *)0x0) {
    return -0x7fffbffd;
  }
  if ((ABS(*(float *)(param_2 + 8) - *(float *)param_2) <= 300000.0) &&
     (ABS(*(float *)(param_2 + 0xc) - *(float *)(param_2 + 4)) <= 300000.0)) {
    ExceptionList = &local_10;
    FPUStateSaver_SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    MouseDragUIEffect__SetRect
              (*(MouseDragUIEffect **)(self->pad_0x18 + 0x14),
               (RectT_ImagingEngine_FloatTypes *)param_2);
    FPUStateSaver__dtor_FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// GetRect
// Address: 100e6960   Size: 86 bytes
// Mangled: ?GetRect@MouseDragUIEffectCom@ImagingEngine@@UBGJPAURectF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_GetRect(struct RectF
   *)const  */

long ImagingEngine_MouseDragUIEffectCom_GetRect(MouseDragUIEffectCom *self,RectF *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  FPUStateSaver local_8 [4];
  
  if (param_2 == (RectF *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver_SaveState(local_8);
  _control87(0x8001f,0x8031f);
  iVar1 = *(int *)(self->pad_0x18 + 0x14);
  uVar2 = *(undefined4 *)(iVar1 + 0xa8);
  uVar3 = *(undefined4 *)(iVar1 + 0xac);
  uVar4 = *(undefined4 *)(iVar1 + 0xb0);
  *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0xa4);
  *(undefined4 *)(param_2 + 4) = uVar2;
  *(undefined4 *)(param_2 + 8) = uVar3;
  *(undefined4 *)(param_2 + 0xc) = uVar4;
  FPUStateSaver__dtor_FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// SetStrokeColor
// Address: 100e69c0   Size: 200 bytes
// Mangled: ?SetStrokeColor@MouseDragUIEffectCom@ImagingEngine@@UAGJPBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_SetStrokeColor(struct
   ColorF const *) */

long ImagingEngine_MouseDragUIEffectCom_SetStrokeColor(MouseDragUIEffectCom *self,ColorF *param_2)

{
  int iVar1;
  CNodeVariable *this_00;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c396d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (ColorF *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)(self->pad_0x18 + 0x14);
  if (*(int *)(iVar1 + 0x18) == 0) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
  }
  this_00 = *(CNodeVariable **)(*(int *)**(undefined4 **)(iVar1 + 0x14) + 0x38);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(param_2);
  Effect__EffectChanged((Effect *)(iVar1 + 4));
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetStrokeColor
// Address: 100e6ad0   Size: 166 bytes
// Mangled: ?GetStrokeColor@MouseDragUIEffectCom@ImagingEngine@@UBGJPAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_GetStrokeColor(struct
   ColorF *)const  */

long ImagingEngine_MouseDragUIEffectCom_GetStrokeColor(MouseDragUIEffectCom *self,ColorF *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uStack_4c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c399d;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_4c;
  if (param_2 == (ColorF *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  puVar4 = (undefined4 *)
           MouseDragUIEffect__GetStrokeColor(*(MouseDragUIEffect **)(self->pad_0x18 + 0x14));
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)param_2 = *puVar4;
  *(undefined4 *)(param_2 + 4) = uVar1;
  *(undefined4 *)(param_2 + 8) = uVar2;
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// SetFillColor
// Address: 100e6bc0   Size: 200 bytes
// Mangled: ?SetFillColor@MouseDragUIEffectCom@ImagingEngine@@UAGJPBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_SetFillColor(struct
   ColorF const *) */

long ImagingEngine_MouseDragUIEffectCom_SetFillColor(MouseDragUIEffectCom *self,ColorF *param_2)

{
  int iVar1;
  CNodeVariable *this_00;
  uint uStack_3c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c39cd;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_3c;
  if (param_2 == (ColorF *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)(self->pad_0x18 + 0x14);
  if (*(int *)(iVar1 + 0x18) == 0) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
  }
  this_00 = *(CNodeVariable **)(*(int *)**(undefined4 **)(iVar1 + 0x14) + 0x30);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(param_2);
  Effect__EffectChanged((Effect *)(iVar1 + 4));
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// GetFillColor
// Address: 100e6cd0   Size: 166 bytes
// Mangled: ?GetFillColor@MouseDragUIEffectCom@ImagingEngine@@UBGJPAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_GetFillColor(struct
   ColorF *)const  */

long ImagingEngine_MouseDragUIEffectCom_GetFillColor(MouseDragUIEffectCom *self,ColorF *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uStack_4c;
  FPUStateSaver local_18 [4];
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c39fd;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (uint)(local_18 + 0x14);
  local_14 = (undefined1 *)&uStack_4c;
  if (param_2 == (ColorF *)0x0) {
    return -0x7fffbffd;
  }
  ExceptionList = &local_10;
  FPUStateSaver_SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  puVar4 = (undefined4 *)
           MouseDragUIEffect__GetFillColor(*(MouseDragUIEffect **)(self->pad_0x18 + 0x14));
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)param_2 = *puVar4;
  *(undefined4 *)(param_2 + 4) = uVar1;
  *(undefined4 *)(param_2 + 8) = uVar2;
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  FPUStateSaver__dtor_FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilitiesGhidraQ_adjustor_8
// Address: 100e7230   Size: 10 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@W7AGJPAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetTransformCapabilities_adjustor_8 (unsigned long *) */

long ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilities_adjustor_8__(ulong *param_1)

{
  long lVar1;
  
  lVar1 = GetTransformCapabilities(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceIdGhidraQ_adjustor_4
// Address: 100e7270   Size: 10 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@W3AGJPBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SetEffectNodeInstanceId_adjustor_4 (void const *) */

long ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceId_adjustor_4__(void *param_1)

{
  long lVar1;
  
  lVar1 = SetEffectNodeInstanceId((void *)((int)param_1 + -4));
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilitiesGhidraQ_adjustor_12
// Address: 100e7280   Size: 10 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetTransformCapabilities_adjustor_12 (unsigned long *) */

long ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilities_adjustor_12__(ulong *param_1)

{
  long lVar1;
  
  lVar1 = GetTransformCapabilities(param_1 + -3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__CopyParametersGhidraQ_adjustor_4
// Address: 100e7290   Size: 10 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@W3AGJPBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_CopyParameters_adjustor_4 (struct IEffect const *) */

long ImagingEngine__MouseDragUIEffectCom__CopyParameters_adjustor_4__(IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CopyParameters(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__ModifyContextGhidraQ_adjustor_4
// Address: 100e72b0   Size: 10 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_ModifyContext_adjustor_4 (struct IBufferSource const
   *,unsigned int,struct ViewContext *) */

long ImagingEngine__MouseDragUIEffectCom__ModifyContext_adjustor_4__
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ModifyContext(param_1 + -4,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__AdviseGhidraQ_adjustor_4
// Address: 100e72c0   Size: 10 bytes
// Mangled: ?Advise@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_Advise_adjustor_4
   (struct IMouseClickEventReceiver *) */

long ImagingEngine__MouseDragUIEffectCom__Advise_adjustor_4__(IMouseClickEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Advise(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SoftwareRenderGhidraQ_adjustor_4
// Address: 100e72d0   Size: 10 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SoftwareRender_adjustor_4 (struct IBufferSource const
   *,struct ViewContext const *,enum PixelFormat,enum
   Mode,struct SourceContext *,struct IImageBuffer * *) */

long ImagingEngine__MouseDragUIEffectCom__SoftwareRender_adjustor_4__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = SoftwareRender(param_1 + -4,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetBoundsGhidraQ_adjustor_4
// Address: 100e72e0   Size: 10 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetBounds_adjustor_4 (struct IBufferSource const
   *,enum BoundsType,struct Quadrilateral *) */

long ImagingEngine__MouseDragUIEffectCom__GetBounds_adjustor_4__
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = GetBounds(param_1 + -4,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceIdGhidraQ_adjustor_8
// Address: 100e72f0   Size: 10 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@W7AGJPBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SetEffectNodeInstanceId_adjustor_8 (void const *) */

long ImagingEngine__MouseDragUIEffectCom__SetEffectNodeInstanceId_adjustor_8__(void *param_1)

{
  long lVar1;
  
  lVar1 = SetEffectNodeInstanceId((void *)((int)param_1 + -8));
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetInputCountGhidraQ_adjustor_4
// Address: 100e7300   Size: 10 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetInputCount_adjustor_4 (unsigned int *) */

long ImagingEngine__MouseDragUIEffectCom__GetInputCount_adjustor_4__(uint *param_1)

{
  long lVar1;
  
  lVar1 = GetInputCount(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__CopyParametersGhidraQ_adjustor_8
// Address: 100e7310   Size: 10 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@W7AGJPBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_CopyParameters_adjustor_8 (struct IEffect const *) */

long ImagingEngine__MouseDragUIEffectCom__CopyParameters_adjustor_8__(IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CopyParameters(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetShaderGhidraQ_adjustor_4
// Address: 100e7320   Size: 10 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SetShader_adjustor_4 (struct IShader *) */

long ImagingEngine__MouseDragUIEffectCom__SetShader_adjustor_4__(IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__ModifyContextGhidraQ_adjustor_8
// Address: 100e7330   Size: 10 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@W7AGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_ModifyContext_adjustor_8 (struct IBufferSource const
   *,unsigned int,struct ViewContext *) */

long ImagingEngine__MouseDragUIEffectCom__ModifyContext_adjustor_8__
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ModifyContext(param_1 + -8,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SoftwareRenderGhidraQ_adjustor_8
// Address: 100e7340   Size: 10 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@W7AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SoftwareRender_adjustor_8 (struct IBufferSource const
   *,struct ViewContext const *,enum PixelFormat,enum
   Mode,struct SourceContext *,struct IImageBuffer * *) */

long ImagingEngine__MouseDragUIEffectCom__SoftwareRender_adjustor_8__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = SoftwareRender(param_1 + -8,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetBoundsGhidraQ_adjustor_8
// Address: 100e7350   Size: 10 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@W7AGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetBounds_adjustor_8 (struct IBufferSource const
   *,enum BoundsType,struct Quadrilateral *) */

long ImagingEngine__MouseDragUIEffectCom__GetBounds_adjustor_8__
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = GetBounds(param_1 + -8,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursorGhidraQ_adjustor_4
// Address: 100e7360   Size: 10 bytes
// Mangled: ?SetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SetUnhandledMouseCursor_adjustor_4 (struct HICON__ *) */

long ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursor_adjustor_4__(HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = SetUnhandledMouseCursor(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetReceiverGhidraQ_adjustor_4
// Address: 100e7370   Size: 10 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SetReceiver_adjustor_4 (struct IEffectEventReceiver
   *) */

long ImagingEngine__MouseDragUIEffectCom__SetReceiver_adjustor_4__(IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = SetReceiver(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetInputCountGhidraQ_adjustor_8
// Address: 100e7380   Size: 10 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@W7AGJPAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetInputCount_adjustor_8 (unsigned int *) */

long ImagingEngine__MouseDragUIEffectCom__GetInputCount_adjustor_8__(uint *param_1)

{
  long lVar1;
  
  lVar1 = GetInputCount(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursorGhidraQ_adjustor_4
// Address: 100e7390   Size: 10 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W3BGJPAPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetUnhandledMouseCursor_adjustor_4 (struct HICON__ *
   *)const  */

long ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursor_adjustor_4__(HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = GetUnhandledMouseCursor(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__ForwardMessageGhidraQ_adjustor_4
// Address: 100e73a0   Size: 10 bytes
// Mangled: ?ForwardMessage@MouseDragUIEffectCom@ImagingEngine@@W3AGJIIJPBUIUIInfoCollection@API@@PBUtagPOINT@@PAJPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_ForwardMessage_adjustor_4 (unsigned int,unsigned
   int,long,struct IUIInfoCollection const *,struct tagPOINT const *,long *,int *) */

long ImagingEngine__MouseDragUIEffectCom__ForwardMessage_adjustor_4__
               (uint param_1,uint param_2,long param_3,IUIInfoCollection *param_4,tagPOINT *param_5,
               long *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = ForwardMessage(param_1 - 4,param_2,param_3,param_4,param_5,param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__CopyParametersGhidraQ_adjustor_12
// Address: 100e73d0   Size: 10 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_CopyParameters_adjustor_12 (struct IEffect const *)
    */

long ImagingEngine__MouseDragUIEffectCom__CopyParameters_adjustor_12__(IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CopyParameters(param_1 + -0xc);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetShaderGhidraQ_adjustor_8
// Address: 100e73e0   Size: 10 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@W7AGJPAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SetShader_adjustor_8 (struct IShader *) */

long ImagingEngine__MouseDragUIEffectCom__SetShader_adjustor_8__(IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__ModifyContextGhidraQ_adjustor_12
// Address: 100e73f0   Size: 10 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_ModifyContext_adjustor_12 (struct IBufferSource const
   *,unsigned int,struct ViewContext *) */

long ImagingEngine__MouseDragUIEffectCom__ModifyContext_adjustor_12__
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ModifyContext(param_1 + -0xc,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__HardwareRenderGhidraQ_adjustor_4
// Address: 100e7400   Size: 10 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_HardwareRender_adjustor_4 (struct IBufferSource const
   *,struct ViewContext const *,enum PixelFormat,enum
   Mode,struct SourceContext *,struct IImageBuffer * *) */

long ImagingEngine__MouseDragUIEffectCom__HardwareRender_adjustor_4__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = HardwareRender(param_1 + -4,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SoftwareRenderGhidraQ_adjustor_12
// Address: 100e7420   Size: 10 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SoftwareRender_adjustor_12 (struct IBufferSource
   const *,struct ViewContext const *,enum PixelFormat,enum
   Mode,struct SourceContext *,struct IImageBuffer * *) */

long ImagingEngine__MouseDragUIEffectCom__SoftwareRender_adjustor_12__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = SoftwareRender(param_1 + -0xc,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetBoundsGhidraQ_adjustor_12
// Address: 100e7430   Size: 10 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetBounds_adjustor_12 (struct IBufferSource const
   *,enum BoundsType,struct Quadrilateral *) */

long ImagingEngine__MouseDragUIEffectCom__GetBounds_adjustor_12__
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = GetBounds(param_1 + -0xc,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursorGhidraQ_adjustor_8
// Address: 100e7440   Size: 10 bytes
// Mangled: ?SetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W7AGJPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SetUnhandledMouseCursor_adjustor_8 (struct HICON__ *) */

long ImagingEngine__MouseDragUIEffectCom__SetUnhandledMouseCursor_adjustor_8__(HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = SetUnhandledMouseCursor(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetReceiverGhidraQ_adjustor_8
// Address: 100e7450   Size: 10 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@W7AGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SetReceiver_adjustor_8 (struct IEffectEventReceiver
   *) */

long ImagingEngine__MouseDragUIEffectCom__SetReceiver_adjustor_8__(IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = SetReceiver(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetMouseCursorGhidraQ_adjustor_4
// Address: 100e7460   Size: 10 bytes
// Mangled: ?SetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SetMouseCursor_adjustor_4 (struct HICON__ *) */

long ImagingEngine__MouseDragUIEffectCom__SetMouseCursor_adjustor_4__(HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = SetMouseCursor(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__DoesModifyContextGhidraQ_adjustor_4
// Address: 100e7470   Size: 10 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@W3AGJIPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_DoesModifyContext_adjustor_4 (unsigned int,int *) */

long ImagingEngine__MouseDragUIEffectCom__DoesModifyContext_adjustor_4__(uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = DoesModifyContext(param_1 - 4,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__CloneGhidraQ_adjustor_4
// Address: 100e7480   Size: 10 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_Clone_adjustor_4
   (struct IEffect * *) */

long ImagingEngine__MouseDragUIEffectCom__Clone_adjustor_4__(IEffect **param_1)

{
  long lVar1;
  
  lVar1 = Clone(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetInputCountGhidraQ_adjustor_12
// Address: 100e7490   Size: 10 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetInputCount_adjustor_12 (unsigned int *) */

long ImagingEngine__MouseDragUIEffectCom__GetInputCount_adjustor_12__(uint *param_1)

{
  long lVar1;
  
  lVar1 = GetInputCount(param_1 + -3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursorGhidraQ_adjustor_8
// Address: 100e74a0   Size: 10 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W7BGJPAPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetUnhandledMouseCursor_adjustor_8 (struct HICON__ *
   *)const  */

long ImagingEngine__MouseDragUIEffectCom__GetUnhandledMouseCursor_adjustor_8__(HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = GetUnhandledMouseCursor(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__ForwardMessageGhidraQ_adjustor_8
// Address: 100e74b0   Size: 10 bytes
// Mangled: ?ForwardMessage@MouseDragUIEffectCom@ImagingEngine@@W7AGJIIJPBUIUIInfoCollection@API@@PBUtagPOINT@@PAJPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_ForwardMessage_adjustor_8 (unsigned int,unsigned
   int,long,struct IUIInfoCollection const *,struct tagPOINT const *,long *,int *) */

long ImagingEngine__MouseDragUIEffectCom__ForwardMessage_adjustor_8__
               (uint param_1,uint param_2,long param_3,IUIInfoCollection *param_4,tagPOINT *param_5,
               long *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = ForwardMessage(param_1 - 8,param_2,param_3,param_4,param_5,param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetShaderGhidraQ_adjustor_12
// Address: 100e74e0   Size: 10 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SetShader_adjustor_12 (struct IShader *) */

long ImagingEngine__MouseDragUIEffectCom__SetShader_adjustor_12__(IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader(param_1 + -0xc);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__HardwareRenderGhidraQ_adjustor_8
// Address: 100e74f0   Size: 10 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@W7AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_HardwareRender_adjustor_8 (struct IBufferSource const
   *,struct ViewContext const *,enum PixelFormat,enum
   Mode,struct SourceContext *,struct IImageBuffer * *) */

long ImagingEngine__MouseDragUIEffectCom__HardwareRender_adjustor_8__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = HardwareRender(param_1 + -8,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetMouseCursorGhidraQ_adjustor_4
// Address: 100e7500   Size: 10 bytes
// Mangled: ?GetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W3BGJPAPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetMouseCursor_adjustor_4 (struct HICON__ * *)const  */

long ImagingEngine__MouseDragUIEffectCom__GetMouseCursor_adjustor_4__(HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = GetMouseCursor(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__SetReceiverGhidraQ_adjustor_12
// Address: 100e7520   Size: 10 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_SetReceiver_adjustor_12 (struct IEffectEventReceiver
   *) */

long ImagingEngine__MouseDragUIEffectCom__SetReceiver_adjustor_12__(IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = SetReceiver(param_1 + -0xc);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__DoesModifyContextGhidraQ_adjustor_8
// Address: 100e7530   Size: 10 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@W7AGJIPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_DoesModifyContext_adjustor_8 (unsigned int,int *) */

long ImagingEngine__MouseDragUIEffectCom__DoesModifyContext_adjustor_8__(uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = DoesModifyContext(param_1 - 8,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__CloneGhidraQ_adjustor_8
// Address: 100e7540   Size: 10 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@W7AGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_Clone_adjustor_8
   (struct IEffect * *) */

long ImagingEngine__MouseDragUIEffectCom__Clone_adjustor_8__(IEffect **param_1)

{
  long lVar1;
  
  lVar1 = Clone(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__EndFrameGhidraQ_adjustor_4
// Address: 100e7550   Size: 10 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@W3AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_EndFrame_adjustor_4
   (void) */

long ImagingEngine__MouseDragUIEffectCom__EndFrame_adjustor_4__(void)

{
  long lVar1;
  
  lVar1 = EndFrame();
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceIdGhidraQ_adjustor_4
// Address: 100e7560   Size: 10 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@W3BGJPAPBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetEffectNodeInstanceId_adjustor_4 (void const * *)const
    */

long ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceId_adjustor_4__(void **param_1)

{
  long lVar1;
  
  lVar1 = GetEffectNodeInstanceId(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetReceiverGhidraQ_adjustor_4
// Address: 100e7570   Size: 10 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetReceiver_adjustor_4 (struct IEffectEventReceiver *
   *) */

long ImagingEngine__MouseDragUIEffectCom__GetReceiver_adjustor_4__(IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = GetReceiver(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_12
// Address: 100e7580   Size: 8 bytes
// Mangled: ??_EMouseDragUIEffectCom@ImagingEngine@@OM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine__MouseDragUIEffectCom__GhidraQ_vector____deleting_destructorGhidraQ_adjustor_12 (unsigned int) */

void * __thiscall
ImagingEngine__MouseDragUIEffectCom___vector_deleting_destructor__adjustor_12__
          (MouseDragUIEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((MouseDragUIEffectCom *)(self[-1].pad_0x18 + 0x14),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__HardwareRenderGhidraQ_adjustor_12
// Address: 100e7590   Size: 10 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_HardwareRender_adjustor_12 (struct IBufferSource
   const *,struct ViewContext const *,enum PixelFormat,enum
   Mode,struct SourceContext *,struct IImageBuffer * *) */

long ImagingEngine__MouseDragUIEffectCom__HardwareRender_adjustor_12__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = HardwareRender(param_1 + -0xc,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__DoesModifyContextGhidraQ_adjustor_12
// Address: 100e75c0   Size: 10 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@WM@AGJIPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_DoesModifyContext_adjustor_12 (unsigned int,int *) */

long ImagingEngine__MouseDragUIEffectCom__DoesModifyContext_adjustor_12__(uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = DoesModifyContext(param_1 - 0xc,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__CloneGhidraQ_adjustor_12
// Address: 100e75d0   Size: 10 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_Clone_adjustor_12
   (struct IEffect * *) */

long ImagingEngine__MouseDragUIEffectCom__Clone_adjustor_12__(IEffect **param_1)

{
  long lVar1;
  
  lVar1 = Clone(param_1 + -3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__EndFrameGhidraQ_adjustor_8
// Address: 100e75e0   Size: 10 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@W7AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_EndFrame_adjustor_8
   (void) */

long ImagingEngine__MouseDragUIEffectCom__EndFrame_adjustor_8__(void)

{
  long lVar1;
  
  lVar1 = EndFrame();
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__UnadviseGhidraQ_adjustor_4
// Address: 100e75f0   Size: 10 bytes
// Mangled: ?Unadvise@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine_MouseDragUIEffectCom_Unadvise_adjustor_4
   (struct IMouseClickEventReceiver *) */

long ImagingEngine__MouseDragUIEffectCom__Unadvise_adjustor_4__(IMouseClickEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Unadvise(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceIdGhidraQ_adjustor_8
// Address: 100e7600   Size: 10 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@W7BGJPAPBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetEffectNodeInstanceId_adjustor_8 (void const * *)const
    */

long ImagingEngine__MouseDragUIEffectCom__GetEffectNodeInstanceId_adjustor_8__(void **param_1)

{
  long lVar1;
  
  lVar1 = GetEffectNodeInstanceId(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetReceiverGhidraQ_adjustor_8
// Address: 100e7610   Size: 10 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@W7AGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetReceiver_adjustor_8 (struct IEffectEventReceiver *
   *) */

long ImagingEngine__MouseDragUIEffectCom__GetReceiver_adjustor_8__(IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = GetReceiver(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__EndFrameGhidraQ_adjustor_12
// Address: 100e7660   Size: 10 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@WM@AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_EndFrame_adjustor_12 (void) */

long ImagingEngine__MouseDragUIEffectCom__EndFrame_adjustor_12__(void)

{
  long lVar1;
  
  lVar1 = EndFrame();
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetReceiverGhidraQ_adjustor_12
// Address: 100e7670   Size: 10 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetReceiver_adjustor_12 (struct IEffectEventReceiver
   * *) */

long ImagingEngine__MouseDragUIEffectCom__GetReceiver_adjustor_12__(IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = GetReceiver(param_1 + -3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilitiesGhidraQ_adjustor_4
// Address: 100e7680   Size: 10 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine_MouseDragUIEffectCom_GetTransformCapabilities_adjustor_4 (unsigned long *) */

long ImagingEngine__MouseDragUIEffectCom__GetTransformCapabilities_adjustor_4__(ulong *param_1)

{
  long lVar1;
  
  lVar1 = GetTransformCapabilities(param_1 + -1);
  return lVar1;
}

