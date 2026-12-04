// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::RedEyeFixEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::SetMatrix
// Address: 180062d58   Size: 186 bytes
// Mangled: ?SetMatrix@RedEyeFixEffect@ImagingEngine@@QEAAXAEBVMatrix@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine::RedEyeFixEffect::SetMatrix(class Matrix const & __ptr64)
   __ptr64 */

void __thiscall ImagingEngine::RedEyeFixEffect::SetMatrix(RedEyeFixEffect *this,Matrix *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  int iVar6;
  long local_res8 [2];
  undefined8 local_res18;
  
  iVar6 = memcmp(&this->field_0x18,param_1,0x40);
  if (iVar6 != 0) {
    uVar5 = *(undefined8 *)(param_1 + 8);
    this->field_0x18 = *(undefined8 *)param_1;
    this->field_0x20 = uVar5;
    uVar5 = *(undefined8 *)(param_1 + 0x18);
    this->field_0x28 = *(undefined8 *)(param_1 + 0x10);
    this->field_0x30 = uVar5;
    uVar2 = *(undefined4 *)(param_1 + 0x24);
    uVar3 = *(undefined4 *)(param_1 + 0x28);
    uVar4 = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)&this->field_0x38 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)((longlong)&this->field_0x38 + 4) = uVar2;
    *(undefined4 *)&this->field_0x40 = uVar3;
    *(undefined4 *)((longlong)&this->field_0x40 + 4) = uVar4;
    uVar2 = *(undefined4 *)(param_1 + 0x34);
    uVar3 = *(undefined4 *)(param_1 + 0x38);
    uVar4 = *(undefined4 *)(param_1 + 0x3c);
    *(undefined4 *)&this->field_0x48 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)((longlong)&this->field_0x48 + 4) = uVar2;
    *(undefined4 *)&this->field_0x50 = uVar3;
    *(undefined4 *)((longlong)&this->field_0x50 + 4) = uVar4;
    puVar1 = (undefined8 *)this->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res18 = 0;
      (*this->vftable->_o__purecall)(this,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res18);
      local_res8[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res18,local_res8);
      if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(local_res8[0]);
      }
      ATL::CComPtrBase<IWICImagingFactory>::~CComPtrBase<IWICImagingFactory>
                ((CComPtrBase<IWICImagingFactory> *)&local_res18);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::ProcessBuffers<ImagingEngine::PixelABGR32F>
// Address: 180076cd4   Size: 243 bytes
// Mangled: ??$ProcessBuffers@UPixelABGR32F@ImagingEngine@@@RedEyeFixEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::RedEyeFixEffect::ProcessBuffers<struct
   ImagingEngine::PixelABGR32F>(class ImagingEngine::ImageBuffer * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::RedEyeFixEffect::ProcessBuffers<ImagingEngine::PixelABGR32F>
          (RedEyeFixEffect *this,ImageBuffer *param_1,ImageBuffer *param_2)

{
  int iVar1;
  SystemImageReader *pSVar2;
  SystemImageWriter *pSVar3;
  SystemImageReader *local_res10;
  SystemImageWriter *local_res18;
  SizeT<ImagingEngine::IntegerTypes> local_res20 [8];
  RectT<ImagingEngine::IntegerTypes> local_38;
  
  local_res10 = (SystemImageReader *)0x0;
  local_38.pad_0x0 = *(undefined1 (*) [8])(param_2->field_0x8 + 0xc);
  local_38.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  ImageBuffer::GetSystemImageReader(param_1,&local_38,&local_res10);
  local_res18 = (SystemImageWriter *)0x0;
  ImageBuffer::GetSystemImageWriter(param_2,&local_38,&local_res18);
  ImageBuffer::GetSize(param_2);
  pSVar3 = local_res18;
  pSVar2 = local_res10;
  iVar1 = *(int *)(param_1->field_0x8 + 0x1c);
  if (iVar1 == 0) {
    ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
              (this,(PixelARGB8 *)local_res10->field_0x20,(PixelABGR32F *)local_res18->field_0x20,
               local_res20,*(int *)&local_res10->field_0x18,*(int *)&local_res18->field_0x18);
  }
  else {
    if ((iVar1 == 2) || (iVar1 != 3)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
              (this,(PixelABGR32F *)local_res10->field_0x20,(PixelABGR32F *)local_res18->field_0x20,
               local_res20,*(int *)&local_res10->field_0x18,*(int *)&local_res18->field_0x18);
  }
  (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  (*pSVar2->vftable->_o__purecall_0x10)(pSVar2);
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::ProcessBuffers<ImagingEngine::PixelARGB8>
// Address: 180076dd4   Size: 243 bytes
// Mangled: ??$ProcessBuffers@UPixelARGB8@ImagingEngine@@@RedEyeFixEffect@ImagingEngine@@AEAAXPEAVImageBuffer@1@0@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine::RedEyeFixEffect::ProcessBuffers<struct
   ImagingEngine::PixelARGB8>(class ImagingEngine::ImageBuffer * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine::RedEyeFixEffect::ProcessBuffers<ImagingEngine::PixelARGB8>
          (RedEyeFixEffect *this,ImageBuffer *param_1,ImageBuffer *param_2)

{
  int iVar1;
  SystemImageReader *pSVar2;
  SystemImageWriter *pSVar3;
  SystemImageReader *local_res10;
  SystemImageWriter *local_res18;
  SizeT<ImagingEngine::IntegerTypes> local_res20 [8];
  RectT<ImagingEngine::IntegerTypes> local_38;
  
  local_res10 = (SystemImageReader *)0x0;
  local_38.pad_0x0 = *(undefined1 (*) [8])(param_2->field_0x8 + 0xc);
  local_38.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
  ImageBuffer::GetSystemImageReader(param_1,&local_38,&local_res10);
  local_res18 = (SystemImageWriter *)0x0;
  ImageBuffer::GetSystemImageWriter(param_2,&local_38,&local_res18);
  ImageBuffer::GetSize(param_2);
  pSVar3 = local_res18;
  pSVar2 = local_res10;
  iVar1 = *(int *)(param_1->field_0x8 + 0x1c);
  if (iVar1 == 0) {
    ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
              (this,(PixelARGB8 *)local_res10->field_0x20,(PixelARGB8 *)local_res18->field_0x20,
               local_res20,*(int *)&local_res10->field_0x18,*(int *)&local_res18->field_0x18);
  }
  else {
    if ((iVar1 == 2) || (iVar1 != 3)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
              (this,(PixelABGR32F *)local_res10->field_0x20,(PixelARGB8 *)local_res18->field_0x20,
               local_res20,*(int *)&local_res10->field_0x18,*(int *)&local_res18->field_0x18);
  }
  (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  (*pSVar2->vftable->_o__purecall_0x10)(pSVar2);
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
// Address: 180076ed4   Size: 360 bytes
// Mangled: ??$ProcessPixels@UPixelABGR32F@ImagingEngine@@U12@@RedEyeFixEffect@ImagingEngine@@AEAAXPEBUPixelABGR32F@1@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::RedEyeFixEffect::ProcessPixels<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelABGR32F>(struct
   ImagingEngine::PixelABGR32F const * __ptr64,struct ImagingEngine::PixelABGR32F * __ptr64,struct
   ImagingEngine::SizeT<struct ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::RedEyeFixEffect::
ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelABGR32F>
          (RedEyeFixEffect *this,PixelABGR32F *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  PixelABGR32F *pPVar1;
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
  int iVar14;
  int iVar15;
  PixelABGR32F *pPVar16;
  int iVar17;
  int iVar18;
  PixelABGR32F *pPVar19;
  
  iVar17 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar18 = 0;
    iVar14 = 0;
    do {
      pPVar16 = param_1 + (longlong)iVar18 * 0x10;
      iVar15 = *(int *)param_3 + -1;
      if (-1 < iVar15) {
        pPVar19 = param_2 + (longlong)iVar14 * 0x10 + 4;
        pPVar1 = param_1 + (((longlong)iVar18 - (longlong)iVar14) * 0x10 - (longlong)param_2);
        do {
          *(undefined4 *)(pPVar19 + 8) = *(undefined4 *)(pPVar1 + 8 + (longlong)pPVar19);
          fVar2 = *(float *)(pPVar1 + (longlong)pPVar19);
          fVar3 = *(float *)pPVar16;
          pPVar16 = pPVar16 + 0x10;
          fVar4 = *(float *)(pPVar1 + 4 + (longlong)pPVar19);
          fVar5 = *(float *)(pPVar1 + 8 + (longlong)pPVar19);
          fVar6 = *(float *)&this->field_0x30;
          fVar7 = *(float *)&this->field_0x28;
          fVar8 = *(float *)&this->field_0x40;
          fVar9 = *(float *)&this->field_0x38;
          fVar10 = *(float *)&this->field_0x20;
          fVar11 = *(float *)&this->field_0x18;
          fVar12 = *(float *)&this->field_0x50;
          fVar13 = *(float *)&this->field_0x48;
          *(float *)pPVar19 =
               fVar3 * *(float *)((longlong)&this->field_0x18 + 4) +
               fVar2 * *(float *)((longlong)&this->field_0x28 + 4) +
               fVar4 * *(float *)((longlong)&this->field_0x38 + 4) +
               fVar5 * *(float *)((longlong)&this->field_0x48 + 4);
          *(float *)(pPVar19 + 4) = fVar2 * fVar6 + fVar3 * fVar10 + fVar4 * fVar8 + fVar5 * fVar12;
          *(float *)(pPVar19 + -4) = fVar3 * fVar11 + fVar2 * fVar7 + fVar4 * fVar9 + fVar5 * fVar13
          ;
          pPVar19 = pPVar19 + 0x10;
          iVar15 = iVar15 + -1;
        } while (-1 < iVar15);
      }
      iVar14 = iVar14 + param_5;
      iVar17 = iVar17 + 1;
      iVar18 = iVar18 + param_4;
    } while (iVar17 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
// Address: 180077044   Size: 492 bytes
// Mangled: ??$ProcessPixels@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@RedEyeFixEffect@ImagingEngine@@AEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::RedEyeFixEffect::ProcessPixels<struct
   ImagingEngine::PixelABGR32F,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelABGR32F
   const * __ptr64,struct ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::RedEyeFixEffect::ProcessPixels<ImagingEngine::PixelABGR32F,ImagingEngine::PixelARGB8>
          (RedEyeFixEffect *this,PixelABGR32F *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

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
  PixelARGB8 PVar13;
  uint uVar14;
  PixelARGB8 *pPVar15;
  int iVar16;
  int iVar17;
  PixelABGR32F *pPVar18;
  int iVar19;
  int iVar20;
  double dVar21;
  
  iVar16 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar17 = 0;
    iVar19 = 0;
    do {
      pPVar18 = param_1 + (longlong)iVar19 * 0x10;
      pPVar15 = param_2 + (longlong)iVar17 * 4;
      iVar20 = *(int *)param_3 + -1;
      if (-1 < iVar20) {
        do {
          dVar21 = (double)_o_floor((double)(*(float *)(pPVar18 + 0xc) * 255.0) + 0.5);
          uVar14 = (uint)dVar21;
          if ((uVar14 & 0xffffff00) != 0) {
            uVar14 = (uint)(byte)((*(float *)(pPVar18 + 0xc) <= 0.0) - 1);
          }
          pPVar15[3] = SUB41(uVar14,0);
          fVar1 = *(float *)pPVar18;
          fVar2 = *(float *)(pPVar18 + 4);
          fVar3 = *(float *)((longlong)&this->field_0x18 + 4);
          fVar4 = *(float *)((longlong)&this->field_0x28 + 4);
          fVar5 = *(float *)(pPVar18 + 8);
          fVar6 = *(float *)(pPVar18 + 0xc);
          fVar7 = *(float *)((longlong)&this->field_0x38 + 4);
          fVar8 = *(float *)&this->field_0x30;
          fVar9 = *(float *)((longlong)&this->field_0x48 + 4);
          fVar10 = *(float *)&this->field_0x40;
          fVar11 = *(float *)&this->field_0x20;
          fVar12 = *(float *)&this->field_0x50;
          PVar13 = (PixelARGB8)
                   ClampTo<unsigned_char>
                             ((fVar1 * *(float *)&this->field_0x18 +
                               fVar2 * *(float *)&this->field_0x28 +
                               fVar5 * *(float *)&this->field_0x38 +
                              fVar6 * *(float *)&this->field_0x48) * 255.0);
          pPVar15[2] = PVar13;
          PVar13 = (PixelARGB8)
                   ClampTo<unsigned_char>
                             ((fVar2 * fVar4 + fVar1 * fVar3 + fVar5 * fVar7 + fVar6 * fVar9) *
                              255.0);
          pPVar15[1] = PVar13;
          PVar13 = (PixelARGB8)
                   ClampTo<unsigned_char>
                             ((fVar2 * fVar8 + fVar1 * fVar11 + fVar5 * fVar10 + fVar6 * fVar12) *
                              255.0);
          *pPVar15 = PVar13;
          pPVar18 = pPVar18 + 0x10;
          pPVar15 = pPVar15 + 4;
          iVar20 = iVar20 + -1;
        } while (-1 < iVar20);
      }
      iVar19 = iVar19 + param_4;
      iVar16 = iVar16 + 1;
      iVar17 = iVar17 + param_5;
    } while (iVar16 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
// Address: 180077238   Size: 450 bytes
// Mangled: ??$ProcessPixels@UPixelARGB8@ImagingEngine@@U12@@RedEyeFixEffect@ImagingEngine@@AEAAXPEBUPixelARGB8@1@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::RedEyeFixEffect::ProcessPixels<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelARGB8>(struct ImagingEngine::PixelARGB8
   const * __ptr64,struct ImagingEngine::PixelARGB8 * __ptr64,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::RedEyeFixEffect::ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelARGB8>
          (RedEyeFixEffect *this,PixelARGB8 *param_1,PixelARGB8 *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  PixelARGB8 PVar9;
  int iVar10;
  int iVar11;
  PixelARGB8 *pPVar12;
  int iVar13;
  PixelARGB8 *pPVar14;
  int iVar15;
  PixelARGB8 *pPVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  
  iVar10 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar13 = 0;
    iVar11 = 0;
    do {
      iVar15 = *(int *)param_3 + -1;
      pPVar14 = param_1 + (longlong)iVar13 * 4;
      if (-1 < iVar15) {
        pPVar12 = param_2 + (longlong)iVar11 * 4 + 2;
        pPVar16 = param_1 + (((longlong)iVar13 - (longlong)iVar11) * 4 - (longlong)param_2);
        do {
          pPVar12[1] = (pPVar16 + 1)[(longlong)pPVar12];
          fVar17 = (float)(byte)(pPVar16 + -1)[(longlong)pPVar12];
          fVar1 = *(float *)((longlong)&this->field_0x28 + 4);
          fVar2 = *(float *)&this->field_0x30;
          fVar20 = (float)(byte)pPVar16[(longlong)pPVar12];
          fVar3 = *(float *)((longlong)&this->field_0x18 + 4);
          fVar18 = (float)(byte)*pPVar14;
          fVar19 = (float)(byte)(pPVar16 + 1)[(longlong)pPVar12];
          fVar4 = *(float *)((longlong)&this->field_0x38 + 4);
          fVar5 = *(float *)((longlong)&this->field_0x48 + 4);
          fVar6 = *(float *)&this->field_0x40;
          fVar7 = *(float *)&this->field_0x20;
          fVar8 = *(float *)&this->field_0x50;
          PVar9 = (PixelARGB8)
                  ClampTo<unsigned_char>
                            (fVar20 * *(float *)&this->field_0x18 +
                             fVar17 * *(float *)&this->field_0x28 +
                             fVar18 * *(float *)&this->field_0x38 +
                             fVar19 * *(float *)&this->field_0x48);
          *pPVar12 = PVar9;
          PVar9 = (PixelARGB8)
                  ClampTo<unsigned_char>
                            (fVar20 * fVar3 + fVar17 * fVar1 + fVar18 * fVar4 + fVar19 * fVar5);
          pPVar12[-1] = PVar9;
          PVar9 = (PixelARGB8)
                  ClampTo<unsigned_char>
                            (fVar17 * fVar2 + fVar20 * fVar7 + fVar18 * fVar6 + fVar19 * fVar8);
          pPVar12[-2] = PVar9;
          pPVar14 = pPVar14 + 4;
          pPVar12 = pPVar12 + 4;
          iVar15 = iVar15 + -1;
        } while (-1 < iVar15);
      }
      iVar11 = iVar11 + param_5;
      iVar10 = iVar10 + 1;
      iVar13 = iVar13 + param_4;
    } while (iVar10 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
// Address: 180077404   Size: 378 bytes
// Mangled: ??$ProcessPixels@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@RedEyeFixEffect@ImagingEngine@@AEAAXPEBUPixelARGB8@1@PEAUPixelABGR32F@1@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine::RedEyeFixEffect::ProcessPixels<struct
   ImagingEngine::PixelARGB8,struct ImagingEngine::PixelABGR32F>(struct ImagingEngine::PixelARGB8
   const * __ptr64,struct ImagingEngine::PixelABGR32F * __ptr64,struct ImagingEngine::SizeT<struct
   ImagingEngine::IntegerTypes> const & __ptr64,int,int) __ptr64 */

void __thiscall
ImagingEngine::RedEyeFixEffect::ProcessPixels<ImagingEngine::PixelARGB8,ImagingEngine::PixelABGR32F>
          (RedEyeFixEffect *this,PixelARGB8 *param_1,PixelABGR32F *param_2,
          SizeT<ImagingEngine::IntegerTypes> *param_3,int param_4,int param_5)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  PixelABGR32F *pPVar10;
  int iVar11;
  int iVar12;
  PixelARGB8 *pPVar13;
  int iVar14;
  int iVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  iVar14 = 0;
  if (0 < *(int *)(param_3 + 4)) {
    iVar15 = 0;
    iVar12 = 0;
    do {
      iVar11 = *(int *)param_3;
      pPVar10 = param_2 + (longlong)iVar15 * 0x10;
      pPVar13 = param_1 + (longlong)iVar12 * 4;
      while (iVar11 = iVar11 + -1, -1 < iVar11) {
        *(undefined4 *)(pPVar10 + 0xc) = (&DAT_18019c0e0)[(byte)pPVar13[3]];
        fVar19 = (float)(byte)pPVar13[1];
        fVar16 = (float)(byte)pPVar13[2];
        fVar2 = *(float *)&this->field_0x20;
        fVar3 = *(float *)&this->field_0x18;
        fVar17 = (float)(byte)*pPVar13;
        pPVar1 = pPVar13 + 3;
        pPVar13 = pPVar13 + 4;
        fVar18 = (float)(byte)*pPVar1;
        fVar4 = *(float *)&this->field_0x40;
        fVar5 = *(float *)&this->field_0x38;
        fVar6 = *(float *)&this->field_0x28;
        fVar7 = *(float *)&this->field_0x30;
        fVar8 = *(float *)&this->field_0x50;
        fVar9 = *(float *)&this->field_0x48;
        *(float *)(pPVar10 + 4) =
             (fVar19 * *(float *)((longlong)&this->field_0x28 + 4) +
              fVar16 * *(float *)((longlong)&this->field_0x18 + 4) +
              fVar17 * *(float *)((longlong)&this->field_0x38 + 4) +
             fVar18 * *(float *)((longlong)&this->field_0x48 + 4)) * 0.003921569;
        *(float *)pPVar10 =
             (fVar19 * fVar6 + fVar16 * fVar3 + fVar17 * fVar5 + fVar18 * fVar9) * 0.003921569;
        *(float *)(pPVar10 + 8) =
             (fVar16 * fVar2 + fVar19 * fVar7 + fVar17 * fVar4 + fVar18 * fVar8) * 0.003921569;
        pPVar10 = pPVar10 + 0x10;
      }
      iVar12 = iVar12 + param_4;
      iVar14 = iVar14 + 1;
      iVar15 = iVar15 + param_5;
    } while (iVar14 < *(int *)(param_3 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::~RedEyeFixEffect
// Address: 180077674   Size: 61 bytes
// Mangled: ??1RedEyeFixEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine::RedEyeFixEffect::~RedEyeFixEffect(void) __ptr64 */

void __thiscall ImagingEngine::RedEyeFixEffect::~RedEyeFixEffect(RedEyeFixEffect *this)

{
  this->vftable = (RedEyeFixEffect_vtbl *)&_vftable_;
  if ((longlong *)this->field_0x58 != (longlong *)0x0) {
    (**(code **)(*(longlong *)this->field_0x58 + 0x10))();
    this->field_0x58 = 0;
  }
  this->vftable = (RedEyeFixEffect_vtbl *)&Effect::_vftable_;
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::`scalar_deleting_destructor'
// Address: 1800777f0   Size: 52 bytes
// Mangled: ??_GRedEyeFixEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine::RedEyeFixEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine::RedEyeFixEffect::_scalar_deleting_destructor_(RedEyeFixEffect *this,uint param_1)

{
  ~RedEyeFixEffect(this);
  if ((param_1 & 1) != 0) {
    operator_delete__(this,0x60);
  }
  return this;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::Clone
// Address: 180077870   Size: 39 bytes
// Mangled: ?Clone@RedEyeFixEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::RedEyeFixEffect::Clone(struct
   ImagingEngine::IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall ImagingEngine::RedEyeFixEffect::Clone(RedEyeFixEffect *this,IEffectNative **param_1)

{
  RedEyeFixEffect *local_res10 [3];
  
  local_res10[0] = (RedEyeFixEffect *)0x0;
  Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::Create
// Address: 1800778a0   Size: 209 bytes
// Mangled: ?Create@RedEyeFixEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine::RedEyeFixEffect::Create(class
   ImagingEngine::RedEyeFixEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine::RedEyeFixEffect::Create(RedEyeFixEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate::New(0x78,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    *(undefined4 *)&pCVar1->field_0x8 = 0;
    pCVar1->field_0x10 = 0;
    *(undefined8 *)((longlong)pCVar1->pad_0x30 + 0x28) = 0;
    *(undefined4 *)&pCVar1->field_0x8 = 1;
    memset(&pCVar1->field_0x18,0,0x40);
    *(undefined4 *)((longlong)pCVar1->pad_0x30 + 0x24) = 0x3f800000;
    *(undefined4 *)((longlong)pCVar1->pad_0x30 + 0x10) = 0x3f800000;
    *(undefined4 *)((longlong)&pCVar1->field_0x28 + 4) = 0x3f800000;
    *(undefined4 *)&pCVar1->field_0x18 = 0x3f800000;
    *(undefined4 *)((longlong)pCVar1->pad_0x30 + 0x38) = 0;
    *(undefined8 *)((longlong)pCVar1->pad_0x30 + 0x40) = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &NativeObject<ImagingEngine::RedEyeFixEffect,Base::RefCountBase>::
          _vftable__for__ImagingEngine__RedEyeFixEffect__;
    *(undefined ***)((longlong)pCVar1->pad_0x30 + 0x30) =
         &NativeObject<ImagingEngine::RedEyeFixEffect,Base::RefCountBase>::
          _vftable__for__Base__RefCountBase__;
  }
  Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
            ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = (RedEyeFixEffect *)local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::HardwareRender
// Address: 1800779d0   Size: 317 bytes
// Mangled: ?HardwareRender@RedEyeFixEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual bool __cdecl ImagingEngine::RedEyeFixEffect::HardwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine::RedEyeFixEffect::HardwareRender
          (RedEyeFixEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  ImageBuffer *local_res10;
  ImageBuffer *local_48;
  RectT<ImagingEngine::IntegerTypes> local_40;
  wchar_t *local_30;
  PtrRef<ImagingEngine::Node> local_28 [8];
  undefined4 local_20;
  
  local_res10 = (ImageBuffer *)0x0;
  (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,&local_res10);
  bVar1 = PreProcess(this,local_res10,param_2,param_5,&local_40,param_6);
  if (!bVar1) {
    if ((Shader *)this->field_0x58 == (Shader *)0x0) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7fff0001);
    }
    Shader::SetMatrix((Shader *)this->field_0x58,(ushort *)L"mixerMatrix",
                      (D3DXMATRIX *)&this->field_0x18);
    local_48 = (ImageBuffer *)0x0;
    BufferSource::CreateBuffer(param_1,&local_40,param_3,&local_48);
    local_30 = L"Input0";
    Base::PtrRef<ImagingEngine::Node>::PtrRef<ImagingEngine::Node>
              (local_28,(PtrRef<ImagingEngine::ImageBuffer> *)&local_res10);
    local_20 = 0;
    Shader::Render((Shader *)this->field_0x58,local_48,(VertexBuffer *)0x0,
                   (RenderInputInternal *)&local_30,1);
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_48,(VertexBuffer **)param_6);
    _eh_vector_destructor_iterator_
              (&local_30,0x18,1,DisplayColorManagementEffect::MonitorMap::~MonitorMap);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_48);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res10);
  return true;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::PreProcess
// Address: 180077b1c   Size: 240 bytes
// Mangled: ?PreProcess@RedEyeFixEffect@ImagingEngine@@AEAA_NPEAVImageBuffer@2@AEBUViewContext@2@PEAUSourceContext@2@PEAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAV32@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl ImagingEngine::RedEyeFixEffect::PreProcess(class ImagingEngine::ImageBuffer
   * __ptr64,struct ImagingEngine::ViewContext const & __ptr64,struct ImagingEngine::SourceContext *
   __ptr64,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> * __ptr64,class
   ImagingEngine::ImageBuffer * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine::RedEyeFixEffect::PreProcess
          (RedEyeFixEffect *this,ImageBuffer *param_1,ViewContext *param_2,SourceContext *param_3,
          RectT<ImagingEngine::IntegerTypes> *param_4,ImageBuffer **param_5)

{
  undefined8 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 *puVar4;
  Matrix *_Buf2;
  PtrRef<ImagingEngine::VertexBuffer> *this_00;
  undefined1 auStack_b8 [32];
  tagRECT local_98;
  tagRECT local_88;
  RectT<ImagingEngine::IntegerTypes> local_78;
  Matrix local_68;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_b8;
  *param_5 = (ImageBuffer *)0x0;
  if (param_1 != (ImageBuffer *)0x0) {
    Quadrilateral::GetBoundingRect((Quadrilateral *)param_2,&local_78);
    local_88._0_8_ = *(undefined8 *)(param_1->field_0x8 + 0xc);
    local_88._8_8_ = *(undefined8 *)(param_1->field_0x8 + 0x14);
    puVar4 = (undefined8 *)RectT<ImagingEngine::IntegerTypes>::Intersect(&local_98,&local_88);
    uVar1 = puVar4[1];
    *(undefined8 *)param_4->pad_0x0 = *puVar4;
    param_4->field_0x8 = uVar1;
    bVar2 = RectT<ImagingEngine::IntegerTypes>::IsEmpty(param_4);
    if (!bVar2) {
      _Buf2 = Matrix::Identity(&local_68);
      iVar3 = memcmp(&this->field_0x18,_Buf2,0x40);
      if (iVar3 != 0) {
        return false;
      }
      this_00 = (PtrRef<ImagingEngine::VertexBuffer> *)
                Base::PtrRef<ImagingEngine::UnsharpMaskMiscEffect>::
                PtrRef<ImagingEngine::UnsharpMaskMiscEffect>
                          ((PtrRef<ImagingEngine::UnsharpMaskMiscEffect> *)&local_88,
                           (ColorManagementEffect *)param_1);
      Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo(this_00,(VertexBuffer **)param_5);
      Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
                ((PtrRef<SoftwareD3DDevice9> *)&local_88);
    }
  }
  return true;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::SetShader
// Address: 180077df0   Size: 76 bytes
// Mangled: ?SetShader@RedEyeFixEffect@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine::RedEyeFixEffect::SetShader(class
   ImagingEngine::Shader * __ptr64) __ptr64 */

void __thiscall ImagingEngine::RedEyeFixEffect::SetShader(RedEyeFixEffect *this,Shader *param_1)

{
  undefined8 *this_00;
  longlong lVar1;
  DXEffectCompilerMacro *in_R9;
  ulong in_stack_ffffffffffffffe8;
  
  this_00 = &this->field_0x58;
  Base::PtrRef<ImagingEngine::Shader>::operator=((PtrRef<ImagingEngine::Shader> *)this_00,param_1);
  lVar1 = *this_00;
  DXEffect::Load((DXEffect *)(lVar1 + 0x10),&kabRedEyeFixEffectFx,0x484,in_R9,
                 in_stack_ffffffffffffffe8);
  *(undefined1 *)(lVar1 + 0x20) = 1;
  Shader::SetTechnique((Shader *)*this_00,(ushort *)L"RedEyeFix");
  return;
}

// ==========================================================================
// ImagingEngine::RedEyeFixEffect::SoftwareRender
// Address: 180077e50   Size: 252 bytes
// Mangled: ?SoftwareRender@RedEyeFixEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine::RedEyeFixEffect::SoftwareRender(class
   ImagingEngine::BufferSource const * __ptr64,struct ImagingEngine::ViewContext const &
   __ptr64,enum API::IImageBuffer::PixelFormat,enum API::RenderQuality::Mode,struct
   ImagingEngine::SourceContext * __ptr64,class ImagingEngine::ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine::RedEyeFixEffect::SoftwareRender
          (RedEyeFixEffect *this,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  bool bVar1;
  ImageBuffer *local_res10;
  ImageBuffer *local_38;
  RectT<ImagingEngine::IntegerTypes> local_30;
  
  local_res10 = (ImageBuffer *)0x0;
  (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,&local_res10);
  bVar1 = PreProcess(this,local_res10,param_2,param_5,&local_30,param_6);
  if (!bVar1) {
    local_38 = (ImageBuffer *)0x0;
    BufferSource::CreateBuffer(param_1,&local_30,param_3,&local_38);
    if (param_3 == 0) {
      ProcessBuffers<ImagingEngine::PixelARGB8>(this,local_res10,local_38);
    }
    else {
      if ((param_3 == 2) || (param_3 != 3)) {
                    /* WARNING: Subroutine does not return */
        Base::Throw(-0x7fff0001);
      }
      ProcessBuffers<ImagingEngine::PixelABGR32F>(this,local_res10,local_38);
    }
    Base::PtrRef<ImagingEngine::VertexBuffer>::CopyTo
              ((PtrRef<ImagingEngine::VertexBuffer> *)&local_38,(VertexBuffer **)param_6);
    Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
              ((PtrRef<SoftwareD3DDevice9> *)&local_38);
  }
  Base::PtrRef<SoftwareD3DDevice9>::~PtrRef<SoftwareD3DDevice9>
            ((PtrRef<SoftwareD3DDevice9> *)&local_res10);
  return;
}

