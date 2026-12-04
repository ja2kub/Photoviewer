// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__GaussianBlurEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__dtor_GaussianBlurEffect
// Address: 18006f1b0   Size: 145 bytes
// Mangled: ??1GaussianBlurEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__GaussianBlurEffect__dtor_GaussianBlurEffect(void) __ptr64
    */

void __thiscall ImagingEngine__GaussianBlurEffect__dtor_GaussianBlurEffect(GaussianBlurEffect *self)

{
  self->vftable = (GaussianBlurEffect_vtbl *)&ImagingEngine_GaussianBlurEffect___vftable_;
  Base__Ptr__int__Release((Ptr__int *)&self->field_0x80);
  Base__Ptr__int__Release((Ptr__int *)&self->field_0x78);
  Base__Ptr__int__Release((Ptr__int *)&self->field_0x70);
  Base__Ptr__int__Release((Ptr__int *)&self->field_0x68);
  if ((longlong *)self->field_0x40 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x40 + 0x10))(self->field_0x40);
    self->field_0x40 = 0;
  }
  if ((void *)self->field_0x30 != (void *)0x0) {
    operator_delete__((void *)self->field_0x30,0xf0);
    self->field_0x30 = 0;
  }
  if ((void *)self->field_0x28 != (void *)0x0) {
    operator_delete__((void *)self->field_0x28,0xf0);
    self->field_0x28 = 0;
  }
  self->vftable = (GaussianBlurEffect_vtbl *)&Effect___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect::GhidraQ_scalar_deleting_destructor
// Address: 18006f390   Size: 52 bytes
// Mangled: ??_GGaussianBlurEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__GaussianBlurEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__GaussianBlurEffect___scalar_deleting_destructor_
          (GaussianBlurEffect *self,uint param_1)

{
  GaussianBlurEffect__dtor_GaussianBlurEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x90);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__Clone
// Address: 18006f410   Size: 39 bytes
// Mangled: ?Clone@GaussianBlurEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__GaussianBlurEffect__Clone(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__Clone(GaussianBlurEffect *self,IEffectNative **param_1)

{
  GaussianBlurEffect *local_res10 [3];
  
  local_res10[0] = (GaussianBlurEffect *)0x0;
  ImagingEngine__GaussianBlurEffect__Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__CopyParameters
// Address: 18006f440   Size: 110 bytes
// Mangled: ?CopyParameters@GaussianBlurEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__GaussianBlurEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__CopyParameters(GaussianBlurEffect *self,IEffectNative *param_1)

{
  undefined8 *puVar1;
  long local_res8 [2];
  undefined8 local_res10 [3];
  
  *(undefined4 *)&self->field_0x18 = *(undefined4 *)(param_1 + 0x18);
  puVar1 = (undefined8 *)self->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10[0] = 0;
    (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res10);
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
// ImagingEngine__GaussianBlurEffect__Create
// Address: 18006f4bc   Size: 249 bytes
// Mangled: ?Create@GaussianBlurEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__GaussianBlurEffect__Create(class
   ImagingEngine__GaussianBlurEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__GaussianBlurEffect__Create(GaussianBlurEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate__New(0xa8,true);
  if (local_res8 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    local_res8->field_0x10 = 0;
    local_res8->field_0x28 = 0;
    *(undefined8 *)local_res8->pad_0x30 = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 0x10) = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 0x38) = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 0x40) = 0;
    local_res8->field_0x78 = 0;
    local_res8->field_0x80 = 0;
    *(undefined4 *)((longlong)&local_res8->field_0x20 + 4) = 0xbf800000;
    *(undefined4 *)(local_res8->pad_0x30 + 0x18) = 0xbf800000;
    *(undefined4 *)&local_res8->field_0x8 = 1;
    *(undefined4 *)&local_res8->field_0x18 = 0;
    *(undefined4 *)((longlong)&local_res8->field_0x18 + 4) = 0x40400000;
    *(undefined4 *)(local_res8->pad_0x30 + 8) = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 0x1c) = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 0x30) = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 0x28) = 0;
    local_res8->pad_0x30[0x24] = 0;
    *(undefined1 *)&local_res8->field_0x20 = 0;
    *(undefined4 *)&local_res8->field_0x98 = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_GaussianBlurEffect___vftable__for__ImagingEngine__GaussianBlurEffect__;
    local_res8->field_0x90 =
         &ImagingEngine_GaussianBlurEffect___vftable__for__Base__RefCountBase__;
    local_res8->field_0xa0 = 0;
    pCVar1 = local_res8;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (GaussianBlurEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__GetTransformCapabilities
// Address: 18006f830   Size: 4 bytes
// Mangled: ?GetTransformCapabilities@GaussianBlurEffect@ImagingEngine@@UEAAXPEAK@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__GaussianBlurEffect__GetTransformCapabilities(unsigned
   long * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__GetTransformCapabilities(GaussianBlurEffect *self,ulong *param_1)

{
  *param_1 = *param_1 & 0x13;
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__HardwareRender
// Address: 18006f840   Size: 54 bytes
// Mangled: ?HardwareRender@GaussianBlurEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__GaussianBlurEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__GaussianBlurEffect__HardwareRender
          (GaussianBlurEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  Mode in_stack_ffffffffffffffd8;
  bool in_stack_fffffffffffffff0;
  
  if (param_3 - 1 < 2) {
    param_3 = 3;
  }
  bVar1 = ImagingEngine__GaussianBlurEffect__HardwareSoftwareRender
                    (self,param_1,param_2,param_3,in_stack_ffffffffffffffd8,param_5,param_6,
                     in_stack_fffffffffffffff0);
  return bVar1;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__HardwareSoftwareRender
// Address: 18006f880   Size: 1069 bytes
// Mangled: ?HardwareSoftwareRender@GaussianBlurEffect@ImagingEngine@@IEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: bool __cdecl ImagingEngine__GaussianBlurEffect__HardwareSoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64,bool)
   __ptr64 */

bool __thiscall
ImagingEngine__GaussianBlurEffect__HardwareSoftwareRender
          (GaussianBlurEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6,bool param_7)

{
  float fVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  RectT__ImagingEngine_IntegerTypes *pRVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  undefined1 auVar12[16];
  undefined1 auVar13[16];
  undefined1 auStack_228[32];
  RectT__ImagingEngine_IntegerTypes *local_208;
  undefined8 local_1f8;
  tagRECT local_1f0;
  RectT__ImagingEngine_IntegerTypes local_1e0;
  ImageBuffer *local_1d0;
  PtrRef__ImagingEngine_Node local_1c8 [8];
  Quadrilateral local_1c0;
  Quadrilateral local_1a0;
  Quadrilateral local_180;
  Quadrilateral local_158;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong local_68;
  
  local_68 = __security_cookie ^ (ulonglong)auStack_228;
  local_1f8 = (undefined8)0x0;
  fVar1 = *(float *)((longlong)&param_2->field_0x68 + 4);
  local_158.field_0x10 = *(undefined8 *)(param_2[1].pad_0x0 + 8);
  local_158.field_0x18 = *(undefined8 *)(param_2[1].pad_0x0 + 0x10);
  local_138 = *(undefined4 *)(param_2[1].pad_0x0 + 0x18);
  uStack_134 = *(undefined4 *)(param_2[1].pad_0x0 + 0x1c);
  uStack_130 = *(undefined4 *)(param_2[1].pad_0x0 + 0x20);
  uStack_12c = *(undefined4 *)(param_2[1].pad_0x0 + 0x24);
  local_128 = param_2[1].field_0x28;
  uStack_120 = *(undefined8 *)param_2[1].pad_0x30;
  GhidraSub((void *)&(auVar12), 4, 4) = fVar1;
  GhidraSub((void *)&(auVar12), 0, 4) = fVar1;
  GhidraSub((void *)&(auVar12), 8, 4) = fVar1;
  GhidraSub((void *)&(auVar12), 12, 4) = fVar1;
  GhidraSub((void *)&(auVar13), 4, 12) = GhidraSub((void *)&(auVar12), 4, 12);
  GhidraSub((void *)&(auVar13), 0, 4) = fVar1 * fVar1 + *(float *)&param_2->field_0x68 * *(float *)&param_2->field_0x68;
  fVar11 = (float)sqrtf(GhidraSub((void *)&(auVar13), 0, 8));
  fVar1 = *(float *)&self->field_0x18;
  local_118 = *(undefined1 (*) [8])param_2->pad_0x0;
  uStack_110 = *(undefined8 *)(param_2->pad_0x0 + 8);
  local_108 = *(undefined8 *)(param_2->pad_0x0 + 0x10);
  uStack_100 = *(undefined8 *)(param_2->pad_0x0 + 0x18);
  local_f8 = *(undefined8 *)(param_2->pad_0x0 + 0x20);
  uStack_f0 = param_2->field_0x28;
  local_e8 = *(undefined8 *)param_2->pad_0x30;
  uStack_e0 = *(undefined8 *)(param_2->pad_0x30 + 8);
  local_d8 = *(undefined8 *)(param_2->pad_0x30 + 0x10);
  uStack_d0 = *(undefined8 *)(param_2->pad_0x30 + 0x18);
  local_c8 = *(undefined8 *)(param_2->pad_0x30 + 0x20);
  uStack_c0 = *(undefined8 *)(param_2->pad_0x30 + 0x28);
  local_b8 = *(undefined8 *)(param_2->pad_0x30 + 0x30);
  uStack_b0 = param_2->field_0x68;
  local_a8 = *(undefined8 *)param_2[1].pad_0x0;
  uStack_a0 = *(undefined8 *)(param_2[1].pad_0x0 + 8);
  local_98 = *(undefined8 *)(param_2[1].pad_0x0 + 0x10);
  uStack_90 = *(undefined8 *)(param_2[1].pad_0x0 + 0x18);
  local_88 = *(undefined8 *)(param_2[1].pad_0x0 + 0x20);
  uStack_80 = param_2[1].field_0x28;
  local_78 = *(undefined4 *)param_2[1].pad_0x30;
  uStack_74 = *(undefined4 *)(param_2[1].pad_0x30 + 4);
  uStack_70 = *(undefined4 *)(param_2[1].pad_0x30 + 8);
  uStack_6c = *(undefined4 *)(param_2[1].pad_0x30 + 0xc);
  (*self->vftable->ModifyContext)(self,param_1,0,local_118);
  GhidraArrFill(local_1c0.pad_0x0, local_118, sizeof(local_1c0.pad_0x0));
  local_1c0.field_0x8 = uStack_110;
  local_1c0.field_0x10 = local_108;
  local_1c0.field_0x18 = uStack_100;
  Quadrilateral__AdjustForInflation(&local_1c0,(SizeT__ImagingEngine_IntegerTypes *)&local_f8);
  Quadrilateral__GetBoundingRect(&local_1c0,&local_1e0);
  local_208 = (RectT__ImagingEngine_IntegerTypes *)local_1f8;
  (*param_1->vftable->GetInputBuffer)(param_1,0,local_118,param_5);
  if (local_1f8 != (undefined8)0x0) {
    memcpy(&(local_1e0.pad_0x0), *(undefined1 (*) [8])(*(longlong *)((longlong)local_1f8 + 8) + 0xc), sizeof(local_1e0.pad_0x0));
    local_1e0.field_0x8 = *(undefined8 *)(*(longlong *)((longlong)local_1f8 + 8) + 0x14);
    bVar7 = RectT__ImagingEngine_IntegerTypes__IsEmpty(&local_1e0);
    if (!bVar7) {
      if (*(float *)&self->field_0x18 == 0.0) {
        Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
                  ((PtrRef__ImagingEngine_VertexBuffer *)local_1f8,(VertexBuffer **)param_6);
        goto LAB_18006fc6d;
      }
      memcpy(&(local_1a0.pad_0x0), *(undefined1 (*) [8])param_2->pad_0x0, sizeof(local_1a0.pad_0x0));
      local_1a0.field_0x8 = *(undefined8 *)(param_2->pad_0x0 + 8);
      local_1a0.field_0x10 = *(undefined8 *)(param_2->pad_0x0 + 0x10);
      local_1a0.field_0x18 = *(undefined8 *)(param_2->pad_0x0 + 0x18);
      Quadrilateral__GetBoundingRect(&local_1a0,(RectT__ImagingEngine_IntegerTypes *)&local_1c0);
      Quadrilateral__AdjustForInflation(&local_1a0,(SizeT__ImagingEngine_IntegerTypes *)&local_f8);
      lVar2 = *(longlong *)((longlong)local_1f8 + 8);
      iVar3 = *(int *)(lVar2 + 0xc);
      iVar4 = *(int *)(lVar2 + 0x10);
      GhidraSub((void *)&(local_1f0), 0, 8) = *(undefined8 *)(lVar2 + 0xc);
      iVar5 = *(int *)(lVar2 + 0x14);
      iVar6 = *(int *)(lVar2 + 0x18);
      GhidraSub((void *)&(local_1f0), 8, 8) = *(undefined8 *)(lVar2 + 0x14);
      _vector_constructor_iterator_(&local_180,8,4,ImagingEngine__PixelABGR16__PixelABGR16);
      (*self->vftable->GetBounds)(self,param_1,1,&local_180);
      Quadrilateral__TransformVertexes(&local_180,(Transform *)&param_2->field_0x68);
      bVar7 = Quadrilateral__IsRectangle(&local_180);
      if ((!bVar7) || (bVar7 = Quadrilateral__IsQuadrilateralEmpty(&local_180), bVar7)) {
        *(undefined1 *)&self->field_0x20 = 1;
        local_1e0.field_0x8 = 0;
        GhidraArrFill((void *)&(local_1e0.pad_0x0), (undefined8)0x0, 8);
        GhidraSub((void *)&(local_1f0), 0, 8) = *(undefined8 *)(*(longlong *)((longlong)local_1f8 + 8) + 0xc);
        GhidraSub((void *)&(local_1f0), 8, 8) = *(undefined8 *)(*(longlong *)((longlong)local_1f8 + 8) + 0x14);
        ImagingEngine__Quadrilateral__Quadrilateral
                  (&local_158,(RectT__ImagingEngine_IntegerTypes *)(local_1f8 + 8));
        Quadrilateral__AdjustForInflation
                  (&local_158,(SizeT__ImagingEngine_IntegerTypes *)&local_f8);
        Quadrilateral__GetBoundingRect
                  (&local_158,(RectT__ImagingEngine_IntegerTypes *)(local_1f8 + 8));
        ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
                  ((RectT__ImagingEngine_IntegerTypes *)&local_1c0,(tagRECT *)(local_1f8 + 8));
        pRVar8 = Quadrilateral__GetBoundingRect
                           (&local_1a0,(RectT__ImagingEngine_IntegerTypes *)(local_1f8 + 8));
        if ((*(int *)pRVar8->pad_0x0 < iVar3) ||
           (((pRVar8 = Quadrilateral__GetBoundingRect
                                 (&local_1a0,(RectT__ImagingEngine_IntegerTypes *)(local_1f8 + 8)),
             iVar5 < *(int *)&pRVar8->field_0x8 ||
             (pRVar8 = Quadrilateral__GetBoundingRect
                                 (&local_1a0,(RectT__ImagingEngine_IntegerTypes *)(local_1f8 + 8)),
             *(int *)(pRVar8->pad_0x0 + 4) < iVar4)) ||
            (pRVar8 = Quadrilateral__GetBoundingRect
                                (&local_1a0,(RectT__ImagingEngine_IntegerTypes *)(local_1f8 + 8)),
            iVar6 < *(int *)((longlong)&pRVar8->field_0x8 + 4))))) {
          param_5->pad_0x0[0] = 1;
        }
      }
      else {
        *(undefined1 *)&self->field_0x20 = 0;
        pRVar8 = Quadrilateral__GetBoundingRect(&local_180,&local_1e0);
        memcpy(&(local_1e0.pad_0x0), *&pRVar8->pad_0x0, sizeof(local_1e0.pad_0x0));
        local_1e0.field_0x8 = pRVar8->field_0x8;
        ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_1e0,(tagRECT *)(local_1f8 + 8));
        ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
                  ((RectT__ImagingEngine_IntegerTypes *)&local_1c0,(tagRECT *)(local_1f8 + 8));
      }
      bVar7 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                        ((RectT__ImagingEngine_IntegerTypes *)&local_1c0);
      if (!bVar7) {
        local_1d0 = (ImageBuffer *)0x0;
        BufferSource__CreateBuffer
                  (param_1,(RectT__ImagingEngine_IntegerTypes *)&local_1c0,param_3,&local_1d0);
        uVar9 = Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
                          (local_1c8,(PtrRef__ImagingEngine_ImageBuffer *)&local_1d0);
        uVar10 = Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
                           ((PtrRef__ImagingEngine_Node *)(local_1f8 + 8),
                            (PtrRef__ImagingEngine_ImageBuffer *)local_1f8);
        local_208 = &local_1e0;
        DoSoftwareRender(self,ABS(fVar11) * fVar1,uVar10,uVar9);
        Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
                  ((PtrRef__ImagingEngine_VertexBuffer *)&local_1d0,(VertexBuffer **)param_6);
        Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                  ((PtrRef__SoftwareD3DDevice9 *)&local_1d0);
        goto LAB_18006fc6d;
      }
    }
  }
  *param_6 = (ImageBuffer *)0x0;
LAB_18006fc6d:
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)local_1f8);
  return true;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__ModifyContext
// Address: 18006fcc0   Size: 140 bytes
// Mangled: ?ModifyContext@GaussianBlurEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@IPEAUViewContext@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__GaussianBlurEffect__ModifyContext(class
   ImagingEngine__BufferSource const * __ptr64,unsigned int,struct ImagingEngine__ViewContext *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__ModifyContext
          (GaussianBlurEffect *self,BufferSource *param_1,uint param_2,ViewContext *param_3)

{
  float fVar1;
  double dVar2;
  undefined1 auStack_88[112];
  ulonglong local_18;
  
  local_18 = __security_cookie ^ (ulonglong)auStack_88;
  fVar1 = *(float *)((longlong)&param_3->field_0x68 + 4);
  fVar1 = (float)sqrtf(CONCAT44(fVar1,*(float *)&param_3->field_0x68 *
                                      *(float *)&param_3->field_0x68 + fVar1 * fVar1));
  dVar2 = (double)ceil((double)(ABS(fVar1) * *(float *)&self->field_0x18 *
                               *(float *)((longlong)&self->field_0x18 + 4)));
  *(ulonglong *)(param_3->pad_0x0 + 0x20) = CONCAT44((int)dVar2,(int)dVar2);
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__SetRadius
// Address: 18006ff58   Size: 121 bytes
// Mangled: ?SetRadius@GaussianBlurEffect@ImagingEngine@@QEAAXM@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__GaussianBlurEffect__SetRadius(float) __ptr64 */

void __thiscall ImagingEngine__GaussianBlurEffect__SetRadius(GaussianBlurEffect *self,float param_1)

{
  float fVar1;
  undefined8 *puVar2;
  undefined8 local_res8;
  long local_res10 [6];
  
  fVar1 = *(float *)&self->field_0x18;
  if (fVar1 != param_1) {
    *(float *)&self->field_0x18 = param_1;
    puVar2 = (undefined8 *)self->field_0x10;
    if (puVar2 != (undefined8 *)0x0) {
      local_res8 = 0;
      (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res8);
      local_res10[0] = 0;
      (**(code **)*puVar2)(puVar2,local_res8,local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res8);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__SetShader
// Address: 180070060   Size: 9 bytes
// Mangled: ?SetShader@GaussianBlurEffect@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__GaussianBlurEffect__SetShader(class
   ImagingEngine__Shader * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__SetShader(GaussianBlurEffect *self,Shader *param_1)

{
  Base__PtrRef__ImagingEngine_Shader__operator_assign
            ((PtrRef__ImagingEngine_Shader *)&self->field_0x40,param_1);
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__GaussianBlurEdges<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,float>
// Address: 1800700d4   Size: 417 bytes
// Mangled: ??$GaussianBlurEdges@UPixelABGR32F@ImagingEngine@@U12@M@GaussianBlurEffect@ImagingEngine@@IEBAXHPEAHPEAMPEBUPixelABGR32F@1@HIIPEAPEAU21@IHIPEAU21@0@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__GaussianBlurEdges<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,float>(int,int * __ptr64,float *
   __ptr64,struct ImagingEngine__PixelABGR32F const * __ptr64,int,unsigned int,unsigned int,struct
   ImagingEngine__PixelABGR32F * __ptr64 * __ptr64,unsigned int,int,unsigned int,struct
   ImagingEngine__PixelABGR32F * __ptr64,int * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__GaussianBlurEdges__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_float
          (GaussianBlurEffect *self,int param_1,int *param_2,float *param_3,PixelABGR32F *param_4,
          int param_5,uint param_6,uint param_7,PixelABGR32F **param_8,uint param_9,int param_10,
          uint param_11,PixelABGR32F *param_12,int *param_13)

{
  PixelABGR32F *pPVar1;
  int iVar2;
  GaussianBlurEffect *this_00;
  PixelABGR32F *pPVar3;
  float *pfVar4;
  int iVar5;
  ulonglong uVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float in_stack_ffffffffffffff98;
  
  uVar8 = (ulonglong)(uint)param_10;
  pPVar3 = *param_8;
  iVar7 = *param_13;
  if (pPVar3 < param_12) {
    uVar6 = (ulonglong)(uint)-param_1;
    this_00 = self;
    pfVar4 = param_3;
    do {
      fVar13 = 0.0;
      fVar11 = 0.0;
      fVar10 = 0.0;
      fVar14 = 0.0;
      iVar5 = (int)uVar6;
      if (iVar5 <= param_1) {
        this_00 = (GaussianBlurEffect *)(ulonglong)(uint)(iVar5 + iVar7);
        uVar9 = (ulonglong)((param_1 - iVar5) + 1);
        fVar11 = 0.0;
        fVar10 = 0.0;
        do {
          iVar2 = (int)this_00;
          iVar5 = iVar2;
          if (*(char *)&self->field_0x20 == '\0') {
            if (iVar2 < (int)uVar8) {
              iVar5 = (int)uVar8;
            }
            else if ((int)(param_11 + param_10) <= iVar2) {
              iVar5 = param_11 + param_10 + -1;
            }
LAB_1800701ab:
            pPVar1 = param_4 + (longlong)(int)((iVar5 - param_5) * param_7) * 0x10;
            fVar12 = *(float *)(pPVar1 + 0xc) * *pfVar4;
            fVar14 = fVar14 + fVar12;
            fVar13 = fVar13 + (float)*(undefined8 *)pPVar1 * fVar12;
            fVar11 = fVar11 + (float)((ulonglong)*(undefined8 *)pPVar1 >> 0x20) * fVar12;
            fVar10 = fVar10 + *(float *)(pPVar1 + 8) * fVar12;
          }
          else if ((param_5 <= iVar2) && (iVar2 < (int)(param_5 + param_6))) goto LAB_1800701ab;
          pfVar4 = pfVar4 + 1;
          this_00 = (GaussianBlurEffect *)(ulonglong)(iVar2 + 1);
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
        pfVar4 = param_3;
      }
      SetPixelFromSums__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
                (this_00,pPVar3,fVar13,fVar11,fVar10,fVar14,in_stack_ffffffffffffff98);
      iVar7 = iVar7 + 1;
      pPVar3 = pPVar3 + (ulonglong)param_9 * 0x10;
    } while (pPVar3 < param_12);
  }
  *param_8 = pPVar3;
  *param_13 = iVar7;
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__GaussianBlurEdges<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,float>
// Address: 18007027c   Size: 438 bytes
// Mangled: ??$GaussianBlurEdges@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@M@GaussianBlurEffect@ImagingEngine@@IEBAXHPEAHPEAMPEBUPixelABGR32F@1@HIIPEAPEAUPixelARGB8@1@IHIPEAU31@0@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__GaussianBlurEdges<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,float>(int,int * __ptr64,float *
   __ptr64,struct ImagingEngine__PixelABGR32F const * __ptr64,int,unsigned int,unsigned int,struct
   ImagingEngine__PixelARGB8 * __ptr64 * __ptr64,unsigned int,int,unsigned int,struct
   ImagingEngine__PixelARGB8 * __ptr64,int * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__GaussianBlurEdges__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_float
          (GaussianBlurEffect *self,int param_1,int *param_2,float *param_3,PixelABGR32F *param_4,
          int param_5,uint param_6,uint param_7,PixelARGB8 **param_8,uint param_9,int param_10,
          uint param_11,PixelARGB8 *param_12,int *param_13)

{
  PixelABGR32F *pPVar1;
  int iVar2;
  GaussianBlurEffect *this_00;
  int iVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  float *pfVar6;
  ulonglong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float in_stack_ffffffffffffff98;
  
  pPVar4 = *param_8;
  iVar5 = *param_13;
  if (pPVar4 < param_12) {
    this_00 = self;
    do {
      fVar11 = 0.0;
      fVar9 = 0.0;
      fVar8 = 0.0;
      fVar12 = 0.0;
      if (-param_1 <= param_1) {
        this_00 = (GaussianBlurEffect *)(ulonglong)(uint)(-param_1 + iVar5);
        uVar7 = (ulonglong)(param_1 * 2 + 1);
        pfVar6 = param_3;
        fVar9 = 0.0;
        fVar8 = 0.0;
        do {
          iVar2 = (int)this_00;
          iVar3 = iVar2;
          if (*(char *)&self->field_0x20 == '\0') {
            if (iVar2 < param_10) {
              iVar3 = param_10;
            }
            else if ((int)(param_11 + param_10) <= iVar2) {
              iVar3 = param_11 + param_10 + -1;
            }
LAB_180070359:
            pPVar1 = param_4 + (longlong)(int)((iVar3 - param_5) * param_7) * 0x10;
            fVar10 = *(float *)(pPVar1 + 0xc) * *pfVar6;
            fVar12 = fVar12 + fVar10;
            fVar11 = fVar11 + (float)*(undefined8 *)pPVar1 * fVar10;
            fVar9 = fVar9 + (float)((ulonglong)*(undefined8 *)pPVar1 >> 0x20) * fVar10;
            fVar8 = fVar8 + *(float *)(pPVar1 + 8) * fVar10;
          }
          else if ((param_5 <= iVar2) && (iVar2 < (int)(param_5 + param_6))) goto LAB_180070359;
          pfVar6 = pfVar6 + 1;
          this_00 = (GaussianBlurEffect *)(ulonglong)(iVar2 + 1);
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      SetPixelFromSums__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
                (this_00,pPVar4,fVar11,fVar9,fVar8,fVar12,in_stack_ffffffffffffff98);
      iVar5 = iVar5 + 1;
      pPVar4 = pPVar4 + (ulonglong)param_9 * 4;
    } while (pPVar4 < param_12);
  }
  *param_8 = pPVar4;
  *param_13 = iVar5;
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__GaussianBlurEdges<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,unsigned_int>
// Address: 18007043c   Size: 471 bytes
// Mangled: ??$GaussianBlurEdges@UPixelARGB8@ImagingEngine@@U12@I@GaussianBlurEffect@ImagingEngine@@IEBAXHPEAHPEAMPEBUPixelARGB8@1@HIIPEAPEAU21@IHIPEAU21@0@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__GaussianBlurEdges<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,unsigned int>(int,int * __ptr64,float
   * __ptr64,struct ImagingEngine__PixelARGB8 const * __ptr64,int,unsigned int,unsigned int,struct
   ImagingEngine__PixelARGB8 * __ptr64 * __ptr64,unsigned int,int,unsigned int,struct
   ImagingEngine__PixelARGB8 * __ptr64,int * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__GaussianBlurEdges__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_unsigned_int
          (GaussianBlurEffect *self,int param_1,int *param_2,float *param_3,PixelARGB8 *param_4,
          int param_5,uint param_6,uint param_7,PixelARGB8 **param_8,uint param_9,int param_10,
          uint param_11,PixelARGB8 *param_12,int *param_13)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  GaussianBlurEffect *this_00;
  PixelARGB8 *pPVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float in_XMM2_Da;
  float *local_res20;
  uint local_68;
  uint local_64;
  int local_60;
  int local_5c;
  ulonglong local_58;
  longlong local_50;
  
  iVar1 = param_10;
  local_60 = param_11 + param_10;
  pPVar5 = *param_8;
  iVar7 = *param_13;
  if (pPVar5 < param_12) {
    iVar6 = -param_1;
    lVar2 = (ulonglong)param_9 << 2;
    local_res20 = param_3;
    local_5c = iVar6;
    local_50 = lVar2;
    do {
      param_10 = 0;
      this_00 = (GaussianBlurEffect *)0x0;
      param_11 = 0;
      local_res20 = (float *)((ulonglong)local_res20 & 0xffffffff00000000);
      local_68 = 0;
      local_64 = 0;
      uVar4 = 0;
      if (iVar6 <= param_1) {
        iVar8 = iVar6 + iVar7;
        local_58 = (ulonglong)((param_1 - iVar6) + 1);
        piVar9 = param_2;
        iVar6 = local_60;
        do {
          iVar3 = iVar8;
          if (*(char *)&self->field_0x20 == '\0') {
            if (iVar8 < iVar1) {
              iVar3 = iVar1;
            }
            else if (iVar6 <= iVar8) {
              iVar3 = iVar6 + -1;
            }
LAB_180070530:
            uVar4 = (iVar3 - param_5) * param_7;
            SumPixel__ImagingEngine_PixelARGB8_unsigned_int
                      ((GaussianBlurEffect *)(ulonglong)uVar4,*piVar9,in_XMM2_Da,
                       param_4 + (longlong)(int)uVar4 * 4,(uint *)&param_10,&param_11,
                       (uint *)&local_res20,&local_68,&local_64);
            iVar6 = local_60;
          }
          else if ((param_5 <= iVar8) && (iVar8 < (int)(param_5 + param_6))) goto LAB_180070530;
          piVar9 = piVar9 + 1;
          iVar8 = iVar8 + 1;
          local_58 = local_58 - 1;
        } while (local_58 != 0);
        this_00 = (GaussianBlurEffect *)(ulonglong)local_68;
        local_58 = 0;
        lVar2 = local_50;
        iVar6 = local_5c;
        uVar4 = (uint)local_res20;
      }
      SetPixelFromSums__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
                (this_00,pPVar5,param_10,param_11,uVar4,(uint)this_00,local_64);
      iVar7 = iVar7 + 1;
      pPVar5 = pPVar5 + lVar2;
    } while (pPVar5 < param_12);
  }
  *param_8 = pPVar5;
  *param_13 = iVar7;
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__GaussianBlurEdges<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,unsigned_int>
// Address: 18007061c   Size: 471 bytes
// Mangled: ??$GaussianBlurEdges@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@I@GaussianBlurEffect@ImagingEngine@@IEBAXHPEAHPEAMPEBUPixelARGB8@1@HIIPEAPEAUPixelABGR32F@1@IHIPEAU31@0@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__GaussianBlurEdges<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,unsigned int>(int,int *
   __ptr64,float * __ptr64,struct ImagingEngine__PixelARGB8 const * __ptr64,int,unsigned
   int,unsigned int,struct ImagingEngine__PixelABGR32F * __ptr64 * __ptr64,unsigned int,int,unsigned
   int,struct ImagingEngine__PixelABGR32F * __ptr64,int * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__GaussianBlurEdges__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_unsigned_int
          (GaussianBlurEffect *self,int param_1,int *param_2,float *param_3,PixelARGB8 *param_4,
          int param_5,uint param_6,uint param_7,PixelABGR32F **param_8,uint param_9,int param_10,
          uint param_11,PixelABGR32F *param_12,int *param_13)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  GaussianBlurEffect *this_00;
  PixelABGR32F *pPVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  float in_XMM2_Da;
  float *local_res20;
  uint local_68;
  uint local_64;
  int local_60;
  int local_5c;
  ulonglong local_58;
  longlong local_50;
  
  iVar1 = param_10;
  local_60 = param_11 + param_10;
  pPVar5 = *param_8;
  iVar7 = *param_13;
  if (pPVar5 < param_12) {
    iVar6 = -param_1;
    lVar2 = (ulonglong)param_9 << 4;
    local_res20 = param_3;
    local_5c = iVar6;
    local_50 = lVar2;
    do {
      param_10 = 0;
      this_00 = (GaussianBlurEffect *)0x0;
      param_11 = 0;
      local_res20 = (float *)((ulonglong)local_res20 & 0xffffffff00000000);
      local_68 = 0;
      local_64 = 0;
      uVar4 = 0;
      if (iVar6 <= param_1) {
        iVar8 = iVar6 + iVar7;
        local_58 = (ulonglong)((param_1 - iVar6) + 1);
        piVar9 = param_2;
        iVar6 = local_60;
        do {
          iVar3 = iVar8;
          if (*(char *)&self->field_0x20 == '\0') {
            if (iVar8 < iVar1) {
              iVar3 = iVar1;
            }
            else if (iVar6 <= iVar8) {
              iVar3 = iVar6 + -1;
            }
LAB_180070710:
            uVar4 = (iVar3 - param_5) * param_7;
            SumPixel__ImagingEngine_PixelARGB8_unsigned_int
                      ((GaussianBlurEffect *)(ulonglong)uVar4,*piVar9,in_XMM2_Da,
                       param_4 + (longlong)(int)uVar4 * 4,(uint *)&param_10,&param_11,
                       (uint *)&local_res20,&local_68,&local_64);
            iVar6 = local_60;
          }
          else if ((param_5 <= iVar8) && (iVar8 < (int)(param_5 + param_6))) goto LAB_180070710;
          piVar9 = piVar9 + 1;
          iVar8 = iVar8 + 1;
          local_58 = local_58 - 1;
        } while (local_58 != 0);
        this_00 = (GaussianBlurEffect *)(ulonglong)local_68;
        local_58 = 0;
        lVar2 = local_50;
        iVar6 = local_5c;
        uVar4 = (uint)local_res20;
      }
      SetPixelFromSums__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
                (this_00,pPVar5,param_10,param_11,uVar4,(uint)this_00,local_64);
      iVar7 = iVar7 + 1;
      pPVar5 = pPVar5 + lVar2;
    } while (pPVar5 < param_12);
  }
  *param_8 = pPVar5;
  *param_13 = iVar7;
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__GaussianBlurLine<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,float>
// Address: 1800707fc   Size: 848 bytes
// Mangled: ??$GaussianBlurLine@UPixelABGR32F@ImagingEngine@@U12@M@GaussianBlurEffect@ImagingEngine@@IEBAXHPEAHPEAMPEBUPixelABGR32F@1@HIIPEAU21@HIIHI@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__GaussianBlurLine<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,float>(int,int * __ptr64,float *
   __ptr64,struct ImagingEngine__PixelABGR32F const * __ptr64,int,unsigned int,unsigned int,struct
   ImagingEngine__PixelABGR32F * __ptr64,int,unsigned int,unsigned int,int,unsigned int)const
   __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__GaussianBlurLine__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_float
          (GaussianBlurEffect *self,int param_1,int *param_2,float *param_3,PixelABGR32F *param_4,
          int param_5,uint param_6,uint param_7,PixelABGR32F *param_8,int param_9,uint param_10,
          uint param_11,int param_12,uint param_13)

{
  PixelABGR32F *pPVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ulonglong extraout_RAX;
  uint uVar4;
  uint uVar5;
  PixelABGR32F *pPVar6;
  GaussianBlurEffect *this_00;
  PixelABGR32F *pPVar7;
  uint uVar8;
  PixelABGR32F *pPVar9;
  PixelABGR32F *pPVar10;
  float fVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  float *pfVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined8 local_res18;
  float *local_res20;
  PixelABGR32F *local_68;
  PixelABGR32F *local_60;
  
  local_68 = param_8;
  GhidraSub((void *)&(local_res18), 4, 4) = (undefined4)((ulonglong)param_2 >> 0x20);
  local_res18 = CONCAT44(GhidraSub((void *)&(local_res18), 4, 4),param_9);
  lVar14 = (ulonglong)(param_10 * param_11) * 0x10;
  local_60 = param_8 + lVar14;
  local_res20 = param_3;
  if (param_6 != 0) {
    fVar11 = (float)param_6;
    if ((*(char *)&self->field_0x20 == '\0') && (param_9 < param_12)) {
      uVar4 = param_12 - param_9;
      uVar5 = uVar4;
      if ((int)param_10 < (int)uVar4) {
        uVar5 = param_10;
      }
      if ((int)uVar5 < 0) {
        uVar4 = 0;
      }
      else if ((int)param_10 < (int)uVar4) {
        uVar4 = param_10;
      }
      FillDestRangeWithBlank__ImagingEngine_PixelABGR32F
                (&local_68,param_8 + (ulonglong)(uVar4 * param_11) * 0x10,(int *)&local_res18,
                 param_11);
    }
    uVar4 = (param_1 - param_9) + param_5;
    uVar5 = uVar4;
    if ((int)param_10 < (int)uVar4) {
      uVar5 = param_10;
    }
    if ((int)uVar5 < 0) {
      uVar4 = 0;
    }
    else if ((int)param_10 < (int)uVar4) {
      uVar4 = param_10;
    }
    GaussianBlurEdges__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_float
              (self,param_1,(int *)(ulonglong)(uint)param_12,local_res20,param_4,param_5,
               (uint)fVar11,param_7,&local_68,param_11,param_12,param_13,
               param_8 + (ulonglong)(uVar4 * param_11) * 0x10,(int *)&local_res18);
    uVar4 = ((param_5 - param_1) - param_9) + param_6;
    uVar5 = uVar4;
    if ((int)param_10 < (int)uVar4) {
      uVar5 = param_10;
    }
    if ((int)uVar5 < 0) {
      uVar4 = 0;
    }
    else if ((int)param_10 < (int)uVar4) {
      uVar4 = param_10;
    }
    pPVar9 = param_8 + (ulonglong)(uVar4 * param_11) * 0x10;
    if (local_68 < pPVar9) {
      uVar12 = (ulonglong)param_7;
      pPVar6 = (PixelABGR32F *)((ulonglong)param_11 << 4);
      uVar3 = (ulonglong)(uint)-param_1;
      uVar5 = (((int)local_res18 - param_1) - param_5) * param_7;
      pPVar10 = local_68;
      iVar13 = (int)local_res18;
      local_68 = pPVar6;
      do {
        this_00 = (GaussianBlurEffect *)(ulonglong)uVar5;
        fVar19 = 0.0;
        fVar17 = 0.0;
        fVar16 = 0.0;
        pPVar7 = param_4 + (longlong)(int)uVar5 * 0x10;
        fVar20 = 0.0;
        if ((int)uVar3 <= param_1) {
          local_68 = (PixelABGR32F *)(uVar12 * 0x10);
          local_res18 = (ulonglong)(param_1 * 2 + 1);
          pfVar15 = local_res20;
          fVar17 = 0.0;
          fVar16 = 0.0;
          do {
            fVar18 = *(float *)(pPVar7 + 0xc) * *pfVar15;
            pfVar15 = pfVar15 + 1;
            pPVar1 = pPVar7 + 8;
            uVar2 = *(undefined8 *)pPVar7;
            pPVar7 = pPVar7 + (longlong)local_68;
            local_res18 = local_res18 - 1;
            fVar20 = fVar20 + fVar18;
            fVar19 = fVar19 + (float)uVar2 * fVar18;
            fVar17 = fVar17 + (float)((ulonglong)uVar2 >> 0x20) * fVar18;
            fVar16 = fVar16 + *(float *)pPVar1 * fVar18;
          } while (local_res18 != 0);
          local_res18 = 0;
        }
        SetPixelFromSums__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
                  (this_00,pPVar10,fVar19,fVar17,fVar16,fVar20,fVar11);
        iVar13 = iVar13 + 1;
        uVar5 = (int)this_00 + (int)uVar12;
        pPVar10 = pPVar10 + (longlong)pPVar6;
        uVar3 = extraout_RAX;
      } while (pPVar10 < pPVar9);
      local_res18 = CONCAT44(GhidraSub((void *)&(local_res18), 4, 4),iVar13);
      local_68 = pPVar10;
    }
    else {
      uVar12 = (ulonglong)param_7;
    }
    if (*(char *)&self->field_0x20 == '\0') {
      uVar4 = (param_5 - param_9) + param_6;
      uVar5 = uVar4;
      if ((int)param_10 < (int)uVar4) {
        uVar5 = param_10;
      }
      uVar8 = 0;
      if ((-1 < (int)uVar5) && (uVar8 = uVar4, (int)param_10 < (int)uVar4)) {
        uVar8 = param_10;
      }
      lVar14 = (ulonglong)(uVar8 * param_11) << 4;
    }
    GaussianBlurEdges__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_float
              (self,param_1,(int *)self,local_res20,param_4,param_5,param_6,(uint)uVar12,&local_68,
               param_11,param_12,param_13,param_8 + lVar14,(int *)&local_res18);
  }
  FillDestRangeWithBlank__ImagingEngine_PixelABGR32F
            (&local_68,local_60,(int *)&local_res18,param_11);
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__GaussianBlurLine<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,float>
// Address: 180070b54   Size: 793 bytes
// Mangled: ??$GaussianBlurLine@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@M@GaussianBlurEffect@ImagingEngine@@IEBAXHPEAHPEAMPEBUPixelABGR32F@1@HIIPEAUPixelARGB8@1@HIIHI@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__GaussianBlurLine<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,float>(int,int * __ptr64,float *
   __ptr64,struct ImagingEngine__PixelABGR32F const * __ptr64,int,unsigned int,unsigned int,struct
   ImagingEngine__PixelARGB8 * __ptr64,int,unsigned int,unsigned int,int,unsigned int)const __ptr64
    */

void __thiscall
ImagingEngine__GaussianBlurEffect__GaussianBlurLine__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_float
          (GaussianBlurEffect *self,int param_1,int *param_2,float *param_3,PixelABGR32F *param_4,
          int param_5,uint param_6,uint param_7,PixelARGB8 *param_8,int param_9,uint param_10,
          uint param_11,int param_12,uint param_13)

{
  undefined1 *puVar1;
  PixelARGB8 *pPVar2;
  GaussianBlurEffect_vtbl **ppGVar3;
  int iVar4;
  GaussianBlurEffect *this_00;
  ulonglong uVar5;
  int iVar6;
  uint uVar7;
  float *pfVar8;
  float fVar9;
  longlong lVar10;
  PixelARGB8 *pPVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  PixelARGB8 *local_res18;
  float *local_res20;
  
  uVar7 = param_11;
  lVar10 = (ulonglong)param_11 * 4;
  local_res18 = param_8;
  pPVar2 = param_8 + lVar10;
  param_10 = param_9;
  local_res20 = param_3;
  if (param_6 != 0) {
    fVar9 = (float)param_6;
    if ((*(char *)&self->field_0x20 == '\0') && (param_9 < param_12)) {
      iVar4 = param_12 - param_9;
      if (iVar4 < 2) {
        if (iVar4 < 0) {
          iVar4 = 0;
        }
      }
      else {
        iVar4 = 1;
      }
      FillDestRangeWithBlank__ImagingEngine_PixelARGB8
                (&local_res18,param_8 + (ulonglong)(iVar4 * param_11) * 4,(int *)&param_10,param_11)
      ;
    }
    iVar4 = (param_1 - param_9) + param_5;
    if (iVar4 < 2) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 1;
    }
    GaussianBlurEdges__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_float
              (self,param_1,(int *)self,local_res20,param_4,param_5,(uint)fVar9,param_7,&local_res18
               ,uVar7,param_12,param_13,param_8 + (ulonglong)(iVar4 * uVar7) * 4,(int *)&param_10);
    iVar4 = ((param_5 - param_1) - param_9) + param_6;
    if (iVar4 < 2) {
      if (iVar4 < 0) {
        iVar4 = 0;
      }
    }
    else {
      iVar4 = 1;
    }
    if (local_res18 < param_8 + (ulonglong)(iVar4 * uVar7) * 4) {
      iVar6 = ((param_10 - param_1) - param_5) * param_7;
      pPVar11 = local_res18;
      do {
        fVar15 = 0.0;
        fVar13 = 0.0;
        fVar12 = 0.0;
        this_00 = (GaussianBlurEffect *)(param_4 + (longlong)iVar6 * 0x10);
        fVar16 = 0.0;
        if (-param_1 <= param_1) {
          uVar5 = (ulonglong)(param_1 * 2 + 1);
          pfVar8 = local_res20;
          fVar13 = 0.0;
          fVar12 = 0.0;
          do {
            fVar14 = *(float *)&this_00->field_0xc * *pfVar8;
            pfVar8 = pfVar8 + 1;
            puVar1 = (undefined1 *)&this_00->field_0x8;
            ppGVar3 = &this_00->vftable;
            this_00 = (GaussianBlurEffect *)(this_00->pad_0x38 + (ulonglong)param_7 * 0x10 + -0x38);
            fVar16 = fVar16 + fVar14;
            fVar15 = fVar15 + SUB84(*ppGVar3,0) * fVar14;
            fVar13 = fVar13 + (float)((ulonglong)*ppGVar3 >> 0x20) * fVar14;
            fVar12 = fVar12 + *(float *)puVar1 * fVar14;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        SetPixelFromSums__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
                  (this_00,pPVar11,fVar15,fVar13,fVar12,fVar16,fVar9);
        pPVar11 = pPVar11 + lVar10;
        param_10 = param_10 + 1;
        iVar6 = iVar6 + param_7;
      } while (pPVar11 < param_8 + (ulonglong)(iVar4 * uVar7) * 4);
      uVar7 = param_11;
      local_res18 = pPVar11;
    }
    if (*(char *)&self->field_0x20 == '\0') {
      iVar6 = (param_5 - param_9) + param_6;
      iVar4 = 1;
      if (iVar6 < 2) {
        if (iVar6 < 0) {
          iVar6 = 0;
        }
        iVar4 = iVar6;
      }
      lVar10 = (ulonglong)(iVar4 * uVar7) << 2;
    }
    GaussianBlurEdges__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_float
              (self,param_1,(int *)self,local_res20,param_4,param_5,param_6,param_7,&local_res18,
               uVar7,param_12,param_13,param_8 + lVar10,(int *)&param_10);
  }
  FillDestRangeWithBlank__ImagingEngine_PixelARGB8(&local_res18,pPVar2,(int *)&param_10,uVar7);
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__GaussianBlurLine<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,unsigned_int>
// Address: 180070e74   Size: 894 bytes
// Mangled: ??$GaussianBlurLine@UPixelARGB8@ImagingEngine@@U12@I@GaussianBlurEffect@ImagingEngine@@IEBAXHPEAHPEAMPEBUPixelARGB8@1@HIIPEAU21@HIIHI@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__GaussianBlurLine<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,unsigned int>(int,int * __ptr64,float
   * __ptr64,struct ImagingEngine__PixelARGB8 const * __ptr64,int,unsigned int,unsigned int,struct
   ImagingEngine__PixelARGB8 * __ptr64,int,unsigned int,unsigned int,int,unsigned int)const __ptr64
    */

void __thiscall
ImagingEngine__GaussianBlurEffect__GaussianBlurLine__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_unsigned_int
          (GaussianBlurEffect *self,int param_1,int *param_2,float *param_3,PixelARGB8 *param_4,
          int param_5,uint param_6,uint param_7,PixelARGB8 *param_8,int param_9,uint param_10,
          uint param_11,int param_12,uint param_13)

{
  uint uVar1;
  uint uVar2;
  GaussianBlurEffect *this_00;
  int *piVar3;
  PixelARGB8 *pPVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  PixelARGB8 *pPVar9;
  uint uVar10;
  float in_XMM2_Da;
  undefined8 local_res20;
  PixelARGB8 *local_98;
  uint local_90;
  uint local_8c;
  uint local_88;
  int local_84;
  PixelARGB8 *local_80;
  longlong local_70;
  PixelARGB8 *local_68;
  longlong local_60;
  PixelARGB8 *local_58;
  
  local_98 = param_8;
  GhidraSub((void *)&(local_res20), 4, 4) = (undefined4)((ulonglong)param_3 >> 0x20);
  local_res20 = CONCAT44(GhidraSub((void *)&(local_res20), 4, 4),param_9);
  lVar5 = (ulonglong)(param_10 * param_11) * 4;
  local_58 = param_8 + lVar5;
  local_60 = lVar5;
  if (param_6 != 0) {
    uVar10 = param_6;
    if ((*(char *)&self->field_0x20 == '\0') && (param_9 < param_12)) {
      uVar1 = param_12 - param_9;
      uVar2 = uVar1;
      if ((int)param_10 < (int)uVar1) {
        uVar2 = param_10;
      }
      if ((int)uVar2 < 0) {
        uVar1 = 0;
      }
      else if ((int)param_10 < (int)uVar1) {
        uVar1 = param_10;
      }
      FillDestRangeWithBlank__ImagingEngine_PixelARGB8
                (&local_98,param_8 + (ulonglong)(uVar1 * param_11) * 4,(int *)&local_res20,param_11)
      ;
    }
    uVar1 = (param_1 - param_9) + param_5;
    uVar2 = uVar1;
    if ((int)param_10 < (int)uVar1) {
      uVar2 = param_10;
    }
    if ((int)uVar2 < 0) {
      uVar1 = 0;
    }
    else if ((int)param_10 < (int)uVar1) {
      uVar1 = param_10;
    }
    GaussianBlurEdges__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_unsigned_int
              (self,param_1,param_2,(float *)self,param_4,param_5,uVar10,param_7,&local_98,param_11,
               param_12,param_13,param_8 + (ulonglong)(uVar1 * param_11) * 4,(int *)&local_res20);
    uVar2 = ((param_5 - param_1) - param_9) + param_6;
    uVar10 = uVar2;
    if ((int)param_10 < (int)uVar2) {
      uVar10 = param_10;
    }
    if ((int)uVar10 < 0) {
      uVar2 = 0;
    }
    else if ((int)param_10 < (int)uVar2) {
      uVar2 = param_10;
    }
    local_68 = param_8 + (ulonglong)(uVar2 * param_11) * 4;
    if (local_98 < local_68) {
      iVar6 = -param_1;
      local_70 = (ulonglong)param_11 << 2;
      iVar7 = (((uint)local_res20 - param_1) - param_5) * param_7;
      pPVar9 = local_98;
      uVar10 = (uint)local_res20;
      local_84 = iVar6;
      do {
        local_res20 = local_res20 & 0xffffffff00000000;
        this_00 = (GaussianBlurEffect *)0x0;
        local_90 = 0;
        local_8c = 0;
        local_88 = 0;
        pPVar4 = param_4 + (longlong)iVar7 * 4;
        local_98 = (PixelARGB8 *)((ulonglong)local_98 & 0xffffffff00000000);
        uVar2 = 0;
        uVar1 = 0;
        local_80 = pPVar4;
        if (iVar6 <= param_1) {
          lVar5 = (ulonglong)param_7 << 2;
          uVar8 = (ulonglong)((param_1 - iVar6) + 1);
          piVar3 = param_2;
          do {
            SumPixel__ImagingEngine_PixelARGB8_unsigned_int
                      (this_00,*piVar3,in_XMM2_Da,pPVar4,(uint *)&local_res20,&local_90,&local_8c,
                       &local_88,(uint *)&local_98);
            pPVar4 = pPVar4 + lVar5;
            piVar3 = piVar3 + 1;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
          this_00 = (GaussianBlurEffect *)(ulonglong)local_8c;
          iVar6 = local_84;
          uVar2 = (uint)local_res20;
          uVar1 = (uint)local_98;
        }
        SetPixelFromSums__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
                  (this_00,pPVar9,uVar2,local_90,(uint)this_00,local_88,uVar1);
        pPVar9 = pPVar9 + local_70;
        uVar10 = uVar10 + 1;
        iVar7 = iVar7 + param_7;
      } while (pPVar9 < local_68);
      local_res20 = CONCAT44(GhidraSub((void *)&(local_res20), 4, 4),uVar10);
      lVar5 = local_60;
      local_98 = pPVar9;
    }
    if (*(char *)&self->field_0x20 == '\0') {
      uVar2 = (param_5 - param_9) + param_6;
      uVar10 = uVar2;
      if ((int)param_10 < (int)uVar2) {
        uVar10 = param_10;
      }
      uVar1 = 0;
      if ((-1 < (int)uVar10) && (uVar1 = uVar2, (int)param_10 < (int)uVar2)) {
        uVar1 = param_10;
      }
      lVar5 = (ulonglong)(uVar1 * param_11) << 2;
    }
    GaussianBlurEdges__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_unsigned_int
              (self,param_1,param_2,(float *)self,param_4,param_5,param_6,param_7,&local_98,param_11
               ,param_12,param_13,param_8 + lVar5,(int *)&local_res20);
  }
  FillDestRangeWithBlank__ImagingEngine_PixelARGB8(&local_98,local_58,(int *)&local_res20,param_11)
  ;
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__GaussianBlurLine<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,unsigned_int>
// Address: 1800711fc   Size: 842 bytes
// Mangled: ??$GaussianBlurLine@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@I@GaussianBlurEffect@ImagingEngine@@IEBAXHPEAHPEAMPEBUPixelARGB8@1@HIIPEAUPixelABGR32F@1@HIIHI@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__GaussianBlurLine<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,unsigned int>(int,int *
   __ptr64,float * __ptr64,struct ImagingEngine__PixelARGB8 const * __ptr64,int,unsigned
   int,unsigned int,struct ImagingEngine__PixelABGR32F * __ptr64,int,unsigned int,unsigned
   int,int,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__GaussianBlurLine__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_unsigned_int
          (GaussianBlurEffect *self,int param_1,int *param_2,float *param_3,PixelARGB8 *param_4,
          int param_5,uint param_6,uint param_7,PixelABGR32F *param_8,int param_9,uint param_10,
          uint param_11,int param_12,uint param_13)

{
  int iVar1;
  GaussianBlurEffect *this_00;
  uint uVar2;
  PixelABGR32F *pPVar3;
  longlong lVar4;
  int *piVar5;
  PixelARGB8 *pPVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  float in_XMM2_Da;
  PixelABGR32F *local_res20;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  longlong local_68;
  PixelARGB8 *local_60;
  PixelABGR32F *local_50;
  
  uVar2 = param_11;
  lVar4 = (ulonglong)param_11 * 0x10;
  local_res20 = param_8;
  param_10 = param_9;
  local_50 = param_8 + lVar4;
  local_68 = lVar4;
  if (param_6 != 0) {
    uVar7 = param_6;
    if ((*(char *)&self->field_0x20 == '\0') && (param_9 < param_12)) {
      iVar1 = param_12 - param_9;
      if (iVar1 < 2) {
        if (iVar1 < 0) {
          iVar1 = 0;
        }
      }
      else {
        iVar1 = 1;
      }
      FillDestRangeWithBlank__ImagingEngine_PixelABGR32F
                (&local_res20,param_8 + (ulonglong)(iVar1 * param_11) * 0x10,(int *)&param_10,
                 param_11);
    }
    iVar1 = (param_1 - param_9) + param_5;
    if (iVar1 < 2) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 1;
    }
    GaussianBlurEdges__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_unsigned_int
              (self,param_1,param_2,(float *)self,param_4,param_5,uVar7,param_7,&local_res20,uVar2,
               param_12,param_13,param_8 + (ulonglong)(iVar1 * uVar2) * 0x10,(int *)&param_10);
    iVar1 = ((param_5 - param_1) - param_9) + param_6;
    if (iVar1 < 2) {
      if (iVar1 < 0) {
        iVar1 = 0;
      }
    }
    else {
      iVar1 = 1;
    }
    if (local_res20 < param_8 + (ulonglong)(iVar1 * uVar2) * 0x10) {
      iVar9 = ((param_10 - param_1) - param_5) * param_7;
      pPVar3 = local_res20;
      do {
        local_res20 = (PixelABGR32F *)((ulonglong)local_res20 & 0xffffffff00000000);
        local_78 = 0;
        local_74 = 0;
        this_00 = (GaussianBlurEffect *)0x0;
        local_70 = 0;
        local_6c = 0;
        pPVar6 = param_4 + (longlong)iVar9 * 4;
        uVar7 = 0;
        local_60 = pPVar6;
        if (-param_1 <= param_1) {
          lVar4 = (ulonglong)param_7 << 2;
          uVar8 = (ulonglong)(param_1 * 2 + 1);
          piVar5 = param_2;
          do {
            SumPixel__ImagingEngine_PixelARGB8_unsigned_int
                      (this_00,*piVar5,in_XMM2_Da,pPVar6,(uint *)&local_res20,&local_78,&local_74,
                       &local_70,&local_6c);
            pPVar6 = pPVar6 + lVar4;
            piVar5 = piVar5 + 1;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
          this_00 = (GaussianBlurEffect *)(ulonglong)local_74;
          uVar7 = (uint)local_res20;
        }
        lVar4 = local_68;
        SetPixelFromSums__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
                  (this_00,pPVar3,uVar7,local_78,(uint)this_00,local_70,local_6c);
        pPVar3 = pPVar3 + lVar4;
        param_10 = param_10 + 1;
        iVar9 = iVar9 + param_7;
      } while (pPVar3 < param_8 + (ulonglong)(iVar1 * uVar2) * 0x10);
      uVar2 = param_11;
      local_res20 = pPVar3;
    }
    if (*(char *)&self->field_0x20 == '\0') {
      iVar9 = (param_5 - param_9) + param_6;
      iVar1 = 1;
      if (iVar9 < 2) {
        if (iVar9 < 0) {
          iVar9 = 0;
        }
        iVar1 = iVar9;
      }
      lVar4 = (ulonglong)(iVar1 * uVar2) << 4;
    }
    GaussianBlurEdges__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_unsigned_int
              (self,param_1,param_2,(float *)self,param_4,param_5,param_6,param_7,&local_res20,uVar2
               ,param_12,param_13,param_8 + lVar4,(int *)&param_10);
  }
  FillDestRangeWithBlank__ImagingEngine_PixelABGR32F(&local_res20,local_50,(int *)&param_10,uVar2);
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__GaussianBlurLineForY<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,float>
// Address: 180071550   Size: 567 bytes
// Mangled: ??$GaussianBlurLineForY@UPixelABGR32F@ImagingEngine@@U12@M@GaussianBlurEffect@ImagingEngine@@IEBAXPEBUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@PEAU21@HHH1@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__GaussianBlurLineForY<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,float>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__GaussianBlurLineForY__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_float
          (GaussianBlurEffect *self,PixelABGR32F *param_1,
          RectT__ImagingEngine_IntegerTypes *param_2,PixelABGR32F *param_3,int param_4,int param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7)

{
  PixelABGR32F *pPVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  PixelABGR32F *pPVar9;
  GaussianBlurEffect *this_00;
  int iVar10;
  ulonglong uVar11;
  RectT__ImagingEngine_IntegerTypes *pRVar12;
  float *pfVar13;
  PixelABGR32F *pPVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float in_stack_ffffffffffffff68;
  
  uVar11 = (ulonglong)param_5;
  iVar3 = *(int *)((longlong)&self->field_0x88 + 4);
  iVar4 = *(int *)((longlong)&param_2->field_0x8 + 4);
  pPVar14 = param_1 + (uVar11 - (longlong)*(int *)param_2->pad_0x0) * 0x10;
  iVar5 = *(int *)(param_2->pad_0x0 + 4);
  pRVar12 = param_2;
  while (iVar10 = (int)uVar11, iVar10 < param_6) {
    if ((iVar10 < *(int *)param_2->pad_0x0) || (*(int *)&param_2->field_0x8 <= iVar10)) {
      *(undefined4 *)param_3 = 0;
      *(undefined4 *)(param_3 + 4) = 0;
      *(undefined4 *)(param_3 + 8) = 0;
      *(undefined4 *)(param_3 + 0xc) = 0;
    }
    else if ((param_4 < iVar5 + iVar3) || (iVar4 - iVar3 <= param_4)) {
      uVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
      iVar6 = *(int *)(param_7->pad_0x0 + 4);
      uVar8 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
      in_stack_ffffffffffffff68 = (float)RectT__ImagingEngine_IntegerTypes__Height(param_2);
      GaussianBlurLine__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_float
                (self,*(int *)((longlong)&self->field_0x88 + 4),(int *)pRVar12,
                 (float *)self->field_0x70,pPVar14,*(int *)(param_2->pad_0x0 + 4),
                 (uint)in_stack_ffffffffffffff68,uVar8,param_3,param_4,1,param_6 - param_5,iVar6,
                 uVar7);
    }
    else {
      uVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
      RectT__ImagingEngine_IntegerTypes__Height(param_2);
      iVar6 = *(int *)((longlong)&self->field_0x88 + 4);
      pfVar13 = (float *)self->field_0x70;
      this_00 = (GaussianBlurEffect *)(ulonglong)(uint)-iVar6;
      fVar16 = 0.0;
      fVar17 = 0.0;
      fVar18 = 0.0;
      fVar19 = 0.0;
      pPVar9 = pPVar14 + (longlong)
                         (int)(((param_4 - *(int *)(param_2->pad_0x0 + 4)) - iVar6) * uVar7) * 0x10;
      if (-iVar6 <= iVar6) {
        pRVar12 = (RectT__ImagingEngine_IntegerTypes *)((ulonglong)uVar7 * 0x10);
        uVar11 = (ulonglong)(iVar6 * 2 + 1);
        do {
          fVar15 = *(float *)(pPVar9 + 0xc) * *pfVar13;
          pfVar13 = pfVar13 + 1;
          pPVar1 = pPVar9 + 8;
          uVar2 = *(undefined8 *)pPVar9;
          pPVar9 = pPVar9 + (longlong)pRVar12;
          fVar19 = fVar19 + fVar15;
          fVar16 = fVar16 + (float)uVar2 * fVar15;
          fVar17 = fVar17 + (float)((ulonglong)uVar2 >> 0x20) * fVar15;
          fVar18 = fVar18 + *(float *)pPVar1 * fVar15;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
        this_00 = (GaussianBlurEffect *)0x0;
      }
      SetPixelFromSums__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
                (this_00,param_3,fVar16,fVar17,fVar18,fVar19,in_stack_ffffffffffffff68);
    }
    param_3 = param_3 + 0x10;
    pPVar14 = pPVar14 + 0x10;
    uVar11 = (ulonglong)(iVar10 + 1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__GaussianBlurLineForY<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,float>
// Address: 180071790   Size: 555 bytes
// Mangled: ??$GaussianBlurLineForY@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@M@GaussianBlurEffect@ImagingEngine@@IEBAXPEBUPixelABGR32F@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@PEAUPixelARGB8@1@HHH1@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__GaussianBlurLineForY<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,float>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__GaussianBlurLineForY__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_float
          (GaussianBlurEffect *self,PixelABGR32F *param_1,
          RectT__ImagingEngine_IntegerTypes *param_2,PixelARGB8 *param_3,int param_4,int param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7)

{
  PixelABGR32F *pPVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  PixelABGR32F *pPVar9;
  GaussianBlurEffect *this_00;
  int iVar10;
  ulonglong uVar11;
  RectT__ImagingEngine_IntegerTypes *pRVar12;
  float *pfVar13;
  PixelABGR32F *pPVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float in_stack_ffffffffffffff68;
  uint in_stack_ffffffffffffff88;
  
  uVar11 = (ulonglong)param_5;
  iVar3 = *(int *)((longlong)&self->field_0x88 + 4);
  iVar4 = *(int *)((longlong)&param_2->field_0x8 + 4);
  pPVar14 = param_1 + (uVar11 - (longlong)*(int *)param_2->pad_0x0) * 0x10;
  iVar5 = *(int *)(param_2->pad_0x0 + 4);
  pRVar12 = param_2;
  while (iVar10 = (int)uVar11, iVar10 < param_6) {
    if ((iVar10 < *(int *)param_2->pad_0x0) || (*(int *)&param_2->field_0x8 <= iVar10)) {
      *(undefined2 *)(param_3 + 1) = 0;
      *param_3 = (PixelARGB8)0x0;
      param_3[3] = (PixelARGB8)0x0;
    }
    else if ((param_4 < iVar5 + iVar3) || (iVar4 - iVar3 <= param_4)) {
      uVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
      iVar6 = *(int *)(param_7->pad_0x0 + 4);
      uVar8 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
      in_stack_ffffffffffffff68 = (float)RectT__ImagingEngine_IntegerTypes__Height(param_2);
      GaussianBlurLine__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_float
                (self,*(int *)((longlong)&self->field_0x88 + 4),(int *)pRVar12,
                 (float *)self->field_0x70,pPVar14,*(int *)(param_2->pad_0x0 + 4),
                 (uint)in_stack_ffffffffffffff68,uVar8,param_3,param_4,in_stack_ffffffffffffff88,
                 param_6 - param_5,iVar6,uVar7);
    }
    else {
      uVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
      RectT__ImagingEngine_IntegerTypes__Height(param_2);
      iVar6 = *(int *)((longlong)&self->field_0x88 + 4);
      pfVar13 = (float *)self->field_0x70;
      this_00 = (GaussianBlurEffect *)(ulonglong)(uint)-iVar6;
      fVar16 = 0.0;
      fVar17 = 0.0;
      fVar18 = 0.0;
      fVar19 = 0.0;
      pPVar9 = pPVar14 + (longlong)
                         (int)(((param_4 - *(int *)(param_2->pad_0x0 + 4)) - iVar6) * uVar7) * 0x10;
      if (-iVar6 <= iVar6) {
        pRVar12 = (RectT__ImagingEngine_IntegerTypes *)((ulonglong)uVar7 * 0x10);
        uVar11 = (ulonglong)(iVar6 * 2 + 1);
        do {
          fVar15 = *(float *)(pPVar9 + 0xc) * *pfVar13;
          pfVar13 = pfVar13 + 1;
          pPVar1 = pPVar9 + 8;
          uVar2 = *(undefined8 *)pPVar9;
          pPVar9 = pPVar9 + (longlong)pRVar12;
          fVar19 = fVar19 + fVar15;
          fVar16 = fVar16 + (float)uVar2 * fVar15;
          fVar17 = fVar17 + (float)((ulonglong)uVar2 >> 0x20) * fVar15;
          fVar18 = fVar18 + *(float *)pPVar1 * fVar15;
          uVar11 = uVar11 - 1;
        } while (uVar11 != 0);
        this_00 = (GaussianBlurEffect *)0x0;
      }
      SetPixelFromSums__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
                (this_00,param_3,fVar16,fVar17,fVar18,fVar19,in_stack_ffffffffffffff68);
    }
    param_3 = param_3 + 4;
    pPVar14 = pPVar14 + 0x10;
    uVar11 = (ulonglong)(iVar10 + 1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__GaussianBlurLineForY<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,unsigned_int>
// Address: 1800719c4   Size: 570 bytes
// Mangled: ??$GaussianBlurLineForY@UPixelARGB8@ImagingEngine@@U12@I@GaussianBlurEffect@ImagingEngine@@IEBAXPEBUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@PEAU21@HHH1@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__GaussianBlurLineForY<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,unsigned int>(struct
   ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__GaussianBlurLineForY__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_unsigned_int
          (GaussianBlurEffect *self,PixelARGB8 *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          PixelARGB8 *param_3,int param_4,int param_5,int param_6,
          RectT__ImagingEngine_IntegerTypes *param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  GaussianBlurEffect *this_00;
  int iVar5;
  PixelARGB8 *pPVar6;
  int *piVar7;
  longlong lVar8;
  PixelARGB8 *pPVar9;
  PixelARGB8 *pPVar10;
  int iVar11;
  ulonglong uVar12;
  float in_XMM2_Da;
  PixelARGB8 *local_res10;
  uint local_res18 [2];
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_48;
  uint local_44;
  PixelARGB8 *local_40;
  
  uVar12 = (ulonglong)param_5;
  iVar1 = *(int *)((longlong)&self->field_0x88 + 4);
  local_44 = param_6 - param_5;
  pPVar6 = param_1 + (uVar12 - (longlong)*(int *)param_2->pad_0x0) * 4;
  iVar5 = *(int *)(param_2->pad_0x0 + 4) + iVar1;
  iVar1 = *(int *)((longlong)&param_2->field_0x8 + 4) - iVar1;
  pPVar10 = param_3;
  local_4c = iVar1;
  local_48 = iVar5;
  while( true ) {
    iVar11 = (int)uVar12;
    if (param_6 <= iVar11) break;
    if ((iVar11 < *(int *)param_2->pad_0x0) || (*(int *)&param_2->field_0x8 <= iVar11)) {
      *(undefined2 *)(pPVar10 + 1) = 0;
      *pPVar10 = (PixelARGB8)0x0;
      pPVar10[3] = (PixelARGB8)0x0;
    }
    else {
      local_res10 = pPVar6;
      if ((param_4 < iVar5) || (iVar1 <= param_4)) {
        uVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
        iVar1 = *(int *)(param_7->pad_0x0 + 4);
        uVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
        uVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_2);
        pPVar6 = local_res10;
        GaussianBlurLine__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_unsigned_int
                  (self,*(int *)((longlong)&self->field_0x88 + 4),(int *)self->field_0x80,
                   (float *)param_3,local_res10,*(int *)(param_2->pad_0x0 + 4),uVar4,uVar2,pPVar10,
                   param_4,1,local_44,iVar1,uVar3);
      }
      else {
        uVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
        RectT__ImagingEngine_IntegerTypes__Height(param_2);
        uVar3 = *(uint *)((longlong)&self->field_0x88 + 4);
        this_00 = (GaussianBlurEffect *)(ulonglong)uVar3;
        uVar4 = 0;
        piVar7 = (int *)self->field_0x80;
        param_3 = (PixelARGB8 *)0x0;
        local_res10 = (PixelARGB8 *)((ulonglong)local_res10 & 0xffffffff00000000);
        local_res18[0] = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        pPVar9 = pPVar6 + (longlong)
                          (int)(((param_4 - *(int *)(param_2->pad_0x0 + 4)) - uVar3) * uVar2) * 4;
        local_40 = pPVar9;
        if ((int)-uVar3 <= (int)uVar3) {
          lVar8 = (ulonglong)uVar2 << 2;
          this_00 = (GaussianBlurEffect *)(ulonglong)(uVar3 * 2);
          uVar12 = (ulonglong)(uVar3 * 2 + 1);
          do {
            SumPixel__ImagingEngine_PixelARGB8_unsigned_int
                      (this_00,*piVar7,in_XMM2_Da,pPVar9,(uint *)&local_res10,local_res18,&local_58,
                       &local_54,&local_50);
            pPVar9 = pPVar9 + lVar8;
            piVar7 = piVar7 + 1;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
          uVar4 = (uint)local_res10;
          param_3 = (PixelARGB8 *)(ulonglong)local_res18[0];
        }
        SetPixelFromSums__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
                  (this_00,pPVar10,uVar4,(uint)param_3,local_58,local_54,local_50);
      }
      iVar1 = local_4c;
      iVar5 = local_48;
    }
    pPVar10 = pPVar10 + 4;
    pPVar6 = pPVar6 + 4;
    uVar12 = (ulonglong)(iVar11 + 1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__GaussianBlurLineForY<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,unsigned_int>
// Address: 180071c08   Size: 563 bytes
// Mangled: ??$GaussianBlurLineForY@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@I@GaussianBlurEffect@ImagingEngine@@IEBAXPEBUPixelARGB8@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@PEAUPixelABGR32F@1@HHH1@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__GaussianBlurLineForY<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,unsigned int>(struct
   ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__GaussianBlurLineForY__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_unsigned_int
          (GaussianBlurEffect *self,PixelARGB8 *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          PixelABGR32F *param_3,int param_4,int param_5,int param_6,
          RectT__ImagingEngine_IntegerTypes *param_7)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  GaussianBlurEffect *this_00;
  int iVar5;
  PixelARGB8 *pPVar6;
  int *piVar7;
  longlong lVar8;
  PixelARGB8 *pPVar9;
  PixelABGR32F *pPVar10;
  int iVar11;
  ulonglong uVar12;
  float in_XMM2_Da;
  PixelARGB8 *local_res10;
  uint local_res18 [2];
  uint in_stack_ffffffffffffff88;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  int local_48;
  uint local_44;
  PixelARGB8 *local_40;
  
  uVar12 = (ulonglong)param_5;
  iVar1 = *(int *)((longlong)&self->field_0x88 + 4);
  local_44 = param_6 - param_5;
  pPVar6 = param_1 + (uVar12 - (longlong)*(int *)param_2->pad_0x0) * 4;
  iVar5 = *(int *)(param_2->pad_0x0 + 4) + iVar1;
  iVar1 = *(int *)((longlong)&param_2->field_0x8 + 4) - iVar1;
  pPVar10 = param_3;
  local_4c = iVar1;
  local_48 = iVar5;
  while( true ) {
    iVar11 = (int)uVar12;
    if (param_6 <= iVar11) break;
    if ((iVar11 < *(int *)param_2->pad_0x0) || (*(int *)&param_2->field_0x8 <= iVar11)) {
      *(undefined4 *)pPVar10 = 0;
      *(undefined4 *)(pPVar10 + 4) = 0;
      *(undefined4 *)(pPVar10 + 8) = 0;
      *(undefined4 *)(pPVar10 + 0xc) = 0;
    }
    else {
      local_res10 = pPVar6;
      if ((param_4 < iVar5) || (iVar1 <= param_4)) {
        uVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
        iVar1 = *(int *)(param_7->pad_0x0 + 4);
        uVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
        uVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_2);
        pPVar6 = local_res10;
        GaussianBlurLine__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_unsigned_int
                  (self,*(int *)((longlong)&self->field_0x88 + 4),(int *)self->field_0x80,
                   (float *)param_3,local_res10,*(int *)(param_2->pad_0x0 + 4),uVar4,uVar2,pPVar10,
                   param_4,in_stack_ffffffffffffff88,local_44,iVar1,uVar3);
      }
      else {
        uVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
        RectT__ImagingEngine_IntegerTypes__Height(param_2);
        uVar3 = *(uint *)((longlong)&self->field_0x88 + 4);
        this_00 = (GaussianBlurEffect *)(ulonglong)uVar3;
        uVar4 = 0;
        piVar7 = (int *)self->field_0x80;
        param_3 = (PixelABGR32F *)0x0;
        local_res10 = (PixelARGB8 *)((ulonglong)local_res10 & 0xffffffff00000000);
        local_res18[0] = 0;
        local_58 = 0;
        local_54 = 0;
        local_50 = 0;
        pPVar9 = pPVar6 + (longlong)
                          (int)(((param_4 - *(int *)(param_2->pad_0x0 + 4)) - uVar3) * uVar2) * 4;
        local_40 = pPVar9;
        if ((int)-uVar3 <= (int)uVar3) {
          lVar8 = (ulonglong)uVar2 << 2;
          this_00 = (GaussianBlurEffect *)(ulonglong)(uVar3 * 2);
          uVar12 = (ulonglong)(uVar3 * 2 + 1);
          do {
            SumPixel__ImagingEngine_PixelARGB8_unsigned_int
                      (this_00,*piVar7,in_XMM2_Da,pPVar9,(uint *)&local_res10,local_res18,&local_58,
                       &local_54,&local_50);
            pPVar9 = pPVar9 + lVar8;
            piVar7 = piVar7 + 1;
            uVar12 = uVar12 - 1;
          } while (uVar12 != 0);
          uVar4 = (uint)local_res10;
          param_3 = (PixelABGR32F *)(ulonglong)local_res18[0];
        }
        SetPixelFromSums__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
                  (this_00,pPVar10,uVar4,(uint)param_3,local_58,local_54,local_50);
      }
      iVar1 = local_4c;
      iVar5 = local_48;
    }
    pPVar10 = pPVar10 + 0x10;
    pPVar6 = pPVar6 + 4;
    uVar12 = (ulonglong)(iVar11 + 1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__SetPixelFromSums<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F>
// Address: 180071e44   Size: 77 bytes
// Mangled: ??$SetPixelFromSums@UPixelABGR32F@ImagingEngine@@U12@@GaussianBlurEffect@ImagingEngine@@IEBAXPEAUPixelABGR32F@1@MMMMM@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__SetPixelFromSums<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F>(struct
   ImagingEngine__PixelABGR32F * __ptr64,float,float,float,float,float)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__SetPixelFromSums__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
          (GaussianBlurEffect *self,PixelABGR32F *param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = 0.0;
  if (param_5 <= 0.0) {
    fVar3 = 0.0;
    fVar2 = 0.0;
  }
  else {
    fVar2 = 1.0 / param_5;
    fVar1 = fVar2 * param_4;
    fVar3 = fVar2 * param_3;
    fVar2 = fVar2 * param_2;
  }
  *(float *)param_1 = fVar2;
  *(float *)(param_1 + 4) = fVar3;
  *(float *)(param_1 + 8) = fVar1;
  *(float *)(param_1 + 0xc) = param_5;
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__SetPixelFromSums<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8>
// Address: 180071e98   Size: 432 bytes
// Mangled: ??$SetPixelFromSums@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@GaussianBlurEffect@ImagingEngine@@IEBAXPEAUPixelARGB8@1@MMMMM@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__SetPixelFromSums<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8>(struct ImagingEngine__PixelARGB8 *
   __ptr64,float,float,float,float,float)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__SetPixelFromSums__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
          (GaussianBlurEffect *self,PixelARGB8 *param_1,float param_2,float param_3,float param_4,
          float param_5,float param_6)

{
  PixelARGB8 PVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  double dVar5;
  float fVar6;
  
  if (param_5 <= 0.0) {
    dVar5 = (double)_o_floor(0x3fe0000000000000);
    uVar2 = (uint)dVar5;
    bVar4 = (uVar2 & 0xffffff00) != 0;
    PVar1 = SUB41(uVar2,0);
    if (bVar4) {
      PVar1 = (PixelARGB8)0x0;
    }
    param_1[2] = PVar1;
    PVar1 = (PixelARGB8)0x0;
    if (!bVar4) {
      PVar1 = SUB41(uVar2,0);
    }
    uVar3 = 0;
    if (!bVar4) {
      uVar3 = uVar2 & 0xff;
    }
    param_1[1] = PVar1;
  }
  else {
    fVar6 = 1.0 / param_5;
    dVar5 = (double)_o_floor((double)(fVar6 * param_2 * 255.0) + 0.5);
    uVar2 = (uint)dVar5;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (uint)(byte)((fVar6 * param_2 <= 0.0) - 1);
    }
    param_1[2] = SUB41(uVar2,0);
    dVar5 = (double)_o_floor((double)(fVar6 * param_3 * 255.0) + 0.5);
    uVar2 = (uint)dVar5;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (uint)(byte)((fVar6 * param_3 <= 0.0) - 1);
    }
    param_1[1] = SUB41(uVar2,0);
    dVar5 = (double)_o_floor((double)(fVar6 * param_4 * 255.0) + 0.5);
    uVar3 = (uint)dVar5;
    if ((uVar3 & 0xffffff00) != 0) {
      uVar3 = (uint)(byte)((fVar6 * param_4 <= 0.0) - 1);
    }
  }
  *param_1 = SUB41(uVar3,0);
  dVar5 = (double)_o_floor((double)(param_5 * 255.0) + 0.5);
  uVar2 = (uint)dVar5;
  if ((uVar2 & 0xffffff00) != 0) {
    uVar2 = (uint)(byte)((param_5 <= 0.0) - 1);
  }
  param_1[3] = SUB41(uVar2,0);
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__SetPixelFromSums<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8>
// Address: 180072050   Size: 92 bytes
// Mangled: ??$SetPixelFromSums@UPixelARGB8@ImagingEngine@@U12@@GaussianBlurEffect@ImagingEngine@@IEBAXPEAUPixelARGB8@1@IIIII@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__SetPixelFromSums<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8>(struct ImagingEngine__PixelARGB8 *
   __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__SetPixelFromSums__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
          (GaussianBlurEffect *self,PixelARGB8 *param_1,uint param_2,uint param_3,uint param_4,
          uint param_5,uint param_6)

{
  PixelARGB8 PVar1;
  uint uVar2;
  
  uVar2 = param_6 >> 1;
  if (param_6 == 0) {
    PVar1 = (PixelARGB8)0x0;
  }
  else {
    PVar1 = SUB41((uVar2 + param_2) / param_6,0);
  }
  param_1[2] = PVar1;
  if (param_6 == 0) {
    PVar1 = (PixelARGB8)0x0;
  }
  else {
    PVar1 = SUB41((uVar2 + param_3) / param_6,0);
  }
  param_1[1] = PVar1;
  if (param_6 == 0) {
    PVar1 = (PixelARGB8)0x0;
  }
  else {
    PVar1 = SUB41((param_4 + uVar2) / param_6,0);
  }
  *param_1 = PVar1;
  param_1[3] = SUB41(param_5 + 0x2000 >> 0xe,0);
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__SetPixelFromSums<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F>
// Address: 1800720b4   Size: 127 bytes
// Mangled: ??$SetPixelFromSums@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@GaussianBlurEffect@ImagingEngine@@IEBAXPEAUPixelABGR32F@1@IIIII@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__SetPixelFromSums<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F>(struct ImagingEngine__PixelABGR32F
   * __ptr64,unsigned int,unsigned int,unsigned int,unsigned int,unsigned int)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__SetPixelFromSums__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
          (GaussianBlurEffect *self,PixelABGR32F *param_1,uint param_2,uint param_3,uint param_4,
          uint param_5,uint param_6)

{
  byte bVar1;
  uint uVar2;
  
  uVar2 = param_6 >> 1;
  if (param_6 == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)((uVar2 + param_2) / param_6);
  }
  *(undefined4 *)param_1 = (&DAT_18019c0e0)[bVar1];
  if (param_6 == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)((uVar2 + param_3) / param_6);
  }
  *(undefined4 *)(param_1 + 4) = (&DAT_18019c0e0)[bVar1];
  if (param_6 == 0) {
    bVar1 = 0;
  }
  else {
    bVar1 = (byte)((param_4 + uVar2) / param_6);
  }
  *(undefined4 *)(param_1 + 8) = (&DAT_18019c0e0)[bVar1];
  *(undefined4 *)(param_1 + 0xc) = (&DAT_18019c0e0)[param_5 + 0x2000 >> 0xe & 0xff];
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__SoftwareBlur<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,float>
// Address: 18007213c   Size: 540 bytes
// Mangled: ??$SoftwareBlur@UPixelABGR32F@ImagingEngine@@U12@M@GaussianBlurEffect@ImagingEngine@@IEBAXPEAVImageBuffer@1@0AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__SoftwareBlur<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,float>(class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__SoftwareBlur__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_float
          (GaussianBlurEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auVar4[16];
  int iVar5;
  int iVar6;
  int iVar7;
  SystemImageReader *pSVar8;
  SystemImageWriter *pSVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  __uint64 _Var15;
  PixelABGR32F *pPVar16;
  PixelABGR32F *pPVar17;
  RectT__ImagingEngine_IntegerTypes *pRVar18;
  int iVar19;
  SystemImageReader *local_a8;
  SystemImageWriter *local_a0;
  PixelABGR32F *local_98;
  longlong local_90;
  PixelABGR32F *local_88;
  RectT__ImagingEngine_IntegerTypes local_80;
  RectT__ImagingEngine_IntegerTypes local_70 [3];
  
  local_a8 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_a8);
  local_a0 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_a0);
  local_80 = *(RectT__ImagingEngine_IntegerTypes *)(param_2->field_0x8 + 0xc);
  iVar5 = GhidraSub((void *)&(local_80.pad_0x0), 4, 4);
  iVar6 = GhidraSub((void *)&(local_80.field_0x8), 4, 4);
  lVar3 = param_1->field_0x8;
  iVar7 = *(int *)(lVar3 + 0xc);
  GhidraSub((void *)&(local_70[0].pad_0x0), 4, 4) = *(undefined4 *)(lVar3 + 0x10);
  GhidraSub((void *)&(local_70[0].field_0x8), 0, 4) = *(undefined4 *)(lVar3 + 0x14);
  GhidraSub((void *)&(local_70[0].field_0x8), 4, 4) = *(undefined4 *)(lVar3 + 0x18);
  local_98 = (PixelABGR32F *)0x0;
  iVar1 = *(int *)(lVar3 + 0x14);
  uVar11 = iVar1 - iVar7;
  GhidraSub((void *)&(auVar4), 8, 8) = 0;
  GhidraSub((void *)&(auVar4), 0, 8) = (longlong)(int)uVar11;
  _Var15 = SUB168(ZEXT816(0x10) * auVar4,0);
  if (SUB168(ZEXT816(0x10) * auVar4,8) != 0) {
    _Var15 = 0xffffffffffffffff;
  }
  GhidraSub((void *)&(local_70[0].pad_0x0), 0, 4) = iVar7;
  pPVar16 = BasePrivate__New(_Var15,true);
  pPVar17 = (PixelABGR32F *)0x0;
  if (pPVar16 != (PixelABGR32F *)0x0) {
    pPVar17 = pPVar16;
  }
  local_88 = (PixelABGR32F *)local_a8->field_0x20;
  local_90 = local_a0->field_0x20;
  local_98 = pPVar17;
  if (iVar5 < iVar6) {
    uVar10 = GhidraSub((void *)&(local_80.pad_0x0), 0, 4);
    iVar19 = iVar5;
    do {
      pRVar18 = local_70;
      GaussianBlurLineForY__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_float
                (self,local_88,pRVar18,pPVar17,iVar19,iVar7,iVar1,param_3);
      uVar12 = RectT__ImagingEngine_IntegerTypes__Width(param_3);
      iVar2 = *(int *)param_3->pad_0x0;
      uVar13 = RectT__ImagingEngine_IntegerTypes__Width(&local_80);
      iVar14 = RectT__ImagingEngine_IntegerTypes__Width(&local_80);
      GaussianBlurLine__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_float
                (self,*(int *)&self->field_0x88,(int *)pRVar18,(float *)self->field_0x68,pPVar17,
                 iVar7,uVar11,1,
                 (PixelABGR32F *)((longlong)(iVar14 * (iVar19 - iVar5)) * 0x10 + local_90),uVar10,
                 uVar13,1,iVar2,uVar12);
      iVar19 = iVar19 + 1;
    } while (iVar19 < iVar6);
  }
  pSVar9 = local_a0;
  pSVar8 = local_a8;
  if (pPVar17 != (PixelABGR32F *)0x0) {
    BasePrivate__Delete(pPVar17);
  }
  (*pSVar9->vftable->_o__purecall_0x10)(pSVar9);
  (*pSVar8->vftable->_o__purecall_0x10)(pSVar8);
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__SoftwareBlur<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,float>
// Address: 180072360   Size: 540 bytes
// Mangled: ??$SoftwareBlur@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@M@GaussianBlurEffect@ImagingEngine@@IEBAXPEAVImageBuffer@1@0AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__SoftwareBlur<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,float>(class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__SoftwareBlur__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_float
          (GaussianBlurEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auVar5[16];
  int iVar6;
  int iVar7;
  int iVar8;
  SystemImageReader *pSVar9;
  SystemImageWriter *pSVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  __uint64 _Var16;
  PixelARGB8 *pPVar17;
  PixelARGB8 *pPVar18;
  int iVar19;
  SystemImageReader *local_a8;
  SystemImageWriter *local_a0;
  PixelARGB8 *local_98;
  longlong local_90;
  PixelABGR32F *local_88;
  RectT__ImagingEngine_IntegerTypes local_80;
  RectT__ImagingEngine_IntegerTypes local_70 [3];
  
  local_a8 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_a8);
  local_a0 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_a0);
  local_80 = *(RectT__ImagingEngine_IntegerTypes *)(param_2->field_0x8 + 0xc);
  iVar6 = GhidraSub((void *)&(local_80.pad_0x0), 4, 4);
  iVar7 = GhidraSub((void *)&(local_80.field_0x8), 4, 4);
  lVar4 = param_1->field_0x8;
  iVar8 = *(int *)(lVar4 + 0xc);
  GhidraSub((void *)&(local_70[0].pad_0x0), 4, 4) = *(undefined4 *)(lVar4 + 0x10);
  GhidraSub((void *)&(local_70[0].field_0x8), 0, 4) = *(undefined4 *)(lVar4 + 0x14);
  GhidraSub((void *)&(local_70[0].field_0x8), 4, 4) = *(undefined4 *)(lVar4 + 0x18);
  local_98 = (PixelARGB8 *)0x0;
  iVar2 = *(int *)(lVar4 + 0x14);
  uVar12 = iVar2 - iVar8;
  GhidraSub((void *)&(auVar5), 8, 8) = 0;
  GhidraSub((void *)&(auVar5), 0, 8) = (longlong)(int)uVar12;
  _Var16 = SUB168(ZEXT816(4) * auVar5,0);
  if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
    _Var16 = 0xffffffffffffffff;
  }
  GhidraSub((void *)&(local_70[0].pad_0x0), 0, 4) = iVar8;
  pPVar17 = BasePrivate__New(_Var16,true);
  pPVar18 = (PixelARGB8 *)0x0;
  if (pPVar17 != (PixelARGB8 *)0x0) {
    pPVar18 = pPVar17;
  }
  local_88 = (PixelABGR32F *)local_a8->field_0x20;
  local_90 = local_a0->field_0x20;
  local_98 = pPVar18;
  if (iVar6 < iVar7) {
    uVar11 = GhidraSub((void *)&(local_80.pad_0x0), 0, 4);
    iVar19 = iVar6;
    do {
      GaussianBlurLineForY__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_float
                (self,local_88,local_70,pPVar18,iVar19,iVar8,iVar2,param_3);
      uVar13 = RectT__ImagingEngine_IntegerTypes__Width(param_3);
      iVar3 = *(int *)param_3->pad_0x0;
      uVar14 = RectT__ImagingEngine_IntegerTypes__Width(&local_80);
      iVar15 = RectT__ImagingEngine_IntegerTypes__Width(&local_80);
      pfVar1 = (float *)(local_90 + (longlong)(iVar15 * (iVar19 - iVar6)) * 4);
      GaussianBlurLine__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_unsigned_int
                (self,*(int *)&self->field_0x88,(int *)self->field_0x78,pfVar1,pPVar18,iVar8,uVar12,
                 1,(PixelARGB8 *)pfVar1,uVar11,uVar14,1,iVar3,uVar13);
      iVar19 = iVar19 + 1;
    } while (iVar19 < iVar7);
  }
  pSVar10 = local_a0;
  pSVar9 = local_a8;
  if (pPVar18 != (PixelARGB8 *)0x0) {
    BasePrivate__Delete(pPVar18);
  }
  (*pSVar10->vftable->_o__purecall_0x10)(pSVar10);
  (*pSVar9->vftable->_o__purecall_0x10)(pSVar9);
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__SoftwareBlur<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,unsigned_int>
// Address: 180072584   Size: 540 bytes
// Mangled: ??$SoftwareBlur@UPixelARGB8@ImagingEngine@@U12@I@GaussianBlurEffect@ImagingEngine@@IEBAXPEAVImageBuffer@1@0AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__SoftwareBlur<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,unsigned int>(class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__SoftwareBlur__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_unsigned_int
          (GaussianBlurEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auVar5[16];
  int iVar6;
  int iVar7;
  int iVar8;
  SystemImageReader *pSVar9;
  SystemImageWriter *pSVar10;
  undefined4 uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  __uint64 _Var16;
  PixelARGB8 *pPVar17;
  PixelARGB8 *pPVar18;
  int iVar19;
  SystemImageReader *local_a8;
  SystemImageWriter *local_a0;
  PixelARGB8 *local_98;
  longlong local_90;
  PixelARGB8 *local_88;
  RectT__ImagingEngine_IntegerTypes local_80;
  RectT__ImagingEngine_IntegerTypes local_70 [3];
  
  local_a8 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_a8);
  local_a0 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_a0);
  local_80 = *(RectT__ImagingEngine_IntegerTypes *)(param_2->field_0x8 + 0xc);
  iVar6 = GhidraSub((void *)&(local_80.pad_0x0), 4, 4);
  iVar7 = GhidraSub((void *)&(local_80.field_0x8), 4, 4);
  lVar4 = param_1->field_0x8;
  iVar8 = *(int *)(lVar4 + 0xc);
  GhidraSub((void *)&(local_70[0].pad_0x0), 4, 4) = *(undefined4 *)(lVar4 + 0x10);
  GhidraSub((void *)&(local_70[0].field_0x8), 0, 4) = *(undefined4 *)(lVar4 + 0x14);
  GhidraSub((void *)&(local_70[0].field_0x8), 4, 4) = *(undefined4 *)(lVar4 + 0x18);
  local_98 = (PixelARGB8 *)0x0;
  iVar2 = *(int *)(lVar4 + 0x14);
  uVar12 = iVar2 - iVar8;
  GhidraSub((void *)&(auVar5), 8, 8) = 0;
  GhidraSub((void *)&(auVar5), 0, 8) = (longlong)(int)uVar12;
  _Var16 = SUB168(ZEXT816(4) * auVar5,0);
  if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
    _Var16 = 0xffffffffffffffff;
  }
  GhidraSub((void *)&(local_70[0].pad_0x0), 0, 4) = iVar8;
  pPVar17 = BasePrivate__New(_Var16,true);
  pPVar18 = (PixelARGB8 *)0x0;
  if (pPVar17 != (PixelARGB8 *)0x0) {
    pPVar18 = pPVar17;
  }
  local_88 = (PixelARGB8 *)local_a8->field_0x20;
  local_90 = local_a0->field_0x20;
  local_98 = pPVar18;
  if (iVar6 < iVar7) {
    uVar11 = GhidraSub((void *)&(local_80.pad_0x0), 0, 4);
    iVar19 = iVar6;
    do {
      GaussianBlurLineForY__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_unsigned_int
                (self,local_88,local_70,pPVar18,iVar19,iVar8,iVar2,param_3);
      uVar13 = RectT__ImagingEngine_IntegerTypes__Width(param_3);
      iVar3 = *(int *)param_3->pad_0x0;
      uVar14 = RectT__ImagingEngine_IntegerTypes__Width(&local_80);
      iVar15 = RectT__ImagingEngine_IntegerTypes__Width(&local_80);
      pfVar1 = (float *)(local_90 + (longlong)(iVar15 * (iVar19 - iVar6)) * 4);
      GaussianBlurLine__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_unsigned_int
                (self,*(int *)&self->field_0x88,(int *)self->field_0x78,pfVar1,pPVar18,iVar8,uVar12,
                 1,(PixelARGB8 *)pfVar1,uVar11,uVar14,1,iVar3,uVar13);
      iVar19 = iVar19 + 1;
    } while (iVar19 < iVar7);
  }
  pSVar10 = local_a0;
  pSVar9 = local_a8;
  if (pPVar18 != (PixelARGB8 *)0x0) {
    BasePrivate__Delete(pPVar18);
  }
  (*pSVar10->vftable->_o__purecall_0x10)(pSVar10);
  (*pSVar9->vftable->_o__purecall_0x10)(pSVar9);
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__SoftwareBlur<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,unsigned_int>
// Address: 1800727a8   Size: 540 bytes
// Mangled: ??$SoftwareBlur@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@I@GaussianBlurEffect@ImagingEngine@@IEBAXPEAVImageBuffer@1@0AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__SoftwareBlur<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,unsigned int>(class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__SoftwareBlur__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_unsigned_int
          (GaussianBlurEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auVar4[16];
  int iVar5;
  int iVar6;
  int iVar7;
  SystemImageReader *pSVar8;
  SystemImageWriter *pSVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  __uint64 _Var15;
  PixelABGR32F *pPVar16;
  PixelABGR32F *pPVar17;
  RectT__ImagingEngine_IntegerTypes *pRVar18;
  int iVar19;
  SystemImageReader *local_a8;
  SystemImageWriter *local_a0;
  PixelABGR32F *local_98;
  longlong local_90;
  PixelARGB8 *local_88;
  RectT__ImagingEngine_IntegerTypes local_80;
  RectT__ImagingEngine_IntegerTypes local_70 [3];
  
  local_a8 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_a8);
  local_a0 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_a0);
  local_80 = *(RectT__ImagingEngine_IntegerTypes *)(param_2->field_0x8 + 0xc);
  iVar5 = GhidraSub((void *)&(local_80.pad_0x0), 4, 4);
  iVar6 = GhidraSub((void *)&(local_80.field_0x8), 4, 4);
  lVar3 = param_1->field_0x8;
  iVar7 = *(int *)(lVar3 + 0xc);
  GhidraSub((void *)&(local_70[0].pad_0x0), 4, 4) = *(undefined4 *)(lVar3 + 0x10);
  GhidraSub((void *)&(local_70[0].field_0x8), 0, 4) = *(undefined4 *)(lVar3 + 0x14);
  GhidraSub((void *)&(local_70[0].field_0x8), 4, 4) = *(undefined4 *)(lVar3 + 0x18);
  local_98 = (PixelABGR32F *)0x0;
  iVar1 = *(int *)(lVar3 + 0x14);
  uVar11 = iVar1 - iVar7;
  GhidraSub((void *)&(auVar4), 8, 8) = 0;
  GhidraSub((void *)&(auVar4), 0, 8) = (longlong)(int)uVar11;
  _Var15 = SUB168(ZEXT816(0x10) * auVar4,0);
  if (SUB168(ZEXT816(0x10) * auVar4,8) != 0) {
    _Var15 = 0xffffffffffffffff;
  }
  GhidraSub((void *)&(local_70[0].pad_0x0), 0, 4) = iVar7;
  pPVar16 = BasePrivate__New(_Var15,true);
  pPVar17 = (PixelABGR32F *)0x0;
  if (pPVar16 != (PixelABGR32F *)0x0) {
    pPVar17 = pPVar16;
  }
  local_88 = (PixelARGB8 *)local_a8->field_0x20;
  local_90 = local_a0->field_0x20;
  local_98 = pPVar17;
  if (iVar5 < iVar6) {
    uVar10 = GhidraSub((void *)&(local_80.pad_0x0), 0, 4);
    iVar19 = iVar5;
    do {
      pRVar18 = local_70;
      GaussianBlurLineForY__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_unsigned_int
                (self,local_88,pRVar18,pPVar17,iVar19,iVar7,iVar1,param_3);
      uVar12 = RectT__ImagingEngine_IntegerTypes__Width(param_3);
      iVar2 = *(int *)param_3->pad_0x0;
      uVar13 = RectT__ImagingEngine_IntegerTypes__Width(&local_80);
      iVar14 = RectT__ImagingEngine_IntegerTypes__Width(&local_80);
      GaussianBlurLine__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_float
                (self,*(int *)&self->field_0x88,(int *)pRVar18,(float *)self->field_0x68,pPVar17,
                 iVar7,uVar11,1,
                 (PixelABGR32F *)((longlong)(iVar14 * (iVar19 - iVar5)) * 0x10 + local_90),uVar10,
                 uVar13,1,iVar2,uVar12);
      iVar19 = iVar19 + 1;
    } while (iVar19 < iVar6);
  }
  pSVar9 = local_a0;
  pSVar8 = local_a8;
  if (pPVar17 != (PixelABGR32F *)0x0) {
    BasePrivate__Delete(pPVar17);
  }
  (*pSVar9->vftable->_o__purecall_0x10)(pSVar9);
  (*pSVar8->vftable->_o__purecall_0x10)(pSVar8);
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__SumPixel<ImagingEngine__PixelARGB8,unsigned_int>
// Address: 1800729cc   Size: 101 bytes
// Mangled: ??$SumPixel@UPixelARGB8@ImagingEngine@@I@GaussianBlurEffect@ImagingEngine@@IEBAXHMPEBUPixelARGB8@1@PEAI1111@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__SumPixel<struct
   ImagingEngine__PixelARGB8,unsigned int>(int,float,struct ImagingEngine__PixelARGB8 const *
   __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int * __ptr64,unsigned int *
   __ptr64,unsigned int * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__SumPixel__ImagingEngine_PixelARGB8_unsigned_int
          (GaussianBlurEffect *self,int param_1,float param_2,PixelARGB8 *param_3,uint *param_4,
          uint *param_5,uint *param_6,uint *param_7,uint *param_8)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0xff;
  if (param_3[3] == (PixelARGB8)0xff) {
    iVar1 = param_1;
  }
  else {
    uVar2 = (uint)(byte)param_3[3];
    iVar1 = (int)((uint)(byte)param_3[3] * param_1) >> 8;
  }
  *param_4 = *param_4 + (uint)(byte)param_3[2] * iVar1;
  *param_5 = *param_5 + (uint)(byte)param_3[1] * iVar1;
  *param_6 = *param_6 + (uint)(byte)*param_3 * iVar1;
  *param_7 = *param_7 + uVar2 * param_1;
  *param_8 = *param_8 + iVar1;
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__CalculateSoftwareTable
// Address: 180072a38   Size: 556 bytes
// Mangled: ?CalculateSoftwareTable@GaussianBlurEffect@ImagingEngine@@IEAAXMPEAHPEAPEAMPEAPEAHI@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__CalculateSoftwareTable(float,int *
   __ptr64,float * __ptr64 * __ptr64,int * __ptr64 * __ptr64,unsigned int) __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__CalculateSoftwareTable
          (GaussianBlurEffect *self,float param_1,int *param_2,float **param_3,int **param_4,
          uint param_5)

{
  float fVar1;
  undefined1 auVar2[16];
  undefined1 auVar3[16];
  __uint64 _Var4;
  float *pfVar5;
  int *piVar6;
  longlong lVar7;
  float *pfVar8;
  GaussianBlurEffect *this_00;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  int iVar14;
  int iVar15;
  int *piVar16;
  float fVar17;
  double dVar18;
  float fVar19;
  
  dVar18 = (double)ceil((double)(param_1 * *(float *)((longlong)&self->field_0x18 + 4)));
  iVar14 = (int)dVar18;
  uVar13 = CONCAT44(0,iVar14 * 2 + 1);
  GhidraSub((void *)&(auVar2), 8, 8) = 0;
  GhidraSub((void *)&(auVar2), 0, 8) = uVar13;
  _Var4 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    _Var4 = 0xffffffffffffffff;
  }
  pfVar5 = BasePrivate__New(_Var4,true);
  GhidraSub((void *)&(auVar3), 8, 8) = 0;
  GhidraSub((void *)&(auVar3), 0, 8) = uVar13;
  _Var4 = SUB168(ZEXT816(4) * auVar3,0);
  if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
    _Var4 = 0xffffffffffffffff;
  }
  piVar6 = BasePrivate__New(_Var4,true);
  lVar11 = (longlong)iVar14;
  iVar15 = -iVar14;
  lVar7 = (longlong)iVar15;
  fVar19 = 0.0;
  if (lVar7 <= lVar11) {
    this_00 = (GaussianBlurEffect *)(lVar11 + lVar7);
    pfVar8 = pfVar5 + (longlong)this_00;
    lVar7 = (lVar11 - lVar7) + 1;
    do {
      fVar17 = GaussianArea(this_00,param_1,iVar15);
      *pfVar8 = fVar17;
      fVar19 = fVar19 + fVar17;
      pfVar8 = pfVar8 + 1;
      iVar15 = iVar15 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  fVar17 = 0.0;
  pfVar8 = pfVar5;
  uVar9 = uVar13;
  do {
    fVar1 = *pfVar8;
    *pfVar8 = fVar1 / fVar19;
    pfVar8 = pfVar8 + 1;
    fVar17 = fVar17 + fVar1 / fVar19;
    uVar9 = uVar9 - 1;
  } while (uVar9 != 0);
  uVar12 = 0;
  pfVar5[lVar11] = (1.0 - fVar17) + pfVar5[lVar11];
  piVar16 = piVar6;
  do {
    dVar18 = (double)_o_floor((double)(*(float *)((longlong)piVar16 +
                                                 ((longlong)pfVar5 - (longlong)piVar6)) * 16384.0));
    uVar12 = uVar12 + (int)dVar18;
    *piVar16 = (int)dVar18;
    piVar16 = piVar16 + 1;
    uVar13 = uVar13 - 1;
  } while (uVar13 != 0);
  if ((uVar12 & 1) != 0) {
    piVar6[lVar11] = piVar6[lVar11] + 1;
    uVar12 = uVar12 + 1;
  }
  if (uVar12 < 0x4000) {
    uVar13 = (ulonglong)((0x3fff - uVar12 >> 1) + 1);
    do {
      lVar7 = -1;
      lVar10 = 0;
      fVar19 = 0.0;
      if (0 < (int)(iVar14 + 1U)) {
        uVar9 = (ulonglong)(iVar14 + 1U);
        do {
          fVar17 = ABS((float)piVar6[lVar10] - pfVar5[lVar10] * 16384.0);
          if (fVar19 < fVar17) {
            lVar7 = lVar10;
            fVar19 = fVar17;
          }
          lVar10 = lVar10 + 1;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      lVar10 = 0;
      if (-1 < lVar7) {
        lVar10 = lVar7;
      }
      piVar6[lVar10] = piVar6[lVar10] + 1;
      piVar6[lVar11 * 2 - lVar10] = piVar6[lVar11 * 2 - lVar10] + 1;
      uVar13 = uVar13 - 1;
    } while (uVar13 != 0);
  }
  *param_4 = piVar6;
  *param_3 = pfVar5;
  *param_2 = iVar14;
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__CalculateSoftwareTables
// Address: 180072c6c   Size: 227 bytes
// Mangled: ?CalculateSoftwareTables@GaussianBlurEffect@ImagingEngine@@IEAAXMAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__CalculateSoftwareTables(float,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__CalculateSoftwareTables
          (GaussianBlurEffect *self,float param_1,RectT__ImagingEngine_IntegerTypes *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  undefined8 *puVar3;
  RectT__ImagingEngine_IntegerTypes *pRVar4;
  float fVar5;
  float extraout_XMM0_Da;
  uint in_stack_ffffffffffffffe0;
  
  puVar3 = &self->field_0x58;
  fVar5 = (param_1 + param_1) * *(float *)((longlong)&self->field_0x18 + 4);
  pRVar4 = param_2;
  if ((fVar5 != *(float *)&self->field_0x48) ||
     (bVar2 = RectT__ImagingEngine_IntegerTypes__operator_eq(param_2,(tagRECT *)puVar3),
     fVar5 = extraout_XMM0_Da, !bVar2)) {
    *(float *)&self->field_0x48 = fVar5;
    uVar1 = pRVar4->field_0x8;
    *puVar3 = *(undefined8 *)pRVar4->pad_0x0;
    puVar3[1] = uVar1;
    Base__Ptr__int__Release((Ptr__int *)&self->field_0x68);
    Base__Ptr__int__Release((Ptr__int *)&self->field_0x78);
    RectT__ImagingEngine_IntegerTypes__Width(param_2);
    CalculateSoftwareTable
              (self,param_1,(int *)&self->field_0x88,(float **)&self->field_0x68,
               (int **)&self->field_0x78,in_stack_ffffffffffffffe0);
    Base__Ptr__int__Release((Ptr__int *)&self->field_0x70);
    Base__Ptr__int__Release((Ptr__int *)&self->field_0x80);
    RectT__ImagingEngine_IntegerTypes__Height(param_2);
    CalculateSoftwareTable
              (self,param_1,(int *)((longlong)&self->field_0x88 + 4),(float **)&self->field_0x70,
               (int **)&self->field_0x80,in_stack_ffffffffffffffe0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__DoSoftwareRender
// Address: 180072d58   Size: 285 bytes
// Mangled: ?DoSoftwareRender@GaussianBlurEffect@ImagingEngine@@IEAAXMV?$PtrRef@VImageBuffer@ImagingEngine@@@Base@@0AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__GaussianBlurEffect__DoSoftwareRender(float,class
   Base__PtrRef__class_ImagingEngine_ImageBuffer,class Base__PtrRef<class
   ImagingEngine__ImageBuffer>,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const
   & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__DoSoftwareRender
          (GaussianBlurEffect *self,float param_1,PtrRef__ImagingEngine_Shader *param_3,
          PtrRef__SoftwareD3DDevice9 *param_4,RectT__ImagingEngine_IntegerTypes *param_5)

{
  int iVar1;
  ImageBuffer *pIVar2;
  ImageBuffer *pIVar3;
  ImageBuffer *local_18 [2];
  
  CalculateSoftwareTables(self,param_1,param_5);
  pIVar2 = *(ImageBuffer **)param_3;
  iVar1 = *(int *)(pIVar2->field_0x8 + 0x1c);
  if (iVar1 == 0) {
    pIVar3 = *(ImageBuffer **)param_4;
    if (*(int *)(pIVar3->field_0x8 + 0x1c) == 0) {
      SoftwareBlur__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_unsigned_int
                (self,pIVar2,pIVar3,param_5);
    }
    else if (*(int *)(pIVar3->field_0x8 + 0x1c) == 3) {
      SoftwareBlur__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_unsigned_int
                (self,pIVar2,pIVar3,param_5);
    }
  }
  else {
    if ((iVar1 == 1) || (iVar1 == 2)) {
      local_18[0] = (ImageBuffer *)0x0;
      ImageBuffer__ConvertTo(pIVar2,3,(RectT__ImagingEngine_IntegerTypes *)0x0,1,local_18);
      Base__PtrRef__ImagingEngine_Shader__operator_assign(param_3,(Shader *)local_18[0]);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)local_18);
    }
    else if (iVar1 != 3) goto LAB_180072e54;
    pIVar2 = *(ImageBuffer **)param_4;
    if (*(int *)(pIVar2->field_0x8 + 0x1c) == 0) {
      SoftwareBlur__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_float
                (self,*(ImageBuffer **)param_3,pIVar2,param_5);
    }
    else if (*(int *)(pIVar2->field_0x8 + 0x1c) == 3) {
      SoftwareBlur__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_float
                (self,*(ImageBuffer **)param_3,pIVar2,param_5);
    }
  }
LAB_180072e54:
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)param_3);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9(param_4);
  return;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__GaussianArea
// Address: 180072e7c   Size: 234 bytes
// Mangled: ?GaussianArea@GaussianBlurEffect@ImagingEngine@@IEAAMMH@Z
// ==========================================================================
/* protected: float __cdecl ImagingEngine__GaussianBlurEffect__GaussianArea(float,int) __ptr64 */

float __thiscall
ImagingEngine__GaussianBlurEffect__GaussianArea(GaussianBlurEffect *self,float param_1,int param_2)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  lVar1 = 0x13;
  fVar4 = 0.0;
  fVar5 = (param_1 + param_1) * param_1;
  fVar6 = (float)param_2 - 0.5;
  fVar7 = (float)param_2 + 0.5;
  fVar3 = fVar6;
  do {
    fVar3 = fVar3 + 0.05;
    fVar2 = (float)expf((-fVar3 * fVar3) / fVar5);
    fVar4 = fVar4 + fVar2;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  fVar3 = (float)expf((-fVar6 * fVar6) / fVar5);
  fVar5 = (float)expf((-fVar7 * fVar7) / fVar5);
  return fVar3 + fVar4 + fVar4 + fVar5;
}

// ==========================================================================
// ImagingEngine__GaussianBlurEffect__SoftwareRender
// Address: 180072f70   Size: 53 bytes
// Mangled: ?SoftwareRender@GaussianBlurEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__GaussianBlurEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__GaussianBlurEffect__SoftwareRender
          (GaussianBlurEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  Mode in_stack_ffffffffffffffd8;
  bool in_stack_fffffffffffffff0;
  
  bVar1 = ImagingEngine__GaussianBlurEffect__HardwareSoftwareRender
                    (self,param_1,param_2,param_3,in_stack_ffffffffffffffd8,param_5,param_6,
                     in_stack_fffffffffffffff0);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  return;
}

