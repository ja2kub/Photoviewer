// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: LargeMultiResImage
#include "../compat.h"

// ==========================================================================
// LargeMultiResImage__LoadFromFile
// Address: 100aefd0   Size: 393 bytes
// Mangled: ?LoadFromFile@LargeMultiResImage@ImagingEngine@@QAEXPBGPAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_LargeMultiResImage_LoadFromFile(unsigned short const
   *,struct IProgressCallbackNative *) */

void __thiscall
ImagingEngine_LargeMultiResImage_LoadFromFile
          (LargeMultiResImage *self,ushort *param_1,IProgressCallbackNative *param_2)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  HRESULT HVar3;
  int iVar4;
  long lVar5;
  IWICBitmapDecoder *extraout_ECX;
  IWICBitmapSource *pIVar6;
  IWICImagingFactory *pIVar7;
  int *piVar8;
  IWICBitmapSource **ppIVar9;
  IWICImagingFactory **ppIVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int **ppiVar15;
  undefined1 local_24 [4];
  IWICBitmapSource *local_20;
  int *local_1c;
  IWICImagingFactory *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c16c5;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_24 + 0x20);
  ExceptionList = &local_10;
  local_1c = (int *)0x0;
  local_14 = (int *)0x0;
  local_8 = 1;
  HVar3 = CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                           (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_1c);
  if (HVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(HVar3);
  }
  pCVar1 = *(CNodeVariable **)(*local_1c + 0xc);
  ppiVar15 = &local_14;
  uVar14 = 0;
  uVar13 = 0x80000000;
  uVar12 = 0;
  piVar8 = local_1c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(piVar8,param_1,uVar12,uVar13,uVar14,ppiVar15,uVar2);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  pCVar1 = *(CNodeVariable **)(*local_14 + 0x30);
  puVar11 = local_24;
  piVar8 = local_14;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(piVar8,puVar11);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_18 = (IWICImagingFactory *)0x0;
  GhidraSub(&(local_8), 0, 1) = 2;
  pCVar1 = *(CNodeVariable **)(*local_14 + 0x34);
  ppIVar10 = &local_18;
  ppIVar9 = (IWICBitmapSource **)0x0;
  piVar8 = local_14;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(piVar8,ppIVar9,ppIVar10);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  local_20 = (IWICBitmapSource *)0x0;
  GhidraSub(&(local_8), 0, 1) = 3;
  lVar5 = WICOrientateFrame(local_18,extraout_ECX,(IWICBitmapFrameDecode *)&local_20,SUB41(piVar8,0)
                            ,ppIVar9);
  pIVar6 = local_20;
  if (lVar5 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(lVar5);
  }
  LoadFromBitmapSource(self,local_20,(IWICBitmapFrameDecode *)local_18,param_2);
  GhidraSub(&(local_8), 0, 1) = 4;
  if (pIVar6 != (IWICBitmapSource *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)pIVar6 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar6);
  }
  GhidraSub(&(local_8), 0, 1) = 5;
  if (local_18 != (IWICImagingFactory *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
    pIVar7 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar7);
  }
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),6);
  if (local_14 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_14 + 8);
    piVar8 = local_14;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar8);
  }
  ATL__CComPtr_IWICComponentInfo__dtor_CComPtr_IWICComponentInfo
            ((CComPtr_IWICComponentInfo *)&local_1c);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// LoadColorProfile
// Address: 100af160   Size: 1379 bytes
// Mangled: ?LoadColorProfile@LargeMultiResImage@ImagingEngine@@AAEXPAUIWICBitmapFrameDecode@@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine_LargeMultiResImage_LoadColorProfile(struct
   IWICBitmapFrameDecode *) */

void __thiscall
ImagingEngine_LargeMultiResImage_LoadColorProfile
          (LargeMultiResImage *self,IWICBitmapFrameDecode *param_1)

{
  CNodeVariable *pCVar1;
  undefined4 *puVar2;
  wchar_t *pwVar3;
  undefined1 *puVar4;
  String *pSVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  double *pdVar10;
  IWICBitmapFrameDecode *pIVar11;
  undefined4 uVar12;
  int *piVar13;
  undefined4 uVar14;
  int **ppiVar15;
  IWICBitmapFrameDecode **ppIVar16;
  undefined1 auStack_20e [66];
  undefined4 local_1cc;
  int local_1c8;
  undefined8 local_1c4;
  IWICBitmapFrameDecode *local_1bc;
  int *local_1b8;
  int *local_1b4;
  char local_1ae;
  char local_1ad;
  ColorProfile local_1ac;
  wchar_t local_3c [18];
  String *local_18;
  undefined1 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c1738;
  local_10 = ExceptionList;
  pSVar5 = (String *)(___security_cookie ^ (uint)(local_3c + 0x1c));
  local_14 = auStack_20e + -0x12;
  ExceptionList = &local_10;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  local_1bc = param_1;
  local_18 = pSVar5;
  puVar4 = auStack_20e + -0x12;
  if (*(void **)&self->field_0x50 != (void *)0x0) {
    BasePrivate__Delete(*(void **)&self->field_0x50);
    *(undefined4 *)&self->field_0x50 = 0;
    puVar4 = local_14;
  }
  local_14 = puVar4;
  if (local_1bc == (IWICBitmapFrameDecode *)0x0) goto LAB_100af6a5;
  local_1b8 = (int *)0x0;
  local_8 = 0;
  local_1c8 = 0;
  pCVar1 = *(CNodeVariable **)(*(int *)local_1bc + 0x24);
  piVar6 = &local_1c8;
  uVar14 = 0;
  uVar12 = 0;
  pIVar11 = local_1bc;
  D3DXShader_CNodeVariable_Print(pCVar1);
  piVar6 = (int *)((code)pCVar1)(pIVar11,uVar12,uVar14,piVar6);
  if (piVar6 == (int *)0x0) {
    if (local_1c8 != 0) {
      GhidraSub(&(local_8), 0, 1) = 1;
      local_1b4 = piVar6;
      CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                       (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_1b4);
      pCVar1 = *(CNodeVariable **)(*local_1b4 + 0x3c);
      ppiVar15 = &local_1b8;
      piVar6 = local_1b4;
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar7 = ((code)pCVar1)(piVar6,ppiVar15);
      if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar7);
      }
      local_1c4 = CONCAT44(local_1b8,(undefined4)local_1c4);
      pCVar1 = *(CNodeVariable **)(*(int *)local_1bc + 0x24);
      piVar6 = &local_1c8;
      iVar7 = (int)&local_1c4 + 4;
      uVar12 = 1;
      pIVar11 = local_1bc;
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar7 = ((code)pCVar1)(pIVar11,uVar12,iVar7,piVar6);
      if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar7);
      }
      local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
      ATL__CComPtr_IWICComponentInfo__dtor_CComPtr_IWICComponentInfo
                ((CComPtr_IWICComponentInfo *)&local_1b4);
      goto LAB_100af2c2;
    }
    if ((*(int *)&self->field_0x10 != 1) && (*(int *)&self->field_0x10 != 3)) goto LAB_100af2c2;
    puVar8 = BasePrivate__New(0x18,true);
    puVar2 = *(undefined4 **)&self->field_0x50;
    local_1c4 = CONCAT44(puVar8,(undefined4)local_1c4);
    puVar9 = puVar2;
    if (puVar2 != puVar8) {
      puVar9 = puVar8;
      if (puVar2 != (undefined4 *)0x0) {
        BasePrivate__Delete(puVar2);
        puVar9 = GhidraSub(&(local_1c4), 4, 4);
      }
      *(undefined4 **)&self->field_0x50 = puVar9;
    }
    *puVar9 = &DAT_00730077;
    puVar9[1] = 0x520063;
    puVar9[2] = 0x420047;
    puVar9[3] = 0x63002e;
    *(undefined8 *)(puVar9 + 4) = 0x70006d0064;
    *(undefined4 *)&self->field_0x48 = *(undefined4 *)&self->field_0x50;
    *(undefined4 *)((int)&self->field_0x48 + 4) = 0x18;
    *(undefined4 *)((int)&self->field_0x40 + 4) = 1;
    local_8 = 2;
  }
  else {
LAB_100af2c2:
    if (local_1b8 != (int *)0x0) {
      local_1bc = (IWICBitmapFrameDecode *)0x0;
      pCVar1 = *(CNodeVariable **)(*local_1b8 + 0x18);
      ppIVar16 = &local_1bc;
      piVar6 = local_1b8;
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar7 = ((code)pCVar1)(piVar6,ppIVar16);
      if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar7);
      }
      if (local_1bc == (IWICBitmapFrameDecode *)0x0) {
        ATL__CComPtr_IWICComponentInfo__dtor_CComPtr_IWICComponentInfo
                  ((CComPtr_IWICComponentInfo *)&local_1b8);
        goto LAB_100af6a5;
      }
      local_1ad = '\0';
      local_1ae = '\0';
      if (local_1bc == (IWICBitmapFrameDecode *)&DAT_00000002) {
        local_1b4 = (int *)0x0;
        pCVar1 = *(CNodeVariable **)(*local_1b8 + 0x20);
        ppiVar15 = &local_1b4;
        piVar6 = local_1b8;
        D3DXShader_CNodeVariable_Print(pCVar1);
        iVar7 = ((code)pCVar1)(piVar6,ppiVar15);
        if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar7);
        }
        if (local_1b4 == (int *)0x1) {
          local_1c4 = 0x4d00430049002e;
          pdVar10 = BasePrivate__New(0x3a,true);
          Base__PtrArray_double____operator_assign((PtrArray_double *)&self->field_0x50,pdVar10);
          pwVar3 = *(wchar_t **)&self->field_0x50;
          local_1ad = '\x01';
          pwVar3[0] = L's';
          pwVar3[1] = L'R';
          pwVar3[2] = L'G';
          pwVar3[3] = L'B';
          pwVar3[4] = L' ';
          pwVar3[5] = L'C';
          pwVar3[6] = L'o';
          pwVar3[7] = L'l';
          pwVar3[8] = L'o';
          pwVar3[9] = L'r';
          pwVar3[10] = L' ';
          pwVar3[0xb] = L'S';
          pwVar3[0xc] = L'p';
          pwVar3[0xd] = L'a';
          pwVar3[0xe] = L'c';
          pwVar3[0xf] = L'e';
          pwVar3[0x10] = L' ';
          pwVar3[0x11] = L'P';
          pwVar3[0x12] = L'r';
          pwVar3[0x13] = L'o';
          pwVar3[0x14] = L'f';
          pwVar3[0x15] = L'i';
          pwVar3[0x16] = L'l';
          pwVar3[0x17] = L'e';
          *(ulonglong *)(pwVar3 + 0x18) = local_1c4;
          pwVar3[0x1c] = L'\0';
          *(undefined4 *)&self->field_0x48 = *(undefined4 *)&self->field_0x50;
          *(undefined4 *)((int)&self->field_0x48 + 4) = 0x3a;
          *(undefined4 *)((int)&self->field_0x40 + 4) = 1;
        }
        if (local_1b4 == (int *)&DAT_00000002) {
          builtin_wcsncpy(local_3c,L"AdobeRGB1998.icc",0x11);
          Base_String_String((String *)((int)&local_1c4 + 4),(ushort *)local_3c);
          GhidraSub(&(local_8), 0, 1) = 3;
          ColorProfile__EnsureColorDirectory(pSVar5);
          local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
          iVar7 = o__waccess(local_1cc,0);
          if (iVar7 == 0) {
            pdVar10 = BasePrivate__New(0x22,true);
            Base__PtrArray_double____operator_assign((PtrArray_double *)&self->field_0x50,pdVar10);
            pwVar3 = *(wchar_t **)&self->field_0x50;
            local_1ad = '\x01';
            local_1ae = '\x01';
            *(undefined4 *)pwVar3 = GhidraSub(&(local_3c), 0, 4);
            *(undefined4 *)(pwVar3 + 2) = GhidraSub(&(local_3c), 4, 4);
            *(undefined4 *)(pwVar3 + 4) = GhidraSub(&(local_3c), 8, 4);
            *(undefined4 *)(pwVar3 + 6) = GhidraSub(&(local_3c), 12, 4);
            *(undefined4 *)(pwVar3 + 8) = GhidraSub(&(local_3c), 16, 4);
            *(undefined4 *)(pwVar3 + 10) = GhidraSub(&(local_3c), 20, 4);
            *(undefined4 *)(pwVar3 + 0xc) = GhidraSub(&(local_3c), 24, 4);
            *(undefined4 *)(pwVar3 + 0xe) = GhidraSub(&(local_3c), 28, 4);
            pwVar3[0x10] = local_3c[0x10];
            *(undefined4 *)&self->field_0x48 = *(undefined4 *)&self->field_0x50;
            *(undefined4 *)((int)&self->field_0x48 + 4) = 0x22;
            *(undefined4 *)((int)&self->field_0x40 + 4) = 1;
          }
          Base__Path__dtor_Path((Path *)&local_1cc);
          local_8 = local_8 & 0xffffff00;
          Base__Path__dtor_Path((Path *)((int)&local_1c4 + 4));
        }
        if (local_1ad == '\0') goto LAB_100af59c;
LAB_100af63d:
        if (local_1ae == '\0') goto LAB_100af68a;
      }
      else {
LAB_100af59c:
        local_1b4 = (int *)0x0;
        pCVar1 = *(CNodeVariable **)(*local_1b8 + 0x1c);
        ppiVar15 = &local_1b4;
        uVar14 = 0;
        uVar12 = 0;
        piVar6 = local_1b8;
        D3DXShader_CNodeVariable_Print(pCVar1);
        iVar7 = ((code)pCVar1)(piVar6,uVar12,uVar14,ppiVar15);
        if ((iVar7 != 0) || (local_1b4 == (int *)0x0)) goto LAB_100af63d;
        local_1c4 = local_1c4 & 0xffffffff;
        pdVar10 = BasePrivate__New((uint)local_1b4,true);
        Base__PtrArray_double____operator_assign((PtrArray_double *)&self->field_0x50,pdVar10);
        pCVar1 = *(CNodeVariable **)(*local_1b8 + 0x1c);
        iVar7 = (int)&local_1c4 + 4;
        uVar12 = *(undefined4 *)&self->field_0x50;
        piVar6 = local_1b8;
        piVar13 = local_1b4;
        D3DXShader_CNodeVariable_Print(pCVar1);
        iVar7 = ((code)pCVar1)(piVar6,piVar13,uVar12,iVar7);
        if (iVar7 < 0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(iVar7);
        }
        *(undefined4 *)&self->field_0x48 = *(undefined4 *)&self->field_0x50;
        *(undefined4 *)((int)&self->field_0x40 + 4) = 2;
        *(undefined4 **)((int)&self->field_0x48 + 4) = GhidraSub(&(local_1c4), 4, 4);
      }
      ColorProfile__ColorProfile(&local_1ac);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),6);
      ColorProfile__LoadColorProfile(&local_1ac,(tagPROFILE *)((int)&self->field_0x40 + 4),false);
      if (GhidraSub(&(local_1ac.field_0xf0), 4, 4) != 0x52474220) {
        ClearColorProfile(self);
      }
      ColorProfile__dtor_ColorProfile(&local_1ac);
    }
LAB_100af68a:
    local_8 = 9;
  }
  if (local_1b8 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_1b8 + 8);
    piVar6 = local_1b8;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar6);
  }
LAB_100af6a5:
  ExceptionList = local_10;
  __security_check_cookie((uint)local_18 ^ (uint)(local_3c + 0x1c));
  return;
}

// ==========================================================================
// LargeMultiResImage__LoadFromBitmapSource
// Address: 100af710   Size: 630 bytes
// Mangled: ?LoadFromBitmapSource@LargeMultiResImage@ImagingEngine@@QAEXPAUIWICBitmapSource@@PAUIWICBitmapFrameDecode@@PAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_LargeMultiResImage_LoadFromBitmapSource(struct
   IWICBitmapSource *,struct IWICBitmapFrameDecode *,struct IProgressCallbackNative
   *) */

void __thiscall
ImagingEngine_LargeMultiResImage_LoadFromBitmapSource
          (LargeMultiResImage *self,IWICBitmapSource *param_1,IWICBitmapFrameDecode *param_2,
          IProgressCallbackNative *param_3)

{
  CNodeVariable *pCVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  PixelFormat PVar5;
  bool extraout_CL;
  ulong *puVar6;
  int *piVar7;
  _GUID *p_Var8;
  int *piVar9;
  uint uVar10;
  bool bVar11;
  IWICBitmapSource *pIVar12;
  IWICBitmapSource *pIVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  undefined4 uVar17;
  uint *puVar18;
  IWICBitmapSource **ppIVar19;
  uint *puVar20;
  _GUID *p_Var21;
  uint local_5c;
  uint local_58;
  int *local_54;
  undefined4 local_50;
  IWICBitmapSource *local_4c;
  IWICBitmapSource *local_48;
  int local_44 [4];
  _GUID local_34;
  ulong local_24 [4];
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  ulong local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c178d;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (uint)(local_24 + 8);
  ExceptionList = &local_10;
  pCVar1 = *(CNodeVariable **)(*(int *)param_1 + 0x10);
  p_Var8 = &local_34;
  p_Var21 = (_GUID *)param_1;
  local_14 = uVar3;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(p_Var21,p_Var8,uVar3);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  WindowsCodecHelpers__GetEnginePixelFormatSupportedFromWICPixelFormat(p_Var21);
  WindowsCodecHelpers__GetWICPixelFormatFromEnginePixelFormat(p_Var21,(PixelFormat)(intptr_t)p_Var8);
  local_48 = (IWICBitmapSource *)0x0;
  local_8 = 0;
  puVar6 = local_24;
  p_Var8 = &local_34;
  uVar3 = 0xc;
  do {
    if (*puVar6 != p_Var8->Data1) {
      local_4c = (IWICBitmapSource *)0x0;
      local_8 = 1;
      CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                       (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,&local_4c);
      pCVar1 = *(CNodeVariable **)(*(int *)local_4c + 0x28);
      ppIVar19 = &local_48;
      pIVar12 = local_4c;
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar4 = ((code)pCVar1)(pIVar12,ppIVar19);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar4);
      }
      uVar17 = 0;
      uVar16 = 0;
      uVar15 = 0;
      pCVar1 = *(CNodeVariable **)(*(int *)local_48 + 0x20);
      puVar6 = local_24;
      uVar14 = 0;
      pIVar12 = local_48;
      pIVar13 = param_1;
      D3DXShader_CNodeVariable_Print(pCVar1);
      iVar4 = ((code)pCVar1)(pIVar12,pIVar13,puVar6,uVar14,uVar15,uVar16,uVar17);
      if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(iVar4);
      }
      GhidraSub(&(local_8), 0, 1) = 2;
      if (local_4c != (IWICBitmapSource *)0x0) {
        pCVar1 = *(CNodeVariable **)(*(int *)local_4c + 8);
        pIVar12 = local_4c;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pIVar12);
      }
      local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
      local_4c = local_48;
      if (local_48 != (IWICBitmapSource *)0x0) goto LAB_100af857;
      break;
    }
    puVar6 = puVar6 + 1;
    p_Var8 = (_GUID *)&p_Var8->Data2;
    bVar11 = 3 < uVar3;
    uVar3 = uVar3 - 4;
  } while (bVar11);
  local_4c = param_1;
LAB_100af857:
  local_50 = 0;
  pCVar1 = *(CNodeVariable **)(*(int *)param_1 + 0xc);
  puVar20 = &local_58;
  puVar18 = &local_5c;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(param_1,puVar18,puVar20);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  PVar5 = WindowsCodecHelpers__GetEnginePixelFormatSupportedFromWICPixelFormat((_GUID *)param_1);
  Init(self,local_5c,local_58,PVar5,extraout_CL);
  PixelFormatInfo__PixelFormatInfo((PixelFormatInfo *)&local_54,&local_34);
  GhidraSub(&(local_8), 0, 1) = 3;
  pCVar1 = *(CNodeVariable **)(*local_54 + 0x2c);
  uVar16 = CONCAT44(local_44,local_54);
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(uVar16);
  if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar4);
  }
  iVar4 = 0;
  uVar3 = 0;
  do {
    piVar7 = *(int **)((int)&PTR__GUID_WICPixelFormat1bppIndexed_100074d8 + uVar3);
    piVar9 = local_44;
    uVar10 = 0xc;
    while (*piVar7 == *piVar9) {
      piVar7 = piVar7 + 1;
      piVar9 = piVar9 + 1;
      bVar11 = uVar10 < 4;
      uVar10 = uVar10 - 4;
      if (bVar11) {
        uVar2 = ((GhidraExtAny *)&DAT_100074e0)[iVar4 * 0xc];
        goto LAB_100af90b;
      }
    }
    uVar3 = uVar3 + 0xc;
    iVar4 = iVar4 + 1;
  } while (uVar3 < 0x1c8);
  uVar2 = 1;
LAB_100af90b:
  uVar3 = *(uint *)((int)&self->field_0x8 + 4);
  *(undefined1 *)((int)&self->field_0x40 + 1) = uVar2;
  TransferBitsToMemoryCache(self,(BitSource *)&local_50,*(uint *)&self->field_0x8,uVar3,param_3);
  LoadColorProfile(self,param_2);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
  if (local_54 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_54 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(local_54);
  }
  local_8 = 5;
  if (local_48 != (IWICBitmapSource *)0x0) {
    pCVar1 = *(CNodeVariable **)(*(int *)local_48 + 8);
    pIVar12 = local_48;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(pIVar12);
  }
  ExceptionList = local_10;
  __security_check_cookie(local_14 ^ (uint)(local_24 + 8));
  return;
}

// ==========================================================================
// ClearColorProfile
// Address: 100af990   Size: 52 bytes
// Mangled: ?ClearColorProfile@LargeMultiResImage@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine_LargeMultiResImage_ClearColorProfile(void) */

void __thiscall ImagingEngine_LargeMultiResImage_ClearColorProfile(LargeMultiResImage *self)

{
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  if (*(void **)&self->field_0x50 != (void *)0x0) {
    BasePrivate__Delete(*(void **)&self->field_0x50);
    *(undefined4 *)&self->field_0x50 = 0;
  }
  return;
}

// ==========================================================================
// LargeMultiResImage__LargeMultiResImage
// Address: 100af9d0   Size: 162 bytes
// Mangled: ??0LargeMultiResImage@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine_LargeMultiResImage_LargeMultiResImage(void) */

LargeMultiResImage * __thiscall
ImagingEngine_LargeMultiResImage_LargeMultiResImage(LargeMultiResImage *self)

{
  void *local_10;
  undefined *puStack_c;
  undefined4 uStack_8;
  
  uStack_8 = 0xffffffff;
  puStack_c = &DAT_101bce90;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0x80;
  *(undefined4 *)&self->field_0x18 = 0x80;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 7;
  *(undefined4 *)&self->field_0x20 = 4;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  ATL_CCriticalSection_CCriticalSection((CCriticalSection *)&self->field_0x28);
  *(undefined4 *)&self->field_0x50 = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)((int)&self->field_0x48 + 4) = 0;
  ExceptionList = local_10;
  return self;
}

// ==========================================================================
// ImagingEngine__LargeMultiResImage__GhidraQ_scalar_deleting_destructor
// Address: 100afa80   Size: 122 bytes
// Mangled: ??_GLargeMultiResImage@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine__LargeMultiResImage__GhidraQ_scalar_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__LargeMultiResImage___scalar_deleting_destructor_
          (LargeMultiResImage *self,uint param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  CNodeVariable *this_00;
  undefined4 uVar4;
  
  if (*(void **)&self->field_0x50 != (void *)0x0) {
    BasePrivate__Delete(*(void **)&self->field_0x50);
    *(undefined4 *)&self->field_0x50 = 0;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)&self->field_0x28);
  puVar3 = *(undefined4 **)((int)&self->field_0x20 + 4);
  if (puVar3 != (undefined4 *)0x0) {
    LOCK();
    piVar1 = puVar3 + 1;
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      uVar4 = 1;
      this_00 = *(CNodeVariable **)*puVar3;
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar4);
    }
    *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  }
  *(undefined ***)self->pad_0x0 = &Base__RefCountBaseMultiThreaded___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x54);
  }
  return self;
}

// ==========================================================================
// LargeMultiResImage__GetBits
// Address: 100afb00   Size: 913 bytes
// Mangled: ?GetBits@LargeMultiResImage@ImagingEngine@@QAEXPAXIIABUtagRECT@@I1W4PixelFormat@IImageBuffer@API@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_LargeMultiResImage_GetBits(void *,unsigned int,unsigned
   int,struct tagRECT const &,unsigned int,struct tagRECT const &,enum
   PixelFormat) */

void __thiscall
ImagingEngine_LargeMultiResImage_GetBits
          (LargeMultiResImage *self,void *param_1,uint param_2,uint param_3,tagRECT *param_4,
          uint param_5,tagRECT *param_6,PixelFormat param_7)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  CNodeVariable *this_00;
  uint uVar4;
  void *pvVar5;
  byte bVar6;
  char cVar7;
  uint uVar8;
  int iVar9;
  void *pvVar10;
  uint uVar11;
  size_t sVar12;
  PixelFormat extraout_ECX;
  PixelFormat extraout_ECX_00;
  PixelFormat PVar13;
  uint uVar14;
  int iVar15;
  uint unaff_EDI;
  void *pvVar16;
  undefined4 uVar17;
  uint local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  char local_64;
  tagRECT local_60;
  tagRECT local_50;
  uint local_40;
  void *local_3c;
  PixelFormat local_38;
  void *local_34;
  uint local_30;
  int local_2c;
  int local_28;
  LargeMultiResImage *local_24;
  int local_20;
  MemoryMappedFilePointer *local_1c;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c17cd;
  local_10 = ExceptionList;
  pvVar5 = (void *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  uVar14 = *(uint *)&self->field_0x8;
  local_50.left = param_6->left + param_4->left;
  local_50.top = param_6->top + param_4->top;
  local_50.right = param_6->right + param_4->left;
  local_50.bottom = param_6->bottom + param_4->top;
  uVar8 = 1;
  uVar11 = *(uint *)((int)&self->field_0x8 + 4);
  uVar4 = uVar14;
  if (uVar14 <= uVar11) {
    uVar4 = uVar11;
  }
  for (; 1 < uVar4; uVar4 = uVar4 + 1 >> 1) {
    uVar8 = uVar8 + 1;
  }
  if (uVar8 <= param_5) {
    iVar9 = 1;
    uVar8 = uVar14;
    if (uVar14 <= uVar11) {
      uVar8 = uVar11;
    }
    for (; 1 < uVar8; uVar8 = uVar8 + 1 >> 1) {
      iVar9 = iVar9 + 1;
    }
    param_5 = iVar9 - 1;
  }
  local_60.top = 0;
  bVar6 = (byte)param_5;
  iVar9 = 1 << (bVar6 & 0x1f);
  local_60.left = 0;
  local_60.right = (uVar14 - 1) + iVar9 >> (bVar6 & 0x1f);
  if (local_60.right == 0) {
    local_60.right = 1;
  }
  local_60.bottom = (uVar11 - 1) + iVar9 >> (bVar6 & 0x1f);
  if (local_60.bottom == 0) {
    local_60.bottom = 1;
  }
  local_24 = self;
  RectT_ImagingEngine_IntegerTypes__Intersect
            ((RectT_ImagingEngine_IntegerTypes *)&local_50,&local_60);
  local_80 = 0;
  local_18 = 0;
  local_78 = 0;
  if ((local_50.left < local_50.right) && (local_50.top < local_50.bottom)) {
    local_70 = *(uint *)&self->field_0x18;
    local_64 = '\0';
    local_68 = (local_50.bottom + -1 + local_70) / local_70;
    local_70 = (uint)local_50.top / local_70;
    local_80 = *(uint *)((int)&self->field_0x10 + 4);
    local_6c = (local_50.right + -1 + local_80) / local_80;
    local_80 = (uint)local_50.left / local_80;
    local_78 = param_5;
    cVar7 = '\0';
    local_74 = local_80;
    local_18 = local_70;
  }
  else {
    cVar7 = '\x01';
    local_64 = '\x01';
  }
  local_8 = 0;
  local_20 = *(int *)&self->field_0x20;
  local_28 = *(int *)(&DAT_10012a50 + param_7 * 4);
  local_2c = *(int *)((int)&self->field_0x10 + 4) * local_20;
  do {
    local_1c = (MemoryMappedFilePointer *)0x0;
    if (cVar7 != '\0') {
      ExceptionList = local_10;
      return;
    }
    local_30 = local_80 * *(int *)((int)&self->field_0x10 + 4);
    uVar14 = local_18 * *(int *)&self->field_0x18;
    iVar9 = local_80 + 1;
    iVar2 = *(int *)((int)&self->field_0x10 + 4);
    iVar15 = local_18 + 1;
    iVar3 = *(int *)&self->field_0x18;
    local_7c = local_18;
    ImageSkeleton__GetTile
              (*(ImageSkeleton **)((int)&self->field_0x20 + 4),(TileRef *)&local_80,&local_1c,false)
    ;
    local_60.left = local_30;
    local_60.top = uVar14;
    local_60.right = iVar9 * iVar2;
    local_60.bottom = iVar15 * iVar3;
    RectT_ImagingEngine_IntegerTypes__Intersect
              ((RectT_ImagingEngine_IntegerTypes *)&local_60,&local_50);
    local_18 = local_60.top;
    pvVar10 = (void *)(((uint)local_60.top % *(uint *)&local_24->field_0x18) * local_2c +
                       ((uint)local_60.left % *(uint *)((int)&local_24->field_0x10 + 4)) * local_20
                      + *(int *)&GhidraSub(&(local_1c), 0x8, 8));
    local_30 = local_60.right >> 0x1f;
    pvVar16 = (void *)((int)param_1 +
                      (local_60.top - param_4->top) * param_3 +
                      (local_60.left - param_4->left) * local_28);
    uVar11 = local_60.right - local_60.left;
    uVar14 = (local_30 - (local_60.left >> 0x1f)) -
             (uint)((uint)local_60.right < (uint)local_60.left);
    local_34 = pvVar10;
    if ((((int)uVar14 < -1) ||
        ((((0x7fffffff < uVar14 && (uVar11 < 0x80000000)) || (0 < (int)uVar14)) ||
         ((-1 < (int)uVar14 && (0x7fffffff < uVar11)))))) ||
       (local_40 = uVar11 * local_28, uVar14 + (0x7fffffff < uVar11) != 0)) {
                    /* WARNING: Subroutine does not return */
      Base_SafeIntOnOverflow();
    }
    sVar12 = uVar11 * local_20;
    local_3c = (void *)((int)param_1 + (param_2 - local_40));
    local_38 = *(PixelFormat *)&local_24->field_0x10;
    local_30 = sVar12;
    if (local_60.top < local_60.bottom) {
      PVar13 = local_60.bottom;
      do {
        if (local_3c < pvVar16) break;
        if (param_7 == local_38) {
          memcpy(pvVar16,pvVar10,sVar12);
          PVar13 = extraout_ECX;
        }
        else {
          ConvertPixelRun((PixelFormat)(intptr_t)pvVar10,PVar13,pvVar16,local_40,pvVar5,unaff_EDI);
          PVar13 = extraout_ECX_00;
        }
        pvVar10 = (void *)((int)pvVar10 + local_2c);
        local_18 = local_18 + 1;
        pvVar16 = (void *)((int)pvVar16 + param_3);
      } while ((int)local_18 < local_60.bottom);
    }
    if (local_64 == '\0') {
      if ((local_80 == local_6c - 1) && (local_7c == local_68 - 1)) {
        local_64 = '\x01';
      }
      else {
        local_80 = local_80 + 1;
        if (local_80 == local_6c) {
          local_7c = local_7c + 1;
          local_80 = local_74;
        }
        local_64 = '\0';
      }
    }
    LOCK();
    piVar1 = (int *)(GhidraSub(&(local_1c), 0x0, 8) + 4);
    iVar9 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar9 == 1) {
      uVar17 = 1;
      this_00 = (CNodeVariable *)**(undefined4 **)GhidraSub(&(local_1c), 0x0, 8);
      D3DXShader_CNodeVariable_Print(this_00);
      ((code)this_00)(uVar17);
    }
    local_18 = local_7c;
    cVar7 = local_64;
  } while( true );
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// LargeMultiResImage__TransferBitsToMemoryCache
// Address: 100b01b0   Size: 1605 bytes
// Mangled: ?TransferBitsToMemoryCache@LargeMultiResImage@ImagingEngine@@AAEXPBVBitSource@2@IIPAUIProgressCallbackNative@2@@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine_LargeMultiResImage_TransferBitsToMemoryCache(class
   BitSource const *,unsigned int,unsigned int,struct
   IProgressCallbackNative *) */

void __thiscall
ImagingEngine_LargeMultiResImage_TransferBitsToMemoryCache
          (LargeMultiResImage *self,BitSource *param_1,uint param_2,uint param_3,
          IProgressCallbackNative *param_4)

{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  CachedBitmapSource *pCVar6;
  char cVar7;
  undefined1 uVar8;
  uint uVar9;
  CachedBitmapSource *pCVar10;
  uint uVar11;
  MemoryMappedFilePointer *pMVar12;
  int iVar13;
  CNodeVariable *pCVar14;
  uchar *puVar15;
  undefined4 uVar16;
  MemoryMappedFilePointer *local_98;
  int local_94;
  undefined1 *local_90;
  undefined1 *local_8c;
  MemoryMappedFilePointer *local_88;
  MemoryMappedFilePointer *local_84;
  uchar *local_80;
  MemoryMappedFilePointer *local_7c;
  MemoryMappedFilePointer *local_78;
  undefined4 local_74;
  LPCRITICAL_SECTION local_70;
  undefined1 local_6c;
  int local_68;
  size_t local_64;
  uint local_60;
  CachedBitmapSource *local_5c;
  int local_58;
  MemoryMappedFilePointer *local_54;
  int local_50;
  void *local_4c;
  uint local_48;
  CNodeVariable *local_44;
  MemoryMappedFilePointer *local_40;
  MemoryMappedFilePointer *local_3c;
  MemoryMappedFilePointer *local_38;
  CachedBitmapSource *local_34;
  MemoryMappedFilePointer *local_30;
  MemoryMappedFilePointer *local_2c;
  MemoryMappedFilePointer *local_28;
  uchar *local_24;
  uint local_20;
  CNodeVariable *local_1c;
  LargeMultiResImage *local_18;
  LPCRITICAL_SECTION local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c183f;
  local_10 = ExceptionList;
  uVar9 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar11 = *(uint *)((int)&self->field_0x10 + 4);
  uVar2 = *(uint *)&self->field_0x18;
  local_54 = (MemoryMappedFilePointer *)(((param_2 - 1) + uVar11) / uVar11);
  local_3c = (MemoryMappedFilePointer *)(((param_3 - 1) + uVar2) / uVar2);
  local_64 = uVar2 * uVar11 * *(int *)&self->field_0x20;
  local_34 = (CachedBitmapSource *)0x0;
  local_5c = (CachedBitmapSource *)0x0;
  local_8 = 0;
  local_18 = self;
  if (*(int *)(param_1 + 4) != 0) {
    pCVar10 = BasePrivate__New(0x40,true);
    if (pCVar10 == (CachedBitmapSource *)0x0) {
      pCVar10 = (CachedBitmapSource *)0x0;
    }
    else {
      *(undefined4 *)pCVar10->pad_0x0 = *(undefined4 *)(param_1 + 4);
      *(undefined4 *)((int)&pCVar10->field_0x10 + 4) = 0;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
      uVar16 = *(undefined4 *)((int)&GhidraSub(&(local_18), 0x8, 8) + 4);
      uVar4 = *(undefined4 *)&GhidraSub(&(local_18), 0x10, 8);
      uVar5 = *(undefined4 *)((int)&GhidraSub(&(local_18), 0x10, 8) + 4);
      *(undefined4 *)(pCVar10->pad_0x18 + 8) = *(undefined4 *)&GhidraSub(&(local_18), 0x8, 8);
      *(undefined4 *)(pCVar10->pad_0x18 + 0xc) = uVar16;
      *(undefined4 *)(pCVar10->pad_0x18 + 0x10) = uVar4;
      *(undefined4 *)(pCVar10->pad_0x18 + 0x14) = uVar5;
      uVar16 = *(undefined4 *)((int)&GhidraSub(&(local_18), 0x18, 8) + 4);
      *(undefined4 *)&pCVar10->field_0x30 = *(undefined4 *)&GhidraSub(&(local_18), 0x18, 8);
      *(undefined4 *)((int)&pCVar10->field_0x30 + 4) = uVar16;
      *(undefined4 *)&pCVar10->field_0x38 = *(undefined4 *)&GhidraSub(&(local_18), 0x20, 8);
      *(undefined4 *)&pCVar10->field_0x10 = 0;
      *(undefined4 *)((int)&pCVar10->field_0x8 + 4) = 0;
      *(undefined4 *)&pCVar10->field_0x8 = 0;
      *(undefined4 *)((int)pCVar10->pad_0x0 + 4) = 0;
      uVar11 = *(uint *)(pCVar10->pad_0x18 + 8);
      if (0x4b000 < uVar11) {
        uVar11 = 0x4b000;
      }
      uVar11 = *(int *)&pCVar10->field_0x38 * *(int *)&pCVar10->field_0x30 * uVar11;
      *(uint *)((int)&pCVar10->field_0x38 + 4) = uVar11;
      local_44 = (CNodeVariable *)pCVar10;
      local_4c = BasePrivate__New(uVar11,true);
      pvVar3 = *(void **)((int)&pCVar10->field_0x10 + 4);
      if (pvVar3 != local_4c) {
        if (pvVar3 != (void *)0x0) {
          operator_delete(pvVar3,1);
        }
        *(void **)((int)&pCVar10->field_0x10 + 4) = local_4c;
      }
    }
    local_8 = local_8 & 0xffffff00;
    local_34 = (CachedBitmapSource *)0x0;
    if (pCVar10 != (CachedBitmapSource *)0x0) {
      local_34 = pCVar10;
    }
  }
  local_50 = *(int *)&GhidraSub(&(local_18), 0x20, 8);
  local_58 = *(int *)&GhidraSub(&(local_18), 0x8, 8) * local_50;
  local_38 = (MemoryMappedFilePointer *)0x0;
  local_68 = *(int *)((int)&GhidraSub(&(local_18), 0x10, 8) + 4) * local_50;
  local_44 = (CNodeVariable *)
             (*(int *)((int)&GhidraSub(&(local_18), 0x8, 8) + 4) * *(int *)&GhidraSub(&(local_18), 0x8, 8));
  pCVar10 = local_34;
  local_5c = local_34;
  if (local_3c != (MemoryMappedFilePointer *)0x0) {
    local_60 = 1;
    local_4c = (void *)0x0;
    do {
      uVar11 = (uint)local_4c / (uint)local_3c;
      if (param_4 != (IProgressCallbackNative *)0x0) {
        pCVar14 = *(CNodeVariable **)(*(int *)param_4 + 0x10);
        D3DXShader_CNodeVariable_Print(pCVar14);
        cVar7 = ((code)pCVar14)(uVar11,uVar9);
        if (cVar7 == '\0') {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x79eafffe);
        }
      }
      local_28 = *(MemoryMappedFilePointer **)&GhidraSub(&(local_18), 0x18, 8);
      uVar11 = local_48 >> 8;
      local_48 = local_48 & 0xffffff00;
      if (local_38 == (MemoryMappedFilePointer *)((int)&local_3c[-1].field_0x8 + 7U)) {
        pMVar12 = (MemoryMappedFilePointer *)
                  (*(uint *)((int)&GhidraSub(&(local_18), 0x8, 8) + 4) % (uint)local_28);
        if (pMVar12 != (MemoryMappedFilePointer *)0x0) {
          local_28 = pMVar12;
        }
        local_48 = CONCAT31((int3)uVar11,pMVar12 != (MemoryMappedFilePointer *)0x0);
      }
      local_30 = (MemoryMappedFilePointer *)0x0;
      if (local_54 != (MemoryMappedFilePointer *)0x0) {
        local_78 = local_38;
        local_74 = 0;
LAB_100b0383:
        local_2c = (MemoryMappedFilePointer *)0x0;
        iVar13 = *(int *)((int)&GhidraSub(&(local_18), 0x20, 8) + 4);
        local_70 = (LPCRITICAL_SECTION)(-(uint)(iVar13 != 0) & iVar13 + 8U);
        local_7c = local_30;
        local_14 = local_70;
        EnterCriticalSection(local_70);
        local_6c = 1;
        GhidraSub(&(local_8), 0, 1) = 4;
        ImageTileCache__GetNewTile
                  (*(ImageTileCache **)(iVar13 + 0x3c),(TileRef *)&local_7c,&local_2c);
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
        LeaveCriticalSection(local_14);
        pCVar10 = local_34;
        local_6c = 0;
        local_24 = *(uchar **)&local_2c->field_0x8;
        local_20 = *(uint *)((int)&GhidraSub(&(local_18), 0x10, 8) + 4);
        if (local_30 == (MemoryMappedFilePointer *)((int)&local_54[-1].field_0x8 + 7U)) {
          uVar11 = *(uint *)&GhidraSub(&(local_18), 0x8, 8) % local_20;
          local_48 = local_48 & 0xff;
          if (uVar11 != 0) {
            local_20 = uVar11;
            local_48 = local_60;
          }
        }
        if ((char)local_48 != '\0') {
          memset(local_24,0,local_64);
        }
        pMVar12 = local_2c;
        pCVar6 = local_34;
        local_14 = *(LPCRITICAL_SECTION *)((int)&GhidraSub(&(local_18), 0x10, 8) + 4);
        local_1c = *(CNodeVariable **)&GhidraSub(&(local_18), 0x18, 8);
        local_40 = (MemoryMappedFilePointer *)((int)local_14 * (int)local_30);
        iVar13 = (int)local_1c * (int)local_38;
        if (*(int *)(param_1 + 4) == 0) {
          pCVar14 = (CNodeVariable *)
                    (iVar13 * local_58 + (int)local_40 * local_50 + *(int *)param_1);
          local_1c = pCVar14;
          if (local_28 != (MemoryMappedFilePointer *)0x0) {
            local_40 = (MemoryMappedFilePointer *)(local_20 * local_50);
            local_14 = (LPCRITICAL_SECTION)local_28;
            puVar15 = local_24;
            do {
              memcpy(puVar15,pCVar14,(size_t)local_40);
              pCVar14 = (CNodeVariable *)((int)&pCVar14->vftable + local_58);
              puVar15 = puVar15 + local_68;
              local_14 = (LPCRITICAL_SECTION)
                         ((int)&((MemoryMappedFilePointer *)((int)local_14 + -0x10))->field_0x8 + 7)
              ;
            } while (local_14 != (LPCRITICAL_SECTION)0x0);
            local_14 = (LPCRITICAL_SECTION)0x0;
            pMVar12 = local_2c;
            pCVar10 = local_34;
            goto LAB_100b04e2;
          }
        }
        else {
          local_14 = (LPCRITICAL_SECTION)((int)local_14 * local_50);
          local_90 = GhidraSub(&(local_40), 0x0, 8) + local_20;
          local_8c = GhidraSub(&(local_28), 0x0, 8) + iVar13;
          local_98 = local_40;
          local_94 = iVar13;
          CachedBitmapSource__CopyPixels
                    (local_34,(RectT_ImagingEngine_IntegerTypes *)&local_98,local_24,
                     (int)local_1c * (int)local_14,(uint)local_14);
          pCVar10 = pCVar6;
LAB_100b04e2:
        }
        if ((*(char *)((int)&GhidraSub(&(local_18), 0x40, 8) + 1) != '\0') &&
           (*(char *)&GhidraSub(&(local_18), 0x40, 8) == '\0')) {
          switch(*(undefined4 *)&GhidraSub(&(local_18), 0x20, 8)) {
          case 1:
            break;
          default:
            LOCK();
            piVar1 = (int *)(pMVar12->pad_0x0 + 4);
            iVar13 = *piVar1;
            *piVar1 = *piVar1 + -1;
            UNLOCK();
            if (iVar13 == 1) {
              uVar16 = 1;
              local_44 = (CNodeVariable *)**(undefined4 **)pMVar12->pad_0x0;
              D3DXShader_CNodeVariable_Print(local_44);
              ((code)local_44)(uVar16);
            }
            goto LAB_100b07c1;
          case 4:
            local_1c = (CNodeVariable *)(*(int *)((int)&GhidraSub(&(local_18), 0x10, 8) + 4) - local_20);
            local_14 = (LPCRITICAL_SECTION)0x0;
            if (local_28 != (MemoryMappedFilePointer *)0x0) {
              puVar15 = local_24;
              do {
                uVar11 = 0;
                if (local_20 != 0) {
                  do {
                    if (puVar15[3] != 0xff) goto LAB_100b0563;
                    uVar11 = uVar11 + 1;
                    puVar15 = puVar15 + 4;
                  } while (uVar11 < local_20);
                }
                puVar15 = puVar15 + (int)local_1c * 4;
                local_14 = (LPCRITICAL_SECTION)((int)&local_14->DebugInfo + 1);
              } while (local_14 < local_28);
            }
LAB_100b0556:
            *(undefined1 *)&GhidraSub(&(local_18), 0x40, 8) = 0;
            break;
          case 8:
            local_1c = (CNodeVariable *)(*(int *)((int)&GhidraSub(&(local_18), 0x10, 8) + 4) - local_20);
            local_14 = (LPCRITICAL_SECTION)0x0;
            if (local_28 == (MemoryMappedFilePointer *)0x0) goto LAB_100b0556;
            puVar15 = local_24;
            do {
              uVar11 = 0;
              if (local_20 != 0) {
                do {
                  pCVar10 = local_34;
                  if (*(short *)(puVar15 + 6) != -1) goto LAB_100b0563;
                  uVar11 = uVar11 + 1;
                  puVar15 = puVar15 + 8;
                } while (uVar11 < local_20);
              }
              puVar15 = puVar15 + (int)local_1c * 8;
              local_14 = (LPCRITICAL_SECTION)((int)&local_14->DebugInfo + 1);
            } while (local_14 < local_28);
            *(undefined1 *)&GhidraSub(&(local_18), 0x40, 8) = 0;
            break;
          case 0x10:
            local_1c = (CNodeVariable *)(*(int *)((int)&GhidraSub(&(local_18), 0x10, 8) + 4) - local_20);
            local_14 = (LPCRITICAL_SECTION)0x0;
            if (local_28 != (MemoryMappedFilePointer *)0x0) {
              puVar15 = local_24;
              do {
                uVar11 = 0;
                if (local_20 != 0) {
                  do {
                    if (*(float *)(puVar15 + 0xc) != 1.0) {
                      uVar8 = 1;
                      goto LAB_100b063c;
                    }
                    uVar11 = uVar11 + 1;
                    puVar15 = puVar15 + 0x10;
                  } while (uVar11 < local_20);
                }
                puVar15 = puVar15 + (int)local_1c * 0x10;
                local_14 = (LPCRITICAL_SECTION)((int)&local_14->DebugInfo + 1);
              } while (local_14 < local_28);
            }
            uVar8 = 0;
LAB_100b063c:
            *(undefined1 *)&GhidraSub(&(local_18), 0x40, 8) = uVar8;
          }
        }
        goto switchD_100b0510_caseD_1;
      }
LAB_100b0678:
      if ((CNodeVariable *)0x27fffff < local_44) {
        local_14 = (LPCRITICAL_SECTION)local_38;
        local_24 = (uchar *)0x1;
        pMVar12 = local_54;
        local_2c = local_3c;
        while( true ) {
          puVar15 = (uchar *)0x1;
          uVar11 = *(uint *)((int)&GhidraSub(&(local_18), 0x8, 8) + 4);
          uVar2 = *(uint *)&GhidraSub(&(local_18), 0x8, 8);
          if (*(uint *)&GhidraSub(&(local_18), 0x8, 8) <= uVar11) {
            uVar2 = uVar11;
          }
          for (; 1 < uVar2; uVar2 = uVar2 + 1 >> 1) {
            puVar15 = puVar15 + 1;
          }
          if ((puVar15 <= local_24) ||
             ((((uint)local_14 & 1) == 0 &&
              (local_14 != (LPCRITICAL_SECTION)((int)&local_2c[-1].field_0x8 + 7U))))) break;
          local_14 = (LPCRITICAL_SECTION)((uint)local_14 >> 1);
          local_40 = (MemoryMappedFilePointer *)((uint)(pMVar12->pad_0x0 + 1) >> 1);
          pMVar12 = (MemoryMappedFilePointer *)0x0;
          if (local_40 != (MemoryMappedFilePointer *)0x0) {
            do {
              local_30 = (MemoryMappedFilePointer *)0x0;
              GhidraSub(&(local_8), 0, 1) = 5;
              local_88 = pMVar12;
              local_84 = (MemoryMappedFilePointer *)local_14;
              local_80 = local_24;
              ImageSkeleton__GetTile
                        (*(ImageSkeleton **)((int)&GhidraSub(&(local_18), 0x20, 8) + 4),(TileRef *)&local_88,
                         &local_30,false);
              local_8 = (uint)GhidraSub(&(local_8), 1, 3) << 8;
              if (local_30 != (MemoryMappedFilePointer *)0x0) {
                LOCK();
                piVar1 = (int *)(local_30->pad_0x0 + 4);
                iVar13 = *piVar1;
                *piVar1 = *piVar1 + -1;
                UNLOCK();
                if (iVar13 == 1) {
                  uVar16 = 1;
                  local_1c = (CNodeVariable *)**(undefined4 **)local_30->pad_0x0;
                  D3DXShader_CNodeVariable_Print(local_1c);
                  ((code)local_1c)(uVar16);
                }
              }
              pMVar12 = (MemoryMappedFilePointer *)(pMVar12->pad_0x0 + 1);
            } while (pMVar12 < local_40);
          }
          local_2c = (MemoryMappedFilePointer *)((uint)(local_2c->pad_0x0 + 1) >> 1);
          local_24 = local_24 + 1;
          pMVar12 = local_40;
        }
        pCVar10 = local_34;
      }
      local_38 = (MemoryMappedFilePointer *)(local_38->pad_0x0 + 1);
      local_4c = (void *)((int)local_4c + 100);
    } while (local_38 < local_3c);
  }
  *(undefined1 *)(*(int *)((int)&GhidraSub(&(local_18), 0x20, 8) + 4) + 0x40) =
       *(undefined1 *)&GhidraSub(&(local_18), 0x40, 8);
LAB_100b07c1:
  if (pCVar10 != (CachedBitmapSource *)0x0) {
    pvVar3 = *(void **)((int)&pCVar10->field_0x10 + 4);
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3,1);
      *(undefined4 *)((int)&pCVar10->field_0x10 + 4) = 0;
    }
    operator_delete(pCVar10,0x40);
  }
  ExceptionList = local_10;
  return;
LAB_100b0563:
  *(undefined1 *)&GhidraSub(&(local_18), 0x40, 8) = 1;
switchD_100b0510_caseD_1:
  local_8 = local_8 & 0xffffff00;
  LOCK();
  piVar1 = (int *)(pMVar12->pad_0x0 + 4);
  iVar13 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  if (iVar13 == 1) {
    uVar16 = 1;
    local_1c = (CNodeVariable *)**(undefined4 **)pMVar12->pad_0x0;
    D3DXShader_CNodeVariable_Print(local_1c);
    ((code)local_1c)(uVar16);
  }
  local_30 = (MemoryMappedFilePointer *)(local_30->pad_0x0 + 1);
  if (local_54 <= local_30) goto LAB_100b0678;
  goto LAB_100b0383;
}
#endif

// ==========================================================================
// LargeMultiResImage__Init
// Address: 100b0830   Size: 539 bytes
// Mangled: ?Init@LargeMultiResImage@ImagingEngine@@AAEXIIW4PixelFormat@IImageBuffer@API@@_N@Z
// ==========================================================================
/* private: void __thiscall ImagingEngine_LargeMultiResImage_Init(unsigned int,unsigned int,enum
   PixelFormat,bool) */

void __thiscall
ImagingEngine_LargeMultiResImage_Init
          (LargeMultiResImage *self,uint param_1,uint param_2,PixelFormat param_3,bool param_4)

{
  int *piVar1;
  int iVar2;
  CNodeVariable *pCVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  ImageTileCache *pIVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined1 local_40 [32];
  ImageTileCache *local_20;
  LargeMultiResImage *local_1c;
  int *local_18;
  undefined4 *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c18aa;
  local_10 = ExceptionList;
  uVar7 = ___security_cookie ^ (uint)(local_40 + 0x3c);
  ExceptionList = &local_10;
  *(undefined2 *)&self->field_0x40 = 0x100;
  local_1c = self;
  puVar8 = (undefined4 *)
           ImageLevelInfo__ImageLevelInfo((ImageLevelInfo *)local_40,param_1,param_2,param_3);
  uVar9 = puVar8[1];
  uVar4 = puVar8[2];
  uVar5 = puVar8[3];
  *(undefined4 *)&self->field_0x8 = *puVar8;
  *(undefined4 *)((int)&self->field_0x8 + 4) = uVar9;
  *(undefined4 *)&self->field_0x10 = uVar4;
  *(undefined4 *)((int)&self->field_0x10 + 4) = uVar5;
  self->field_0x18 = *(undefined8 *)(puVar8 + 4);
  *(undefined4 *)&self->field_0x20 = puVar8[6];
  puVar8 = BasePrivate__New(0x44,true);
  local_8 = 0;
  GhidraSub(&(local_40), 28, 4) = puVar8;
  if (puVar8 == (undefined4 *)0x0) {
    puVar8 = (undefined4 *)0x0;
    local_14 = (undefined4 *)0x0;
  }
  else {
    local_20 = (ImageTileCache *)(puVar8 + 2);
    local_14 = puVar8;
    ATL_CCriticalSection_CCriticalSection((CCriticalSection *)local_20);
    puVar8[1] = 0;
    *puVar8 = &ImageSkeleton___vftable_;
    ImageLevelInfo__ImageLevelInfo((ImageLevelInfo *)(puVar8 + 8),param_1,param_2,param_3);
    puVar8[0xf] = 0;
    GhidraSub(&(local_8), 0, 1) = 3;
    local_20 = BasePrivate__New(0x50,true);
    if (local_20 == (ImageTileCache *)0x0) {
      local_18 = (int *)&DAT_00000004;
      local_20 = (ImageTileCache *)0x0;
    }
    else {
      *(undefined4 *)((int)local_20->pad_0x0 + 4) = 0;
      local_18 = (int *)((int)local_20->pad_0x0 + 4);
      *(undefined ***)local_20->pad_0x0 = &ImageTileCache___vftable_;
      *(undefined4 *)&local_20->field_0x8 = 0;
      *(undefined4 *)((int)&local_20->field_0x8 + 4) = 0;
      *(undefined4 *)&local_20->field_0x10 = 0;
      *(undefined4 *)((int)&local_20->field_0x10 + 4) = 0x80;
      *(undefined4 *)&local_20->field_0x18 = 0x80;
      *(undefined4 *)((int)&local_20->field_0x18 + 4) = 7;
      *(undefined4 *)&local_20->field_0x20 = 4;
      *(undefined4 *)&local_20->field_0x28 = 0;
      *(undefined4 *)((int)&local_20->field_0x28 + 4) = 0;
      *(undefined4 *)&local_20->field_0x30 = 0xffffffff;
      *(undefined4 *)((int)&local_20->field_0x30 + 4) = 0;
      *(undefined4 *)&local_20->field_0x38 = 0;
      *(undefined4 *)((int)&local_20->field_0x38 + 4) = 0;
      *(undefined4 *)&local_20->field_0x40 = 0;
      *(undefined4 *)((int)&local_20->field_0x40 + 4) = 0;
      *(undefined4 *)&local_20->field_0x48 = 0;
      *(undefined4 *)((int)&local_20->field_0x48 + 4) = 10;
      LOCK();
      *local_18 = *local_18 + 1;
      UNLOCK();
    }
    pIVar6 = local_20;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
    ImageTileCache__Initialize(local_20,param_1,param_2,param_3);
    puVar8[0xf] = pIVar6;
    if (pIVar6 != (ImageTileCache *)0x0) {
      LOCK();
      *local_18 = *local_18 + 1;
      UNLOCK();
      LOCK();
      iVar2 = *local_18;
      *local_18 = *local_18 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        uVar9 = 1;
        pCVar3 = (CNodeVariable *)**(undefined4 **)pIVar6->pad_0x0;
        D3DXShader_CNodeVariable_Print(pCVar3);
        ((code)pCVar3)(uVar9);
        puVar8 = local_14;
      }
    }
    if (puVar8 != (undefined4 *)0x0) {
      LOCK();
      puVar8[1] = puVar8[1] + 1;
      UNLOCK();
      local_14 = puVar8;
    }
    self = local_1c;
  }
  local_20 = *(ImageTileCache **)((int)&self->field_0x20 + 4);
  if (local_20 != (ImageTileCache *)0x0) {
    LOCK();
    piVar1 = (int *)((int)local_20 + 4);
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      uVar9 = 1;
      pCVar3 = (CNodeVariable *)**(undefined4 **)local_20;
      D3DXShader_CNodeVariable_Print(pCVar3);
      ((code)pCVar3)(uVar9,uVar7);
      *(undefined4 **)((int)&self->field_0x20 + 4) = local_14;
      ExceptionList = local_10;
      return;
    }
  }
  *(undefined4 **)((int)&self->field_0x20 + 4) = puVar8;
  ExceptionList = local_10;
  return;
}
