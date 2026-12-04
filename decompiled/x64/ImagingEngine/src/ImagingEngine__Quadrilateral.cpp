// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::Quadrilateral
#include "../types.h"

// ==========================================================================
// ImagingEngine::Quadrilateral::Quadrilateral
// Address: 180018f04   Size: 109 bytes
// Mangled: ??0Quadrilateral@ImagingEngine@@QEAA@AEBU?$RectT@UFloatTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::Quadrilateral::Quadrilateral(struct ImagingEngine::RectT<struct
   ImagingEngine::FloatTypes> const & __ptr64) __ptr64 */

Quadrilateral * __thiscall
ImagingEngine::Quadrilateral::Quadrilateral
          (Quadrilateral *this,RectT<ImagingEngine::FloatTypes> *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  _vector_constructor_iterator_(this,8,4,PixelABGR16::PixelABGR16);
  uVar1 = *(undefined4 *)param_1->pad_0x0;
  *(undefined4 *)this->pad_0x0 = uVar1;
  uVar2 = *(undefined4 *)(param_1->pad_0x0 + 4);
  *(undefined4 *)(this->pad_0x0 + 4) = uVar2;
  uVar3 = *(undefined4 *)&param_1->field_0x8;
  *(undefined4 *)&this->field_0x8 = uVar3;
  *(undefined4 *)((longlong)&this->field_0x8 + 4) = uVar2;
  *(undefined4 *)&this->field_0x10 = uVar3;
  uVar2 = *(undefined4 *)((longlong)&param_1->field_0x8 + 4);
  *(undefined4 *)((longlong)&this->field_0x10 + 4) = uVar2;
  *(undefined4 *)&this->field_0x18 = uVar1;
  *(undefined4 *)((longlong)&this->field_0x18 + 4) = uVar2;
  return this;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::Quadrilateral
// Address: 180018f78   Size: 152 bytes
// Mangled: ??0Quadrilateral@ImagingEngine@@QEAA@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* public: __cdecl ImagingEngine::Quadrilateral::Quadrilateral(struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

Quadrilateral * __thiscall
ImagingEngine::Quadrilateral::Quadrilateral
          (Quadrilateral *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  _vector_constructor_iterator_(this,8,4,PixelABGR16::PixelABGR16);
  *(float *)this->pad_0x0 = (float)*(int *)param_1->pad_0x0;
  *(float *)(this->pad_0x0 + 4) = (float)*(int *)(param_1->pad_0x0 + 4);
  *(float *)&this->field_0x8 = (float)*(int *)&param_1->field_0x8;
  *(float *)((longlong)&this->field_0x8 + 4) = (float)*(int *)(param_1->pad_0x0 + 4);
  *(float *)&this->field_0x10 = (float)*(int *)&param_1->field_0x8;
  *(float *)((longlong)&this->field_0x10 + 4) = (float)*(int *)((longlong)&param_1->field_0x8 + 4);
  *(float *)&this->field_0x18 = (float)*(int *)param_1->pad_0x0;
  *(float *)((longlong)&this->field_0x18 + 4) = (float)*(int *)((longlong)&param_1->field_0x8 + 4);
  return this;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::AdjustForInflation
// Address: 180019040   Size: 941 bytes
// Mangled: ?AdjustForInflation@Quadrilateral@ImagingEngine@@QEAAXAEBU?$SizeT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::Quadrilateral::AdjustForInflation(struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Quadrilateral::AdjustForInflation
          (Quadrilateral *this,SizeT<ImagingEngine::IntegerTypes> *param_1)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  ulonglong uVar4;
  float *pfVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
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
  undefined1 auStack_138 [32];
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  float local_fc;
  float local_f8 [7];
  float afStack_dc [9];
  ulonglong local_b8;
  
  local_b8 = __security_cookie ^ (ulonglong)auStack_138;
  iVar2 = *(int *)(param_1 + 4);
  iVar9 = *(int *)param_1;
  iVar6 = -iVar9;
  if (-iVar9 < 0) {
    iVar6 = iVar9;
  }
  iVar3 = -iVar2;
  if (-iVar2 < 0) {
    iVar3 = iVar2;
  }
  if (iVar6 <= iVar3) {
    iVar9 = iVar2;
  }
  fVar19 = (float)iVar9;
  if (fVar19 != 0.0) {
    pfVar1 = (float *)(this->pad_0x0 + 4);
    fVar22 = *(float *)this->pad_0x0 - *(float *)&this->field_0x10;
    fVar21 = *pfVar1 - *(float *)((longlong)&this->field_0x10 + 4);
    fVar20 = *(float *)&this->field_0x8 - *(float *)&this->field_0x18;
    fVar16 = *(float *)((longlong)&this->field_0x8 + 4) -
             *(float *)((longlong)&this->field_0x18 + 4);
    if (((fVar22 != 0.0) || (fVar21 != 0.0)) && ((fVar20 != 0.0 || (fVar16 != 0.0)))) {
      GetCenterPoint(this);
      lVar12 = 4;
      _vector_constructor_iterator_(local_f8,8,4,PixelABGR16::PixelABGR16);
      lVar8 = (longlong)this - (longlong)(local_f8 + 1);
      uVar7 = 1;
      pfVar5 = local_f8 + 1;
      lVar11 = 4;
      do {
        lVar10 = lVar11;
        fVar14 = local_118 - *(float *)(lVar8 + (longlong)pfVar5);
        fVar15 = local_114 - *(float *)(lVar8 + 4 + (longlong)pfVar5);
        fVar18 = *(float *)(this->pad_0x0 + (ulonglong)(uVar7 & 3) * 8) -
                 *(float *)(lVar8 + (longlong)pfVar5);
        fVar17 = *(float *)(this->pad_0x0 + (ulonglong)(uVar7 & 3) * 8 + 4) -
                 *(float *)(lVar8 + 4 + (longlong)pfVar5);
        if ((fVar18 == 0.0) && (fVar17 == 0.0)) {
          fVar17 = 0.0 - fVar14;
          fVar18 = 0.0 - fVar15;
        }
        else {
          fVar17 = -fVar17;
          if (0.0 < fVar18 * fVar15 + fVar14 * fVar17) {
            fVar17 = 0.0 - fVar17;
            fVar18 = 0.0 - fVar18;
          }
        }
        dVar13 = (double)_o_sqrt((double)(fVar17 * fVar17 + fVar18 * fVar18));
        uVar7 = uVar7 + 1;
        pfVar5[-1] = (fVar17 / (float)dVar13) * fVar19;
        *pfVar5 = (fVar18 / (float)dVar13) * fVar19;
        pfVar5 = pfVar5 + 2;
        lVar11 = lVar10 + -1;
      } while (lVar11 != 0);
      _vector_constructor_iterator_
                (afStack_dc + 1,(ulonglong)((int)lVar10 + 7),4,PixelABGR16::PixelABGR16);
      uVar7 = 0;
      fVar19 = fVar19 * fVar19;
      lVar11 = 0;
      do {
        local_118 = *(float *)((longlong)local_f8 + lVar11);
        local_114 = *(float *)((longlong)local_f8 + lVar11 + 4);
        uVar4 = (ulonglong)(uVar7 - 1 & 3);
        local_110 = local_f8[uVar4 * 2];
        local_10c = local_f8[uVar4 * 2 + 1];
        Matrix2x2::Inverse((Matrix2x2 *)&local_118,(Matrix2x2 *)&local_108);
        uVar7 = uVar7 + 1;
        *(float *)((longlong)afStack_dc + lVar11 + 4) = fVar19 * local_108 + fVar19 * local_100;
        *(float *)((longlong)afStack_dc + lVar11 + 8) = fVar19 * local_104 + fVar19 * local_fc;
        lVar11 = lVar11 + 8;
      } while (uVar7 < 4);
      pfVar5 = pfVar1;
      do {
        fVar19 = *(float *)((longlong)afStack_dc + -(longlong)this + 4 + (longlong)pfVar5);
        pfVar5[-1] = *(float *)((longlong)afStack_dc + -(longlong)this + (longlong)pfVar5) +
                     pfVar5[-1];
        *pfVar5 = fVar19 + *pfVar5;
        pfVar5 = pfVar5 + 2;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
      if (((*(float *)this->pad_0x0 - *(float *)&this->field_0x10) * fVar22 +
           (*pfVar1 - *(float *)((longlong)&this->field_0x10 + 4)) * fVar21 < 0.0) &&
         (fVar16 * (*(float *)((longlong)&this->field_0x8 + 4) -
                   *(float *)((longlong)&this->field_0x18 + 4)) +
          fVar20 * (*(float *)&this->field_0x8 - *(float *)&this->field_0x18) < 0.0)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x79eafcfa);
      }
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::Contains
// Address: 180019434   Size: 63 bytes
// Mangled: ?Contains@Quadrilateral@ImagingEngine@@QEBA_NAEBU12@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::Quadrilateral::Contains(struct ImagingEngine::Quadrilateral
   const & __ptr64)const __ptr64 */

bool __thiscall ImagingEngine::Quadrilateral::Contains(Quadrilateral *this,Quadrilateral *param_1)

{
  bool bVar1;
  ulonglong uVar2;
  
  uVar2 = 0;
  while( true ) {
    if (3 < (uint)uVar2) {
      return true;
    }
    bVar1 = Contains(this,(Vertex *)(param_1->pad_0x0 + uVar2 * 8));
    if (!bVar1) break;
    uVar2 = (ulonglong)((int)uVar2 + 1);
  }
  return false;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::Contains
// Address: 18001947c   Size: 169 bytes
// Mangled: ?Contains@Quadrilateral@ImagingEngine@@QEBA_NAEBUVertex@2@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::Quadrilateral::Contains(struct ImagingEngine::Vertex const &
   __ptr64)const __ptr64 */

bool __thiscall ImagingEngine::Quadrilateral::Contains(Quadrilateral *this,Vertex *param_1)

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
    bVar1 = Vertex::operator==((Vertex *)(this->pad_0x0 + uVar3 * 8),param_1);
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
    fVar8 = (*(float *)(this->pad_0x0 + uVar4 * 8) - *(float *)(this->pad_0x0 + uVar3 * 8)) *
            (*(float *)(this->pad_0x0 + uVar3 * 8 + 4) - *(float *)(param_1 + 4)) -
            (*(float *)(this->pad_0x0 + uVar4 * 8 + 4) - *(float *)(this->pad_0x0 + uVar3 * 8 + 4))
            * (*(float *)(this->pad_0x0 + uVar3 * 8) - *(float *)param_1);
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
// ImagingEngine::Quadrilateral::GetBoundingRect
// Address: 18001952c   Size: 48 bytes
// Mangled: ?GetBoundingRect@Quadrilateral@ImagingEngine@@QEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::Quadrilateral::GetBoundingRect(void)const __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::Quadrilateral::GetBoundingRect
          (Quadrilateral *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  RectT<ImagingEngine::FloatTypes> local_28;
  RectF local_18 [16];
  
  GetBoundingRectF(this,&local_28);
  puVar2 = (undefined8 *)RectT<ImagingEngine::IntegerTypes>::GetFloorCeiling(local_18);
  uVar1 = puVar2[1];
  *(undefined8 *)__return_storage_ptr__->pad_0x0 = *puVar2;
  __return_storage_ptr__->field_0x8 = uVar1;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::GetBoundingRectF
// Address: 180019564   Size: 176 bytes
// Mangled: ?GetBoundingRectF@Quadrilateral@ImagingEngine@@QEBA?AU?$RectT@UFloatTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine::RectT<struct ImagingEngine::FloatTypes> __cdecl
   ImagingEngine::Quadrilateral::GetBoundingRectF(void)const __ptr64 */

RectT<ImagingEngine::FloatTypes> * __thiscall
ImagingEngine::Quadrilateral::GetBoundingRectF
          (Quadrilateral *this,RectT<ImagingEngine::FloatTypes> *__return_storage_ptr__)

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
  fVar6 = *(float *)this->pad_0x0;
  fVar7 = *(float *)(this->pad_0x0 + 4);
  fVar8 = *(float *)(this->pad_0x0 + 4);
  fVar9 = *(float *)this->pad_0x0;
  do {
    fVar5 = *(float *)&this->field_0x8;
    fVar4 = *(float *)((longlong)&this->field_0x8 + 4);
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
    this = (Quadrilateral *)&this->field_0x8;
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
  Base::Throw(-0x79eafef8);
}

// ==========================================================================
// ImagingEngine::Quadrilateral::GetCenterPoint
// Address: 180019624   Size: 73 bytes
// Mangled: ?GetCenterPoint@Quadrilateral@ImagingEngine@@QEBA?AUVertex@2@XZ
// ==========================================================================
/* public: struct ImagingEngine::Vertex __cdecl
   ImagingEngine::Quadrilateral::GetCenterPoint(void)const __ptr64 */

void __thiscall ImagingEngine::Quadrilateral::GetCenterPoint(Quadrilateral *this)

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
    puVar1 = this->pad_0x0;
    puVar2 = this->pad_0x0;
    this = (Quadrilateral *)&this->field_0x8;
    fVar5 = *(float *)puVar1 * 0.25 + fVar5;
    fVar4 = *(float *)(puVar2 + 4) * 0.25 + fVar4;
    *in_RDX = fVar5;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  in_RDX[1] = fVar4;
  return;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::GetRoundedBoundingRect
// Address: 180019978   Size: 39 bytes
// Mangled: ?GetRoundedBoundingRect@Quadrilateral@ImagingEngine@@QEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@XZ
// ==========================================================================
/* public: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::Quadrilateral::GetRoundedBoundingRect(void)const __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::Quadrilateral::GetRoundedBoundingRect
          (Quadrilateral *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__)

{
  RectT<ImagingEngine::FloatTypes> *pRVar1;
  RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseCeil> *in_R9;
  RectT<ImagingEngine::FloatTypes> local_18;
  
  pRVar1 = GetBoundingRectF(this,&local_18);
  GetRoundedBoundingRectInternal(this,__return_storage_ptr__,pRVar1,in_R9);
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::GetRoundedBoundingRectInternal
// Address: 1800199a8   Size: 177 bytes
// Mangled: ?GetRoundedBoundingRectInternal@Quadrilateral@ImagingEngine@@AEBA?AU?$RectT@UIntegerTypes@ImagingEngine@@@2@AEBU?$RectT@UFloatTypes@ImagingEngine@@@2@PEAV?$RoundingModeT@VRoundingBaseCeil@non_x86@FastFloatRoutines@@@non_x86@FastFloatRoutines@@@Z
// ==========================================================================
/* private: struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> __cdecl
   ImagingEngine::Quadrilateral::GetRoundedBoundingRectInternal(struct ImagingEngine::RectT<struct
   ImagingEngine::FloatTypes> const & __ptr64,class FastFloatRoutines::non_x86::RoundingModeT<class
   FastFloatRoutines::non_x86::RoundingBaseCeil> * __ptr64)const __ptr64 */

RectT<ImagingEngine::IntegerTypes> * __thiscall
ImagingEngine::Quadrilateral::GetRoundedBoundingRectInternal
          (Quadrilateral *this,RectT<ImagingEngine::IntegerTypes> *__return_storage_ptr__,
          RectT<ImagingEngine::FloatTypes> *param_1,
          RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseCeil> *param_2)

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
    Base::Throw(-0x79eafef8);
  }
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::Intersect
// Address: 180019b70   Size: 228 bytes
// Mangled: ?Intersect@Quadrilateral@ImagingEngine@@QEAAXAEBU12@0@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::Quadrilateral::Intersect(struct ImagingEngine::Quadrilateral
   const & __ptr64,struct ImagingEngine::Quadrilateral const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Quadrilateral::Intersect
          (Quadrilateral *this,Quadrilateral *param_1,Quadrilateral *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  RectT<ImagingEngine::IntegerTypes> *pRVar3;
  undefined8 *puVar4;
  Quadrilateral *this_00;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_98 [32];
  RectT<ImagingEngine::IntegerTypes> local_78;
  tagRECT local_68;
  tagRECT local_58;
  Quadrilateral local_48;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_98;
  this_00 = param_2;
  bVar2 = IsQuadrilateralEmpty(param_1);
  if ((bVar2) || (bVar2 = IsQuadrilateralEmpty(this_00), bVar2)) {
    SetQuadrilateralEmpty(this);
    return;
  }
  bVar2 = Contains(param_1,this_00);
  if (bVar2) {
    uVar1 = param_2->field_0x8;
    *(undefined8 *)this->pad_0x0 = *(undefined8 *)param_2->pad_0x0;
    this->field_0x8 = uVar1;
    uVar5 = *(undefined4 *)&param_2->field_0x10;
    uVar6 = *(undefined4 *)((longlong)&param_2->field_0x10 + 4);
    uVar7 = *(undefined4 *)&param_2->field_0x18;
    uVar8 = *(undefined4 *)((longlong)&param_2->field_0x18 + 4);
  }
  else {
    bVar2 = Contains(param_2,param_1);
    if (bVar2) {
      uVar1 = param_1->field_0x8;
      *(undefined8 *)this->pad_0x0 = *(undefined8 *)param_1->pad_0x0;
      this->field_0x8 = uVar1;
      uVar5 = *(undefined4 *)&param_1->field_0x10;
      uVar6 = *(undefined4 *)((longlong)&param_1->field_0x10 + 4);
      uVar7 = *(undefined4 *)&param_1->field_0x18;
      uVar8 = *(undefined4 *)((longlong)&param_1->field_0x18 + 4);
    }
    else {
      GetBoundingRect(param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_68);
      GetBoundingRect(param_2,&local_78);
      pRVar3 = (RectT<ImagingEngine::IntegerTypes> *)
               RectT<ImagingEngine::IntegerTypes>::Intersect(&local_58,&local_68);
      puVar4 = (undefined8 *)Quadrilateral(&local_48,pRVar3);
      uVar1 = puVar4[1];
      *(undefined8 *)this->pad_0x0 = *puVar4;
      this->field_0x8 = uVar1;
      uVar5 = *(undefined4 *)(puVar4 + 2);
      uVar6 = *(undefined4 *)((longlong)puVar4 + 0x14);
      uVar7 = *(undefined4 *)(puVar4 + 3);
      uVar8 = *(undefined4 *)((longlong)puVar4 + 0x1c);
    }
  }
  *(undefined4 *)&this->field_0x10 = uVar5;
  *(undefined4 *)((longlong)&this->field_0x10 + 4) = uVar6;
  *(undefined4 *)&this->field_0x18 = uVar7;
  *(undefined4 *)((longlong)&this->field_0x18 + 4) = uVar8;
  return;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::IsQuadrilateralEmpty
// Address: 180019d20   Size: 48 bytes
// Mangled: ?IsQuadrilateralEmpty@Quadrilateral@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine::Quadrilateral::IsQuadrilateralEmpty(void)const __ptr64 */

bool __thiscall ImagingEngine::Quadrilateral::IsQuadrilateralEmpty(Quadrilateral *this)

{
  uint uVar1;
  
  uVar1 = 1;
  while( true ) {
    if (3 < uVar1) {
      return true;
    }
    if ((*(float *)(this->pad_0x0 + (ulonglong)uVar1 * 8) != *(float *)this->pad_0x0) ||
       (*(float *)(this->pad_0x0 + (ulonglong)uVar1 * 8 + 4) != *(float *)(this->pad_0x0 + 4)))
    break;
    uVar1 = uVar1 + 1;
  }
  return false;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::IsRectangle
// Address: 180019d58   Size: 5 bytes
// Mangled: ?IsRectangle@Quadrilateral@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine::Quadrilateral::IsRectangle(void)const __ptr64 */

bool __thiscall ImagingEngine::Quadrilateral::IsRectangle(Quadrilateral *this)

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)_o_floor((double)*(float *)this->pad_0x0 + 0.5);
  dVar2 = (double)_o_floor((double)*(float *)&this->field_0x18 + 0.5);
  if ((int)dVar1 == (int)dVar2) {
    dVar1 = (double)_o_floor((double)*(float *)(this->pad_0x0 + 4) + 0.5);
    dVar2 = (double)_o_floor((double)*(float *)((longlong)&this->field_0x8 + 4) + 0.5);
    if ((int)dVar1 == (int)dVar2) {
      dVar1 = (double)_o_floor((double)*(float *)&this->field_0x8 + 0.5);
      dVar2 = (double)_o_floor((double)*(float *)&this->field_0x10 + 0.5);
      if ((int)dVar1 == (int)dVar2) {
        dVar1 = (double)_o_floor((double)*(float *)((longlong)&this->field_0x10 + 4) + 0.5);
        dVar2 = (double)_o_floor((double)*(float *)((longlong)&this->field_0x18 + 4) + 0.5);
        if ((int)dVar1 == (int)dVar2) {
          return true;
        }
      }
    }
  }
  return false;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::IsRectangleInternal
// Address: 180019d64   Size: 237 bytes
// Mangled: ?IsRectangleInternal@Quadrilateral@ImagingEngine@@QEBA_NPEAV?$RoundingModeT@VRoundingBaseFloor@non_x86@FastFloatRoutines@@@non_x86@FastFloatRoutines@@@Z
// ==========================================================================
/* public: bool __cdecl ImagingEngine::Quadrilateral::IsRectangleInternal(class
   FastFloatRoutines::non_x86::RoundingModeT<class FastFloatRoutines::non_x86::RoundingBaseFloor> *
   __ptr64)const __ptr64 */

bool __thiscall
ImagingEngine::Quadrilateral::IsRectangleInternal
          (Quadrilateral *this,RoundingModeT<FastFloatRoutines::non_x86::RoundingBaseFloor> *param_1
          )

{
  double dVar1;
  double dVar2;
  
  dVar1 = (double)_o_floor((double)*(float *)this->pad_0x0 + 0.5);
  dVar2 = (double)_o_floor((double)*(float *)&this->field_0x18 + 0.5);
  if ((int)dVar1 == (int)dVar2) {
    dVar1 = (double)_o_floor((double)*(float *)(this->pad_0x0 + 4) + 0.5);
    dVar2 = (double)_o_floor((double)*(float *)((longlong)&this->field_0x8 + 4) + 0.5);
    if ((int)dVar1 == (int)dVar2) {
      dVar1 = (double)_o_floor((double)*(float *)&this->field_0x8 + 0.5);
      dVar2 = (double)_o_floor((double)*(float *)&this->field_0x10 + 0.5);
      if ((int)dVar1 == (int)dVar2) {
        dVar1 = (double)_o_floor((double)*(float *)((longlong)&this->field_0x10 + 4) + 0.5);
        dVar2 = (double)_o_floor((double)*(float *)((longlong)&this->field_0x18 + 4) + 0.5);
        if ((int)dVar1 == (int)dVar2) {
          return true;
        }
      }
    }
  }
  return false;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::IsValid
// Address: 180019e78   Size: 389 bytes
// Mangled: ?IsValid@Quadrilateral@ImagingEngine@@QEBA_NXZ
// ==========================================================================
/* public: bool __cdecl ImagingEngine::Quadrilateral::IsValid(void)const __ptr64 */

bool __thiscall ImagingEngine::Quadrilateral::IsValid(Quadrilateral *this)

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
  
  fVar8 = *(float *)((longlong)&this->field_0x18 + 4);
  fVar10 = *(float *)((longlong)&this->field_0x10 + 4);
  fVar12 = *(float *)((longlong)&this->field_0x8 + 4);
  fVar13 = *(float *)this->pad_0x0 - *(float *)&this->field_0x8;
  fVar11 = *(float *)&this->field_0x8 - *(float *)&this->field_0x10;
  fVar14 = *(float *)(this->pad_0x0 + 4) - fVar12;
  fVar12 = fVar12 - fVar10;
  fVar9 = *(float *)&this->field_0x10 - *(float *)&this->field_0x18;
  fVar6 = *(float *)&this->field_0x18 - *(float *)this->pad_0x0;
  fVar10 = fVar10 - fVar8;
  fVar8 = fVar8 - *(float *)(this->pad_0x0 + 4);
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
// ImagingEngine::Quadrilateral::SetQuadrilateralEmpty
// Address: 18001a004   Size: 23 bytes
// Mangled: ?SetQuadrilateralEmpty@Quadrilateral@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ImagingEngine::Quadrilateral::SetQuadrilateralEmpty(void) __ptr64 */

void __thiscall ImagingEngine::Quadrilateral::SetQuadrilateralEmpty(Quadrilateral *this)

{
  longlong lVar1;
  
  lVar1 = 4;
  do {
    *(undefined4 *)this->pad_0x0 = 0;
    *(undefined4 *)(this->pad_0x0 + 4) = 0;
    this = (Quadrilateral *)&this->field_0x8;
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  return;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::TransformVertexes
// Address: 18001a10c   Size: 90 bytes
// Mangled: ?TransformVertexes@Quadrilateral@ImagingEngine@@QEAAXAEBVTransform@2@@Z
// ==========================================================================
/* public: void __cdecl ImagingEngine::Quadrilateral::TransformVertexes(class
   ImagingEngine::Transform const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Quadrilateral::TransformVertexes(Quadrilateral *this,Transform *param_1)

{
  bool bVar1;
  Quadrilateral *pQVar2;
  Quadrilateral *pQVar3;
  longlong lVar4;
  
  lVar4 = 4;
  pQVar2 = this;
  pQVar3 = this;
  do {
    Transform::TransformCoord
              (param_1,*(float *)pQVar3->pad_0x0,*(float *)(pQVar3->pad_0x0 + 4),(float *)pQVar2,
               (float *)(pQVar2->pad_0x0 + 4));
    pQVar2 = (Quadrilateral *)&pQVar2->field_0x8;
    pQVar3 = (Quadrilateral *)&pQVar3->field_0x8;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  bVar1 = IsValid(this);
  if (!bVar1) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcfd);
  }
  return;
}

// ==========================================================================
// ImagingEngine::Quadrilateral::Union
// Address: 18001a23c   Size: 210 bytes
// Mangled: ?Union@Quadrilateral@ImagingEngine@@QEAAXAEBU12@0@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine::Quadrilateral::Union(struct ImagingEngine::Quadrilateral
   const & __ptr64,struct ImagingEngine::Quadrilateral const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine::Quadrilateral::Union
          (Quadrilateral *this,Quadrilateral *param_1,Quadrilateral *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  RectT<ImagingEngine::IntegerTypes> *pRVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_98 [32];
  RectT<ImagingEngine::IntegerTypes> local_78;
  tagRECT local_68;
  tagRECT local_58;
  Quadrilateral local_48;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_98;
  bVar2 = IsQuadrilateralEmpty(param_1);
  if (bVar2) {
LAB_18001a2e8:
    uVar1 = param_2->field_0x8;
    *(undefined8 *)this->pad_0x0 = *(undefined8 *)param_2->pad_0x0;
    this->field_0x8 = uVar1;
    uVar5 = *(undefined4 *)&param_2->field_0x10;
    uVar6 = *(undefined4 *)((longlong)&param_2->field_0x10 + 4);
    uVar7 = *(undefined4 *)&param_2->field_0x18;
    uVar8 = *(undefined4 *)((longlong)&param_2->field_0x18 + 4);
  }
  else {
    bVar2 = IsQuadrilateralEmpty(param_2);
    if (!bVar2) {
      bVar2 = Contains(param_1,param_2);
      if (!bVar2) {
        bVar2 = Contains(param_2,param_1);
        if (!bVar2) {
          GetBoundingRect(param_1,(RectT<ImagingEngine::IntegerTypes> *)&local_68);
          GetBoundingRect(param_2,&local_78);
          pRVar3 = (RectT<ImagingEngine::IntegerTypes> *)
                   RectT<ImagingEngine::IntegerTypes>::Union(&local_58,&local_68);
          puVar4 = (undefined8 *)Quadrilateral(&local_48,pRVar3);
          uVar1 = puVar4[1];
          *(undefined8 *)this->pad_0x0 = *puVar4;
          this->field_0x8 = uVar1;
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
    *(undefined8 *)this->pad_0x0 = *(undefined8 *)param_1->pad_0x0;
    this->field_0x8 = uVar1;
    uVar5 = *(undefined4 *)&param_1->field_0x10;
    uVar6 = *(undefined4 *)((longlong)&param_1->field_0x10 + 4);
    uVar7 = *(undefined4 *)&param_1->field_0x18;
    uVar8 = *(undefined4 *)((longlong)&param_1->field_0x18 + 4);
  }
LAB_18001a2f2:
  *(undefined4 *)&this->field_0x10 = uVar5;
  *(undefined4 *)((longlong)&this->field_0x10 + 4) = uVar6;
  *(undefined4 *)&this->field_0x18 = uVar7;
  *(undefined4 *)((longlong)&this->field_0x18 + 4) = uVar8;
  return;
}

