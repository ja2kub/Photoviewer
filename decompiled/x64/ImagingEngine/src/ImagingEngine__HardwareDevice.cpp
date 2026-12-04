// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::HardwareDevice
#include "../types.h"

// ==========================================================================
// ImagingEngine::HardwareDevice::~HardwareDevice
// Address: 18009afcc   Size: 80 bytes
// Mangled: ??1HardwareDevice@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine::HardwareDevice::~HardwareDevice(void) __ptr64 */

void __thiscall ImagingEngine::HardwareDevice::~HardwareDevice(HardwareDevice *this)

{
  this->vftable = (HardwareDevice_vtbl *)&_vftable_;
  Base::Ptr<ImagingEngine::DXEffect>::Release((Ptr<ImagingEngine::DXEffect> *)&this->field_0xb0);
  Base::Ptr<ImagingEngine::DXEffect>::Release((Ptr<ImagingEngine::DXEffect> *)&this->field_0xa8);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&this->field_0xa0);
  Region::~Region((Region *)&this->field_0x88);
  Device::~Device((Device *)this);
  return;
}

// ==========================================================================
// ImagingEngine::HardwareDevice::`scalar_deleting_destructor'
// Address: 18009b0d0   Size: 52 bytes
// Mangled: ??_GHardwareDevice@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::HardwareDevice::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::HardwareDevice::_scalar_deleting_destructor_(HardwareDevice *this,uint param_1)

{
  ~HardwareDevice(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0xb8);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::HardwareDevice::Display
// Address: 18009bac0   Size: 507 bytes
// Mangled: ?Display@HardwareDevice@ImagingEngine@@MEAAXAEBVTexture@2@PEAUHWND__@@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual void __cdecl ImagingEngine::HardwareDevice::Display(class
   ImagingEngine::Texture const & __ptr64,struct HWND__ * __ptr64,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,struct ImagingEngine::PointT<struct
   ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::HardwareDevice::Display
          (HardwareDevice *this,Texture *param_1,HWND__ *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3,PointT<ImagingEngine::IntegerTypes> *param_4)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  tagSIZE *ptVar4;
  LONG *pLVar5;
  longlong *plVar6;
  tagRECT *ptVar7;
  undefined1 auStackY_148 [32];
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
    puVar1 = &this->field_0xa0;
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
      local_d8 = *(undefined4 *)&this->field_0x98;
      uStack_d4 = *(undefined4 *)((longlong)&this->field_0x98 + 4);
      local_78 = param_2;
      local_b8 = param_2;
      lVar3 = (**(code **)(*(longlong *)this->field_0x8 + 0x68))
                        ((longlong *)this->field_0x8,&local_d8,puVar1);
      Errors::CheckD3DHrOrThrow(lVar3);
      plVar6 = (longlong *)*puVar1;
      if (plVar6 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eafffc);
      }
    }
    local_100 = (IDirect3DSurface9 *)0x0;
    lVar3 = (**(code **)(*plVar6 + 0x28))(plVar6,0,0,&local_100);
    Errors::CheckD3DHrOrThrow(lVar3);
    local_108 = (IDirect3DSurface9 *)0x0;
    if (this->pad_0x10[4] == '\0') {
      Texture::GetSurface(param_1,&local_108);
    }
    else {
      DoDithering(this,param_1,param_3,&local_108);
    }
    ptVar4 = (tagSIZE *)RectT<ImagingEngine::IntegerTypes>::Size(param_3);
    pLVar5 = (LONG *)PointT<ImagingEngine::IntegerTypes>::operator-(param_4,local_e8);
    local_f8[0].x = *pLVar5;
    local_f8[0].y = pLVar5[1];
    RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
              ((RectT<ImagingEngine::IntegerTypes> *)&local_58,local_f8,ptVar4);
    ptVar7 = &local_58;
    RegionHandle::Union((RegionHandle *)&this->field_0x88,
                        (RectT<ImagingEngine::IntegerTypes> *)ptVar7);
    lVar3 = D3DXLoadSurfaceFromSurface
                      (local_100,ptVar7,&local_58,local_108,in_stack_fffffffffffffed8,
                       (tagRECT *)param_3,1);
    Errors::CheckD3DHrOrThrow(lVar3);
    bVar2 = Device::IsLost((Device *)this);
    if (bVar2) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafffc);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_108);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_100);
  }
  else {
    Device::Display((Device *)this,param_1,param_2,param_3,param_4);
  }
  return;
}

// ==========================================================================
// ImagingEngine::HardwareDevice::DoDithering
// Address: 18009bcd0   Size: 471 bytes
// Mangled: ?DoDithering@HardwareDevice@ImagingEngine@@IEAAXAEBVTexture@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAUIDirect3DSurface9@@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine::HardwareDevice::DoDithering(class ImagingEngine::Texture
   const & __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &
   __ptr64,struct IDirect3DSurface9 * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::HardwareDevice::DoDithering
          (HardwareDevice *this,Texture *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          IDirect3DSurface9 **param_3)

{
  int iVar1;
  DXEffect *this_00;
  Texture *pTVar2;
  undefined8 *puVar3;
  undefined1 auStackY_158 [32];
  float local_128;
  float local_124;
  Texture *local_120;
  undefined1 local_118 [24];
  undefined8 local_100;
  CComCritSecLock<ATL::CComCriticalSection> local_f8;
  VideoTextureLock local_e8;
  PositionTexturedVertexN<1> local_c8 [128];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_158;
  Device::DeviceLock::DeviceLock((DeviceLock *)&local_f8,(Device *)this);
  this_00 = GetDither565(this);
  pTVar2 = BasePrivate::New(0x38,true);
  local_120 = pTVar2;
  if (pTVar2 == (Texture *)0x0) {
    pTVar2 = (Texture *)0x0;
  }
  else {
    Texture::Texture(pTVar2,(Device *)param_1->field_0x10,(tagSIZE *)&param_1->field_0x18,
                     *(PixelFormat *)&param_1->field_0x20,false);
    *(undefined ***)pTVar2->pad_0x0 = &VideoTexture::_vftable_;
  }
  Base::PtrRef<ImagingEngine::Texture>::PtrRef<ImagingEngine::Texture>
            ((PtrRef<ImagingEngine::Texture> *)&local_120,(VideoTexture *)pTVar2);
  iVar1 = RectT<ImagingEngine::IntegerTypes>::Width(param_2);
  local_128 = (float)iVar1;
  iVar1 = RectT<ImagingEngine::IntegerTypes>::Height(param_2);
  local_124 = (float)iVar1;
  DXEffect::SetFloatArray(this_00,"rectSourceSize",&local_128,2);
  DXEffect::SetVectorArray(this_00,"aDitherIncrement",(D3DXVECTOR4 *)&DAT_1801d5fa0,0x10);
  DXEffect::SetTexture(this_00,"Input0",param_1);
  local_118._8_4_ = 0;
  local_118._12_4_ = 0;
  local_118._16_4_ = 0;
  local_100 = 0;
  local_118._0_8_ = this;
  DXVertexBuffer::GenerateDefaultVertexBuffer(local_c8,param_2);
  DXVertexBuffer::SetVertexData((DXVertexBuffer *)local_118,0x102,local_c8,6,0x14);
  pTVar2 = local_120;
  puVar3 = (undefined8 *)
           VideoTextureLock::VideoTextureLock
                     (&local_e8,(VideoTexture *)local_120,(DXVertexBuffer *)local_118);
  Device::RenderEffect((Device *)puVar3[1],this_00,(DXVertexBuffer *)*puVar3);
  VideoTextureLock::~VideoTextureLock(&local_e8);
  Texture::GetSurface(pTVar2,param_3);
  Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
            ((PtrArray<ImagingEngine::PixelARGB8> *)&local_100);
  if (pTVar2 != (Texture *)0x0) {
    Base::RefCountBase::BaseRelease((RefCountBase *)pTVar2);
  }
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            (&local_f8);
  return;
}

// ==========================================================================
// ImagingEngine::HardwareDevice::EndDisplay
// Address: 18009beb0   Size: 220 bytes
// Mangled: ?EndDisplay@HardwareDevice@ImagingEngine@@MEAAXPEAUHWND__@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual void __cdecl ImagingEngine::HardwareDevice::EndDisplay(struct HWND__ *
   __ptr64) __ptr64 */

void __thiscall ImagingEngine::HardwareDevice::EndDisplay(HardwareDevice *this,HWND__ *param_1)

{
  _RGNDATA *p_Var1;
  long lVar2;
  int iVar3;
  char *pcVar4;
  undefined1 auStack_78 [32];
  undefined8 local_58;
  undefined4 local_50;
  _RGNDATA *local_38;
  RectT<ImagingEngine::IntegerTypes> local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_78;
  local_38 = (_RGNDATA *)0x0;
  RegionHandle::GetRegionData((RegionHandle *)&this->field_0x88,&local_38);
  p_Var1 = local_38;
  iVar3 = 0;
  if (0 < (int)(local_38->rdh).nCount) {
    pcVar4 = local_38->Buffer;
    do {
      local_30.pad_0x0 = *(undefined1 (*) [8])pcVar4;
      local_30.field_0x8 = *(undefined8 *)(pcVar4 + 8);
      RectT<ImagingEngine::IntegerTypes>::OffsetRect
                (&local_30,*(int *)&this->field_0x78,*(int *)((longlong)&this->field_0x78 + 4));
      local_50 = 0;
      local_58 = 0;
      lVar2 = (**(code **)(*(longlong *)this->field_0xa0 + 0x18))
                        ((longlong *)this->field_0xa0,pcVar4,&local_30,param_1);
      Errors::CheckD3DHrOrThrow(lVar2);
      iVar3 = iVar3 + 1;
      pcVar4 = pcVar4 + 0x10;
    } while (iVar3 < (int)(p_Var1->rdh).nCount);
  }
  Device::WaitForIdle((Device *)this,true);
  operator_delete__(p_Var1,0x24);
  return;
}

// ==========================================================================
// ImagingEngine::HardwareDevice::GetCopySurfaceDXEffect
// Address: 18009bffc   Size: 149 bytes
// Mangled: ?GetCopySurfaceDXEffect@HardwareDevice@ImagingEngine@@QEAAPEAVDXEffect@2@XZ
// ==========================================================================
/* public: class ImagingEngine::DXEffect * __ptr64 __cdecl
   ImagingEngine::HardwareDevice::GetCopySurfaceDXEffect(void) __ptr64 */

DXEffect * __thiscall ImagingEngine::HardwareDevice::GetCopySurfaceDXEffect(HardwareDevice *this)

{
  DXEffect *pDVar1;
  DXEffect *this_00;
  uint uVar2;
  undefined8 in_RDX;
  DXEffectCompilerMacro *in_R9;
  ulong in_stack_ffffffffffffffe8;
  
  if (this->field_0xa8 == 0) {
    uVar2 = (uint)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    pDVar1 = BasePrivate::New(0x10,true);
    if (pDVar1 == (DXEffect *)0x0) {
      pDVar1 = (DXEffect *)0x0;
    }
    else {
      *(undefined8 *)pDVar1->pad_0x0 = 0;
      pDVar1->field_0x8 = this;
    }
    this_00 = (DXEffect *)this->field_0xa8;
    if (this_00 != pDVar1) {
      if (this_00 != (DXEffect *)0x0) {
        DXEffect::_scalar_deleting_destructor_(this_00,uVar2);
      }
      this->field_0xa8 = pDVar1;
      this_00 = pDVar1;
    }
    DXEffect::Load(this_00,&kabCopySurfaceEffectFx,0x314,in_R9,in_stack_ffffffffffffffe8);
    DXEffect::SetTechnique((DXEffect *)this->field_0xa8,"Image");
  }
  return (DXEffect *)this->field_0xa8;
}

// ==========================================================================
// ImagingEngine::HardwareDevice::GetDither565
// Address: 18009c158   Size: 149 bytes
// Mangled: ?GetDither565@HardwareDevice@ImagingEngine@@QEAAPEAVDXEffect@2@XZ
// ==========================================================================
/* public: class ImagingEngine::DXEffect * __ptr64 __cdecl
   ImagingEngine::HardwareDevice::GetDither565(void) __ptr64 */

DXEffect * __thiscall ImagingEngine::HardwareDevice::GetDither565(HardwareDevice *this)

{
  DXEffect *pDVar1;
  DXEffect *this_00;
  uint uVar2;
  undefined8 in_RDX;
  DXEffectCompilerMacro *in_R9;
  ulong in_stack_ffffffffffffffe8;
  
  if (this->field_0xb0 == 0) {
    uVar2 = (uint)CONCAT71((int7)((ulonglong)in_RDX >> 8),1);
    pDVar1 = BasePrivate::New(0x10,true);
    if (pDVar1 == (DXEffect *)0x0) {
      pDVar1 = (DXEffect *)0x0;
    }
    else {
      *(undefined8 *)pDVar1->pad_0x0 = 0;
      pDVar1->field_0x8 = this;
    }
    this_00 = (DXEffect *)this->field_0xb0;
    if (this_00 != pDVar1) {
      if (this_00 != (DXEffect *)0x0) {
        DXEffect::_scalar_deleting_destructor_(this_00,uVar2);
      }
      this->field_0xb0 = pDVar1;
      this_00 = pDVar1;
    }
    DXEffect::Load(this_00,&kabDither565Fx,0xbb4,in_R9,in_stack_ffffffffffffffe8);
    DXEffect::SetTechnique((DXEffect *)this->field_0xb0,"Dither565");
  }
  return (DXEffect *)this->field_0xb0;
}

// ==========================================================================
// ImagingEngine::HardwareDevice::InternalReset
// Address: 18009c7c0   Size: 64 bytes
// Mangled: ?InternalReset@HardwareDevice@ImagingEngine@@MEAAXXZ
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine::HardwareDevice::InternalReset(void) __ptr64 */

void __thiscall ImagingEngine::HardwareDevice::InternalReset(HardwareDevice *this)

{
  *(undefined4 *)((longlong)&this->field_0x98 + 4) = 0;
  *(undefined4 *)&this->field_0x98 = 0;
  ATL::CComPtrBase<IUnknown>::Release((CComPtrBase<IUnknown> *)&this->field_0xa0);
  Base::Ptr<ImagingEngine::DXEffect>::Release((Ptr<ImagingEngine::DXEffect> *)&this->field_0xa8);
  Base::Ptr<ImagingEngine::DXEffect>::Release((Ptr<ImagingEngine::DXEffect> *)&this->field_0xb0);
  return;
}

// ==========================================================================
// ImagingEngine::HardwareDevice::StartDisplay
// Address: 18009cbb0   Size: 114 bytes
// Mangled: ?StartDisplay@HardwareDevice@ImagingEngine@@MEAAXAEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* protected: virtual void __cdecl ImagingEngine::HardwareDevice::StartDisplay(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::HardwareDevice::StartDisplay
          (HardwareDevice *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  
  uVar2 = param_1->field_0x8;
  this->field_0x78 = *(undefined8 *)param_1->pad_0x0;
  this->field_0x80 = uVar2;
  RegionHandle::Clear((RegionHandle *)&this->field_0x88);
  iVar3 = RectT<ImagingEngine::IntegerTypes>::Width(param_1);
  if ((*(int *)&this->field_0x98 < iVar3) ||
     (iVar3 = RectT<ImagingEngine::IntegerTypes>::Height(param_1),
     *(int *)((longlong)&this->field_0x98 + 4) < iVar3)) {
    puVar1 = (undefined8 *)RectT<ImagingEngine::IntegerTypes>::Size(param_1);
    this->field_0x98 = *puVar1;
    ATL::CComPtrBase<IUnknown>::Release((CComPtrBase<IUnknown> *)&this->field_0xa0);
    return;
  }
  return;
}

