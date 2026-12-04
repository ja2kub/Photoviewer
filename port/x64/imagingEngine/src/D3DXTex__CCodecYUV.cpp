// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CCodecYUV
#include "../types.h"

// ==========================================================================
// D3DXTex__CCodecYUV__CCodecYUV
// Address: 1800b800c   Size: 305 bytes
// Mangled: ??0CCodecYUV@D3DXTex@@QEAA@PEAUD3DX_BLT@@@Z
// ==========================================================================
/* public: __cdecl D3DXTex__CCodecYUV__CCodecYUV(struct D3DX_BLT * __ptr64) __ptr64 */

CCodecYUV * __thiscall D3DXTex__CCodecYUV__CCodecYUV(CCodecYUV *self,D3DX_BLT *param_1)

{
  int iVar1;
  uint uVar2;
  __uint64 _Var3;
  void *pvVar4;
  CD3DXNEW *pCVar5;
  uint uVar6;
  
  CCodec__CCodec((CCodec *)self,param_1,0,1);
  uVar6 = *(uint *)&self->field_0x50;
  *(undefined4 *)((longlong)&self->field_0xa8 + 4) = 0;
  *(undefined4 *)&self->field_0xb8 = 0;
  uVar6 = uVar6 & 0xfffffffe;
  *(undefined4 *)((longlong)&self->field_0xb0 + 4) = 0;
  *(undefined4 *)((longlong)&self->field_0xb8 + 4) = 0;
  *(undefined4 *)((longlong)&self->field_0xc0 + 4) = 0;
  *(undefined ***)self->pad_0x0 = &CCodec_YUY2___vftable_;
  *(uint *)&self->field_0xa8 = uVar6;
  uVar2 = *(int *)&self->field_0x58 + 1U & 0xfffffffe;
  *(undefined4 *)&self->field_0xc8 = 1;
  *(uint *)&self->field_0xb0 = uVar2;
  uVar2 = uVar2 - uVar6;
  pCVar5 = SUB168(ZEXT816(0x10) * ZEXT416(uVar2),8);
  _Var3 = SUB168(ZEXT816(0x10) * ZEXT416(uVar2),0);
  *(uint *)&self->field_0xc0 = uVar2;
  if (pCVar5 != (CD3DXNEW *)0x0) {
    _Var3 = 0xffffffffffffffff;
  }
  pvVar4 = operator_new(_Var3,pCVar5);
  if (pvVar4 == (void *)0x0) {
    pvVar4 = (void *)0x0;
  }
  else {
    _vector_constructor_iterator_
              (pvVar4,0x10,(ulonglong)uVar2,ImagingEngine__PixelABGR16__PixelABGR16);
  }
  self->field_0xa0 = pvVar4;
  if (pvVar4 == (void *)0x0) {
    *(undefined4 *)&self->field_0xc8 = 0;
  }
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0x32595559) {
LAB_1800b8114:
    *(undefined4 *)((longlong)&self->field_0xc8 + 4) = 0;
    *(undefined4 *)&self->field_0xd0 = 8;
  }
  else {
    if (iVar1 != 0x42475247) {
      if (iVar1 == 0x47424752) goto LAB_1800b8114;
      if (iVar1 != 0x59565955) {
        return self;
      }
    }
    *(undefined4 *)&self->field_0xd0 = 0;
    *(undefined4 *)((longlong)&self->field_0xc8 + 4) = 8;
  }
  return self;
}

// ==========================================================================
// D3DXTex__CCodecYUV__dtor_CCodecYUV
// Address: 1800b8254   Size: 61 bytes
// Mangled: ??1CCodecYUV@D3DXTex@@UEAA@XZ
// ==========================================================================
/* public: virtual __cdecl D3DXTex__CCodecYUV__dtor_CCodecYUV(void) __ptr64 */

void __thiscall D3DXTex__CCodecYUV__dtor_CCodecYUV(CCodecYUV *self)

{
  *(undefined ***)self->pad_0x0 = &CCodec_YUY2___vftable_;
  Commit(self);
  if ((void *)self->field_0xa0 != (void *)0x0) {
    BasePrivate__Delete((void *)self->field_0xa0);
  }
  CCodec__dtor_CCodec((CCodec *)self);
  return;
}

// ==========================================================================
// D3DXTex__CCodecYUV__Commit
// Address: 1800b843c   Size: 748 bytes
// Mangled: ?Commit@CCodecYUV@D3DXTex@@QEAAJXZ
// ==========================================================================
/* public: long __cdecl D3DXTex__CCodecYUV__Commit(void) __ptr64 */

long __thiscall D3DXTex__CCodecYUV__Commit(CCodecYUV *self)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  float *pfVar12;
  
  if (*(int *)((longlong)&self->field_0xc0 + 4) == 0) {
    return 0;
  }
  if (*(int *)&self->field_0xc8 == 0) {
    return 0;
  }
  uVar11 = *(uint *)&self->field_0xa8;
  pfVar12 = (float *)self->field_0xa0;
  iVar6 = *(int *)&self->field_0x8;
  puVar10 = (ushort *)
            ((ulonglong)
             (uint)(*(int *)&self->field_0xb8 * *(int *)((longlong)&self->field_0x80 + 4)) +
             (ulonglong)
             (uint)(*(int *)((longlong)&self->field_0xa8 + 4) * *(int *)&self->field_0x80) +
             (ulonglong)(uVar11 * 2) + self->field_0x28);
  if (iVar6 != 0x32595559) {
    if ((iVar6 == 0x42475247) || (iVar6 == 0x47424752)) {
      if (uVar11 < *(uint *)&self->field_0xb0) {
        do {
          uVar11 = uVar11 + 2;
          *puVar10 = (short)(int)(pfVar12[1] * 255.0 + 0.5) <<
                     ((byte)*(undefined4 *)((longlong)&self->field_0xc8 + 4) & 0x1f) |
                     (short)(int)(*pfVar12 * 255.0 + 0.5) <<
                     ((byte)*(undefined4 *)&self->field_0xd0 & 0x1f);
          pfVar1 = pfVar12 + 5;
          pfVar2 = pfVar12 + 2;
          pfVar12 = pfVar12 + 8;
          puVar10[1] = (short)(int)(*pfVar1 * 255.0 + 0.5) <<
                       ((byte)*(undefined4 *)((longlong)&self->field_0xc8 + 4) & 0x1f) |
                       (short)(int)(*pfVar2 * 255.0 + 0.5) <<
                       ((byte)*(undefined4 *)&self->field_0xd0 & 0x1f);
          puVar10 = puVar10 + 2;
        } while (uVar11 < *(uint *)&self->field_0xb0);
      }
      goto LAB_1800b870e;
    }
    if (iVar6 != 0x59565955) goto LAB_1800b870e;
  }
  if (uVar11 < *(uint *)&self->field_0xb0) {
    do {
      fVar3 = pfVar12[1];
      fVar4 = *pfVar12;
      fVar5 = pfVar12[2];
      iVar8 = (int)(pfVar12[4] * 65.481 + pfVar12[5] * 128.553 + pfVar12[6] * 24.966 + 0.5) + 0x10;
      iVar7 = (int)(((fVar4 * 112.0 - fVar3 * 93.786) - fVar5 * 18.214) + 0.5) + 0x80;
      iVar6 = (int)((fVar3 * -74.203 - fVar4 * 37.797) + fVar5 * 112.0 + 0.5) + 0x80;
      iVar9 = (int)(fVar3 * 128.553 + fVar4 * 65.481 + fVar5 * 24.966 + 0.5) + 0x10;
      if (iVar9 < 0) {
        iVar9 = 0;
      }
      else if (0xff < iVar9) {
        iVar9 = 0xff;
      }
      if (iVar8 < 0) {
        iVar8 = 0;
      }
      else if (0xff < iVar8) {
        iVar8 = 0xff;
      }
      if (iVar6 < 0) {
        iVar6 = 0;
      }
      else if (0xff < iVar6) {
        iVar6 = 0xff;
      }
      if (iVar7 < 0) {
        iVar7 = 0;
      }
      else if (0xff < iVar7) {
        iVar7 = 0xff;
      }
      pfVar12 = pfVar12 + 8;
      uVar11 = uVar11 + 2;
      *puVar10 = (short)iVar6 << ((byte)*(undefined4 *)&self->field_0xd0 & 0x1f) |
                 (short)iVar9 << ((byte)*(undefined4 *)((longlong)&self->field_0xc8 + 4) & 0x1f);
      puVar10[1] = (short)iVar7 << ((byte)*(undefined4 *)&self->field_0xd0 & 0x1f) |
                   (short)iVar8 << ((byte)*(undefined4 *)((longlong)&self->field_0xc8 + 4) & 0x1f);
      puVar10 = puVar10 + 2;
    } while (uVar11 < *(uint *)&self->field_0xb0);
  }
LAB_1800b870e:
  *(undefined4 *)((longlong)&self->field_0xc0 + 4) = 0;
  return 0;
}

// ==========================================================================
// D3DXTex__CCodecYUV__Decode
// Address: 1800b9c40   Size: 125 bytes
// Mangled: ?Decode@CCodecYUV@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodecYUV__Decode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodecYUV__Decode(CCodecYUV *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  long lVar1;
  
  lVar1 = Fetch(self,param_1 + *(int *)((longlong)&self->field_0x50 + 4),
                param_2 + *(int *)&self->field_0x60,1);
  if (-1 < lVar1) {
    memcpy(param_3,(void *)(((ulonglong)*(uint *)&self->field_0x50 -
                            (ulonglong)*(uint *)&self->field_0xa8) * 0x10 + self->field_0xa0),
           (ulonglong)*(uint *)&self->field_0x88 << 4);
    if (*(int *)(self->pad_0x10 + 0xc) != 0) {
      CCodec__ColorKey((CCodec *)self,param_3);
    }
    if (*(int *)(self->pad_0x10 + 4) != 0) {
      CCodec__DecodeGamma22((CCodec *)self,param_3);
    }
  }
  return;
}

// ==========================================================================
// D3DXTex__CCodecYUV__Encode
// Address: 1800bc6e0   Size: 183 bytes
// Mangled: ?Encode@CCodecYUV@D3DXTex@@UEAAXIIPEAUD3DXCOLOR@@@Z
// ==========================================================================
/* public: virtual void __cdecl D3DXTex__CCodecYUV__Encode(unsigned int,unsigned int,struct
   D3DXCOLOR * __ptr64) __ptr64 */

void __thiscall
D3DXTex__CCodecYUV__Encode(CCodecYUV *self,uint param_1,uint param_2,D3DXCOLOR *param_3)

{
  long lVar1;
  
  if (*(int *)&self->field_0x68 != 0) {
    param_3 = CCodec__Convert((CCodec *)self,param_3);
  }
  if (*(int *)(self->pad_0x10 + 4) != 0) {
    param_3 = CCodec__EncodeGamma22((CCodec *)self,param_3);
  }
  lVar1 = Fetch(self,param_1 + *(int *)((longlong)&self->field_0x50 + 4),
                param_2 + *(int *)&self->field_0x60,
                (uint)(*(int *)&self->field_0xc0 != *(int *)&self->field_0x88));
  if (-1 < lVar1) {
    memcpy((void *)(((ulonglong)*(uint *)&self->field_0x50 - (ulonglong)*(uint *)&self->field_0xa8)
                    * 0x10 + self->field_0xa0),param_3,(ulonglong)*(uint *)&self->field_0x88 << 4);
    *(undefined4 *)((longlong)&self->field_0xc0 + 4) = 1;
  }
  return;
}

// ==========================================================================
// D3DXTex__CCodecYUV__Fetch
// Address: 1800c40ac   Size: 1424 bytes
// Mangled: ?Fetch@CCodecYUV@D3DXTex@@QEAAJIIH@Z
// ==========================================================================
/* public: long __cdecl D3DXTex__CCodecYUV__Fetch(unsigned int,unsigned int,int) __ptr64 */

long __thiscall D3DXTex__CCodecYUV__Fetch(CCodecYUV *self,uint param_1,uint param_2,int param_3)

{
  ushort uVar1;
  undefined2 uVar2;
  ushort uVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  byte bVar8;
  byte bVar9;
  ushort uVar10;
  float *pfVar11;
  uint uVar12;
  ushort *puVar13;
  uint uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  if (*(int *)&self->field_0xc8 == 0) {
    return -0x7ff8fff2;
  }
  if ((((param_1 < *(uint *)((longlong)&self->field_0xa8 + 4)) ||
       (*(uint *)((longlong)&self->field_0xb0 + 4) <= param_1)) ||
      (param_2 < *(uint *)&self->field_0xb8)) ||
     (*(uint *)((longlong)&self->field_0xb8 + 4) <= param_2)) {
    lVar4 = Commit(self);
    if (lVar4 < 0) {
      return lVar4;
    }
    *(uint *)((longlong)&self->field_0xa8 + 4) = param_1;
    *(uint *)((longlong)&self->field_0xb0 + 4) = param_1 + 1;
    *(uint *)((longlong)&self->field_0xb8 + 4) = param_2 + 1;
    *(uint *)&self->field_0xb8 = param_2;
    if (param_3 != 0) {
      uVar12 = *(uint *)&self->field_0xa8;
      pfVar11 = (float *)self->field_0xa0;
      uVar5 = *(uint *)&self->field_0x88;
      puVar13 = (ushort *)
                ((ulonglong)(param_1 * *(int *)&self->field_0x80) +
                 (ulonglong)(param_2 * *(int *)((longlong)&self->field_0x80 + 4)) +
                 (ulonglong)(uVar12 * 2) + self->field_0x28);
      uVar14 = uVar5 + 1;
      if ((uVar5 & 1) == 0) {
        uVar14 = uVar5;
      }
      iVar7 = *(int *)&self->field_0x8;
      if (iVar7 != 0x32595559) {
        if ((iVar7 == 0x42475247) || (iVar7 == 0x47424752)) {
          if (*(uint *)&self->field_0xb0 <= uVar12) {
            return 0;
          }
          do {
            uVar1 = *puVar13;
            uVar12 = uVar12 + 2;
            uVar10 = puVar13[1];
            puVar13 = puVar13 + 2;
            uVar2 = *(undefined2 *)((longlong)&self->field_0xc8 + 4);
            bVar8 = (byte)*(undefined2 *)&self->field_0xd0;
            pfVar11[3] = 1.0;
            pfVar11[7] = 1.0;
            bVar9 = (byte)uVar2;
            fVar15 = (float)(uVar1 >> (bVar8 & 0x1f) & 0xff) * 0.003921569;
            fVar17 = (float)(uVar10 >> (bVar8 & 0x1f) & 0xff) * 0.003921569;
            *pfVar11 = fVar15;
            pfVar11[2] = fVar17;
            pfVar11[1] = (float)(uVar1 >> (bVar9 & 0x1f) & 0xff) * 0.003921569;
            pfVar11[4] = fVar15;
            pfVar11[6] = fVar17;
            pfVar11[5] = (float)(uVar10 >> (bVar9 & 0x1f) & 0xff) * 0.003921569;
            pfVar11 = pfVar11 + 8;
          } while (uVar12 < *(uint *)&self->field_0xb0);
          return 0;
        }
        if (iVar7 != 0x59565955) {
          return 0;
        }
      }
      if (uVar12 < *(uint *)&self->field_0xb0) {
        do {
          uVar1 = *puVar13;
          if ((uVar12 & 1) == 0) {
            bVar8 = (byte)*(undefined2 *)&self->field_0xd0;
            uVar10 = uVar1 >> (bVar8 & 0x1f);
            uVar3 = puVar13[1] >> (bVar8 & 0x1f);
LAB_1800c421b:
            fVar17 = (float)(uVar3 & 0xff);
            fVar15 = (float)(uVar10 & 0xff);
          }
          else {
            if (uVar14 == 2) {
              bVar8 = (byte)*(undefined2 *)&self->field_0xd0;
              uVar10 = puVar13[-1] >> (bVar8 & 0x1f);
              uVar3 = uVar1 >> (bVar8 & 0x1f);
              goto LAB_1800c421b;
            }
            if ((uVar12 == 1) && (uVar14 == 4)) {
              bVar8 = (byte)*(undefined2 *)&self->field_0xd0;
              iVar6 = (puVar13[1] >> (bVar8 & 0x1f) & 0xff) * 8 +
                      (puVar13[-1] >> (bVar8 & 0x1f) & 0xff) * 8;
              iVar7 = (uVar1 >> (bVar8 & 0x1f) & 0xff) * 8 +
                      (puVar13[2] >> (bVar8 & 0x1f) & 0xff) * 8;
LAB_1800c4397:
              fVar15 = (float)(iVar6 + 8U >> 4);
              uVar5 = iVar7 + 8;
            }
            else {
              if (uVar12 == uVar14 - 1) {
                bVar8 = (byte)*(undefined2 *)&self->field_0xd0;
                iVar6 = (puVar13[-1] >> (bVar8 & 0x1f) & 0xff) * 0x11 -
                        (puVar13[-3] >> (bVar8 & 0x1f) & 0xff);
                iVar7 = (uVar1 >> (bVar8 & 0x1f) & 0xff) * 0x11 -
                        (puVar13[-2] >> (bVar8 & 0x1f) & 0xff);
                goto LAB_1800c4397;
              }
              if (uVar12 == 1) {
                bVar8 = (byte)*(undefined2 *)&self->field_0xd0;
                iVar7 = ((puVar13[1] >> (bVar8 & 0x1f) & 0xff) * 9 +
                        (puVar13[-1] >> (bVar8 & 0x1f) & 0xff) * 8) -
                        (puVar13[3] >> (bVar8 & 0x1f) & 0xff);
                iVar6 = ((puVar13[2] >> (bVar8 & 0x1f) & 0xff) * 9 +
                        (uVar1 >> (bVar8 & 0x1f) & 0xff) * 8) -
                        (puVar13[4] >> (bVar8 & 0x1f) & 0xff);
LAB_1800c4552:
                fVar15 = (float)(iVar7 + 8U >> 4);
                uVar5 = iVar6 + 8;
              }
              else {
                bVar8 = (byte)*(undefined2 *)&self->field_0xd0;
                if (uVar12 != uVar14 - 3) {
                  iVar7 = (((puVar13[1] >> (bVar8 & 0x1f) & 0xff) +
                           (puVar13[-1] >> (bVar8 & 0x1f) & 0xff)) * 9 -
                          (puVar13[3] >> (bVar8 & 0x1f) & 0xff)) -
                          (puVar13[-3] >> (bVar8 & 0x1f) & 0xff);
                  iVar6 = (((puVar13[2] >> (bVar8 & 0x1f) & 0xff) + (uVar1 >> (bVar8 & 0x1f) & 0xff)
                           ) * 9 - (puVar13[4] >> (bVar8 & 0x1f) & 0xff)) -
                          (puVar13[-2] >> (bVar8 & 0x1f) & 0xff);
                  goto LAB_1800c4552;
                }
                fVar15 = (float)((((puVar13[-1] >> (bVar8 & 0x1f) & 0xff) * 9 +
                                  (puVar13[1] >> (bVar8 & 0x1f) & 0xff) * 8) -
                                 (puVar13[-3] >> (bVar8 & 0x1f) & 0xff)) + 8 >> 4);
                uVar5 = (uVar1 >> (bVar8 & 0x1f) & 0xff) * 9 +
                        (((puVar13[2] >> (bVar8 & 0x1f) & 0xff) * 8 + 8) -
                        (puVar13[-2] >> (bVar8 & 0x1f) & 0xff));
              }
            }
            fVar17 = (float)(uVar5 >> 4);
          }
          fVar19 = ((float)(uVar1 >> ((byte)*(undefined2 *)((longlong)&self->field_0xc8 + 4) & 0x1f)
                           & 0xff) - 16.0) * 0.00456621;
          pfVar11[3] = 1.0;
          fVar16 = (fVar15 - 128.0) * 0.00791071 + fVar19;
          fVar18 = (fVar17 - 128.0) * 0.00625893 + fVar19;
          fVar15 = (fVar19 - (fVar15 - 128.0) * 0.00153632) - (fVar17 - 128.0) * 0.00318811;
          if (0.0 <= fVar18) {
            fVar17 = 1.0;
            if (fVar18 <= 1.0) {
              fVar17 = fVar18;
            }
          }
          else {
            fVar17 = 0.0;
          }
          *pfVar11 = fVar17;
          if (0.0 <= fVar15) {
            fVar17 = 1.0;
            if (fVar15 <= 1.0) {
              fVar17 = fVar15;
            }
          }
          else {
            fVar17 = 0.0;
          }
          pfVar11[1] = fVar17;
          if (0.0 <= fVar16) {
            fVar15 = 1.0;
            if (fVar16 <= 1.0) {
              fVar15 = fVar16;
            }
          }
          else {
            fVar15 = 0.0;
          }
          pfVar11[2] = fVar15;
          puVar13 = puVar13 + 1;
          pfVar11 = pfVar11 + 4;
          uVar12 = uVar12 + 1;
        } while (uVar12 < *(uint *)&self->field_0xb0);
      }
    }
  }
  return 0;
}

