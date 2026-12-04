// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__MouseClickUIEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__CloneGhidraQ_adjustor{16}
// Address: 18005ef60   Size: 9 bytes
// Mangled: ?Clone@MouseClickUIEffectCom@ImagingEngine@@WBA@EAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__CloneGhidraQ_adjustor{16}
   (struct API__IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__Clone_adjustor_16__
          (MouseClickUIEffectCom *self,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__Clone((CropUIEffectToCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__CopyParametersGhidraQ_adjustor{8}
// Address: 18005f000   Size: 9 bytes
// Mangled: ?CopyParameters@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseClickUIEffectCom__CopyParametersGh_adjustor_8 (struct API__IEffect const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__CopyParameters_adjustor_8__
          (MouseClickUIEffectCom *self,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__CopyParameters((CropUIEffectToCom *)&self[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__CopyParametersGhidraQ_adjustor{16}
// Address: 18005f010   Size: 9 bytes
// Mangled: ?CopyParameters@MouseClickUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseClickUIEffectCom__CopyParametersGh_adjustor_16 (struct API__IEffect const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__CopyParameters_adjustor_16__
          (MouseClickUIEffectCom *self,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__CopyParameters((CropUIEffectToCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__DoesModifyContext
// Address: 18005f160   Size: 9 bytes
// Mangled: ?DoesModifyContext@MouseClickUIEffectCom@ImagingEngine@@UEAAJIPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__DoesModifyContext(unsigned
   int,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__DoesModifyContext
          (MouseClickUIEffectCom *self,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = EffectToCom__DoesModifyContext((EffectToCom *)&self->field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__EndFrame
// Address: 18005f190   Size: 9 bytes
// Mangled: ?EndFrame@MouseClickUIEffectCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__EndFrame(void) __ptr64 */

long __thiscall ImagingEngine__MouseClickUIEffectCom__EndFrame(MouseClickUIEffectCom *self)

{
  long lVar1;
  
  lVar1 = EffectToCom__EndFrame((EffectToCom *)&self->field_0x10);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__EndFrameGhidraQ_adjustor{16}
// Address: 18005f1b0   Size: 9 bytes
// Mangled: ?EndFrame@MouseClickUIEffectCom@ImagingEngine@@WBA@EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__EndFrameGhidraQ_adjustor{16}
   (void) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__EndFrame_adjustor_16__(MouseClickUIEffectCom *self)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseClickUIEffectCom__EndFrame((MouseClickUIEffectCom *)&self[-1].field_0x40);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__ForwardMessage
// Address: 18005f2d0   Size: 63 bytes
// Mangled: ?ForwardMessage@MouseClickUIEffectCom@ImagingEngine@@UEAAJI_K_JPEBUIUIInfoCollection@API@@PEBUtagPOINT@@PEA_JPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__ForwardMessage(unsigned
   int,unsigned __int64,__int64,struct API__IUIInfoCollection const * __ptr64,struct tagPOINT const
   * __ptr64,__int64 * __ptr64,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__ForwardMessage
          (MouseClickUIEffectCom *self,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollection *param_4,tagPOINT *param_5,__int64 *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = UIEffectToCom__ForwardMessage
                    ((UIEffectToCom *)&self->field_0x8,param_1,param_2,param_3,param_4,param_5,
                     param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GetBoundsGhidraQ_adjustor{8}
// Address: 18005f340   Size: 9 bytes
// Mangled: ?GetBounds@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__GetBoundsGhidraQ_adjustor{8}
   (struct API__IBufferSource const * __ptr64,enum API__BoundsType,struct API__Quadrilateral *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__GetBounds_adjustor_8__
          (MouseClickUIEffectCom *self,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__GetBounds
                    ((CropUIEffectToCom *)&self[-1].field_0x48,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GetBoundsGhidraQ_adjustor{16}
// Address: 18005f350   Size: 9 bytes
// Mangled: ?GetBounds@MouseClickUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseClickUIEffectCom__GetBoundsGh_adjustor_16 (struct API__IBufferSource const *
   __ptr64,enum API__BoundsType,struct API__Quadrilateral * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__GetBounds_adjustor_16__
          (MouseClickUIEffectCom *self,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__GetBounds
                    ((CropUIEffectToCom *)&self[-1].field_0x40,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GetEffectNodeInstanceIdGhidraQ_adjustor{8}
// Address: 18005f560   Size: 9 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseClickUIEffectCom@ImagingEngine@@W7EBAJPEAPEBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseClickUIEffectCom__GetEffectNodeInstanceIdGh_adjustor_8 (void const * __ptr64
   * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__GetEffectNodeInstanceId_adjustor_8__
          (MouseClickUIEffectCom *self,void **param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__GetEffectNodeInstanceId
                    ((CropUIEffectToCom *)&self[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GetInputCount
// Address: 18005f740   Size: 9 bytes
// Mangled: ?GetInputCount@MouseClickUIEffectCom@ImagingEngine@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__GetInputCount(unsigned int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__GetInputCount(MouseClickUIEffectCom *self,uint *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__GetInputCount((EffectToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GetInputCountGhidraQ_adjustor{8}
// Address: 18005f750   Size: 9 bytes
// Mangled: ?GetInputCount@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseClickUIEffectCom__GetInputCountGh_adjustor_8 (unsigned int * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__GetInputCount_adjustor_8__
          (MouseClickUIEffectCom *self,uint *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseClickUIEffectCom__GetInputCount((MouseClickUIEffectCom *)&self[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GetReceiverGhidraQ_adjustor{16}
// Address: 18005faa0   Size: 9 bytes
// Mangled: ?GetReceiver@MouseClickUIEffectCom@ImagingEngine@@WBA@EAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseClickUIEffectCom__GetReceiverGh_adjustor_16 (struct API__IEffectEventReceiver
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__GetReceiver_adjustor_16__
          (MouseClickUIEffectCom *self,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__GetReceiver((CropUIEffectToCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GetTransformCapabilitiesGhidraQ_adjustor{8}
// Address: 18005fbf0   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseClickUIEffectCom__GetTransformCapabilitiesGh_adjustor_8 (unsigned long *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__GetTransformCapabilities_adjustor_8__
          (MouseClickUIEffectCom *self,ulong *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__GetTransformCapabilities
                    ((CropUIEffectToCom *)&self[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GetUnhandledMouseCursorGhidraQ_adjustor{8}
// Address: 18005fc20   Size: 9 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseClickUIEffectCom@ImagingEngine@@W7EBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseClickUIEffectCom__GetUnhandledMouseCursorGh_adjustor_8 (struct HICON__ *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__GetUnhandledMouseCursor_adjustor_8__
          (MouseClickUIEffectCom *self,HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__GetUnhandledMouseCursor
                    ((CropUIEffectToCom *)&self[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__HardwareRender
// Address: 18005fc70   Size: 9 bytes
// Mangled: ?HardwareRender@MouseClickUIEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__HardwareRender(struct
   API__IBufferSource const * __ptr64,struct API__ViewContext const * __ptr64,enum
   API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct API__SourceContext *
   __ptr64,struct API__IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__HardwareRender
          (MouseClickUIEffectCom *self,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = EffectToCom__HardwareRender
                    ((EffectToCom *)&self->field_0x10,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__ModifyContext
// Address: 18005feb0   Size: 9 bytes
// Mangled: ?ModifyContext@MouseClickUIEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__ModifyContext(struct
   API__IBufferSource const * __ptr64,unsigned int,struct API__ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__ModifyContext
          (MouseClickUIEffectCom *self,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = EffectToCom__ModifyContext((EffectToCom *)&self->field_0x10,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__ModifyContextGhidraQ_adjustor{8}
// Address: 18005fec0   Size: 9 bytes
// Mangled: ?ModifyContext@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseClickUIEffectCom__ModifyContextGh_adjustor_8 (struct API__IBufferSource const
   * __ptr64,unsigned int,struct API__ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__ModifyContext_adjustor_8__
          (MouseClickUIEffectCom *self,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseClickUIEffectCom__ModifyContext((MouseClickUIEffectCom *)&self[-1].field_0x48,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SetEffectNodeInstanceIdGhidraQ_adjustor{8}
// Address: 180060fa0   Size: 9 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseClickUIEffectCom__SetEffectNodeInstanceIdGh_adjustor_8 (void const * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__SetEffectNodeInstanceId_adjustor_8__
          (MouseClickUIEffectCom *self,void *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__SetEffectNodeInstanceId
                    ((CropUIEffectToCom *)&self[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SetReceiverGhidraQ_adjustor{8}
// Address: 180061250   Size: 9 bytes
// Mangled: ?SetReceiver@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseClickUIEffectCom__SetReceiverGh_adjustor_8 (struct API__IEffectEventReceiver
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__SetReceiver_adjustor_8__
          (MouseClickUIEffectCom *self,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__SetReceiver((CropUIEffectToCom *)&self[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SetShader
// Address: 180061270   Size: 9 bytes
// Mangled: ?SetShader@MouseClickUIEffectCom@ImagingEngine@@UEAAJPEAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__SetShader(struct API__IShader
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__SetShader(MouseClickUIEffectCom *self,IShader *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom__SetShader((EffectToCom *)&self->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SetShaderGhidraQ_adjustor{8}
// Address: 180061280   Size: 9 bytes
// Mangled: ?SetShader@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__SetShaderGhidraQ_adjustor{8}
   (struct API__IShader * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__SetShader_adjustor_8__
          (MouseClickUIEffectCom *self,IShader *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseClickUIEffectCom__SetShader((MouseClickUIEffectCom *)&self[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SetShaderGhidraQ_adjustor{16}
// Address: 180061290   Size: 9 bytes
// Mangled: ?SetShader@MouseClickUIEffectCom@ImagingEngine@@WBA@EAAJPEAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseClickUIEffectCom__SetShaderGh_adjustor_16 (struct API__IShader * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__SetShader_adjustor_16__
          (MouseClickUIEffectCom *self,IShader *param_1)

{
  long lVar1;
  
  lVar1 = ImagingEngine__MouseClickUIEffectCom__SetShader((MouseClickUIEffectCom *)&self[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SoftwareRenderGhidraQ_adjustor{8}
// Address: 1800612f0   Size: 9 bytes
// Mangled: ?SoftwareRender@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseClickUIEffectCom__SoftwareRenderGh_adjustor_8 (struct API__IBufferSource
   const * __ptr64,struct API__ViewContext const * __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,struct API__SourceContext * __ptr64,struct API__IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__SoftwareRender_adjustor_8__
          (MouseClickUIEffectCom *self,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__SoftwareRender
                    ((CropUIEffectToCom *)&self[-1].field_0x48,param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SoftwareRenderGhidraQ_adjustor{16}
// Address: 180061300   Size: 9 bytes
// Mangled: ?SoftwareRender@MouseClickUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine__MouseClickUIEffectCom__SoftwareRenderGh_adjustor_16 (struct API__IBufferSource
   const * __ptr64,struct API__ViewContext const * __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,struct API__SourceContext * __ptr64,struct API__IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__SoftwareRender_adjustor_16__
          (MouseClickUIEffectCom *self,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom__SoftwareRender
                    ((CropUIEffectToCom *)&self[-1].field_0x40,param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__MouseClickUIEffectCom
// Address: 1800985b8   Size: 105 bytes
// Mangled: ??0MouseClickUIEffectCom@ImagingEngine@@IEAA@PEAVMouseClickUIEffect@1@@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine__MouseClickUIEffectCom__MouseClickUIEffectCom(class
   ImagingEngine__MouseClickUIEffect * __ptr64) __ptr64 */

MouseClickUIEffectCom * __thiscall
ImagingEngine__MouseClickUIEffectCom__MouseClickUIEffectCom
          (MouseClickUIEffectCom *self,MouseClickUIEffect *param_1)

{
  UIEffectToCom__UIEffectToCom((UIEffectToCom *)&self->field_0x8,(UIEffect *)param_1);
  self->field_0x40 = param_1;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_MouseClickUIEffectCom___vftable__for__API__IMouseClickUIEffect__;
  self->field_0x8 = &CropUIEffectToCom___vftable__for__ImagingEngine__UIEffectToCom__;
  self->field_0x10 = &ImagingEngine_MouseClickUIEffectCom___vftable__for__API__IEffect__;
  self->field_0x18 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x48);
  return self;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__dtor_MouseClickUIEffectCom
// Address: 1800986f0   Size: 74 bytes
// Mangled: ??1MouseClickUIEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__MouseClickUIEffectCom__dtor_MouseClickUIEffectCom(void)
   __ptr64 */

void __thiscall
ImagingEngine__MouseClickUIEffectCom__dtor_MouseClickUIEffectCom(MouseClickUIEffectCom *self)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_MouseClickUIEffectCom___vftable__for__API__IMouseClickUIEffect__;
  self->field_0x8 = &CropUIEffectToCom___vftable__for__ImagingEngine__UIEffectToCom__;
  self->field_0x10 = &ImagingEngine_MouseClickUIEffectCom___vftable__for__API__IEffect__;
  self->field_0x18 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x48);
  UIEffectToCom__dtor_UIEffectToCom((UIEffectToCom *)&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{16}
// Address: 180098790   Size: 9 bytes
// Mangled: ??_EMouseClickUIEffectCom@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__MouseClickUIEffectCom::`vector
   deleting destructor'Gh_adjustor_16 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MouseClickUIEffectCom___vector_deleting_destructor__adjustor_16__
          (MouseClickUIEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__MouseClickUIEffectCom___scalar_deleting_destructor_((MouseClickUIEffectCom *)&self[-1].field_0x40,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom::GhidraQ_scalar_deleting_destructor
// Address: 180098880   Size: 52 bytes
// Mangled: ??_GMouseClickUIEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__MouseClickUIEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__MouseClickUIEffectCom___scalar_deleting_destructor_
          (MouseClickUIEffectCom *self,uint param_1)

{
  MouseClickUIEffectCom__dtor_MouseClickUIEffectCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x50);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__Advise
// Address: 1800988f0   Size: 181 bytes
// Mangled: ?Advise@MouseClickUIEffectCom@ImagingEngine@@UEAAJPEAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__Advise(struct
   API__IMouseClickEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__Advise
          (MouseClickUIEffectCom *self,IMouseClickEventReceiver *param_1)

{
  ulonglong uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  AdviseImpl__ImagingEngine_INodeEventReceiver *this_00;
  uint uVar5;
  uint local_res10 [6];
  
  bVar2 = 0;
  if (param_1 == (IMouseClickEventReceiver *)0x0) {
    uVar5 = 0x80004003;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    this_00 = (AdviseImpl__ImagingEngine_INodeEventReceiver *)(self->field_0x40 + 200);
    iVar4 = AdviseImpl__ImagingEngine_INodeEventReceiver__FindNotify
                      (this_00,(INodeEventReceiver *)param_1);
    if (iVar4 < 0) {
      uVar1 = this_00->field_0x10;
      if (*(ulonglong *)this_00[1].pad_0x0 <= uVar1) {
        bVar3 = ATL__CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64__GrowBuffer((CAtlArray__ImagingEngine_View_ptr64_ATL_CElementTraits_ImagingEngine_View_ptr64
                              *)&this_00->field_0x8,uVar1 + 1);
        if (!bVar3) {
          ATL__BaseAtlThrow(-0x7ff8fff2);
        }
      }
      *(IMouseClickEventReceiver **)(this_00->field_0x8 + uVar1 * 8) = param_1;
      this_00->field_0x10 = this_00->field_0x10 + 1;
      bVar2 = 1;
    }
    uVar5 = ~-(uint)bVar2 & 0x86150007;
    _controlfp(local_res10[0],0x308031f);
  }
  return uVar5;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__GetMouseCursor
// Address: 180098bf0   Size: 89 bytes
// Mangled: ?GetMouseCursor@MouseClickUIEffectCom@ImagingEngine@@UEBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__GetMouseCursor(struct HICON__
   * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__GetMouseCursor(MouseClickUIEffectCom *self,HICON__ **param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (HICON__ **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(HICON__ **)(self->field_0x40 + 0xa0);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__SetMouseCursor
// Address: 1800990a0   Size: 74 bytes
// Mangled: ?SetMouseCursor@MouseClickUIEffectCom@ImagingEngine@@UEAAJPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__SetMouseCursor(struct HICON__
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__SetMouseCursor(MouseClickUIEffectCom *self,HICON__ *param_1)

{
  uint local_res8 [4];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  *(HICON__ **)(self->field_0x40 + 0xa0) = param_1;
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__MouseClickUIEffectCom__Unadvise
// Address: 1800991a0   Size: 167 bytes
// Mangled: ?Unadvise@MouseClickUIEffectCom@ImagingEngine@@UEAAJPEAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__MouseClickUIEffectCom__Unadvise(struct
   API__IMouseClickEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__MouseClickUIEffectCom__Unadvise
          (MouseClickUIEffectCom *self,IMouseClickEventReceiver *param_1)

{
  longlong lVar1;
  byte bVar2;
  int iVar3;
  ILayerEventReceiver **ppIVar4;
  uint uVar5;
  __uint64 in_R8;
  uint local_res10 [4];
  
  bVar2 = 0;
  if (param_1 == (IMouseClickEventReceiver *)0x0) {
    uVar5 = 0x80004003;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = self->field_0x40;
    iVar3 = AdviseImpl__ImagingEngine_INodeEventReceiver__FindNotify
                      ((AdviseImpl__ImagingEngine_INodeEventReceiver *)(lVar1 + 200),
                       (INodeEventReceiver *)param_1);
    if (-1 < iVar3) {
      if (*(char *)(lVar1 + 200) == '\0') {
        ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__RemoveAt((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                    *)(lVar1 + 0xd0),(longlong)iVar3,in_R8);
      }
      else {
        ppIVar4 = ATL__CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64__operator_index((CAtlArray__API_ILayerEventReceiver_ptr64_ATL_CElementTraits_API_ILayerEventReceiver_ptr64
                                *)(lVar1 + 0xd0),(longlong)iVar3);
        *ppIVar4 = (ILayerEventReceiver *)0x0;
        *(undefined1 *)(lVar1 + 0xc9) = 1;
      }
      bVar2 = 1;
    }
    uVar5 = ~-(uint)bVar2 & 0x86150008;
    _controlfp(local_res10[0],0x308031f);
  }
  return uVar5;
}

