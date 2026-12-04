// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CCodecDXT
#include "../types.h"

// ==========================================================================
// D3DXTex::CCodecDXT::CCodecDXT
// Address: 101147a1   Size: 505 bytes
// Mangled: ??0CCodecDXT@D3DXTex@@QAE@PAUD3DX_BLT@@@Z
// ==========================================================================
/* public: __thiscall D3DXTex::CCodecDXT::CCodecDXT(struct D3DX_BLT *) */

CCodecDXT * __thiscall D3DXTex::CCodecDXT::CCodecDXT(CCodecDXT *this,D3DX_BLT *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  D3DX_BLT *pDVar6;
  uint uVar7;
  uint *puVar8;
  uint uVar9;
  
  CCodec::CCodec((CCodec *)this,param_1,0,1);
  iVar3 = *(int *)(this->pad_0x0 + 4);
  *(undefined ***)this->pad_0x0 = &CCodec_DXT1::_vftable_;
  if (iVar3 == 0x31545844) {
    *(undefined4 *)&this->field_0x88 = 8;
    *(code **)&this->field_0x90 = D3DXEncodeDXT1;
    *(code **)((int)&this->field_0x88 + 4) = D3DXDecodeDXT1;
  }
  else if (iVar3 == 0x32545844) {
    *(undefined4 *)&this->field_0x88 = 0x10;
    *(code **)&this->field_0x90 = D3DXEncodeDXT2;
    *(code **)((int)&this->field_0x88 + 4) = D3DXDecodeDXT2;
  }
  else if (iVar3 == 0x33545844) {
    *(undefined4 *)&this->field_0x88 = 0x10;
    *(code **)&this->field_0x90 = D3DXEncodeDXT3;
    *(code **)((int)&this->field_0x88 + 4) = D3DXDecodeDXT3;
  }
  else if (iVar3 == 0x34545844) {
    *(undefined4 *)&this->field_0x88 = 0x10;
    *(code **)&this->field_0x90 = D3DXEncodeDXT4;
    *(code **)((int)&this->field_0x88 + 4) = D3DXDecodeDXT4;
  }
  else if (iVar3 == 0x35545844) {
    *(undefined4 *)&this->field_0x88 = 0x10;
    *(code **)&this->field_0x90 = D3DXEncodeDXT5;
    *(code **)((int)&this->field_0x88 + 4) = D3DXDecodeDXT5;
  }
  puVar1 = (uint *)((int)&this->field_0x90 + 4);
  pDVar6 = param_1 + 0x10;
  puVar8 = puVar1;
  for (iVar3 = 6; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar8 = *(uint *)pDVar6;
    pDVar6 = pDVar6 + 4;
    puVar8 = puVar8 + 1;
  }
  *(uint *)((int)&this->field_0xa8 + 4) = *puVar1 & 0xfffffffc;
  uVar7 = *(uint *)(this->pad_0x38 + 4) & 0xfffffffc;
  *(uint *)&this->field_0xb0 = *(uint *)&this->field_0x98 & 0xfffffffc;
  uVar9 = *(uint *)&this->field_0x40 & 0xfffffffc;
  *(undefined4 *)((int)&this->field_0xb8 + 4) = *(undefined4 *)((int)&this->field_0xa0 + 4);
  iVar3 = *(int *)((int)&this->field_0x98 + 4);
  *(uint *)((int)&this->field_0xc0 + 4) = uVar7;
  *(uint *)&this->field_0xc8 = uVar9;
  *(uint *)((int)&this->field_0xb0 + 4) = iVar3 + 3U & 0xfffffffc;
  *(uint *)&this->field_0xb8 = *(int *)&this->field_0xa0 + 3U & 0xfffffffc;
  *(undefined4 *)&this->field_0xc0 = *(undefined4 *)&this->field_0xa8;
  iVar3 = *(int *)((int)&this->field_0x48 + 4);
  *(int *)((int)&this->field_0xd0 + 4) = iVar3;
  uVar5 = *(int *)((int)&this->field_0x40 + 4) + 3U & 0xfffffffc;
  iVar2 = *(int *)&this->field_0x48;
  *(uint *)((int)&this->field_0xc8 + 4) = uVar5;
  uVar4 = iVar2 + 3U & 0xfffffffc;
  *(uint *)&this->field_0xd0 = uVar4;
  iVar2 = *(int *)&this->field_0x50;
  *(int *)&this->field_0xd8 = iVar2;
  *(undefined4 *)&this->field_0xe8 = 0xffffffff;
  *(undefined4 *)((int)&this->field_0xe8 + 4) = 0xffffffff;
  *(int *)((int)&this->field_0xe0 + 4) = iVar2 - iVar3;
  *(undefined4 *)&this->field_0xf0 = 0;
  *(undefined4 *)((int)&this->field_0xf0 + 4) = 0;
  *(undefined4 *)&this->field_0xf8 = 0;
  *(uint *)((int)&this->field_0xd8 + 4) = uVar5 - uVar7 >> 2;
  *(uint *)&this->field_0xe0 = uVar4 - uVar9 >> 2;
  *(undefined4 *)((int)&this->field_0xf8 + 4) = *(undefined4 *)(param_1 + 0x40);
  return this;
}

// ==========================================================================
// D3DXTex::CCodecDXT::~CCodecDXT
// Address: 101149a0   Size: 138 bytes
// Mangled: ??1CCodecDXT@D3DXTex@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall D3DXTex::CCodecDXT::~CCodecDXT(void) */

void __thiscall D3DXTex::CCodecDXT::~CCodecDXT(CCodecDXT *this)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)&this->field_0xf0 + 4);
  *(undefined ***)this->pad_0x0 = &CCodec_DXT1::_vftable_;
  if ((iVar3 != 0) && (iVar3 = *(int *)&this->field_0xf8, iVar3 != 0)) {
    for (uVar2 = *(uint *)((int)&this->field_0xd0 + 4); uVar2 < *(uint *)&this->field_0xd8;
        uVar2 = uVar2 + 1) {
      uVar1 = *(uint *)&this->field_0xc8;
      if (uVar1 < *(uint *)&this->field_0xd0) {
        do {
          BasePrivate::Delete(*(void **)(iVar3 + 4));
          uVar1 = uVar1 + 4;
          iVar3 = iVar3 + 8;
        } while (uVar1 < *(uint *)&this->field_0xd0);
      }
    }
  }
  BasePrivate::Delete(*(void **)&this->field_0xf0);
  BasePrivate::Delete(*(void **)&this->field_0xf8);
  CCodec::~CCodec((CCodec *)this);
  return;
}

// ==========================================================================
// D3DXTex::CCodecDXT::QuantizeColorKey
// Address: 10114a30   Size: 286 bytes
// Mangled: ?QuantizeColorKey@CCodecDXT@D3DXTex@@MAEXXZ
// ==========================================================================
/* protected: virtual void __thiscall D3DXTex::CCodecDXT::QuantizeColorKey(void) */

void __thiscall D3DXTex::CCodecDXT::QuantizeColorKey(CCodecDXT *this)

{
  float fVar1;
  float fVar2;
  
  if ((*(int *)(this->pad_0x0 + 4) == 0x32545844) || (*(int *)(this->pad_0x0 + 4) == 0x33545844)) {
    fVar2 = 15.0;
  }
  else {
    fVar2 = 255.0;
  }
  *(float *)((int)&this->field_0x80 + 4) = 1.0 / fVar2;
  fVar1 = *(float *)((int)&this->field_0x20 + 4);
  *(float *)&this->field_0x80 = fVar2;
  *(float *)((int)&this->field_0x20 + 4) = (float)(int)ROUND(fVar1 * 31.0 + 0.5) * 0.032258064;
  *(float *)&this->field_0x28 =
       (float)(int)ROUND(*(float *)&this->field_0x28 * 63.0 + 0.5) * 0.015873017;
  *(float *)((int)&this->field_0x28 + 4) =
       (float)(int)ROUND(*(float *)((int)&this->field_0x28 + 4) * 31.0 + 0.5) * 0.032258064;
  *(float *)&this->field_0x30 =
       (float)(int)ROUND(*(float *)&this->field_0x80 * *(float *)&this->field_0x30 + 0.5) *
       *(float *)((int)&this->field_0x80 + 4);
  return;
}

// ==========================================================================
// D3DXTex::CCodecDXT::Encode
// Address: 10114b60   Size: 1288 bytes
// Mangled: ?Encode@CCodecDXT@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodecDXT::Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodecDXT::Encode(CCodecDXT *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int *piVar1;
  uint *puVar2;
  CNodeVariable *pCVar3;
  int iVar4;
  void *pvVar5;
  int iVar6;
  RectT<ImagingEngine::IntegerTypes> *pRVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  CD3DXNEW *unaff_ESI;
  RectT<ImagingEngine::IntegerTypes> *this_00;
  undefined4 *puVar13;
  uint unaff_EDI;
  uint *puVar14;
  undefined4 *puVar15;
  int iVar16;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_30;
  D3DXCOLOR *local_2c;
  uint local_28 [5];
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)(local_28 + 6);
  local_2c = param_3;
  uVar11 = param_1 + *(int *)&this->field_0x40;
  iVar4 = param_2 + *(int *)((int)&this->field_0x48 + 4);
  if (*(int *)&this->field_0xf8 == 0) {
    pvVar5 = operator_new(unaff_EDI,unaff_ESI);
    *(void **)&this->field_0xf8 = pvVar5;
    if (pvVar5 == (void *)0x0) goto LAB_10115053;
    memset(pvVar5,0,*(int *)&this->field_0xe0 * *(int *)((int)&this->field_0xe0 + 4) * 8);
  }
  puVar2 = (uint *)(*(int *)&this->field_0xf8 +
                   ((uVar11 - *(int *)&this->field_0xc8 >> 2) +
                   (iVar4 - *(int *)((int)&this->field_0xd0 + 4)) * *(int *)&this->field_0xe0) * 8);
  if (puVar2[1] == 0) {
    iVar6 = *(int *)((int)&this->field_0xd8 + 4) << 4;
    pRVar7 = operator_new(unaff_EDI,unaff_ESI);
    if (pRVar7 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      pRVar7 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
    }
    else if (iVar6 != 0) {
      this_00 = pRVar7;
      do {
        ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                  (this_00);
        this_00 = this_00 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    puVar2[1] = (uint)pRVar7;
    if (pRVar7 == (RectT<ImagingEngine::IntegerTypes> *)0x0) goto LAB_10115053;
    *puVar2 = 0;
    piVar1 = (int *)((int)&this->field_0xf0 + 4);
    *piVar1 = *piVar1 + 1;
  }
  if (*puVar2 == 0) {
    uVar8 = uVar11 & 0xfffffffc;
    if (((uVar8 < *(uint *)&this->field_0x40) &&
        (*(uint *)&this->field_0x98 < *(uint *)&this->field_0x40)) ||
       ((*(uint *)&this->field_0x48 < uVar8 + 4 &&
        (*(uint *)&this->field_0x48 < *(uint *)&this->field_0xa0)))) {
      local_40 = *(uint *)((int)&this->field_0xc0 + 4);
      uVar12 = puVar2[1];
      iVar6 = (uVar11 >> 2) * *(int *)&this->field_0x60 +
              (local_40 >> 2) * *(int *)&this->field_0x88 +
              *(int *)((int)&this->field_0x60 + 4) * iVar4 + *(int *)&this->field_0x20;
      for (; local_40 < *(uint *)((int)&this->field_0xc8 + 4); local_40 = local_40 + 4) {
        pCVar3 = *(CNodeVariable **)((int)&this->field_0x88 + 4);
        uVar10 = uVar12;
        iVar16 = iVar6;
        D3DXShader::CNodeVariable::Print(pCVar3);
        (*(code *)pCVar3)(uVar10,iVar16);
        uVar12 = uVar12 + 0x100;
        iVar6 = iVar6 + *(int *)&this->field_0x88;
      }
    }
    else {
      uVar12 = *(uint *)((int)&this->field_0xc0 + 4);
      if ((uVar12 < *(uint *)(this->pad_0x38 + 4)) &&
         (*(uint *)((int)&this->field_0x90 + 4) < *(uint *)(this->pad_0x38 + 4))) {
        iVar6 = (uVar12 >> 2) * *(int *)&this->field_0x88 +
                (uVar11 >> 2) * *(int *)&this->field_0x60 +
                *(int *)((int)&this->field_0x60 + 4) * iVar4 + *(int *)&this->field_0x20;
        uVar12 = puVar2[1];
        pCVar3 = *(CNodeVariable **)((int)&this->field_0x88 + 4);
        D3DXShader::CNodeVariable::Print(pCVar3);
        (*(code *)pCVar3)(uVar12,iVar6);
      }
      uVar12 = *(uint *)((int)&this->field_0xc8 + 4);
      uVar10 = *(uint *)((int)&this->field_0x40 + 4);
      if ((uVar10 < uVar12) && (uVar10 < *(uint *)((int)&this->field_0x98 + 4))) {
        iVar6 = (uVar12 - 4 >> 2) * *(int *)&this->field_0x88 +
                (uVar11 >> 2) * *(int *)&this->field_0x60 +
                *(int *)((int)&this->field_0x60 + 4) * iVar4 + *(int *)&this->field_0x20;
        uVar12 = puVar2[1];
        pCVar3 = *(CNodeVariable **)((int)&this->field_0x88 + 4);
        D3DXShader::CNodeVariable::Print(pCVar3);
        (*(code *)pCVar3)(uVar12,iVar6);
      }
    }
    uVar12 = 0;
    do {
      if ((uVar12 + uVar8 < *(uint *)&this->field_0x40) ||
         (*(uint *)&this->field_0x48 <= uVar12 + uVar8)) {
        *puVar2 = *puVar2 | 1 << (uVar12 & 0x1f);
      }
      uVar12 = uVar12 + 1;
    } while (uVar12 < 4);
  }
  if (*(int *)((int)&this->field_0x50 + 4) != 0) {
    local_2c = CCodec::Convert((CCodec *)this,param_3);
  }
  if (*(int *)&this->field_0x10 != 0) {
    local_2c = CCodec::EncodeGamma22((CCodec *)this,local_2c);
  }
  uVar12 = uVar11 - *(int *)&this->field_0xc8;
  uVar8 = *(int *)(this->pad_0x38 + 4) - *(int *)((int)&this->field_0xc0 + 4);
  uVar10 = *(int *)&this->field_0x68 + uVar8;
  if (uVar8 < uVar10) {
    do {
      local_28[0] = *(uint *)local_2c;
      local_28[1] = *(uint *)(local_2c + 4);
      local_28[2] = *(uint *)(local_2c + 8);
      local_28[3] = *(uint *)(local_2c + 0xc);
      puVar14 = (uint *)((((uVar12 ^ uVar8) & 0xfffffffc ^ uVar12) << 2 | uVar8 & 3) * 0x10 +
                        puVar2[1]);
      uVar8 = uVar8 + 1;
      *puVar14 = local_28[0];
      puVar14[1] = local_28[1];
      puVar14[2] = local_28[2];
      puVar14[3] = local_28[3];
      local_2c = local_2c + 0x10;
    } while (uVar8 < uVar10);
  }
  uVar8 = *puVar2 | 1 << (uVar11 & 3);
  *puVar2 = uVar8;
  if (uVar8 == 0xf) {
    local_38 = *(uint *)((int)&this->field_0xc0 + 4);
    local_30 = puVar2[1];
    local_40 = (uVar11 >> 2) * *(int *)&this->field_0x60 +
               (local_38 >> 2) * *(int *)&this->field_0x88 +
               *(int *)((int)&this->field_0x60 + 4) * iVar4 + *(int *)&this->field_0x20;
    if (local_38 < *(uint *)((int)&this->field_0xc8 + 4)) {
      local_28[3] = 1;
      local_28[0] = 0;
      local_28[1] = 0;
      local_28[2] = 0;
      do {
        uVar12 = *(int *)((int)&this->field_0x98 + 4) - local_38;
        uVar8 = *(int *)&this->field_0xa0 - (uVar11 & 0xfffffffc);
        if ((uVar12 < 4) && (local_3c = 0, uVar8 != 0)) {
          do {
            if (3 < local_3c) break;
            uVar10 = uVar12;
            do {
              puVar13 = (undefined4 *)((local_28[uVar10] | local_3c << 2) * 0x10 + local_30);
              puVar15 = (undefined4 *)((local_3c << 2 | uVar10) * 0x10 + local_30);
              uVar10 = uVar10 + 1;
              *puVar15 = *puVar13;
              puVar15[1] = puVar13[1];
              puVar15[2] = puVar13[2];
              puVar15[3] = puVar13[3];
            } while (uVar10 < 4);
            local_3c = local_3c + 1;
          } while (local_3c < uVar8);
        }
        for (; uVar8 < 4; uVar8 = uVar8 + 1) {
          uVar12 = local_28[uVar8];
          uVar10 = 0;
          do {
            puVar15 = (undefined4 *)((uVar8 << 2 | uVar10) * 0x10 + local_30);
            puVar13 = (undefined4 *)((uVar10 | uVar12 << 2) * 0x10 + local_30);
            uVar10 = uVar10 + 1;
            *puVar15 = *puVar13;
            puVar15[1] = puVar13[1];
            puVar15[2] = puVar13[2];
            puVar15[3] = puVar13[3];
          } while (uVar10 < 4);
        }
        pCVar3 = *(CNodeVariable **)&this->field_0x90;
        if ((*(int *)((int)&this->field_0xf8 + 4) == 0) && (*(int *)(this->pad_0x58 + 4) == 0)) {
          uVar9 = 0;
        }
        else {
          uVar9 = 1;
        }
        uVar8 = local_40;
        uVar12 = local_30;
        D3DXShader::CNodeVariable::Print(pCVar3);
        (*(code *)pCVar3)(uVar8,uVar12,uVar9);
        local_38 = local_38 + 4;
        local_40 = local_40 + *(int *)&this->field_0x88;
        local_30 = local_30 + 0x100;
      } while (local_38 < *(uint *)((int)&this->field_0xc8 + 4));
    }
    if (((puVar2 + 2 <
          (uint *)(*(int *)&this->field_0xf8 +
                  *(int *)((int)&this->field_0xe0 + 4) * *(int *)&this->field_0xe0 * 8)) &&
        (puVar2[2] == 0)) && (puVar2[3] == 0)) {
      puVar2[3] = puVar2[1];
    }
    else {
      BasePrivate::Delete((void *)puVar2[1]);
      piVar1 = (int *)((int)&this->field_0xf0 + 4);
      *piVar1 = *piVar1 + -1;
    }
    puVar2[1] = 0;
  }
LAB_10115053:
  __security_check_cookie(local_14 ^ (uint)(local_28 + 6));
  return;
}

// ==========================================================================
// D3DXTex::CCodecDXT::Decode
// Address: 10115070   Size: 778 bytes
// Mangled: ?Decode@CCodecDXT@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex::CCodecDXT::Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void __thiscall
D3DXTex::CCodecDXT::Decode(CCodecDXT *this,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  int iVar1;
  CNodeVariable *this_00;
  bool bVar2;
  int iVar3;
  uint uVar4;
  D3DXCOLOR *pDVar5;
  D3DXCOLOR *pDVar6;
  CD3DXNEW *unaff_ESI;
  uint uVar7;
  int iVar8;
  float *pfVar9;
  uint unaff_EDI;
  undefined2 in_FPUControlWord;
  RectT<ImagingEngine::IntegerTypes> *pRVar10;
  RectT<ImagingEngine::IntegerTypes> *local_1c;
  uint local_18;
  
  uVar7 = param_1 + *(int *)&this->field_0x40;
  iVar3 = param_2 + *(int *)((int)&this->field_0x48 + 4);
  local_1c = *(RectT<ImagingEngine::IntegerTypes> **)&this->field_0xf0;
  if (local_1c == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    iVar8 = *(int *)((int)&this->field_0xd8 + 4) << 4;
    local_1c = operator_new(unaff_EDI,unaff_ESI);
    pRVar10 = local_1c;
    if (local_1c == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      local_1c = (RectT<ImagingEngine::IntegerTypes> *)0x0;
    }
    else {
      for (; iVar8 != 0; iVar8 = iVar8 + -1) {
        ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                  (pRVar10);
        pRVar10 = pRVar10 + 1;
      }
    }
    *(RectT<ImagingEngine::IntegerTypes> **)&this->field_0xf0 = local_1c;
    if (local_1c == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      return;
    }
  }
  if (((uVar7 & 0xfffffffc) != *(uint *)&this->field_0xe8) ||
     (iVar3 != *(int *)((int)&this->field_0xe8 + 4))) {
    local_18 = *(uint *)((int)&this->field_0xc0 + 4);
    *(uint *)&this->field_0xe8 = uVar7 & 0xfffffffc;
    iVar8 = *(int *)&this->field_0x60;
    iVar1 = *(int *)&this->field_0x88;
    *(int *)((int)&this->field_0xe8 + 4) = iVar3;
    iVar3 = (uVar7 >> 2) * iVar8 + (local_18 >> 2) * iVar1 +
            *(int *)((int)&this->field_0x60 + 4) * iVar3 + *(int *)&this->field_0x20;
    if (local_18 < *(uint *)((int)&this->field_0xc8 + 4)) {
      do {
        this_00 = *(CNodeVariable **)((int)&this->field_0x88 + 4);
        pRVar10 = local_1c;
        iVar8 = iVar3;
        D3DXShader::CNodeVariable::Print(this_00);
        (*(code *)this_00)(pRVar10,iVar8);
        local_18 = local_18 + 4;
        iVar3 = iVar3 + *(int *)&this->field_0x88;
        local_1c = local_1c + 0x10;
      } while (local_18 < *(uint *)((int)&this->field_0xc8 + 4));
    }
  }
  local_18 = *(int *)(this->pad_0x38 + 4) - *(int *)((int)&this->field_0xc0 + 4);
  uVar7 = uVar7 - *(int *)&this->field_0xc8;
  uVar4 = *(int *)&this->field_0x68 + local_18;
  pDVar5 = param_3;
  if (local_18 < uVar4) {
    do {
      pDVar5 = param_3 + 0x10;
      pfVar9 = (float *)((((uVar7 ^ local_18) & 0xfffffffc ^ uVar7) << 2 | local_18 & 3) * 0x10 +
                        *(int *)&this->field_0xf0);
      local_18 = local_18 + 1;
      *(float *)param_3 = *pfVar9;
      *(float *)(param_3 + 4) = pfVar9[1];
      *(float *)(param_3 + 8) = pfVar9[2];
      *(float *)(param_3 + 0xc) = pfVar9[3];
      param_3 = pDVar5;
    } while (local_18 < uVar4);
  }
  pDVar6 = pDVar5;
  if (*(int *)&this->field_0x18 != 0) {
    iVar3 = *(int *)&this->field_0x68;
    local_18 = CONCAT22(local_18._2_2_,in_FPUControlWord);
    *(uint *)(this->pad_0x70 + 0xc) = local_18;
    for (pDVar6 = pDVar5 + iVar3 * -0x10; pDVar6 < pDVar5; pDVar6 = pDVar6 + 0x10) {
      if (((((float)(int)ROUND(*(float *)pDVar6 * 31.0 + 0.5) * 0.032258064 ==
             *(float *)((int)&this->field_0x20 + 4)) &&
           ((float)(int)ROUND(*(float *)(pDVar6 + 4) * 63.0 + 0.5) * 0.015873017 ==
            *(float *)&this->field_0x28)) &&
          ((float)(int)ROUND(*(float *)(pDVar6 + 8) * 31.0 + 0.5) * 0.032258064 ==
           *(float *)((int)&this->field_0x28 + 4))) &&
         ((float)(int)ROUND(*(float *)(pDVar6 + 0xc) * *(float *)&this->field_0x80 + 0.5) *
          *(float *)((int)&this->field_0x80 + 4) == *(float *)&this->field_0x30)) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
      if (bVar2) {
        *(float *)pDVar6 = 0.0;
        *(float *)(pDVar6 + 4) = 0.0;
        *(float *)(pDVar6 + 8) = 0.0;
        *(float *)(pDVar6 + 0xc) = 0.0;
      }
    }
  }
  if (*(int *)&this->field_0x10 != 0) {
    CCodec::DecodeGamma22((CCodec *)this,pDVar6 + *(int *)&this->field_0x68 * -0x10);
  }
  return;
}

// ==========================================================================
// D3DXTex::CCodecDXT::`vector_deleting_destructor'
// Address: 101153e0   Size: 34 bytes
// Mangled: ??_ECCodecDXT@D3DXTex@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall D3DXTex::CCodecDXT::`vector deleting destructor'(unsigned int)
    */

void * __thiscall D3DXTex::CCodecDXT::_vector_deleting_destructor_(CCodecDXT *this,uint param_1)

{
  ~CCodecDXT(this);
  if ((param_1 & 1) != 0) {
    BasePrivate::Delete(this);
  }
  return this;
}

