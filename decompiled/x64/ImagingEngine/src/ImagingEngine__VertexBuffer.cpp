// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::VertexBuffer
#include "../types.h"

// ==========================================================================
// ImagingEngine::VertexBuffer::SetVertexData
// Address: 18002f3c8   Size: 200 bytes
// Mangled: ?SetVertexData@VertexBuffer@ImagingEngine@@QEAAXIPEBXI@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::VertexBuffer::SetVertexData(unsigned int,void const *
   __ptr64,unsigned int) __ptr64 */

void __thiscall
ImagingEngine::VertexBuffer::SetVertexData
          (VertexBuffer *this,uint param_1,void *param_2,uint param_3)

{
  DXVertexBuffer *pDVar1;
  DXVertexBuffer *this_00;
  undefined8 uVar2;
  
  if (8 < param_1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  this_00 = (DXVertexBuffer *)this->field_0x10;
  if ((DXVertexBuffer *)this->field_0x10 == (DXVertexBuffer *)0x0) {
    uVar2 = CONCAT71((uint7)(uint3)(param_1 >> 8),1);
    pDVar1 = BasePrivate::New(0x20,true);
    if (pDVar1 == (DXVertexBuffer *)0x0) {
      pDVar1 = (DXVertexBuffer *)0x0;
    }
    else {
      uVar2 = *(undefined8 *)this->field_0x8;
      *(undefined4 *)&pDVar1->field_0x8 = 0;
      *(undefined4 *)((longlong)&pDVar1->field_0x8 + 4) = 0;
      *(undefined4 *)&pDVar1->field_0x10 = 0;
      *(undefined8 *)pDVar1->pad_0x0 = uVar2;
      pDVar1->field_0x18 = 0;
    }
    this_00 = (DXVertexBuffer *)this->field_0x10;
    if (this_00 != pDVar1) {
      if (this_00 != (DXVertexBuffer *)0x0) {
        DXVertexBuffer::_scalar_deleting_destructor_(this_00,(uint)uVar2);
      }
      this->field_0x10 = pDVar1;
      this_00 = pDVar1;
    }
  }
  DXVertexBuffer::SetVertexData(this_00,param_1 << 8 | 2,param_2,param_3,param_1 * 8 + 0xc);
  return;
}

// ==========================================================================
// ImagingEngine::VertexBuffer::SetDefaultVertexData
// Address: 1800a09b8   Size: 224 bytes
// Mangled: ?SetDefaultVertexData@VertexBuffer@ImagingEngine@@QEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@QEBU32@I@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::VertexBuffer::SetDefaultVertexData(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64,struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const * __ptr64 const,unsigned int)
   __ptr64 */

void __thiscall
ImagingEngine::VertexBuffer::SetDefaultVertexData
          (VertexBuffer *this,RectT<ImagingEngine::IntegerTypes> *param_1,
          RectT<struct_ImagingEngine::IntegerTypes> *param_2,uint param_3)

{
  DXVertexBuffer *this_00;
  DXVertexBuffer *pDVar1;
  void *pvVar2;
  undefined8 uVar3;
  void *local_res8;
  
  if (this->field_0x10 == 0) {
    uVar3 = CONCAT71((int7)((ulonglong)param_1 >> 8),1);
    pDVar1 = BasePrivate::New(0x20,true);
    if (pDVar1 == (DXVertexBuffer *)0x0) {
      pDVar1 = (DXVertexBuffer *)0x0;
    }
    else {
      uVar3 = *(undefined8 *)this->field_0x8;
      *(undefined8 *)pDVar1->pad_0x0 = uVar3;
      *(undefined4 *)&pDVar1->field_0x8 = 0;
      *(undefined4 *)((longlong)&pDVar1->field_0x8 + 4) = 0;
      *(undefined4 *)&pDVar1->field_0x10 = 0;
      pDVar1->field_0x18 = 0;
    }
    this_00 = (DXVertexBuffer *)this->field_0x10;
    if (this_00 != pDVar1) {
      if (this_00 != (DXVertexBuffer *)0x0) {
        DXVertexBuffer::_scalar_deleting_destructor_(this_00,(uint)uVar3);
      }
      this->field_0x10 = pDVar1;
    }
  }
  pvVar2 = BasePrivate::New((ulonglong)(param_3 * 0x30 + 0x48),true);
  local_res8 = pvVar2;
  DXVertexBuffer::GenerateDefaultVertexBuffer
            (pvVar2,param_3,param_1,param_2,param_3,(RectT<struct_ImagingEngine::IntegerTypes> *)0x0
            );
  SetVertexData(this,param_3,pvVar2,6);
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine::VertexBuffer::`scalar_deleting_destructor'
// Address: 1800a2260   Size: 77 bytes
// Mangled: ??_GVertexBuffer@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::VertexBuffer::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::VertexBuffer::_scalar_deleting_destructor_(VertexBuffer *this,uint param_1)

{
  this->vftable = (VertexBuffer_vtbl *)&_vftable_;
  if ((DXVertexBuffer *)this->field_0x10 != (DXVertexBuffer *)0x0) {
    DXVertexBuffer::_scalar_deleting_destructor_((DXVertexBuffer *)this->field_0x10,param_1);
    this->field_0x10 = 0;
  }
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x18);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::VertexBuffer::Create
// Address: 1800a230c   Size: 140 bytes
// Mangled: ?Create@VertexBuffer@ImagingEngine@@SAXPEAVImagingDevice@2@PEAPEAV12@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine::VertexBuffer::Create(class
   ImagingEngine::ImagingDevice * __ptr64,class ImagingEngine::VertexBuffer * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::VertexBuffer::Create(ImagingDevice *param_1,VertexBuffer **param_2)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate::New(0x30,true);
  if (local_res8 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    local_res8->field_0x10 = 0;
    *(undefined4 *)&local_res8->field_0x20 = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>::
          _vftable__for__ImagingEngine__VertexBuffer__;
    local_res8->field_0x18 =
         &NativeObject<ImagingEngine::VertexBuffer,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
    local_res8->field_0x28 = 0;
    pCVar1 = local_res8;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  local_res8->field_0x8 = param_1;
  Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
            ((PtrRef<ImagingEngine::VertexBuffer> *)&local_res8,param_2);
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res8);
  return;
}

