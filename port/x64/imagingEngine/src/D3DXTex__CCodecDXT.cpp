// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodecDXT
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodecDXT__CCodecDXT
// Address: 1800b7ddc   Size: 550 bytes
// Mangled: ??0CCodecDXT@D3DXTex@@QEAA@PEAUD3DX_BLT@@@Z
// ==========================================================================
/* public: __cdecl D3DXTex__CCodecDXT__CCodecDXT(struct D3DX_BLT * __ptr64) __ptr64 */

CCodecDXT * __thiscall D3DXTex__CCodecDXT__CCodecDXT(CCodecDXT *self,D3DX_BLT *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  code *pcVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  CCodec__CCodec((CCodec *)self,param_1,0,1);
  *(undefined ***)self->pad_0x0 = &CCodec_DXT1___vftable_;
  iVar2 = *(int *)&self->field_0x8;
  if (iVar2 == 0x31545844) {
    *(undefined4 *)&self->field_0xa8 = 8;
    self->field_0xb8 = D3DXEncodeDXT1;
    pcVar5 = D3DXDecodeDXT1;
  }
  else if (iVar2 == 0x32545844) {
    *(undefined4 *)&self->field_0xa8 = 0x10;
    self->field_0xb8 = D3DXEncodeDXT2;
    pcVar5 = D3DXDecodeDXT2;
  }
  else if (iVar2 == 0x33545844) {
    *(undefined4 *)&self->field_0xa8 = 0x10;
    self->field_0xb8 = D3DXEncodeDXT3;
    pcVar5 = D3DXDecodeDXT3;
  }
  else if (iVar2 == 0x34545844) {
    *(undefined4 *)&self->field_0xa8 = 0x10;
    self->field_0xb8 = D3DXEncodeDXT4;
    pcVar5 = D3DXDecodeDXT4;
  }
  else {
    if (iVar2 != 0x35545844) goto LAB_1800b7edf;
    *(undefined4 *)&self->field_0xa8 = 0x10;
    self->field_0xb8 = D3DXEncodeDXT5;
    pcVar5 = D3DXDecodeDXT5;
  }
  self->field_0xb0 = pcVar5;
LAB_1800b7edf:
  iVar2 = *(int *)&self->field_0x60;
  uVar4 = *(undefined8 *)(param_1 + 0x1c);
  uVar9 = *(uint *)((longlong)&self->field_0x50 + 4);
  uVar7 = *(int *)&self->field_0x58 + 3U & 0xfffffffc;
  uVar1 = *(undefined8 *)(param_1 + 0x24);
  uVar6 = *(int *)((longlong)&self->field_0x58 + 4) + 3U & 0xfffffffc;
  self->field_0xc0 = *(undefined8 *)(param_1 + 0x14);
  self->field_0xc8 = uVar4;
  uVar8 = *(uint *)&self->field_0x50 & 0xfffffffc;
  uVar9 = uVar9 & 0xfffffffc;
  self->field_0xd0 = uVar1;
  *(uint *)&self->field_0xf8 = uVar7;
  *(uint *)&self->field_0xd8 = *(uint *)&self->field_0xc0 & 0xfffffffc;
  *(uint *)((longlong)&self->field_0xf8 + 4) = uVar6;
  *(uint *)((longlong)&self->field_0xd8 + 4) =
       *(uint *)((longlong)&self->field_0xc0 + 4) & 0xfffffffc;
  *(undefined4 *)&self->field_0xe8 = *(undefined4 *)&self->field_0xd0;
  *(uint *)&self->field_0xe0 = *(int *)&self->field_0xc8 + 3U & 0xfffffffc;
  iVar3 = *(int *)((longlong)&self->field_0xc8 + 4);
  *(uint *)&self->field_0xf0 = uVar8;
  *(uint *)((longlong)&self->field_0xf0 + 4) = uVar9;
  *(uint *)((longlong)&self->field_0xe0 + 4) = iVar3 + 3U & 0xfffffffc;
  *(undefined4 *)((longlong)&self->field_0xe8 + 4) =
       *(undefined4 *)((longlong)&self->field_0xd0 + 4);
  iVar3 = *(int *)((longlong)&self->field_0x60 + 4);
  *(int *)((longlong)&self->field_0x100 + 4) = iVar3;
  *(int *)&self->field_0x110 = iVar3 - iVar2;
  *(undefined4 *)((longlong)&self->field_0x110 + 4) = 0xffffffff;
  *(undefined4 *)&self->field_0x118 = 0xffffffff;
  self->field_0x120 = 0;
  *(undefined4 *)&self->field_0x128 = 0;
  self->field_0x130 = 0;
  *(undefined4 *)&self->field_0x138 = *(undefined4 *)(param_1 + 0x44);
  *(int *)&self->field_0x100 = iVar2;
  *(uint *)&self->field_0x108 = uVar7 - uVar8 >> 2;
  *(uint *)((longlong)&self->field_0x108 + 4) = uVar6 - uVar9 >> 2;
  return self;
}

// ==========================================================================
// D3DXTex__CCodecDXT__dtor_CCodecDXT
// Address: 1800b8194   Size: 183 bytes
// Mangled: ??1CCodecDXT@D3DXTex@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl D3DXTex__CCodecDXT__dtor_CCodecDXT(void) __ptr64 */

void __thiscall D3DXTex__CCodecDXT__dtor_CCodecDXT(CCodecDXT *self)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  
  *(undefined ***)self->pad_0x0 = &CCodec_DXT1___vftable_;
  if (((*(int *)&self->field_0x128 != 0) && (lVar2 = self->field_0x130, lVar2 != 0)) &&
     (uVar3 = *(uint *)&self->field_0x100, uVar3 < *(uint *)((longlong)&self->field_0x100 + 4))) {
    do {
      for (uVar1 = *(uint *)((longlong)&self->field_0xf0 + 4);
          uVar1 < *(uint *)((longlong)&self->field_0xf8 + 4); uVar1 = uVar1 + 4) {
        BasePrivate__Delete(*(void **)(lVar2 + 8));
        lVar2 = lVar2 + 0x10;
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((longlong)&self->field_0x100 + 4));
  }
  BasePrivate__Delete((void *)self->field_0x120);
  BasePrivate__Delete((void *)self->field_0x130);
  CCodec__dtor_CCodec((CCodec *)self);
  return;
}

// ==========================================================================
// D3DXTex__CCodecDXT__Decode
// Address: 1800b9980   Size: 686 bytes
// Mangled: ?Decode@CCodecDXT@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl D3DXTex__CCodecDXT__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodecDXT__Decode(CCodecDXT *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  undefined8 *puVar1;
  undefined1 auVar2[16];
  undefined8 uVar3;
  uint uVar4;
  __uint64 _Var5;
  void *pvVar6;
  uint uVar7;
  uint uVar8;
  CD3DXNEW *pCVar9;
  uint uVar10;
  D3DXCOLOR *pDVar11;
  uint uVar12;
  uint uVar13;
  ulonglong uVar14;
  longlong lVar15;
  int iVar16;
  
  pvVar6 = (void *)self->field_0x120;
  iVar16 = param_2 + *(int *)&self->field_0x60;
  uVar10 = param_1 + *(int *)((longlong)&self->field_0x50 + 4);
  if (pvVar6 == (void *)0x0) {
    uVar14 = CONCAT44(0,*(int *)&self->field_0x108 << 4);
    GhidraSub((void *)&(auVar2), 8, 8) = 0;
    GhidraSub((void *)&(auVar2), 0, 8) = uVar14;
    pCVar9 = SUB168(ZEXT416(0x10) * auVar2,8);
    _Var5 = SUB168(ZEXT416(0x10) * auVar2,0);
    if (pCVar9 != (CD3DXNEW *)0x0) {
      _Var5 = 0xffffffffffffffff;
    }
    pvVar6 = operator_new(_Var5,pCVar9);
    if (pvVar6 == (void *)0x0) {
      pvVar6 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_(pvVar6,0x10,uVar14,ImagingEngine__PixelABGR16__PixelABGR16);
    }
    self->field_0x120 = pvVar6;
    if (pvVar6 == (void *)0x0) {
      return;
    }
  }
  if (((uVar10 & 0xfffffffc) != *(uint *)((longlong)&self->field_0x110 + 4)) ||
     (iVar16 != *(int *)&self->field_0x118)) {
    uVar8 = *(uint *)&self->field_0xf0;
    *(uint *)((longlong)&self->field_0x110 + 4) = uVar10 & 0xfffffffc;
    *(int *)&self->field_0x118 = iVar16;
    lVar15 = (ulonglong)((uVar10 >> 2) * *(int *)&self->field_0x80) +
             (ulonglong)((uVar8 >> 2) * *(int *)&self->field_0xa8) +
             (ulonglong)(uint)(iVar16 * *(int *)((longlong)&self->field_0x80 + 4)) +
             self->field_0x28;
    for (; uVar8 < *(uint *)&self->field_0xf8; uVar8 = uVar8 + 4) {
      (*(code *)self->field_0xb0)(pvVar6,lVar15);
      pvVar6 = (void *)((longlong)pvVar6 + 0x100);
      lVar15 = lVar15 + (ulonglong)*(uint *)&self->field_0xa8;
    }
  }
  uVar8 = *(int *)&self->field_0x50 - *(int *)&self->field_0xf0;
  iVar16 = *(int *)((longlong)&self->field_0xf0 + 4);
  uVar13 = *(int *)&self->field_0x88 + uVar8;
  if (uVar8 < uVar13) {
    uVar12 = uVar8;
    do {
      uVar4 = uVar12 & 3;
      uVar12 = uVar12 + 1;
      uVar7 = (uVar10 - iVar16 ^ uVar8) & 3 ^ uVar8;
      uVar8 = uVar8 + 1;
      puVar1 = (undefined8 *)(self->field_0x120 + (ulonglong)(uVar7 << 2 | uVar4) * 0x10);
      uVar3 = puVar1[1];
      *(undefined8 *)param_3 = *puVar1;
      *(undefined8 *)(param_3 + 8) = uVar3;
      param_3 = param_3 + 0x10;
    } while (uVar8 < uVar13);
  }
  pDVar11 = param_3;
  if (*(int *)(self->pad_0x10 + 0xc) != 0) {
    for (pDVar11 = param_3 + (ulonglong)*(uint *)&self->field_0x88 * -0x10; pDVar11 < param_3;
        pDVar11 = pDVar11 + 0x10) {
      if (((((float)(int)(*(float *)pDVar11 * 31.0 + 0.5) * 0.032258064 ==
             *(float *)&self->field_0x30) &&
           ((float)(int)(*(float *)(pDVar11 + 4) * 63.0 + 0.5) * 0.015873017 ==
            *(float *)((longlong)&self->field_0x30 + 4))) &&
          ((float)(int)(*(float *)(pDVar11 + 8) * 31.0 + 0.5) * 0.032258064 ==
           *(float *)&self->field_0x38)) &&
         ((float)(int)(*(float *)(pDVar11 + 0xc) * *(float *)&self->field_0xa0 + 0.5) *
          *(float *)((longlong)&self->field_0xa0 + 4) == *(float *)((longlong)&self->field_0x38 + 4)
         )) {
        *(float *)pDVar11 = 0.0;
        *(float *)(pDVar11 + 4) = 0.0;
        *(float *)(pDVar11 + 8) = 0.0;
        *(float *)(pDVar11 + 0xc) = 0.0;
      }
    }
  }
  if (*(int *)(self->pad_0x10 + 4) != 0) {
    CCodec__DecodeGamma22((CCodec *)self,pDVar11 + (ulonglong)*(uint *)&self->field_0x88 * -0x10);
  }
  return;
}

// ==========================================================================
// D3DXTex__CCodecDXT__Encode
// Address: 1800bc1a0   Size: 1332 bytes
// Mangled: ?Encode@CCodecDXT@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual void __cdecl D3DXTex__CCodecDXT__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodecDXT__Encode(CCodecDXT *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  uint uVar4;
  undefined1 auVar5[16];
  uint uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  __uint64 _Var10;
  void *pvVar11;
  uint uVar12;
  CD3DXNEW *pCVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  uint *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  uint uVar20;
  int *piVar21;
  ulonglong uVar22;
  uint uVar23;
  int iVar24;
  longlong lVar25;
  longlong lVar26;
  undefined1 auStack_88[40];
  D3DXCOLOR *local_60;
  undefined4 local_58;
  undefined4 local_54;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStack_88;
  iVar24 = param_2 + *(int *)&self->field_0x60;
  piVar21 = (int *)((longlong)&self->field_0x108 + 4);
  uVar14 = param_1 + *(int *)((longlong)&self->field_0x50 + 4);
  local_60 = param_3;
  if (self->field_0x130 == 0) {
    GhidraArrFill(auVar5, ZEXT816(0x10) * ZEXT416((uint)(*piVar21 * *(int *)&self->field_0x110)), sizeof(auVar5));
    pCVar13 = GhidraSub((void *)&(auVar5), 8, 8);
    _Var10 = GhidraSub((void *)&(auVar5), 0, 8);
    if (pCVar13 != (CD3DXNEW *)0x0) {
      _Var10 = 0xffffffffffffffff;
    }
    pvVar11 = operator_new(_Var10,pCVar13);
    self->field_0x130 = pvVar11;
    if (pvVar11 == (void *)0x0) {
      return;
    }
    memset(pvVar11,0,(ulonglong)(uint)(*(int *)&self->field_0x110 * *piVar21) << 4);
  }
  puVar17 = (uint *)((ulonglong)
                     ((uVar14 - *(int *)((longlong)&self->field_0xf0 + 4) >> 2) +
                     (iVar24 - *(int *)&self->field_0x100) * *piVar21) * 0x10 + self->field_0x130);
  if (*(longlong *)(puVar17 + 2) == 0) {
    uVar18 = CONCAT44(0,*(int *)&self->field_0x108 << 4);
    GhidraSub((void *)&(auVar5), 8, 8) = 0;
    GhidraSub((void *)&(auVar5), 0, 8) = uVar18;
    pCVar13 = SUB168(ZEXT816(0x10) * auVar5,8);
    _Var10 = SUB168(ZEXT816(0x10) * auVar5,0);
    if (pCVar13 != (CD3DXNEW *)0x0) {
      _Var10 = 0xffffffffffffffff;
    }
    pvVar11 = operator_new(_Var10,pCVar13);
    if (pvVar11 == (void *)0x0) {
      puVar17[2] = 0;
      puVar17[3] = 0;
      return;
    }
    _vector_constructor_iterator_(pvVar11,0x10,uVar18,ImagingEngine__PixelABGR16__PixelABGR16);
    *(void **)(puVar17 + 2) = pvVar11;
    *puVar17 = 0;
    *(int *)&self->field_0x128 = *(int *)&self->field_0x128 + 1;
  }
  if (*puVar17 == 0) {
    uVar23 = *(uint *)((longlong)&self->field_0x50 + 4);
    uVar15 = uVar14 & 0xfffffffc;
    if (((uVar15 < uVar23) && (*(uint *)((longlong)&self->field_0xc0 + 4) < uVar23)) ||
       ((uVar23 = *(uint *)((longlong)&self->field_0x58 + 4), uVar23 < uVar15 + 4 &&
        (uVar23 < *(uint *)((longlong)&self->field_0xc8 + 4))))) {
      uVar23 = *(uint *)&self->field_0xf0;
      lVar26 = *(longlong *)(puVar17 + 2);
      lVar25 = (ulonglong)((uVar14 >> 2) * *(int *)&self->field_0x80) +
               (ulonglong)((uVar23 >> 2) * *(int *)&self->field_0xa8) +
               (ulonglong)(uint)(iVar24 * *(int *)((longlong)&self->field_0x80 + 4)) +
               self->field_0x28;
      if (uVar23 < *(uint *)&self->field_0xf8) {
        do {
          (*(code *)self->field_0xb0)(lVar26,lVar25);
          lVar26 = lVar26 + 0x100;
          lVar25 = lVar25 + (ulonglong)*(uint *)&self->field_0xa8;
          uVar23 = uVar23 + 4;
          param_3 = local_60;
        } while (uVar23 < *(uint *)&self->field_0xf8);
      }
    }
    else {
      if ((*(uint *)&self->field_0xf0 < *(uint *)&self->field_0x50) &&
         (*(uint *)&self->field_0xc0 < *(uint *)&self->field_0x50)) {
        (*(code *)self->field_0xb0)
                  (*(undefined8 *)(puVar17 + 2),
                   (ulonglong)((*(uint *)&self->field_0xf0 >> 2) * *(int *)&self->field_0xa8) +
                   (ulonglong)((uVar14 >> 2) * *(int *)&self->field_0x80) +
                   (ulonglong)(uint)(iVar24 * *(int *)((longlong)&self->field_0x80 + 4)) +
                   self->field_0x28);
      }
      if ((*(uint *)&self->field_0x58 < *(uint *)&self->field_0xf8) &&
         (*(uint *)&self->field_0x58 < *(uint *)&self->field_0xc8)) {
        (*(code *)self->field_0xb0)
                  (*(undefined8 *)(puVar17 + 2),
                   (ulonglong)((*(uint *)&self->field_0xf8 - 4 >> 2) * *(int *)&self->field_0xa8) +
                   (ulonglong)((uVar14 >> 2) * *(int *)&self->field_0x80) +
                   (ulonglong)(uint)(iVar24 * *(int *)((longlong)&self->field_0x80 + 4)) +
                   self->field_0x28);
      }
    }
    uVar23 = 0;
    do {
      if ((uVar23 + uVar15 < *(uint *)((longlong)&self->field_0x50 + 4)) ||
         (*(uint *)((longlong)&self->field_0x58 + 4) <= uVar23 + uVar15)) {
        *puVar17 = *puVar17 | 1 << ((byte)uVar23 & 0x1f);
      }
      uVar23 = uVar23 + 1;
    } while (uVar23 < 4);
  }
  if (*(int *)&self->field_0x68 != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)(self->pad_0x10 + 4) != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  uVar23 = *(int *)&self->field_0x50 - *(int *)&self->field_0xf0;
  iVar3 = *(int *)((longlong)&self->field_0xf0 + 4);
  uVar15 = *(int *)&self->field_0x88 + uVar23;
  if (uVar23 < uVar15) {
    uVar20 = uVar23;
    do {
      uVar7 = *(undefined8 *)param_3;
      uVar8 = *(undefined8 *)(param_3 + 8);
      param_3 = param_3 + 0x10;
      uVar9 = uVar20 & 3;
      uVar20 = uVar20 + 1;
      uVar12 = (uVar14 - iVar3 ^ uVar23) & 3 ^ uVar23;
      uVar23 = uVar23 + 1;
      puVar1 = (undefined8 *)(*(longlong *)(puVar17 + 2) + (ulonglong)(uVar12 << 2 | uVar9) * 0x10);
      *puVar1 = uVar7;
      puVar1[1] = uVar8;
    } while (uVar23 < uVar15);
  }
  *puVar17 = *puVar17 | 1 << ((byte)uVar14 & 3);
  if (*puVar17 == 0xf) {
    uVar23 = *(uint *)&self->field_0xf0;
    lVar26 = *(longlong *)(puVar17 + 2);
    lVar25 = (ulonglong)((uVar14 >> 2) * *(int *)&self->field_0x80) +
             (ulonglong)(uint)(iVar24 * *(int *)((longlong)&self->field_0x80 + 4)) +
             (ulonglong)((uVar23 >> 2) * *(int *)&self->field_0xa8) + self->field_0x28;
    if (uVar23 < *(uint *)&self->field_0xf8) {
      local_60 = (D3DXCOLOR *)0x0;
      local_58 = 0;
      local_54 = 1;
      do {
        uVar20 = 0;
        uVar9 = *(int *)&self->field_0xc8 - uVar23;
        uVar15 = *(int *)((longlong)&self->field_0xc8 + 4) - (uVar14 & 0xfffffffc);
        uVar18 = (ulonglong)uVar15;
        if ((uVar9 < 4) && (uVar15 != 0)) {
          do {
            if (3 < uVar20) break;
            puVar16 = (uint *)(auStack_88 + (ulonglong)uVar9 * 4 + 0x28);
            uVar12 = uVar9;
            do {
              uVar4 = *puVar16;
              puVar16 = puVar16 + 1;
              uVar6 = uVar20 * 4 | uVar12;
              uVar12 = uVar12 + 1;
              puVar1 = (undefined8 *)(lVar26 + (ulonglong)(uVar20 * 4 | uVar4) * 0x10);
              uVar7 = puVar1[1];
              puVar2 = (undefined8 *)(lVar26 + (ulonglong)uVar6 * 0x10);
              *puVar2 = *puVar1;
              puVar2[1] = uVar7;
            } while (uVar12 < 4);
            uVar20 = uVar20 + 1;
          } while (uVar20 < uVar15);
        }
        uVar19 = 0;
        if (uVar15 < 4) {
          piVar21 = (int *)(auStack_88 + uVar18 * 4 + 0x28);
          do {
            iVar24 = *piVar21;
            uVar22 = uVar19;
            do {
              uVar15 = (int)uVar22 + 1;
              puVar1 = (undefined8 *)(lVar26 + ((uint)(iVar24 * 4) | uVar22) * 0x10);
              uVar7 = puVar1[1];
              puVar2 = (undefined8 *)(lVar26 + (uVar22 | (uint)((int)uVar18 * 4)) * 0x10);
              *puVar2 = *puVar1;
              puVar2[1] = uVar7;
              uVar22 = (ulonglong)uVar15;
            } while (uVar15 < 4);
            uVar15 = (int)uVar18 + 1;
            uVar18 = (ulonglong)uVar15;
            piVar21 = piVar21 + 1;
          } while (uVar15 < 4);
        }
        if ((*(int *)&self->field_0x138 != 0) || (self->field_0x78 != 0)) {
          uVar19 = 1;
        }
        (*(code *)self->field_0xb8)(lVar25,lVar26,uVar19);
        lVar26 = lVar26 + 0x100;
        lVar25 = lVar25 + (ulonglong)*(uint *)&self->field_0xa8;
        uVar23 = uVar23 + 4;
      } while (uVar23 < *(uint *)&self->field_0xf8);
    }
    if (((puVar17 + 4 <
          (uint *)((ulonglong)
                   (uint)(*(int *)&self->field_0x110 * *(int *)((longlong)&self->field_0x108 + 4)) *
                   0x10 + self->field_0x130)) && (puVar17[4] == 0)) &&
       (*(longlong *)(puVar17 + 6) == 0)) {
      *(undefined8 *)(puVar17 + 6) = *(undefined8 *)(puVar17 + 2);
    }
    else {
      BasePrivate__Delete(*(void **)(puVar17 + 2));
      *(int *)&self->field_0x128 = *(int *)&self->field_0x128 + -1;
    }
    puVar17[2] = 0;
    puVar17[3] = 0;
  }
  return;
}

// ==========================================================================
// D3DXTex__CCodecDXT__QuantizeColorKey
// Address: 1800c4770   Size: 238 bytes
// Mangled: ?QuantizeColorKey@CCodecDXT@D3DXTex@@MEAAXXZ
// ==========================================================================
/* protected: virtual void __cdecl D3DXTex__CCodecDXT__QuantizeColorKey(void) __ptr64 */

void __thiscall D3DXTex__CCodecDXT__QuantizeColorKey(CCodecDXT *self)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if ((*(int *)&self->field_0x8 + 0xcdaba7bcU & 0xfeffffff) == 0) {
    fVar5 = 15.0;
  }
  else {
    fVar5 = 255.0;
  }
  fVar1 = *(float *)&self->field_0x30;
  fVar2 = *(float *)((longlong)&self->field_0x30 + 4);
  *(float *)&self->field_0xa0 = fVar5;
  fVar3 = *(float *)((longlong)&self->field_0x38 + 4);
  *(float *)((longlong)&self->field_0xa0 + 4) = 1.0 / fVar5;
  fVar4 = *(float *)&self->field_0x38;
  *(float *)&self->field_0x30 = (float)(int)(fVar1 * 31.0 + 0.5) * 0.032258064;
  *(float *)((longlong)&self->field_0x30 + 4) = (float)(int)(fVar2 * 63.0 + 0.5) * 0.015873017;
  *(float *)&self->field_0x38 = (float)(int)(fVar4 * 31.0 + 0.5) * 0.032258064;
  *(float *)((longlong)&self->field_0x38 + 4) = (float)(int)(fVar5 * fVar3 + 0.5) * (1.0 / fVar5);
  return;
}

