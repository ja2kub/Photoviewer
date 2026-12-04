// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CBlt
#include "../types.h"

// ==========================================================================
// D3DXTex::CBlt::~CBlt
// Address: 10104ca9   Size: 60 bytes
// Mangled: ??1CBlt@D3DXTex@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXTex::CBlt::~CBlt(void) */

void __thiscall D3DXTex::CBlt::~CBlt(CBlt *this)

{
  CNodeVariable *pCVar1;
  undefined4 uVar2;
  
  if (*(undefined4 **)(this->pad_0x0 + 4) != (undefined4 *)0x0) {
    uVar2 = 1;
    pCVar1 = *(CNodeVariable **)**(undefined4 **)(this->pad_0x0 + 4);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar2);
  }
  if (*(undefined4 **)this->pad_0x0 != (undefined4 *)0x0) {
    uVar2 = 1;
    pCVar1 = *(CNodeVariable **)**(undefined4 **)this->pad_0x0;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar2);
  }
  return;
}

// ==========================================================================
// D3DXTex::CBlt::Blt
// Address: 10104ceb   Size: 356 bytes
// Mangled: ?Blt@CBlt@D3DXTex@@QAEJPAUD3DX_BLT@@0K@Z
// ==========================================================================
/* public: long __thiscall D3DXTex::CBlt::Blt(struct D3DX_BLT *,struct D3DX_BLT *,unsigned long) */

long __thiscall D3DXTex::CBlt::Blt(CBlt *this,D3DX_BLT *param_1,D3DX_BLT *param_2,ulong param_3)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  CCodec *pCVar3;
  long lVar4;
  D3DX_BLT *unaff_EDI;
  undefined4 uVar5;
  
  uVar2 = param_3 & 0xffff;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)this->pad_0x0 = 0;
  *(ulong *)&this->field_0x8 = param_3;
  if (((((uVar2 != 1) && (uVar2 != 2)) && (uVar2 != 3)) && ((uVar2 != 4 && (uVar2 != 5)))) ||
     ((param_3 & 0xff800000) != 0)) {
    return -0x7789f794;
  }
  *(ulong *)(param_2 + 0x48) = param_3 & 0x200000;
  *(ulong *)(param_1 + 0x48) = param_3 & 0x400000;
  *(ulong *)(param_1 + 0x40) = param_3 & 0x80000;
  *(ulong *)(param_1 + 0x44) = param_3 & 0x100000;
  pCVar3 = CCodec::Create(unaff_EDI);
  *(CCodec **)(this->pad_0x0 + 4) = pCVar3;
  if (pCVar3 != (CCodec *)0x0) {
    pCVar3 = CCodec::Create(unaff_EDI);
    *(CCodec **)this->pad_0x0 = pCVar3;
    if (pCVar3 != (CCodec *)0x0) {
      lVar4 = CCodec::ConvertFrom(*(CCodec **)(this->pad_0x0 + 4),pCVar3);
      if (lVar4 < 0) goto LAB_10104e06;
      lVar4 = BltSame(this);
      if (((((-1 < lVar4) || (lVar4 = BltCopy(this), -1 < lVar4)) ||
           ((lVar4 = BltNone(this), -1 < lVar4 ||
            ((((lVar4 = BltPoint(this), -1 < lVar4 || (lVar4 = BltBox2D(this), -1 < lVar4)) ||
              (lVar4 = BltBox3D(this), -1 < lVar4)) ||
             ((lVar4 = BltLinear2D(this), -1 < lVar4 || (lVar4 = BltLinear3D(this), -1 < lVar4))))))
           )) || (lVar4 = BltTriangle2D(this), -1 < lVar4)) ||
         (lVar4 = BltTriangle3D(this), -1 < lVar4)) {
        lVar4 = 0;
        goto LAB_10104e06;
      }
    }
  }
  lVar4 = -0x7fffbffb;
LAB_10104e06:
  if (*(undefined4 **)(this->pad_0x0 + 4) != (undefined4 *)0x0) {
    uVar5 = 1;
    pCVar1 = *(CNodeVariable **)**(undefined4 **)(this->pad_0x0 + 4);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar5);
    *(undefined4 *)(this->pad_0x0 + 4) = 0;
  }
  if (*(undefined4 **)this->pad_0x0 != (undefined4 *)0x0) {
    uVar5 = 1;
    pCVar1 = *(CNodeVariable **)**(undefined4 **)this->pad_0x0;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(uVar5);
    *(undefined4 *)this->pad_0x0 = 0;
  }
  return lVar4;
}

// ==========================================================================
// D3DXTex::CBlt::BltSame
// Address: 10104e55   Size: 266 bytes
// Mangled: ?BltSame@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltSame(void) */

long __thiscall D3DXTex::CBlt::BltSame(CBlt *this)

{
  int iVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  uint local_c;
  uint local_8;
  
  iVar4 = *(int *)(this->pad_0x0 + 4);
  iVar1 = *(int *)this->pad_0x0;
  if ((((*(int *)(iVar4 + 4) == *(int *)(iVar1 + 4)) && (iVar3 = 0, *(int *)(iVar1 + 0x18) == 0)) &&
      (*(int *)(iVar4 + 0x68) == *(int *)(iVar1 + 0x68))) &&
     (((*(int *)(iVar4 + 0x6c) == *(int *)(iVar1 + 0x6c) &&
       (*(int *)(iVar4 + 0x70) == *(int *)(iVar1 + 0x70))) &&
      (*(int *)(iVar4 + 0x10) == *(int *)(iVar1 + 0x10))))) {
    if (*(int *)(iVar4 + 0xc) == 0) {
      lVar2 = BltSame_DXTn(this);
    }
    else {
      if (*(int *)(iVar4 + 0x1c) != 0) {
        if (*(int *)(iVar4 + 0x38) != *(int *)(iVar1 + 0x38)) {
          do {
            if (*(int *)(*(int *)(iVar4 + 0x38) + iVar3 * 4) !=
                *(int *)(*(int *)(iVar1 + 0x38) + iVar3 * 4)) goto LAB_10104f55;
            iVar3 = iVar3 + 1;
          } while (iVar3 != 0x100);
        }
      }
      *(undefined4 *)(iVar4 + 0x10) = 0;
      local_c = 0;
      *(undefined4 *)(*(int *)this->pad_0x0 + 0x10) = 0;
      iVar4 = *(int *)(this->pad_0x0 + 4);
      if (*(int *)(iVar4 + 0x70) != 0) {
        do {
          local_8 = 0;
          pvVar6 = (void *)(*(int *)(iVar4 + 100) * local_c + *(int *)(iVar4 + 0x20));
          pvVar5 = (void *)(*(int *)(*(int *)this->pad_0x0 + 100) * local_c +
                           *(int *)(*(int *)this->pad_0x0 + 0x20));
          if (*(int *)(iVar4 + 0x6c) != 0) {
            do {
              memcpy(pvVar6,pvVar5,*(size_t *)(iVar4 + 0x74));
              iVar4 = *(int *)(this->pad_0x0 + 4);
              pvVar5 = (void *)((int)pvVar5 + *(int *)(*(int *)this->pad_0x0 + 0x60));
              pvVar6 = (void *)((int)pvVar6 + *(int *)(iVar4 + 0x60));
              local_8 = local_8 + 1;
            } while (local_8 < *(uint *)(iVar4 + 0x6c));
          }
          local_c = local_c + 1;
        } while (local_c < *(uint *)(iVar4 + 0x70));
      }
      lVar2 = 0;
    }
  }
  else {
LAB_10104f55:
    lVar2 = -0x7fffbffb;
  }
  return lVar2;
}

// ==========================================================================
// D3DXTex::CBlt::BltCopy
// Address: 10104f65   Size: 272 bytes
// Mangled: ?BltCopy@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltCopy(void) */

long __thiscall D3DXTex::CBlt::BltCopy(CBlt *this)

{
  int iVar1;
  CNodeVariable *pCVar2;
  RectT<ImagingEngine::IntegerTypes> *pRVar3;
  int iVar4;
  long lVar5;
  CD3DXNEW *unaff_EBX;
  uint unaff_ESI;
  int iVar6;
  uint uVar7;
  uint uVar8;
  RectT<ImagingEngine::IntegerTypes> *pRVar9;
  uint local_10;
  uint local_c;
  
  iVar4 = *(int *)(this->pad_0x0 + 4);
  iVar1 = *(int *)this->pad_0x0;
  iVar6 = *(int *)(iVar4 + 0x68);
  if (((iVar6 == *(int *)(iVar1 + 0x68)) && (*(int *)(iVar4 + 0x6c) == *(int *)(iVar1 + 0x6c))) &&
     (*(int *)(iVar4 + 0x70) == *(int *)(iVar1 + 0x70))) {
    pRVar3 = operator_new(unaff_ESI,unaff_EBX);
    pRVar9 = pRVar3;
    if (pRVar3 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                  (pRVar9);
        pRVar9 = pRVar9 + 1;
      }
      if ((*(int *)(*(int *)(this->pad_0x0 + 4) + 0x10) != 0) &&
         (*(int *)(*(int *)this->pad_0x0 + 0x10) != 0)) {
        *(undefined4 *)(*(int *)(this->pad_0x0 + 4) + 0x10) = 0;
        *(undefined4 *)(*(int *)this->pad_0x0 + 0x10) = 0;
      }
      iVar4 = *(int *)(this->pad_0x0 + 4);
      local_10 = 0;
      if (*(int *)(iVar4 + 0x70) != 0) {
        do {
          local_c = 0;
          if (*(int *)(iVar4 + 0x6c) != 0) {
            do {
              pCVar2 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
              uVar7 = local_c;
              uVar8 = local_10;
              pRVar9 = pRVar3;
              D3DXShader::CNodeVariable::Print(pCVar2);
              (*(code *)pCVar2)(uVar7,uVar8,pRVar9);
              pCVar2 = *(CNodeVariable **)(**(int **)(this->pad_0x0 + 4) + 8);
              uVar7 = local_c;
              uVar8 = local_10;
              pRVar9 = pRVar3;
              D3DXShader::CNodeVariable::Print(pCVar2);
              (*(code *)pCVar2)(uVar7,uVar8,pRVar9);
              iVar4 = *(int *)(this->pad_0x0 + 4);
              local_c = local_c + 1;
            } while (local_c < *(uint *)(iVar4 + 0x6c));
          }
          local_10 = local_10 + 1;
        } while (local_10 < *(uint *)(iVar4 + 0x70));
      }
      BasePrivate::Delete(pRVar3);
      lVar5 = 0;
      goto LAB_10105071;
    }
  }
  lVar5 = -0x7fffbffb;
LAB_10105071:
  return lVar5;
}

// ==========================================================================
// D3DXTex::CBlt::BltNone
// Address: 1010507b   Size: 593 bytes
// Mangled: ?BltNone@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltNone(void) */

long __thiscall D3DXTex::CBlt::BltNone(CBlt *this)

{
  int iVar1;
  CNodeVariable *pCVar2;
  RectT<ImagingEngine::IntegerTypes> *pRVar3;
  RectT<ImagingEngine::IntegerTypes> *pRVar4;
  int *piVar5;
  uint uVar6;
  RectT<ImagingEngine::IntegerTypes> *pRVar7;
  CD3DXNEW *unaff_ESI;
  uint uVar8;
  uint uVar9;
  uint unaff_EDI;
  int iVar10;
  uint uVar11;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  
  if (*(char *)&this->field_0x8 == '\x01') {
    iVar10 = *(int *)this->pad_0x0;
    iVar1 = *(int *)(this->pad_0x0 + 4);
    uVar9 = *(uint *)(iVar1 + 0x68);
    if (*(uint *)(iVar1 + 0x68) <= *(uint *)(iVar10 + 0x68)) {
      uVar9 = *(uint *)(iVar10 + 0x68);
    }
    uVar6 = *(uint *)(iVar1 + 0x6c);
    if (*(uint *)(iVar10 + 0x6c) <= *(uint *)(iVar1 + 0x6c)) {
      uVar6 = *(uint *)(iVar10 + 0x6c);
    }
    local_14 = *(uint *)(iVar1 + 0x70);
    if (*(uint *)(iVar10 + 0x70) <= *(uint *)(iVar1 + 0x70)) {
      local_14 = *(uint *)(iVar10 + 0x70);
    }
    pRVar3 = operator_new(unaff_EDI,unaff_ESI);
    if (pRVar3 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      if (uVar9 != 0) {
        pRVar4 = pRVar3;
        uVar8 = uVar9;
        do {
          ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                    (pRVar4);
          pRVar4 = pRVar4 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      iVar10 = *(int *)(*(int *)(this->pad_0x0 + 4) + 0x68);
      pRVar4 = operator_new(unaff_EDI,unaff_ESI);
      if (pRVar4 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
        if (iVar10 != 0) {
          pRVar7 = pRVar4;
          do {
            ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                      (pRVar7);
            pRVar7 = pRVar7 + 1;
            iVar10 = iVar10 + -1;
          } while (iVar10 != 0);
        }
        memset(pRVar3,0,uVar9 << 4);
        memset(pRVar4,0,*(int *)(*(int *)(this->pad_0x0 + 4) + 0x68) << 4);
        piVar5 = *(int **)(this->pad_0x0 + 4);
        if ((piVar5[4] != 0) && (*(int *)(*(int *)this->pad_0x0 + 0x10) != 0)) {
          piVar5[4] = 0;
          *(undefined4 *)(*(int *)this->pad_0x0 + 0x10) = 0;
          piVar5 = *(int **)(this->pad_0x0 + 4);
        }
        local_10 = 0;
        if (local_14 != 0) {
          do {
            local_18 = 0;
            if (uVar6 != 0) {
              do {
                pCVar2 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
                uVar9 = local_18;
                uVar8 = local_10;
                pRVar7 = pRVar3;
                D3DXShader::CNodeVariable::Print(pCVar2);
                (*(code *)pCVar2)(uVar9,uVar8,pRVar7);
                pCVar2 = *(CNodeVariable **)(**(int **)(this->pad_0x0 + 4) + 8);
                uVar9 = local_18;
                uVar8 = local_10;
                pRVar7 = pRVar3;
                D3DXShader::CNodeVariable::Print(pCVar2);
                (*(code *)pCVar2)(uVar9,uVar8,pRVar7);
                local_18 = local_18 + 1;
              } while (local_18 < uVar6);
            }
            piVar5 = *(int **)(this->pad_0x0 + 4);
            uVar9 = uVar6;
            if (uVar6 < (uint)piVar5[0x1b]) {
              do {
                pCVar2 = *(CNodeVariable **)(*piVar5 + 8);
                uVar8 = uVar9;
                uVar11 = local_10;
                pRVar7 = pRVar4;
                D3DXShader::CNodeVariable::Print(pCVar2);
                (*(code *)pCVar2)(uVar8,uVar11,pRVar7);
                piVar5 = *(int **)(this->pad_0x0 + 4);
                uVar9 = uVar9 + 1;
              } while (uVar9 < (uint)piVar5[0x1b]);
            }
            local_10 = local_10 + 1;
          } while (local_10 < local_14);
        }
        if (local_14 < (uint)piVar5[0x1c]) {
          do {
            local_1c = 0;
            if (piVar5[0x1b] != 0) {
              do {
                pCVar2 = *(CNodeVariable **)(*piVar5 + 8);
                uVar9 = local_1c;
                uVar6 = local_14;
                pRVar7 = pRVar4;
                D3DXShader::CNodeVariable::Print(pCVar2);
                (*(code *)pCVar2)(uVar9,uVar6,pRVar7);
                piVar5 = *(int **)(this->pad_0x0 + 4);
                local_1c = local_1c + 1;
              } while (local_1c < (uint)piVar5[0x1b]);
            }
            local_14 = local_14 + 1;
          } while (local_14 < (uint)piVar5[0x1c]);
        }
        BasePrivate::Delete(pRVar3);
        BasePrivate::Delete(pRVar4);
        return 0;
      }
      BasePrivate::Delete(pRVar3);
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXTex::CBlt::BltPoint
// Address: 101052d2   Size: 529 bytes
// Mangled: ?BltPoint@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltPoint(void) */

long __thiscall D3DXTex::CBlt::BltPoint(CBlt *this)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  CNodeVariable *this_00;
  long lVar6;
  RectT<ImagingEngine::IntegerTypes> *pRVar7;
  RectT<ImagingEngine::IntegerTypes> *pRVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  RectT<ImagingEngine::IntegerTypes> *pRVar12;
  CD3DXNEW *unaff_EBX;
  RectT<ImagingEngine::IntegerTypes> *pRVar13;
  uint unaff_EDI;
  int iVar14;
  int *piVar15;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  
  if (*(char *)&this->field_0x8 == '\x02') {
    iVar14 = *(int *)(*(int *)this->pad_0x0 + 0x68);
    pRVar7 = operator_new(unaff_EDI,unaff_EBX);
    if (pRVar7 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      if (iVar14 != 0) {
        pRVar8 = pRVar7;
        do {
          ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                    (pRVar8);
          pRVar8 = pRVar8 + 1;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
      }
      iVar14 = *(int *)(*(int *)(this->pad_0x0 + 4) + 0x68);
      pRVar8 = operator_new(unaff_EDI,unaff_EBX);
      if (pRVar8 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
        if (iVar14 != 0) {
          pRVar12 = pRVar8;
          do {
            ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                      (pRVar12);
            pRVar12 = pRVar12 + 1;
            iVar14 = iVar14 + -1;
          } while (iVar14 != 0);
        }
        if ((*(int *)(*(int *)(this->pad_0x0 + 4) + 0x10) != 0) &&
           (*(int *)(*(int *)this->pad_0x0 + 0x10) != 0)) {
          *(undefined4 *)(*(int *)(this->pad_0x0 + 4) + 0x10) = 0;
          *(undefined4 *)(*(int *)this->pad_0x0 + 0x10) = 0;
        }
        iVar14 = *(int *)this->pad_0x0;
        iVar11 = *(int *)(this->pad_0x0 + 4);
        local_18 = 0;
        local_1c = 0;
        iVar1 = *(int *)(iVar14 + 0x68);
        uVar2 = *(uint *)(iVar11 + 0x68);
        iVar3 = *(int *)(iVar14 + 0x6c);
        uVar4 = *(uint *)(iVar11 + 0x6c);
        iVar14 = *(int *)(iVar14 + 0x70);
        uVar5 = *(uint *)(iVar11 + 0x70);
        if (*(int *)(iVar11 + 0x70) != 0) {
          do {
            local_20 = 0xffffffff;
            local_14 = 0;
            local_10 = 0;
            if (*(int *)(iVar11 + 0x6c) != 0) {
              do {
                local_28 = 0;
                local_24 = 0;
                if (((local_20 ^ local_10) & 0xffff0000) != 0) {
                  uVar9 = local_18 >> 0x10;
                  iVar11 = **(int **)this->pad_0x0;
                  uVar10 = local_10 >> 0x10;
                  pRVar12 = pRVar7;
                  D3DXShader::CNodeVariable::Print(*(CNodeVariable **)(iVar11 + 4));
                  (**(code **)(iVar11 + 4))(uVar10,uVar9,pRVar12);
                  local_20 = local_10;
                }
                piVar15 = *(int **)(this->pad_0x0 + 4);
                if (piVar15[0x1a] != 0) {
                  pRVar12 = pRVar8;
                  do {
                    uVar9 = local_28 >> 0x10;
                    local_28 = local_28 + (uint)(iVar1 << 0x10) / uVar2;
                    pRVar13 = pRVar7 + uVar9;
                    *(undefined4 *)pRVar12->pad_0x0 = *(undefined4 *)pRVar13->pad_0x0;
                    *(undefined4 *)((int)pRVar12->pad_0x0 + 4) =
                         *(undefined4 *)((int)pRVar13->pad_0x0 + 4);
                    *(undefined4 *)&pRVar12->field_0x8 = *(undefined4 *)&pRVar13->field_0x8;
                    *(undefined4 *)((int)&pRVar12->field_0x8 + 4) =
                         *(undefined4 *)((int)&pRVar13->field_0x8 + 4);
                    piVar15 = *(int **)(this->pad_0x0 + 4);
                    local_24 = local_24 + 1;
                    pRVar12 = pRVar12 + 1;
                  } while (local_24 < (uint)piVar15[0x1a]);
                }
                this_00 = *(CNodeVariable **)(*piVar15 + 8);
                uVar9 = local_14;
                uVar10 = local_1c;
                pRVar12 = pRVar8;
                D3DXShader::CNodeVariable::Print(this_00);
                (*(code *)this_00)(uVar9,uVar10,pRVar12);
                local_10 = local_10 + (uint)(iVar3 << 0x10) / uVar4;
                iVar11 = *(int *)(this->pad_0x0 + 4);
                local_14 = local_14 + 1;
              } while (local_14 < *(uint *)(iVar11 + 0x6c));
            }
            local_18 = local_18 + (uint)(iVar14 << 0x10) / uVar5;
            local_1c = local_1c + 1;
          } while (local_1c < *(uint *)(iVar11 + 0x70));
        }
        BasePrivate::Delete(pRVar7);
        BasePrivate::Delete(pRVar8);
        return 0;
      }
      BasePrivate::Delete(pRVar7);
    }
    lVar6 = -0x7ff8fff2;
  }
  else {
    lVar6 = -0x7fffbffb;
  }
  return lVar6;
}

// ==========================================================================
// D3DXTex::CBlt::BltBox2D
// Address: 101054e9   Size: 1267 bytes
// Mangled: ?BltBox2D@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltBox2D(void) */

long __thiscall D3DXTex::CBlt::BltBox2D(CBlt *this)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int iVar15;
  CNodeVariable *pCVar16;
  RectT<ImagingEngine::IntegerTypes> *pRVar17;
  int *piVar18;
  CD3DXNEW *unaff_ESI;
  RectT<ImagingEngine::IntegerTypes> *pRVar19;
  RectT<ImagingEngine::IntegerTypes> *pRVar20;
  uint unaff_EDI;
  int iVar21;
  uint uVar22;
  RectT<ImagingEngine::IntegerTypes> *pRVar23;
  undefined4 uVar24;
  float *local_30;
  uint local_28;
  uint local_20;
  float *local_1c;
  RectT<ImagingEngine::IntegerTypes> *local_18;
  float *local_14;
  RectT<ImagingEngine::IntegerTypes> *local_8;
  
  if (*(char *)&this->field_0x8 != '\x05') {
    return -0x7fffbffb;
  }
  iVar21 = *(int *)this->pad_0x0;
  iVar15 = *(int *)(this->pad_0x0 + 4);
  uVar22 = *(uint *)(iVar21 + 0x68);
  if (*(uint *)(iVar15 + 0x68) != uVar22 >> 1) {
    if (*(int *)(iVar15 + 0x68) != 1) {
      return -0x7fffbffb;
    }
    if (uVar22 != 1) {
      return -0x7fffbffb;
    }
  }
  if (*(uint *)(iVar15 + 0x6c) != *(uint *)(iVar21 + 0x6c) >> 1) {
    if (*(int *)(iVar15 + 0x6c) != 1) {
      return -0x7fffbffb;
    }
    if (*(int *)(iVar21 + 0x6c) != 1) {
      return -0x7fffbffb;
    }
  }
  if (*(int *)(iVar15 + 0x70) != 1) {
    return -0x7fffbffb;
  }
  if (*(int *)(iVar21 + 0x70) != 1) {
    return -0x7fffbffb;
  }
  if ((1 < uVar22) && ((uVar22 & 1) != 0)) {
    *(uint *)(iVar21 + 0x68) = uVar22 & 0xfffffffe;
    piVar18 = (int *)(*(int *)this->pad_0x0 + 0x74);
    *piVar18 = *piVar18 - *(int *)(*(int *)this->pad_0x0 + 0x78);
  }
  uVar22 = *(uint *)(*(int *)this->pad_0x0 + 0x6c);
  if (1 < uVar22) {
    *(uint *)(*(int *)this->pad_0x0 + 0x6c) = uVar22 & 0xfffffffe;
  }
  if ((*(uint *)&this->field_0x8 & 0x80000) != 0) goto switchD_101055d5_caseD_14;
  iVar21 = *(int *)this->pad_0x0;
  iVar15 = *(int *)(iVar21 + 4);
  if ((((iVar15 != *(int *)(*(int *)(this->pad_0x0 + 4) + 4)) || (*(uint *)(iVar21 + 0x68) < 2)) ||
      (*(uint *)(iVar21 + 0x6c) < 2)) ||
     ((*(int *)(*(int *)(this->pad_0x0 + 4) + 0x10) != 0 || (*(int *)(iVar21 + 0x10) != 0))))
  goto switchD_101055d5_caseD_14;
  if (iVar15 < 0x1e) {
    if (iVar15 == 0x1d) {
      iVar21 = BltBox2D_A8R3G3B2(this);
    }
    else {
      switch(iVar15) {
      default:
        goto switchD_101055d5_caseD_14;
      case 0x15:
switchD_101055d5_caseD_15:
        iVar21 = BltBox2D_A8R8G8B8(this);
        break;
      case 0x16:
switchD_101055d5_caseD_16:
        iVar21 = BltBox2D_X8R8G8B8(this);
        break;
      case 0x17:
        iVar21 = BltBox2D_R5G6B5(this);
        break;
      case 0x18:
        iVar21 = BltBox2D_X1R5G5B5(this);
        break;
      case 0x19:
        iVar21 = BltBox2D_A1R5G5B5(this);
        break;
      case 0x1a:
        iVar21 = BltBox2D_A4R4G4B4(this);
        break;
      case 0x1b:
        iVar21 = BltBox2D_R3G3B2(this);
        break;
      case 0x1c:
        goto switchD_101055d5_caseD_1c;
      }
    }
  }
  else if (iVar15 < 0x2a) {
    if (iVar15 == 0x29) goto switchD_101055d5_caseD_14;
    if (iVar15 != 0x1e) {
      if (iVar15 != 0x20) {
        if (iVar15 != 0x21) goto switchD_101055d5_caseD_14;
        goto switchD_101055d5_caseD_16;
      }
      goto switchD_101055d5_caseD_15;
    }
    iVar21 = BltBox2D_X4R4G4B4(this);
  }
  else if (iVar15 == 0x32) {
switchD_101055d5_caseD_1c:
    iVar21 = BltBox2D_A8(this);
  }
  else if (iVar15 == 0x33) {
    iVar21 = BltBox2D_A8L8(this);
  }
  else {
    if (iVar15 != 0x34) goto switchD_101055d5_caseD_14;
    iVar21 = BltBox2D_A4L4(this);
  }
  if (-1 < iVar21) {
    return 0;
  }
switchD_101055d5_caseD_14:
  iVar21 = *(int *)(*(int *)(this->pad_0x0 + 4) + 0x68);
  pRVar17 = operator_new(unaff_EDI,unaff_ESI);
  pRVar19 = pRVar17;
  if (pRVar17 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
    for (; iVar21 != 0; iVar21 = iVar21 + -1) {
      ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>(pRVar19)
      ;
      pRVar19 = pRVar19 + 1;
    }
    iVar21 = *(int *)(*(int *)this->pad_0x0 + 0x68);
    if (*(int *)(*(int *)this->pad_0x0 + 0x6c) == 1) {
      local_8 = operator_new(unaff_EDI,unaff_ESI);
      if (local_8 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
        local_8 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
      }
      else if (iVar21 != 0) {
        pRVar19 = local_8;
        do {
          ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                    (pRVar19);
          pRVar19 = pRVar19 + 1;
          iVar21 = iVar21 + -1;
        } while (iVar21 != 0);
      }
      local_18 = local_8;
    }
    else {
      iVar21 = iVar21 * 2;
      local_8 = operator_new(unaff_EDI,unaff_ESI);
      if (local_8 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
        local_8 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
      }
      else if (iVar21 != 0) {
        pRVar19 = local_8;
        do {
          ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                    (pRVar19);
          pRVar19 = pRVar19 + 1;
          iVar21 = iVar21 + -1;
        } while (iVar21 != 0);
      }
      local_18 = local_8 + *(int *)(*(int *)this->pad_0x0 + 0x68);
    }
    if (local_8 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      pRVar20 = local_8;
      pRVar19 = local_18;
      if (*(int *)(*(int *)this->pad_0x0 + 0x68) != 1) {
        pRVar20 = local_8 + 1;
        pRVar19 = local_18 + 1;
      }
      local_28 = 0;
      if (*(int *)(*(int *)(this->pad_0x0 + 4) + 0x6c) != 0) {
        do {
          uVar24 = 0;
          pCVar16 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
          iVar21 = local_28 * 2;
          pRVar23 = local_8;
          D3DXShader::CNodeVariable::Print(pCVar16);
          (*(code *)pCVar16)(iVar21,uVar24,pRVar23);
          if (local_18 != local_8) {
            uVar24 = 0;
            iVar21 = local_28 * 2 + 1;
            pCVar16 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
            pRVar23 = local_18;
            D3DXShader::CNodeVariable::Print(pCVar16);
            (*(code *)pCVar16)(iVar21,uVar24,pRVar23);
          }
          piVar18 = *(int **)(this->pad_0x0 + 4);
          local_20 = 0;
          if (piVar18[0x1a] != 0) {
            local_14 = (float *)&local_8->field_0x8;
            local_30 = (float *)&pRVar17->field_0x8;
            local_1c = (float *)((int)&local_18->field_0x8 + 4);
            do {
              fVar3 = local_14[-1];
              iVar21 = (-8 - (int)local_8) + (int)local_14;
              fVar4 = *(float *)(iVar21 + 4 + (int)pRVar19);
              fVar5 = *local_14;
              fVar6 = *(float *)(iVar21 + 4 + (int)pRVar20);
              fVar7 = *(float *)(iVar21 + 8 + (int)pRVar20);
              fVar8 = *(float *)(((int)local_18 - (int)local_8) + (int)local_14);
              fVar9 = local_14[1];
              fVar10 = *(float *)(iVar21 + 0xc + (int)pRVar20);
              pfVar1 = local_14 + -2;
              fVar11 = local_1c[-2];
              fVar12 = *local_1c;
              fVar13 = *(float *)(iVar21 + 8 + (int)pRVar19);
              fVar14 = *(float *)(iVar21 + 0xc + (int)pRVar19);
              local_20 = local_20 + 1;
              local_14 = local_14 + 8;
              pfVar2 = local_1c + -3;
              local_1c = local_1c + 8;
              *(float *)((RectT<ImagingEngine::IntegerTypes> *)(local_30 + -2))->pad_0x0 =
                   (*pfVar1 + *(float *)(iVar21 + (int)pRVar20) + *pfVar2 +
                   *(float *)(iVar21 + (int)pRVar19)) * 0.25;
              local_30[-1] = (fVar3 + fVar6 + fVar11 + fVar4) * 0.25;
              *local_30 = (fVar5 + fVar7 + fVar8 + fVar13) * 0.25;
              local_30[1] = (fVar9 + fVar10 + fVar12 + fVar14) * 0.25;
              local_30 = local_30 + 4;
              piVar18 = *(int **)(this->pad_0x0 + 4);
            } while (local_20 < (uint)piVar18[0x1a]);
          }
          uVar24 = 0;
          pCVar16 = *(CNodeVariable **)(*piVar18 + 8);
          uVar22 = local_28;
          pRVar23 = pRVar17;
          D3DXShader::CNodeVariable::Print(pCVar16);
          (*(code *)pCVar16)(uVar22,uVar24,pRVar23);
          local_28 = local_28 + 1;
        } while (local_28 < *(uint *)(*(int *)(this->pad_0x0 + 4) + 0x6c));
      }
      BasePrivate::Delete(local_8);
      BasePrivate::Delete(pRVar17);
      return 0;
    }
    BasePrivate::Delete(pRVar17);
  }
  return -0x7ff8fff2;
}

// ==========================================================================
// D3DXTex::CBlt::BltBox3D
// Address: 10105a07   Size: 1737 bytes
// Mangled: ?BltBox3D@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltBox3D(void) */

long __thiscall D3DXTex::CBlt::BltBox3D(CBlt *this)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int iVar26;
  CNodeVariable *pCVar27;
  RectT<ImagingEngine::IntegerTypes> *pRVar28;
  RectT<ImagingEngine::IntegerTypes> *pRVar29;
  int iVar30;
  RectT<ImagingEngine::IntegerTypes> *pRVar31;
  RectT<ImagingEngine::IntegerTypes> *pRVar32;
  int iVar33;
  CD3DXNEW *unaff_ESI;
  uint unaff_EDI;
  RectT<ImagingEngine::IntegerTypes> *pRVar34;
  int iVar35;
  uint uVar36;
  uint uVar37;
  RectT<ImagingEngine::IntegerTypes> *pRVar38;
  float *local_60;
  RectT<ImagingEngine::IntegerTypes> *local_5c;
  RectT<ImagingEngine::IntegerTypes> *local_58;
  uint local_4c;
  RectT<ImagingEngine::IntegerTypes> *local_48;
  float *local_44;
  float *local_34;
  RectT<ImagingEngine::IntegerTypes> *local_28;
  uint local_24;
  RectT<ImagingEngine::IntegerTypes> *local_20;
  float *local_1c;
  uint local_14;
  int *local_10;
  
  if (*(char *)&this->field_0x8 == '\x05') {
    iVar33 = *(int *)this->pad_0x0;
    iVar26 = *(int *)(this->pad_0x0 + 4);
    uVar36 = *(uint *)(iVar33 + 0x68);
    if ((((*(uint *)(iVar26 + 0x68) == uVar36 >> 1) ||
         ((*(int *)(iVar26 + 0x68) == 1 && (uVar36 == 1)))) &&
        ((*(uint *)(iVar26 + 0x6c) == *(uint *)(iVar33 + 0x6c) >> 1 ||
         ((*(int *)(iVar26 + 0x6c) == 1 && (*(int *)(iVar33 + 0x6c) == 1)))))) &&
       (*(uint *)(iVar26 + 0x70) == *(uint *)(iVar33 + 0x70) >> 1)) {
      if ((1 < uVar36) && ((uVar36 & 1) != 0)) {
        *(uint *)(iVar33 + 0x68) = uVar36 & 0xfffffffe;
        piVar1 = (int *)(*(int *)this->pad_0x0 + 0x74);
        *piVar1 = *piVar1 - *(int *)(*(int *)this->pad_0x0 + 0x78);
      }
      uVar36 = *(uint *)(*(int *)this->pad_0x0 + 0x6c);
      if (1 < uVar36) {
        *(uint *)(*(int *)this->pad_0x0 + 0x6c) = uVar36 & 0xfffffffe;
      }
      uVar36 = *(uint *)(*(int *)this->pad_0x0 + 0x70);
      if (1 < uVar36) {
        *(uint *)(*(int *)this->pad_0x0 + 0x70) = uVar36 & 0xfffffffe;
      }
      iVar33 = *(int *)(*(int *)(this->pad_0x0 + 4) + 0x68);
      pRVar28 = operator_new(unaff_EDI,unaff_ESI);
      if (pRVar28 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
        if (iVar33 != 0) {
          pRVar31 = pRVar28;
          do {
            ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                      (pRVar31);
            pRVar31 = pRVar31 + 1;
            iVar33 = iVar33 + -1;
          } while (iVar33 != 0);
        }
        iVar33 = *(int *)(*(int *)this->pad_0x0 + 0x68);
        if (*(int *)(*(int *)this->pad_0x0 + 0x6c) == 1) {
          iVar33 = iVar33 * 2;
          local_20 = operator_new(unaff_EDI,unaff_ESI);
          if (local_20 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
            local_20 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
          }
          else if (iVar33 != 0) {
            pRVar31 = local_20;
            do {
              ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                        (pRVar31);
              pRVar31 = pRVar31 + 1;
              iVar33 = iVar33 + -1;
            } while (iVar33 != 0);
          }
          pRVar34 = local_20 + *(int *)(*(int *)this->pad_0x0 + 0x68);
          pRVar31 = local_20;
          local_48 = pRVar34;
        }
        else {
          iVar33 = iVar33 << 2;
          local_20 = operator_new(unaff_EDI,unaff_ESI);
          if (local_20 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
            local_20 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
          }
          else if (iVar33 != 0) {
            pRVar31 = local_20;
            do {
              ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                        (pRVar31);
              pRVar31 = pRVar31 + 1;
              iVar33 = iVar33 + -1;
            } while (iVar33 != 0);
          }
          iVar33 = *(int *)(*(int *)this->pad_0x0 + 0x68);
          pRVar34 = local_20 + iVar33;
          pRVar31 = local_20 + iVar33 * 2;
          local_48 = local_20 + iVar33 * 3;
        }
        if (local_20 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
          if (*(int *)(*(int *)this->pad_0x0 + 0x68) == 1) {
            pRVar29 = local_48;
            pRVar32 = pRVar31;
            local_58 = local_20;
            local_28 = pRVar34;
          }
          else {
            local_58 = local_20 + 1;
            pRVar32 = pRVar31 + 1;
            pRVar29 = local_48 + 1;
            local_28 = pRVar34 + 1;
          }
          iVar33 = *(int *)(this->pad_0x0 + 4);
          local_14 = 0;
          if (*(int *)(iVar33 + 0x70) != 0) {
            do {
              iVar26 = local_14 * 2;
              local_24 = 0;
              if (*(int *)(iVar33 + 0x6c) != 0) {
                do {
                  iVar33 = local_24 * 2;
                  pCVar27 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
                  iVar35 = iVar33;
                  iVar30 = iVar26;
                  pRVar38 = local_20;
                  D3DXShader::CNodeVariable::Print(pCVar27);
                  (*(code *)pCVar27)(iVar35,iVar30,pRVar38);
                  if (pRVar34 != local_20) {
                    iVar30 = iVar26 + 1;
                    pCVar27 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
                    iVar35 = iVar33;
                    pRVar38 = pRVar34;
                    D3DXShader::CNodeVariable::Print(pCVar27);
                    (*(code *)pCVar27)(iVar35,iVar30,pRVar38);
                  }
                  if (pRVar31 != local_20) {
                    iVar30 = iVar33 + 1;
                    pCVar27 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
                    iVar35 = iVar26;
                    pRVar38 = pRVar31;
                    D3DXShader::CNodeVariable::Print(pCVar27);
                    (*(code *)pCVar27)(iVar30,iVar35,pRVar38);
                  }
                  if ((local_48 != pRVar34) && (local_48 != pRVar31)) {
                    iVar30 = iVar26 + 1;
                    iVar35 = **(int **)this->pad_0x0;
                    iVar33 = iVar33 + 1;
                    pRVar38 = local_48;
                    D3DXShader::CNodeVariable::Print(*(CNodeVariable **)(iVar35 + 4));
                    (**(code **)(iVar35 + 4))(iVar33,iVar30,pRVar38);
                  }
                  local_4c = 0;
                  local_10 = *(int **)(this->pad_0x0 + 4);
                  if (local_10[0x1a] != 0) {
                    local_60 = (float *)&pRVar28->field_0x8;
                    local_44 = (float *)&local_28->field_0x8;
                    local_34 = (float *)((int)&local_58->field_0x8 + 4);
                    local_1c = (float *)(local_20->pad_0x0 + 4);
                    local_5c = pRVar31;
                    do {
                      fVar2 = *(float *)(((int)local_58 - (int)local_20) + (int)local_1c);
                      fVar3 = *local_1c;
                      fVar4 = local_34[-1];
                      fVar5 = local_1c[1];
                      fVar6 = *local_34;
                      fVar7 = local_1c[2];
                      fVar8 = *(float *)(((int)pRVar34 - (int)local_20) + (int)local_1c);
                      fVar9 = *(float *)(((int)local_28 - (int)local_20) + (int)local_1c);
                      fVar10 = *(float *)(((int)pRVar31 - (int)local_20) + (int)local_1c);
                      fVar11 = *(float *)(((int)pRVar32 - (int)local_20) + (int)local_1c);
                      fVar12 = *(float *)(((int)local_48 - (int)local_20) + (int)local_1c);
                      fVar13 = *(float *)(((int)pRVar29 - (int)local_20) + (int)local_1c);
                      fVar14 = *(float *)((int)local_44 + ((int)pRVar34 - (int)local_28));
                      fVar15 = *local_44;
                      fVar16 = *(float *)((int)local_44 + ((int)pRVar31 - (int)local_28));
                      fVar17 = *(float *)((int)local_44 + ((int)pRVar32 - (int)local_28));
                      fVar18 = *(float *)((int)local_44 + ((int)local_48 - (int)local_28));
                      fVar19 = *(float *)((int)local_44 + ((int)pRVar29 - (int)local_28));
                      fVar20 = *(float *)((int)local_34 + ((int)pRVar34 - (int)local_58));
                      fVar21 = *(float *)((int)local_34 + ((int)local_28 - (int)local_58));
                      fVar22 = *(float *)((int)local_34 + ((int)pRVar31 - (int)local_58));
                      fVar23 = *(float *)((int)local_34 + ((int)pRVar32 - (int)local_58));
                      fVar24 = *(float *)((int)local_34 + ((int)local_48 - (int)local_58));
                      fVar25 = *(float *)((int)local_34 + ((int)pRVar29 - (int)local_58));
                      *(float *)((RectT<ImagingEngine::IntegerTypes> *)(local_60 + -2))->pad_0x0 =
                           (local_1c[-1] + local_34[-3] +
                            *(float *)(((int)pRVar34 - (int)pRVar31) + (int)local_5c) + local_44[-2]
                            + *(float *)local_5c->pad_0x0 +
                            *(float *)(((int)pRVar32 - (int)pRVar31) + (int)local_5c) +
                            *(float *)(((int)local_48 - (int)pRVar31) + (int)local_5c) +
                           *(float *)(((int)pRVar29 - (int)pRVar31) + (int)local_5c)) * 0.125;
                      local_4c = local_4c + 1;
                      local_34 = local_34 + 8;
                      local_1c = local_1c + 8;
                      local_5c = local_5c + 2;
                      local_44 = local_44 + 8;
                      local_60[-1] = (fVar2 + fVar3 + fVar8 + fVar9 + fVar10 + fVar11 + fVar12 +
                                     fVar13) * 0.125;
                      *local_60 = (fVar4 + fVar5 + fVar14 + fVar15 + fVar16 + fVar17 + fVar18 +
                                  fVar19) * 0.125;
                      local_60[1] = (fVar6 + fVar7 + fVar20 + fVar21 + fVar22 + fVar23 + fVar24 +
                                    fVar25) * 0.125;
                      local_60 = local_60 + 4;
                      local_10 = *(int **)(this->pad_0x0 + 4);
                    } while (local_4c < (uint)local_10[0x1a]);
                  }
                  pCVar27 = *(CNodeVariable **)(*local_10 + 8);
                  uVar36 = local_24;
                  uVar37 = local_14;
                  pRVar38 = pRVar28;
                  D3DXShader::CNodeVariable::Print(pCVar27);
                  (*(code *)pCVar27)(uVar36,uVar37,pRVar38);
                  local_24 = local_24 + 1;
                  iVar33 = *(int *)(this->pad_0x0 + 4);
                } while (local_24 < *(uint *)(iVar33 + 0x6c));
              }
              local_14 = local_14 + 1;
            } while (local_14 < *(uint *)(iVar33 + 0x70));
          }
          BasePrivate::Delete(local_20);
          BasePrivate::Delete(pRVar28);
          return 0;
        }
        BasePrivate::Delete(pRVar28);
      }
      return -0x7ff8fff2;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXTex::CBlt::BltLinear2D
// Address: 10106215   Size: 1067 bytes
// Mangled: ?BltLinear2D@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltLinear2D(void) */

long __thiscall D3DXTex::CBlt::BltLinear2D(CBlt *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  CNodeVariable *pCVar16;
  int iVar17;
  void *pvVar18;
  void *pvVar19;
  int *piVar20;
  RectT<ImagingEngine::IntegerTypes> *pRVar21;
  CD3DXNEW *unaff_ESI;
  RectT<ImagingEngine::IntegerTypes> *pRVar22;
  long lVar23;
  uint unaff_EDI;
  int iVar24;
  float fVar25;
  uint uVar26;
  undefined4 uVar27;
  float *local_44;
  uint local_34;
  uint local_2c;
  int *local_28;
  float local_24;
  RectT<ImagingEngine::IntegerTypes> *local_20;
  RectT<ImagingEngine::IntegerTypes> *local_1c;
  float local_18;
  RectT<ImagingEngine::IntegerTypes> *local_14;
  float *local_8;
  
  pRVar21 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
  uVar26 = *(uint *)&this->field_0x8;
  if ((((char)uVar26 != '\x03') || (*(int *)(*(int *)(this->pad_0x0 + 4) + 0x70) != 1)) ||
     (*(int *)(*(int *)this->pad_0x0 + 0x70) != 1)) {
    return -0x7fffbffb;
  }
  pvVar18 = LF_SetupLinear(*(uint *)(*(int *)this->pad_0x0 + 0x68),
                           *(uint *)(*(int *)(this->pad_0x0 + 4) + 0x68),~(uVar26 >> 0x10) & 1);
  pvVar19 = LF_SetupLinear(*(uint *)(*(int *)this->pad_0x0 + 0x6c),
                           *(uint *)(*(int *)(this->pad_0x0 + 4) + 0x6c),~(uVar26 >> 0x11) & 1);
  if ((pvVar18 != (void *)0x0) && (pvVar19 != (void *)0x0)) {
    iVar24 = *(int *)(*(int *)(this->pad_0x0 + 4) + 0x68);
    pRVar21 = operator_new(unaff_EDI,unaff_ESI);
    if (pRVar21 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      pRVar21 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
    }
    else {
      if (iVar24 != 0) {
        pRVar22 = pRVar21;
        do {
          ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                    (pRVar22);
          pRVar22 = pRVar22 + 1;
          iVar24 = iVar24 + -1;
        } while (iVar24 != 0);
      }
      iVar24 = *(int *)(*(int *)this->pad_0x0 + 0x68) * 2;
      local_14 = operator_new(unaff_EDI,unaff_ESI);
      if (local_14 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
        if (iVar24 != 0) {
          pRVar22 = local_14;
          do {
            ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                      (pRVar22);
            pRVar22 = pRVar22 + 1;
            iVar24 = iVar24 + -1;
          } while (iVar24 != 0);
        }
        lVar23 = 0;
        local_24 = -NAN;
        local_18 = -NAN;
        local_20 = local_14 + *(int *)(*(int *)this->pad_0x0 + 0x68);
        local_34 = 0;
        if (*(int *)(*(int *)(this->pad_0x0 + 4) + 0x6c) != 0) {
          local_8 = (float *)((int)pvVar19 + 4);
          local_1c = local_14;
          do {
            fVar25 = local_18;
            pRVar22 = local_20;
            local_2c = 0;
            fVar15 = local_8[-1];
            if (fVar15 != local_24) {
              if (fVar15 == local_18) {
                local_18 = -NAN;
                local_24 = fVar25;
                local_20 = local_1c;
                local_1c = pRVar22;
              }
              else {
                pCVar16 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
                fVar25 = fVar15;
                uVar26 = local_2c;
                pRVar22 = local_1c;
                D3DXShader::CNodeVariable::Print(pCVar16);
                (*(code *)pCVar16)(fVar25,uVar26,pRVar22);
                local_24 = fVar15;
              }
            }
            uVar27 = 0;
            fVar15 = local_8[1];
            if (fVar15 != local_18) {
              pCVar16 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
              fVar25 = fVar15;
              pRVar22 = local_20;
              D3DXShader::CNodeVariable::Print(pCVar16);
              (*(code *)pCVar16)(fVar25,uVar27,pRVar22);
              local_18 = fVar15;
            }
            piVar20 = *(int **)(this->pad_0x0 + 4);
            if (piVar20[0x1a] != 0) {
              local_44 = (float *)&pRVar21->field_0x8;
              local_28 = (int *)((int)pvVar18 + 8);
              do {
                iVar24 = local_28[-2];
                fVar15 = (float)local_28[-1];
                iVar17 = *local_28;
                fVar25 = *(float *)((int)local_1c[iVar24].pad_0x0 + 4);
                fVar1 = *(float *)&local_1c[iVar24].field_0x8;
                fVar2 = *(float *)((int)&local_1c[iVar24].field_0x8 + 4);
                fVar3 = *(float *)((int)local_1c[iVar17].pad_0x0 + 4);
                fVar4 = *(float *)&local_1c[iVar17].field_0x8;
                fVar5 = (float)local_28[1];
                fVar6 = *(float *)((int)&local_1c[iVar17].field_0x8 + 4);
                fVar7 = *local_8;
                fVar8 = *(float *)((int)&local_20[iVar24].field_0x8 + 4);
                fVar9 = local_8[2];
                fVar10 = *(float *)((int)local_20[iVar24].pad_0x0 + 4);
                fVar11 = *(float *)((int)local_20[iVar17].pad_0x0 + 4);
                fVar12 = *(float *)((int)&local_20[iVar17].field_0x8 + 4);
                fVar13 = *(float *)&local_20[iVar24].field_0x8;
                fVar14 = *(float *)&local_20[iVar17].field_0x8;
                *(float *)((RectT<ImagingEngine::IntegerTypes> *)(local_44 + -2))->pad_0x0 =
                     (fVar5 * *(float *)local_20[iVar17].pad_0x0 +
                     fVar15 * *(float *)local_20[iVar24].pad_0x0) * fVar9 +
                     (fVar5 * *(float *)local_1c[iVar17].pad_0x0 +
                     fVar15 * *(float *)local_1c[iVar24].pad_0x0) * fVar7;
                local_44[-1] = (fVar11 * fVar5 + fVar10 * fVar15) * fVar9 +
                               (fVar25 * fVar15 + fVar3 * fVar5) * fVar7;
                *local_44 = (fVar14 * fVar5 + fVar13 * fVar15) * fVar9 +
                            (fVar1 * fVar15 + fVar4 * fVar5) * fVar7;
                local_28 = local_28 + 4;
                local_2c = local_2c + 1;
                local_44[1] = (fVar8 * fVar15 + fVar12 * fVar5) * fVar9 +
                              (fVar2 * fVar15 + fVar6 * fVar5) * fVar7;
                local_44 = local_44 + 4;
                piVar20 = *(int **)(this->pad_0x0 + 4);
              } while (local_2c < (uint)piVar20[0x1a]);
            }
            uVar27 = 0;
            pCVar16 = *(CNodeVariable **)(*piVar20 + 8);
            uVar26 = local_34;
            pRVar22 = pRVar21;
            D3DXShader::CNodeVariable::Print(pCVar16);
            (*(code *)pCVar16)(uVar26,uVar27,pRVar22);
            local_8 = local_8 + 4;
            local_34 = local_34 + 1;
            lVar23 = 0;
          } while (local_34 < *(uint *)(*(int *)(this->pad_0x0 + 4) + 0x6c));
        }
        goto LAB_1010660d;
      }
    }
  }
  local_14 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
  lVar23 = -0x7ff8fff2;
LAB_1010660d:
  BasePrivate::Delete(pvVar18);
  BasePrivate::Delete(pvVar19);
  BasePrivate::Delete(pRVar21);
  BasePrivate::Delete(local_14);
  return lVar23;
}

// ==========================================================================
// D3DXTex::CBlt::BltLinear3D
// Address: 10106646   Size: 1842 bytes
// Mangled: ?BltLinear3D@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltLinear3D(void) */

long __thiscall D3DXTex::CBlt::BltLinear3D(CBlt *this)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  CNodeVariable *pCVar30;
  int iVar31;
  RectT<ImagingEngine::IntegerTypes> *pRVar32;
  void *pvVar33;
  void *pvVar34;
  void *pvVar35;
  RectT<ImagingEngine::IntegerTypes> *pRVar36;
  CD3DXNEW *unaff_ESI;
  RectT<ImagingEngine::IntegerTypes> *pRVar37;
  uint unaff_EDI;
  int iVar38;
  uint uVar39;
  float fVar40;
  undefined4 uVar41;
  uint uVar42;
  uint local_60;
  uint local_54;
  int *local_50;
  float local_48;
  RectT<ImagingEngine::IntegerTypes> *local_3c;
  int *local_38;
  RectT<ImagingEngine::IntegerTypes> *local_34;
  float local_2c;
  RectT<ImagingEngine::IntegerTypes> *local_28;
  RectT<ImagingEngine::IntegerTypes> *local_24;
  float *local_20;
  undefined4 *local_1c;
  RectT<ImagingEngine::IntegerTypes> *local_14;
  uint local_10;
  float *local_c;
  
  uVar39 = *(uint *)&this->field_0x8;
  pRVar37 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
  if ((char)uVar39 != '\x03') {
    return -0x7fffbffb;
  }
  pvVar33 = LF_SetupLinear(*(uint *)(*(int *)this->pad_0x0 + 0x68),
                           *(uint *)(*(int *)(this->pad_0x0 + 4) + 0x68),~(uVar39 >> 0x10) & 1);
  pvVar34 = LF_SetupLinear(*(uint *)(*(int *)this->pad_0x0 + 0x6c),
                           *(uint *)(*(int *)(this->pad_0x0 + 4) + 0x6c),~(uVar39 >> 0x11) & 1);
  pvVar35 = LF_SetupLinear(*(uint *)(*(int *)this->pad_0x0 + 0x70),
                           *(uint *)(*(int *)(this->pad_0x0 + 4) + 0x70),~(uVar39 >> 0x12) & 1);
  if (((pvVar33 != (void *)0x0) && (pvVar34 != (void *)0x0)) && (pvVar35 != (void *)0x0)) {
    iVar38 = *(int *)(*(int *)(this->pad_0x0 + 4) + 0x68);
    pRVar37 = operator_new(unaff_EDI,unaff_ESI);
    if (pRVar37 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      pRVar37 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
    }
    else {
      if (iVar38 != 0) {
        pRVar36 = pRVar37;
        do {
          ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                    (pRVar36);
          pRVar36 = pRVar36 + 1;
          iVar38 = iVar38 + -1;
        } while (iVar38 != 0);
      }
      iVar38 = *(int *)(*(int *)this->pad_0x0 + 0x68) << 2;
      local_34 = operator_new(unaff_EDI,unaff_ESI);
      if (local_34 != (RectT<ImagingEngine::IntegerTypes> *)0x0) {
        if (iVar38 != 0) {
          pRVar36 = local_34;
          do {
            ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                      (pRVar36);
            pRVar36 = pRVar36 + 1;
            iVar38 = iVar38 + -1;
          } while (iVar38 != 0);
        }
        uVar39 = 0;
        iVar38 = *(int *)(*(int *)this->pad_0x0 + 0x68);
        local_14 = local_34 + iVar38 * 2;
        local_24 = local_34 + iVar38;
        local_3c = local_34 + iVar38 * 3;
        local_c = *(float **)(this->pad_0x0 + 4);
        if (*(int *)((int)local_c + 0x70) != 0) {
          local_1c = (undefined4 *)((int)pvVar35 + 8);
          local_28 = local_34;
          local_10 = uVar39;
          do {
            local_60 = 0;
            local_48 = -NAN;
            local_2c = -NAN;
            if (*(int *)((int)local_c + 0x6c) != 0) {
              local_20 = (float *)((int)pvVar34 + 4);
              do {
                pRVar32 = local_14;
                pRVar36 = local_24;
                fVar40 = local_2c;
                local_54 = 0;
                if (local_20[-1] != local_48) {
                  local_48 = local_20[-1];
                  if (local_48 == local_2c) {
                    local_2c = -NAN;
                    local_24 = local_28;
                    local_14 = local_3c;
                    local_3c = pRVar32;
                    local_48 = fVar40;
                    local_28 = pRVar36;
                  }
                  else {
                    uVar41 = local_1c[-2];
                    pCVar30 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
                    fVar40 = local_48;
                    pRVar36 = local_28;
                    D3DXShader::CNodeVariable::Print(pCVar30);
                    (*(code *)pCVar30)(fVar40,uVar41,pRVar36);
                    uVar41 = *local_1c;
                    pCVar30 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
                    fVar40 = local_48;
                    pRVar36 = local_14;
                    D3DXShader::CNodeVariable::Print(pCVar30);
                    (*(code *)pCVar30)(fVar40,uVar41,pRVar36);
                  }
                }
                if (local_20[1] != local_2c) {
                  local_2c = local_20[1];
                  uVar41 = local_1c[-2];
                  pCVar30 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
                  fVar40 = local_2c;
                  pRVar36 = local_24;
                  D3DXShader::CNodeVariable::Print(pCVar30);
                  (*(code *)pCVar30)(fVar40,uVar41,pRVar36);
                  uVar41 = *local_1c;
                  pCVar30 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
                  fVar40 = local_2c;
                  pRVar36 = local_3c;
                  D3DXShader::CNodeVariable::Print(pCVar30);
                  (*(code *)pCVar30)(fVar40,uVar41,pRVar36);
                }
                local_38 = *(int **)(this->pad_0x0 + 4);
                if (local_38[0x1a] != 0) {
                  local_50 = (int *)((int)pvVar33 + 8);
                  local_c = (float *)&pRVar37->field_0x8;
                  do {
                    iVar38 = local_50[-2];
                    fVar40 = (float)local_1c[-1];
                    fVar1 = (float)local_50[-1];
                    iVar31 = *local_50;
                    fVar2 = *(float *)((int)local_28[iVar38].pad_0x0 + 4);
                    fVar3 = *(float *)&local_28[iVar38].field_0x8;
                    fVar4 = *(float *)((int)&local_28[iVar38].field_0x8 + 4);
                    fVar5 = *(float *)((int)local_28[iVar31].pad_0x0 + 4);
                    fVar6 = *(float *)&local_28[iVar31].field_0x8;
                    fVar7 = *(float *)((int)&local_28[iVar31].field_0x8 + 4);
                    fVar8 = *(float *)((int)local_24[iVar38].pad_0x0 + 4);
                    fVar9 = *(float *)&local_24[iVar38].field_0x8;
                    fVar10 = *local_20;
                    fVar11 = *(float *)((int)&local_24[iVar38].field_0x8 + 4);
                    fVar12 = *(float *)&local_24[iVar31].field_0x8;
                    fVar13 = *(float *)((int)&local_24[iVar31].field_0x8 + 4);
                    fVar14 = local_20[2];
                    fVar15 = (float)local_50[1];
                    fVar16 = *(float *)((int)local_14[iVar38].pad_0x0 + 4);
                    fVar17 = *(float *)((int)local_14[iVar31].pad_0x0 + 4);
                    fVar18 = *(float *)&local_14[iVar38].field_0x8;
                    fVar19 = *(float *)((int)&local_14[iVar38].field_0x8 + 4);
                    fVar20 = *(float *)&local_14[iVar31].field_0x8;
                    fVar21 = *(float *)((int)&local_14[iVar31].field_0x8 + 4);
                    fVar22 = *(float *)&local_3c[iVar38].field_0x8;
                    fVar23 = *(float *)((int)&local_3c[iVar38].field_0x8 + 4);
                    fVar24 = *(float *)&local_3c[iVar31].field_0x8;
                    fVar25 = *(float *)((int)&local_3c[iVar31].field_0x8 + 4);
                    fVar26 = (float)local_1c[1];
                    fVar27 = *(float *)((int)local_24[iVar31].pad_0x0 + 4);
                    fVar28 = *(float *)((int)local_3c[iVar38].pad_0x0 + 4);
                    fVar29 = *(float *)((int)local_3c[iVar31].pad_0x0 + 4);
                    *(float *)((RectT<ImagingEngine::IntegerTypes> *)(local_c + -2))->pad_0x0 =
                         ((fVar15 * *(float *)local_28[iVar31].pad_0x0 +
                          fVar1 * *(float *)local_28[iVar38].pad_0x0) * fVar10 +
                         (fVar15 * *(float *)local_24[iVar31].pad_0x0 +
                         fVar1 * *(float *)local_24[iVar38].pad_0x0) * fVar14) * fVar40 +
                         ((fVar15 * *(float *)local_3c[iVar31].pad_0x0 +
                          fVar1 * *(float *)local_3c[iVar38].pad_0x0) * fVar14 +
                         (fVar15 * *(float *)local_14[iVar31].pad_0x0 +
                         fVar1 * *(float *)local_14[iVar38].pad_0x0) * fVar10) * fVar26;
                    local_c[-1] = ((fVar8 * fVar1 + fVar27 * fVar15) * fVar14 +
                                  (fVar2 * fVar1 + fVar5 * fVar15) * fVar10) * fVar40 +
                                  ((fVar16 * fVar1 + fVar17 * fVar15) * fVar10 +
                                  (fVar28 * fVar1 + fVar29 * fVar15) * fVar14) * fVar26;
                    *local_c = ((fVar9 * fVar1 + fVar12 * fVar15) * fVar14 +
                               (fVar3 * fVar1 + fVar6 * fVar15) * fVar10) * fVar40 +
                               ((fVar18 * fVar1 + fVar20 * fVar15) * fVar10 +
                               (fVar22 * fVar1 + fVar24 * fVar15) * fVar14) * fVar26;
                    local_50 = local_50 + 4;
                    local_54 = local_54 + 1;
                    local_c[1] = ((fVar11 * fVar1 + fVar13 * fVar15) * fVar14 +
                                 (fVar4 * fVar1 + fVar7 * fVar15) * fVar10) * fVar40 +
                                 ((fVar19 * fVar1 + fVar21 * fVar15) * fVar10 +
                                 (fVar23 * fVar1 + fVar25 * fVar15) * fVar14) * fVar26;
                    local_c = local_c + 4;
                    local_38 = *(int **)(this->pad_0x0 + 4);
                  } while (local_54 < (uint)local_38[0x1a]);
                }
                pCVar30 = *(CNodeVariable **)(*local_38 + 8);
                uVar39 = local_60;
                uVar42 = local_10;
                pRVar36 = pRVar37;
                D3DXShader::CNodeVariable::Print(pCVar30);
                (*(code *)pCVar30)(uVar39,uVar42,pRVar36);
                local_20 = local_20 + 4;
                local_60 = local_60 + 1;
                local_c = *(float **)(this->pad_0x0 + 4);
              } while (local_60 < *(uint *)((int)local_c + 0x6c));
            }
            uVar39 = 0;
            local_1c = local_1c + 4;
            local_10 = local_10 + 1;
          } while (local_10 < *(uint *)((int)local_c + 0x70));
        }
        goto LAB_10106d43;
      }
    }
  }
  local_34 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
  uVar39 = 0x8007000e;
LAB_10106d43:
  BasePrivate::Delete(pvVar33);
  BasePrivate::Delete(pvVar34);
  BasePrivate::Delete(pvVar35);
  BasePrivate::Delete(pRVar37);
  BasePrivate::Delete(local_34);
  return uVar39;
}

// ==========================================================================
// D3DXTex::CBlt::BltTriangle2D
// Address: 101070fb   Size: 1567 bytes
// Mangled: ?BltTriangle2D@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltTriangle2D(void) */

long __thiscall D3DXTex::CBlt::BltTriangle2D(CBlt *this)

{
  int iVar1;
  void *pvVar2;
  CNodeVariable *pCVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  RectT<ImagingEngine::IntegerTypes> *pRVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  RectT<ImagingEngine::IntegerTypes> *this_00;
  undefined4 *puVar12;
  CD3DXNEW *unaff_ESI;
  int iVar13;
  uint unaff_EDI;
  int *piVar14;
  uint uVar15;
  long lVar16;
  float fVar17;
  int iVar18;
  undefined4 uVar19;
  int local_2c;
  float *local_28;
  int *local_1c;
  int *local_18;
  int *local_14;
  RectT<ImagingEngine::IntegerTypes> *local_8;
  
  local_14 = (int *)0x0;
  local_18 = (int *)0x0;
  local_8 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
  if ((*(int *)(*(int *)(this->pad_0x0 + 4) + 0x70) != 1) ||
     (*(int *)(*(int *)this->pad_0x0 + 0x70) != 1)) {
    return -0x7fffbffb;
  }
  uVar15 = *(uint *)&this->field_0x8;
  piVar4 = TF_SetupTriangle(*(uint *)(*(int *)this->pad_0x0 + 0x68),
                            *(int *)(*(int *)(this->pad_0x0 + 4) + 0x68),~(uVar15 >> 0x10) & 1);
  if ((piVar4 == (int *)0x0) ||
     (local_14 = TF_SetupTriangle(*(uint *)(*(int *)this->pad_0x0 + 0x6c),
                                  *(int *)(*(int *)(this->pad_0x0 + 4) + 0x6c),~(uVar15 >> 0x11) & 1
                                 ), local_14 == (int *)0x0)) {
    lVar16 = -0x7fffbffb;
    goto LAB_101076e5;
  }
  iVar1 = *piVar4;
  piVar5 = (int *)(*local_14 + (int)local_14);
  pvVar2 = *(void **)(*(int *)(this->pad_0x0 + 4) + 0x6c);
  puVar6 = operator_new(unaff_EDI,unaff_ESI);
  if (puVar6 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)0x0;
    local_8 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
LAB_1010769f:
    lVar16 = -0x7ff8fff2;
    if (puVar12 == (undefined4 *)0x0) goto LAB_101076e5;
  }
  else {
    puVar12 = puVar6 + 1;
    *puVar6 = pvVar2;
    _vector_constructor_iterator_(pvVar2,0x10106d80,unaff_EDI,(_func_void_ptr_void_ptr *)unaff_ESI);
    if (puVar12 == (undefined4 *)0x0) goto LAB_1010769f;
    iVar13 = *(int *)(*(int *)this->pad_0x0 + 0x68);
    local_8 = operator_new(unaff_EDI,unaff_ESI);
    if (local_8 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      local_8 = (RectT<ImagingEngine::IntegerTypes> *)0x0;
      goto LAB_1010769f;
    }
    if (iVar13 != 0) {
      pRVar7 = local_8;
      do {
        ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                  (pRVar7);
        pRVar7 = pRVar7 + 1;
        iVar13 = iVar13 + -1;
      } while (iVar13 != 0);
    }
    local_1c = local_14 + 1;
    if (local_1c < piVar5) {
      piVar8 = local_1c;
      do {
        piVar9 = (int *)(*piVar8 + (int)piVar8);
        for (piVar8 = piVar8 + 1; piVar8 < piVar9; piVar8 = piVar8 + 2) {
          puVar12[*piVar8 * 3 + 2] = puVar12[*piVar8 * 3 + 2] + 1;
        }
        piVar8 = piVar9;
      } while (piVar9 < piVar5);
      local_2c = 0;
      do {
        piVar9 = (int *)(*local_1c + (int)local_1c);
        for (piVar8 = local_1c + 1; piVar8 < piVar9; piVar8 = piVar8 + 2) {
          piVar11 = puVar12 + *piVar8 * 3;
          if (*piVar11 == 0) {
            if (local_18 == (int *)0x0) {
              iVar13 = *(int *)(*(int *)(this->pad_0x0 + 4) + 0x68);
              pRVar7 = operator_new(unaff_EDI,unaff_ESI);
              if (pRVar7 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
                *piVar11 = 0;
                goto LAB_1010769f;
              }
              if (iVar13 != 0) {
                this_00 = pRVar7;
                do {
                  ImagingEngine::RectT<ImagingEngine::IntegerTypes>::
                  RectT<ImagingEngine::IntegerTypes>(this_00);
                  this_00 = this_00 + 1;
                  iVar13 = iVar13 + -1;
                } while (iVar13 != 0);
              }
              *piVar11 = (int)pRVar7;
            }
            else {
              *piVar11 = *local_18;
              *local_18 = 0;
              local_18 = (int *)local_18[1];
            }
            memset((void *)*piVar11,0,*(int *)(*(int *)(this->pad_0x0 + 4) + 0x68) << 4);
          }
        }
        uVar19 = 0;
        pCVar3 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
        iVar13 = local_2c;
        pRVar7 = local_8;
        D3DXShader::CNodeVariable::Print(pCVar3);
        (*(code *)pCVar3)(iVar13,uVar19,pRVar7);
        if (piVar4 + 1 < (int *)(iVar1 + (int)piVar4)) {
          local_28 = (float *)&local_8->field_0x8;
          piVar8 = piVar4 + 1;
          do {
            piVar11 = (int *)(*piVar8 + (int)piVar8);
            if (local_1c + 1 < piVar9) {
              piVar10 = local_1c + 1;
              do {
                iVar13 = puVar12[*piVar10 * 3];
                for (piVar14 = piVar8 + 1; piVar14 < piVar11; piVar14 = piVar14 + 2) {
                  fVar17 = (float)piVar14[1] * (float)piVar10[1];
                  *(float *)(iVar13 + *piVar14 * 0x10) =
                       fVar17 * local_28[-2] + *(float *)(iVar13 + *piVar14 * 0x10);
                  *(float *)(iVar13 + 4 + *piVar14 * 0x10) =
                       fVar17 * local_28[-1] + *(float *)(iVar13 + 4 + *piVar14 * 0x10);
                  *(float *)(iVar13 + 8 + *piVar14 * 0x10) =
                       fVar17 * *local_28 + *(float *)(iVar13 + 8 + *piVar14 * 0x10);
                  *(float *)(iVar13 + 0xc + *piVar14 * 0x10) =
                       fVar17 * local_28[1] + *(float *)(iVar13 + 0xc + *piVar14 * 0x10);
                }
                piVar10 = piVar10 + 2;
              } while (piVar10 < piVar9);
            }
            local_28 = local_28 + 4;
            piVar8 = piVar11;
          } while (piVar11 < (int *)(iVar1 + (int)piVar4));
        }
        for (local_1c = local_1c + 1; local_1c < piVar9; local_1c = local_1c + 2) {
          piVar11 = puVar12 + *local_1c * 3;
          piVar8 = piVar11 + 2;
          *piVar8 = *piVar8 + -1;
          if (*piVar8 == 0) {
            iVar13 = *(int *)(*(int *)this->pad_0x0 + 8);
            if (iVar13 == 1) {
              uVar15 = 0;
              if (*(int *)(*(int *)(this->pad_0x0 + 4) + 0x68) != 0) {
                iVar13 = 0;
                do {
                  fVar17 = *(float *)(*piVar11 + iVar13);
                  if (0.0 <= fVar17) {
                    if (1.0 <= fVar17) {
                      fVar17 = 1.0;
                    }
                  }
                  else {
                    fVar17 = 0.0;
                  }
                  *(float *)(*piVar11 + iVar13) = fVar17;
                  fVar17 = *(float *)(*piVar11 + 4 + iVar13);
                  if (0.0 <= fVar17) {
                    if (1.0 <= fVar17) {
                      fVar17 = 1.0;
                    }
                  }
                  else {
                    fVar17 = 0.0;
                  }
                  *(float *)(*piVar11 + 4 + iVar13) = fVar17;
                  fVar17 = *(float *)(*piVar11 + 8 + iVar13);
                  if (0.0 <= fVar17) {
                    if (1.0 <= fVar17) {
                      fVar17 = 1.0;
                    }
                  }
                  else {
                    fVar17 = 0.0;
                  }
                  *(float *)(*piVar11 + 8 + iVar13) = fVar17;
                  fVar17 = *(float *)(*piVar11 + 0xc + iVar13);
                  if (0.0 <= fVar17) {
                    if (1.0 <= fVar17) {
                      fVar17 = 1.0;
                    }
                  }
                  else {
                    fVar17 = 0.0;
                  }
                  *(float *)(*piVar11 + 0xc + iVar13) = fVar17;
                  uVar15 = uVar15 + 1;
                  iVar13 = iVar13 + 0x10;
                } while (uVar15 < *(uint *)(*(int *)(this->pad_0x0 + 4) + 0x68));
              }
            }
            else if (iVar13 == 2) {
              uVar15 = 0;
              if (*(int *)(*(int *)(this->pad_0x0 + 4) + 0x68) != 0) {
                iVar13 = 0;
                do {
                  fVar17 = *(float *)(*piVar11 + iVar13);
                  if (-1.0 <= fVar17) {
                    if (1.0 <= fVar17) {
                      fVar17 = 1.0;
                    }
                  }
                  else {
                    fVar17 = -1.0;
                  }
                  *(float *)(*piVar11 + iVar13) = fVar17;
                  fVar17 = *(float *)(*piVar11 + 4 + iVar13);
                  if (-1.0 <= fVar17) {
                    if (1.0 <= fVar17) {
                      fVar17 = 1.0;
                    }
                  }
                  else {
                    fVar17 = -1.0;
                  }
                  *(float *)(*piVar11 + 4 + iVar13) = fVar17;
                  fVar17 = *(float *)(*piVar11 + 8 + iVar13);
                  if (-1.0 <= fVar17) {
                    if (1.0 <= fVar17) {
                      fVar17 = 1.0;
                    }
                  }
                  else {
                    fVar17 = -1.0;
                  }
                  *(float *)(*piVar11 + 8 + iVar13) = fVar17;
                  fVar17 = *(float *)(*piVar11 + 0xc + iVar13);
                  if (0.0 <= fVar17) {
                    if (1.0 <= fVar17) {
                      fVar17 = 1.0;
                    }
                  }
                  else {
                    fVar17 = 0.0;
                  }
                  *(float *)(*piVar11 + 0xc + iVar13) = fVar17;
                  uVar15 = uVar15 + 1;
                  iVar13 = iVar13 + 0x10;
                } while (uVar15 < *(uint *)(*(int *)(this->pad_0x0 + 4) + 0x68));
              }
            }
            else if ((iVar13 == 3) &&
                    (uVar15 = 0, *(int *)(*(int *)(this->pad_0x0 + 4) + 0x68) != 0)) {
              iVar13 = 0;
              do {
                fVar17 = *(float *)(*piVar11 + iVar13);
                if (-1.0 <= fVar17) {
                  if (1.0 <= fVar17) {
                    fVar17 = 1.0;
                  }
                }
                else {
                  fVar17 = -1.0;
                }
                *(float *)(*piVar11 + iVar13) = fVar17;
                fVar17 = *(float *)(*piVar11 + 4 + iVar13);
                if (-1.0 <= fVar17) {
                  if (1.0 <= fVar17) {
                    fVar17 = 1.0;
                  }
                }
                else {
                  fVar17 = -1.0;
                }
                *(float *)(*piVar11 + 4 + iVar13) = fVar17;
                fVar17 = *(float *)(*piVar11 + 8 + iVar13);
                if (-1.0 <= fVar17) {
                  if (1.0 <= fVar17) {
                    fVar17 = 1.0;
                  }
                }
                else {
                  fVar17 = -1.0;
                }
                *(float *)(*piVar11 + 8 + iVar13) = fVar17;
                fVar17 = *(float *)(*piVar11 + 0xc + iVar13);
                if (-1.0 <= fVar17) {
                  if (1.0 <= fVar17) {
                    fVar17 = 1.0;
                  }
                }
                else {
                  fVar17 = -1.0;
                }
                *(float *)(*piVar11 + 0xc + iVar13) = fVar17;
                uVar15 = uVar15 + 1;
                iVar13 = iVar13 + 0x10;
              } while (uVar15 < *(uint *)(*(int *)(this->pad_0x0 + 4) + 0x68));
            }
            iVar13 = *piVar11;
            uVar19 = 0;
            iVar18 = *local_1c;
            pCVar3 = *(CNodeVariable **)(**(int **)(this->pad_0x0 + 4) + 8);
            D3DXShader::CNodeVariable::Print(pCVar3);
            (*(code *)pCVar3)(iVar18,uVar19,iVar13);
            piVar11[1] = (int)local_18;
            local_18 = piVar11;
          }
        }
        local_2c = local_2c + 1;
        local_1c = piVar9;
      } while (piVar9 < piVar5);
    }
    lVar16 = 0;
  }
  _vector_destructor_iterator_
            ((void *)puVar12[-1],0x10106da0,unaff_EDI,(_func_void_void_ptr *)unaff_ESI);
  BasePrivate::Delete(puVar12 + -1);
LAB_101076e5:
  BasePrivate::Delete(local_14);
  BasePrivate::Delete(piVar4);
  BasePrivate::Delete(local_8);
  BasePrivate::Delete((void *)0x0);
  return lVar16;
}

// ==========================================================================
// D3DXTex::CBlt::BltTriangle3D
// Address: 10107720   Size: 1781 bytes
// Mangled: ?BltTriangle3D@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltTriangle3D(void) */

long __thiscall D3DXTex::CBlt::BltTriangle3D(CBlt *this)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  CNodeVariable *this_00;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  RectT<ImagingEngine::IntegerTypes> *pRVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  float *pfVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  RectT<ImagingEngine::IntegerTypes> *this_01;
  undefined4 *puVar16;
  CD3DXNEW *unaff_ESI;
  int iVar17;
  int *piVar18;
  uint unaff_EDI;
  long lVar19;
  float fVar20;
  int iVar21;
  int *local_50;
  int local_4c;
  int *local_44;
  int *local_3c;
  int local_38;
  float *local_34;
  int *local_28;
  uint local_20;
  int *local_1c;
  int *local_18;
  RectT<ImagingEngine::IntegerTypes> *local_c;
  
  local_18 = (int *)0x0;
  local_1c = (int *)0x0;
  local_28 = (int *)0x0;
  local_c = (RectT<ImagingEngine::IntegerTypes> *)0x0;
  uVar15 = *(uint *)&this->field_0x8;
  piVar4 = TF_SetupTriangle(*(uint *)(*(int *)this->pad_0x0 + 0x68),
                            *(int *)(*(int *)(this->pad_0x0 + 4) + 0x68),~(uVar15 >> 0x10) & 1);
  if (((piVar4 == (int *)0x0) ||
      (local_18 = TF_SetupTriangle(*(uint *)(*(int *)this->pad_0x0 + 0x6c),
                                   *(int *)(*(int *)(this->pad_0x0 + 4) + 0x6c),
                                   ~(uVar15 >> 0x11) & 1), local_18 == (int *)0x0)) ||
     (local_1c = TF_SetupTriangle(*(uint *)(*(int *)this->pad_0x0 + 0x70),
                                  *(int *)(*(int *)(this->pad_0x0 + 4) + 0x70),~(uVar15 >> 0x12) & 1
                                 ), local_1c == (int *)0x0)) {
    lVar19 = -0x7fffbffb;
    goto LAB_10107ddd;
  }
  iVar1 = *piVar4;
  iVar2 = *local_18;
  piVar5 = (int *)(*local_1c + (int)local_1c);
  pvVar3 = *(void **)(*(int *)(this->pad_0x0 + 4) + 0x70);
  puVar6 = operator_new(unaff_EDI,unaff_ESI);
  if (puVar6 == (undefined4 *)0x0) {
    puVar16 = (undefined4 *)0x0;
    local_c = (RectT<ImagingEngine::IntegerTypes> *)0x0;
LAB_10107d91:
    lVar19 = -0x7ff8fff2;
    if (puVar16 == (undefined4 *)0x0) goto LAB_10107ddd;
  }
  else {
    puVar16 = puVar6 + 1;
    *puVar6 = pvVar3;
    _vector_constructor_iterator_(pvVar3,0x10106d80,unaff_EDI,(_func_void_ptr_void_ptr *)unaff_ESI);
    if (puVar16 == (undefined4 *)0x0) goto LAB_10107d91;
    iVar17 = *(int *)(*(int *)this->pad_0x0 + 0x68);
    local_c = operator_new(unaff_EDI,unaff_ESI);
    if (local_c == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
      local_c = (RectT<ImagingEngine::IntegerTypes> *)0x0;
      goto LAB_10107d91;
    }
    if (iVar17 != 0) {
      pRVar7 = local_c;
      do {
        ImagingEngine::RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
                  (pRVar7);
        pRVar7 = pRVar7 + 1;
        iVar17 = iVar17 + -1;
      } while (iVar17 != 0);
    }
    local_3c = local_1c + 1;
    if (local_3c < piVar5) {
      piVar8 = local_3c;
      do {
        piVar12 = (int *)(*piVar8 + (int)piVar8);
        for (piVar8 = piVar8 + 1; piVar8 < piVar12; piVar8 = piVar8 + 2) {
          puVar16[*piVar8 * 3 + 2] = puVar16[*piVar8 * 3 + 2] + 1;
        }
        piVar8 = piVar12;
      } while (piVar12 < piVar5);
      local_38 = 0;
      do {
        piVar12 = (int *)(*local_3c + (int)local_3c);
        for (piVar8 = local_3c + 1; piVar8 < piVar12; piVar8 = piVar8 + 2) {
          piVar13 = puVar16 + *piVar8 * 3;
          if (*piVar13 == 0) {
            if (local_28 == (int *)0x0) {
              iVar17 = *(int *)(*(int *)(this->pad_0x0 + 4) + 0x6c) *
                       *(int *)(*(int *)(this->pad_0x0 + 4) + 0x68);
              pRVar7 = operator_new(unaff_EDI,unaff_ESI);
              if (pRVar7 == (RectT<ImagingEngine::IntegerTypes> *)0x0) {
                *piVar13 = 0;
                goto LAB_10107d91;
              }
              if (iVar17 != 0) {
                this_01 = pRVar7;
                do {
                  ImagingEngine::RectT<ImagingEngine::IntegerTypes>::
                  RectT<ImagingEngine::IntegerTypes>(this_01);
                  this_01 = this_01 + 1;
                  iVar17 = iVar17 + -1;
                } while (iVar17 != 0);
              }
              *piVar13 = (int)pRVar7;
            }
            else {
              *piVar13 = *local_28;
              *local_28 = 0;
              local_28 = (int *)local_28[1];
            }
            memset((void *)*piVar13,0,
                   *(int *)(*(int *)(this->pad_0x0 + 4) + 0x6c) *
                   *(int *)(*(int *)(this->pad_0x0 + 4) + 0x68) * 0x10);
          }
        }
        local_4c = 0;
        if (local_18 + 1 < (int *)(iVar2 + (int)local_18)) {
          local_50 = local_18 + 1;
          do {
            piVar8 = (int *)(*local_50 + (int)local_50);
            this_00 = *(CNodeVariable **)(**(int **)this->pad_0x0 + 4);
            iVar17 = local_4c;
            iVar21 = local_38;
            pRVar7 = local_c;
            D3DXShader::CNodeVariable::Print(this_00);
            (*(code *)this_00)(iVar17,iVar21,pRVar7);
            if (piVar4 + 1 < (int *)(iVar1 + (int)piVar4)) {
              local_34 = (float *)&local_c->field_0x8;
              local_44 = piVar4 + 1;
              do {
                piVar13 = (int *)(*local_44 + (int)local_44);
                if (local_3c + 1 < piVar12) {
                  piVar9 = local_3c + 1;
                  do {
                    if (local_50 + 1 < piVar8) {
                      piVar18 = local_50 + 1;
                      do {
                        iVar17 = *(int *)(*(int *)(this->pad_0x0 + 4) + 0x68) * *piVar18 * 0x10 +
                                 puVar16[*piVar9 * 3];
                        for (piVar10 = local_44 + 1; piVar10 < piVar13; piVar10 = piVar10 + 2) {
                          fVar20 = (float)piVar9[1] * (float)piVar18[1] * (float)piVar10[1];
                          *(float *)(iVar17 + *piVar10 * 0x10) =
                               fVar20 * local_34[-2] + *(float *)(iVar17 + *piVar10 * 0x10);
                          *(float *)(iVar17 + 4 + *piVar10 * 0x10) =
                               fVar20 * local_34[-1] + *(float *)(iVar17 + 4 + *piVar10 * 0x10);
                          *(float *)(iVar17 + 8 + *piVar10 * 0x10) =
                               fVar20 * *local_34 + *(float *)(iVar17 + 8 + *piVar10 * 0x10);
                          *(float *)(iVar17 + 0xc + *piVar10 * 0x10) =
                               fVar20 * local_34[1] + *(float *)(iVar17 + 0xc + *piVar10 * 0x10);
                        }
                        piVar18 = piVar18 + 2;
                      } while (piVar18 < piVar8);
                    }
                    piVar9 = piVar9 + 2;
                  } while (piVar9 < piVar12);
                }
                local_34 = local_34 + 4;
                local_44 = piVar13;
              } while (piVar13 < (int *)(iVar1 + (int)piVar4));
            }
            local_4c = local_4c + 1;
            local_50 = piVar8;
          } while (piVar8 < (int *)(iVar2 + (int)local_18));
        }
        for (local_3c = local_3c + 1; local_3c < piVar12; local_3c = local_3c + 2) {
          piVar13 = puVar16 + *local_3c * 3;
          piVar8 = piVar13 + 2;
          *piVar8 = *piVar8 + -1;
          if (*piVar8 == 0) {
            piVar8 = *(int **)(this->pad_0x0 + 4);
            local_20 = 0;
            if (piVar8[0x1b] != 0) {
              do {
                iVar17 = piVar8[0x1a];
                iVar21 = *(int *)(*(int *)this->pad_0x0 + 8);
                iVar14 = iVar17 * local_20 * 0x10 + *piVar13;
                if (iVar21 == 1) {
                  if (iVar17 != 0) {
                    pfVar11 = (float *)(iVar14 + 8);
                    uVar15 = 0;
                    do {
                      fVar20 = pfVar11[-2];
                      if (0.0 <= fVar20) {
                        if (1.0 <= fVar20) {
                          fVar20 = 1.0;
                        }
                      }
                      else {
                        fVar20 = 0.0;
                      }
                      pfVar11[-2] = fVar20;
                      fVar20 = pfVar11[-1];
                      if (0.0 <= fVar20) {
                        if (1.0 <= fVar20) {
                          fVar20 = 1.0;
                        }
                      }
                      else {
                        fVar20 = 0.0;
                      }
                      pfVar11[-1] = fVar20;
                      fVar20 = *pfVar11;
                      if (0.0 <= fVar20) {
                        if (1.0 <= fVar20) {
                          fVar20 = 1.0;
                        }
                      }
                      else {
                        fVar20 = 0.0;
                      }
                      *pfVar11 = fVar20;
                      fVar20 = pfVar11[1];
                      if (0.0 <= fVar20) {
                        if (1.0 <= fVar20) {
                          fVar20 = 1.0;
                        }
                      }
                      else {
                        fVar20 = 0.0;
                      }
                      pfVar11[1] = fVar20;
                      uVar15 = uVar15 + 1;
                      piVar8 = *(int **)(this->pad_0x0 + 4);
                      pfVar11 = pfVar11 + 4;
                    } while (uVar15 < (uint)piVar8[0x1a]);
                  }
                }
                else if (iVar21 == 2) {
                  if (iVar17 != 0) {
                    pfVar11 = (float *)(iVar14 + 8);
                    uVar15 = 0;
                    do {
                      fVar20 = pfVar11[-2];
                      if (-1.0 <= fVar20) {
                        if (1.0 <= fVar20) {
                          fVar20 = 1.0;
                        }
                      }
                      else {
                        fVar20 = -1.0;
                      }
                      pfVar11[-2] = fVar20;
                      fVar20 = pfVar11[-1];
                      if (-1.0 <= fVar20) {
                        if (1.0 <= fVar20) {
                          fVar20 = 1.0;
                        }
                      }
                      else {
                        fVar20 = -1.0;
                      }
                      pfVar11[-1] = fVar20;
                      fVar20 = *pfVar11;
                      if (-1.0 <= fVar20) {
                        if (1.0 <= fVar20) {
                          fVar20 = 1.0;
                        }
                      }
                      else {
                        fVar20 = -1.0;
                      }
                      *pfVar11 = fVar20;
                      fVar20 = pfVar11[1];
                      if (0.0 <= fVar20) {
                        if (1.0 <= fVar20) {
                          fVar20 = 1.0;
                        }
                      }
                      else {
                        fVar20 = 0.0;
                      }
                      pfVar11[1] = fVar20;
                      uVar15 = uVar15 + 1;
                      piVar8 = *(int **)(this->pad_0x0 + 4);
                      pfVar11 = pfVar11 + 4;
                    } while (uVar15 < (uint)piVar8[0x1a]);
                  }
                }
                else if ((iVar21 == 3) && (iVar17 != 0)) {
                  pfVar11 = (float *)(iVar14 + 8);
                  uVar15 = 0;
                  do {
                    fVar20 = pfVar11[-2];
                    if (-1.0 <= fVar20) {
                      if (1.0 <= fVar20) {
                        fVar20 = 1.0;
                      }
                    }
                    else {
                      fVar20 = -1.0;
                    }
                    pfVar11[-2] = fVar20;
                    fVar20 = pfVar11[-1];
                    if (-1.0 <= fVar20) {
                      if (1.0 <= fVar20) {
                        fVar20 = 1.0;
                      }
                    }
                    else {
                      fVar20 = -1.0;
                    }
                    pfVar11[-1] = fVar20;
                    fVar20 = *pfVar11;
                    if (-1.0 <= fVar20) {
                      if (1.0 <= fVar20) {
                        fVar20 = 1.0;
                      }
                    }
                    else {
                      fVar20 = -1.0;
                    }
                    *pfVar11 = fVar20;
                    fVar20 = pfVar11[1];
                    if (-1.0 <= fVar20) {
                      if (1.0 <= fVar20) {
                        fVar20 = 1.0;
                      }
                    }
                    else {
                      fVar20 = -1.0;
                    }
                    pfVar11[1] = fVar20;
                    uVar15 = uVar15 + 1;
                    piVar8 = *(int **)(this->pad_0x0 + 4);
                    pfVar11 = pfVar11 + 4;
                  } while (uVar15 < (uint)piVar8[0x1a]);
                }
                iVar17 = *piVar8;
                iVar14 = piVar8[0x1a] * local_20 * 0x10 + *piVar13;
                iVar21 = *local_3c;
                uVar15 = local_20;
                D3DXShader::CNodeVariable::Print(*(CNodeVariable **)(iVar17 + 8));
                (**(code **)(iVar17 + 8))(uVar15,iVar21,iVar14);
                local_20 = local_20 + 1;
                piVar8 = *(int **)(this->pad_0x0 + 4);
              } while (local_20 < (uint)piVar8[0x1b]);
            }
            piVar13[1] = (int)local_28;
            local_28 = piVar13;
          }
        }
        local_38 = local_38 + 1;
        local_3c = piVar12;
      } while (piVar12 < piVar5);
    }
    lVar19 = 0;
  }
  _vector_destructor_iterator_
            ((void *)puVar16[-1],0x10106da0,unaff_EDI,(_func_void_void_ptr *)unaff_ESI);
  BasePrivate::Delete(puVar16 + -1);
LAB_10107ddd:
  BasePrivate::Delete(local_1c);
  BasePrivate::Delete(local_18);
  BasePrivate::Delete(piVar4);
  BasePrivate::Delete(local_c);
  BasePrivate::Delete((void *)0x0);
  return lVar19;
}

// ==========================================================================
// D3DXTex::CBlt::BltSame_DXTn
// Address: 10107e1b   Size: 307 bytes
// Mangled: ?BltSame_DXTn@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltSame_DXTn(void) */

long __thiscall D3DXTex::CBlt::BltSame_DXTn(CBlt *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  void *local_14;
  void *local_10;
  uint local_c;
  uint local_8;
  
  iVar3 = *(int *)this->pad_0x0;
  if (((*(uint *)(iVar3 + 0x48) | *(uint *)(iVar3 + 0x44) | *(uint *)(iVar3 + 0x40) |
       *(uint *)(iVar3 + 0x3c)) & 3) == 0) {
    iVar2 = *(int *)(this->pad_0x0 + 4);
    if (((*(uint *)(iVar2 + 0x48) | *(uint *)(iVar2 + 0x44) | *(uint *)(iVar2 + 0x3c) |
         *(uint *)(iVar2 + 0x40)) & 3) == 0) {
      iVar6 = *(int *)(iVar2 + 4);
      if (iVar6 == 0x31545844) {
        iVar6 = 8;
      }
      else {
        if ((((iVar6 != 0x32545844) && (iVar6 != 0x33545844)) && (iVar6 != 0x34545844)) &&
           (iVar6 != 0x35545844)) {
          return -0x7fffbffb;
        }
        iVar6 = 0x10;
      }
      uVar1 = *(uint *)(iVar2 + 0x68);
      local_8 = 0;
      local_10 = (void *)((*(uint *)(iVar2 + 0x40) >> 2) * *(int *)(iVar2 + 0x60) +
                          *(int *)(iVar2 + 100) * *(int *)(iVar2 + 0x4c) +
                          (*(uint *)(iVar2 + 0x3c) >> 2) * iVar6 + *(int *)(iVar2 + 0x20));
      local_14 = (void *)((*(uint *)(iVar3 + 0x40) >> 2) * *(int *)(iVar3 + 0x60) +
                          *(int *)(iVar3 + 100) * *(int *)(iVar3 + 0x4c) +
                          (*(uint *)(iVar3 + 0x3c) >> 2) * iVar6 + *(int *)(iVar3 + 0x20));
      if (*(int *)(iVar2 + 0x70) != 0) {
        do {
          local_c = 0;
          pvVar4 = local_14;
          pvVar5 = local_10;
          if (*(int *)(iVar2 + 0x6c) != 0) {
            do {
              memcpy(pvVar5,pvVar4,(uVar1 >> 2) * iVar6);
              iVar2 = *(int *)(this->pad_0x0 + 4);
              iVar3 = *(int *)this->pad_0x0;
              local_c = local_c + 4;
              pvVar5 = (void *)((int)pvVar5 + *(int *)(iVar2 + 0x60));
              pvVar4 = (void *)((int)pvVar4 + *(int *)(iVar3 + 0x60));
            } while (local_c < *(uint *)(iVar2 + 0x6c));
          }
          local_10 = (void *)((int)local_10 + *(int *)(iVar2 + 100));
          local_14 = (void *)((int)local_14 + *(int *)(iVar3 + 100));
          local_8 = local_8 + 1;
        } while (local_8 < *(uint *)(iVar2 + 0x70));
      }
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXTex::CBlt::BltBox2D_A8R8G8B8
// Address: 1010806c   Size: 42 bytes
// Mangled: ?BltBox2D_A8R8G8B8@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltBox2D_A8R8G8B8(void) */

long __thiscall D3DXTex::CBlt::BltBox2D_A8R8G8B8(CBlt *this)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  puVar2 = g_pBoxFilter2D_A8R8G8B8;
  iVar1 = *(int *)this->pad_0x0;
  uVar9 = *(undefined4 *)(*(int *)(this->pad_0x0 + 4) + 0x60);
  uVar8 = *(undefined4 *)(iVar1 + 0x60);
  uVar7 = *(undefined4 *)(iVar1 + 0x6c);
  uVar6 = *(undefined4 *)(iVar1 + 0x68);
  uVar5 = *(undefined4 *)(iVar1 + 0x20);
  uVar4 = *(undefined4 *)(*(int *)(this->pad_0x0 + 4) + 0x20);
  D3DXShader::CNodeVariable::Print((CNodeVariable *)g_pBoxFilter2D_A8R8G8B8);
  lVar3 = (*(code *)puVar2)(uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
  return lVar3;
}

// ==========================================================================
// D3DXTex::CBlt::BltBox2D_X8R8G8B8
// Address: 1010838a   Size: 42 bytes
// Mangled: ?BltBox2D_X8R8G8B8@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltBox2D_X8R8G8B8(void) */

long __thiscall D3DXTex::CBlt::BltBox2D_X8R8G8B8(CBlt *this)

{
  int iVar1;
  undefined *puVar2;
  long lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  puVar2 = g_pBoxFilter2D_X8R8G8B8;
  iVar1 = *(int *)this->pad_0x0;
  uVar9 = *(undefined4 *)(*(int *)(this->pad_0x0 + 4) + 0x60);
  uVar8 = *(undefined4 *)(iVar1 + 0x60);
  uVar7 = *(undefined4 *)(iVar1 + 0x6c);
  uVar6 = *(undefined4 *)(iVar1 + 0x68);
  uVar5 = *(undefined4 *)(iVar1 + 0x20);
  uVar4 = *(undefined4 *)(*(int *)(this->pad_0x0 + 4) + 0x20);
  D3DXShader::CNodeVariable::Print((CNodeVariable *)g_pBoxFilter2D_X8R8G8B8);
  lVar3 = (*(code *)puVar2)(uVar4,uVar5,uVar6,uVar7,uVar8,uVar9);
  return lVar3;
}

// ==========================================================================
// D3DXTex::CBlt::BltBox2D_R5G6B5
// Address: 101083ba   Size: 257 bytes
// Mangled: ?BltBox2D_R5G6B5@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltBox2D_R5G6B5(void) */

long __thiscall D3DXTex::CBlt::BltBox2D_R5G6B5(CBlt *this)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *local_10;
  ushort *local_c;
  ushort *local_8;
  
  iVar3 = *(int *)this->pad_0x0;
  puVar8 = *(ushort **)(*(int *)(this->pad_0x0 + 4) + 0x20);
  puVar4 = *(ushort **)(iVar3 + 0x20);
  puVar6 = (ushort *)(*(int *)(iVar3 + 0x6c) * *(int *)(iVar3 + 0x60) + (int)puVar4);
  for (; puVar4 < puVar6; puVar4 = puVar4 + *(int *)(iVar3 + 0x60)) {
    iVar5 = *(int *)(iVar3 + 0x68);
    local_10 = (ushort *)(*(int *)(iVar3 + 0x60) + (int)puVar4);
    if (puVar4 < puVar4 + iVar5) {
      local_c = puVar8;
      local_8 = puVar4;
      do {
        puVar1 = local_10 + 1;
        uVar2 = *local_10;
        uVar7 = (*local_8 & 0xf81f) + (uVar2 & 0xf81f) + (local_8[1] & 0xf81f) +
                (*puVar1 & 0xf81f) + 0x1002;
        local_10 = local_10 + 2;
        *local_c = (ushort)(((*puVar1 & 0x7e0) +
                             (*local_8 & 0x7e0) + 0x40 + (uVar2 & 0x7e0) + (local_8[1] & 0x7e0) ^
                            uVar7) >> 2) & 0x7e0 ^ (ushort)(uVar7 >> 2);
        local_c = local_c + 1;
        local_8 = local_8 + 2;
      } while (local_8 < puVar4 + iVar5);
    }
    iVar3 = *(int *)this->pad_0x0;
    puVar8 = (ushort *)((int)puVar8 + *(int *)(*(int *)(this->pad_0x0 + 4) + 0x60));
  }
  return 0;
}

// ==========================================================================
// D3DXTex::CBlt::BltBox2D_X1R5G5B5
// Address: 101084c1   Size: 265 bytes
// Mangled: ?BltBox2D_X1R5G5B5@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltBox2D_X1R5G5B5(void) */

long __thiscall D3DXTex::CBlt::BltBox2D_X1R5G5B5(CBlt *this)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *local_10;
  ushort *local_c;
  ushort *local_8;
  
  iVar3 = *(int *)this->pad_0x0;
  puVar7 = *(ushort **)(*(int *)(this->pad_0x0 + 4) + 0x20);
  puVar4 = *(ushort **)(iVar3 + 0x20);
  puVar6 = (ushort *)(*(int *)(iVar3 + 0x6c) * *(int *)(iVar3 + 0x60) + (int)puVar4);
  for (; puVar4 < puVar6; puVar4 = puVar4 + *(int *)(iVar3 + 0x60)) {
    iVar5 = *(int *)(iVar3 + 0x68);
    local_10 = (ushort *)(*(int *)(iVar3 + 0x60) + (int)puVar4);
    if (puVar4 < puVar4 + iVar5) {
      local_c = puVar7;
      local_8 = puVar4;
      do {
        puVar1 = local_10 + 1;
        uVar2 = *local_10;
        local_10 = local_10 + 2;
        *local_c = (ushort)((*local_8 & 0x7c1f) + (uVar2 & 0x7c1f) + (local_8[1] & 0x7c1f) +
                            (*puVar1 & 0x7c1f) + 0x802 >> 2) & 0x7c1f |
                   (ushort)((*puVar1 & 0x3e0) +
                            (*local_8 & 0x3e0) + 0x40 + (uVar2 & 0x3e0) + (local_8[1] & 0x3e0) >> 2)
                   & 0x3e0;
        local_c = local_c + 1;
        local_8 = local_8 + 2;
      } while (local_8 < puVar4 + iVar5);
    }
    iVar3 = *(int *)this->pad_0x0;
    puVar7 = (ushort *)((int)puVar7 + *(int *)(*(int *)(this->pad_0x0 + 4) + 0x60));
  }
  return 0;
}

// ==========================================================================
// D3DXTex::CBlt::BltBox2D_A1R5G5B5
// Address: 101085d0   Size: 264 bytes
// Mangled: ?BltBox2D_A1R5G5B5@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltBox2D_A1R5G5B5(void) */

long __thiscall D3DXTex::CBlt::BltBox2D_A1R5G5B5(CBlt *this)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *local_10;
  ushort *local_c;
  ushort *local_8;
  
  iVar3 = *(int *)this->pad_0x0;
  puVar8 = *(ushort **)(*(int *)(this->pad_0x0 + 4) + 0x20);
  puVar4 = *(ushort **)(iVar3 + 0x20);
  puVar6 = (ushort *)(*(int *)(iVar3 + 0x6c) * *(int *)(iVar3 + 0x60) + (int)puVar4);
  for (; puVar4 < puVar6; puVar4 = puVar4 + *(int *)(iVar3 + 0x60)) {
    iVar5 = *(int *)(iVar3 + 0x68);
    local_10 = (ushort *)(*(int *)(iVar3 + 0x60) + (int)puVar4);
    if (puVar4 < puVar4 + iVar5) {
      local_c = puVar8;
      local_8 = puVar4;
      do {
        puVar1 = local_10 + 1;
        uVar2 = *local_10;
        uVar7 = (*local_8 & 0x83e0) + (uVar2 & 0x83e0) + (local_8[1] & 0x83e0) +
                (*puVar1 & 0x83e0) + 0x10040;
        local_10 = local_10 + 2;
        *local_c = (ushort)(((*puVar1 & 0x7c1f) +
                             (*local_8 & 0x7c1f) + 0x802 + (uVar2 & 0x7c1f) + (local_8[1] & 0x7c1f)
                            ^ uVar7) >> 2) & 0x7c1f ^ (ushort)(uVar7 >> 2);
        local_c = local_c + 1;
        local_8 = local_8 + 2;
      } while (local_8 < puVar4 + iVar5);
    }
    iVar3 = *(int *)this->pad_0x0;
    puVar8 = (ushort *)((int)puVar8 + *(int *)(*(int *)(this->pad_0x0 + 4) + 0x60));
  }
  return 0;
}

// ==========================================================================
// D3DXTex::CBlt::BltBox2D_A4R4G4B4
// Address: 101086de   Size: 264 bytes
// Mangled: ?BltBox2D_A4R4G4B4@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltBox2D_A4R4G4B4(void) */

long __thiscall D3DXTex::CBlt::BltBox2D_A4R4G4B4(CBlt *this)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *local_10;
  ushort *local_c;
  ushort *local_8;
  
  iVar3 = *(int *)this->pad_0x0;
  puVar8 = *(ushort **)(*(int *)(this->pad_0x0 + 4) + 0x20);
  puVar4 = *(ushort **)(iVar3 + 0x20);
  puVar6 = (ushort *)(*(int *)(iVar3 + 0x6c) * *(int *)(iVar3 + 0x60) + (int)puVar4);
  for (; puVar4 < puVar6; puVar4 = puVar4 + *(int *)(iVar3 + 0x60)) {
    iVar5 = *(int *)(iVar3 + 0x68);
    local_10 = (ushort *)(*(int *)(iVar3 + 0x60) + (int)puVar4);
    if (puVar4 < puVar4 + iVar5) {
      local_c = puVar8;
      local_8 = puVar4;
      do {
        puVar1 = local_10 + 1;
        uVar2 = *local_10;
        uVar7 = (*local_8 & 0xf0f0) + (uVar2 & 0xf0f0) + (local_8[1] & 0xf0f0) +
                (*puVar1 & 0xf0f0) + 0x2020;
        local_10 = local_10 + 2;
        *local_c = (ushort)(((*puVar1 & 0xf0f) +
                             (*local_8 & 0xf0f) + 0x202 + (uVar2 & 0xf0f) + (local_8[1] & 0xf0f) ^
                            uVar7) >> 2) & 0xf0f ^ (ushort)(uVar7 >> 2);
        local_c = local_c + 1;
        local_8 = local_8 + 2;
      } while (local_8 < puVar4 + iVar5);
    }
    iVar3 = *(int *)this->pad_0x0;
    puVar8 = (ushort *)((int)puVar8 + *(int *)(*(int *)(this->pad_0x0 + 4) + 0x60));
  }
  return 0;
}

// ==========================================================================
// D3DXTex::CBlt::BltBox2D_R3G3B2
// Address: 101087ec   Size: 242 bytes
// Mangled: ?BltBox2D_R3G3B2@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltBox2D_R3G3B2(void) */

long __thiscall D3DXTex::CBlt::BltBox2D_R3G3B2(CBlt *this)

{
  byte *pbVar1;
  byte bVar2;
  int iVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  byte bVar7;
  byte *pbVar8;
  byte *local_10;
  byte *local_c;
  byte *local_8;
  
  iVar3 = *(int *)this->pad_0x0;
  pbVar8 = *(byte **)(*(int *)(this->pad_0x0 + 4) + 0x20);
  pbVar4 = *(byte **)(iVar3 + 0x20);
  pbVar6 = pbVar4 + *(int *)(iVar3 + 0x6c) * *(int *)(iVar3 + 0x60);
  for (; pbVar4 < pbVar6; pbVar4 = pbVar4 + *(int *)(iVar3 + 0x60) * 2) {
    iVar5 = *(int *)(iVar3 + 0x68);
    local_10 = pbVar4 + *(int *)(iVar3 + 0x60);
    if (pbVar4 < pbVar4 + iVar5) {
      local_c = pbVar8;
      local_8 = pbVar4;
      do {
        pbVar1 = local_10 + 1;
        bVar2 = *local_10;
        local_10 = local_10 + 2;
        bVar7 = (byte)((*local_8 & 0xe3) + (bVar2 & 0xe3) + (local_8[1] & 0xe3) +
                       (*pbVar1 & 0xe3) + 0x42 >> 2);
        *local_c = ((byte)((*pbVar1 & 0x1c) +
                           (*local_8 & 0x1c) + 8 + (bVar2 & 0x1c) + (local_8[1] & 0x1c) >> 2) ^
                   bVar7) & 0x1c ^ bVar7;
        local_c = local_c + 1;
        local_8 = local_8 + 2;
      } while (local_8 < pbVar4 + iVar5);
    }
    iVar3 = *(int *)this->pad_0x0;
    pbVar8 = pbVar8 + *(int *)(*(int *)(this->pad_0x0 + 4) + 0x60);
  }
  return 0;
}

// ==========================================================================
// D3DXTex::CBlt::BltBox2D_A8
// Address: 101088e4   Size: 152 bytes
// Mangled: ?BltBox2D_A8@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltBox2D_A8(void) */

long __thiscall D3DXTex::CBlt::BltBox2D_A8(CBlt *this)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  
  iVar10 = *(int *)this->pad_0x0;
  pbVar9 = *(byte **)(iVar10 + 0x20);
  puVar7 = *(undefined1 **)(*(int *)(this->pad_0x0 + 4) + 0x20);
  pbVar11 = pbVar9 + *(int *)(iVar10 + 0x6c) * *(int *)(iVar10 + 0x60);
  for (; pbVar9 < pbVar11; pbVar9 = pbVar9 + *(int *)(iVar10 + 0x60) * 2) {
    iVar5 = *(int *)(iVar10 + 0x68);
    pbVar6 = pbVar9 + *(int *)(iVar10 + 0x60);
    if (pbVar9 < pbVar9 + iVar5) {
      puVar8 = puVar7;
      pbVar12 = pbVar9;
      do {
        pbVar1 = pbVar12 + 1;
        pbVar2 = pbVar6 + 1;
        bVar3 = *pbVar6;
        pbVar6 = pbVar6 + 2;
        bVar4 = *pbVar12;
        pbVar12 = pbVar12 + 2;
        *puVar8 = (char)(bVar4 + 2 + (uint)*pbVar2 + (uint)*pbVar1 + (uint)bVar3 >> 2);
        puVar8 = puVar8 + 1;
      } while (pbVar12 < pbVar9 + iVar5);
    }
    iVar10 = *(int *)this->pad_0x0;
    puVar7 = puVar7 + *(int *)(*(int *)(this->pad_0x0 + 4) + 0x60);
  }
  return 0;
}

// ==========================================================================
// D3DXTex::CBlt::BltBox2D_A8R3G3B2
// Address: 10108982   Size: 257 bytes
// Mangled: ?BltBox2D_A8R3G3B2@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltBox2D_A8R3G3B2(void) */

long __thiscall D3DXTex::CBlt::BltBox2D_A8R3G3B2(CBlt *this)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  uint uVar7;
  ushort *puVar8;
  ushort *local_10;
  ushort *local_c;
  ushort *local_8;
  
  iVar3 = *(int *)this->pad_0x0;
  puVar8 = *(ushort **)(*(int *)(this->pad_0x0 + 4) + 0x20);
  puVar4 = *(ushort **)(iVar3 + 0x20);
  puVar6 = (ushort *)(*(int *)(iVar3 + 0x6c) * *(int *)(iVar3 + 0x60) + (int)puVar4);
  for (; puVar4 < puVar6; puVar4 = puVar4 + *(int *)(iVar3 + 0x60)) {
    iVar5 = *(int *)(iVar3 + 0x68);
    local_10 = (ushort *)(*(int *)(iVar3 + 0x60) + (int)puVar4);
    if (puVar4 < puVar4 + iVar5) {
      local_c = puVar8;
      local_8 = puVar4;
      do {
        puVar1 = local_10 + 1;
        uVar2 = *local_10;
        uVar7 = (*local_8 & 0xff1c) + (uVar2 & 0xff1c) + (local_8[1] & 0xff1c) +
                (*puVar1 & 0xff1c) + 0x208;
        local_10 = local_10 + 2;
        *local_c = (ushort)(((*puVar1 & 0xe3) +
                             (*local_8 & 0xe3) + 0x42 + (uVar2 & 0xe3) + (local_8[1] & 0xe3) ^ uVar7
                            ) >> 2) & 0xe3 ^ (ushort)(uVar7 >> 2);
        local_c = local_c + 1;
        local_8 = local_8 + 2;
      } while (local_8 < puVar4 + iVar5);
    }
    iVar3 = *(int *)this->pad_0x0;
    puVar8 = (ushort *)((int)puVar8 + *(int *)(*(int *)(this->pad_0x0 + 4) + 0x60));
  }
  return 0;
}

// ==========================================================================
// D3DXTex::CBlt::BltBox2D_X4R4G4B4
// Address: 10108a89   Size: 266 bytes
// Mangled: ?BltBox2D_X4R4G4B4@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltBox2D_X4R4G4B4(void) */

long __thiscall D3DXTex::CBlt::BltBox2D_X4R4G4B4(CBlt *this)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *local_10;
  ushort *local_c;
  ushort *local_8;
  
  iVar3 = *(int *)this->pad_0x0;
  puVar7 = *(ushort **)(*(int *)(this->pad_0x0 + 4) + 0x20);
  puVar4 = *(ushort **)(iVar3 + 0x20);
  puVar6 = (ushort *)(*(int *)(iVar3 + 0x6c) * *(int *)(iVar3 + 0x60) + (int)puVar4);
  for (; puVar4 < puVar6; puVar4 = puVar4 + *(int *)(iVar3 + 0x60)) {
    iVar5 = *(int *)(iVar3 + 0x68);
    local_10 = (ushort *)(*(int *)(iVar3 + 0x60) + (int)puVar4);
    if (puVar4 < puVar4 + iVar5) {
      local_c = puVar7;
      local_8 = puVar4;
      do {
        puVar1 = local_10 + 1;
        uVar2 = *local_10;
        local_10 = local_10 + 2;
        *local_c = (ushort)((*local_8 & 0xf0) + (uVar2 & 0xf0) + (local_8[1] & 0xf0) +
                            (*puVar1 & 0xf0) + 0x20 >> 2) & 0xf0 |
                   (ushort)((*puVar1 & 0xf0f) +
                            (*local_8 & 0xf0f) + 0x202 + (uVar2 & 0xf0f) + (local_8[1] & 0xf0f) >> 2
                           ) & 0xf0f;
        local_c = local_c + 1;
        local_8 = local_8 + 2;
      } while (local_8 < puVar4 + iVar5);
    }
    iVar3 = *(int *)this->pad_0x0;
    puVar7 = (ushort *)((int)puVar7 + *(int *)(*(int *)(this->pad_0x0 + 4) + 0x60));
  }
  return 0;
}

// ==========================================================================
// D3DXTex::CBlt::BltBox2D_A8L8
// Address: 10108b99   Size: 231 bytes
// Mangled: ?BltBox2D_A8L8@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltBox2D_A8L8(void) */

long __thiscall D3DXTex::CBlt::BltBox2D_A8L8(CBlt *this)

{
  ushort *puVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *local_8;
  
  iVar5 = *(int *)this->pad_0x0;
  puVar8 = *(ushort **)(iVar5 + 0x20);
  puVar6 = *(ushort **)(*(int *)(this->pad_0x0 + 4) + 0x20);
  puVar9 = (ushort *)(*(int *)(iVar5 + 0x6c) * *(int *)(iVar5 + 0x60) + (int)puVar8);
  for (; puVar8 < puVar9; puVar8 = puVar8 + *(int *)(iVar5 + 0x60)) {
    iVar3 = *(int *)(iVar5 + 0x68);
    if (puVar8 < puVar8 + iVar3) {
      puVar7 = puVar8;
      puVar10 = (ushort *)(*(int *)(iVar5 + 0x60) + (int)puVar8);
      local_8 = puVar6;
      do {
        uVar2 = *puVar7;
        uVar4 = (uVar2 & 0xff00) + (*puVar10 & 0xff00) + (uint)puVar10[1] +
                (puVar7[1] & 0xff00) + 0x200;
        puVar1 = puVar7 + 1;
        puVar7 = puVar7 + 2;
        *local_8 = (ushort)(((uint)(byte)puVar10[1] +
                             (uVar2 & 0xff) + (uint)(byte)*puVar10 + (uint)(byte)*puVar1 + 2 ^ uVar4
                            ) >> 2) & 0xff ^ (ushort)(uVar4 >> 2);
        local_8 = local_8 + 1;
        puVar10 = puVar10 + 2;
      } while (puVar7 < puVar8 + iVar3);
    }
    iVar5 = *(int *)this->pad_0x0;
    puVar6 = (ushort *)((int)puVar6 + *(int *)(*(int *)(this->pad_0x0 + 4) + 0x60));
  }
  return 0;
}

// ==========================================================================
// D3DXTex::CBlt::BltBox2D_A4L4
// Address: 10108c86   Size: 249 bytes
// Mangled: ?BltBox2D_A4L4@CBlt@D3DXTex@@IAEJXZ
// ==========================================================================
/* protected: long __thiscall D3DXTex::CBlt::BltBox2D_A4L4(void) */

long __thiscall D3DXTex::CBlt::BltBox2D_A4L4(CBlt *this)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  byte bVar9;
  byte *pbVar10;
  byte *local_10;
  byte *local_c;
  byte *local_8;
  
  iVar5 = *(int *)this->pad_0x0;
  pbVar10 = *(byte **)(*(int *)(this->pad_0x0 + 4) + 0x20);
  pbVar6 = *(byte **)(iVar5 + 0x20);
  pbVar8 = pbVar6 + *(int *)(iVar5 + 0x6c) * *(int *)(iVar5 + 0x60);
  for (; pbVar6 < pbVar8; pbVar6 = pbVar6 + *(int *)(iVar5 + 0x60) * 2) {
    iVar7 = *(int *)(iVar5 + 0x68);
    local_c = pbVar6 + *(int *)(iVar5 + 0x60);
    if (pbVar6 < pbVar6 + iVar7) {
      local_10 = pbVar10;
      local_8 = pbVar6;
      do {
        pbVar1 = local_c + 1;
        pbVar2 = local_8 + 1;
        bVar3 = *local_8;
        bVar4 = *local_c;
        local_c = local_c + 2;
        bVar9 = (byte)((bVar4 & 0xf0) + (uint)*pbVar1 + (bVar3 & 0xf0) + (*pbVar2 & 0xf0) + 0x20 >>
                      2);
        local_8 = local_8 + 2;
        *local_10 = ((byte)((*pbVar1 & 0xf) + 2 + (bVar3 & 0xf) + (bVar4 & 0xf) + (*pbVar2 & 0xf) >>
                           2) ^ bVar9) & 0xf ^ bVar9;
        local_10 = local_10 + 1;
      } while (local_8 < pbVar6 + iVar7);
    }
    iVar5 = *(int *)this->pad_0x0;
    pbVar10 = pbVar10 + *(int *)(*(int *)(this->pad_0x0 + 4) + 0x60);
  }
  return 0;
}

