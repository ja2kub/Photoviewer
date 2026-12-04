// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ColorExposureEffectCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom__dtor_ColorExposureEffectCom
// Address: 1800665e8   Size: 86 bytes
// Mangled: ??1ColorExposureEffectCom@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__ColorExposureEffectCom__dtor_ColorExposureEffectCom(void)
   __ptr64 */

void __thiscall
ImagingEngine__ColorExposureEffectCom__dtor_ColorExposureEffectCom(ColorExposureEffectCom *self)

{
  self->vftable = (ColorExposureEffectCom_vtbl *)&ImagingEngine_ColorExposureEffectCom___vftable_;
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x30);
  self->field_0x8 = &EffectToCom___vftable__for__API__IEffect__;
  self->field_0x10 = &EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x20);
  return;
}

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom::GhidraQ_vector_deleting_destructorGhidraQ_adjustor{8}
// Address: 180066670   Size: 9 bytes
// Mangled: ??_EColorExposureEffectCom@ImagingEngine@@O7EAAPEAXI@Z
// ==========================================================================
/* [thunk]:protected: virtual void * __ptr64 __cdecl ImagingEngine__ColorExposureEffectCom::`vector
   deleting destructor'Gh_adjustor_8 (unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ColorExposureEffectCom___vector_deleting_destructor__adjustor_8__
          (ColorExposureEffectCom *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = ImagingEngine__ColorExposureEffectCom___scalar_deleting_destructor_((ColorExposureEffectCom *)&self[-1].field_0x30,param_1);
  return pvVar1;
}

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom::GhidraQ_scalar_deleting_destructor
// Address: 180066768   Size: 52 bytes
// Mangled: ??_GColorExposureEffectCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ColorExposureEffectCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ColorExposureEffectCom___scalar_deleting_destructor_
          (ColorExposureEffectCom *self,uint param_1)

{
  ColorExposureEffectCom__dtor_ColorExposureEffectCom(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom__Clone
// Address: 180066830   Size: 5 bytes
// Mangled: ?Clone@ColorExposureEffectCom@ImagingEngine@@UEAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ColorExposureEffectCom__Clone(struct API__IEffect *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorExposureEffectCom__Clone(ColorExposureEffectCom *self,IEffect **param_1)

{
  long lVar1;
  uint auStackX_10 [2];
  IEffect *pIStackX_18;
  undefined8 uStackX_20;
  
  if (param_1 == (IEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
    uStackX_20 = 0;
    (**(code **)(*(longlong *)self->field_0x10 + 0x28))((longlong *)self->field_0x10,&uStackX_20);
    pIStackX_18 = (IEffect *)0x0;
    ToCom__ImagingEngine_IEffectNative_API_IEffect
              ((PtrRef__ImagingEngine_IEffectNative *)&uStackX_20,&pIStackX_18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)&pIStackX_18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&pIStackX_18);
    Base__PtrRef__ImagingEngine_IEffectNative__Release
              ((PtrRef__ImagingEngine_IEffectNative *)&uStackX_20);
    _controlfp(auStackX_10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom__CopyParameters
// Address: 1800668e0   Size: 5 bytes
// Mangled: ?CopyParameters@ColorExposureEffectCom@ImagingEngine@@UEAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ColorExposureEffectCom__CopyParameters(struct
   API__IEffect const * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorExposureEffectCom__CopyParameters(ColorExposureEffectCom *self,IEffect *param_1)

{
  long lVar1;
  uint auStackX_10 [2];
  IEffectNative *apIStackX_18 [2];
  
  if (param_1 == (IEffect *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
    apIStackX_18[0] = (IEffectNative *)0x0;
    ToNative__API_IEffect_ImagingEngine_IEffectNative(param_1,apIStackX_18);
    (**(code **)(*(longlong *)self->field_0x10 + 0x30))
              ((longlong *)self->field_0x10,apIStackX_18[0]);
    if (apIStackX_18[0] != (IEffectNative *)0x0) {
      (**(code **)(*(longlong *)apIStackX_18[0] + 0x10))(apIStackX_18[0]);
    }
    _controlfp(auStackX_10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom__DoesModifyContext
// Address: 180066960   Size: 5 bytes
// Mangled: ?DoesModifyContext@ColorExposureEffectCom@ImagingEngine@@UEAAJIPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ColorExposureEffectCom__DoesModifyContext(unsigned
   int,int * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorExposureEffectCom__DoesModifyContext
          (ColorExposureEffectCom *self,uint param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint auStackX_10 [2];
  
  uVar4 = param_1;
  uVar2 = (**(code **)(*(longlong *)self->field_0x10 + 0x20))((void *)(self->field_0x10));
  if (param_1 < uVar2) {
    if (param_2 == (int *)0x0) {
      lVar3 = -0x7fffbffd;
    }
    else {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_10,uVar4);
      bVar1 = (**(code **)(*(longlong *)self->field_0x10 + 0x50))
                        ((longlong *)self->field_0x10,param_1);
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
// ImagingEngine__ColorExposureEffectCom__EndFrame
// Address: 180066970   Size: 5 bytes
// Mangled: ?EndFrame@ColorExposureEffectCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ColorExposureEffectCom__EndFrame(void) __ptr64 */

long __thiscall ImagingEngine__ColorExposureEffectCom__EndFrame(ColorExposureEffectCom *self)

{
  ulong in_EDX;
  uint auStackX_8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_8,in_EDX);
  (**(code **)(*(longlong *)self->field_0x10 + 0x80))((void *)(self->field_0x10));
  _controlfp(auStackX_8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom__GetBounds
// Address: 180066cc0   Size: 5 bytes
// Mangled: ?GetBounds@ColorExposureEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ColorExposureEffectCom__GetBounds(struct
   API__IBufferSource const * __ptr64,enum API__BoundsType,struct API__Quadrilateral * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__ColorExposureEffectCom__GetBounds
          (ColorExposureEffectCom *self,IBufferSource *param_1,BoundsType param_2,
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
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
      apBStack_28[0] = (BufferSource *)0x0;
      ToNative__API_IBufferSource_ImagingEngine_BufferSource(param_1,apBStack_28);
      pBVar1 = apBStack_28[0];
      (**(code **)(*(longlong *)self->field_0x10 + 0x38))
                ((longlong *)self->field_0x10,apBStack_28[0],param_2,param_3);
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
// ImagingEngine__ColorExposureEffectCom__GetEffectName
// Address: 180066cd0   Size: 61 bytes
// Mangled: ?GetEffectName@ColorExposureEffectCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ColorExposureEffectCom__GetEffectName(unsigned short
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorExposureEffectCom__GetEffectName(ColorExposureEffectCom *self,ushort **param_1)

{
  ushort *puVar1;
  undefined8 *puVar2;
  BSTR local_res10 [3];
  
  puVar2 = (undefined8 *)
           ATL__CComBSTR__CComBSTR((CComBSTR *)local_res10,(ushort *)L"ColorExposureEffect");
  puVar1 = (ushort *)*puVar2;
  *puVar2 = 0;
  *param_1 = puVar1;
  SysFreeString(local_res10[0]);
  return 0;
}

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom__GetInputCount
// Address: 180066d20   Size: 5 bytes
// Mangled: ?GetInputCount@ColorExposureEffectCom@ImagingEngine@@UEAAJPEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ColorExposureEffectCom__GetInputCount(unsigned int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorExposureEffectCom__GetInputCount(ColorExposureEffectCom *self,uint *param_1)

{
  long lVar1;
  uint uVar2;
  uint auStackX_10 [6];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
    uVar2 = (**(code **)(*(longlong *)self->field_0x10 + 0x20))((void *)(self->field_0x10));
    *param_1 = uVar2;
    _controlfp(auStackX_10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom__GetReceiver
// Address: 180066d30   Size: 5 bytes
// Mangled: ?GetReceiver@ColorExposureEffectCom@ImagingEngine@@UEAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ColorExposureEffectCom__GetReceiver(struct
   API__IEffectEventReceiver * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorExposureEffectCom__GetReceiver
          (ColorExposureEffectCom *self,IEffectEventReceiver **param_1)

{
  long lVar1;
  IEffectEventReceiver *pIVar2;
  uint auStackX_10 [6];
  
  if (param_1 == (IEffectEventReceiver **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
    pIVar2 = (IEffectEventReceiver *)(**(code **)(*(longlong *)self->field_0x10 + 0x48))((void *)(self->field_0x10));
    *param_1 = pIVar2;
    _controlfp(auStackX_10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom__GetTransformCapabilities
// Address: 180066d40   Size: 5 bytes
// Mangled: ?GetTransformCapabilities@ColorExposureEffectCom@ImagingEngine@@UEAAJPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl
   ImagingEngine__ColorExposureEffectCom__GetTransformCapabilities(unsigned long * __ptr64) __ptr64
    */

long __thiscall
ImagingEngine__ColorExposureEffectCom__GetTransformCapabilities
          (ColorExposureEffectCom *self,ulong *param_1)

{
  long lVar1;
  uint auStackX_10 [6];
  
  if (param_1 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
    (**(code **)(*(longlong *)self->field_0x10 + 0x60))((longlong *)self->field_0x10,param_1);
    _controlfp(auStackX_10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom__HardwareRender
// Address: 180066dd0   Size: 5 bytes
// Mangled: ?HardwareRender@ColorExposureEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ColorExposureEffectCom__HardwareRender(struct
   API__IBufferSource const * __ptr64,struct API__ViewContext const * __ptr64,enum
   API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct API__SourceContext *
   __ptr64,struct API__IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorExposureEffectCom__HardwareRender
          (ColorExposureEffectCom *self,IBufferSource *param_1,ViewContext *param_2,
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
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
      apBStack_30[0] = (BufferSource *)0x0;
      ToNative__API_IBufferSource_ImagingEngine_BufferSource(param_1,apBStack_30);
      pBVar1 = apBStack_30[0];
      pIStack_38 = (ImageBuffer *)0x0;
      cVar2 = (**(code **)(*(longlong *)self->field_0x10 + 0x68))
                        ((longlong *)self->field_0x10,apBStack_30[0],param_2,param_3,param_4,param_5
                         ,&pIStack_38);
      apIStack_48[0] = (IImageBuffer *)0x0;
      ToCom__ImagingEngine_ImageBuffer_API_IImageBuffer(pIStack_38,apIStack_48);
      ATL__CComPtrBase__API_ILayer__CopyTo
                ((CComPtrBase__API_ILayer *)apIStack_48,(ILayer **)param_6);
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)apIStack_48);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&pIStack_38);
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
// ImagingEngine__ColorExposureEffectCom__ModifyContext
// Address: 180066de0   Size: 5 bytes
// Mangled: ?ModifyContext@ColorExposureEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ColorExposureEffectCom__ModifyContext(struct
   API__IBufferSource const * __ptr64,unsigned int,struct API__ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorExposureEffectCom__ModifyContext
          (ColorExposureEffectCom *self,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  BufferSource *pBVar1;
  uint uVar2;
  IBufferSource *pIVar3;
  uint auStackX_10 [2];
  BufferSource *apBStack_28 [4];
  
  if (param_1 != (IBufferSource *)0x0) {
    pIVar3 = param_1;
    uVar2 = (**(code **)(*(longlong *)self->field_0x10 + 0x20))((void *)(self->field_0x10));
    if (uVar2 <= param_2) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (ViewContext *)0x0) {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)pIVar3);
      apBStack_28[0] = (BufferSource *)0x0;
      ToNative__API_IBufferSource_ImagingEngine_BufferSource(param_1,apBStack_28);
      pBVar1 = apBStack_28[0];
      (**(code **)(*(longlong *)self->field_0x10 + 0x58))
                ((longlong *)self->field_0x10,apBStack_28[0],param_2,param_3);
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
// ImagingEngine__ColorExposureEffectCom__SetReceiver
// Address: 180066fc0   Size: 5 bytes
// Mangled: ?SetReceiver@ColorExposureEffectCom@ImagingEngine@@UEAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ColorExposureEffectCom__SetReceiver(struct
   API__IEffectEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorExposureEffectCom__SetReceiver
          (ColorExposureEffectCom *self,IEffectEventReceiver *param_1)

{
  uint auStackX_8 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_8,(ulong)param_1);
  (**(code **)(*(longlong *)self->field_0x10 + 0x40))((longlong *)self->field_0x10,param_1);
  _controlfp(auStackX_8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom__SetShader
// Address: 180066fd0   Size: 5 bytes
// Mangled: ?SetShader@ColorExposureEffectCom@ImagingEngine@@UEAAJPEAUIShader@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ColorExposureEffectCom__SetShader(struct API__IShader
   * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorExposureEffectCom__SetShader(ColorExposureEffectCom *self,IShader *param_1)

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
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
    plStackX_20 = (longlong *)0x0;
    plStackX_18 = (longlong *)0x0;
    iVar2 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019c858,&plStackX_18);
    plVar1 = plStackX_18;
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    plStackX_20 = plStackX_18;
    (**(code **)(*(longlong *)self->field_0x10 + 0x78))((longlong *)self->field_0x10,plStackX_18);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
    _controlfp(auStackX_10[0],0x308031f);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine__ColorExposureEffectCom__SoftwareRender
// Address: 180067060   Size: 5 bytes
// Mangled: ?SoftwareRender@ColorExposureEffectCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ColorExposureEffectCom__SoftwareRender(struct
   API__IBufferSource const * __ptr64,struct API__ViewContext const * __ptr64,enum
   API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct API__SourceContext *
   __ptr64,struct API__IImageBuffer * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ColorExposureEffectCom__SoftwareRender
          (ColorExposureEffectCom *self,IBufferSource *param_1,ViewContext *param_2,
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
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)auStackX_10,(ulong)param_1);
      apBStack_30[0] = (BufferSource *)0x0;
      ToNative__API_IBufferSource_ImagingEngine_BufferSource(param_1,apBStack_30);
      pBVar1 = apBStack_30[0];
      pIStack_38 = (ImageBuffer *)0x0;
      (**(code **)(*(longlong *)self->field_0x10 + 0x70))
                ((longlong *)self->field_0x10,apBStack_30[0],param_2,param_3,param_4,param_5,
                 &pIStack_38);
      apIStack_48[0] = (IImageBuffer *)0x0;
      ToCom__ImagingEngine_ImageBuffer_API_IImageBuffer(pIStack_38,apIStack_48);
      ATL__CComPtrBase__API_ILayer__CopyTo
                ((CComPtrBase__API_ILayer *)apIStack_48,(ILayer **)param_6);
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)apIStack_48);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&pIStack_38);
      if (pBVar1 != (BufferSource *)0x0) {
        (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
      }
      _controlfp(auStackX_10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

