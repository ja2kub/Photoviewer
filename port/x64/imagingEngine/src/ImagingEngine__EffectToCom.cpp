// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__EffectToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__EffectToCom__EffectToCom
// Address: 180003ff0   Size: 52 bytes
// Mangled: ??0EffectToCom@ImagingEngine@@IEAA@PEAVEffect@1@@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine__EffectToCom__EffectToCom(class ImagingEngine__Effect * __ptr64)
   __ptr64 */

EffectToCom * __thiscall ImagingEngine__EffectToCom__EffectToCom(EffectToCom *self,Effect *param_1)

{
  self->field_0x10 = param_1;
  *(undefined ***)self->pad_0x0 = &ImagingEngine_EffectToCom___vftable__for__API__IEffect__;
  self->field_0x8 = &ImagingEngine_EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  return self;
}

// ==========================================================================
// ImagingEngine__EffectToCom::GhidraQ_vector_deleting_destructor
// Address: 180004f70   Size: 77 bytes
// Mangled: ??_EEffectToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__EffectToCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__EffectToCom___vector_deleting_destructor_(EffectToCom *self,uint param_1)

{
  *(undefined ***)self->pad_0x0 = &ImagingEngine_EffectToCom___vftable__for__API__IEffect__;
  self->field_0x8 = &ImagingEngine_EffectToCom___vftable__for__API__IEffectState__;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x18);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__EffectToCom__Clone
// Address: 18001bc80   Size: 161 bytes
// Mangled: ?Clone@EffectToCom@ImagingEngine@@UEAAJPEAPEAUIEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EffectToCom__Clone(struct API__IEffect * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__EffectToCom__Clone(EffectToCom *self,IEffect **param_1)

{
  long lVar1;
  uint local_res10 [2];
  IEffect *local_res18;
  undefined8 local_res20;
  
  if (param_1 == (IEffect **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = 0;
    (**(code **)(*(longlong *)self->field_0x10 + 0x28))((longlong *)self->field_0x10,&local_res20);
    local_res18 = (IEffect *)0x0;
    ToCom__ImagingEngine_IEffectNative_API_IEffect
              ((PtrRef__ImagingEngine_IEffectNative *)&local_res20,&local_res18);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)&local_res18,(ILayer **)param_1);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res18);
    Base__PtrRef__ImagingEngine_IEffectNative__Release
              ((PtrRef__ImagingEngine_IEffectNative *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EffectToCom__CopyParameters
// Address: 18001bd50   Size: 139 bytes
// Mangled: ?CopyParameters@EffectToCom@ImagingEngine@@UEAAJPEBUIEffect@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EffectToCom__CopyParameters(struct API__IEffect const
   * __ptr64) __ptr64 */

long __thiscall ImagingEngine__EffectToCom__CopyParameters(EffectToCom *self,IEffect *param_1)

{
  long lVar1;
  uint local_res10 [2];
  IEffectNative *local_res18 [2];
  
  if (param_1 == (IEffect *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res18[0] = (IEffectNative *)0x0;
    ToNative__API_IEffect_ImagingEngine_IEffectNative(param_1,local_res18);
    (**(code **)(*(longlong *)self->field_0x10 + 0x30))((longlong *)self->field_0x10,local_res18[0])
    ;
    if (local_res18[0] != (IEffectNative *)0x0) {
      (**(code **)(*(longlong *)local_res18[0] + 0x10))(local_res18[0]);
    }
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EffectToCom__DoesModifyContext
// Address: 18001be00   Size: 137 bytes
// Mangled: ?DoesModifyContext@EffectToCom@ImagingEngine@@UEAAJIPEAH@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EffectToCom__DoesModifyContext(unsigned int,int *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EffectToCom__DoesModifyContext(EffectToCom *self,uint param_1,int *param_2)

{
  byte bVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  uint local_res10 [2];
  
  uVar4 = param_1;
  uVar2 = (**(code **)(*(longlong *)self->field_0x10 + 0x20))((void *)(self->field_0x10));
  if (param_1 < uVar2) {
    if (param_2 == (int *)0x0) {
      lVar3 = -0x7fffbffd;
    }
    else {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,uVar4);
      bVar1 = (**(code **)(*(longlong *)self->field_0x10 + 0x50))
                        ((longlong *)self->field_0x10,param_1);
      *param_2 = (uint)bVar1;
      _controlfp(local_res10[0],0x308031f);
      lVar3 = 0;
    }
  }
  else {
    lVar3 = -0x7ff8ffa9;
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine__EffectToCom__EndFrame
// Address: 18001beb0   Size: 71 bytes
// Mangled: ?EndFrame@EffectToCom@ImagingEngine@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EffectToCom__EndFrame(void) __ptr64 */

long __thiscall ImagingEngine__EffectToCom__EndFrame(EffectToCom *self)

{
  ulong in_EDX;
  uint local_res8 [8];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,in_EDX);
  (**(code **)(*(longlong *)self->field_0x10 + 0x80))((void *)(self->field_0x10));
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__EffectToCom__GetBounds
// Address: 18001bf20   Size: 201 bytes
// Mangled: ?GetBounds@EffectToCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@W4BoundsType@4@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EffectToCom__GetBounds(struct API__IBufferSource
   const * __ptr64,enum API__BoundsType,struct API__Quadrilateral * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EffectToCom__GetBounds
          (EffectToCom *self,IBufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  BufferSource *pBVar1;
  uint local_res10 [2];
  BufferSource *local_28 [4];
  
  if (param_1 != (IBufferSource *)0x0) {
    if (1 < param_2) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (Quadrilateral *)0x0) {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
      local_28[0] = (BufferSource *)0x0;
      ToNative__API_IBufferSource_ImagingEngine_BufferSource(param_1,local_28);
      pBVar1 = local_28[0];
      (**(code **)(*(longlong *)self->field_0x10 + 0x38))
                ((longlong *)self->field_0x10,local_28[0],param_2,param_3);
      if (pBVar1 != (BufferSource *)0x0) {
        (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
      }
      _controlfp(local_res10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine__EffectToCom__GetEffectName
// Address: 18001c010   Size: 67 bytes
// Mangled: ?GetEffectName@EffectToCom@ImagingEngine@@UEAAJPEAPEAG@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__EffectToCom__GetEffectName(unsigned short * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall ImagingEngine__EffectToCom__GetEffectName(EffectToCom *self,ushort **param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ushort **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = (ushort *)0x0;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EffectToCom__GetInputCount
// Address: 18001c080   Size: 93 bytes
// Mangled: ?GetInputCount@EffectToCom@ImagingEngine@@UEAAJPEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EffectToCom__GetInputCount(unsigned int * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__EffectToCom__GetInputCount(EffectToCom *self,uint *param_1)

{
  long lVar1;
  uint uVar2;
  uint local_res10 [6];
  
  if (param_1 == (uint *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    uVar2 = (**(code **)(*(longlong *)self->field_0x10 + 0x20))((void *)(self->field_0x10));
    *param_1 = uVar2;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EffectToCom__GetReceiver
// Address: 18001c100   Size: 94 bytes
// Mangled: ?GetReceiver@EffectToCom@ImagingEngine@@UEAAJPEAPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EffectToCom__GetReceiver(struct
   API__IEffectEventReceiver * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EffectToCom__GetReceiver(EffectToCom *self,IEffectEventReceiver **param_1)

{
  long lVar1;
  IEffectEventReceiver *pIVar2;
  uint local_res10 [6];
  
  if (param_1 == (IEffectEventReceiver **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    pIVar2 = (IEffectEventReceiver *)(**(code **)(*(longlong *)self->field_0x10 + 0x48))((void *)(self->field_0x10));
    *param_1 = pIVar2;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EffectToCom__GetTransformCapabilities
// Address: 18001c180   Size: 95 bytes
// Mangled: ?GetTransformCapabilities@EffectToCom@ImagingEngine@@UEAAJPEAK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EffectToCom__GetTransformCapabilities(unsigned long *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EffectToCom__GetTransformCapabilities(EffectToCom *self,ulong *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (ulong *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    (**(code **)(*(longlong *)self->field_0x10 + 0x60))((longlong *)self->field_0x10,param_1);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__EffectToCom__HardwareRender
// Address: 18001c210   Size: 372 bytes
// Mangled: ?HardwareRender@EffectToCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EffectToCom__HardwareRender(struct API__IBufferSource
   const * __ptr64,struct API__ViewContext const * __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,struct API__SourceContext * __ptr64,struct API__IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EffectToCom__HardwareRender
          (EffectToCom *self,IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  BufferSource *pBVar1;
  char cVar2;
  uint local_res10 [2];
  IImageBuffer *local_48 [2];
  ImageBuffer *local_38;
  BufferSource *local_30 [3];
  
  if (((param_1 != (IBufferSource *)0x0) && (param_2 != (ViewContext *)0x0)) &&
     (param_5 != (SourceContext *)0x0)) {
    if ((((param_3 & 0xfffffffc) != 0) || (param_3 == 1)) || (2 < param_4)) {
      return -0x7ff8ffa9;
    }
    if (param_6 != (IImageBuffer **)0x0) {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
      local_30[0] = (BufferSource *)0x0;
      ToNative__API_IBufferSource_ImagingEngine_BufferSource(param_1,local_30);
      pBVar1 = local_30[0];
      local_38 = (ImageBuffer *)0x0;
      cVar2 = (**(code **)(*(longlong *)self->field_0x10 + 0x68))
                        ((longlong *)self->field_0x10,local_30[0],param_2,param_3,param_4,param_5,
                         &local_38);
      local_48[0] = (IImageBuffer *)0x0;
      ToCom__ImagingEngine_ImageBuffer_API_IImageBuffer(local_38,local_48);
      ATL__CComPtrBase__API_ILayer__CopyTo((CComPtrBase__API_ILayer *)local_48,(ILayer **)param_6)
      ;
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_48);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_38);
      if (pBVar1 != (BufferSource *)0x0) {
        (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
      }
      _controlfp(local_res10[0],0x308031f);
      return (uint)(cVar2 == '\0');
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine__EffectToCom__ModifyContext
// Address: 18001c3b0   Size: 215 bytes
// Mangled: ?ModifyContext@EffectToCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@IPEAUViewContext@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EffectToCom__ModifyContext(struct API__IBufferSource
   const * __ptr64,unsigned int,struct API__ViewContext * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EffectToCom__ModifyContext
          (EffectToCom *self,IBufferSource *param_1,uint param_2,ViewContext *param_3)

{
  BufferSource *pBVar1;
  uint uVar2;
  IBufferSource *pIVar3;
  uint local_res10 [2];
  BufferSource *local_28 [4];
  
  if (param_1 != (IBufferSource *)0x0) {
    pIVar3 = param_1;
    uVar2 = (**(code **)(*(longlong *)self->field_0x10 + 0x20))((void *)(self->field_0x10));
    if (uVar2 <= param_2) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (ViewContext *)0x0) {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)pIVar3);
      local_28[0] = (BufferSource *)0x0;
      ToNative__API_IBufferSource_ImagingEngine_BufferSource(param_1,local_28);
      pBVar1 = local_28[0];
      (**(code **)(*(longlong *)self->field_0x10 + 0x58))
                ((longlong *)self->field_0x10,local_28[0],param_2,param_3);
      if (pBVar1 != (BufferSource *)0x0) {
        (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
      }
      _controlfp(local_res10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine__EffectToCom__SetReceiver
// Address: 18001c4b0   Size: 83 bytes
// Mangled: ?SetReceiver@EffectToCom@ImagingEngine@@UEAAJPEAUIEffectEventReceiver@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EffectToCom__SetReceiver(struct
   API__IEffectEventReceiver * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EffectToCom__SetReceiver(EffectToCom *self,IEffectEventReceiver *param_1)

{
  uint local_res8 [2];
  
  FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res8,(ulong)param_1);
  (**(code **)(*(longlong *)self->field_0x10 + 0x40))((longlong *)self->field_0x10,param_1);
  _controlfp(local_res8[0],0x308031f);
  return 0;
}

// ==========================================================================
// ImagingEngine__EffectToCom__SetShader
// Address: 18001c530   Size: 183 bytes
// Mangled: ?SetShader@EffectToCom@ImagingEngine@@UEAAJPEAUIShader@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EffectToCom__SetShader(struct API__IShader * __ptr64)
   __ptr64 */

long __thiscall ImagingEngine__EffectToCom__SetShader(EffectToCom *self,IShader *param_1)

{
  longlong *plVar1;
  int iVar2;
  long lVar3;
  uint local_res10 [2];
  longlong *local_res18;
  longlong *local_res20;
  
  if (param_1 == (IShader *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (longlong *)0x0;
    local_res18 = (longlong *)0x0;
    iVar2 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_18019c858,&local_res18);
    plVar1 = local_res18;
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    local_res20 = local_res18;
    (**(code **)(*(longlong *)self->field_0x10 + 0x78))((longlong *)self->field_0x10,local_res18);
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
    _controlfp(local_res10[0],0x308031f);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine__EffectToCom__SoftwareRender
// Address: 18001c610   Size: 360 bytes
// Mangled: ?SoftwareRender@EffectToCom@ImagingEngine@@UEAAJPEBUIBufferSource@API@@PEBUViewContext@4@W4PixelFormat@IImageBuffer@4@W4Mode@RenderQuality@4@PEAUSourceContext@4@PEAPEAU74@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__EffectToCom__SoftwareRender(struct API__IBufferSource
   const * __ptr64,struct API__ViewContext const * __ptr64,enum API__IImageBuffer__PixelFormat,enum
   API__RenderQuality__Mode,struct API__SourceContext * __ptr64,struct API__IImageBuffer * __ptr64 *
   __ptr64) __ptr64 */

long __thiscall
ImagingEngine__EffectToCom__SoftwareRender
          (EffectToCom *self,IBufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,IImageBuffer **param_6)

{
  BufferSource *pBVar1;
  uint local_res10 [2];
  IImageBuffer *local_48 [2];
  ImageBuffer *local_38;
  BufferSource *local_30 [3];
  
  if (((param_1 != (IBufferSource *)0x0) && (param_2 != (ViewContext *)0x0)) &&
     (param_5 != (SourceContext *)0x0)) {
    if ((((param_3 & 0xfffffffc) != 0) || (param_3 == 1)) || (2 < param_4)) {
      return -0x7ff8ffa9;
    }
    if (param_6 != (IImageBuffer **)0x0) {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
      local_30[0] = (BufferSource *)0x0;
      ToNative__API_IBufferSource_ImagingEngine_BufferSource(param_1,local_30);
      pBVar1 = local_30[0];
      local_38 = (ImageBuffer *)0x0;
      (**(code **)(*(longlong *)self->field_0x10 + 0x70))
                ((longlong *)self->field_0x10,local_30[0],param_2,param_3,param_4,param_5,&local_38)
      ;
      local_48[0] = (IImageBuffer *)0x0;
      ToCom__ImagingEngine_ImageBuffer_API_IImageBuffer(local_38,local_48);
      ATL__CComPtrBase__API_ILayer__CopyTo((CComPtrBase__API_ILayer *)local_48,(ILayer **)param_6)
      ;
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_48);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_38);
      if (pBVar1 != (BufferSource *)0x0) {
        (*pBVar1->vftable->_o__purecall_0x10)(pBVar1);
      }
      _controlfp(local_res10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

