// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ImageBufferCom
#include "../types.h"

// ==========================================================================
// ImagingEngine__ImageBufferCom::GhidraQ_scalar_deleting_destructor
// Address: 1800a0e50   Size: 66 bytes
// Mangled: ??_GImageBufferCom@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ImageBufferCom::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ImageBufferCom___scalar_deleting_destructor_(ImageBufferCom *self,uint param_1)

{
  self->vftable = (ImageBufferCom_vtbl *)&ImagingEngine_ImageBufferCom___vftable_;
  EngineRefCounter__dtor_EngineRefCounter((EngineRefCounter *)&self->field_0x10);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ImageBufferCom__Clear
// Address: 1800a11e0   Size: 385 bytes
// Mangled: ?Clear@ImageBufferCom@ImagingEngine@@UEAAJPEBUtagRECT@@W4PreferredBufferLocation@IImageBuffer@API@@PEBUColorF@6@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageBufferCom__Clear(struct tagRECT const *
   __ptr64,enum API__IImageBuffer__PreferredBufferLocation,struct API__ColorF const * __ptr64)
   __ptr64 */

long __thiscall
ImagingEngine__ImageBufferCom__Clear
          (ImageBufferCom *self,tagRECT *param_1,PreferredBufferLocation param_2,ColorF *param_3)

{
  bool bVar1;
  long lVar2;
  uint uVar3;
  tagRECT *ptVar4;
  double dVar5;
  PixelARGB8 local_res10;
  undefined1 local_res11;
  undefined1 local_res12;
  undefined1 local_res13;
  uint local_48 [12];
  
  ptVar4 = param_1;
  if ((param_1 != (tagRECT *)0x0) &&
     (bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                        ((RectT__ImagingEngine_IntegerTypes *)param_1), bVar1)) {
    return 0;
  }
  if (param_2 < 2) {
    if (param_3 == (ColorF *)0x0) {
      lVar2 = -0x7fffbffd;
    }
    else {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_48,(ulong)ptVar4);
      dVar5 = (double)_o_floor((double)(*(float *)(param_3 + 0xc) * 255.0) + 0.5);
      uVar3 = (uint)dVar5;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)(param_3 + 0xc) <= 0.0) - 1);
      }
      local_res13 = (undefined1)uVar3;
      dVar5 = (double)_o_floor((double)(*(float *)param_3 * 255.0) + 0.5);
      uVar3 = (uint)dVar5;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)param_3 <= 0.0) - 1);
      }
      local_res12 = (undefined1)uVar3;
      dVar5 = (double)_o_floor((double)(*(float *)(param_3 + 4) * 255.0) + 0.5);
      uVar3 = (uint)dVar5;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)(param_3 + 4) <= 0.0) - 1);
      }
      local_res11 = (undefined1)uVar3;
      dVar5 = (double)_o_floor((double)(*(float *)(param_3 + 8) * 255.0) + 0.5);
      uVar3 = (uint)dVar5;
      if ((uVar3 & 0xffffff00) != 0) {
        uVar3 = (uint)(byte)((*(float *)(param_3 + 8) <= 0.0) - 1);
      }
      local_res10 = SUB41(uVar3,0);
      ImageBuffer__Clear((ImageBuffer *)self->field_0x8,
                         (RectT__ImagingEngine_IntegerTypes *)param_1,param_2,&local_res10);
      _controlfp(local_48[0],0x308031f);
      lVar2 = 0;
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__ImageBufferCom__Clone
// Address: 1800a1390   Size: 287 bytes
// Mangled: ?Clone@ImageBufferCom@ImagingEngine@@UEBAJPEBUtagRECT@@PEAPEAUIImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageBufferCom__Clone(struct tagRECT const *
   __ptr64,struct API__IImageBuffer * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ImageBufferCom__Clone(ImageBufferCom *self,tagRECT *param_1,IImageBuffer **param_2)

{
  longlong lVar1;
  bool bVar2;
  long lVar3;
  tagRECT *ptVar4;
  uint local_res10 [2];
  ImageBuffer *local_res20;
  IImageBuffer *local_40;
  ImageBuffer *local_38;
  RectT__ImagingEngine_IntegerTypes local_30 [2];
  
  if ((param_1 == (tagRECT *)0x0) || (param_2 == (IImageBuffer **)0x0)) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_2 = (IImageBuffer *)0x0;
    ptVar4 = param_1;
    bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                      ((RectT__ImagingEngine_IntegerTypes *)param_1);
    if (bVar2) {
      lVar3 = 0;
    }
    else {
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)ptVar4);
      local_38 = (ImageBuffer *)0x0;
      GhidraSub((void *)&(local_30[0].pad_0x0), 0, 4) = param_1->left;
      GhidraSub((void *)&(local_30[0].pad_0x0), 4, 4) = param_1->top;
      GhidraSub((void *)&(local_30[0].field_0x8), 0, 4) = param_1->right;
      GhidraSub((void *)&(local_30[0].field_0x8), 4, 4) = param_1->bottom;
      local_res20 = (ImageBuffer *)0x0;
      lVar1 = *(longlong *)(self->field_0x8 + 8);
      ImagingEngine__ImageBuffer__Create(*(uint *)(lVar1 + 8),local_30,*(PixelFormat *)(lVar1 + 0x1c),&local_res20)
      ;
      Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
                ((PtrRef__ImagingEngine_VertexBuffer *)&local_res20,(VertexBuffer **)&local_38);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
      local_40 = (IImageBuffer *)0x0;
      ToCom__ImagingEngine_ImageBuffer_API_IImageBuffer(local_38,&local_40);
      ATL__CComPtrBase__API_ILayer__CopyTo
                ((CComPtrBase__API_ILayer *)&local_40,(ILayer **)param_2);
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_40);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_38);
      _controlfp(local_res10[0],0x308031f);
      lVar3 = 0;
    }
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine__ImageBufferCom__ConvertTo
// Address: 1800a15a0   Size: 260 bytes
// Mangled: ?ConvertTo@ImageBufferCom@ImagingEngine@@UEBAJW4PixelFormat@IImageBuffer@API@@PEBUtagRECT@@W4PreferredBufferLocation@45@PEAPEAU45@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageBufferCom__ConvertTo(enum
   API__IImageBuffer__PixelFormat,struct tagRECT const * __ptr64,enum
   API__IImageBuffer__PreferredBufferLocation,struct API__IImageBuffer * __ptr64 * __ptr64)const
   __ptr64 */

long __thiscall
ImagingEngine__ImageBufferCom__ConvertTo
          (ImageBufferCom *self,PixelFormat param_1,tagRECT *param_2,PreferredBufferLocation param_3
          ,IImageBuffer **param_4)

{
  bool bVar1;
  long lVar2;
  PixelFormat PVar3;
  uint local_res10 [2];
  IImageBuffer *local_48 [2];
  ImageBuffer *local_38 [4];
  
  if ((param_1 < 5) && (param_3 < 2)) {
    if (param_4 == (IImageBuffer **)0x0) {
      lVar2 = -0x7fffbffd;
    }
    else {
      *param_4 = (IImageBuffer *)0x0;
      PVar3 = param_1;
      if ((param_2 != (tagRECT *)0x0) &&
         (bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                            ((RectT__ImagingEngine_IntegerTypes *)param_2), bVar1)) {
        return 0;
      }
      FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,PVar3);
      local_38[0] = (ImageBuffer *)0x0;
      ImageBuffer__ConvertTo
                ((ImageBuffer *)self->field_0x8,param_1,
                 (RectT__ImagingEngine_IntegerTypes *)param_2,param_3,local_38);
      local_48[0] = (IImageBuffer *)0x0;
      ToCom__ImagingEngine_ImageBuffer_API_IImageBuffer(local_38[0],local_48);
      ATL__CComPtrBase__API_ILayer__CopyTo((CComPtrBase__API_ILayer *)local_48,(ILayer **)param_4)
      ;
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_48);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)local_38);
      _controlfp(local_res10[0],0x308031f);
      lVar2 = 0;
    }
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__ImageBufferCom__Copy
// Address: 1800a16d0   Size: 167 bytes
// Mangled: ?Copy@ImageBufferCom@ImagingEngine@@UEAAJPEBUIImageBuffer@API@@W4PreferredBufferLocation@34@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ImageBufferCom__Copy(struct API__IImageBuffer const *
   __ptr64,enum API__IImageBuffer__PreferredBufferLocation) __ptr64 */

long __thiscall
ImagingEngine__ImageBufferCom__Copy
          (ImageBufferCom *self,IImageBuffer *param_1,PreferredBufferLocation param_2)

{
  ImageBuffer *pIVar1;
  long lVar2;
  uint local_res10 [2];
  ImageBuffer *local_res20;
  
  if (param_1 == (IImageBuffer *)0x0) {
    lVar2 = -0x7fffbffd;
  }
  else if (param_2 < 2) {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    local_res20 = (ImageBuffer *)0x0;
    ToNative__API_IImageBuffer_ImagingEngine_ImageBuffer(param_1,&local_res20);
    pIVar1 = local_res20;
    ImageBuffer__PartialCopy
              ((ImageBuffer *)self->field_0x8,local_res20,(RectT__ImagingEngine_IntegerTypes *)0x0,
               param_2);
    if (pIVar1 != (ImageBuffer *)0x0) {
      (*pIVar1->vftable->_o__purecall_0x10)(pIVar1);
    }
    _controlfp(local_res10[0],0x308031f);
    lVar2 = 0;
  }
  else {
    lVar2 = -0x7ff8ffa9;
  }
  return lVar2;
}

// ==========================================================================
// ImagingEngine__ImageBufferCom__GetImageCache
// Address: 1800a1900   Size: 186 bytes
// Mangled: ?GetImageCache@ImageBufferCom@ImagingEngine@@UEAAJPEAPEAUIImageCache@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ImageBufferCom__GetImageCache(struct API__IImageCache
   * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ImageBufferCom__GetImageCache(ImageBufferCom *self,IImageCache **param_1)

{
  long lVar1;
  uint local_res10 [2];
  IImageCache *local_res18;
  undefined8 *local_res20;
  
  if (param_1 == (IImageCache **)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
              ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res20,
               *(ColorManagementEffect **)(self->field_0x8 + 8));
    local_res18 = (IImageCache *)0x0;
    if (local_res20 != (undefined8 *)0x0) {
      (**(code **)*local_res20)
                (local_res20,&_GUID_ab793313_0f83_46d2_9a57_3c22aa0ebc8b,&local_res18);
    }
    *param_1 = local_res18;
    if (local_res18 != (IImageCache *)0x0) {
      (**(code **)(*(longlong *)local_res18 + 8))(local_res18);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res18);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_res20);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageBufferCom__GetPixelFormat
// Address: 1800a19e0   Size: 88 bytes
// Mangled: ?GetPixelFormat@ImageBufferCom@ImagingEngine@@UEBAJPEAW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageBufferCom__GetPixelFormat(enum
   API__IImageBuffer__PixelFormat * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ImageBufferCom__GetPixelFormat(ImageBufferCom *self,PixelFormat *param_1)

{
  long lVar1;
  uint local_res10 [6];
  
  if (param_1 == (PixelFormat *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    *param_1 = *(PixelFormat *)(*(longlong *)(self->field_0x8 + 8) + 0x1c);
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageBufferCom__GetRenderedRect
// Address: 1800a1a60   Size: 91 bytes
// Mangled: ?GetRenderedRect@ImageBufferCom@ImagingEngine@@UEBAJPEAUtagRECT@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageBufferCom__GetRenderedRect(struct tagRECT *
   __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ImageBufferCom__GetRenderedRect(ImageBufferCom *self,tagRECT *param_1)

{
  longlong lVar1;
  LONG LVar2;
  LONG LVar3;
  LONG LVar4;
  long lVar5;
  uint local_res10 [6];
  
  if (param_1 == (tagRECT *)0x0) {
    lVar5 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    lVar1 = *(longlong *)(self->field_0x8 + 8);
    LVar2 = *(LONG *)(lVar1 + 0x10);
    LVar3 = *(LONG *)(lVar1 + 0x14);
    LVar4 = *(LONG *)(lVar1 + 0x18);
    param_1->left = *(LONG *)(lVar1 + 0xc);
    param_1->top = LVar2;
    param_1->right = LVar3;
    param_1->bottom = LVar4;
    _controlfp(local_res10[0],0x308031f);
    lVar5 = 0;
  }
  return lVar5;
}

// ==========================================================================
// ImagingEngine__ImageBufferCom__GetSize
// Address: 1800a1ae0   Size: 95 bytes
// Mangled: ?GetSize@ImageBufferCom@ImagingEngine@@UEBAJPEAUtagSIZE@@@Z
// ==========================================================================
/* public: virtual long __cdecl ImagingEngine__ImageBufferCom__GetSize(struct tagSIZE *
   __ptr64)const __ptr64 */

long __thiscall ImagingEngine__ImageBufferCom__GetSize(ImageBufferCom *self,tagSIZE *param_1)

{
  long lVar1;
  undefined8 *puVar2;
  uint local_res10 [6];
  
  if (param_1 == (tagSIZE *)0x0) {
    lVar1 = -0x7fffbffd;
  }
  else {
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)param_1);
    puVar2 = (undefined8 *)ImageBuffer__GetSize((ImageBuffer *)self->field_0x8);
    *(undefined8 *)param_1 = *puVar2;
    _controlfp(local_res10[0],0x308031f);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// ImagingEngine__ImageBufferCom__GetSystemImageReader
// Address: 1800a1c00   Size: 243 bytes
// Mangled: ?GetSystemImageReader@ImageBufferCom@ImagingEngine@@UEBAJPEBUtagRECT@@PEAPEAUISystemImageReader@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ImageBufferCom__GetSystemImageReader(struct tagRECT
   const * __ptr64,struct API__ISystemImageReader * __ptr64 * __ptr64)const __ptr64 */

long __thiscall
ImagingEngine__ImageBufferCom__GetSystemImageReader
          (ImageBufferCom *self,tagRECT *param_1,ISystemImageReader **param_2)

{
  SystemImageReader *pSVar1;
  bool bVar2;
  long lVar3;
  tagRECT *ptVar4;
  uint local_res18 [2];
  ISystemImageReader *local_res20;
  SystemImageReader *local_20 [3];
  
  if (param_2 == (ISystemImageReader **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_2 = (ISystemImageReader *)0x0;
    ptVar4 = param_1;
    if ((param_1 != (tagRECT *)0x0) &&
       (bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                          ((RectT__ImagingEngine_IntegerTypes *)param_1), bVar2)) {
      return 0;
    }
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)ptVar4);
    local_20[0] = (SystemImageReader *)0x0;
    ImageBuffer__GetSystemImageReader
              ((ImageBuffer *)self->field_0x8,(RectT__ImagingEngine_IntegerTypes *)param_1,local_20
              );
    pSVar1 = local_20[0];
    local_res20 = (ISystemImageReader *)0x0;
    if (local_20[0] != (SystemImageReader *)0x0) {
      (*local_20[0]->vftable->_o__purecall)
                (local_20[0],&_GUID_d5e52c6c_1e87_4c3a_a334_4efbb8efd98d,&local_res20);
    }
    *param_2 = local_res20;
    if (local_res20 != (ISystemImageReader *)0x0) {
      (**(code **)(*(longlong *)local_res20 + 8))(local_res20);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res20);
    if (pSVar1 != (SystemImageReader *)0x0) {
      (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
    }
    _controlfp(local_res18[0],0x308031f);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine__ImageBufferCom__GetSystemImageWriter
// Address: 1800a1d90   Size: 243 bytes
// Mangled: ?GetSystemImageWriter@ImageBufferCom@ImagingEngine@@UEAAJPEBUtagRECT@@PEAPEAUISystemImageWriter@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ImageBufferCom__GetSystemImageWriter(struct tagRECT
   const * __ptr64,struct API__ISystemImageWriter * __ptr64 * __ptr64) __ptr64 */

long __thiscall
ImagingEngine__ImageBufferCom__GetSystemImageWriter
          (ImageBufferCom *self,tagRECT *param_1,ISystemImageWriter **param_2)

{
  SystemImageWriter *pSVar1;
  bool bVar2;
  long lVar3;
  tagRECT *ptVar4;
  uint local_res18 [2];
  ISystemImageWriter *local_res20;
  SystemImageWriter *local_20 [3];
  
  if (param_2 == (ISystemImageWriter **)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else {
    *param_2 = (ISystemImageWriter *)0x0;
    ptVar4 = param_1;
    if ((param_1 != (tagRECT *)0x0) &&
       (bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                          ((RectT__ImagingEngine_IntegerTypes *)param_1), bVar2)) {
      return 0;
    }
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res18,(ulong)ptVar4);
    local_20[0] = (SystemImageWriter *)0x0;
    ImageBuffer__GetSystemImageWriter
              ((ImageBuffer *)self->field_0x8,(RectT__ImagingEngine_IntegerTypes *)param_1,local_20
              );
    pSVar1 = local_20[0];
    local_res20 = (ISystemImageWriter *)0x0;
    if (local_20[0] != (SystemImageWriter *)0x0) {
      (*local_20[0]->vftable->_o__purecall)
                (local_20[0],&_GUID_991d12b4_fb03_45f4_8539_8a77660e5064,&local_res20);
    }
    *param_2 = local_res20;
    if (local_res20 != (ISystemImageWriter *)0x0) {
      (**(code **)(*(longlong *)local_res20 + 8))(local_res20);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res20);
    if (pSVar1 != (SystemImageWriter *)0x0) {
      (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
    }
    _controlfp(local_res18[0],0x308031f);
    lVar3 = 0;
  }
  return lVar3;
}

// ==========================================================================
// ImagingEngine__ImageBufferCom__PartialCopy
// Address: 1800a1f30   Size: 206 bytes
// Mangled: ?PartialCopy@ImageBufferCom@ImagingEngine@@UEAAJPEBUIImageBuffer@API@@PEBUtagRECT@@W4PreferredBufferLocation@34@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl ImagingEngine__ImageBufferCom__PartialCopy(struct API__IImageBuffer
   const * __ptr64,struct tagRECT const * __ptr64,enum API__IImageBuffer__PreferredBufferLocation)
   __ptr64 */

long __thiscall
ImagingEngine__ImageBufferCom__PartialCopy
          (ImageBufferCom *self,IImageBuffer *param_1,tagRECT *param_2,
          PreferredBufferLocation param_3)

{
  ImageBuffer *pIVar1;
  bool bVar2;
  long lVar3;
  IImageBuffer *pIVar4;
  uint local_res10 [2];
  ImageBuffer *local_28 [4];
  
  if (param_1 == (IImageBuffer *)0x0) {
    lVar3 = -0x7fffbffd;
  }
  else if (param_3 < 2) {
    pIVar4 = param_1;
    if ((param_2 != (tagRECT *)0x0) &&
       (bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                          ((RectT__ImagingEngine_IntegerTypes *)param_2), bVar2)) {
      return 0;
    }
    FPUStateSaver__FPUStateSaver((FPUStateSaver *)local_res10,(ulong)pIVar4);
    local_28[0] = (ImageBuffer *)0x0;
    ToNative__API_IImageBuffer_ImagingEngine_ImageBuffer(param_1,local_28);
    pIVar1 = local_28[0];
    ImageBuffer__PartialCopy
              ((ImageBuffer *)self->field_0x8,local_28[0],
               (RectT__ImagingEngine_IntegerTypes *)param_2,param_3);
    if (pIVar1 != (ImageBuffer *)0x0) {
      (*pIVar1->vftable->_o__purecall_0x10)(pIVar1);
    }
    _controlfp(local_res10[0],0x308031f);
    lVar3 = 0;
  }
  else {
    lVar3 = -0x7ff8ffa9;
  }
  return lVar3;
}

