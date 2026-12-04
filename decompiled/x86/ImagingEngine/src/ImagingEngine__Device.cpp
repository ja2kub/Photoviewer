// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Device
#include "../types.h"

// ==========================================================================
// ImagingEngine::Device::EndDisplay
// Address: 100590f0   Size: 3 bytes
// Mangled: ?EndDisplay@Device@ImagingEngine@@MAEXPAUHWND__@@@Z
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::Device::EndDisplay(struct HWND__ *) */

void ImagingEngine::Device::EndDisplay(HWND__ *param_1)

{
  return;
}

// ==========================================================================
// ImagingEngine::Device::GetIDirect3D9
// Address: 100e7a30   Size: 227 bytes
// Mangled: ?GetIDirect3D9@Device@ImagingEngine@@KGXPAPAUIDirect3D9@@@Z
// ==========================================================================
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: static void __stdcall ImagingEngine::Device::GetIDirect3D9(struct IDirect3D9 * *) */

void ImagingEngine::Device::GetIDirect3D9(IDirect3D9 **param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *in_ECX;
  int *piVar4;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  piVar3 = _s_spIDirect3D9;
  local_8 = (int *)0xffffffff;
  puStack_c = &DAT_101c3a8d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  if (_s_spIDirect3D9 == (int *)0x0) {
    local_18 = (LPCRITICAL_SECTION)&s_criticalSection;
    local_14 = '\0';
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
    local_8 = piVar3;
    if (_s_spIDirect3D9 == (int *)0x0) {
      piVar3 = (int *)Direct3DCreate9(0x20);
      local_8._0_1_ = 1;
      if (_s_spIDirect3D9 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*_s_spIDirect3D9 + 8);
        piVar4 = _s_spIDirect3D9;
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar4,uVar2);
      }
      local_8 = (int *)((uint)local_8._1_3_ << 8);
      _s_spIDirect3D9 = piVar3;
      if (piVar3 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79ea1000);
      }
    }
    if (local_14 != '\0') {
      LeaveCriticalSection(local_18);
    }
  }
  local_8 = (int *)0x2;
  if (in_ECX != (undefined4 *)0x0) {
    *in_ECX = _s_spIDirect3D9;
    if (_s_spIDirect3D9 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*_s_spIDirect3D9 + 4);
      piVar3 = _s_spIDirect3D9;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar3);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Device::Init
// Address: 100e7c40   Size: 1384 bytes
// Mangled: ?Init@Device@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine::Device::Init(void) */

void __thiscall ImagingEngine::Device::Init(Device *this)

{
  char cVar1;
  CNodeVariable *pCVar2;
  bool bVar3;
  ushort uVar4;
  IDirect3D9 **ppIVar5;
  int iVar6;
  HDC hdc;
  uint uVar7;
  undefined4 extraout_ECX;
  _D3DCAPS9 *unaff_EDI;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  Device *pDVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  int *piVar15;
  Device **ppDVar16;
  undefined4 local_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  HWND pHStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined **local_1a0;
  HWND local_19c;
  undefined ***local_198;
  DWORD local_194;
  undefined ****local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  code *local_180;
  uint local_17c;
  Device *local_178;
  int *local_174;
  Device *local_170;
  Device *local_16c [8];
  uint local_14c;
  undefined4 local_110;
  undefined4 local_10c;
  undefined1 local_34 [12];
  int local_28;
  IDirect3D9 **local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = local_34 + 0x30;
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c3ae1;
  local_1c = ExceptionList;
  ppIVar5 = (IDirect3D9 **)(___security_cookie ^ (uint)(local_34 + 0x24));
  ExceptionList = &local_1c;
  local_170 = this;
  local_24 = ppIVar5;
  puVar14 = local_34 + 0x30;
  if (*(char *)&this->field_0x40 == '\0') {
    iVar6 = GetSystemMetrics(0x1000);
    puVar14 = puStack_20;
    if (iVar6 != 0) goto LAB_100e7ca0;
  }
  puStack_20 = puVar14;
  cVar1 = *(char *)&this->field_0x40;
  *(undefined4 *)&this->field_0x48 = 0x7fffffff;
  *(undefined4 *)((int)&this->field_0x48 + 4) = 0x7fffffff;
  local_17c = 0x20;
  if (cVar1 == '\0') {
    GetDeviceCaps((uint)ppIVar5,unaff_EDI);
    *(undefined4 *)((int)&this->field_0x48 + 4) = local_10c;
    *(undefined4 *)&this->field_0x48 = local_110;
    if (((local_14c & 0x10000) != 0) && (local_17c = 0x40, (local_14c & 0x100000) != 0)) {
      local_17c = 0x50;
    }
    local_178 = *(Device **)((int)&this->field_0x40 + 4);
    local_174 = (int *)0x0;
    local_14 = 0;
    GetIDirect3D9(ppIVar5);
    piVar15 = local_174;
    pCVar2 = *(CNodeVariable **)(*local_174 + 0x20);
    puVar14 = local_34;
    piVar8 = local_174;
    pDVar11 = local_178;
    D3DXShader::CNodeVariable::Print(pCVar2);
    iVar6 = (*(code *)pCVar2)(piVar8,pDVar11,puVar14);
    if (iVar6 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79ea0fff);
    }
    local_14 = 1;
    if (piVar15 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar15 + 8);
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(piVar15);
    }
    *(bool *)((int)&local_170->field_0x8 + 4) = local_28 == 0x17;
    this = local_170;
  }
  else {
    hdc = GetDC((HWND)0x0);
    iVar6 = ::GetDeviceCaps(hdc,0xc);
    *(bool *)((int)&this->field_0x8 + 4) = iVar6 == 0x10;
    ReleaseDC((HWND)0x0,hdc);
  }
  local_16c[0] = (Device *)0x0;
  local_14 = 2;
  if (*(char *)&this->field_0x40 == '\0') {
    local_174 = (int *)0x0;
    local_14 = 3;
    GetIDirect3D9(ppIVar5);
    local_19c = (HWND)0x0;
    local_18c = 0;
    local_188 = 0;
    local_184 = 0;
    local_180 = DefWindowProcW_exref;
    local_1a0 = &WindowForCreateDevice::_vftable_;
    local_14 = CONCAT31(local_14._1_3_,4);
    if (DAT_101d3250 == 0) {
      DAT_101d3250 = 0;
    }
    uVar4 = ATL::AtlModuleRegisterWndClassInfoT<ATL::AtlModuleRegisterWndClassInfoParamW>
                      (&`public:_static_struct_ATL::_ATL_WNDCLASSINFOW&___stdcall_ImagingEngine::WindowForCreateDevice::GetWndClassInfo(void)'
                        ::__l2::wc,&local_180,local_178);
    iVar6 = ATL::CDynamicStdCallThunk2::Init((CDynamicStdCallThunk2 *)&local_18c,0,(void *)0x0);
    if (iVar6 == 0) {
      SetLastError(0xe);
      pHStack_1bc = (HWND)0x0;
    }
    else if (uVar4 == 0) {
      pHStack_1bc = (HWND)0x0;
    }
    else {
      local_198 = &local_1a0;
      local_194 = GetCurrentThreadId();
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_101d5604);
      local_190 = DAT_101d561c;
      DAT_101d561c = &local_198;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_101d5604);
      pHStack_1bc = _IsolationAwareCreateWindowExW_48
                              (0,(LPCWSTR)(uint)uVar4,(LPCWSTR)0x0,0x8000000,0,0,0x10,0x10,
                               extraout_ECX,(HMENU)0x0,(HINSTANCE)PTR_IMAGE_DOS_HEADER_101d41cc);
    }
    piVar15 = local_174;
    uStack_1d0 = 0x16;
    uStack_1cc = 1;
    uStack_1d4 = 0x10;
    local_1c8 = 0;
    uStack_1c4 = 0;
    uStack_1c0 = 3;
    local_1d8 = 0x10;
    local_1b8 = 1;
    uStack_1b4 = 0;
    uStack_1b0 = 0;
    uStack_1ac = 0;
    local_1a8 = 0x8000000000000000;
    pCVar2 = *(CNodeVariable **)(*local_174 + 0x40);
    ppDVar16 = local_16c;
    puVar12 = &local_1d8;
    uVar7 = local_17c | 0x806;
    uVar10 = 0;
    uVar9 = 1;
    uVar13 = *(undefined4 *)((int)&local_170->field_0x40 + 4);
    piVar8 = local_174;
    D3DXShader::CNodeVariable::Print(pCVar2);
    iVar6 = (*(code *)pCVar2)(piVar8,uVar13,uVar9,uVar10,uVar7,puVar12,ppDVar16);
    if ((iVar6 == -0x7789f794) || (iVar6 == -0x7789f796)) {
LAB_100e7ca0:
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x79eafffc);
    }
    Errors::CheckD3DHrOrThrow((long)ppIVar5);
    uVar9 = 1;
    uVar13 = 0x16;
    pCVar2 = local_16c[0]->vftable[6].Display;
    pDVar11 = local_16c[0];
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pDVar11,uVar13,uVar9);
    Errors::CheckD3DHrOrThrow((long)ppIVar5);
    local_1a0 = &WindowForCreateDevice::_vftable_;
    DestroyWindow(local_19c);
    ATL::CDynamicStdCallThunk2::~CDynamicStdCallThunk2((CDynamicStdCallThunk2 *)&local_18c);
    local_14._0_1_ = 5;
    if (piVar15 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar15 + 8);
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(piVar15);
    }
    local_14 = CONCAT31(local_14._1_3_,2);
    this = local_170;
  }
  else {
    local_170 = BasePrivate::New(0x13c,true);
    if (local_170 == (Device *)0x0) {
      local_170 = (Device *)0x0;
    }
    else {
      puVar12 = (undefined4 *)((int)&local_170->field_0x8 + 4);
      *(undefined4 *)&local_170->field_0x8 = 0;
      *(undefined ***)&local_170->field_0x4 = &Base::RefCountBaseMultiThreaded::_vftable_;
      local_170->vftable =
           (Device_vtbl *)&SoftwareD3DDevice9::_vftable__for__NoImpl_IDirect3DDevice9__;
      *(undefined ***)&local_170->field_0x4 =
           &SoftwareD3DDevice9::_vftable__for__Base__RefCountBaseMultiThreaded__;
      memset(puVar12,0,0x130);
      *puVar12 = 4;
      *(undefined4 *)(local_170[1].pad_0x10 + 4) = 0x7fffffff;
      *(undefined4 *)(local_170[1].pad_0x10 + 8) = 0x7fffffff;
    }
    if (local_16c[0] != local_170) {
      if (local_170 != (Device *)0x0) {
        pCVar2 = local_170->vftable->Print;
        pDVar11 = local_170;
        D3DXShader::CNodeVariable::Print(pCVar2);
        (*(code *)pCVar2)(pDVar11);
      }
      if (local_16c[0] != (Device *)0x0) {
        pCVar2 = local_16c[0]->vftable->EndDisplay;
        pDVar11 = local_16c[0];
        D3DXShader::CNodeVariable::Print(pCVar2);
        (*(code *)pCVar2)(pDVar11);
      }
      local_16c[0] = local_170;
    }
  }
  if (*(Device **)&this->field_0x4 != local_16c[0]) {
    local_178 = local_16c[0];
    if (local_16c[0] != (Device *)0x0) {
      pCVar2 = local_16c[0]->vftable->Print;
      pDVar11 = local_16c[0];
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(pDVar11);
    }
    piVar15 = *(int **)&this->field_0x4;
    if (piVar15 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar15 + 8);
      D3DXShader::CNodeVariable::Print(pCVar2);
      (*(code *)pCVar2)(piVar15);
    }
    *(Device **)&this->field_0x4 = local_178;
  }
  local_14 = 6;
  if (local_16c[0] != (Device *)0x0) {
    pCVar2 = local_16c[0]->vftable->EndDisplay;
    pDVar11 = local_16c[0];
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(pDVar11);
  }
  local_14 = 0xffffffff;
  if ((*(char *)&this->field_0x40 == '\0') &&
     ((bVar3 = IsFormatSupportedInHardware(this,0), !bVar3 ||
      ((bVar3 = IsFormatSupportedInHardware(this,1), !bVar3 &&
       (bVar3 = IsFormatSupportedInHardware(this,3), !bVar3)))))) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79ea0fff);
  }
  ExceptionList = local_1c;
  __security_check_cookie((uint)local_24 ^ (uint)(local_34 + 0x24));
  return;
}

// ==========================================================================
// ImagingEngine::Device::GetDeviceCaps
// Address: 100e81b0   Size: 181 bytes
// Mangled: ?GetDeviceCaps@Device@ImagingEngine@@KGXIPAU_D3DCAPS9@@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100e8238) */
/* protected: static void __stdcall ImagingEngine::Device::GetDeviceCaps(unsigned int,struct
   _D3DCAPS9 *) */

void ImagingEngine::Device::GetDeviceCaps(uint param_1,_D3DCAPS9 *param_2)

{
  CNodeVariable *this;
  int iVar1;
  int in_EDX;
  undefined4 local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c3b2d;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  local_8 = 0;
  GetIDirect3D9((IDirect3D9 **)(___security_cookie ^ (int)register0x00000010 - 4U));
  this = *(CNodeVariable **)(iRam00000000 + 0x38);
  D3DXShader::CNodeVariable::Print(this);
  iVar1 = (*(code *)this)(local_14);
  if (((iVar1 < 0) || (*(uint *)(in_EDX + 0xc4) < 0xfffe0101)) ||
     (*(uint *)(in_EDX + 0xcc) < 0xffff0200)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79ea0fff);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Device::IsFormatSupportedInHardware
// Address: 100e8270   Size: 256 bytes
// Mangled: ?IsFormatSupportedInHardware@Device@ImagingEngine@@QBE_NW4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* WARNING: Removing unreachable block (ram,0x100e8321) */
/* WARNING: Removing unreachable block (ram,0x100e8340) */
/* public: bool __thiscall ImagingEngine::Device::IsFormatSupportedInHardware(enum
   API::IImageBuffer::PixelFormat)const  */

bool __thiscall ImagingEngine::Device::IsFormatSupportedInHardware(Device *this,PixelFormat param_1)

{
  CNodeVariable *pCVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  _D3DFORMAT *p_Var7;
  int *piVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 local_2c;
  undefined1 local_28 [12];
  undefined4 local_1c;
  IDirect3D9 **local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c3b5d;
  local_10 = ExceptionList;
  local_18 = (IDirect3D9 **)(___security_cookie ^ (uint)(local_28 + 0x24));
  ExceptionList = &local_10;
  if (*(char *)&this->field_0x40 == '\0') {
    local_2c = 0;
    local_8 = 0;
    GetIDirect3D9(local_18);
    piVar8 = *(int **)&this->field_0x4;
    pCVar1 = *(CNodeVariable **)(*piVar8 + 0x20);
    puVar10 = local_28;
    uVar9 = 0;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar8,uVar9,puVar10);
    pCVar1 = *(CNodeVariable **)(iRam00000000 + 0x28);
    if (4 < (ushort)param_1) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    p_Var7 = (&`enum__D3DFORMAT___stdcall_ImagingEngine::PixelFormats::GetDXFormat(API::IImageBuffer::PixelFormat)'
               ::__l2::kaD3dFormat)[param_1];
    uVar6 = 3;
    uVar5 = 1;
    uVar4 = 1;
    uVar9 = *(undefined4 *)((int)&this->field_0x40 + 4);
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar3 = (*(code *)pCVar1)(local_2c,uVar9,uVar4,local_1c,uVar5,uVar6,p_Var7);
    if (iVar3 == 0) {
      local_8 = 1;
    }
    else {
      local_8 = 2;
    }
  }
  ExceptionList = local_10;
  uVar2 = __security_check_cookie((uint)local_18 ^ (uint)(local_28 + 0x24));
  return (bool)uVar2;
}

// ==========================================================================
// ImagingEngine::Device::WaitForIdle
// Address: 100e8380   Size: 336 bytes
// Mangled: ?WaitForIdle@Device@ImagingEngine@@QBEX_N@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Device::WaitForIdle(bool)const  */

void __thiscall ImagingEngine::Device::WaitForIdle(Device *this,bool param_1)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int iVar3;
  BOOL BVar4;
  double in_XMM0_Qa;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int **ppiVar9;
  Stopwatch local_48;
  double local_28;
  LARGE_INTEGER local_20;
  int *local_18 [2];
  void *local_10;
  undefined *puStack_c;
  int *local_8;
  
  puStack_c = &DAT_101c3b9d;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 5);
  ExceptionList = &local_10;
  if (param_1) {
    local_18[0] = (int *)0x0;
    local_8 = (int *)0x0;
    piVar5 = *(int **)&this->field_0x4;
    pCVar1 = *(CNodeVariable **)(*piVar5 + 0x1d8);
    ppiVar9 = local_18;
    uVar8 = 8;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar3 = (*(code *)pCVar1)(piVar5,uVar8,ppiVar9,uVar2);
    if (-1 < iVar3) {
      uVar8 = 1;
      pCVar1 = *(CNodeVariable **)(*local_18[0] + 0x18);
      piVar5 = local_18[0];
      D3DXShader::CNodeVariable::Print(pCVar1);
      iVar3 = (*(code *)pCVar1)(piVar5,uVar8);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      Base::Stopwatch::Stopwatch(&local_48);
      BVar4 = QueryPerformanceCounter((LARGE_INTEGER *)&local_48.field_0x8);
      if (BVar4 != 0) goto LAB_100e8420;
      do {
        Base::ThrowLastError();
LAB_100e8420:
        uVar7 = 1;
        uVar6 = 0;
        uVar8 = 0;
        pCVar1 = *(CNodeVariable **)(*local_18[0] + 0x1c);
        piVar5 = local_18[0];
        D3DXShader::CNodeVariable::Print(pCVar1);
        iVar3 = (*(code *)pCVar1)(piVar5,uVar8,uVar6,uVar7);
        while( true ) {
          if (iVar3 != 1) goto LAB_100e84a0;
          BVar4 = QueryPerformanceCounter(&local_20);
          if (BVar4 == 0) break;
          __ltod3(local_20.s.LowPart - (int)local_48.field_0x8);
          local_28 = in_XMM0_Qa;
          __ltod3(local_48.pad_0x0._0_4_);
          if (0.5 < local_28 / in_XMM0_Qa) goto LAB_100e84a0;
          uVar7 = 1;
          uVar6 = 0;
          uVar8 = 0;
          pCVar1 = *(CNodeVariable **)(*local_18[0] + 0x1c);
          piVar5 = local_18[0];
          D3DXShader::CNodeVariable::Print(pCVar1);
          iVar3 = (*(code *)pCVar1)(piVar5,uVar8,uVar6,uVar7);
        }
      } while( true );
    }
LAB_100e84a0:
    local_8 = (int *)0x1;
    if (local_18[0] != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*local_18[0] + 8);
      piVar5 = local_18[0];
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar5);
    }
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Device::RenderEffect
// Address: 100e84e0   Size: 296 bytes
// Mangled: ?RenderEffect@Device@ImagingEngine@@AAEXPAVDXEffect@2@HABVDXVertexBuffer@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine::Device::RenderEffect(class ImagingEngine::DXEffect
   *,int,class ImagingEngine::DXVertexBuffer const &) */

void __thiscall
ImagingEngine::Device::RenderEffect
          (Device *this,DXEffect *param_1,int param_2,DXVertexBuffer *param_3)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 uVar10;
  DXEffect *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8._0_1_ = 0xff;
  local_8._1_3_ = 0xffffff;
  puStack_c = &DAT_101c3bd5;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  bVar2 = DXEffect::IsCompatible(param_1,this);
  if (bVar2) {
    piVar9 = *(int **)param_1;
    local_14 = param_1;
    pCVar1 = *(CNodeVariable **)(*piVar9 + 0x100);
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar4 = (*(code *)pCVar1)(piVar9,param_2,uVar3);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar4);
    }
    piVar9 = *(int **)(*(int *)param_3->pad_0x0 + 4);
    local_8 = 3;
    if (piVar9 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar9 + 4);
      piVar5 = piVar9;
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar5);
    }
    local_8._0_1_ = 4;
    uVar7 = *(undefined4 *)((int)&param_3->field_0x8 + 4);
    pCVar1 = *(CNodeVariable **)(*piVar9 + 0x164);
    piVar5 = piVar9;
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar4 = (*(code *)pCVar1)(piVar5,uVar7);
    if (-1 < iVar4) {
      uVar7 = *(undefined4 *)&param_3->field_0x8;
      uVar10 = *(undefined4 *)&param_3->field_0x10;
      uVar8 = *(undefined4 *)(param_3->pad_0x0 + 4);
      pCVar1 = *(CNodeVariable **)(*piVar9 + 0x14c);
      uVar6 = 4;
      piVar5 = piVar9;
      D3DXShader::CNodeVariable::Print(pCVar1);
      iVar4 = (*(code *)pCVar1)(piVar5,uVar6,uVar8,uVar10,uVar7);
      if (-1 < iVar4) {
        local_8 = CONCAT31(local_8._1_3_,5);
        if (piVar9 != (int *)0x0) {
          pCVar1 = *(CNodeVariable **)(*piVar9 + 8);
          D3DXShader::CNodeVariable::Print(pCVar1);
          (*(code *)pCVar1)(piVar9);
        }
        DXEffectBeginPass::~DXEffectBeginPass((DXEffectBeginPass *)&local_14);
        ExceptionList = local_10;
        return;
      }
    }
    if (iVar4 == -0x7789fe84) {
      iVar4 = -0x79eafffb;
    }
    else if (iVar4 == -0x7789f798) goto LAB_100e8519;
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar4);
  }
LAB_100e8519:
                    /* WARNING: Subroutine does not return */
  Base::Throw(-0x79eafffc);
}

// ==========================================================================
// ImagingEngine::Device::CreateTexture
// Address: 100e8610   Size: 206 bytes
// Mangled: ?CreateTexture@Device@ImagingEngine@@QAEX_NABUtagSIZE@@W4PixelFormat@IImageBuffer@API@@PAPAVTexture@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::Device::CreateTexture(bool,struct tagSIZE const &,enum
   API::IImageBuffer::PixelFormat,class ImagingEngine::Texture * *) */

void __thiscall
ImagingEngine::Device::CreateTexture
          (Device *this,bool param_1,tagSIZE *param_2,PixelFormat param_3,Texture **param_4)

{
  Texture *this_00;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c3c2b;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  if (param_1) {
    this_00 = BasePrivate::New(0x44,true);
    local_8 = 0;
    if (this_00 != (Texture *)0x0) {
      Texture::Texture(this_00,this,param_2,param_3,true);
      local_8 = CONCAT31(local_8._1_3_,1);
      *(undefined ***)this_00->pad_0x0 = &SystemTexture::_vftable_;
      ATL::CCriticalSection::CCriticalSection((CCriticalSection *)((int)&this_00->field_0x20 + 4));
      *(undefined4 *)((int)&this_00[1].field_0x10 + 4) = 0;
      *(undefined4 *)&this_00[1].field_0x18 = 0;
      goto LAB_100e86c3;
    }
  }
  else {
    this_00 = BasePrivate::New(0x24,true);
    local_8 = 2;
    if (this_00 != (Texture *)0x0) {
      Texture::Texture(this_00,this,param_2,param_3,false);
      *(undefined ***)this_00->pad_0x0 = &Texture::_vftable_;
      goto LAB_100e86c3;
    }
  }
  this_00 = (Texture *)0x0;
LAB_100e86c3:
  *param_4 = this_00;
  *(int *)(this_00->pad_0x0 + 4) = *(int *)(this_00->pad_0x0 + 4) + 1;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::Device::IsLost
// Address: 100e86f0   Size: 70 bytes
// Mangled: ?IsLost@Device@ImagingEngine@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine::Device::IsLost(void)const  */

bool __thiscall ImagingEngine::Device::IsLost(Device *this)

{
  CNodeVariable *this_00;
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)&this->field_0x4;
  this_00 = *(CNodeVariable **)(*piVar2 + 0xc);
  D3DXShader::CNodeVariable::Print(this_00);
  iVar1 = (*(code *)this_00)(piVar2);
  if ((iVar1 == -0x7789f798) || (iVar1 == -0x7789f797)) {
    return true;
  }
  if (-1 < iVar1) {
    return false;
  }
  if (iVar1 == -0x7789fe84) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafffb);
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar1);
}

// ==========================================================================
// ImagingEngine::Device::Reset
// Address: 100e8740   Size: 213 bytes
// Mangled: ?Reset@Device@ImagingEngine@@QAE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine::Device::Reset(void) */

bool __thiscall ImagingEngine::Device::Reset(Device *this)

{
  CNodeVariable *pCVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  uint uStack_3c;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c3c5d;
  local_10 = ExceptionList;
  uStack_3c = ___security_cookie ^ (int)register0x00000010 - 4U;
  local_14 = (undefined1 *)&uStack_3c;
  ExceptionList = &local_10;
  local_1c = (LPCRITICAL_SECTION)&this->field_0x28;
  local_18 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_1c);
  local_8 = 1;
  Init(this);
  pCVar1 = this->vftable->Print;
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)();
  *(int *)&this->field_0x8 = *(int *)&this->field_0x8 + 1;
  local_8 = 0;
  piVar4 = *(int **)&this->field_0x4;
  pCVar1 = *(CNodeVariable **)(*piVar4 + 0xc);
  D3DXShader::CNodeVariable::Print(pCVar1);
  iVar2 = (*(code *)pCVar1)(piVar4);
  if ((iVar2 == -0x7789f798) || (iVar2 == -0x7789f797)) {
    bVar3 = false;
  }
  else {
    if (iVar2 < 0) {
      if (iVar2 == -0x7789fe84) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eafffb);
      }
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    bVar3 = true;
  }
  if (local_18 != '\0') {
    LeaveCriticalSection(local_1c);
  }
  ExceptionList = local_10;
  return bVar3;
}

// ==========================================================================
// ImagingEngine::Device::Display
// Address: 100e8a60   Size: 955 bytes
// Mangled: ?Display@Device@ImagingEngine@@MAEXABVTexture@2@PAUHWND__@@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@ABU?$PointT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* protected: virtual void __thiscall ImagingEngine::Device::Display(class ImagingEngine::Texture
   const &,struct HWND__ *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const
   &,struct ImagingEngine::PointT<struct ImagingEngine::IntegerTypes> const &) */

void __thiscall
ImagingEngine::Device::Display
          (Device *this,Texture *param_1,HWND__ *param_2,RectT<ImagingEngine::IntegerTypes> *param_3
          ,PointT<ImagingEngine::IntegerTypes> *param_4)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  SystemTextureReadLockInternal *pSVar4;
  uchar *puVar5;
  HBITMAP__ *h;
  void *pvVar6;
  HDC hdc;
  uint uVar7;
  BOOL BVar8;
  uint cy;
  uint unaff_EDI;
  void *pvVar9;
  undefined1 local_b4 [16];
  tagBITMAPINFO *local_a4;
  int local_a0;
  undefined1 local_9c [12];
  CClientDC *local_90;
  tagBITMAPINFO *local_8c;
  int local_88;
  RectT<ImagingEngine::IntegerTypes> local_84;
  PointT<ImagingEngine::IntegerTypes> *local_74;
  HWND__ *local_70;
  HBITMAP__ *local_6c;
  Device *local_68;
  LPCRITICAL_SECTION local_64;
  void *local_60;
  LPCRITICAL_SECTION local_5c;
  HWND local_58;
  tagBITMAPINFO *local_54;
  uint local_50;
  uint local_4c;
  undefined4 local_48;
  undefined2 local_3c;
  undefined2 local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uchar *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c3ceb;
  local_10 = ExceptionList;
  puVar5 = (uchar *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  local_70 = param_2;
  local_74 = param_4;
  local_68 = this;
  local_14 = puVar5;
  SystemTextureReadLock::SystemTextureReadLock
            ((SystemTextureReadLock *)local_b4,(SystemTexture *)param_1,(tagRECT *)0x0);
  local_8 = 0;
  local_58 = local_70;
  local_5c = (LPCRITICAL_SECTION)GetDC(local_70);
  local_3c = 1;
  local_3a = 0x20;
  local_48 = 0x28;
  cVar2 = *(char *)((int)&local_68->field_0x8 + 4);
  if (cVar2 != '\0') {
    local_3a = 0x10;
  }
  local_38 = 0;
  if (cVar2 != '\0') {
    local_38 = 3;
    local_20 = 0xf800;
    local_1c = 0x7e0;
    local_18 = 0x1f;
  }
  local_50 = *(uint *)((int)&param_1->field_0x10 + 4);
  local_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  local_24 = 0;
  local_84.pad_0x0._0_4_ = *(undefined4 *)param_3->pad_0x0;
  local_84.pad_0x0._4_4_ = *(undefined4 *)(param_3->pad_0x0 + 4);
  local_84.field_0x8._0_4_ = *(uint *)&param_3->field_0x8;
  local_84.field_0x8._4_4_ = *(uint *)((int)&param_3->field_0x8 + 4);
  local_6c = (HBITMAP__ *)0x0;
  local_8._0_1_ = 2;
  if ((local_50 == 0) && (local_b4._8_4_ * local_b4._12_4_ == local_b4._0_4_)) {
    h = CreateDIBitmapWith16bppConversion
                  ((CClientDC *)local_b4._12_4_,local_a4,local_b4._4_4_,
                   CONCAT31((int3)((uint)local_68 >> 8),cVar2),puVar5,SUB41(unaff_EDI,0));
    local_6c = h;
  }
  else {
    SystemTextureReadLock::SystemTextureReadLock
              ((SystemTextureReadLock *)local_9c,(SystemTexture *)param_1,(tagRECT *)param_3);
    local_8._0_1_ = 3;
    RectT<ImagingEngine::IntegerTypes>::MoveTo(&local_84,0,0);
    local_4c = (int)local_90 * 4;
    pvVar6 = BasePrivate::New((int)local_8c * local_4c,true);
    local_8 = CONCAT31(local_8._1_3_,4);
    local_60 = pvVar6;
    if (0 < (int)local_8c) {
      uVar7 = local_50;
      local_54 = local_8c;
      pvVar9 = (void *)local_9c._4_4_;
      do {
        if (uVar7 == 0) {
          memcpy(pvVar6,pvVar9,local_4c);
LAB_100e8c1b:
          uVar7 = local_50;
        }
        else if (uVar7 != 0) {
          if (uVar7 == 2) {
            ConvertPixelRun<ImagingEngine::PixelABGR16,ImagingEngine::PixelARGB8>
                      (pvVar6,local_4c,puVar5,unaff_EDI);
          }
          else {
            if (uVar7 != 3) goto LAB_100e8c21;
            ConvertPixelRun<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
                      (pvVar6,local_4c,puVar5,unaff_EDI);
          }
          goto LAB_100e8c1b;
        }
LAB_100e8c21:
        pvVar6 = (void *)((int)pvVar6 + local_4c);
        pvVar9 = (void *)((int)pvVar9 + local_9c._0_4_);
        local_54 = (tagBITMAPINFO *)&local_54[-1].bmiColors[0].rgbReserved;
      } while (local_54 != (tagBITMAPINFO *)0x0);
      local_54 = (tagBITMAPINFO *)0x0;
    }
    pvVar9 = local_60;
    h = CreateDIBitmapWith16bppConversion
                  (local_90,local_8c,(int)pvVar6,(uint)*(byte *)((int)&local_68->field_0x8 + 4),
                   puVar5,SUB41(unaff_EDI,0));
    local_6c = h;
    if (pvVar9 != (void *)0x0) {
      BasePrivate::Delete(pvVar9);
    }
    iVar3 = *(int *)(local_88 + 0x14);
    local_8 = CONCAT31(local_8._1_3_,5);
    local_64 = (LPCRITICAL_SECTION)(iVar3 + 0x24);
    local_60 = (void *)((uint)local_60 & 0xffffff00);
    ATL::CCritSecLock::Lock((CCritSecLock *)&local_64);
    piVar1 = (int *)(iVar3 + 0x40);
    *piVar1 = *piVar1 + -1;
    if ((*piVar1 == 0) &&
       (pSVar4 = *(SystemTextureReadLockInternal **)(iVar3 + 0x3c),
       pSVar4 != (SystemTextureReadLockInternal *)0x0)) {
      SystemTextureReadLockInternal::_scalar_deleting_destructor_(pSVar4,(uint)pSVar4);
      *(undefined4 *)(iVar3 + 0x3c) = 0;
    }
    if ((char)local_60 != '\0') {
      LeaveCriticalSection(local_64);
    }
    local_8._0_1_ = 2;
  }
  if (h == (HBITMAP__ *)0x0) {
    Base::ThrowLastError();
  }
  hdc = CreateCompatibleDC((HDC)local_5c);
  local_8 = CONCAT31(local_8._1_3_,6);
  local_68 = (Device *)hdc;
  SelectObject(hdc,h);
  local_60 = (void *)((int)local_84.field_0x8._4_4_ >> 0x1f);
  cy = local_84.field_0x8._4_4_ - local_84.pad_0x0._4_4_;
  uVar7 = ((int)local_60 - ((int)local_84.pad_0x0._4_4_ >> 0x1f)) -
          (uint)(local_84.field_0x8._4_4_ < (uint)local_84.pad_0x0._4_4_);
  if ((-2 < (int)uVar7) &&
     ((((uVar7 < 0x80000000 || (0x7fffffff < cy)) && ((int)uVar7 < 1)) &&
      (((int)uVar7 < 0 || (cy < 0x80000000)))))) {
    local_4c = (uint)local_84.field_0x8 - local_84.pad_0x0._0_4_;
    local_50 = (((int)(uint)local_84.field_0x8 >> 0x1f) - ((int)local_84.pad_0x0._0_4_ >> 0x1f)) -
               (uint)((uint)local_84.field_0x8 < (uint)local_84.pad_0x0._0_4_);
    if ((-2 < (int)local_50) &&
       (((local_50 < 0x80000000 || (0x7fffffff < local_4c)) &&
        (((int)local_50 < 1 && (((int)local_50 < 0 || (local_4c < 0x80000000)))))))) {
      BVar8 = BitBlt((HDC)local_5c,*(int *)local_74,*(int *)(local_74 + 4),local_4c,cy,hdc,
                     local_84.pad_0x0._0_4_,local_84.pad_0x0._4_4_,0xcc0020);
      if (BVar8 == 0) {
        Base::ThrowLastError();
      }
      if (hdc != (HDC)0x0) {
        DeleteDC(hdc);
      }
      DeleteObject(h);
      ReleaseDC(local_70,(HDC)local_5c);
      iVar3 = *(int *)(local_a0 + 0x14);
      local_8 = 7;
      local_5c = (LPCRITICAL_SECTION)(iVar3 + 0x24);
      local_58 = (HWND)((uint)local_58 & 0xffffff00);
      ATL::CCritSecLock::Lock((CCritSecLock *)&local_5c);
      piVar1 = (int *)(iVar3 + 0x40);
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) &&
         (pSVar4 = *(SystemTextureReadLockInternal **)(iVar3 + 0x3c),
         pSVar4 != (SystemTextureReadLockInternal *)0x0)) {
        SystemTextureReadLockInternal::_scalar_deleting_destructor_(pSVar4,(uint)pSVar4);
        *(undefined4 *)(iVar3 + 0x3c) = 0;
      }
      if ((char)local_58 != '\0') {
        LeaveCriticalSection(local_5c);
      }
      ExceptionList = local_10;
      __security_check_cookie((uint)local_14 ^ (int)register0x00000010 - 4U);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

