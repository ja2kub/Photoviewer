// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::BufferSourceToCom
#include "../types.h"

// ==========================================================================
// ImagingEngine::BufferSourceToCom::`vector_deleting_destructor'
// Address: 1800aaaf0   Size: 66 bytes
// Mangled: ??_EBufferSourceToCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::BufferSourceToCom::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::BufferSourceToCom::_vector_deleting_destructor_(BufferSourceToCom *this,uint param_1)

{
  this->vftable = (BufferSourceToCom_vtbl *)&_vftable_;
  EngineRefCounter::~EngineRefCounter((EngineRefCounter *)&this->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::BufferSourceToCom::CreateBuffer
// Address: 1800aac30   Size: 265 bytes
// Mangled: ?CreateBuffer@BufferSourceToCom@ImagingEngine@@UEBAJPEBUtagRECT@@W4PixelFormat@IImageBuffer@API@@PEAPEAU56@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BufferSourceToCom::CreateBuffer(struct tagRECT const
   * __ptr64,enum API::IImageBuffer::PixelFormat,struct API::IImageBuffer * __ptr64 * __ptr64)const
   __ptr64 */

long __thiscall
ImagingEngine::BufferSourceToCom::CreateBuffer
          (BufferSourceToCom *this,tagRECT *param_1,PixelFormat param_2,IImageBuffer **param_3)

{
  bool bVar1;
  tagRECT *ptVar2;
  uint local_res10 [2];
  IImageBuffer *local_48 [2];
  ImageBuffer *local_38;
  RectT<ImagingEngine::IntegerTypes> local_30 [2];
  
  if (param_1 != (tagRECT *)0x0) {
    if (4 < param_2) {
      return -0x7ff8ffa9;
    }
    if (param_3 != (IImageBuffer **)0x0) {
      *param_3 = (IImageBuffer *)0x0;
      ptVar2 = param_1;
      bVar1 = RectT<ImagingEngine::IntegerTypes>::IsEmpty
                        ((RectT<ImagingEngine::IntegerTypes> *)param_1);
      if (bVar1) {
        return 0;
      }
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)ptVar2);
      local_38 = (ImageBuffer *)0x0;
      local_30[0].pad_0x0._0_4_ = param_1->left;
      local_30[0].pad_0x0._4_4_ = param_1->top;
      local_30[0].field_0x8._0_4_ = param_1->right;
      local_30[0].field_0x8._4_4_ = param_1->bottom;
      BufferSource::CreateBuffer((BufferSource *)this->field_0x8,local_30,param_2,&local_38);
      local_48[0] = (IImageBuffer *)0x0;
      ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>(local_38,local_48);
      ATL::CComPtrBase<API::ILayer>::CopyTo((CComPtrBase<API::ILayer> *)local_48,(ILayer **)param_3)
      ;
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)local_48);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&local_38);
      _controlfp(local_res10[0],0x308031f);
      return 0;
    }
  }
  return -0x7fffbffd;
}

// ==========================================================================
// ImagingEngine::BufferSourceToCom::CreateBufferFromCache
// Address: 1800aadd0   Size: 239 bytes
// Mangled: ?CreateBufferFromCache@BufferSourceToCom@ImagingEngine@@UEBAJPEAUIImageCache@API@@PEAPEAUIImageBuffer@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::BufferSourceToCom::CreateBufferFromCache(struct
   API::IImageCache * __ptr64,struct API::IImageBuffer * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::BufferSourceToCom::CreateBufferFromCache
          (BufferSourceToCom *this,IImageCache *param_1,IImageBuffer **param_2)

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
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_28[0] = (ImageCache *)0x0;
    local_30 = (ImageCache *)0x0;
    iVar3 = (*(code *)**(undefined8 **)param_1)(param_1,&DAT_1801aabb8,&local_30);
    pIVar1 = local_30;
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eb0000);
    }
    local_28[0] = local_30;
    local_30 = (ImageCache *)0x0;
    bVar2 = BufferSource::CreateBufferFromCache
                      ((BufferSource *)param_1,pIVar1,(ImageBuffer **)&local_30);
    local_res20 = (IImageBuffer *)0x0;
    ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>((ImageBuffer *)local_30,&local_res20);
    ATL::CComPtrBase<API::ILayer>::CopyTo
              ((CComPtrBase<API::ILayer> *)&local_res20,(ILayer **)param_2);
    uVar4 = bVar2 ^ 1;
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_res20);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_30);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)local_28);
    _controlfp(local_res10[0],0x308031f);
  }
  return uVar4;
}

// ==========================================================================
// ImagingEngine::BufferSourceToCom::GetInputBounds
// Address: 1800aaf60   Size: 138 bytes
// Mangled: ?GetInputBounds@BufferSourceToCom@ImagingEngine@@UEBAJIW4BoundsType@API@@PEAUQuadrilateral@4@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BufferSourceToCom::GetInputBounds(unsigned int,enum
   API::BoundsType,struct API::Quadrilateral * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::BufferSourceToCom::GetInputBounds
          (BufferSourceToCom *this,uint param_1,BoundsType param_2,Quadrilateral *param_3)

{
  bool bVar1;
  uint uVar2;
  uint local_res18 [2];
  
  if (param_2 < 2) {
    if (param_3 == (Quadrilateral *)0x0) {
      uVar2 = 0x80004003;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,param_1);
      bVar1 = BufferSource::GetInputBounds
                        ((BufferSource *)this->field_0x8,param_1,param_2,(Quadrilateral *)param_3);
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
// ImagingEngine::BufferSourceToCom::GetInputBuffer
// Address: 1800ab1a0   Size: 334 bytes
// Mangled: ?GetInputBuffer@BufferSourceToCom@ImagingEngine@@UEBAJIPEBUViewContext@API@@PEAUSourceContext@4@PEAPEAUIImageBuffer@4@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine::BufferSourceToCom::GetInputBuffer(unsigned int,struct
   API::ViewContext const * __ptr64,struct API::SourceContext * __ptr64,struct API::IImageBuffer *
   __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::BufferSourceToCom::GetInputBuffer
          (BufferSourceToCom *this,uint param_1,ViewContext *param_2,SourceContext *param_3,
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
  bVar1 = Transform::IsInvertible(pTVar2);
  if ((bVar1) && (bVar1 = Transform::IsSupported(pTVar2), bVar1)) {
    pTVar2 = (Transform *)(param_2 + 0x68);
    bVar1 = Transform::IsInvertible(pTVar2);
    if ((bVar1) && (bVar1 = Transform::IsSupported(pTVar2), bVar1)) {
      bVar1 = Quadrilateral::IsValid((Quadrilateral *)param_2);
      if (bVar1) {
        FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res18,uVar3);
        local_28[0] = (ImageBuffer *)0x0;
        (**(code **)(*(longlong *)this->field_0x8 + 0x20))
                  ((longlong *)this->field_0x8,param_1,param_2,param_3,local_28);
        local_38[0] = (IImageBuffer *)0x0;
        ToCom<ImagingEngine::ImageBuffer,API::IImageBuffer>(local_28[0],local_38);
        ATL::CComPtrBase<API::ILayer>::CopyTo
                  ((CComPtrBase<API::ILayer> *)local_38,(ILayer **)param_4);
        ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                  ((CComPtrBase<IWICImagingFactory> *)local_38);
        Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                  ((PtrRef<SoftwareD3DDevice9> *)local_28);
        _controlfp(local_res18[0],0x308031f);
        return 0;
      }
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafcfc);
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafcfd);
}

// ==========================================================================
// ImagingEngine::BufferSourceToCom::GetMaxImageBufferSize
// Address: 1800ab330   Size: 97 bytes
// Mangled: ?GetMaxImageBufferSize@BufferSourceToCom@ImagingEngine@@UEBAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BufferSourceToCom::GetMaxImageBufferSize(struct
   tagSIZE * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::BufferSourceToCom::GetMaxImageBufferSize(BufferSourceToCom *this,tagSIZE *param_1)

{
  long lVar1;
  ImagingDevice *pIVar2;
  uint local_res10 [6];
  
  if (param_1 == (tagSIZE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    pIVar2 = Engine::GetDevice(*(uint *)(this->field_0x8 + 0x1c));
    *(undefined8 *)param_1 = *(undefined8 *)(*(longlong *)pIVar2->pad_0x0 + 0x70);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine::BufferSourceToCom::IsFormatSupportedInHardware
// Address: 1800ab3e0   Size: 115 bytes
// Mangled: ?IsFormatSupportedInHardware@BufferSourceToCom@ImagingEngine@@UEBAJW4PixelFormat@IImageBuffer@API@@PEAH@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine::BufferSourceToCom::IsFormatSupportedInHardware(enum
   API::IImageBuffer::PixelFormat,int * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine::BufferSourceToCom::IsFormatSupportedInHardware
          (BufferSourceToCom *this,PixelFormat param_1,int *param_2)

{
  bool bVar1;
  long lVar2;
  uint local_res10 [2];
  
  if (param_1 < 5) {
    if (param_2 == (int *)0x0) {
      lVar2 = -0x7fffbffd;
    }
    else {
      FPUStateSaver::FPUStateSaver((FPUStateSaver *)local_res10,param_1);
      bVar1 = BufferSource::IsFormatSupportedInHardware((BufferSource *)this->field_0x8,param_1);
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

