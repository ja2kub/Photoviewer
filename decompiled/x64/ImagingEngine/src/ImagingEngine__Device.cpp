// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Device
#include "../types.h"

// ==========================================================================
// ImagingEngine::Device::Device
// Address: 18009ad70   Size: 104 bytes
// Mangled: ??0Device@ImagingEngine@@IEAA@_NI@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine::Device::Device(bool,unsigned int) __ptr64 */

Device * __thiscall ImagingEngine::Device::Device(Device *this,bool param_1,uint param_2)

{
  this->vftable = (Device_vtbl *)&_vftable_;
  this->field_0x8 = 0;
  *(undefined4 *)&this->field_0x10 = 0;
  *(undefined1 *)((longlong)&this->field_0x10 + 4) = 0;
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&this->field_0x18);
  ATL::CCriticalSection::CCriticalSection((CCriticalSection *)&this->field_0x40);
  *(bool *)&this->field_0x68 = param_1;
  *(uint *)((longlong)&this->field_0x68 + 4) = param_2;
  Init(this);
  return this;
}

// ==========================================================================
// ImagingEngine::Device::~Device
// Address: 18009af84   Size: 65 bytes
// Mangled: ??1Device@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine::Device::~Device(void) __ptr64 */

void __thiscall ImagingEngine::Device::~Device(Device *this)

{
  this->vftable = (Device_vtbl *)&_vftable_;
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x40);
  DeleteCriticalSection((LPCRITICAL_SECTION)&this->field_0x18);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&this->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine::Device::`scalar_deleting_destructor'
// Address: 18009b090   Size: 52 bytes
// Mangled: ??_GDevice@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine::Device::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine::Device::_scalar_deleting_destructor_(Device *this,uint param_1)

{
  ~Device(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x78);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::Device::ColorFill
// Address: 18009b248   Size: 202 bytes
// Mangled: ?ColorFill@Device@ImagingEngine@@AEBAXPEAUIDirect3DSurface9@@KPEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::Device::ColorFill(struct IDirect3DSurface9 *
   __ptr64,unsigned long,struct tagRECT const * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine::Device::ColorFill
          (Device *this,IDirect3DSurface9 *param_1,ulong param_2,tagRECT *param_3)

{
  long lVar1;
  int iVar2;
  longlong local_res8;
  CCritSecLock local_18;
  
  if (*(char *)&this->field_0x68 == '\0') {
    ATL::CCritSecLock::CCritSecLock
              (&local_18,(_RTL_CRITICAL_SECTION *)&this->field_0x40,SUB41(param_2,0));
    lVar1 = (**(code **)(*(longlong *)this->field_0x8 + 0x118))
                      ((longlong *)this->field_0x8,param_1,param_3,param_2);
    if (lVar1 < 0) {
      local_res8 = 0;
      iVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_res8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar2);
      }
      if (this->field_0x8 != local_res8) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eafffc);
      }
      Errors::CheckD3DHrOrThrow(lVar1);
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res8);
    }
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Device::CreateTexture
// Address: 18009b6cc   Size: 191 bytes
// Mangled: ?CreateTexture@Device@ImagingEngine@@QEAAX_NAEBUtagSIZE@@W4PixelFormat@IImageBuffer@API@@PEAPEAVTexture@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Device::CreateTexture(bool,struct tagSIZE const &
   __ptr64,enum API::IImageBuffer::PixelFormat,class ImagingEngine::Texture * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::Device::CreateTexture
          (Device *this,bool param_1,tagSIZE *param_2,PixelFormat param_3,Texture **param_4)

{
  SystemTexture *this_00;
  Texture *pTVar1;
  Texture *this_01;
  
  pTVar1 = (Texture *)0x0;
  if (param_1) {
    this_00 = BasePrivate::New(0x70,true);
    if (this_00 != (SystemTexture *)0x0) {
      pTVar1 = (Texture *)SystemTexture::SystemTexture(this_00,this,param_2,param_3);
    }
  }
  else {
    this_01 = BasePrivate::New(0x38,true);
    if (this_01 != (Texture *)0x0) {
      Texture::Texture(this_01,this,param_2,param_3,false);
      *(undefined ***)this_01->pad_0x0 = &VideoTexture::_vftable_;
      pTVar1 = this_01;
    }
  }
  *param_4 = pTVar1;
  *(int *)&pTVar1->field_0x8 = *(int *)&pTVar1->field_0x8 + 1;
  return;
}

// ==========================================================================
// ImagingEngine::Device::Display
// Address: 18009b7a0   Size: 730 bytes
// Mangled: ?Display@Device@ImagingEngine@@MEAAXAEBVTexture@2@PEAUHWND__@@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual void __cdecl ImagingEngine::Device::Display(class ImagingEngine::Texture const
   & __ptr64,struct HWND__ * __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const & __ptr64,struct ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::Device::Display
          (Device *this,Texture *param_1,HWND__ *param_2,RectT<ImagingEngine::IntegerTypes> *param_3
          ,PointT<ImagingEngine::IntegerTypes> *param_4)

{
  bool bVar1;
  PixelFormat PVar2;
  code *pcVar3;
  int cy;
  int cx;
  BOOL BVar4;
  HBITMAP__ *h;
  uchar *puVar5;
  HDC hdc;
  void *pvVar6;
  RectT<ImagingEngine::IntegerTypes> *pRVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStackY_158 [32];
  HBITMAP__ *local_108;
  PointT<ImagingEngine::IntegerTypes> *local_100;
  RectT<ImagingEngine::IntegerTypes> local_f8;
  CClientDC local_e8;
  Device *local_d8;
  uchar *local_d0;
  SystemTextureReadLock local_c8;
  SystemTextureReadLock local_a0;
  undefined1 local_78 [48];
  undefined4 local_48;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_158;
  local_100 = param_4;
  pRVar7 = param_3;
  local_d8 = this;
  SystemTextureReadLock::SystemTextureReadLock(&local_a0,(SystemTexture *)param_1,(tagRECT *)0x0);
  WTL::CClientDC::CClientDC(&local_e8,param_2);
  local_78._4_4_ = 0;
  local_78._8_4_ = 0;
  local_78._40_8_ = 0;
  local_48 = 0;
  local_78._0_4_ = 0x28;
  local_78._12_2_ = 1;
  bVar1 = *(bool *)((longlong)&this->field_0x10 + 4);
  local_78._14_2_ = (-(ushort)(bVar1 != false) & 0xfff0) + 0x20;
  local_78._16_4_ = -(uint)(bVar1 != false) & 3;
  if (bVar1 != false) {
    local_78._40_8_ = 0x7e00000f800;
    local_48 = 0x1f;
  }
  local_78._20_4_ = 0;
  local_78._24_4_ = 0;
  local_78._28_4_ = 0;
  local_78._32_4_ = 0;
  local_78._36_4_ = 0;
  local_f8.pad_0x0 = *&param_3->pad_0x0;
  local_f8.field_0x8 = param_3->field_0x8;
  PVar2 = *(PixelFormat *)&param_1->field_0x20;
  local_108 = (HBITMAP__ *)0x0;
  if ((PVar2 == 0) &&
     ((int)local_a0.field_0x10 * local_a0.field_0x10._4_4_ == local_a0.pad_0x0._0_4_)) {
    h = CreateDIBitmapWith16bppConversion
                  (&local_e8,(tagBITMAPINFO *)local_78,local_a0.field_0x10._4_4_,
                   (int)local_a0.field_0x18,local_a0.field_0x8,bVar1);
    local_108 = h;
  }
  else {
    SystemTextureReadLock::SystemTextureReadLock
              (&local_c8,(SystemTexture *)param_1,(tagRECT *)param_3);
    RectT<ImagingEngine::IntegerTypes>::MoveTo(&local_f8,0,0);
    uVar9 = (uint)local_c8.field_0x18;
    uVar10 = local_c8.field_0x10._4_4_ * 4;
    puVar5 = BasePrivate::New((longlong)(int)((uint)local_c8.field_0x18 * uVar10),true);
    local_d0 = puVar5;
    if (0 < (int)uVar9) {
      uVar8 = (ulonglong)uVar9;
      pvVar6 = local_c8.field_0x8;
      do {
        ConvertPixelRun(PVar2,0,pvVar6,(uint)pRVar7,puVar5,uVar10);
        pvVar6 = (void *)((longlong)pvVar6 + (longlong)(int)local_c8.pad_0x0._0_4_);
        puVar5 = puVar5 + (int)uVar10;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      uVar9 = (uint)local_c8.field_0x18;
    }
    h = CreateDIBitmapWith16bppConversion
                  (&local_e8,(tagBITMAPINFO *)local_78,local_c8.field_0x10._4_4_,uVar9,puVar5,
                   *(bool *)((longlong)&local_d8->field_0x10 + 4));
    local_108 = h;
    Base::PtrArray<ImagingEngine::PixelARGB8>::~PtrArray<ImagingEngine::PixelARGB8>
              ((PtrArray<ImagingEngine::PixelARGB8> *)&local_d0);
    SystemTextureReadLock::~SystemTextureReadLock(&local_c8);
    param_4 = local_100;
  }
  if (h == (HBITMAP__ *)0x0) {
    Base::ThrowLastError();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  hdc = CreateCompatibleDC((HDC)local_e8.pad_0x0);
  local_100 = (PointT<ImagingEngine::IntegerTypes> *)hdc;
  SelectObject(hdc,h);
  cy = RectT<ImagingEngine::IntegerTypes>::Height(&local_f8);
  cx = RectT<ImagingEngine::IntegerTypes>::Width(&local_f8);
  BVar4 = BitBlt((HDC)local_e8.pad_0x0,*(int *)param_4,*(int *)(param_4 + 4),cx,cy,hdc,
                 local_f8.pad_0x0._0_4_,local_f8.pad_0x0._4_4_,0xcc0020);
  if (BVar4 == 0) {
    Base::ThrowLastError();
  }
  WTL::CDCT<1>::~CDCT<1>((CDCT<1> *)&local_100);
  WTL::CBitmapT<1>::~CBitmapT<1>((CBitmapT<1> *)&local_108);
  WTL::CClientDC::~CClientDC(&local_e8);
  SystemTextureReadLock::~SystemTextureReadLock(&local_a0);
  return;
}

// ==========================================================================
// ImagingEngine::Device::GetAdapterCount
// Address: 18009bf94   Size: 59 bytes
// Mangled: ?GetAdapterCount@Device@ImagingEngine@@SAIXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static unsigned int __cdecl ImagingEngine::Device::GetAdapterCount(void) */

uint __cdecl ImagingEngine::Device::GetAdapterCount(void)

{
  uint uVar1;
  IDirect3D9 *local_res8 [4];
  
  local_res8[0] = (IDirect3D9 *)0x0;
  GetIDirect3D9(local_res8);
  uVar1 = (**(code **)(*(longlong *)local_res8[0] + 0x20))();
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_res8);
  return uVar1;
}

// ==========================================================================
// ImagingEngine::Device::GetAvailableTextureMemory
// Address: 18009bfd8   Size: 26 bytes
// Mangled: ?GetAvailableTextureMemory@Device@ImagingEngine@@QEBAIXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned int __cdecl ImagingEngine::Device::GetAvailableTextureMemory(void)const __ptr64
    */

uint __thiscall ImagingEngine::Device::GetAvailableTextureMemory(Device *this)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(longlong *)this->field_0x8 + 0x20))();
  return uVar1;
}

// ==========================================================================
// ImagingEngine::Device::GetDeviceCaps
// Address: 18009c0d0   Size: 120 bytes
// Mangled: ?GetDeviceCaps@Device@ImagingEngine@@KAXIPEAU_D3DCAPS9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine::Device::GetDeviceCaps(unsigned int,struct _D3DCAPS9
   * __ptr64) */

void __cdecl ImagingEngine::Device::GetDeviceCaps(uint param_1,_D3DCAPS9 *param_2)

{
  int iVar1;
  IDirect3D9 *local_res18 [2];
  
  local_res18[0] = (IDirect3D9 *)0x0;
  GetIDirect3D9(local_res18);
  iVar1 = (**(code **)(*(longlong *)local_res18[0] + 0x70))(local_res18[0],param_1,1,param_2);
  if (((iVar1 < 0) || (*(uint *)(param_2 + 0xc4) < 0xfffe0101)) ||
     (*(uint *)(param_2 + 0xcc) < 0xffff0200)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79ea0fff);
  }
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_res18);
  return;
}

// ==========================================================================
// ImagingEngine::Device::GetIDirect3D9
// Address: 18009c1f4   Size: 182 bytes
// Mangled: ?GetIDirect3D9@Device@ImagingEngine@@KAXPEAPEAUIDirect3D9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: static void __cdecl ImagingEngine::Device::GetIDirect3D9(struct IDirect3D9 * __ptr64 *
   __ptr64) */

void __cdecl ImagingEngine::Device::GetIDirect3D9(IDirect3D9 **param_1)

{
  IDirect3D9 *pIVar1;
  bool in_R8B;
  CCritSecLock local_18;
  
  if (_s_spIDirect3D9 == (IDirect3D9 *)0x0) {
    ATL::CCritSecLock::CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&s_criticalSection,in_R8B);
    if (_s_spIDirect3D9 == (IDirect3D9 *)0x0) {
      pIVar1 = (IDirect3D9 *)Direct3DCreate9(0x20);
      if (_s_spIDirect3D9 != (IDirect3D9 *)0x0) {
        (**(code **)(*(longlong *)_s_spIDirect3D9 + 0x10))();
      }
      _s_spIDirect3D9 = pIVar1;
      if (pIVar1 == (IDirect3D9 *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79ea1000);
      }
    }
    ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
              ((CComCritSecLock<ATL::CComCriticalSection> *)&local_18);
  }
  if (param_1 != (IDirect3D9 **)0x0) {
    *param_1 = _s_spIDirect3D9;
    if (_s_spIDirect3D9 != (IDirect3D9 *)0x0) {
      (**(code **)(*(longlong *)_s_spIDirect3D9 + 8))();
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::Device::GetMonitor
// Address: 18009c2b8   Size: 65 bytes
// Mangled: ?GetMonitor@Device@ImagingEngine@@SAPEAUHMONITOR__@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static struct HMONITOR__ * __ptr64 __cdecl ImagingEngine::Device::GetMonitor(unsigned
   int) */

HMONITOR__ * __cdecl ImagingEngine::Device::GetMonitor(uint param_1)

{
  HMONITOR__ *pHVar1;
  IDirect3D9 *local_res10 [3];
  
  local_res10[0] = (IDirect3D9 *)0x0;
  GetIDirect3D9(local_res10);
  pHVar1 = (HMONITOR__ *)(**(code **)(*(longlong *)local_res10[0] + 0x78))(local_res10[0],param_1);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)local_res10);
  return pHVar1;
}

// ==========================================================================
// ImagingEngine::Device::Init
// Address: 18009c390   Size: 1041 bytes
// Mangled: ?Init@Device@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine::Device::Init(void) __ptr64 */

void __thiscall ImagingEngine::Device::Init(Device *this)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  ULONG UVar4;
  HRESULT HVar5;
  IDirect3D9 *pIVar6;
  uint uVar7;
  undefined1 auStack_298 [32];
  uint local_278;
  undefined8 local_270;
  IDirect3D9 **local_268;
  ushort local_260;
  IDirect3D9 *local_248;
  undefined8 local_240;
  undefined **local_238;
  undefined8 local_230;
  undefined8 local_210;
  undefined8 local_208;
  undefined4 local_200;
  code *local_1f8;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  HWND__ *local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  HWND__ *local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  _D3DCAPS9 local_168 [28];
  uint local_14c;
  undefined4 local_110;
  undefined4 local_10c;
  CClientDC local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_298;
  if ((*(char *)&this->field_0x68 == '\0') && (iVar3 = GetSystemMetrics(0x1000), iVar3 != 0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafffc);
  }
  local_240 = (IDirect3D9 *)0x7fffffff7fffffff;
  this->field_0x70 = 0x7fffffff7fffffff;
  uVar7 = 0x20;
  if (*(char *)&this->field_0x68 == '\0') {
    memset(local_168,0,0x130);
    GetDeviceCaps(*(uint *)((longlong)&this->field_0x68 + 4),local_168);
    local_240 = (IDirect3D9 *)CONCAT44(local_10c,local_110);
    this->field_0x70 = local_240;
    if (((local_14c & 0x10000) != 0) && (uVar7 = 0x40, (local_14c & 0x100000) != 0)) {
      uVar7 = 0x50;
    }
    local_38.pad_0x0 = (undefined1  [8])0x0;
    local_38.field_0x8 = 0;
    uVar1 = *(undefined4 *)((longlong)&this->field_0x68 + 4);
    local_248 = (IDirect3D9 *)0x0;
    GetIDirect3D9(&local_248);
    iVar3 = (**(code **)(*(longlong *)local_248 + 0x40))(local_248,uVar1,&local_38);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79ea0fff);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_248);
    *(bool *)((longlong)&this->field_0x10 + 4) = local_38.field_0x8._4_4_ == 0x17;
  }
  else {
    WTL::CClientDC::CClientDC(&local_38,(HWND__ *)0x0);
    iVar3 = ::GetDeviceCaps((HDC)local_38.pad_0x0,0xc);
    *(bool *)((longlong)&this->field_0x10 + 4) = iVar3 == 0x10;
    WTL::CClientDC::~CClientDC(&local_38);
  }
  local_248 = (IDirect3D9 *)0x0;
  if (*(char *)&this->field_0x68 == '\0') {
    local_240 = (IDirect3D9 *)0x0;
    GetIDirect3D9((IDirect3D9 **)&local_240);
    local_230 = 0;
    local_210 = 0;
    local_208 = 0;
    local_200 = 0;
    local_1f8 = DefWindowProcW_exref;
    local_238 = &WindowForCreateDevice::_vftable_;
    local_38.pad_0x0 = (undefined1  [8])0x0;
    local_38.field_0x8 = 0x1000000010;
    if (DAT_1801d42e0 == 0) {
      DAT_1801d42e0 = 0;
    }
    local_260 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>();
    local_268 = (IDirect3D9 **)0x0;
    local_270 = (undefined8 *)((ulonglong)local_270._4_4_ << 0x20);
    local_278 = 0x8000000;
    local_1c8 = ATL::CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_>::Create
                          ((CWindowImplBaseT<ATL::CWindow,ATL::CWinTraits<1442840576,0>_> *)
                           &local_238);
    uStack_180 = 1;
    local_178 = 0;
    uStack_170 = 0x8000000000000000;
    uStack_1e0 = 0x100000016;
    local_1d8 = 0;
    uStack_1d0 = 3;
    uStack_1c0 = 1;
    local_1b8 = 0;
    uStack_1b0 = 0x8000000000000000;
    local_1e8 = 0x1000000010;
    local_278 = uVar7 | 0x806;
    local_268 = &local_248;
    local_270 = &local_1e8;
    local_188 = local_1c8;
    UVar4 = (*(*(IUnknownVtbl **)local_240)[5].AddRef)((IUnknown *)local_240);
    if ((UVar4 + 0x7789f796 & 0xfffffffd) == 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafffc);
    }
    Errors::CheckD3DHrOrThrow(UVar4);
    HVar5 = (*(*(IUnknownVtbl **)local_248)[0x13].QueryInterface)
                      ((IUnknown *)local_248,(IID *)0x16,(void **)&DAT_00000001);
    Errors::CheckD3DHrOrThrow(HVar5);
    WindowForCreateDevice::~WindowForCreateDevice((WindowForCreateDevice *)&local_238);
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_240);
  }
  else {
    pIVar6 = BasePrivate::New(0x148,true);
    local_240 = pIVar6;
    if (pIVar6 == (IDirect3D9 *)0x0) {
      pIVar6 = (IDirect3D9 *)0x0;
    }
    else {
      *(undefined4 *)(pIVar6 + 0x10) = 0;
      *(undefined ***)pIVar6 = &SoftwareD3DDevice9::_vftable__for__NoImpl_IDirect3DDevice9__;
      *(undefined ***)(pIVar6 + 8) =
           &SoftwareD3DDevice9::_vftable__for__Base__RefCountBaseMultiThreaded__;
      memset(pIVar6 + 0x18,0,0x130);
      *(undefined4 *)(pIVar6 + 0x18) = 4;
      *(undefined4 *)(pIVar6 + 0x70) = 0x7fffffff;
      *(undefined4 *)(pIVar6 + 0x74) = 0x7fffffff;
    }
    if (local_248 != pIVar6) {
      ATL::AtlComPtrAssign((IUnknown **)&local_248,(IUnknown *)pIVar6);
    }
  }
  if ((IDirect3D9 *)this->field_0x8 != local_248) {
    ATL::AtlComPtrAssign((IUnknown **)&this->field_0x8,(IUnknown *)local_248);
  }
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_248);
  if ((*(char *)&this->field_0x68 == '\0') &&
     ((bVar2 = IsFormatSupportedInHardware(this,0), !bVar2 ||
      ((bVar2 = IsFormatSupportedInHardware(this,1), !bVar2 &&
       (bVar2 = IsFormatSupportedInHardware(this,3), !bVar2)))))) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79ea0fff);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Device::IsFormatConversionSupportedByDevice
// Address: 18009c808   Size: 135 bytes
// Mangled: ?IsFormatConversionSupportedByDevice@Device@ImagingEngine@@QEBA_NW4PixelFormat@IImageBuffer@API@@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine::Device::IsFormatConversionSupportedByDevice(enum
   API::IImageBuffer::PixelFormat,enum API::IImageBuffer::PixelFormat)const __ptr64 */

bool __thiscall
ImagingEngine::Device::IsFormatConversionSupportedByDevice
          (Device *this,PixelFormat param_1,PixelFormat param_2)

{
  code *pcVar1;
  IDirect3D9 *pIVar2;
  _D3DFORMAT _Var3;
  _D3DFORMAT _Var4;
  byte extraout_var;
  IDirect3D9 *local_res8;
  
  local_res8 = (IDirect3D9 *)0x0;
  GetIDirect3D9(&local_res8);
  pIVar2 = local_res8;
  pcVar1 = *(code **)(*(longlong *)local_res8 + 0x68);
  _Var3 = PixelFormats::GetDXFormat(param_2);
  _Var4 = PixelFormats::GetDXFormat(param_1);
  (*pcVar1)(pIVar2,*(undefined4 *)((longlong)&this->field_0x68 + 4),1,_Var4,_Var3);
  ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
            ((CComPtrBase<IWICImagingFactory> *)&local_res8);
  return (bool)(extraout_var >> 7 ^ 1);
}

// ==========================================================================
// ImagingEngine::Device::IsFormatSupportedInHardware
// Address: 18009c898   Size: 207 bytes
// Mangled: ?IsFormatSupportedInHardware@Device@ImagingEngine@@QEBA_NW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine::Device::IsFormatSupportedInHardware(enum
   API::IImageBuffer::PixelFormat)const __ptr64 */

bool __thiscall ImagingEngine::Device::IsFormatSupportedInHardware(Device *this,PixelFormat param_1)

{
  code *pcVar1;
  IDirect3D9 *pIVar2;
  int iVar3;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined4 local_50;
  _D3DFORMAT local_48;
  IDirect3D9 *local_38;
  undefined8 local_30;
  undefined8 uStack_28;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_78;
  if (*(char *)&this->field_0x68 == '\0') {
    local_38 = (IDirect3D9 *)0x0;
    GetIDirect3D9(&local_38);
    local_30 = 0;
    uStack_28 = 0;
    (**(code **)(*(longlong *)this->field_0x8 + 0x40))((longlong *)this->field_0x8,0,&local_30);
    pIVar2 = local_38;
    pcVar1 = *(code **)(*(longlong *)local_38 + 0x50);
    local_48 = PixelFormats::GetDXFormat(param_1);
    local_50 = 3;
    local_58 = 1;
    iVar3 = (*pcVar1)(pIVar2,*(undefined4 *)((longlong)&this->field_0x68 + 4),1,uStack_28._4_4_);
    if (iVar3 == 0) {
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_38);
      return true;
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)&local_38);
  }
  return false;
}

// ==========================================================================
// ImagingEngine::Device::IsLost
// Address: 18009c970   Size: 49 bytes
// Mangled: ?IsLost@Device@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine::Device::IsLost(void)const __ptr64 */

bool __thiscall ImagingEngine::Device::IsLost(Device *this)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(longlong *)this->field_0x8 + 0x18))();
  bVar1 = iVar2 + 0x7789f798U < 2;
  if (!bVar1) {
    Errors::CheckD3DHrOrThrow(iVar2);
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine::Device::RenderEffect
// Address: 18009ca10   Size: 140 bytes
// Mangled: ?RenderEffect@Device@ImagingEngine@@AEAAXPEAVDXEffect@2@AEBVDXVertexBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::Device::RenderEffect(class ImagingEngine::DXEffect *
   __ptr64,class ImagingEngine::DXVertexBuffer const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Device::RenderEffect(Device *this,DXEffect *param_1,DXVertexBuffer *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int local_res10 [2];
  DXEffect *local_28;
  int local_20;
  
  iVar3 = 0;
  local_res10[0] = 0;
  local_28 = param_1;
  iVar2 = (**(code **)(**(longlong **)param_1->pad_0x0 + 0x1f8))
                    (*(longlong **)param_1->pad_0x0,local_res10,0);
  iVar1 = local_res10[0];
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_20 = local_res10[0];
  if (0 < local_res10[0]) {
    do {
      RenderEffect(this,param_1,iVar3,param_2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  DXEffectBegin::~DXEffectBegin((DXEffectBegin *)&local_28);
  return;
}

// ==========================================================================
// ImagingEngine::Device::RenderEffect
// Address: 18009caac   Size: 124 bytes
// Mangled: ?RenderEffect@Device@ImagingEngine@@AEAAXPEAVDXEffect@2@HAEBVDXVertexBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::Device::RenderEffect(class ImagingEngine::DXEffect *
   __ptr64,int,class ImagingEngine::DXVertexBuffer const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Device::RenderEffect
          (Device *this,DXEffect *param_1,int param_2,DXVertexBuffer *param_3)

{
  bool bVar1;
  int iVar2;
  DXEffect *local_18 [2];
  
  bVar1 = DXEffect::IsCompatible(param_1,this);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafffc);
  }
  local_18[0] = param_1;
  iVar2 = (**(code **)(**(longlong **)param_1->pad_0x0 + 0x200))
                    (*(longlong **)param_1->pad_0x0,param_2);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  DXVertexBuffer::Render(param_3);
  DXEffectBeginPass::~DXEffectBeginPass((DXEffectBeginPass *)local_18);
  return;
}

// ==========================================================================
// ImagingEngine::Device::Reset
// Address: 18009cb3c   Size: 83 bytes
// Mangled: ?Reset@Device@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine::Device::Reset(void) __ptr64 */

bool __thiscall ImagingEngine::Device::Reset(Device *this)

{
  bool bVar1;
  bool in_R8B;
  CCritSecLock local_28 [2];
  
  ATL::CCritSecLock::CCritSecLock(local_28,(_RTL_CRITICAL_SECTION *)&this->field_0x40,in_R8B);
  Init(this);
  (*this->vftable->Print)(this);
  *(int *)&this->field_0x10 = *(int *)&this->field_0x10 + 1;
  bVar1 = IsLost(this);
  ATL::CComCritSecLock<ATL::CComCriticalSection>::~CComCritSecLock<ATL::CComCriticalSection>
            ((CComCritSecLock<ATL::CComCriticalSection> *)local_28);
  return !bVar1;
}

// ==========================================================================
// ImagingEngine::Device::WaitForIdle
// Address: 18009cd60   Size: 174 bytes
// Mangled: ?WaitForIdle@Device@ImagingEngine@@QEBAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::Device::WaitForIdle(bool)const __ptr64 */

void __thiscall ImagingEngine::Device::WaitForIdle(Device *this,bool param_1)

{
  int iVar1;
  double dVar2;
  longlong *local_res18 [2];
  Stopwatch local_28;
  
  if (param_1) {
    local_res18[0] = (longlong *)0x0;
    iVar1 = (**(code **)(*(longlong *)this->field_0x8 + 0x3b0))
                      ((longlong *)this->field_0x8,8,local_res18);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*local_res18[0] + 0x30))(local_res18[0],1);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar1);
      }
      Base::Stopwatch::Stopwatch(&local_28);
      Base::Stopwatch::Start(&local_28);
      do {
        iVar1 = (**(code **)(*local_res18[0] + 0x38))(local_res18[0],0,0,1);
        if (iVar1 != 1) break;
        dVar2 = Base::Stopwatch::GetRunningSeconds(&local_28);
      } while (dVar2 <= 0.5);
    }
    ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
              ((CComPtrBase<IWICImagingFactory> *)local_res18);
  }
  return;
}

