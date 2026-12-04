// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CodecUtil
#include "../types.h"

// ==========================================================================
// CodecUtil::GetWICPixelFormatChannelDepth
// Address: 10047714   Size: 453 bytes
// Mangled: ?GetWICPixelFormatChannelDepth@CodecUtil@@YGIPAUIWICImagingFactory@@ABU_GUID@@@Z
// ==========================================================================
/* unsigned int __stdcall CodecUtil::GetWICPixelFormatChannelDepth(struct IWICImagingFactory
   *,struct _GUID const &) */

uint CodecUtil::GetWICPixelFormatChannelDepth(IWICImagingFactory *param_1,_GUID *param_2)

{
  byte bVar1;
  code *pcVar2;
  byte *pbVar3;
  uint uVar4;
  int *in_ECX;
  uint in_EDX;
  int iVar5;
  uint uVar6;
  byte *pbVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined *puVar11;
  undefined4 uVar12;
  int **ppiVar13;
  uint *puVar14;
  uint uStack_4c;
  uint local_2c;
  uint local_28;
  undefined4 *local_24;
  uint local_20;
  uint local_1c;
  int *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined1 local_8;
  undefined1 auStack_7 [3];
  
  puStack_c = &DAT_1007eff0;
  local_10 = ExceptionList;
  uStack_4c = ___security_cookie ^ (uint)(auStack_7 + 3);
  local_14 = (undefined1 *)&uStack_4c;
  ExceptionList = &local_10;
  local_8 = 0;
  auStack_7 = (undefined1  [3])0x0;
  iVar5 = 0;
  local_28 = 8;
  do {
    local_20 = in_EDX;
    if ((&_GUID_WICPixelFormatDontCare)[iVar5] != *(int *)(in_EDX + iVar5 * 4)) {
      if (in_ECX == (int *)0x0) {
        iVar5 = -0x7fffbffd;
        local_14 = (undefined1 *)&uStack_4c;
        goto LAB_10047779;
      }
      local_24 = (undefined4 *)0x0;
      local_8 = 1;
      auStack_7 = (undefined1  [3])0x0;
      pcVar2 = *(code **)(*in_ECX + 0x18);
      __empty_global_delete();
      iVar5 = (*pcVar2)();
      if (iVar5 < 0) goto LAB_10047779;
      local_8 = 2;
      local_18 = (int *)0x0;
      if (local_24 != (undefined4 *)0x0) {
        pcVar2 = *(code **)*local_24;
        ppiVar13 = &local_18;
        puVar11 = &__GUID_e8eda601_3d48_431a_ab44_69059be88bbe;
        puVar9 = local_24;
        __empty_global_delete();
        (*pcVar2)(puVar9,puVar11,ppiVar13);
      }
      local_8 = 3;
      if (local_18 == (int *)0x0) {
        iVar5 = -0x7ff8ffa9;
        goto LAB_10047779;
      }
      pcVar2 = *(code **)(*local_18 + 0x38);
      puVar14 = &local_2c;
      piVar8 = local_18;
      __empty_global_delete();
      iVar5 = (*pcVar2)(piVar8,puVar14);
      if (iVar5 < 0) goto LAB_10047779;
      local_20 = 0;
      goto LAB_100477fb;
    }
    iVar5 = iVar5 + 1;
    puVar14 = &uStack_4c;
  } while (iVar5 != 4);
LAB_100478d5:
  local_14 = (undefined1 *)puVar14;
  uVar4 = FUN_100478eb();
  return uVar4;
LAB_100477fb:
  if (local_2c <= local_20) goto LAB_100478c5;
  pcVar2 = *(code **)(*local_18 + 0x3c);
  puVar14 = &local_1c;
  uVar12 = 0;
  uVar10 = 0;
  piVar8 = local_18;
  uVar4 = local_20;
  __empty_global_delete();
  iVar5 = (*pcVar2)(piVar8,uVar4,uVar10,uVar12,puVar14);
  if (iVar5 < 0) {
LAB_10047779:
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar5);
  }
  local_8 = 4;
  pbVar3 = BasePrivate::New(local_1c,true);
  pbVar7 = (byte *)0x0;
  if (pbVar3 != (byte *)0x0) {
    pbVar7 = pbVar3;
  }
  pcVar2 = *(code **)(*local_18 + 0x3c);
  puVar14 = &local_1c;
  piVar8 = local_18;
  uVar4 = local_20;
  uVar6 = local_1c;
  pbVar3 = pbVar7;
  __empty_global_delete();
  iVar5 = (*pcVar2)(piVar8,uVar4,uVar6,pbVar3,puVar14);
  if (iVar5 < 0) goto LAB_10047779;
  uVar4 = 0;
  pbVar3 = pbVar7;
  for (uVar6 = local_1c; uVar6 != 0; uVar6 = uVar6 - 1) {
    bVar1 = *pbVar3;
    pbVar3 = pbVar3 + 1;
    uVar4 = uVar4 + (int)(&`unsigned_int___stdcall_CodecUtil::GetWICPixelFormatChannelDepth(IWICImagingFactory*,_GUID_const&)'
                           ::__l20::kaBits)[bVar1 >> 4] +
                    (int)(&`unsigned_int___stdcall_CodecUtil::GetWICPixelFormatChannelDepth(IWICImagingFactory*,_GUID_const&)'
                           ::__l20::kaBits)[bVar1 & 0xf];
  }
  local_8 = 3;
  if (local_28 < uVar4) {
    local_28 = uVar4;
  }
  if (pbVar7 != (byte *)0x0) {
    BasePrivate::Delete(pbVar7);
  }
  local_20 = local_20 + 1;
  goto LAB_100477fb;
LAB_100478c5:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_24);
  puVar14 = (uint *)local_14;
  goto LAB_100478d5;
}

// ==========================================================================
// CodecUtil::IsWICPixelFormatIndexed
// Address: 1004c328   Size: 128 bytes
// Mangled: ?IsWICPixelFormatIndexed@CodecUtil@@YG_NABU_GUID@@@Z
// ==========================================================================
/* bool __stdcall CodecUtil::IsWICPixelFormatIndexed(struct _GUID const &) */

bool CodecUtil::IsWICPixelFormatIndexed(_GUID *param_1)

{
  int in_ECX;
  int iVar1;
  
  iVar1 = 0;
  do {
    if ((&_GUID_WICPixelFormatBlackWhite)[iVar1] != *(int *)(in_ECX + iVar1 * 4)) {
      iVar1 = 0;
      do {
        if ((&_GUID_WICPixelFormat1bppIndexed)[iVar1] != *(int *)(in_ECX + iVar1 * 4)) {
          iVar1 = 0;
          do {
            if ((&_GUID_WICPixelFormat2bppIndexed)[iVar1] != *(int *)(in_ECX + iVar1 * 4)) {
              iVar1 = 0;
              do {
                if ((&_GUID_WICPixelFormat4bppIndexed)[iVar1] != *(int *)(in_ECX + iVar1 * 4)) {
                  iVar1 = 0;
                  do {
                    if ((&_GUID_WICPixelFormat8bppIndexed)[iVar1] != *(int *)(in_ECX + iVar1 * 4)) {
                      return false;
                    }
                    iVar1 = iVar1 + 1;
                  } while (iVar1 != 4);
                  return true;
                }
                iVar1 = iVar1 + 1;
              } while (iVar1 != 4);
              return true;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != 4);
          return true;
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 != 4);
      return true;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  return true;
}

// ==========================================================================
// CodecUtil::UpsampleGrayscaleWICPixelFormat
// Address: 1004c3ae   Size: 120 bytes
// Mangled: ?UpsampleGrayscaleWICPixelFormat@CodecUtil@@YG?AU_GUID@@U2@@Z
// ==========================================================================
/* struct _GUID __stdcall CodecUtil::UpsampleGrayscaleWICPixelFormat(struct _GUID) */

_GUID * CodecUtil::UpsampleGrayscaleWICPixelFormat(_GUID *__return_storage_ptr__,_GUID param_1)

{
  ulong uVar1;
  _GUID *p_Var2;
  int iVar3;
  int iVar4;
  ulong *puVar5;
  ulong local_18 [2];
  uchar auStack_10 [4];
  uchar auStack_c [4];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(auStack_c + 8);
  iVar3 = 0;
  iVar4 = 0;
  local_18[0] = param_1.Data1;
  local_18[1]._0_2_ = param_1.Data2;
  local_18[1]._2_2_ = param_1.Data3;
  auStack_10[0] = param_1.Data4[0];
  auStack_10[1] = param_1.Data4[1];
  auStack_10[2] = param_1.Data4[2];
  auStack_10[3] = param_1.Data4[3];
  auStack_c[0] = param_1.Data4[4];
  auStack_c[1] = param_1.Data4[5];
  auStack_c[2] = param_1.Data4[6];
  auStack_c[3] = param_1.Data4[7];
  do {
    if ((&_GUID_WICPixelFormat8bppGray)[iVar4] != local_18[iVar4]) goto LAB_1004c3f5;
    iVar4 = iVar4 + 1;
  } while (iVar4 != 4);
  puVar5 = &_GUID_WICPixelFormat24bppBGR;
  goto LAB_1004c40d;
  while (iVar3 = iVar3 + 1, iVar3 != 4) {
LAB_1004c3f5:
    if ((&_GUID_WICPixelFormat16bppGray)[iVar3] != local_18[iVar3]) {
      puVar5 = local_18;
      goto LAB_1004c40d;
    }
  }
  puVar5 = &_GUID_WICPixelFormat48bppRGB;
LAB_1004c40d:
  __return_storage_ptr__->Data1 = *puVar5;
  uVar1 = puVar5[1];
  __return_storage_ptr__->Data2 = (short)uVar1;
  __return_storage_ptr__->Data3 = (short)(uVar1 >> 0x10);
  *(ulong *)__return_storage_ptr__->Data4 = puVar5[2];
  *(ulong *)(__return_storage_ptr__->Data4 + 4) = puVar5[3];
  p_Var2 = (_GUID *)__security_check_cookie(local_8 ^ (uint)(auStack_c + 8));
  return p_Var2;
}

// ==========================================================================
// CodecUtil::GetRequiredPaletteSize
// Address: 10074c7d   Size: 117 bytes
// Mangled: ?GetRequiredPaletteSize@CodecUtil@@YGIABU_GUID@@@Z
// ==========================================================================
/* unsigned int __stdcall CodecUtil::GetRequiredPaletteSize(struct _GUID const &) */

uint CodecUtil::GetRequiredPaletteSize(_GUID *param_1)

{
  int in_ECX;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  do {
    if (*(int *)(in_ECX + iVar2 * 4) != (&_GUID_WICPixelFormat1bppIndexed)[iVar2]) {
      iVar2 = 0;
      while (*(int *)(in_ECX + iVar2 * 4) == (&_GUID_WICPixelFormat2bppIndexed)[iVar2]) {
        iVar2 = iVar2 + 1;
        if (iVar2 == 4) {
          return 4;
        }
      }
      iVar2 = 0;
      do {
        if (*(int *)(in_ECX + iVar2 * 4) != (&_GUID_WICPixelFormat4bppIndexed)[iVar2]) {
          do {
            if (*(int *)(in_ECX + iVar1 * 4) != (&_GUID_WICPixelFormat8bppIndexed)[iVar1]) {
              return 0xffffffff;
            }
            iVar1 = iVar1 + 1;
          } while (iVar1 != 4);
          return 0x100;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 4);
      return 0x10;
    }
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  return 2;
}

// ==========================================================================
// CodecUtil::GetRequiredPaletteSize
// Address: 10075173   Size: 235 bytes
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */

uint __fastcall CodecUtil::GetRequiredPaletteSize(_GUID *param_1)

{
  code *pcVar1;
  long lVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  void *pvVar10;
  uint *puVar11;
  int **ppiVar12;
  uint local_1c;
  int *local_18;
  uint local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  uVar5 = 0;
  local_18 = (int *)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(param_1->Data1 + 0x14);
  ppiVar12 = &local_18;
  __empty_global_delete();
  lVar2 = (*pcVar1)(param_1,ppiVar12);
  if (-1 < lVar2) {
    local_14[0] = 0;
    pcVar1 = *(code **)(*local_18 + 0x30);
    puVar11 = local_14;
    uVar9 = 0;
    uVar8 = 0;
    piVar7 = local_18;
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar7,uVar8,uVar9,puVar11);
    if (-1 < lVar2) {
      pvVar3 = BasePrivate::New(-(uint)((int)((ulonglong)local_14[0] * 0x10 >> 0x20) != 0) |
                                (uint)((ulonglong)local_14[0] * 0x10),true);
      local_8 = CONCAT31(local_8._1_3_,1);
      pcVar1 = *(code **)(*local_18 + 0x30);
      puVar11 = local_14;
      piVar7 = local_18;
      uVar6 = local_14[0];
      pvVar10 = pvVar3;
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar7,uVar6,pvVar10,puVar11);
      if (-1 < lVar2) {
        local_1c = 0;
        if (local_14[0] != 0) {
          do {
            uVar4 = GetRequiredPaletteSize(param_1);
            uVar6 = 0xffffffff;
            if (uVar4 == 0xffffffff) goto LAB_10075242;
            if (uVar5 < uVar4) {
              uVar5 = uVar4;
            }
            local_1c = local_1c + 1;
          } while (local_1c < local_14[0]);
        }
        uVar6 = uVar5;
LAB_10075242:
        if (pvVar3 != (void *)0x0) {
          BasePrivate::Delete(pvVar3);
        }
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        return uVar6;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// CodecUtil::IsOrientationSupported
// Address: 1007617b   Size: 172 bytes
// Mangled: ?IsOrientationSupported@CodecUtil@@YG_NPAUIShellItem@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* bool __stdcall CodecUtil::IsOrientationSupported(struct IShellItem *) */

bool CodecUtil::IsOrientationSupported(IShellItem *param_1)

{
  code *pcVar1;
  bool bVar2;
  HRESULT HVar3;
  int iVar4;
  int *in_ECX;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  IWICBitmapDecoder *in_stack_ffffffd4;
  int *local_1c;
  undefined4 local_18;
  undefined4 local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  bVar2 = false;
  local_1c = (int *)0x0;
  local_8 = 0;
  uStack_7 = 0;
  HVar3 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_1c);
  if (-1 < HVar3) {
    local_18 = 0;
    local_8 = 1;
    pcVar1 = *(code **)(*in_ECX + 0xc);
    __empty_global_delete();
    iVar4 = (*pcVar1)();
    if (-1 < iVar4) {
      local_14[0] = 0;
      local_8 = 2;
      pcVar1 = *(code **)(*local_1c + 0x10);
      puVar9 = local_14;
      uVar8 = 0;
      uVar7 = 0;
      piVar5 = local_1c;
      uVar6 = local_18;
      __empty_global_delete();
      iVar4 = (*pcVar1)(piVar5,uVar6,uVar7,uVar8,puVar9);
      if (-1 < iVar4) {
        bVar2 = WICIsOrientationSupported(in_stack_ffffffd4);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
    }
    ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
  return bVar2;
}

// ==========================================================================
// CodecUtil::GetSetLastWriteTime
// Address: 1007622d   Size: 162 bytes
// Mangled: ?GetSetLastWriteTime@CodecUtil@@YGJPAUIShellItem@@PAU_FILETIME@@_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* long __stdcall CodecUtil::GetSetLastWriteTime(struct IShellItem *,struct _FILETIME *,bool) */

long CodecUtil::GetSetLastWriteTime(IShellItem *param_1,_FILETIME *param_2,bool param_3)

{
  code *pcVar1;
  int iVar2;
  HANDLE hFile;
  int *in_ECX;
  FILETIME *in_EDX;
  
  pcVar1 = *(code **)(*in_ECX + 0x14);
  __empty_global_delete();
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    hFile = CreateFileW((LPCWSTR)0x0,0xc0000000,3,(LPSECURITY_ATTRIBUTES)0x0,3,0x80,(HANDLE)0x0);
    iVar2 = ResultFromWin32Bool((int)in_ECX);
    if (-1 < iVar2) {
      if ((char)param_1 == '\0') {
        GetFileTime(hFile,(LPFILETIME)0x0,(LPFILETIME)0x0,in_EDX);
      }
      else {
        SetFileTime(hFile,(FILETIME *)0x0,(FILETIME *)0x0,in_EDX);
      }
      iVar2 = ResultFromWin32Bool((int)in_ECX);
      CloseHandle(hFile);
    }
  }
  CoTaskMemFree((LPVOID)0x0);
  return iVar2;
}

// ==========================================================================
// CodecUtil::SaveImageWithRotation
// Address: 100762d5   Size: 565 bytes
// Mangled: ?SaveImageWithRotation@CodecUtil@@YGJPAUIShellItem@@W4WICBitmapTransformOptions@@PA_N@Z
// ==========================================================================
/* long __stdcall CodecUtil::SaveImageWithRotation(struct IShellItem *,enum
   WICBitmapTransformOptions,bool *) */

long CodecUtil::SaveImageWithRotation
               (IShellItem *param_1,WICBitmapTransformOptions param_2,bool *param_3)

{
  code *pcVar1;
  _func_5023 *p_Var2;
  bool bVar3;
  _FILETIME *p_Var4;
  long lVar5;
  IUnknown *in_ECX;
  GETPROPERTYSTOREFLAGS extraout_ECX;
  int iVar6;
  Path *extraout_ECX_00;
  Path *in_EDX;
  ULONG UVar7;
  undefined4 *puVar8;
  undefined4 unaff_EDI;
  undefined4 *puVar9;
  undefined4 auStackY_70 [3];
  WICBitmapTransformOptions WVar10;
  ushort **ppuVar11;
  undefined1 uVar12;
  _FILETIME local_3c;
  FILETIME local_34;
  int local_2c;
  ushort *local_28;
  int *local_24;
  uint local_20;
  Path *local_1c;
  long local_18;
  WORD local_14 [2];
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008091d;
  local_10 = ExceptionList;
  p_Var4 = (_FILETIME *)(___security_cookie ^ (uint)(local_14 + 8));
  ExceptionList = &local_10;
  local_1c = in_EDX;
  bVar3 = IsOrientationSupported((IShellItem *)p_Var4);
  UVar7 = 0x80004005;
  if (bVar3) {
    local_34.dwLowDateTime = 0;
    local_34.dwHighDateTime = 0;
    local_18 = GetSetLastWriteTime((IShellItem *)0x0,p_Var4,SUB41(unaff_EDI,0));
    local_24 = (int *)0x0;
    UVar7 = CPropertyStoreHelperBase<IPropertyStore>::InitFromItem
                      ((CPropertyStoreHelperBase<IPropertyStore> *)&local_24,in_ECX,extraout_ECX);
    if (-1 < (int)UVar7) {
      puVar8 = &_PKEY_Photo_Orientation;
      puVar9 = auStackY_70;
      for (iVar6 = 5; uVar12 = (undefined1)unaff_EDI, iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      UVar7 = CPropertyStoreHelperBase<IPropertyStore>::GetAsUInt32WithDefault<_tagpropertykey>
                        ((CPropertyStoreHelperBase<IPropertyStore> *)&local_24);
      in_EDX = local_1c;
      if (-1 < (int)UVar7) {
        if (8 < local_20) {
          local_20 = 1;
        }
        local_3c.dwLowDateTime =
             (DWORD)*(ushort *)
                     (&DAT_10009514 + ((-(uint)(local_1c != (Path *)0x1) & 9) + local_20) * 2);
        pcVar1 = *(code **)(*local_24 + 0x18);
        __empty_global_delete();
        UVar7 = (*pcVar1)();
        if (-1 < (int)UVar7) {
          pcVar1 = *(code **)(*local_24 + 0x1c);
          __empty_global_delete();
          UVar7 = (*pcVar1)();
          if ((-1 < (int)UVar7) && (-1 < local_18)) {
            GetSystemTimeAsFileTime(&local_3c);
            FileTimeToDosDateTime(&local_3c,local_14,(LPWORD)&local_1c);
            lVar5 = ResultFromWin32Bool((int)p_Var4);
            if (-1 < lVar5) {
              FileTimeToDosDateTime(&local_34,(LPWORD)&local_18,(LPWORD)&local_20);
              lVar5 = ResultFromWin32Bool((int)p_Var4);
              if (-1 < lVar5) {
                if (((local_14[0] == (WORD)local_18) && ((short)local_1c == (short)local_20)) ||
                   ((local_3c.dwHighDateTime <= local_34.dwHighDateTime &&
                    ((local_3c.dwHighDateTime < local_34.dwHighDateTime ||
                     (local_3c.dwLowDateTime < local_34.dwLowDateTime)))))) {
                  local_34.dwHighDateTime =
                       local_34.dwHighDateTime + (0xfeced2fe < local_34.dwLowDateTime);
                  local_34.dwLowDateTime = local_34.dwLowDateTime + 0x1312d01;
                  GetSetLastWriteTime((IShellItem *)0x1,p_Var4,(bool)uVar12);
                }
              }
            }
          }
        }
      }
    }
    CPropertyStoreHelperBase<IPropertyStore>::~CPropertyStoreHelperBase<IPropertyStore>
              ((CPropertyStoreHelperBase<IPropertyStore> *)&local_24);
  }
  if ((((((int)UVar7 < 0) && (UVar7 != 0x80030002)) && (UVar7 != 0x80030005)) &&
      ((UVar7 != 0x80030013 && (UVar7 != 0x80030020)))) && (UVar7 != 0x80030021)) {
    local_28 = (ushort *)0x0;
    p_Var2 = in_ECX->lpVtbl[1].Release;
    ppuVar11 = &local_28;
    WVar10 = 0x80058000;
    __empty_global_delete();
    UVar7 = (*p_Var2)(in_ECX);
    if (-1 < (int)UVar7) {
      Base::String::String((String *)&local_2c,local_28);
      auStackY_70[2] = 0x100764e0;
      UVar7 = CopyImageWithRotation(in_EDX,extraout_ECX_00,WVar10,(bool *)ppuVar11);
      ATL::CStringData::Release((CStringData *)(local_2c + -0x10));
    }
    CoTaskMemFree(local_28);
  }
  ExceptionList = local_10;
  return UVar7;
}

// ==========================================================================
// CodecUtil::CopyImageWithRotation
// Address: 10076515   Size: 181 bytes
// Mangled: ?CopyImageWithRotation@CodecUtil@@YGJABVPath@Base@@0W4WICBitmapTransformOptions@@PA_N@Z
// ==========================================================================
/* long __stdcall CodecUtil::CopyImageWithRotation(class Base::Path const &,class Base::Path const
   &,enum WICBitmapTransformOptions,bool *) */

long CodecUtil::CopyImageWithRotation
               (Path *param_1,Path *param_2,WICBitmapTransformOptions param_3,bool *param_4)

{
  byte bVar1;
  long lVar2;
  WICBitmapTransformOptions extraout_ECX;
  WICBitmapTransformOptions extraout_ECX_00;
  IWICImagingFactory *in_EDX;
  bool *unaff_EBX;
  undefined1 unaff_SI;
  bool *unaff_EDI;
  HRESULT HVar3;
  undefined1 auStack_22 [10];
  LPVOID local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_1008262d;
  local_10 = ExceptionList;
  bVar1 = (byte)___security_cookie ^ (char)auStack_22 + 0x1eU;
  local_14 = auStack_22 + -0x12;
  ExceptionList = &local_10;
  local_8 = 0;
  if (((uint)param_1 & 0x18) == 0) {
    local_18 = (LPVOID)0x0;
    local_8 = 1;
    HVar3 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                             (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_18);
    if (-1 < HVar3) {
      lVar2 = CodecUtilPrivate::CopyImageWithRotationInternal
                        (in_EDX,param_1,(Path *)0x0,extraout_ECX,(bool)bVar1,unaff_EDI);
      if (lVar2 == -0x7767d0ae) {
        lVar2 = CodecUtilPrivate::CopyImageWithRotationInternal
                          (in_EDX,param_1,(Path *)0x1,extraout_ECX_00,(bool)unaff_SI,unaff_EBX);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      ExceptionList = local_10;
      return lVar2;
    }
  }
  else {
    HVar3 = -0x7ff8ffa9;
    local_14 = auStack_22 + -0x12;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar3);
}

// ==========================================================================
// CodecUtil::CopyImageWithRotation
// Address: 100765ea   Size: 1361 bytes
// Mangled: ?CopyImageWithRotation@CodecUtil@@YGXPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapEncoder@@W4WICBitmapTransformOptions@@_NPA_N@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::CopyImageWithRotation(struct IWICImagingFactory *,struct
   IWICBitmapDecoder *,struct IWICBitmapEncoder *,enum WICBitmapTransformOptions,bool,bool *) */

void CodecUtil::CopyImageWithRotation
               (IWICImagingFactory *param_1,IWICBitmapDecoder *param_2,IWICBitmapEncoder *param_3,
               WICBitmapTransformOptions param_4,bool param_5,bool *param_6)

{
  code *pcVar1;
  IWICBitmapFrameEncode *pIVar2;
  bool bVar3;
  int iVar4;
  byte bVar5;
  int *in_EDX;
  wchar_t **ppwVar6;
  IWICBitmapFrameDecode *pIVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 *puVar11;
  IWICImagingFactory *pIVar12;
  undefined4 uVar13;
  IWICBitmapFrameEncode *pIVar14;
  undefined1 uVar15;
  undefined8 uVar16;
  double dVar17;
  ulonglong uVar18;
  IWICBitmapFrameDecode *in_stack_ffffff4c;
  IWICBitmapFrameEncode *in_stack_ffffff50;
  _union_2683 local_a4;
  int *local_94;
  IWICBitmapFrameEncode *local_90;
  byte *local_8c;
  IWICBitmapFrameEncode *local_88;
  uint local_84;
  uint local_80;
  undefined4 local_7c;
  IWICImagingFactory *local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  double local_68;
  int *local_60;
  int *local_5c;
  IWICBitmapFrameDecode *local_58;
  byte local_52;
  char local_51;
  int *local_50;
  IWICBitmapFrameEncode *local_4c;
  IWICImagingFactory *local_48;
  wchar_t *local_44 [8];
  undefined1 local_24 [28];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x94;
  local_8._0_1_ = 0xf9;
  local_8._1_3_ = 0x100765;
  local_78 = param_1;
  local_8c = (byte *)param_4;
  if (((uint)param_2 & 0x18) == 0) {
    pcVar1 = *(code **)(*in_EDX + 0x14);
    uVar16 = CONCAT44(local_24,in_EDX);
    __empty_global_delete();
    iVar4 = (*pcVar1)(uVar16);
    if (-1 < iVar4) {
      pcVar1 = *(code **)(*in_EDX + 0x30);
      uVar16 = CONCAT44(&local_84,in_EDX);
      __empty_global_delete();
      iVar4 = (*pcVar1)(uVar16);
      if (-1 < iVar4) {
        if (local_84 == 0) {
          iVar4 = -0x7fffbffb;
        }
        else {
          CopyFrameMetaData(in_stack_ffffff4c,in_stack_ffffff50);
          local_51 = IsRawImage((IWICBitmapDecoder *)in_stack_ffffff4c);
          if ((bool)local_51) {
            local_50 = (int *)0x0;
            local_8 = 0;
            uVar16 = CONCAT44(&local_50,in_EDX);
            pcVar1 = *(code **)(*in_EDX + 0x24);
            __empty_global_delete();
            iVar4 = (*pcVar1)(uVar16);
            if (iVar4 == 0) {
              uVar16 = CONCAT44(local_50,param_1);
              pcVar1 = *(code **)(*(int *)param_1 + 0x24);
              __empty_global_delete();
              (*pcVar1)(uVar16);
            }
            local_8._0_1_ = 0xff;
            local_8._1_3_ = 0xffffff;
            ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_50);
          }
          local_80 = 0;
          if (local_84 != 0) {
            do {
              local_48 = (IWICImagingFactory *)0x0;
              local_50 = (int *)0x0;
              local_8._0_1_ = 2;
              local_8._1_3_ = 0;
              pcVar1 = *(code **)(*(int *)param_1 + 0x28);
              uVar16 = CONCAT44(&local_50,&local_48);
              __empty_global_delete();
              iVar4 = (*pcVar1)(param_1,uVar16);
              if (iVar4 < 0) goto LAB_10076633;
              local_4c = (IWICBitmapFrameEncode *)0x0;
              local_8._0_1_ = 3;
              pcVar1 = *(code **)(*in_EDX + 0x34);
              __empty_global_delete();
              iVar4 = (*pcVar1)();
              if (iVar4 < 0) goto LAB_10076633;
              bVar3 = WICIsOrientationSupported((IWICBitmapDecoder *)in_stack_ffffff4c);
              if (bVar3) {
                local_58 = (IWICBitmapFrameDecode *)
                           CodecUtilPrivate::OrientateRotation
                                     (in_stack_ffffff4c,(WICBitmapTransformOptions)in_stack_ffffff50
                                     );
              }
              else {
                local_58 = (IWICBitmapFrameDecode *)param_2;
              }
              ppwVar6 = local_44;
              for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
                *ppwVar6 = (wchar_t *)0x0;
                ppwVar6 = ppwVar6 + 1;
              }
              local_44[3] = L"BitmapTransform";
              VariantInit((VARIANTARG *)&local_a4.n2);
              local_a4.n2.vt = 0x11;
              local_a4._8_1_ = SUB41(local_58,0);
              pcVar1 = *(code **)(*local_50 + 0x10);
              uVar16 = CONCAT44(&local_a4,local_44);
              uVar13 = 1;
              piVar10 = local_50;
              __empty_global_delete();
              iVar4 = (*pcVar1)(piVar10,uVar13,uVar16);
              bVar5 = (byte)((uint)iVar4 >> 0x1f);
              local_52 = bVar5 ^ 1;
              pIVar7 = (IWICBitmapFrameDecode *)0x0;
              if (iVar4 < 0) {
                pIVar7 = local_58;
              }
              if (local_8c != (byte *)0x0) {
                *local_8c = bVar5 ^ 1;
              }
              if (local_51 == '\0') {
                uVar16 = CONCAT44(local_50,local_48);
                pcVar1 = *(code **)(*(int *)local_48 + 0xc);
                __empty_global_delete();
                iVar4 = (*pcVar1)(uVar16);
                if (iVar4 < 0) goto LAB_10076633;
              }
              else {
                local_8._0_1_ = 4;
                local_5c = (int *)0x0;
                if (local_4c != (IWICBitmapFrameEncode *)0x0) {
                  pcVar1 = (code *)**(undefined4 **)local_4c;
                  uVar16 = CONCAT44(&local_5c,&__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d);
                  pIVar14 = local_4c;
                  __empty_global_delete();
                  (*pcVar1)(pIVar14,uVar16);
                }
                local_8._0_1_ = 5;
                if (local_5c == (int *)0x0) {
                  iVar4 = -0x7fffbffd;
                  goto LAB_10076633;
                }
                bVar3 = IsRotatableRawImage((IWICBitmapDecoder *)in_stack_ffffff4c);
                if (!bVar3) {
                  iVar4 = -0x7767d07f;
                  goto LAB_10076633;
                }
                local_70 = 0;
                local_8._0_1_ = 6;
                pcVar1 = *(code **)(*local_5c + 0x9c);
                uVar16 = CONCAT44(&local_68,local_5c);
                __empty_global_delete();
                iVar4 = (*pcVar1)(uVar16);
                if (iVar4 < 0) goto LAB_10076633;
                if (param_2 == (IWICBitmapDecoder *)0x1) {
                  local_68 = local_68 + 90.0;
                }
                else if (param_2 == (IWICBitmapDecoder *)0x2) {
                  local_68 = local_68 + 180.0;
                }
                else if (param_2 == (IWICBitmapDecoder *)0x3) {
                  local_68 = local_68 + 270.0;
                }
                if (local_68 < 0.0) {
                  local_68 = local_68 + 360.0;
                }
                if (360.0 <= local_68) {
                  local_68 = local_68 - 360.0;
                }
                pcVar1 = *(code **)(*local_5c + 0x98);
                piVar10 = local_5c;
                dVar17 = local_68;
                __empty_global_delete();
                iVar4 = (*pcVar1)(piVar10,dVar17);
                if (iVar4 < 0) goto LAB_10076633;
                pcVar1 = *(code **)(*local_5c + 0x34);
                uVar16 = CONCAT44(&local_70,local_5c);
                __empty_global_delete();
                iVar4 = (*pcVar1)(uVar16);
                if (iVar4 < 0) goto LAB_10076633;
                uVar16 = CONCAT44(local_70,local_48);
                pcVar1 = *(code **)(*(int *)local_48 + 0xc);
                __empty_global_delete();
                iVar4 = (*pcVar1)(uVar16);
                if (iVar4 < 0) goto LAB_10076633;
                pIVar7 = (IWICBitmapFrameDecode *)0x0;
                local_58 = (IWICBitmapFrameDecode *)0x0;
                local_6c = 0;
                local_8 = CONCAT31(local_8._1_3_,7);
                pcVar1 = *(code **)(*(int *)local_4c + 0x28);
                uVar16 = CONCAT44(&local_6c,local_4c);
                __empty_global_delete();
                iVar4 = (*pcVar1)(uVar16);
                if (iVar4 == 0) {
                  uVar16 = CONCAT44(local_6c,local_48);
                  pcVar1 = *(code **)(*(int *)local_48 + 0x24);
                  __empty_global_delete();
                  (*pcVar1)(uVar16);
                }
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_6c);
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_70);
                local_8._0_1_ = 3;
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_5c);
              }
              CopyAndSetUpFrameMetaData
                        ((IWICBitmapFrameDecode *)param_3,(IWICBitmapFrameEncode *)in_stack_ffffff4c
                         ,SUB41(in_stack_ffffff50,0));
              pcVar1 = *(code **)(*(int *)local_4c + 0xc);
              uVar18 = ZEXT48(&local_90);
              pIVar14 = local_4c;
              __empty_global_delete();
              iVar4 = (*pcVar1)();
              if (-1 < iVar4) {
                pIVar2 = local_88;
                if (((uint)param_2 & 1) != 0) {
                  pIVar2 = local_90;
                }
                WriteFrameDimensionMetaData(pIVar2,(uint)pIVar14,(uint)uVar18);
              }
              uVar15 = (undefined1)uVar18;
              if (local_52 != 0) {
                ClearCompositeInfo(pIVar14);
              }
              piVar10 = local_94;
              CodecUtilPrivate::CopyFrameImageDataWithRotationInternal
                        (local_48,pIVar7,(IWICBitmapFrameEncode *)local_58,
                         (WICBitmapTransformOptions)param_3,(WICBitmapTransformOptions)pIVar14,
                         (bool)uVar15);
              local_7c = 0;
              local_8._0_1_ = 8;
              if (local_58 == (IWICBitmapFrameDecode *)0x0) {
LAB_10076aab:
                param_1 = local_78;
              }
              else {
                pcVar1 = *(code **)(*in_EDX + 0x24);
                __empty_global_delete();
                iVar4 = (*pcVar1)();
                if (iVar4 != 0) goto LAB_10076aab;
                local_74 = 0;
                local_8._0_1_ = 9;
                pcVar1 = *(code **)(*piVar10 + 0x48);
                puVar11 = &local_74;
                uVar9 = 2;
                piVar8 = piVar10;
                uVar13 = local_7c;
                __empty_global_delete();
                iVar4 = (*pcVar1)(piVar8,uVar13,uVar9,puVar11);
                if (iVar4 < 0) goto LAB_10076633;
                local_60 = (int *)0x0;
                local_8._0_1_ = 10;
                pcVar1 = *(code **)(*piVar10 + 0x34);
                uVar16 = CONCAT44(&local_60,piVar10);
                __empty_global_delete();
                iVar4 = (*pcVar1)(uVar16);
                if (iVar4 < 0) goto LAB_10076633;
                pcVar1 = *(code **)(*local_60 + 0x20);
                uVar16 = CONCAT44(local_58,local_74);
                piVar10 = local_60;
                __empty_global_delete();
                iVar4 = (*pcVar1)(piVar10,uVar16);
                param_1 = local_78;
                if (iVar4 < 0) goto LAB_10076633;
                uVar16 = CONCAT44(local_60,local_78);
                pcVar1 = *(code **)(*(int *)local_78 + 0x24);
                __empty_global_delete();
                (*pcVar1)(uVar16);
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_60);
                local_8._0_1_ = 8;
                ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_74);
              }
              pcVar1 = *(code **)(*(int *)local_48 + 0x30);
              pIVar12 = local_48;
              __empty_global_delete();
              iVar4 = (*pcVar1)(pIVar12);
              if (iVar4 < 0) goto LAB_10076633;
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_7c);
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_4c);
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_50);
              local_8._0_1_ = 0xff;
              local_8._1_3_ = 0xffffff;
              ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_48);
              local_80 = local_80 + 1;
            } while (local_80 < local_84);
          }
          pcVar1 = *(code **)(*(int *)param_1 + 0x2c);
          __empty_global_delete();
          iVar4 = (*pcVar1)();
          if (-1 < iVar4) {
            return;
          }
        }
      }
    }
  }
  else {
    iVar4 = -0x7ff8ffa9;
  }
LAB_10076633:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

// ==========================================================================
// CodecUtil::CopyFrameImageDataWithRotation
// Address: 10076b41   Size: 64 bytes
// Mangled: ?CopyFrameImageDataWithRotation@CodecUtil@@YGXPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@PAUIWICBitmapFrameEncode@@W4WICBitmapTransformOptions@@_N@Z
// ==========================================================================
/* void __stdcall CodecUtil::CopyFrameImageDataWithRotation(struct IWICImagingFactory *,struct
   IWICBitmapDecoder *,struct IWICBitmapFrameDecode *,struct IWICBitmapFrameEncode *,enum
   WICBitmapTransformOptions,bool) */

void CodecUtil::CopyFrameImageDataWithRotation
               (IWICImagingFactory *param_1,IWICBitmapDecoder *param_2,
               IWICBitmapFrameDecode *param_3,IWICBitmapFrameEncode *param_4,
               WICBitmapTransformOptions param_5,bool param_6)

{
  bool bVar1;
  IWICBitmapDecoder *unaff_ESI;
  WICBitmapTransformOptions extraout_var;
  WICBitmapTransformOptions WVar2;
  
  bVar1 = WICIsOrientationSupported(unaff_ESI);
  WVar2 = extraout_var;
  if (bVar1) {
    param_3 = (IWICBitmapFrameDecode *)
              CodecUtilPrivate::OrientateRotation((IWICBitmapFrameDecode *)unaff_ESI,extraout_var);
  }
  CodecUtilPrivate::CopyFrameImageDataWithRotationInternal
            ((IWICImagingFactory *)param_2,param_3,(IWICBitmapFrameEncode *)param_3,
             (WICBitmapTransformOptions)param_4,(WICBitmapTransformOptions)unaff_ESI,SUB41(WVar2,0))
  ;
  return;
}

// ==========================================================================
// CodecUtil::GetFirstFrame
// Address: 10076d51   Size: 329 bytes
// Mangled: ?GetFirstFrame@CodecUtil@@YGJPAUIStream@@PAPAUIWICBitmapSource@@@Z
// ==========================================================================
/* long __stdcall CodecUtil::GetFirstFrame(struct IStream *,struct IWICBitmapSource * *) */

long CodecUtil::GetFirstFrame(IStream *param_1,IWICBitmapSource **param_2)

{
  code *pcVar1;
  byte bVar2;
  HRESULT HVar3;
  undefined4 *in_EDX;
  IWICBitmapSource **unaff_EDI;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  IWICImagingFactory **ppIVar7;
  int local_24;
  int *local_20;
  IWICImagingFactory *local_1c;
  undefined4 local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007db81;
  local_10 = ExceptionList;
  bVar2 = (byte)___security_cookie ^ (byte)((int)register0x00000010 + -4);
  ExceptionList = &local_10;
  *in_EDX = 0;
  local_20 = (int *)0x0;
  HVar3 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_20);
  if (HVar3 < 0) goto LAB_10076e80;
  local_14 = (int *)0x0;
  pcVar1 = *(code **)(*local_20 + 0x10);
  piVar4 = local_20;
  __empty_global_delete();
  HVar3 = (*pcVar1)(piVar4);
  if (-1 < HVar3) {
    local_24 = 0;
    pcVar1 = *(code **)(*local_14 + 0x30);
    piVar4 = &local_24;
    piVar5 = local_14;
    __empty_global_delete();
    HVar3 = (*pcVar1)(piVar5,piVar4);
    if (-1 < HVar3) {
      if (local_24 == 0) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
        HVar3 = -0x7fffbffb;
        goto LAB_10076e80;
      }
      local_1c = (IWICImagingFactory *)0x0;
      pcVar1 = *(code **)(*local_14 + 0x34);
      ppIVar7 = &local_1c;
      uVar6 = 0;
      piVar4 = local_14;
      __empty_global_delete();
      HVar3 = (*pcVar1)(piVar4,uVar6,ppIVar7);
      if (-1 < HVar3) {
        local_18 = 0;
        HVar3 = WICOrientateFrame(local_1c,(IWICBitmapDecoder *)0x1,
                                  (IWICBitmapFrameDecode *)&local_18,(bool)bVar2,unaff_EDI);
        uVar6 = local_18;
        if (-1 < HVar3) {
          local_18 = 0;
          *in_EDX = uVar6;
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
          HVar3 = 0;
          goto LAB_10076e80;
        }
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
LAB_10076e80:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
  ExceptionList = local_10;
  return HVar3;
}

// ==========================================================================
// CodecUtil::CreateGdiplusBitmapFromWICBitmapSource
// Address: 10076ea5   Size: 365 bytes
// Mangled: ?CreateGdiplusBitmapFromWICBitmapSource@CodecUtil@@YGJPAUIWICBitmapSource@@PAPAVBitmap@Gdiplus@@@Z
// ==========================================================================
/* long __stdcall CodecUtil::CreateGdiplusBitmapFromWICBitmapSource(struct IWICBitmapSource *,class
   Gdiplus::Bitmap * *) */

long CodecUtil::CreateGdiplusBitmapFromWICBitmapSource(IWICBitmapSource *param_1,Bitmap **param_2)

{
  code *pcVar1;
  int iVar2;
  Bitmap *pBVar3;
  Status SVar4;
  long lVar5;
  int *in_ECX;
  SmartLockBits *this;
  undefined4 *in_EDX;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  SmartLockBits local_54;
  undefined4 *local_34;
  int *local_30;
  int local_2c;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  int local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1008270f;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *in_EDX = 0;
  local_28 = 0;
  local_2c = 0;
  pcVar1 = *(code **)(*in_ECX + 0xc);
  local_34 = in_EDX;
  __empty_global_delete();
  iVar2 = (*pcVar1)();
  if (iVar2 < 0) goto LAB_10076ff8;
  local_30 = (int *)0x0;
  iVar2 = WICConvertBitmapSource(&_GUID_WICPixelFormat32bppBGRA,in_ECX,&local_30);
  if (((-1 < iVar2) && (pBVar3 = (Bitmap *)GdipAlloc(0x10), pBVar3 != (Bitmap *)0x0)) &&
     (pBVar3 = (Bitmap *)Gdiplus::Bitmap::Bitmap(pBVar3,local_28,local_2c,0x26200a),
     pBVar3 != (Bitmap *)0x0)) {
    iVar2 = *(int *)&pBVar3->field_0x8;
    *(undefined4 *)&pBVar3->field_0x8 = 0;
    if (iVar2 == 0) {
      GdipUtil::SmartLockBits::SmartLockBits(&local_54,pBVar3);
      SVar4 = GdipUtil::SmartLockBits::LockWholeBitmap(this,2);
      if (SVar4 == 0) {
        local_1c = local_28;
        local_24 = 0;
        local_20 = 0;
        local_18 = local_2c;
        pcVar1 = *(code **)(*local_30 + 0x1c);
        iVar2 = local_54.field_0x8._4_4_ * local_2c;
        puVar7 = &local_24;
        piVar6 = local_30;
        __empty_global_delete();
        iVar2 = (*pcVar1)(piVar6,puVar7,local_54.field_0x8._4_4_,iVar2,local_54.field_0x10._4_4_);
        GdipUtil::SmartLockBits::Unlock(&local_54);
        if (-1 < iVar2) {
          *local_34 = pBVar3;
          goto LAB_10076fee;
        }
      }
      else {
        Base::GdiplusStatusToHresult(SVar4);
        GdipUtil::SmartLockBits::Unlock(&local_54);
      }
    }
    else {
      Base::GdiplusStatusToHresult(iVar2);
    }
    uVar8 = 1;
    pcVar1 = pBVar3->vftable->_vector_deleting_destructor_;
    __empty_global_delete();
    (*pcVar1)(uVar8);
  }
LAB_10076fee:
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_30);
LAB_10076ff8:
  ExceptionList = local_10;
  lVar5 = __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
  return lVar5;
}

// ==========================================================================
// CodecUtil::IsRawImage
// Address: 100770a9   Size: 134 bytes
// Mangled: ?IsRawImage@CodecUtil@@YG_NPAUIWICBitmapDecoder@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* bool __stdcall CodecUtil::IsRawImage(struct IWICBitmapDecoder *) */

bool CodecUtil::IsRawImage(IWICBitmapDecoder *param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int *in_ECX;
  bool bVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 *local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x100770b5;
  if (in_ECX == (int *)0x0) {
    iVar6 = -0x7fffbffd;
  }
  else {
    local_18 = (undefined4 *)0x0;
    local_8 = 0;
    pcVar1 = *(code **)(*in_ECX + 0x34);
    __empty_global_delete();
    iVar6 = (*pcVar1)();
    if (-1 < iVar6) {
      local_8 = CONCAT31(local_8._1_3_,1);
      local_14[0] = 0;
      if (local_18 != (undefined4 *)0x0) {
        puVar2 = (undefined4 *)*local_18;
        piVar7 = local_14;
        puVar5 = &__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d;
        puVar4 = local_18;
        __empty_global_delete();
        (*(code *)*puVar2)(puVar4,puVar5,piVar7);
      }
      bVar3 = local_14[0] != 0;
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      return bVar3;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar6);
}

// ==========================================================================
// CodecUtil::IsRotatableRawImage
// Address: 10077135   Size: 202 bytes
// Mangled: ?IsRotatableRawImage@CodecUtil@@YG_NPAUIWICBitmapDecoder@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* bool __stdcall CodecUtil::IsRotatableRawImage(struct IWICBitmapDecoder *) */

bool CodecUtil::IsRotatableRawImage(IWICBitmapDecoder *param_1)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  int *piVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined *puVar6;
  int **ppiVar7;
  undefined8 local_24;
  undefined4 *local_18;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_18 = (undefined4 *)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(*in_ECX + 0x34);
  __empty_global_delete();
  iVar2 = (*pcVar1)();
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar2);
  }
  local_14[0] = (int *)0x0;
  local_8 = CONCAT31(local_8._1_3_,1);
  pcVar1 = *(code **)*local_18;
  ppiVar7 = local_14;
  puVar6 = &__GUID_fbec5e44_f7be_4b65_b7f8_c0c81fef026d;
  puVar5 = local_18;
  __empty_global_delete();
  iVar2 = (*pcVar1)(puVar5,puVar6,ppiVar7);
  if (-1 < iVar2) {
    pcVar1 = *(code **)(*local_14[0] + 0x9c);
    uVar4 = CONCAT44(&local_24,local_14[0]);
    __empty_global_delete();
    iVar2 = (*pcVar1)(uVar4);
    if (-1 < iVar2) {
      pcVar1 = *(code **)(*local_14[0] + 0x98);
      piVar3 = local_14[0];
      __empty_global_delete();
      iVar2 = (*pcVar1)(piVar3,local_24);
      if (-1 < iVar2) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        return true;
      }
    }
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
  return false;
}

// ==========================================================================
// CodecUtil::ApplyDefaultImageQualitySettings
// Address: 10077205   Size: 242 bytes
// Mangled: ?ApplyDefaultImageQualitySettings@CodecUtil@@YGXPBU_GUID@@PAUIPropertyBag2@@@Z
// ==========================================================================
/* void __stdcall CodecUtil::ApplyDefaultImageQualitySettings(struct _GUID const *,struct
   IPropertyBag2 *) */

void CodecUtil::ApplyDefaultImageQualitySettings(_GUID *param_1,IPropertyBag2 *param_2)

{
  int in_ECX;
  int iVar1;
  int *in_EDX;
  int iVar2;
  float unaff_ESI;
  ushort *unaff_EDI;
  wchar_t **ppwVar3;
  float in_XMM0_Da;
  _union_2683 local_3c;
  float local_2c;
  wchar_t *local_28 [8];
  wchar_t *local_8;
  
  local_8 = (wchar_t *)(___security_cookie ^ (uint)(local_28 + 9));
  if ((in_ECX == 0) || (in_EDX == (int *)0x0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  iVar1 = 0;
  iVar2 = 0;
  do {
    if (*(int *)(in_ECX + iVar2 * 4) != (&_GUID_ContainerFormatJpeg)[iVar2]) goto LAB_1007725e;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
  goto LAB_10077278;
  while (iVar1 = iVar1 + 1, iVar1 != 4) {
LAB_1007725e:
    if (*(int *)(in_ECX + iVar1 * 4) != (&_GUID_ContainerFormatWmp)[iVar1]) goto LAB_100772dd;
  }
LAB_10077278:
  CodecUtilPrivate::GetDefaultImageQualitySetting(unaff_EDI,unaff_ESI);
  if ((0.0 <= in_XMM0_Da) && (in_XMM0_Da <= 1.0)) {
    ppwVar3 = local_28;
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *ppwVar3 = (wchar_t *)0x0;
      ppwVar3 = ppwVar3 + 1;
    }
    local_28[3] = L"ImageQuality";
    local_2c = in_XMM0_Da;
    VariantInit((VARIANTARG *)&local_3c.n2);
    iVar1 = *in_EDX;
    local_3c.n2.vt = 4;
    local_3c._8_4_ = local_2c;
    __empty_global_delete();
    (**(code **)(iVar1 + 0x10))();
  }
LAB_100772dd:
  __security_check_cookie((uint)local_8 ^ (uint)(local_28 + 9));
  return;
}

// ==========================================================================
// CodecUtil::CopyFrameMetaData
// Address: 100779b8   Size: 184 bytes
// Mangled: ?CopyFrameMetaData@CodecUtil@@YGXPAUIWICBitmapFrameDecode@@PAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::CopyFrameMetaData(struct IWICBitmapFrameDecode *,struct
   IWICBitmapFrameEncode *) */

void CodecUtil::CopyFrameMetaData(IWICBitmapFrameDecode *param_1,IWICBitmapFrameEncode *param_2)

{
  code *pcVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  int *piVar2;
  int iVar3;
  int *local_18;
  int local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_8 = 0x100779c4;
  if ((in_ECX == (undefined4 *)0x0) || (in_EDX == (undefined4 *)0x0)) {
    iVar3 = -0x7fffbffd;
  }
  else {
    local_8 = 0;
    local_14[0] = 0;
    pcVar1 = *(code **)*in_ECX;
    __empty_global_delete();
    (*pcVar1)();
    local_8 = 1;
    if (local_14[0] == 0) {
LAB_10077a5b:
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      return;
    }
    local_8 = 2;
    local_18 = (int *)0x0;
    pcVar1 = *(code **)*in_EDX;
    __empty_global_delete();
    (*pcVar1)();
    local_8 = CONCAT31(local_8._1_3_,3);
    if (local_18 == (int *)0x0) {
      iVar3 = -0x7fffbffe;
    }
    else {
      pcVar1 = *(code **)(*local_18 + 0x1c);
      piVar2 = local_18;
      iVar3 = local_14[0];
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar2,iVar3);
      if (-1 < iVar3) {
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        goto LAB_10077a5b;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar3);
}

// ==========================================================================
// CodecUtil::ClearFrameThumbnailMetaData
// Address: 10077a76   Size: 160 bytes
// Mangled: ?ClearFrameThumbnailMetaData@CodecUtil@@YGXPAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::ClearFrameThumbnailMetaData(struct IWICBitmapFrameEncode *) */

void CodecUtil::ClearFrameThumbnailMetaData(IWICBitmapFrameEncode *param_1)

{
  code *pcVar1;
  int *in_ECX;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  wchar_t *pwVar6;
  int *local_28;
  int local_24 [7];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x10077a82;
  if (in_ECX == (int *)0x0) {
    iVar5 = -0x7fffbffd;
  }
  else {
    iVar2 = 0;
    local_28 = (int *)0x0;
    local_8 = 0;
    pcVar1 = *(code **)(*in_ECX + 0x34);
    __empty_global_delete();
    iVar5 = (*pcVar1)();
    if ((iVar5 == -0x7767d07f) || (-1 < iVar5)) {
      if (local_28 != (int *)0x0) {
        pcVar1 = *(code **)(*local_28 + 0xc);
        piVar4 = local_24;
        piVar3 = local_28;
        __empty_global_delete();
        iVar5 = (*pcVar1)(piVar3,piVar4);
        if (iVar5 < 0) goto LAB_10077a8b;
        do {
          if (local_24[iVar2] != (&_GUID_ContainerFormatJpeg)[iVar2]) goto LAB_10077b08;
          iVar2 = iVar2 + 1;
        } while (iVar2 != 4);
        pwVar6 = L"/app1/thumb";
        pcVar1 = *(code **)(*local_28 + 0x20);
        piVar4 = local_28;
        __empty_global_delete();
        (*pcVar1)(piVar4,pwVar6);
      }
LAB_10077b08:
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_28);
      return;
    }
  }
LAB_10077a8b:
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar5);
}

// ==========================================================================
// CodecUtil::ClearFrameOrientationMetaData
// Address: 10077b1c   Size: 101 bytes
// Mangled: ?ClearFrameOrientationMetaData@CodecUtil@@YGXPAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::ClearFrameOrientationMetaData(struct IWICBitmapFrameEncode *) */

void CodecUtil::ClearFrameOrientationMetaData(IWICBitmapFrameEncode *param_1)

{
  code *pcVar1;
  int *in_ECX;
  int iVar2;
  IWICMetadataQueryWriter *in_stack_ffffffcc;
  uint in_stack_ffffffd0;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10077b28;
  if (in_ECX == (int *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    local_18[0] = 0;
    local_8 = 0;
    pcVar1 = *(code **)(*in_ECX + 0x34);
    __empty_global_delete();
    iVar2 = (*pcVar1)();
    if ((iVar2 == -0x7767d07f) || (-1 < iVar2)) {
      if (local_18[0] != 0) {
        local_8 = CONCAT31(local_8._1_3_,1);
        CodecUtilPrivate::WriteOrientationKey(in_stack_ffffffcc,in_stack_ffffffd0);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// CodecUtil::WriteFrameDimensionMetaData
// Address: 10077b96   Size: 110 bytes
// Mangled: ?WriteFrameDimensionMetaData@CodecUtil@@YGXPAUIWICBitmapFrameEncode@@II@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::WriteFrameDimensionMetaData(struct IWICBitmapFrameEncode *,unsigned
   int,unsigned int) */

void CodecUtil::WriteFrameDimensionMetaData
               (IWICBitmapFrameEncode *param_1,uint param_2,uint param_3)

{
  code *pcVar1;
  int *in_ECX;
  int iVar2;
  uint in_stack_ffffffcc;
  uint in_stack_ffffffd0;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10077ba2;
  if (in_ECX == (int *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    local_18[0] = 0;
    local_8 = 0;
    pcVar1 = *(code **)(*in_ECX + 0x34);
    __empty_global_delete();
    iVar2 = (*pcVar1)();
    if ((iVar2 == -0x7767d07f) || (-1 < iVar2)) {
      if (local_18[0] != 0) {
        local_8 = CONCAT31(local_8._1_3_,1);
        CodecUtilPrivate::WriteDimensionKeys
                  ((IWICMetadataQueryWriter *)param_1,in_stack_ffffffcc,in_stack_ffffffd0);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// CodecUtil::WriteFrameApplicationMetaData
// Address: 10077c19   Size: 117 bytes
// Mangled: ?WriteFrameApplicationMetaData@CodecUtil@@YGXPAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::WriteFrameApplicationMetaData(struct IWICBitmapFrameEncode *) */

void CodecUtil::WriteFrameApplicationMetaData(IWICBitmapFrameEncode *param_1)

{
  code *pcVar1;
  int *in_ECX;
  int iVar2;
  IWICMetadataQueryWriter *in_stack_ffffffcc;
  int local_18 [4];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10077c25;
  if (in_ECX == (int *)0x0) {
    iVar2 = -0x7fffbffd;
  }
  else {
    local_18[0] = 0;
    local_8 = 0;
    pcVar1 = *(code **)(*in_ECX + 0x34);
    __empty_global_delete();
    iVar2 = (*pcVar1)();
    if ((iVar2 == -0x7767d07f) || (-1 < iVar2)) {
      if (local_18[0] != 0) {
        local_8 = CONCAT31(local_8._1_3_,1);
        CodecUtilPrivate::WriteSoftwareKey(in_stack_ffffffcc);
        CodecUtilPrivate::WriteDateTimeKey(in_stack_ffffffcc);
        CodecUtilPrivate::AddMetadataPaddingToQueryWriter(in_stack_ffffffcc);
      }
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_18);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// CodecUtil::CopyAndSetUpFrameMetaData
// Address: 10077ca3   Size: 64 bytes
// Mangled: ?CopyAndSetUpFrameMetaData@CodecUtil@@YGXPAUIWICBitmapFrameDecode@@PAUIWICBitmapFrameEncode@@_N@Z
// ==========================================================================
/* void __stdcall CodecUtil::CopyAndSetUpFrameMetaData(struct IWICBitmapFrameDecode *,struct
   IWICBitmapFrameEncode *,bool) */

void CodecUtil::CopyAndSetUpFrameMetaData
               (IWICBitmapFrameDecode *param_1,IWICBitmapFrameEncode *param_2,bool param_3)

{
  int in_ECX;
  int in_EDX;
  IWICBitmapFrameEncode *unaff_EBP;
  IWICBitmapFrameDecode *unaff_ESI;
  
  if ((in_ECX == 0) || (in_EDX == 0)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7fffbffd);
  }
  CopyFrameMetaData(unaff_ESI,unaff_EBP);
  if ((char)param_1 != '\0') {
    ClearFrameThumbnailMetaData((IWICBitmapFrameEncode *)unaff_ESI);
  }
  WriteFrameApplicationMetaData((IWICBitmapFrameEncode *)unaff_ESI);
  ClearFrameOrientationMetaData((IWICBitmapFrameEncode *)unaff_ESI);
  return;
}

// ==========================================================================
// CodecUtil::SetImageAsDesktopWallpaper
// Address: 100786fd   Size: 137 bytes
// Mangled: ?SetImageAsDesktopWallpaper@CodecUtil@@YGXABVPath@Base@@0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::SetImageAsDesktopWallpaper(class Base::Path const &,class Base::Path
   const &) */

void CodecUtil::SetImageAsDesktopWallpaper(Path *param_1,Path *param_2)

{
  code *pcVar1;
  long lVar2;
  undefined4 *in_ECX;
  IWICImagingFactory *in_EDX;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  IWICBitmapDecoder *in_stack_ffffffd8;
  Path *in_stack_ffffffdc;
  undefined4 local_18;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_14[0] = (int *)0x0;
  local_8 = 0;
  lVar2 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,local_14);
  if (-1 < lVar2) {
    local_18 = 0;
    local_8 = CONCAT31(local_8._1_3_,1);
    pcVar1 = *(code **)(*local_14[0] + 0xc);
    puVar8 = &local_18;
    uVar7 = 0;
    uVar6 = 0x80000000;
    uVar5 = 0;
    uVar4 = *in_ECX;
    piVar3 = local_14[0];
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,uVar4,uVar5,uVar6,uVar7,puVar8);
    if (-1 < lVar2) {
      SetImageAsDesktopWallpaper(in_EDX,in_stack_ffffffd8,in_stack_ffffffdc);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar2);
}

// ==========================================================================
// CodecUtil::SetImageAsDesktopWallpaper
// Address: 1007878c   Size: 102 bytes
// Mangled: ?SetImageAsDesktopWallpaper@CodecUtil@@YGXPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@ABVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::SetImageAsDesktopWallpaper(struct IWICImagingFactory *,struct
   IWICBitmapDecoder *,class Base::Path const &) */

void CodecUtil::SetImageAsDesktopWallpaper
               (IWICImagingFactory *param_1,IWICBitmapDecoder *param_2,Path *param_3)

{
  code *pcVar1;
  int iVar2;
  int in_ECX;
  int *in_EDX;
  IWICBitmapFrameDecode *in_stack_ffffffdc;
  Path *in_stack_ffffffe0;
  IWICImagingFactory *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10078798;
  if ((in_ECX == 0) || (in_EDX == (int *)0x0)) {
    iVar2 = -0x7fffbffd;
  }
  else {
    local_14[0] = (IWICImagingFactory *)0x0;
    local_8 = 0;
    pcVar1 = *(code **)(*in_EDX + 0x34);
    __empty_global_delete();
    iVar2 = (*pcVar1)();
    if (-1 < iVar2) {
      SetFrameAsDesktopWallpaper
                (local_14[0],(IWICBitmapDecoder *)param_1,in_stack_ffffffdc,in_stack_ffffffe0);
      ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar2);
}

// ==========================================================================
// CodecUtil::SetFrameAsDesktopWallpaper
// Address: 100787f8   Size: 210 bytes
// Mangled: ?SetFrameAsDesktopWallpaper@CodecUtil@@YGXPAUIWICImagingFactory@@PAUIWICBitmapDecoder@@PAUIWICBitmapFrameDecode@@ABVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::SetFrameAsDesktopWallpaper(struct IWICImagingFactory *,struct
   IWICBitmapDecoder *,struct IWICBitmapFrameDecode *,class Base::Path const &) */

void CodecUtil::SetFrameAsDesktopWallpaper
               (IWICImagingFactory *param_1,IWICBitmapDecoder *param_2,
               IWICBitmapFrameDecode *param_3,Path *param_4)

{
  long lVar1;
  LocalComLibraries *in_ECX;
  ushort *in_stack_ffffffbc;
  _GUID *in_stack_ffffffc0;
  IUnknown *in_stack_ffffffc4;
  _GUID *in_stack_ffffffc8;
  IWICImagingFactory *in_stack_ffffffd0;
  Path *in_stack_ffffffd4;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  void *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 4;
  uStack_7 = 0x100788;
  if ((in_ECX == (LocalComLibraries *)0x0) || (param_1 == (IWICImagingFactory *)0x0)) {
    lVar1 = -0x7fffbffd;
  }
  else {
    local_14[0] = (void *)0x0;
    local_8 = 1;
    uStack_7 = 0;
    lVar1 = LocalComLibraries::CoCreateInstance
                      (in_ECX,in_stack_ffffffbc,in_stack_ffffffc0,in_stack_ffffffc4,
                       in_stack_ffffffc8,local_14);
    local_8 = 0;
    if (-1 < lVar1) {
      local_20 = 0;
      local_8 = 2;
      lVar1 = WICOrientateFrame(param_1,(IWICBitmapDecoder *)0x1,(IWICBitmapFrameDecode *)&local_20,
                                SUB41(in_stack_ffffffd0,0),(IWICBitmapSource **)in_stack_ffffffd4);
      if (-1 < lVar1) {
        local_1c = 0;
        local_8 = 3;
        CodecUtilPrivate::CreateImageGraph
                  ((IEngine *)&local_1c,(IWICBitmapSource *)in_stack_ffffffd0,
                   (INode **)in_stack_ffffffd4);
        local_18 = 0;
        _local_8 = CONCAT31(uStack_7,4);
        CodecUtilPrivate::CreateDesktopWallpaperGraph
                  ((IEngine *)&local_18,(INode *)in_stack_ffffffd0,(INode **)in_stack_ffffffd4);
        CodecUtilPrivate::SetGraphAsDesktopWallpaperDirect
                  ((IEngine *)in_ECX,(INode *)param_2,in_stack_ffffffd0,in_stack_ffffffd4);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
        ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar1);
}

// ==========================================================================
// CodecUtil::SetGraphAsDesktopWallpaper
// Address: 100788d0   Size: 217 bytes
// Mangled: ?SetGraphAsDesktopWallpaper@CodecUtil@@YGXPAUIUnknown@@ABVPath@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* void __stdcall CodecUtil::SetGraphAsDesktopWallpaper(struct IUnknown *,class Base::Path const &)
    */

void CodecUtil::SetGraphAsDesktopWallpaper(IUnknown *param_1,Path *param_2)

{
  code *pcVar1;
  undefined4 *in_ECX;
  LocalComLibraries *this;
  INode *in_EDX;
  ushort *puVar2;
  _GUID *p_Var3;
  IUnknown *pIVar4;
  _GUID *p_Var5;
  HRESULT HVar6;
  IWICImagingFactory *in_stack_ffffffd0;
  Path *in_stack_ffffffd4;
  IEngine *local_20;
  undefined4 local_1c;
  int local_18;
  void *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_8 = 0x100788dc;
  if (in_ECX == (undefined4 *)0x0) {
    HVar6 = -0x7fffbffd;
  }
  else {
    local_8 = 0;
    local_18 = 0;
    pcVar1 = *(code **)*in_ECX;
    __empty_global_delete();
    (*pcVar1)();
    local_8 = 1;
    if (local_18 == 0) {
      HVar6 = -0x7fffbffe;
    }
    else {
      local_20 = (IEngine *)0x0;
      local_8 = 2;
      p_Var5 = (_GUID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70;
      pIVar4 = (IUnknown *)0x1;
      p_Var3 = (_GUID *)0x0;
      puVar2 = (ushort *)&_CLSID_WICImagingFactory2;
      HVar6 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                               (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_20);
      if (-1 < HVar6) {
        local_14[0] = (void *)0x0;
        local_8._0_1_ = 4;
        HVar6 = LocalComLibraries::CoCreateInstance(this,puVar2,p_Var3,pIVar4,p_Var5,local_14);
        local_8 = CONCAT31(local_8._1_3_,3);
        if (-1 < HVar6) {
          local_1c = 0;
          local_8 = CONCAT31(local_8._1_3_,5);
          CodecUtilPrivate::CreateDesktopWallpaperGraph
                    ((IEngine *)&local_1c,(INode *)in_stack_ffffffd0,(INode **)in_stack_ffffffd4);
          CodecUtilPrivate::SetGraphAsDesktopWallpaperDirect
                    (local_20,in_EDX,in_stack_ffffffd0,in_stack_ffffffd4);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_1c);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)local_14);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_20);
          ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_18);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(HVar6);
}

// ==========================================================================
// CodecUtil::ClearCompositeInfo
// Address: 10078ca0   Size: 124 bytes
// Mangled: ?ClearCompositeInfo@CodecUtil@@YGXPAUIWICBitmapFrameEncode@@@Z
// ==========================================================================
/* void __stdcall CodecUtil::ClearCompositeInfo(struct IWICBitmapFrameEncode *) */

void CodecUtil::ClearCompositeInfo(IWICBitmapFrameEncode *param_1)

{
  code *pcVar1;
  int iVar2;
  int *in_ECX;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_1007c1de;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  uVar3 = 0;
  local_14 = (int *)0x0;
  pcVar1 = *(code **)(*in_ECX + 0x34);
  __empty_global_delete();
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    do {
      uVar5 = *(undefined4 *)((int)&PTR_u__app1_ifd_exif__1008fd18 + uVar3);
      pcVar1 = *(code **)(*local_14 + 0x20);
      piVar4 = local_14;
      __empty_global_delete();
      (*pcVar1)(piVar4,uVar5);
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x1c);
  }
  ATL::CComPtrBase<IEngine>::~CComPtrBase<IEngine>((CComPtrBase<IEngine> *)&local_14);
  ExceptionList = local_10;
  return;
}

