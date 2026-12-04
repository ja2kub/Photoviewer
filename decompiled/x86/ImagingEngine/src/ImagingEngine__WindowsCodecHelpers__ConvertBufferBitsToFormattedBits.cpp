// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits
#include "../types.h"

// ==========================================================================
// ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::ConvertBufferBitsToFormattedBits
// Address: 10047470   Size: 642 bytes
// Mangled: ??0ConvertBufferBitsToFormattedBits@WindowsCodecHelpers@ImagingEngine@@QAE@PAVBufferView@2@ABU_GUID@@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* public: __thiscall
   ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::ConvertBufferBitsToFormattedBits(class
   ImagingEngine::BufferView *,struct _GUID const &,struct ImagingEngine::RectT<struct
   ImagingEngine::IntegerTypes> const &) */

ConvertBufferBitsToFormattedBits * __thiscall
ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::
ConvertBufferBitsToFormattedBits
          (ConvertBufferBitsToFormattedBits *this,BufferView *param_1,_GUID *param_2,
          RectT<ImagingEngine::IntegerTypes> *param_3)

{
  uint uVar1;
  void *pvVar2;
  CNodeVariable *pCVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  _GUID *p_Var7;
  PixelFormat PVar8;
  uint uVar9;
  void *pvVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int *piVar14;
  uint *puVar15;
  uint local_1c;
  int local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101be039;
  local_10 = ExceptionList;
  p_Var7 = (_GUID *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  *(BufferView **)this->pad_0x0 = param_1;
  uVar4 = *(undefined4 *)&param_2->Data2;
  uVar5 = *(undefined4 *)param_2->Data4;
  uVar6 = *(undefined4 *)(param_2->Data4 + 4);
  *(ulong *)(this->pad_0x0 + 4) = param_2->Data1;
  *(undefined4 *)&this->field_0x8 = uVar4;
  *(undefined4 *)((int)&this->field_0x8 + 4) = uVar5;
  *(undefined4 *)&this->field_0x10 = uVar6;
  *(undefined4 *)&this->field_0x18 = 0;
  *(undefined4 *)((int)&this->field_0x18 + 4) = 0;
  *(undefined4 *)&this->field_0x28 = 0;
  *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  local_8 = 3;
  *(undefined4 *)&this->field_0x30 = 0;
  CoCreateInstance((IID *)&_CLSID_WICImagingFactory2,(LPUNKNOWN)0x0,1,
                   (IID *)&__GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,(LPVOID *)&this->field_0x18);
  PVar8 = GetEnginePixelFormatSupportedFromWICPixelFormat(p_Var7);
  *(PixelFormat *)((int)&this->field_0x10 + 4) = PVar8;
  if (4 < (ushort)PVar8) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  local_18 = *(int *)(&DAT_10012a50 + PVar8 * 4);
  uVar12 = *(uint *)param_3->pad_0x0;
  uVar1 = *(uint *)&param_3->field_0x8;
  uVar9 = uVar1 - uVar12;
  uVar12 = (((int)uVar1 >> 0x1f) - ((int)uVar12 >> 0x1f)) - (uint)(uVar1 < uVar12);
  if ((-2 < (int)uVar12) &&
     ((((uVar12 < 0x80000000 || (0x7fffffff < uVar9)) && ((int)uVar12 < 1)) &&
      (((int)uVar12 < 0 || (uVar9 < 0x80000000)))))) {
    local_1c = uVar9 * local_18;
    *(uint *)&this->field_0x20 = local_1c;
    uVar12 = *(uint *)((int)&param_3->field_0x8 + 4);
    local_18 = (int)uVar12 >> 0x1f;
    uVar1 = *(uint *)(param_3->pad_0x0 + 4);
    uVar9 = uVar12 - uVar1;
    uVar12 = (local_18 - ((int)uVar1 >> 0x1f)) - (uint)(uVar12 < uVar1);
    if ((-2 < (int)uVar12) &&
       (((uVar12 < 0x80000000 || (0x7fffffff < uVar9)) &&
        (((int)uVar12 < 1 && (((int)uVar12 < 0 || (uVar9 < 0x80000000)))))))) {
      pvVar10 = BasePrivate::New(local_1c * uVar9,true);
      pvVar2 = *(void **)&this->field_0x28;
      if (pvVar2 != pvVar10) {
        if (pvVar2 != (void *)0x0) {
          BasePrivate::Delete(pvVar2);
        }
        *(void **)&this->field_0x28 = pvVar10;
      }
      PixelFormatInfo::PixelFormatInfo((PixelFormatInfo *)&local_14,param_2);
      local_8 = CONCAT31(local_8._1_3_,4);
      pCVar3 = *(CNodeVariable **)(*local_14 + 0x34);
      puVar15 = &local_1c;
      piVar14 = local_14;
      D3DXShader::CNodeVariable::Print(pCVar3);
      iVar11 = (*(code *)pCVar3)(piVar14,puVar15);
      if (iVar11 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar11);
      }
      local_1c = local_1c + 7 >> 3;
      uVar12 = *(uint *)&param_3->field_0x8;
      uVar1 = *(uint *)param_3->pad_0x0;
      uVar9 = uVar12 - uVar1;
      uVar12 = (((int)uVar12 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar12 < uVar1);
      if (((-2 < (int)uVar12) &&
          (((uVar12 < 0x80000000 || (0x7fffffff < uVar9)) && ((int)uVar12 < 1)))) &&
         (((int)uVar12 < 0 || (uVar9 < 0x80000000)))) {
        uVar9 = uVar9 * local_1c + 3 & 0xfffffffc;
        *(uint *)((int)&this->field_0x20 + 4) = uVar9;
        uVar12 = *(uint *)((int)&param_3->field_0x8 + 4);
        local_1c = (int)uVar12 >> 0x1f;
        uVar1 = *(uint *)(param_3->pad_0x0 + 4);
        uVar13 = uVar12 - uVar1;
        uVar12 = (local_1c - ((int)uVar1 >> 0x1f)) - (uint)(uVar12 < uVar1);
        if ((-2 < (int)uVar12) &&
           (((uVar12 < 0x80000000 || (0x7fffffff < uVar13)) &&
            (((int)uVar12 < 1 && (((int)uVar12 < 0 || (uVar13 < 0x80000000)))))))) {
          pvVar10 = BasePrivate::New(uVar9 * uVar13,true);
          pvVar2 = *(void **)((int)&this->field_0x28 + 4);
          if (pvVar2 != pvVar10) {
            if (pvVar2 != (void *)0x0) {
              BasePrivate::Delete(pvVar2);
            }
            *(void **)((int)&this->field_0x28 + 4) = pvVar10;
          }
          local_8 = CONCAT31(local_8._1_3_,5);
          if (local_14 != (int *)0x0) {
            pCVar3 = *(CNodeVariable **)(*local_14 + 8);
            D3DXShader::CNodeVariable::Print(pCVar3);
            (*(code *)pCVar3)(local_14);
          }
          ExceptionList = local_10;
          return this;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::FormatConverter
// Address: 10047700   Size: 561 bytes
// Mangled: ?FormatConverter@ConvertBufferBitsToFormattedBits@WindowsCodecHelpers@ImagingEngine@@QAEPAUIWICFormatConverter@@ABU?$RectT@UIntegerTypes@ImagingEngine@@@3@@Z
// ==========================================================================
/* public: struct IWICFormatConverter * __thiscall
   ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::FormatConverter(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &) */

IWICFormatConverter * __thiscall
ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::FormatConverter
          (ConvertBufferBitsToFormattedBits *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  undefined4 *puVar1;
  BufferView *this_00;
  void *pvVar2;
  PixelFormat PVar3;
  CNodeVariable *pCVar4;
  uint uVar5;
  RectT<ImagingEngine::IntegerTypes> *pRVar6;
  ConvertBufferBitsToFormattedBits *pCVar7;
  _GUID *p_Var8;
  SizeT<ImagingEngine::IntegerTypes> *pSVar9;
  ConvertBufferBitsToFormattedBits *pCVar10;
  int iVar11;
  IWICFormatConverter *pIVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  PixelFormat unaff_EDI;
  int *piVar16;
  int *piVar17;
  undefined1 *puVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined4 *puVar23;
  int **ppiVar24;
  SourceContext local_4c;
  undefined4 local_3c;
  CNodeVariable *local_38;
  RectT<ImagingEngine::IntegerTypes> *local_34;
  ConvertBufferBitsToFormattedBits *local_30;
  int *local_2c;
  undefined1 local_28 [16];
  _GUID *local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be06d;
  local_10 = ExceptionList;
  p_Var8 = (_GUID *)(___security_cookie ^ (uint)(local_28 + 0x24));
  ExceptionList = &local_10;
  this_00 = *(BufferView **)this->pad_0x0;
  pvVar2 = *(void **)&this->field_0x28;
  PVar3 = *(PixelFormat *)((int)&this->field_0x10 + 4);
  local_34 = param_1;
  local_4c.pad_0x0[0] = 0;
  local_4c.pad_0x0._4_4_ = 0;
  local_4c.field_0x8._0_4_ = 0;
  local_4c.field_0x8._4_4_ = 0;
  local_3c = 0;
  local_38 = (CNodeVariable *)0x0;
  local_30 = this;
  local_18 = p_Var8;
  pSVar9 = (SizeT<ImagingEngine::IntegerTypes> *)RectT<ImagingEngine::IntegerTypes>::Size(param_1);
  pRVar6 = local_34;
  BufferView::RenderToBuffer
            (this_00,local_34,pSVar9,(PointT<ImagingEngine::IntegerTypes> *)&local_3c,PVar3,pvVar2,
             &local_4c);
  pCVar7 = local_30;
  local_30->field_0x30 = CONCAT44((undefined4)local_4c.field_0x8,local_4c.pad_0x0._4_4_);
  *(undefined4 *)local_30[1].pad_0x0 = local_4c.field_0x8._4_4_;
  GetWICPixelFormatFromEnginePixelFormat(p_Var8,unaff_EDI);
  local_2c = (int *)0x0;
  local_8 = 0;
  pCVar4 = *(CNodeVariable **)(**(int **)&pCVar7->field_0x18 + 0x50);
  uVar13 = *(uint *)((int)&pRVar6->field_0x8 + 4);
  uVar5 = *(uint *)(pRVar6->pad_0x0 + 4);
  uVar15 = uVar13 - uVar5;
  uVar13 = (((int)uVar13 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar13 < uVar5);
  local_38 = pCVar4;
  if ((-2 < (int)uVar13) &&
     ((((uVar13 < 0x80000000 || (0x7fffffff < uVar15)) && ((int)uVar13 < 1)) &&
      (((int)uVar13 < 0 || (uVar15 < 0x80000000)))))) {
    pCVar10 = (ConvertBufferBitsToFormattedBits *)(*(int *)&pCVar7->field_0x20 * uVar15);
    uVar13 = *(uint *)&pRVar6->field_0x8;
    uVar5 = *(uint *)local_34->pad_0x0;
    uVar14 = uVar13 - uVar5;
    uVar13 = (((int)uVar13 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar13 < uVar5);
    local_30 = pCVar10;
    if ((-2 < (int)uVar13) &&
       (((uVar13 < 0x80000000 || (0x7fffffff < uVar14)) &&
        (((int)uVar13 < 1 && (((int)uVar13 < 0 || (uVar14 < 0x80000000)))))))) {
      ppiVar24 = &local_2c;
      uVar19 = *(undefined4 *)&pCVar7->field_0x28;
      puVar18 = local_28;
      uVar20 = *(undefined4 *)&pCVar7->field_0x20;
      uVar22 = *(undefined4 *)&pCVar7->field_0x18;
      D3DXShader::CNodeVariable::Print(pCVar4);
      iVar11 = (*(code *)pCVar4)(uVar22,uVar14,uVar15,puVar18,uVar20,pCVar10,uVar19,ppiVar24);
      if (iVar11 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar11);
      }
      piVar16 = *(int **)((int)&pCVar7->field_0x18 + 4);
      puVar1 = (undefined4 *)((int)&pCVar7->field_0x18 + 4);
      if (piVar16 != (int *)0x0) {
        local_8._0_1_ = 1;
        *puVar1 = 0;
        pCVar4 = *(CNodeVariable **)(*piVar16 + 8);
        D3DXShader::CNodeVariable::Print(pCVar4);
        (*(code *)pCVar4)(piVar16);
        local_8 = (uint)local_8._1_3_ << 8;
      }
      piVar16 = *(int **)&pCVar7->field_0x18;
      pCVar4 = *(CNodeVariable **)(*piVar16 + 0x28);
      puVar23 = puVar1;
      D3DXShader::CNodeVariable::Print(pCVar4);
      iVar11 = (*(code *)pCVar4)(piVar16,puVar23);
      if (iVar11 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar11);
      }
      piVar16 = (int *)*puVar1;
      uVar22 = 0;
      uVar21 = 0;
      uVar20 = 0;
      pCVar4 = *(CNodeVariable **)(*piVar16 + 0x20);
      puVar18 = pCVar7->pad_0x0 + 4;
      uVar19 = 0;
      piVar17 = local_2c;
      D3DXShader::CNodeVariable::Print(pCVar4);
      iVar11 = (*(code *)pCVar4)(piVar16,piVar17,puVar18,uVar19,uVar20,uVar21,uVar22);
      if (iVar11 < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(iVar11);
      }
      local_8 = 2;
      if (local_2c != (int *)0x0) {
        pCVar4 = *(CNodeVariable **)(*local_2c + 8);
        piVar16 = local_2c;
        D3DXShader::CNodeVariable::Print(pCVar4);
        (*(code *)pCVar4)(piVar16);
      }
      ExceptionList = local_10;
      pIVar12 = (IWICFormatConverter *)
                __security_check_cookie((uint)local_18 ^ (uint)(local_28 + 0x24));
      return pIVar12;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::GetConvertedBits
// Address: 10047940   Size: 318 bytes
// Mangled: ?GetConvertedBits@ConvertBufferBitsToFormattedBits@WindowsCodecHelpers@ImagingEngine@@QAEPBEABU?$RectT@UIntegerTypes@ImagingEngine@@@3@@Z
// ==========================================================================
/* public: unsigned char const * __thiscall
   ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::GetConvertedBits(struct
   ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> const &) */

uchar * __thiscall
ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::GetConvertedBits
          (ConvertBufferBitsToFormattedBits *this,RectT<ImagingEngine::IntegerTypes> *param_1)

{
  uint uVar1;
  CNodeVariable *this_00;
  IWICFormatConverter *pIVar2;
  int iVar3;
  uchar *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iStack_38;
  IWICFormatConverter *local_24;
  CNodeVariable *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  
  local_c = ___security_cookie ^ (uint)&local_24;
  local_18 = 0;
  local_1c = 0;
  uVar5 = *(uint *)&param_1->field_0x8;
  uVar1 = *(uint *)param_1->pad_0x0;
  uVar7 = uVar5 - uVar1;
  uVar5 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
  if (((-2 < (int)uVar5) && (((uVar5 < 0x80000000 || (0x7fffffff < uVar7)) && ((int)uVar5 < 1)))) &&
     (((int)uVar5 < 0 || (uVar7 < 0x80000000)))) {
    uVar5 = *(uint *)((int)&param_1->field_0x8 + 4);
    uVar1 = *(uint *)(param_1->pad_0x0 + 4);
    uVar6 = uVar5 - uVar1;
    uVar5 = (((int)uVar5 >> 0x1f) - ((int)uVar1 >> 0x1f)) - (uint)(uVar5 < uVar1);
    local_14 = uVar7;
    if ((-2 < (int)uVar5) &&
       (((uVar5 < 0x80000000 || (0x7fffffff < uVar6)) &&
        (((int)uVar5 < 1 && (((int)uVar5 < 0 || (uVar6 < 0x80000000)))))))) {
      iStack_38 = 0x100479f7;
      local_10 = uVar6;
      pIVar2 = FormatConverter(this,param_1);
      this_00 = *(CNodeVariable **)(*(int *)pIVar2 + 0x1c);
      uVar5 = *(uint *)(param_1->pad_0x0 + 4);
      uVar1 = *(uint *)((int)&param_1->field_0x8 + 4);
      uVar7 = uVar1 - uVar5;
      uVar5 = (((int)uVar1 >> 0x1f) - ((int)uVar5 >> 0x1f)) - (uint)(uVar1 < uVar5);
      local_24 = pIVar2;
      local_20 = this_00;
      if ((-2 < (int)uVar5) &&
         ((((uVar5 < 0x80000000 || (0x7fffffff < uVar7)) && ((int)uVar5 < 1)) &&
          (((int)uVar5 < 0 || (uVar7 < 0x80000000)))))) {
        iVar3 = *(int *)((int)&this->field_0x20 + 4);
        iStack_38 = iVar3 * uVar7;
        puVar8 = &local_1c;
        D3DXShader::CNodeVariable::Print(this_00);
        iVar3 = (*(code *)this_00)(pIVar2,puVar8,iVar3);
        if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
          Base::Throw(iVar3);
        }
        puVar4 = (uchar *)__security_check_cookie((uint)local_20 ^ (uint)&iStack_38);
        return puVar4;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base::SafeIntOnOverflow();
}

// ==========================================================================
// ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::~ConvertBufferBitsToFormattedBits
// Address: 10048980   Size: 165 bytes
// Mangled: ??1ConvertBufferBitsToFormattedBits@WindowsCodecHelpers@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall
   ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::~ConvertBufferBitsToFormattedBits(void)
    */

void __thiscall
ImagingEngine::WindowsCodecHelpers::ConvertBufferBitsToFormattedBits::
~ConvertBufferBitsToFormattedBits(ConvertBufferBitsToFormattedBits *this)

{
  void *pvVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  int *piVar4;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101be230;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  pvVar1 = *(void **)((int)&this->field_0x28 + 4);
  if (pvVar1 != (void *)0x0) {
    BasePrivate::Delete(pvVar1);
    *(undefined4 *)((int)&this->field_0x28 + 4) = 0;
  }
  if (*(void **)&this->field_0x28 != (void *)0x0) {
    BasePrivate::Delete(*(void **)&this->field_0x28);
    *(undefined4 *)&this->field_0x28 = 0;
  }
  local_8 = 0;
  piVar4 = *(int **)((int)&this->field_0x18 + 4);
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4,uVar3);
  }
  local_8 = 1;
  piVar4 = *(int **)&this->field_0x18;
  if (piVar4 != (int *)0x0) {
    pCVar2 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar2);
    (*(code *)pCVar2)(piVar4);
  }
  ExceptionList = local_10;
  return;
}

