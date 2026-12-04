// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ColorFillEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__ColorFillEffect__GetBounds
// Address: 1800174d0   Size: 8 bytes
// Mangled: ?GetBounds@ColorFillEffect@ImagingEngine@@UEBAXPEBVBufferSource@2@W4BoundsType@API@@PEAUQuadrilateral@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__ColorFillEffect__GetBounds(class
   ImagingEngine__BufferSource const * __ptr64,enum API__BoundsType,struct
   ImagingEngine__Quadrilateral * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__ColorFillEffect__GetBounds
          (ColorFillEffect *self,BufferSource *param_1,BoundsType param_2,Quadrilateral *param_3)

{
  Quadrilateral__SetQuadrilateralEmpty(param_3);
  return;
}

// ==========================================================================
// ImagingEngine__ColorFillEffect__GetTransformCapabilities
// Address: 18005fbd0   Size: 7 bytes
// Mangled: ?GetTransformCapabilities@ColorFillEffect@ImagingEngine@@UEAAXPEAK@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__ColorFillEffect__GetTransformCapabilities(unsigned
   long * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorFillEffect__GetTransformCapabilities(ColorFillEffect *self,ulong *param_1)

{
  *param_1 = 0xff;
  return;
}

// ==========================================================================
// ImagingEngine__ColorFillEffect__dtor_ColorFillEffect
// Address: 1800966c0   Size: 44 bytes
// Mangled: ??1ColorFillEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* protected: virtual __cdecl ImagingEngine__ColorFillEffect__dtor_ColorFillEffect(void) __ptr64 */

void __thiscall ImagingEngine__ColorFillEffect__dtor_ColorFillEffect(ColorFillEffect *self)

{
  self->vftable = (ColorFillEffect_vtbl *)&ImagingEngine_ColorFillEffect___vftable_;
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x40);
  self->vftable = (ColorFillEffect_vtbl *)&Effect___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__ColorFillEffect::GhidraQ_vector_deleting_destructor
// Address: 180096820   Size: 52 bytes
// Mangled: ??_EColorFillEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ColorFillEffect::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ColorFillEffect___vector_deleting_destructor_(ColorFillEffect *self,uint param_1)

{
  ColorFillEffect__dtor_ColorFillEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x48);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ColorFillEffect__Clone
// Address: 1800968b0   Size: 39 bytes
// Mangled: ?Clone@ColorFillEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__ColorFillEffect__Clone(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine__ColorFillEffect__Clone(ColorFillEffect *self,IEffectNative **param_1)

{
  ColorFillEffect *local_res10 [3];
  
  local_res10[0] = (ColorFillEffect *)0x0;
  ImagingEngine__ColorFillEffect__Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine__ColorFillEffect__CopyParameters
// Address: 1800968e0   Size: 226 bytes
// Mangled: ?CopyParameters@ColorFillEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__ColorFillEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorFillEffect__CopyParameters(ColorFillEffect *self,IEffectNative *param_1)

{
  uint uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  void *pvVar4;
  void *_Dst;
  long local_res8 [2];
  undefined8 local_res10;
  
  uVar3 = *(undefined8 *)(param_1 + 0x20);
  self->field_0x18 = *(undefined8 *)(param_1 + 0x18);
  self->field_0x20 = uVar3;
  *(undefined4 *)&self->field_0x28 = *(undefined4 *)(param_1 + 0x28);
  uVar1 = *(uint *)(param_1 + 0x38);
  *(uint *)&self->field_0x38 = uVar1;
  pvVar4 = BasePrivate__New((ulonglong)uVar1,true);
  _Dst = (void *)self->field_0x40;
  if (_Dst != pvVar4) {
    if (_Dst != (void *)0x0) {
      BasePrivate__Delete(_Dst);
    }
    self->field_0x40 = pvVar4;
    _Dst = pvVar4;
  }
  memcpy(_Dst,*(void **)(param_1 + 0x40),(ulonglong)*(uint *)&self->field_0x38);
  self->field_0x30 = self->field_0x40;
  puVar2 = (undefined8 *)self->field_0x10;
  if (puVar2 != (undefined8 *)0x0) {
    local_res10 = 0;
    (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar2)(puVar2,local_res10,local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(local_res8[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorFillEffect__Create
// Address: 1800969d0   Size: 187 bytes
// Mangled: ?Create@ColorFillEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__ColorFillEffect__Create(class
   ImagingEngine__ColorFillEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__ColorFillEffect__Create(ColorFillEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  local_res8 = BasePrivate__New(0x60,true);
  if (local_res8 != (ColorManagementEffect *)0x0) {
    *(undefined4 *)&local_res8->field_0x8 = 0;
    local_res8->field_0x10 = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 0x10) = 0;
    *(undefined4 *)&local_res8->field_0x8 = 0;
    *(undefined4 *)&local_res8->field_0x28 = 0;
    *(undefined8 *)local_res8->pad_0x30 = 0;
    *(undefined4 *)(local_res8->pad_0x30 + 8) = 0;
    *(undefined4 *)&local_res8->field_0x18 = 0x3f800000;
    *(undefined4 *)((longlong)&local_res8->field_0x18 + 4) = 0x3f800000;
    *(undefined4 *)&local_res8->field_0x20 = 0x3f800000;
    *(undefined4 *)((longlong)&local_res8->field_0x20 + 4) = 0x3f800000;
    *(undefined4 *)(local_res8->pad_0x30 + 0x20) = 0;
    *(undefined8 *)(local_res8->pad_0x30 + 0x28) = 0;
    local_res8->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_ColorFillEffect___vftable__for__ImagingEngine__ColorFillEffect__;
    *(undefined ***)(local_res8->pad_0x30 + 0x18) =
         &ImagingEngine_ColorFillEffect___vftable__for__Base__RefCountBase__;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,local_res8);
  pCVar1 = local_res8;
  *param_1 = (ColorFillEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorFillEffect__HardwareRender
// Address: 180096b70   Size: 444 bytes
// Mangled: ?HardwareRender@ColorFillEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual bool __cdecl ImagingEngine__ColorFillEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__ColorFillEffect__HardwareRender
          (ColorFillEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  uint uVar2;
  RectT__ImagingEngine_IntegerTypes *pRVar3;
  double dVar4;
  undefined1 auStack_88[32];
  PixelARGB8 local_68;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  ImageBuffer *local_60;
  RectT__ImagingEngine_IntegerTypes local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_88;
  local_60 = (ImageBuffer *)0x0;
  bVar1 = Quadrilateral__IsQuadrilateralEmpty((Quadrilateral *)param_2);
  if (!bVar1) {
    pRVar3 = Quadrilateral__GetBoundingRect((Quadrilateral *)param_2,&local_58);
    BufferSource__CreateBuffer(param_1,pRVar3,0,&local_60);
    dVar4 = (double)_o_floor((double)(*(float *)((longlong)&self->field_0x20 + 4) * 255.0) + 0.5);
    uVar2 = (uint)dVar4;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (uint)(byte)((*(float *)((longlong)&self->field_0x20 + 4) <= 0.0) - 1);
    }
    local_65 = (undefined1)uVar2;
    dVar4 = (double)_o_floor((double)(*(float *)&self->field_0x18 * 255.0) + 0.5);
    uVar2 = (uint)dVar4;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (uint)(byte)((*(float *)&self->field_0x18 <= 0.0) - 1);
    }
    local_66 = (undefined1)uVar2;
    dVar4 = (double)_o_floor((double)(*(float *)((longlong)&self->field_0x18 + 4) * 255.0) + 0.5);
    uVar2 = (uint)dVar4;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (uint)(byte)((*(float *)((longlong)&self->field_0x18 + 4) <= 0.0) - 1);
    }
    local_67 = (undefined1)uVar2;
    dVar4 = (double)_o_floor((double)(*(float *)&self->field_0x20 * 255.0) + 0.5);
    uVar2 = (uint)dVar4;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (uint)(byte)((*(float *)&self->field_0x20 <= 0.0) - 1);
    }
    local_68 = SUB41(uVar2,0);
    ImageBuffer__Clear(local_60,(RectT__ImagingEngine_IntegerTypes *)0x0,0,&local_68);
    param_5->pad_0x0[0] = *(float *)((longlong)&self->field_0x20 + 4) != 1.0;
    if (*(int *)&self->field_0x28 != 0) {
      SourceContext__SetColorProfile(param_5,(tagPROFILE *)&self->field_0x28);
    }
  }
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&local_60,(VertexBuffer **)param_6);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_60);
  return true;
}

// ==========================================================================
// ImagingEngine__ColorFillEffect__SetColorProfile
// Address: 180096f20   Size: 533 bytes
// Mangled: ?SetColorProfile@ColorFillEffect@ImagingEngine@@QEAAXPEBUtagPROFILE@ICM@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__ColorFillEffect__SetColorProfile(struct ICM__tagPROFILE const
   * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorFillEffect__SetColorProfile(ColorFillEffect *self,tagPROFILE *param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  void *pvVar3;
  void *_Dst;
  undefined1 auStack_218[32];
  long local_1f8 [2];
  undefined8 local_1f0;
  ColorProfile local_1e8;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_218;
  if (((param_1 != (tagPROFILE *)0x0) && (*(int *)param_1 != 0)) || (*(int *)&self->field_0x28 != 0)
     ) {
    bVar2 = ColorProfile__AreProfilesIdentical((tagPROFILE *)&self->field_0x28,param_1);
    if (!bVar2) {
      if ((param_1 == (tagPROFILE *)0x0) || (*(int *)param_1 == 0)) {
        *(undefined4 *)&self->field_0x28 = 0;
        *(undefined4 *)&self->field_0x38 = 0;
        self->field_0x30 = 0;
        Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
                  ((PtrArray__ImagingEngine_PixelARGB8 *)&self->field_0x40);
        puVar1 = (undefined8 *)self->field_0x10;
        if (puVar1 == (undefined8 *)0x0) {
          return;
        }
        local_1f0 = 0;
        (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_1f0);
        local_1f8[0] = 0;
        (**(code **)*puVar1)(puVar1,local_1f0,local_1f8);
        if (local_1f8[0] < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(local_1f8[0]);
        }
      }
      else {
        if (((1 < *(int *)param_1 - 1U) || (*(int *)(param_1 + 0x10) == 0)) ||
           (*(longlong *)(param_1 + 8) == 0)) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x79eafcf2);
        }
        ColorProfile__ColorProfile(&local_1e8);
        ImagingEngine__ColorProfile__LoadColorProfile(&local_1e8,param_1,false);
        ColorProfile__CheckSupport(&local_1e8,false);
        ColorProfile__dtor_ColorProfile(&local_1e8);
        pvVar3 = BasePrivate__New((ulonglong)*(uint *)(param_1 + 0x10),true);
        _Dst = (void *)self->field_0x40;
        if (_Dst != pvVar3) {
          if (_Dst != (void *)0x0) {
            BasePrivate__Delete(_Dst);
          }
          self->field_0x40 = pvVar3;
          _Dst = pvVar3;
        }
        memcpy(_Dst,*(void **)(param_1 + 8),(ulonglong)*(uint *)(param_1 + 0x10));
        self->field_0x30 = self->field_0x40;
        *(undefined4 *)&self->field_0x38 = *(undefined4 *)(param_1 + 0x10);
        *(undefined4 *)&self->field_0x28 = *(undefined4 *)param_1;
        puVar1 = (undefined8 *)self->field_0x10;
        if (puVar1 == (undefined8 *)0x0) {
          return;
        }
        local_1f0 = 0;
        (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_1f0);
        local_1f8[0] = 0;
        (**(code **)*puVar1)(puVar1,local_1f0,local_1f8);
        if (local_1f8[0] < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(local_1f8[0]);
        }
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_1f0);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorFillEffect__SetFillColor
// Address: 1800971c0   Size: 163 bytes
// Mangled: ?SetFillColor@ColorFillEffect@ImagingEngine@@QEAAXPEBUColorF@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__ColorFillEffect__SetFillColor(struct API__ColorF const *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__ColorFillEffect__SetFillColor(ColorFillEffect *self,ColorF *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long local_res8 [2];
  undefined8 local_res10 [3];
  
  if ((((*(float *)&self->field_0x18 != *(float *)param_1) ||
       (*(float *)((longlong)&self->field_0x18 + 4) != *(float *)(param_1 + 4))) ||
      (*(float *)&self->field_0x20 != *(float *)(param_1 + 8))) ||
     (*(float *)((longlong)&self->field_0x20 + 4) != *(float *)(param_1 + 0xc))) {
    uVar2 = *(undefined4 *)param_1;
    uVar3 = *(undefined4 *)(param_1 + 4);
    uVar4 = *(undefined4 *)(param_1 + 8);
    uVar5 = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)&self->field_0x18 = uVar2;
    *(undefined4 *)((longlong)&self->field_0x18 + 4) = uVar3;
    *(undefined4 *)&self->field_0x20 = uVar4;
    *(undefined4 *)((longlong)&self->field_0x20 + 4) = uVar5;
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
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorFillEffect__SoftwareRender
// Address: 1800972f0   Size: 457 bytes
// Mangled: ?SoftwareRender@ColorFillEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl ImagingEngine__ColorFillEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__ColorFillEffect__SoftwareRender
          (ColorFillEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  uint uVar2;
  RectT__ImagingEngine_IntegerTypes *pRVar3;
  double dVar4;
  undefined1 auStack_88[32];
  unsigned char colorBgra[4];
  ImageBuffer *local_60;
  RectT__ImagingEngine_IntegerTypes local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_88;
  local_60 = (ImageBuffer *)0x0;
  bVar1 = Quadrilateral__IsQuadrilateralEmpty((Quadrilateral *)param_2);
  if (!bVar1) {
    pRVar3 = Quadrilateral__GetBoundingRect((Quadrilateral *)param_2,&local_58);
    BufferSource__CreateBuffer(param_1,pRVar3,param_3,&local_60);
    dVar4 = (double)_o_floor((double)(*(float *)((longlong)&self->field_0x20 + 4) * 255.0) + 0.5);
    uVar2 = (uint)dVar4;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (uint)(byte)((*(float *)((longlong)&self->field_0x20 + 4) <= 0.0) - 1);
    }
    colorBgra[3] = (unsigned char)uVar2;
    dVar4 = (double)_o_floor((double)(*(float *)&self->field_0x18 * 255.0) + 0.5);
    uVar2 = (uint)dVar4;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (uint)(byte)((*(float *)&self->field_0x18 <= 0.0) - 1);
    }
    colorBgra[2] = (unsigned char)uVar2;
    dVar4 = (double)_o_floor((double)(*(float *)((longlong)&self->field_0x18 + 4) * 255.0) + 0.5);
    uVar2 = (uint)dVar4;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (uint)(byte)((*(float *)((longlong)&self->field_0x18 + 4) <= 0.0) - 1);
    }
    colorBgra[1] = (unsigned char)uVar2;
    dVar4 = (double)_o_floor((double)(*(float *)&self->field_0x20 * 255.0) + 0.5);
    uVar2 = (uint)dVar4;
    if ((uVar2 & 0xffffff00) != 0) {
      uVar2 = (uint)(byte)((*(float *)&self->field_0x20 <= 0.0) - 1);
    }
    colorBgra[0] = (unsigned char)uVar2;
    ImageBuffer__Clear(local_60,(RectT__ImagingEngine_IntegerTypes *)0x0,1,(PixelARGB8 *)colorBgra);
    param_5->pad_0x0[0] = *(float *)((longlong)&self->field_0x20 + 4) != 1.0;
    if (*(int *)&self->field_0x28 != 0) {
      SourceContext__SetColorProfile(param_5,(tagPROFILE *)&self->field_0x28);
    }
  }
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&local_60,(VertexBuffer **)param_6);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_60);
  return;
}

