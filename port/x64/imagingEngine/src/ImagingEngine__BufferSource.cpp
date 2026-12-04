// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__BufferSource
#include "../types.h"

// ==========================================================================
// ImagingEngine__BufferSource::GhidraQ_scalar_deleting_destructor
// Address: 1800aaab0   Size: 43 bytes
// Mangled: ??_GBufferSource@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__BufferSource::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__BufferSource___scalar_deleting_destructor_(BufferSource *self,uint param_1)

{
  self->vftable = (BufferSource_vtbl *)&ImagingEngine_BufferSource___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__BufferSource__Create
// Address: 1800aab3c   Size: 159 bytes
// Mangled: ?Create@BufferSource@ImagingEngine@@SAXPEAVNode@2@PEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__BufferSource__Create(class ImagingEngine__Node *
   __ptr64,class ImagingEngine__BufferSource * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__BufferSource__Create(Node *param_1,BufferSource **param_2)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate__New(0x38,true);
  if (local_res8 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    local_res8->field_0x8 = 0;
    *(undefined4 *)&local_res8->field_0x28 = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_BufferSource___vftable__for__ImagingEngine__BufferSource__;
    local_res8->field_0x20 =
         &ImagingEngine_BufferSource___vftable__for__Base__RefCountBase__;
    *(undefined8 *)local_res8->pad_0x30 = 0;
    pCVar1 = local_res8;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  local_res8->field_0x8 = param_1;
  *param_2 = (BufferSource *)local_res8;
  (*local_res8->vftable->_o__purecall_0x8)(local_res8);
  (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  return;
}

// ==========================================================================
// ImagingEngine__BufferSource__CreateBuffer
// Address: 1800aabe4   Size: 58 bytes
// Mangled: ?CreateBuffer@BufferSource@ImagingEngine@@QEBAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__BufferSource__CreateBuffer(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,enum API__IImageBuffer__PixelFormat,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__BufferSource__CreateBuffer
          (BufferSource *self,RectT__ImagingEngine_IntegerTypes *param_1,PixelFormat param_2,
          ImageBuffer **param_3)

{
  ImageBuffer *local_res8 [4];
  
  local_res8[0] = (ImageBuffer *)0x0;
  ImagingEngine__ImageBuffer__Create(*(uint *)((longlong)&self->field_0x18 + 4),param_1,param_2,local_res8);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)local_res8,(VertexBuffer **)param_3);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__BufferSource__CreateBufferFromCache
// Address: 1800aad60   Size: 101 bytes
// Mangled: ?CreateBufferFromCache@BufferSource@ImagingEngine@@QEBA_NPEAVImageCache@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__BufferSource__CreateBufferFromCache(class
   ImagingEngine__ImageCache * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)const
   __ptr64 */

bool __thiscall
ImagingEngine__BufferSource__CreateBufferFromCache
          (BufferSource *self,ImageCache *param_1,ImageBuffer **param_2)

{
  bool bVar1;
  ImageBuffer *local_res8;
  
  bVar1 = false;
  local_res8 = (ImageBuffer *)0x0;
  ImagingEngine__ImageBuffer__Create(param_1,&local_res8);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&local_res8,(VertexBuffer **)param_2);
  if ((param_1->field_0x20 != 0) || (param_1->field_0x28 != 0)) {
    bVar1 = true;
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  return bVar1;
}

// ==========================================================================
// ImagingEngine__BufferSource__GetInputBounds
// Address: 1800aaeec   Size: 105 bytes
// Mangled: ?GetInputBounds@BufferSource@ImagingEngine@@QEBA_NIW4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__BufferSource__GetInputBounds(unsigned int,enum
   API__BoundsType,struct ImagingEngine__Quadrilateral * __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine__BufferSource__GetInputBounds
          (BufferSource *self,uint param_1,BoundsType param_2,Quadrilateral *param_3)

{
  ColorManagementEffect *pCVar1;
  Node *local_res8;
  
  pCVar1 = (ColorManagementEffect *)Node__GetInput((Node *)self->field_0x8,param_1);
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  if (local_res8 != (Node *)0x0) {
    Node__GetCachedBounds(local_res8,param_2,param_3);
  }
  else {
    Quadrilateral__SetQuadrilateralEmpty(param_3);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  return local_res8 != (Node *)0x0;
}

// ==========================================================================
// ImagingEngine__BufferSource__GetInputBuffer
// Address: 1800ab010   Size: 391 bytes
// Mangled: ?GetInputBuffer@BufferSource@ImagingEngine@@UEBA_NIAEBUViewContext@2@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual bool __cdecl ImagingEngine__BufferSource__GetInputBuffer(unsigned int,struct
   ImagingEngine__ViewContext const & __ptr64,struct ImagingEngine__SourceContext * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine__BufferSource__GetInputBuffer
          (BufferSource *self,uint param_1,ViewContext *param_2,SourceContext *param_3,
          ImageBuffer **param_4)

{
  ColorManagementEffect *pCVar1;
  bool bVar2;
  longlong *local_108 [2];
  unsigned char vcCopy[0xb0];
  
  pCVar1 = (ColorManagementEffect *)Node__GetInput((Node *)self->field_0x8,param_1);
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)local_108,pCVar1);
  bVar2 = false;
  if (local_108[0] == (longlong *)0x0) {
    *param_4 = (ImageBuffer *)0x0;
  }
  else {
    if ((((*(int *)(param_2->pad_0x0 + 0x20) != 0) || (*(int *)(param_2->pad_0x0 + 0x24) != 0)) ||
        (*(float *)(param_2->pad_0x30 + 0x34) != 1.0)) ||
       (*(float *)((char *)param_2 + 0xa4) != 1.0)) {
      ViewContext__ViewContext((ViewContext *)vcCopy);
      memcpy(vcCopy, param_2, 0xb0);
      Quadrilateral__AdjustForInflation
                ((Quadrilateral *)vcCopy,(SizeT__ImagingEngine_IntegerTypes *)(vcCopy + 0x20));
      *(undefined8 *)(vcCopy + 0x20) = 0;
      Transform__Normalize((Transform *)(vcCopy + 0x28));
      Transform__Normalize((Transform *)(vcCopy + 0x68));
      param_2 = (ViewContext *)vcCopy;
    }
    (**(code **)(*local_108[0] + 0x28))
              (local_108[0],param_2,*(undefined4 *)&self->field_0x10,
               *(undefined4 *)((longlong)&self->field_0x10 + 4),
               (int)(unsigned char)(*(undefined1 *)&self->field_0x18),
               param_3,param_4);
    bVar2 = true;
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)local_108);
  return bVar2;
}

// ==========================================================================
// ImagingEngine__BufferSource__IsFormatSupportedInHardware
// Address: 1800ab3b4   Size: 30 bytes
// Mangled: ?IsFormatSupportedInHardware@BufferSource@ImagingEngine@@QEBA_NW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__BufferSource__IsFormatSupportedInHardware(enum
   API__IImageBuffer__PixelFormat)const __ptr64 */

bool __thiscall
ImagingEngine__BufferSource__IsFormatSupportedInHardware(BufferSource *self,PixelFormat param_1)

{
  bool bVar1;
  ImagingDevice *pIVar2;
  
  pIVar2 = Engine__GetDevice(*(uint *)((longlong)&self->field_0x18 + 4));
  bVar1 = Device__IsFormatSupportedInHardware(*(Device **)pIVar2->pad_0x0,param_1);
  return bVar1;
}

