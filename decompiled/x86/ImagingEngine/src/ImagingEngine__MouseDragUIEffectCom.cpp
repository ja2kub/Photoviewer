// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MouseDragUIEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetInputCount
// Address: 100e60d0   Size: 15 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@UAGJPAI@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::GetInputCount(unsigned int *)
    */

long ImagingEngine::MouseDragUIEffectCom::GetInputCount(uint *param_1)

{
  long lVar1;
  uint *in_stack_00000008;
  
  lVar1 = EffectToCom::GetInputCount((EffectToCom *)(param_1 + 3),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Clone
// Address: 100e60f0   Size: 15 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@UAGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::Clone(struct API::IEffect *
   *) */

long ImagingEngine::MouseDragUIEffectCom::Clone(IEffect **param_1)

{
  long lVar1;
  IEffect **in_stack_00000008;
  
  lVar1 = EffectToCom::Clone((EffectToCom *)(param_1 + 3),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::CopyParameters
// Address: 100e6110   Size: 15 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@UAGJPBUIEffect@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::CopyParameters(struct
   API::IEffect const *) */

long ImagingEngine::MouseDragUIEffectCom::CopyParameters(IEffect *param_1)

{
  long lVar1;
  IEffect *in_stack_00000008;
  
  lVar1 = EffectToCom::CopyParameters((EffectToCom *)(param_1 + 0xc),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetBounds
// Address: 100e6130   Size: 15 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::GetBounds(struct
   API::IBufferSource const *,enum API::BoundsType,struct API::Quadrilateral *) */

long ImagingEngine::MouseDragUIEffectCom::GetBounds
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  Quadrilateral *in_stack_00000010;
  
  lVar1 = EffectToCom::GetBounds
                    ((EffectToCom *)(param_1 + 0xc),(IBufferSource *)param_2,(BoundsType)param_3,
                     in_stack_00000010);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetReceiver
// Address: 100e6150   Size: 15 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@UAGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::SetReceiver(struct
   API::IEffectEventReceiver *) */

long ImagingEngine::MouseDragUIEffectCom::SetReceiver(IEffectEventReceiver *param_1)

{
  long lVar1;
  IEffectEventReceiver *in_stack_00000008;
  
  lVar1 = EffectToCom::SetReceiver((EffectToCom *)(param_1 + 0xc),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetReceiver
// Address: 100e6170   Size: 15 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@UAGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::GetReceiver(struct
   API::IEffectEventReceiver * *) */

long ImagingEngine::MouseDragUIEffectCom::GetReceiver(IEffectEventReceiver **param_1)

{
  long lVar1;
  IEffectEventReceiver **in_stack_00000008;
  
  lVar1 = EffectToCom::GetReceiver((EffectToCom *)(param_1 + 3),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::DoesModifyContext
// Address: 100e6190   Size: 15 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@UAGJIPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::DoesModifyContext(unsigned
   int,int *) */

long ImagingEngine::MouseDragUIEffectCom::DoesModifyContext(uint param_1,int *param_2)

{
  long lVar1;
  int *in_stack_0000000c;
  
  lVar1 = EffectToCom::DoesModifyContext
                    ((EffectToCom *)(param_1 + 0xc),(uint)param_2,in_stack_0000000c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::ModifyContext
// Address: 100e61b0   Size: 15 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::ModifyContext(struct
   API::IBufferSource const *,unsigned int,struct API::ViewContext *) */

long ImagingEngine::MouseDragUIEffectCom::ModifyContext
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  ViewContext *in_stack_00000010;
  
  lVar1 = EffectToCom::ModifyContext
                    ((EffectToCom *)(param_1 + 0xc),(IBufferSource *)param_2,(uint)param_3,
                     in_stack_00000010);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities
// Address: 100e61d0   Size: 15 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@UAGJPAK@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities(unsigned long *) */

long ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities(ulong *param_1)

{
  long lVar1;
  ulong *in_stack_00000008;
  
  lVar1 = EffectToCom::GetTransformCapabilities((EffectToCom *)(param_1 + 3),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::HardwareRender
// Address: 100e61f0   Size: 15 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::HardwareRender(struct
   API::IBufferSource const *,struct API::ViewContext const *,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *,struct
   API::IImageBuffer * *) */

long ImagingEngine::MouseDragUIEffectCom::HardwareRender
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  IImageBuffer **in_stack_0000001c;
  
  lVar1 = EffectToCom::HardwareRender
                    ((EffectToCom *)(param_1 + 0xc),(IBufferSource *)param_2,(ViewContext *)param_3,
                     param_4,(Mode)param_5,(SourceContext *)param_6,in_stack_0000001c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SoftwareRender
// Address: 100e6210   Size: 15 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@UAGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::SoftwareRender(struct
   API::IBufferSource const *,struct API::ViewContext const *,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *,struct
   API::IImageBuffer * *) */

long ImagingEngine::MouseDragUIEffectCom::SoftwareRender
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  IImageBuffer **in_stack_0000001c;
  
  lVar1 = EffectToCom::SoftwareRender
                    ((EffectToCom *)(param_1 + 0xc),(IBufferSource *)param_2,(ViewContext *)param_3,
                     param_4,(Mode)param_5,(SourceContext *)param_6,in_stack_0000001c);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetShader
// Address: 100e6230   Size: 15 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@UAGJPAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::SetShader(struct API::IShader
   *) */

long ImagingEngine::MouseDragUIEffectCom::SetShader(IShader *param_1)

{
  long lVar1;
  IShader *in_stack_00000008;
  
  lVar1 = EffectToCom::SetShader((EffectToCom *)(param_1 + 0xc),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::EndFrame
// Address: 100e6250   Size: 20 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@UAGJXZ
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::EndFrame(void) */

long ImagingEngine::MouseDragUIEffectCom::EndFrame(void)

{
  long lVar1;
  int in_stack_00000004;
  
  lVar1 = EffectToCom::EndFrame((EffectToCom *)(in_stack_00000004 + 0xc));
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::ForwardMessage
// Address: 100e6270   Size: 15 bytes
// Mangled: ?ForwardMessage@MouseDragUIEffectCom@ImagingEngine@@UAGJIIJPBUIUIInfoCollection@API@@PBUtagPOINT@@PAJPAH@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::ForwardMessage(unsigned
   int,unsigned int,long,struct API::IUIInfoCollection const *,struct tagPOINT const *,long *,int *)
    */

long ImagingEngine::MouseDragUIEffectCom::ForwardMessage
               (uint param_1,uint param_2,long param_3,IUIInfoCollection *param_4,tagPOINT *param_5,
               long *param_6,int *param_7)

{
  long lVar1;
  int *in_stack_00000020;
  
  lVar1 = UIEffectToCom::ForwardMessage
                    ((UIEffectToCom *)(param_1 + 8),param_2,param_3,(long)param_4,
                     (IUIInfoCollection *)param_5,(tagPOINT *)param_6,param_7,in_stack_00000020);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId
// Address: 100e6290   Size: 15 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@UAGJPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId(void
   const *) */

long ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId(void *param_1)

{
  long lVar1;
  void *in_stack_00000008;
  
  lVar1 = UIEffectToCom::SetEffectNodeInstanceId
                    ((UIEffectToCom *)((int)param_1 + 8),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId
// Address: 100e62b0   Size: 15 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@UBGJPAPBX@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId(void
   const * *)const  */

long ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId(void **param_1)

{
  long lVar1;
  void **in_stack_00000008;
  
  lVar1 = UIEffectToCom::GetEffectNodeInstanceId((UIEffectToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor
// Address: 100e62d0   Size: 15 bytes
// Mangled: ?SetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UAGJPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor(struct HICON__ *) */

long ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor(HICON__ *param_1)

{
  long lVar1;
  HICON__ *in_stack_00000008;
  
  lVar1 = UIEffectToCom::SetUnhandledMouseCursor((UIEffectToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor
// Address: 100e62f0   Size: 15 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UBGJPAPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor(struct HICON__ * *)const  */

long ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor(HICON__ **param_1)

{
  long lVar1;
  HICON__ **in_stack_00000008;
  
  lVar1 = UIEffectToCom::GetUnhandledMouseCursor((UIEffectToCom *)(param_1 + 2),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Advise
// Address: 100e6310   Size: 15 bytes
// Mangled: ?Advise@MouseDragUIEffectCom@ImagingEngine@@UAGJPAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::Advise(struct
   API::IMouseClickEventReceiver *) */

long ImagingEngine::MouseDragUIEffectCom::Advise(IMouseClickEventReceiver *param_1)

{
  long lVar1;
  IMouseClickEventReceiver *in_stack_00000008;
  
  lVar1 = MouseClickUIEffectCom::Advise((MouseClickUIEffectCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Unadvise
// Address: 100e6330   Size: 15 bytes
// Mangled: ?Unadvise@MouseDragUIEffectCom@ImagingEngine@@UAGJPAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::Unadvise(struct
   API::IMouseClickEventReceiver *) */

long ImagingEngine::MouseDragUIEffectCom::Unadvise(IMouseClickEventReceiver *param_1)

{
  long lVar1;
  IMouseClickEventReceiver *in_stack_00000008;
  
  lVar1 = MouseClickUIEffectCom::Unadvise((MouseClickUIEffectCom *)(param_1 + 4),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetMouseCursor
// Address: 100e6350   Size: 15 bytes
// Mangled: ?SetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UAGJPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::SetMouseCursor(struct HICON__
   *) */

long ImagingEngine::MouseDragUIEffectCom::SetMouseCursor(HICON__ *param_1)

{
  long lVar1;
  HICON__ *in_stack_00000008;
  
  lVar1 = MouseClickUIEffectCom::SetMouseCursor
                    ((MouseClickUIEffectCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetMouseCursor
// Address: 100e6370   Size: 15 bytes
// Mangled: ?GetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@UBGJPAPAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::GetMouseCursor(struct HICON__
   * *)const  */

long ImagingEngine::MouseDragUIEffectCom::GetMouseCursor(HICON__ **param_1)

{
  long lVar1;
  HICON__ **in_stack_00000008;
  
  lVar1 = MouseClickUIEffectCom::GetMouseCursor
                    ((MouseClickUIEffectCom *)(param_1 + 1),in_stack_00000008);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::`scalar_deleting_destructor'
// Address: 100e6390   Size: 84 bytes
// Mangled: ??_GMouseDragUIEffectCom@ImagingEngine@@MAEPAXI@Z
// ==========================================================================
/* protected: virtual void * __thiscall ImagingEngine::MouseDragUIEffectCom::`scalar deleting
   destructor'(unsigned int) */

void * __thiscall
ImagingEngine::MouseDragUIEffectCom::_scalar_deleting_destructor_
          (MouseDragUIEffectCom *this,uint param_1)

{
  this->vftable = (MouseDragUIEffectCom_vtbl *)&_vftable_;
  *(undefined ***)&this->field_0x4 = &_vftable__for__API__IMouseClickUIEffect__;
  *(undefined ***)&this->field_0x8 = &_vftable__for__ImagingEngine__UIEffectToCom__;
  *(undefined ***)((int)&this->field_0x8 + 4) = &_vftable__for__API__IEffect__;
  *(undefined ***)&this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  MouseClickUIEffectCom::~MouseClickUIEffectCom((MouseClickUIEffectCom *)&this->field_0x4);
  if ((param_1 & 1) != 0) {
    operator_delete(this,0x34);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetRect
// Address: 100e6820   Size: 249 bytes
// Mangled: ?SetRect@MouseDragUIEffectCom@ImagingEngine@@UAGJPBURectF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::SetRect(struct API::RectF
   const *) */

long ImagingEngine::MouseDragUIEffectCom::SetRect(MouseDragUIEffectCom *this,RectF *param_2)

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
    FPUStateSaver::SaveState(local_18);
    _control87(0x8001f,0x8031f);
    local_8 = 1;
    MouseDragUIEffect::SetRect
              (*(MouseDragUIEffect **)(this->pad_0x18 + 0x14),
               (RectT<ImagingEngine::FloatTypes> *)param_2);
    FPUStateSaver::~FPUStateSaver(local_18);
    ExceptionList = local_10;
    return 0;
  }
  return -0x7ff8ffa9;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetRect
// Address: 100e6960   Size: 86 bytes
// Mangled: ?GetRect@MouseDragUIEffectCom@ImagingEngine@@UBGJPAURectF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::GetRect(struct API::RectF
   *)const  */

long ImagingEngine::MouseDragUIEffectCom::GetRect(MouseDragUIEffectCom *this,RectF *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  FPUStateSaver local_8 [4];
  
  if (param_2 == (RectF *)0x0) {
    return -0x7fffbffd;
  }
  FPUStateSaver::SaveState(local_8);
  _control87(0x8001f,0x8031f);
  iVar1 = *(int *)(this->pad_0x18 + 0x14);
  uVar2 = *(undefined4 *)(iVar1 + 0xa8);
  uVar3 = *(undefined4 *)(iVar1 + 0xac);
  uVar4 = *(undefined4 *)(iVar1 + 0xb0);
  *(undefined4 *)param_2 = *(undefined4 *)(iVar1 + 0xa4);
  *(undefined4 *)(param_2 + 4) = uVar2;
  *(undefined4 *)(param_2 + 8) = uVar3;
  *(undefined4 *)(param_2 + 0xc) = uVar4;
  FPUStateSaver::~FPUStateSaver(local_8);
  return 0;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetStrokeColor
// Address: 100e69c0   Size: 200 bytes
// Mangled: ?SetStrokeColor@MouseDragUIEffectCom@ImagingEngine@@UAGJPBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::SetStrokeColor(struct
   API::ColorF const *) */

long ImagingEngine::MouseDragUIEffectCom::SetStrokeColor(MouseDragUIEffectCom *this,ColorF *param_2)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)(this->pad_0x18 + 0x14);
  if (*(int *)(iVar1 + 0x18) == 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
  }
  this_00 = *(CNodeVariable **)(*(int *)**(undefined4 **)(iVar1 + 0x14) + 0x38);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(param_2);
  Effect::EffectChanged((Effect *)(iVar1 + 4));
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetStrokeColor
// Address: 100e6ad0   Size: 166 bytes
// Mangled: ?GetStrokeColor@MouseDragUIEffectCom@ImagingEngine@@UBGJPAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::GetStrokeColor(struct
   API::ColorF *)const  */

long ImagingEngine::MouseDragUIEffectCom::GetStrokeColor(MouseDragUIEffectCom *this,ColorF *param_2)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  puVar4 = (undefined4 *)
           MouseDragUIEffect::GetStrokeColor(*(MouseDragUIEffect **)(this->pad_0x18 + 0x14));
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)param_2 = *puVar4;
  *(undefined4 *)(param_2 + 4) = uVar1;
  *(undefined4 *)(param_2 + 8) = uVar2;
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetFillColor
// Address: 100e6bc0   Size: 200 bytes
// Mangled: ?SetFillColor@MouseDragUIEffectCom@ImagingEngine@@UAGJPBUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::SetFillColor(struct
   API::ColorF const *) */

long ImagingEngine::MouseDragUIEffectCom::SetFillColor(MouseDragUIEffectCom *this,ColorF *param_2)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  iVar1 = *(int *)(this->pad_0x18 + 0x14);
  if (*(int *)(iVar1 + 0x18) == 0) {
    ATL::BaseAtlThrow(-0x7ff8ffa9);
  }
  this_00 = *(CNodeVariable **)(*(int *)**(undefined4 **)(iVar1 + 0x14) + 0x30);
  D3DXShader::CNodeVariable::Print(this_00);
  (*(code *)this_00)(param_2);
  Effect::EffectChanged((Effect *)(iVar1 + 4));
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetFillColor
// Address: 100e6cd0   Size: 166 bytes
// Mangled: ?GetFillColor@MouseDragUIEffectCom@ImagingEngine@@UBGJPAUColorF@API@@@Z
// ==========================================================================
/* public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::GetFillColor(struct
   API::ColorF *)const  */

long ImagingEngine::MouseDragUIEffectCom::GetFillColor(MouseDragUIEffectCom *this,ColorF *param_2)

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
  FPUStateSaver::SaveState(local_18);
  _control87(0x8001f,0x8031f);
  local_8 = 1;
  puVar4 = (undefined4 *)
           MouseDragUIEffect::GetFillColor(*(MouseDragUIEffect **)(this->pad_0x18 + 0x14));
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)param_2 = *puVar4;
  *(undefined4 *)(param_2 + 4) = uVar1;
  *(undefined4 *)(param_2 + 8) = uVar2;
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  FPUStateSaver::~FPUStateSaver(local_18);
  ExceptionList = local_10;
  return 0;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities`adjustor{8}'
// Address: 100e7230   Size: 10 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@W7AGJPAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities`adjustor{8}' (unsigned long *) */

long ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities_adjustor_8__(ulong *param_1)

{
  long lVar1;
  
  lVar1 = GetTransformCapabilities(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId`adjustor{4}'
// Address: 100e7270   Size: 10 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@W3AGJPBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId`adjustor{4}' (void const *) */

long ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId_adjustor_4__(void *param_1)

{
  long lVar1;
  
  lVar1 = SetEffectNodeInstanceId((void *)((int)param_1 + -4));
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities`adjustor{12}'
// Address: 100e7280   Size: 10 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities`adjustor{12}' (unsigned long *) */

long ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities_adjustor_12__(ulong *param_1)

{
  long lVar1;
  
  lVar1 = GetTransformCapabilities(param_1 + -3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::CopyParameters`adjustor{4}'
// Address: 100e7290   Size: 10 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@W3AGJPBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::CopyParameters`adjustor{4}' (struct API::IEffect const *) */

long ImagingEngine::MouseDragUIEffectCom::CopyParameters_adjustor_4__(IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CopyParameters(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::ModifyContext`adjustor{4}'
// Address: 100e72b0   Size: 10 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::ModifyContext`adjustor{4}' (struct API::IBufferSource const
   *,unsigned int,struct API::ViewContext *) */

long ImagingEngine::MouseDragUIEffectCom::ModifyContext_adjustor_4__
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ModifyContext(param_1 + -4,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Advise`adjustor{4}'
// Address: 100e72c0   Size: 10 bytes
// Mangled: ?Advise@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::Advise`adjustor{4}'
   (struct API::IMouseClickEventReceiver *) */

long ImagingEngine::MouseDragUIEffectCom::Advise_adjustor_4__(IMouseClickEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Advise(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SoftwareRender`adjustor{4}'
// Address: 100e72d0   Size: 10 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SoftwareRender`adjustor{4}' (struct API::IBufferSource const
   *,struct API::ViewContext const *,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext *,struct API::IImageBuffer * *) */

long ImagingEngine::MouseDragUIEffectCom::SoftwareRender_adjustor_4__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = SoftwareRender(param_1 + -4,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetBounds`adjustor{4}'
// Address: 100e72e0   Size: 10 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetBounds`adjustor{4}' (struct API::IBufferSource const
   *,enum API::BoundsType,struct API::Quadrilateral *) */

long ImagingEngine::MouseDragUIEffectCom::GetBounds_adjustor_4__
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = GetBounds(param_1 + -4,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId`adjustor{8}'
// Address: 100e72f0   Size: 10 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@W7AGJPBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId`adjustor{8}' (void const *) */

long ImagingEngine::MouseDragUIEffectCom::SetEffectNodeInstanceId_adjustor_8__(void *param_1)

{
  long lVar1;
  
  lVar1 = SetEffectNodeInstanceId((void *)((int)param_1 + -8));
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetInputCount`adjustor{4}'
// Address: 100e7300   Size: 10 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetInputCount`adjustor{4}' (unsigned int *) */

long ImagingEngine::MouseDragUIEffectCom::GetInputCount_adjustor_4__(uint *param_1)

{
  long lVar1;
  
  lVar1 = GetInputCount(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::CopyParameters`adjustor{8}'
// Address: 100e7310   Size: 10 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@W7AGJPBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::CopyParameters`adjustor{8}' (struct API::IEffect const *) */

long ImagingEngine::MouseDragUIEffectCom::CopyParameters_adjustor_8__(IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CopyParameters(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetShader`adjustor{4}'
// Address: 100e7320   Size: 10 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SetShader`adjustor{4}' (struct API::IShader *) */

long ImagingEngine::MouseDragUIEffectCom::SetShader_adjustor_4__(IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::ModifyContext`adjustor{8}'
// Address: 100e7330   Size: 10 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@W7AGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::ModifyContext`adjustor{8}' (struct API::IBufferSource const
   *,unsigned int,struct API::ViewContext *) */

long ImagingEngine::MouseDragUIEffectCom::ModifyContext_adjustor_8__
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ModifyContext(param_1 + -8,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SoftwareRender`adjustor{8}'
// Address: 100e7340   Size: 10 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@W7AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SoftwareRender`adjustor{8}' (struct API::IBufferSource const
   *,struct API::ViewContext const *,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext *,struct API::IImageBuffer * *) */

long ImagingEngine::MouseDragUIEffectCom::SoftwareRender_adjustor_8__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = SoftwareRender(param_1 + -8,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetBounds`adjustor{8}'
// Address: 100e7350   Size: 10 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@W7AGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetBounds`adjustor{8}' (struct API::IBufferSource const
   *,enum API::BoundsType,struct API::Quadrilateral *) */

long ImagingEngine::MouseDragUIEffectCom::GetBounds_adjustor_8__
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = GetBounds(param_1 + -8,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor`adjustor{4}'
// Address: 100e7360   Size: 10 bytes
// Mangled: ?SetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor`adjustor{4}' (struct HICON__ *) */

long ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor_adjustor_4__(HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = SetUnhandledMouseCursor(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetReceiver`adjustor{4}'
// Address: 100e7370   Size: 10 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SetReceiver`adjustor{4}' (struct API::IEffectEventReceiver
   *) */

long ImagingEngine::MouseDragUIEffectCom::SetReceiver_adjustor_4__(IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = SetReceiver(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetInputCount`adjustor{8}'
// Address: 100e7380   Size: 10 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@W7AGJPAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetInputCount`adjustor{8}' (unsigned int *) */

long ImagingEngine::MouseDragUIEffectCom::GetInputCount_adjustor_8__(uint *param_1)

{
  long lVar1;
  
  lVar1 = GetInputCount(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor`adjustor{4}'
// Address: 100e7390   Size: 10 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W3BGJPAPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor`adjustor{4}' (struct HICON__ *
   *)const  */

long ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor_adjustor_4__(HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = GetUnhandledMouseCursor(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::ForwardMessage`adjustor{4}'
// Address: 100e73a0   Size: 10 bytes
// Mangled: ?ForwardMessage@MouseDragUIEffectCom@ImagingEngine@@W3AGJIIJPBUIUIInfoCollection@API@@PBUtagPOINT@@PAJPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::ForwardMessage`adjustor{4}' (unsigned int,unsigned
   int,long,struct API::IUIInfoCollection const *,struct tagPOINT const *,long *,int *) */

long ImagingEngine::MouseDragUIEffectCom::ForwardMessage_adjustor_4__
               (uint param_1,uint param_2,long param_3,IUIInfoCollection *param_4,tagPOINT *param_5,
               long *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = ForwardMessage(param_1 - 4,param_2,param_3,param_4,param_5,param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::CopyParameters`adjustor{12}'
// Address: 100e73d0   Size: 10 bytes
// Mangled: ?CopyParameters@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::CopyParameters`adjustor{12}' (struct API::IEffect const *)
    */

long ImagingEngine::MouseDragUIEffectCom::CopyParameters_adjustor_12__(IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CopyParameters(param_1 + -0xc);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetShader`adjustor{8}'
// Address: 100e73e0   Size: 10 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@W7AGJPAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SetShader`adjustor{8}' (struct API::IShader *) */

long ImagingEngine::MouseDragUIEffectCom::SetShader_adjustor_8__(IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::ModifyContext`adjustor{12}'
// Address: 100e73f0   Size: 10 bytes
// Mangled: ?ModifyContext@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPBUIBufferSource@API@@IPAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::ModifyContext`adjustor{12}' (struct API::IBufferSource const
   *,unsigned int,struct API::ViewContext *) */

long ImagingEngine::MouseDragUIEffectCom::ModifyContext_adjustor_12__
               (IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ModifyContext(param_1 + -0xc,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::HardwareRender`adjustor{4}'
// Address: 100e7400   Size: 10 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@W3AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::HardwareRender`adjustor{4}' (struct API::IBufferSource const
   *,struct API::ViewContext const *,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext *,struct API::IImageBuffer * *) */

long ImagingEngine::MouseDragUIEffectCom::HardwareRender_adjustor_4__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = HardwareRender(param_1 + -4,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SoftwareRender`adjustor{12}'
// Address: 100e7420   Size: 10 bytes
// Mangled: ?SoftwareRender@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SoftwareRender`adjustor{12}' (struct API::IBufferSource
   const *,struct API::ViewContext const *,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext *,struct API::IImageBuffer * *) */

long ImagingEngine::MouseDragUIEffectCom::SoftwareRender_adjustor_12__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = SoftwareRender(param_1 + -0xc,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetBounds`adjustor{12}'
// Address: 100e7430   Size: 10 bytes
// Mangled: ?GetBounds@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPBUIBufferSource@API@@W4BoundsType@4@PAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetBounds`adjustor{12}' (struct API::IBufferSource const
   *,enum API::BoundsType,struct API::Quadrilateral *) */

long ImagingEngine::MouseDragUIEffectCom::GetBounds_adjustor_12__
               (IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = GetBounds(param_1 + -0xc,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor`adjustor{8}'
// Address: 100e7440   Size: 10 bytes
// Mangled: ?SetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W7AGJPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor`adjustor{8}' (struct HICON__ *) */

long ImagingEngine::MouseDragUIEffectCom::SetUnhandledMouseCursor_adjustor_8__(HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = SetUnhandledMouseCursor(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetReceiver`adjustor{8}'
// Address: 100e7450   Size: 10 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@W7AGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SetReceiver`adjustor{8}' (struct API::IEffectEventReceiver
   *) */

long ImagingEngine::MouseDragUIEffectCom::SetReceiver_adjustor_8__(IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = SetReceiver(param_1 + -8);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetMouseCursor`adjustor{4}'
// Address: 100e7460   Size: 10 bytes
// Mangled: ?SetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SetMouseCursor`adjustor{4}' (struct HICON__ *) */

long ImagingEngine::MouseDragUIEffectCom::SetMouseCursor_adjustor_4__(HICON__ *param_1)

{
  long lVar1;
  
  lVar1 = SetMouseCursor(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::DoesModifyContext`adjustor{4}'
// Address: 100e7470   Size: 10 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@W3AGJIPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::DoesModifyContext`adjustor{4}' (unsigned int,int *) */

long ImagingEngine::MouseDragUIEffectCom::DoesModifyContext_adjustor_4__(uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = DoesModifyContext(param_1 - 4,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Clone`adjustor{4}'
// Address: 100e7480   Size: 10 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::Clone`adjustor{4}'
   (struct API::IEffect * *) */

long ImagingEngine::MouseDragUIEffectCom::Clone_adjustor_4__(IEffect **param_1)

{
  long lVar1;
  
  lVar1 = Clone(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetInputCount`adjustor{12}'
// Address: 100e7490   Size: 10 bytes
// Mangled: ?GetInputCount@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetInputCount`adjustor{12}' (unsigned int *) */

long ImagingEngine::MouseDragUIEffectCom::GetInputCount_adjustor_12__(uint *param_1)

{
  long lVar1;
  
  lVar1 = GetInputCount(param_1 + -3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor`adjustor{8}'
// Address: 100e74a0   Size: 10 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W7BGJPAPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor`adjustor{8}' (struct HICON__ *
   *)const  */

long ImagingEngine::MouseDragUIEffectCom::GetUnhandledMouseCursor_adjustor_8__(HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = GetUnhandledMouseCursor(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::ForwardMessage`adjustor{8}'
// Address: 100e74b0   Size: 10 bytes
// Mangled: ?ForwardMessage@MouseDragUIEffectCom@ImagingEngine@@W7AGJIIJPBUIUIInfoCollection@API@@PBUtagPOINT@@PAJPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::ForwardMessage`adjustor{8}' (unsigned int,unsigned
   int,long,struct API::IUIInfoCollection const *,struct tagPOINT const *,long *,int *) */

long ImagingEngine::MouseDragUIEffectCom::ForwardMessage_adjustor_8__
               (uint param_1,uint param_2,long param_3,IUIInfoCollection *param_4,tagPOINT *param_5,
               long *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = ForwardMessage(param_1 - 8,param_2,param_3,param_4,param_5,param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetShader`adjustor{12}'
// Address: 100e74e0   Size: 10 bytes
// Mangled: ?SetShader@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SetShader`adjustor{12}' (struct API::IShader *) */

long ImagingEngine::MouseDragUIEffectCom::SetShader_adjustor_12__(IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader(param_1 + -0xc);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::HardwareRender`adjustor{8}'
// Address: 100e74f0   Size: 10 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@W7AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::HardwareRender`adjustor{8}' (struct API::IBufferSource const
   *,struct API::ViewContext const *,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext *,struct API::IImageBuffer * *) */

long ImagingEngine::MouseDragUIEffectCom::HardwareRender_adjustor_8__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = HardwareRender(param_1 + -8,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetMouseCursor`adjustor{4}'
// Address: 100e7500   Size: 10 bytes
// Mangled: ?GetMouseCursor@MouseDragUIEffectCom@ImagingEngine@@W3BGJPAPAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetMouseCursor`adjustor{4}' (struct HICON__ * *)const  */

long ImagingEngine::MouseDragUIEffectCom::GetMouseCursor_adjustor_4__(HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = GetMouseCursor(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::SetReceiver`adjustor{12}'
// Address: 100e7520   Size: 10 bytes
// Mangled: ?SetReceiver@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::SetReceiver`adjustor{12}' (struct API::IEffectEventReceiver
   *) */

long ImagingEngine::MouseDragUIEffectCom::SetReceiver_adjustor_12__(IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = SetReceiver(param_1 + -0xc);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::DoesModifyContext`adjustor{8}'
// Address: 100e7530   Size: 10 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@W7AGJIPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::DoesModifyContext`adjustor{8}' (unsigned int,int *) */

long ImagingEngine::MouseDragUIEffectCom::DoesModifyContext_adjustor_8__(uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = DoesModifyContext(param_1 - 8,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Clone`adjustor{8}'
// Address: 100e7540   Size: 10 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@W7AGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::Clone`adjustor{8}'
   (struct API::IEffect * *) */

long ImagingEngine::MouseDragUIEffectCom::Clone_adjustor_8__(IEffect **param_1)

{
  long lVar1;
  
  lVar1 = Clone(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::EndFrame`adjustor{4}'
// Address: 100e7550   Size: 10 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@W3AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::EndFrame`adjustor{4}'
   (void) */

long ImagingEngine::MouseDragUIEffectCom::EndFrame_adjustor_4__(void)

{
  long lVar1;
  
  lVar1 = EndFrame();
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId`adjustor{4}'
// Address: 100e7560   Size: 10 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@W3BGJPAPBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId`adjustor{4}' (void const * *)const
    */

long ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId_adjustor_4__(void **param_1)

{
  long lVar1;
  
  lVar1 = GetEffectNodeInstanceId(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetReceiver`adjustor{4}'
// Address: 100e7570   Size: 10 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetReceiver`adjustor{4}' (struct API::IEffectEventReceiver *
   *) */

long ImagingEngine::MouseDragUIEffectCom::GetReceiver_adjustor_4__(IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = GetReceiver(param_1 + -1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::`vector_deleting_destructor'`adjustor{12}'
// Address: 100e7580   Size: 8 bytes
// Mangled: ??_EMouseDragUIEffectCom@ImagingEngine@@OM@AEPAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __thiscall ImagingEngine::MouseDragUIEffectCom::`vector
   deleting destructor'`adjustor{12}' (unsigned int) */

void * __thiscall
ImagingEngine::MouseDragUIEffectCom::_vector_deleting_destructor__adjustor_12__
          (MouseDragUIEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((MouseDragUIEffectCom *)(this[-1].pad_0x18 + 0x14),param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::HardwareRender`adjustor{12}'
// Address: 100e7590   Size: 10 bytes
// Mangled: ?HardwareRender@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPBUIBufferSource@API@@PBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PAUSourceContext@4@PAPAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::HardwareRender`adjustor{12}' (struct API::IBufferSource
   const *,struct API::ViewContext const *,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext *,struct API::IImageBuffer * *) */

long ImagingEngine::MouseDragUIEffectCom::HardwareRender_adjustor_12__
               (IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,Mode param_4,
               SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = HardwareRender(param_1 + -0xc,param_2,param_3,param_4,param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::DoesModifyContext`adjustor{12}'
// Address: 100e75c0   Size: 10 bytes
// Mangled: ?DoesModifyContext@MouseDragUIEffectCom@ImagingEngine@@WM@AGJIPAH@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::DoesModifyContext`adjustor{12}' (unsigned int,int *) */

long ImagingEngine::MouseDragUIEffectCom::DoesModifyContext_adjustor_12__(uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = DoesModifyContext(param_1 - 0xc,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Clone`adjustor{12}'
// Address: 100e75d0   Size: 10 bytes
// Mangled: ?Clone@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPAPAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::Clone`adjustor{12}'
   (struct API::IEffect * *) */

long ImagingEngine::MouseDragUIEffectCom::Clone_adjustor_12__(IEffect **param_1)

{
  long lVar1;
  
  lVar1 = Clone(param_1 + -3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::EndFrame`adjustor{8}'
// Address: 100e75e0   Size: 10 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@W7AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::EndFrame`adjustor{8}'
   (void) */

long ImagingEngine::MouseDragUIEffectCom::EndFrame_adjustor_8__(void)

{
  long lVar1;
  
  lVar1 = EndFrame();
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::Unadvise`adjustor{4}'
// Address: 100e75f0   Size: 10 bytes
// Mangled: ?Unadvise@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall ImagingEngine::MouseDragUIEffectCom::Unadvise`adjustor{4}'
   (struct API::IMouseClickEventReceiver *) */

long ImagingEngine::MouseDragUIEffectCom::Unadvise_adjustor_4__(IMouseClickEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = Unadvise(param_1 + -4);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId`adjustor{8}'
// Address: 100e7600   Size: 10 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseDragUIEffectCom@ImagingEngine@@W7BGJPAPBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId`adjustor{8}' (void const * *)const
    */

long ImagingEngine::MouseDragUIEffectCom::GetEffectNodeInstanceId_adjustor_8__(void **param_1)

{
  long lVar1;
  
  lVar1 = GetEffectNodeInstanceId(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetReceiver`adjustor{8}'
// Address: 100e7610   Size: 10 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@W7AGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetReceiver`adjustor{8}' (struct API::IEffectEventReceiver *
   *) */

long ImagingEngine::MouseDragUIEffectCom::GetReceiver_adjustor_8__(IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = GetReceiver(param_1 + -2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::EndFrame`adjustor{12}'
// Address: 100e7660   Size: 10 bytes
// Mangled: ?EndFrame@MouseDragUIEffectCom@ImagingEngine@@WM@AGJXZ
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::EndFrame`adjustor{12}' (void) */

long ImagingEngine::MouseDragUIEffectCom::EndFrame_adjustor_12__(void)

{
  long lVar1;
  
  lVar1 = EndFrame();
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetReceiver`adjustor{12}'
// Address: 100e7670   Size: 10 bytes
// Mangled: ?GetReceiver@MouseDragUIEffectCom@ImagingEngine@@WM@AGJPAPAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetReceiver`adjustor{12}' (struct API::IEffectEventReceiver
   * *) */

long ImagingEngine::MouseDragUIEffectCom::GetReceiver_adjustor_12__(IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = GetReceiver(param_1 + -3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities`adjustor{4}'
// Address: 100e7680   Size: 10 bytes
// Mangled: ?GetTransformCapabilities@MouseDragUIEffectCom@ImagingEngine@@W3AGJPAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __stdcall
   ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities`adjustor{4}' (unsigned long *) */

long ImagingEngine::MouseDragUIEffectCom::GetTransformCapabilities_adjustor_4__(ulong *param_1)

{
  long lVar1;
  
  lVar1 = GetTransformCapabilities(param_1 + -1);
  return lVar1;
}

