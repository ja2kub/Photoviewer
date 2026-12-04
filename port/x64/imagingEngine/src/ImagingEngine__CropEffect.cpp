// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__CropEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__CropEffect__Clone
// Address: 18005dd50   Size: 39 bytes
// Mangled: ?Clone@CropEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__CropEffect__Clone(struct ImagingEngine__IEffectNative
   * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine__CropEffect__Clone(CropEffect *self,IEffectNative **param_1)

{
  CropEffect *local_res10 [3];
  
  local_res10[0] = (CropEffect *)0x0;
  ImagingEngine__CropEffect__Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine__CropEffect__CopyParameters
// Address: 18005dd80   Size: 119 bytes
// Mangled: ?CopyParameters@CropEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__CropEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall ImagingEngine__CropEffect__CopyParameters(CropEffect *self,IEffectNative *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long local_res8 [2];
  undefined8 local_res10 [3];
  
  *(undefined4 *)&self->field_0x18 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  uVar4 = *(undefined4 *)(param_1 + 0x24);
  uVar5 = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((longlong)&self->field_0x18 + 4) = uVar2;
  *(undefined4 *)&self->field_0x20 = uVar3;
  *(undefined4 *)((longlong)&self->field_0x20 + 4) = uVar4;
  *(undefined4 *)&self->field_0x28 = uVar5;
  puVar1 = (undefined8 *)self->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10[0] = 0;
    (*(code *)**(undefined8 **)self->pad_0x0)
              (self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar1)(puVar1,local_res10[0],local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(local_res8[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine__CropEffect__Create
// Address: 18005de04   Size: 173 bytes
// Mangled: ?Create@CropEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__CropEffect__Create(class ImagingEngine__CropEffect *
   __ptr64 * __ptr64) */

void __cdecl ImagingEngine__CropEffect__Create(CropEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate__New(0x48,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    *(undefined4 *)&local_res8->field_0x8 = 0;
    local_res8->field_0x10 = 0;
    *(undefined4 *)&local_res8->field_0x18 = 1;
    *(undefined4 *)&local_res8->field_0x20 = 0;
    *(undefined4 *)((longlong)&local_res8->field_0x18 + 4) = 0;
    *(undefined4 *)((longlong)&local_res8->field_0x20 + 4) = 0;
    *(undefined4 *)&local_res8->field_0x28 = 0;
    *(undefined4 *)&local_res8->field_0x8 = 1;
    *(undefined4 *)(local_res8->pad_0x30 + 8) = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 0x10) = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_CropEffect___vftable__for__ImagingEngine__CropEffect__;
    *(undefined ***)local_res8->pad_0x30 =
         &ImagingEngine_CropEffect___vftable__for__Base__RefCountBase__;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,local_res8);
  pCVar1 = local_res8;
  *param_1 = (CropEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__CropEffect__DoCommonRender
// Address: 18005deb8   Size: 500 bytes
// Mangled: ?DoCommonRender@CropEffect@ImagingEngine@@AEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@W4PreferredBufferLocation@67@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__CropEffect__DoCommonRender(class ImagingEngine__BufferSource
   const * __ptr64,struct ImagingEngine__ViewContext const & __ptr64,enum
   API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,enum
   API__IImageBuffer__PreferredBufferLocation,struct ImagingEngine__SourceContext * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__CropEffect__DoCommonRender
          (CropEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,PreferredBufferLocation param_5,SourceContext *param_6,ImageBuffer **param_7)

{
  bool bVar1;
  undefined1 auStack_148[32];
  ImageBuffer **local_128;
  ImageBuffer *local_118;
  ImageBuffer *local_110 [2];
  tagRECT local_100;
  tagRECT local_f0;
  unsigned char vcCopy[0xb0];
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_148;
  if (*(int *)&self->field_0x18 != 0) {
    (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_6,param_7);
    return;
  }
  memcpy(vcCopy, param_2, 0xb0);
  (**(code **)(*(longlong *)self->pad_0x0 + 0x58))(self,param_1,0,(ViewContext *)vcCopy);
  Quadrilateral__GetBoundingRect((Quadrilateral *)vcCopy,(RectT__ImagingEngine_IntegerTypes *)&local_100);
  local_118 = (ImageBuffer *)0x0;
  (*param_1->vftable->GetInputBuffer)(param_1,0,(ViewContext *)vcCopy,param_6,&local_118);
  if (local_118 != (ImageBuffer *)0x0) {
    local_110[0] = *(ImageBuffer **)(local_118->field_0x8 + 0xc);
    local_110[1] = *(ImageBuffer **)(local_118->field_0x8 + 0x14);
    bVar1 = RectT__ImagingEngine_IntegerTypes__Contains
                      ((RectT__ImagingEngine_IntegerTypes *)&local_100,(tagRECT *)local_110);
    if (bVar1) {
      Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
                ((PtrRef__ImagingEngine_VertexBuffer *)&local_118,(VertexBuffer **)param_7);
      goto LAB_18005e068;
    }
    memcpy(&local_f0, local_110, sizeof(tagRECT));
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_f0,&local_100);
    bVar1 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                      ((RectT__ImagingEngine_IntegerTypes *)&local_f0);
    if (!bVar1) {
      local_110[0] = (ImageBuffer *)0x0;
      BufferSource__CreateBuffer
                (param_1,(RectT__ImagingEngine_IntegerTypes *)&local_f0,
                 *(PixelFormat *)(local_118->field_0x8 + 0x1c),(ImageBuffer **)local_110);
      ImageBuffer__PartialCopy
                (local_110[0],local_118,(RectT__ImagingEngine_IntegerTypes *)0x0,param_5);
      Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
                ((PtrRef__ImagingEngine_VertexBuffer *)local_110,(VertexBuffer **)param_7);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)local_110);
      goto LAB_18005e068;
    }
  }
  *param_7 = (ImageBuffer *)0x0;
LAB_18005e068:
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_118);
  return;
}

// ==========================================================================
// ImagingEngine__CropEffect__GetBounds
// Address: 18005e0c0   Size: 145 bytes
// Mangled: ?GetBounds@CropEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__CropEffect__GetBounds(class
   ImagingEngine__BufferSource const * __ptr64,enum API__BoundsType,struct
   ImagingEngine__Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__CropEffect__GetBounds
          (CropEffect *self,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  undefined8 uVar1;
  RectT__ImagingEngine_IntegerTypes *pRVar2;
  undefined8 *puVar3;
  undefined1 auStack_68[32];
  RectT__ImagingEngine_IntegerTypes local_48;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_68;
  if (*(int *)&self->field_0x18 == 0) {
    BufferSource__GetInputBounds(param_1,0,param_2,param_3);
    pRVar2 = Quadrilateral__GetBoundingRect(param_3,&local_48);
    memcpy(&(local_48.pad_0x0), *&pRVar2->pad_0x0, sizeof(local_48.pad_0x0));
    local_48.field_0x8 = pRVar2->field_0x8;
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
              (&local_48,(tagRECT *)((longlong)&self->field_0x18 + 4));
    puVar3 = (undefined8 *)ImagingEngine__Quadrilateral__Quadrilateral(&local_38,&local_48);
    uVar1 = puVar3[1];
    *(undefined8 *)param_3->pad_0x0 = *puVar3;
    param_3->field_0x8 = uVar1;
    uVar1 = puVar3[3];
    param_3->field_0x10 = puVar3[2];
    param_3->field_0x18 = uVar1;
  }
  else {
    BufferSource__GetInputBounds(param_1,0,param_2,param_3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__CropEffect__GetTransformCapabilities
// Address: 18005e2b0   Size: 13 bytes
// Mangled: ?GetTransformCapabilities@CropEffect@ImagingEngine@@UEAAXPEAK@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__CropEffect__GetTransformCapabilities(unsigned long *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__CropEffect__GetTransformCapabilities(CropEffect *self,ulong *param_1)

{
  if (*(int *)&self->field_0x18 == 0) {
    *param_1 = *param_1 & 0xffffff1f;
  }
  return;
}

// ==========================================================================
// ImagingEngine__CropEffect__HardwareRender
// Address: 18005e2d0   Size: 44 bytes
// Mangled: ?HardwareRender@CropEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__CropEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__CropEffect__HardwareRender
          (CropEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  Mode in_stack_ffffffffffffffd8;
  
  ImagingEngine__CropEffect__DoCommonRender(self,param_1,param_2,param_3,param_4,0,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine__CropEffect__ModifyContext
// Address: 18005e310   Size: 170 bytes
// Mangled: ?ModifyContext@CropEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@IPEAUViewContext@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__CropEffect__ModifyContext(class
   ImagingEngine__BufferSource const * __ptr64,unsigned int,struct ImagingEngine__ViewContext *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine__CropEffect__ModifyContext
          (CropEffect *self,BufferSource *param_1,uint param_2,ViewContext *param_3)

{
  undefined1 auStack_a8[32];
  tagRECT local_88;
  tagRECT local_78;
  RectT__ImagingEngine_IntegerTypes local_68;
  Quadrilateral local_58;
  Quadrilateral local_38;
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_a8;
  if (*(int *)&self->field_0x18 == 0) {
    ImagingEngine__Quadrilateral__Quadrilateral
              (&local_58,(RectT__ImagingEngine_IntegerTypes *)((longlong)&self->field_0x18 + 4));
    Quadrilateral__TransformVertexes(&local_58,(Transform *)&param_3->field_0x68);
    Quadrilateral__GetBoundingRect(&local_58,(RectT__ImagingEngine_IntegerTypes *)&local_88);
    Quadrilateral__GetBoundingRect((Quadrilateral *)param_3,&local_68);
    memcpy(&local_78, &local_68, sizeof(tagRECT));
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_78,&local_88);
    ImagingEngine__Quadrilateral__Quadrilateral(&local_38,(RectT__ImagingEngine_IntegerTypes *)&local_78);
    memcpy(&(*(undefined1 (*) [8])param_3->pad_0x0), &(local_38.pad_0x0), sizeof(*(undefined1 (*) [8])param_3->pad_0x0));
    *(undefined8 *)(param_3->pad_0x0 + 8) = local_38.field_0x8;
    *(undefined8 *)(param_3->pad_0x0 + 0x10) = local_38.field_0x10;
    *(undefined8 *)(param_3->pad_0x0 + 0x18) = local_38.field_0x18;
  }
  return;
}

// ==========================================================================
// ImagingEngine__CropEffect__SetCropRect
// Address: 18005e598   Size: 130 bytes
// Mangled: ?SetCropRect@CropEffect@ImagingEngine@@QEAAXPEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__CropEffect__SetCropRect(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__CropEffect__SetCropRect(CropEffect *self,RectT__ImagingEngine_IntegerTypes *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  RectT__ImagingEngine_IntegerTypes *this_00;
  long local_res8 [4];
  undefined8 local_res18 [2];
  
  this_00 = (RectT__ImagingEngine_IntegerTypes *)((longlong)&self->field_0x18 + 4);
  bVar5 = RectT__ImagingEngine_IntegerTypes__operator_eq(this_00,(tagRECT *)param_1);
  if (!bVar5) {
    uVar2 = *(undefined4 *)(param_1->pad_0x0 + 4);
    uVar3 = *(undefined4 *)&param_1->field_0x8;
    uVar4 = *(undefined4 *)((longlong)&param_1->field_0x8 + 4);
    *(undefined4 *)this_00->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
    *(undefined4 *)(this_00->pad_0x0 + 4) = uVar2;
    *(undefined4 *)&this_00->field_0x8 = uVar3;
    *(undefined4 *)((longlong)&this_00->field_0x8 + 4) = uVar4;
    puVar1 = (undefined8 *)self->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res18[0] = 0;
      (*(code *)**(undefined8 **)self->pad_0x0)
                (self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res18);
      local_res8[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res18[0],local_res8);
      if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res8[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_res18);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__CropEffect__SoftwareRender
// Address: 18005e7c0   Size: 45 bytes
// Mangled: ?SoftwareRender@CropEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__CropEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__CropEffect__SoftwareRender
          (CropEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  Mode in_stack_ffffffffffffffd8;
  
  ImagingEngine__CropEffect__DoCommonRender(self,param_1,param_2,param_3,param_4,1,param_5,param_6);
  return;
}

