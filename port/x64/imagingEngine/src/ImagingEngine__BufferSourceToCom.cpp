// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__BufferSourceToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__BufferSourceToCom::GhidraQ_vector_deleting_destructor
// Address: 1800aaaf0   Size: 66 bytes
// Mangled: ??_EBufferSourceToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__BufferSourceToCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__BufferSourceToCom___vector_deleting_destructor_(BufferSourceToCom *self,uint param_1)

{
  self->vftable = (BufferSourceToCom_vtbl *)&ImagingEngine_BufferSourceToCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__BufferSourceToCom__CreateBuffer
// Address: 1800aac30   Size: 265 bytes
// Mangled: ?CreateBuffer@BufferSourceToCom@ImagingEngine@@UEBAJPEBUtagRECT@@W4PixelFormat@IImageBuffer@API@@PEAPEAU56@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BufferSourceToCom__CreateBuffer(struct tagRECT const
   * __ptr64,enum API__IImageBuffer__PixelFormat,struct API__IImageBuffer * __ptr64 * __ptr64)const
   __ptr64 */

long __thiscall
ImagingEngine__BufferSourceToCom__CreateBuffer
          (BufferSourceToCom *self,tagRECT *param_1,PixelFormat param_2,IImageBuffer **param_3)

{
  bool bVar1;
  tagRECT *ptVar2;
  uint local_res10 [2];
  IImageBuffer *local_48 [2];
  ImageBuffer *local_38;
  RectT__ImagingEngine_IntegerTypes local_30 [2];
  
  if (param_1 != (tagRECT *)0x0) {
    if (4 < param_2) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (IImageBuffer **)0x0) {
      *param_3 = (IImageBuffer *)0x0;
      ptVar2 = param_1;
      bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                        ((RectT__ImagingEngine_IntegerTypes *)param_1);
      if (bVar1) {
        return 0;
      }
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)ptVar2);
      local_38 = (ImageBuffer *)0x0;
      GhidraSub((void *)&(local_30[0].pad_0x0), 0, 4) = param_1->left;
      GhidraSub((void *)&(local_30[0].pad_0x0), 4, 4) = param_1->top;
      GhidraSub((void *)&(local_30[0].field_0x8), 0, 4) = param_1->right;
      GhidraSub((void *)&(local_30[0].field_0x8), 4, 4) = param_1->bottom;
      BufferSource__CreateBuffer((BufferSource *)self->field_0x8,local_30,param_2,&local_38);
      local_48[0] = (IImageBuffer *)0x0;
      ToCom__ImagingEngine_ImageBuffer_API_IImageBuffer(local_38,local_48);
      ATL__CComPtrBase__API_ILayer__CopyTo((CComPtrBase__API_ILayer *)local_48,(ILayer **)param_3)
      ;
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_48);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_38);
      _controlfp(local_res10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine__BufferSourceToCom__CreateBufferFromCache
// Address: 1800aadd0   Size: 239 bytes
// Mangled: ?CreateBufferFromCache@BufferSourceToCom@ImagingEngine@@UEBAJPEAUIImageCache@API@@PEAPEAUIImageBuffer@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__BufferSourceToCom__CreateBufferFromCache(struct
   API__IImageCache * __ptr64,struct API__IImageBuffer * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__BufferSourceToCom__CreateBufferFromCache
          (BufferSourceToCom *self,IImageCache *param_1,IImageBuffer **param_2)

{
  ImageCache *pIVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint local_res10 [4];
  IImageBuffer *local_res20;
  ImageCache *local_30;
  ImageCache *local_28 [4];
  
  if ((param_1 == (IImageCache *)0x0) || (param_2 == (IImageBuffer **)0x0)) {
    uVar4 = 0x80004003;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_28[0] = (ImageCache *)0x0;
    local_30 = (ImageCache *)0x0;
    iVar3 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_1801aabb8,&local_30);
    pIVar1 = local_30;
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eb0000);
    }
    local_28[0] = local_30;
    local_30 = (ImageCache *)0x0;
    bVar2 = BufferSource__CreateBufferFromCache
                      ((BufferSource *)param_1,pIVar1,(ImageBuffer **)&local_30);
    local_res20 = (IImageBuffer *)0x0;
    ToCom__ImagingEngine_ImageBuffer_API_IImageBuffer((ImageBuffer *)local_30,&local_res20);
    ATL__CComPtrBase__API_ILayer__CopyTo
              ((CComPtrBase__API_ILayer *)&local_res20,(ILayer **)param_2);
    uVar4 = bVar2 ^ 1;
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res20);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_30);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)local_28);
    _controlfp(local_res10[0],0x308031f);
  }
  return uVar4;
}

// ==========================================================================
// ImagingEngine__BufferSourceToCom__GetInputBounds
// Address: 1800aaf60   Size: 138 bytes
// Mangled: ?GetInputBounds@BufferSourceToCom@ImagingEngine@@UEBAJIW4BoundsType@API@@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BufferSourceToCom__GetInputBounds(unsigned int,enum
   API__BoundsType,struct API__Quadrilateral * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__BufferSourceToCom__GetInputBounds
          (BufferSourceToCom *self,uint param_1,BoundsType param_2,Quadrilateral *param_3)

{
  bool bVar1;
  uint uVar2;
  uint local_res18 [2];
  
  if (param_2 < 2) {
    if (param_3 == (Quadrilateral *)0x0) {
      uVar2 = 0x80004003;
    }
    else {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,param_1);
      bVar1 = BufferSource__GetInputBounds
                        ((BufferSource *)self->field_0x8,param_1,param_2,(Quadrilateral *)param_3);
      uVar2 = bVar1 ^ 1;
      _controlfp(local_res18[0],0x308031f);
    }
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}

// ==========================================================================
// ImagingEngine__BufferSourceToCom__GetInputBuffer
// Address: 1800ab1a0   Size: 334 bytes
// Mangled: ?GetInputBuffer@BufferSourceToCom@ImagingEngine@@UEBAJIPEBUViewContext@API@@PEAUSourceContext@4@PEAPEAUIImageBuffer@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__BufferSourceToCom__GetInputBuffer(unsigned int,struct
   API__ViewContext const * __ptr64,struct API__SourceContext * __ptr64,struct API__IImageBuffer *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__BufferSourceToCom__GetInputBuffer
          (BufferSourceToCom *self,uint param_1,ViewContext *param_2,SourceContext *param_3,
          IImageBuffer **param_4)

{
  bool bVar1;
  Transform *pTVar2;
  uint uVar3;
  uint local_res18 [2];
  IImageBuffer *local_38 [2];
  ImageBuffer *local_28 [4];
  
  if (((param_2 == (ViewContext *)0x0) || (param_3 == (SourceContext *)0x0)) ||
     (param_4 == (IImageBuffer **)0x0)) {
    return -0x7fffbffd;
  }
  pTVar2 = (Transform *)(param_2 + 0x28);
  uVar3 = param_1;
  bVar1 = Transform__IsInvertible(pTVar2);
  if ((bVar1) && (bVar1 = Transform__IsSupported(pTVar2), bVar1)) {
    pTVar2 = (Transform *)(param_2 + 0x68);
    bVar1 = Transform__IsInvertible(pTVar2);
    if ((bVar1) && (bVar1 = Transform__IsSupported(pTVar2), bVar1)) {
      bVar1 = Quadrilateral__IsValid((Quadrilateral *)param_2);
      if (bVar1) {
        FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,uVar3);
        local_28[0] = (ImageBuffer *)0x0;
        (**(code **)(*(longlong *)self->field_0x8 + 0x20))
                  ((longlong *)self->field_0x8,param_1,param_2,param_3,local_28);
        local_38[0] = (IImageBuffer *)0x0;
        ToCom__ImagingEngine_ImageBuffer_API_IImageBuffer(local_28[0],local_38);
        ATL__CComPtrBase__API_ILayer__CopyTo
                  ((CComPtrBase__API_ILayer *)local_38,(ILayer **)param_4);
        ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                  ((CComPtrBase__IWICImagingFactory *)local_38);
        Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                  ((PtrRef__SoftwareD3DDevice9 *)local_28);
        _controlfp(local_res18[0],0x308031f);
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafcfc);
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafcfd);
}

// ==========================================================================
// ImagingEngine__BufferSourceToCom__GetMaxImageBufferSize
// Address: 1800ab330   Size: 97 bytes
// Mangled: ?GetMaxImageBufferSize@BufferSourceToCom@ImagingEngine@@UEBAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BufferSourceToCom__GetMaxImageBufferSize(struct
   tagSIZE * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__BufferSourceToCom__GetMaxImageBufferSize(BufferSourceToCom *self,tagSIZE *param_1)

{
  long lVar1;
  ImagingDevice *pIVar2;
  uint local_res10 [6];
  
  if (param_1 == (tagSIZE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    pIVar2 = Engine__GetDevice(*(uint *)(self->field_0x8 + 0x1c));
    *(undefined8 *)param_1 = *(undefined8 *)(*(longlong *)pIVar2->pad_0x0 + 0x70);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__BufferSourceToCom__IsFormatSupportedInHardware
// Address: 1800ab3e0   Size: 115 bytes
// Mangled: ?IsFormatSupportedInHardware@BufferSourceToCom@ImagingEngine@@UEBAJW4PixelFormat@IImageBuffer@API@@PEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__BufferSourceToCom__IsFormatSupportedInHardware(enum
   API__IImageBuffer__PixelFormat,int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__BufferSourceToCom__IsFormatSupportedInHardware
          (BufferSourceToCom *self,PixelFormat param_1,int *param_2)

{
  bool bVar1;
  long lVar2;
  uint local_res10 [2];
  
  if (param_1 < 5) {
    if (param_2 == (int *)0x0) {
      lVar2 = -0x7fffbffd;
    }
    else {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      bVar1 = BufferSource__IsFormatSupportedInHardware((BufferSource *)self->field_0x8,param_1);
      *param_2 = (uint)bVar1;
      _controlfp(local_res10[0],0x308031f);
      lVar2 = 0;
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

