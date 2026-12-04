// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodec
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodec__CCodec
// Address: 1800b7ba8   Size: 556 bytes
// Mangled: ??0CCodec@D3DXTex@@IEAA@PEAUD3DX_BLT@@IK@Z
// ==========================================================================
/* protected: __cdecl D3DXTex__CCodec__CCodec(struct D3DX_BLT * __ptr64,unsigned int,unsigned long)
   __ptr64 */

CCodec * __thiscall
D3DXTex__CCodec__CCodec(CCodec *self,D3DX_BLT *param_1,uint param_2,ulong param_3)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auVar8[16];
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined *puVar12;
  __uint64 _Var13;
  void *_Dst;
  int iVar14;
  CD3DXNEW *pCVar15;
  int iVar16;
  int iVar17;
  
  iVar2 = *(int *)(param_1 + 0x44);
  iVar3 = *(int *)(param_1 + 8);
  uVar10 = *(undefined8 *)(param_1 + 0x2c);
  uVar11 = *(undefined8 *)(param_1 + 0x34);
  self->vftable = (CCodec_vtbl *)&D3DXTex_CCodec___vftable_;
  uVar1 = *(undefined8 *)(param_1 + 0x3c);
  self->field_0x28 = *(undefined8 *)param_1;
  *(undefined4 *)&self->field_0x80 = *(undefined4 *)(param_1 + 0xc);
  uVar4 = *(uint *)(param_1 + 0x50);
  *(undefined4 *)((longlong)&self->field_0x80 + 4) = *(undefined4 *)(param_1 + 0x10);
  puVar12 = &DAT_1801d5d20;
  self->field_0x50 = uVar10;
  self->field_0x58 = uVar11;
  *(int *)&self->field_0x8 = iVar3;
  self->field_0x60 = uVar1;
  if (iVar2 == 0) {
    puVar12 = &DAT_1801d5da0;
  }
  *(ulong *)((longlong)&self->field_0x8 + 4) = param_3;
  uVar9 = param_2 >> 3;
  self->field_0x40 = puVar12;
  *(uint *)&self->field_0x98 = uVar9;
  *(uint *)((longlong)&self->field_0x18 + 4) = uVar4;
  *(undefined4 *)&self->field_0x68 = 0;
  self->field_0x70 = 0;
  *(uint *)&self->field_0x10 = (uint)(param_2 != 0);
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = *(undefined4 *)(param_1 + 0x4c);
  self->field_0x48 = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  self->field_0x78 = 0;
  *(uint *)&self->field_0x20 = (uint)(iVar3 - 0x28U < 2);
  if (uVar4 != 0) {
    *(float *)&self->field_0x30 = (float)(uVar4 >> 0x10 & 0xff) * 0.003921569;
    *(float *)((longlong)&self->field_0x30 + 4) = (float)(uVar4 >> 8 & 0xff) * 0.003921569;
    *(float *)&self->field_0x38 = (float)(uVar4 & 0xff) * 0.003921569;
    *(float *)((longlong)&self->field_0x38 + 4) = (float)(uVar4 >> 0x18) * 0.003921569;
  }
  if (param_3 == 2) {
    if (iVar3 == 0x3d) goto LAB_1800b7ce1;
  }
  else if (param_3 != 3) goto LAB_1800b7ce1;
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = 0;
LAB_1800b7ce1:
  iVar2 = *(int *)&self->field_0x50;
  iVar14 = *(int *)&self->field_0x58 - iVar2;
  iVar3 = *(int *)((longlong)&self->field_0x50 + 4);
  iVar16 = *(int *)((longlong)&self->field_0x58 + 4) - iVar3;
  iVar5 = *(int *)&self->field_0x60;
  iVar17 = *(int *)((longlong)&self->field_0x60 + 4) - iVar5;
  *(int *)&self->field_0x88 = iVar14;
  *(int *)((longlong)&self->field_0x88 + 4) = iVar16;
  *(int *)&self->field_0x90 = iVar17;
  *(uint *)((longlong)&self->field_0x90 + 4) = iVar14 * uVar9;
  if ((param_2 != 0) != 0) {
    iVar6 = *(int *)((longlong)&self->field_0x80 + 4);
    iVar7 = *(int *)&self->field_0x80;
    *(undefined4 *)&self->field_0x50 = 0;
    *(undefined4 *)((longlong)&self->field_0x50 + 4) = 0;
    *(int *)&self->field_0x58 = iVar14;
    *(int *)((longlong)&self->field_0x58 + 4) = iVar16;
    *(int *)((longlong)&self->field_0x60 + 4) = iVar17;
    self->field_0x28 = self->field_0x28 + (ulonglong)(iVar5 * iVar6 + iVar2 * uVar9 + iVar3 * iVar7)
    ;
    *(undefined4 *)&self->field_0x60 = 0;
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    GhidraArrFill((void *)&(auVar8), ZEXT816(0x10) * ZEXT416(iVar14 + 2U), 16);
    pCVar15 = GhidraSub((void *)&(auVar8), 8, 8);
    _Var13 = GhidraSub((void *)&(auVar8), 0, 8);
    if (pCVar15 != (CD3DXNEW *)0x0) {
      _Var13 = 0xffffffffffffffff;
    }
    _Dst = operator_new(_Var13,pCVar15);
    if (_Dst == (void *)0x0) {
      _Dst = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_
                (_Dst,0x10,(ulonglong)(iVar14 + 2U),ImagingEngine__PixelABGR16__PixelABGR16);
    }
    self->field_0x78 = _Dst;
    if (_Dst != (void *)0x0) {
      memset(_Dst,0,(ulonglong)(*(int *)&self->field_0x88 + 2) << 4);
    }
  }
  return self;
}

// ==========================================================================
// D3DXTex__CCodec__AddDiffusionError
// Address: 1800b8360   Size: 106 bytes
// Mangled: ?AddDiffusionError@CCodec@D3DXTex@@IEAAXPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* protected: void __cdecl D3DXTex__CCodec__AddDiffusionError(struct D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall D3DXTex__CCodec__AddDiffusionError(CCodec *self,D3DXCOLOR *param_1)

{
  uint uVar1;
  D3DXCOLOR *pDVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  
  uVar1 = 0;
  uVar4 = 0;
  if (*(int *)&self->field_0x88 != 0) {
    do {
      uVar6 = uVar4 + 1;
      lVar5 = 4;
      pDVar2 = param_1 + (ulonglong)uVar4 * 0x10;
      lVar3 = ((ulonglong)uVar6 * 0x10 + self->field_0x78) - (longlong)pDVar2;
      do {
        *(float *)pDVar2 = *(float *)(pDVar2 + lVar3) + *(float *)pDVar2;
        pDVar2 = pDVar2 + 4;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      uVar1 = *(uint *)&self->field_0x88;
      uVar4 = uVar6;
    } while (uVar6 < uVar1);
  }
  memset((void *)self->field_0x78,0,(ulonglong)(uVar1 + 2) << 4);
  return;
}

// ==========================================================================
// D3DXTex__CCodec__ColorKey
// Address: 1800b83d0   Size: 98 bytes
// Mangled: ?ColorKey@CCodec@D3DXTex@@IEAAXPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* protected: void __cdecl D3DXTex__CCodec__ColorKey(struct D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall D3DXTex__CCodec__ColorKey(CCodec *self,D3DXCOLOR *param_1)

{
  D3DXCOLOR *pDVar1;
  uint uVar2;
  D3DXCOLOR *pDVar3;
  
  uVar2 = *(uint *)&self->field_0x88;
  if (param_1 < param_1 + (ulonglong)uVar2 * 0x10) {
    pDVar3 = param_1 + 8;
    do {
      if ((((*(float *)(pDVar3 + -8) == *(float *)&self->field_0x30) &&
           (*(float *)(pDVar3 + -4) == *(float *)((longlong)&self->field_0x30 + 4))) &&
          (*(float *)pDVar3 == *(float *)&self->field_0x38)) &&
         (*(float *)(pDVar3 + 4) == *(float *)((longlong)&self->field_0x38 + 4))) {
        *(undefined8 *)pDVar3 = 0;
        *(undefined8 *)(pDVar3 + -8) = 0;
      }
      pDVar1 = pDVar3 + 8;
      pDVar3 = pDVar3 + 0x10;
    } while (pDVar1 < param_1 + (ulonglong)uVar2 * 0x10);
  }
  return;
}

// ==========================================================================
// D3DXTex__CCodec__Convert
// Address: 1800b8730   Size: 1299 bytes
// Mangled: ?Convert@CCodec@D3DXTex@@IEAAPEAUD3DXCOLOR@@PEAU3@@Z
// ==========================================================================
/* protected: struct D3DXCOLOR * __ptr64 __cdecl D3DXTex__CCodec__Convert(struct D3DXCOLOR *
   __ptr64) __ptr64 */

D3DXCOLOR * __thiscall D3DXTex__CCodec__Convert(CCodec *self,D3DXCOLOR *param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  ulonglong uVar5;
  float fVar6;
  
  iVar1 = *(int *)((longlong)&self->field_0x8 + 4);
  if (iVar1 == 1) {
    iVar1 = *(int *)&self->field_0x68;
    if (iVar1 == 2) {
      uVar5 = 0;
      if (*(int *)&self->field_0x88 != 0) {
        do {
          uVar4 = (int)uVar5 + 1;
          *(float *)(self->field_0x70 + uVar5 * 0x10) =
               *(float *)(param_1 + uVar5 * 0x10) * 0.5 + 0.5;
          *(float *)(self->field_0x70 + 4 + uVar5 * 0x10) =
               *(float *)(param_1 + uVar5 * 0x10 + 4) * 0.5 + 0.5;
          *(float *)(self->field_0x70 + 8 + uVar5 * 0x10) =
               *(float *)(param_1 + uVar5 * 0x10 + 8) * 0.5 + 0.5;
          *(undefined4 *)(self->field_0x70 + 0xc + uVar5 * 0x10) =
               *(undefined4 *)(param_1 + uVar5 * 0x10 + 0xc);
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < *(uint *)&self->field_0x88);
      }
    }
    else if (iVar1 == 3) {
      uVar5 = 0;
      if (*(int *)&self->field_0x88 != 0) {
        do {
          lVar3 = 4;
          lVar2 = uVar5 << 4;
          do {
            *(float *)(lVar2 + self->field_0x70) = *(float *)(param_1 + lVar2) * 0.5 + 0.5;
            lVar2 = lVar2 + 4;
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
          uVar4 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < *(uint *)&self->field_0x88);
      }
    }
    else if ((iVar1 == 4) && (uVar5 = 0, *(int *)&self->field_0x88 != 0)) {
      do {
        fVar6 = *(float *)(param_1 + uVar5 * 0x10);
        if (0.0 <= fVar6) {
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
        }
        else {
          fVar6 = 0.0;
        }
        *(float *)(self->field_0x70 + uVar5 * 0x10) = fVar6;
        fVar6 = *(float *)(param_1 + uVar5 * 0x10 + 4);
        if (0.0 <= fVar6) {
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
        }
        else {
          fVar6 = 0.0;
        }
        *(float *)(self->field_0x70 + 4 + uVar5 * 0x10) = fVar6;
        fVar6 = *(float *)(param_1 + uVar5 * 0x10 + 8);
        if (0.0 <= fVar6) {
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
        }
        else {
          fVar6 = 0.0;
        }
        *(float *)(self->field_0x70 + 8 + uVar5 * 0x10) = fVar6;
        fVar6 = *(float *)(param_1 + uVar5 * 0x10 + 0xc);
        if (0.0 <= fVar6) {
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
        }
        else {
          fVar6 = 0.0;
        }
        uVar4 = (int)uVar5 + 1;
        *(float *)(self->field_0x70 + 0xc + uVar5 * 0x10) = fVar6;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)&self->field_0x88);
    }
  }
  else if (iVar1 == 2) {
    iVar1 = *(int *)&self->field_0x68;
    if (iVar1 == 1) {
      uVar5 = 0;
      if (*(int *)&self->field_0x88 != 0) {
        do {
          uVar4 = (int)uVar5 + 1;
          *(float *)(self->field_0x70 + uVar5 * 0x10) =
               (*(float *)(param_1 + uVar5 * 0x10) + *(float *)(param_1 + uVar5 * 0x10)) - 1.0;
          *(float *)(self->field_0x70 + 4 + uVar5 * 0x10) =
               (*(float *)(param_1 + uVar5 * 0x10 + 4) + *(float *)(param_1 + uVar5 * 0x10 + 4)) -
               1.0;
          *(float *)(self->field_0x70 + 8 + uVar5 * 0x10) =
               (*(float *)(param_1 + uVar5 * 0x10 + 8) + *(float *)(param_1 + uVar5 * 0x10 + 8)) -
               1.0;
          *(undefined4 *)(self->field_0x70 + 0xc + uVar5 * 0x10) =
               *(undefined4 *)(param_1 + uVar5 * 0x10 + 0xc);
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < *(uint *)&self->field_0x88);
      }
    }
    else if (iVar1 == 3) {
      uVar5 = 0;
      if (*(int *)&self->field_0x88 != 0) {
        do {
          uVar4 = (int)uVar5 + 1;
          *(undefined4 *)(self->field_0x70 + uVar5 * 0x10) = *(undefined4 *)(param_1 + uVar5 * 0x10)
          ;
          *(undefined4 *)(self->field_0x70 + 4 + uVar5 * 0x10) =
               *(undefined4 *)(param_1 + uVar5 * 0x10 + 4);
          *(undefined4 *)(self->field_0x70 + 8 + uVar5 * 0x10) =
               *(undefined4 *)(param_1 + uVar5 * 0x10 + 8);
          *(float *)(self->field_0x70 + 0xc + uVar5 * 0x10) =
               *(float *)(param_1 + uVar5 * 0x10 + 0xc) * 0.5 + 0.5;
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < *(uint *)&self->field_0x88);
      }
    }
    else if ((iVar1 == 4) && (uVar5 = 0, *(int *)&self->field_0x88 != 0)) {
      do {
        fVar6 = *(float *)(param_1 + uVar5 * 0x10);
        if (-1.0 <= fVar6) {
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
        }
        else {
          fVar6 = -1.0;
        }
        *(float *)(self->field_0x70 + uVar5 * 0x10) = fVar6;
        fVar6 = *(float *)(param_1 + uVar5 * 0x10 + 4);
        if (-1.0 <= fVar6) {
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
        }
        else {
          fVar6 = -1.0;
        }
        *(float *)(self->field_0x70 + 4 + uVar5 * 0x10) = fVar6;
        fVar6 = *(float *)(param_1 + uVar5 * 0x10 + 8);
        if (-1.0 <= fVar6) {
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
        }
        else {
          fVar6 = -1.0;
        }
        *(float *)(self->field_0x70 + 8 + uVar5 * 0x10) = fVar6;
        fVar6 = *(float *)(param_1 + uVar5 * 0x10 + 0xc);
        if (0.0 <= fVar6) {
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
        }
        else {
          fVar6 = 0.0;
        }
        uVar4 = (int)uVar5 + 1;
        *(float *)(self->field_0x70 + 0xc + uVar5 * 0x10) = fVar6;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)&self->field_0x88);
    }
  }
  else if (iVar1 == 3) {
    iVar1 = *(int *)&self->field_0x68;
    if (iVar1 == 1) {
      uVar5 = 0;
      if (*(int *)&self->field_0x88 != 0) {
        do {
          lVar3 = 4;
          lVar2 = uVar5 << 4;
          do {
            *(float *)(lVar2 + self->field_0x70) =
                 (*(float *)(param_1 + lVar2) + *(float *)(param_1 + lVar2)) - 1.0;
            lVar2 = lVar2 + 4;
            lVar3 = lVar3 + -1;
          } while (lVar3 != 0);
          uVar4 = (int)uVar5 + 1;
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < *(uint *)&self->field_0x88);
      }
    }
    else if (iVar1 == 2) {
      uVar5 = 0;
      if (*(int *)&self->field_0x88 != 0) {
        do {
          uVar4 = (int)uVar5 + 1;
          *(undefined4 *)(self->field_0x70 + uVar5 * 0x10) = *(undefined4 *)(param_1 + uVar5 * 0x10)
          ;
          *(undefined4 *)(self->field_0x70 + 4 + uVar5 * 0x10) =
               *(undefined4 *)(param_1 + uVar5 * 0x10 + 4);
          *(undefined4 *)(self->field_0x70 + 8 + uVar5 * 0x10) =
               *(undefined4 *)(param_1 + uVar5 * 0x10 + 8);
          *(float *)(self->field_0x70 + 0xc + uVar5 * 0x10) =
               (*(float *)(param_1 + uVar5 * 0x10 + 0xc) + *(float *)(param_1 + uVar5 * 0x10 + 0xc))
               - 1.0;
          uVar5 = (ulonglong)uVar4;
        } while (uVar4 < *(uint *)&self->field_0x88);
      }
    }
    else if ((iVar1 == 4) && (uVar5 = 0, *(int *)&self->field_0x88 != 0)) {
      do {
        fVar6 = *(float *)(param_1 + uVar5 * 0x10);
        if (-1.0 <= fVar6) {
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
        }
        else {
          fVar6 = -1.0;
        }
        *(float *)(self->field_0x70 + uVar5 * 0x10) = fVar6;
        fVar6 = *(float *)(param_1 + uVar5 * 0x10 + 4);
        if (-1.0 <= fVar6) {
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
        }
        else {
          fVar6 = -1.0;
        }
        *(float *)(self->field_0x70 + 4 + uVar5 * 0x10) = fVar6;
        fVar6 = *(float *)(param_1 + uVar5 * 0x10 + 8);
        if (-1.0 <= fVar6) {
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
        }
        else {
          fVar6 = -1.0;
        }
        *(float *)(self->field_0x70 + 8 + uVar5 * 0x10) = fVar6;
        fVar6 = *(float *)(param_1 + uVar5 * 0x10 + 0xc);
        if (-1.0 <= fVar6) {
          if (1.0 <= fVar6) {
            fVar6 = 1.0;
          }
        }
        else {
          fVar6 = -1.0;
        }
        uVar4 = (int)uVar5 + 1;
        *(float *)(self->field_0x70 + 0xc + uVar5 * 0x10) = fVar6;
        uVar5 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)&self->field_0x88);
    }
  }
  return (D3DXCOLOR *)self->field_0x70;
}

// ==========================================================================
// D3DXTex__CCodec__ConvertFrom
// Address: 1800b8c4c   Size: 199 bytes
// Mangled: ?ConvertFrom@CCodec@D3DXTex@@QEAAJPEAV12@@Z
// ==========================================================================
/* public: long __cdecl D3DXTex__CCodec__ConvertFrom(class D3DXTex__CCodec * __ptr64) __ptr64 */

long __thiscall D3DXTex__CCodec__ConvertFrom(CCodec *self,CCodec *param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auVar3[16];
  __uint64 _Var4;
  void *pvVar5;
  CD3DXNEW *pCVar6;
  ulonglong uVar7;
  
  iVar2 = *(int *)((longlong)&param_1->field_0x8 + 4);
  if ((*(int *)((longlong)&self->field_0x8 + 4) != iVar2) &&
     (*(int *)((longlong)&self->field_0x8 + 4) != 4)) {
    *(int *)&self->field_0x68 = iVar2;
  }
  piVar1 = (int *)((longlong)&self->field_0x10 + 4);
  if ((*(int *)&self->field_0x68 != 0) || (*piVar1 != 0)) {
    uVar7 = CONCAT44(0,*(uint *)&self->field_0x88);
    GhidraSub((void *)&(auVar3), 8, 8) = 0;
    GhidraSub((void *)&(auVar3), 0, 8) = uVar7;
    pCVar6 = SUB168(ZEXT816(0x10) * auVar3,8);
    _Var4 = SUB168(ZEXT816(0x10) * auVar3,0);
    if (pCVar6 != (CD3DXNEW *)0x0) {
      _Var4 = 0xffffffffffffffff;
    }
    pvVar5 = operator_new(_Var4,pCVar6);
    if (pvVar5 == (void *)0x0) {
      pvVar5 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar5,0x10,uVar7,ImagingEngine__PixelABGR16__PixelABGR16);
    }
    self->field_0x70 = pvVar5;
    if (pvVar5 == (void *)0x0) {
      return -0x7ff8fff2;
    }
    if ((*piVar1 != 0) && (*(int *)((longlong)&param_1->field_0x10 + 4) != 0)) {
      *(undefined4 *)&param_1->field_0x18 = 1;
      *(undefined4 *)&self->field_0x18 = 1;
    }
  }
  return 0;
}

// ==========================================================================
// D3DXTex__CCodec__Create
// Address: 1800b8d1c   Size: 3163 bytes
// Mangled: ?Create@CCodec@D3DXTex@@SAPEAV12@PEAUD3DX_BLT@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static class D3DXTex__CCodec * __ptr64 __cdecl D3DXTex__CCodec__Create(struct D3DX_BLT *
   __ptr64) */

CCodec * __cdecl D3DXTex__CCodec__Create(D3DX_BLT *param_1)

{
  int iVar1;
  long lVar2;
  CCodecDXT *self;
  undefined **ppuVar3;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 < 0x31545845) {
    if (iVar1 == 0x31545844) {
      self = operator_new(0x140,(CD3DXNEW *)0x31545844);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodecDXT__CCodecDXT(self,param_1);
      ppuVar3 = &CCodec_DXT1___vftable_;
    }
    else if (iVar1 < 0x33) {
      if (iVar1 == 0x32) {
        self = operator_new(0xa0,(CD3DXNEW *)0x32);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,8,1);
        ppuVar3 = &CCodec_L8___vftable_;
      }
      else if (iVar1 < 0x1e) {
        if (iVar1 == 0x1d) {
          self = operator_new(0xa0,(CD3DXNEW *)0x1d);
          if (self == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec__CCodec((CCodec *)self,param_1,0x10,1);
          ppuVar3 = &CCodec_A8R3G3B2___vftable_;
        }
        else if (iVar1 == 0x14) {
          self = operator_new(0xa0,(CD3DXNEW *)0x0);
          if (self == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec__CCodec((CCodec *)self,param_1,0x18,1);
          ppuVar3 = &CCodec_R8G8B8___vftable_;
        }
        else if (iVar1 == 0x15) {
          self = operator_new(0xa0,(CD3DXNEW *)0x0);
          if (self == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec__CCodec((CCodec *)self,param_1,0x20,1);
          ppuVar3 = &CCodec_A8R8G8B8___vftable_;
        }
        else if (iVar1 == 0x16) {
          self = operator_new(0xa0,(CD3DXNEW *)0x0);
          if (self == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec__CCodec((CCodec *)self,param_1,0x20,1);
          ppuVar3 = &CCodec_X8R8G8B8___vftable_;
        }
        else if (iVar1 == 0x17) {
          self = operator_new(0xa0,(CD3DXNEW *)0x0);
          if (self == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec__CCodec((CCodec *)self,param_1,0x10,1);
          ppuVar3 = &CCodec_R5G6B5___vftable_;
        }
        else if (iVar1 == 0x18) {
          self = operator_new(0xa0,(CD3DXNEW *)0x0);
          if (self == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec__CCodec((CCodec *)self,param_1,0x10,1);
          ppuVar3 = &CCodec_X1R5G5B5___vftable_;
        }
        else if (iVar1 == 0x19) {
          self = operator_new(0xa0,(CD3DXNEW *)0x0);
          if (self == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec__CCodec((CCodec *)self,param_1,0x10,1);
          ppuVar3 = &CCodec_A1R5G5B5___vftable_;
        }
        else if (iVar1 == 0x1a) {
          self = operator_new(0xa0,(CD3DXNEW *)0x0);
          if (self == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec__CCodec((CCodec *)self,param_1,0x10,1);
          ppuVar3 = &CCodec_A4R4G4B4___vftable_;
        }
        else if (iVar1 == 0x1b) {
          self = operator_new(0xa0,(CD3DXNEW *)0x0);
          if (self == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec__CCodec((CCodec *)self,param_1,8,1);
          ppuVar3 = &CCodec_R3G3B2___vftable_;
        }
        else {
          if (iVar1 != 0x1c) {
            return (CCodec *)0x0;
          }
          self = operator_new(0xa0,(CD3DXNEW *)&DAT_00000001);
          if (self == (CCodecDXT *)0x0) {
            return (CCodec *)0x0;
          }
          CCodec__CCodec((CCodec *)self,param_1,8,1);
          ppuVar3 = &CCodec_A8___vftable_;
        }
      }
      else if (iVar1 == 0x1e) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x10,1);
        ppuVar3 = &CCodec_X4R4G4B4___vftable_;
      }
      else if (iVar1 == 0x1f) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x20,1);
        ppuVar3 = &CCodec_A2B10G10R10___vftable_;
      }
      else if (iVar1 == 0x20) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x20,1);
        ppuVar3 = &CCodec_A8B8G8R8___vftable_;
      }
      else if (iVar1 == 0x21) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x20,1);
        ppuVar3 = &CCodec_X8B8G8R8___vftable_;
      }
      else if (iVar1 == 0x22) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x20,1);
        ppuVar3 = &CCodec_G16R16___vftable_;
      }
      else if (iVar1 == 0x23) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x20,1);
        ppuVar3 = &CCodec_A2R10G10B10___vftable_;
      }
      else if (iVar1 == 0x24) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x40,1);
        ppuVar3 = &CCodec_A16B16G16R16___vftable_;
      }
      else if (iVar1 == 0x28) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x10,1);
        ppuVar3 = &CCodec_A8P8___vftable_;
      }
      else {
        if (iVar1 != 0x29) {
          return (CCodec *)0x0;
        }
        self = operator_new(0xa0,(CD3DXNEW *)&DAT_00000001);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,8,1);
        ppuVar3 = &CCodec_P8___vftable_;
      }
    }
    else if (iVar1 < 0x52) {
      if (iVar1 == 0x51) {
        self = operator_new(0xa0,(CD3DXNEW *)0x51);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x10,1);
        ppuVar3 = &CCodec_D16_LOCKABLE___vftable_;
      }
      else if (iVar1 == 0x33) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x10,1);
        ppuVar3 = &CCodec_A8L8___vftable_;
      }
      else if (iVar1 == 0x34) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,8,1);
        ppuVar3 = &CCodec_A4L4___vftable_;
      }
      else if (iVar1 == 0x3c) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x10,2);
        ppuVar3 = &CCodec_V8U8___vftable_;
      }
      else if (iVar1 == 0x3d) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x10,2);
        ppuVar3 = &CCodec_L6V5U5___vftable_;
      }
      else if (iVar1 == 0x3e) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x20,2);
        ppuVar3 = &CCodec_X8L8V8U8___vftable_;
      }
      else if (iVar1 == 0x3f) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x20,3);
        ppuVar3 = &CCodec_Q8W8V8U8___vftable_;
      }
      else if (iVar1 == 0x40) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x20,2);
        ppuVar3 = &CCodec_V16U16___vftable_;
      }
      else if (iVar1 == 0x43) {
        self = operator_new(0xa0,(CD3DXNEW *)0x0);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x20,2);
        ppuVar3 = &CCodec_A2W10V10U10___vftable_;
      }
      else {
        if (iVar1 != 0x46) {
          return (CCodec *)0x0;
        }
        self = operator_new(0xa0,(CD3DXNEW *)0x3);
        if (self == (CCodecDXT *)0x0) {
          return (CCodec *)0x0;
        }
        CCodec__CCodec((CCodec *)self,param_1,0x10,1);
        ppuVar3 = &CCodec_D16_LOCKABLE___vftable_;
      }
    }
    else if (iVar1 == 0x52) {
      self = operator_new(0xa0,(CD3DXNEW *)0x0);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec__CCodec((CCodec *)self,param_1,0x20,4);
      ppuVar3 = &CCodec_D32F_LOCKABLE___vftable_;
    }
    else if (iVar1 == 0x6e) {
      self = operator_new(0xa0,(CD3DXNEW *)0x0);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec__CCodec((CCodec *)self,param_1,0x40,3);
      ppuVar3 = &CCodec_Q16W16V16U16___vftable_;
    }
    else if (iVar1 == 0x6f) {
      self = operator_new(0xa0,(CD3DXNEW *)0x0);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec__CCodec((CCodec *)self,param_1,0x10,4);
      ppuVar3 = &CCodec_R16F___vftable_;
    }
    else if (iVar1 == 0x70) {
      self = operator_new(0xa0,(CD3DXNEW *)0x0);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec__CCodec((CCodec *)self,param_1,0x20,4);
      ppuVar3 = &CCodec_G16R16F___vftable_;
    }
    else if (iVar1 == 0x71) {
      self = operator_new(0xa0,(CD3DXNEW *)0x0);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec__CCodec((CCodec *)self,param_1,0x40,4);
      ppuVar3 = &CCodec_A16B16G16R16F___vftable_;
    }
    else if (iVar1 == 0x72) {
      self = operator_new(0xa0,(CD3DXNEW *)0x0);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec__CCodec((CCodec *)self,param_1,0x20,4);
      ppuVar3 = &CCodec_D32F_LOCKABLE___vftable_;
    }
    else if (iVar1 == 0x73) {
      self = operator_new(0xa0,(CD3DXNEW *)0x0);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec__CCodec((CCodec *)self,param_1,0x40,4);
      ppuVar3 = &CCodec_G32R32F___vftable_;
    }
    else if (iVar1 == 0x74) {
      self = operator_new(0xa0,(CD3DXNEW *)0x0);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec__CCodec((CCodec *)self,param_1,0x80,4);
      ppuVar3 = &CCodec_A32B32G32R32F___vftable_;
    }
    else {
      if (iVar1 != 0x75) {
        return (CCodec *)0x0;
      }
      self = operator_new(0xa0,(CD3DXNEW *)&DAT_00000001);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec__CCodec((CCodec *)self,param_1,0x10,2);
      ppuVar3 = &CCodec_CxV8U8___vftable_;
    }
  }
  else if (iVar1 < 0x36314c42) {
    if (iVar1 == 0x36314c41) {
      self = operator_new(0xa0,(CD3DXNEW *)0x36314c41);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodec__CCodec((CCodec *)self,param_1,0x20,1);
      ppuVar3 = &CCodec_D3DX_A16L16___vftable_;
    }
    else if (iVar1 == 0x32545844) {
      self = operator_new(0x140,(CD3DXNEW *)0x32545844);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodecDXT__CCodecDXT(self,param_1);
      ppuVar3 = &CCodec_DXT1___vftable_;
    }
    else if (iVar1 == 0x32595559) {
      self = operator_new(0xd8,(CD3DXNEW *)0x32595559);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodecYUV__CCodecYUV((CCodecYUV *)self,param_1);
      ppuVar3 = &CCodec_YUY2___vftable_;
    }
    else if (iVar1 == 0x33545844) {
      self = operator_new(0x140,(CD3DXNEW *)0x33545844);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodecDXT__CCodecDXT(self,param_1);
      ppuVar3 = &CCodec_DXT1___vftable_;
    }
    else if (iVar1 == 0x34545844) {
      self = operator_new(0x140,(CD3DXNEW *)0x34545844);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodecDXT__CCodecDXT(self,param_1);
      ppuVar3 = &CCodec_DXT1___vftable_;
    }
    else {
      if (iVar1 != 0x35545844) {
        return (CCodec *)0x0;
      }
      self = operator_new(0x140,(CD3DXNEW *)0x35545844);
      if (self == (CCodecDXT *)0x0) {
        return (CCodec *)0x0;
      }
      CCodecDXT__CCodecDXT(self,param_1);
      ppuVar3 = &CCodec_DXT1___vftable_;
    }
  }
  else if (iVar1 == 0x36315220) {
    self = operator_new(0xa0,(CD3DXNEW *)0x36315220);
    if (self == (CCodecDXT *)0x0) {
      return (CCodec *)0x0;
    }
    CCodec__CCodec((CCodec *)self,param_1,0x30,1);
    ppuVar3 = &CCodec_D3DX_R16G16B16___vftable_;
  }
  else if (iVar1 == 0x42475247) {
    self = operator_new(0xd8,(CD3DXNEW *)0x42475247);
    if (self == (CCodecDXT *)0x0) {
      return (CCodec *)0x0;
    }
    CCodecYUV__CCodecYUV((CCodecYUV *)self,param_1);
    ppuVar3 = &CCodec_YUY2___vftable_;
  }
  else if (iVar1 == 0x47424752) {
    self = operator_new(0xd8,(CD3DXNEW *)0x47424752);
    if (self == (CCodecDXT *)0x0) {
      return (CCodec *)0x0;
    }
    CCodecYUV__CCodecYUV((CCodecYUV *)self,param_1);
    ppuVar3 = &CCodec_YUY2___vftable_;
  }
  else {
    if (iVar1 != 0x59565955) {
      return (CCodec *)0x0;
    }
    self = operator_new(0xd8,(CD3DXNEW *)0x59565955);
    if (self == (CCodecDXT *)0x0) {
      return (CCodec *)0x0;
    }
    CCodecYUV__CCodecYUV((CCodecYUV *)self,param_1);
    ppuVar3 = &CCodec_YUY2___vftable_;
  }
  *(undefined ***)self->pad_0x0 = ppuVar3;
  if ((*(int *)(self->pad_0x10 + 0x10) != 0) &&
     (lVar2 = DecodePalette((CCodec *)self,param_1), lVar2 < 0)) {
    (*(code *)**(undefined8 **)self->pad_0x0)(self,1);
    return (CCodec *)0x0;
  }
  if (*(int *)(self->pad_0x10 + 0xc) != 0) {
    (**(code **)(*(longlong *)self->pad_0x0 + 0x18))(self);
  }
  return (CCodec *)self;
}

// ==========================================================================
// D3DXTex__CCodec__DecodeGamma22
// Address: 1800bbe84   Size: 525 bytes
// Mangled: ?DecodeGamma22@CCodec@D3DXTex@@IEAAXPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* protected: void __cdecl D3DXTex__CCodec__DecodeGamma22(struct D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall D3DXTex__CCodec__DecodeGamma22(CCodec *self,D3DXCOLOR *param_1)

{
  D3DXCOLOR *pDVar1;
  int iVar2;
  longlong lVar3;
  D3DXCOLOR *pDVar4;
  D3DXCOLOR *pDVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  
  iVar2 = *(int *)((longlong)&self->field_0x8 + 4);
  lVar3 = (ulonglong)*(uint *)&self->field_0x88 * 0x10;
  pDVar4 = param_1 + lVar3;
  if (*(int *)&self->field_0x18 == 0) {
    if ((iVar2 == 1) || (iVar2 == 4)) {
      if (param_1 < pDVar4) {
        pDVar5 = param_1 + 8;
        do {
          fVar7 = *(float *)(pDVar5 + -8) * *(float *)(pDVar5 + -8) * 254.0;
          uVar6 = (uint)fVar7;
          fVar8 = *(float *)(pDVar5 + -4) * *(float *)(pDVar5 + -4) * 254.0;
          *(float *)(pDVar5 + -8) =
               (*(float *)(&DAT_1801acdf0 + (ulonglong)(uVar6 + 1) * 4) -
               *(float *)(&DAT_1801acdf0 + (ulonglong)uVar6 * 4)) * (fVar7 - (float)uVar6) +
               *(float *)(&DAT_1801acdf0 + (ulonglong)uVar6 * 4);
          uVar6 = (uint)fVar8;
          fVar7 = *(float *)pDVar5 * *(float *)pDVar5 * 254.0;
          *(float *)(pDVar5 + -4) =
               (*(float *)(&DAT_1801acdf0 + (ulonglong)(uVar6 + 1) * 4) -
               *(float *)(&DAT_1801acdf0 + (ulonglong)uVar6 * 4)) * (fVar8 - (float)uVar6) +
               *(float *)(&DAT_1801acdf0 + (ulonglong)uVar6 * 4);
          uVar6 = (uint)fVar7;
          *(float *)pDVar5 =
               (*(float *)(&DAT_1801acdf0 + (ulonglong)(uVar6 + 1) * 4) -
               *(float *)(&DAT_1801acdf0 + (ulonglong)uVar6 * 4)) * (fVar7 - (float)uVar6) +
               *(float *)(&DAT_1801acdf0 + (ulonglong)uVar6 * 4);
          pDVar1 = pDVar5 + 8;
          pDVar5 = pDVar5 + 0x10;
        } while (pDVar1 < pDVar4);
      }
    }
    else if (param_1 < pDVar4) {
      pDVar4 = param_1 + 0xc;
      lVar3 = (lVar3 - 1U >> 4) + 1;
      do {
        fVar7 = *(float *)pDVar4 * *(float *)pDVar4 * 254.0;
        uVar6 = (uint)fVar7;
        *(float *)pDVar4 =
             (*(float *)(&DAT_1801acdf0 + (ulonglong)(uVar6 + 1) * 4) -
             *(float *)(&DAT_1801acdf0 + (ulonglong)uVar6 * 4)) * (fVar7 - (float)uVar6) +
             *(float *)(&DAT_1801acdf0 + (ulonglong)uVar6 * 4);
        pDVar4 = pDVar4 + 0x10;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
      return;
    }
  }
  else if ((iVar2 == 1) || (iVar2 == 4)) {
    if (param_1 < pDVar4) {
      pDVar5 = param_1 + 8;
      do {
        *(float *)(pDVar5 + -8) = *(float *)(pDVar5 + -8) * *(float *)(pDVar5 + -8);
        *(float *)(pDVar5 + -4) = *(float *)(pDVar5 + -4) * *(float *)(pDVar5 + -4);
        *(float *)pDVar5 = *(float *)pDVar5 * *(float *)pDVar5;
        pDVar1 = pDVar5 + 8;
        pDVar5 = pDVar5 + 0x10;
      } while (pDVar1 < pDVar4);
      return;
    }
  }
  else if (param_1 < pDVar4) {
    pDVar4 = param_1 + 0xc;
    lVar3 = (lVar3 - 1U >> 4) + 1;
    do {
      *(float *)pDVar4 = *(float *)pDVar4 * *(float *)pDVar4;
      pDVar4 = pDVar4 + 0x10;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    return;
  }
  return;
}

// ==========================================================================
// D3DXTex__CCodec__DecodePalette
// Address: 1800bc09c   Size: 242 bytes
// Mangled: ?DecodePalette@CCodec@D3DXTex@@IEAAJPEAUD3DX_BLT@@@Z
// ==========================================================================
/* protected: long __cdecl D3DXTex__CCodec__DecodePalette(struct D3DX_BLT * __ptr64) __ptr64 */

long __thiscall D3DXTex__CCodec__DecodePalette(CCodec *self,D3DX_BLT *param_1)

{
  byte *pbVar1;
  long lVar2;
  void *pvVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  pvVar3 = operator_new(0x1000,(CD3DXNEW *)param_1);
  lVar5 = 0;
  lVar6 = 0x100;
  if (pvVar3 == (void *)0x0) {
    pvVar3 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_(pvVar3,0x10,0x100,ImagingEngine__PixelABGR16__PixelABGR16);
  }
  self->field_0x48 = pvVar3;
  if (pvVar3 == (void *)0x0) {
    lVar2 = -0x7ff8fff2;
  }
  else {
    lVar4 = *(longlong *)(param_1 + 0x58);
    if (lVar4 == 0) {
      do {
        *(undefined4 *)(lVar5 + 0xc + self->field_0x48) = 0x3f800000;
        *(undefined4 *)(lVar5 + 8 + self->field_0x48) = 0x3f800000;
        *(undefined4 *)(lVar5 + 4 + self->field_0x48) = 0x3f800000;
        *(undefined4 *)(lVar5 + self->field_0x48) = 0x3f800000;
        lVar5 = lVar5 + 0x10;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    else {
      lVar5 = 0;
      do {
        lVar7 = 0;
        do {
          pbVar1 = (byte *)(lVar4 + lVar7);
          lVar7 = lVar7 + 1;
          *(float *)(lVar5 + self->field_0x48) = (float)*pbVar1 * 0.003921569;
          lVar5 = lVar5 + 4;
        } while (lVar7 < 4);
        lVar4 = lVar4 + 4;
        lVar6 = lVar6 + -1;
      } while (lVar6 != 0);
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXTex__CCodec__EncodeGamma22
// Address: 1800c3dc8   Size: 733 bytes
// Mangled: ?EncodeGamma22@CCodec@D3DXTex@@IEAAPEAUD3DXCOLOR@@PEAU3@@Z
// ==========================================================================
/* protected: struct D3DXCOLOR * __ptr64 __cdecl D3DXTex__CCodec__EncodeGamma22(struct D3DXCOLOR *
   __ptr64) __ptr64 */

D3DXCOLOR * __thiscall D3DXTex__CCodec__EncodeGamma22(CCodec *self,D3DXCOLOR *param_1)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined4 uVar5;
  float fVar6;
  
  iVar1 = *(int *)((longlong)&self->field_0x8 + 4);
  uVar3 = 0;
  if (*(int *)&self->field_0x18 == 0) {
    if ((iVar1 == 1) || (iVar1 == 4)) {
      if (*(int *)&self->field_0x88 != 0) {
        do {
          fVar6 = (float)sqrtf(*(undefined4 *)(param_1 + uVar3 * 0x10));
          uVar2 = (uint)(fVar6 * 254.0);
          *(float *)(self->field_0x70 + uVar3 * 0x10) =
               (*(float *)(&DAT_1801ad1f0 + (ulonglong)(uVar2 + 1) * 4) -
               *(float *)(&DAT_1801ad1f0 + (ulonglong)uVar2 * 4)) * (fVar6 * 254.0 - (float)uVar2) +
               *(float *)(&DAT_1801ad1f0 + (ulonglong)uVar2 * 4);
          fVar6 = (float)sqrtf(*(undefined4 *)(param_1 + uVar3 * 0x10 + 4));
          uVar2 = (uint)(fVar6 * 254.0);
          *(float *)(self->field_0x70 + 4 + uVar3 * 0x10) =
               (*(float *)(&DAT_1801ad1f0 + (ulonglong)(uVar2 + 1) * 4) -
               *(float *)(&DAT_1801ad1f0 + (ulonglong)uVar2 * 4)) * (fVar6 * 254.0 - (float)uVar2) +
               *(float *)(&DAT_1801ad1f0 + (ulonglong)uVar2 * 4);
          fVar6 = (float)sqrtf(*(undefined4 *)(param_1 + uVar3 * 0x10 + 8));
          uVar2 = (int)uVar3 + 1;
          uVar4 = (uint)(fVar6 * 254.0);
          *(float *)(self->field_0x70 + 8 + uVar3 * 0x10) =
               (*(float *)(&DAT_1801ad1f0 + (ulonglong)(uVar4 + 1) * 4) -
               *(float *)(&DAT_1801ad1f0 + (ulonglong)uVar4 * 4)) * (fVar6 * 254.0 - (float)uVar4) +
               *(float *)(&DAT_1801ad1f0 + (ulonglong)uVar4 * 4);
          *(undefined4 *)(self->field_0x70 + 0xc + uVar3 * 0x10) =
               *(undefined4 *)(param_1 + uVar3 * 0x10 + 0xc);
          uVar3 = (ulonglong)uVar2;
        } while (uVar2 < *(uint *)&self->field_0x88);
      }
    }
    else if (*(int *)&self->field_0x88 != 0) {
      do {
        *(undefined4 *)(self->field_0x70 + uVar3 * 0x10) = *(undefined4 *)(param_1 + uVar3 * 0x10);
        *(undefined4 *)(self->field_0x70 + 4 + uVar3 * 0x10) =
             *(undefined4 *)(param_1 + uVar3 * 0x10 + 4);
        *(undefined4 *)(self->field_0x70 + 8 + uVar3 * 0x10) =
             *(undefined4 *)(param_1 + uVar3 * 0x10 + 8);
        fVar6 = (float)sqrtf(*(undefined4 *)(param_1 + uVar3 * 0x10 + 0xc));
        uVar2 = (int)uVar3 + 1;
        uVar4 = (uint)(fVar6 * 254.0);
        *(float *)(self->field_0x70 + 0xc + uVar3 * 0x10) =
             (*(float *)(&DAT_1801ad1f0 + (ulonglong)(uVar4 + 1) * 4) -
             *(float *)(&DAT_1801ad1f0 + (ulonglong)uVar4 * 4)) * (fVar6 * 254.0 - (float)uVar4) +
             *(float *)(&DAT_1801ad1f0 + (ulonglong)uVar4 * 4);
        uVar3 = (ulonglong)uVar2;
      } while (uVar2 < *(uint *)&self->field_0x88);
    }
  }
  else if ((iVar1 == 1) || (iVar1 == 4)) {
    if (*(int *)&self->field_0x88 != 0) {
      do {
        uVar5 = sqrtf(*(undefined4 *)(param_1 + uVar3 * 0x10));
        *(undefined4 *)(self->field_0x70 + uVar3 * 0x10) = uVar5;
        uVar5 = sqrtf(*(undefined4 *)(param_1 + uVar3 * 0x10 + 4));
        *(undefined4 *)(self->field_0x70 + 4 + uVar3 * 0x10) = uVar5;
        uVar5 = sqrtf(*(undefined4 *)(param_1 + uVar3 * 0x10 + 8));
        uVar2 = (int)uVar3 + 1;
        *(undefined4 *)(self->field_0x70 + 8 + uVar3 * 0x10) = uVar5;
        *(undefined4 *)(self->field_0x70 + 0xc + uVar3 * 0x10) =
             *(undefined4 *)(param_1 + uVar3 * 0x10 + 0xc);
        uVar3 = (ulonglong)uVar2;
      } while (uVar2 < *(uint *)&self->field_0x88);
    }
  }
  else if (*(int *)&self->field_0x88 != 0) {
    do {
      *(undefined4 *)(self->field_0x70 + uVar3 * 0x10) = *(undefined4 *)(param_1 + uVar3 * 0x10);
      *(undefined4 *)(self->field_0x70 + 4 + uVar3 * 0x10) =
           *(undefined4 *)(param_1 + uVar3 * 0x10 + 4);
      *(undefined4 *)(self->field_0x70 + 8 + uVar3 * 0x10) =
           *(undefined4 *)(param_1 + uVar3 * 0x10 + 8);
      uVar5 = sqrtf(*(undefined4 *)(param_1 + uVar3 * 0x10 + 0xc));
      uVar2 = (int)uVar3 + 1;
      *(undefined4 *)(self->field_0x70 + 0xc + uVar3 * 0x10) = uVar5;
      uVar3 = (ulonglong)uVar2;
    } while (uVar2 < *(uint *)&self->field_0x88);
  }
  return (D3DXCOLOR *)self->field_0x70;
}

// ==========================================================================
// D3DXTex__CCodec__QuantizeColorKey
// Address: 1800c4650   Size: 277 bytes
// Mangled: ?QuantizeColorKey@CCodec@D3DXTex@@MEAAXXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: virtual void __cdecl D3DXTex__CCodec__QuantizeColorKey(void) __ptr64 */

void __thiscall D3DXTex__CCodec__QuantizeColorKey(CCodec *self)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_78[48];
  undefined1 local_48[16];
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_78;
  uVar1 = *(undefined4 *)((longlong)&self->field_0x90 + 4);
  uVar2 = *(undefined4 *)&self->field_0x88;
  uVar5 = self->field_0x28;
  uVar6 = self->field_0x40;
  uVar3 = *(undefined4 *)&self->field_0x98;
  uVar4 = *(undefined4 *)((longlong)&self->field_0x18 + 4);
  *(undefined4 *)((longlong)&self->field_0x18 + 4) = 0;
  *(undefined4 *)((longlong)&self->field_0x90 + 4) = uVar3;
  self->field_0x28 = local_48;
  self->field_0x40 = &DAT_1801d5da0;
  *(undefined4 *)&self->field_0x88 = 1;
  if ((*(int *)((longlong)&self->field_0x8 + 4) != 1) &&
     (*(int *)((longlong)&self->field_0x8 + 4) != 4)) {
    uVar3 = *(undefined4 *)&self->field_0x68;
    uVar7 = self->field_0x70;
    *(undefined4 *)&self->field_0x68 = 1;
    self->field_0x70 = &self->field_0x30;
    D3DXTex__CCodec__Convert(self,(D3DXCOLOR *)&self->field_0x30);
    *(undefined4 *)&self->field_0x68 = uVar3;
    self->field_0x70 = uVar7;
  }
  (*self->vftable->Print_0x10)(self,0,0,&self->field_0x30);
  (*self->vftable->Print)(self,0,0,&self->field_0x30);
  *(undefined4 *)&self->field_0x88 = uVar2;
  *(undefined4 *)((longlong)&self->field_0x90 + 4) = uVar1;
  self->field_0x28 = uVar5;
  self->field_0x40 = uVar6;
  *(undefined4 *)((longlong)&self->field_0x18 + 4) = uVar4;
  return;
}

