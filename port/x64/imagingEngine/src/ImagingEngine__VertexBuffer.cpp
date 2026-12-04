// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__VertexBuffer
#include "../types.h"

// ==========================================================================
// ImagingEngine__VertexBuffer__SetVertexData
// Address: 18002f3c8   Size: 200 bytes
// Mangled: ?SetVertexData@VertexBuffer@ImagingEngine@@QEAAXIPEBXI@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__VertexBuffer__SetVertexData(unsigned int,void const *
   __ptr64,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__VertexBuffer__SetVertexData
          (VertexBuffer *self,uint param_1,void *param_2,uint param_3)

{
  DXVertexBuffer *pDVar1;
  DXVertexBuffer *this_00;
  undefined8 uVar2;
  
  if (8 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  this_00 = (DXVertexBuffer *)self->field_0x10;
  if ((DXVertexBuffer *)self->field_0x10 == (DXVertexBuffer *)0x0) {
    uVar2 = CONCAT71((uint7)(uint3)(param_1 >> 8),1);
    pDVar1 = BasePrivate__New(0x20,true);
    if (pDVar1 == (DXVertexBuffer *)0x0) {
      pDVar1 = (DXVertexBuffer *)0x0;
    }
    else {
      uVar2 = *(undefined8 *)self->field_0x8;
      *(undefined4 *)&pDVar1->field_0x8 = 0;
      *(undefined4 *)((longlong)&pDVar1->field_0x8 + 4) = 0;
      *(undefined4 *)&pDVar1->field_0x10 = 0;
      *(undefined8 *)pDVar1->pad_0x0 = uVar2;
      pDVar1->field_0x18 = 0;
    }
    this_00 = (DXVertexBuffer *)self->field_0x10;
    if (this_00 != pDVar1) {
      if (this_00 != (DXVertexBuffer *)0x0) {
        DXVertexBuffer___scalar_deleting_destructor_(this_00,(uint)uVar2);
      }
      self->field_0x10 = pDVar1;
      this_00 = pDVar1;
    }
  }
  DXVertexBuffer__SetVertexData(this_00,param_1 << 8 | 2,param_2,param_3,param_1 * 8 + 0xc);
  return;
}

// ==========================================================================
// ImagingEngine__VertexBuffer__SetDefaultVertexData
// Address: 1800a09b8   Size: 224 bytes
// Mangled: ?SetDefaultVertexData@VertexBuffer@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@QEBU32@I@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__VertexBuffer__SetDefaultVertexData(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const * __ptr64 const,unsigned int)
   __ptr64 */

void __thiscall
ImagingEngine__VertexBuffer__SetDefaultVertexData
          (VertexBuffer *self,RectT__ImagingEngine_IntegerTypes *param_1,
          RectT__struct_ImagingEngine_IntegerTypes *param_2,uint param_3)

{
  DXVertexBuffer *this_00;
  DXVertexBuffer *pDVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *local_res8;
  
  if (self->field_0x10 == 0) {
    uVar3 = CONCAT71((int7)((ulonglong)param_1 >> 8),1);
    pDVar1 = BasePrivate__New(0x20,true);
    if (pDVar1 == (DXVertexBuffer *)0x0) {
      pDVar1 = (DXVertexBuffer *)0x0;
    }
    else {
      uVar3 = *(undefined8 *)self->field_0x8;
      *(undefined8 *)pDVar1->pad_0x0 = uVar3;
      *(undefined4 *)&pDVar1->field_0x8 = 0;
      *(undefined4 *)((longlong)&pDVar1->field_0x8 + 4) = 0;
      *(undefined4 *)&pDVar1->field_0x10 = 0;
      pDVar1->field_0x18 = 0;
    }
    this_00 = (DXVertexBuffer *)self->field_0x10;
    if (this_00 != pDVar1) {
      if (this_00 != (DXVertexBuffer *)0x0) {
        DXVertexBuffer___scalar_deleting_destructor_(this_00,(uint)uVar3);
      }
      self->field_0x10 = pDVar1;
    }
  }
  pvVar2 = BasePrivate__New((ulonglong)(param_3 * 0x30 + 0x48),true);
  local_res8 = pvVar2;
  ImagingEngine__DXVertexBuffer__GenerateDefaultVertexBuffer
            (pvVar2,param_3,param_1,param_2,param_3,(RectT__struct_ImagingEngine_IntegerTypes *)0x0
            );
  ImagingEngine__VertexBuffer__SetVertexData(self,param_3,pvVar2,6);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__VertexBuffer::GhidraQ_scalar_deleting_destructor
// Address: 1800a2260   Size: 77 bytes
// Mangled: ??_GVertexBuffer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__VertexBuffer::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__VertexBuffer___scalar_deleting_destructor_(VertexBuffer *self,uint param_1)

{
  self->vftable = (VertexBuffer_vtbl *)&ImagingEngine_VertexBuffer___vftable_;
  if ((DXVertexBuffer *)self->field_0x10 != (DXVertexBuffer *)0x0) {
    DXVertexBuffer___scalar_deleting_destructor_((DXVertexBuffer *)self->field_0x10,param_1);
    self->field_0x10 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x18);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__VertexBuffer__Create
// Address: 1800a230c   Size: 140 bytes
// Mangled: ?Create@VertexBuffer@ImagingEngine@@SAXPEAVImagingDevice@2@PEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__VertexBuffer__Create(class
   ImagingEngine__ImagingDevice * __ptr64,class ImagingEngine__VertexBuffer * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__VertexBuffer__Create(ImagingDevice *param_1,VertexBuffer **param_2)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate__New(0x30,true);
  if (local_res8 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    local_res8->field_0x10 = 0;
    *(undefined4 *)&local_res8->field_0x20 = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_VertexBuffer___vftable__for__ImagingEngine__VertexBuffer__;
    local_res8->field_0x18 =
         &ImagingEngine_VertexBuffer___vftable__for__Base__RefCountBase__;
    local_res8->field_0x28 = 0;
    pCVar1 = local_res8;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  local_res8->field_0x8 = param_1;
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&local_res8,param_2);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  return;
}

