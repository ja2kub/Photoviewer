// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ColorExposureEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::~ColorExposureEffectCom
// Address: 1800665e8   Size: 86 bytes
// Mangled: ??1ColorExposureEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine::ColorExposureEffectCom::~ColorExposureEffectCom(void)
   __ptr64 */

void __thiscall
ImagingEngine::ColorExposureEffectCom::~ColorExposureEffectCom(ColorExposureEffectCom *this)

{
  this->vftable = (ColorExposureEffectCom_vtbl *)&_vftable_;
  this->field_0x8 = &_vftable__for__API__IEffect__;
  this->field_0x10 = &_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x30);
  this->field_0x8 = &EffectToCom::_vftable__for__API__IEffect__;
  this->field_0x10 = &EffectToCom::_vftable__for__API__IEffectState__;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::`vector_deleting_destructor'`adjustor{8}'
// Address: 180066670   Size: 9 bytes
// Mangled: ??_EColorExposureEffectCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine::ColorExposureEffectCom::`vector
   deleting destructor'`adjustor{8}' (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ColorExposureEffectCom::_vector_deleting_destructor__adjustor_8__
          (ColorExposureEffectCom *this,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_((ColorExposureEffectCom *)&this[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::`scalar_deleting_destructor'
// Address: 180066768   Size: 52 bytes
// Mangled: ??_GColorExposureEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::ColorExposureEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::ColorExposureEffectCom::_scalar_deleting_destructor_
          (ColorExposureEffectCom *this,uint param_1)

{
  ~ColorExposureEffectCom(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x38);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::Clone
// Address: 180066830   Size: 5 bytes
// Mangled: ?Clone@ColorExposureEffectCom@ImagingEngine@@UEAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ColorExposureEffectCom::Clone(struct API::IEffect *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorExposureEffectCom::Clone(ColorExposureEffectCom *this,IEffect **param_1)

{
  long lVar1;
  uint auStackX_10 [2];
  IEffect *pIStackX_18;
  undefined8 uStackX_20;
  
  if (param_1 == (IEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
    uStackX_20 = 0;
    (**(code **)(*(longlong *)this->field_0x10 + 0x28))((longlong *)this->field_0x10,&uStackX_20);
    pIStackX_18 = (IEffect *)0x0;
    ToCom<ImagingEngine::IEffectNative,API::IEffect>
              ((PtrRef<ImagingEngine::IEffectNative> *)&uStackX_20,&pIStackX_18);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)&pIStackX_18,(ILayer **)param_1);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&pIStackX_18);
    Base::PtrRef<ImagingEngine::IEffectNative>::Release
              ((PtrRef<ImagingEngine::IEffectNative> *)&uStackX_20);
    _controlfp(auStackX_10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::CopyParameters
// Address: 1800668e0   Size: 5 bytes
// Mangled: ?CopyParameters@ColorExposureEffectCom@ImagingEngine@@UEAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ColorExposureEffectCom::CopyParameters(struct
   API::IEffect const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorExposureEffectCom::CopyParameters(ColorExposureEffectCom *this,IEffect *param_1)

{
  long lVar1;
  uint auStackX_10 [2];
  IEffectNative *apIStackX_18 [2];
  
  if (param_1 == (IEffect *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
    apIStackX_18[0] = (IEffectNative *)0x0;
    ToNative<API::IEffect,ImagingEngine::IEffectNative>(param_1,apIStackX_18);
    (**(code **)(*(longlong *)this->field_0x10 + 0x30))
              ((longlong *)this->field_0x10,apIStackX_18[0]);
    if (apIStackX_18[0] != (IEffectNative *)0x0) {
      (**(code **)(*(longlong *)apIStackX_18[0] + 0x10))();
    }
    _controlfp(auStackX_10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::DoesModifyContext
// Address: 180066960   Size: 5 bytes
// Mangled: ?DoesModifyContext@ColorExposureEffectCom@ImagingEngine@@UEAAJIPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ColorExposureEffectCom::DoesModifyContext(unsigned
   int,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorExposureEffectCom::DoesModifyContext
          (ColorExposureEffectCom *this,uint param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint auStackX_10 [2];
  
  uVar4 = param_1;
  uVar2 = (**(code **)(*(longlong *)this->field_0x10 + 0x20))();
  if (param_1 < uVar2) {
    if (param_2 == (int *)0x0) {
      lVar3 = -0x7fffbffd;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_10,uVar4);
      bVar1 = (**(code **)(*(longlong *)this->field_0x10 + 0x50))
                        ((longlong *)this->field_0x10,param_1);
      *param_2 = (uint)bVar1;
      _controlfp(auStackX_10[0],0x308031f);
      lVar3 = 0;
    }
  }
  else {
    lVar3 = -0x7ff8ffa9;
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::EndFrame
// Address: 180066970   Size: 5 bytes
// Mangled: ?EndFrame@ColorExposureEffectCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ColorExposureEffectCom::EndFrame(void) __ptr64 */

long __thiscall ImagingEngine::ColorExposureEffectCom::EndFrame(ColorExposureEffectCom *this)

{
  ulong in_EDX;
  uint auStackX_8 [8];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_8,in_EDX);
  (**(code **)(*(longlong *)this->field_0x10 + 0x80))();
  _controlfp(auStackX_8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::GetBounds
// Address: 180066cc0   Size: 5 bytes
// Mangled: ?GetBounds@ColorExposureEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ColorExposureEffectCom::GetBounds(struct
   API::IBufferSource const * __ptr64,enum API::BoundsType,struct API::Quadrilateral * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine::ColorExposureEffectCom::GetBounds
          (ColorExposureEffectCom *this,IBufferSource *param_1,BoundsType param_2,
          Quadrilateral *param_3)

{
  BufferSource *pBVar1;
  uint auStackX_10 [2];
  BufferSource *apBStack_28 [4];
  
  if (param_1 != (IBufferSource *)0x0) {
    if (1 < param_2) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (Quadrilateral *)0x0) {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
      apBStack_28[0] = (BufferSource *)0x0;
      ToNative<API::IBufferSource,ImagingEngine::BufferSource>(param_1,apBStack_28);
      pBVar1 = apBStack_28[0];
      (**(code **)(*(longlong *)this->field_0x10 + 0x38))
                ((longlong *)this->field_0x10,apBStack_28[0],param_2,param_3);
      if (pBVar1 != (BufferSource *)0x0) {
        (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
      }
      _controlfp(auStackX_10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::GetEffectName
// Address: 180066cd0   Size: 61 bytes
// Mangled: ?GetEffectName@ColorExposureEffectCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::ColorExposureEffectCom::GetEffectName(unsigned short
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorExposureEffectCom::GetEffectName(ColorExposureEffectCom *this,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL::CComBSTR::CComBSTR((CComBSTR *)local_res10,(ushort *)L"ColorExposureEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::GetInputCount
// Address: 180066d20   Size: 5 bytes
// Mangled: ?GetInputCount@ColorExposureEffectCom@ImagingEngine@@UEAAJPEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ColorExposureEffectCom::GetInputCount(unsigned int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorExposureEffectCom::GetInputCount(ColorExposureEffectCom *this,uint *param_1)

{
  long lVar1;
  uint uVar2;
  uint auStackX_10 [6];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
    uVar2 = (**(code **)(*(longlong *)this->field_0x10 + 0x20))();
    *param_1 = uVar2;
    _controlfp(auStackX_10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::GetReceiver
// Address: 180066d30   Size: 5 bytes
// Mangled: ?GetReceiver@ColorExposureEffectCom@ImagingEngine@@UEAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ColorExposureEffectCom::GetReceiver(struct
   API::IEffectEventReceiver * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorExposureEffectCom::GetReceiver
          (ColorExposureEffectCom *this,IEffectEventReceiver **param_1)

{
  long lVar1;
  IEffectEventReceiver *pIVar2;
  uint auStackX_10 [6];
  
  if (param_1 == (IEffectEventReceiver **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
    pIVar2 = (IEffectEventReceiver *)(**(code **)(*(longlong *)this->field_0x10 + 0x48))();
    *param_1 = pIVar2;
    _controlfp(auStackX_10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::GetTransformCapabilities
// Address: 180066d40   Size: 5 bytes
// Mangled: ?GetTransformCapabilities@ColorExposureEffectCom@ImagingEngine@@UEAAJPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl
   ImagingEngine::ColorExposureEffectCom::GetTransformCapabilities(unsigned long * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine::ColorExposureEffectCom::GetTransformCapabilities
          (ColorExposureEffectCom *this,ulong *param_1)

{
  long lVar1;
  uint auStackX_10 [6];
  
  if (param_1 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
    (**(code **)(*(longlong *)this->field_0x10 + 0x60))((longlong *)this->field_0x10,param_1);
    _controlfp(auStackX_10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::HardwareRender
// Address: 180066dd0   Size: 5 bytes
// Mangled: ?HardwareRender@ColorExposureEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ColorExposureEffectCom::HardwareRender(struct
   API::IBufferSource const * __ptr64,struct API::ViewContext const * __ptr64,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *
   __ptr64,struct API::IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorExposureEffectCom::HardwareRender
          (ColorExposureEffectCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  BufferSource *pBVar1;
  char cVar2;
  uint auStackX_10 [2];
  IImageBuffer *apIStack_48 [2];
  ImageBuffer *pIStack_38;
  BufferSource *apBStack_30 [3];
  
  if (((param_1 != (IBufferSource *)0x0) && (param_2 != (ViewContext *)0x0)) &&
     (param_5 != (SourceContext *)0x0)) {
    if ((((param_3 & 0xfffffffc) != 0) || (param_3 == 1)) || (2 < param_4)) {
      return -0x7ff8ffa9;
    }
    if (param_6 != (IImageBuffer **)0x0) {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
      apBStack_30[0] = (BufferSource *)0x0;
      ToNative<API::IBufferSource,ImagingEngine::BufferSource>(param_1,apBStack_30);
      pBVar1 = apBStack_30[0];
      pIStack_38 = (ImageBuffer *)0x0;
      cVar2 = (**(code **)(*(longlong *)this->field_0x10 + 0x68))
                        ((longlong *)this->field_0x10,apBStack_30[0],param_2,param_3,param_4,param_5
                         ,&pIStack_38);
      apIStack_48[0] = (IImageBuffer *)0x0;
      ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>(pIStack_38,apIStack_48);
      ATL::CComPtrBase<API::ILayer>::CopyTo
                ((CComPtrBase<API::ILayer> *)apIStack_48,(ILayer **)param_6);
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)apIStack_48);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&pIStack_38);
      if (pBVar1 != (BufferSource *)0x0) {
        (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
      }
      _controlfp(auStackX_10[0],0x308031f);
      return (uint)(cVar2 == '\0');
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::ModifyContext
// Address: 180066de0   Size: 5 bytes
// Mangled: ?ModifyContext@ColorExposureEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ColorExposureEffectCom::ModifyContext(struct
   API::IBufferSource const * __ptr64,unsigned int,struct API::ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorExposureEffectCom::ModifyContext
          (ColorExposureEffectCom *this,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  BufferSource *pBVar1;
  uint uVar2;
  IBufferSource *pIVar3;
  uint auStackX_10 [2];
  BufferSource *apBStack_28 [4];
  
  if (param_1 != (IBufferSource *)0x0) {
    pIVar3 = param_1;
    uVar2 = (**(code **)(*(longlong *)this->field_0x10 + 0x20))();
    if (uVar2 <= param_2) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (ViewContext *)0x0) {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)pIVar3);
      apBStack_28[0] = (BufferSource *)0x0;
      ToNative<API::IBufferSource,ImagingEngine::BufferSource>(param_1,apBStack_28);
      pBVar1 = apBStack_28[0];
      (**(code **)(*(longlong *)this->field_0x10 + 0x58))
                ((longlong *)this->field_0x10,apBStack_28[0],param_2,param_3);
      if (pBVar1 != (BufferSource *)0x0) {
        (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
      }
      _controlfp(auStackX_10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::SetReceiver
// Address: 180066fc0   Size: 5 bytes
// Mangled: ?SetReceiver@ColorExposureEffectCom@ImagingEngine@@UEAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ColorExposureEffectCom::SetReceiver(struct
   API::IEffectEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorExposureEffectCom::SetReceiver
          (ColorExposureEffectCom *this,IEffectEventReceiver *param_1)

{
  uint auStackX_8 [2];
  
  FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_8,(ulong)param_1);
  (**(code **)(*(longlong *)this->field_0x10 + 0x40))((longlong *)this->field_0x10,param_1);
  _controlfp(auStackX_8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::SetShader
// Address: 180066fd0   Size: 5 bytes
// Mangled: ?SetShader@ColorExposureEffectCom@ImagingEngine@@UEAAJPEAUIShader@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ColorExposureEffectCom::SetShader(struct API::IShader
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorExposureEffectCom::SetShader(ColorExposureEffectCom *this,IShader *param_1)

{
  longlong *plVar1;
  int iVar2;
  long lVar3;
  uint auStackX_10 [2];
  longlong *plStackX_18;
  longlong *plStackX_20;
  
  if (param_1 == (IShader *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
    plStackX_20 = (longlong *)0x0;
    plStackX_18 = (longlong *)0x0;
    iVar2 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019c858,&plStackX_18);
    plVar1 = plStackX_18;
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    plStackX_20 = plStackX_18;
    (**(code **)(*(longlong *)this->field_0x10 + 0x78))((longlong *)this->field_0x10,plStackX_18);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
    _controlfp(auStackX_10[0],0x308031f);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine::ColorExposureEffectCom::SoftwareRender
// Address: 180067060   Size: 5 bytes
// Mangled: ?SoftwareRender@ColorExposureEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::ColorExposureEffectCom::SoftwareRender(struct
   API::IBufferSource const * __ptr64,struct API::ViewContext const * __ptr64,enum
   API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct API::SourceContext *
   __ptr64,struct API::IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine::ColorExposureEffectCom::SoftwareRender
          (ColorExposureEffectCom *this,IBufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  BufferSource *pBVar1;
  uint auStackX_10 [2];
  IImageBuffer *apIStack_48 [2];
  ImageBuffer *pIStack_38;
  BufferSource *apBStack_30 [3];
  
  if (((param_1 != (IBufferSource *)0x0) && (param_2 != (ViewContext *)0x0)) &&
     (param_5 != (SourceContext *)0x0)) {
    if ((((param_3 & 0xfffffffc) != 0) || (param_3 == 1)) || (2 < param_4)) {
      return -0x7ff8ffa9;
    }
    if (param_6 != (IImageBuffer **)0x0) {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
      apBStack_30[0] = (BufferSource *)0x0;
      ToNative<API::IBufferSource,ImagingEngine::BufferSource>(param_1,apBStack_30);
      pBVar1 = apBStack_30[0];
      pIStack_38 = (ImageBuffer *)0x0;
      (**(code **)(*(longlong *)this->field_0x10 + 0x70))
                ((longlong *)this->field_0x10,apBStack_30[0],param_2,param_3,param_4,param_5,
                 &pIStack_38);
      apIStack_48[0] = (IImageBuffer *)0x0;
      ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>(pIStack_38,apIStack_48);
      ATL::CComPtrBase<API::ILayer>::CopyTo
                ((CComPtrBase<API::ILayer> *)apIStack_48,(ILayer **)param_6);
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)apIStack_48);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&pIStack_38);
      if (pBVar1 != (BufferSource *)0x0) {
        (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
      }
      _controlfp(auStackX_10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

