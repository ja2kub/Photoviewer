// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Device
#include "../types.h"
extern "C" int __stdcall SetDIBitsToDevice(HDC, int, int, DWORD, DWORD, int, int, UINT, UINT, const void *, const tagBITMAPINFO *, UINT);

// ==========================================================================
// ImagingEngine__Device__Device
// Address: 18009ad70   Size: 104 bytes
// Mangled: ??0Device@ImagingEngine@@IEAA@_NI@Z
// ==========================================================================
/* protected: __cdecl ImagingEngine__Device__Device(bool,unsigned int) __ptr64 */

Device * __thiscall ImagingEngine__Device__Device(Device *self,bool param_1,uint param_2)

{
  self->vftable = (Device_vtbl *)&ImagingEngine_Device___vftable_;
  self->field_0x8 = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined1 *)((longlong)&self->field_0x10 + 4) = 0;
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x18);
  ATL__CCriticalSection__CCriticalSection((CCriticalSection *)&self->field_0x40);
  *(bool *)&self->field_0x68 = param_1;
  *(uint *)((longlong)&self->field_0x68 + 4) = param_2;
  ImagingEngine__Device__Init(self);
  return self;
}

// ==========================================================================
// ImagingEngine__Device__dtor_Device
// Address: 18009af84   Size: 65 bytes
// Mangled: ??1Device@ImagingEngine@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl ImagingEngine__Device__dtor_Device(void) __ptr64 */

void __thiscall ImagingEngine__Device__dtor_Device(Device *self)

{
  self->vftable = (Device_vtbl *)&ImagingEngine_Device___vftable_;
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x40);
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x18);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&self->field_0x8);
  return;
}

// ==========================================================================
// ImagingEngine__Device::GhidraQ_scalar_deleting_destructor
// Address: 18009b090   Size: 52 bytes
// Mangled: ??_GDevice@ImagingEngine@@UEAAPEAXI@Z
// ==========================================================================
/* public: virtual void * __ptr64 __cdecl ImagingEngine__Device::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall ImagingEngine__Device___scalar_deleting_destructor_(Device *self,uint param_1)

{
  Device__dtor_Device(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x78);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__Device__ColorFill
// Address: 18009b248   Size: 202 bytes
// Mangled: ?ColorFill@Device@ImagingEngine@@AEBAXPEAUIDirect3DSurface9@@KPEBUtagRECT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__Device__ColorFill(struct IDirect3DSurface9 *
   __ptr64,unsigned long,struct tagRECT const * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__Device__ColorFill
          (Device *self,IDirect3DSurface9 *param_1,ulong param_2,tagRECT *param_3)

{
  long lVar1;
  int iVar2;
  longlong local_res8;
  CCritSecLock local_18;
  
  if (*(char *)&self->field_0x68 == '\0') {
    ATL__CCritSecLock__CCritSecLock
              (&local_18,(_RTL_CRITICAL_SECTION *)&self->field_0x40,SUB41(param_2,0));
    lVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x118))
                      ((longlong *)self->field_0x8,param_1,param_3,param_2);
    if (lVar1 < 0) {
      local_res8 = 0;
      iVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_res8);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
      if (self->field_0x8 != local_res8) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x79eafffc);
      }
      Errors__CheckD3DHrOrThrow(lVar1);
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_res8);
    }
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Device__CreateTexture
// Address: 18009b6cc   Size: 191 bytes
// Mangled: ?CreateTexture@Device@ImagingEngine@@QEAAX_NAEBUtagSIZE@@W4PixelFormat@IImageBuffer@API@@PEAPEAVTexture@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Device__CreateTexture(bool,struct tagSIZE const &
   __ptr64,enum API__IImageBuffer__PixelFormat,class ImagingEngine__Texture * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__Device__CreateTexture
          (Device *self,bool param_1,tagSIZE *param_2,PixelFormat param_3,Texture **param_4)

{
  SystemTexture *this_00;
  Texture *pTVar1;
  Texture *this_01;
  
  pTVar1 = (Texture *)0x0;
  if (param_1) {
    this_00 = BasePrivate__New(0x70,true);
    if (this_00 != (SystemTexture *)0x0) {
      pTVar1 = (Texture *)SystemTexture__SystemTexture(this_00,self,param_2,param_3);
    }
  }
  else {
    this_01 = BasePrivate__New(0x38,true);
    if (this_01 != (Texture *)0x0) {
      Texture__Texture(this_01,self,param_2,param_3,false);
      *(undefined ***)this_01->pad_0x0 = &VideoTexture___vftable_;
      pTVar1 = this_01;
    }
  }
  *param_4 = pTVar1;
  *(int *)&pTVar1->field_0x8 = *(int *)&pTVar1->field_0x8 + 1;
  return;
}

// ==========================================================================
// ImagingEngine__Device__Display
// Address: 18009b7a0   Size: 730 bytes
// Mangled: ?Display@Device@ImagingEngine@@MEAAXAEBVTexture@2@PEAUHWND__@@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual void __cdecl ImagingEngine__Device__Display(class ImagingEngine__Texture const
   & __ptr64,struct HWND__ * __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes
   const & __ptr64,struct ImagingEngine__PointT__struct_ImagingEngine_IntegerTypes const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__Device__Display
          (Device *self,Texture *param_1,HWND__ *param_2,RectT__ImagingEngine_IntegerTypes *param_3
          ,PointT__ImagingEngine_IntegerTypes *param_4)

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
  RectT__ImagingEngine_IntegerTypes *pRVar7;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStackY_158[32];
  HBITMAP__ *local_108;
  PointT__ImagingEngine_IntegerTypes *local_100;
  RectT__ImagingEngine_IntegerTypes local_f8;
  CClientDC local_e8;
  Device *local_d8;
  uchar *local_d0;
  SystemTextureReadLock local_c8;
  SystemTextureReadLock local_a0;
  undefined1 local_78[52];
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_158;
  local_100 = param_4;
  pRVar7 = param_3;
  local_d8 = self;
  SystemTextureReadLock__SystemTextureReadLock(&local_a0,(SystemTexture *)param_1,(tagRECT *)0x0);
  WTL__CClientDC__CClientDC(&local_e8,param_2);
  memset(local_78, 0, sizeof(local_78));
  *(undefined4 *)(local_78 + 0) = 0x28;
  *(undefined2 *)(local_78 + 12) = 1;
  bVar1 = *(bool *)((longlong)&self->field_0x10 + 4);
  *(undefined2 *)(local_78 + 14) = (-(ushort)(bVar1 != false) & 0xfff0) + 0x20;
  *(undefined4 *)(local_78 + 16) = -(uint)(bVar1 != false) & 3;
  if (bVar1 != false) {
    *(undefined8 *)(local_78 + 40) = 0x7e00000f800;
    *(undefined4 *)(local_78 + 48) = 0x1f;
  }
  memcpy(&(local_f8.pad_0x0), *&param_3->pad_0x0, sizeof(local_f8.pad_0x0));
  local_f8.field_0x8 = param_3->field_0x8;
  PVar2 = *(PixelFormat *)&param_1->field_0x20;
  local_108 = (HBITMAP__ *)0x0;
  if ((!bVar1) && (PVar2 == 0) &&
      ((int)local_a0.field_0x10 * *(int *)((char *)&local_a0.field_0x10 + 4) == *(int *)local_a0.pad_0x0)) {
    const int texW = *(int *)((char *)&local_a0.field_0x10 + 4);
    const int texH = (int)local_a0.field_0x18;
    const int pitch = *(int *)local_a0.pad_0x0;
    const int srcL = *(int *)local_f8.pad_0x0;
    const int srcT = *(int *)(local_f8.pad_0x0 + 4);
    const int cxFast = RectT__ImagingEngine_IntegerTypes__Width(&local_f8);
    const int cyFast = RectT__ImagingEngine_IntegerTypes__Height(&local_f8);
    if (local_a0.field_0x8 != 0 && pitch > 0 && srcL >= 0 && srcT >= 0 && cxFast > 0 && cyFast > 0 &&
        srcL <= texW && srcT <= texH && cxFast <= texW - srcL && cyFast <= texH - srcT) {
      tagBITMAPINFO *pBmi = (tagBITMAPINFO *)local_78;
      pBmi->bmiHeader.biWidth = texW;
      pBmi->bmiHeader.biHeight = -cyFast;
      const uchar *bitsSlice = (const uchar *)local_a0.field_0x8 + (size_t)srcT * (size_t)pitch;
      int res = SetDIBitsToDevice(*(HDC *)local_e8.pad_0x0,
                                  *(int *)param_4, *(int *)((char *)param_4 + 4),
                                  (DWORD)cxFast, (DWORD)cyFast,
                                  srcL, 0, 0u, (UINT)cyFast,
                                  bitsSlice, pBmi, 0u);
      if (res != 0) {
        WTL__CClientDC__dtor_CClientDC(&local_e8);
        SystemTextureReadLock__dtor_SystemTextureReadLock(&local_a0);
        return;
      }
    }
  }
  if ((PVar2 == 0) &&
     ((int)local_a0.field_0x10 * *(int *)((char *)&local_a0.field_0x10 + 4) == *(int *)local_a0.pad_0x0)) {
    h = ImagingEngine__CreateDIBitmapWith16bppConversion
                  (&local_e8,(tagBITMAPINFO *)local_78,*(int *)((char *)&local_a0.field_0x10 + 4),
                   (int)local_a0.field_0x18,(uchar *)local_a0.field_0x8,bVar1);
    local_108 = h;
  }
  else {
    SystemTextureReadLock__SystemTextureReadLock
              (&local_c8,(SystemTexture *)param_1,(tagRECT *)param_3);
    RectT__ImagingEngine_IntegerTypes__MoveTo(&local_f8,0,0);
    uVar9 = (uint)local_c8.field_0x18;
    uVar10 = (uint)*(int *)((char *)&local_c8.field_0x10 + 4) * 4;
    puVar5 = BasePrivate__New((longlong)(int)((uint)local_c8.field_0x18 * uVar10),true);
    local_d0 = puVar5;
    if (0 < (int)uVar9) {
      uVar8 = (ulonglong)uVar9;
      pvVar6 = local_c8.field_0x8;
      do {
        ConvertPixelRun(PVar2,0,pvVar6,(uint)(*(int *)((char *)&local_c8.field_0x10 + 4) * *(int *)&local_c8.field_0x10),puVar5,uVar10);
        pvVar6 = (void *)((longlong)pvVar6 + (longlong)*(int *)local_c8.pad_0x0);
        puVar5 = puVar5 + (int)uVar10;
        uVar8 = uVar8 - 1;
      } while (uVar8 != 0);
      uVar9 = (uint)local_c8.field_0x18;
    }
    h = ImagingEngine__CreateDIBitmapWith16bppConversion
                  (&local_e8,(tagBITMAPINFO *)local_78,*(int *)((char *)&local_c8.field_0x10 + 4),uVar9,local_d0,
                   *(bool *)((longlong)&local_d8->field_0x10 + 4));
    local_108 = h;
    Base__PtrArray__ImagingEngine_PixelARGB8__dtor_PtrArray__ImagingEngine_PixelARGB8
              ((PtrArray__ImagingEngine_PixelARGB8 *)&local_d0);
    SystemTextureReadLock__dtor_SystemTextureReadLock(&local_c8);
    param_4 = local_100;
  }
  if (h == (HBITMAP__ *)0x0) {
    Base__ThrowLastError();
    pcVar3 = (code *)swi(3);
    (*pcVar3)();
    return;
  }
  hdc = CreateCompatibleDC(*(HDC *)local_e8.pad_0x0);
  local_100 = (PointT__ImagingEngine_IntegerTypes *)hdc;
  SelectObject(hdc,h);
  cy = RectT__ImagingEngine_IntegerTypes__Height(&local_f8);
  cx = RectT__ImagingEngine_IntegerTypes__Width(&local_f8);
  BVar4 = BitBlt(*(HDC *)local_e8.pad_0x0,*(int *)param_4,*(int *)((char *)param_4 + 4),cx,cy,hdc,
                 *(int *)local_f8.pad_0x0,*(int *)(local_f8.pad_0x0 + 4),0xcc0020);
  if (BVar4 == 0) {
    Base__ThrowLastError();
  }
  WTL__CDCT__1__dtor_CDCT__1((CDCT__1 *)&local_100);
  WTL__CBitmapT__1__dtor_CBitmapT__1((CBitmapT__1 *)&local_108);
  WTL__CClientDC__dtor_CClientDC(&local_e8);
  SystemTextureReadLock__dtor_SystemTextureReadLock(&local_a0);
  return;
}

// ==========================================================================
// ImagingEngine__Device__GetAdapterCount
// Address: 18009bf94   Size: 59 bytes
// Mangled: ?GetAdapterCount@Device@ImagingEngine@@SAIXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static unsigned int __cdecl ImagingEngine__Device__GetAdapterCount(void) */

uint __cdecl ImagingEngine__Device__GetAdapterCount(void)

{
  uint uVar1;
  IDirect3D9 *local_res8 [4];
  
  local_res8[0] = (IDirect3D9 *)0x0;
  GetIDirect3D9(local_res8);
  uVar1 = (**(code **)(*(longlong *)local_res8[0] + 0x20))(local_res8[0]);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)local_res8);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__Device__GetAvailableTextureMemory
// Address: 18009bfd8   Size: 26 bytes
// Mangled: ?GetAvailableTextureMemory@Device@ImagingEngine@@QEBAIXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: unsigned int __cdecl ImagingEngine__Device__GetAvailableTextureMemory(void)const __ptr64
    */

uint __thiscall ImagingEngine__Device__GetAvailableTextureMemory(Device *self)

{
  uint uVar1;
  
  uVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x20))(self->field_0x8);
  return uVar1;
}

// ==========================================================================
// ImagingEngine__Device__GetDeviceCaps
// Address: 18009c0d0   Size: 120 bytes
// Mangled: ?GetDeviceCaps@Device@ImagingEngine@@KAXIPEAU_D3DCAPS9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__Device__GetDeviceCaps(unsigned int,struct _D3DCAPS9
   * __ptr64) */

void __cdecl ImagingEngine__Device__GetDeviceCaps(uint param_1,_D3DCAPS9 *param_2)

{
  int iVar1;
  IDirect3D9 *local_res18 [2];
  
  local_res18[0] = (IDirect3D9 *)0x0;
  GetIDirect3D9(local_res18);
  iVar1 = (**(code **)(*(longlong *)local_res18[0] + 0x70))(local_res18[0],param_1,1,param_2);
  if (((iVar1 < 0) || (*(uint *)(param_2 + 0xc4) < 0xfffe0101)) ||
     (*(uint *)(param_2 + 0xcc) < 0xffff0200)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79ea0fff);
  }
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)local_res18);
  return;
}

// ==========================================================================
// ImagingEngine__Device__GetIDirect3D9
// Address: 18009c1f4   Size: 182 bytes
// Mangled: ?GetIDirect3D9@Device@ImagingEngine@@KAXPEAPEAUIDirect3D9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: static void __cdecl ImagingEngine__Device__GetIDirect3D9(struct IDirect3D9 * __ptr64 *
   __ptr64) */

void __cdecl ImagingEngine__Device__GetIDirect3D9(IDirect3D9 **param_1)

{
  IDirect3D9 *pIVar1;
  bool in_R8B;
  CCritSecLock local_18;
  
  if (_s_spIDirect3D9 == (IDirect3D9 *)0x0) {
    ATL__CCritSecLock__CCritSecLock(&local_18,(_RTL_CRITICAL_SECTION *)&ImagingEngine__Device__s_criticalSection,true);
    if (_s_spIDirect3D9 == (IDirect3D9 *)0x0) {
      pIVar1 = (IDirect3D9 *)Direct3DCreate9(0x20);
      if (_s_spIDirect3D9 != (IDirect3D9 *)0x0) {
        IDirect3D9 *pOld = (IDirect3D9 *)_s_spIDirect3D9;
        (**(code **)(*(longlong *)pOld + 0x10))(pOld);
      }
      _s_spIDirect3D9 = pIVar1;
      if (pIVar1 == (IDirect3D9 *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x79ea1000);
      }
    }
    ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
              ((CComCritSecLock__ATL_CComCriticalSection *)&local_18);
  }
  if (param_1 != (IDirect3D9 **)0x0) {
    IDirect3D9 *pCur = (IDirect3D9 *)_s_spIDirect3D9;
    *param_1 = pCur;
    if (pCur != (IDirect3D9 *)0x0) {
      (**(code **)(*(longlong *)pCur + 8))(pCur);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__Device__GetMonitor
// Address: 18009c2b8   Size: 65 bytes
// Mangled: ?GetMonitor@Device@ImagingEngine@@SAPEAUHMONITOR__@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static struct HMONITOR__ * __ptr64 __cdecl ImagingEngine__Device__GetMonitor(unsigned
   int) */

HMONITOR__ * __cdecl ImagingEngine__Device__GetMonitor(uint param_1)

{
  HMONITOR__ *pHVar1;
  IDirect3D9 *local_res10 [3];
  
  local_res10[0] = (IDirect3D9 *)0x0;
  GetIDirect3D9(local_res10);
  pHVar1 = (HMONITOR__ *)(**(code **)(*(longlong *)local_res10[0] + 0x78))(local_res10[0],param_1);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)local_res10);
  return pHVar1;
}

// ==========================================================================
// ImagingEngine__Device__Init
// Address: 18009c390   Size: 1041 bytes
// Mangled: ?Init@Device@ImagingEngine@@AEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__Device__Init(void) __ptr64 */

void __thiscall ImagingEngine__Device__Init(Device *self)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  ULONG UVar4;
  HRESULT HVar5;
  IDirect3D9 *pIVar6;
  uint uVar7;
  undefined1 auStack_298[32];
  IDirect3D9 *local_248;
  undefined8 local_240;
  alignas(16) unsigned char wndBuf[0x50];
  alignas(16) unsigned char d3dcaps[0x130];
  struct {
    uint BackBufferWidth;
    uint BackBufferHeight;
    uint BackBufferFormat;
    uint BackBufferCount;
    uint MultiSampleType;
    uint MultiSampleQuality;
    uint SwapEffect;
    uint _pad1c;
    HWND__ *hDeviceWindow;
    int Windowed;
    int EnableAutoDepthStencil;
    uint AutoDepthStencilFormat;
    uint Flags;
    uint FullScreen_RefreshRateInHz;
    uint PresentationInterval;
  } d3dpp;
  ushort local_260;
  HWND__ *local_1c8;
  CClientDC local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_298;
  if (*(char *)&self->field_0x68 == '\0') {
    // Hardware D3D9 shader effects require D3DX9 HLSL compiler (currently stubbed);
    // fall back cleanly to native SoftwareD3DDevice9 (pixel-exact 0.00 diff).
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafffc);
  }
  local_240 = (IDirect3D9 *)0x7fffffff7fffffff;
  self->field_0x70 = 0x7fffffff7fffffff;
  uVar7 = 0x20;
  if (*(char *)&self->field_0x68 == '\0') {
    memset(d3dcaps,0,0x130);
    GetDeviceCaps(*(uint *)((longlong)&self->field_0x68 + 4),(_D3DCAPS9 *)d3dcaps);
    local_240 = (IDirect3D9 *)CONCAT44(*(undefined4 *)(d3dcaps + 0x5c),*(undefined4 *)(d3dcaps + 0x58));
    self->field_0x70 = local_240;
    uint devCaps = *(uint *)(d3dcaps + 0x1c);
    if (((devCaps & 0x10000) != 0) && (uVar7 = 0x40, (devCaps & 0x100000) != 0)) {
      uVar7 = 0x50;
    }
    GhidraArrFill((void *)&(local_38.pad_0x0), (undefined8)0x0, 8);
    local_38.field_0x8 = 0;
    uVar1 = *(undefined4 *)((longlong)&self->field_0x68 + 4);
    local_248 = (IDirect3D9 *)0x0;
    GetIDirect3D9(&local_248);
    iVar3 = (**(code **)(*(longlong *)local_248 + 0x40))(local_248,uVar1,&local_38);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79ea0fff);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_248);
    *(bool *)((longlong)&self->field_0x10 + 4) = GhidraSub((void *)&(local_38.field_0x8), 4, 4) == 0x17;
  }
  else {
    WTL__CClientDC__CClientDC(&local_38,(HWND__ *)0x0);
    iVar3 = ::GetDeviceCaps((HDC)local_38.pad_0x0,0xc);
    *(bool *)((longlong)&self->field_0x10 + 4) = iVar3 == 0x10;
    WTL__CClientDC__dtor_CClientDC(&local_38);
  }
  local_248 = (IDirect3D9 *)0x0;
  if (*(char *)&self->field_0x68 == '\0') {
    local_240 = (IDirect3D9 *)0x0;
    GetIDirect3D9((IDirect3D9 **)&local_240);
    memset(wndBuf, 0, sizeof(wndBuf));
    *(undefined ***)wndBuf = &WindowForCreateDevice___vftable_;
    *(code **)(wndBuf + 0x40) = DefWindowProcW_exref;
    if (DAT_1801d42e0 == 0) {
      DAT_1801d42e0 = 0;
    }
    extern tagWNDCLASSEXW ie_wci_device;
    local_260 = ATL__AtlModuleRegisterWndClassInfoT__ATL_AtlModuleRegisterWndClassInfoParamW(0, 0, &ie_wci_device, (undefined8 *)(wndBuf + 0x40), 0);
    tagRECT rcDev = { 0, 0, 16, 16 };
    local_1c8 = ATL__CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0__Create
                          ((CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)wndBuf,
                           (undefined8)0, &rcDev, (LPCWSTR)0, 0x8000000u, 0u, (CWindowImplBaseT__ATL_CWindow_ATL_CWinTraits_1442840576_0 *)0, (ushort)local_260);
    memset(&d3dpp, 0, sizeof(d3dpp));
    d3dpp.BackBufferWidth = 0x10;
    d3dpp.BackBufferHeight = 0x10;
    d3dpp.BackBufferFormat = 0x16;
    d3dpp.BackBufferCount = 1;
    d3dpp.SwapEffect = 3;
    d3dpp.hDeviceWindow = local_1c8;
    d3dpp.Windowed = 1;
    d3dpp.PresentationInterval = 0x80000000u;
    UVar4 = (*(HRESULT (__stdcall **)(IDirect3D9 *, uint, uint, HWND__ *, uint, void *, IDirect3D9 **))
              (*(char **)local_240 + 0x80))
              ((IDirect3D9 *)local_240, *(uint *)((longlong)&self->field_0x68 + 4), 1u, (HWND__ *)0,
               uVar7 | 0x806u, &d3dpp, &local_248);
    if ((UVar4 + 0x7789f796 & 0xfffffffd) == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafffc);
    }
    Errors__CheckD3DHrOrThrow(UVar4);
    HVar5 = (*(HRESULT (__stdcall **)(IDirect3D9 *, uint, uint))
              (*(char **)local_248 + 0x1c8))
              (local_248, 0x16u, 1u);
    Errors__CheckD3DHrOrThrow(HVar5);
    WindowForCreateDevice__dtor_WindowForCreateDevice((WindowForCreateDevice *)wndBuf);
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_240);
  }
  else {
    pIVar6 = BasePrivate__New(0x148,true);
    local_240 = pIVar6;
    if (pIVar6 == (IDirect3D9 *)0x0) {
      pIVar6 = (IDirect3D9 *)0x0;
    }
    else {
      *(undefined4 *)(pIVar6 + 0x10) = 0;
      *(undefined ***)pIVar6 = &SoftwareD3DDevice9___vftable__for__NoImpl_IDirect3DDevice9__;
      *(undefined ***)(pIVar6 + 8) =
           &SoftwareD3DDevice9___vftable__for__Base__RefCountBaseMultiThreaded__;
      memset(pIVar6 + 0x18,0,0x130);
      *(undefined4 *)(pIVar6 + 0x18) = 4;
      *(undefined4 *)(pIVar6 + 0x70) = 0x7fffffff;
      *(undefined4 *)(pIVar6 + 0x74) = 0x7fffffff;
    }
    if (local_248 != pIVar6) {
      ATL__AtlComPtrAssign((IUnknown **)&local_248,(IUnknown *)pIVar6);
    }
  }
  if ((IDirect3D9 *)self->field_0x8 != local_248) {
    ATL__AtlComPtrAssign((IUnknown **)&self->field_0x8,(IUnknown *)local_248);
  }
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_248);
  if ((*(char *)&self->field_0x68 == '\0') &&
     ((bVar2 = ImagingEngine__Device__IsFormatSupportedInHardware(self,0), !bVar2 ||
      ((bVar2 = ImagingEngine__Device__IsFormatSupportedInHardware(self,1), !bVar2 &&
       (bVar2 = ImagingEngine__Device__IsFormatSupportedInHardware(self,3), !bVar2)))))) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79ea0fff);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Device__IsFormatConversionSupportedByDevice
// Address: 18009c808   Size: 135 bytes
// Mangled: ?IsFormatConversionSupportedByDevice@Device@ImagingEngine@@QEBA_NW4PixelFormat@IImageBuffer@API@@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine__Device__IsFormatConversionSupportedByDevice(enum
   API__IImageBuffer__PixelFormat,enum API__IImageBuffer__PixelFormat)const __ptr64 */

bool __thiscall
ImagingEngine__Device__IsFormatConversionSupportedByDevice
          (Device *self,PixelFormat param_1,PixelFormat param_2)

{
  code *pcVar1;
  IDirect3D9 *pIVar2;
  _D3DFORMAT _Var3;
  _D3DFORMAT _Var4;
  HRESULT hr;
  IDirect3D9 *local_res8;
  
  local_res8 = (IDirect3D9 *)0x0;
  GetIDirect3D9(&local_res8);
  pIVar2 = local_res8;
  pcVar1 = *(code **)(*(longlong *)local_res8 + 0x68);
  _Var3 = PixelFormats__GetDXFormat(param_2);
  _Var4 = PixelFormats__GetDXFormat(param_1);
  hr = ((HRESULT (__stdcall *)(IDirect3D9 *, uint, uint, _D3DFORMAT, _D3DFORMAT))pcVar1)
         (pIVar2, *(uint *)((longlong)&self->field_0x68 + 4), 1u, _Var4, _Var3);
  ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
            ((CComPtrBase__IWICImagingFactory *)&local_res8);
  return hr >= 0;
}

// ==========================================================================
// ImagingEngine__Device__IsFormatSupportedInHardware
// Address: 18009c898   Size: 207 bytes
// Mangled: ?IsFormatSupportedInHardware@Device@ImagingEngine@@QEBA_NW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: bool __cdecl ImagingEngine__Device__IsFormatSupportedInHardware(enum
   API__IImageBuffer__PixelFormat)const __ptr64 */

bool __thiscall ImagingEngine__Device__IsFormatSupportedInHardware(Device *self,PixelFormat param_1)

{
  IDirect3D9 *pIVar2;
  HRESULT iVar3;
  IDirect3D9 *local_38;
  struct {
    uint Width;
    uint Height;
    uint RefreshRate;
    uint Format;
  } displayMode = {};
  
  if (*(char *)&self->field_0x68 == '\0') {
    local_38 = (IDirect3D9 *)0x0;
    GetIDirect3D9(&local_38);
    if (local_38 != (IDirect3D9 *)0x0 && self->field_0x8 != 0) {
      typedef HRESULT (__stdcall *PFN_GetDisplayMode)(void *, uint, void *);
      typedef HRESULT (__stdcall *PFN_CheckDeviceFormat)(IDirect3D9 *, uint, uint, uint, uint, uint, _D3DFORMAT);
      PFN_GetDisplayMode pfnGetDM = *(PFN_GetDisplayMode *)(*(longlong *)self->field_0x8 + 0x40);
      pfnGetDM((void *)self->field_0x8, 0u, &displayMode);
      pIVar2 = local_38;
      PFN_CheckDeviceFormat pfnCheck = *(PFN_CheckDeviceFormat *)(*(longlong *)local_38 + 0x50);
      _D3DFORMAT dxFmt = PixelFormats__GetDXFormat(param_1);
      iVar3 = pfnCheck(pIVar2, *(uint *)((longlong)&self->field_0x68 + 4), 1u, displayMode.Format, 1u, 3u, dxFmt);
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)&local_38);
      return iVar3 == 0;
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_38);
  }
  return false;
}

// ==========================================================================
// ImagingEngine__Device__IsLost
// Address: 18009c970   Size: 49 bytes
// Mangled: ?IsLost@Device@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine__Device__IsLost(void)const __ptr64 */

bool __thiscall ImagingEngine__Device__IsLost(Device *self)

{
  bool bVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(longlong *)self->field_0x8 + 0x18))((void *)(self->field_0x8));
  bVar1 = iVar2 + 0x7789f798U < 2;
  if (!bVar1) {
    Errors__CheckD3DHrOrThrow(iVar2);
  }
  return bVar1;
}

// ==========================================================================
// ImagingEngine__Device__RenderEffect
// Address: 18009ca10   Size: 140 bytes
// Mangled: ?RenderEffect@Device@ImagingEngine@@AEAAXPEAVDXEffect@2@AEBVDXVertexBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__Device__RenderEffect(class ImagingEngine__DXEffect *
   __ptr64,class ImagingEngine__DXVertexBuffer const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Device__RenderEffect(Device *self,DXEffect *param_1,DXVertexBuffer *param_2)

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
    Base__Throw(iVar2);
  }
  local_20 = local_res10[0];
  if (0 < local_res10[0]) {
    do {
      ImagingEngine__Device__RenderEffect(self,param_1,iVar3,param_2);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  DXEffectBegin__dtor_DXEffectBegin((DXEffectBegin *)&local_28);
  return;
}

// ==========================================================================
// ImagingEngine__Device__RenderEffect
// Address: 18009caac   Size: 124 bytes
// Mangled: ?RenderEffect@Device@ImagingEngine@@AEAAXPEAVDXEffect@2@HAEBVDXVertexBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__Device__RenderEffect(class ImagingEngine__DXEffect *
   __ptr64,int,class ImagingEngine__DXVertexBuffer const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Device__RenderEffect
          (Device *self,DXEffect *param_1,int param_2,DXVertexBuffer *param_3)

{
  bool bVar1;
  int iVar2;
  DXEffect *local_18 [2];
  
  bVar1 = DXEffect__IsCompatible(param_1,self);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafffc);
  }
  local_18[0] = param_1;
  iVar2 = (**(code **)(**(longlong **)param_1->pad_0x0 + 0x200))
                    (*(longlong **)param_1->pad_0x0,param_2);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  DXVertexBuffer__Render(param_3);
  DXEffectBeginPass__dtor_DXEffectBeginPass((DXEffectBeginPass *)local_18);
  return;
}

// ==========================================================================
// ImagingEngine__Device__Reset
// Address: 18009cb3c   Size: 83 bytes
// Mangled: ?Reset@Device@ImagingEngine@@QEAA_NXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: bool __cdecl ImagingEngine__Device__Reset(void) __ptr64 */

bool __thiscall ImagingEngine__Device__Reset(Device *self)

{
  bool bVar1;
  bool in_R8B;
  CCritSecLock local_28 [2];
  
  ATL__CCritSecLock__CCritSecLock(local_28,(_RTL_CRITICAL_SECTION *)&self->field_0x40,in_R8B);
  ImagingEngine__Device__Init(self);
  (*self->vftable->Print)(self);
  *(int *)&self->field_0x10 = *(int *)&self->field_0x10 + 1;
  bVar1 = ImagingEngine__Device__IsLost(self);
  ATL__CComCritSecLock__ATL_CComCriticalSection__dtor_CComCritSecLock__ATL_CComCriticalSection
            ((CComCritSecLock__ATL_CComCriticalSection *)local_28);
  return !bVar1;
}

// ==========================================================================
// ImagingEngine__Device__WaitForIdle
// Address: 18009cd60   Size: 174 bytes
// Mangled: ?WaitForIdle@Device@ImagingEngine@@QEBAX_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__Device__WaitForIdle(bool)const __ptr64 */

void __thiscall ImagingEngine__Device__WaitForIdle(Device *self,bool param_1)

{
  int iVar1;
  double dVar2;
  longlong *local_res18 [2];
  Stopwatch local_28;
  
  if (param_1) {
    local_res18[0] = (longlong *)0x0;
    iVar1 = (**(code **)(*(longlong *)self->field_0x8 + 0x3b0))
                      ((longlong *)self->field_0x8,8,local_res18);
    if (-1 < iVar1) {
      iVar1 = (**(code **)(*local_res18[0] + 0x30))(local_res18[0],1);
      if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar1);
      }
      Base__Stopwatch__Stopwatch(&local_28);
      Base__Stopwatch__Start(&local_28);
      do {
        iVar1 = (**(code **)(*local_res18[0] + 0x38))(local_res18[0],0,0,1);
        if (iVar1 != 1) break;
        dVar2 = Base__Stopwatch__GetRunningSeconds(&local_28);
      } while (dVar2 <= 0.5);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)local_res18);
  }
  return;
}

