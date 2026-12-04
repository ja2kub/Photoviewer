// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CodecUtil::CodecEncDecHelper
#include "../compat.h"

// ==========================================================================
// CodecUtil::CodecEncDecHelper::GetImageEncoders
// Address: 10074cf8   Size: 373 bytes
// Mangled: ?GetImageEncoders@CodecEncDecHelper@CodecUtil@@QAEXAAV?$CInterfaceArray@UIWICBitmapEncoderInfo@@$1?_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb@@3U__s_GUID@@B@ATL@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall CodecUtil_CodecEncDecHelper_GetImageEncoders(class
   ATL__CInterfaceArray<struct IWICBitmapEncoderInfo,&struct __s_GUID const
   _GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb> &) */

void __thiscall
CodecUtil_CodecEncDecHelper_GetImageEncoders
          (CodecEncDecHelper *self,
          CInterfaceArray_IWICBitmapEncoderInfo_struct_s_GUID_const_GUID_94c9b4ee_a09f_4f92_8a1e_4a9bce7e76fb
          *param_1)

{
  code *pcVar1;
  uint uVar2;
  bool bVar3;
  long lVar4;
  int iVar5;
  int *piVar6;
  int **ppiVar7;
  int *piVar8;
  undefined *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int local_24;
  int *local_20;
  int *local_1c;
  int local_18;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10074d04;
  EnsureImagingFactory(self);
  local_1c = (int *)0x0;
  GhidraSub(&(local_8), 0, 1) = 0;
  GhidraSub(&(local_8), 1, 3) = 0;
  piVar8 = *(int **)self;
  pcVar1 = *(code **)(*piVar8 + 0x5c);
  ppiVar7 = &local_1c;
  uVar11 = 0;
  uVar10 = 2;
  __empty_global_delete();
  lVar4 = (*pcVar1)(piVar8,uVar10,uVar11,ppiVar7);
  if (-1 < lVar4) {
    local_14[0] = (int *)0x0;
    GhidraSub(&(local_8), 0, 1) = 1;
    local_18 = 0;
    pcVar1 = *(code **)(*local_1c + 0xc);
    piVar8 = &local_18;
    ppiVar7 = local_14;
    uVar10 = 1;
    piVar6 = local_1c;
    __empty_global_delete();
    lVar4 = (*pcVar1)(piVar6,uVar10,ppiVar7,piVar8);
    if (-1 < lVar4) {
      Base_String_String((String *)&local_24);
      GhidraSub(&(local_8), 0, 1) = 2;
      piVar8 = local_14[0];
      while( true ) {
        local_14[0] = piVar8;
        if (local_18 == 0) {
          ATL_CStringData_Release((CStringData *)(local_24 + -0x10));
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
          return;
        }
        local_20 = (int *)0x0;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
        pcVar1 = *(code **)*piVar8;
        ppiVar7 = &local_20;
        puVar9 = &_IID_IWICBitmapEncoderInfo;
        __empty_global_delete();
        iVar5 = (*pcVar1)(piVar8,puVar9,ppiVar7);
        piVar8 = local_20;
        if (-1 < iVar5) {
          uVar2 = *(uint *)(param_1 + 4);
          if ((*(uint *)(param_1 + 8) <= uVar2) &&
             (bVar3 = ATL__CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int__GrowBuffer((CAtlArray_unsigned_int_ATL_CElementTraits_unsigned_int *)
                                 param_1,uVar2 + 1), !bVar3)) {
            ATL__BaseAtlThrow(-0x7ff8fff2);
            pcVar1 = (code *)swi(3);
            (*pcVar1)();
            return;
          }
          local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
          *(int **)(*(int *)param_1 + uVar2 * 4) = piVar8;
          if (piVar8 != (int *)0x0) {
            pcVar1 = *(code **)(*piVar8 + 4);
            __empty_global_delete();
            (*pcVar1)(piVar8);
          }
          *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
        }
        piVar8 = local_14[0];
        GhidraSub(&(local_8), 0, 1) = 5;
        if (local_14[0] != (int *)0x0) {
          local_14[0] = (int *)0x0;
          pcVar1 = *(code **)(*piVar8 + 8);
          __empty_global_delete();
          (*pcVar1)(piVar8);
        }
        GhidraSub(&(local_8), 0, 1) = 3;
        pcVar1 = *(code **)(*local_1c + 0xc);
        piVar8 = &local_18;
        ppiVar7 = local_14;
        uVar10 = 1;
        piVar6 = local_1c;
        __empty_global_delete();
        lVar4 = (*pcVar1)(piVar6,uVar10,ppiVar7,piVar8);
        if (lVar4 < 0) break;
        GhidraSub(&(local_8), 0, 1) = 2;
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_20);
        piVar8 = local_14[0];
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar4);
}

// ==========================================================================
// CodecUtil::CodecEncDecHelper::TranscodeFile
// Address: 10074e73   Size: 537 bytes
// Mangled: ?TranscodeFile@CodecEncDecHelper@CodecUtil@@QAEXPBG0ABU_GUID@@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_catch_GS replaced with injection: EH_prolog3 */
/* public: void __thiscall CodecUtil_CodecEncDecHelper_TranscodeFile(unsigned short const
   *,unsigned short const *,struct _GUID const &,unsigned int) */

void __thiscall
CodecUtil_CodecEncDecHelper_TranscodeFile
          (CodecEncDecHelper *self,ushort *param_1,ushort *param_2,_GUID *param_3,uint param_4)

{
  code *pcVar1;
  int iVar2;
  BOOL BVar3;
  CodecEncDecHelper *extraout_ECX;
  CodecEncDecHelper *this_00;
  int *piVar4;
  IWICBitmapEncoder *pIVar5;
  IWICBitmapDecoder *pIVar6;
  ushort *puVar7;
  undefined1 *puVar8;
  int **ppiVar9;
  IWICBitmapEncoder **ppIVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  IWICBitmapDecoder **ppIVar14;
  IWICBitmapDecoder *local_34;
  int *local_30;
  IWICBitmapEncoder *local_2c;
  int local_28 [8];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x3c;
  local_8 = 0x10074e7f;
  EnsureImagingFactory(self);
  local_34 = (IWICBitmapDecoder *)0x0;
  GhidraSub(&(local_8), 0, 1) = 0;
  GhidraSub(&(local_8), 1, 3) = 0;
  piVar4 = *(int **)self;
  pcVar1 = *(code **)(*piVar4 + 0xc);
  ppIVar14 = &local_34;
  uVar13 = 1;
  uVar12 = 0x80000000;
  uVar11 = 0;
  puVar7 = param_1;
  __empty_global_delete();
  iVar2 = (*pcVar1)(piVar4,puVar7,uVar11,uVar12,uVar13,ppIVar14);
  if (-1 < iVar2) {
    pcVar1 = *(code **)(*(int *)local_34 + 0x14);
    piVar4 = local_28;
    pIVar6 = local_34;
    __empty_global_delete();
    iVar2 = (*pcVar1)(pIVar6,piVar4);
    if (-1 < iVar2) {
      iVar2 = 0;
      do {
        if (*(int *)(param_3->Data4 + iVar2 * 4 + -8) != local_28[iVar2]) {
          local_30 = (int *)0x0;
          GhidraSub(&(local_8), 0, 1) = 1;
          piVar4 = *(int **)self;
          pcVar1 = *(code **)(*piVar4 + 0x38);
          ppiVar9 = &local_30;
          __empty_global_delete();
          iVar2 = (*pcVar1)(piVar4,ppiVar9);
          if (iVar2 < 0) goto LAB_10074ec4;
          uVar11 = 0xc0000000;
          pcVar1 = *(code **)(*local_30 + 0x3c);
          piVar4 = local_30;
          puVar7 = param_2;
          __empty_global_delete();
          iVar2 = (*pcVar1)(piVar4,puVar7,uVar11);
          if (iVar2 < 0) goto LAB_10074ec4;
          local_2c = (IWICBitmapEncoder *)0x0;
          GhidraSub(&(local_8), 0, 1) = 2;
          piVar4 = *(int **)self;
          pcVar1 = *(code **)(*piVar4 + 0x20);
          ppIVar10 = &local_2c;
          puVar8 = (GhidraAnyPtr)&_GUID_VendorMicrosoft;
          __empty_global_delete();
          iVar2 = (*pcVar1)(piVar4,param_3,puVar8,ppIVar10);
          if (iVar2 < 0) goto LAB_10074ec4;
          uVar11 = 2;
          pcVar1 = *(code **)(*(int *)local_2c + 0xc);
          pIVar5 = local_2c;
          piVar4 = local_30;
          __empty_global_delete();
          iVar2 = (*pcVar1)(pIVar5,piVar4,uVar11);
          if (iVar2 < 0) goto LAB_10074ec4;
          TransferImages(self,local_34,local_2c,param_4);
          pcVar1 = *(code **)(*(int *)local_2c + 0x2c);
          pIVar5 = local_2c;
          __empty_global_delete();
          iVar2 = (*pcVar1)(pIVar5);
          pIVar5 = local_2c;
          if (iVar2 < 0) goto LAB_10074ec4;
          GhidraSub(&(local_8), 0, 1) = 3;
          if (local_2c != (IWICBitmapEncoder *)0x0) {
            local_2c = (IWICBitmapEncoder *)0x0;
            pcVar1 = *(code **)(*(int *)pIVar5 + 8);
            __empty_global_delete();
            (*pcVar1)(pIVar5);
          }
          GhidraSub(&(local_8), 0, 1) = 2;
          uVar11 = 0;
          pcVar1 = *(code **)(*local_30 + 0x20);
          piVar4 = local_30;
          __empty_global_delete();
          iVar2 = (*pcVar1)(piVar4,uVar11);
          piVar4 = local_30;
          if ((iVar2 < 0) && (iVar2 != -0x7fffbfff)) goto LAB_10074ec4;
          GhidraSub(&(local_8), 0, 1) = 4;
          if (local_30 != (int *)0x0) {
            local_30 = (int *)0x0;
            pcVar1 = *(code **)(*piVar4 + 8);
            __empty_global_delete();
            (*pcVar1)(piVar4);
          }
          pIVar6 = local_34;
          GhidraSub(&(local_8), 0, 1) = 5;
          this_00 = (CodecEncDecHelper *)0x0;
          if (local_34 != (IWICBitmapDecoder *)0x0) {
            local_34 = (IWICBitmapDecoder *)0x0;
            pcVar1 = *(code **)(*(int *)pIVar6 + 8);
            __empty_global_delete();
            (*pcVar1)(pIVar6);
            this_00 = extraout_ECX;
          }
          GhidraSub(&(local_8), 0, 1) = 6;
          TransferMetadata(this_00,param_1,param_2);
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_2c);
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_30);
          goto LAB_10074f10;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 4);
      BVar3 = CopyFileW((LPCWSTR)param_1,(LPCWSTR)param_2,0);
      if (BVar3 != 0) {
LAB_10074f10:
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_34);
        __EH_epilog3_catch_GS();
        return;
      }
      iVar2 = -0x7fffbffb;
    }
  }
LAB_10074ec4:
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar2);
}

// ==========================================================================
// CodecUtil::CodecEncDecHelper::GetSaveAsTypeName
// Address: 100750ad   Size: 143 bytes
// Mangled: ?GetSaveAsTypeName@CodecEncDecHelper@CodecUtil@@SGXPAUIWICBitmapEncoderInfo@@AAVString@Base@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* public: static void __stdcall CodecUtil_CodecEncDecHelper_GetSaveAsTypeName(struct
   IWICBitmapEncoderInfo *,class Base::String &) */

void CodecUtil_CodecEncDecHelper_GetSaveAsTypeName(IWICBitmapEncoderInfo *param_1,String *param_2)

{
  code *pcVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *in_ECX;
  CSimpleStringT_unsigned_short_0 *in_EDX;
  int local_28;
  undefined1 local_24 [28];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x18;
  local_8 = 0x100750b9;
  pcVar1 = *(code **)(*(int *)in_ECX + 0x2c);
  __empty_global_delete();
  iVar2 = (*pcVar1)();
  if (iVar2 < 0) {
LAB_100750d4:
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  local_28 = 0;
  iVar2 = WICMapGuidToShortName(local_24,0,0,&local_28);
  if ((-1 < iVar2) && (local_28 != 0)) {
    puVar3 = ATL__CSimpleStringT_unsigned_short_0__GetBuffer(in_EDX,local_28);
    iVar2 = WICMapGuidToShortName(local_24,local_28,puVar3,0);
    local_8 = 0;
    iVar4 = ATL__CSimpleStringT_unsigned_short_0__StringLength(in_ECX);
    ATL__CSimpleStringT_unsigned_short_0__SetLength(in_EDX,iVar4);
    local_8 = 0xffffffff;
    if (iVar2 < 0) goto LAB_100750d4;
  }
  return;
}

// ==========================================================================
// CodecUtil::CodecEncDecHelper::EnsureImagingFactory
// Address: 10075147   Size: 38 bytes
// Mangled: ?EnsureImagingFactory@CodecEncDecHelper@CodecUtil@@AAEXXZ
// ==========================================================================
/* private: void __thiscall CodecUtil_CodecEncDecHelper_EnsureImagingFactory(void) */

void __thiscall CodecUtil_CodecEncDecHelper_EnsureImagingFactory(CodecEncDecHelper *self)

{
  HRESULT HVar1;
  
  if (*(int *)self == 0) {
    HVar1 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                             (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,(LPVOID *)self);
    if (HVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(HVar1);
    }
  }
  return;
}

// ==========================================================================
// CodecUtil::CodecEncDecHelper::SetUpContainerEncoder
// Address: 10075264   Size: 342 bytes
// Mangled: ?SetUpContainerEncoder@CodecEncDecHelper@CodecUtil@@AAEXPAUIWICBitmapEncoder@@PAUIWICBitmapDecoder@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall CodecUtil_CodecEncDecHelper_SetUpContainerEncoder(struct
   IWICBitmapEncoder *,struct IWICBitmapDecoder *) */

void __thiscall
CodecUtil_CodecEncDecHelper_SetUpContainerEncoder
          (CodecEncDecHelper *self,IWICBitmapEncoder *param_1,IWICBitmapDecoder *param_2)

{
  code *pcVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  IWICBitmapEncoder *pIVar5;
  IWICBitmapDecoder *pIVar6;
  undefined *puVar7;
  CodecEncDecHelper *pCVar8;
  undefined4 uVar9;
  CodecEncDecHelper **ppCVar10;
  undefined4 local_20;
  undefined4 local_1c;
  CodecEncDecHelper *local_18;
  undefined4 local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x10;
  local_20 = 0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)param_2 + 0x24);
  puVar4 = &local_20;
  pIVar6 = param_2;
  local_18 = self;
  __empty_global_delete();
  iVar2 = (*pcVar1)(pIVar6,puVar4);
  if (-1 < iVar2) {
    pcVar1 = *(code **)(*(int *)param_1 + 0x24);
    pIVar5 = param_1;
    uVar9 = local_20;
    __empty_global_delete();
    iVar2 = (*pcVar1)(pIVar5,uVar9);
    if (iVar2 < 0) goto LAB_100752b1;
  }
  local_1c = 0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
  pcVar1 = *(code **)(*(int *)param_2 + 0x2c);
  puVar4 = &local_1c;
  pIVar6 = param_2;
  __empty_global_delete();
  iVar2 = (*pcVar1)(pIVar6,puVar4);
  if (-1 < iVar2) {
    pcVar1 = *(code **)(*(int *)param_1 + 0x20);
    pIVar5 = param_1;
    uVar9 = local_1c;
    __empty_global_delete();
    (*pcVar1)(pIVar5,uVar9);
  }
  uVar3 = GetRequiredPaletteSize((_GUID *)param_1);
  pCVar8 = local_18;
  if (uVar3 != 0xffffffff) {
    EnsureImagingFactory(local_18);
    puVar4 = *(undefined4 **)pCVar8;
    GhidraSub(&(local_8), 0, 1) = 2;
    local_18 = (CodecEncDecHelper *)0x0;
    if (puVar4 != (undefined4 *)0x0) {
      pcVar1 = *(code **)*puVar4;
      ppCVar10 = &local_18;
      puVar7 = &__GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb;
      __empty_global_delete();
      (*pcVar1)(puVar4,puVar7,ppCVar10);
    }
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    if (local_18 == (CodecEncDecHelper *)0x0) {
      iVar2 = -0x7fffbffe;
LAB_100752b1:
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar2);
    }
    local_14[0] = 0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
    pcVar1 = *(code **)(*(int *)local_18 + 0x24);
    puVar4 = local_14;
    pCVar8 = local_18;
    __empty_global_delete();
    iVar2 = (*pcVar1)(pCVar8,puVar4);
    if (-1 < iVar2) {
      pcVar1 = *(code **)(*(int *)param_2 + 0x1c);
      uVar9 = local_14[0];
      __empty_global_delete();
      iVar2 = (*pcVar1)(param_2,uVar9);
      if (-1 < iVar2) {
        pcVar1 = *(code **)(*(int *)param_1 + 0x1c);
        uVar9 = local_14[0];
        __empty_global_delete();
        iVar2 = (*pcVar1)(param_1,uVar9);
        if (iVar2 < 0) goto LAB_100752b1;
      }
    }
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
    ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_20);
  return;
}

// ==========================================================================
// CodecUtil::CodecEncDecHelper::SetUpFrameEncoder
// Address: 100753c0   Size: 560 bytes
// Mangled: ?SetUpFrameEncoder@CodecEncDecHelper@CodecUtil@@AAEXPAUIWICBitmapFrameEncode@@PAUIWICBitmapFrameDecode@@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall CodecUtil_CodecEncDecHelper_SetUpFrameEncoder(struct
   IWICBitmapFrameEncode *,struct IWICBitmapFrameDecode *,unsigned int) */

void __thiscall
CodecUtil_CodecEncDecHelper_SetUpFrameEncoder
          (CodecEncDecHelper *self,IWICBitmapFrameEncode *param_1,IWICBitmapFrameDecode *param_2,
          uint param_3)

{
  code *pcVar1;
  CodecEncDecHelper *pCVar2;
  int iVar3;
  IWICBitmapFrameEncode *pIVar4;
  double dVar5;
  double dVar6;
  IWICBitmapFrameDecode *pIVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  double *pdVar10;
  undefined *puVar11;
  int *piVar12;
  IWICBitmapFrameDecode *pIVar13;
  undefined4 uVar14;
  double *pdVar15;
  int **ppiVar16;
  undefined4 uVar17;
  double local_50;
  double local_48;
  IWICBitmapFrameDecode *local_40;
  CodecEncDecHelper *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x40;
  local_8 = 0x100753cc;
  uVar17 = 0;
  local_40 = param_2;
  pcVar1 = *(code **)(*(int *)param_1 + 0xc);
  pIVar4 = param_1;
  local_3c = self;
  __empty_global_delete();
  iVar3 = (*pcVar1)(pIVar4,uVar17);
  if (-1 < iVar3) {
    local_38 = 0;
    local_34 = 0;
    pcVar1 = *(code **)(*(int *)param_2 + 0xc);
    puVar8 = &local_34;
    puVar9 = &local_38;
    __empty_global_delete();
    iVar3 = (*pcVar1)(param_2,puVar9,puVar8);
    if (-1 < iVar3) {
      pcVar1 = *(code **)(*(int *)param_1 + 0x10);
      pIVar4 = param_1;
      uVar17 = local_38;
      uVar14 = local_34;
      __empty_global_delete();
      iVar3 = (*pcVar1)(pIVar4,uVar17,uVar14);
      pIVar13 = local_40;
      if (-1 < iVar3) {
        local_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_18 = 0;
        pcVar1 = *(code **)(*(int *)local_40 + 0x10);
        puVar8 = &local_24;
        pIVar7 = local_40;
        __empty_global_delete();
        iVar3 = (*pcVar1)(pIVar7,puVar8);
        if (-1 < iVar3) {
          pcVar1 = *(code **)(*(int *)param_1 + 0x18);
          puVar8 = &local_24;
          pIVar4 = param_1;
          __empty_global_delete();
          iVar3 = (*pcVar1)(pIVar4,puVar8);
          if (-1 < iVar3) {
            local_48 = 0.0;
            local_50 = 0.0;
            pcVar1 = *(code **)(*(int *)pIVar13 + 0x14);
            pdVar15 = &local_50;
            pdVar10 = &local_48;
            pIVar7 = pIVar13;
            __empty_global_delete();
            (*pcVar1)(pIVar7,pdVar10,pdVar15);
            if ((local_48 == 0.0) || (local_50 == 0.0)) {
              local_48 = 72.0;
              local_50 = 72.0;
            }
            pcVar1 = *(code **)(*(int *)param_1 + 0x14);
            pIVar4 = param_1;
            dVar5 = local_48;
            dVar6 = local_50;
            __empty_global_delete();
            iVar3 = (*pcVar1)(pIVar4,dVar5,dVar6);
            pCVar2 = local_3c;
            if (-1 < iVar3) {
              EnsureImagingFactory(local_3c);
              puVar8 = *(undefined4 **)pCVar2;
              local_8 = 0;
              local_30 = (int *)0x0;
              if (puVar8 != (undefined4 *)0x0) {
                pcVar1 = *(code **)*puVar8;
                ppiVar16 = &local_30;
                puVar11 = &__GUID_412d0c3a_9650_44fa_af5b_dd2a06c8e8fb;
                __empty_global_delete();
                (*pcVar1)(puVar8,puVar11,ppiVar16);
              }
              local_8 = 1;
              if (local_30 != (int *)0x0) {
                local_28 = 0;
                local_8 = 2;
                pcVar1 = *(code **)(*local_30 + 0x24);
                puVar8 = &local_28;
                piVar12 = local_30;
                __empty_global_delete();
                iVar3 = (*pcVar1)(piVar12,puVar8);
                if (-1 < iVar3) {
                  pcVar1 = *(code **)(*(int *)pIVar13 + 0x18);
                  pIVar7 = pIVar13;
                  uVar17 = local_28;
                  __empty_global_delete();
                  iVar3 = (*pcVar1)(pIVar7,uVar17);
                  if (iVar3 < 0) {
                    SetupFrameEncoderPalette(local_3c,(IWICBitmapSource *)pIVar13,param_1,param_3);
                  }
                  else {
                    pcVar1 = *(code **)(*(int *)param_1 + 0x20);
                    pIVar4 = param_1;
                    uVar17 = local_28;
                    __empty_global_delete();
                    iVar3 = (*pcVar1)(pIVar4,uVar17);
                    if (iVar3 < 0) goto LAB_100753ef;
                  }
                }
                local_2c = 0;
                local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
                pcVar1 = *(code **)(*(int *)pIVar13 + 0x28);
                puVar8 = &local_2c;
                __empty_global_delete();
                iVar3 = (*pcVar1)(pIVar13,puVar8);
                if (-1 < iVar3) {
                  pcVar1 = *(code **)(*(int *)param_1 + 0x24);
                  __empty_global_delete();
                  (*pcVar1)();
                }
                ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_2c);
                ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_28);
                ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_30);
                return;
              }
              iVar3 = -0x7fffbffe;
            }
          }
        }
      }
    }
  }
LAB_100753ef:
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar3);
}

// ==========================================================================
// CodecUtil::CodecEncDecHelper::SetupFrameEncoderPalette
// Address: 100755f6   Size: 139 bytes
// Mangled: ?SetupFrameEncoderPalette@CodecEncDecHelper@CodecUtil@@AAEXPAUIWICBitmapSource@@PAUIWICBitmapFrameEncode@@I@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall CodecUtil_CodecEncDecHelper_SetupFrameEncoderPalette(struct
   IWICBitmapSource *,struct IWICBitmapFrameEncode *,unsigned int) */

void __thiscall
CodecUtil_CodecEncDecHelper_SetupFrameEncoderPalette
          (CodecEncDecHelper *self,IWICBitmapSource *param_1,IWICBitmapFrameEncode *param_2,
          uint param_3)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  int **ppiVar4;
  undefined4 uVar5;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 4;
  local_8 = 0x10075602;
  if (param_3 == 0xffffffff) {
    return;
  }
  EnsureImagingFactory(self);
  local_14[0] = (int *)0x0;
  local_8 = 0;
  piVar3 = *(int **)self;
  pcVar1 = *(code **)(*piVar3 + 0x24);
  ppiVar4 = local_14;
  __empty_global_delete();
  lVar2 = (*pcVar1)(piVar3,ppiVar4);
  if (-1 < lVar2) {
    uVar5 = 0;
    pcVar1 = *(code **)(*local_14[0] + 0x14);
    piVar3 = local_14[0];
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar3,param_1,param_3,uVar5);
    if (-1 < lVar2) {
      pcVar1 = *(code **)(*(int *)param_2 + 0x20);
      piVar3 = local_14[0];
      __empty_global_delete();
      lVar2 = (*pcVar1)(param_2,piVar3);
      if (-1 < lVar2) {
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// CodecUtil::CodecEncDecHelper::TransferFrame
// Address: 10075687   Size: 184 bytes
// Mangled: ?TransferFrame@CodecEncDecHelper@CodecUtil@@AAEXPAUIWICBitmapDecoder@@PAUIWICBitmapEncoder@@II@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall CodecUtil_CodecEncDecHelper_TransferFrame(struct IWICBitmapDecoder
   *,struct IWICBitmapEncoder *,unsigned int,unsigned int) */

void __thiscall
CodecUtil_CodecEncDecHelper_TransferFrame
          (CodecEncDecHelper *self,IWICBitmapDecoder *param_1,IWICBitmapEncoder *param_2,
          uint param_3,uint param_4)

{
  code *pcVar1;
  long lVar2;
  IWICBitmapFrameEncode *pIVar3;
  IWICBitmapFrameEncode **ppIVar4;
  IWICBitmapFrameDecode *pIVar5;
  undefined4 uVar6;
  IWICBitmapFrameDecode **ppIVar7;
  IWICBitmapFrameDecode *local_18;
  IWICBitmapFrameEncode *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_18 = (IWICBitmapFrameDecode *)0x0;
  local_8 = 0;
  pcVar1 = *(code **)(*(int *)param_1 + 0x34);
  ppIVar7 = &local_18;
  __empty_global_delete();
  lVar2 = (*pcVar1)(param_1,param_3,ppIVar7);
  if (-1 < lVar2) {
    local_14[0] = (IWICBitmapFrameEncode *)0x0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
    uVar6 = 0;
    pcVar1 = *(code **)(*(int *)param_2 + 0x28);
    ppIVar4 = local_14;
    __empty_global_delete();
    lVar2 = (*pcVar1)(param_2,ppIVar4,uVar6);
    if (-1 < lVar2) {
      SetUpFrameEncoder(self,local_14[0],local_18,param_4);
      uVar6 = 0;
      pcVar1 = *(code **)(*(int *)local_14[0] + 0x2c);
      pIVar3 = local_14[0];
      pIVar5 = local_18;
      __empty_global_delete();
      lVar2 = (*pcVar1)(pIVar3,pIVar5,uVar6);
      if (-1 < lVar2) {
        pcVar1 = *(code **)(*(int *)local_14[0] + 0x30);
        pIVar3 = local_14[0];
        __empty_global_delete();
        lVar2 = (*pcVar1)(pIVar3);
        if (-1 < lVar2) {
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// CodecUtil::CodecEncDecHelper::TransferImages
// Address: 10075745   Size: 134 bytes
// Mangled: ?TransferImages@CodecEncDecHelper@CodecUtil@@AAEXPAUIWICBitmapDecoder@@PAUIWICBitmapEncoder@@I@Z
// ==========================================================================
/* private: void __thiscall CodecUtil_CodecEncDecHelper_TransferImages(struct IWICBitmapDecoder
   *,struct IWICBitmapEncoder *,unsigned int) */

void __thiscall
CodecUtil_CodecEncDecHelper_TransferImages
          (CodecEncDecHelper *self,IWICBitmapDecoder *param_1,IWICBitmapEncoder *param_2,
          uint param_3)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  IWICBitmapDecoder *pIVar5;
  uint *puVar6;
  uint local_8;
  
  SetUpContainerEncoder(self,param_2,param_1);
  uVar2 = GetRequiredPaletteSize((_GUID *)param_2);
  if (param_3 == 0xffffffff) {
    puVar6 = &local_8;
    uVar4 = 0;
    pcVar1 = *(code **)(*(int *)param_1 + 0x30);
    local_8 = 0;
    pIVar5 = param_1;
    __empty_global_delete();
    iVar3 = (*pcVar1)(pIVar5,puVar6);
    if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    if (local_8 != 0) {
      do {
        TransferFrame(self,param_1,param_2,uVar4,uVar2);
        uVar4 = uVar4 + 1;
      } while (uVar4 < local_8);
    }
  }
  else {
    TransferFrame(self,param_1,param_2,param_3,uVar2);
  }
  return;
}

// ==========================================================================
// CodecUtil::CodecEncDecHelper::CreatePropertyStoreOverFile
// Address: 100757d1   Size: 233 bytes
// Mangled: ?CreatePropertyStoreOverFile@CodecEncDecHelper@CodecUtil@@AAEXPBGW4GETPROPERTYSTOREFLAGS@@PAPAUIPropertyStore@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall CodecUtil_CodecEncDecHelper_CreatePropertyStoreOverFile(unsigned short
   const *,enum GETPROPERTYSTOREFLAGS,struct IPropertyStore * *) */

void __thiscall
CodecUtil_CodecEncDecHelper_CreatePropertyStoreOverFile
          (CodecEncDecHelper *self,ushort *param_1,GETPROPERTYSTOREFLAGS param_2,
          IPropertyStore **param_3)

{
  code *pcVar1;
  long lVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined *puVar5;
  int **ppiVar6;
  LPCITEMIDLIST local_24;
  LPCITEMIDLIST local_20;
  IShellFolder *local_1c;
  undefined4 *local_18;
  int *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_20 = (LPCITEMIDLIST)0x0;
  local_8 = 0;
  uStack_7 = 0;
  lVar2 = SHParseDisplayName(param_1,0,&local_20,0,0);
  if (-1 < lVar2) {
    local_1c = (IShellFolder *)0x0;
    local_8 = 1;
    local_24 = (LPCITEMIDLIST)0x0;
    lVar2 = SHBindToParent(local_20,(IID *)&__GUID_000214e6_0000_0000_c000_000000000046,&local_1c,
                           &local_24);
    if (-1 < lVar2) {
      local_18 = (undefined4 *)0x0;
      local_8 = 2;
      lVar2 = SHCreateItemWithParent
                        ((LPCITEMIDLIST)0x0,local_1c,local_24,
                         (IID *)&__GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,&local_18);
      if (-1 < lVar2) {
        local_14[0] = (int *)0x0;
        local_8 = 3;
        pcVar1 = *(code **)*local_18;
        ppiVar6 = local_14;
        puVar5 = &__GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93;
        puVar4 = local_18;
        __empty_global_delete();
        lVar2 = (*pcVar1)(puVar4,puVar5,ppiVar6);
        if (-1 < lVar2) {
          puVar5 = &__GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99;
          pcVar1 = *(code **)(*local_14[0] + 0x20);
          piVar3 = local_14[0];
          __empty_global_delete();
          lVar2 = (*pcVar1)(piVar3,param_2,puVar5,param_3);
          if (-1 < lVar2) {
            ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
            ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
            ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
            CoTaskMemFree(local_20);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// CodecUtil::CodecEncDecHelper::CopyPropertyStore
// Address: 100758c0   Size: 170 bytes
// Mangled: ?CopyPropertyStore@CodecEncDecHelper@CodecUtil@@AAEXPAUIPropertyStore@@0@Z
// ==========================================================================
/* private: void __thiscall CodecUtil_CodecEncDecHelper_CopyPropertyStore(struct IPropertyStore
   *,struct IPropertyStore *) */

void __thiscall
CodecUtil_CodecEncDecHelper_CopyPropertyStore
          (CodecEncDecHelper *self,IPropertyStore *param_1,IPropertyStore *param_2)

{
  code *pcVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  IPropertyStore *pIVar5;
  uint uVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  uint *puVar9;
  undefined1 local_34 [16];
  IPropertyStore *local_24;
  uint local_20;
  undefined1 local_1c [20];
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_1c + 0x18);
  local_24 = param_2;
  pcVar1 = *(code **)(*(int *)param_1 + 0xc);
  puVar9 = &local_20;
  pIVar5 = param_1;
  __empty_global_delete();
  lVar3 = (*pcVar1)(pIVar5,puVar9);
  if (lVar3 < 0) {
LAB_100758f6:
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar3);
  }
  uVar4 = 0;
  if (local_20 != 0) {
    do {
      pcVar1 = *(code **)(*(int *)param_1 + 0x10);
      puVar8 = local_1c;
      pIVar5 = param_1;
      uVar6 = uVar4;
      __empty_global_delete();
      lVar3 = (*pcVar1)(pIVar5,uVar6,puVar8);
      if (lVar3 < 0) goto LAB_100758f6;
      pcVar1 = *(code **)(*(int *)param_1 + 0x14);
      puVar8 = local_34;
      puVar7 = local_1c;
      pIVar5 = param_1;
      __empty_global_delete();
      lVar3 = (*pcVar1)(pIVar5,puVar7,puVar8);
      if (lVar3 < 0) goto LAB_100758f6;
      puVar8 = local_34;
      puVar7 = local_1c;
      iVar2 = *(int *)local_24;
      pIVar5 = local_24;
      __empty_global_delete();
      (**(code **)(iVar2 + 0x18))(pIVar5,puVar7,puVar8);
      uVar4 = uVar4 + 1;
    } while (uVar4 < local_20);
  }
  GhidraSecurityCheck(local_8 ^ (uint)(local_1c + 0x18));
  return;
}

// ==========================================================================
// CodecUtil::CodecEncDecHelper::TransferMetadata
// Address: 10075970   Size: 120 bytes
// Mangled: ?TransferMetadata@CodecEncDecHelper@CodecUtil@@AAEXPBG0@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* private: void __thiscall CodecUtil_CodecEncDecHelper_TransferMetadata(unsigned short const
   *,unsigned short const *) */

void __thiscall
CodecUtil_CodecEncDecHelper_TransferMetadata
          (CodecEncDecHelper *self,ushort *param_1,ushort *param_2)

{
  code *pcVar1;
  int iVar2;
  CodecEncDecHelper *this_00;
  CodecEncDecHelper *this_01;
  IPropertyStore *pIVar3;
  IPropertyStore *local_18;
  IPropertyStore *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 8;
  local_18 = (IPropertyStore *)0x0;
  local_14[0] = (IPropertyStore *)0x0;
  local_8 = 1;
  CreatePropertyStoreOverFile(self,param_1,0x40,&local_18);
  CreatePropertyStoreOverFile(this_00,param_2,2,local_14);
  CopyPropertyStore(this_01,local_18,local_14[0]);
  pcVar1 = *(code **)(*(int *)local_14[0] + 0x1c);
  pIVar3 = local_14[0];
  __empty_global_delete();
  iVar2 = (*pcVar1)(pIVar3);
  if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar2);
  }
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
  return;
}


