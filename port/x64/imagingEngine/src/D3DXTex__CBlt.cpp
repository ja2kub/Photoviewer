// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CBlt
#include "../types.h"

// ==========================================================================
// D3DXTex__CBlt__dtor_CBlt
// Address: 1800b3918   Size: 64 bytes
// Mangled: ??1CBlt@D3DXTex@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl D3DXTex__CBlt__dtor_CBlt(void) __ptr64 */

void __thiscall D3DXTex__CBlt__dtor_CBlt(CBlt *self)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)self->field_0x8;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  puVar1 = *(undefined8 **)self->pad_0x0;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
  }
  return;
}

// ==========================================================================
// D3DXTex__CBlt__Blt
// Address: 1800b39b8   Size: 385 bytes
// Mangled: ?Blt@CBlt@D3DXTex@@QEAAJPEAUD3DX_BLT@@0K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl D3DXTex__CBlt__Blt(struct D3DX_BLT * __ptr64,struct D3DX_BLT *
   __ptr64,unsigned long) __ptr64 */

long __thiscall D3DXTex__CBlt__Blt(CBlt *self,D3DX_BLT *param_1,D3DX_BLT *param_2,ulong param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  long lVar3;
  CCodec *pCVar4;
  
  self->field_0x8 = 0;
  *(undefined8 *)self->pad_0x0 = 0;
  uVar2 = param_3 & 0xffff;
  *(ulong *)&self->field_0x10 = param_3;
  if (((((uVar2 != 1) && (uVar2 != 2)) && (uVar2 != 3)) && ((uVar2 != 4 && (uVar2 != 5)))) ||
     ((param_3 & 0xff800000) != 0)) {
    return -0x7789f794;
  }
  *(ulong *)(param_2 + 0x4c) = param_3 & 0x200000;
  *(ulong *)(param_1 + 0x4c) = param_3 & 0x400000;
  *(ulong *)(param_1 + 0x44) = param_3 & 0x80000;
  *(ulong *)(param_1 + 0x48) = param_3 & 0x100000;
  pCVar4 = CCodec__Create(param_1);
  self->field_0x8 = pCVar4;
  if (pCVar4 != (CCodec *)0x0) {
    pCVar4 = CCodec__Create(param_2);
    *(CCodec **)self->pad_0x0 = pCVar4;
    if (pCVar4 != (CCodec *)0x0) {
      lVar3 = CCodec__ConvertFrom((CCodec *)self->field_0x8,pCVar4);
      if (lVar3 < 0) goto LAB_1800b3af2;
      lVar3 = BltSame(self);
      if (((((-1 < lVar3) || (lVar3 = BltCopy(self), -1 < lVar3)) ||
           ((lVar3 = BltNone(self), -1 < lVar3 ||
            ((((lVar3 = BltPoint(self), -1 < lVar3 || (lVar3 = BltBox2D(self), -1 < lVar3)) ||
              (lVar3 = BltBox3D(self), -1 < lVar3)) ||
             ((lVar3 = BltLinear2D(self), -1 < lVar3 || (lVar3 = BltLinear3D(self), -1 < lVar3))))))
           )) || (lVar3 = BltTriangle2D(self), -1 < lVar3)) ||
         (lVar3 = BltTriangle3D(self), -1 < lVar3)) {
        lVar3 = 0;
        goto LAB_1800b3af2;
      }
    }
  }
  lVar3 = -0x7fffbffb;
LAB_1800b3af2:
  puVar1 = (undefined8 *)self->field_0x8;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    self->field_0x8 = 0;
  }
  puVar1 = *(undefined8 **)self->pad_0x0;
  if (puVar1 != (undefined8 *)0x0) {
    (**(code **)*puVar1)(puVar1,1);
    *(undefined8 *)self->pad_0x0 = 0;
  }
  return lVar3;
}

// ==========================================================================
// D3DXTex__CBlt__BltBox2D
// Address: 1800b3b40   Size: 1252 bytes
// Mangled: ?BltBox2D@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXTex__CBlt__BltBox2D(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltBox2D(CBlt *self)

{
  int *piVar1;
  undefined1 auVar2[16];
  void *pvVar3;
  int iVar4;
  __uint64 _Var5;
  void *pvVar6;
  void *pvVar7;
  void *pvVar8;
  float *pfVar9;
  longlong *plVar10;
  CD3DXNEW *pCVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  void *pvVar16;
  uint uVar17;
  float local_68 [4];
  float local_58 [4];
  float local_48 [8];
  
  if (*(char *)&self->field_0x10 != '\x05') {
    return -0x7fffbffb;
  }
  lVar12 = *(longlong *)self->pad_0x0;
  lVar13 = self->field_0x8;
  uVar17 = *(uint *)(lVar12 + 0x88);
  if (*(uint *)(lVar13 + 0x88) != uVar17 >> 1) {
    if (*(uint *)(lVar13 + 0x88) != 1) {
      return -0x7fffbffb;
    }
    if (uVar17 != 1) {
      return -0x7fffbffb;
    }
  }
  if (*(uint *)(lVar13 + 0x8c) != *(uint *)(lVar12 + 0x8c) >> 1) {
    if (*(uint *)(lVar13 + 0x8c) != 1) {
      return -0x7fffbffb;
    }
    if (*(uint *)(lVar12 + 0x8c) != 1) {
      return -0x7fffbffb;
    }
  }
  if (*(int *)(lVar13 + 0x90) != 1) {
    return -0x7fffbffb;
  }
  if (*(int *)(lVar12 + 0x90) != 1) {
    return -0x7fffbffb;
  }
  if ((1 < uVar17) && ((uVar17 & 1) != 0)) {
    *(uint *)(lVar12 + 0x88) = uVar17 & 0xfffffffe;
    piVar1 = (int *)(*(longlong *)self->pad_0x0 + 0x94);
    *piVar1 = *piVar1 - *(int *)(*(longlong *)self->pad_0x0 + 0x98);
  }
  uVar17 = *(uint *)(*(longlong *)self->pad_0x0 + 0x8c);
  if (1 < uVar17) {
    *(uint *)(*(longlong *)self->pad_0x0 + 0x8c) = uVar17 & 0xfffffffe;
  }
  if ((*(uint *)&self->field_0x10 & 0x80000) != 0) goto LAB_1800b3d6d;
  lVar12 = *(longlong *)self->pad_0x0;
  iVar4 = *(int *)(lVar12 + 8);
  if ((((iVar4 != *(int *)(self->field_0x8 + 8)) || (*(uint *)(lVar12 + 0x88) < 2)) ||
      (*(uint *)(lVar12 + 0x8c) < 2)) ||
     ((*(int *)(self->field_0x8 + 0x14) != 0 || (*(int *)(lVar12 + 0x14) != 0))))
  goto LAB_1800b3d6d;
  if (iVar4 < 0x1e) {
    if (iVar4 == 0x1d) {
      iVar4 = BltBox2D_A8R3G3B2(self);
    }
    else {
      if (iVar4 == 0x14) goto LAB_1800b3d6d;
      if (iVar4 == 0x15) goto LAB_1800b3d06;
      if (iVar4 == 0x16) goto LAB_1800b3cfc;
      if (iVar4 == 0x17) {
        iVar4 = BltBox2D_R5G6B5(self);
      }
      else if (iVar4 == 0x18) {
        iVar4 = BltBox2D_X1R5G5B5(self);
      }
      else if (iVar4 == 0x19) {
        iVar4 = BltBox2D_A1R5G5B5(self);
      }
      else if (iVar4 == 0x1a) {
        iVar4 = BltBox2D_A4R4G4B4(self);
      }
      else {
        if (iVar4 != 0x1b) {
          if (iVar4 != 0x1c) goto LAB_1800b3d6d;
          goto LAB_1800b3cb7;
        }
        iVar4 = BltBox2D_R3G3B2(self);
      }
    }
  }
  else if (iVar4 == 0x1e) {
    iVar4 = BltBox2D_X4R4G4B4(self);
  }
  else if (iVar4 == 0x20) {
LAB_1800b3d06:
    iVar4 = BltBox2D_A8R8G8B8(self);
  }
  else if (iVar4 == 0x21) {
LAB_1800b3cfc:
    iVar4 = BltBox2D_X8R8G8B8(self);
  }
  else {
    if ((iVar4 == 0x28) || (iVar4 == 0x29)) goto LAB_1800b3d6d;
    if (iVar4 == 0x32) {
LAB_1800b3cb7:
      iVar4 = BltBox2D_A8(self);
    }
    else if (iVar4 == 0x33) {
      iVar4 = BltBox2D_A8L8(self);
    }
    else {
      if (iVar4 != 0x34) goto LAB_1800b3d6d;
      iVar4 = BltBox2D_A4L4(self);
    }
  }
  if (-1 < iVar4) {
    return 0;
  }
LAB_1800b3d6d:
  uVar17 = *(uint *)(self->field_0x8 + 0x88);
  GhidraArrFill((void *)&(auVar2), ZEXT816(0x10) * ZEXT416(uVar17), 16);
  pCVar11 = GhidraSub((void *)&(auVar2), 8, 8);
  _Var5 = GhidraSub((void *)&(auVar2), 0, 8);
  if (pCVar11 != (CD3DXNEW *)0x0) {
    _Var5 = 0xffffffffffffffff;
  }
  pvVar6 = operator_new(_Var5,pCVar11);
  if (pvVar6 != (void *)0x0) {
    _vector_constructor_iterator_
              (pvVar6,0x10,(ulonglong)uVar17,ImagingEngine__PixelABGR16__PixelABGR16);
    uVar17 = *(uint *)(*(longlong *)self->pad_0x0 + 0x88);
    if (*(int *)(*(longlong *)self->pad_0x0 + 0x8c) == 1) {
      pCVar11 = SUB168(ZEXT816(0x10) * ZEXT416(uVar17),8);
      _Var5 = SUB168(ZEXT816(0x10) * ZEXT416(uVar17),0);
      if (pCVar11 != (CD3DXNEW *)0x0) {
        _Var5 = 0xffffffffffffffff;
      }
      pvVar7 = operator_new(_Var5,pCVar11);
      if (pvVar7 == (void *)0x0) {
        pvVar7 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_
                  (pvVar7,0x10,(ulonglong)uVar17,ImagingEngine__PixelABGR16__PixelABGR16);
      }
      pvVar8 = pvVar7;
    }
    else {
      GhidraArrFill((void *)&(auVar2), ZEXT816(0x10) * ZEXT416(uVar17 * 2), 16);
      pCVar11 = GhidraSub((void *)&(auVar2), 8, 8);
      _Var5 = GhidraSub((void *)&(auVar2), 0, 8);
      if (pCVar11 != (CD3DXNEW *)0x0) {
        _Var5 = 0xffffffffffffffff;
      }
      pvVar8 = operator_new(_Var5,pCVar11);
      if (pvVar8 == (void *)0x0) {
        pvVar8 = (void *)0x0;
      }
      else {
        _vector_constructor_iterator_
                  (pvVar8,0x10,(ulonglong)(uVar17 * 2),ImagingEngine__PixelABGR16__PixelABGR16);
      }
      pvVar7 = (void *)((ulonglong)*(uint *)(*(longlong *)self->pad_0x0 + 0x88) * 0x10 +
                       (longlong)pvVar8);
    }
    if (pvVar8 != (void *)0x0) {
      pvVar16 = pvVar8;
      pvVar3 = pvVar7;
      if (*(int *)(*(longlong *)self->pad_0x0 + 0x88) != 1) {
        pvVar16 = (void *)((longlong)pvVar8 + 0x10);
        pvVar3 = (void *)((longlong)pvVar7 + 0x10);
      }
      uVar17 = 0;
      if (*(int *)(self->field_0x8 + 0x8c) != 0) {
        do {
          (**(code **)(**(longlong **)self->pad_0x0 + 8))
                    (*(longlong **)self->pad_0x0,uVar17 * 2,0,pvVar8);
          if (pvVar7 != pvVar8) {
            (**(code **)(**(longlong **)self->pad_0x0 + 8))
                      (*(longlong **)self->pad_0x0,uVar17 * 2 + 1,0,pvVar7);
          }
          plVar10 = (longlong *)self->field_0x8;
          uVar15 = 0;
          if ((int)plVar10[0x11] != 0) {
            do {
              uVar14 = (int)uVar15 * 2;
              pfVar9 = (float *)((ulonglong)uVar14 * 0x10 + (longlong)pvVar16);
              lVar13 = 4;
              lVar12 = (longlong)local_58 - (longlong)pfVar9;
              do {
                *(float *)(lVar12 + (longlong)pfVar9) =
                     *(float *)((longlong)pfVar9 + ((longlong)pvVar8 - (longlong)pvVar16)) + *pfVar9
                ;
                pfVar9 = pfVar9 + 1;
                lVar13 = lVar13 + -1;
              } while (lVar13 != 0);
              lVar12 = 0;
              do {
                *(float *)((longlong)local_48 + lVar12) =
                     *(float *)((longlong)pvVar7 + ((ulonglong)uVar14 * 0x10 - (longlong)local_58) +
                               (longlong)local_58 + lVar12) +
                     *(float *)((longlong)local_58 + lVar12);
                lVar12 = lVar12 + 4;
              } while (lVar12 < 0x10);
              lVar12 = 0;
              do {
                *(float *)((longlong)local_68 + lVar12) =
                     *(float *)((longlong)pvVar3 + ((ulonglong)uVar14 * 0x10 - (longlong)local_48) +
                               (longlong)local_48 + lVar12) +
                     *(float *)((longlong)local_48 + lVar12);
                lVar12 = lVar12 + 4;
              } while (lVar12 < 0x10);
              uVar14 = (int)uVar15 + 1;
              pfVar9 = (float *)((longlong)pvVar6 + uVar15 * 0x10);
              *pfVar9 = local_68[0] * 0.25;
              pfVar9[1] = local_68[1] * 0.25;
              pfVar9[2] = local_68[2] * 0.25;
              pfVar9[3] = local_68[3] * 0.25;
              plVar10 = (longlong *)self->field_0x8;
              uVar15 = (ulonglong)uVar14;
            } while (uVar14 < *(uint *)(plVar10 + 0x11));
          }
          (**(code **)(*plVar10 + 0x10))(plVar10,uVar17,0,pvVar6);
          uVar17 = uVar17 + 1;
        } while (uVar17 < *(uint *)(self->field_0x8 + 0x8c));
      }
      BasePrivate__Delete(pvVar8);
      BasePrivate__Delete(pvVar6);
      return 0;
    }
    BasePrivate__Delete(pvVar6);
  }
  return -0x7ff8fff2;
}

// ==========================================================================
// D3DXTex__CBlt__BltBox2D_A1R5G5B5
// Address: 1800b402c   Size: 311 bytes
// Mangled: ?BltBox2D_A1R5G5B5@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXTex__CBlt__BltBox2D_A1R5G5B5(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltBox2D_A1R5G5B5(CBlt *self)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort uVar9;
  ushort *puVar10;
  ushort *puVar11;
  
  lVar5 = *(longlong *)self->pad_0x0;
  puVar6 = *(ushort **)(lVar5 + 0x28);
  puVar7 = *(ushort **)(self->field_0x8 + 0x28);
  puVar8 = (ushort *)
           ((ulonglong)(uint)(*(int *)(lVar5 + 0x8c) * *(int *)(lVar5 + 0x80)) + (longlong)puVar6);
  for (; puVar6 < puVar8; puVar6 = puVar6 + *(uint *)(lVar5 + 0x80)) {
    uVar4 = *(uint *)(lVar5 + 0x88);
    puVar11 = (ushort *)((ulonglong)*(uint *)(lVar5 + 0x80) + (longlong)puVar6);
    puVar2 = puVar7;
    for (puVar10 = puVar6; puVar10 < puVar6 + uVar4; puVar10 = puVar10 + 2) {
      uVar3 = *puVar11;
      puVar1 = puVar11 + 1;
      puVar11 = puVar11 + 2;
      uVar9 = (ushort)((*puVar1 & 0x83e0) + 0x10040 +
                       (*puVar10 & 0x83e0) + (uVar3 & 0x83e0) + (puVar10[1] & 0x83e0) >> 2);
      *puVar2 = ((ushort)((*puVar1 & 0x7c1f) + 0x802 +
                          (*puVar10 & 0x7c1f) + (uVar3 & 0x7c1f) + (puVar10[1] & 0x7c1f) >> 2) ^
                uVar9) & 0x7c1f ^ uVar9;
      puVar2 = puVar2 + 1;
    }
    lVar5 = *(longlong *)self->pad_0x0;
    puVar7 = (ushort *)((longlong)puVar7 + (ulonglong)*(uint *)(self->field_0x8 + 0x80));
  }
  return 0;
}

// ==========================================================================
// D3DXTex__CBlt__BltBox2D_A4L4
// Address: 1800b416c   Size: 279 bytes
// Mangled: ?BltBox2D_A4L4@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXTex__CBlt__BltBox2D_A4L4(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltBox2D_A4L4(CBlt *self)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  longlong lVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  lVar5 = *(longlong *)self->pad_0x0;
  pbVar6 = *(byte **)(lVar5 + 0x28);
  pbVar10 = *(byte **)(self->field_0x8 + 0x28);
  pbVar7 = pbVar6 + (uint)(*(int *)(lVar5 + 0x8c) * *(int *)(lVar5 + 0x80));
  for (; pbVar6 < pbVar7; pbVar6 = pbVar6 + (ulonglong)*(uint *)(lVar5 + 0x80) * 2) {
    uVar3 = *(uint *)(lVar5 + 0x88);
    pbVar11 = pbVar6 + *(uint *)(lVar5 + 0x80);
    pbVar9 = pbVar10;
    for (pbVar8 = pbVar6; pbVar8 < pbVar6 + uVar3; pbVar8 = pbVar8 + 2) {
      bVar2 = *pbVar11;
      pbVar1 = pbVar11 + 1;
      pbVar11 = pbVar11 + 2;
      bVar4 = (byte)((*pbVar8 & 0xf0) + (bVar2 & 0xf0) + (uint)*pbVar1 + (pbVar8[1] & 0xf0) + 0x20
                    >> 2);
      *pbVar9 = ((byte)((*pbVar1 & 0xf) + 2 + (*pbVar8 & 0xf) + (bVar2 & 0xf) + (pbVar8[1] & 0xf) >>
                       2) ^ bVar4) & 0xf ^ bVar4;
      pbVar9 = pbVar9 + 1;
    }
    lVar5 = *(longlong *)self->pad_0x0;
    pbVar10 = pbVar10 + *(uint *)(self->field_0x8 + 0x80);
  }
  return 0;
}

// ==========================================================================
// D3DXTex__CBlt__BltBox2D_A4R4G4B4
// Address: 1800b428c   Size: 311 bytes
// Mangled: ?BltBox2D_A4R4G4B4@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXTex__CBlt__BltBox2D_A4R4G4B4(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltBox2D_A4R4G4B4(CBlt *self)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort uVar9;
  ushort *puVar10;
  ushort *puVar11;
  
  lVar5 = *(longlong *)self->pad_0x0;
  puVar6 = *(ushort **)(lVar5 + 0x28);
  puVar7 = *(ushort **)(self->field_0x8 + 0x28);
  puVar8 = (ushort *)
           ((ulonglong)(uint)(*(int *)(lVar5 + 0x8c) * *(int *)(lVar5 + 0x80)) + (longlong)puVar6);
  for (; puVar6 < puVar8; puVar6 = puVar6 + *(uint *)(lVar5 + 0x80)) {
    uVar4 = *(uint *)(lVar5 + 0x88);
    puVar11 = (ushort *)((ulonglong)*(uint *)(lVar5 + 0x80) + (longlong)puVar6);
    puVar2 = puVar7;
    for (puVar10 = puVar6; puVar10 < puVar6 + uVar4; puVar10 = puVar10 + 2) {
      uVar3 = *puVar11;
      puVar1 = puVar11 + 1;
      puVar11 = puVar11 + 2;
      uVar9 = (ushort)((*puVar1 & 0xf0f0) + 0x2020 +
                       (*puVar10 & 0xf0f0) + (uVar3 & 0xf0f0) + (puVar10[1] & 0xf0f0) >> 2);
      *puVar2 = ((ushort)((*puVar1 & 0xf0f) + 0x202 +
                          (*puVar10 & 0xf0f) + (uVar3 & 0xf0f) + (puVar10[1] & 0xf0f) >> 2) ^ uVar9)
                & 0xf0f ^ uVar9;
      puVar2 = puVar2 + 1;
    }
    lVar5 = *(longlong *)self->pad_0x0;
    puVar7 = (ushort *)((longlong)puVar7 + (ulonglong)*(uint *)(self->field_0x8 + 0x80));
  }
  return 0;
}

// ==========================================================================
// D3DXTex__CBlt__BltBox2D_A8
// Address: 1800b43cc   Size: 180 bytes
// Mangled: ?BltBox2D_A8@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXTex__CBlt__BltBox2D_A8(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltBox2D_A8(CBlt *self)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  byte *pbVar7;
  longlong lVar8;
  byte *pbVar9;
  byte *pbVar10;
  
  lVar8 = *(longlong *)self->pad_0x0;
  pbVar4 = *(byte **)(lVar8 + 0x28);
  puVar5 = *(undefined1 **)(self->field_0x8 + 0x28);
  pbVar10 = pbVar4 + (uint)(*(int *)(lVar8 + 0x8c) * *(int *)(lVar8 + 0x80));
  for (; pbVar4 < pbVar10; pbVar4 = pbVar4 + (ulonglong)*(uint *)(lVar8 + 0x80) * 2) {
    uVar3 = *(uint *)(lVar8 + 0x88);
    pbVar9 = pbVar4 + *(uint *)(lVar8 + 0x80);
    puVar6 = puVar5;
    for (pbVar7 = pbVar4; pbVar7 < pbVar4 + uVar3; pbVar7 = pbVar7 + 2) {
      pbVar1 = pbVar9 + 1;
      bVar2 = *pbVar9;
      pbVar9 = pbVar9 + 2;
      *puVar6 = (char)((uint)*pbVar1 + (uint)pbVar7[1] + (uint)bVar2 + 2 + (uint)*pbVar7 >> 2);
      puVar6 = puVar6 + 1;
    }
    lVar8 = *(longlong *)self->pad_0x0;
    puVar5 = puVar5 + *(uint *)(self->field_0x8 + 0x80);
  }
  return 0;
}

// ==========================================================================
// D3DXTex__CBlt__BltBox2D_A8L8
// Address: 1800b4488   Size: 288 bytes
// Mangled: ?BltBox2D_A8L8@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXTex__CBlt__BltBox2D_A8L8(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltBox2D_A8L8(CBlt *self)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  ushort *puVar4;
  ushort uVar5;
  longlong lVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  ushort *puVar11;
  
  lVar6 = *(longlong *)self->pad_0x0;
  puVar7 = *(ushort **)(lVar6 + 0x28);
  puVar8 = *(ushort **)(self->field_0x8 + 0x28);
  puVar9 = (ushort *)
           ((ulonglong)(uint)(*(int *)(lVar6 + 0x8c) * *(int *)(lVar6 + 0x80)) + (longlong)puVar7);
  for (; puVar7 < puVar9; puVar7 = puVar7 + *(uint *)(lVar6 + 0x80)) {
    uVar3 = *(uint *)(lVar6 + 0x88);
    puVar11 = (ushort *)((ulonglong)*(uint *)(lVar6 + 0x80) + (longlong)puVar7);
    puVar4 = puVar8;
    for (puVar10 = puVar7; puVar10 < puVar7 + uVar3; puVar10 = puVar10 + 2) {
      uVar2 = *puVar11;
      puVar1 = puVar11 + 1;
      puVar11 = puVar11 + 2;
      uVar5 = (ushort)((*puVar10 & 0xff00) + (uVar2 & 0xff00) + (uint)*puVar1 +
                       (puVar10[1] & 0xff00) + 0x200 >> 2);
      *puVar4 = ((ushort)((*puVar10 & 0xff) + (uVar2 & 0xff) + (puVar10[1] & 0xff) +
                          (*puVar1 & 0xff) + 2 >> 2) ^ uVar5) & 0xff ^ uVar5;
      puVar4 = puVar4 + 1;
    }
    lVar6 = *(longlong *)self->pad_0x0;
    puVar8 = (ushort *)((longlong)puVar8 + (ulonglong)*(uint *)(self->field_0x8 + 0x80));
  }
  return 0;
}

// ==========================================================================
// D3DXTex__CBlt__BltBox2D_A8R3G3B2
// Address: 1800b45b0   Size: 308 bytes
// Mangled: ?BltBox2D_A8R3G3B2@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXTex__CBlt__BltBox2D_A8R3G3B2(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltBox2D_A8R3G3B2(CBlt *self)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort uVar9;
  ushort *puVar10;
  ushort *puVar11;
  
  lVar5 = *(longlong *)self->pad_0x0;
  puVar6 = *(ushort **)(lVar5 + 0x28);
  puVar7 = *(ushort **)(self->field_0x8 + 0x28);
  puVar8 = (ushort *)
           ((ulonglong)(uint)(*(int *)(lVar5 + 0x8c) * *(int *)(lVar5 + 0x80)) + (longlong)puVar6);
  for (; puVar6 < puVar8; puVar6 = puVar6 + *(uint *)(lVar5 + 0x80)) {
    uVar4 = *(uint *)(lVar5 + 0x88);
    puVar11 = (ushort *)((ulonglong)*(uint *)(lVar5 + 0x80) + (longlong)puVar6);
    puVar2 = puVar7;
    for (puVar10 = puVar6; puVar10 < puVar6 + uVar4; puVar10 = puVar10 + 2) {
      uVar3 = *puVar11;
      puVar1 = puVar11 + 1;
      puVar11 = puVar11 + 2;
      uVar9 = (ushort)((*puVar1 & 0xff1c) + 0x208 +
                       (*puVar10 & 0xff1c) + (uVar3 & 0xff1c) + (puVar10[1] & 0xff1c) >> 2);
      *puVar2 = ((ushort)((*puVar1 & 0xe3) + 0x42 +
                          (*puVar10 & 0xe3) + (uVar3 & 0xe3) + (puVar10[1] & 0xe3) >> 2) ^ uVar9) &
                0xe3 ^ uVar9;
      puVar2 = puVar2 + 1;
    }
    lVar5 = *(longlong *)self->pad_0x0;
    puVar7 = (ushort *)((longlong)puVar7 + (ulonglong)*(uint *)(self->field_0x8 + 0x80));
  }
  return 0;
}

// ==========================================================================
// D3DXTex__CBlt__BltBox2D_A8R8G8B8
// Address: 1800b46ec   Size: 77 bytes
// Mangled: ?BltBox2D_A8R8G8B8@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXTex__CBlt__BltBox2D_A8R8G8B8(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltBox2D_A8R8G8B8(CBlt *self)

{
  longlong lVar1;
  long lVar2;
  
  lVar1 = *(longlong *)self->pad_0x0;
  lVar2 = (*(code *)g_pBoxFilter2D_A8R8G8B8)
                    (*(undefined8 *)(self->field_0x8 + 0x28),*(undefined8 *)(lVar1 + 0x28),
                     *(undefined4 *)(lVar1 + 0x88),*(undefined4 *)(lVar1 + 0x8c),
                     *(undefined4 *)(lVar1 + 0x80),*(undefined4 *)(self->field_0x8 + 0x80));
  return lVar2;
}

// ==========================================================================
// D3DXTex__CBlt__BltBox2D_R3G3B2
// Address: 1800b4740   Size: 275 bytes
// Mangled: ?BltBox2D_R3G3B2@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXTex__CBlt__BltBox2D_R3G3B2(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltBox2D_R3G3B2(CBlt *self)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  byte bVar4;
  longlong lVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  
  lVar5 = *(longlong *)self->pad_0x0;
  pbVar6 = *(byte **)(lVar5 + 0x28);
  pbVar10 = *(byte **)(self->field_0x8 + 0x28);
  pbVar7 = pbVar6 + (uint)(*(int *)(lVar5 + 0x8c) * *(int *)(lVar5 + 0x80));
  for (; pbVar6 < pbVar7; pbVar6 = pbVar6 + (ulonglong)*(uint *)(lVar5 + 0x80) * 2) {
    uVar3 = *(uint *)(lVar5 + 0x88);
    pbVar11 = pbVar6 + *(uint *)(lVar5 + 0x80);
    pbVar9 = pbVar10;
    for (pbVar8 = pbVar6; pbVar8 < pbVar6 + uVar3; pbVar8 = pbVar8 + 2) {
      bVar2 = *pbVar11;
      pbVar1 = pbVar11 + 1;
      pbVar11 = pbVar11 + 2;
      bVar4 = (byte)((*pbVar1 & 0xe3) + 0x42 +
                     (*pbVar8 & 0xe3) + (bVar2 & 0xe3) + (pbVar8[1] & 0xe3) >> 2);
      *pbVar9 = ((byte)((*pbVar1 & 0x1c) + 8 +
                        (*pbVar8 & 0x1c) + (bVar2 & 0x1c) + (pbVar8[1] & 0x1c) >> 2) ^ bVar4) & 0x1c
                ^ bVar4;
      pbVar9 = pbVar9 + 1;
    }
    lVar5 = *(longlong *)self->pad_0x0;
    pbVar10 = pbVar10 + *(uint *)(self->field_0x8 + 0x80);
  }
  return 0;
}

// ==========================================================================
// D3DXTex__CBlt__BltBox2D_R5G6B5
// Address: 1800b485c   Size: 308 bytes
// Mangled: ?BltBox2D_R5G6B5@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXTex__CBlt__BltBox2D_R5G6B5(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltBox2D_R5G6B5(CBlt *self)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort uVar9;
  ushort *puVar10;
  ushort *puVar11;
  
  lVar5 = *(longlong *)self->pad_0x0;
  puVar6 = *(ushort **)(lVar5 + 0x28);
  puVar7 = *(ushort **)(self->field_0x8 + 0x28);
  puVar8 = (ushort *)
           ((ulonglong)(uint)(*(int *)(lVar5 + 0x8c) * *(int *)(lVar5 + 0x80)) + (longlong)puVar6);
  for (; puVar6 < puVar8; puVar6 = puVar6 + *(uint *)(lVar5 + 0x80)) {
    uVar4 = *(uint *)(lVar5 + 0x88);
    puVar11 = (ushort *)((ulonglong)*(uint *)(lVar5 + 0x80) + (longlong)puVar6);
    puVar2 = puVar7;
    for (puVar10 = puVar6; puVar10 < puVar6 + uVar4; puVar10 = puVar10 + 2) {
      uVar3 = *puVar11;
      puVar1 = puVar11 + 1;
      puVar11 = puVar11 + 2;
      uVar9 = (ushort)((*puVar1 & 0xf81f) + 0x1002 +
                       (*puVar10 & 0xf81f) + (uVar3 & 0xf81f) + (puVar10[1] & 0xf81f) >> 2);
      *puVar2 = ((ushort)((*puVar1 & 0x7e0) + 0x40 +
                          (*puVar10 & 0x7e0) + (uVar3 & 0x7e0) + (puVar10[1] & 0x7e0) >> 2) ^ uVar9)
                & 0x7e0 ^ uVar9;
      puVar2 = puVar2 + 1;
    }
    lVar5 = *(longlong *)self->pad_0x0;
    puVar7 = (ushort *)((longlong)puVar7 + (ulonglong)*(uint *)(self->field_0x8 + 0x80));
  }
  return 0;
}

// ==========================================================================
// D3DXTex__CBlt__BltBox2D_X1R5G5B5
// Address: 1800b4998   Size: 296 bytes
// Mangled: ?BltBox2D_X1R5G5B5@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXTex__CBlt__BltBox2D_X1R5G5B5(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltBox2D_X1R5G5B5(CBlt *self)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  
  lVar5 = *(longlong *)self->pad_0x0;
  puVar6 = *(ushort **)(lVar5 + 0x28);
  puVar7 = *(ushort **)(self->field_0x8 + 0x28);
  puVar8 = (ushort *)
           ((ulonglong)(uint)(*(int *)(lVar5 + 0x8c) * *(int *)(lVar5 + 0x80)) + (longlong)puVar6);
  for (; puVar6 < puVar8; puVar6 = puVar6 + *(uint *)(lVar5 + 0x80)) {
    uVar4 = *(uint *)(lVar5 + 0x88);
    puVar10 = (ushort *)((ulonglong)*(uint *)(lVar5 + 0x80) + (longlong)puVar6);
    puVar2 = puVar7;
    for (puVar9 = puVar6; puVar9 < puVar6 + uVar4; puVar9 = puVar9 + 2) {
      uVar3 = *puVar10;
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 2;
      *puVar2 = (ushort)((*puVar1 & 0x3e0) + 0x40 +
                         (*puVar9 & 0x3e0) + (uVar3 & 0x3e0) + (puVar9[1] & 0x3e0) >> 2) & 0x3e0 |
                (ushort)((*puVar1 & 0x7c1f) + 0x802 +
                         (*puVar9 & 0x7c1f) + (uVar3 & 0x7c1f) + (puVar9[1] & 0x7c1f) >> 2) & 0x7c1f
      ;
      puVar2 = puVar2 + 1;
    }
    lVar5 = *(longlong *)self->pad_0x0;
    puVar7 = (ushort *)((longlong)puVar7 + (ulonglong)*(uint *)(self->field_0x8 + 0x80));
  }
  return 0;
}

// ==========================================================================
// D3DXTex__CBlt__BltBox2D_X4R4G4B4
// Address: 1800b4ac8   Size: 296 bytes
// Mangled: ?BltBox2D_X4R4G4B4@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXTex__CBlt__BltBox2D_X4R4G4B4(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltBox2D_X4R4G4B4(CBlt *self)

{
  ushort *puVar1;
  ushort *puVar2;
  ushort uVar3;
  uint uVar4;
  longlong lVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort *puVar9;
  ushort *puVar10;
  
  lVar5 = *(longlong *)self->pad_0x0;
  puVar6 = *(ushort **)(lVar5 + 0x28);
  puVar7 = *(ushort **)(self->field_0x8 + 0x28);
  puVar8 = (ushort *)
           ((ulonglong)(uint)(*(int *)(lVar5 + 0x8c) * *(int *)(lVar5 + 0x80)) + (longlong)puVar6);
  for (; puVar6 < puVar8; puVar6 = puVar6 + *(uint *)(lVar5 + 0x80)) {
    uVar4 = *(uint *)(lVar5 + 0x88);
    puVar10 = (ushort *)((ulonglong)*(uint *)(lVar5 + 0x80) + (longlong)puVar6);
    puVar2 = puVar7;
    for (puVar9 = puVar6; puVar9 < puVar6 + uVar4; puVar9 = puVar9 + 2) {
      uVar3 = *puVar10;
      puVar1 = puVar10 + 1;
      puVar10 = puVar10 + 2;
      *puVar2 = (ushort)((*puVar1 & 0xf0) + 0x20 +
                         (*puVar9 & 0xf0) + (uVar3 & 0xf0) + (puVar9[1] & 0xf0) >> 2) & 0xf0 |
                (ushort)((*puVar1 & 0xf0f) + 0x202 +
                         (*puVar9 & 0xf0f) + (uVar3 & 0xf0f) + (puVar9[1] & 0xf0f) >> 2) & 0xf0f;
      puVar2 = puVar2 + 1;
    }
    lVar5 = *(longlong *)self->pad_0x0;
    puVar7 = (ushort *)((longlong)puVar7 + (ulonglong)*(uint *)(self->field_0x8 + 0x80));
  }
  return 0;
}

// ==========================================================================
// D3DXTex__CBlt__BltBox2D_X8R8G8B8
// Address: 1800b4bf8   Size: 77 bytes
// Mangled: ?BltBox2D_X8R8G8B8@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXTex__CBlt__BltBox2D_X8R8G8B8(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltBox2D_X8R8G8B8(CBlt *self)

{
  longlong lVar1;
  long lVar2;
  
  lVar1 = *(longlong *)self->pad_0x0;
  lVar2 = (*(code *)g_pBoxFilter2D_X8R8G8B8)
                    (*(undefined8 *)(self->field_0x8 + 0x28),*(undefined8 *)(lVar1 + 0x28),
                     *(undefined4 *)(lVar1 + 0x88),*(undefined4 *)(lVar1 + 0x8c),
                     *(undefined4 *)(lVar1 + 0x80),*(undefined4 *)(self->field_0x8 + 0x80));
  return lVar2;
}

// ==========================================================================
// D3DXTex__CBlt__BltBox3D
// Address: 1800b4c4c   Size: 1377 bytes
// Mangled: ?BltBox3D@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXTex__CBlt__BltBox3D(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltBox3D(CBlt *self)

{
  int *piVar1;
  int iVar2;
  undefined1 auVar3[16];
  int iVar4;
  __uint64 _Var5;
  void *pvVar6;
  void *pvVar7;
  longlong lVar8;
  longlong lVar9;
  float *pfVar10;
  longlong *plVar11;
  CD3DXNEW *pCVar12;
  void *pvVar13;
  longlong lVar14;
  uint uVar15;
  ulonglong uVar16;
  void *pvVar17;
  void *pvVar18;
  uint local_res10;
  uint local_res18;
  void *local_res20;
  void *local_e8;
  void *local_e0;
  void *local_d8;
  float local_d0 [4];
  float local_c0 [4];
  float local_b0 [4];
  float local_a0 [4];
  float local_90 [4];
  float local_80 [4];
  float local_70 [12];
  
  if (*(char *)&self->field_0x10 == '\x05') {
    lVar9 = *(longlong *)self->pad_0x0;
    lVar8 = self->field_0x8;
    uVar15 = *(uint *)(lVar9 + 0x88);
    if ((*(uint *)(lVar8 + 0x88) == uVar15 >> 1) ||
       ((*(uint *)(lVar8 + 0x88) == 1 && (uVar15 == 1)))) {
      if (((*(uint *)(lVar8 + 0x8c) == *(uint *)(lVar9 + 0x8c) >> 1) ||
          ((*(uint *)(lVar8 + 0x8c) == 1 && (*(uint *)(lVar9 + 0x8c) == 1)))) &&
         (*(uint *)(lVar8 + 0x90) == *(uint *)(lVar9 + 0x90) >> 1)) {
        if ((1 < uVar15) && ((uVar15 & 1) != 0)) {
          *(uint *)(lVar9 + 0x88) = uVar15 & 0xfffffffe;
          piVar1 = (int *)(*(longlong *)self->pad_0x0 + 0x94);
          *piVar1 = *piVar1 - *(int *)(*(longlong *)self->pad_0x0 + 0x98);
        }
        uVar15 = *(uint *)(*(longlong *)self->pad_0x0 + 0x8c);
        if (1 < uVar15) {
          *(uint *)(*(longlong *)self->pad_0x0 + 0x8c) = uVar15 & 0xfffffffe;
        }
        uVar15 = *(uint *)(*(longlong *)self->pad_0x0 + 0x90);
        if (1 < uVar15) {
          *(uint *)(*(longlong *)self->pad_0x0 + 0x90) = uVar15 & 0xfffffffe;
        }
        uVar15 = *(uint *)(self->field_0x8 + 0x88);
        GhidraArrFill((void *)&(auVar3), ZEXT816(0x10) * ZEXT416(uVar15), 16);
        pCVar12 = GhidraSub((void *)&(auVar3), 8, 8);
        _Var5 = GhidraSub((void *)&(auVar3), 0, 8);
        if (pCVar12 != (CD3DXNEW *)0x0) {
          _Var5 = 0xffffffffffffffff;
        }
        pvVar6 = operator_new(_Var5,pCVar12);
        if (pvVar6 != (void *)0x0) {
          _vector_constructor_iterator_
                    (pvVar6,0x10,(ulonglong)uVar15,ImagingEngine__PixelABGR16__PixelABGR16);
          iVar2 = *(int *)(*(longlong *)self->pad_0x0 + 0x88);
          if (*(int *)(*(longlong *)self->pad_0x0 + 0x8c) == 1) {
            uVar15 = iVar2 * 2;
            GhidraArrFill((void *)&(auVar3), ZEXT816(0x10) * ZEXT416(uVar15), 16);
            pCVar12 = GhidraSub((void *)&(auVar3), 8, 8);
            _Var5 = GhidraSub((void *)&(auVar3), 0, 8);
            if (pCVar12 != (CD3DXNEW *)0x0) {
              _Var5 = 0xffffffffffffffff;
            }
            pvVar7 = operator_new(_Var5,pCVar12);
            if (pvVar7 == (void *)0x0) {
              pvVar7 = (void *)0x0;
            }
            else {
              _vector_constructor_iterator_
                        (pvVar7,0x10,(ulonglong)uVar15,ImagingEngine__PixelABGR16__PixelABGR16);
            }
            lVar9 = *(longlong *)self->pad_0x0;
            pvVar13 = (void *)((ulonglong)*(uint *)(lVar9 + 0x88) * 0x10 + (longlong)pvVar7);
            pvVar17 = pvVar7;
            pvVar18 = pvVar13;
          }
          else {
            uVar15 = iVar2 * 4;
            GhidraArrFill((void *)&(auVar3), ZEXT816(0x10) * ZEXT416(uVar15), 16);
            pCVar12 = GhidraSub((void *)&(auVar3), 8, 8);
            _Var5 = GhidraSub((void *)&(auVar3), 0, 8);
            if (pCVar12 != (CD3DXNEW *)0x0) {
              _Var5 = 0xffffffffffffffff;
            }
            pvVar7 = operator_new(_Var5,pCVar12);
            if (pvVar7 == (void *)0x0) {
              pvVar7 = (void *)0x0;
            }
            else {
              _vector_constructor_iterator_
                        (pvVar7,0x10,(ulonglong)uVar15,ImagingEngine__PixelABGR16__PixelABGR16);
            }
            lVar9 = *(longlong *)self->pad_0x0;
            uVar15 = *(uint *)(lVar9 + 0x88);
            pvVar13 = (void *)((ulonglong)uVar15 * 0x10 + (longlong)pvVar7);
            pvVar17 = (void *)((ulonglong)(uVar15 * 2) * 0x10 + (longlong)pvVar7);
            pvVar18 = (void *)((ulonglong)(uVar15 * 3) * 0x10 + (longlong)pvVar7);
          }
          if (pvVar7 != (void *)0x0) {
            if (*(int *)(lVar9 + 0x88) == 1) {
              local_res20 = pvVar7;
              local_e8 = pvVar13;
              local_e0 = pvVar17;
              local_d8 = pvVar18;
            }
            else {
              local_res20 = (void *)((longlong)pvVar7 + 0x10);
              local_e8 = (void *)((longlong)pvVar13 + 0x10);
              local_e0 = (void *)((longlong)pvVar17 + 0x10);
              local_d8 = (void *)((longlong)pvVar18 + 0x10);
            }
            lVar9 = self->field_0x8;
            local_res10 = 0;
            if (*(int *)(lVar9 + 0x90) != 0) {
              do {
                iVar2 = local_res10 * 2;
                local_res18 = 0;
                if (*(int *)(lVar9 + 0x8c) != 0) {
                  do {
                    iVar4 = local_res18 * 2;
                    (**(code **)(**(longlong **)self->pad_0x0 + 8))
                              (*(longlong **)self->pad_0x0,iVar4,iVar2,pvVar7);
                    if (pvVar13 != pvVar7) {
                      (**(code **)(**(longlong **)self->pad_0x0 + 8))
                                (*(longlong **)self->pad_0x0,iVar4,iVar2 + 1,pvVar13);
                    }
                    if (pvVar17 != pvVar7) {
                      (**(code **)(**(longlong **)self->pad_0x0 + 8))
                                (*(longlong **)self->pad_0x0,iVar4 + 1,iVar2,pvVar17);
                    }
                    if ((pvVar18 != pvVar13) && (pvVar18 != pvVar17)) {
                      (**(code **)(**(longlong **)self->pad_0x0 + 8))
                                (*(longlong **)self->pad_0x0,iVar4 + 1,iVar2 + 1,pvVar18);
                    }
                    plVar11 = (longlong *)self->field_0x8;
                    uVar16 = 0;
                    if ((int)plVar11[0x11] != 0) {
                      do {
                        uVar15 = (int)uVar16 * 2;
                        pfVar10 = (float *)((ulonglong)uVar15 * 0x10 + (longlong)pvVar7);
                        lVar8 = 4;
                        lVar9 = (ulonglong)uVar15 * 0x10 - (longlong)pfVar10;
                        lVar14 = (longlong)local_c0 - (longlong)pfVar10;
                        do {
                          *(float *)((longlong)pfVar10 + lVar14) =
                               *(float *)((longlong)local_res20 + lVar9 + (longlong)pfVar10) +
                               *pfVar10;
                          pfVar10 = pfVar10 + 1;
                          lVar8 = lVar8 + -1;
                        } while (lVar8 != 0);
                        pfVar10 = (float *)((ulonglong)uVar15 * 0x10 + (longlong)pvVar13);
                        lVar9 = 4;
                        lVar8 = (longlong)local_c0 - (longlong)pfVar10;
                        lVar14 = (longlong)local_b0 - (longlong)pfVar10;
                        do {
                          *(float *)((longlong)pfVar10 + lVar14) =
                               *(float *)((longlong)pfVar10 + lVar8) + *pfVar10;
                          pfVar10 = pfVar10 + 1;
                          lVar9 = lVar9 + -1;
                        } while (lVar9 != 0);
                        pfVar10 = (float *)((longlong)local_e8 + (ulonglong)uVar15 * 0x10);
                        lVar9 = 4;
                        lVar8 = (longlong)local_b0 - (longlong)pfVar10;
                        lVar14 = (longlong)local_a0 - (longlong)pfVar10;
                        do {
                          *(float *)((longlong)pfVar10 + lVar14) =
                               *(float *)((longlong)pfVar10 + lVar8) + *pfVar10;
                          pfVar10 = pfVar10 + 1;
                          lVar9 = lVar9 + -1;
                        } while (lVar9 != 0);
                        pfVar10 = (float *)((ulonglong)uVar15 * 0x10 + (longlong)pvVar17);
                        lVar9 = 4;
                        lVar8 = (longlong)local_a0 - (longlong)pfVar10;
                        lVar14 = (longlong)local_90 - (longlong)pfVar10;
                        do {
                          *(float *)((longlong)pfVar10 + lVar14) =
                               *(float *)((longlong)pfVar10 + lVar8) + *pfVar10;
                          pfVar10 = pfVar10 + 1;
                          lVar9 = lVar9 + -1;
                        } while (lVar9 != 0);
                        pfVar10 = (float *)((longlong)local_e0 + (ulonglong)uVar15 * 0x10);
                        lVar9 = 4;
                        lVar8 = (longlong)local_90 - (longlong)pfVar10;
                        lVar14 = (longlong)local_80 - (longlong)pfVar10;
                        do {
                          *(float *)(lVar14 + (longlong)pfVar10) =
                               *(float *)(lVar8 + (longlong)pfVar10) + *pfVar10;
                          pfVar10 = pfVar10 + 1;
                          lVar9 = lVar9 + -1;
                        } while (lVar9 != 0);
                        pfVar10 = (float *)((ulonglong)uVar15 * 0x10 + (longlong)pvVar18);
                        lVar9 = 4;
                        lVar8 = (longlong)local_80 - (longlong)pfVar10;
                        lVar14 = (longlong)local_70 - (longlong)pfVar10;
                        do {
                          *(float *)(lVar14 + (longlong)pfVar10) =
                               *(float *)(lVar8 + (longlong)pfVar10) + *pfVar10;
                          pfVar10 = pfVar10 + 1;
                          lVar9 = lVar9 + -1;
                        } while (lVar9 != 0);
                        pfVar10 = (float *)((longlong)local_d8 + (ulonglong)uVar15 * 0x10);
                        lVar9 = 4;
                        lVar8 = (longlong)local_70 - (longlong)pfVar10;
                        lVar14 = (longlong)local_d0 - (longlong)pfVar10;
                        do {
                          *(float *)(lVar14 + (longlong)pfVar10) =
                               *(float *)(lVar8 + (longlong)pfVar10) + *pfVar10;
                          pfVar10 = pfVar10 + 1;
                          lVar9 = lVar9 + -1;
                        } while (lVar9 != 0);
                        uVar15 = (int)uVar16 + 1;
                        pfVar10 = (float *)((longlong)pvVar6 + uVar16 * 0x10);
                        *pfVar10 = local_d0[0] * 0.125;
                        pfVar10[1] = local_d0[1] * 0.125;
                        pfVar10[2] = local_d0[2] * 0.125;
                        pfVar10[3] = local_d0[3] * 0.125;
                        plVar11 = (longlong *)self->field_0x8;
                        uVar16 = (ulonglong)uVar15;
                      } while (uVar15 < *(uint *)(plVar11 + 0x11));
                    }
                    (**(code **)(*plVar11 + 0x10))(plVar11,local_res18,local_res10,pvVar6);
                    lVar9 = self->field_0x8;
                    local_res18 = local_res18 + 1;
                  } while (local_res18 < *(uint *)(lVar9 + 0x8c));
                }
                local_res10 = local_res10 + 1;
              } while (local_res10 < *(uint *)(lVar9 + 0x90));
            }
            BasePrivate__Delete(pvVar7);
            BasePrivate__Delete(pvVar6);
            return 0;
          }
          BasePrivate__Delete(pvVar6);
        }
        return -0x7ff8fff2;
      }
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXTex__CBlt__BltCopy
// Address: 1800b51b4   Size: 323 bytes
// Mangled: ?BltCopy@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXTex__CBlt__BltCopy(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltCopy(CBlt *self)

{
  longlong lVar1;
  __uint64 _Var2;
  void *pvVar3;
  longlong lVar4;
  CD3DXNEW *pCVar5;
  uint uVar6;
  uint uVar7;
  
  lVar4 = self->field_0x8;
  lVar1 = *(longlong *)self->pad_0x0;
  uVar7 = *(uint *)(lVar4 + 0x88);
  if (((uVar7 == *(uint *)(lVar1 + 0x88)) && (*(int *)(lVar4 + 0x8c) == *(int *)(lVar1 + 0x8c))) &&
     (*(int *)(lVar4 + 0x90) == *(int *)(lVar1 + 0x90))) {
    pCVar5 = SUB168(ZEXT816(0x10) * ZEXT416(uVar7),8);
    _Var2 = SUB168(ZEXT816(0x10) * ZEXT416(uVar7),0);
    if (pCVar5 != (CD3DXNEW *)0x0) {
      _Var2 = 0xffffffffffffffff;
    }
    pvVar3 = operator_new(_Var2,pCVar5);
    if (pvVar3 != (void *)0x0) {
      _vector_constructor_iterator_
                (pvVar3,0x10,(ulonglong)uVar7,ImagingEngine__PixelABGR16__PixelABGR16);
      if ((*(int *)(self->field_0x8 + 0x14) != 0) &&
         (*(int *)(*(longlong *)self->pad_0x0 + 0x14) != 0)) {
        *(undefined4 *)(self->field_0x8 + 0x14) = 0;
        *(undefined4 *)(*(longlong *)self->pad_0x0 + 0x14) = 0;
      }
      lVar4 = self->field_0x8;
      uVar7 = 0;
      if (*(int *)(lVar4 + 0x90) != 0) {
        do {
          uVar6 = 0;
          if (*(int *)(lVar4 + 0x8c) != 0) {
            do {
              (**(code **)(**(longlong **)self->pad_0x0 + 8))
                        (*(longlong **)self->pad_0x0,uVar6,uVar7,pvVar3);
              (**(code **)(*(longlong *)self->field_0x8 + 0x10))
                        ((longlong *)self->field_0x8,uVar6,uVar7,pvVar3);
              lVar4 = self->field_0x8;
              uVar6 = uVar6 + 1;
            } while (uVar6 < *(uint *)(lVar4 + 0x8c));
          }
          uVar7 = uVar7 + 1;
        } while (uVar7 < *(uint *)(lVar4 + 0x90));
      }
      BasePrivate__Delete(pvVar3);
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXTex__CBlt__BltLinear2D
// Address: 1800b5300   Size: 1029 bytes
// Mangled: ?BltLinear2D@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXTex__CBlt__BltLinear2D(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltLinear2D(CBlt *self)

{
  uint uVar1;
  undefined1 auVar2[16];
  void *pvVar3;
  void *pvVar4;
  __uint64 _Var5;
  void *pvVar6;
  void *pvVar7;
  longlong lVar8;
  longlong *plVar9;
  CD3DXNEW *pCVar10;
  long lVar11;
  float *pfVar12;
  uint *puVar13;
  void *pvVar14;
  void *pvVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  ulonglong uVar19;
  float local_res8;
  uint local_res10;
  float local_res18;
  float local_d8 [4];
  float local_c8 [4];
  void *local_b8;
  float afStack_b0 [4];
  float afStack_a0 [4];
  float afStack_90 [4];
  float afStack_80 [4];
  float afStack_70 [4];
  float afStack_60 [8];
  
  uVar18 = *(uint *)&self->field_0x10;
  lVar11 = 0;
  pvVar6 = (void *)0x0;
  if ((((char)uVar18 != '\x03') || (*(int *)(self->field_0x8 + 0x90) != 1)) ||
     (*(int *)(*(longlong *)self->pad_0x0 + 0x90) != 1)) {
    return -0x7fffbffb;
  }
  pvVar3 = LF_SetupLinear(*(uint *)(*(longlong *)self->pad_0x0 + 0x88),
                          *(uint *)(self->field_0x8 + 0x88),~(uVar18 >> 0x10) & 1);
  pvVar4 = LF_SetupLinear(*(uint *)(*(longlong *)self->pad_0x0 + 0x8c),
                          *(uint *)(self->field_0x8 + 0x8c),~(uVar18 >> 0x11) & 1);
  if ((pvVar3 != (void *)0x0) && (pvVar4 != (void *)0x0)) {
    uVar18 = *(uint *)(self->field_0x8 + 0x88);
    GhidraArrFill((void *)&(auVar2), ZEXT816(0x10) * ZEXT416(uVar18), 16);
    pCVar10 = GhidraSub((void *)&(auVar2), 8, 8);
    _Var5 = GhidraSub((void *)&(auVar2), 0, 8);
    if (pCVar10 != (CD3DXNEW *)0x0) {
      _Var5 = 0xffffffffffffffff;
    }
    pvVar6 = operator_new(_Var5,pCVar10);
    if (pvVar6 == (void *)0x0) {
      pvVar6 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_
                (pvVar6,0x10,(ulonglong)uVar18,ImagingEngine__PixelABGR16__PixelABGR16);
      uVar18 = *(int *)(*(longlong *)self->pad_0x0 + 0x88) * 2;
      GhidraArrFill((void *)&(auVar2), ZEXT816(0x10) * ZEXT416(uVar18), 16);
      pCVar10 = GhidraSub((void *)&(auVar2), 8, 8);
      _Var5 = GhidraSub((void *)&(auVar2), 0, 8);
      if (pCVar10 != (CD3DXNEW *)0x0) {
        _Var5 = 0xffffffffffffffff;
      }
      pvVar7 = operator_new(_Var5,pCVar10);
      if (pvVar7 != (void *)0x0) {
        _vector_constructor_iterator_
                  (pvVar7,0x10,(ulonglong)uVar18,ImagingEngine__PixelABGR16__PixelABGR16);
        fVar16 = -NAN;
        local_res10 = 0;
        local_res18 = -NAN;
        local_res8 = -NAN;
        pvVar15 = pvVar7;
        if (*(int *)(self->field_0x8 + 0x8c) != 0) {
          pfVar12 = (float *)((longlong)pvVar4 + 4);
          pvVar14 = (void *)((ulonglong)*(uint *)(*(longlong *)self->pad_0x0 + 0x88) * 0x10 +
                            (longlong)pvVar7);
          local_b8 = pvVar7;
          do {
            pvVar15 = pvVar14;
            fVar17 = fVar16;
            if (pfVar12[-1] != local_res18) {
              if (pfVar12[-1] == fVar16) {
                fVar17 = -NAN;
                local_res8 = -NAN;
                pvVar15 = pvVar7;
                pvVar7 = pvVar14;
                local_res18 = fVar16;
              }
              else {
                local_res18 = pfVar12[-1];
                (**(code **)(**(longlong **)self->pad_0x0 + 8))
                          (*(longlong **)self->pad_0x0,local_res18,0,pvVar7);
              }
            }
            if (pfVar12[1] != fVar17) {
              fVar17 = pfVar12[1];
              (**(code **)(**(longlong **)self->pad_0x0 + 8))
                        (*(longlong **)self->pad_0x0,fVar17,0,pvVar15);
              local_res8 = fVar17;
            }
            plVar9 = (longlong *)self->field_0x8;
            fVar16 = fVar17;
            if ((int)plVar9[0x11] != 0) {
              puVar13 = (uint *)((longlong)pvVar3 + 8);
              uVar19 = 0;
              do {
                uVar18 = puVar13[-2];
                lVar8 = 0;
                do {
                  afStack_a0[lVar8] =
                       (float)puVar13[-1] *
                       *(float *)((longlong)pvVar7 + lVar8 * 4 + (ulonglong)uVar18 * 0x10);
                  lVar8 = lVar8 + 1;
                } while (lVar8 < 4);
                uVar1 = *puVar13;
                lVar8 = 0;
                do {
                  afStack_b0[lVar8] =
                       (float)puVar13[1] *
                       *(float *)((longlong)pvVar7 + lVar8 * 4 + (ulonglong)uVar1 * 0x10);
                  lVar8 = lVar8 + 1;
                } while (lVar8 < 4);
                lVar8 = 0;
                do {
                  *(float *)((longlong)afStack_90 + lVar8) =
                       *(float *)((longlong)afStack_b0 + lVar8) +
                       *(float *)((longlong)afStack_a0 + lVar8);
                  lVar8 = lVar8 + 4;
                } while (lVar8 < 0x10);
                lVar8 = 0;
                do {
                  *(float *)((longlong)local_c8 + lVar8) =
                       *pfVar12 * *(float *)((longlong)afStack_90 + lVar8);
                  lVar8 = lVar8 + 4;
                } while (lVar8 < 0x10);
                lVar8 = 0;
                do {
                  afStack_70[lVar8] =
                       (float)puVar13[-1] *
                       *(float *)((longlong)pvVar15 + lVar8 * 4 + (ulonglong)uVar18 * 0x10);
                  lVar8 = lVar8 + 1;
                } while (lVar8 < 4);
                lVar8 = 0;
                do {
                  afStack_80[lVar8] =
                       (float)puVar13[1] *
                       *(float *)((longlong)pvVar15 + lVar8 * 4 + (ulonglong)uVar1 * 0x10);
                  lVar8 = lVar8 + 1;
                } while (lVar8 < 4);
                lVar8 = 0;
                do {
                  *(float *)((longlong)afStack_60 + lVar8) =
                       *(float *)((longlong)afStack_80 + lVar8) +
                       *(float *)((longlong)afStack_70 + lVar8);
                  lVar8 = lVar8 + 4;
                } while (lVar8 < 0x10);
                lVar8 = 0;
                do {
                  *(float *)((longlong)local_d8 + lVar8) =
                       pfVar12[2] * *(float *)((longlong)afStack_60 + lVar8);
                  lVar8 = lVar8 + 4;
                } while (lVar8 < 0x10);
                puVar13 = puVar13 + 4;
                uVar18 = (int)uVar19 + 1;
                *(float *)((longlong)pvVar6 + uVar19 * 0x10) = local_d8[0] + local_c8[0];
                *(float *)((longlong)pvVar6 + uVar19 * 0x10 + 4) = local_d8[1] + local_c8[1];
                *(float *)((longlong)pvVar6 + uVar19 * 0x10 + 8) = local_d8[2] + local_c8[2];
                *(float *)((longlong)pvVar6 + uVar19 * 0x10 + 0xc) = local_d8[3] + local_c8[3];
                plVar9 = (longlong *)self->field_0x8;
                uVar19 = (ulonglong)uVar18;
              } while (uVar18 < *(uint *)(plVar9 + 0x11));
              fVar16 = local_res8;
            }
            (**(code **)(*plVar9 + 0x10))(plVar9,local_res10,0,pvVar6);
            pfVar12 = pfVar12 + 4;
            local_res10 = local_res10 + 1;
            pvVar14 = pvVar15;
            pvVar15 = local_b8;
          } while (local_res10 < *(uint *)(self->field_0x8 + 0x8c));
        }
        goto LAB_1800b56aa;
      }
    }
  }
  lVar11 = -0x7ff8fff2;
  pvVar15 = (void *)0x0;
LAB_1800b56aa:
  BasePrivate__Delete(pvVar3);
  BasePrivate__Delete(pvVar4);
  BasePrivate__Delete(pvVar6);
  BasePrivate__Delete(pvVar15);
  return lVar11;
}

// ==========================================================================
// D3DXTex__CBlt__BltLinear3D
// Address: 1800b570c   Size: 1801 bytes
// Mangled: ?BltLinear3D@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXTex__CBlt__BltLinear3D(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltLinear3D(CBlt *self)

{
  undefined1 auVar1[16];
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  __uint64 _Var5;
  void *pvVar6;
  void *pvVar7;
  longlong lVar8;
  ulonglong uVar9;
  void *pvVar10;
  longlong *plVar11;
  CD3DXNEW *pCVar12;
  void *pvVar13;
  void *pvVar14;
  ulonglong uVar15;
  long lVar16;
  uint uVar17;
  float *pfVar18;
  void *pvVar19;
  uint *puVar20;
  float fVar21;
  undefined4 *puVar22;
  float fVar23;
  float fVar24;
  float local_res10;
  uint local_res18;
  uint local_res20;
  uint local_1c8;
  void *local_1c0;
  void *local_1b8;
  void *local_1b0;
  float local_198 [4];
  float local_188 [4];
  void *local_178;
  void *local_170;
  float afStack_168 [4];
  float afStack_158 [4];
  float afStack_148 [4];
  float afStack_138 [4];
  float afStack_128 [4];
  float afStack_118 [4];
  float afStack_108 [4];
  float local_f8 [4];
  float afStack_e8 [4];
  float afStack_d8 [4];
  float afStack_c8 [4];
  float afStack_b8 [4];
  float afStack_a8 [4];
  float afStack_98 [4];
  float afStack_88 [4];
  float afStack_78 [4];
  float afStack_68 [4];
  float afStack_58 [6];
  
  uVar17 = *(uint *)&self->field_0x10;
  lVar16 = 0;
  pvVar6 = (void *)0x0;
  if ((char)uVar17 != '\x03') {
    return -0x7fffbffb;
  }
  pvVar2 = LF_SetupLinear(*(uint *)(*(longlong *)self->pad_0x0 + 0x88),
                          *(uint *)(self->field_0x8 + 0x88),~(uVar17 >> 0x10) & 1);
  pvVar3 = LF_SetupLinear(*(uint *)(*(longlong *)self->pad_0x0 + 0x8c),
                          *(uint *)(self->field_0x8 + 0x8c),~(uVar17 >> 0x11) & 1);
  pvVar4 = LF_SetupLinear(*(uint *)(*(longlong *)self->pad_0x0 + 0x90),
                          *(uint *)(self->field_0x8 + 0x90),~(uVar17 >> 0x12) & 1);
  local_170 = pvVar4;
  if (((pvVar2 != (void *)0x0) && (pvVar3 != (void *)0x0)) && (pvVar4 != (void *)0x0)) {
    uVar17 = *(uint *)(self->field_0x8 + 0x88);
    GhidraArrFill((void *)&(auVar1), ZEXT816(0x10) * ZEXT416(uVar17), 16);
    pCVar12 = GhidraSub((void *)&(auVar1), 8, 8);
    _Var5 = GhidraSub((void *)&(auVar1), 0, 8);
    if (pCVar12 != (CD3DXNEW *)0x0) {
      _Var5 = 0xffffffffffffffff;
    }
    pvVar6 = operator_new(_Var5,pCVar12);
    if (pvVar6 == (void *)0x0) {
      pvVar6 = (void *)0x0;
    }
    else {
      _vector_constructor_iterator_
                (pvVar6,0x10,(ulonglong)uVar17,ImagingEngine__PixelABGR16__PixelABGR16);
      uVar17 = *(int *)(*(longlong *)self->pad_0x0 + 0x88) << 2;
      GhidraArrFill((void *)&(auVar1), ZEXT816(0x10) * ZEXT416(uVar17), 16);
      pCVar12 = GhidraSub((void *)&(auVar1), 8, 8);
      _Var5 = GhidraSub((void *)&(auVar1), 0, 8);
      if (pCVar12 != (CD3DXNEW *)0x0) {
        _Var5 = 0xffffffffffffffff;
      }
      pvVar7 = operator_new(_Var5,pCVar12);
      if (pvVar7 != (void *)0x0) {
        _vector_constructor_iterator_
                  (pvVar7,0x10,(ulonglong)uVar17,ImagingEngine__PixelABGR16__PixelABGR16);
        local_res20 = 0;
        uVar17 = *(uint *)(*(longlong *)self->pad_0x0 + 0x88);
        pvVar13 = (void *)((ulonglong)uVar17 * 0x10 + (longlong)pvVar7);
        pvVar19 = (void *)((ulonglong)(uVar17 * 2) * 0x10 + (longlong)pvVar7);
        pvVar10 = (void *)((ulonglong)(uVar17 * 3) * 0x10 + (longlong)pvVar7);
        lVar8 = self->field_0x8;
        if (*(int *)(lVar8 + 0x90) != 0) {
          puVar22 = (undefined4 *)((longlong)pvVar4 + 8);
          local_1c0 = pvVar13;
          local_1b8 = pvVar19;
          local_1b0 = pvVar7;
          local_178 = pvVar7;
          do {
            fVar21 = -NAN;
            local_res18 = 0;
            fVar23 = -NAN;
            local_res10 = -NAN;
            if (*(int *)(lVar8 + 0x8c) != 0) {
              pfVar18 = (float *)((longlong)pvVar3 + 4);
              pvVar4 = pvVar10;
              do {
                local_1c8 = 0;
                pvVar14 = pvVar13;
                pvVar10 = pvVar4;
                fVar24 = fVar23;
                if (pfVar18[-1] != fVar21) {
                  if (pfVar18[-1] == fVar23) {
                    fVar24 = -NAN;
                    local_res10 = -NAN;
                    pvVar14 = pvVar7;
                    pvVar10 = pvVar19;
                    local_1c0 = pvVar7;
                    local_1b8 = pvVar4;
                    local_1b0 = pvVar13;
                    fVar21 = fVar23;
                  }
                  else {
                    fVar21 = pfVar18[-1];
                    (**(code **)(**(longlong **)self->pad_0x0 + 8))
                              (*(longlong **)self->pad_0x0,fVar21,puVar22[-2],pvVar7);
                    (**(code **)(**(longlong **)self->pad_0x0 + 8))
                              (*(longlong **)self->pad_0x0,fVar21,*puVar22,local_1b8);
                    pvVar14 = local_1c0;
                  }
                }
                if (pfVar18[1] != fVar24) {
                  local_res10 = pfVar18[1];
                  (**(code **)(**(longlong **)self->pad_0x0 + 8))
                            (*(longlong **)self->pad_0x0,local_res10,puVar22[-2],pvVar14);
                  (**(code **)(**(longlong **)self->pad_0x0 + 8))
                            (*(longlong **)self->pad_0x0,local_res10,*puVar22,pvVar10);
                  fVar24 = local_res10;
                }
                plVar11 = (longlong *)self->field_0x8;
                fVar23 = fVar24;
                if ((int)plVar11[0x11] != 0) {
                  puVar20 = (uint *)((longlong)pvVar2 + 8);
                  do {
                    uVar9 = (ulonglong)puVar20[-2];
                    lVar8 = 0;
                    fVar23 = (float)puVar20[-1];
                    do {
                      afStack_158[lVar8] =
                           fVar23 * *(float *)((longlong)local_1b0 + lVar8 * 4 + uVar9 * 0x10);
                      lVar8 = lVar8 + 1;
                    } while (lVar8 < 4);
                    uVar15 = (ulonglong)*puVar20;
                    lVar8 = 0;
                    fVar24 = (float)puVar20[1];
                    do {
                      afStack_168[lVar8] =
                           fVar24 * *(float *)((longlong)local_1b0 + lVar8 * 4 + uVar15 * 0x10);
                      lVar8 = lVar8 + 1;
                    } while (lVar8 < 4);
                    lVar8 = 0;
                    do {
                      *(float *)((longlong)afStack_148 + lVar8) =
                           *(float *)((longlong)afStack_168 + lVar8) +
                           *(float *)((longlong)afStack_158 + lVar8);
                      lVar8 = lVar8 + 4;
                    } while (lVar8 < 0x10);
                    lVar8 = 0;
                    do {
                      *(float *)((longlong)local_f8 + lVar8) =
                           *pfVar18 * *(float *)((longlong)afStack_148 + lVar8);
                      lVar8 = lVar8 + 4;
                    } while (lVar8 < 0x10);
                    lVar8 = 0;
                    do {
                      afStack_128[lVar8] =
                           fVar23 * *(float *)((longlong)local_1c0 + lVar8 * 4 + uVar9 * 0x10);
                      lVar8 = lVar8 + 1;
                    } while (lVar8 < 4);
                    lVar8 = 0;
                    do {
                      afStack_138[lVar8] =
                           fVar24 * *(float *)((longlong)local_1c0 + lVar8 * 4 + uVar15 * 0x10);
                      lVar8 = lVar8 + 1;
                    } while (lVar8 < 4);
                    lVar8 = 0;
                    do {
                      *(float *)((longlong)afStack_118 + lVar8) =
                           *(float *)((longlong)afStack_138 + lVar8) +
                           *(float *)((longlong)afStack_128 + lVar8);
                      lVar8 = lVar8 + 4;
                    } while (lVar8 < 0x10);
                    lVar8 = 0;
                    do {
                      *(float *)((longlong)afStack_108 + lVar8) =
                           pfVar18[2] * *(float *)((longlong)afStack_118 + lVar8);
                      lVar8 = lVar8 + 4;
                    } while (lVar8 < 0x10);
                    lVar8 = 0;
                    do {
                      *(float *)((longlong)afStack_e8 + lVar8) =
                           *(float *)((longlong)afStack_108 + lVar8) +
                           *(float *)((longlong)local_f8 + lVar8);
                      lVar8 = lVar8 + 4;
                    } while (lVar8 < 0x10);
                    lVar8 = 0;
                    do {
                      *(float *)((longlong)local_188 + lVar8) =
                           (float)puVar22[-1] * *(float *)((longlong)afStack_e8 + lVar8);
                      lVar8 = lVar8 + 4;
                    } while (lVar8 < 0x10);
                    lVar8 = 0;
                    do {
                      afStack_c8[lVar8] =
                           fVar23 * *(float *)((longlong)local_1b8 + lVar8 * 4 + uVar9 * 0x10);
                      lVar8 = lVar8 + 1;
                    } while (lVar8 < 4);
                    lVar8 = 0;
                    do {
                      afStack_d8[lVar8] =
                           fVar24 * *(float *)((longlong)local_1b8 + lVar8 * 4 + uVar15 * 0x10);
                      lVar8 = lVar8 + 1;
                    } while (lVar8 < 4);
                    lVar8 = 0;
                    do {
                      *(float *)((longlong)afStack_b8 + lVar8) =
                           *(float *)((longlong)afStack_d8 + lVar8) +
                           *(float *)((longlong)afStack_c8 + lVar8);
                      lVar8 = lVar8 + 4;
                    } while (lVar8 < 0x10);
                    lVar8 = 0;
                    do {
                      *(float *)((longlong)afStack_68 + lVar8) =
                           *pfVar18 * *(float *)((longlong)afStack_b8 + lVar8);
                      lVar8 = lVar8 + 4;
                    } while (lVar8 < 0x10);
                    lVar8 = 0;
                    do {
                      afStack_98[lVar8] =
                           fVar23 * *(float *)((longlong)pvVar10 + lVar8 * 4 + uVar9 * 0x10);
                      lVar8 = lVar8 + 1;
                    } while (lVar8 < 4);
                    lVar8 = 0;
                    do {
                      afStack_a8[lVar8] =
                           fVar24 * *(float *)((longlong)pvVar10 + lVar8 * 4 + uVar15 * 0x10);
                      lVar8 = lVar8 + 1;
                    } while (lVar8 < 4);
                    lVar8 = 0;
                    do {
                      *(float *)((longlong)afStack_88 + lVar8) =
                           *(float *)((longlong)afStack_a8 + lVar8) +
                           *(float *)((longlong)afStack_98 + lVar8);
                      lVar8 = lVar8 + 4;
                    } while (lVar8 < 0x10);
                    lVar8 = 0;
                    do {
                      *(float *)((longlong)afStack_78 + lVar8) =
                           pfVar18[2] * *(float *)((longlong)afStack_88 + lVar8);
                      lVar8 = lVar8 + 4;
                    } while (lVar8 < 0x10);
                    lVar8 = 0;
                    do {
                      *(float *)((longlong)afStack_58 + lVar8) =
                           *(float *)((longlong)afStack_78 + lVar8) +
                           *(float *)((longlong)afStack_68 + lVar8);
                      lVar8 = lVar8 + 4;
                    } while (lVar8 < 0x10);
                    lVar8 = 0;
                    do {
                      *(float *)((longlong)local_198 + lVar8) =
                           (float)puVar22[1] * *(float *)((longlong)afStack_58 + lVar8);
                      lVar8 = lVar8 + 4;
                    } while (lVar8 < 0x10);
                    puVar20 = puVar20 + 4;
                    uVar9 = (ulonglong)local_1c8;
                    local_1c8 = local_1c8 + 1;
                    *(float *)((longlong)pvVar6 + uVar9 * 0x10) = local_198[0] + local_188[0];
                    *(float *)((longlong)pvVar6 + uVar9 * 0x10 + 4) = local_198[1] + local_188[1];
                    *(float *)((longlong)pvVar6 + uVar9 * 0x10 + 8) = local_198[2] + local_188[2];
                    *(float *)((longlong)pvVar6 + uVar9 * 0x10 + 0xc) = local_198[3] + local_188[3];
                    plVar11 = (longlong *)self->field_0x8;
                  } while (local_1c8 < *(uint *)(plVar11 + 0x11));
                  fVar23 = local_res10;
                }
                (**(code **)(*plVar11 + 0x10))(plVar11,local_res18,local_res20,pvVar6);
                pfVar18 = pfVar18 + 4;
                lVar8 = self->field_0x8;
                local_res18 = local_res18 + 1;
                pvVar13 = local_1c0;
                pvVar19 = local_1b8;
                pvVar7 = local_1b0;
                pvVar4 = pvVar10;
              } while (local_res18 < *(uint *)(lVar8 + 0x8c));
            }
            local_res20 = local_res20 + 1;
            puVar22 = puVar22 + 4;
          } while (local_res20 < *(uint *)(lVar8 + 0x90));
          pvVar4 = local_170;
          pvVar7 = local_178;
        }
        goto LAB_1800b5db2;
      }
    }
  }
  pvVar7 = (void *)0x0;
  lVar16 = -0x7ff8fff2;
LAB_1800b5db2:
  BasePrivate__Delete(pvVar2);
  BasePrivate__Delete(pvVar3);
  BasePrivate__Delete(pvVar4);
  BasePrivate__Delete(pvVar6);
  BasePrivate__Delete(pvVar7);
  return lVar16;
}

// ==========================================================================
// D3DXTex__CBlt__BltNone
// Address: 1800b5e1c   Size: 603 bytes
// Mangled: ?BltNone@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXTex__CBlt__BltNone(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltNone(CBlt *self)

{
  longlong lVar1;
  longlong lVar2;
  undefined1 auVar3[16];
  undefined1 auVar4[16];
  __uint64 _Var5;
  void *_Dst;
  void *_Dst_00;
  longlong *plVar6;
  CD3DXNEW *pCVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  ulonglong uVar12;
  
  if (*(char *)&self->field_0x10 == '\x01') {
    lVar1 = self->field_0x8;
    lVar2 = *(longlong *)self->pad_0x0;
    uVar9 = *(uint *)(lVar1 + 0x8c);
    if (*(uint *)(lVar2 + 0x8c) <= *(uint *)(lVar1 + 0x8c)) {
      uVar9 = *(uint *)(lVar2 + 0x8c);
    }
    uVar10 = *(uint *)(lVar1 + 0x90);
    if (*(uint *)(lVar2 + 0x90) <= *(uint *)(lVar1 + 0x90)) {
      uVar10 = *(uint *)(lVar2 + 0x90);
    }
    uVar8 = *(uint *)(lVar1 + 0x88);
    if (*(uint *)(lVar1 + 0x88) <= *(uint *)(lVar2 + 0x88)) {
      uVar8 = *(uint *)(lVar2 + 0x88);
    }
    GhidraSub((void *)&(auVar3), 8, 8) = 0;
    GhidraSub((void *)&(auVar3), 0, 8) = CONCAT44(0,uVar8);
    pCVar7 = SUB168(ZEXT816(0x10) * auVar3,8);
    _Var5 = SUB168(ZEXT816(0x10) * auVar3,0);
    if (pCVar7 != (CD3DXNEW *)0x0) {
      _Var5 = 0xffffffffffffffff;
    }
    _Dst = operator_new(_Var5,pCVar7);
    if (_Dst != (void *)0x0) {
      _vector_constructor_iterator_
                (_Dst,0x10,(ulonglong)uVar8,ImagingEngine__PixelABGR16__PixelABGR16);
      uVar12 = CONCAT44(0,*(uint *)(self->field_0x8 + 0x88));
      GhidraSub((void *)&(auVar4), 8, 8) = 0;
      GhidraSub((void *)&(auVar4), 0, 8) = uVar12;
      pCVar7 = SUB168(ZEXT816(0x10) * auVar4,8);
      _Var5 = SUB168(ZEXT816(0x10) * auVar4,0);
      if (pCVar7 != (CD3DXNEW *)0x0) {
        _Var5 = 0xffffffffffffffff;
      }
      _Dst_00 = operator_new(_Var5,pCVar7);
      if (_Dst_00 != (void *)0x0) {
        _vector_constructor_iterator_(_Dst_00,0x10,uVar12,ImagingEngine__PixelABGR16__PixelABGR16);
        memset(_Dst,0,CONCAT44(0,uVar8) << 4);
        memset(_Dst_00,0,(ulonglong)*(uint *)(self->field_0x8 + 0x88) << 4);
        plVar6 = (longlong *)self->field_0x8;
        if ((*(int *)((longlong)plVar6 + 0x14) != 0) &&
           (*(int *)(*(longlong *)self->pad_0x0 + 0x14) != 0)) {
          *(undefined4 *)((longlong)plVar6 + 0x14) = 0;
          *(undefined4 *)(*(longlong *)self->pad_0x0 + 0x14) = 0;
          plVar6 = (longlong *)self->field_0x8;
        }
        uVar8 = 0;
        if (uVar10 != 0) {
          do {
            uVar11 = 0;
            if (uVar9 != 0) {
              do {
                (**(code **)(**(longlong **)self->pad_0x0 + 8))
                          (*(longlong **)self->pad_0x0,uVar11,uVar8,_Dst);
                (**(code **)(*(longlong *)self->field_0x8 + 0x10))
                          ((longlong *)self->field_0x8,uVar11,uVar8,_Dst);
                uVar11 = uVar11 + 1;
              } while (uVar11 < uVar9);
            }
            plVar6 = (longlong *)self->field_0x8;
            uVar11 = uVar9;
            if (uVar9 < *(uint *)((longlong)plVar6 + 0x8c)) {
              do {
                (**(code **)(*plVar6 + 0x10))(plVar6,uVar11,uVar8,_Dst_00);
                plVar6 = (longlong *)self->field_0x8;
                uVar11 = uVar11 + 1;
              } while (uVar11 < *(uint *)((longlong)plVar6 + 0x8c));
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < uVar10);
        }
        if (uVar10 < *(uint *)(plVar6 + 0x12)) {
          do {
            uVar9 = 0;
            if (*(int *)((longlong)plVar6 + 0x8c) != 0) {
              do {
                (**(code **)(*plVar6 + 0x10))(plVar6,uVar9,uVar10,_Dst_00);
                plVar6 = (longlong *)self->field_0x8;
                uVar9 = uVar9 + 1;
              } while (uVar9 < *(uint *)((longlong)plVar6 + 0x8c));
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < *(uint *)(plVar6 + 0x12));
        }
        BasePrivate__Delete(_Dst);
        BasePrivate__Delete(_Dst_00);
        return 0;
      }
      BasePrivate__Delete(_Dst);
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXTex__CBlt__BltPoint
// Address: 1800b6080   Size: 633 bytes
// Mangled: ?BltPoint@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXTex__CBlt__BltPoint(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltPoint(CBlt *self)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  longlong lVar9;
  undefined1 auVar10[16];
  undefined8 uVar11;
  long lVar12;
  __uint64 _Var13;
  void *pvVar14;
  void *pvVar15;
  longlong lVar16;
  longlong *plVar17;
  CD3DXNEW *pCVar18;
  ulonglong uVar19;
  uint uVar20;
  ulonglong uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  uint local_res10;
  uint local_res18;
  
  if (*(char *)&self->field_0x10 == '\x02') {
    uVar3 = *(uint *)(*(longlong *)self->pad_0x0 + 0x88);
    GhidraArrFill((void *)&(auVar10), ZEXT816(0x10) * ZEXT416(uVar3), 16);
    pCVar18 = GhidraSub((void *)&(auVar10), 8, 8);
    _Var13 = GhidraSub((void *)&(auVar10), 0, 8);
    if (pCVar18 != (CD3DXNEW *)0x0) {
      _Var13 = 0xffffffffffffffff;
    }
    pvVar14 = operator_new(_Var13,pCVar18);
    if (pvVar14 != (void *)0x0) {
      _vector_constructor_iterator_
                (pvVar14,0x10,(ulonglong)uVar3,ImagingEngine__PixelABGR16__PixelABGR16);
      uVar3 = *(uint *)(self->field_0x8 + 0x88);
      GhidraArrFill((void *)&(auVar10), ZEXT816(0x10) * ZEXT416(uVar3), 16);
      pCVar18 = GhidraSub((void *)&(auVar10), 8, 8);
      _Var13 = GhidraSub((void *)&(auVar10), 0, 8);
      if (pCVar18 != (CD3DXNEW *)0x0) {
        _Var13 = 0xffffffffffffffff;
      }
      pvVar15 = operator_new(_Var13,pCVar18);
      if (pvVar15 != (void *)0x0) {
        _vector_constructor_iterator_
                  (pvVar15,0x10,(ulonglong)uVar3,ImagingEngine__PixelABGR16__PixelABGR16);
        if ((*(int *)(self->field_0x8 + 0x14) != 0) &&
           (*(int *)(*(longlong *)self->pad_0x0 + 0x14) != 0)) {
          *(undefined4 *)(self->field_0x8 + 0x14) = 0;
          *(undefined4 *)(*(longlong *)self->pad_0x0 + 0x14) = 0;
        }
        lVar9 = *(longlong *)self->pad_0x0;
        lVar16 = self->field_0x8;
        uVar23 = 0;
        iVar4 = *(int *)(lVar9 + 0x88);
        uVar3 = *(uint *)(lVar16 + 0x90);
        uVar5 = *(uint *)(lVar16 + 0x88);
        iVar6 = *(int *)(lVar9 + 0x8c);
        uVar7 = *(uint *)(lVar16 + 0x8c);
        iVar8 = *(int *)(lVar9 + 0x90);
        uVar19 = 0;
        local_res10 = 0;
        if (uVar3 != 0) {
          do {
            uVar24 = 0;
            uVar22 = 0;
            local_res18 = 0xffffffff;
            uVar20 = (uint)uVar19;
            if (*(int *)(lVar16 + 0x8c) != 0) {
              do {
                if (((local_res18 ^ uVar24) & 0xffff0000) != 0) {
                  (**(code **)(**(longlong **)self->pad_0x0 + 8))
                            (*(longlong **)self->pad_0x0,uVar24 >> 0x10,uVar19 >> 0x10,pvVar14);
                  local_res18 = uVar24;
                }
                plVar17 = (longlong *)self->field_0x8;
                uVar19 = 0;
                uVar21 = 0;
                if ((int)plVar17[0x11] != 0) {
                  do {
                    uVar20 = (int)uVar19 + 1;
                    puVar1 = (undefined8 *)((longlong)pvVar14 + (uVar21 >> 0x10) * 0x10);
                    uVar11 = puVar1[1];
                    puVar2 = (undefined8 *)((longlong)pvVar15 + uVar19 * 0x10);
                    *puVar2 = *puVar1;
                    puVar2[1] = uVar11;
                    plVar17 = (longlong *)self->field_0x8;
                    uVar19 = (ulonglong)uVar20;
                    uVar21 = (ulonglong)((int)uVar21 + (uint)(iVar4 << 0x10) / uVar5);
                  } while (uVar20 < *(uint *)(plVar17 + 0x11));
                }
                (**(code **)(*plVar17 + 0x10))(plVar17,uVar22,uVar23,pvVar15);
                lVar16 = self->field_0x8;
                uVar22 = uVar22 + 1;
                uVar24 = uVar24 + (uint)(iVar6 << 0x10) / uVar7;
                uVar19 = (ulonglong)local_res10;
              } while (uVar22 < *(uint *)(lVar16 + 0x8c));
              uVar20 = local_res10;
            }
            local_res10 = uVar20 + (uint)(iVar8 << 0x10) / uVar3;
            uVar19 = (ulonglong)local_res10;
            uVar23 = uVar23 + 1;
          } while (uVar23 < *(uint *)(lVar16 + 0x90));
        }
        BasePrivate__Delete(pvVar14);
        BasePrivate__Delete(pvVar15);
        return 0;
      }
      BasePrivate__Delete(pvVar14);
    }
    lVar12 = -0x7ff8fff2;
  }
  else {
    lVar12 = -0x7fffbffb;
  }
  return lVar12;
}

// ==========================================================================
// D3DXTex__CBlt__BltSame
// Address: 1800b6300   Size: 355 bytes
// Mangled: ?BltSame@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXTex__CBlt__BltSame(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltSame(CBlt *self)

{
  longlong lVar1;
  long lVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  void *_Src;
  void *_Dst;
  uint uVar6;
  
  lVar4 = *(longlong *)self->pad_0x0;
  lVar1 = self->field_0x8;
  if (((((*(int *)(lVar1 + 8) == *(int *)(lVar4 + 8)) && (*(int *)(lVar4 + 0x1c) == 0)) &&
       (*(int *)(lVar1 + 0x88) == *(int *)(lVar4 + 0x88))) &&
      ((*(int *)(lVar1 + 0x8c) == *(int *)(lVar4 + 0x8c) &&
       (*(int *)(lVar1 + 0x90) == *(int *)(lVar4 + 0x90))))) &&
     (*(int *)(lVar1 + 0x14) == *(int *)(lVar4 + 0x14))) {
    if (*(int *)(lVar1 + 0x10) == 0) {
      lVar2 = BltSame_DXTn(self);
      return lVar2;
    }
    if (*(int *)(lVar1 + 0x20) != 0) {
      if ((*(void **)(lVar1 + 0x48) != *(void **)(lVar4 + 0x48)) &&
         (iVar3 = memcmp(*(void **)(lVar1 + 0x48),*(void **)(lVar4 + 0x48),0x400), iVar3 != 0))
      goto LAB_1800b6443;
    }
    *(undefined4 *)(lVar1 + 0x14) = 0;
    uVar5 = 0;
    *(undefined4 *)(*(longlong *)self->pad_0x0 + 0x14) = 0;
    lVar4 = self->field_0x8;
    if (*(int *)(lVar4 + 0x90) != 0) {
      do {
        uVar6 = 0;
        _Dst = (void *)((ulonglong)(uVar5 * *(int *)(lVar4 + 0x84)) + *(longlong *)(lVar4 + 0x28));
        _Src = (void *)((ulonglong)(uVar5 * *(int *)(*(longlong *)self->pad_0x0 + 0x84)) +
                       *(longlong *)(*(longlong *)self->pad_0x0 + 0x28));
        if (*(int *)(lVar4 + 0x8c) != 0) {
          do {
            memcpy(_Dst,_Src,(ulonglong)*(uint *)(lVar4 + 0x94));
            lVar4 = self->field_0x8;
            uVar6 = uVar6 + 1;
            _Dst = (void *)((longlong)_Dst + (ulonglong)*(uint *)(lVar4 + 0x80));
            _Src = (void *)((longlong)_Src + (ulonglong)*(uint *)(*(longlong *)self->pad_0x0 + 0x80)
                           );
          } while (uVar6 < *(uint *)(lVar4 + 0x8c));
        }
        uVar5 = uVar5 + 1;
      } while (uVar5 < *(uint *)(lVar4 + 0x90));
    }
    lVar2 = 0;
  }
  else {
LAB_1800b6443:
    lVar2 = -0x7fffbffb;
  }
  return lVar2;
}

// ==========================================================================
// D3DXTex__CBlt__BltSame_DXTn
// Address: 1800b646c   Size: 421 bytes
// Mangled: ?BltSame_DXTn@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* protected: long __cdecl D3DXTex__CBlt__BltSame_DXTn(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltSame_DXTn(CBlt *self)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  void *_Dst;
  void *pvVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  void *_Src;
  uint uVar8;
  
  lVar3 = *(longlong *)self->pad_0x0;
  if (((*(uint *)(lVar3 + 0x5c) | *(uint *)(lVar3 + 0x58) | *(uint *)(lVar3 + 0x50) |
       *(uint *)(lVar3 + 0x54)) & 3) == 0) {
    lVar2 = self->field_0x8;
    if (((*(uint *)(lVar2 + 0x5c) | *(uint *)(lVar2 + 0x58) | *(uint *)(lVar2 + 0x54) |
         *(uint *)(lVar2 + 0x50)) & 3) == 0) {
      iVar6 = *(int *)(lVar2 + 8);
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
      uVar7 = 0;
      uVar1 = *(uint *)(lVar2 + 0x88);
      pvVar5 = (void *)((ulonglong)((*(uint *)(lVar2 + 0x54) >> 2) * *(int *)(lVar2 + 0x80)) +
                        (ulonglong)(uint)(*(int *)(lVar2 + 0x84) * *(int *)(lVar2 + 0x60)) +
                        (ulonglong)((*(uint *)(lVar2 + 0x50) >> 2) * iVar6) +
                       *(longlong *)(lVar2 + 0x28));
      pvVar4 = (void *)((ulonglong)((*(uint *)(lVar3 + 0x54) >> 2) * *(int *)(lVar3 + 0x80)) +
                        (ulonglong)(uint)(*(int *)(lVar3 + 0x84) * *(int *)(lVar3 + 0x60)) +
                        (ulonglong)((*(uint *)(lVar3 + 0x50) >> 2) * iVar6) +
                       *(longlong *)(lVar3 + 0x28));
      if (*(int *)(lVar2 + 0x90) != 0) {
        do {
          uVar8 = 0;
          _Dst = pvVar5;
          _Src = pvVar4;
          if (*(int *)(lVar2 + 0x8c) != 0) {
            do {
              memcpy(_Dst,_Src,(ulonglong)((uVar1 >> 2) * iVar6));
              lVar2 = self->field_0x8;
              uVar8 = uVar8 + 4;
              lVar3 = *(longlong *)self->pad_0x0;
              _Dst = (void *)((longlong)_Dst + (ulonglong)*(uint *)(lVar2 + 0x80));
              _Src = (void *)((longlong)_Src + (ulonglong)*(uint *)(lVar3 + 0x80));
            } while (uVar8 < *(uint *)(lVar2 + 0x8c));
          }
          uVar7 = uVar7 + 1;
          pvVar5 = (void *)((longlong)pvVar5 + (ulonglong)*(uint *)(lVar2 + 0x84));
          pvVar4 = (void *)((longlong)pvVar4 + (ulonglong)*(uint *)(lVar3 + 0x84));
        } while (uVar7 < *(uint *)(lVar2 + 0x90));
      }
      return 0;
    }
  }
  return -0x7fffbffb;
}

// ==========================================================================
// D3DXTex__CBlt__BltTriangle2D
// Address: 1800b6618   Size: 1650 bytes
// Mangled: ?BltTriangle2D@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXTex__CBlt__BltTriangle2D(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltTriangle2D(CBlt *self)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined1 auVar8[16];
  undefined1 auVar9[16];
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  ulonglong uVar13;
  __uint64 _Var14;
  ulonglong *puVar15;
  void *pvVar16;
  void *pvVar17;
  uint uVar18;
  uint uVar19;
  CD3DXNEW *pCVar20;
  uint *puVar21;
  long lVar22;
  ulonglong uVar23;
  uint *puVar24;
  TF_Row *this_00;
  uint *puVar25;
  uint *puVar26;
  longlong lVar27;
  TF_Row *pTVar28;
  float fVar29;
  uint local_res8;
  TF_Row *local_res10;
  
  puVar12 = (uint *)0x0;
  pvVar16 = (void *)0x0;
  local_res10 = (TF_Row *)0x0;
  if ((*(int *)(self->field_0x8 + 0x90) != 1) || (*(int *)(*(longlong *)self->pad_0x0 + 0x90) != 1))
  {
    return -0x7fffbffb;
  }
  uVar5 = *(uint *)&self->field_0x10;
  puVar11 = TF_SetupTriangle(*(uint *)(*(longlong *)self->pad_0x0 + 0x88),
                             *(uint *)(self->field_0x8 + 0x88),~(uVar5 >> 0x10) & 1);
  if ((puVar11 == (uint *)0x0) ||
     (puVar12 = TF_SetupTriangle(*(uint *)(*(longlong *)self->pad_0x0 + 0x8c),
                                 *(uint *)(self->field_0x8 + 0x8c),(uint)((uVar5 & 0x20000) == 0)),
     puVar12 == (uint *)0x0)) {
    lVar22 = -0x7fffbffb;
    goto LAB_1800b6c22;
  }
  uVar5 = *puVar11;
  uVar6 = *puVar12;
  uVar19 = *(uint *)(self->field_0x8 + 0x8c);
  uVar23 = CONCAT44(0,uVar19);
  GhidraSub((void *)&(auVar8), 8, 8) = 0;
  GhidraSub((void *)&(auVar8), 0, 8) = uVar23;
  pCVar20 = SUB168(ZEXT816(0x18) * auVar8,8);
  uVar13 = SUB168(ZEXT816(0x18) * auVar8,0);
  if (pCVar20 != (CD3DXNEW *)0x0) {
    uVar13 = 0xffffffffffffffff;
  }
  _Var14 = uVar13 + 8;
  if (0xfffffffffffffff7 < uVar13) {
    _Var14 = 0xffffffffffffffff;
  }
  puVar15 = operator_new(_Var14,pCVar20);
  uVar18 = (uint)pCVar20;
  if (puVar15 == (ulonglong *)0x0) {
    this_00 = (TF_Row *)0x0;
LAB_1800b6c09:
    lVar22 = -0x7ff8fff2;
    if (this_00 == (TF_Row *)0x0) goto LAB_1800b6c22;
  }
  else {
    this_00 = (TF_Row *)(puVar15 + 1);
    *puVar15 = uVar23;
    uVar18 = 0x18;
    _vector_constructor_iterator_(this_00,0x18,(ulonglong)uVar19,D3DXTex__TF_Row__TF_Row);
    if (this_00 == (TF_Row *)0x0) goto LAB_1800b6c09;
    uVar19 = *(uint *)(*(longlong *)self->pad_0x0 + 0x88);
    GhidraArrFill((void *)&(auVar8), ZEXT816(0x10) * ZEXT416(uVar19), 16);
    pCVar20 = GhidraSub((void *)&(auVar8), 8, 8);
    _Var14 = GhidraSub((void *)&(auVar8), 0, 8);
    if (pCVar20 != (CD3DXNEW *)0x0) {
      _Var14 = 0xffffffffffffffff;
    }
    pvVar16 = operator_new(_Var14,pCVar20);
    uVar18 = (uint)pCVar20;
    if (pvVar16 == (void *)0x0) {
      pvVar16 = (void *)0x0;
      goto LAB_1800b6c09;
    }
    puVar21 = (uint *)0x10;
    _vector_constructor_iterator_
              (pvVar16,0x10,(ulonglong)uVar19,ImagingEngine__PixelABGR16__PixelABGR16);
    puVar25 = puVar12 + 1;
    while (puVar25 < (uint *)((ulonglong)uVar6 + (longlong)puVar12)) {
      puVar21 = (uint *)((ulonglong)*puVar25 + (longlong)puVar25);
      for (puVar24 = puVar25 + 1; puVar25 = puVar21, puVar24 < puVar21; puVar24 = puVar24 + 2) {
        *(int *)(puVar15 + (ulonglong)*puVar24 * 3 + 3) =
             (int)puVar15[(ulonglong)*puVar24 * 3 + 3] + 1;
      }
    }
    local_res8 = 0;
    puVar25 = puVar12 + 1;
    while (uVar18 = (uint)puVar21, puVar25 < (uint *)((ulonglong)uVar6 + (longlong)puVar12)) {
      puVar24 = (uint *)((ulonglong)*puVar25 + (longlong)puVar25);
      puVar25 = puVar25 + 1;
      pTVar28 = local_res10;
      for (puVar21 = puVar25; puVar21 < puVar24; puVar21 = puVar21 + 2) {
        uVar19 = *puVar21;
        if (*(ulonglong *)this_00[uVar19].pad_0x0 == 0) {
          if (pTVar28 == (TF_Row *)0x0) {
            uVar13 = CONCAT44(0,*(uint *)(self->field_0x8 + 0x88));
            GhidraSub((void *)&(auVar9), 8, 8) = 0;
            GhidraSub((void *)&(auVar9), 0, 8) = uVar13;
            pCVar20 = SUB168(ZEXT816(0x10) * auVar9,8);
            _Var14 = SUB168(ZEXT816(0x10) * auVar9,0);
            if (pCVar20 != (CD3DXNEW *)0x0) {
              _Var14 = 0xffffffffffffffff;
            }
            pvVar17 = operator_new(_Var14,pCVar20);
            uVar18 = (uint)pCVar20;
            if (pvVar17 == (void *)0x0) {
              *(ulonglong *)this_00[uVar19].pad_0x0 = 0;
              goto LAB_1800b6c09;
            }
            _vector_constructor_iterator_
                      (pvVar17,0x10,uVar13,ImagingEngine__PixelABGR16__PixelABGR16);
            *(void **)this_00[uVar19].pad_0x0 = pvVar17;
          }
          else {
            *(ulonglong *)this_00[uVar19].pad_0x0 = *(ulonglong *)pTVar28->pad_0x0;
            *(ulonglong *)pTVar28->pad_0x0 = 0;
            local_res10 = (TF_Row *)pTVar28->field_0x8;
          }
          memset(*(void **)this_00[uVar19].pad_0x0,0,
                 (ulonglong)*(uint *)(self->field_0x8 + 0x88) << 4);
          pTVar28 = local_res10;
        }
      }
      puVar21 = (uint *)(ulonglong)local_res8;
      (**(code **)(**(longlong **)self->pad_0x0 + 8))(*(longlong **)self->pad_0x0,puVar21,0,pvVar16)
      ;
      pvVar17 = pvVar16;
      for (puVar10 = puVar11 + 1; puVar10 < (uint *)((ulonglong)uVar5 + (longlong)puVar11);
          puVar10 = (uint *)((ulonglong)uVar19 + (longlong)puVar10)) {
        uVar19 = *puVar10;
        puVar21 = puVar25;
        if (puVar25 < puVar24) {
          do {
            uVar13 = *(ulonglong *)this_00[*puVar21].pad_0x0;
            for (puVar26 = puVar10 + 1; puVar26 < (uint *)((ulonglong)uVar19 + (longlong)puVar10);
                puVar26 = puVar26 + 2) {
              fVar29 = (float)puVar26[1];
              lVar27 = 0;
              fVar4 = (float)puVar21[1];
              do {
                lVar2 = lVar27 * 4;
                lVar3 = lVar27 + (ulonglong)*puVar26 * 4;
                lVar27 = lVar27 + 1;
                *(float *)(uVar13 + lVar3 * 4) =
                     fVar29 * fVar4 * *(float *)((longlong)pvVar17 + lVar2) +
                     *(float *)(uVar13 + lVar3 * 4);
              } while (lVar27 < 4);
            }
            puVar21 = puVar21 + 2;
          } while (puVar21 < puVar24);
        }
        pvVar17 = (void *)((longlong)pvVar17 + 0x10);
      }
      if (puVar25 < puVar24) {
        do {
          pTVar28 = this_00 + *puVar25;
          puVar1 = &pTVar28->field_0x10;
          *(int *)puVar1 = *(int *)puVar1 + -1;
          if (*(int *)puVar1 == 0) {
            iVar7 = *(int *)(*(longlong *)self->pad_0x0 + 0xc);
            if (iVar7 == 1) {
              uVar13 = 0;
              if (*(int *)(self->field_0x8 + 0x88) != 0) {
                do {
                  fVar29 = *(float *)(*(ulonglong *)pTVar28->pad_0x0 + uVar13 * 0x10);
                  if (0.0 <= fVar29) {
                    if (1.0 <= fVar29) {
                      fVar29 = 1.0;
                    }
                  }
                  else {
                    fVar29 = 0.0;
                  }
                  *(float *)(*(ulonglong *)pTVar28->pad_0x0 + uVar13 * 0x10) = fVar29;
                  fVar29 = *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 4 + uVar13 * 0x10);
                  if (0.0 <= fVar29) {
                    if (1.0 <= fVar29) {
                      fVar29 = 1.0;
                    }
                  }
                  else {
                    fVar29 = 0.0;
                  }
                  *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 4 + uVar13 * 0x10) = fVar29;
                  fVar29 = *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 8 + uVar13 * 0x10);
                  if (0.0 <= fVar29) {
                    if (1.0 <= fVar29) {
                      fVar29 = 1.0;
                    }
                  }
                  else {
                    fVar29 = 0.0;
                  }
                  *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 8 + uVar13 * 0x10) = fVar29;
                  fVar29 = *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 0xc + uVar13 * 0x10);
                  if (0.0 <= fVar29) {
                    if (1.0 <= fVar29) {
                      fVar29 = 1.0;
                    }
                  }
                  else {
                    fVar29 = 0.0;
                  }
                  *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 0xc + uVar13 * 0x10) = fVar29;
                  uVar19 = (int)uVar13 + 1;
                  uVar13 = (ulonglong)uVar19;
                } while (uVar19 < *(uint *)(self->field_0x8 + 0x88));
              }
            }
            else if (iVar7 == 2) {
              uVar13 = 0;
              if (*(int *)(self->field_0x8 + 0x88) != 0) {
                do {
                  fVar29 = *(float *)(*(ulonglong *)pTVar28->pad_0x0 + uVar13 * 0x10);
                  if (-1.0 <= fVar29) {
                    if (1.0 <= fVar29) {
                      fVar29 = 1.0;
                    }
                  }
                  else {
                    fVar29 = -1.0;
                  }
                  *(float *)(*(ulonglong *)pTVar28->pad_0x0 + uVar13 * 0x10) = fVar29;
                  fVar29 = *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 4 + uVar13 * 0x10);
                  if (-1.0 <= fVar29) {
                    if (1.0 <= fVar29) {
                      fVar29 = 1.0;
                    }
                  }
                  else {
                    fVar29 = -1.0;
                  }
                  *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 4 + uVar13 * 0x10) = fVar29;
                  fVar29 = *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 8 + uVar13 * 0x10);
                  if (-1.0 <= fVar29) {
                    if (1.0 <= fVar29) {
                      fVar29 = 1.0;
                    }
                  }
                  else {
                    fVar29 = -1.0;
                  }
                  *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 8 + uVar13 * 0x10) = fVar29;
                  fVar29 = *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 0xc + uVar13 * 0x10);
                  if (0.0 <= fVar29) {
                    if (1.0 <= fVar29) {
                      fVar29 = 1.0;
                    }
                  }
                  else {
                    fVar29 = 0.0;
                  }
                  *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 0xc + uVar13 * 0x10) = fVar29;
                  uVar19 = (int)uVar13 + 1;
                  uVar13 = (ulonglong)uVar19;
                } while (uVar19 < *(uint *)(self->field_0x8 + 0x88));
              }
            }
            else if ((iVar7 == 3) && (uVar13 = 0, *(int *)(self->field_0x8 + 0x88) != 0)) {
              do {
                fVar29 = *(float *)(*(ulonglong *)pTVar28->pad_0x0 + uVar13 * 0x10);
                if (-1.0 <= fVar29) {
                  if (1.0 <= fVar29) {
                    fVar29 = 1.0;
                  }
                }
                else {
                  fVar29 = -1.0;
                }
                *(float *)(*(ulonglong *)pTVar28->pad_0x0 + uVar13 * 0x10) = fVar29;
                fVar29 = *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 4 + uVar13 * 0x10);
                if (-1.0 <= fVar29) {
                  if (1.0 <= fVar29) {
                    fVar29 = 1.0;
                  }
                }
                else {
                  fVar29 = -1.0;
                }
                *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 4 + uVar13 * 0x10) = fVar29;
                fVar29 = *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 8 + uVar13 * 0x10);
                if (-1.0 <= fVar29) {
                  if (1.0 <= fVar29) {
                    fVar29 = 1.0;
                  }
                }
                else {
                  fVar29 = -1.0;
                }
                *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 8 + uVar13 * 0x10) = fVar29;
                fVar29 = *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 0xc + uVar13 * 0x10);
                if (-1.0 <= fVar29) {
                  if (1.0 <= fVar29) {
                    fVar29 = 1.0;
                  }
                }
                else {
                  fVar29 = -1.0;
                }
                *(float *)(*(ulonglong *)pTVar28->pad_0x0 + 0xc + uVar13 * 0x10) = fVar29;
                uVar19 = (int)uVar13 + 1;
                uVar13 = (ulonglong)uVar19;
              } while (uVar19 < *(uint *)(self->field_0x8 + 0x88));
            }
            puVar21 = (uint *)(ulonglong)*puVar25;
            (**(code **)(*(longlong *)self->field_0x8 + 0x10))
                      ((longlong *)self->field_0x8,puVar21,0,*(ulonglong *)pTVar28->pad_0x0);
            pTVar28->field_0x8 = local_res10;
            local_res10 = pTVar28;
          }
          puVar25 = puVar25 + 2;
        } while (puVar25 < puVar24);
      }
      local_res8 = local_res8 + 1;
      puVar25 = puVar24;
    }
    lVar22 = 0;
  }
  TF_Row___vector_deleting_destructor_(this_00,uVar18);
LAB_1800b6c22:
  BasePrivate__Delete(puVar12);
  BasePrivate__Delete(puVar11);
  BasePrivate__Delete(pvVar16);
  BasePrivate__Delete((void *)0x0);
  return lVar22;
}

// ==========================================================================
// D3DXTex__CBlt__BltTriangle3D
// Address: 1800b6c94   Size: 1977 bytes
// Mangled: ?BltTriangle3D@CBlt@D3DXTex@@IEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: long __cdecl D3DXTex__CBlt__BltTriangle3D(void) __ptr64 */

long __thiscall D3DXTex__CBlt__BltTriangle3D(CBlt *self)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined1 auVar11[16];
  undefined1 auVar12[16];
  uint *puVar13;
  uint *puVar14;
  uint *puVar15;
  ulonglong uVar16;
  __uint64 _Var17;
  ulonglong *puVar18;
  void *pvVar19;
  void *pvVar20;
  uint uVar21;
  CD3DXNEW *pCVar22;
  uint *puVar23;
  uint *puVar24;
  TF_Row *this_00;
  TF_Row *pTVar25;
  uint *puVar26;
  uint *puVar27;
  uint uVar28;
  uint *puVar29;
  long lVar30;
  ulonglong uVar31;
  uint *puVar32;
  uint *puVar33;
  uint *puVar34;
  uint *puVar35;
  longlong lVar36;
  longlong *plVar37;
  longlong lVar38;
  float fVar39;
  int local_res8;
  int local_res10;
  TF_Row *local_res20;
  void *local_c0;
  
  uVar6 = *(uint *)&self->field_0x10;
  puVar14 = (uint *)0x0;
  puVar15 = (uint *)0x0;
  pvVar19 = (void *)0x0;
  local_res20 = (TF_Row *)0x0;
  puVar13 = TF_SetupTriangle(*(uint *)(*(longlong *)self->pad_0x0 + 0x88),
                             *(uint *)(self->field_0x8 + 0x88),~(uVar6 >> 0x10) & 1);
  if (((puVar13 == (uint *)0x0) ||
      (puVar14 = TF_SetupTriangle(*(uint *)(*(longlong *)self->pad_0x0 + 0x8c),
                                  *(uint *)(self->field_0x8 + 0x8c),(uint)((uVar6 & 0x20000) == 0)),
      puVar14 == (uint *)0x0)) ||
     (puVar15 = TF_SetupTriangle(*(uint *)(*(longlong *)self->pad_0x0 + 0x90),
                                 *(uint *)(self->field_0x8 + 0x90),(uint)((uVar6 & 0x40000) == 0)),
     puVar15 == (uint *)0x0)) {
    lVar30 = -0x7fffbffb;
    goto LAB_1800b73da;
  }
  uVar6 = *puVar13;
  uVar28 = *(uint *)(self->field_0x8 + 0x90);
  uVar31 = CONCAT44(0,uVar28);
  uVar7 = *puVar14;
  uVar8 = *puVar15;
  GhidraSub((void *)&(auVar11), 8, 8) = 0;
  GhidraSub((void *)&(auVar11), 0, 8) = uVar31;
  pCVar22 = SUB168(ZEXT816(0x18) * auVar11,8);
  uVar16 = SUB168(ZEXT816(0x18) * auVar11,0);
  if (pCVar22 != (CD3DXNEW *)0x0) {
    uVar16 = 0xffffffffffffffff;
  }
  _Var17 = uVar16 + 8;
  if (0xfffffffffffffff7 < uVar16) {
    _Var17 = 0xffffffffffffffff;
  }
  puVar18 = operator_new(_Var17,pCVar22);
  uVar21 = (uint)pCVar22;
  if (puVar18 == (ulonglong *)0x0) {
    this_00 = (TF_Row *)0x0;
LAB_1800b73c1:
    lVar30 = -0x7ff8fff2;
    if (this_00 == (TF_Row *)0x0) goto LAB_1800b73da;
  }
  else {
    this_00 = (TF_Row *)(puVar18 + 1);
    *puVar18 = uVar31;
    uVar21 = 0x18;
    _vector_constructor_iterator_(this_00,0x18,(ulonglong)uVar28,D3DXTex__TF_Row__TF_Row);
    if (this_00 == (TF_Row *)0x0) goto LAB_1800b73c1;
    uVar28 = *(uint *)(*(longlong *)self->pad_0x0 + 0x88);
    GhidraArrFill((void *)&(auVar11), ZEXT816(0x10) * ZEXT416(uVar28), 16);
    pCVar22 = GhidraSub((void *)&(auVar11), 8, 8);
    _Var17 = GhidraSub((void *)&(auVar11), 0, 8);
    if (pCVar22 != (CD3DXNEW *)0x0) {
      _Var17 = 0xffffffffffffffff;
    }
    pvVar19 = operator_new(_Var17,pCVar22);
    uVar21 = (uint)pCVar22;
    if (pvVar19 == (void *)0x0) {
      pvVar19 = (void *)0x0;
      goto LAB_1800b73c1;
    }
    puVar23 = (uint *)0x10;
    _vector_constructor_iterator_
              (pvVar19,0x10,(ulonglong)uVar28,ImagingEngine__PixelABGR16__PixelABGR16);
    puVar27 = puVar15 + 1;
    while (puVar27 < (uint *)((ulonglong)uVar8 + (longlong)puVar15)) {
      puVar23 = (uint *)((ulonglong)*puVar27 + (longlong)puVar27);
      for (puVar29 = puVar27 + 1; puVar27 = puVar23, puVar29 < puVar23; puVar29 = puVar29 + 2) {
        *(int *)(puVar18 + (ulonglong)*puVar29 * 3 + 3) =
             (int)puVar18[(ulonglong)*puVar29 * 3 + 3] + 1;
      }
    }
    local_res8 = 0;
    puVar27 = puVar15 + 1;
    while (uVar21 = (uint)puVar23, puVar27 < (uint *)((ulonglong)uVar8 + (longlong)puVar15)) {
      puVar23 = (uint *)((ulonglong)*puVar27 + (longlong)puVar27);
      puVar27 = puVar27 + 1;
      pTVar25 = local_res20;
      for (puVar29 = puVar27; puVar29 < puVar23; puVar29 = puVar29 + 2) {
        uVar28 = *puVar29;
        if (*(longlong *)this_00[uVar28].pad_0x0 == 0) {
          if (pTVar25 == (TF_Row *)0x0) {
            uVar16 = CONCAT44(0,*(int *)(self->field_0x8 + 0x8c) * *(int *)(self->field_0x8 + 0x88))
            ;
            GhidraSub((void *)&(auVar12), 8, 8) = 0;
            GhidraSub((void *)&(auVar12), 0, 8) = uVar16;
            pCVar22 = SUB168(ZEXT816(0x10) * auVar12,8);
            _Var17 = SUB168(ZEXT816(0x10) * auVar12,0);
            if (pCVar22 != (CD3DXNEW *)0x0) {
              _Var17 = 0xffffffffffffffff;
            }
            pvVar20 = operator_new(_Var17,pCVar22);
            uVar21 = (uint)pCVar22;
            if (pvVar20 == (void *)0x0) {
              *(undefined8 *)this_00[uVar28].pad_0x0 = 0;
              goto LAB_1800b73c1;
            }
            _vector_constructor_iterator_
                      (pvVar20,0x10,uVar16,ImagingEngine__PixelABGR16__PixelABGR16);
            *(void **)this_00[uVar28].pad_0x0 = pvVar20;
          }
          else {
            *(undefined8 *)this_00[uVar28].pad_0x0 = *(undefined8 *)pTVar25->pad_0x0;
            *(undefined8 *)pTVar25->pad_0x0 = 0;
            local_res20 = (TF_Row *)pTVar25->field_0x8;
          }
          memset(*(void **)this_00[uVar28].pad_0x0,0,
                 (ulonglong)
                 (uint)(*(int *)(self->field_0x8 + 0x8c) * *(int *)(self->field_0x8 + 0x88)) << 4);
          pTVar25 = local_res20;
        }
      }
      local_res10 = 0;
      if (puVar14 + 1 < (uint *)((ulonglong)uVar7 + (longlong)puVar14)) {
        puVar29 = puVar14 + 1;
        do {
          puVar32 = (uint *)((ulonglong)*puVar29 + (longlong)puVar29);
          (**(code **)(**(longlong **)self->pad_0x0 + 8))
                    (*(longlong **)self->pad_0x0,local_res10,local_res8,pvVar19);
          if (puVar13 + 1 < (uint *)((ulonglong)uVar6 + (longlong)puVar13)) {
            puVar26 = puVar13 + 1;
            local_c0 = pvVar19;
            do {
              puVar35 = (uint *)((ulonglong)*puVar26 + (longlong)puVar26);
              for (puVar33 = puVar27; puVar33 < puVar23; puVar33 = puVar33 + 2) {
                puVar24 = puVar29 + 1;
                if (puVar24 < puVar32) {
                  do {
                    lVar38 = (ulonglong)(*(int *)(self->field_0x8 + 0x88) * *puVar24) * 0x10 +
                             *(longlong *)this_00[*puVar33].pad_0x0;
                    for (puVar34 = puVar26 + 1; puVar34 < puVar35; puVar34 = puVar34 + 2) {
                      fVar39 = (float)puVar24[1];
                      lVar36 = 0;
                      fVar4 = (float)puVar33[1];
                      fVar5 = (float)puVar34[1];
                      do {
                        lVar3 = lVar36 + (ulonglong)*puVar34 * 4;
                        lVar2 = lVar36 * 4;
                        lVar36 = lVar36 + 1;
                        *(float *)(lVar38 + lVar3 * 4) =
                             fVar39 * fVar4 * fVar5 * *(float *)((longlong)local_c0 + lVar2) +
                             *(float *)(lVar38 + lVar3 * 4);
                      } while (lVar36 < 4);
                    }
                    puVar24 = puVar24 + 2;
                  } while (puVar24 < puVar32);
                }
              }
              local_c0 = (void *)((longlong)local_c0 + 0x10);
              puVar26 = puVar35;
            } while (puVar35 < (uint *)((ulonglong)uVar6 + (longlong)puVar13));
          }
          local_res10 = local_res10 + 1;
          puVar29 = puVar32;
        } while (puVar32 < (uint *)((ulonglong)uVar7 + (longlong)puVar14));
      }
      if (puVar27 < puVar23) {
        do {
          pTVar25 = this_00 + *puVar27;
          puVar1 = &pTVar25->field_0x10;
          *(int *)puVar1 = *(int *)puVar1 + -1;
          if (*(int *)puVar1 == 0) {
            plVar37 = (longlong *)self->field_0x8;
            uVar28 = 0;
            if (*(int *)((longlong)plVar37 + 0x8c) != 0) {
              do {
                iVar9 = (int)plVar37[0x11];
                iVar10 = *(int *)(*(longlong *)self->pad_0x0 + 0xc);
                lVar38 = (ulonglong)(iVar9 * uVar28) * 0x10 + *(longlong *)pTVar25->pad_0x0;
                if (iVar10 == 1) {
                  uVar16 = 0;
                  if (iVar9 != 0) {
                    do {
                      fVar39 = *(float *)(lVar38 + uVar16 * 0x10);
                      if (0.0 <= fVar39) {
                        if (1.0 <= fVar39) {
                          fVar39 = 1.0;
                        }
                      }
                      else {
                        fVar39 = 0.0;
                      }
                      *(float *)(lVar38 + uVar16 * 0x10) = fVar39;
                      fVar39 = *(float *)(lVar38 + 4 + uVar16 * 0x10);
                      if (0.0 <= fVar39) {
                        if (1.0 <= fVar39) {
                          fVar39 = 1.0;
                        }
                      }
                      else {
                        fVar39 = 0.0;
                      }
                      *(float *)(lVar38 + 4 + uVar16 * 0x10) = fVar39;
                      fVar39 = *(float *)(lVar38 + 8 + uVar16 * 0x10);
                      if (0.0 <= fVar39) {
                        if (1.0 <= fVar39) {
                          fVar39 = 1.0;
                        }
                      }
                      else {
                        fVar39 = 0.0;
                      }
                      *(float *)(lVar38 + 8 + uVar16 * 0x10) = fVar39;
                      fVar39 = *(float *)(lVar38 + 0xc + uVar16 * 0x10);
                      if (0.0 <= fVar39) {
                        if (1.0 <= fVar39) {
                          fVar39 = 1.0;
                        }
                      }
                      else {
                        fVar39 = 0.0;
                      }
                      *(float *)(lVar38 + 0xc + uVar16 * 0x10) = fVar39;
                      uVar21 = (int)uVar16 + 1;
                      uVar16 = (ulonglong)uVar21;
                      plVar37 = (longlong *)self->field_0x8;
                    } while (uVar21 < *(uint *)(plVar37 + 0x11));
                  }
                }
                else if (iVar10 == 2) {
                  uVar16 = 0;
                  if (iVar9 != 0) {
                    do {
                      fVar39 = *(float *)(lVar38 + uVar16 * 0x10);
                      if (-1.0 <= fVar39) {
                        if (1.0 <= fVar39) {
                          fVar39 = 1.0;
                        }
                      }
                      else {
                        fVar39 = -1.0;
                      }
                      *(float *)(lVar38 + uVar16 * 0x10) = fVar39;
                      fVar39 = *(float *)(lVar38 + 4 + uVar16 * 0x10);
                      if (-1.0 <= fVar39) {
                        if (1.0 <= fVar39) {
                          fVar39 = 1.0;
                        }
                      }
                      else {
                        fVar39 = -1.0;
                      }
                      *(float *)(lVar38 + 4 + uVar16 * 0x10) = fVar39;
                      fVar39 = *(float *)(lVar38 + 8 + uVar16 * 0x10);
                      if (-1.0 <= fVar39) {
                        if (1.0 <= fVar39) {
                          fVar39 = 1.0;
                        }
                      }
                      else {
                        fVar39 = -1.0;
                      }
                      *(float *)(lVar38 + 8 + uVar16 * 0x10) = fVar39;
                      fVar39 = *(float *)(lVar38 + 0xc + uVar16 * 0x10);
                      if (0.0 <= fVar39) {
                        if (1.0 <= fVar39) {
                          fVar39 = 1.0;
                        }
                      }
                      else {
                        fVar39 = 0.0;
                      }
                      *(float *)(lVar38 + 0xc + uVar16 * 0x10) = fVar39;
                      uVar21 = (int)uVar16 + 1;
                      uVar16 = (ulonglong)uVar21;
                      plVar37 = (longlong *)self->field_0x8;
                    } while (uVar21 < *(uint *)(plVar37 + 0x11));
                  }
                }
                else if ((iVar10 == 3) && (uVar16 = 0, iVar9 != 0)) {
                  do {
                    fVar39 = *(float *)(lVar38 + uVar16 * 0x10);
                    if (-1.0 <= fVar39) {
                      if (1.0 <= fVar39) {
                        fVar39 = 1.0;
                      }
                    }
                    else {
                      fVar39 = -1.0;
                    }
                    *(float *)(lVar38 + uVar16 * 0x10) = fVar39;
                    fVar39 = *(float *)(lVar38 + 4 + uVar16 * 0x10);
                    if (-1.0 <= fVar39) {
                      if (1.0 <= fVar39) {
                        fVar39 = 1.0;
                      }
                    }
                    else {
                      fVar39 = -1.0;
                    }
                    *(float *)(lVar38 + 4 + uVar16 * 0x10) = fVar39;
                    fVar39 = *(float *)(lVar38 + 8 + uVar16 * 0x10);
                    if (-1.0 <= fVar39) {
                      if (1.0 <= fVar39) {
                        fVar39 = 1.0;
                      }
                    }
                    else {
                      fVar39 = -1.0;
                    }
                    *(float *)(lVar38 + 8 + uVar16 * 0x10) = fVar39;
                    fVar39 = *(float *)(lVar38 + 0xc + uVar16 * 0x10);
                    if (-1.0 <= fVar39) {
                      if (1.0 <= fVar39) {
                        fVar39 = 1.0;
                      }
                    }
                    else {
                      fVar39 = -1.0;
                    }
                    *(float *)(lVar38 + 0xc + uVar16 * 0x10) = fVar39;
                    uVar21 = (int)uVar16 + 1;
                    uVar16 = (ulonglong)uVar21;
                    plVar37 = (longlong *)self->field_0x8;
                  } while (uVar21 < *(uint *)(plVar37 + 0x11));
                }
                (**(code **)(*plVar37 + 0x10))
                          (plVar37,uVar28,*puVar27,
                           (ulonglong)(uVar28 * (int)plVar37[0x11]) * 0x10 +
                           *(longlong *)pTVar25->pad_0x0);
                plVar37 = (longlong *)self->field_0x8;
                uVar28 = uVar28 + 1;
              } while (uVar28 < *(uint *)((longlong)plVar37 + 0x8c));
            }
            pTVar25->field_0x8 = local_res20;
            local_res20 = pTVar25;
          }
          puVar27 = puVar27 + 2;
        } while (puVar27 < puVar23);
      }
      local_res8 = local_res8 + 1;
      puVar27 = puVar23;
    }
    lVar30 = 0;
  }
  TF_Row___vector_deleting_destructor_(this_00,uVar21);
LAB_1800b73da:
  BasePrivate__Delete(puVar15);
  BasePrivate__Delete(puVar14);
  BasePrivate__Delete(puVar13);
  BasePrivate__Delete(pvVar19);
  BasePrivate__Delete((void *)0x0);
  return lVar30;
}

