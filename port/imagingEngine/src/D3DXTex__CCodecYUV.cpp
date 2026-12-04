// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CCodecYUV
#include "../compat.h"

// ==========================================================================
// CCodecYUV__CCodecYUV
// Address: 10113b85   Size: 253 bytes
// Mangled: ??0CCodecYUV@D3DXTex@@QAE@PAUD3DX_BLT@@@Z
// ==========================================================================
/* public: __thiscall D3DXTex_CCodecYUV_CCodecYUV(struct D3DX_BLT *) */

CCodecYUV * __thiscall D3DXTex_CCodecYUV_CCodecYUV(CCodecYUV *self,D3DX_BLT *param_1)

{
  uint uVar1;
  RectT_ImagingEngine_IntegerTypes *pRVar2;
  CD3DXNEW *unaff_ESI;
  RectT_ImagingEngine_IntegerTypes *this_00;
  uint unaff_EDI;
  uint uVar3;
  int iVar4;
  
  CCodec__CCodec((CCodec *)self,param_1,0,1);
  uVar1 = *(uint *)(self->pad_0x28 + 0x14) & 0xfffffffe;
  *(uint *)((int)&self->field_0x80 + 4) = uVar1;
  uVar3 = *(int *)((int)&self->field_0x40 + 4) + 1U & 0xfffffffe;
  *(undefined4 *)&self->field_0x88 = 0;
  *(uint *)((int)&self->field_0x88 + 4) = uVar3;
  iVar4 = uVar3 - uVar1;
  *(undefined4 *)((int)&self->field_0x90 + 4) = 0;
  *(undefined4 *)&self->field_0x90 = 0;
  *(undefined4 *)&self->field_0x98 = 0;
  *(undefined4 *)&self->field_0xa0 = 0;
  *(undefined ***)self->pad_0x0 = &CCodec_YUY2___vftable_;
  *(int *)((int)&self->field_0x98 + 4) = iVar4;
  *(undefined4 *)((int)&self->field_0xa0 + 4) = 1;
  pRVar2 = operator_new(unaff_EDI,unaff_ESI);
  if (pRVar2 == (RectT_ImagingEngine_IntegerTypes *)0x0) {
    pRVar2 = (RectT_ImagingEngine_IntegerTypes *)0x0;
  }
  else if (iVar4 != 0) {
    this_00 = pRVar2;
    do {
      ImagingEngine__RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes(this_00)
      ;
      this_00 = this_00 + 1;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *(RectT_ImagingEngine_IntegerTypes **)&self->field_0x80 = pRVar2;
  if (pRVar2 == (RectT_ImagingEngine_IntegerTypes *)0x0) {
    *(undefined4 *)((int)&self->field_0xa0 + 4) = 0;
  }
  iVar4 = *(int *)(param_1 + 4);
  if (iVar4 == 0x32595559) {
LAB_10113c68:
    *(undefined4 *)&self->field_0xa8 = 0;
    *(undefined4 *)((int)&self->field_0xa8 + 4) = 8;
  }
  else {
    if (iVar4 != 0x42475247) {
      if (iVar4 == 0x47424752) goto LAB_10113c68;
      if (iVar4 != 0x59565955) {
        return self;
      }
    }
    *(undefined4 *)((int)&self->field_0xa8 + 4) = 0;
    *(undefined4 *)&self->field_0xa8 = 8;
  }
  return self;
}

// ==========================================================================
// dtor_CCodecYUV
// Address: 10113c88   Size: 42 bytes
// Mangled: ??1CCodecYUV@D3DXTex@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall D3DXTex__CCodecYUV__dtor_CCodecYUV(void) */

void __thiscall D3DXTex__CCodecYUV__dtor_CCodecYUV(CCodecYUV *self)

{
  *(undefined ***)self->pad_0x0 = &CCodec_YUY2___vftable_;
  Commit(self);
  if (*(void **)&self->field_0x80 != (void *)0x0) {
    BasePrivate__Delete(*(void **)&self->field_0x80);
  }
  CCodec__dtor_CCodec((CCodec *)self);
  return;
}

// ==========================================================================
// Commit
// Address: 10113cb8   Size: 886 bytes
// Mangled: ?Commit@CCodecYUV@D3DXTex@@QAEJXZ
// ==========================================================================
/* public: long __thiscall D3DXTex_CCodecYUV_Commit(void) */

long __thiscall D3DXTex_CCodecYUV_Commit(CCodecYUV *self)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  short sVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  undefined2 in_FPUControlWord;
  uint local_14;
  float *local_c;
  ushort *local_8;
  
  if (*(int *)&self->field_0xa0 == 0) {
    return 0;
  }
  if (*(int *)((int)&self->field_0xa0 + 4) == 0) {
    return 0;
  }
  iVar6 = *(int *)&self->field_0x80;
  local_8 = (ushort *)
            (*(int *)((int)&self->field_0x90 + 4) * *(int *)((int)&self->field_0x60 + 4) +
             *(int *)&self->field_0x88 * *(int *)&self->field_0x60 +
             *(int *)((int)&self->field_0x80 + 4) * 2 + *(int *)&self->field_0x20);
  local_c = (float *)CONCAT22(GhidraSub(&(local_c), 2, 2),in_FPUControlWord);
  *(float **)(self->pad_0x70 + 0xc) = local_c;
  iVar8 = *(int *)(self->pad_0x0 + 4);
  if (iVar8 != 0x32595559) {
    if ((iVar8 == 0x42475247) || (iVar8 == 0x47424752)) {
      local_c = *(float **)((int)&self->field_0x80 + 4);
      if (local_c < *(uint *)((int)&self->field_0x88 + 4)) {
        pfVar11 = (float *)(iVar6 + 0x14);
        do {
          *local_8 = (short)(int)ROUND(pfVar11[-4] * 255.0 + 0.5) <<
                     ((byte)*(undefined4 *)&self->field_0xa8 & 0x1f) |
                     (short)(int)ROUND(pfVar11[-5] * 255.0 + 0.5) <<
                     ((byte)*(undefined4 *)((int)&self->field_0xa8 + 4) & 0x1f);
          fVar2 = *pfVar11;
          pfVar1 = pfVar11 + -3;
          pfVar11 = pfVar11 + 8;
          local_8[1] = (short)(int)ROUND(fVar2 * 255.0 + 0.5) <<
                       ((byte)*(undefined4 *)&self->field_0xa8 & 0x1f) |
                       (short)(int)ROUND(*pfVar1 * 255.0 + 0.5) <<
                       ((byte)*(undefined4 *)((int)&self->field_0xa8 + 4) & 0x1f);
          local_c = (float *)((int)local_c + 2);
          local_8 = local_8 + 2;
        } while (local_c < *(uint *)((int)&self->field_0x88 + 4));
      }
      goto LAB_10113f37;
    }
    if (iVar8 != 0x59565955) goto LAB_10113f37;
  }
  local_14 = *(uint *)((int)&self->field_0x80 + 4);
  if (local_14 < *(uint *)((int)&self->field_0x88 + 4)) {
    local_c = (float *)(iVar6 + 0x10);
    do {
      fVar2 = local_c[-3];
      fVar3 = local_c[-4];
      fVar4 = local_c[-2];
      iVar6 = (int)ROUND(fVar3 * 65.481 + fVar2 * 128.553 + fVar4 * 24.966 + 0.5) + 0x10;
      iVar8 = (int)ROUND(local_c[1] * 128.553 + *local_c * 65.481 + local_c[2] * 24.966 + 0.5) +
              0x10;
      iVar9 = (int)ROUND((fVar2 * -74.203 - fVar3 * 37.797) + fVar4 * 112.0 + 0.5) + 0x80;
      iVar10 = (int)ROUND(((fVar3 * 112.0 - fVar2 * 93.786) - fVar4 * 18.214) + 0.5) + 0x80;
      sVar7 = (short)iVar6;
      if (0xff < iVar6) {
        sVar7 = 0xff;
      }
      if (iVar6 < 0) {
        sVar7 = 0;
      }
      sVar5 = (short)iVar9;
      if (0xff < iVar9) {
        sVar5 = 0xff;
      }
      if (iVar9 < 0) {
        sVar5 = 0;
      }
      *local_8 = sVar7 << ((byte)*(undefined4 *)&self->field_0xa8 & 0x1f) |
                 sVar5 << ((byte)*(undefined4 *)((int)&self->field_0xa8 + 4) & 0x1f);
      sVar7 = (short)iVar8;
      if (0xff < iVar8) {
        sVar7 = 0xff;
      }
      if (iVar8 < 0) {
        sVar7 = 0;
      }
      sVar5 = (short)iVar10;
      if (0xff < iVar10) {
        sVar5 = 0xff;
      }
      if (iVar10 < 0) {
        sVar5 = 0;
      }
      local_c = local_c + 8;
      local_8[1] = sVar7 << ((byte)*(undefined4 *)&self->field_0xa8 & 0x1f) |
                   sVar5 << ((byte)*(undefined4 *)((int)&self->field_0xa8 + 4) & 0x1f);
      local_8 = local_8 + 2;
      local_14 = local_14 + 2;
    } while (local_14 < *(uint *)((int)&self->field_0x88 + 4));
  }
LAB_10113f37:
  *(undefined4 *)&self->field_0xa0 = 0;
  return 0;
}

// ==========================================================================
// Fetch
// Address: 10114034   Size: 1617 bytes
// Mangled: ?Fetch@CCodecYUV@D3DXTex@@QAEJIIH@Z
// ==========================================================================
/* public: long __thiscall D3DXTex_CCodecYUV_Fetch(unsigned int,unsigned int,int) */

long __thiscall D3DXTex_CCodecYUV_Fetch(CCodecYUV *self,uint param_1,uint param_2,int param_3)

{
  undefined2 uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  byte bVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float *local_14;
  uint local_c;
  ushort *local_8;
  
  if (*(int *)((int)&self->field_0xa0 + 4) == 0) {
    return -0x7ff8fff2;
  }
  if ((((param_1 < *(uint *)&self->field_0x88) || (*(uint *)&self->field_0x90 <= param_1)) ||
      (param_2 < *(uint *)((int)&self->field_0x90 + 4))) || (*(uint *)&self->field_0x98 <= param_2))
  {
    lVar5 = Commit(self);
    if (lVar5 < 0) {
      return lVar5;
    }
    *(uint *)&self->field_0x90 = param_1 + 1;
    *(uint *)&self->field_0x88 = param_1;
    *(uint *)((int)&self->field_0x90 + 4) = param_2;
    *(uint *)&self->field_0x98 = param_2 + 1;
    if (param_3 != 0) {
      local_c = *(uint *)((int)&self->field_0x80 + 4);
      local_14 = *(float **)&self->field_0x80;
      uVar12 = *(uint *)&self->field_0x68;
      local_8 = (ushort *)
                (*(int *)&self->field_0x60 * param_1 +
                 *(int *)((int)&self->field_0x60 + 4) * param_2 + local_c * 2 +
                *(int *)&self->field_0x20);
      uVar11 = uVar12 + 1;
      if ((uVar12 & 1) == 0) {
        uVar11 = uVar12;
      }
      iVar7 = *(int *)(self->pad_0x0 + 4);
      if (iVar7 != 0x32595559) {
        if ((iVar7 == 0x42475247) || (iVar7 == 0x47424752)) {
          if (*(uint *)((int)&self->field_0x88 + 4) <= local_c) {
            return 0;
          }
          do {
            uVar4 = *local_8;
            uVar1 = *(undefined2 *)&self->field_0xa8;
            bVar9 = (byte)*(undefined2 *)((int)&self->field_0xa8 + 4);
            uVar2 = local_8[1];
            local_14[3] = 1.0;
            fVar13 = (float)(uVar4 >> (bVar9 & 0x1f) & 0xff) * 0.003921569;
            bVar10 = (byte)uVar1;
            *local_14 = fVar13;
            local_14[4] = fVar13;
            local_14[7] = 1.0;
            local_8 = local_8 + 2;
            fVar13 = (float)(uVar2 >> (bVar9 & 0x1f) & 0xff) * 0.003921569;
            local_14[2] = fVar13;
            local_14[6] = fVar13;
            local_14[1] = (float)(uVar4 >> (bVar10 & 0x1f) & 0xff) * 0.003921569;
            local_c = local_c + 2;
            local_14[5] = (float)(uVar2 >> (bVar10 & 0x1f) & 0xff) * 0.003921569;
            local_14 = local_14 + 8;
          } while (local_c < *(uint *)((int)&self->field_0x88 + 4));
          return 0;
        }
        if (iVar7 != 0x59565955) {
          return 0;
        }
      }
      if (local_c < *(uint *)((int)&self->field_0x88 + 4)) {
        do {
          uVar4 = *local_8;
          uVar2 = uVar4 >> ((byte)*(undefined2 *)&self->field_0xa8 & 0x1f);
          if ((local_c & 1) == 0) {
            bVar9 = (byte)*(undefined2 *)((int)&self->field_0xa8 + 4);
            uVar3 = uVar4 >> (bVar9 & 0x1f);
            uVar4 = local_8[1];
LAB_1011418c:
            fVar13 = (float)(uVar3 & 0xff);
            fVar15 = (float)(uVar4 >> (bVar9 & 0x1f) & 0xff);
          }
          else {
            if (uVar11 == 2) {
              bVar9 = (byte)*(undefined2 *)((int)&self->field_0xa8 + 4);
              uVar3 = local_8[-1] >> (bVar9 & 0x1f);
              goto LAB_1011418c;
            }
            if ((local_c == 1) && (uVar11 == 4)) {
              bVar9 = (byte)*(undefined2 *)((int)&self->field_0xa8 + 4);
              iVar6 = (local_8[-1] >> (bVar9 & 0x1f) & 0xff) * 8 +
                      (local_8[1] >> (bVar9 & 0x1f) & 0xff) * 8;
              uVar12 = uVar4 >> (bVar9 & 0x1f) & 0xff;
              iVar7 = uVar12 * 9 + (local_8[2] >> (bVar9 & 0x1f) & 0xff) * 8;
LAB_10114340:
              iVar7 = iVar7 - uVar12;
LAB_10114360:
              uVar12 = iVar7 + 8;
            }
            else {
              if (local_c == uVar11 - 1) {
                bVar9 = (byte)*(undefined2 *)((int)&self->field_0xa8 + 4);
                iVar6 = (local_8[-1] >> (bVar9 & 0x1f) & 0xff) * 0x11 -
                        (local_8[-3] >> (bVar9 & 0x1f) & 0xff);
                uVar12 = local_8[-2] >> (bVar9 & 0x1f) & 0xff;
                iVar7 = (uVar4 >> (bVar9 & 0x1f) & 0xff) * 0x11;
                goto LAB_10114340;
              }
              if (local_c == 1) {
                bVar9 = (byte)*(undefined2 *)((int)&self->field_0xa8 + 4);
                iVar6 = ((local_8[1] >> (bVar9 & 0x1f) & 0xff) * 9 +
                        (local_8[-1] >> (bVar9 & 0x1f) & 0xff) * 8) -
                        (local_8[3] >> (bVar9 & 0x1f) & 0xff);
                iVar7 = ((local_8[2] >> (bVar9 & 0x1f) & 0xff) * 9 +
                        (uVar4 >> (bVar9 & 0x1f) & 0xff) * 8) -
                        (local_8[4] >> (bVar9 & 0x1f) & 0xff);
                goto LAB_10114360;
              }
              uVar12 = uVar4 >> ((byte)*(undefined2 *)((int)&self->field_0xa8 + 4) & 0x1f) & 0xff;
              uVar8 = local_8[-1] >> ((byte)*(undefined2 *)((int)&self->field_0xa8 + 4) & 0x1f) &
                      0xff;
              bVar9 = (byte)*(undefined2 *)((int)&self->field_0xa8 + 4);
              if (local_c == uVar11 - 3) {
                iVar6 = (uVar8 * 9 + (local_8[1] >> (bVar9 & 0x1f) & 0xff) * 8) -
                        (local_8[-3] >> ((byte)*(undefined2 *)((int)&self->field_0xa8 + 4) & 0x1f) &
                        0xff);
                uVar12 = (((local_8[2] >> ((byte)*(undefined2 *)((int)&self->field_0xa8 + 4) & 0x1f)
                           & 0xff) * 8 + 8) -
                         (local_8[-2] >> ((byte)*(undefined2 *)((int)&self->field_0xa8 + 4) & 0x1f)
                         & 0xff)) + uVar12 * 9;
              }
              else {
                iVar6 = (((local_8[1] >> (bVar9 & 0x1f) & 0xff) + uVar8) * 9 -
                        (local_8[3] >> ((byte)*(undefined2 *)((int)&self->field_0xa8 + 4) & 0x1f) &
                        0xff)) - (local_8[-3] >>
                                  ((byte)*(undefined2 *)((int)&self->field_0xa8 + 4) & 0x1f) & 0xff)
                ;
                uVar12 = ((((local_8[2] >>
                             ((byte)*(undefined2 *)((int)&self->field_0xa8 + 4) & 0x1f) & 0xff) +
                           uVar12) * 9 -
                          (local_8[4] >> ((byte)*(undefined2 *)((int)&self->field_0xa8 + 4) & 0x1f)
                          & 0xff)) -
                         (local_8[-2] >> ((byte)*(undefined2 *)((int)&self->field_0xa8 + 4) & 0x1f)
                         & 0xff)) + 8;
              }
            }
            fVar15 = (float)(uVar12 >> 4) + 0.0;
            fVar13 = (float)(iVar6 + 8U >> 4) + 0.0;
          }
          fVar17 = ((float)(uVar2 & 0xff) - 16.0) * 0.00456621;
          local_14[3] = 1.0;
          fVar14 = (fVar13 - 128.0) * 0.00791071 + fVar17;
          fVar16 = (fVar15 - 128.0) * 0.00625893 + fVar17;
          fVar13 = (fVar17 - (fVar13 - 128.0) * 0.00153632) - (fVar15 - 128.0) * 0.00318811;
          if (0.0 <= fVar16) {
            fVar15 = 1.0;
            if (fVar16 <= 1.0) {
              fVar15 = fVar16;
            }
          }
          else {
            fVar15 = 0.0;
          }
          *local_14 = fVar15;
          if (0.0 <= fVar13) {
            fVar15 = 1.0;
            if (fVar13 <= 1.0) {
              fVar15 = fVar13;
            }
          }
          else {
            fVar15 = 0.0;
          }
          local_14[1] = fVar15;
          if (0.0 <= fVar14) {
            fVar13 = 1.0;
            if (fVar14 <= 1.0) {
              fVar13 = fVar14;
            }
          }
          else {
            fVar13 = 0.0;
          }
          local_14[2] = fVar13;
          local_8 = local_8 + 1;
          local_14 = local_14 + 4;
          local_c = local_c + 1;
        } while (local_c < *(uint *)((int)&self->field_0x88 + 4));
      }
    }
  }
  return 0;
}

// ==========================================================================
// Encode
// Address: 10114690   Size: 139 bytes
// Mangled: ?Encode@CCodecYUV@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex_CCodecYUV_Encode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void D3DXTex_CCodecYUV_Encode(CCodecYUV *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  long lVar1;
  
  if (*(int *)(self->pad_0x48 + 0xc) != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)&self->field_0x10 != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  lVar1 = Fetch(self,param_1 + *(int *)&self->field_0x40,param_2 + *(int *)(self->pad_0x48 + 4),
                (uint)(*(int *)((int)&self->field_0x98 + 4) != *(int *)&self->field_0x68));
  if (-1 < lVar1) {
    memcpy((void *)((*(int *)(self->pad_0x28 + 0x14) - *(int *)((int)&self->field_0x80 + 4)) * 0x10
                   + *(int *)&self->field_0x80),param_3,*(int *)&self->field_0x68 << 4);
    *(undefined4 *)&self->field_0xa0 = 1;
  }
  return;
}

// ==========================================================================
// Decode
// Address: 10114730   Size: 107 bytes
// Mangled: ?Decode@CCodecYUV@D3DXTex@@UAEXIIPAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __thiscall D3DXTex_CCodecYUV_Decode(unsigned int,unsigned int,struct
   D3DXCOLOR *) */

void D3DXTex_CCodecYUV_Decode(CCodecYUV *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  long lVar1;
  
  lVar1 = Fetch(self,param_1 + *(int *)&self->field_0x40,param_2 + *(int *)(self->pad_0x48 + 4),1);
  if (-1 < lVar1) {
    memcpy(param_3,(void *)((*(int *)(self->pad_0x28 + 0x14) - *(int *)((int)&self->field_0x80 + 4))
                            * 0x10 + *(int *)&self->field_0x80),*(int *)&self->field_0x68 << 4);
    if (*(int *)&self->field_0x18 != 0) {
      CCodec__ColorKey((CCodec *)self,param_3);
    }
    if (*(int *)&self->field_0x10 != 0) {
      CCodec__DecodeGamma22((CCodec *)self,param_3);
    }
  }
  return;
}

// ==========================================================================
// D3DXTex__CCodecYUV__GhidraQ_scalar_deleting_destructor
// Address: 101153b0   Size: 34 bytes
// Mangled: ??_GCCodecYUV@D3DXTex@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall D3DXTex__CCodecYUV__GhidraQ_scalar_deleting_destructor(unsigned int)
    */

void * __thiscall D3DXTex__CCodecYUV___scalar_deleting_destructor_(CCodecYUV *self,uint param_1)

{
  dtor_CCodecYUV(self);
  if ((param_1 & 1) != 0) {
    BasePrivate__Delete(self);
  }
  return self;
}

