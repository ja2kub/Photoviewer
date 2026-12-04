// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__HardwareDevice
#include "../types.h"

// ==========================================================================
// ImagingEngine__HardwareDevice__dtor_HardwareDevice
// Address: 18009afcc   Size: 80 bytes
// Mangled: ??1HardwareDevice@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine__HardwareDevice__dtor_HardwareDevice(void) __ptr64 */

void __thiscall ImagingEngine__HardwareDevice__dtor_HardwareDevice(HardwareDevice *self)

{
  self->vftable = (HardwareDevice_vtbl *)&ImagingEngine_HardwareDevice___vftable_;
  Base__Ptr__ImagingEngine_DXEffect__Release((Ptr__ImagingEngine_DXEffect *)&self->field_0xb0);
  Base__Ptr__ImagingEngine_DXEffect__Release((Ptr__ImagingEngine_DXEffect *)&self->field_0xa8);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&self->field_0xa0);
  Region__dtor_Region((Region *)&self->field_0x88);
  Device__dtor_Device((Device *)self);
  return;
}

// ==========================================================================
// ImagingEngine__HardwareDevice::GhidraQ_scalar_deleting_destructor
// Address: 18009b0d0   Size: 52 bytes
// Mangled: ??_GHardwareDevice@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__HardwareDevice::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__HardwareDevice___scalar_deleting_destructor_(HardwareDevice *self,uint param_1)

{
  HardwareDevice__dtor_HardwareDevice(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xb8);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__HardwareDevice__Display
// Address: 18009bac0   Size: 507 bytes
// Mangled: ?Display@HardwareDevice@ImagingEngine@@MEAAXAEBVTexture@2@PEAUHWND__@@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine__HardwareDevice__Display(class
   ImagingEngine__Texture const & __ptr64,struct HWND__ * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__PointT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__HardwareDevice__Display
          (HardwareDevice *self,Texture *param_1,HWND__ *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,PointT__ImagingEngine_IntegerTypes *param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  tagSIZE *ptVar4;
  LONG *pLVar5;
  longlong *plVar6;
  tagRECT *ptVar7;
  undefined1 auStackY_148[32];
  undefined8 in_stack_fffffffffffffed8;
  IDirect3DSurface9 *local_108;
  IDirect3DSurface9 *local_100;
  tagPOINT local_f8 [2];
  tagPOINT local_e8 [2];
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  HWND__ *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  tagRECT local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_148;
  if (*(char *)((longlong)&param_1->field_0x20 + 4) == '\0') {
    puVar1 = &self->field_0xa0;
    plVar6 = (longlong *)*puVar1;
    if (plVar6 == (longlong *)0x0) {
      uStack_70 = 1;
      local_68 = 0;
      uStack_60 = 0x8000000000000000;
      uStack_d0 = 0x16;
      uStack_cc = 1;
      local_c8 = 0;
      uStack_c4 = 0;
      uStack_c0 = 3;
      uStack_bc = 0;
      uStack_b0 = 1;
      uStack_ac = 0;
      local_a8 = 0;
      uStack_a4 = 0;
      uStack_a0 = 0;
      uStack_9c = 0x80000000;
      local_d8 = *(undefined4 *)&self->field_0x98;
      uStack_d4 = *(undefined4 *)((longlong)&self->field_0x98 + 4);
      local_78 = param_2;
      local_b8 = param_2;
      lVar3 = (**(code **)(*(longlong *)self->field_0x8 + 0x68))
                        ((longlong *)self->field_0x8,&local_d8,puVar1);
      Errors__CheckD3DHrOrThrow(lVar3);
      plVar6 = (longlong *)*puVar1;
      if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x79eafffc);
      }
    }
    local_100 = (IDirect3DSurface9 *)0x0;
    lVar3 = (**(code **)(*plVar6 + 0x28))(plVar6,0,0,&local_100);
    Errors__CheckD3DHrOrThrow(lVar3);
    local_108 = (IDirect3DSurface9 *)0x0;
    if (self->pad_0x10[4] == '\0') {
      Texture__GetSurface(param_1,&local_108);
    }
    else {
      DoDithering(self,param_1,param_3,&local_108);
    }
    ptVar4 = (tagSIZE *)RectT__ImagingEngine_IntegerTypes__Size(param_3);
    pLVar5 = (LONG *)ImagingEngine__PointT__ImagingEngine_IntegerTypes__operator_minus(param_4,local_e8);
    local_f8[0].x = *pLVar5;
    local_f8[0].y = pLVar5[1];
    RectT__ImagingEngine_IntegerTypes__RectT__ImagingEngine_IntegerTypes
              ((RectT__ImagingEngine_IntegerTypes *)&local_58,local_f8,ptVar4);
    ptVar7 = &local_58;
    RegionHandle__Union((RegionHandle *)&self->field_0x88,
                        (RectT__ImagingEngine_IntegerTypes *)ptVar7);
    lVar3 = D3DXLoadSurfaceFromSurface
                      (local_100,ptVar7,&local_58,local_108,in_stack_fffffffffffffed8,
                       (tagRECT *)param_3,1);
    Errors__CheckD3DHrOrThrow(lVar3);
    bVar2 = Device__IsLost((Device *)self);
    if (bVar2) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafffc);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_108);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_100);
  }
  else {
    Device__Display((Device *)self,param_1,param_2,param_3,param_4);
  }
  return;
}

// ==========================================================================
// ImagingEngine__HardwareDevice__DoDithering
// Address: 18009bcd0   Size: 471 bytes
// Mangled: ?DoDithering@HardwareDevice@ImagingEngine@@IEAAXAEBVTexture@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAUIDirect3DSurface9@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine__HardwareDevice__DoDithering(class ImagingEngine__Texture
   const & __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,struct IDirect3DSurface9 * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__HardwareDevice__DoDithering
          (HardwareDevice *self,Texture *param_1,RectT__ImagingEngine_IntegerTypes *param_2,
          IDirect3DSurface9 **param_3)

{
  int iVar1;
  DXEffect *this_00;
  Texture *pTVar2;
  undefined8 *puVar3;
  undefined1 auStackY_158[32];
  float local_128;
  float local_124;
  Texture *local_120;
  undefined1 local_118[24];
  undefined8 local_100;
  CComCritSecLock__ATL_CComCriticalSection local_f8;
  VideoTextureLock local_e8;
  PositionTexturedVertexN__1 local_c8 [128];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_158;
  Device__DeviceLock__DeviceLock((DeviceLock *)&local_f8,(Device *)self);
  this_00 = GetDither565(self);
  pTVar2 = BasePrivate__New(0x38,true);
  local_120 = pTVar2;
  if (pTVar2 == (Texture *)0x0) {
    pTVar2 = (Texture *)0x0;
  }
  else {
    Texture__Texture(pTVar2,(Device *)param_1->field_0x10,(tagSIZE *)&param_1->field_0x18,
                     *(PixelFormat *)&param_1->field_0x20,false);
    *(undefined ***)pTVar2->pad_0x0 = &VideoTexture___vftable_;
  }
  Base__PtrRef__ImagingEngine_Texture__PtrRef__ImagingEngine_Texture
            ((PtrRef__ImagingEngine_Texture *)&local_120,(VideoTexture *)pTVar2);
  iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
  local_128 = (float)iVar1;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_2);
  local_124 = (float)iVar1;
  DXEffect__SetFloatArray(this_00,"rectSourceSize",&local_128,2);
  DXEffect__SetVectorArray(this_00,"aDitherIncrement",(D3DXVECTOR4 *)&DAT_1801d5fa0,0x10);
  DXEffect__SetTexture(this_00,"Input0",param_1);
  GhidraSub((void *)&(local_118), 8, 4) = 0;
  GhidraSub((void *)&(local_118), 12, 4) = 0;
  GhidraSub((void *)&(local_118), 16, 4) = 0;
  local_100 = 0;
  GhidraSub((void *)&(local_118), 0, 8) = self;
  ImagingEngine__DXVertexBuffer__GenerateDefaultVertexBuffer(local_c8,param_2);
  DXVertexBuffer__SetVertexData((DXVertexBuffer *)local_118,0x102,local_c8,6,0x14);
  pTVar2 = local_120;
  puVar3 = (undefined8 *)
           VideoTextureLock__VideoTextureLock
                     (&local_e8,(VideoTexture *)local_120,(DXVertexBuffer *)local_118);
  ImagingEngine__Device__RenderEffect((Device *)puVar3[1],this_00,(DXVertexBuffer *)*puVar3);
  VideoTextureLock__dtor_VideoTextureLock(&local_e8);
  Texture__GetSurface(pTVar2,param_3);
  Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
            ((PtrArray__ImagingEngine_PixelARGB8 *)&local_100);
  if (pTVar2 != (Texture *)0x0) {
    Base__RefCountBase__BaseRelease((RefCountBase *)pTVar2);
  }
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            (&local_f8);
  return;
}

// ==========================================================================
// ImagingEngine__HardwareDevice__EndDisplay
// Address: 18009beb0   Size: 220 bytes
// Mangled: ?EndDisplay@HardwareDevice@ImagingEngine@@MEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual void __cdecl ImagingEngine__HardwareDevice__EndDisplay(struct HWND__ *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine__HardwareDevice__EndDisplay(HardwareDevice *self,HWND__ *param_1)

{
  _RGNDATA *p_Var1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_78[32];
  undefined8 local_58;
  undefined4 local_50;
  _RGNDATA *local_38;
  RectT__ImagingEngine_IntegerTypes local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_78;
  local_38 = (_RGNDATA *)0x0;
  RegionHandle__GetRegionData((RegionHandle *)&self->field_0x88,&local_38);
  p_Var1 = local_38;
  iVar3 = 0;
  if (0 < (int)(local_38->rdh).nCount) {
    pcVar4 = local_38->Buffer;
    do {
      memcpy(&(local_30.pad_0x0), *(undefined1 (*) [8])pcVar4, sizeof(local_30.pad_0x0));
      local_30.field_0x8 = *(undefined8 *)(pcVar4 + 8);
      RectT__ImagingEngine_IntegerTypes__OffsetRect
                (&local_30,*(int *)&self->field_0x78,*(int *)((longlong)&self->field_0x78 + 4));
      local_50 = 0;
      local_58 = 0;
      lVar2 = (**(code **)(*(longlong *)self->field_0xa0 + 0x18))
                        ((longlong *)self->field_0xa0,pcVar4,&local_30,param_1);
      Errors__CheckD3DHrOrThrow(lVar2);
      iVar3 = iVar3 + 1;
      pcVar4 = pcVar4 + 0x10;
    } while (iVar3 < (int)(p_Var1->rdh).nCount);
  }
  Device__WaitForIdle((Device *)self,true);
  operator_delete__(p_Var1,0x24);
  return;
}

// ==========================================================================
// ImagingEngine__HardwareDevice__GetCopySurfaceDXEffect
// Address: 18009bffc   Size: 149 bytes
// Mangled: ?GetCopySurfaceDXEffect@HardwareDevice@ImagingEngine@@QEAAPEAVDXEffect@2@XZ
// ==========================================================================
/* public: class ImagingEngine__DXEffect * __ptr64 __cdecl
   ImagingEngine__HardwareDevice__GetCopySurfaceDXEffect(void) __ptr64 */

DXEffect * __thiscall ImagingEngine__HardwareDevice__GetCopySurfaceDXEffect(HardwareDevice *self)

{
  DXEffect *pDVar1;
  DXEffect *this_00;
  uint uVar2;
  undefined8 in_RDX;
  DXEffectCompilerMacro *in_R9;
  ulong in_stack_ffffffffffffffe8;
  
  if (self->field_0xa8 == 0) {
    uVar2 = (uint)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    pDVar1 = BasePrivate__New(0x10,true);
    if (pDVar1 == (DXEffect *)0x0) {
      pDVar1 = (DXEffect *)0x0;
    }
    else {
      *(undefined8 *)pDVar1->pad_0x0 = 0;
      pDVar1->field_0x8 = self;
    }
    this_00 = (DXEffect *)self->field_0xa8;
    if (this_00 != pDVar1) {
      if (this_00 != (DXEffect *)0x0) {
        DXEffect___scalar_deleting_destructor_(this_00,uVar2);
      }
      self->field_0xa8 = pDVar1;
      this_00 = pDVar1;
    }
    DXEffect__Load(this_00,&kabCopySurfaceEffectFx,0x314,in_R9,in_stack_ffffffffffffffe8);
    DXEffect__SetTechnique((DXEffect *)self->field_0xa8,"Image");
  }
  return (DXEffect *)self->field_0xa8;
}

// ==========================================================================
// ImagingEngine__HardwareDevice__GetDither565
// Address: 18009c158   Size: 149 bytes
// Mangled: ?GetDither565@HardwareDevice@ImagingEngine@@QEAAPEAVDXEffect@2@XZ
// ==========================================================================
/* public: class ImagingEngine__DXEffect * __ptr64 __cdecl
   ImagingEngine__HardwareDevice__GetDither565(void) __ptr64 */

DXEffect * __thiscall ImagingEngine__HardwareDevice__GetDither565(HardwareDevice *self)

{
  DXEffect *pDVar1;
  DXEffect *this_00;
  uint uVar2;
  undefined8 in_RDX;
  DXEffectCompilerMacro *in_R9;
  ulong in_stack_ffffffffffffffe8;
  
  if (self->field_0xb0 == 0) {
    uVar2 = (uint)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    pDVar1 = BasePrivate__New(0x10,true);
    if (pDVar1 == (DXEffect *)0x0) {
      pDVar1 = (DXEffect *)0x0;
    }
    else {
      *(undefined8 *)pDVar1->pad_0x0 = 0;
      pDVar1->field_0x8 = self;
    }
    this_00 = (DXEffect *)self->field_0xb0;
    if (this_00 != pDVar1) {
      if (this_00 != (DXEffect *)0x0) {
        DXEffect___scalar_deleting_destructor_(this_00,uVar2);
      }
      self->field_0xb0 = pDVar1;
      this_00 = pDVar1;
    }
    DXEffect__Load(this_00,&kabDither565Fx,0xbb4,in_R9,in_stack_ffffffffffffffe8);
    DXEffect__SetTechnique((DXEffect *)self->field_0xb0,"Dither565");
  }
  return (DXEffect *)self->field_0xb0;
}

// ==========================================================================
// ImagingEngine__HardwareDevice__InternalReset
// Address: 18009c7c0   Size: 64 bytes
// Mangled: ?InternalReset@HardwareDevice@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine__HardwareDevice__InternalReset(void) __ptr64 */

void __thiscall ImagingEngine__HardwareDevice__InternalReset(HardwareDevice *self)

{
  *(undefined4 *)((longlong)&self->field_0x98 + 4) = 0;
  *(undefined4 *)&self->field_0x98 = 0;
  ATL__CComPtrBase__IUnknown__Release((CComPtrBase__IUnknown *)&self->field_0xa0);
  Base__Ptr__ImagingEngine_DXEffect__Release((Ptr__ImagingEngine_DXEffect *)&self->field_0xa8);
  Base__Ptr__ImagingEngine_DXEffect__Release((Ptr__ImagingEngine_DXEffect *)&self->field_0xb0);
  return;
}

// ==========================================================================
// ImagingEngine__HardwareDevice__StartDisplay
// Address: 18009cbb0   Size: 114 bytes
// Mangled: ?StartDisplay@HardwareDevice@ImagingEngine@@MEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine__HardwareDevice__StartDisplay(struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__HardwareDevice__StartDisplay
          (HardwareDevice *self,RectT__ImagingEngine_IntegerTypes *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  
  uVar2 = param_1->field_0x8;
  self->field_0x78 = *(undefined8 *)param_1->pad_0x0;
  self->field_0x80 = uVar2;
  RegionHandle__Clear((RegionHandle *)&self->field_0x88);
  iVar3 = RectT__ImagingEngine_IntegerTypes__Width(param_1);
  if ((*(int *)&self->field_0x98 < iVar3) ||
     (iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_1),
     *(int *)((longlong)&self->field_0x98 + 4) < iVar3)) {
    puVar1 = (undefined8 *)RectT__ImagingEngine_IntegerTypes__Size(param_1);
    self->field_0x98 = *puVar1;
    ATL__CComPtrBase__IUnknown__Release((CComPtrBase__IUnknown *)&self->field_0xa0);
    return;
  }
  return;
}

