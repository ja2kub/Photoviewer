// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__BufferViewCallback
#include "../types.h"

// ==========================================================================
// ImagingEngine__BufferViewCallback::GhidraQ_vector_deleting_destructor
// Address: 18000d6c0   Size: 43 bytes
// Mangled: ??_EBufferViewCallback@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__BufferViewCallback::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__BufferViewCallback___vector_deleting_destructor_
          (BufferViewCallback *self,uint param_1)

{
  self->vftable = (BufferViewCallback_vtbl *)&ImagingEngine_BufferViewCallback___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x38);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__BufferViewCallback__Create
// Address: 18000d8b8   Size: 198 bytes
// Mangled: ?Create@BufferViewCallback@ImagingEngine@@SAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@W4PixelFormat@IImageBuffer@API@@PEAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__BufferViewCallback__Create(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__SizeT__struct_ImagingEngine_IntegerTypes const & __ptr64,struct
   ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64,enum
   API__IImageBuffer__PixelFormat,void * __ptr64,class ImagingEngine__BufferViewCallback * __ptr64 *
   __ptr64) */

void __cdecl
ImagingEngine__BufferViewCallback__Create
          (RectT__ImagingEngine_IntegerTypes *param_1,SizeT__ImagingEngine_IntegerTypes *param_2,
          PointT__ImagingEngine_IntegerTypes *param_3,PixelFormat param_4,void *param_5,
          BufferViewCallback **param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ColorManagementEffect *pCVar4;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate__New(0x48,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    *(undefined4 *)(local_res8->pad_0x30 + 0x10) = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_BufferViewCallback___vftable__for__ImagingEngine__BufferViewCallback__;
    *(undefined ***)(local_res8->pad_0x30 + 8) =
         &CallbackObject_ImagingEngine_BufferViewCallback___vftable__for__Base__RefCountBase__;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,local_res8);
  pCVar4 = local_res8;
  uVar1 = *(undefined4 *)(param_1->pad_0x0 + 4);
  uVar2 = *(undefined4 *)&param_1->field_0x8;
  uVar3 = *(undefined4 *)((longlong)&param_1->field_0x8 + 4);
  *(undefined4 *)&local_res8->field_0x8 = *(undefined4 *)param_1->pad_0x0;
  *(undefined4 *)((longlong)&local_res8->field_0x8 + 4) = uVar1;
  *(undefined4 *)&local_res8->field_0x10 = uVar2;
  *(undefined4 *)((longlong)&local_res8->field_0x10 + 4) = uVar3;
  local_res8->field_0x18 = *(undefined8 *)param_2;
  local_res8->field_0x20 = *(undefined8 *)param_3;
  *(void **)local_res8->pad_0x30 = param_5;
  *(PixelFormat *)&local_res8->field_0x28 = param_4;
  *param_6 = (BufferViewCallback *)local_res8;
  (*local_res8->vftable->_o__purecall_0x8)(local_res8);
  (*pCVar4->vftable->_o__purecall_0x10)(pCVar4);
  return;
}

// ==========================================================================
// ImagingEngine__BufferViewCallback__ProcessBuffer
// Address: 18000dde0   Size: 396 bytes
// Mangled: ?ProcessBuffer@BufferViewCallback@ImagingEngine@@UEAAXPEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBUSourceContext@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__BufferViewCallback__ProcessBuffer(class
   ImagingEngine__ImageBuffer * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__SourceContext const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__BufferViewCallback__ProcessBuffer
          (BufferViewCallback *self,ImageBuffer *param_1,RectT__ImagingEngine_IntegerTypes *param_2
          ,SourceContext *param_3)

{
  int iVar1;
  SystemImageReader *pSVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  ImageBuffer *this_00;
  int iVar7;
  void *_Src;
  ulonglong uVar8;
  void *_Dst;
  tagPOINT local_res10;
  ImageBuffer *local_58;
  SystemImageReader *local_50;
  undefined8 uStack_48;
  tagRECT local_40;
  
  if (param_1 != (ImageBuffer *)0x0) {
    iVar7 = 0;
    local_58 = (ImageBuffer *)0x0;
    if (*(int *)(param_1->field_0x8 + 0x1c) == *(int *)&self->field_0x28) {
      Base__PtrRef__ImagingEngine_Shader__operator_assign
                ((PtrRef__ImagingEngine_Shader *)&local_58,(Shader *)param_1);
      this_00 = local_58;
    }
    else {
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_58);
      ImagingEngine__ImageBuffer__Create(*(uint *)(param_1->field_0x8 + 8),param_2,
                          *(PixelFormat *)&self->field_0x28,&local_58);
      this_00 = local_58;
      ImageBuffer__PartialCopy(local_58,param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,1);
    }
    local_40 = *(tagRECT *)(param_1->field_0x8 + 0xc);
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_40,(tagRECT *)param_2);
    {
      int dx = *(int *)((char *)self + 0x20) - *(int *)((char *)self + 0x8);
      int dy = *(int *)((char *)self + 0x24) - *(int *)((char *)self + 0xc);
      RectT__ImagingEngine_IntegerTypes__OffsetRect
                ((RectT__ImagingEngine_IntegerTypes *)&local_40,dx,dy);
    }
    local_50 = (SystemImageReader *)0x0;
    ImageBuffer__GetSystemImageReader(this_00,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_50);
    uVar3 = PixelFormats__GetBytesPerPixel(*(PixelFormat *)&self->field_0x28);
    pSVar2 = local_50;
    _Src = (void *)local_50->field_0x20;
    iVar1 = *(int *)&self->field_0x18;
    _Dst = (void *)((ulonglong)((iVar1 * local_40.top + local_40.left) * uVar3) + self->field_0x30);
    local_res10.x = uVar3 * *(int *)&local_50->field_0x18;
    iVar4 = RectT__ImagingEngine_IntegerTypes__Width
                      ((RectT__ImagingEngine_IntegerTypes *)&local_40);
    iVar5 = RectT__ImagingEngine_IntegerTypes__Height
                      ((RectT__ImagingEngine_IntegerTypes *)&local_40);
    if (0 < iVar5) {
      uVar8 = (ulonglong)(uint)local_res10.x;
      do {
        memcpy(_Dst,_Src,(ulonglong)(iVar4 * uVar3));
        _Dst = (void *)((longlong)_Dst + (ulonglong)(iVar1 * uVar3));
        _Src = (void *)((longlong)_Src + uVar8);
        iVar7 = iVar7 + 1;
        iVar5 = RectT__ImagingEngine_IntegerTypes__Height
                          ((RectT__ImagingEngine_IntegerTypes *)&local_40);
      } while (iVar7 < iVar5);
    }
    (*pSVar2->vftable->_o__purecall_0x10)(pSVar2);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_58);
  }
  return;
}

