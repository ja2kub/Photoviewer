// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Quadrilateral
#include "../types.h"

// ==========================================================================
// ImagingEngine__Quadrilateral__Quadrilateral
// Address: 180018f04   Size: 109 bytes
// Mangled: ??0Quadrilateral@ImagingEngine@@QEAA@AEBU?$RectT@UFloatTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__Quadrilateral__Quadrilateral(struct ImagingEngine__RectT<struct
   ImagingEngine__FloatTypes> const & __ptr64) __ptr64 */

Quadrilateral * __thiscall
ImagingEngine__Quadrilateral__Quadrilateral
          (Quadrilateral *self,RectT__ImagingEngine_FloatTypes *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  _vector_constructor_iterator_(self,8,4,ImagingEngine__PixelABGR16__PixelABGR16);
  uVar1 = *(undefined4 *)param_1->pad_0x0;
  *(undefined4 *)self->pad_0x0 = uVar1;
  uVar2 = *(undefined4 *)(param_1->pad_0x0 + 4);
  *(undefined4 *)(self->pad_0x0 + 4) = uVar2;
  uVar3 = *(undefined4 *)&param_1->field_0x8;
  *(undefined4 *)&self->field_0x8 = uVar3;
  *(undefined4 *)((longlong)&self->field_0x8 + 4) = uVar2;
  *(undefined4 *)&self->field_0x10 = uVar3;
  uVar2 = *(undefined4 *)((longlong)&param_1->field_0x8 + 4);
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = uVar2;
  *(undefined4 *)&self->field_0x18 = uVar1;
  *(undefined4 *)((longlong)&self->field_0x18 + 4) = uVar2;
  return self;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__Quadrilateral
// Address: 180018f78   Size: 152 bytes
// Mangled: ??0Quadrilateral@ImagingEngine@@QEAA@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine__Quadrilateral__Quadrilateral(struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) __ptr64 */

Quadrilateral * __thiscall
ImagingEngine__Quadrilateral__Quadrilateral
          (Quadrilateral *self,RectT__ImagingEngine_IntegerTypes *param_1)

{
  _vector_constructor_iterator_(self,8,4,ImagingEngine__PixelABGR16__PixelABGR16);
  *(float *)self->pad_0x0 = (float)*(int *)param_1->pad_0x0;
  *(float *)(self->pad_0x0 + 4) = (float)*(int *)(param_1->pad_0x0 + 4);
  *(float *)&self->field_0x8 = (float)*(int *)&param_1->field_0x8;
  *(float *)((longlong)&self->field_0x8 + 4) = (float)*(int *)(param_1->pad_0x0 + 4);
  *(float *)&self->field_0x10 = (float)*(int *)&param_1->field_0x8;
  *(float *)((longlong)&self->field_0x10 + 4) = (float)*(int *)((longlong)&param_1->field_0x8 + 4);
  *(float *)&self->field_0x18 = (float)*(int *)param_1->pad_0x0;
  *(float *)((longlong)&self->field_0x18 + 4) = (float)*(int *)((longlong)&param_1->field_0x8 + 4);
  return self;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__AdjustForInflation
// Address: 180019040   Size: 941 bytes
// Mangled: ?AdjustForInflation@Quadrilateral@ImagingEngine@@QEAAXAEBU?$SizeT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Quadrilateral__AdjustForInflation(struct
   ImagingEngine__SizeT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Quadrilateral__AdjustForInflation
          (Quadrilateral *self,SizeT__ImagingEngine_IntegerTypes *param_1)

{
  int iVar2;
  int iVar3;
  int iVar6;
  int iVar9;
  uint uVar7;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float *v;
  float cx, cy;
  float normals[8];
  float deltas[8];
  float mat[4];
  float inv[4];
  
  iVar2 = *(int *)(param_1 + 4);
  iVar9 = *(int *)param_1;
  iVar6 = (iVar9 < 0) ? -iVar9 : iVar9;
  iVar3 = (iVar2 < 0) ? -iVar2 : iVar2;
  if (iVar6 <= iVar3) {
    iVar9 = iVar2;
  }
  fVar19 = (float)iVar9;
  if (fVar19 != 0.0f) {
    v = (float *)self->pad_0x0;
    fVar22 = v[0] - v[4];
    fVar21 = v[1] - v[5];
    fVar20 = v[2] - v[6];
    fVar16 = v[3] - v[7];
    if (((fVar22 != 0.0f) || (fVar21 != 0.0f)) && ((fVar20 != 0.0f || (fVar16 != 0.0f)))) {
      cx = (v[0] + v[2] + v[4] + v[6]) * 0.25f;
      cy = (v[1] + v[3] + v[5] + v[7]) * 0.25f;
      for (uVar7 = 0; uVar7 < 4; uVar7++) {
        uint nxt = (uVar7 + 1) & 3;
        fVar14 = cx - v[uVar7 * 2];
        fVar15 = cy - v[uVar7 * 2 + 1];
        fVar18 = v[nxt * 2] - v[uVar7 * 2];
        fVar17 = v[nxt * 2 + 1] - v[uVar7 * 2 + 1];
        if ((fVar18 == 0.0f) && (fVar17 == 0.0f)) {
          fVar17 = 0.0f - fVar14;
          fVar18 = 0.0f - fVar15;
        }
        else {
          fVar17 = -fVar17;
          if (0.0f < fVar18 * fVar15 + fVar14 * fVar17) {
            fVar17 = 0.0f - fVar17;
            fVar18 = 0.0f - fVar18;
          }
        }
        dVar13 = (double)_o_sqrt((double)(fVar17 * fVar17 + fVar18 * fVar18));
        normals[uVar7 * 2]     = (fVar17 / (float)dVar13) * fVar19;
        normals[uVar7 * 2 + 1] = (fVar18 / (float)dVar13) * fVar19;
      }
      fVar19 = fVar19 * fVar19;
      for (uVar7 = 0; uVar7 < 4; uVar7++) {
        uint prv = (uVar7 - 1) & 3;
        mat[0] = normals[uVar7 * 2];
        mat[1] = normals[uVar7 * 2 + 1];
        mat[2] = normals[prv * 2];
        mat[3] = normals[prv * 2 + 1];
        Matrix2x2__Inverse((Matrix2x2 *)mat,(Matrix2x2 *)inv);
        deltas[uVar7 * 2]     = fVar19 * inv[0] + fVar19 * inv[2];
        deltas[uVar7 * 2 + 1] = fVar19 * inv[1] + fVar19 * inv[3];
      }
      for (uVar7 = 0; uVar7 < 4; uVar7++) {
        v[uVar7 * 2]     += deltas[uVar7 * 2];
        v[uVar7 * 2 + 1] += deltas[uVar7 * 2 + 1];
      }
      if (((v[0] - v[4]) * fVar22 + (v[1] - v[5]) * fVar21 < 0.0f) &&
         (fVar16 * (v[3] - v[7]) + fVar20 * (v[2] - v[6]) < 0.0f)) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x79eafcfa);
      }
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__Contains
// Address: 180019434   Size: 63 bytes
// Mangled: ?Contains@Quadrilateral@ImagingEngine@@QEBA_NAEBU12@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Quadrilateral__Contains(struct ImagingEngine__Quadrilateral
   const & __ptr64)const __ptr64 */

bool __thiscall ImagingEngine__Quadrilateral__Contains(Quadrilateral *self,Quadrilateral *param_1)

{
  bool bVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (3 < (uint)uVar2) {
      return true;
    }
    bVar1 = ImagingEngine__Quadrilateral__Contains(self,(Vertex *)(param_1->pad_0x0 + uVar2 * 8));
    if (!bVar1) break;
    uVar2 = (ulonglong)((int)uVar2 + 1);
  }
  return false;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__Contains
// Address: 18001947c   Size: 169 bytes
// Mangled: ?Contains@Quadrilateral@ImagingEngine@@QEBA_NAEBUVertex@2@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Quadrilateral__Contains(struct ImagingEngine__Vertex const &
   __ptr64)const __ptr64 */

bool __thiscall ImagingEngine__Quadrilateral__Contains(Quadrilateral *self,Vertex *param_1)

{
  bool bVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  ulonglong uVar7;
  float fVar8;
  
  uVar7 = 0;
  for (uVar3 = 0; (uint)uVar3 < 4; uVar3 = (ulonglong)((int)uVar3 + 1)) {
    bVar1 = Vertex__operator_eq((Vertex *)(self->pad_0x0 + uVar3 * 8),param_1);
    if (bVar1) {
      return true;
    }
  }
  uVar3 = 0;
  do {
    uVar6 = (uint)uVar7;
    if (3 < (uint)uVar3) {
      return uVar6 != 0;
    }
    uVar5 = (uint)uVar3 + 1;
    uVar4 = (ulonglong)(uVar5 & 3);
    fVar8 = (*(float *)(self->pad_0x0 + uVar4 * 8) - *(float *)(self->pad_0x0 + uVar3 * 8)) *
            (*(float *)(self->pad_0x0 + uVar3 * 8 + 4) - *(float *)(param_1 + 4)) -
            (*(float *)(self->pad_0x0 + uVar4 * 8 + 4) - *(float *)(self->pad_0x0 + uVar3 * 8 + 4))
            * (*(float *)(self->pad_0x0 + uVar3 * 8) - *(float *)param_1);
    if ((fVar8 != 0.0) && (uVar2 = (fVar8 <= 0.0) + 1, uVar2 != uVar6)) {
      if (uVar6 != 0) {
        return false;
      }
      uVar7 = (ulonglong)uVar2;
    }
    uVar3 = (ulonglong)uVar5;
  } while( true );
}

// ==========================================================================
// ImagingEngine__Quadrilateral__GetBoundingRect
// Address: 18001952c   Size: 48 bytes
// Mangled: ?GetBoundingRect@Quadrilateral@ImagingEngine@@QEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__Quadrilateral__GetBoundingRect(void)const __ptr64 */

extern RectT__ImagingEngine_IntegerTypes *
ImagingEngine__RectT_GetFloorCeiling2(RectT__ImagingEngine_IntegerTypes *out, const float *in);

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__Quadrilateral__GetBoundingRect
          (Quadrilateral *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__)

{
  RectT__ImagingEngine_FloatTypes local_28;
  
  ImagingEngine__Quadrilateral__GetBoundingRectF(self,&local_28);
  ImagingEngine__RectT_GetFloorCeiling2(__return_storage_ptr__,(const float *)&local_28);
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__GetBoundingRectF
// Address: 180019564   Size: 176 bytes
// Mangled: ?GetBoundingRectF@Quadrilateral@ImagingEngine@@QEBA?AU?$RectT@UFloatTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine__RectT__struct_ImagingEngine_FloatTypes __cdecl
   ImagingEngine__Quadrilateral__GetBoundingRectF(void)const __ptr64 */

RectT__ImagingEngine_FloatTypes * __thiscall
ImagingEngine__Quadrilateral__GetBoundingRectF
          (Quadrilateral *self,RectT__ImagingEngine_FloatTypes *__return_storage_ptr__)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar1 = 3;
  fVar6 = *(float *)self->pad_0x0;
  fVar7 = *(float *)(self->pad_0x0 + 4);
  fVar8 = *(float *)(self->pad_0x0 + 4);
  fVar9 = *(float *)self->pad_0x0;
  do {
    fVar5 = *(float *)&self->field_0x8;
    fVar4 = *(float *)((longlong)&self->field_0x8 + 4);
    fVar2 = fVar5;
    if (fVar6 <= fVar5) {
      fVar2 = fVar6;
    }
    fVar3 = fVar4;
    if (fVar7 <= fVar4) {
      fVar3 = fVar7;
    }
    if (fVar5 <= fVar9) {
      fVar5 = fVar9;
    }
    if (fVar4 <= fVar8) {
      fVar4 = fVar8;
    }
    lVar1 = lVar1 + -1;
    fVar6 = fVar2;
    fVar7 = fVar3;
    fVar8 = fVar4;
    fVar9 = fVar5;
    self = (Quadrilateral *)&self->field_0x8;
  } while (lVar1 != 0);
  if ((((-2.1474836e+09 <= fVar2) && (fVar5 <= 2.1474836e+09)) && (-2.1474836e+09 <= fVar3)) &&
     (fVar4 <= 2.1474836e+09)) {
    *(float *)__return_storage_ptr__->pad_0x0 = fVar2;
    *(float *)(__return_storage_ptr__->pad_0x0 + 4) = fVar3;
    *(float *)&__return_storage_ptr__->field_0x8 = fVar5;
    *(float *)((longlong)&__return_storage_ptr__->field_0x8 + 4) = fVar4;
    return __return_storage_ptr__;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine__Quadrilateral__GetCenterPoint
// Address: 180019624   Size: 73 bytes
// Mangled: ?GetCenterPoint@Quadrilateral@ImagingEngine@@QEBA?AUVertex@2@XZ
// ==========================================================================
/* public: struct ImagingEngine__Vertex __cdecl
   ImagingEngine__Quadrilateral__GetCenterPoint(void)const __ptr64 */

void __thiscall ImagingEngine__Quadrilateral__GetCenterPoint(Quadrilateral *self)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  longlong lVar3;
  float *in_RDX;
  float fVar4;
  float fVar5;
  
  fVar5 = 0.0;
  fVar4 = 0.0;
  lVar3 = 4;
  do {
    puVar1 = self->pad_0x0;
    puVar2 = self->pad_0x0;
    self = (Quadrilateral *)&self->field_0x8;
    fVar5 = *(float *)puVar1 * 0.25 + fVar5;
    fVar4 = *(float *)(puVar2 + 4) * 0.25 + fVar4;
    *in_RDX = fVar5;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  in_RDX[1] = fVar4;
  return;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__GetRoundedBoundingRect
// Address: 180019978   Size: 39 bytes
// Mangled: ?GetRoundedBoundingRect@Quadrilateral@ImagingEngine@@QEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__Quadrilateral__GetRoundedBoundingRect(void)const __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__Quadrilateral__GetRoundedBoundingRect
          (Quadrilateral *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__)

{
  RectT__ImagingEngine_FloatTypes *pRVar1;
  RoundingModeT__FastFloatRoutines_non_x86_RoundingBaseCeil *in_R9;
  RectT__ImagingEngine_FloatTypes local_18;
  
  pRVar1 = GetBoundingRectF(self,&local_18);
  GetRoundedBoundingRectInternal(self,__return_storage_ptr__,pRVar1,in_R9);
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__GetRoundedBoundingRectInternal
// Address: 1800199a8   Size: 177 bytes
// Mangled: ?GetRoundedBoundingRectInternal@Quadrilateral@ImagingEngine@@AEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$RectT@UFloatTypes@ImagingEngine@@@2@PEAV?$RoundingModeT@VRoundingBaseCeil@non_x86@FastFloatRoutines@@@non_x86@FastFloatRoutines@@@Z
// ==========================================================================
/* private: struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes __cdecl
   ImagingEngine__Quadrilateral__GetRoundedBoundingRectInternal(struct ImagingEngine__RectT<struct
   ImagingEngine__FloatTypes> const & __ptr64,class FastFloatRoutines__non_x86__RoundingModeT<class
   FastFloatRoutines__non_x86__RoundingBaseCeil> * __ptr64)const __ptr64 */

RectT__ImagingEngine_IntegerTypes * __thiscall
ImagingEngine__Quadrilateral__GetRoundedBoundingRectInternal
          (Quadrilateral *self,RectT__ImagingEngine_IntegerTypes *__return_storage_ptr__,
          RectT__ImagingEngine_FloatTypes *param_1,
          RoundingModeT__FastFloatRoutines_non_x86_RoundingBaseCeil *param_2)

{
  int iVar1;
  double dVar2;
  
  dVar2 = (double)ceil((double)(*(float *)param_1->pad_0x0 - 0.5));
  *(int *)__return_storage_ptr__->pad_0x0 = (int)dVar2;
  dVar2 = (double)ceil((double)(*(float *)(param_1->pad_0x0 + 4) - 0.5));
  *(int *)(__return_storage_ptr__->pad_0x0 + 4) = (int)dVar2;
  dVar2 = (double)ceil((double)(*(float *)&param_1->field_0x8 - 0.5));
  *(int *)&__return_storage_ptr__->field_0x8 = (int)dVar2;
  dVar2 = (double)ceil((double)(*(float *)((longlong)&param_1->field_0x8 + 4) - 0.5));
  *(int *)((longlong)&__return_storage_ptr__->field_0x8 + 4) = (int)dVar2;
  iVar1 = _isnan((double)*(float *)(param_1->pad_0x0 + 4));
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafef8);
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__Intersect
// Address: 180019b70   Size: 228 bytes
// Mangled: ?Intersect@Quadrilateral@ImagingEngine@@QEAAXAEBU12@0@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Quadrilateral__Intersect(struct ImagingEngine__Quadrilateral
   const & __ptr64,struct ImagingEngine__Quadrilateral const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Quadrilateral__Intersect
          (Quadrilateral *self,Quadrilateral *param_1,Quadrilateral *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  RectT__ImagingEngine_IntegerTypes *pRVar3;
  undefined8 *puVar4;
  Quadrilateral *this_00;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_98[32];
  RectT__ImagingEngine_IntegerTypes local_78;
  tagRECT local_68;
  tagRECT local_58;
  Quadrilateral local_48;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_98;
  this_00 = param_2;
  bVar2 = IsQuadrilateralEmpty(param_1);
  if ((bVar2) || (bVar2 = IsQuadrilateralEmpty(this_00), bVar2)) {
    SetQuadrilateralEmpty(self);
    return;
  }
  bVar2 = ImagingEngine__Quadrilateral__Contains(param_1,this_00);
  if (bVar2) {
    uVar1 = param_2->field_0x8;
    *(undefined8 *)self->pad_0x0 = *(undefined8 *)param_2->pad_0x0;
    self->field_0x8 = uVar1;
    uVar5 = *(undefined4 *)&param_2->field_0x10;
    uVar6 = *(undefined4 *)((longlong)&param_2->field_0x10 + 4);
    uVar7 = *(undefined4 *)&param_2->field_0x18;
    uVar8 = *(undefined4 *)((longlong)&param_2->field_0x18 + 4);
  }
  else {
    bVar2 = ImagingEngine__Quadrilateral__Contains(param_2,param_1);
    if (bVar2) {
      uVar1 = param_1->field_0x8;
      *(undefined8 *)self->pad_0x0 = *(undefined8 *)param_1->pad_0x0;
      self->field_0x8 = uVar1;
      uVar5 = *(undefined4 *)&param_1->field_0x10;
      uVar6 = *(undefined4 *)((longlong)&param_1->field_0x10 + 4);
      uVar7 = *(undefined4 *)&param_1->field_0x18;
      uVar8 = *(undefined4 *)((longlong)&param_1->field_0x18 + 4);
    }
    else {
      ImagingEngine__Quadrilateral__GetBoundingRect(param_1,(RectT__ImagingEngine_IntegerTypes *)&local_68);
      ImagingEngine__Quadrilateral__GetBoundingRect(param_2,&local_78);
      local_58 = local_68;
      ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_58,(tagRECT *)&local_78);
      pRVar3 = (RectT__ImagingEngine_IntegerTypes *)&local_58;
      puVar4 = (undefined8 *)ImagingEngine__Quadrilateral__Quadrilateral(&local_48,pRVar3);
      uVar1 = puVar4[1];
      *(undefined8 *)self->pad_0x0 = *puVar4;
      self->field_0x8 = uVar1;
      uVar5 = *(undefined4 *)(puVar4 + 2);
      uVar6 = *(undefined4 *)((longlong)puVar4 + 0x14);
      uVar7 = *(undefined4 *)(puVar4 + 3);
      uVar8 = *(undefined4 *)((longlong)puVar4 + 0x1c);
    }
  }
  *(undefined4 *)&self->field_0x10 = uVar5;
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = uVar6;
  *(undefined4 *)&self->field_0x18 = uVar7;
  *(undefined4 *)((longlong)&self->field_0x18 + 4) = uVar8;
  return;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__IsQuadrilateralEmpty
// Address: 180019d20   Size: 48 bytes
// Mangled: ?IsQuadrilateralEmpty@Quadrilateral@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Quadrilateral__IsQuadrilateralEmpty(void)const __ptr64 */

bool __thiscall ImagingEngine__Quadrilateral__IsQuadrilateralEmpty(Quadrilateral *self)

{
  uint uVar1;
  
  uVar1 = 1;
  while( true ) {
    if (3 < uVar1) {
      return true;
    }
    if ((*(float *)(self->pad_0x0 + (ulonglong)uVar1 * 8) != *(float *)self->pad_0x0) ||
       (*(float *)(self->pad_0x0 + (ulonglong)uVar1 * 8 + 4) != *(float *)(self->pad_0x0 + 4)))
    break;
    uVar1 = uVar1 + 1;
  }
  return false;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__IsRectangle
// Address: 180019d58   Size: 5 bytes
// Mangled: ?IsRectangle@Quadrilateral@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Quadrilateral__IsRectangle(void)const __ptr64 */

bool __thiscall ImagingEngine__Quadrilateral__IsRectangle(Quadrilateral *self)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)_o_floor((double)*(float *)self->pad_0x0 + 0.5);
  dVar2 = (double)_o_floor((double)*(float *)&self->field_0x18 + 0.5);
  if ((int)dVar1 == (int)dVar2) {
    dVar1 = (double)_o_floor((double)*(float *)(self->pad_0x0 + 4) + 0.5);
    dVar2 = (double)_o_floor((double)*(float *)((longlong)&self->field_0x8 + 4) + 0.5);
    if ((int)dVar1 == (int)dVar2) {
      dVar1 = (double)_o_floor((double)*(float *)&self->field_0x8 + 0.5);
      dVar2 = (double)_o_floor((double)*(float *)&self->field_0x10 + 0.5);
      if ((int)dVar1 == (int)dVar2) {
        dVar1 = (double)_o_floor((double)*(float *)((longlong)&self->field_0x10 + 4) + 0.5);
        dVar2 = (double)_o_floor((double)*(float *)((longlong)&self->field_0x18 + 4) + 0.5);
        if ((int)dVar1 == (int)dVar2) {
          return true;
        }
      }
    }
  }
  return false;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__IsRectangleInternal
// Address: 180019d64   Size: 237 bytes
// Mangled: ?IsRectangleInternal@Quadrilateral@ImagingEngine@@QEBA_NPEAV?$RoundingModeT@VRoundingBaseFloor@non_x86@FastFloatRoutines@@@non_x86@FastFloatRoutines@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Quadrilateral__IsRectangleInternal(class
   FastFloatRoutines__non_x86__RoundingModeT__class_FastFloatRoutines_non_x86_RoundingBaseFloor *
   __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine__Quadrilateral__IsRectangleInternal
          (Quadrilateral *self,RoundingModeT__FastFloatRoutines_non_x86_RoundingBaseFloor *param_1
          )

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)_o_floor((double)*(float *)self->pad_0x0 + 0.5);
  dVar2 = (double)_o_floor((double)*(float *)&self->field_0x18 + 0.5);
  if ((int)dVar1 == (int)dVar2) {
    dVar1 = (double)_o_floor((double)*(float *)(self->pad_0x0 + 4) + 0.5);
    dVar2 = (double)_o_floor((double)*(float *)((longlong)&self->field_0x8 + 4) + 0.5);
    if ((int)dVar1 == (int)dVar2) {
      dVar1 = (double)_o_floor((double)*(float *)&self->field_0x8 + 0.5);
      dVar2 = (double)_o_floor((double)*(float *)&self->field_0x10 + 0.5);
      if ((int)dVar1 == (int)dVar2) {
        dVar1 = (double)_o_floor((double)*(float *)((longlong)&self->field_0x10 + 4) + 0.5);
        dVar2 = (double)_o_floor((double)*(float *)((longlong)&self->field_0x18 + 4) + 0.5);
        if ((int)dVar1 == (int)dVar2) {
          return true;
        }
      }
    }
  }
  return false;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__IsValid
// Address: 180019e78   Size: 389 bytes
// Mangled: ?IsValid@Quadrilateral@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine__Quadrilateral__IsValid(void)const __ptr64 */

bool __thiscall ImagingEngine__Quadrilateral__IsValid(Quadrilateral *self)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar8 = *(float *)((longlong)&self->field_0x18 + 4);
  fVar10 = *(float *)((longlong)&self->field_0x10 + 4);
  fVar12 = *(float *)((longlong)&self->field_0x8 + 4);
  fVar13 = *(float *)self->pad_0x0 - *(float *)&self->field_0x8;
  fVar11 = *(float *)&self->field_0x8 - *(float *)&self->field_0x10;
  fVar14 = *(float *)(self->pad_0x0 + 4) - fVar12;
  fVar12 = fVar12 - fVar10;
  fVar9 = *(float *)&self->field_0x10 - *(float *)&self->field_0x18;
  fVar6 = *(float *)&self->field_0x18 - *(float *)self->pad_0x0;
  fVar10 = fVar10 - fVar8;
  fVar8 = fVar8 - *(float *)(self->pad_0x0 + 4);
  fVar7 = fVar12 * fVar13 - fVar11 * fVar14;
  if (fVar7 == 0.0) {
    iVar3 = 0;
  }
  else {
    iVar3 = -1;
    if (0.0 < fVar7) {
      iVar3 = 1;
    }
  }
  fVar12 = fVar10 * fVar11 - fVar9 * fVar12;
  if (fVar12 == 0.0) {
    iVar1 = 0;
  }
  else {
    iVar1 = -1;
    if (0.0 < fVar12) {
      iVar1 = 1;
    }
  }
  fVar10 = fVar8 * fVar9 - fVar6 * fVar10;
  if (fVar10 == 0.0) {
    iVar4 = 0;
  }
  else {
    iVar4 = -1;
    if (0.0 < fVar10) {
      iVar4 = 1;
    }
  }
  fVar8 = fVar6 * fVar14 - fVar8 * fVar13;
  if (fVar8 == 0.0) {
    iVar2 = 0;
  }
  else {
    iVar2 = -1;
    if (0.0 < fVar8) {
      iVar2 = 1;
    }
  }
  if ((((((iVar3 == -iVar1) && (iVar3 != 0)) || ((iVar1 == -iVar4 && (iVar1 != 0)))) ||
       ((iVar4 == -iVar2 && (iVar4 != 0)))) || ((iVar2 == -iVar3 && (iVar2 != 0)))) ||
     ((iVar3 == -iVar4 && (iVar3 != 0)))) {
    bVar5 = false;
  }
  else if (iVar1 == -iVar2) {
    bVar5 = iVar1 == 0;
  }
  else {
    bVar5 = true;
  }
  return bVar5;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__SetQuadrilateralEmpty
// Address: 18001a004   Size: 23 bytes
// Mangled: ?SetQuadrilateralEmpty@Quadrilateral@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ImagingEngine__Quadrilateral__SetQuadrilateralEmpty(void) __ptr64 */

void __thiscall ImagingEngine__Quadrilateral__SetQuadrilateralEmpty(Quadrilateral *self)

{
  longlong lVar1;
  
  lVar1 = 4;
  do {
    *(undefined4 *)self->pad_0x0 = 0;
    *(undefined4 *)(self->pad_0x0 + 4) = 0;
    self = (Quadrilateral *)&self->field_0x8;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__TransformVertexes
// Address: 18001a10c   Size: 90 bytes
// Mangled: ?TransformVertexes@Quadrilateral@ImagingEngine@@QEAAXAEBVTransform@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine__Quadrilateral__TransformVertexes(class
   ImagingEngine__Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Quadrilateral__TransformVertexes(Quadrilateral *self,Transform *param_1)

{
  bool bVar1;
  Quadrilateral *pQVar2;
  Quadrilateral *pQVar3;
  longlong lVar4;
  
  lVar4 = 4;
  pQVar2 = self;
  pQVar3 = self;
  do {
    ImagingEngine__Transform__TransformCoord
              (param_1,*(float *)pQVar3->pad_0x0,*(float *)(pQVar3->pad_0x0 + 4),(float *)pQVar2,
               (float *)(pQVar2->pad_0x0 + 4));
    pQVar2 = (Quadrilateral *)&pQVar2->field_0x8;
    pQVar3 = (Quadrilateral *)&pQVar3->field_0x8;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  bVar1 = IsValid(self);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcfd);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Quadrilateral__Union
// Address: 18001a23c   Size: 210 bytes
// Mangled: ?Union@Quadrilateral@ImagingEngine@@QEAAXAEBU12@0@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Quadrilateral__Union(struct ImagingEngine__Quadrilateral
   const & __ptr64,struct ImagingEngine__Quadrilateral const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Quadrilateral__Union
          (Quadrilateral *self,Quadrilateral *param_1,Quadrilateral *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  RectT__ImagingEngine_IntegerTypes *pRVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_98[32];
  RectT__ImagingEngine_IntegerTypes local_78;
  tagRECT local_68;
  tagRECT local_58;
  Quadrilateral local_48;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_98;
  bVar2 = IsQuadrilateralEmpty(param_1);
  if (bVar2) {
LAB_18001a2e8:
    uVar1 = param_2->field_0x8;
    *(undefined8 *)self->pad_0x0 = *(undefined8 *)param_2->pad_0x0;
    self->field_0x8 = uVar1;
    uVar5 = *(undefined4 *)&param_2->field_0x10;
    uVar6 = *(undefined4 *)((longlong)&param_2->field_0x10 + 4);
    uVar7 = *(undefined4 *)&param_2->field_0x18;
    uVar8 = *(undefined4 *)((longlong)&param_2->field_0x18 + 4);
  }
  else {
    bVar2 = IsQuadrilateralEmpty(param_2);
    if (!bVar2) {
      bVar2 = ImagingEngine__Quadrilateral__Contains(param_1,param_2);
      if (!bVar2) {
        bVar2 = ImagingEngine__Quadrilateral__Contains(param_2,param_1);
        if (!bVar2) {
          ImagingEngine__Quadrilateral__GetBoundingRect(param_1,(RectT__ImagingEngine_IntegerTypes *)&local_68);
          ImagingEngine__Quadrilateral__GetBoundingRect(param_2,&local_78);
          local_58 = local_68;
          ImagingEngine__RectT__ImagingEngine_IntegerTypes__Union((RectT__ImagingEngine_IntegerTypes *)&local_58,(tagRECT *)&local_78);
          pRVar3 = (RectT__ImagingEngine_IntegerTypes *)&local_58;
          puVar4 = (undefined8 *)ImagingEngine__Quadrilateral__Quadrilateral(&local_48,pRVar3);
          uVar1 = puVar4[1];
          *(undefined8 *)self->pad_0x0 = *puVar4;
          self->field_0x8 = uVar1;
          uVar5 = *(undefined4 *)(puVar4 + 2);
          uVar6 = *(undefined4 *)((longlong)puVar4 + 0x14);
          uVar7 = *(undefined4 *)(puVar4 + 3);
          uVar8 = *(undefined4 *)((longlong)puVar4 + 0x1c);
          goto LAB_18001a2f2;
        }
        goto LAB_18001a2e8;
      }
    }
    uVar1 = param_1->field_0x8;
    *(undefined8 *)self->pad_0x0 = *(undefined8 *)param_1->pad_0x0;
    self->field_0x8 = uVar1;
    uVar5 = *(undefined4 *)&param_1->field_0x10;
    uVar6 = *(undefined4 *)((longlong)&param_1->field_0x10 + 4);
    uVar7 = *(undefined4 *)&param_1->field_0x18;
    uVar8 = *(undefined4 *)((longlong)&param_1->field_0x18 + 4);
  }
LAB_18001a2f2:
  *(undefined4 *)&self->field_0x10 = uVar5;
  *(undefined4 *)((longlong)&self->field_0x10 + 4) = uVar6;
  *(undefined4 *)&self->field_0x18 = uVar7;
  *(undefined4 *)((longlong)&self->field_0x18 + 4) = uVar8;
  return;
}

