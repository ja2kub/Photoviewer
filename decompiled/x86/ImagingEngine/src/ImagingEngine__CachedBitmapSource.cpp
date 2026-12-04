// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::CachedBitmapSource
#include "../types.h"

// ==========================================================================
// ImagingEngine::CachedBitmapSource::CopyPixels
// Address: 100afea0   Size: 765 bytes
// Mangled: ?CopyPixels@CachedBitmapSource@ImagingEngine@@QAEXABU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAEII@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::CachedBitmapSource::CopyPixels(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &,unsigned char *,unsigned
   int,unsigned int) */

void __thiscall
ImagingEngine::CachedBitmapSource::CopyPixels
          (CachedBitmapSource *this,RectT<ImagingEngine::IntegerTypes> *param_1,uchar *param_2,
          uint param_3,uint param_4)

{
  CNodeVariable *this_00;
  CachedBitmapSource *pCVar1;
  uchar *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  void *pvVar8;
  int *piVar9;
  RectT<ImagingEngine::IntegerTypes> *pRVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_34 [4];
  CachedBitmapSource *local_30;
  uint local_2c;
  uint local_28;
  uchar *local_24;
  RectT<ImagingEngine::IntegerTypes> *local_20;
  RectT<ImagingEngine::IntegerTypes> local_1c;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)auStack_34;
  local_20 = param_1;
  local_24 = param_2;
  local_1c.pad_0x0._0_4_ = *(undefined4 *)(this->pad_0x0 + 4);
  local_1c.pad_0x0._4_4_ = *(undefined4 *)&this->field_0x8;
  local_1c.field_0x8._0_4_ = *(uint *)((int)&this->field_0x8 + 4);
  local_1c.field_0x8._4_4_ = *(uint *)&this->field_0x10;
  local_30 = this;
  RectT<ImagingEngine::IntegerTypes>::Intersect(&local_1c,(tagRECT *)param_1);
  puVar2 = local_24;
  pCVar1 = local_30;
  uVar6 = *(uint *)param_1->pad_0x0;
  if ((((local_1c.pad_0x0._0_4_ != uVar6) ||
       (local_1c.pad_0x0._4_4_ != *(int *)(param_1->pad_0x0 + 4))) ||
      ((uint)local_1c.field_0x8 != *(uint *)&param_1->field_0x8)) ||
     (local_1c.field_0x8._4_4_ != *(uint *)((int)&param_1->field_0x8 + 4))) {
    iVar4 = *(int *)(param_1->pad_0x0 + 4);
    uVar7 = *(int *)&this->field_0x30 + iVar4;
    uVar5 = *(uint *)(local_30->pad_0x18 + 0xc);
    uVar3 = *(uint *)(local_30->pad_0x18 + 8);
    *(uint *)(local_30->pad_0x0 + 4) = uVar6;
    if (uVar6 + 0x4b000 <= uVar3) {
      uVar3 = uVar6 + 0x4b000;
    }
    *(int *)&local_30->field_0x8 = iVar4;
    if (uVar7 <= uVar5) {
      uVar5 = uVar7;
    }
    *(uint *)((int)&local_30->field_0x8 + 4) = uVar3;
    *(uint *)&local_30->field_0x10 = uVar5;
    local_1c.pad_0x0._4_4_ = *(undefined4 *)&local_30->field_0x8;
    local_1c.pad_0x0._0_4_ = *(undefined4 *)(local_30->pad_0x0 + 4);
    uVar6 = *(uint *)((int)&local_30->field_0x8 + 4);
    local_2c = uVar6 - local_1c.pad_0x0._0_4_;
    local_28 = (((int)uVar6 >> 0x1f) - ((int)local_1c.pad_0x0._0_4_ >> 0x1f)) -
               (uint)(uVar6 < (uint)local_1c.pad_0x0._0_4_);
    if (((((int)local_28 < -1) || ((0x7fffffff < local_28 && (local_2c < 0x80000000)))) ||
        (0 < (int)local_28)) || ((-1 < (int)local_28 && (0x7fffffff < local_2c))))
    goto LAB_100b0198;
    uVar6 = *(uint *)&local_30->field_0x10;
    uVar5 = *(uint *)&local_30->field_0x8;
    uVar3 = uVar6 - uVar5;
    uVar6 = (((int)uVar6 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar6 < uVar5);
    local_1c.field_0x8._0_4_ = local_2c;
    if ((((int)uVar6 < -1) || (((0x7fffffff < uVar6 && (uVar3 < 0x80000000)) || (0 < (int)uVar6))))
       || ((-1 < (int)uVar6 && (0x7fffffff < uVar3)))) goto LAB_100b0198;
    piVar9 = *(int **)local_30->pad_0x0;
    uVar12 = *(undefined4 *)((int)&local_30->field_0x10 + 4);
    iVar4 = *(int *)&local_30->field_0x38 * local_2c;
    uVar11 = *(undefined4 *)((int)&local_30->field_0x38 + 4);
    this_00 = *(CNodeVariable **)(*piVar9 + 0x1c);
    pRVar10 = &local_1c;
    local_1c.field_0x8._4_4_ = uVar3;
    D3DXShader::CNodeVariable::Print(this_00);
    iVar4 = (*(code *)this_00)(piVar9,pRVar10,iVar4,uVar11,uVar12);
    if (iVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(iVar4);
    }
    param_2 = puVar2;
    param_1 = local_20;
    this = pCVar1;
  }
  puVar2 = *(uchar **)(this->pad_0x0 + 4);
  local_2c = *(uint *)&this->field_0x38;
  pvVar8 = (void *)((*(int *)param_1->pad_0x0 - (int)puVar2) * local_2c +
                   *(int *)((int)&local_30->field_0x10 + 4));
  local_24 = *(uchar **)((int)&local_30->field_0x8 + 4);
  local_28 = (int)local_24 >> 0x1f;
  uVar5 = (int)local_24 - (int)puVar2;
  uVar6 = (local_28 - ((int)puVar2 >> 0x1f)) - (uint)(local_24 < puVar2);
  if (((-2 < (int)uVar6) && ((uVar6 < 0x80000000 || (0x7fffffff < uVar5)))) &&
     (((int)uVar6 < 1 && (((int)uVar6 < 0 || (uVar5 < 0x80000000)))))) {
    local_28 = local_2c * uVar5;
    uVar6 = *(uint *)&param_1->field_0x8;
    local_24 = (uchar *)((int)uVar6 >> 0x1f);
    uVar5 = *(uint *)param_1->pad_0x0;
    uVar3 = uVar6 - uVar5;
    puVar2 = local_24 + (-(uint)(uVar6 < uVar5) - ((int)uVar5 >> 0x1f));
    if (((-2 < (int)puVar2) &&
        (((puVar2 < (uchar *)0x80000000 || (0x7fffffff < uVar3)) && ((int)puVar2 < 1)))) &&
       (((int)puVar2 < 0 || (uVar3 < 0x80000000)))) {
      local_2c = local_2c * uVar3;
      local_30 = (CachedBitmapSource *)0x0;
      local_24 = param_2 + (param_3 - local_2c);
      uVar6 = *(uint *)((int)&param_1->field_0x8 + 4);
      uVar5 = *(uint *)(local_20->pad_0x0 + 4);
      uVar3 = uVar6 - uVar5;
      uVar6 = (((int)uVar6 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar6 < uVar5);
      if ((-2 < (int)uVar6) && ((uVar6 < 0x80000000 || (0x7fffffff < uVar3)))) {
        while ((pCVar1 = local_30, (int)uVar6 < 1 && (((int)uVar6 < 0 || (uVar3 < 0x80000000))))) {
          if (((int)uVar3 <= (int)local_30) || (local_24 < param_2)) {
            __security_check_cookie(local_c ^ (uint)auStack_34);
            return;
          }
          memcpy(param_2,pvVar8,local_2c);
          local_30 = (CachedBitmapSource *)(pCVar1->pad_0x0 + 1);
          pvVar8 = (void *)((int)pvVar8 + local_28);
          param_2 = param_2 + param_4;
          uVar6 = *(uint *)((int)&local_20->field_0x8 + 4);
          uVar5 = *(uint *)(local_20->pad_0x0 + 4);
          uVar3 = uVar6 - uVar5;
          uVar6 = (((int)uVar6 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar6 < uVar5);
          if ((0x7fffffff < uVar6) && (((int)uVar6 < -1 || (uVar3 < 0x80000000)))) break;
        }
      }
    }
  }
LAB_100b0198:
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

