// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::MouseClickUIEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::Clone`adjustor{16}'
// Address: 18005ef60   Size: 9 bytes
// Mangled: ?Clone@MouseClickUIEffectCom@ImagingEngine@@WBA@EAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::Clone`adjustor{16}'
   (struct API::IEffect * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::Clone_adjustor_16__
          (MouseClickUIEffectCom *this,IEffect **param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::Clone((CropUIEffectToCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::CopyParameters`adjustor{8}'
// Address: 18005f000   Size: 9 bytes
// Mangled: ?CopyParameters@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseClickUIEffectCom::CopyParameters`adjustor{8}' (struct API::IEffect const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::CopyParameters_adjustor_8__
          (MouseClickUIEffectCom *this,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::CopyParameters((CropUIEffectToCom *)&this[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::CopyParameters`adjustor{16}'
// Address: 18005f010   Size: 9 bytes
// Mangled: ?CopyParameters@MouseClickUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseClickUIEffectCom::CopyParameters`adjustor{16}' (struct API::IEffect const *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::CopyParameters_adjustor_16__
          (MouseClickUIEffectCom *this,IEffect *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::CopyParameters((CropUIEffectToCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::DoesModifyContext
// Address: 18005f160   Size: 9 bytes
// Mangled: ?DoesModifyContext@MouseClickUIEffectCom@ImagingEngine@@UEAAJIPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::DoesModifyContext(unsigned
   int,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::DoesModifyContext
          (MouseClickUIEffectCom *this,uint param_1,int *param_2)

{
  long lVar1;
  
  lVar1 = EffectToCom::DoesModifyContext((EffectToCom *)&this->field_0x10,param_1,param_2);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::EndFrame
// Address: 18005f190   Size: 9 bytes
// Mangled: ?EndFrame@MouseClickUIEffectCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::EndFrame(void) __ptr64 */

long __thiscall ImagingEngine::MouseClickUIEffectCom::EndFrame(MouseClickUIEffectCom *this)

{
  long lVar1;
  
  lVar1 = EffectToCom::EndFrame((EffectToCom *)&this->field_0x10);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::EndFrame`adjustor{16}'
// Address: 18005f1b0   Size: 9 bytes
// Mangled: ?EndFrame@MouseClickUIEffectCom@ImagingEngine@@WBA@EAAJXZ
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::EndFrame`adjustor{16}'
   (void) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::EndFrame_adjustor_16__(MouseClickUIEffectCom *this)

{
  long lVar1;
  
  lVar1 = EndFrame((MouseClickUIEffectCom *)&this[-1].field_0x40);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::ForwardMessage
// Address: 18005f2d0   Size: 63 bytes
// Mangled: ?ForwardMessage@MouseClickUIEffectCom@ImagingEngine@@UEAAJI_K_JPEBUIUIInfoCollection@API@@PEBUtagPOINT@@PEA_JPEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::ForwardMessage(unsigned
   int,unsigned __int64,__int64,struct API::IUIInfoCollection const * __ptr64,struct tagPOINT const
   * __ptr64,__int64 * __ptr64,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::ForwardMessage
          (MouseClickUIEffectCom *this,uint param_1,__uint64 param_2,__int64 param_3,
          IUIInfoCollection *param_4,tagPOINT *param_5,__int64 *param_6,int *param_7)

{
  long lVar1;
  
  lVar1 = UIEffectToCom::ForwardMessage
                    ((UIEffectToCom *)&this->field_0x8,param_1,param_2,param_3,param_4,param_5,
                     param_6,param_7);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetBounds`adjustor{8}'
// Address: 18005f340   Size: 9 bytes
// Mangled: ?GetBounds@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::GetBounds`adjustor{8}'
   (struct API::IBufferSource const * __ptr64,enum API::BoundsType,struct API::Quadrilateral *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::GetBounds_adjustor_8__
          (MouseClickUIEffectCom *this,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::GetBounds
                    ((CropUIEffectToCom *)&this[-1].field_0x48,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetBounds`adjustor{16}'
// Address: 18005f350   Size: 9 bytes
// Mangled: ?GetBounds@MouseClickUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseClickUIEffectCom::GetBounds`adjustor{16}' (struct API::IBufferSource const *
   __ptr64,enum API::BoundsType,struct API::Quadrilateral * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::GetBounds_adjustor_16__
          (MouseClickUIEffectCom *this,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::GetBounds
                    ((CropUIEffectToCom *)&this[-1].field_0x40,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetEffectNodeInstanceId`adjustor{8}'
// Address: 18005f560   Size: 9 bytes
// Mangled: ?GetEffectNodeInstanceId@MouseClickUIEffectCom@ImagingEngine@@W7EBAJPEAPEBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseClickUIEffectCom::GetEffectNodeInstanceId`adjustor{8}' (void const * __ptr64
   * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::GetEffectNodeInstanceId_adjustor_8__
          (MouseClickUIEffectCom *this,void **param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::GetEffectNodeInstanceId
                    ((CropUIEffectToCom *)&this[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetInputCount
// Address: 18005f740   Size: 9 bytes
// Mangled: ?GetInputCount@MouseClickUIEffectCom@ImagingEngine@@UEAAJPEAI@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::GetInputCount(unsigned int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::GetInputCount(MouseClickUIEffectCom *this,uint *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::GetInputCount((EffectToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetInputCount`adjustor{8}'
// Address: 18005f750   Size: 9 bytes
// Mangled: ?GetInputCount@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEAI@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseClickUIEffectCom::GetInputCount`adjustor{8}' (unsigned int * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::GetInputCount_adjustor_8__
          (MouseClickUIEffectCom *this,uint *param_1)

{
  long lVar1;
  
  lVar1 = GetInputCount((MouseClickUIEffectCom *)&this[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetReceiver`adjustor{16}'
// Address: 18005faa0   Size: 9 bytes
// Mangled: ?GetReceiver@MouseClickUIEffectCom@ImagingEngine@@WBA@EAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseClickUIEffectCom::GetReceiver`adjustor{16}' (struct API::IEffectEventReceiver
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::GetReceiver_adjustor_16__
          (MouseClickUIEffectCom *this,IEffectEventReceiver **param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::GetReceiver((CropUIEffectToCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetTransformCapabilities`adjustor{8}'
// Address: 18005fbf0   Size: 9 bytes
// Mangled: ?GetTransformCapabilities@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEAK@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseClickUIEffectCom::GetTransformCapabilities`adjustor{8}' (unsigned long *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::GetTransformCapabilities_adjustor_8__
          (MouseClickUIEffectCom *this,ulong *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::GetTransformCapabilities
                    ((CropUIEffectToCom *)&this[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::GetUnhandledMouseCursor`adjustor{8}'
// Address: 18005fc20   Size: 9 bytes
// Mangled: ?GetUnhandledMouseCursor@MouseClickUIEffectCom@ImagingEngine@@W7EBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseClickUIEffectCom::GetUnhandledMouseCursor`adjustor{8}' (struct HICON__ *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::GetUnhandledMouseCursor_adjustor_8__
          (MouseClickUIEffectCom *this,HICON__ **param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::GetUnhandledMouseCursor
                    ((CropUIEffectToCom *)&this[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::HardwareRender
// Address: 18005fc70   Size: 9 bytes
// Mangled: ?HardwareRender@MouseClickUIEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::HardwareRender(struct
   API::IBufferSource const * __ptr64,struct API::ViewContext const * __ptr64,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *
   __ptr64,struct API::IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::HardwareRender
          (MouseClickUIEffectCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = EffectToCom::HardwareRender
                    ((EffectToCom *)&this->field_0x10,param_1,param_2,param_3,param_4,param_5,
                     param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::ModifyContext
// Address: 18005feb0   Size: 9 bytes
// Mangled: ?ModifyContext@MouseClickUIEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::ModifyContext(struct
   API::IBufferSource const * __ptr64,unsigned int,struct API::ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::ModifyContext
          (MouseClickUIEffectCom *this,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = EffectToCom::ModifyContext((EffectToCom *)&this->field_0x10,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::ModifyContext`adjustor{8}'
// Address: 18005fec0   Size: 9 bytes
// Mangled: ?ModifyContext@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseClickUIEffectCom::ModifyContext`adjustor{8}' (struct API::IBufferSource const
   * __ptr64,unsigned int,struct API::ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::ModifyContext_adjustor_8__
          (MouseClickUIEffectCom *this,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  long lVar1;
  
  lVar1 = ModifyContext((MouseClickUIEffectCom *)&this[-1].field_0x48,param_1,param_2,param_3);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetEffectNodeInstanceId`adjustor{8}'
// Address: 180060fa0   Size: 9 bytes
// Mangled: ?SetEffectNodeInstanceId@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEBX@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseClickUIEffectCom::SetEffectNodeInstanceId`adjustor{8}' (void const * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::SetEffectNodeInstanceId_adjustor_8__
          (MouseClickUIEffectCom *this,void *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::SetEffectNodeInstanceId
                    ((CropUIEffectToCom *)&this[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetReceiver`adjustor{8}'
// Address: 180061250   Size: 9 bytes
// Mangled: ?SetReceiver@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseClickUIEffectCom::SetReceiver`adjustor{8}' (struct API::IEffectEventReceiver
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::SetReceiver_adjustor_8__
          (MouseClickUIEffectCom *this,IEffectEventReceiver *param_1)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::SetReceiver((CropUIEffectToCom *)&this[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetShader
// Address: 180061270   Size: 9 bytes
// Mangled: ?SetShader@MouseClickUIEffectCom@ImagingEngine@@UEAAJPEAUIShader@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::SetShader(struct API::IShader
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::SetShader(MouseClickUIEffectCom *this,IShader *param_1)

{
  long lVar1;
  
  lVar1 = EffectToCom::SetShader((EffectToCom *)&this->field_0x10,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetShader`adjustor{8}'
// Address: 180061280   Size: 9 bytes
// Mangled: ?SetShader@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::SetShader`adjustor{8}'
   (struct API::IShader * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::SetShader_adjustor_8__
          (MouseClickUIEffectCom *this,IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader((MouseClickUIEffectCom *)&this[-1].field_0x48,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetShader`adjustor{16}'
// Address: 180061290   Size: 9 bytes
// Mangled: ?SetShader@MouseClickUIEffectCom@ImagingEngine@@WBA@EAAJPEAUIShader@API@@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseClickUIEffectCom::SetShader`adjustor{16}' (struct API::IShader * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::SetShader_adjustor_16__
          (MouseClickUIEffectCom *this,IShader *param_1)

{
  long lVar1;
  
  lVar1 = SetShader((MouseClickUIEffectCom *)&this[-1].field_0x40,param_1);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SoftwareRender`adjustor{8}'
// Address: 1800612f0   Size: 9 bytes
// Mangled: ?SoftwareRender@MouseClickUIEffectCom@ImagingEngine@@W7EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseClickUIEffectCom::SoftwareRender`adjustor{8}' (struct API::IBufferSource
   const * __ptr64,struct API::ViewContext const * __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext * __ptr64,struct API::IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::SoftwareRender_adjustor_8__
          (MouseClickUIEffectCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::SoftwareRender
                    ((CropUIEffectToCom *)&this[-1].field_0x48,param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SoftwareRender`adjustor{16}'
// Address: 180061300   Size: 9 bytes
// Mangled: ?SoftwareRender@MouseClickUIEffectCom@ImagingEngine@@WBA@EAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* [thunk]:public: virtual long __cdecl
   ImagingEngine::MouseClickUIEffectCom::SoftwareRender`adjustor{16}' (struct API::IBufferSource
   const * __ptr64,struct API::ViewContext const * __ptr64,enum API::IImageBuffer::PixelFormat,enum
   API::RenderQuality::Mode,struct API::SourceContext * __ptr64,struct API::IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::SoftwareRender_adjustor_16__
          (MouseClickUIEffectCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  long lVar1;
  
  lVar1 = CropUIEffectToCom::SoftwareRender
                    ((CropUIEffectToCom *)&this[-1].field_0x40,param_1,param_2,param_3,param_4,
                     param_5,param_6);
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::MouseClickUIEffectCom
// Address: 1800985b8   Size: 105 bytes
// Mangled: ??0MouseClickUIEffectCom@ImagingEngine@@IEAA@PEAVMouseClickUIEffect@1@@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine::MouseClickUIEffectCom::MouseClickUIEffectCom(class
   ImagingEngine::MouseClickUIEffect * __ptr64) __ptr64 */

MouseClickUIEffectCom * __thiscall
ImagingEngine::MouseClickUIEffectCom::MouseClickUIEffectCom
          (MouseClickUIEffectCom *this,MouseClickUIEffect *param_1)

{
  UIEffectToCom::UIEffectToCom((UIEffectToCom *)&this->field_0x8,(UIEffect *)param_1);
  this->field_0x40 = param_1;
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IMouseClickUIEffect__;
  this->field_0x8 = &CropUIEffectToCom::_vftable__for__ImagingEngine__UIEffectToCom__;
  this->field_0x10 = &_vftable__for__API__IEffect__;
  this->field_0x18 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::EngineRefCounter((EngineRefCounter *)&this->field_0x48);
  return this;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::~MouseClickUIEffectCom
// Address: 1800986f0   Size: 74 bytes
// Mangled: ??1MouseClickUIEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::MouseClickUIEffectCom::~MouseClickUIEffectCom(void)
   __ptr64 */

void __thiscall
ImagingEngine::MouseClickUIEffectCom::~MouseClickUIEffectCom(MouseClickUIEffectCom *this)

{
  *(undefined ***)this->pad_0x0 = &_vftable__for__API__IMouseClickUIEffect__;
  this->field_0x8 = &CropUIEffectToCom::_vftable__for__ImagingEngine__UIEffectToCom__;
  this->field_0x10 = &_vftable__for__API__IEffect__;
  this->field_0x18 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x48);
  UIEffectToCom::~UIEffectToCom((UIEffectToCom *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::`vector_deleting_destructor'`adjustor{16}'
// Address: 180098790   Size: 9 bytes
// Mangled: ??_EMouseClickUIEffectCom@ImagingEngine@@OBA@EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::MouseClickUIEffectCom::`vector
   deleting destructor'`adjustor{16}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MouseClickUIEffectCom::_vector_deleting_destructor__adjustor_16__
          (MouseClickUIEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((MouseClickUIEffectCom *)&this[-1].field_0x40,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::`scalar_deleting_destructor'
// Address: 180098880   Size: 52 bytes
// Mangled: ??_GMouseClickUIEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::MouseClickUIEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::MouseClickUIEffectCom::_scalar_deleting_destructor_
          (MouseClickUIEffectCom *this,uint param_1)

{
  ~MouseClickUIEffectCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x50);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::Advise
// Address: 1800988f0   Size: 181 bytes
// Mangled: ?Advise@MouseClickUIEffectCom@ImagingEngine@@UEAAJPEAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::Advise(struct
   API::IMouseClickEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::Advise
          (MouseClickUIEffectCom *this,IMouseClickEventReceiver *param_1)

{
  ulonglong uVar1;
  byte bVar2;
  bool bVar3;
  int iVar4;
  AdviseImpl<ImagingEngine::INodeEventReceiver> *this_00;
  uint uVar5;
  uint local_res10 [6];
  
  bVar2 = 0;
  if (param_1 == (IMouseClickEventReceiver *)0x0) {
    uVar5 = 0x80004003;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    this_00 = (AdviseImpl<ImagingEngine::INodeEventReceiver> *)(this->field_0x40 + 200);
    iVar4 = AdviseImpl<ImagingEngine::INodeEventReceiver>::FindNotify
                      (this_00,(INodeEventReceiver *)param_1);
    if (iVar4 < 0) {
      uVar1 = this_00->field_0x10;
      if (*(ulonglong *)this_00[1].pad_0x0 <= uVar1) {
        bVar3 = ATL::
                CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                ::GrowBuffer((CAtlArray<ImagingEngine::View*___ptr64,ATL::CElementTraits<ImagingEngine::View*___ptr64>_>
                              *)&this_00->field_0x8,uVar1 + 1);
        if (!bVar3) {
          ATL::BaseAtlThrow(-0x7ff8fff2);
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
// ImagingEngine::MouseClickUIEffectCom::GetMouseCursor
// Address: 180098bf0   Size: 89 bytes
// Mangled: ?GetMouseCursor@MouseClickUIEffectCom@ImagingEngine@@UEBAJPEAPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::GetMouseCursor(struct HICON__
   * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::GetMouseCursor(MouseClickUIEffectCom *this,HICON__ **param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (HICON__ **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(HICON__ **)(this->field_0x40 + 0xa0);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::SetMouseCursor
// Address: 1800990a0   Size: 74 bytes
// Mangled: ?SetMouseCursor@MouseClickUIEffectCom@ImagingEngine@@UEAAJPEAUHICON__@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::SetMouseCursor(struct HICON__
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::SetMouseCursor(MouseClickUIEffectCom *this,HICON__ *param_1)

{
  uint local_res8 [4];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  *(HICON__ **)(this->field_0x40 + 0xa0) = param_1;
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::MouseClickUIEffectCom::Unadvise
// Address: 1800991a0   Size: 167 bytes
// Mangled: ?Unadvise@MouseClickUIEffectCom@ImagingEngine@@UEAAJPEAUIMouseClickEventReceiver@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::MouseClickUIEffectCom::Unadvise(struct
   API::IMouseClickEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::MouseClickUIEffectCom::Unadvise
          (MouseClickUIEffectCom *this,IMouseClickEventReceiver *param_1)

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
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = this->field_0x40;
    iVar3 = AdviseImpl<ImagingEngine::INodeEventReceiver>::FindNotify
                      ((AdviseImpl<ImagingEngine::INodeEventReceiver> *)(lVar1 + 200),
                       (INodeEventReceiver *)param_1);
    if (-1 < iVar3) {
      if (*(char *)(lVar1 + 200) == '\0') {
        ATL::
        CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
        ::RemoveAt((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                    *)(lVar1 + 0xd0),(longlong)iVar3,in_R8);
      }
      else {
        ppIVar4 = ATL::
                  CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
                  ::operator[]((CAtlArray<API::ILayerEventReceiver*___ptr64,ATL::CElementTraits<API::ILayerEventReceiver*___ptr64>_>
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

