// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CodecUtil__CodecEncDecHelper
#include "../types.h"

// ==========================================================================
// CodecUtil__CodecEncDecHelper__TranscodeFile
// Address: 18001ef70   Size: 2244 bytes
// Mangled: ?TranscodeFile@CodecEncDecHelper@CodecUtil@@QEAAXPEBG0AEBU_GUID@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl CodecUtil__CodecEncDecHelper__TranscodeFile(unsigned short const *
   __ptr64,unsigned short const * __ptr64,struct _GUID const & __ptr64,unsigned int) __ptr64 */

void __thiscall
CodecUtil__CodecEncDecHelper__TranscodeFile
          (CodecEncDecHelper *self,ushort *param_1,ushort *param_2,_GUID *param_3,uint param_4)

{
  longlong *plVar1;
  IWICBitmapEncoder *pIVar2;
  IWICBitmapDecoder *pIVar3;
  longlong *plVar4;
  HRESULT HVar5;
  BOOL BVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  undefined1 auStackY_128[32];
  LPCITEMIDLIST local_e8;
  IShellFolder *local_e0;
  LPCITEMIDLIST local_d8;
  longlong *local_d0;
  IWICBitmapEncoder *local_c8;
  longlong *local_c0;
  IWICBitmapDecoder *local_b8;
  IShellFolder *local_b0;
  longlong *local_a8;
  LPCITEMIDLIST local_a0;
  ushort *local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  longlong local_68;
  longlong lStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined4 local_48;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStackY_128;
  local_d8 = (LPCITEMIDLIST)param_2;
  local_98 = param_2;
  if ((*(longlong *)self == 0) &&
     (HVar5 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                               (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,(LPVOID *)self),
     HVar5 < 0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar5);
  }
  uVar10 = 0;
  local_b8 = (IWICBitmapDecoder *)0x0;
  local_68 = 0;
  lStack_60 = 0;
  iVar8 = (**(code **)(**(longlong **)self + 0x18))(*(longlong **)self,param_1,0,0x80000000);
  if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar8);
  }
  iVar8 = (**(code **)(*(longlong *)local_b8 + 0x28))(local_b8,&local_68);
  if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar8);
  }
  lVar9 = *(longlong *)param_3 - local_68;
  if (lVar9 == 0) {
    lVar9 = *(longlong *)param_3->Data4 - lStack_60;
  }
  if (lVar9 == 0) {
    BVar6 = CopyFileW((LPCWSTR)param_1,(LPCWSTR)param_2,0);
    if (BVar6 == 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fffbffb);
    }
    ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
              ((CComPtrBase__IProgressDialog *)&local_b8);
  }
  else {
    local_c0 = (longlong *)0x0;
    iVar8 = (**(code **)(**(longlong **)self + 0x70))(*(longlong **)self,&local_c0);
    if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar8);
    }
    iVar8 = (**(code **)(*local_c0 + 0x78))(local_c0,param_2,0xc0000000);
    if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar8);
    }
    local_c8 = (IWICBitmapEncoder *)0x0;
    iVar8 = (**(code **)(**(longlong **)self + 0x40))
                      (*(longlong **)self,param_3,&GUID_VendorMicrosoft,&local_c8);
    if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar8);
    }
    iVar8 = (**(code **)(*(longlong *)local_c8 + 0x18))(local_c8,local_c0,2);
    pIVar3 = local_b8;
    pIVar2 = local_c8;
    if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar8);
    }
    local_e0 = (IShellFolder *)0x0;
    iVar8 = (**(code **)(*(longlong *)local_b8 + 0x48))(local_b8,&local_e0);
    if ((-1 < iVar8) &&
       (iVar8 = (**(code **)(*(longlong *)pIVar2 + 0x48))(pIVar2,local_e0), iVar8 < 0)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar8);
    }
    local_d0 = (longlong *)0x0;
    iVar8 = (**(code **)(*(longlong *)pIVar3 + 0x58))(pIVar3,&local_d0);
    if (-1 < iVar8) {
      (**(code **)(*(longlong *)pIVar2 + 0x40))(pIVar2,local_d0);
    }
    uVar7 = GetRequiredPaletteSize((longlong *)pIVar2);
    if (uVar7 != 0xffffffff) {
      CodecUtil__CodecEncDecHelper__EnsureImagingFactory(self);
      ATL__CComQIPtr__IWICComponentFactory_struct_s_GUID_const_GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb__CComQIPtr__IWICComponentFactory_struct_s_GUID_const_GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb
                ((CComQIPtr__IWICComponentFactory_struct_s_GUID_const_GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb
                  *)&local_a8,*(IUnknown **)self);
      if (local_a8 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fffbffe);
      }
      local_e8 = (LPCITEMIDLIST)0x0;
      iVar8 = (**(code **)(*local_a8 + 0x48))(local_a8,&local_e8);
      if (((-1 < iVar8) &&
          (iVar8 = (**(code **)(*(longlong *)pIVar3 + 0x38))(pIVar3,local_e8), -1 < iVar8)) &&
         (iVar8 = (**(code **)(*(longlong *)pIVar2 + 0x38))(pIVar2,local_e8), iVar8 < 0)) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar8);
      }
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_e8);
      ATL__CComPtrBase__IProgressDialog__dtor_CComPtrBase__IProgressDialog
                ((CComPtrBase__IProgressDialog *)&local_a8);
    }
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x10))(local_d0);
    }
    if (local_e0 != (IShellFolder *)0x0) {
      (*local_e0->lpVtbl->Release)(local_e0);
    }
    uVar7 = GetRequiredPaletteSize((longlong *)pIVar2);
    if (param_4 == 0xffffffff) {
      local_e8 = (LPCITEMIDLIST)((ulonglong)local_e8 & 0xffffffff00000000);
      iVar8 = (**(code **)(*(longlong *)pIVar3 + 0x60))(pIVar3,&local_e8);
      if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar8);
      }
      uVar11 = 0;
      if ((uint)local_e8 != 0) {
        do {
          TransferFrame(self,pIVar3,pIVar2,uVar11,uVar7);
          uVar11 = uVar11 + 1;
        } while (uVar11 < (uint)local_e8);
      }
      param_2 = (ushort *)local_d8;
    }
    else {
      TransferFrame(self,pIVar3,pIVar2,param_4,uVar7);
    }
    iVar8 = (**(code **)(*(longlong *)local_c8 + 0x58))((void *)(local_c8));
    pIVar2 = local_c8;
    if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar8);
    }
    if (local_c8 != (IWICBitmapEncoder *)0x0) {
      local_c8 = (IWICBitmapEncoder *)0x0;
      (**(code **)(*(longlong *)pIVar2 + 0x10))(pIVar2);
    }
    iVar8 = (**(code **)(*local_c0 + 0x40))(local_c0,0);
    plVar1 = local_c0;
    if (((iVar8 + 0x80000000U & 0x80000000) == 0) && (iVar8 != -0x7fffbfff)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar8);
    }
    if (local_c0 != (longlong *)0x0) {
      local_c0 = (longlong *)0x0;
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
    pIVar3 = local_b8;
    if (local_b8 != (IWICBitmapDecoder *)0x0) {
      local_b8 = (IWICBitmapDecoder *)0x0;
      (**(code **)(*(longlong *)pIVar3 + 0x10))(pIVar3);
    }
    local_a8 = (longlong *)0x0;
    local_d0 = (longlong *)0x0;
    local_d8 = (LPCITEMIDLIST)0x0;
    iVar8 = SHParseDisplayName(param_1,0,&local_d8,0);
    if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar8);
    }
    local_b0 = (IShellFolder *)0x0;
    local_a0 = (LPCITEMIDLIST)0x0;
    HVar5 = SHBindToParent(local_d8,(IID *)&_GUID_000214e6_0000_0000_c000_000000000046,&local_b0,
                           &local_a0);
    if (HVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar5);
    }
    local_e8 = (LPCITEMIDLIST)0x0;
    HVar5 = SHCreateItemWithParent
                      ((LPCITEMIDLIST)0x0,local_b0,local_a0,
                       (IID *)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_e8);
    if (HVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar5);
    }
    local_e0 = (IShellFolder *)0x0;
    iVar8 = (*(code *)**(undefined8 **)local_e8)
                      (local_e8,&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,&local_e0);
    if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar8);
    }
    HVar5 = (*local_e0->lpVtbl->CreateViewObject)
                      (local_e0,(HWND)0x40,(IID *)&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                       &local_a8);
    if (HVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar5);
    }
    if (local_e0 != (IShellFolder *)0x0) {
      (*local_e0->lpVtbl->Release)(local_e0);
    }
    if (local_e8 != (LPCITEMIDLIST)0x0) {
      (**(code **)(*(longlong *)local_e8 + 0x10))(local_e8);
    }
    if (local_b0 != (IShellFolder *)0x0) {
      (*local_b0->lpVtbl->Release)(local_b0);
    }
    CoTaskMemFree(local_d8);
    local_e8 = (LPCITEMIDLIST)0x0;
    iVar8 = SHParseDisplayName(param_2,0,&local_e8,0);
    if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar8);
    }
    local_e0 = (IShellFolder *)0x0;
    local_a0 = (LPCITEMIDLIST)0x0;
    HVar5 = SHBindToParent(local_e8,(IID *)&_GUID_000214e6_0000_0000_c000_000000000046,&local_e0,
                           &local_a0);
    if (HVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar5);
    }
    local_b0 = (IShellFolder *)0x0;
    HVar5 = SHCreateItemWithParent
                      ((LPCITEMIDLIST)0x0,local_e0,local_a0,
                       (IID *)&_GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_b0);
    if (HVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar5);
    }
    local_d8 = (LPCITEMIDLIST)0x0;
    HVar5 = (*local_b0->lpVtbl->QueryInterface)
                      (local_b0,(IID *)&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,&local_d8);
    if (HVar5 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar5);
    }
    iVar8 = (**(code **)(*(longlong *)local_d8 + 0x40))
                      (local_d8,2,&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,&local_d0);
    if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar8);
    }
    if (local_d8 != (LPCITEMIDLIST)0x0) {
      (**(code **)(*(longlong *)local_d8 + 0x10))(local_d8);
    }
    if (local_b0 != (IShellFolder *)0x0) {
      (*local_b0->lpVtbl->Release)(local_b0);
    }
    if (local_e0 != (IShellFolder *)0x0) {
      (*local_e0->lpVtbl->Release)(local_e0);
    }
    CoTaskMemFree(local_e8);
    plVar4 = local_a8;
    plVar1 = local_d0;
    local_e8 = (LPCITEMIDLIST)((ulonglong)local_e8 & 0xffffffff00000000);
    iVar8 = (**(code **)(*local_a8 + 0x18))(local_a8,&local_e8);
    if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar8);
    }
    for (; uVar10 < (uint)local_e8; uVar10 = uVar10 + 1) {
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      iVar8 = (**(code **)(*plVar4 + 0x20))(plVar4,uVar10,&local_58);
      if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar8);
      }
      local_90 = 0;
      uStack_88 = 0;
      local_80 = 0;
      iVar8 = (**(code **)(*plVar4 + 0x28))(plVar4,&local_58,&local_90);
      if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar8);
      }
      (**(code **)(*plVar1 + 0x30))(plVar1,&local_58,&local_90);
    }
    iVar8 = (**(code **)(*local_d0 + 0x38))(local_d0);
    if (iVar8 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar8);
    }
    if (local_d0 != (longlong *)0x0) {
      (**(code **)(*local_d0 + 0x10))(local_d0);
    }
    if (local_a8 != (longlong *)0x0) {
      (**(code **)(*local_a8 + 0x10))(local_a8);
    }
    if (local_c8 != (IWICBitmapEncoder *)0x0) {
      (**(code **)(*(longlong *)local_c8 + 0x10))(local_c8);
    }
    if (local_c0 != (longlong *)0x0) {
      (**(code **)(*local_c0 + 0x10))(local_c0);
    }
    if (local_b8 != (IWICBitmapDecoder *)0x0) {
      (**(code **)(*(longlong *)local_b8 + 0x10))(local_b8);
    }
  }
  return;
}

// ==========================================================================
// CodecUtil__CodecEncDecHelper__SetupFrameEncoderPalette
// Address: 1800262f4   Size: 252 bytes
// Mangled: ?SetupFrameEncoderPalette@CodecEncDecHelper@CodecUtil@@AEAAXPEAUIWICBitmapSource@@PEAUIWICBitmapFrameEncode@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl CodecUtil__CodecEncDecHelper__SetupFrameEncoderPalette(struct
   IWICBitmapSource * __ptr64,struct IWICBitmapFrameEncode * __ptr64,unsigned int) __ptr64 */

void __thiscall
CodecUtil__CodecEncDecHelper__SetupFrameEncoderPalette
          (CodecEncDecHelper *self,IWICBitmapSource *param_1,IWICBitmapFrameEncode *param_2,
          uint param_3)

{
  HRESULT HVar1;
  int iVar2;
  longlong *local_18 [2];
  
  if (param_3 != 0xffffffff) {
    if ((*(longlong *)self == 0) &&
       (HVar1 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                                 (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,(LPVOID *)self),
       HVar1 < 0)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar1);
    }
    local_18[0] = (longlong *)0x0;
    iVar2 = (**(code **)(**(longlong **)self + 0x48))(*(longlong **)self,local_18);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*local_18[0] + 0x28))(local_18[0],param_1,param_3,0);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    iVar2 = (**(code **)(*(longlong *)param_2 + 0x40))(param_2,local_18[0]);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    if (local_18[0] != (longlong *)0x0) {
      (**(code **)(*local_18[0] + 0x10))(local_18[0]);
    }
  }
  return;
}

// ==========================================================================
// CodecUtil__CodecEncDecHelper__SetUpFrameEncoder
// Address: 18002b428   Size: 649 bytes
// Mangled: ?SetUpFrameEncoder@CodecEncDecHelper@CodecUtil@@AEAAXPEAUIWICBitmapFrameEncode@@PEAUIWICBitmapFrameDecode@@I@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl CodecUtil__CodecEncDecHelper__SetUpFrameEncoder(struct
   IWICBitmapFrameEncode * __ptr64,struct IWICBitmapFrameDecode * __ptr64,unsigned int) __ptr64 */

void __thiscall
CodecUtil__CodecEncDecHelper__SetUpFrameEncoder
          (CodecEncDecHelper *self,IWICBitmapFrameEncode *param_1,IWICBitmapFrameDecode *param_2,
          uint param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined1 auStack_a8[32];
  undefined4 local_88;
  undefined4 local_84;
  longlong *local_80;
  double local_78;
  double local_70;
  longlong *local_68;
  longlong *local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_a8;
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,0);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_84 = 0;
  local_88 = 0;
  iVar2 = (**(code **)(*(longlong *)param_2 + 0x18))(param_2,&local_84,&local_88);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x20))(param_1,local_84,local_88);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_58 = 0;
  uStack_50 = 0;
  iVar2 = (**(code **)(*(longlong *)param_2 + 0x20))(param_2,&local_58);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,&local_58);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_78 = 0.0;
  local_70 = 0.0;
  (**(code **)(*(longlong *)param_2 + 0x28))(param_2,&local_78,&local_70);
  if ((local_78 == 0.0) || (local_70 == 0.0)) {
    local_78 = 72.0;
    local_70 = 72.0;
  }
  iVar2 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,local_78,local_70);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  CodecUtil__CodecEncDecHelper__EnsureImagingFactory(self);
  puVar1 = *(undefined8 **)self;
  local_60 = (longlong *)0x0;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,&_GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb,&local_60);
  }
  if (local_60 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffe);
  }
  local_80 = (longlong *)0x0;
  iVar2 = (**(code **)(*local_60 + 0x48))(local_60,&local_80);
  if (-1 < iVar2) {
    iVar2 = (**(code **)(*(longlong *)param_2 + 0x30))(param_2,local_80);
    if (iVar2 < 0) {
      SetupFrameEncoderPalette(self,(IWICBitmapSource *)param_2,param_1,param_3);
    }
    else {
      iVar2 = (**(code **)(*(longlong *)param_1 + 0x40))(param_1,local_80);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar2);
      }
    }
  }
  local_68 = (longlong *)0x0;
  iVar2 = (**(code **)(*(longlong *)param_2 + 0x50))(param_2,&local_68);
  if (-1 < iVar2) {
    (**(code **)(*(longlong *)param_1 + 0x48))(param_1,local_68);
  }
  if (local_68 != (longlong *)0x0) {
    (**(code **)(*local_68 + 0x10))(local_68);
  }
  if (local_80 != (longlong *)0x0) {
    (**(code **)(*local_80 + 0x10))(local_80);
  }
  if (local_60 != (longlong *)0x0) {
    (**(code **)(*local_60 + 0x10))(local_60);
  }
  return;
}

// ==========================================================================
// CodecUtil__CodecEncDecHelper__TransferFrame
// Address: 18002e228   Size: 251 bytes
// Mangled: ?TransferFrame@CodecEncDecHelper@CodecUtil@@AEAAXPEAUIWICBitmapDecoder@@PEAUIWICBitmapEncoder@@II@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl CodecUtil__CodecEncDecHelper__TransferFrame(struct IWICBitmapDecoder *
   __ptr64,struct IWICBitmapEncoder * __ptr64,unsigned int,unsigned int) __ptr64 */

void __thiscall
CodecUtil__CodecEncDecHelper__TransferFrame
          (CodecEncDecHelper *self,IWICBitmapDecoder *param_1,IWICBitmapEncoder *param_2,
          uint param_3,uint param_4)

{
  int iVar1;
  IWICBitmapFrameEncode *local_res10 [3];
  IWICBitmapFrameDecode *local_18 [2];
  
  local_18[0] = (IWICBitmapFrameDecode *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,param_3,local_18);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_res10[0] = (IWICBitmapFrameEncode *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_2 + 0x50))(param_2,local_res10,0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  SetUpFrameEncoder(self,local_res10[0],local_18[0],param_4);
  iVar1 = (**(code **)(*(longlong *)local_res10[0] + 0x58))(local_res10[0],local_18[0],0);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  iVar1 = (**(code **)(*(longlong *)local_res10[0] + 0x60))((void *)(local_res10[0]));
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  if (local_res10[0] != (IWICBitmapFrameEncode *)0x0) {
    (**(code **)(*(longlong *)local_res10[0] + 0x10))((void *)(local_res10[0]));
  }
  if (local_18[0] != (IWICBitmapFrameDecode *)0x0) {
    (**(code **)(*(longlong *)local_18[0] + 0x10))((void *)(local_18[0]));
  }
  return;
}

// ==========================================================================
// CodecUtil__CodecEncDecHelper__GetImageEncoders
// Address: 1800353ec   Size: 401 bytes
// Mangled: ?GetImageEncoders@CodecEncDecHelper@CodecUtil@@QEAAXAEAV?$CInterfaceArray@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@ATL@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl CodecUtil__CodecEncDecHelper__GetImageEncoders(class
   ATL__CInterfaceArray__struct_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb & __ptr64) __ptr64 */

void __thiscall
CodecUtil__CodecEncDecHelper__GetImageEncoders
          (CodecEncDecHelper *self,
          CInterfaceArray__IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
          *param_1)

{
  code *pcVar1;
  longlong *plVar2;
  int iVar3;
  CAtlStringMgr *pCVar4;
  CStringData *this_00;
  int local_res8 [4];
  longlong *local_res18;
  longlong *local_res20;
  IWICBitmapEncoderInfo *local_28;
  CStringData *local_20;
  
  CodecUtil__CodecEncDecHelper__EnsureImagingFactory(self);
  local_res20 = (longlong *)0x0;
  iVar3 = (**(code **)(**(longlong **)self + 0xb8))(*(longlong **)self,2,0,&local_res20);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  local_res18 = (longlong *)0x0;
  local_res8[0] = 0;
  iVar3 = (**(code **)(*local_res20 + 0x18))(local_res20,1,&local_res18,local_res8);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar3);
  }
  pCVar4 = Base__String__GetBaseStringManager();
  if (pCVar4 == (CAtlStringMgr *)0x0) {
    ATL__BaseAtlThrow(-0x7fffbffb);
    pcVar1 = (code *)swi(3);
    (((code *)pcVar1))();
    return;
  }
  this_00 = (CStringData *)(**(code **)(*(longlong *)pCVar4 + 0x18))(pCVar4);
  local_20 = this_00 + 1;
  while( true ) {
    if (local_res8[0] == 0) {
      ATL__CStringData__Release(this_00);
      if (local_res18 != (longlong *)0x0) {
        (**(code **)(*local_res18 + 0x10))(local_res18);
      }
      if (local_res20 != (longlong *)0x0) {
        (**(code **)(*local_res20 + 0x10))(local_res20);
      }
      return;
    }
    local_28 = (IWICBitmapEncoderInfo *)0x0;
    iVar3 = (**(code **)*local_res18)(local_res18,&IID_IWICBitmapEncoderInfo,&local_28);
    if (-1 < iVar3) {
      ATL__CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb__Add((CAtlArray__ATL_CComQIPtr_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb_ATL_CComQIPtrElementTraits_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
             *)param_1,local_28);
    }
    plVar2 = local_res18;
    if (local_res18 != (longlong *)0x0) {
      local_res18 = (longlong *)0x0;
      (**(code **)(*plVar2 + 0x10))(plVar2);
    }
    iVar3 = (**(code **)(*local_res20 + 0x18))(local_res20,1,&local_res18,local_res8);
    if (iVar3 < 0) break;
    if (local_28 != (IWICBitmapEncoderInfo *)0x0) {
      (**(code **)(*(longlong *)local_28 + 0x10))(local_28);
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar3);
}

// ==========================================================================
// CodecUtil__CodecEncDecHelper__EnsureImagingFactory
// Address: 180035598   Size: 65 bytes
// Mangled: ?EnsureImagingFactory@CodecEncDecHelper@CodecUtil@@AEAAXXZ
// ==========================================================================
/* private: void __cdecl CodecUtil__CodecEncDecHelper__EnsureImagingFactory(void) __ptr64 */

void __thiscall CodecUtil__CodecEncDecHelper__EnsureImagingFactory(CodecEncDecHelper *self)

{
  HRESULT HVar1;
  
  if (*(longlong *)self == 0) {
    HVar1 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                             (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,(LPVOID *)self);
    if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar1);
    }
  }
  return;
}

// ==========================================================================
// CodecUtil__CodecEncDecHelper__GetSaveAsTypeName
// Address: 18007ffa8   Size: 234 bytes
// Mangled: ?GetSaveAsTypeName@CodecEncDecHelper@CodecUtil@@SAXPEAUIWICBitmapEncoderInfo@@AEAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: static void __cdecl CodecUtil__CodecEncDecHelper__GetSaveAsTypeName(struct
   IWICBitmapEncoderInfo * __ptr64,class Base__String & __ptr64) */

void __cdecl
CodecUtil__CodecEncDecHelper__GetSaveAsTypeName(IWICBitmapEncoderInfo *param_1,String *param_2)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_48[32];
  int local_28 [2];
  undefined8 local_20;
  undefined8 uStack_18;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  local_20 = 0;
  uStack_18 = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x58))(0,&local_20);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar1);
  }
  local_28[0] = 0;
  iVar1 = WICMapGuidToShortName(&local_20,0,0,local_28);
  if ((-1 < iVar1) && (local_28[0] != 0)) {
    if ((int)(*(int *)(*(longlong *)param_2 + -0xc) - local_28[0] |
             1U - *(int *)(*(longlong *)param_2 + -8)) < 0) {
      ATL__CSimpleStringT__unsigned_short_0__PrepareWrite2
                ((CSimpleStringT__unsigned_short_0 *)param_2,local_28[0]);
    }
    lVar2 = WICMapGuidToShortName(&local_20,local_28[0],*(undefined8 *)param_2,0);
    ATL__CSimpleStringT__unsigned_short_0__ReleaseBuffer
              ((CSimpleStringT__unsigned_short_0 *)param_2,-1);
    if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(lVar2);
    }
  }
  return;
}

