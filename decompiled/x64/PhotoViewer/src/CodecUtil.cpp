// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CodecUtil
#include "../types.h"

// ==========================================================================
// CodecUtil::CopyGlobalMetaData
// Address: 18002a968   Size: 184 bytes
// Mangled: ?CopyGlobalMetaData@CodecUtil@@YAXPEAUIWICBitmapDecoder@@PEAUIWICBitmapEncoder@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtil::CopyGlobalMetaData(struct IWICBitmapDecoder * __ptr64,struct
   IWICBitmapEncoder * __ptr64) */

void __cdecl CodecUtil::CopyGlobalMetaData(IWICBitmapDecoder *param_1,IWICBitmapEncoder *param_2)

{
  int iVar1;
  longlong *local_res8 [2];
  longlong *local_res18 [2];
  
  if ((param_1 == (IWICBitmapDecoder *)0x0) || (param_2 == (IWICBitmapEncoder *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_res8[0] = (longlong *)0x0;
  (*(code *)**(undefined8 **)param_1)
            (param_1,&_GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1,local_res8);
  if (local_res8[0] != (longlong *)0x0) {
    ATL::
    CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
    ::
    CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
              ((CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
                *)local_res18,(IUnknown *)param_2);
    if (local_res18[0] == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffe);
    }
    iVar1 = (**(code **)(*local_res18[0] + 0x38))(local_res18[0],local_res8[0]);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
  }
  if (local_res8[0] != (longlong *)0x0) {
    (**(code **)(*local_res8[0] + 0x10))();
  }
  return;
}

// ==========================================================================
// CodecUtil::GetRequiredPaletteSize
// Address: 18002e0f8   Size: 276 bytes
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */

uint CodecUtil::GetRequiredPaletteSize(longlong *param_1)

{
  int iVar1;
  uint uVar2;
  __uint64 _Var3;
  void *pvVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint local_res8 [2];
  longlong *local_res10;
  void *local_res18;
  
  local_res10 = (longlong *)0x0;
  iVar1 = (**(code **)(*param_1 + 0x28))(param_1,&local_res10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res8[0] = 0;
  iVar1 = (**(code **)(*local_res10 + 0x60))(local_res10,0,0,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  _Var3 = SUB168(ZEXT816(0x10) * ZEXT416(local_res8[0]),0);
  if (SUB168(ZEXT816(0x10) * ZEXT416(local_res8[0]),8) != 0) {
    _Var3 = 0xffffffffffffffff;
  }
  pvVar4 = BasePrivate::New(_Var3,true);
  local_res18 = pvVar4;
  iVar1 = (**(code **)(*local_res10 + 0x60))(local_res10,local_res8[0],pvVar4,local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  uVar6 = 0;
  for (uVar5 = 0; uVar5 < local_res8[0]; uVar5 = uVar5 + 1) {
    uVar2 = GetRequiredPaletteSize((_GUID *)((ulonglong)uVar5 * 0x10 + (longlong)pvVar4));
    uVar7 = 0xffffffff;
    if (uVar2 == 0xffffffff) goto LAB_18002e1e5;
    if (uVar6 < uVar2) {
      uVar6 = uVar2;
    }
  }
  uVar7 = uVar6;
LAB_18002e1e5:
  if (pvVar4 != (void *)0x0) {
    BasePrivate::Delete(pvVar4);
  }
  if (local_res10 != (longlong *)0x0) {
    (**(code **)(*local_res10 + 0x10))();
  }
  return uVar7;
}

// ==========================================================================
// CodecUtil::SaveImageWithRotation
// Address: 18002f3cc   Size: 689 bytes
// Mangled: ?SaveImageWithRotation@CodecUtil@@YAJPEAUIShellItem@@W4WICBitmapTransformOptions@@PEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl CodecUtil::SaveImageWithRotation(struct IShellItem * __ptr64,enum
   WICBitmapTransformOptions,bool * __ptr64) */

long __cdecl
CodecUtil::SaveImageWithRotation
          (IShellItem *param_1,WICBitmapTransformOptions param_2,bool *param_3)

{
  bool bVar1;
  long lVar2;
  int iVar3;
  BOOL BVar4;
  uint uVar5;
  longlong **in_R9;
  bool *local_res18;
  WORD local_res20 [4];
  WORD local_68 [2];
  WORD local_64 [2];
  _FILETIME local_60;
  longlong *local_58;
  _FILETIME local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  
  local_res18 = param_3;
  bVar1 = IsOrientationSupported(param_1);
  if (!bVar1) goto LAB_18002f60d;
  local_60.dwLowDateTime = 0;
  local_60.dwHighDateTime = 0;
  lVar2 = GetSetLastWriteTime(param_1,&local_60,false);
  local_58 = (longlong *)0x0;
  local_res18 = (bool *)0x0;
  iVar3 = (*(code *)**(undefined8 **)param_1)
                    (param_1,&_GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,&local_res18);
  if (-1 < iVar3) {
    in_R9 = &local_58;
    iVar3 = (**(code **)(*(longlong *)local_res18 + 0x40))
                      (local_res18,2,&_GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99);
    (**(code **)(*(longlong *)local_res18 + 0x10))();
  }
  if (-1 < iVar3) {
    local_res18 = (bool *)((ulonglong)local_res18 & 0xffffffff00000000);
    local_48 = 0x14b81da1;
    uStack_44 = 0x4d310135;
    uStack_40 = 0xbf6cd996;
    uStack_3c = 0x991a67c9;
    local_38 = 0x112;
    iVar3 = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32<_tagpropertykey>
                      ((CPropertyStoreHelperBase<IPropertyStore> *)&local_58,&local_48,&local_res18)
    ;
    if (iVar3 == -0x7ff8fb70) {
      local_res18 = (bool *)CONCAT44(local_res18._4_4_,1);
      uVar5 = 1;
    }
    else {
      if (iVar3 < 0) goto LAB_18002f5de;
      uVar5 = (uint)local_res18;
    }
    if (8 < uVar5) {
      uVar5 = 1;
      local_res18 = (bool *)CONCAT44(local_res18._4_4_,1);
    }
    local_48 = CONCAT22(local_48._2_2_,0x13);
    uStack_40 = (uint)*(ushort *)
                       (&DAT_180097918 +
                       ((ulonglong)(-(uint)(param_2 != 1) & 9) + (ulonglong)uVar5) * 2);
    iVar3 = (**(code **)(*local_58 + 0x30))(local_58,&PKEY_Photo_Orientation,&local_48);
    if (((-1 < iVar3) && (iVar3 = (**(code **)(*local_58 + 0x38))(), -1 < iVar3)) && (-1 < lVar2)) {
      local_50.dwLowDateTime = 0;
      local_50.dwHighDateTime = 0;
      GetSystemTimeAsFileTime(&local_50);
      local_res20[0] = 0;
      local_64[0] = 0;
      BVar4 = FileTimeToDosDateTime(&local_50,local_res20,local_64);
      lVar2 = ResultFromWin32Bool(BVar4);
      if (-1 < lVar2) {
        local_res18 = (bool *)((ulonglong)local_res18 & 0xffffffffffff0000);
        local_68[0] = 0;
        BVar4 = FileTimeToDosDateTime(&local_60,(LPWORD)&local_res18,local_68);
        lVar2 = ResultFromWin32Bool(BVar4);
        if ((-1 < lVar2) &&
           (((local_res20[0] == (WORD)local_res18 && (local_64[0] == local_68[0])) ||
            ((ulonglong)local_50 < (ulonglong)local_60)))) {
          local_60 = (_FILETIME)((longlong)local_60 + 0x1312d01);
          GetSetLastWriteTime(param_1,&local_60,true);
        }
      }
    }
  }
LAB_18002f5de:
  if (local_58 != (longlong *)0x0) {
    (**(code **)(*local_58 + 0x10))();
  }
  if (-1 < iVar3) {
    return iVar3;
  }
  if ((iVar3 + 0x7ffcfffeU < 0x20) && ((0xc0020009U >> (iVar3 + 0x7ffcfffeU & 0x1f) & 1) != 0)) {
    return iVar3;
  }
LAB_18002f60d:
  local_res18 = (bool *)0x0;
  iVar3 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,0x80058000,&local_res18);
  if (-1 < iVar3) {
    Base::Path::Path((Path *)local_res20,(ushort *)local_res18);
    iVar3 = CopyImageWithRotation((Path *)local_res20,(Path *)local_res20,param_2,(bool *)in_R9);
    Base::ResourceStringFormat::~ResourceStringFormat((ResourceStringFormat *)local_res20);
  }
  CoTaskMemFree(local_res18);
  return iVar3;
}

// ==========================================================================
// CodecUtil::GetSetLastWriteTime
// Address: 18002f684   Size: 242 bytes
// Mangled: ?GetSetLastWriteTime@CodecUtil@@YAJPEAUIShellItem@@PEAU_FILETIME@@_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl CodecUtil::GetSetLastWriteTime(struct IShellItem * __ptr64,struct _FILETIME *
   __ptr64,bool) */

long __cdecl CodecUtil::GetSetLastWriteTime(IShellItem *param_1,_FILETIME *param_2,bool param_3)

{
  int iVar1;
  HANDLE hFile;
  LPCWSTR local_res8;
  
  local_res8 = (LPCWSTR)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x28))(param_1,0x80028000,&local_res8);
  if (-1 < iVar1) {
    hFile = CreateFileW(local_res8,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    iVar1 = ResultFromWin32Bool((uint)(hFile != (HANDLE)0xffffffffffffffff));
    if (-1 < iVar1) {
      if (param_3) {
        iVar1 = SetFileTime(hFile,(FILETIME *)0x0,(FILETIME *)0x0,param_2);
      }
      else {
        iVar1 = GetFileTime(hFile,(LPFILETIME)0x0,(LPFILETIME)0x0,param_2);
      }
      iVar1 = ResultFromWin32Bool(iVar1);
      CloseHandle(hFile);
    }
  }
  CoTaskMemFree(local_res8);
  return iVar1;
}

// ==========================================================================
// CodecUtil::IsOrientationSupported
// Address: 18002f780   Size: 222 bytes
// Mangled: ?IsOrientationSupported@CodecUtil@@YA_NPEAUIShellItem@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* bool __cdecl CodecUtil::IsOrientationSupported(struct IShellItem * __ptr64) */

bool __cdecl CodecUtil::IsOrientationSupported(IShellItem *param_1)

{
  bool bVar1;
  HRESULT HVar2;
  int iVar3;
  IWICBitmapDecoder *local_res10;
  undefined8 local_res18;
  longlong *local_res20;
  
  bVar1 = false;
  local_res20 = (longlong *)0x0;
  HVar2 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_res20);
  if (-1 < HVar2) {
    local_res18 = 0;
    iVar3 = (**(code **)(*(longlong *)param_1 + 0x18))
                      (param_1,0,&BHID_Stream,&_GUID_0000000c_0000_0000_c000_000000000046,
                       &local_res18);
    if (-1 < iVar3) {
      local_res10 = (IWICBitmapDecoder *)0x0;
      iVar3 = (**(code **)(*local_res20 + 0x20))(local_res20,local_res18,0,0,&local_res10);
      if (-1 < iVar3) {
        bVar1 = WICIsOrientationSupported(local_res10);
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res10);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_res18);
  }
  if (local_res20 != (longlong *)0x0) {
    (**(code **)(*local_res20 + 0x10))();
  }
  return bVar1;
}

// ==========================================================================
// CodecUtil::IsRawImage
// Address: 180031108   Size: 171 bytes
// Mangled: ?IsRawImage@CodecUtil@@YA_NPEAUIWICBitmapDecoder@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* bool __cdecl CodecUtil::IsRawImage(struct IWICBitmapDecoder * __ptr64) */

bool __cdecl CodecUtil::IsRawImage(IWICBitmapDecoder *param_1)

{
  int iVar1;
  bool bVar2;
  longlong *local_res8;
  longlong *local_res10 [3];
  
  if (param_1 == (IWICBitmapDecoder *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_res8 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,0,&local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res10[0] = (longlong *)0x0;
  if (local_res8 != (longlong *)0x0) {
    (**(code **)*local_res8)(local_res8,&_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d,local_res10);
  }
  bVar2 = local_res10[0] != (longlong *)0x0;
  if (local_res10[0] != (longlong *)0x0) {
    (**(code **)(*local_res10[0] + 0x10))(local_res10[0]);
  }
  if (local_res8 != (longlong *)0x0) {
    (**(code **)(*local_res8 + 0x10))();
  }
  return bVar2;
}

// ==========================================================================
// CodecUtil::GetWICPixelFormatChannelDepth
// Address: 18005e7a8   Size: 522 bytes
// Mangled: ?GetWICPixelFormatChannelDepth@CodecUtil@@YAIPEAUIWICImagingFactory@@AEBU_GUID@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* unsigned int __cdecl CodecUtil::GetWICPixelFormatChannelDepth(struct IWICImagingFactory *
   __ptr64,struct _GUID const & __ptr64) */

uint __cdecl CodecUtil::GetWICPixelFormatChannelDepth(IWICImagingFactory *param_1,_GUID *param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  ulonglong uVar8;
  uint uVar9;
  uint local_res18 [2];
  uint local_res20 [2];
  longlong *local_48;
  undefined8 *local_40;
  byte *local_38;
  
  uVar6 = 8;
  lVar3 = 0x4bfe4e036fddc324 - *(longlong *)param_2;
  if (lVar3 == 0) {
    lVar3 = 0xc98d76773d85b1 - *(longlong *)param_2->Data4;
  }
  if (lVar3 != 0) {
    if (param_1 == (IWICImagingFactory *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffd);
    }
    local_40 = (undefined8 *)0x0;
    iVar2 = (**(code **)(*(longlong *)param_1 + 0x30))(param_1,param_2,&local_40);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    local_48 = (longlong *)0x0;
    if (local_40 != (undefined8 *)0x0) {
      (**(code **)*local_40)(local_40,&_GUID_e8eda601_3d48_431a_ab44_69059be88bbe,&local_48);
    }
    if (local_48 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    local_res20[0] = 0;
    iVar2 = (**(code **)(*local_48 + 0x70))(local_48,local_res20);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar2);
    }
    for (uVar9 = 0; uVar9 < local_res20[0]; uVar9 = uVar9 + 1) {
      local_res18[0] = 0;
      iVar2 = (**(code **)(*local_48 + 0x78))(local_48,uVar9,0,0,local_res18);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar2);
      }
      local_38 = (byte *)0x0;
      pbVar4 = BasePrivate::New((ulonglong)local_res18[0],true);
      pbVar7 = (byte *)0x0;
      if (pbVar4 != (byte *)0x0) {
        pbVar7 = pbVar4;
      }
      local_38 = pbVar7;
      iVar2 = (**(code **)(*local_48 + 0x78))(local_48,uVar9,local_res18[0],pbVar7,local_res18);
      if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar2);
      }
      uVar5 = 0;
      if (local_res18[0] != 0) {
        uVar8 = (ulonglong)local_res18[0];
        pbVar4 = pbVar7;
        do {
          bVar1 = *pbVar4;
          pbVar4 = pbVar4 + 1;
          uVar5 = uVar5 + *(int *)((longlong)
                                   &`unsigned_int___cdecl_CodecUtil::GetWICPixelFormatChannelDepth(IWICImagingFactory*___ptr64,_GUID_const&___ptr64)'
                                    ::__l20::kaBits + (ulonglong)(bVar1 >> 4) * 4) +
                          *(int *)((longlong)
                                   &`unsigned_int___cdecl_CodecUtil::GetWICPixelFormatChannelDepth(IWICImagingFactory*___ptr64,_GUID_const&___ptr64)'
                                    ::__l20::kaBits + (ulonglong)(bVar1 & 0xf) * 4);
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
        if (uVar6 < uVar5) {
          uVar6 = uVar5;
        }
      }
      if (pbVar7 != (byte *)0x0) {
        BasePrivate::Delete(pbVar7);
      }
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_48);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_40);
  }
  return uVar6;
}

// ==========================================================================
// CodecUtil::IsWICPixelFormatIndexed
// Address: 180060bc4   Size: 145 bytes
// Mangled: ?IsWICPixelFormatIndexed@CodecUtil@@YA_NAEBU_GUID@@@Z
// ==========================================================================
/* bool __cdecl CodecUtil::IsWICPixelFormatIndexed(struct _GUID const & __ptr64) */

bool __cdecl CodecUtil::IsWICPixelFormatIndexed(_GUID *param_1)

{
  longlong lVar1;
  
  lVar1 = 0x4bfe4e036fddc324 - *(longlong *)param_1;
  if (lVar1 == 0) {
    lVar1 = 0x5c98d76773d85b1 - *(longlong *)param_1->Data4;
  }
  if (lVar1 != 0) {
    lVar1 = 0x4bfe4e036fddc324 - *(longlong *)param_1;
    if (lVar1 == 0) {
      lVar1 = 0x1c98d76773d85b1 - *(longlong *)param_1->Data4;
    }
    if (lVar1 != 0) {
      lVar1 = 0x4bfe4e036fddc324 - *(longlong *)param_1;
      if (lVar1 == 0) {
        lVar1 = 0x2c98d76773d85b1 - *(longlong *)param_1->Data4;
      }
      if (lVar1 != 0) {
        lVar1 = 0x4bfe4e036fddc324 - *(longlong *)param_1;
        if (lVar1 == 0) {
          lVar1 = 0x3c98d76773d85b1 - *(longlong *)param_1->Data4;
        }
        if (lVar1 != 0) {
          lVar1 = 0x4bfe4e036fddc324 - *(longlong *)param_1;
          if (lVar1 == 0) {
            lVar1 = 0x4c98d76773d85b1 - *(longlong *)param_1->Data4;
          }
          if (lVar1 != 0) {
            return false;
          }
        }
      }
    }
  }
  return true;
}

// ==========================================================================
// CodecUtil::GetRequiredPaletteSize
// Address: 18007ff10   Size: 145 bytes
// Mangled: ?GetRequiredPaletteSize@CodecUtil@@YAIAEBU_GUID@@@Z
// ==========================================================================
/* unsigned int __cdecl CodecUtil::GetRequiredPaletteSize(struct _GUID const & __ptr64) */

uint __cdecl CodecUtil::GetRequiredPaletteSize(_GUID *param_1)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)param_1 + -0x4bfe4e036fddc324;
  if (lVar3 == 0) {
    lVar3 = *(longlong *)param_1->Data4 + -0x1c98d76773d85b1;
  }
  if (lVar3 == 0) {
    uVar2 = 2;
  }
  else {
    lVar3 = *(longlong *)param_1 + -0x4bfe4e036fddc324;
    if (lVar3 == 0) {
      lVar3 = *(longlong *)param_1->Data4 + -0x2c98d76773d85b1;
    }
    if (lVar3 == 0) {
      uVar2 = 4;
    }
    else {
      lVar3 = *(longlong *)param_1 + -0x4bfe4e036fddc324;
      if (lVar3 == 0) {
        lVar3 = *(longlong *)param_1->Data4 + -0x3c98d76773d85b1;
      }
      if (lVar3 == 0) {
        uVar2 = 0x10;
      }
      else {
        iVar1 = memcmp(param_1,&GUID_WICPixelFormat8bppIndexed,0x10);
        uVar2 = (-(uint)(iVar1 != 0) & 0xfffffeff) + 0x100;
      }
    }
  }
  return uVar2;
}

// ==========================================================================
// CodecUtil::CopyImageWithRotation
// Address: 1800805e0   Size: 194 bytes
// Mangled: ?CopyImageWithRotation@CodecUtil@@YAJAEBVPath@Base@@0W4WICBitmapTransformOptions@@PEA_N@Z
// ==========================================================================
/* long __cdecl CodecUtil::CopyImageWithRotation(class Base::Path const & __ptr64,class Base::Path
   const & __ptr64,enum WICBitmapTransformOptions,bool * __ptr64) */

long __cdecl
CodecUtil::CopyImageWithRotation
          (Path *param_1,Path *param_2,WICBitmapTransformOptions param_3,bool *param_4)

{
  HRESULT HVar1;
  long lVar2;
  IWICImagingFactory *local_res20;
  bool *in_stack_ffffffffffffffd0;
  
  if ((param_3 & 0x18) != 0) {
    local_res20 = (IWICImagingFactory *)param_4;
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  local_res20 = (IWICImagingFactory *)0x0;
  HVar1 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_res20);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar1);
  }
  lVar2 = CodecUtilPrivate::CopyImageWithRotationInternal
                    (local_res20,param_1,param_2,param_3,false,in_stack_ffffffffffffffd0);
  if (lVar2 == -0x7767d0ae) {
    lVar2 = CodecUtilPrivate::CopyImageWithRotationInternal
                      (local_res20,param_1,param_2,param_3,true,in_stack_ffffffffffffffd0);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res20);
  return lVar2;
}

// ==========================================================================
// CodecUtil::CopyImageWithRotation
// Address: 1800806b8   Size: 1552 bytes
// Mangled: ?CopyImageWithRotation@CodecUtil@@YAXPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapEncoder@@W4WICBitmapTransformOptions@@_NPEA_N@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl CodecUtil::CopyImageWithRotation(struct IWICImagingFactory * __ptr64,struct
   IWICBitmapDecoder * __ptr64,struct IWICBitmapEncoder * __ptr64,enum
   WICBitmapTransformOptions,bool,bool * __ptr64) */

void __cdecl
CodecUtil::CopyImageWithRotation
          (IWICImagingFactory *param_1,IWICBitmapDecoder *param_2,IWICBitmapEncoder *param_3,
          WICBitmapTransformOptions param_4,bool param_5,bool *param_6)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  WICBitmapTransformOptions WVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  WICBitmapTransformOptions WVar9;
  undefined1 auStackY_158 [32];
  double local_120;
  IWICBitmapFrameEncode *local_118;
  IWICBitmapFrameDecode *local_110;
  longlong *local_108;
  uint local_fc;
  uint local_f8;
  uint local_f4;
  longlong *local_f0;
  longlong *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  bool *local_c0;
  _union_2707 local_b8;
  undefined8 local_a0;
  undefined8 local_98;
  wchar_t *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  
  local_68 = __security_cookie ^ (ulonglong)auStackY_158;
  local_c0 = param_6;
  if ((param_4 & 0x18) != 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  local_78 = 0;
  uStack_70 = 0;
  iVar3 = (**(code **)(*(longlong *)param_2 + 0x28))(param_2,&local_78);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  local_fc = 0;
  iVar3 = (**(code **)(*(longlong *)param_2 + 0x60))(param_2,&local_fc);
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  if (local_fc == 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffb);
  }
  CopyGlobalMetaData(param_2,param_3);
  bVar1 = IsRawImage(param_2);
  if (bVar1) {
    local_108 = (longlong *)0x0;
    iVar3 = (**(code **)(*(longlong *)param_2 + 0x48))(param_2,&local_108);
    if (iVar3 == 0) {
      (**(code **)(*(longlong *)param_3 + 0x48))(param_3,local_108);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_108);
  }
  uVar8 = 0;
  do {
    if (local_fc <= uVar8) {
      iVar3 = (**(code **)(*(longlong *)param_3 + 0x58))(param_3);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      return;
    }
    local_118 = (IWICBitmapFrameEncode *)0x0;
    local_108 = (longlong *)0x0;
    iVar3 = (**(code **)(*(longlong *)param_3 + 0x50))(param_3,&local_118,&local_108);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    local_110 = (IWICBitmapFrameDecode *)0x0;
    iVar3 = (**(code **)(*(longlong *)param_2 + 0x68))(param_2,uVar8,&local_110);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    bVar2 = WICIsOrientationSupported(param_2);
    WVar4 = param_4;
    if (bVar2) {
      WVar4 = CodecUtilPrivate::OrientateRotation(local_110,param_4);
    }
    local_a0 = 0;
    local_98 = 0;
    local_88 = 0;
    uStack_80 = 0;
    local_90 = L"BitmapTransform";
    local_b8._0_8_ = 0;
    local_b8.decVal.u2 = (_union_1719)0;
    local_b8._16_8_ = 0;
    VariantInit((VARIANTARG *)&local_b8.n2);
    local_b8.n2.vt = 0x11;
    local_b8._8_1_ = (char)WVar4;
    iVar3 = (**(code **)(*local_108 + 0x20))(local_108,1,&local_a0,&local_b8);
    bVar5 = -(char)(iVar3 >> 0x1f);
    WVar9 = 0;
    if (iVar3 < 0) {
      WVar9 = WVar4;
    }
    if (local_c0 != (bool *)0x0) {
      *local_c0 = (bool)(bVar5 ^ 1);
    }
    if (bVar1) {
      ATL::
      CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>::
      CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>
                ((CComQIPtr<IWICDevelopRaw,&struct___s_GUID_const__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d>
                  *)&local_f0,(IUnknown *)local_110);
      if (local_f0 == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fffbffd);
      }
      bVar2 = IsRotatableRawImage(param_2);
      if (!bVar2) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7767d07f);
      }
      local_d8 = 0;
      local_120 = 0.0;
      iVar3 = (**(code **)(*local_f0 + 0x138))(local_f0,&local_120);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      if (param_4 == 1) {
        local_120 = local_120 + 90.0;
      }
      else if (param_4 == 2) {
        local_120 = local_120 + 180.0;
      }
      else if (param_4 == 3) {
        local_120 = local_120 + 270.0;
      }
      if (local_120 < 0.0) {
        local_120 = local_120 + 360.0;
      }
      if (360.0 <= local_120) {
        local_120 = local_120 + -360.0;
      }
      iVar3 = (**(code **)(*local_f0 + 0x130))();
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      iVar3 = (**(code **)(*local_f0 + 0x68))(local_f0,&local_d8);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      iVar3 = (**(code **)(*(longlong *)local_118 + 0x18))(local_118,local_d8);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      WVar9 = 0;
      WVar4 = 0;
      local_e0 = 0;
      iVar3 = (**(code **)(*(longlong *)local_110 + 0x50))(local_110,&local_e0);
      if (iVar3 == 0) {
        (**(code **)(*(longlong *)local_118 + 0x48))(local_118,local_e0);
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_e0);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_d8);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_f0);
    }
    else {
      iVar3 = (**(code **)(*(longlong *)local_118 + 0x18))(local_118,local_108);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
    }
    CopyAndSetUpFrameMetaData(local_110,local_118,param_5);
    local_f4 = 0;
    local_f8 = 0;
    iVar3 = (**(code **)(*(longlong *)local_110 + 0x18))(local_110,&local_f4,&local_f8);
    if (-1 < iVar3) {
      if ((param_4 & 1) == 0) {
        uVar7 = local_f8;
        uVar6 = local_f4;
      }
      else {
        uVar7 = local_f4;
        uVar6 = local_f8;
      }
      WriteFrameDimensionMetaData(local_118,uVar6,uVar7);
    }
    if (bVar5 != 1) {
      ClearCompositeInfo(local_118);
    }
    CodecUtilPrivate::CopyFrameImageDataWithRotationInternal
              (param_1,local_110,local_118,WVar9,WVar4,param_5);
    local_c8 = 0;
    if ((WVar4 != 0) &&
       (iVar3 = (**(code **)(*(longlong *)param_2 + 0x48))(param_2,&local_c8), iVar3 == 0)) {
      local_d0 = 0;
      iVar3 = (**(code **)(*(longlong *)param_1 + 0x90))(param_1,local_c8,2,&local_d0);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      local_e8 = (longlong *)0x0;
      iVar3 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_e8);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      iVar3 = (**(code **)(*local_e8 + 0x40))(local_e8,local_d0,WVar4);
      if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar3);
      }
      (**(code **)(*(longlong *)param_3 + 0x48))(param_3,local_e8);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_e8);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_d0);
    }
    iVar3 = (**(code **)(*(longlong *)local_118 + 0x60))();
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar3);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_c8);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_110);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_108);
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)&local_118);
    uVar8 = uVar8 + 1;
  } while( true );
}

// ==========================================================================
// CodecUtil::CreateGdiplusBitmapFromWICBitmapSource
// Address: 180081204   Size: 473 bytes
// Mangled: ?CreateGdiplusBitmapFromWICBitmapSource@CodecUtil@@YAJPEAUIWICBitmapSource@@PEAPEAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* long __cdecl CodecUtil::CreateGdiplusBitmapFromWICBitmapSource(struct IWICBitmapSource *
   __ptr64,class Gdiplus::Bitmap * __ptr64 * __ptr64) */

long __cdecl
CodecUtil::CreateGdiplusBitmapFromWICBitmapSource(IWICBitmapSource *param_1,Bitmap **param_2)

{
  int iVar1;
  Status SVar2;
  Bitmap *this;
  undefined1 auVar3 [8];
  undefined1 auStack_a8 [32];
  undefined8 local_88;
  int local_78;
  int local_74;
  Ptr<Gdiplus::Bitmap> local_70 [8];
  longlong *local_68;
  SmartLockBits local_60;
  undefined8 local_30;
  int local_28;
  int local_24;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStack_a8;
  *param_2 = (Bitmap *)0x0;
  local_78 = 0;
  local_74 = 0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x18))(param_1,&local_78,&local_74);
  if (iVar1 < 0) {
    return iVar1;
  }
  local_68 = (longlong *)0x0;
  iVar1 = WICConvertBitmapSource(&GUID_WICPixelFormat32bppBGRA,param_1,&local_68);
  if (-1 < iVar1) {
    this = (Bitmap *)GdipAlloc(0x18);
    if (this == (Bitmap *)0x0) {
      local_70[0] = (Ptr<Gdiplus::Bitmap>)0x0;
      local_70[1] = (Ptr<Gdiplus::Bitmap>)0x0;
      local_70[2] = (Ptr<Gdiplus::Bitmap>)0x0;
      local_70[3] = (Ptr<Gdiplus::Bitmap>)0x0;
      local_70[4] = (Ptr<Gdiplus::Bitmap>)0x0;
      local_70[5] = (Ptr<Gdiplus::Bitmap>)0x0;
      local_70[6] = (Ptr<Gdiplus::Bitmap>)0x0;
      local_70[7] = (Ptr<Gdiplus::Bitmap>)0x0;
    }
    else {
      auVar3 = (undefined1  [8])Gdiplus::Bitmap::Bitmap(this,local_78,local_74,0x26200a);
      local_70 = (Ptr<Gdiplus::Bitmap>  [8])auVar3;
      if (auVar3 != (undefined1  [8])0x0) {
        iVar1 = *(int *)((longlong)auVar3 + 0x10);
        *(undefined4 *)((longlong)auVar3 + 0x10) = 0;
        if (iVar1 == 0) {
          local_60.field_0x28._0_1_ = 0;
          local_60.field_0x8 = 0;
          local_60.field_0x10 = 0;
          local_60.field_0x18 = 0;
          local_60.field_0x20 = 0;
          local_60.pad_0x0 = auVar3;
          SVar2 = GdipUtil::SmartLockBits::LockWholeBitmap(&local_60,2);
          if (SVar2 == 0) {
            local_30 = 0;
            local_28 = local_78;
            local_24 = local_74;
            local_88 = local_60.field_0x18;
            iVar1 = (**(code **)(*local_68 + 0x38))
                              (local_68,&local_30,local_60.field_0x10 & 0xffffffff,
                               (int)local_60.field_0x10 * local_74);
            if (iVar1 < 0) {
              GdipUtil::SmartLockBits::Unlock(&local_60);
              Base::Ptr<Gdiplus::Bitmap>::Release(local_70);
            }
            else {
              GdipUtil::SmartLockBits::Unlock(&local_60);
              local_70[0] = (Ptr<Gdiplus::Bitmap>)0x0;
              local_70[1] = (Ptr<Gdiplus::Bitmap>)0x0;
              local_70[2] = (Ptr<Gdiplus::Bitmap>)0x0;
              local_70[3] = (Ptr<Gdiplus::Bitmap>)0x0;
              local_70[4] = (Ptr<Gdiplus::Bitmap>)0x0;
              local_70[5] = (Ptr<Gdiplus::Bitmap>)0x0;
              local_70[6] = (Ptr<Gdiplus::Bitmap>)0x0;
              local_70[7] = (Ptr<Gdiplus::Bitmap>)0x0;
              *param_2 = (Bitmap *)auVar3;
              Base::Ptr<Gdiplus::Bitmap>::Release(local_70);
              iVar1 = 0;
            }
            goto LAB_1800813ae;
          }
          iVar1 = Base::GdiplusStatusToHresult(SVar2);
          GdipUtil::SmartLockBits::Unlock(&local_60);
        }
        else {
          iVar1 = Base::GdiplusStatusToHresult(iVar1);
        }
        Base::Ptr<Gdiplus::Bitmap>::Release(local_70);
        goto LAB_1800813ae;
      }
    }
    Base::Ptr<Gdiplus::Bitmap>::Release(local_70);
    iVar1 = -0x7ff8fff2;
  }
LAB_1800813ae:
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_68);
  return iVar1;
}

// ==========================================================================
// CodecUtil::GetFirstFrame
// Address: 1800813e4   Size: 351 bytes
// Mangled: ?GetFirstFrame@CodecUtil@@YAJPEAUIStream@@PEAPEAUIWICBitmapSource@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* long __cdecl CodecUtil::GetFirstFrame(struct IStream * __ptr64,struct IWICBitmapSource * __ptr64
   * __ptr64) */

long __cdecl CodecUtil::GetFirstFrame(IStream *param_1,IWICBitmapSource **param_2)

{
  IWICBitmapSource *pIVar1;
  HRESULT HVar2;
  int local_res10 [2];
  IWICBitmapDecoder *local_res18;
  IWICBitmapSource *local_res20;
  IWICBitmapFrameDecode *local_28;
  IWICImagingFactory *local_20;
  
  *param_2 = (IWICBitmapSource *)0x0;
  local_20 = (IWICImagingFactory *)0x0;
  HVar2 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_20);
  if (HVar2 < 0) goto LAB_18008152b;
  local_res18 = (IWICBitmapDecoder *)0x0;
  HVar2 = (**(code **)(*(longlong *)local_20 + 0x20))(local_20,param_1,0,0,&local_res18);
  if (-1 < HVar2) {
    local_res10[0] = 0;
    HVar2 = (**(code **)(*(longlong *)local_res18 + 0x60))(local_res18,local_res10);
    if (-1 < HVar2) {
      if (local_res10[0] == 0) {
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)&local_res18);
        HVar2 = -0x7fffbffb;
        goto LAB_18008152b;
      }
      local_28 = (IWICBitmapFrameDecode *)0x0;
      HVar2 = (**(code **)(*(longlong *)local_res18 + 0x68))(local_res18,0,&local_28);
      if (-1 < HVar2) {
        local_res20 = (IWICBitmapSource *)0x0;
        HVar2 = WICOrientateFrame(local_20,local_res18,local_28,true,&local_res20);
        pIVar1 = local_res20;
        if (-1 < HVar2) {
          local_res20 = (IWICBitmapSource *)0x0;
          *param_2 = pIVar1;
          ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                    ((CComPtrBase<IProgressDialog> *)&local_res20);
          ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                    ((CComPtrBase<IProgressDialog> *)&local_28);
          ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                    ((CComPtrBase<IProgressDialog> *)&local_res18);
          HVar2 = 0;
          goto LAB_18008152b;
        }
        ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                  ((CComPtrBase<IProgressDialog> *)&local_res20);
      }
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_28);
    }
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res18);
LAB_18008152b:
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_20);
  return HVar2;
}

// ==========================================================================
// CodecUtil::ApplyDefaultImageQualitySettings
// Address: 18008154c   Size: 323 bytes
// Mangled: ?ApplyDefaultImageQualitySettings@CodecUtil@@YAXPEBU_GUID@@PEAUIPropertyBag2@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl CodecUtil::ApplyDefaultImageQualitySettings(struct _GUID const * __ptr64,struct
   IPropertyBag2 * __ptr64) */

void __cdecl CodecUtil::ApplyDefaultImageQualitySettings(_GUID *param_1,IPropertyBag2 *param_2)

{
  longlong lVar1;
  wchar_t *pwVar2;
  float fVar3;
  undefined1 auStack_98 [48];
  undefined1 local_68 [24];
  undefined8 local_50;
  undefined8 local_48;
  wchar_t *local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_98;
  if ((param_1 == (_GUID *)0x0) || (param_2 == (IPropertyBag2 *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  lVar1 = *(longlong *)param_1 + -0x4fc5566219e4a5aa;
  if (lVar1 == 0) {
    lVar1 = *(longlong *)param_1->Data4 + -0x57108e025817c0a0;
  }
  if (lVar1 == 0) {
    fVar3 = 0.9;
    pwVar2 = L"DefaultJPEGImageQuality";
  }
  else {
    lVar1 = *(longlong *)param_1 + -0x4540367a57a37caa;
    if (lVar1 == 0) {
      lVar1 = *(longlong *)param_1->Data4 + -0x4b3a09c583f16b91;
    }
    if (lVar1 != 0) {
      return;
    }
    fVar3 = -1.0;
    pwVar2 = L"DefaultWDPImageQuality";
  }
  fVar3 = CodecUtilPrivate::GetDefaultImageQualitySetting((ushort *)pwVar2,fVar3);
  if ((0.0 <= fVar3) && (fVar3 <= 1.0)) {
    local_50 = 0;
    local_48 = 0;
    local_40 = L"ImageQuality";
    local_68._16_8_ = 0;
    local_38 = 0;
    uStack_30 = 0;
    local_68._0_8_ = 0;
    local_68._8_4_ = 0;
    local_68._12_4_ = 0;
    VariantInit((VARIANTARG *)local_68);
    local_68._8_4_ = fVar3;
    local_68._0_2_ = 4;
    (**(code **)(*(longlong *)param_2 + 0x20))(param_2,1,&local_50,local_68);
  }
  return;
}

// ==========================================================================
// CodecUtil::IsRotatableRawImage
// Address: 18008172c   Size: 193 bytes
// Mangled: ?IsRotatableRawImage@CodecUtil@@YA_NPEAUIWICBitmapDecoder@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* bool __cdecl CodecUtil::IsRotatableRawImage(struct IWICBitmapDecoder * __ptr64) */

bool __cdecl CodecUtil::IsRotatableRawImage(IWICBitmapDecoder *param_1)

{
  int iVar1;
  longlong *local_res8;
  undefined8 *local_res10;
  undefined8 local_res18 [2];
  
  local_res10 = (undefined8 *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,0,&local_res10);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  local_res8 = (longlong *)0x0;
  iVar1 = (**(code **)*local_res10)
                    (local_res10,&_GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d,&local_res8);
  if (-1 < iVar1) {
    local_res18[0] = 0;
    iVar1 = (**(code **)(*local_res8 + 0x138))(local_res8,local_res18);
    if ((-1 < iVar1) &&
       (iVar1 = (**(code **)(*local_res8 + 0x130))(local_res8,local_res18[0]), -1 < iVar1)) {
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res8);
      ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
                ((CComPtrBase<IProgressDialog> *)&local_res10);
      return true;
    }
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res8);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res10);
  return false;
}

// ==========================================================================
// CodecUtil::ClearFrameOrientationMetaData
// Address: 180081a60   Size: 108 bytes
// Mangled: ?ClearFrameOrientationMetaData@CodecUtil@@YAXPEAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtil::ClearFrameOrientationMetaData(struct IWICBitmapFrameEncode * __ptr64) */

void __cdecl CodecUtil::ClearFrameOrientationMetaData(IWICBitmapFrameEncode *param_1)

{
  int iVar1;
  IWICMetadataQueryWriter *local_res8 [4];
  
  if (param_1 == (IWICBitmapFrameEncode *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_res8[0] = (IWICMetadataQueryWriter *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,local_res8);
  if (((iVar1 + 0x80000000U & 0x80000000) == 0) && (iVar1 != -0x7767d07f)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  if (local_res8[0] != (IWICMetadataQueryWriter *)0x0) {
    CodecUtilPrivate::WriteOrientationKey(local_res8[0],0x80000000);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res8);
  return;
}

// ==========================================================================
// CodecUtil::ClearFrameThumbnailMetaData
// Address: 180081ae0   Size: 219 bytes
// Mangled: ?ClearFrameThumbnailMetaData@CodecUtil@@YAXPEAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* void __cdecl CodecUtil::ClearFrameThumbnailMetaData(struct IWICBitmapFrameEncode * __ptr64) */

void __cdecl CodecUtil::ClearFrameThumbnailMetaData(IWICBitmapFrameEncode *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined1 auStack_48 [32];
  longlong *local_28;
  longlong local_20;
  longlong lStack_18;
  ulonglong local_10;
  
  local_10 = __security_cookie ^ (ulonglong)auStack_48;
  if (param_1 == (IWICBitmapFrameEncode *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_28 = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_28);
  if (((iVar1 + 0x80000000U & 0x80000000) == 0) && (iVar1 != -0x7767d07f)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  if (local_28 != (longlong *)0x0) {
    local_20 = 0;
    lStack_18 = 0;
    iVar1 = (**(code **)(*local_28 + 0x18))(local_28,&local_20);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    lVar2 = local_20 + -0x4fc5566219e4a5aa;
    if (lVar2 == 0) {
      lVar2 = lStack_18 + -0x57108e025817c0a0;
    }
    if (lVar2 == 0) {
      (**(code **)(*local_28 + 0x40))(local_28,L"/app1/thumb");
    }
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_28);
  return;
}

// ==========================================================================
// CodecUtil::CopyAndSetUpFrameMetaData
// Address: 180081c80   Size: 82 bytes
// Mangled: ?CopyAndSetUpFrameMetaData@CodecUtil@@YAXPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapFrameEncode@@_N@Z
// ==========================================================================
/* void __cdecl CodecUtil::CopyAndSetUpFrameMetaData(struct IWICBitmapFrameDecode * __ptr64,struct
   IWICBitmapFrameEncode * __ptr64,bool) */

void __cdecl
CodecUtil::CopyAndSetUpFrameMetaData
          (IWICBitmapFrameDecode *param_1,IWICBitmapFrameEncode *param_2,bool param_3)

{
  if ((param_1 == (IWICBitmapFrameDecode *)0x0) || (param_2 == (IWICBitmapFrameEncode *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  CopyFrameMetaData(param_1,param_2);
  if (param_3) {
    ClearFrameThumbnailMetaData(param_2);
  }
  WriteFrameApplicationMetaData(param_2);
  ClearFrameOrientationMetaData(param_2);
  return;
}

// ==========================================================================
// CodecUtil::CopyFrameMetaData
// Address: 180081ce0   Size: 154 bytes
// Mangled: ?CopyFrameMetaData@CodecUtil@@YAXPEAUIWICBitmapFrameDecode@@PEAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtil::CopyFrameMetaData(struct IWICBitmapFrameDecode * __ptr64,struct
   IWICBitmapFrameEncode * __ptr64) */

void __cdecl
CodecUtil::CopyFrameMetaData(IWICBitmapFrameDecode *param_1,IWICBitmapFrameEncode *param_2)

{
  int iVar1;
  longlong local_res8 [2];
  longlong *local_res18 [2];
  
  if ((param_1 == (IWICBitmapFrameDecode *)0x0) || (param_2 == (IWICBitmapFrameEncode *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  ATL::
  CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>
  ::
  CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>
            ((CComQIPtr<IWICMetadataBlockReader,&struct___s_GUID_const__GUID_feaa2a8d_b3f3_43e4_b25c_d1de990a1ae1>
              *)local_res8,(IUnknown *)param_1);
  if (local_res8[0] != 0) {
    ATL::
    CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
    ::
    CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
              ((CComQIPtr<IWICMetadataBlockWriter,&struct___s_GUID_const__GUID_08fb9676_b444_41e8_8dbe_6a53a542bff1>
                *)local_res18,(IUnknown *)param_2);
    if (local_res18[0] == (longlong *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fffbffe);
    }
    iVar1 = (**(code **)(*local_res18[0] + 0x38))(local_res18[0],local_res8[0]);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar1);
    }
    ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
              ((CComPtrBase<IProgressDialog> *)local_res18);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res8);
  return;
}

// ==========================================================================
// CodecUtil::WriteFrameApplicationMetaData
// Address: 180082344   Size: 128 bytes
// Mangled: ?WriteFrameApplicationMetaData@CodecUtil@@YAXPEAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtil::WriteFrameApplicationMetaData(struct IWICBitmapFrameEncode * __ptr64) */

void __cdecl CodecUtil::WriteFrameApplicationMetaData(IWICBitmapFrameEncode *param_1)

{
  int iVar1;
  IWICMetadataQueryWriter *local_res8 [4];
  
  if (param_1 == (IWICBitmapFrameEncode *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_res8[0] = (IWICMetadataQueryWriter *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,local_res8);
  if (((iVar1 + 0x80000000U & 0x80000000) == 0) && (iVar1 != -0x7767d07f)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  if (local_res8[0] != (IWICMetadataQueryWriter *)0x0) {
    CodecUtilPrivate::WriteSoftwareKey(local_res8[0]);
    CodecUtilPrivate::WriteDateTimeKey(local_res8[0]);
    CodecUtilPrivate::AddMetadataPaddingToQueryWriter(local_res8[0]);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res8);
  return;
}

// ==========================================================================
// CodecUtil::WriteFrameDimensionMetaData
// Address: 1800823d8   Size: 130 bytes
// Mangled: ?WriteFrameDimensionMetaData@CodecUtil@@YAXPEAUIWICBitmapFrameEncode@@II@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtil::WriteFrameDimensionMetaData(struct IWICBitmapFrameEncode *
   __ptr64,unsigned int,unsigned int) */

void __cdecl
CodecUtil::WriteFrameDimensionMetaData(IWICBitmapFrameEncode *param_1,uint param_2,uint param_3)

{
  int iVar1;
  IWICMetadataQueryWriter *local_res8;
  
  if (param_1 == (IWICBitmapFrameEncode *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_res8 = (IWICMetadataQueryWriter *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,&local_res8);
  if (((iVar1 + 0x80000000U & 0x80000000) == 0) && (iVar1 != -0x7767d07f)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  if (local_res8 != (IWICMetadataQueryWriter *)0x0) {
    CodecUtilPrivate::WriteDimensionKeys(local_res8,param_2,param_3);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res8);
  return;
}

// ==========================================================================
// CodecUtil::SetFrameAsDesktopWallpaper
// Address: 1800831dc   Size: 264 bytes
// Mangled: ?SetFrameAsDesktopWallpaper@CodecUtil@@YAXPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@AEBVPath@Base@@@Z
// ==========================================================================
/* void __cdecl CodecUtil::SetFrameAsDesktopWallpaper(struct IWICImagingFactory * __ptr64,struct
   IWICBitmapDecoder * __ptr64,struct IWICBitmapFrameDecode * __ptr64,class Base::Path const &
   __ptr64) */

void __cdecl
CodecUtil::SetFrameAsDesktopWallpaper
          (IWICImagingFactory *param_1,IWICBitmapDecoder *param_2,IWICBitmapFrameDecode *param_3,
          Path *param_4)

{
  long lVar1;
  IEngine *local_res8;
  _GUID *in_stack_ffffffffffffffb8;
  INode *local_38;
  INode *local_30;
  IWICBitmapSource *local_28 [2];
  
  if ((param_1 == (IWICImagingFactory *)0x0) || (param_3 == (IWICBitmapFrameDecode *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_res8 = (IEngine *)0x0;
  lVar1 = LocalComLibraries::CoCreateInstance
                    ((LocalComLibraries *)param_1,(ushort *)param_2,(_GUID *)param_3,
                     (IUnknown *)param_4,in_stack_ffffffffffffffb8,&local_res8);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  local_28[0] = (IWICBitmapSource *)0x0;
  lVar1 = WICOrientateFrame(param_1,param_2,param_3,true,local_28);
  if (lVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar1);
  }
  local_30 = (INode *)0x0;
  CodecUtilPrivate::CreateImageGraph(local_res8,local_28[0],&local_30);
  local_38 = (INode *)0x0;
  CodecUtilPrivate::CreateDesktopWallpaperGraph(local_res8,local_30,&local_38);
  CodecUtilPrivate::SetGraphAsDesktopWallpaperDirect(local_res8,local_38,param_1,param_4);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_38);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_30);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_28);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res8);
  return;
}

// ==========================================================================
// CodecUtil::SetGraphAsDesktopWallpaper
// Address: 180083300   Size: 265 bytes
// Mangled: ?SetGraphAsDesktopWallpaper@CodecUtil@@YAXPEAUIUnknown@@AEBVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtil::SetGraphAsDesktopWallpaper(struct IUnknown * __ptr64,class Base::Path
   const & __ptr64) */

void __cdecl CodecUtil::SetGraphAsDesktopWallpaper(IUnknown *param_1,Path *param_2)

{
  HRESULT HVar1;
  long lVar2;
  LocalComLibraries *this;
  ushort *puVar3;
  _GUID *p_Var4;
  GUID *pGVar5;
  IEngine *local_res8;
  INode *local_res18;
  INode *local_res20;
  _GUID *ppv;
  _GUID local_18;
  
  if (param_1 == (IUnknown *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_res18 = (INode *)0x0;
  (*param_1->lpVtbl->QueryInterface)
            (param_1,(IID *)&_GUID_fdff62a4_3b50_491f_9fc3_a17b59d11066,&local_res18);
  if (local_res18 == (INode *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffe);
  }
  local_18._0_8_ = (IWICImagingFactory *)0x0;
  ppv = &local_18;
  pGVar5 = &_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70;
  puVar3 = (ushort *)0x0;
  p_Var4 = (_GUID *)0x1;
  this = (LocalComLibraries *)&CLSID_WICImagingFactory2;
  HVar1 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,(LPVOID *)ppv);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar1);
  }
  local_res8 = (IEngine *)0x0;
  lVar2 = LocalComLibraries::CoCreateInstance(this,puVar3,p_Var4,(IUnknown *)pGVar5,ppv,&local_res8)
  ;
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(lVar2);
  }
  local_res20 = (INode *)0x0;
  CodecUtilPrivate::CreateDesktopWallpaperGraph(local_res8,local_res18,&local_res20);
  CodecUtilPrivate::SetGraphAsDesktopWallpaperDirect
            (local_res8,local_res20,(IWICImagingFactory *)local_18._0_8_,param_2);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res20);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res8);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_18);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res18);
  return;
}

// ==========================================================================
// CodecUtil::SetImageAsDesktopWallpaper
// Address: 180083718   Size: 190 bytes
// Mangled: ?SetImageAsDesktopWallpaper@CodecUtil@@YAXAEBVPath@Base@@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtil::SetImageAsDesktopWallpaper(class Base::Path const & __ptr64,class
   Base::Path const & __ptr64) */

void __cdecl CodecUtil::SetImageAsDesktopWallpaper(Path *param_1,Path *param_2)

{
  HRESULT HVar1;
  int iVar2;
  IWICImagingFactory *local_res18;
  IWICBitmapDecoder *local_res20;
  IWICImagingFactory **ppv;
  
  local_res18 = (IWICImagingFactory *)0x0;
  ppv = &local_res18;
  HVar1 = CoCreateInstance((IID *)&CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&_GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,ppv);
  if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(HVar1);
  }
  local_res20 = (IWICBitmapDecoder *)0x0;
  iVar2 = (**(code **)(*(longlong *)local_res18 + 0x18))
                    (local_res18,*(undefined8 *)param_1,0,0x80000000,
                     (ulonglong)ppv & 0xffffffff00000000,&local_res20);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  SetImageAsDesktopWallpaper(local_res18,local_res20,param_2);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res20);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res18);
  return;
}

// ==========================================================================
// CodecUtil::SetImageAsDesktopWallpaper
// Address: 1800837ec   Size: 132 bytes
// Mangled: ?SetImageAsDesktopWallpaper@CodecUtil@@YAXPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@AEBVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtil::SetImageAsDesktopWallpaper(struct IWICImagingFactory * __ptr64,struct
   IWICBitmapDecoder * __ptr64,class Base::Path const & __ptr64) */

void __cdecl
CodecUtil::SetImageAsDesktopWallpaper
          (IWICImagingFactory *param_1,IWICBitmapDecoder *param_2,Path *param_3)

{
  int iVar1;
  IWICBitmapFrameDecode *local_res8;
  
  if ((param_1 == (IWICImagingFactory *)0x0) || (param_2 == (IWICBitmapDecoder *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  local_res8 = (IWICBitmapFrameDecode *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_2 + 0x68))(param_2,0,&local_res8);
  if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar1);
  }
  SetFrameAsDesktopWallpaper(param_1,param_2,local_res8,param_3);
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)&local_res8);
  return;
}

// ==========================================================================
// CodecUtil::ClearCompositeInfo
// Address: 1800839a0   Size: 89 bytes
// Mangled: ?ClearCompositeInfo@CodecUtil@@YAXPEAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* void __cdecl CodecUtil::ClearCompositeInfo(struct IWICBitmapFrameEncode * __ptr64) */

void __cdecl CodecUtil::ClearCompositeInfo(IWICBitmapFrameEncode *param_1)

{
  int iVar1;
  ulonglong uVar2;
  longlong *local_res8 [4];
  
  uVar2 = 0;
  local_res8[0] = (longlong *)0x0;
  iVar1 = (**(code **)(*(longlong *)param_1 + 0x68))(param_1,local_res8);
  if (-1 < iVar1) {
    do {
      (**(code **)(*local_res8[0] + 0x40))
                (local_res8[0],*(undefined8 *)((longlong)&PTR_u__app1_ifd_exif__1800ad7b8 + uVar2));
      uVar2 = uVar2 + 8;
    } while (uVar2 < 0x38);
  }
  ATL::CComPtrBase<IProgressDialog>::~CComPtrBase<IProgressDialog>
            ((CComPtrBase<IProgressDialog> *)local_res8);
  return;
}

