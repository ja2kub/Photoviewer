// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ColorManagementEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__ColorManagementEffect__PrepareBigBuffer<ImagingEngine__PixelABGR32F>
// Address: 180081590   Size: 1019 bytes
// Mangled: ??$PrepareBigBuffer@UPixelABGR32F@ImagingEngine@@@ColorManagementEffect@ImagingEngine@@KAXPEBVBufferSource@1@PEAPEAVImageBuffer@1@PEBMK2K2K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: static void __cdecl ImagingEngine__ColorManagementEffect__PrepareBigBuffer<struct
   ImagingEngine__PixelABGR32F>(class ImagingEngine__BufferSource const * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64,float const * __ptr64,unsigned long,float const *
   __ptr64,unsigned long,float const * __ptr64,unsigned long) */

void __cdecl
ImagingEngine__ColorManagementEffect__PrepareBigBuffer__ImagingEngine_PixelABGR32F
          (BufferSource *param_1,ImageBuffer **param_2,float *param_3,ulong param_4,float *param_5,
          ulong param_6,float *param_7,ulong param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  undefined1 auStack_f8[32];
  int local_d8;
  int local_d4;
  longlong local_d0;
  ImageBuffer *local_c8;
  int local_c0;
  SystemImageWriter *local_b8;
  float *local_b0;
  longlong local_a8;
  longlong local_a0;
  longlong local_98;
  ImageBuffer **local_90;
  RectT__ImagingEngine_IntegerTypes local_88;
  ulonglong local_78;
  
  local_78 = __security_cookie ^ (ulonglong)auStack_f8;
  local_90 = param_2;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      Gh_h12de0032____l2___thread_safe_static_guard_0__) {
    _Init_thread_header(&Gh_h12de0032____l2___thread_safe_static_guard_0__);
    if (Gh_h12de0032____l2___thread_safe_static_guard_0__ == -1) {
      _kBigBufferSize = 0x101;
      DAT_1801d8fec = 0x100;
      _Init_thread_footer(&Gh_h12de0032____l2___thread_safe_static_guard_0__);
    }
  }
  local_c8 = (ImageBuffer *)0x0;
  GhidraArrFill((void *)&(local_88.pad_0x0), (undefined8)0x0, 8);
  GhidraSub((void *)&(local_88.field_0x8), 0, 4) = _kBigBufferSize;
  GhidraSub((void *)&(local_88.field_0x8), 4, 4) = DAT_1801d8fec;
  BufferSource__CreateBuffer(param_1,&local_88,3,&local_c8);
  local_b8 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(local_c8,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_b8);
  local_b0 = (float *)local_b8->field_0x20;
  local_a0 = (longlong)(int)param_6;
  local_98 = (longlong)(int)param_8;
  local_c0 = param_6 - 1;
  iVar2 = param_8 - 1;
  local_d4 = 0;
  GhidraArrFill(local_88.pad_0x0, (undefined8)((longlong)*(int *)&local_b8->field_0x18 << 4), sizeof(local_88.pad_0x0));
  iVar4 = param_4 - 1;
  local_d8 = iVar2;
  local_a8 = (longlong)(int)param_4;
  do {
    iVar1 = local_c0;
    local_d0 = 0x101;
    pfVar5 = local_b0;
    iVar6 = local_d4;
    do {
      fVar8 = (float)iVar6 * 1.5258789e-05;
      fVar7 = fVar8;
      if (iVar4 == -1) {
      }
      else {
        if (iVar4 == 0) {
          if ((0.0 < fVar8) && (fVar8 < 1.0)) {
            fVar7 = (float)_o_powf(fVar8,*param_3);
          }
        }
        else {
          dVar9 = (double)_o_floor((double)((float)iVar4 * fVar8));
          iVar2 = (int)dVar9;
          if (iVar2 < iVar4) {
            if (iVar2 < 0) {
              fVar7 = fVar8 + *param_3;
            }
            else {
              fVar7 = (param_3[(longlong)iVar2 + 1] - param_3[iVar2]) *
                      ABS((float)iVar4 * fVar8 - (float)iVar2) + param_3[iVar2];
            }
          }
          else {
            fVar7 = (fVar8 + param_3[local_a8 + -1]) - 1.0;
          }
        }
        iVar2 = local_d8;
      }
      *pfVar5 = fVar7;
      fVar7 = fVar8;
      if (iVar1 == -1) {
      }
      else {
        if (iVar1 == 0) {
          if ((0.0 < fVar8) && (fVar8 < 1.0)) {
            fVar7 = (float)_o_powf(fVar8,*param_5);
          }
        }
        else {
          dVar9 = (double)_o_floor((double)((float)iVar1 * fVar8));
          iVar2 = (int)dVar9;
          if (iVar2 < iVar1) {
            if (iVar2 < 0) {
              fVar7 = fVar8 + *param_5;
            }
            else {
              fVar7 = (param_5[(longlong)iVar2 + 1] - param_5[iVar2]) *
                      ABS((float)iVar1 * fVar8 - (float)iVar2) + param_5[iVar2];
            }
          }
          else {
            fVar7 = (fVar8 + param_5[local_a0 + -1]) - 1.0;
          }
        }
        iVar2 = local_d8;
      }
      pfVar5[1] = fVar7;
      if (iVar2 != -1) {
        if (iVar2 == 0) {
          if ((0.0 < fVar8) && (fVar8 < 1.0)) {
            fVar8 = (float)_o_powf(fVar8,*param_7);
          }
        }
        else {
          dVar9 = (double)_o_floor((double)((float)iVar2 * fVar8));
          iVar3 = (int)dVar9;
          if (iVar3 < local_d8) {
            if (iVar3 < 0) {
              fVar8 = fVar8 + *param_7;
            }
            else {
              fVar8 = (param_7[(longlong)iVar3 + 1] - param_7[iVar3]) *
                      ABS((float)iVar2 * fVar8 - (float)iVar3) + param_7[iVar3];
            }
          }
          else {
            fVar8 = (fVar8 + param_7[local_98 + -1]) - 1.0;
          }
        }
        iVar2 = local_d8;
      }
      pfVar5[2] = fVar8;
      pfVar5[3] = 1.0;
      pfVar5 = pfVar5 + 4;
      iVar6 = iVar6 + 1;
      local_d0 = local_d0 + -1;
    } while (local_d0 != 0);
    local_b0 = (float *)((longlong)local_b0 + *(longlong *)local_88.pad_0x0);
    local_d4 = local_d4 + 0x100;
  } while (local_d4 < 0x10000);
  (*local_b8->vftable->_o__purecall_0x10)(local_b8);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&local_c8,(VertexBuffer **)local_90);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_c8);
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__PrepareSmallBuffer<ImagingEngine__PixelABGR32F>
// Address: 180081994   Size: 917 bytes
// Mangled: ??$PrepareSmallBuffer@UPixelABGR32F@ImagingEngine@@@ColorManagementEffect@ImagingEngine@@KAXPEBVBufferSource@1@PEAPEAVImageBuffer@1@PEBMK2K2K@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* protected: static void __cdecl ImagingEngine__ColorManagementEffect__PrepareSmallBuffer<struct
   ImagingEngine__PixelABGR32F>(class ImagingEngine__BufferSource const * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64,float const * __ptr64,unsigned long,float const *
   __ptr64,unsigned long,float const * __ptr64,unsigned long) */

void __cdecl
ImagingEngine__ColorManagementEffect__PrepareSmallBuffer__ImagingEngine_PixelABGR32F
          (BufferSource *param_1,ImageBuffer **param_2,float *param_3,ulong param_4,float *param_5,
          ulong param_6,float *param_7,ulong param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  double dVar9;
  undefined1 auStack_d8[32];
  int local_b8;
  ImageBuffer *local_b0;
  SystemImageWriter *local_a8;
  longlong local_a0;
  longlong local_98;
  ImageBuffer **local_90;
  RectT__ImagingEngine_IntegerTypes local_88;
  ulonglong local_78;
  
  local_78 = __security_cookie ^ (ulonglong)auStack_d8;
  local_90 = param_2;
  if (*(int *)(*(longlong *)((longlong)ThreadLocalStoragePointer + (ulonglong)_tls_index * 8) + 4) <
      Gh_he125f082____l2___thread_safe_static_guard_0__) {
    _Init_thread_header(&Gh_he125f082____l2___thread_safe_static_guard_0__);
    if (Gh_he125f082____l2___thread_safe_static_guard_0__ == -1) {
      _kBufferSize = 0x100;
      DAT_1801d8ffc = 1;
      _Init_thread_footer(&Gh_he125f082____l2___thread_safe_static_guard_0__);
    }
  }
  iVar6 = 0;
  local_b0 = (ImageBuffer *)0x0;
  GhidraArrFill((void *)&(local_88.pad_0x0), (undefined8)0x0, 8);
  GhidraSub((void *)&(local_88.field_0x8), 0, 4) = _kBufferSize;
  GhidraSub((void *)&(local_88.field_0x8), 4, 4) = DAT_1801d8ffc;
  BufferSource__CreateBuffer(param_1,&local_88,3,&local_b0);
  local_a8 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(local_b0,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_a8);
  pfVar4 = (float *)local_a8->field_0x20;
  local_98 = (longlong)(int)param_6;
  GhidraArrFill((void *)&(local_88.pad_0x0), (undefined8)(longlong)(int)param_8, 8);
  iVar5 = param_4 - 1;
  iVar3 = param_6 - 1;
  iVar1 = param_8 - 1;
  local_b8 = iVar1;
  local_a0 = (longlong)(int)param_4;
  do {
    fVar8 = (float)iVar6 * 0.003921569;
    fVar7 = fVar8;
    if (iVar5 == -1) {
    }
    else {
      if (iVar5 == 0) {
        if ((0.0 < fVar8) && (fVar8 < 1.0)) {
          fVar7 = (float)_o_powf(fVar8,*param_3);
        }
      }
      else {
        dVar9 = (double)_o_floor((double)((float)iVar5 * fVar8));
        iVar1 = (int)dVar9;
        if (iVar1 < iVar5) {
          if (iVar1 < 0) {
            fVar7 = fVar8 + *param_3;
          }
          else {
            fVar7 = (param_3[(longlong)iVar1 + 1] - param_3[iVar1]) *
                    ABS((float)iVar5 * fVar8 - (float)iVar1) + param_3[iVar1];
          }
        }
        else {
          fVar7 = (fVar8 + param_3[local_a0 + -1]) - 1.0;
        }
      }
      iVar1 = local_b8;
    }
    *pfVar4 = fVar7;
    fVar7 = fVar8;
    if (iVar3 == -1) {
    }
    else {
      if (iVar3 == 0) {
        if ((0.0 < fVar8) && (fVar8 < 1.0)) {
          fVar7 = (float)_o_powf(fVar8,*param_5);
        }
      }
      else {
        dVar9 = (double)_o_floor((double)((float)iVar3 * fVar8));
        iVar1 = (int)dVar9;
        if (iVar1 < iVar3) {
          if (iVar1 < 0) {
            fVar7 = fVar8 + *param_5;
          }
          else {
            fVar7 = (param_5[(longlong)iVar1 + 1] - param_5[iVar1]) *
                    ABS((float)iVar3 * fVar8 - (float)iVar1) + param_5[iVar1];
          }
        }
        else {
          fVar7 = (fVar8 + param_5[local_98 + -1]) - 1.0;
        }
      }
      iVar1 = local_b8;
    }
    pfVar4[1] = fVar7;
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        if ((0.0 < fVar8) && (fVar8 < 1.0)) {
          fVar8 = (float)_o_powf(fVar8,*param_7);
        }
      }
      else {
        dVar9 = (double)_o_floor((double)((float)iVar1 * fVar8));
        iVar2 = (int)dVar9;
        if (iVar2 < local_b8) {
          if (iVar2 < 0) {
            fVar8 = fVar8 + *param_7;
          }
          else {
            fVar8 = (param_7[(longlong)iVar2 + 1] - param_7[iVar2]) *
                    ABS((float)iVar1 * fVar8 - (float)iVar2) + param_7[iVar2];
          }
        }
        else {
          fVar8 = (fVar8 + param_7[(longlong)local_88.pad_0x0 + -1]) - 1.0;
        }
      }
      iVar1 = local_b8;
    }
    pfVar4[2] = fVar8;
    pfVar4[3] = 1.0;
    pfVar4 = pfVar4 + 4;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x100);
  (*local_a8->vftable->_o__purecall_0x10)(local_a8);
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&local_b0,(VertexBuffer **)local_90);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_b0);
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,1,1>
// Address: 180081d30   Size: 1071 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$00$00@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,1,1>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1_1
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  PixelABGR32F *pPVar7;
  longlong lVar8;
  ulonglong uVar9;
  char cVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  PixelABGR32F *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_180;
  CMatrix3X3 local_138 [3];
  
  uVar9 = 0x1b8;
  cVar10 = *(char *)((longlong)&self->field_0x1560 + 4);
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x30));
  puVar1 = *(undefined4 **)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & uVar9) + 0x18);
  puVar2 = *(undefined4 **)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & uVar9) + 0x28);
  puVar3 = *(undefined4 **)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & uVar9) - 0x10));
  puVar4 = (undefined4 *)self->field_0x78;
  puVar5 = (undefined4 *)self->field_0x88;
  puVar6 = (undefined4 *)self->field_0x98;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar7 = local_res18 + 8;
        lVar8 = (longlong)local_res10 - (longlong)local_res18;
        local_180 = (ulonglong)(uint)param_4;
        do {
          fVar11 = *(float *)(pPVar7 + lVar8 + -8);
          if ((0.0 < fVar11) && (fVar11 < 1.0)) {
            fVar11 = (float)_o_powf(fVar11,*puVar1);
          }
          fVar12 = *(float *)(pPVar7 + lVar8 + -4);
          if ((0.0 < fVar12) && (fVar12 < 1.0)) {
            fVar12 = (float)_o_powf(fVar12,*puVar2);
          }
          fVar13 = *(float *)(pPVar7 + lVar8);
          if ((0.0 < fVar13) && (fVar13 < 1.0)) {
            fVar13 = (float)_o_powf(fVar13,*puVar3);
          }
          fVar15 = (float)local_138[0].field_0x8 * fVar12 +
                   fVar11 * (float)GhidraCast<double>(local_138[0].pad_0x0) +
                   (float)local_138[0].field_0x10 * fVar13;
          fVar14 = (float)local_138[0].field_0x20 * fVar12 + (float)local_138[0].field_0x18 * fVar11
                   + (float)local_138[0].field_0x28 * fVar13;
          fVar11 = (float)local_138[0].field_0x38 * fVar12 + (float)local_138[0].field_0x30 * fVar11
                   + (float)local_138[0].field_0x40 * fVar13;
          if ((0.0 < fVar15) && (fVar15 < 1.0)) {
            fVar15 = (float)_o_powf(fVar15,*puVar4);
          }
          if ((0.0 < fVar14) && (fVar14 < 1.0)) {
            fVar14 = (float)_o_powf(fVar14,*puVar5);
          }
          if ((0.0 < fVar11) && (fVar11 < 1.0)) {
            fVar11 = (float)_o_powf(fVar11,*puVar6);
          }
          *(float *)(pPVar7 + -4) = fVar14;
          *(float *)pPVar7 = fVar11;
          *(float *)(pPVar7 + -8) = fVar15;
          *(undefined4 *)(pPVar7 + 4) = *(undefined4 *)(pPVar7 + lVar8 + 4);
          pPVar7 = pPVar7 + 0x10;
          local_180 = local_180 - 1;
        } while (local_180 != 0);
      }
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      local_res18 = local_res18 + (longlong)param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,1,2>
// Address: 180082168   Size: 1399 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$00$01@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,1,2>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1_2
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  PixelABGR32F *pPVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  PixelABGR32F *pPVar11;
  char cVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  PixelABGR32F *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_170;
  CMatrix3X3 local_138 [3];
  
  cVar12 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar11 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar12 != '\0') & 0x1b8) + 0x30));
  puVar1 = *(undefined4 **)(self->pad_0x1e8 + (-(ulonglong)(cVar12 != '\0') & 0x1b8) + 0x18);
  iVar13 = *(int *)&self->field_0x80 + -1;
  puVar2 = *(undefined4 **)(self->pad_0x1e8 + (-(ulonglong)(cVar12 != '\0') & 0x1b8) + 0x28);
  iVar9 = *(int *)&self->field_0x90 + -1;
  iVar8 = *(int *)&self->field_0xa0 + -1;
  pfVar3 = (float *)self->field_0x78;
  pfVar4 = (float *)self->field_0x88;
  pfVar5 = (float *)self->field_0x98;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_170 = (ulonglong)(uint)param_4;
        pPVar7 = local_res18 + 8;
        lVar10 = (longlong)pPVar11 - (longlong)local_res18;
        do {
          fVar14 = *(float *)(pPVar7 + lVar10 + -8);
          if ((0.0 < fVar14) && (fVar14 < 1.0)) {
            fVar14 = (float)_o_powf(fVar14,*(float *)puVar1);
          }
          fVar15 = *(float *)(pPVar7 + lVar10 + -4);
          if ((0.0 < fVar15) && (fVar15 < 1.0)) {
            fVar15 = (float)_o_powf(fVar15,*(float *)puVar2);
          }
          fVar16 = *(float *)(pPVar7 + lVar10);
          if ((0.0 < fVar16) && (fVar16 < 1.0)) {
            fVar16 = (float)_o_powf(fVar16,*(float *)(*(float **)(self->pad_0x230 + ((-(ulonglong)(*(char *)((longlong)&self->field_0x1560 + 4) != 0) & 0x1b8) - 0x10))));
          }
          fVar19 = (float)local_138[0].field_0x8 * fVar15 +
                   fVar14 * (float)GhidraCast<double>(local_138[0].pad_0x0) +
                   (float)local_138[0].field_0x10 * fVar16;
          fVar18 = (float)local_138[0].field_0x20 * fVar15 + (float)local_138[0].field_0x18 * fVar14
                   + (float)local_138[0].field_0x28 * fVar16;
          fVar14 = (float)local_138[0].field_0x38 * fVar15 + (float)local_138[0].field_0x30 * fVar14
                   + (float)local_138[0].field_0x40 * fVar16;
          dVar17 = (double)_o_floor((double)((float)iVar13 * fVar19));
          iVar6 = (int)dVar17;
          if (iVar6 < iVar13) {
            if (iVar6 < 0) {
              fVar19 = fVar19 + *pfVar3;
            }
            else {
              fVar19 = ABS((float)iVar13 * fVar19 - (float)iVar6) *
                       (pfVar3[(longlong)iVar6 + 1] - pfVar3[iVar6]) + pfVar3[iVar6];
            }
          }
          else {
            fVar19 = (fVar19 + pfVar3[iVar13]) - 1.0;
          }
          dVar17 = (double)_o_floor((double)((float)iVar9 * fVar18));
          iVar6 = (int)dVar17;
          if (iVar6 < iVar9) {
            if (iVar6 < 0) {
              fVar18 = fVar18 + *pfVar4;
            }
            else {
              fVar18 = ABS((float)iVar9 * fVar18 - (float)iVar6) *
                       (pfVar4[(longlong)iVar6 + 1] - pfVar4[iVar6]) + pfVar4[iVar6];
            }
          }
          else {
            fVar18 = (fVar18 + pfVar4[iVar9]) - 1.0;
          }
          dVar17 = (double)_o_floor((double)((float)iVar8 * fVar14));
          iVar6 = (int)dVar17;
          if (iVar6 < iVar8) {
            if (iVar6 < 0) {
              fVar14 = fVar14 + *pfVar5;
            }
            else {
              fVar14 = ABS((float)iVar8 * fVar14 - (float)iVar6) *
                       (pfVar5[(longlong)iVar6 + 1] - pfVar5[iVar6]) + pfVar5[iVar6];
            }
          }
          else {
            fVar14 = (fVar14 + pfVar5[iVar8]) - 1.0;
          }
          *(float *)(pPVar7 + -4) = fVar18;
          *(float *)pPVar7 = fVar14;
          *(float *)(pPVar7 + -8) = fVar19;
          *(undefined4 *)(pPVar7 + 4) = *(undefined4 *)(pPVar7 + lVar10 + 4);
          pPVar7 = pPVar7 + 0x10;
          local_170 = local_170 - 1;
        } while (local_170 != 0);
        pPVar11 = local_res10;
      }
      pPVar11 = pPVar11 + (longlong)param_5 * 0x10;
      local_res18 = local_res18 + (longlong)param_6 * 0x10;
      local_res10 = pPVar11;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,1,3>
// Address: 1800826e8   Size: 1489 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$00$02@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,1,3>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1_3
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  PixelABGR32F *pPVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  PixelABGR32F *pPVar11;
  char cVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  PixelABGR32F *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_178;
  CMatrix3X3 local_138 [3];
  
  cVar12 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar11 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar12 != '\0') & 0x1b8) + 0x30));
  puVar1 = *(undefined4 **)(self->pad_0x1e8 + (-(ulonglong)(cVar12 != '\0') & 0x1b8) + 0x18);
  iVar13 = *(int *)&self->field_0x80 + -1;
  puVar2 = *(undefined4 **)(self->pad_0x1e8 + (-(ulonglong)(cVar12 != '\0') & 0x1b8) + 0x28);
  iVar9 = *(int *)&self->field_0x90 + -1;
  iVar8 = *(int *)&self->field_0xa0 + -1;
  pfVar3 = (float *)self->field_0x78;
  pfVar4 = (float *)self->field_0x88;
  pfVar5 = (float *)self->field_0x98;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_178 = (ulonglong)(uint)param_4;
        pPVar7 = local_res18 + 8;
        lVar10 = (longlong)pPVar11 - (longlong)local_res18;
        do {
          fVar14 = *(float *)(pPVar7 + lVar10 + -8);
          if ((0.0 < fVar14) && (fVar14 < 1.0)) {
            fVar14 = (float)_o_powf(fVar14,*(float *)puVar1);
          }
          fVar15 = *(float *)(pPVar7 + lVar10 + -4);
          if ((0.0 < fVar15) && (fVar15 < 1.0)) {
            fVar15 = (float)_o_powf(fVar15,*(float *)puVar2);
          }
          fVar16 = *(float *)(pPVar7 + lVar10);
          if ((0.0 < fVar16) && (fVar16 < 1.0)) {
            fVar16 = (float)_o_powf(fVar16,*(float *)(*(float **)(self->pad_0x230 + ((-(ulonglong)(*(char *)((longlong)&self->field_0x1560 + 4) != 0) & 0x1b8) - 0x10))));
          }
          fVar18 = (float)local_138[0].field_0x8 * fVar15 +
                   fVar14 * (float)GhidraCast<double>(local_138[0].pad_0x0) +
                   (float)local_138[0].field_0x10 * fVar16;
          fVar19 = (float)local_138[0].field_0x20 * fVar15 + (float)local_138[0].field_0x18 * fVar14
                   + (float)local_138[0].field_0x28 * fVar16;
          fVar14 = (float)local_138[0].field_0x38 * fVar15 + (float)local_138[0].field_0x30 * fVar14
                   + (float)local_138[0].field_0x40 * fVar16;
          if (iVar13 != -1) {
            if (iVar13 == 0) {
              if ((0.0 < fVar18) && (fVar18 < 1.0)) {
                fVar18 = (float)_o_powf(fVar18,*pfVar3);
              }
            }
            else {
              dVar17 = (double)_o_floor((double)((float)iVar13 * fVar18));
              iVar6 = (int)dVar17;
              if (iVar6 < iVar13) {
                if (iVar6 < 0) {
                  fVar18 = fVar18 + *pfVar3;
                }
                else {
                  fVar18 = ABS((float)iVar13 * fVar18 - (float)iVar6) *
                           (pfVar3[(longlong)iVar6 + 1] - pfVar3[iVar6]) + pfVar3[iVar6];
                }
              }
              else {
                fVar18 = (fVar18 + pfVar3[iVar13]) - 1.0;
              }
            }
          }
          if (iVar9 != -1) {
            if (iVar9 == 0) {
              if ((0.0 < fVar19) && (fVar19 < 1.0)) {
                fVar19 = (float)_o_powf(fVar19,*pfVar4);
              }
            }
            else {
              dVar17 = (double)_o_floor((double)((float)iVar9 * fVar19));
              iVar6 = (int)dVar17;
              if (iVar6 < iVar9) {
                if (iVar6 < 0) {
                  fVar19 = fVar19 + *pfVar4;
                }
                else {
                  fVar19 = ABS((float)iVar9 * fVar19 - (float)iVar6) *
                           (pfVar4[(longlong)iVar6 + 1] - pfVar4[iVar6]) + pfVar4[iVar6];
                }
              }
              else {
                fVar19 = (fVar19 + pfVar4[iVar9]) - 1.0;
              }
            }
          }
          if (iVar8 != -1) {
            if (iVar8 == 0) {
              if ((0.0 < fVar14) && (fVar14 < 1.0)) {
                fVar14 = (float)_o_powf(fVar14,*pfVar5);
              }
            }
            else {
              dVar17 = (double)_o_floor((double)((float)iVar8 * fVar14));
              iVar6 = (int)dVar17;
              if (iVar6 < iVar8) {
                if (iVar6 < 0) {
                  fVar14 = fVar14 + *pfVar5;
                }
                else {
                  fVar14 = ABS((float)iVar8 * fVar14 - (float)iVar6) *
                           (pfVar5[(longlong)iVar6 + 1] - pfVar5[iVar6]) + pfVar5[iVar6];
                }
              }
              else {
                fVar14 = (fVar14 + pfVar5[iVar8]) - 1.0;
              }
            }
          }
          *(float *)(pPVar7 + -4) = fVar19;
          *(float *)pPVar7 = fVar14;
          *(float *)(pPVar7 + -8) = fVar18;
          *(undefined4 *)(pPVar7 + 4) = *(undefined4 *)(pPVar7 + lVar10 + 4);
          pPVar7 = pPVar7 + 0x10;
          local_178 = local_178 - 1;
        } while (local_178 != 0);
        pPVar11 = local_res10;
      }
      pPVar11 = pPVar11 + (longlong)param_5 * 0x10;
      local_res18 = local_res18 + (longlong)param_6 * 0x10;
      local_res10 = pPVar11;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,1,0>
// Address: 180082cc0   Size: 818 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$00$0A@@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,1,0>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1_0
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  PixelABGR32F *pPVar5;
  ulonglong uVar6;
  char cVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulonglong local_150;
  CMatrix3X3 local_118 [3];
  
  uVar6 = 0x1b8;
  cVar7 = *(char *)((longlong)&self->field_0x1560 + 4);
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_118,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar7 != '\0') & 0x1b8) + 0x30));
  puVar1 = *(undefined4 **)(self->pad_0x1e8 + (-(ulonglong)(cVar7 != '\0') & uVar6) + 0x18);
  puVar2 = *(undefined4 **)(self->pad_0x1e8 + (-(ulonglong)(cVar7 != '\0') & uVar6) + 0x28);
  puVar3 = *(undefined4 **)(self->pad_0x230 + ((-(ulonglong)(cVar7 != '\0') & uVar6) - 0x10));
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar5 = param_2 + 8;
        local_150 = (ulonglong)(uint)param_4;
        lVar4 = (longlong)param_1 - (longlong)param_2;
        do {
          fVar8 = *(float *)(pPVar5 + lVar4 + -8);
          if ((0.0 < fVar8) && (fVar8 < 1.0)) {
            fVar8 = (float)_o_powf(fVar8,*puVar1);
          }
          fVar9 = *(float *)(pPVar5 + lVar4 + -4);
          if ((0.0 < fVar9) && (fVar9 < 1.0)) {
            fVar9 = (float)_o_powf(fVar9,*puVar2);
          }
          fVar10 = *(float *)(pPVar5 + lVar4);
          if ((0.0 < fVar10) && (fVar10 < 1.0)) {
            fVar10 = (float)_o_powf(fVar10,*puVar3);
          }
          *(float *)(pPVar5 + -8) =
               (float)local_118[0].field_0x8 * fVar9 + fVar8 * (float)GhidraCast<double>(local_118[0].pad_0x0) +
               (float)local_118[0].field_0x10 * fVar10;
          *(float *)(pPVar5 + -4) =
               (float)local_118[0].field_0x20 * fVar9 + (float)local_118[0].field_0x18 * fVar8 +
               (float)local_118[0].field_0x28 * fVar10;
          *(float *)pPVar5 =
               (float)local_118[0].field_0x38 * fVar9 + (float)local_118[0].field_0x30 * fVar8 +
               (float)local_118[0].field_0x40 * fVar10;
          *(undefined4 *)(pPVar5 + 4) = *(undefined4 *)(pPVar5 + lVar4 + 4);
          pPVar5 = pPVar5 + 0x10;
          local_150 = local_150 - 1;
        } while (local_150 != 0);
      }
      param_1 = param_1 + (longlong)param_5 * 0x10;
      param_2 = param_2 + (longlong)param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,2,1>
// Address: 180082ffc   Size: 1435 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$01$00@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,2,1>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_2_1
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  longlong lVar8;
  PixelABGR32F *pPVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  PixelABGR32F *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_180;
  CMatrix3X3 local_138 [3];
  
  cVar10 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar9 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x18);
  iVar7 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x28);
  iVar11 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 0x10));
  puVar4 = (undefined4 *)self->field_0x78;
  iVar12 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 8)) + -1;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_180 = (ulonglong)(uint)param_4;
        pPVar6 = local_res18 + 8;
        lVar8 = (longlong)pPVar9 - (longlong)local_res18;
        do {
          fVar16 = *(float *)(pPVar6 + lVar8 + -8);
          dVar13 = (double)_o_floor((double)((float)iVar7 * fVar16));
          iVar5 = (int)dVar13;
          if (iVar5 < iVar7) {
            if (iVar5 < 0) {
              fVar16 = fVar16 + *pfVar1;
            }
            else {
              fVar16 = ABS((float)iVar7 * fVar16 - (float)iVar5) *
                       (pfVar1[(longlong)iVar5 + 1] - pfVar1[iVar5]) + pfVar1[iVar5];
            }
          }
          else {
            fVar16 = (fVar16 + pfVar1[iVar7]) - 1.0;
          }
          fVar15 = *(float *)(pPVar6 + lVar8 + -4);
          dVar13 = (double)_o_floor((double)((float)iVar11 * fVar15));
          iVar5 = (int)dVar13;
          if (iVar5 < iVar11) {
            if (iVar5 < 0) {
              fVar15 = fVar15 + *pfVar2;
            }
            else {
              fVar15 = ABS((float)iVar11 * fVar15 - (float)iVar5) *
                       (pfVar2[(longlong)iVar5 + 1] - pfVar2[iVar5]) + pfVar2[iVar5];
            }
          }
          else {
            fVar15 = (fVar15 + pfVar2[iVar11]) - 1.0;
          }
          fVar14 = *(float *)(pPVar6 + lVar8);
          dVar13 = (double)_o_floor((double)((float)iVar12 * fVar14));
          iVar5 = (int)dVar13;
          if (iVar5 < iVar12) {
            if (iVar5 < 0) {
              fVar14 = fVar14 + *pfVar3;
            }
            else {
              fVar14 = ABS((float)iVar12 * fVar14 - (float)iVar5) *
                       (pfVar3[(longlong)iVar5 + 1] - pfVar3[iVar5]) + pfVar3[iVar5];
            }
          }
          else {
            fVar14 = (fVar14 + pfVar3[iVar12]) - 1.0;
          }
          fVar18 = (float)local_138[0].field_0x8 * fVar15 +
                   fVar16 * (float)GhidraCast<double>(local_138[0].pad_0x0) +
                   (float)local_138[0].field_0x10 * fVar14;
          fVar17 = (float)local_138[0].field_0x20 * fVar15 + (float)local_138[0].field_0x18 * fVar16
                   + (float)local_138[0].field_0x28 * fVar14;
          fVar16 = (float)local_138[0].field_0x38 * fVar15 + (float)local_138[0].field_0x30 * fVar16
                   + (float)local_138[0].field_0x40 * fVar14;
          if ((0.0 < fVar18) && (fVar18 < 1.0)) {
            fVar18 = (float)_o_powf(fVar18,*(float *)self->field_0x78);
          }
          if ((0.0 < fVar17) && (fVar17 < 1.0)) {
            fVar17 = (float)_o_powf(fVar17,*(float *)self->field_0x88);
          }
          if ((0.0 < fVar16) && (fVar16 < 1.0)) {
            fVar16 = (float)_o_powf(fVar16,*(float *)self->field_0x98);
          }
          *(float *)(pPVar6 + -8) = fVar18;
          *(float *)(pPVar6 + -4) = fVar17;
          *(float *)pPVar6 = fVar16;
          *(undefined4 *)(pPVar6 + 4) = *(undefined4 *)(pPVar6 + lVar8 + 4);
          pPVar6 = pPVar6 + 0x10;
          local_180 = local_180 - 1;
        } while (local_180 != 0);
        pPVar9 = local_res10;
      }
      pPVar9 = pPVar9 + (longlong)param_5 * 0x10;
      local_res18 = local_res18 + (longlong)param_6 * 0x10;
      local_res10 = pPVar9;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,2,2>
// Address: 1800835a0   Size: 1805 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$01$01@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,2,2>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_2_2
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  PixelABGR32F *pPVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  PixelABGR32F *pPVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  double dVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  PixelABGR32F *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_150;
  CMatrix3X3 local_138 [3];
  
  cVar14 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar13 = param_2;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x18);
  iVar11 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x28);
  iVar10 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar14 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar14 != '\0') & 0x1b8) - 0x10));
  pfVar4 = (float *)self->field_0x88;
  pfVar5 = (float *)self->field_0x98;
  iVar15 = *(int *)&self->field_0x90 + -1;
  iVar16 = *(int *)&self->field_0xa0 + -1;
  pfVar6 = (float *)self->field_0x78;
  iVar17 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar14 != '\0') & 0x1b8) - 8)) + -1;
  iVar7 = *(int *)&self->field_0x80 + -1;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar9 = pPVar13 + 8;
        lVar12 = (longlong)local_res10 - (longlong)pPVar13;
        local_150 = (ulonglong)(uint)param_4;
        do {
          fVar21 = *(float *)(pPVar9 + lVar12 + -8);
          dVar18 = (double)_o_floor((double)((float)iVar11 * fVar21));
          iVar8 = (int)dVar18;
          if (iVar8 < iVar11) {
            if (iVar8 < 0) {
              fVar21 = fVar21 + *pfVar1;
            }
            else {
              fVar21 = ABS((float)iVar11 * fVar21 - (float)iVar8) *
                       (pfVar1[(longlong)iVar8 + 1] - pfVar1[iVar8]) + pfVar1[iVar8];
            }
          }
          else {
            fVar21 = (fVar21 + pfVar1[iVar11]) - 1.0;
          }
          fVar20 = *(float *)(pPVar9 + lVar12 + -4);
          dVar18 = (double)_o_floor((double)((float)iVar10 * fVar20));
          iVar8 = (int)dVar18;
          if (iVar8 < iVar10) {
            if (iVar8 < 0) {
              fVar20 = fVar20 + *pfVar2;
            }
            else {
              fVar20 = ABS((float)iVar10 * fVar20 - (float)iVar8) *
                       (pfVar2[(longlong)iVar8 + 1] - pfVar2[iVar8]) + pfVar2[iVar8];
            }
          }
          else {
            fVar20 = (fVar20 + pfVar2[iVar10]) - 1.0;
          }
          fVar19 = *(float *)(pPVar9 + lVar12);
          dVar18 = (double)_o_floor((double)((float)iVar17 * fVar19));
          iVar8 = (int)dVar18;
          if (iVar8 < iVar17) {
            if (iVar8 < 0) {
              fVar19 = fVar19 + *pfVar3;
            }
            else {
              fVar19 = ABS((float)iVar17 * fVar19 - (float)iVar8) *
                       (pfVar3[(longlong)iVar8 + 1] - pfVar3[iVar8]) + pfVar3[iVar8];
            }
          }
          else {
            fVar19 = (fVar19 + pfVar3[iVar17]) - 1.0;
          }
          fVar23 = (float)local_138[0].field_0x8 * fVar20 +
                   fVar21 * (float)GhidraCast<double>(local_138[0].pad_0x0) +
                   (float)local_138[0].field_0x10 * fVar19;
          fVar22 = (float)local_138[0].field_0x20 * fVar20 + (float)local_138[0].field_0x18 * fVar21
                   + (float)local_138[0].field_0x28 * fVar19;
          fVar21 = (float)local_138[0].field_0x38 * fVar20 + (float)local_138[0].field_0x30 * fVar21
                   + (float)local_138[0].field_0x40 * fVar19;
          dVar18 = (double)_o_floor((double)((float)iVar7 * fVar23));
          iVar8 = (int)dVar18;
          if (iVar8 < iVar7) {
            if (iVar8 < 0) {
              fVar23 = fVar23 + *pfVar6;
            }
            else {
              fVar23 = ABS((float)iVar7 * fVar23 - (float)iVar8) *
                       (pfVar6[(longlong)iVar8 + 1] - pfVar6[iVar8]) + pfVar6[iVar8];
            }
          }
          else {
            fVar23 = (fVar23 + pfVar6[iVar7]) - 1.0;
          }
          dVar18 = (double)_o_floor((double)((float)iVar15 * fVar22));
          iVar8 = (int)dVar18;
          if (iVar8 < iVar15) {
            if (iVar8 < 0) {
              fVar22 = fVar22 + *pfVar4;
            }
            else {
              fVar22 = ABS((float)iVar15 * fVar22 - (float)iVar8) *
                       (pfVar4[(longlong)iVar8 + 1] - pfVar4[iVar8]) + pfVar4[iVar8];
            }
          }
          else {
            fVar22 = (fVar22 + pfVar4[iVar15]) - 1.0;
          }
          dVar18 = (double)_o_floor((double)((float)iVar16 * fVar21));
          iVar8 = (int)dVar18;
          if (iVar8 < iVar16) {
            if (iVar8 < 0) {
              fVar21 = fVar21 + *pfVar5;
            }
            else {
              fVar21 = ABS((float)iVar16 * fVar21 - (float)iVar8) *
                       (pfVar5[(longlong)iVar8 + 1] - pfVar5[iVar8]) + pfVar5[iVar8];
            }
          }
          else {
            fVar21 = (fVar21 + pfVar5[iVar16]) - 1.0;
          }
          *(float *)(pPVar9 + -8) = fVar23;
          *(float *)(pPVar9 + -4) = fVar22;
          *(float *)pPVar9 = fVar21;
          *(undefined4 *)(pPVar9 + 4) = *(undefined4 *)(pPVar9 + lVar12 + 4);
          pPVar9 = pPVar9 + 0x10;
          local_150 = local_150 - 1;
        } while (local_150 != 0);
        pPVar13 = local_res18;
      }
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      pPVar13 = pPVar13 + (longlong)param_6 * 0x10;
      local_res18 = pPVar13;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,2,3>
// Address: 180083cb4   Size: 1931 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$01$02@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,2,3>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_2_3
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  PixelABGR32F *pPVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  PixelABGR32F *pPVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  PixelABGR32F *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_158;
  CMatrix3X3 local_138 [3];
  
  cVar16 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar15 = param_2;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar16 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar16 != '\0') & 0x1b8) + 0x18);
  iVar17 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar16 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar16 != '\0') & 0x1b8) + 0x28);
  iVar18 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar16 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar16 != '\0') & 0x1b8) - 0x10));
  pfVar4 = (float *)self->field_0x78;
  pfVar5 = (float *)self->field_0x88;
  iVar19 = *(int *)&self->field_0x80 + -1;
  iVar13 = *(int *)&self->field_0x90 + -1;
  pfVar6 = (float *)self->field_0x98;
  iVar12 = *(int *)&self->field_0xa0 + -1;
  iVar7 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar16 != '\0') & 0x1b8) - 8)) + -1;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar11 = pPVar15 + 8;
        lVar14 = (longlong)local_res10 - (longlong)pPVar15;
        local_158 = (ulonglong)(uint)param_4;
        do {
          fVar25 = *(float *)(pPVar11 + lVar14 + -8);
          dVar20 = (double)_o_floor((double)((float)iVar17 * fVar25));
          iVar8 = (int)dVar20;
          if (iVar8 < iVar17) {
            if (iVar8 < 0) {
              fVar25 = fVar25 + *pfVar1;
            }
            else {
              fVar25 = ABS((float)iVar17 * fVar25 - (float)iVar8) *
                       (pfVar1[(longlong)iVar8 + 1] - pfVar1[iVar8]) + pfVar1[iVar8];
            }
          }
          else {
            fVar25 = (fVar25 + pfVar1[iVar17]) - 1.0;
          }
          fVar24 = *(float *)(pPVar11 + lVar14 + -4);
          dVar20 = (double)_o_floor((double)((float)iVar18 * fVar24));
          iVar8 = (int)dVar20;
          if (iVar8 < iVar18) {
            if (iVar8 < 0) {
              fVar24 = fVar24 + *pfVar2;
            }
            else {
              fVar24 = ABS((float)iVar18 * fVar24 - (float)iVar8) *
                       (pfVar2[(longlong)iVar8 + 1] - pfVar2[iVar8]) + pfVar2[iVar8];
            }
          }
          else {
            fVar24 = (fVar24 + pfVar2[iVar18]) - 1.0;
          }
          fVar21 = *(float *)(pPVar11 + lVar14);
          dVar20 = (double)_o_floor((double)((float)iVar7 * fVar21));
          uVar9 = (uint)dVar20;
          pfVar10 = (float *)(ulonglong)uVar9;
          if ((int)uVar9 < iVar7) {
            if ((int)uVar9 < 0) {
              fVar21 = fVar21 + *pfVar3;
            }
            else {
              fVar21 = ABS((float)iVar7 * fVar21 - (float)(int)uVar9) *
                       (pfVar3[(longlong)(int)uVar9 + 1] - pfVar3[(int)uVar9]) + pfVar3[(int)uVar9];
              pfVar10 = pfVar3;
            }
          }
          else {
            fVar21 = (fVar21 + pfVar3[iVar7]) - 1.0;
          }
          fVar22 = (float)local_138[0].field_0x8 * fVar24 +
                   fVar25 * (float)GhidraCast<double>(local_138[0].pad_0x0) +
                   (float)local_138[0].field_0x10 * fVar21;
          fVar23 = (float)local_138[0].field_0x20 * fVar24 + (float)local_138[0].field_0x18 * fVar25
                   + (float)local_138[0].field_0x28 * fVar21;
          fVar25 = (float)local_138[0].field_0x38 * fVar24 + (float)local_138[0].field_0x30 * fVar25
                   + (float)local_138[0].field_0x40 * fVar21;
          if (iVar19 != -1) {
            if (iVar19 == 0) {
              if ((0.0 < fVar22) && (fVar22 < 1.0)) {
                fVar22 = (float)_o_powf(fVar22,*pfVar4);
              }
            }
            else {
              dVar20 = (double)_o_floor((double)((float)iVar19 * fVar22));
              iVar8 = (int)dVar20;
              if (iVar8 < iVar19) {
                if (iVar8 < 0) {
                  fVar22 = fVar22 + *pfVar4;
                }
                else {
                  fVar22 = ABS((float)iVar19 * fVar22 - (float)iVar8) *
                           (pfVar4[(longlong)iVar8 + 1] - pfVar4[iVar8]) + pfVar4[iVar8];
                }
              }
              else {
                fVar22 = (fVar22 + pfVar4[iVar19]) - 1.0;
              }
            }
          }
          if (iVar13 != -1) {
            if (iVar13 == 0) {
              if ((0.0 < fVar23) && (fVar23 < 1.0)) {
                fVar23 = (float)_o_powf(fVar23,*pfVar5);
              }
            }
            else {
              dVar20 = (double)_o_floor((double)((float)iVar13 * fVar23));
              iVar8 = (int)dVar20;
              if (iVar8 < iVar13) {
                if (iVar8 < 0) {
                  fVar23 = fVar23 + *pfVar5;
                }
                else {
                  fVar23 = ABS((float)iVar13 * fVar23 - (float)iVar8) *
                           (pfVar5[(longlong)iVar8 + 1] - pfVar5[iVar8]) + pfVar5[iVar8];
                }
              }
              else {
                fVar23 = (fVar23 + pfVar5[iVar13]) - 1.0;
              }
            }
          }
          if (iVar12 != -1) {
            if (iVar12 == 0) {
              if ((0.0 < fVar25) && (fVar25 < 1.0)) {
                fVar25 = (float)_o_powf(fVar25,*pfVar6);
              }
            }
            else {
              dVar20 = (double)_o_floor((double)((float)iVar12 * fVar25));
              iVar8 = (int)dVar20;
              if (iVar8 < iVar12) {
                if (iVar8 < 0) {
                  fVar25 = fVar25 + *pfVar6;
                }
                else {
                  fVar25 = ABS((float)iVar12 * fVar25 - (float)iVar8) *
                           (pfVar6[(longlong)iVar8 + 1] - pfVar6[iVar8]) + pfVar6[iVar8];
                }
              }
              else {
                fVar25 = (fVar25 + pfVar6[iVar12]) - 1.0;
              }
            }
          }
          *(float *)(pPVar11 + -8) = fVar22;
          *(float *)(pPVar11 + -4) = fVar23;
          *(float *)pPVar11 = fVar25;
          *(undefined4 *)(pPVar11 + 4) = *(undefined4 *)(pPVar11 + lVar14 + 4);
          pPVar11 = pPVar11 + 0x10;
          local_158 = local_158 - 1;
        } while (local_158 != 0);
        pPVar15 = local_res18;
      }
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      pPVar15 = pPVar15 + (longlong)param_6 * 0x10;
      local_res18 = pPVar15;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,2,0>
// Address: 180084448   Size: 1233 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$01$0A@@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,2,0>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_2_0
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  PixelABGR32F *pPVar7;
  PixelABGR32F *pPVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  PixelABGR32F *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_168;
  CMatrix3X3 local_138 [3];
  
  cVar9 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar8 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar9 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar9 != '\0') & 0x1b8) + 0x18);
  iVar10 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar9 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar9 != '\0') & 0x1b8) + 0x28);
  iVar11 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar9 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar9 != '\0') & 0x1b8) - 0x10));
  iVar4 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar9 != '\0') & 0x1b8) - 8)) + -1;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar7 = local_res18 + 8;
        lVar6 = (longlong)pPVar8 - (longlong)local_res18;
        local_168 = (ulonglong)(uint)param_4;
        do {
          fVar15 = *(float *)(pPVar7 + lVar6 + -8);
          dVar12 = (double)_o_floor((double)((float)iVar10 * fVar15));
          iVar5 = (int)dVar12;
          if (iVar5 < iVar10) {
            if (iVar5 < 0) {
              fVar15 = fVar15 + *pfVar1;
            }
            else {
              fVar15 = ABS((float)iVar10 * fVar15 - (float)iVar5) *
                       (pfVar1[(longlong)iVar5 + 1] - pfVar1[iVar5]) + pfVar1[iVar5];
            }
          }
          else {
            fVar15 = (fVar15 + pfVar1[iVar10]) - 1.0;
          }
          fVar14 = *(float *)(pPVar7 + lVar6 + -4);
          dVar12 = (double)_o_floor((double)(fVar14 * (float)iVar11));
          iVar5 = (int)dVar12;
          if (iVar5 < iVar11) {
            if (iVar5 < 0) {
              fVar14 = fVar14 + *pfVar2;
            }
            else {
              fVar14 = ABS(fVar14 * (float)iVar11 - (float)iVar5) *
                       (pfVar2[(longlong)iVar5 + 1] - pfVar2[iVar5]) + pfVar2[iVar5];
            }
          }
          else {
            fVar14 = (fVar14 + pfVar2[iVar11]) - 1.0;
          }
          fVar13 = *(float *)(pPVar7 + lVar6);
          dVar12 = (double)_o_floor((double)(fVar13 * (float)iVar4));
          iVar5 = (int)dVar12;
          if (iVar5 < iVar4) {
            if (iVar5 < 0) {
              fVar13 = fVar13 + *pfVar3;
            }
            else {
              fVar13 = ABS(fVar13 * (float)iVar4 - (float)iVar5) *
                       (pfVar3[(longlong)iVar5 + 1] - pfVar3[iVar5]) + pfVar3[iVar5];
            }
          }
          else {
            fVar13 = (fVar13 + pfVar3[iVar4]) - 1.0;
          }
          *(float *)(pPVar7 + -8) =
               (float)local_138[0].field_0x8 * fVar14 + fVar15 * (float)GhidraCast<double>(local_138[0].pad_0x0)
               + (float)local_138[0].field_0x10 * fVar13;
          *(float *)(pPVar7 + -4) =
               (float)local_138[0].field_0x20 * fVar14 + (float)local_138[0].field_0x18 * fVar15 +
               (float)local_138[0].field_0x28 * fVar13;
          *(float *)pPVar7 =
               (float)local_138[0].field_0x38 * fVar14 + (float)local_138[0].field_0x30 * fVar15 +
               (float)local_138[0].field_0x40 * fVar13;
          *(undefined4 *)(pPVar7 + 4) = *(undefined4 *)(pPVar7 + lVar6 + 4);
          pPVar7 = pPVar7 + 0x10;
          local_168 = local_168 - 1;
        } while (local_168 != 0);
        pPVar8 = local_res10;
      }
      pPVar8 = pPVar8 + (longlong)param_5 * 0x10;
      local_res18 = local_res18 + (longlong)param_6 * 0x10;
      local_res10 = pPVar8;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,3,1>
// Address: 180084920   Size: 1534 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$02$00@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,3,1>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_3_1
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  PixelABGR32F *pPVar9;
  char cVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  PixelABGR32F *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_178;
  CMatrix3X3 local_138 [3];
  
  cVar10 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar9 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x18);
  iVar7 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x28);
  iVar6 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 0x10));
  iVar11 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 8)) + -1;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_178 = (ulonglong)(uint)param_4;
        pPVar5 = local_res18 + 8;
        lVar8 = (longlong)pPVar9 - (longlong)local_res18;
        do {
          fVar12 = *(float *)(pPVar5 + lVar8 + -8);
          if (iVar7 != -1) {
            if (iVar7 == 0) {
              if ((0.0 < fVar12) && (fVar12 < 1.0)) {
                fVar12 = (float)_o_powf(fVar12,*pfVar1);
              }
            }
            else {
              dVar15 = (double)_o_floor((double)((float)iVar7 * fVar12));
              iVar4 = (int)dVar15;
              if (iVar4 < iVar7) {
                if (iVar4 < 0) {
                  fVar12 = fVar12 + *pfVar1;
                }
                else {
                  fVar12 = ABS((float)iVar7 * fVar12 - (float)iVar4) *
                           (pfVar1[(longlong)iVar4 + 1] - pfVar1[iVar4]) + pfVar1[iVar4];
                }
              }
              else {
                fVar12 = (fVar12 + pfVar1[iVar7]) - 1.0;
              }
            }
          }
          fVar13 = *(float *)(pPVar5 + lVar8 + -4);
          if (iVar6 != -1) {
            if (iVar6 == 0) {
              if ((0.0 < fVar13) && (fVar13 < 1.0)) {
                fVar13 = (float)_o_powf(fVar13,*pfVar2);
              }
            }
            else {
              dVar15 = (double)_o_floor((double)((float)iVar6 * fVar13));
              iVar4 = (int)dVar15;
              if (iVar4 < iVar6) {
                if (iVar4 < 0) {
                  fVar13 = fVar13 + *pfVar2;
                }
                else {
                  fVar13 = ABS((float)iVar6 * fVar13 - (float)iVar4) *
                           (pfVar2[(longlong)iVar4 + 1] - pfVar2[iVar4]) + pfVar2[iVar4];
                }
              }
              else {
                fVar13 = (fVar13 + pfVar2[iVar6]) - 1.0;
              }
            }
          }
          fVar14 = *(float *)(pPVar5 + lVar8);
          if (iVar11 != -1) {
            if (iVar11 == 0) {
              if ((0.0 < fVar14) && (fVar14 < 1.0)) {
                fVar14 = (float)_o_powf(fVar14,*pfVar3);
              }
            }
            else {
              dVar15 = (double)_o_floor((double)((float)iVar11 * fVar14));
              iVar4 = (int)dVar15;
              if (iVar4 < iVar11) {
                if (iVar4 < 0) {
                  fVar14 = fVar14 + *pfVar3;
                }
                else {
                  fVar14 = ABS((float)iVar11 * fVar14 - (float)iVar4) *
                           (pfVar3[(longlong)iVar4 + 1] - pfVar3[iVar4]) + pfVar3[iVar4];
                }
              }
              else {
                fVar14 = (fVar14 + pfVar3[iVar11]) - 1.0;
              }
            }
          }
          fVar17 = (float)local_138[0].field_0x8 * fVar13 +
                   fVar12 * (float)GhidraCast<double>(local_138[0].pad_0x0) +
                   (float)local_138[0].field_0x10 * fVar14;
          fVar16 = (float)local_138[0].field_0x20 * fVar13 + (float)local_138[0].field_0x18 * fVar12
                   + (float)local_138[0].field_0x28 * fVar14;
          fVar12 = (float)local_138[0].field_0x38 * fVar13 + (float)local_138[0].field_0x30 * fVar12
                   + (float)local_138[0].field_0x40 * fVar14;
          if ((0.0 < fVar17) && (fVar17 < 1.0)) {
            fVar17 = (float)_o_powf(fVar17,*(float *)self->field_0x78);
          }
          if ((0.0 < fVar16) && (fVar16 < 1.0)) {
            fVar16 = (float)_o_powf(fVar16,*(float *)self->field_0x88);
          }
          if ((0.0 < fVar12) && (fVar12 < 1.0)) {
            fVar12 = (float)_o_powf(fVar12,*(float *)self->field_0x98);
          }
          *(float *)(pPVar5 + -4) = fVar16;
          *(float *)pPVar5 = fVar12;
          *(float *)(pPVar5 + -8) = fVar17;
          *(undefined4 *)(pPVar5 + 4) = *(undefined4 *)(pPVar5 + lVar8 + 4);
          pPVar5 = pPVar5 + 0x10;
          local_178 = local_178 - 1;
        } while (local_178 != 0);
        pPVar9 = local_res10;
      }
      pPVar9 = pPVar9 + (longlong)param_5 * 0x10;
      local_res18 = local_res18 + (longlong)param_6 * 0x10;
      local_res10 = pPVar9;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,3,2>
// Address: 180084f28   Size: 1959 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$02$01@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,3,2>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_3_2
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulonglong uVar10;
  PixelABGR32F *pPVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  PixelABGR32F *pPVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  PixelABGR32F *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_160;
  CMatrix3X3 local_138 [3];
  
  cVar16 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar15 = param_2;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar16 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar16 != '\0') & 0x1b8) + 0x18);
  iVar13 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar16 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar16 != '\0') & 0x1b8) + 0x28);
  iVar12 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar16 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar16 != '\0') & 0x1b8) - 0x10));
  pfVar4 = (float *)self->field_0x88;
  pfVar5 = (float *)self->field_0x98;
  iVar19 = *(int *)&self->field_0x90 + -1;
  iVar17 = *(int *)&self->field_0xa0 + -1;
  pfVar6 = (float *)self->field_0x78;
  iVar18 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar16 != '\0') & 0x1b8) - 8)) + -1;
  iVar7 = *(int *)&self->field_0x80 + -1;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar11 = pPVar15 + 8;
        lVar14 = (longlong)local_res10 - (longlong)pPVar15;
        local_160 = (ulonglong)(uint)param_4;
        uVar10 = (longlong)param_5 * 0x10;
        do {
          fVar20 = *(float *)(pPVar11 + lVar14 + -8);
          if (iVar13 != -1) {
            if (iVar13 == 0) {
              if ((0.0 < fVar20) && (fVar20 < 1.0)) {
                fVar20 = (float)_o_powf(uVar10,*pfVar1);
              }
            }
            else {
              dVar23 = (double)_o_floor((double)((float)iVar13 * fVar20));
              iVar8 = (int)dVar23;
              if (iVar8 < iVar13) {
                if (iVar8 < 0) {
                  fVar20 = fVar20 + *pfVar1;
                }
                else {
                  fVar20 = ABS((float)iVar13 * fVar20 - (float)iVar8) *
                           (pfVar1[(longlong)iVar8 + 1] - pfVar1[iVar8]) + pfVar1[iVar8];
                }
              }
              else {
                fVar20 = (fVar20 + pfVar1[iVar13]) - 1.0;
              }
            }
          }
          fVar21 = *(float *)(pPVar11 + lVar14 + -4);
          if (iVar12 != -1) {
            if (iVar12 == 0) {
              if ((0.0 < fVar21) && (fVar21 < 1.0)) {
                fVar21 = (float)_o_powf(fVar21,*pfVar2);
              }
            }
            else {
              dVar23 = (double)_o_floor((double)((float)iVar12 * fVar21));
              iVar8 = (int)dVar23;
              if (iVar8 < iVar12) {
                if (iVar8 < 0) {
                  fVar21 = fVar21 + *pfVar2;
                }
                else {
                  fVar21 = ABS((float)iVar12 * fVar21 - (float)iVar8) *
                           (pfVar2[(longlong)iVar8 + 1] - pfVar2[iVar8]) + pfVar2[iVar8];
                }
              }
              else {
                fVar21 = (fVar21 + pfVar2[iVar12]) - 1.0;
              }
            }
          }
          fVar22 = *(float *)(pPVar11 + lVar14);
          if (iVar18 != -1) {
            if (iVar18 == 0) {
              if ((0.0 < fVar22) && (fVar22 < 1.0)) {
                fVar22 = (float)_o_powf(fVar22,*pfVar3);
              }
            }
            else {
              dVar23 = (double)_o_floor((double)((float)iVar18 * fVar22));
              iVar8 = (int)dVar23;
              if (iVar8 < iVar18) {
                if (iVar8 < 0) {
                  fVar22 = fVar22 + *pfVar3;
                }
                else {
                  fVar22 = ABS((float)iVar18 * fVar22 - (float)iVar8) *
                           (pfVar3[(longlong)iVar8 + 1] - pfVar3[iVar8]) + pfVar3[iVar8];
                }
              }
              else {
                fVar22 = (fVar22 + pfVar3[iVar18]) - 1.0;
              }
            }
          }
          fVar25 = (float)local_138[0].field_0x8 * fVar21 +
                   fVar20 * (float)GhidraCast<double>(local_138[0].pad_0x0) +
                   (float)local_138[0].field_0x10 * fVar22;
          fVar24 = (float)local_138[0].field_0x20 * fVar21 + (float)local_138[0].field_0x18 * fVar20
                   + (float)local_138[0].field_0x28 * fVar22;
          fVar20 = (float)local_138[0].field_0x38 * fVar21 + (float)local_138[0].field_0x30 * fVar20
                   + (float)local_138[0].field_0x40 * fVar22;
          dVar23 = (double)_o_floor((double)((float)iVar7 * fVar25));
          iVar8 = (int)dVar23;
          if (iVar8 < iVar7) {
            if (iVar8 < 0) {
              fVar25 = fVar25 + *pfVar6;
            }
            else {
              fVar25 = ABS((float)iVar7 * fVar25 - (float)iVar8) *
                       (pfVar6[(longlong)iVar8 + 1] - pfVar6[iVar8]) + pfVar6[iVar8];
            }
          }
          else {
            fVar25 = (fVar25 + pfVar6[iVar7]) - 1.0;
          }
          dVar23 = (double)_o_floor((double)((float)iVar19 * fVar24));
          iVar8 = (int)dVar23;
          if (iVar8 < iVar19) {
            if (iVar8 < 0) {
              fVar24 = fVar24 + *pfVar4;
            }
            else {
              fVar24 = ABS((float)iVar19 * fVar24 - (float)iVar8) *
                       (pfVar4[(longlong)iVar8 + 1] - pfVar4[iVar8]) + pfVar4[iVar8];
            }
          }
          else {
            fVar24 = (fVar24 + pfVar4[iVar19]) - 1.0;
          }
          dVar23 = (double)_o_floor((double)((float)iVar17 * fVar20));
          uVar9 = (uint)dVar23;
          uVar10 = (ulonglong)uVar9;
          if ((int)uVar9 < iVar17) {
            if ((int)uVar9 < 0) {
              fVar20 = fVar20 + *pfVar5;
            }
            else {
              fVar20 = ABS((float)iVar17 * fVar20 - (float)(int)uVar9) *
                       (pfVar5[(longlong)(int)uVar9 + 1] - pfVar5[(int)uVar9]) + pfVar5[(int)uVar9];
            }
          }
          else {
            uVar10 = (ulonglong)iVar17;
            fVar20 = (fVar20 + pfVar5[uVar10]) - 1.0;
          }
          *(float *)(pPVar11 + -4) = fVar24;
          *(float *)pPVar11 = fVar20;
          *(float *)(pPVar11 + -8) = fVar25;
          *(undefined4 *)(pPVar11 + 4) = *(undefined4 *)(pPVar11 + lVar14 + 4);
          pPVar11 = pPVar11 + 0x10;
          local_160 = local_160 - 1;
        } while (local_160 != 0);
        pPVar15 = local_res18;
      }
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      pPVar15 = pPVar15 + (longlong)param_6 * 0x10;
      local_res18 = pPVar15;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,3,3>
// Address: 1800856d8   Size: 2068 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$02$02@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,3,3>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_3_3
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  PixelABGR32F *pPVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  uint uVar12;
  ulonglong uVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  float fVar23;
  float fVar24;
  PixelABGR32F *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_158;
  CMatrix3X3 local_138 [3];
  
  uVar13 = (ulonglong)(uint)param_3;
  cVar14 = *(char *)((longlong)&self->field_0x1560 + 4);
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x18);
  iVar10 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x28);
  iVar9 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar14 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar14 != '\0') & 0x1b8) - 0x10));
  iVar16 = *(int *)&self->field_0x80 + -1;
  iVar18 = *(int *)&self->field_0x90 + -1;
  iVar15 = *(int *)&self->field_0xa0 + -1;
  pfVar4 = (float *)self->field_0x78;
  iVar17 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar14 != '\0') & 0x1b8) - 8)) + -1;
  pfVar5 = (float *)self->field_0x88;
  pfVar6 = (float *)self->field_0x98;
  if ((int)uVar13 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      uVar12 = (int)uVar13 - 1;
      if (0 < param_4) {
        local_158 = (ulonglong)(uint)param_4;
        pPVar8 = local_res18 + 8;
        lVar11 = (longlong)local_res10 - (longlong)local_res18;
        do {
          fVar19 = *(float *)(pPVar8 + lVar11 + -8);
          if (iVar10 != -1) {
            if (iVar10 == 0) {
              if ((0.0 < fVar19) && (fVar19 < 1.0)) {
                fVar19 = (float)_o_powf(fVar19,*pfVar1);
              }
            }
            else {
              dVar22 = (double)_o_floor((double)((float)iVar10 * fVar19));
              iVar7 = (int)dVar22;
              if (iVar7 < iVar10) {
                if (iVar7 < 0) {
                  fVar19 = fVar19 + *pfVar1;
                }
                else {
                  fVar19 = ABS((float)iVar10 * fVar19 - (float)iVar7) *
                           (pfVar1[(longlong)iVar7 + 1] - pfVar1[iVar7]) + pfVar1[iVar7];
                }
              }
              else {
                fVar19 = (fVar19 + pfVar1[iVar10]) - 1.0;
              }
            }
          }
          fVar20 = *(float *)(pPVar8 + lVar11 + -4);
          if (iVar9 != -1) {
            if (iVar9 == 0) {
              if ((0.0 < fVar20) && (fVar20 < 1.0)) {
                fVar20 = (float)_o_powf(fVar20,*pfVar2);
              }
            }
            else {
              dVar22 = (double)_o_floor((double)((float)iVar9 * fVar20));
              iVar7 = (int)dVar22;
              if (iVar7 < iVar9) {
                if (iVar7 < 0) {
                  fVar20 = fVar20 + *pfVar2;
                }
                else {
                  fVar20 = ABS((float)iVar9 * fVar20 - (float)iVar7) *
                           (pfVar2[(longlong)iVar7 + 1] - pfVar2[iVar7]) + pfVar2[iVar7];
                }
              }
              else {
                fVar20 = (fVar20 + pfVar2[iVar9]) - 1.0;
              }
            }
          }
          fVar21 = *(float *)(pPVar8 + lVar11);
          if (iVar17 != -1) {
            if (iVar17 == 0) {
              if ((0.0 < fVar21) && (fVar21 < 1.0)) {
                fVar21 = (float)_o_powf(fVar21,*pfVar3);
              }
            }
            else {
              dVar22 = (double)_o_floor((double)((float)iVar17 * fVar21));
              iVar7 = (int)dVar22;
              if (iVar7 < iVar17) {
                if (iVar7 < 0) {
                  fVar21 = fVar21 + *pfVar3;
                }
                else {
                  fVar21 = ABS((float)iVar17 * fVar21 - (float)iVar7) *
                           (pfVar3[(longlong)iVar7 + 1] - pfVar3[iVar7]) + pfVar3[iVar7];
                }
              }
              else {
                fVar21 = (fVar21 + pfVar3[iVar17]) - 1.0;
              }
            }
          }
          fVar23 = (float)local_138[0].field_0x8 * fVar20 +
                   fVar19 * (float)GhidraCast<double>(local_138[0].pad_0x0) +
                   (float)local_138[0].field_0x10 * fVar21;
          fVar24 = (float)local_138[0].field_0x20 * fVar20 + (float)local_138[0].field_0x18 * fVar19
                   + (float)local_138[0].field_0x28 * fVar21;
          fVar19 = (float)local_138[0].field_0x38 * fVar20 + (float)local_138[0].field_0x30 * fVar19
                   + (float)local_138[0].field_0x40 * fVar21;
          if (iVar16 != -1) {
            if (iVar16 == 0) {
              if ((0.0 < fVar23) && (fVar23 < 1.0)) {
                fVar23 = (float)_o_powf(fVar23,*pfVar4);
              }
            }
            else {
              dVar22 = (double)_o_floor((double)((float)iVar16 * fVar23));
              iVar7 = (int)dVar22;
              if (iVar7 < iVar16) {
                if (iVar7 < 0) {
                  fVar23 = fVar23 + *pfVar4;
                }
                else {
                  fVar23 = ABS((float)iVar16 * fVar23 - (float)iVar7) *
                           (pfVar4[(longlong)iVar7 + 1] - pfVar4[iVar7]) + pfVar4[iVar7];
                }
              }
              else {
                fVar23 = (fVar23 + pfVar4[iVar16]) - 1.0;
              }
            }
          }
          if (iVar18 != -1) {
            if (iVar18 == 0) {
              if ((0.0 < fVar24) && (fVar24 < 1.0)) {
                fVar24 = (float)_o_powf(fVar24,*pfVar5);
              }
            }
            else {
              dVar22 = (double)_o_floor((double)((float)iVar18 * fVar24));
              iVar7 = (int)dVar22;
              if (iVar7 < iVar18) {
                if (iVar7 < 0) {
                  fVar24 = fVar24 + *pfVar5;
                }
                else {
                  fVar24 = ABS((float)iVar18 * fVar24 - (float)iVar7) *
                           (pfVar5[(longlong)iVar7 + 1] - pfVar5[iVar7]) + pfVar5[iVar7];
                }
              }
              else {
                fVar24 = (fVar24 + pfVar5[iVar18]) - 1.0;
              }
            }
          }
          if (iVar15 != -1) {
            if (iVar15 == 0) {
              if ((0.0 < fVar19) && (fVar19 < 1.0)) {
                fVar19 = (float)_o_powf(fVar19,*pfVar6);
              }
            }
            else {
              dVar22 = (double)_o_floor((double)((float)iVar15 * fVar19));
              iVar7 = (int)dVar22;
              if (iVar7 < iVar15) {
                if (iVar7 < 0) {
                  fVar19 = fVar19 + *pfVar6;
                }
                else {
                  fVar19 = ABS((float)iVar15 * fVar19 - (float)iVar7) *
                           (pfVar6[(longlong)iVar7 + 1] - pfVar6[iVar7]) + pfVar6[iVar7];
                }
              }
              else {
                fVar19 = (fVar19 + pfVar6[iVar15]) - 1.0;
              }
            }
          }
          *(float *)(pPVar8 + -8) = fVar23;
          *(float *)(pPVar8 + -4) = fVar24;
          *(float *)pPVar8 = fVar19;
          *(undefined4 *)(pPVar8 + 4) = *(undefined4 *)(pPVar8 + lVar11 + 4);
          pPVar8 = pPVar8 + 0x10;
          local_158 = local_158 - 1;
        } while (local_158 != 0);
      }
      uVar13 = (ulonglong)uVar12;
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      local_res18 = local_res18 + (longlong)param_6 * 0x10;
    } while (uVar12 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,3,0>
// Address: 180085ef4   Size: 1362 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$02$0A@@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,3,0>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_3_0
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  PixelABGR32F *pPVar9;
  char cVar10;
  PixelABGR32F *pPVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  PixelABGR32F *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_170;
  CMatrix3X3 local_138 [3];
  
  cVar10 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar9 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x18);
  iVar8 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x28);
  iVar7 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 0x10));
  iVar6 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 8)) + -1;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_170 = (ulonglong)(uint)param_4;
        pPVar11 = local_res18 + 8;
        lVar5 = (longlong)pPVar9 - (longlong)local_res18;
        do {
          fVar12 = *(float *)(pPVar11 + lVar5 + -8);
          if (iVar8 != -1) {
            if (iVar8 == 0) {
              if ((0.0 < fVar12) && (fVar12 < 1.0)) {
                fVar12 = (float)_o_powf(fVar12,*pfVar1);
              }
            }
            else {
              dVar15 = (double)_o_floor((double)((float)iVar8 * fVar12));
              iVar4 = (int)dVar15;
              if (iVar4 < iVar8) {
                if (iVar4 < 0) {
                  fVar12 = fVar12 + *pfVar1;
                }
                else {
                  fVar12 = ABS((float)iVar8 * fVar12 - (float)iVar4) *
                           (pfVar1[(longlong)iVar4 + 1] - pfVar1[iVar4]) + pfVar1[iVar4];
                }
              }
              else {
                fVar12 = (fVar12 + pfVar1[iVar8]) - 1.0;
              }
            }
          }
          fVar13 = *(float *)(pPVar11 + lVar5 + -4);
          if (iVar7 != -1) {
            if (iVar7 == 0) {
              if ((0.0 < fVar13) && (fVar13 < 1.0)) {
                fVar13 = (float)_o_powf(fVar13,*pfVar2);
              }
            }
            else {
              dVar15 = (double)_o_floor((double)((float)iVar7 * fVar13));
              iVar4 = (int)dVar15;
              if (iVar4 < iVar7) {
                if (iVar4 < 0) {
                  fVar13 = fVar13 + *pfVar2;
                }
                else {
                  fVar13 = ABS((float)iVar7 * fVar13 - (float)iVar4) *
                           (pfVar2[(longlong)iVar4 + 1] - pfVar2[iVar4]) + pfVar2[iVar4];
                }
              }
              else {
                fVar13 = (fVar13 + pfVar2[iVar7]) - 1.0;
              }
            }
          }
          fVar14 = *(float *)(pPVar11 + lVar5);
          if (iVar6 != -1) {
            if (iVar6 == 0) {
              if ((0.0 < fVar14) && (fVar14 < 1.0)) {
                fVar14 = (float)_o_powf(fVar14,*pfVar3);
              }
            }
            else {
              dVar15 = (double)_o_floor((double)((float)iVar6 * fVar14));
              iVar4 = (int)dVar15;
              if (iVar4 < iVar6) {
                if (iVar4 < 0) {
                  fVar14 = fVar14 + *pfVar3;
                }
                else {
                  fVar14 = ABS((float)iVar6 * fVar14 - (float)iVar4) *
                           (pfVar3[(longlong)iVar4 + 1] - pfVar3[iVar4]) + pfVar3[iVar4];
                }
              }
              else {
                fVar14 = (fVar14 + pfVar3[iVar6]) - 1.0;
              }
            }
          }
          *(float *)(pPVar11 + -8) =
               (float)local_138[0].field_0x8 * fVar13 + fVar12 * (float)GhidraCast<double>(local_138[0].pad_0x0)
               + (float)local_138[0].field_0x10 * fVar14;
          *(float *)(pPVar11 + -4) =
               (float)local_138[0].field_0x20 * fVar13 + (float)local_138[0].field_0x18 * fVar12 +
               (float)local_138[0].field_0x28 * fVar14;
          *(float *)pPVar11 =
               (float)local_138[0].field_0x38 * fVar13 + (float)local_138[0].field_0x30 * fVar12 +
               (float)local_138[0].field_0x40 * fVar14;
          *(undefined4 *)(pPVar11 + 4) = *(undefined4 *)(pPVar11 + lVar5 + 4);
          pPVar11 = pPVar11 + 0x10;
          local_170 = local_170 - 1;
        } while (local_170 != 0);
        pPVar9 = local_res10;
      }
      pPVar9 = pPVar9 + (longlong)param_5 * 0x10;
      local_res18 = local_res18 + (longlong)param_6 * 0x10;
      local_res10 = pPVar9;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0,1>
// Address: 180086450   Size: 787 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$0A@$00@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0,1>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_1
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  PixelABGR32F *pPVar5;
  longlong lVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  ulonglong local_150;
  CMatrix3X3 local_118 [3];
  
  iVar7 = param_3;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_118,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  puVar2 = (undefined4 *)self->field_0x78;
  puVar3 = (undefined4 *)self->field_0x88;
  puVar4 = (undefined4 *)self->field_0x98;
  if (iVar7 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar5 = param_2 + 8;
        local_150 = (ulonglong)(uint)param_4;
        lVar6 = (longlong)param_1 - (longlong)param_2;
        do {
          fVar9 = *(float *)(pPVar5 + lVar6 + -8);
          fVar1 = *(float *)(pPVar5 + lVar6 + -4);
          fVar10 = (float)local_118[0].field_0x8 * fVar1 +
                   fVar9 * (float)GhidraCast<double>(local_118[0].pad_0x0) +
                   (float)local_118[0].field_0x10 * *(float *)(pPVar5 + lVar6);
          fVar8 = (float)local_118[0].field_0x20 * fVar1 + (float)local_118[0].field_0x18 * fVar9 +
                  (float)local_118[0].field_0x28 * *(float *)(pPVar5 + lVar6);
          fVar9 = (float)local_118[0].field_0x38 * fVar1 + (float)local_118[0].field_0x30 * fVar9 +
                  (float)local_118[0].field_0x40 * *(float *)(pPVar5 + lVar6);
          if ((0.0 < fVar10) && (fVar10 < 1.0)) {
            fVar10 = (float)_o_powf(fVar10,*puVar2);
          }
          if ((0.0 < fVar8) && (fVar8 < 1.0)) {
            fVar8 = (float)_o_powf(fVar8,*puVar3);
          }
          if ((0.0 < fVar9) && (fVar9 < 1.0)) {
            fVar9 = (float)_o_powf(fVar9,*puVar4);
          }
          *(float *)pPVar5 = fVar9;
          *(float *)(pPVar5 + -8) = fVar10;
          *(float *)(pPVar5 + -4) = fVar8;
          *(undefined4 *)(pPVar5 + 4) = *(undefined4 *)(pPVar5 + lVar6 + 4);
          pPVar5 = pPVar5 + 0x10;
          local_150 = local_150 - 1;
        } while (local_150 != 0);
      }
      param_1 = param_1 + (longlong)param_5 * 0x10;
      param_2 = param_2 + (longlong)param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0,2>
// Address: 18008676c   Size: 1176 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$0A@$01@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0,2>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_2
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  int iVar8;
  PixelABGR32F *pPVar9;
  longlong lVar10;
  int iVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  PixelABGR32F *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_168;
  CMatrix3X3 local_138 [3];
  
  pPVar9 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  pfVar2 = (float *)self->field_0x78;
  iVar11 = *(int *)&self->field_0x80 + -1;
  iVar8 = *(int *)&self->field_0x90 + -1;
  iVar7 = *(int *)&self->field_0xa0 + -1;
  pfVar3 = (float *)self->field_0x88;
  pfVar4 = (float *)self->field_0x98;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_168 = (ulonglong)(uint)param_4;
        pPVar6 = local_res18 + 8;
        lVar10 = (longlong)pPVar9 - (longlong)local_res18;
        do {
          fVar14 = *(float *)(pPVar6 + lVar10 + -8);
          fVar1 = *(float *)(pPVar6 + lVar10 + -4);
          fVar15 = (float)local_138[0].field_0x8 * fVar1 +
                   fVar14 * (float)GhidraCast<double>(local_138[0].pad_0x0) +
                   (float)local_138[0].field_0x10 * *(float *)(pPVar6 + lVar10);
          fVar13 = (float)local_138[0].field_0x20 * fVar1 + (float)local_138[0].field_0x18 * fVar14
                   + (float)local_138[0].field_0x28 * *(float *)(pPVar6 + lVar10);
          fVar14 = (float)local_138[0].field_0x38 * fVar1 + (float)local_138[0].field_0x30 * fVar14
                   + (float)local_138[0].field_0x40 * *(float *)(pPVar6 + lVar10);
          dVar12 = (double)_o_floor((double)((float)iVar11 * fVar15));
          iVar5 = (int)dVar12;
          if (iVar5 < iVar11) {
            if (iVar5 < 0) {
              fVar15 = fVar15 + *pfVar2;
            }
            else {
              fVar15 = ABS((float)iVar11 * fVar15 - (float)iVar5) *
                       (pfVar2[(longlong)iVar5 + 1] - pfVar2[iVar5]) + pfVar2[iVar5];
            }
          }
          else {
            fVar15 = (fVar15 + pfVar2[iVar11]) - 1.0;
          }
          dVar12 = (double)_o_floor((double)((float)iVar8 * fVar13));
          iVar5 = (int)dVar12;
          if (iVar5 < iVar8) {
            if (iVar5 < 0) {
              fVar13 = fVar13 + *pfVar3;
            }
            else {
              fVar13 = ABS((float)iVar8 * fVar13 - (float)iVar5) *
                       (pfVar3[(longlong)iVar5 + 1] - pfVar3[iVar5]) + pfVar3[iVar5];
            }
          }
          else {
            fVar13 = (fVar13 + pfVar3[iVar8]) - 1.0;
          }
          dVar12 = (double)_o_floor((double)((float)iVar7 * fVar14));
          iVar5 = (int)dVar12;
          if (iVar5 < iVar7) {
            if (iVar5 < 0) {
              fVar14 = fVar14 + *pfVar4;
            }
            else {
              fVar14 = ABS((float)iVar7 * fVar14 - (float)iVar5) *
                       (pfVar4[(longlong)iVar5 + 1] - pfVar4[iVar5]) + pfVar4[iVar5];
            }
          }
          else {
            fVar14 = (fVar14 + pfVar4[iVar7]) - 1.0;
          }
          *(float *)pPVar6 = fVar14;
          *(float *)(pPVar6 + -8) = fVar15;
          *(float *)(pPVar6 + -4) = fVar13;
          *(undefined4 *)(pPVar6 + 4) = *(undefined4 *)(pPVar6 + lVar10 + 4);
          pPVar6 = pPVar6 + 0x10;
          local_168 = local_168 - 1;
        } while (local_168 != 0);
        pPVar9 = local_res10;
      }
      pPVar9 = pPVar9 + (longlong)param_5 * 0x10;
      local_res18 = local_res18 + (longlong)param_6 * 0x10;
      local_res10 = pPVar9;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0,3>
// Address: 180086c0c   Size: 1273 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$0A@$02@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0,3>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_3
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  PixelABGR32F *pPVar10;
  longlong lVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  PixelABGR32F *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_160;
  CMatrix3X3 local_138 [3];
  
  pPVar10 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  pfVar2 = (float *)self->field_0x88;
  iVar7 = *(int *)&self->field_0x80 + -1;
  iVar9 = *(int *)&self->field_0x90 + -1;
  iVar8 = *(int *)&self->field_0xa0 + -1;
  pfVar3 = (float *)self->field_0x78;
  pfVar4 = (float *)self->field_0x98;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_160 = (ulonglong)(uint)param_4;
        pPVar6 = local_res18 + 8;
        lVar11 = (longlong)pPVar10 - (longlong)local_res18;
        do {
          fVar15 = *(float *)(pPVar6 + lVar11 + -8);
          fVar1 = *(float *)(pPVar6 + lVar11 + -4);
          fVar14 = (float)local_138[0].field_0x20 * fVar1 + (float)local_138[0].field_0x18 * fVar15
                   + (float)local_138[0].field_0x28 * *(float *)(pPVar6 + lVar11);
          fVar13 = (float)local_138[0].field_0x8 * fVar1 +
                   fVar15 * (float)GhidraCast<double>(local_138[0].pad_0x0) +
                   (float)local_138[0].field_0x10 * *(float *)(pPVar6 + lVar11);
          fVar15 = (float)local_138[0].field_0x38 * fVar1 + (float)local_138[0].field_0x30 * fVar15
                   + (float)local_138[0].field_0x40 * *(float *)(pPVar6 + lVar11);
          if (iVar7 != -1) {
            if (iVar7 == 0) {
              if ((0.0 < fVar13) && (fVar13 < 1.0)) {
                fVar13 = (float)_o_powf(fVar13,*pfVar3);
              }
            }
            else {
              dVar12 = (double)_o_floor((double)((float)iVar7 * fVar13));
              iVar5 = (int)dVar12;
              if (iVar5 < iVar7) {
                if (iVar5 < 0) {
                  fVar13 = fVar13 + *pfVar3;
                }
                else {
                  fVar13 = ABS((float)iVar7 * fVar13 - (float)iVar5) *
                           (pfVar3[(longlong)iVar5 + 1] - pfVar3[iVar5]) + pfVar3[iVar5];
                }
              }
              else {
                fVar13 = (fVar13 + pfVar3[iVar7]) - 1.0;
              }
            }
          }
          if (iVar9 != -1) {
            if (iVar9 == 0) {
              if ((0.0 < fVar14) && (fVar14 < 1.0)) {
                fVar14 = (float)_o_powf(fVar14,*pfVar2);
              }
            }
            else {
              dVar12 = (double)_o_floor((double)((float)iVar9 * fVar14));
              iVar5 = (int)dVar12;
              if (iVar5 < iVar9) {
                if (iVar5 < 0) {
                  fVar14 = fVar14 + *pfVar2;
                }
                else {
                  fVar14 = ABS((float)iVar9 * fVar14 - (float)iVar5) *
                           (pfVar2[(longlong)iVar5 + 1] - pfVar2[iVar5]) + pfVar2[iVar5];
                }
              }
              else {
                fVar14 = (fVar14 + pfVar2[iVar9]) - 1.0;
              }
            }
          }
          if (iVar8 != -1) {
            if (iVar8 == 0) {
              if ((0.0 < fVar15) && (fVar15 < 1.0)) {
                fVar15 = (float)_o_powf(fVar15,*pfVar4);
              }
            }
            else {
              dVar12 = (double)_o_floor((double)((float)iVar8 * fVar15));
              iVar5 = (int)dVar12;
              if (iVar5 < iVar8) {
                if (iVar5 < 0) {
                  fVar15 = fVar15 + *pfVar4;
                }
                else {
                  fVar15 = ABS((float)iVar8 * fVar15 - (float)iVar5) *
                           (pfVar4[(longlong)iVar5 + 1] - pfVar4[iVar5]) + pfVar4[iVar5];
                }
              }
              else {
                fVar15 = (fVar15 + pfVar4[iVar8]) - 1.0;
              }
            }
          }
          *(float *)pPVar6 = fVar15;
          *(float *)(pPVar6 + -8) = fVar13;
          *(float *)(pPVar6 + -4) = fVar14;
          *(undefined4 *)(pPVar6 + 4) = *(undefined4 *)(pPVar6 + lVar11 + 4);
          pPVar6 = pPVar6 + 0x10;
          local_160 = local_160 - 1;
        } while (local_160 != 0);
        pPVar10 = local_res10;
      }
      pPVar10 = pPVar10 + (longlong)param_5 * 0x10;
      local_res18 = local_res18 + (longlong)param_6 * 0x10;
      local_res10 = pPVar10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0,0>
// Address: 18008710c   Size: 531 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@U12@$0A@$0A@@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0,0>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_0
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  ulonglong uVar4;
  PixelABGR32F *pPVar5;
  longlong lVar6;
  uint uVar7;
  ulonglong uVar8;
  CMatrix3X3 local_f8 [3];
  
  uVar8 = (ulonglong)(uint)param_3;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_f8,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  if ((int)uVar8 != 0) {
    do {
      uVar7 = (int)uVar8 - 1;
      uVar8 = (ulonglong)uVar7;
      if (0 < param_4) {
        uVar4 = (ulonglong)(uint)param_4;
        pPVar5 = param_2 + 8;
        lVar6 = (longlong)param_1 - (longlong)param_2;
        do {
          fVar1 = *(float *)(pPVar5 + lVar6 + -8);
          fVar2 = *(float *)(pPVar5 + lVar6 + -4);
          fVar3 = *(float *)(pPVar5 + lVar6);
          *(float *)(pPVar5 + -8) =
               (float)local_f8[0].field_0x8 * fVar2 + fVar1 * (float)GhidraCast<double>(local_f8[0].pad_0x0) +
               (float)local_f8[0].field_0x10 * fVar3;
          *(float *)(pPVar5 + -4) =
               (float)local_f8[0].field_0x20 * fVar2 + (float)local_f8[0].field_0x18 * fVar1 +
               (float)local_f8[0].field_0x28 * fVar3;
          *(float *)pPVar5 =
               (float)local_f8[0].field_0x38 * fVar2 + (float)local_f8[0].field_0x30 * fVar1 +
               (float)local_f8[0].field_0x40 * fVar3;
          *(undefined4 *)(pPVar5 + 4) = *(undefined4 *)(pPVar5 + lVar6 + 4);
          pPVar5 = pPVar5 + 0x10;
          uVar4 = uVar4 - 1;
        } while (uVar4 != 0);
      }
      param_1 = param_1 + (longlong)param_5 * 0x10;
      param_2 = param_2 + (longlong)param_6 * 0x10;
    } while (uVar7 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,1,1>
// Address: 180087328   Size: 1223 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$00@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,1,1>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1_1
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  PixelABGR32F *pPVar8;
  PixelARGB8 *pPVar9;
  ulonglong uVar10;
  char cVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  PixelABGR32F *local_res10;
  PixelARGB8 *local_res18;
  CMatrix3X3 local_118 [3];
  
  uVar10 = 0x1b8;
  cVar11 = *(char *)((longlong)&self->field_0x1560 + 4);
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_118,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar11 != '\0') & 0x1b8) + 0x30));
  puVar1 = *(undefined4 **)(self->pad_0x1e8 + (-(ulonglong)(cVar11 != '\0') & uVar10) + 0x18);
  puVar2 = *(undefined4 **)(self->pad_0x1e8 + (-(ulonglong)(cVar11 != '\0') & uVar10) + 0x28);
  puVar3 = *(undefined4 **)(self->pad_0x230 + ((-(ulonglong)(cVar11 != '\0') & uVar10) - 0x10));
  puVar4 = (undefined4 *)self->field_0x78;
  puVar5 = (undefined4 *)self->field_0x88;
  puVar6 = (undefined4 *)self->field_0x98;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        uVar10 = (ulonglong)(uint)param_4;
        pPVar9 = local_res18 + 1;
        pPVar8 = local_res10 + 8;
        do {
          fVar12 = *(float *)(pPVar8 + -8);
          if ((0.0 < fVar12) && (fVar12 < 1.0)) {
            fVar12 = (float)_o_powf(fVar12,*puVar1);
          }
          fVar13 = *(float *)(pPVar8 + -4);
          if ((0.0 < fVar13) && (fVar13 < 1.0)) {
            fVar13 = (float)_o_powf(fVar13,*puVar2);
          }
          fVar14 = *(float *)pPVar8;
          if ((0.0 < fVar14) && (fVar14 < 1.0)) {
            fVar14 = (float)_o_powf(fVar14,*puVar3);
          }
          fVar17 = (float)local_118[0].field_0x8 * fVar13 +
                   (float)GhidraCast<double>(local_118[0].pad_0x0) * fVar12 +
                   (float)local_118[0].field_0x10 * fVar14;
          fVar16 = (float)local_118[0].field_0x20 * fVar13 + (float)local_118[0].field_0x18 * fVar12
                   + (float)local_118[0].field_0x28 * fVar14;
          fVar12 = (float)local_118[0].field_0x38 * fVar13 + (float)local_118[0].field_0x30 * fVar12
                   + (float)local_118[0].field_0x40 * fVar14;
          if ((0.0 < fVar17) && (fVar17 < 1.0)) {
            fVar17 = (float)_o_powf(fVar17,*puVar4);
          }
          if ((0.0 < fVar16) && (fVar16 < 1.0)) {
            fVar16 = (float)_o_powf(fVar16,*puVar5);
          }
          if ((0.0 < fVar12) && (fVar12 < 1.0)) {
            fVar12 = (float)_o_powf(fVar12,*puVar6);
          }
          dVar15 = (double)_o_floor((double)(fVar17 * 255.0) + 0.5);
          uVar7 = (uint)dVar15;
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = (uint)(byte)((fVar17 <= 0.0) - 1);
          }
          pPVar9[1] = SUB41(uVar7,0);
          dVar15 = (double)_o_floor((double)(fVar16 * 255.0) + 0.5);
          uVar7 = (uint)dVar15;
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = (uint)(byte)((fVar16 <= 0.0) - 1);
          }
          *pPVar9 = SUB41(uVar7,0);
          dVar15 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
          uVar7 = (uint)dVar15;
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          pPVar9[-1] = SUB41(uVar7,0);
          dVar15 = (double)_o_floor((double)(*(float *)(pPVar8 + 4) * 255.0) + 0.5);
          uVar7 = (uint)dVar15;
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = (uint)(byte)((*(float *)(pPVar8 + 4) <= 0.0) - 1);
          }
          pPVar8 = pPVar8 + 0x10;
          pPVar9[2] = SUB41(uVar7,0);
          pPVar9 = pPVar9 + 4;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      local_res18 = local_res18 + (longlong)param_6 * 4;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,1,2>
// Address: 1800877f8   Size: 1582 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$01@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,1,2>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1_2
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  uint uVar6;
  int iVar7;
  PixelABGR32F *pPVar8;
  int iVar9;
  int iVar10;
  PixelARGB8 *pPVar11;
  char cVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar18;
  float fVar19;
  PixelABGR32F *local_res10;
  PixelARGB8 *local_res18;
  ulonglong local_180;
  CMatrix3X3 local_138 [3];
  
  cVar12 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar11 = param_2;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar12 != '\0') & 0x1b8) + 0x30));
  puVar1 = *(undefined4 **)(self->pad_0x1e8 + (-(ulonglong)(cVar12 != '\0') & 0x1b8) + 0x18);
  iVar13 = *(int *)&self->field_0x80 + -1;
  puVar2 = *(undefined4 **)(self->pad_0x1e8 + (-(ulonglong)(cVar12 != '\0') & 0x1b8) + 0x28);
  iVar10 = *(int *)&self->field_0x90 + -1;
  iVar9 = *(int *)&self->field_0xa0 + -1;
  pfVar3 = (float *)self->field_0x78;
  pfVar4 = (float *)self->field_0x88;
  pfVar5 = (float *)self->field_0x98;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_180 = (ulonglong)(uint)param_4;
        pPVar11 = pPVar11 + 1;
        pPVar8 = local_res10 + 8;
        do {
          fVar14 = *(float *)(pPVar8 + -8);
          if ((0.0 < fVar14) && (fVar14 < 1.0)) {
            fVar14 = (float)_o_powf(fVar14,*(float *)puVar1);
          }
          fVar15 = *(float *)(pPVar8 + -4);
          if ((0.0 < fVar15) && (fVar15 < 1.0)) {
            fVar15 = (float)_o_powf(fVar15,*(float *)puVar2);
          }
          fVar16 = *(float *)pPVar8;
          if ((0.0 < fVar16) && (fVar16 < 1.0)) {
            fVar16 = (float)_o_powf(fVar16,*(float *)(*(float **)(self->pad_0x230 + ((-(ulonglong)(*(char *)((longlong)&self->field_0x1560 + 4) != 0) & 0x1b8) - 0x10))));
          }
          fVar19 = (float)local_138[0].field_0x8 * fVar15 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * fVar14 +
                   (float)local_138[0].field_0x10 * fVar16;
          fVar18 = (float)local_138[0].field_0x20 * fVar15 + (float)local_138[0].field_0x18 * fVar14
                   + (float)local_138[0].field_0x28 * fVar16;
          fVar14 = (float)local_138[0].field_0x38 * fVar15 + (float)local_138[0].field_0x30 * fVar14
                   + (float)local_138[0].field_0x40 * fVar16;
          dVar17 = (double)_o_floor((double)((float)iVar13 * fVar19));
          iVar7 = (int)dVar17;
          if (iVar7 < iVar13) {
            if (iVar7 < 0) {
              fVar19 = fVar19 + *pfVar3;
            }
            else {
              fVar19 = ABS((float)iVar13 * fVar19 - (float)iVar7) *
                       (pfVar3[(longlong)iVar7 + 1] - pfVar3[iVar7]) + pfVar3[iVar7];
            }
          }
          else {
            fVar19 = (fVar19 + pfVar3[iVar13]) - 1.0;
          }
          dVar17 = (double)_o_floor((double)((float)iVar10 * fVar18));
          iVar7 = (int)dVar17;
          if (iVar7 < iVar10) {
            if (iVar7 < 0) {
              fVar18 = fVar18 + *pfVar4;
            }
            else {
              fVar18 = ABS((float)iVar10 * fVar18 - (float)iVar7) *
                       (pfVar4[(longlong)iVar7 + 1] - pfVar4[iVar7]) + pfVar4[iVar7];
            }
          }
          else {
            fVar18 = (fVar18 + pfVar4[iVar10]) - 1.0;
          }
          dVar17 = (double)_o_floor((double)((float)iVar9 * fVar14));
          iVar7 = (int)dVar17;
          if (iVar7 < iVar9) {
            if (iVar7 < 0) {
              fVar14 = fVar14 + *pfVar5;
            }
            else {
              fVar14 = ABS((float)iVar9 * fVar14 - (float)iVar7) *
                       (pfVar5[(longlong)iVar7 + 1] - pfVar5[iVar7]) + pfVar5[iVar7];
            }
          }
          else {
            fVar14 = (fVar14 + pfVar5[iVar9]) - 1.0;
          }
          dVar17 = (double)_o_floor((double)(fVar19 * 255.0) + 0.5);
          uVar6 = (uint)dVar17;
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((fVar19 <= 0.0) - 1);
          }
          pPVar11[1] = SUB41(uVar6,0);
          dVar17 = (double)_o_floor((double)(fVar18 * 255.0) + 0.5);
          uVar6 = (uint)dVar17;
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((fVar18 <= 0.0) - 1);
          }
          *pPVar11 = SUB41(uVar6,0);
          dVar17 = (double)_o_floor((double)(fVar14 * 255.0) + 0.5);
          uVar6 = (uint)dVar17;
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((fVar14 <= 0.0) - 1);
          }
          pPVar11[-1] = SUB41(uVar6,0);
          dVar17 = (double)_o_floor((double)(*(float *)(pPVar8 + 4) * 255.0) + 0.5);
          uVar6 = (uint)dVar17;
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((*(float *)(pPVar8 + 4) <= 0.0) - 1);
          }
          pPVar8 = pPVar8 + 0x10;
          pPVar11[2] = SUB41(uVar6,0);
          pPVar11 = pPVar11 + 4;
          local_180 = local_180 - 1;
        } while (local_180 != 0);
        pPVar11 = local_res18;
      }
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      pPVar11 = pPVar11 + (longlong)param_6 * 4;
      local_res18 = pPVar11;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,1,3>
// Address: 180087e30   Size: 1660 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$02@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,1,3>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1_3
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  PixelABGR32F *local_res10;
  PixelARGB8 *local_res18;
  ulonglong local_170;
  CMatrix3X3 local_138 [3];
  
  pPVar9 = param_2;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (-(ulonglong)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) + 0x30));
  pfVar1 = (float *)self->field_0x78;
  pfVar2 = (float *)self->field_0x88;
  iVar10 = *(int *)&self->field_0x80 + -1;
  iVar8 = *(int *)&self->field_0x90 + -1;
  iVar7 = *(int *)&self->field_0xa0 + -1;
  pfVar3 = (float *)self->field_0x98;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_170 = (ulonglong)(uint)param_4;
        pPVar9 = pPVar9 + 1;
        pPVar6 = local_res10 + 8;
        do {
          fVar11 = *(float *)(pPVar6 + -8);
          if ((0.0 < fVar11) && (fVar11 < 1.0)) {
            fVar11 = (float)_o_powf(fVar11,*(float *)(*(float **)(self->pad_0x1e8 + (-(ulonglong)(*(char *)((longlong)&self->field_0x1560 + 4) != 0) & 0x1b8) + 0x18)));
          }
          fVar12 = *(float *)(pPVar6 + -4);
          if ((0.0 < fVar12) && (fVar12 < 1.0)) {
            fVar12 = (float)_o_powf(fVar12,*(float *)(*(float **)(self->pad_0x1e8 + (-(ulonglong)(*(char *)((longlong)&self->field_0x1560 + 4) != 0) & 0x1b8) + 0x28)));
          }
          fVar13 = *(float *)pPVar6;
          if ((0.0 < fVar13) && (fVar13 < 1.0)) {
            fVar13 = (float)_o_powf(fVar13,*(float *)(*(float **)(self->pad_0x230 + ((-(ulonglong)(*(char *)((longlong)&self->field_0x1560 + 4) != 0) & 0x1b8) - 0x10))));
          }
          fVar15 = (float)local_138[0].field_0x8 * fVar12 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * fVar11 +
                   (float)local_138[0].field_0x10 * fVar13;
          fVar16 = (float)local_138[0].field_0x20 * fVar12 + (float)local_138[0].field_0x18 * fVar11
                   + (float)local_138[0].field_0x28 * fVar13;
          fVar11 = (float)local_138[0].field_0x38 * fVar12 + (float)local_138[0].field_0x30 * fVar11
                   + (float)local_138[0].field_0x40 * fVar13;
          if (iVar10 != -1) {
            if (iVar10 == 0) {
              if ((0.0 < fVar15) && (fVar15 < 1.0)) {
                fVar15 = (float)_o_powf(fVar15,*pfVar1);
              }
            }
            else {
              dVar14 = (double)_o_floor((double)((float)iVar10 * fVar15));
              iVar5 = (int)dVar14;
              if (iVar5 < iVar10) {
                if (iVar5 < 0) {
                  fVar15 = fVar15 + *pfVar1;
                }
                else {
                  fVar15 = ABS((float)iVar10 * fVar15 - (float)iVar5) *
                           (pfVar1[(longlong)iVar5 + 1] - pfVar1[iVar5]) + pfVar1[iVar5];
                }
              }
              else {
                fVar15 = (fVar15 + pfVar1[iVar10]) - 1.0;
              }
            }
          }
          if (iVar8 != -1) {
            if (iVar8 == 0) {
              if ((0.0 < fVar16) && (fVar16 < 1.0)) {
                fVar16 = (float)_o_powf(fVar16,*pfVar2);
              }
            }
            else {
              dVar14 = (double)_o_floor((double)((float)iVar8 * fVar16));
              iVar5 = (int)dVar14;
              if (iVar5 < iVar8) {
                if (iVar5 < 0) {
                  fVar16 = fVar16 + *pfVar2;
                }
                else {
                  fVar16 = ABS((float)iVar8 * fVar16 - (float)iVar5) *
                           (pfVar2[(longlong)iVar5 + 1] - pfVar2[iVar5]) + pfVar2[iVar5];
                }
              }
              else {
                fVar16 = (fVar16 + pfVar2[iVar8]) - 1.0;
              }
            }
          }
          if (iVar7 != -1) {
            if (iVar7 == 0) {
              if ((0.0 < fVar11) && (fVar11 < 1.0)) {
                fVar11 = (float)_o_powf(fVar11,*pfVar3);
              }
            }
            else {
              dVar14 = (double)_o_floor((double)((float)iVar7 * fVar11));
              iVar5 = (int)dVar14;
              if (iVar5 < iVar7) {
                if (iVar5 < 0) {
                  fVar11 = fVar11 + *pfVar3;
                }
                else {
                  fVar11 = ABS((float)iVar7 * fVar11 - (float)iVar5) *
                           (pfVar3[(longlong)iVar5 + 1] - pfVar3[iVar5]) + pfVar3[iVar5];
                }
              }
              else {
                fVar11 = (fVar11 + pfVar3[iVar7]) - 1.0;
              }
            }
          }
          dVar14 = (double)_o_floor((double)(fVar15 * 255.0) + 0.5);
          uVar4 = (uint)dVar14;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar15 <= 0.0) - 1);
          }
          pPVar9[1] = SUB41(uVar4,0);
          dVar14 = (double)_o_floor((double)(fVar16 * 255.0) + 0.5);
          uVar4 = (uint)dVar14;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar16 <= 0.0) - 1);
          }
          *pPVar9 = SUB41(uVar4,0);
          dVar14 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar4 = (uint)dVar14;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          pPVar9[-1] = SUB41(uVar4,0);
          dVar14 = (double)_o_floor((double)(*(float *)(pPVar6 + 4) * 255.0) + 0.5);
          uVar4 = (uint)dVar14;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((*(float *)(pPVar6 + 4) <= 0.0) - 1);
          }
          pPVar6 = pPVar6 + 0x10;
          pPVar9[2] = SUB41(uVar4,0);
          pPVar9 = pPVar9 + 4;
          local_170 = local_170 - 1;
        } while (local_170 != 0);
        pPVar9 = local_res18;
      }
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      pPVar9 = pPVar9 + (longlong)param_6 * 4;
      local_res18 = pPVar9;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,1,0>
// Address: 1800884b4   Size: 1026 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00$0A@@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,1,0>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1_0
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  PixelABGR32F *pPVar5;
  PixelARGB8 *pPVar6;
  ulonglong uVar7;
  char cVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  CMatrix3X3 local_f8 [2];
  
  uVar7 = 0x1b8;
  cVar8 = *(char *)((longlong)&self->field_0x1560 + 4);
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_f8,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar8 != '\0') & 0x1b8) + 0x30));
  puVar1 = *(undefined4 **)(self->pad_0x1e8 + (-(ulonglong)(cVar8 != '\0') & uVar7) + 0x18);
  puVar2 = *(undefined4 **)(self->pad_0x1e8 + (-(ulonglong)(cVar8 != '\0') & uVar7) + 0x28);
  puVar3 = *(undefined4 **)(self->pad_0x230 + ((-(ulonglong)(cVar8 != '\0') & uVar7) - 0x10));
  if (param_3 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        uVar7 = (ulonglong)(uint)param_4;
        pPVar6 = param_2 + 1;
        pPVar5 = param_1 + 8;
        do {
          fVar9 = *(float *)(pPVar5 + -8);
          if ((0.0 < fVar9) && (fVar9 < 1.0)) {
            fVar9 = (float)_o_powf(fVar9,*puVar1);
          }
          fVar10 = *(float *)(pPVar5 + -4);
          if ((0.0 < fVar10) && (fVar10 < 1.0)) {
            fVar10 = (float)_o_powf(fVar10,*puVar2);
          }
          fVar11 = *(float *)pPVar5;
          if ((0.0 < fVar11) && (fVar11 < 1.0)) {
            fVar11 = (float)_o_powf(fVar11,*puVar3);
          }
          fVar14 = (float)local_f8[0].field_0x8 * fVar10 +
                   (float)GhidraCast<double>(local_f8[0].pad_0x0) * fVar9 +
                   (float)local_f8[0].field_0x10 * fVar11;
          fVar13 = (float)local_f8[0].field_0x20 * fVar10 + (float)local_f8[0].field_0x18 * fVar9 +
                   (float)local_f8[0].field_0x28 * fVar11;
          fVar9 = (float)local_f8[0].field_0x38 * fVar10 + (float)local_f8[0].field_0x30 * fVar9 +
                  (float)local_f8[0].field_0x40 * fVar11;
          dVar12 = (double)_o_floor((double)(fVar14 * 255.0) + 0.5);
          uVar4 = (uint)dVar12;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar14 <= 0.0) - 1);
          }
          pPVar6[1] = SUB41(uVar4,0);
          dVar12 = (double)_o_floor((double)(fVar13 * 255.0) + 0.5);
          uVar4 = (uint)dVar12;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar13 <= 0.0) - 1);
          }
          *pPVar6 = SUB41(uVar4,0);
          dVar12 = (double)_o_floor((double)(fVar9 * 255.0) + 0.5);
          uVar4 = (uint)dVar12;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar9 <= 0.0) - 1);
          }
          pPVar6[-1] = SUB41(uVar4,0);
          dVar12 = (double)_o_floor((double)(*(float *)(pPVar5 + 4) * 255.0) + 0.5);
          uVar4 = (uint)dVar12;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((*(float *)(pPVar5 + 4) <= 0.0) - 1);
          }
          pPVar5 = pPVar5 + 0x10;
          pPVar6[2] = SUB41(uVar4,0);
          pPVar6 = pPVar6 + 4;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      param_1 = param_1 + (longlong)param_5 * 0x10;
      param_2 = param_2 + (longlong)param_6 * 4;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,2,1>
// Address: 1800888c0   Size: 1625 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$01$00@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,2,1>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_2_1
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  float *pfVar7;
  PixelABGR32F *pPVar8;
  int iVar9;
  int iVar10;
  PixelARGB8 *pPVar11;
  char cVar12;
  int iVar13;
  ulonglong uVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  PixelABGR32F *local_res10;
  PixelARGB8 *local_res18;
  CMatrix3X3 local_138 [3];
  
  cVar12 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar11 = param_2;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar12 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar12 != '\0') & 0x1b8) + 0x18);
  iVar10 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar12 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar12 != '\0') & 0x1b8) + 0x28);
  iVar9 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar12 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar12 != '\0') & 0x1b8) - 0x10));
  puVar4 = (undefined4 *)self->field_0x78;
  iVar13 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar12 != '\0') & 0x1b8) - 8)) + -1;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        uVar14 = (ulonglong)(uint)param_4;
        pPVar11 = pPVar11 + 1;
        pPVar8 = local_res10 + 8;
        do {
          fVar18 = *(float *)(pPVar8 + -8);
          dVar15 = (double)_o_floor((double)((float)iVar10 * fVar18));
          iVar5 = (int)dVar15;
          if (iVar5 < iVar10) {
            if (iVar5 < 0) {
              fVar18 = fVar18 + *pfVar1;
            }
            else {
              fVar18 = ABS((float)iVar10 * fVar18 - (float)iVar5) *
                       (pfVar1[(longlong)iVar5 + 1] - pfVar1[iVar5]) + pfVar1[iVar5];
            }
          }
          else {
            fVar18 = (fVar18 + pfVar1[iVar10]) - 1.0;
          }
          fVar17 = *(float *)(pPVar8 + -4);
          dVar15 = (double)_o_floor((double)((float)iVar9 * fVar17));
          iVar5 = (int)dVar15;
          if (iVar5 < iVar9) {
            if (iVar5 < 0) {
              fVar17 = fVar17 + *pfVar2;
            }
            else {
              fVar17 = ABS((float)iVar9 * fVar17 - (float)iVar5) *
                       (pfVar2[(longlong)iVar5 + 1] - pfVar2[iVar5]) + pfVar2[iVar5];
            }
          }
          else {
            fVar17 = (fVar17 + pfVar2[iVar9]) - 1.0;
          }
          fVar16 = *(float *)pPVar8;
          dVar15 = (double)_o_floor((double)((float)iVar13 * fVar16));
          uVar6 = (uint)dVar15;
          if ((int)uVar6 < iVar13) {
            if ((int)uVar6 < 0) {
              fVar16 = fVar16 + *pfVar3;
              pfVar7 = (float *)(ulonglong)uVar6;
            }
            else {
              fVar16 = ABS((float)iVar13 * fVar16 - (float)(int)uVar6) *
                       (pfVar3[(longlong)(int)uVar6 + 1] - pfVar3[(int)uVar6]) + pfVar3[(int)uVar6];
              pfVar7 = pfVar3;
            }
          }
          else {
            fVar16 = (fVar16 + pfVar3[iVar13]) - 1.0;
            pfVar7 = (float *)(longlong)iVar13;
          }
          fVar20 = (float)local_138[0].field_0x8 * fVar17 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * fVar18 +
                   (float)local_138[0].field_0x10 * fVar16;
          fVar19 = (float)local_138[0].field_0x18 * fVar18 + (float)local_138[0].field_0x20 * fVar17
                   + (float)local_138[0].field_0x28 * fVar16;
          fVar18 = (float)local_138[0].field_0x30 * fVar18 + (float)local_138[0].field_0x38 * fVar17
                   + (float)local_138[0].field_0x40 * fVar16;
          if ((0.0 < fVar20) && (fVar20 < 1.0)) {
            fVar20 = (float)_o_powf(fVar20,*(float *)puVar4);
          }
          if ((0.0 < fVar19) && (fVar19 < 1.0)) {
            fVar19 = (float)_o_powf(fVar19,*(float *)self->field_0x88);
          }
          if ((0.0 < fVar18) && (fVar18 < 1.0)) {
            fVar18 = (float)_o_powf(fVar18,*(float *)self->field_0x98);
          }
          dVar15 = (double)_o_floor((double)(fVar20 * 255.0) + 0.5);
          uVar6 = (uint)dVar15;
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((fVar20 <= 0.0) - 1);
          }
          pPVar11[1] = SUB41(uVar6,0);
          dVar15 = (double)_o_floor((double)(fVar19 * 255.0) + 0.5);
          uVar6 = (uint)dVar15;
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((fVar19 <= 0.0) - 1);
          }
          *pPVar11 = SUB41(uVar6,0);
          dVar15 = (double)_o_floor((double)(fVar18 * 255.0) + 0.5);
          uVar6 = (uint)dVar15;
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((fVar18 <= 0.0) - 1);
          }
          pPVar11[-1] = SUB41(uVar6,0);
          dVar15 = (double)_o_floor((double)(*(float *)(pPVar8 + 4) * 255.0) + 0.5);
          uVar6 = (uint)dVar15;
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((*(float *)(pPVar8 + 4) <= 0.0) - 1);
          }
          pPVar8 = pPVar8 + 0x10;
          pPVar11[2] = SUB41(uVar6,0);
          pPVar11 = pPVar11 + 4;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
        pPVar11 = local_res18;
      }
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      pPVar11 = pPVar11 + (longlong)param_6 * 4;
      local_res18 = pPVar11;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,2,2>
// Address: 180088f20   Size: 2001 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$01$01@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,2,2>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_2_2
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  PixelABGR32F *pPVar10;
  int iVar11;
  int iVar12;
  PixelARGB8 *pPVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  double dVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  PixelABGR32F *local_res10;
  PixelARGB8 *local_res18;
  ulonglong local_158;
  CMatrix3X3 local_138 [3];
  
  cVar14 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar13 = param_2;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x18);
  iVar12 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x28);
  iVar11 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar14 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar14 != '\0') & 0x1b8) - 0x10));
  pfVar4 = (float *)self->field_0x88;
  pfVar5 = (float *)self->field_0x98;
  iVar17 = *(int *)&self->field_0x90 + -1;
  iVar15 = *(int *)&self->field_0xa0 + -1;
  pfVar6 = (float *)self->field_0x78;
  iVar16 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar14 != '\0') & 0x1b8) - 8)) + -1;
  iVar7 = *(int *)&self->field_0x80 + -1;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar13 = pPVar13 + 1;
        pPVar10 = local_res10 + 8;
        local_158 = (ulonglong)(uint)param_4;
        do {
          fVar21 = *(float *)(pPVar10 + -8);
          dVar18 = (double)_o_floor((double)((float)iVar12 * fVar21));
          iVar9 = (int)dVar18;
          if (iVar9 < iVar12) {
            if (iVar9 < 0) {
              fVar21 = fVar21 + *pfVar1;
            }
            else {
              fVar21 = ABS((float)iVar12 * fVar21 - (float)iVar9) *
                       (pfVar1[(longlong)iVar9 + 1] - pfVar1[iVar9]) + pfVar1[iVar9];
            }
          }
          else {
            fVar21 = (fVar21 + pfVar1[iVar12]) - 1.0;
          }
          fVar20 = *(float *)(pPVar10 + -4);
          dVar18 = (double)_o_floor((double)((float)iVar11 * fVar20));
          iVar9 = (int)dVar18;
          if (iVar9 < iVar11) {
            if (iVar9 < 0) {
              fVar20 = fVar20 + *pfVar2;
            }
            else {
              fVar20 = ABS((float)iVar11 * fVar20 - (float)iVar9) *
                       (pfVar2[(longlong)iVar9 + 1] - pfVar2[iVar9]) + pfVar2[iVar9];
            }
          }
          else {
            fVar20 = (fVar20 + pfVar2[iVar11]) - 1.0;
          }
          fVar19 = *(float *)pPVar10;
          dVar18 = (double)_o_floor((double)((float)iVar16 * fVar19));
          iVar9 = (int)dVar18;
          if (iVar9 < iVar16) {
            if (iVar9 < 0) {
              fVar19 = fVar19 + *pfVar3;
            }
            else {
              fVar19 = ABS((float)iVar16 * fVar19 - (float)iVar9) *
                       (pfVar3[(longlong)iVar9 + 1] - pfVar3[iVar9]) + pfVar3[iVar9];
            }
          }
          else {
            fVar19 = (fVar19 + pfVar3[iVar16]) - 1.0;
          }
          fVar23 = (float)local_138[0].field_0x8 * fVar20 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * fVar21 +
                   (float)local_138[0].field_0x10 * fVar19;
          fVar22 = (float)local_138[0].field_0x18 * fVar21 + (float)local_138[0].field_0x20 * fVar20
                   + (float)local_138[0].field_0x28 * fVar19;
          fVar21 = (float)local_138[0].field_0x30 * fVar21 + (float)local_138[0].field_0x38 * fVar20
                   + (float)local_138[0].field_0x40 * fVar19;
          dVar18 = (double)_o_floor((double)((float)iVar7 * fVar23));
          iVar9 = (int)dVar18;
          if (iVar9 < iVar7) {
            if (iVar9 < 0) {
              fVar23 = fVar23 + *pfVar6;
            }
            else {
              fVar23 = ABS((float)iVar7 * fVar23 - (float)iVar9) *
                       (pfVar6[(longlong)iVar9 + 1] - pfVar6[iVar9]) + pfVar6[iVar9];
            }
          }
          else {
            fVar23 = (fVar23 + pfVar6[iVar7]) - 1.0;
          }
          dVar18 = (double)_o_floor((double)((float)iVar17 * fVar22));
          iVar9 = (int)dVar18;
          if (iVar9 < iVar17) {
            if (iVar9 < 0) {
              fVar22 = fVar22 + *pfVar4;
            }
            else {
              fVar22 = ABS((float)iVar17 * fVar22 - (float)iVar9) *
                       (pfVar4[(longlong)iVar9 + 1] - pfVar4[iVar9]) + pfVar4[iVar9];
            }
          }
          else {
            fVar22 = (fVar22 + pfVar4[iVar17]) - 1.0;
          }
          dVar18 = (double)_o_floor((double)((float)iVar15 * fVar21));
          iVar9 = (int)dVar18;
          if (iVar9 < iVar15) {
            if (iVar9 < 0) {
              fVar21 = fVar21 + *pfVar5;
            }
            else {
              fVar21 = ABS((float)iVar15 * fVar21 - (float)iVar9) *
                       (pfVar5[(longlong)iVar9 + 1] - pfVar5[iVar9]) + pfVar5[iVar9];
            }
          }
          else {
            fVar21 = (fVar21 + pfVar5[iVar15]) - 1.0;
          }
          dVar18 = (double)_o_floor((double)(fVar23 * 255.0) + 0.5);
          uVar8 = (uint)dVar18;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar23 <= 0.0) - 1);
          }
          pPVar13[1] = SUB41(uVar8,0);
          dVar18 = (double)_o_floor((double)(fVar22 * 255.0) + 0.5);
          uVar8 = (uint)dVar18;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar22 <= 0.0) - 1);
          }
          *pPVar13 = SUB41(uVar8,0);
          dVar18 = (double)_o_floor((double)(fVar21 * 255.0) + 0.5);
          uVar8 = (uint)dVar18;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar21 <= 0.0) - 1);
          }
          pPVar13[-1] = SUB41(uVar8,0);
          dVar18 = (double)_o_floor((double)(*(float *)(pPVar10 + 4) * 255.0) + 0.5);
          uVar8 = (uint)dVar18;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((*(float *)(pPVar10 + 4) <= 0.0) - 1);
          }
          pPVar10 = pPVar10 + 0x10;
          pPVar13[2] = SUB41(uVar8,0);
          pPVar13 = pPVar13 + 4;
          local_158 = local_158 - 1;
        } while (local_158 != 0);
        pPVar13 = local_res18;
      }
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      pPVar13 = pPVar13 + (longlong)param_6 * 4;
      local_res18 = pPVar13;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,2,3>
// Address: 1800896f8   Size: 2104 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$01$02@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,2,3>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_2_3
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  float *pfVar9;
  PixelABGR32F *pPVar10;
  int iVar11;
  int iVar12;
  PixelARGB8 *pPVar13;
  uint uVar14;
  ulonglong uVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  PixelABGR32F *local_res10;
  PixelARGB8 *local_res18;
  ulonglong local_158;
  CMatrix3X3 local_138 [3];
  
  uVar15 = (ulonglong)(uint)param_3;
  cVar16 = *(char *)((longlong)&self->field_0x1560 + 4);
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar16 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar16 != '\0') & 0x1b8) + 0x18);
  iVar20 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar16 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar16 != '\0') & 0x1b8) + 0x28);
  iVar17 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar16 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar16 != '\0') & 0x1b8) - 0x10));
  iVar19 = *(int *)&self->field_0x80 + -1;
  iVar11 = *(int *)&self->field_0xa0 + -1;
  iVar12 = *(int *)&self->field_0x90 + -1;
  pfVar4 = (float *)self->field_0x78;
  iVar18 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar16 != '\0') & 0x1b8) - 8)) + -1;
  pfVar5 = (float *)self->field_0x88;
  pfVar6 = (float *)self->field_0x98;
  if ((int)uVar15 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      uVar14 = (int)uVar15 - 1;
      if (0 < param_4) {
        local_158 = (ulonglong)(uint)param_4;
        pPVar13 = local_res18 + 1;
        pPVar10 = local_res10 + 8;
        do {
          fVar26 = *(float *)(pPVar10 + -8);
          dVar21 = (double)_o_floor((double)((float)iVar20 * fVar26));
          iVar7 = (int)dVar21;
          if (iVar7 < iVar20) {
            if (iVar7 < 0) {
              fVar26 = fVar26 + *pfVar1;
            }
            else {
              fVar26 = ABS((float)iVar20 * fVar26 - (float)iVar7) *
                       (pfVar1[(longlong)iVar7 + 1] - pfVar1[iVar7]) + pfVar1[iVar7];
            }
          }
          else {
            fVar26 = (fVar26 + pfVar1[iVar20]) - 1.0;
          }
          fVar24 = *(float *)(pPVar10 + -4);
          dVar21 = (double)_o_floor((double)((float)iVar17 * fVar24));
          iVar7 = (int)dVar21;
          if (iVar7 < iVar17) {
            if (iVar7 < 0) {
              fVar24 = fVar24 + *pfVar2;
            }
            else {
              fVar24 = ABS((float)iVar17 * fVar24 - (float)iVar7) *
                       (pfVar2[(longlong)iVar7 + 1] - pfVar2[iVar7]) + pfVar2[iVar7];
            }
          }
          else {
            fVar24 = (fVar24 + pfVar2[iVar17]) - 1.0;
          }
          fVar22 = *(float *)pPVar10;
          dVar21 = (double)_o_floor((double)((float)iVar18 * fVar22));
          uVar8 = (uint)dVar21;
          if ((int)uVar8 < iVar18) {
            if ((int)uVar8 < 0) {
              fVar22 = fVar22 + *pfVar3;
              pfVar9 = (float *)(ulonglong)uVar8;
            }
            else {
              fVar22 = ABS((float)iVar18 * fVar22 - (float)(int)uVar8) *
                       (pfVar3[(longlong)(int)uVar8 + 1] - pfVar3[(int)uVar8]) + pfVar3[(int)uVar8];
              pfVar9 = pfVar3;
            }
          }
          else {
            fVar22 = (fVar22 + pfVar3[iVar18]) - 1.0;
            pfVar9 = (float *)(longlong)iVar18;
          }
          fVar23 = (float)local_138[0].field_0x8 * fVar24 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * fVar26 +
                   (float)local_138[0].field_0x10 * fVar22;
          fVar25 = (float)local_138[0].field_0x18 * fVar26 + (float)local_138[0].field_0x20 * fVar24
                   + (float)local_138[0].field_0x28 * fVar22;
          fVar26 = (float)local_138[0].field_0x30 * fVar26 + (float)local_138[0].field_0x38 * fVar24
                   + (float)local_138[0].field_0x40 * fVar22;
          if (iVar19 != -1) {
            if (iVar19 == 0) {
              if ((0.0 < fVar23) && (fVar23 < 1.0)) {
                fVar23 = (float)_o_powf(fVar23,*pfVar4);
              }
            }
            else {
              dVar21 = (double)_o_floor((double)((float)iVar19 * fVar23));
              iVar7 = (int)dVar21;
              if (iVar7 < iVar19) {
                if (iVar7 < 0) {
                  fVar23 = fVar23 + *pfVar4;
                }
                else {
                  fVar23 = ABS((float)iVar19 * fVar23 - (float)iVar7) *
                           (pfVar4[(longlong)iVar7 + 1] - pfVar4[iVar7]) + pfVar4[iVar7];
                }
              }
              else {
                fVar23 = (fVar23 + pfVar4[iVar19]) - 1.0;
              }
            }
          }
          if (iVar12 != -1) {
            if (iVar12 == 0) {
              if ((0.0 < fVar25) && (fVar25 < 1.0)) {
                fVar25 = (float)_o_powf(fVar25,*pfVar5);
              }
            }
            else {
              dVar21 = (double)_o_floor((double)((float)iVar12 * fVar25));
              iVar7 = (int)dVar21;
              if (iVar7 < iVar12) {
                if (iVar7 < 0) {
                  fVar25 = fVar25 + *pfVar5;
                }
                else {
                  fVar25 = ABS((float)iVar12 * fVar25 - (float)iVar7) *
                           (pfVar5[(longlong)iVar7 + 1] - pfVar5[iVar7]) + pfVar5[iVar7];
                }
              }
              else {
                fVar25 = (fVar25 + pfVar5[iVar12]) - 1.0;
              }
            }
          }
          if (iVar11 != -1) {
            if (iVar11 == 0) {
              if ((0.0 < fVar26) && (fVar26 < 1.0)) {
                fVar26 = (float)_o_powf(fVar26,*pfVar6);
              }
            }
            else {
              dVar21 = (double)_o_floor((double)((float)iVar11 * fVar26));
              iVar7 = (int)dVar21;
              if (iVar7 < iVar11) {
                if (iVar7 < 0) {
                  fVar26 = fVar26 + *pfVar6;
                }
                else {
                  fVar26 = ABS((float)iVar11 * fVar26 - (float)iVar7) *
                           (pfVar6[(longlong)iVar7 + 1] - pfVar6[iVar7]) + pfVar6[iVar7];
                }
              }
              else {
                fVar26 = (fVar26 + pfVar6[iVar11]) - 1.0;
              }
            }
          }
          dVar21 = (double)_o_floor((double)(fVar23 * 255.0) + 0.5);
          uVar8 = (uint)dVar21;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar23 <= 0.0) - 1);
          }
          pPVar13[1] = SUB41(uVar8,0);
          dVar21 = (double)_o_floor((double)(fVar25 * 255.0) + 0.5);
          uVar8 = (uint)dVar21;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar25 <= 0.0) - 1);
          }
          *pPVar13 = SUB41(uVar8,0);
          dVar21 = (double)_o_floor((double)(fVar26 * 255.0) + 0.5);
          uVar8 = (uint)dVar21;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar26 <= 0.0) - 1);
          }
          pPVar13[-1] = SUB41(uVar8,0);
          dVar21 = (double)_o_floor((double)(*(float *)(pPVar10 + 4) * 255.0) + 0.5);
          uVar8 = (uint)dVar21;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((*(float *)(pPVar10 + 4) <= 0.0) - 1);
          }
          pPVar10 = pPVar10 + 0x10;
          pPVar13[2] = SUB41(uVar8,0);
          pPVar13 = pPVar13 + 4;
          local_158 = local_158 - 1;
        } while (local_158 != 0);
      }
      uVar15 = (ulonglong)uVar14;
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      local_res18 = local_res18 + (longlong)param_6 * 4;
    } while (uVar14 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,2,0>
// Address: 180089f38   Size: 1478 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$01$0A@@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,2,0>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_2_0
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  char cVar10;
  int iVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  PixelABGR32F *local_res10;
  PixelARGB8 *local_res18;
  ulonglong local_168;
  CMatrix3X3 local_138 [3];
  
  cVar10 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar9 = param_2;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x18);
  iVar8 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x28);
  iVar7 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 0x10));
  iVar11 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 8)) + -1;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_168 = (ulonglong)(uint)param_4;
        pPVar9 = pPVar9 + 1;
        pPVar6 = local_res10 + 8;
        do {
          fVar15 = *(float *)(pPVar6 + -8);
          dVar12 = (double)_o_floor((double)(fVar15 * (float)iVar8));
          iVar5 = (int)dVar12;
          if (iVar5 < iVar8) {
            if (iVar5 < 0) {
              fVar15 = fVar15 + *pfVar1;
            }
            else {
              fVar15 = ABS(fVar15 * (float)iVar8 - (float)iVar5) *
                       (pfVar1[(longlong)iVar5 + 1] - pfVar1[iVar5]) + pfVar1[iVar5];
            }
          }
          else {
            fVar15 = (fVar15 + pfVar1[iVar8]) - 1.0;
          }
          fVar14 = *(float *)(pPVar6 + -4);
          dVar12 = (double)_o_floor((double)((float)iVar7 * fVar14));
          iVar5 = (int)dVar12;
          if (iVar5 < iVar7) {
            if (iVar5 < 0) {
              fVar14 = fVar14 + *pfVar2;
            }
            else {
              fVar14 = ABS((float)iVar7 * fVar14 - (float)iVar5) *
                       (pfVar2[(longlong)iVar5 + 1] - pfVar2[iVar5]) + pfVar2[iVar5];
            }
          }
          else {
            fVar14 = (fVar14 + pfVar2[iVar7]) - 1.0;
          }
          fVar13 = *(float *)pPVar6;
          dVar12 = (double)_o_floor((double)(fVar13 * (float)iVar11));
          iVar5 = (int)dVar12;
          if (iVar5 < iVar11) {
            if (iVar5 < 0) {
              fVar13 = fVar13 + *pfVar3;
            }
            else {
              fVar13 = ABS(fVar13 * (float)iVar11 - (float)iVar5) *
                       (pfVar3[(longlong)iVar5 + 1] - pfVar3[iVar5]) + pfVar3[iVar5];
            }
          }
          else {
            fVar13 = (fVar13 + pfVar3[iVar11]) - 1.0;
          }
          fVar17 = (float)local_138[0].field_0x8 * fVar14 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * fVar15 +
                   (float)local_138[0].field_0x10 * fVar13;
          fVar16 = (float)local_138[0].field_0x20 * fVar14 + (float)local_138[0].field_0x18 * fVar15
                   + (float)local_138[0].field_0x28 * fVar13;
          fVar15 = (float)local_138[0].field_0x38 * fVar14 + (float)local_138[0].field_0x30 * fVar15
                   + (float)local_138[0].field_0x40 * fVar13;
          dVar12 = (double)_o_floor((double)(fVar17 * 255.0) + 0.5);
          uVar4 = (uint)dVar12;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar17 <= 0.0) - 1);
          }
          pPVar9[1] = SUB41(uVar4,0);
          dVar12 = (double)_o_floor((double)(fVar16 * 255.0) + 0.5);
          uVar4 = (uint)dVar12;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar16 <= 0.0) - 1);
          }
          *pPVar9 = SUB41(uVar4,0);
          dVar12 = (double)_o_floor((double)(fVar15 * 255.0) + 0.5);
          uVar4 = (uint)dVar12;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar15 <= 0.0) - 1);
          }
          pPVar9[-1] = SUB41(uVar4,0);
          dVar12 = (double)_o_floor((double)(*(float *)(pPVar6 + 4) * 255.0) + 0.5);
          uVar4 = (uint)dVar12;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((*(float *)(pPVar6 + 4) <= 0.0) - 1);
          }
          pPVar6 = pPVar6 + 0x10;
          pPVar9[2] = SUB41(uVar4,0);
          pPVar9 = pPVar9 + 4;
          local_168 = local_168 - 1;
        } while (local_168 != 0);
        pPVar9 = local_res18;
      }
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      pPVar9 = pPVar9 + (longlong)param_6 * 4;
      local_res18 = pPVar9;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,3,1>
// Address: 18008a508   Size: 1712 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$02$00@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,3,1>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_3_1
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  char cVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  PixelABGR32F *local_res10;
  PixelARGB8 *local_res18;
  ulonglong local_178;
  CMatrix3X3 local_138 [3];
  
  cVar10 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar9 = param_2;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x18);
  iVar8 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x28);
  iVar7 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 0x10));
  iVar11 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 8)) + -1;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_178 = (ulonglong)(uint)param_4;
        pPVar9 = pPVar9 + 1;
        pPVar6 = local_res10 + 8;
        do {
          fVar12 = *(float *)(pPVar6 + -8);
          if (iVar8 != -1) {
            if (iVar8 == 0) {
              if ((0.0 < fVar12) && (fVar12 < 1.0)) {
                fVar12 = (float)_o_powf(fVar12,*pfVar1);
              }
            }
            else {
              dVar15 = (double)_o_floor((double)((float)iVar8 * fVar12));
              iVar5 = (int)dVar15;
              if (iVar5 < iVar8) {
                if (iVar5 < 0) {
                  fVar12 = fVar12 + *pfVar1;
                }
                else {
                  fVar12 = ABS((float)iVar8 * fVar12 - (float)iVar5) *
                           (pfVar1[(longlong)iVar5 + 1] - pfVar1[iVar5]) + pfVar1[iVar5];
                }
              }
              else {
                fVar12 = (fVar12 + pfVar1[iVar8]) - 1.0;
              }
            }
          }
          fVar13 = *(float *)(pPVar6 + -4);
          if (iVar7 != -1) {
            if (iVar7 == 0) {
              if ((0.0 < fVar13) && (fVar13 < 1.0)) {
                fVar13 = (float)_o_powf(fVar13,*pfVar2);
              }
            }
            else {
              dVar15 = (double)_o_floor((double)((float)iVar7 * fVar13));
              iVar5 = (int)dVar15;
              if (iVar5 < iVar7) {
                if (iVar5 < 0) {
                  fVar13 = fVar13 + *pfVar2;
                }
                else {
                  fVar13 = ABS((float)iVar7 * fVar13 - (float)iVar5) *
                           (pfVar2[(longlong)iVar5 + 1] - pfVar2[iVar5]) + pfVar2[iVar5];
                }
              }
              else {
                fVar13 = (fVar13 + pfVar2[iVar7]) - 1.0;
              }
            }
          }
          fVar14 = *(float *)pPVar6;
          if (iVar11 != -1) {
            if (iVar11 == 0) {
              if ((0.0 < fVar14) && (fVar14 < 1.0)) {
                fVar14 = (float)_o_powf(fVar14,*pfVar3);
              }
            }
            else {
              dVar15 = (double)_o_floor((double)((float)iVar11 * fVar14));
              iVar5 = (int)dVar15;
              if (iVar5 < iVar11) {
                if (iVar5 < 0) {
                  fVar14 = fVar14 + *pfVar3;
                }
                else {
                  fVar14 = ABS((float)iVar11 * fVar14 - (float)iVar5) *
                           (pfVar3[(longlong)iVar5 + 1] - pfVar3[iVar5]) + pfVar3[iVar5];
                }
              }
              else {
                fVar14 = (fVar14 + pfVar3[iVar11]) - 1.0;
              }
            }
          }
          fVar17 = (float)local_138[0].field_0x8 * fVar13 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * fVar12 +
                   (float)local_138[0].field_0x10 * fVar14;
          fVar16 = (float)local_138[0].field_0x20 * fVar13 + (float)local_138[0].field_0x18 * fVar12
                   + (float)local_138[0].field_0x28 * fVar14;
          fVar12 = (float)local_138[0].field_0x38 * fVar13 + (float)local_138[0].field_0x30 * fVar12
                   + (float)local_138[0].field_0x40 * fVar14;
          if ((0.0 < fVar17) && (fVar17 < 1.0)) {
            fVar17 = (float)_o_powf(fVar17,*(float *)self->field_0x78);
          }
          if ((0.0 < fVar16) && (fVar16 < 1.0)) {
            fVar16 = (float)_o_powf(fVar16,*(float *)self->field_0x88);
          }
          if ((0.0 < fVar12) && (fVar12 < 1.0)) {
            fVar12 = (float)_o_powf(fVar12,*(float *)self->field_0x98);
          }
          dVar15 = (double)_o_floor((double)(fVar17 * 255.0) + 0.5);
          uVar4 = (uint)dVar15;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar17 <= 0.0) - 1);
          }
          pPVar9[1] = SUB41(uVar4,0);
          dVar15 = (double)_o_floor((double)(fVar16 * 255.0) + 0.5);
          uVar4 = (uint)dVar15;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar16 <= 0.0) - 1);
          }
          *pPVar9 = SUB41(uVar4,0);
          dVar15 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
          uVar4 = (uint)dVar15;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          pPVar9[-1] = SUB41(uVar4,0);
          dVar15 = (double)_o_floor((double)(*(float *)(pPVar6 + 4) * 255.0) + 0.5);
          uVar4 = (uint)dVar15;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((*(float *)(pPVar6 + 4) <= 0.0) - 1);
          }
          pPVar6 = pPVar6 + 0x10;
          pPVar9[2] = SUB41(uVar4,0);
          pPVar9 = pPVar9 + 4;
          local_178 = local_178 - 1;
        } while (local_178 != 0);
        pPVar9 = local_res18;
      }
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      pPVar9 = pPVar9 + (longlong)param_6 * 4;
      local_res18 = pPVar9;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,3,2>
// Address: 18008abc0   Size: 2136 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$02$01@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,3,2>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_3_2
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  PixelABGR32F *pPVar10;
  int iVar11;
  PixelARGB8 *pPVar12;
  int iVar13;
  char cVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  PixelABGR32F *local_res10;
  PixelARGB8 *local_res18;
  ulonglong local_168;
  CMatrix3X3 local_138 [3];
  
  cVar14 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar12 = param_2;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x18);
  iVar13 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar14 != '\0') & 0x1b8) + 0x28);
  iVar11 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar14 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar14 != '\0') & 0x1b8) - 0x10));
  pfVar4 = (float *)self->field_0x88;
  pfVar5 = (float *)self->field_0x98;
  iVar17 = *(int *)&self->field_0x90 + -1;
  iVar15 = *(int *)&self->field_0xa0 + -1;
  pfVar6 = (float *)self->field_0x78;
  iVar16 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar14 != '\0') & 0x1b8) - 8)) + -1;
  iVar7 = *(int *)&self->field_0x80 + -1;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        pPVar12 = pPVar12 + 1;
        pPVar10 = local_res10 + 8;
        local_168 = (ulonglong)(uint)param_4;
        do {
          fVar18 = *(float *)(pPVar10 + -8);
          if (iVar13 != -1) {
            if (iVar13 == 0) {
              if ((0.0 < fVar18) && (fVar18 < 1.0)) {
                fVar18 = (float)_o_powf(fVar18,*pfVar1);
              }
            }
            else {
              dVar21 = (double)_o_floor((double)((float)iVar13 * fVar18));
              iVar9 = (int)dVar21;
              if (iVar9 < iVar13) {
                if (iVar9 < 0) {
                  fVar18 = fVar18 + *pfVar1;
                }
                else {
                  fVar18 = ABS((float)iVar13 * fVar18 - (float)iVar9) *
                           (pfVar1[(longlong)iVar9 + 1] - pfVar1[iVar9]) + pfVar1[iVar9];
                }
              }
              else {
                fVar18 = (fVar18 + pfVar1[iVar13]) - 1.0;
              }
            }
          }
          fVar19 = *(float *)(pPVar10 + -4);
          if (iVar11 != -1) {
            if (iVar11 == 0) {
              if ((0.0 < fVar19) && (fVar19 < 1.0)) {
                fVar19 = (float)_o_powf(fVar19,*pfVar2);
              }
            }
            else {
              dVar21 = (double)_o_floor((double)((float)iVar11 * fVar19));
              iVar9 = (int)dVar21;
              if (iVar9 < iVar11) {
                if (iVar9 < 0) {
                  fVar19 = fVar19 + *pfVar2;
                }
                else {
                  fVar19 = ABS((float)iVar11 * fVar19 - (float)iVar9) *
                           (pfVar2[(longlong)iVar9 + 1] - pfVar2[iVar9]) + pfVar2[iVar9];
                }
              }
              else {
                fVar19 = (fVar19 + pfVar2[iVar11]) - 1.0;
              }
            }
          }
          fVar20 = *(float *)pPVar10;
          if (iVar16 != -1) {
            if (iVar16 == 0) {
              if ((0.0 < fVar20) && (fVar20 < 1.0)) {
                fVar20 = (float)_o_powf(fVar20,*pfVar3);
              }
            }
            else {
              dVar21 = (double)_o_floor((double)((float)iVar16 * fVar20));
              iVar9 = (int)dVar21;
              if (iVar9 < iVar16) {
                if (iVar9 < 0) {
                  fVar20 = fVar20 + *pfVar3;
                }
                else {
                  fVar20 = ABS((float)iVar16 * fVar20 - (float)iVar9) *
                           (pfVar3[(longlong)iVar9 + 1] - pfVar3[iVar9]) + pfVar3[iVar9];
                }
              }
              else {
                fVar20 = (fVar20 + pfVar3[iVar16]) - 1.0;
              }
            }
          }
          fVar23 = (float)local_138[0].field_0x8 * fVar19 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * fVar18 +
                   (float)local_138[0].field_0x10 * fVar20;
          fVar22 = (float)local_138[0].field_0x20 * fVar19 + (float)local_138[0].field_0x18 * fVar18
                   + (float)local_138[0].field_0x28 * fVar20;
          fVar18 = (float)local_138[0].field_0x38 * fVar19 + (float)local_138[0].field_0x30 * fVar18
                   + (float)local_138[0].field_0x40 * fVar20;
          dVar21 = (double)_o_floor((double)((float)iVar7 * fVar23));
          iVar9 = (int)dVar21;
          if (iVar9 < iVar7) {
            if (iVar9 < 0) {
              fVar23 = fVar23 + *pfVar6;
            }
            else {
              fVar23 = ABS((float)iVar7 * fVar23 - (float)iVar9) *
                       (pfVar6[(longlong)iVar9 + 1] - pfVar6[iVar9]) + pfVar6[iVar9];
            }
          }
          else {
            fVar23 = (fVar23 + pfVar6[iVar7]) - 1.0;
          }
          dVar21 = (double)_o_floor((double)((float)iVar17 * fVar22));
          iVar9 = (int)dVar21;
          if (iVar9 < iVar17) {
            if (iVar9 < 0) {
              fVar22 = fVar22 + *pfVar4;
            }
            else {
              fVar22 = ABS((float)iVar17 * fVar22 - (float)iVar9) *
                       (pfVar4[(longlong)iVar9 + 1] - pfVar4[iVar9]) + pfVar4[iVar9];
            }
          }
          else {
            fVar22 = (fVar22 + pfVar4[iVar17]) - 1.0;
          }
          dVar21 = (double)_o_floor((double)((float)iVar15 * fVar18));
          iVar9 = (int)dVar21;
          if (iVar9 < iVar15) {
            if (iVar9 < 0) {
              fVar18 = fVar18 + *pfVar5;
            }
            else {
              fVar18 = ABS((float)iVar15 * fVar18 - (float)iVar9) *
                       (pfVar5[(longlong)iVar9 + 1] - pfVar5[iVar9]) + pfVar5[iVar9];
            }
          }
          else {
            fVar18 = (fVar18 + pfVar5[iVar15]) - 1.0;
          }
          dVar21 = (double)_o_floor((double)(fVar23 * 255.0) + 0.5);
          uVar8 = (uint)dVar21;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar23 <= 0.0) - 1);
          }
          pPVar12[1] = SUB41(uVar8,0);
          dVar21 = (double)_o_floor((double)(fVar22 * 255.0) + 0.5);
          uVar8 = (uint)dVar21;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar22 <= 0.0) - 1);
          }
          *pPVar12 = SUB41(uVar8,0);
          dVar21 = (double)_o_floor((double)(fVar18 * 255.0) + 0.5);
          uVar8 = (uint)dVar21;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((fVar18 <= 0.0) - 1);
          }
          pPVar12[-1] = SUB41(uVar8,0);
          dVar21 = (double)_o_floor((double)(*(float *)(pPVar10 + 4) * 255.0) + 0.5);
          uVar8 = (uint)dVar21;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((*(float *)(pPVar10 + 4) <= 0.0) - 1);
          }
          pPVar10 = pPVar10 + 0x10;
          pPVar12[2] = SUB41(uVar8,0);
          pPVar12 = pPVar12 + 4;
          local_168 = local_168 - 1;
        } while (local_168 != 0);
        pPVar12 = local_res18;
      }
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      pPVar12 = pPVar12 + (longlong)param_6 * 4;
      local_res18 = pPVar12;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,3,3>
// Address: 18008b420   Size: 2247 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$02$02@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,3,3>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_3_3
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  uint uVar7;
  int iVar8;
  PixelABGR32F *pPVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  ulonglong uVar14;
  char cVar15;
  PixelARGB8 *pPVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  PixelABGR32F *local_res10;
  PixelARGB8 *local_res18;
  int local_1a0;
  CMatrix3X3 local_138 [3];
  
  uVar14 = (ulonglong)(uint)param_3;
  cVar15 = *(char *)((longlong)&self->field_0x1560 + 4);
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar15 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar15 != '\0') & 0x1b8) + 0x18);
  iVar12 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar15 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar15 != '\0') & 0x1b8) + 0x28);
  iVar11 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar15 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar15 != '\0') & 0x1b8) - 0x10));
  iVar17 = *(int *)&self->field_0x80 + -1;
  iVar18 = *(int *)&self->field_0x90 + -1;
  iVar19 = *(int *)&self->field_0xa0 + -1;
  pfVar4 = (float *)self->field_0x78;
  iVar10 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar15 != '\0') & 0x1b8) - 8)) + -1;
  pfVar5 = (float *)self->field_0x88;
  pfVar6 = (float *)self->field_0x98;
  if ((int)uVar14 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      local_1a0 = 0;
      uVar13 = (int)uVar14 - 1;
      pPVar9 = local_res10;
      pPVar16 = local_res18;
      if (0 < param_4) {
        do {
          fVar20 = *(float *)pPVar9;
          if (iVar12 != -1) {
            if (iVar12 == 0) {
              if ((0.0 < fVar20) && (fVar20 < 1.0)) {
                fVar20 = (float)_o_powf(fVar20,*pfVar1);
              }
            }
            else {
              dVar23 = (double)_o_floor((double)((float)iVar12 * fVar20));
              iVar8 = (int)dVar23;
              if (iVar8 < iVar12) {
                if (iVar8 < 0) {
                  fVar20 = fVar20 + *pfVar1;
                }
                else {
                  fVar20 = ABS((float)iVar12 * fVar20 - (float)iVar8) *
                           (pfVar1[(longlong)iVar8 + 1] - pfVar1[iVar8]) + pfVar1[iVar8];
                }
              }
              else {
                fVar20 = (fVar20 + pfVar1[iVar12]) - 1.0;
              }
            }
          }
          fVar21 = *(float *)(pPVar9 + 4);
          if (iVar11 != -1) {
            if (iVar11 == 0) {
              if ((0.0 < fVar21) && (fVar21 < 1.0)) {
                fVar21 = (float)_o_powf(fVar21,*pfVar2);
              }
            }
            else {
              dVar23 = (double)_o_floor((double)((float)iVar11 * fVar21));
              iVar8 = (int)dVar23;
              if (iVar8 < iVar11) {
                if (iVar8 < 0) {
                  fVar21 = fVar21 + *pfVar2;
                }
                else {
                  fVar21 = ABS((float)iVar11 * fVar21 - (float)iVar8) *
                           (pfVar2[(longlong)iVar8 + 1] - pfVar2[iVar8]) + pfVar2[iVar8];
                }
              }
              else {
                fVar21 = (fVar21 + pfVar2[iVar11]) - 1.0;
              }
            }
          }
          fVar22 = *(float *)(pPVar9 + 8);
          if (iVar10 != -1) {
            if (iVar10 == 0) {
              if ((0.0 < fVar22) && (fVar22 < 1.0)) {
                fVar22 = (float)_o_powf(fVar22,*pfVar3);
              }
            }
            else {
              dVar23 = (double)_o_floor((double)((float)iVar10 * fVar22));
              iVar8 = (int)dVar23;
              if (iVar8 < iVar10) {
                if (iVar8 < 0) {
                  fVar22 = fVar22 + *pfVar3;
                }
                else {
                  fVar22 = ABS((float)iVar10 * fVar22 - (float)iVar8) *
                           (pfVar3[(longlong)iVar8 + 1] - pfVar3[iVar8]) + pfVar3[iVar8];
                }
              }
              else {
                fVar22 = (fVar22 + pfVar3[iVar10]) - 1.0;
              }
            }
          }
          fVar24 = (float)local_138[0].field_0x8 * fVar21 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * fVar20 +
                   (float)local_138[0].field_0x10 * fVar22;
          fVar25 = (float)local_138[0].field_0x20 * fVar21 + (float)local_138[0].field_0x18 * fVar20
                   + (float)local_138[0].field_0x28 * fVar22;
          fVar20 = (float)local_138[0].field_0x38 * fVar21 + (float)local_138[0].field_0x30 * fVar20
                   + (float)local_138[0].field_0x40 * fVar22;
          if (iVar17 != -1) {
            if (iVar17 == 0) {
              if ((0.0 < fVar24) && (fVar24 < 1.0)) {
                fVar24 = (float)_o_powf(fVar24,*pfVar4);
              }
            }
            else {
              dVar23 = (double)_o_floor((double)((float)iVar17 * fVar24));
              iVar8 = (int)dVar23;
              if (iVar8 < iVar17) {
                if (iVar8 < 0) {
                  fVar24 = fVar24 + *pfVar4;
                }
                else {
                  fVar24 = ABS((float)iVar17 * fVar24 - (float)iVar8) *
                           (pfVar4[(longlong)iVar8 + 1] - pfVar4[iVar8]) + pfVar4[iVar8];
                }
              }
              else {
                fVar24 = (fVar24 + pfVar4[iVar17]) - 1.0;
              }
            }
          }
          if (iVar18 != -1) {
            if (iVar18 == 0) {
              if ((0.0 < fVar25) && (fVar25 < 1.0)) {
                fVar25 = (float)_o_powf(fVar25,*pfVar5);
              }
            }
            else {
              dVar23 = (double)_o_floor((double)((float)iVar18 * fVar25));
              iVar8 = (int)dVar23;
              if (iVar8 < iVar18) {
                if (iVar8 < 0) {
                  fVar25 = fVar25 + *pfVar5;
                }
                else {
                  fVar25 = ABS((float)iVar18 * fVar25 - (float)iVar8) *
                           (pfVar5[(longlong)iVar8 + 1] - pfVar5[iVar8]) + pfVar5[iVar8];
                }
              }
              else {
                fVar25 = (fVar25 + pfVar5[iVar18]) - 1.0;
              }
            }
          }
          if (iVar19 != -1) {
            if (iVar19 == 0) {
              if ((0.0 < fVar20) && (fVar20 < 1.0)) {
                fVar20 = (float)_o_powf(fVar20,*pfVar6);
              }
            }
            else {
              dVar23 = (double)_o_floor((double)((float)iVar19 * fVar20));
              iVar8 = (int)dVar23;
              if (iVar8 < iVar19) {
                if (iVar8 < 0) {
                  fVar20 = fVar20 + *pfVar6;
                }
                else {
                  fVar20 = ABS((float)iVar19 * fVar20 - (float)iVar8) *
                           (pfVar6[(longlong)iVar8 + 1] - pfVar6[iVar8]) + pfVar6[iVar8];
                }
              }
              else {
                fVar20 = (fVar20 + pfVar6[iVar19]) - 1.0;
              }
            }
          }
          dVar23 = (double)_o_floor((double)(fVar24 * 255.0) + 0.5);
          uVar7 = (uint)dVar23;
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = (uint)(byte)((fVar24 <= 0.0) - 1);
          }
          pPVar16[2] = SUB41(uVar7,0);
          dVar23 = (double)_o_floor((double)(fVar25 * 255.0) + 0.5);
          uVar7 = (uint)dVar23;
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = (uint)(byte)((fVar25 <= 0.0) - 1);
          }
          pPVar16[1] = SUB41(uVar7,0);
          dVar23 = (double)_o_floor((double)(fVar20 * 255.0) + 0.5);
          uVar7 = (uint)dVar23;
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = (uint)(byte)((fVar20 <= 0.0) - 1);
          }
          *pPVar16 = SUB41(uVar7,0);
          dVar23 = (double)_o_floor((double)(*(float *)(pPVar9 + 0xc) * 255.0) + 0.5);
          uVar7 = (uint)dVar23;
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = (uint)(byte)((*(float *)(pPVar9 + 0xc) <= 0.0) - 1);
          }
          pPVar9 = pPVar9 + 0x10;
          local_1a0 = local_1a0 + 1;
          pPVar16[3] = SUB41(uVar7,0);
          pPVar16 = pPVar16 + 4;
        } while (local_1a0 < param_4);
      }
      uVar14 = (ulonglong)uVar13;
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      local_res18 = local_res18 + (longlong)param_6 * 4;
    } while (uVar13 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,3,0>
// Address: 18008bcf0   Size: 1556 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$02$0A@@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,3,0>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_3_0
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  char cVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  PixelABGR32F *local_res10;
  PixelARGB8 *local_res18;
  ulonglong local_158;
  CMatrix3X3 local_138 [3];
  
  cVar10 = *(char *)((longlong)&self->field_0x1560 + 4);
  pPVar9 = param_2;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)(self->pad_0x230 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x30));
  pfVar1 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x18);
  iVar8 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x20) + -1;
  pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar10 != '\0') & 0x1b8) + 0x28);
  iVar7 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 0x18)) + -1;
  pfVar3 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 0x10));
  iVar11 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar10 != '\0') & 0x1b8) - 8)) + -1;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_158 = (ulonglong)(uint)param_4;
        pPVar9 = pPVar9 + 1;
        pPVar6 = local_res10 + 8;
        do {
          fVar12 = *(float *)(pPVar6 + -8);
          if (iVar8 != -1) {
            if (iVar8 == 0) {
              if ((0.0 < fVar12) && (fVar12 < 1.0)) {
                fVar12 = (float)_o_powf(fVar12,*pfVar1);
              }
            }
            else {
              dVar15 = (double)_o_floor((double)((float)iVar8 * fVar12));
              iVar5 = (int)dVar15;
              if (iVar5 < iVar8) {
                if (iVar5 < 0) {
                  fVar12 = fVar12 + *pfVar1;
                }
                else {
                  fVar12 = ABS((float)iVar8 * fVar12 - (float)iVar5) *
                           (pfVar1[(longlong)iVar5 + 1] - pfVar1[iVar5]) + pfVar1[iVar5];
                }
              }
              else {
                fVar12 = (fVar12 + pfVar1[iVar8]) - 1.0;
              }
            }
          }
          fVar13 = *(float *)(pPVar6 + -4);
          if (iVar7 != -1) {
            if (iVar7 == 0) {
              if ((0.0 < fVar13) && (fVar13 < 1.0)) {
                fVar13 = (float)_o_powf(fVar13,*pfVar2);
              }
            }
            else {
              dVar15 = (double)_o_floor((double)((float)iVar7 * fVar13));
              iVar5 = (int)dVar15;
              if (iVar5 < iVar7) {
                if (iVar5 < 0) {
                  fVar13 = fVar13 + *pfVar2;
                }
                else {
                  fVar13 = ABS((float)iVar7 * fVar13 - (float)iVar5) *
                           (pfVar2[(longlong)iVar5 + 1] - pfVar2[iVar5]) + pfVar2[iVar5];
                }
              }
              else {
                fVar13 = (fVar13 + pfVar2[iVar7]) - 1.0;
              }
            }
          }
          fVar14 = *(float *)pPVar6;
          if (iVar11 != -1) {
            if (iVar11 == 0) {
              if ((0.0 < fVar14) && (fVar14 < 1.0)) {
                fVar14 = (float)_o_powf(fVar14,*pfVar3);
              }
            }
            else {
              dVar15 = (double)_o_floor((double)((float)iVar11 * fVar14));
              iVar5 = (int)dVar15;
              if (iVar5 < iVar11) {
                if (iVar5 < 0) {
                  fVar14 = fVar14 + *pfVar3;
                }
                else {
                  fVar14 = ABS((float)iVar11 * fVar14 - (float)iVar5) *
                           (pfVar3[(longlong)iVar5 + 1] - pfVar3[iVar5]) + pfVar3[iVar5];
                }
              }
              else {
                fVar14 = (fVar14 + pfVar3[iVar11]) - 1.0;
              }
            }
          }
          fVar17 = (float)local_138[0].field_0x8 * fVar13 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * fVar12 +
                   (float)local_138[0].field_0x10 * fVar14;
          fVar16 = (float)local_138[0].field_0x20 * fVar13 + (float)local_138[0].field_0x18 * fVar12
                   + (float)local_138[0].field_0x28 * fVar14;
          fVar12 = (float)local_138[0].field_0x38 * fVar13 + (float)local_138[0].field_0x30 * fVar12
                   + (float)local_138[0].field_0x40 * fVar14;
          dVar15 = (double)_o_floor((double)(fVar17 * 255.0) + 0.5);
          uVar4 = (uint)dVar15;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar17 <= 0.0) - 1);
          }
          pPVar9[1] = SUB41(uVar4,0);
          dVar15 = (double)_o_floor((double)(fVar16 * 255.0) + 0.5);
          uVar4 = (uint)dVar15;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar16 <= 0.0) - 1);
          }
          *pPVar9 = SUB41(uVar4,0);
          dVar15 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
          uVar4 = (uint)dVar15;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          pPVar9[-1] = SUB41(uVar4,0);
          dVar15 = (double)_o_floor((double)(*(float *)(pPVar6 + 4) * 255.0) + 0.5);
          uVar4 = (uint)dVar15;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((*(float *)(pPVar6 + 4) <= 0.0) - 1);
          }
          pPVar6 = pPVar6 + 0x10;
          pPVar9[2] = SUB41(uVar4,0);
          pPVar9 = pPVar9 + 4;
          local_158 = local_158 - 1;
        } while (local_158 != 0);
        pPVar9 = local_res18;
      }
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      pPVar9 = pPVar9 + (longlong)param_6 * 4;
      local_res18 = pPVar9;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0,1>
// Address: 18008c30c   Size: 948 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$00@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0,1>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_1
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  PixelARGB8 *pPVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  ulonglong uVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  CMatrix3X3 local_f8 [2];
  
  iVar7 = param_3;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_f8,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  puVar1 = (undefined4 *)self->field_0x78;
  puVar2 = (undefined4 *)self->field_0x88;
  puVar3 = (undefined4 *)self->field_0x98;
  if (iVar7 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        uVar8 = (ulonglong)(uint)param_4;
        pPVar5 = param_2 + 1;
        pPVar6 = param_1 + 8;
        do {
          fVar11 = (float)local_f8[0].field_0x8 * *(float *)(pPVar6 + -4) +
                   (float)GhidraCast<double>(local_f8[0].pad_0x0) * *(float *)(pPVar6 + -8) +
                   (float)local_f8[0].field_0x10 * *(float *)pPVar6;
          fVar10 = (float)local_f8[0].field_0x20 * *(float *)(pPVar6 + -4) +
                   (float)local_f8[0].field_0x18 * *(float *)(pPVar6 + -8) +
                   (float)local_f8[0].field_0x28 * *(float *)pPVar6;
          fVar12 = (float)local_f8[0].field_0x38 * *(float *)(pPVar6 + -4) +
                   (float)local_f8[0].field_0x30 * *(float *)(pPVar6 + -8) +
                   (float)local_f8[0].field_0x40 * *(float *)pPVar6;
          if ((0.0 < fVar11) && (fVar11 < 1.0)) {
            fVar11 = (float)_o_powf(fVar11,*puVar1);
          }
          if ((0.0 < fVar10) && (fVar10 < 1.0)) {
            fVar10 = (float)_o_powf(fVar10,*puVar2);
          }
          if ((0.0 < fVar12) && (fVar12 < 1.0)) {
            fVar12 = (float)_o_powf(fVar12,*puVar3);
          }
          dVar9 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar4 = (uint)dVar9;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          pPVar5[1] = SUB41(uVar4,0);
          dVar9 = (double)_o_floor((double)(fVar10 * 255.0) + 0.5);
          uVar4 = (uint)dVar9;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar10 <= 0.0) - 1);
          }
          *pPVar5 = SUB41(uVar4,0);
          dVar9 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
          uVar4 = (uint)dVar9;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          pPVar5[-1] = SUB41(uVar4,0);
          dVar9 = (double)_o_floor((double)(*(float *)(pPVar6 + 4) * 255.0) + 0.5);
          uVar4 = (uint)dVar9;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((*(float *)(pPVar6 + 4) <= 0.0) - 1);
          }
          pPVar6 = pPVar6 + 0x10;
          pPVar5[2] = SUB41(uVar4,0);
          pPVar5 = pPVar5 + 4;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      param_1 = param_1 + (longlong)param_5 * 0x10;
      param_2 = param_2 + (longlong)param_6 * 4;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0,2>
// Address: 18008c6c8   Size: 1382 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$01@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0,2>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_2
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  PixelARGB8 *pPVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  PixelABGR32F *pPVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  PixelABGR32F *local_res10;
  PixelARGB8 *local_res18;
  ulonglong local_170;
  CMatrix3X3 local_138 [3];
  
  iVar5 = param_3;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  pfVar1 = (float *)self->field_0x78;
  iVar7 = *(int *)&self->field_0x80 + -1;
  iVar9 = *(int *)&self->field_0x90 + -1;
  iVar8 = *(int *)&self->field_0xa0 + -1;
  pfVar2 = (float *)self->field_0x88;
  pfVar3 = (float *)self->field_0x98;
  if (iVar5 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_170 = (ulonglong)(uint)param_4;
        pPVar6 = local_res18 + 1;
        pPVar10 = local_res10 + 8;
        do {
          fVar13 = (float)local_138[0].field_0x8 * *(float *)(pPVar10 + -4) +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * *(float *)(pPVar10 + -8) +
                   (float)local_138[0].field_0x10 * *(float *)pPVar10;
          fVar12 = (float)local_138[0].field_0x20 * *(float *)(pPVar10 + -4) +
                   (float)local_138[0].field_0x18 * *(float *)(pPVar10 + -8) +
                   (float)local_138[0].field_0x28 * *(float *)pPVar10;
          fVar14 = (float)local_138[0].field_0x38 * *(float *)(pPVar10 + -4) +
                   (float)local_138[0].field_0x30 * *(float *)(pPVar10 + -8) +
                   (float)local_138[0].field_0x40 * *(float *)pPVar10;
          dVar11 = (double)_o_floor((double)((float)iVar7 * fVar13));
          iVar5 = (int)dVar11;
          if (iVar5 < iVar7) {
            if (iVar5 < 0) {
              fVar13 = fVar13 + *pfVar1;
            }
            else {
              fVar13 = ABS((float)iVar7 * fVar13 - (float)iVar5) *
                       (pfVar1[(longlong)iVar5 + 1] - pfVar1[iVar5]) + pfVar1[iVar5];
            }
          }
          else {
            fVar13 = (fVar13 + pfVar1[iVar7]) - 1.0;
          }
          dVar11 = (double)_o_floor((double)(fVar12 * (float)iVar9));
          iVar5 = (int)dVar11;
          if (iVar5 < iVar9) {
            if (iVar5 < 0) {
              fVar12 = fVar12 + *pfVar2;
            }
            else {
              fVar12 = ABS(fVar12 * (float)iVar9 - (float)iVar5) *
                       (pfVar2[(longlong)iVar5 + 1] - pfVar2[iVar5]) + pfVar2[iVar5];
            }
          }
          else {
            fVar12 = (fVar12 + pfVar2[iVar9]) - 1.0;
          }
          dVar11 = (double)_o_floor((double)(fVar14 * (float)iVar8));
          iVar5 = (int)dVar11;
          if (iVar5 < iVar8) {
            if (iVar5 < 0) {
              fVar14 = fVar14 + *pfVar3;
            }
            else {
              fVar14 = ABS(fVar14 * (float)iVar8 - (float)iVar5) *
                       (pfVar3[(longlong)iVar5 + 1] - pfVar3[iVar5]) + pfVar3[iVar5];
            }
          }
          else {
            fVar14 = (fVar14 + pfVar3[iVar8]) - 1.0;
          }
          dVar11 = (double)_o_floor((double)(fVar13 * 255.0) + 0.5);
          uVar4 = (uint)dVar11;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar13 <= 0.0) - 1);
          }
          pPVar6[1] = SUB41(uVar4,0);
          dVar11 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
          uVar4 = (uint)dVar11;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          *pPVar6 = SUB41(uVar4,0);
          dVar11 = (double)_o_floor((double)(fVar14 * 255.0) + 0.5);
          uVar4 = (uint)dVar11;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar14 <= 0.0) - 1);
          }
          pPVar6[-1] = SUB41(uVar4,0);
          dVar11 = (double)_o_floor((double)(*(float *)(pPVar10 + 4) * 255.0) + 0.5);
          uVar4 = (uint)dVar11;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((*(float *)(pPVar10 + 4) <= 0.0) - 1);
          }
          pPVar10 = pPVar10 + 0x10;
          pPVar6[2] = SUB41(uVar4,0);
          pPVar6 = pPVar6 + 4;
          local_170 = local_170 - 1;
        } while (local_170 != 0);
      }
      local_res10 = local_res10 + (longlong)param_5 * 0x10;
      local_res18 = local_res18 + (longlong)param_6 * 4;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0,3>
// Address: 18008cc38   Size: 1456 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$02@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0,3>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_3
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  PixelABGR32F *pPVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  PixelABGR32F *local_res10;
  PixelARGB8 *local_res18;
  ulonglong local_158;
  CMatrix3X3 local_138 [3];
  
  pPVar9 = param_2;
  pPVar10 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  iVar7 = *(int *)&self->field_0x80 + -1;
  iVar6 = *(int *)&self->field_0x90 + -1;
  iVar8 = *(int *)&self->field_0xa0 + -1;
  pfVar1 = (float *)self->field_0x98;
  pfVar2 = (float *)self->field_0x78;
  pfVar3 = (float *)self->field_0x88;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_158 = (ulonglong)(uint)param_4;
        pPVar9 = pPVar9 + 1;
        pPVar10 = pPVar10 + 8;
        do {
          fVar12 = (float)local_138[0].field_0x8 * *(float *)(pPVar10 + -4) +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * *(float *)(pPVar10 + -8) +
                   (float)local_138[0].field_0x10 * *(float *)pPVar10;
          fVar13 = (float)local_138[0].field_0x20 * *(float *)(pPVar10 + -4) +
                   (float)local_138[0].field_0x18 * *(float *)(pPVar10 + -8) +
                   (float)local_138[0].field_0x28 * *(float *)pPVar10;
          fVar14 = (float)local_138[0].field_0x38 * *(float *)(pPVar10 + -4) +
                   (float)local_138[0].field_0x30 * *(float *)(pPVar10 + -8) +
                   (float)local_138[0].field_0x40 * *(float *)pPVar10;
          if (iVar7 != -1) {
            if (iVar7 == 0) {
              if ((0.0 < fVar12) && (fVar12 < 1.0)) {
                fVar12 = (float)_o_powf(fVar12,*pfVar2);
              }
            }
            else {
              dVar11 = (double)_o_floor((double)((float)iVar7 * fVar12));
              iVar5 = (int)dVar11;
              if (iVar5 < iVar7) {
                if (iVar5 < 0) {
                  fVar12 = fVar12 + *pfVar2;
                }
                else {
                  fVar12 = ABS((float)iVar7 * fVar12 - (float)iVar5) *
                           (pfVar2[(longlong)iVar5 + 1] - pfVar2[iVar5]) + pfVar2[iVar5];
                }
              }
              else {
                fVar12 = (fVar12 + pfVar2[iVar7]) - 1.0;
              }
            }
          }
          if (iVar6 != -1) {
            if (iVar6 == 0) {
              if ((0.0 < fVar13) && (fVar13 < 1.0)) {
                fVar13 = (float)_o_powf(fVar13,*pfVar3);
              }
            }
            else {
              dVar11 = (double)_o_floor((double)((float)iVar6 * fVar13));
              iVar5 = (int)dVar11;
              if (iVar5 < iVar6) {
                if (iVar5 < 0) {
                  fVar13 = fVar13 + *pfVar3;
                }
                else {
                  fVar13 = ABS((float)iVar6 * fVar13 - (float)iVar5) *
                           (pfVar3[(longlong)iVar5 + 1] - pfVar3[iVar5]) + pfVar3[iVar5];
                }
              }
              else {
                fVar13 = (fVar13 + pfVar3[iVar6]) - 1.0;
              }
            }
          }
          if (iVar8 != -1) {
            if (iVar8 == 0) {
              if ((0.0 < fVar14) && (fVar14 < 1.0)) {
                fVar14 = (float)_o_powf(fVar14,*pfVar1);
              }
            }
            else {
              dVar11 = (double)_o_floor((double)((float)iVar8 * fVar14));
              iVar5 = (int)dVar11;
              if (iVar5 < iVar8) {
                if (iVar5 < 0) {
                  fVar14 = fVar14 + *pfVar1;
                }
                else {
                  fVar14 = ABS((float)iVar8 * fVar14 - (float)iVar5) *
                           (pfVar1[(longlong)iVar5 + 1] - pfVar1[iVar5]) + pfVar1[iVar5];
                }
              }
              else {
                fVar14 = (fVar14 + pfVar1[iVar8]) - 1.0;
              }
            }
          }
          dVar11 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
          uVar4 = (uint)dVar11;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          pPVar9[1] = SUB41(uVar4,0);
          dVar11 = (double)_o_floor((double)(fVar13 * 255.0) + 0.5);
          uVar4 = (uint)dVar11;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar13 <= 0.0) - 1);
          }
          *pPVar9 = SUB41(uVar4,0);
          dVar11 = (double)_o_floor((double)(fVar14 * 255.0) + 0.5);
          uVar4 = (uint)dVar11;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((fVar14 <= 0.0) - 1);
          }
          pPVar9[-1] = SUB41(uVar4,0);
          dVar11 = (double)_o_floor((double)(*(float *)(pPVar10 + 4) * 255.0) + 0.5);
          uVar4 = (uint)dVar11;
          if ((uVar4 & 0xffffff00) != 0) {
            uVar4 = (uint)(byte)((*(float *)(pPVar10 + 4) <= 0.0) - 1);
          }
          pPVar10 = pPVar10 + 0x10;
          pPVar9[2] = SUB41(uVar4,0);
          pPVar9 = pPVar9 + 4;
          local_158 = local_158 - 1;
        } while (local_158 != 0);
        pPVar9 = local_res18;
        pPVar10 = local_res10;
      }
      pPVar10 = pPVar10 + (longlong)param_5 * 0x10;
      pPVar9 = pPVar9 + (longlong)param_6 * 4;
      local_res10 = pPVar10;
      local_res18 = pPVar9;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0,0>
// Address: 18008d1f0   Size: 766 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@$0A@@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelABGR32F@1@PEAUPixelARGB8@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0,0>(struct
   ImagingEngine__PixelABGR32F const * __ptr64,struct ImagingEngine__PixelARGB8 *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_0
          (ColorManagementEffect *self,PixelABGR32F *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  uint uVar1;
  PixelARGB8 *pPVar2;
  PixelABGR32F *pPVar3;
  int iVar4;
  ulonglong uVar5;
  double dVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  CMatrix3X3 local_108 [2];
  
  iVar4 = param_3;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_108,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  if (iVar4 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        uVar5 = (ulonglong)(uint)param_4;
        pPVar2 = param_2 + 1;
        pPVar3 = param_1 + 8;
        do {
          fVar9 = (float)local_108[0].field_0x8 * *(float *)(pPVar3 + -4) +
                  (float)GhidraCast<double>(local_108[0].pad_0x0) * *(float *)(pPVar3 + -8) +
                  (float)local_108[0].field_0x10 * *(float *)pPVar3;
          fVar8 = (float)local_108[0].field_0x38 * *(float *)(pPVar3 + -4) +
                  (float)local_108[0].field_0x30 * *(float *)(pPVar3 + -8) +
                  (float)local_108[0].field_0x40 * *(float *)pPVar3;
          fVar7 = (float)local_108[0].field_0x20 * *(float *)(pPVar3 + -4) +
                  (float)local_108[0].field_0x18 * *(float *)(pPVar3 + -8) +
                  (float)local_108[0].field_0x28 * *(float *)pPVar3;
          dVar6 = (double)_o_floor((double)(fVar9 * 255.0) + 0.5);
          uVar1 = (uint)dVar6;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar9 <= 0.0) - 1);
          }
          pPVar2[1] = SUB41(uVar1,0);
          dVar6 = (double)_o_floor((double)(fVar7 * 255.0) + 0.5);
          uVar1 = (uint)dVar6;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar7 <= 0.0) - 1);
          }
          *pPVar2 = SUB41(uVar1,0);
          dVar6 = (double)_o_floor((double)(fVar8 * 255.0) + 0.5);
          uVar1 = (uint)dVar6;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((fVar8 <= 0.0) - 1);
          }
          pPVar2[-1] = SUB41(uVar1,0);
          dVar6 = (double)_o_floor((double)(*(float *)(pPVar3 + 4) * 255.0) + 0.5);
          uVar1 = (uint)dVar6;
          if ((uVar1 & 0xffffff00) != 0) {
            uVar1 = (uint)(byte)((*(float *)(pPVar3 + 4) <= 0.0) - 1);
          }
          pPVar3 = pPVar3 + 0x10;
          pPVar2[2] = SUB41(uVar1,0);
          pPVar2 = pPVar2 + 4;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      param_1 = param_1 + (longlong)param_5 * 0x10;
      param_2 = param_2 + (longlong)param_6 * 4;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,2,1>
// Address: 18008d4f8   Size: 954 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@U12@$01$00@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,2,1>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 * __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_1
          (ColorManagementEffect *self,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  PixelARGB8 *pPVar7;
  int iVar8;
  longlong lVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  ulonglong local_130;
  CMatrix3X3 local_f8 [2];
  
  iVar8 = param_3;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_f8,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  puVar2 = (undefined4 *)self->field_0x78;
  puVar3 = (undefined4 *)self->field_0x88;
  puVar4 = (undefined4 *)self->field_0x98;
  if (iVar8 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_130 = (ulonglong)(uint)param_4;
        pPVar7 = param_2 + 1;
        lVar9 = (longlong)param_1 - (longlong)param_2;
        do {
          uVar6 = (ulonglong)(byte)pPVar7[lVar9 + 1];
          fVar12 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar7[lVar9] * 0x10 + 4);
          fVar1 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar7[lVar9 + -1] * 0x10 + 8);
          fVar11 = (float)local_f8[0].field_0x20 * fVar12 +
                   (float)local_f8[0].field_0x18 * *(float *)(self->pad_0x550 + uVar6 * 0x10) +
                   (float)local_f8[0].field_0x28 * fVar1;
          fVar13 = (float)local_f8[0].field_0x8 * fVar12 +
                   (float)GhidraCast<double>(local_f8[0].pad_0x0) * *(float *)(self->pad_0x550 + uVar6 * 0x10) +
                   (float)local_f8[0].field_0x10 * fVar1;
          fVar12 = (float)local_f8[0].field_0x38 * fVar12 +
                   (float)local_f8[0].field_0x30 * *(float *)(self->pad_0x550 + uVar6 * 0x10) +
                   (float)local_f8[0].field_0x40 * fVar1;
          if ((0.0 < fVar13) && (fVar13 < 1.0)) {
            fVar13 = (float)_o_powf(fVar13,*puVar2);
          }
          if ((0.0 < fVar11) && (fVar11 < 1.0)) {
            fVar11 = (float)_o_powf(fVar11,*puVar3);
          }
          if ((0.0 < fVar12) && (fVar12 < 1.0)) {
            fVar12 = (float)_o_powf(fVar12,*puVar4);
          }
          dVar10 = (double)_o_floor((double)(fVar13 * 255.0) + 0.5);
          uVar5 = (uint)dVar10;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar13 <= 0.0) - 1);
          }
          pPVar7[1] = SUB41(uVar5,0);
          dVar10 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar5 = (uint)dVar10;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          *pPVar7 = SUB41(uVar5,0);
          dVar10 = (double)_o_floor((double)(fVar12 * 255.0) + 0.5);
          uVar5 = (uint)dVar10;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar12 <= 0.0) - 1);
          }
          pPVar7[-1] = SUB41(uVar5,0);
          pPVar7[2] = pPVar7[lVar9 + 2];
          pPVar7 = pPVar7 + 4;
          local_130 = local_130 - 1;
        } while (local_130 != 0);
      }
      param_1 = param_1 + (longlong)param_5 * 4;
      param_2 = param_2 + (longlong)param_6 * 4;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,2,2>
// Address: 18008d8bc   Size: 1390 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@U12@$01$01@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,2,2>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 * __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_2
          (ColorManagementEffect *self,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  PixelARGB8 *pPVar10;
  PixelARGB8 *pPVar11;
  longlong lVar12;
  int iVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  PixelARGB8 *local_res10;
  PixelARGB8 *local_res18;
  ulonglong local_168;
  CMatrix3X3 local_138 [3];
  
  pPVar11 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  pfVar2 = (float *)self->field_0x78;
  iVar13 = *(int *)&self->field_0x80 + -1;
  iVar9 = *(int *)&self->field_0x90 + -1;
  iVar8 = *(int *)&self->field_0xa0 + -1;
  pfVar3 = (float *)self->field_0x88;
  pfVar4 = (float *)self->field_0x98;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_168 = (ulonglong)(uint)param_4;
        pPVar10 = local_res18 + 1;
        lVar12 = (longlong)pPVar11 - (longlong)local_res18;
        do {
          uVar7 = (ulonglong)(byte)pPVar10[lVar12 + 1];
          fVar17 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar10[lVar12] * 0x10 + 4);
          fVar1 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar10[lVar12 + -1] * 0x10 + 8);
          fVar16 = (float)local_138[0].field_0x8 * fVar17 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * *(float *)(self->pad_0x550 + uVar7 * 0x10)
                   + (float)local_138[0].field_0x10 * fVar1;
          fVar15 = (float)local_138[0].field_0x20 * fVar17 +
                   (float)local_138[0].field_0x18 * *(float *)(self->pad_0x550 + uVar7 * 0x10) +
                   (float)local_138[0].field_0x28 * fVar1;
          fVar17 = (float)local_138[0].field_0x38 * fVar17 +
                   (float)local_138[0].field_0x30 * *(float *)(self->pad_0x550 + uVar7 * 0x10) +
                   (float)local_138[0].field_0x40 * fVar1;
          dVar14 = (double)_o_floor((double)((float)iVar13 * fVar16));
          iVar6 = (int)dVar14;
          if (iVar6 < iVar13) {
            if (iVar6 < 0) {
              fVar16 = fVar16 + *pfVar2;
            }
            else {
              fVar16 = ABS((float)iVar13 * fVar16 - (float)iVar6) *
                       (pfVar2[(longlong)iVar6 + 1] - pfVar2[iVar6]) + pfVar2[iVar6];
            }
          }
          else {
            fVar16 = (fVar16 + pfVar2[iVar13]) - 1.0;
          }
          dVar14 = (double)_o_floor((double)((float)iVar9 * fVar15));
          iVar6 = (int)dVar14;
          if (iVar6 < iVar9) {
            if (iVar6 < 0) {
              fVar15 = fVar15 + *pfVar3;
            }
            else {
              fVar15 = ABS((float)iVar9 * fVar15 - (float)iVar6) *
                       (pfVar3[(longlong)iVar6 + 1] - pfVar3[iVar6]) + pfVar3[iVar6];
            }
          }
          else {
            fVar15 = (fVar15 + pfVar3[iVar9]) - 1.0;
          }
          dVar14 = (double)_o_floor((double)((float)iVar8 * fVar17));
          iVar6 = (int)dVar14;
          if (iVar6 < iVar8) {
            if (iVar6 < 0) {
              fVar17 = fVar17 + *pfVar4;
            }
            else {
              fVar17 = ABS((float)iVar8 * fVar17 - (float)iVar6) *
                       (pfVar4[(longlong)iVar6 + 1] - pfVar4[iVar6]) + pfVar4[iVar6];
            }
          }
          else {
            fVar17 = (fVar17 + pfVar4[iVar8]) - 1.0;
          }
          dVar14 = (double)_o_floor((double)(fVar16 * 255.0) + 0.5);
          uVar5 = (uint)dVar14;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar16 <= 0.0) - 1);
          }
          pPVar10[1] = SUB41(uVar5,0);
          dVar14 = (double)_o_floor((double)(fVar15 * 255.0) + 0.5);
          uVar5 = (uint)dVar14;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar15 <= 0.0) - 1);
          }
          *pPVar10 = SUB41(uVar5,0);
          dVar14 = (double)_o_floor((double)(fVar17 * 255.0) + 0.5);
          uVar5 = (uint)dVar14;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar17 <= 0.0) - 1);
          }
          pPVar10[-1] = SUB41(uVar5,0);
          pPVar10[2] = pPVar10[lVar12 + 2];
          pPVar10 = pPVar10 + 4;
          local_168 = local_168 - 1;
        } while (local_168 != 0);
        pPVar11 = local_res10;
      }
      pPVar11 = pPVar11 + (longlong)param_5 * 4;
      local_res18 = local_res18 + (longlong)param_6 * 4;
      local_res10 = pPVar11;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,2,3>
// Address: 18008de34   Size: 1478 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@U12@$01$02@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,2,3>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 * __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_3
          (ColorManagementEffect *self,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  PixelARGB8 *pPVar11;
  PixelARGB8 *pPVar12;
  int iVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  PixelARGB8 *local_res10;
  PixelARGB8 *local_res18;
  ulonglong local_168;
  CMatrix3X3 local_138 [3];
  
  pPVar12 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  pfVar2 = (float *)self->field_0x88;
  iVar13 = *(int *)&self->field_0x80 + -1;
  iVar10 = *(int *)&self->field_0x90 + -1;
  iVar9 = *(int *)&self->field_0xa0 + -1;
  pfVar3 = (float *)self->field_0x78;
  pfVar4 = (float *)self->field_0x98;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_168 = (ulonglong)(uint)param_4;
        pPVar11 = local_res18 + 1;
        lVar8 = (longlong)pPVar12 - (longlong)local_res18;
        do {
          uVar7 = (ulonglong)(byte)pPVar11[lVar8 + 1];
          fVar17 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar11[lVar8] * 0x10 + 4);
          fVar1 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar11[lVar8 + -1] * 0x10 + 8);
          fVar16 = (float)local_138[0].field_0x20 * fVar17 +
                   (float)local_138[0].field_0x18 * *(float *)(self->pad_0x550 + uVar7 * 0x10) +
                   (float)local_138[0].field_0x28 * fVar1;
          fVar15 = (float)local_138[0].field_0x8 * fVar17 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * *(float *)(self->pad_0x550 + uVar7 * 0x10)
                   + (float)local_138[0].field_0x10 * fVar1;
          fVar17 = (float)local_138[0].field_0x38 * fVar17 +
                   (float)local_138[0].field_0x30 * *(float *)(self->pad_0x550 + uVar7 * 0x10) +
                   (float)local_138[0].field_0x40 * fVar1;
          if (iVar13 != -1) {
            if (iVar13 == 0) {
              if ((0.0 < fVar15) && (fVar15 < 1.0)) {
                fVar15 = (float)_o_powf(fVar15,*pfVar3);
              }
            }
            else {
              dVar14 = (double)_o_floor((double)((float)iVar13 * fVar15));
              iVar6 = (int)dVar14;
              if (iVar6 < iVar13) {
                if (iVar6 < 0) {
                  fVar15 = fVar15 + *pfVar3;
                }
                else {
                  fVar15 = ABS((float)iVar13 * fVar15 - (float)iVar6) *
                           (pfVar3[(longlong)iVar6 + 1] - pfVar3[iVar6]) + pfVar3[iVar6];
                }
              }
              else {
                fVar15 = (fVar15 + pfVar3[iVar13]) - 1.0;
              }
            }
          }
          if (iVar10 != -1) {
            if (iVar10 == 0) {
              if ((0.0 < fVar16) && (fVar16 < 1.0)) {
                fVar16 = (float)_o_powf(fVar16,*pfVar2);
              }
            }
            else {
              dVar14 = (double)_o_floor((double)((float)iVar10 * fVar16));
              iVar6 = (int)dVar14;
              if (iVar6 < iVar10) {
                if (iVar6 < 0) {
                  fVar16 = fVar16 + *pfVar2;
                }
                else {
                  fVar16 = ABS((float)iVar10 * fVar16 - (float)iVar6) *
                           (pfVar2[(longlong)iVar6 + 1] - pfVar2[iVar6]) + pfVar2[iVar6];
                }
              }
              else {
                fVar16 = (fVar16 + pfVar2[iVar10]) - 1.0;
              }
            }
          }
          if (iVar9 != -1) {
            if (iVar9 == 0) {
              if ((0.0 < fVar17) && (fVar17 < 1.0)) {
                fVar17 = (float)_o_powf(fVar17,*pfVar4);
              }
            }
            else {
              dVar14 = (double)_o_floor((double)((float)iVar9 * fVar17));
              iVar6 = (int)dVar14;
              if (iVar6 < iVar9) {
                if (iVar6 < 0) {
                  fVar17 = fVar17 + *pfVar4;
                }
                else {
                  fVar17 = ABS((float)iVar9 * fVar17 - (float)iVar6) *
                           (pfVar4[(longlong)iVar6 + 1] - pfVar4[iVar6]) + pfVar4[iVar6];
                }
              }
              else {
                fVar17 = (fVar17 + pfVar4[iVar9]) - 1.0;
              }
            }
          }
          dVar14 = (double)_o_floor((double)(fVar15 * 255.0) + 0.5);
          uVar5 = (uint)dVar14;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar15 <= 0.0) - 1);
          }
          pPVar11[1] = SUB41(uVar5,0);
          dVar14 = (double)_o_floor((double)(fVar16 * 255.0) + 0.5);
          uVar5 = (uint)dVar14;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar16 <= 0.0) - 1);
          }
          *pPVar11 = SUB41(uVar5,0);
          dVar14 = (double)_o_floor((double)(fVar17 * 255.0) + 0.5);
          uVar5 = (uint)dVar14;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar17 <= 0.0) - 1);
          }
          pPVar11[-1] = SUB41(uVar5,0);
          pPVar11[2] = pPVar11[lVar8 + 2];
          pPVar11 = pPVar11 + 4;
          local_168 = local_168 - 1;
        } while (local_168 != 0);
        pPVar12 = local_res10;
      }
      pPVar12 = pPVar12 + (longlong)param_5 * 4;
      local_res18 = local_res18 + (longlong)param_6 * 4;
      local_res10 = pPVar12;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,3,0>
// Address: 18008e404   Size: 784 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@U12@$02$0A@@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,3,0>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 * __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_3_0
          (ColorManagementEffect *self,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  uint uVar2;
  ulonglong uVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CMatrix3X3 local_108 [2];
  
  iVar5 = param_3;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_108,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  if (iVar5 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        uVar7 = (ulonglong)(uint)param_4;
        pPVar4 = param_2 + 1;
        lVar6 = (longlong)param_1 - (longlong)param_2;
        do {
          uVar3 = (ulonglong)(byte)pPVar4[lVar6 + 1];
          fVar10 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar4[lVar6] * 0x10 + 4);
          fVar1 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar4[lVar6 + -1] * 0x10 + 8);
          fVar11 = (float)local_108[0].field_0x8 * fVar10 +
                   (float)GhidraCast<double>(local_108[0].pad_0x0) * *(float *)(self->pad_0x550 + uVar3 * 0x10)
                   + (float)local_108[0].field_0x10 * fVar1;
          fVar9 = (float)local_108[0].field_0x20 * fVar10 +
                  (float)local_108[0].field_0x18 * *(float *)(self->pad_0x550 + uVar3 * 0x10) +
                  (float)local_108[0].field_0x28 * fVar1;
          fVar10 = (float)local_108[0].field_0x38 * fVar10 +
                   (float)local_108[0].field_0x30 * *(float *)(self->pad_0x550 + uVar3 * 0x10) +
                   (float)local_108[0].field_0x40 * fVar1;
          dVar8 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar2 = (uint)dVar8;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          pPVar4[1] = SUB41(uVar2,0);
          dVar8 = (double)_o_floor((double)(fVar9 * 255.0) + 0.5);
          uVar2 = (uint)dVar8;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar9 <= 0.0) - 1);
          }
          *pPVar4 = SUB41(uVar2,0);
          dVar8 = (double)_o_floor((double)(fVar10 * 255.0) + 0.5);
          uVar2 = (uint)dVar8;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar10 <= 0.0) - 1);
          }
          pPVar4[-1] = SUB41(uVar2,0);
          pPVar4[2] = pPVar4[lVar6 + 2];
          pPVar4 = pPVar4 + 4;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      param_1 = param_1 + (longlong)param_5 * 4;
      param_2 = param_2 + (longlong)param_6 * 4;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0,2>
// Address: 18008e71c   Size: 1389 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@U12@$0A@$01@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,0,2>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 * __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0_2
          (ColorManagementEffect *self,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  PixelARGB8 *pPVar10;
  PixelARGB8 *pPVar11;
  longlong lVar12;
  int iVar13;
  double dVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  PixelARGB8 *local_res10;
  PixelARGB8 *local_res18;
  ulonglong local_168;
  CMatrix3X3 local_138 [3];
  
  pPVar11 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  pfVar2 = (float *)self->field_0x78;
  iVar13 = *(int *)&self->field_0x80 + -1;
  iVar9 = *(int *)&self->field_0x90 + -1;
  iVar8 = *(int *)&self->field_0xa0 + -1;
  pfVar3 = (float *)self->field_0x88;
  pfVar4 = (float *)self->field_0x98;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_168 = (ulonglong)(uint)param_4;
        pPVar10 = local_res18 + 1;
        lVar12 = (longlong)pPVar11 - (longlong)local_res18;
        do {
          uVar7 = (ulonglong)(byte)pPVar10[lVar12 + 1];
          fVar17 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar10[lVar12] * 0x10 + 4);
          fVar1 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar10[lVar12 + -1] * 0x10 + 8);
          fVar16 = (float)local_138[0].field_0x8 * fVar17 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * *(float *)(self->pad_0x550 + uVar7 * 0x10)
                   + (float)local_138[0].field_0x10 * fVar1;
          fVar15 = (float)local_138[0].field_0x20 * fVar17 +
                   (float)local_138[0].field_0x18 * *(float *)(self->pad_0x550 + uVar7 * 0x10) +
                   (float)local_138[0].field_0x28 * fVar1;
          fVar17 = (float)local_138[0].field_0x38 * fVar17 +
                   (float)local_138[0].field_0x30 * *(float *)(self->pad_0x550 + uVar7 * 0x10) +
                   (float)local_138[0].field_0x40 * fVar1;
          dVar14 = (double)_o_floor((double)((float)iVar13 * fVar16));
          iVar6 = (int)dVar14;
          if (iVar6 < iVar13) {
            if (iVar6 < 0) {
              fVar16 = fVar16 + *pfVar2;
            }
            else {
              fVar16 = ABS((float)iVar13 * fVar16 - (float)iVar6) *
                       (pfVar2[(longlong)iVar6 + 1] - pfVar2[iVar6]) + pfVar2[iVar6];
            }
          }
          else {
            fVar16 = (fVar16 + pfVar2[iVar13]) - 1.0;
          }
          dVar14 = (double)_o_floor((double)(fVar15 * (float)iVar9));
          iVar6 = (int)dVar14;
          if (iVar6 < iVar9) {
            if (iVar6 < 0) {
              fVar15 = fVar15 + *pfVar3;
            }
            else {
              fVar15 = ABS(fVar15 * (float)iVar9 - (float)iVar6) *
                       (pfVar3[(longlong)iVar6 + 1] - pfVar3[iVar6]) + pfVar3[iVar6];
            }
          }
          else {
            fVar15 = (fVar15 + pfVar3[iVar9]) - 1.0;
          }
          dVar14 = (double)_o_floor((double)(fVar17 * (float)iVar8));
          iVar6 = (int)dVar14;
          if (iVar6 < iVar8) {
            if (iVar6 < 0) {
              fVar17 = fVar17 + *pfVar4;
            }
            else {
              fVar17 = ABS(fVar17 * (float)iVar8 - (float)iVar6) *
                       (pfVar4[(longlong)iVar6 + 1] - pfVar4[iVar6]) + pfVar4[iVar6];
            }
          }
          else {
            fVar17 = (fVar17 + pfVar4[iVar8]) - 1.0;
          }
          dVar14 = (double)_o_floor((double)(fVar16 * 255.0) + 0.5);
          uVar5 = (uint)dVar14;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar16 <= 0.0) - 1);
          }
          pPVar10[1] = SUB41(uVar5,0);
          dVar14 = (double)_o_floor((double)(fVar15 * 255.0) + 0.5);
          uVar5 = (uint)dVar14;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar15 <= 0.0) - 1);
          }
          *pPVar10 = SUB41(uVar5,0);
          dVar14 = (double)_o_floor((double)(fVar17 * 255.0) + 0.5);
          uVar5 = (uint)dVar14;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((fVar17 <= 0.0) - 1);
          }
          pPVar10[-1] = SUB41(uVar5,0);
          pPVar10[2] = pPVar10[lVar12 + 2];
          pPVar10 = pPVar10 + 4;
          local_168 = local_168 - 1;
        } while (local_168 != 0);
        pPVar11 = local_res10;
      }
      pPVar11 = pPVar11 + (longlong)param_5 * 4;
      local_res18 = local_res18 + (longlong)param_6 * 4;
      local_res10 = pPVar11;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0,0>
// Address: 18008ec90   Size: 784 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@U12@$0A@$0A@@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@PEAU21@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,0,0>(struct ImagingEngine__PixelARGB8
   const * __ptr64,struct ImagingEngine__PixelARGB8 * __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0_0
          (ColorManagementEffect *self,PixelARGB8 *param_1,PixelARGB8 *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  float fVar1;
  uint uVar2;
  ulonglong uVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  longlong lVar6;
  ulonglong uVar7;
  double dVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  CMatrix3X3 local_108 [2];
  
  iVar5 = param_3;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_108,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  if (iVar5 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        uVar7 = (ulonglong)(uint)param_4;
        pPVar4 = param_2 + 1;
        lVar6 = (longlong)param_1 - (longlong)param_2;
        do {
          uVar3 = (ulonglong)(byte)pPVar4[lVar6 + 1];
          fVar10 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar4[lVar6] * 0x10 + 4);
          fVar1 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar4[lVar6 + -1] * 0x10 + 8);
          fVar11 = (float)local_108[0].field_0x8 * fVar10 +
                   (float)GhidraCast<double>(local_108[0].pad_0x0) * *(float *)(self->pad_0x550 + uVar3 * 0x10)
                   + (float)local_108[0].field_0x10 * fVar1;
          fVar9 = (float)local_108[0].field_0x20 * fVar10 +
                  (float)local_108[0].field_0x18 * *(float *)(self->pad_0x550 + uVar3 * 0x10) +
                  (float)local_108[0].field_0x28 * fVar1;
          fVar10 = (float)local_108[0].field_0x38 * fVar10 +
                   (float)local_108[0].field_0x30 * *(float *)(self->pad_0x550 + uVar3 * 0x10) +
                   (float)local_108[0].field_0x40 * fVar1;
          dVar8 = (double)_o_floor((double)(fVar11 * 255.0) + 0.5);
          uVar2 = (uint)dVar8;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar11 <= 0.0) - 1);
          }
          pPVar4[1] = SUB41(uVar2,0);
          dVar8 = (double)_o_floor((double)(fVar9 * 255.0) + 0.5);
          uVar2 = (uint)dVar8;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar9 <= 0.0) - 1);
          }
          *pPVar4 = SUB41(uVar2,0);
          dVar8 = (double)_o_floor((double)(fVar10 * 255.0) + 0.5);
          uVar2 = (uint)dVar8;
          if ((uVar2 & 0xffffff00) != 0) {
            uVar2 = (uint)(byte)((fVar10 <= 0.0) - 1);
          }
          pPVar4[-1] = SUB41(uVar2,0);
          pPVar4[2] = pPVar4[lVar6 + 2];
          pPVar4 = pPVar4 + 4;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
      }
      param_1 = param_1 + (longlong)param_5 * 4;
      param_2 = param_2 + (longlong)param_6 * 4;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,3,1>
// Address: 18008efa8   Size: 831 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$02$00@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@PEAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,3,1>(struct
   ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_3_1
          (ColorManagementEffect *self,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ulonglong uVar6;
  PixelARGB8 *pPVar7;
  PixelABGR32F *pPVar8;
  int iVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulonglong local_148;
  CMatrix3X3 local_118 [3];
  
  iVar9 = param_3;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_118,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  puVar3 = (undefined4 *)self->field_0x78;
  puVar4 = (undefined4 *)self->field_0x88;
  puVar5 = (undefined4 *)self->field_0x98;
  if (iVar9 != 0) {
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_148 = (ulonglong)(uint)param_4;
        pPVar8 = param_2 + 8;
        pPVar7 = param_1 + 1;
        do {
          uVar6 = (ulonglong)(byte)pPVar7[1];
          fVar10 = *(float *)(self->pad_0x550 + (ulonglong)(byte)*pPVar7 * 0x10 + 4);
          fVar2 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar7[-1] * 0x10 + 8);
          fVar12 = (float)local_118[0].field_0x8 * fVar10 +
                   (float)GhidraCast<double>(local_118[0].pad_0x0) * *(float *)(self->pad_0x550 + uVar6 * 0x10)
                   + (float)local_118[0].field_0x10 * fVar2;
          fVar11 = (float)local_118[0].field_0x38 * fVar10 +
                   (float)local_118[0].field_0x30 * *(float *)(self->pad_0x550 + uVar6 * 0x10) +
                   (float)local_118[0].field_0x40 * fVar2;
          fVar10 = (float)local_118[0].field_0x20 * fVar10 +
                   (float)local_118[0].field_0x18 * *(float *)(self->pad_0x550 + uVar6 * 0x10) +
                   (float)local_118[0].field_0x28 * fVar2;
          if ((0.0 < fVar12) && (fVar12 < 1.0)) {
            fVar12 = (float)_o_powf(fVar12,*puVar3);
          }
          if ((0.0 < fVar10) && (fVar10 < 1.0)) {
            fVar10 = (float)_o_powf(fVar10,*puVar4);
          }
          if ((0.0 < fVar11) && (fVar11 < 1.0)) {
            fVar11 = (float)_o_powf(fVar11,*puVar5);
          }
          *(float *)pPVar8 = fVar11;
          *(float *)(pPVar8 + -8) = fVar12;
          *(float *)(pPVar8 + -4) = fVar10;
          pPVar1 = pPVar7 + 2;
          pPVar7 = pPVar7 + 4;
          *(undefined4 *)(pPVar8 + 4) = (&DAT_18019c0e0)[(byte)*pPVar1];
          pPVar8 = pPVar8 + 0x10;
          local_148 = local_148 - 1;
        } while (local_148 != 0);
      }
      param_1 = param_1 + (longlong)param_5 * 4;
      param_2 = param_2 + (longlong)param_6 * 0x10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,3,2>
// Address: 18008f2f0   Size: 1229 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$02$01@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@PEAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,3,2>(struct
   ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_3_2
          (ColorManagementEffect *self,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  PixelABGR32F *pPVar10;
  PixelARGB8 *pPVar11;
  int iVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  PixelARGB8 *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_160;
  CMatrix3X3 local_138 [3];
  
  pPVar10 = param_2;
  pPVar11 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  pfVar3 = (float *)self->field_0x78;
  iVar12 = *(int *)&self->field_0x80 + -1;
  iVar9 = *(int *)&self->field_0x90 + -1;
  iVar8 = *(int *)&self->field_0xa0 + -1;
  pfVar4 = (float *)self->field_0x88;
  pfVar5 = (float *)self->field_0x98;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_160 = (ulonglong)(uint)param_4;
        pPVar10 = pPVar10 + 8;
        pPVar11 = pPVar11 + 1;
        do {
          uVar7 = (ulonglong)(byte)pPVar11[1];
          fVar15 = *(float *)(self->pad_0x550 + (ulonglong)(byte)*pPVar11 * 0x10 + 4);
          fVar2 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar11[-1] * 0x10 + 8);
          fVar14 = (float)local_138[0].field_0x20 * fVar15 +
                   (float)local_138[0].field_0x18 * *(float *)(self->pad_0x550 + uVar7 * 0x10) +
                   (float)local_138[0].field_0x28 * fVar2;
          fVar16 = (float)local_138[0].field_0x8 * fVar15 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * *(float *)(self->pad_0x550 + uVar7 * 0x10)
                   + (float)local_138[0].field_0x10 * fVar2;
          fVar15 = (float)local_138[0].field_0x38 * fVar15 +
                   (float)local_138[0].field_0x30 * *(float *)(self->pad_0x550 + uVar7 * 0x10) +
                   (float)local_138[0].field_0x40 * fVar2;
          dVar13 = (double)_o_floor((double)((float)iVar12 * fVar16));
          iVar6 = (int)dVar13;
          if (iVar6 < iVar12) {
            if (iVar6 < 0) {
              fVar16 = fVar16 + *pfVar3;
            }
            else {
              fVar16 = ABS((float)iVar12 * fVar16 - (float)iVar6) *
                       (pfVar3[(longlong)iVar6 + 1] - pfVar3[iVar6]) + pfVar3[iVar6];
            }
          }
          else {
            fVar16 = (fVar16 + pfVar3[iVar12]) - 1.0;
          }
          dVar13 = (double)_o_floor((double)((float)iVar9 * fVar14));
          iVar6 = (int)dVar13;
          if (iVar6 < iVar9) {
            if (iVar6 < 0) {
              fVar14 = fVar14 + *pfVar4;
            }
            else {
              fVar14 = ABS((float)iVar9 * fVar14 - (float)iVar6) *
                       (pfVar4[(longlong)iVar6 + 1] - pfVar4[iVar6]) + pfVar4[iVar6];
            }
          }
          else {
            fVar14 = (fVar14 + pfVar4[iVar9]) - 1.0;
          }
          dVar13 = (double)_o_floor((double)((float)iVar8 * fVar15));
          iVar6 = (int)dVar13;
          if (iVar6 < iVar8) {
            if (iVar6 < 0) {
              fVar15 = fVar15 + *pfVar5;
            }
            else {
              fVar15 = ABS((float)iVar8 * fVar15 - (float)iVar6) *
                       (pfVar5[(longlong)iVar6 + 1] - pfVar5[iVar6]) + pfVar5[iVar6];
            }
          }
          else {
            fVar15 = (fVar15 + pfVar5[iVar8]) - 1.0;
          }
          *(float *)pPVar10 = fVar15;
          *(float *)(pPVar10 + -8) = fVar16;
          *(float *)(pPVar10 + -4) = fVar14;
          pPVar1 = pPVar11 + 2;
          pPVar11 = pPVar11 + 4;
          *(undefined4 *)(pPVar10 + 4) = (&DAT_18019c0e0)[(byte)*pPVar1];
          pPVar10 = pPVar10 + 0x10;
          local_160 = local_160 - 1;
        } while (local_160 != 0);
        pPVar10 = local_res18;
        pPVar11 = local_res10;
      }
      pPVar11 = pPVar11 + (longlong)param_5 * 4;
      pPVar10 = pPVar10 + (longlong)param_6 * 0x10;
      local_res10 = pPVar11;
      local_res18 = pPVar10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,0,3>
// Address: 18008f7c4   Size: 1321 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$02@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@PEAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,0,3>(struct
   ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0_3
          (ColorManagementEffect *self,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  PixelABGR32F *pPVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  PixelARGB8 *local_res10;
  PixelABGR32F *local_res18;
  PixelARGB8 *local_160;
  ulonglong local_158;
  CMatrix3X3 local_138 [3];
  
  pPVar11 = param_2;
  local_160 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  iVar8 = *(int *)&self->field_0x80 + -1;
  iVar10 = *(int *)&self->field_0x90 + -1;
  iVar9 = *(int *)&self->field_0xa0 + -1;
  pfVar3 = (float *)self->field_0x98;
  pfVar4 = (float *)self->field_0x78;
  pfVar5 = (float *)self->field_0x88;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_158 = (ulonglong)(uint)param_4;
        local_160 = local_160 + 1;
        pPVar11 = pPVar11 + 8;
        do {
          uVar7 = (ulonglong)(byte)local_160[1];
          fVar15 = *(float *)(self->pad_0x550 + (ulonglong)(byte)*local_160 * 0x10 + 4);
          fVar2 = *(float *)(self->pad_0x550 + (ulonglong)(byte)local_160[-1] * 0x10 + 8);
          fVar14 = (float)local_138[0].field_0x20 * fVar15 +
                   (float)local_138[0].field_0x18 * *(float *)(self->pad_0x550 + uVar7 * 0x10) +
                   (float)local_138[0].field_0x28 * fVar2;
          fVar13 = (float)local_138[0].field_0x8 * fVar15 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * *(float *)(self->pad_0x550 + uVar7 * 0x10)
                   + (float)local_138[0].field_0x10 * fVar2;
          fVar15 = (float)local_138[0].field_0x38 * fVar15 +
                   (float)local_138[0].field_0x30 * *(float *)(self->pad_0x550 + uVar7 * 0x10) +
                   (float)local_138[0].field_0x40 * fVar2;
          if (iVar8 != -1) {
            if (iVar8 == 0) {
              if ((0.0 < fVar13) && (fVar13 < 1.0)) {
                fVar13 = (float)_o_powf(fVar13,*pfVar4);
              }
            }
            else {
              dVar12 = (double)_o_floor((double)((float)iVar8 * fVar13));
              iVar6 = (int)dVar12;
              if (iVar6 < iVar8) {
                if (iVar6 < 0) {
                  fVar13 = fVar13 + *pfVar4;
                }
                else {
                  fVar13 = ABS((float)iVar8 * fVar13 - (float)iVar6) *
                           (pfVar4[(longlong)iVar6 + 1] - pfVar4[iVar6]) + pfVar4[iVar6];
                }
              }
              else {
                fVar13 = (fVar13 + pfVar4[iVar8]) - 1.0;
              }
            }
          }
          if (iVar10 != -1) {
            if (iVar10 == 0) {
              if ((0.0 < fVar14) && (fVar14 < 1.0)) {
                fVar14 = (float)_o_powf(fVar14,*pfVar5);
              }
            }
            else {
              dVar12 = (double)_o_floor((double)((float)iVar10 * fVar14));
              iVar6 = (int)dVar12;
              if (iVar6 < iVar10) {
                if (iVar6 < 0) {
                  fVar14 = fVar14 + *pfVar5;
                }
                else {
                  fVar14 = ABS((float)iVar10 * fVar14 - (float)iVar6) *
                           (pfVar5[(longlong)iVar6 + 1] - pfVar5[iVar6]) + pfVar5[iVar6];
                }
              }
              else {
                fVar14 = (fVar14 + pfVar5[iVar10]) - 1.0;
              }
            }
          }
          if (iVar9 != -1) {
            if (iVar9 == 0) {
              if ((0.0 < fVar15) && (fVar15 < 1.0)) {
                fVar15 = (float)_o_powf(fVar15,*pfVar3);
              }
            }
            else {
              dVar12 = (double)_o_floor((double)((float)iVar9 * fVar15));
              iVar6 = (int)dVar12;
              if (iVar6 < iVar9) {
                if (iVar6 < 0) {
                  fVar15 = fVar15 + *pfVar3;
                }
                else {
                  fVar15 = ABS((float)iVar9 * fVar15 - (float)iVar6) *
                           (pfVar3[(longlong)iVar6 + 1] - pfVar3[iVar6]) + pfVar3[iVar6];
                }
              }
              else {
                fVar15 = (fVar15 + pfVar3[iVar9]) - 1.0;
              }
            }
          }
          *(float *)pPVar11 = fVar15;
          *(float *)(pPVar11 + -8) = fVar13;
          *(float *)(pPVar11 + -4) = fVar14;
          pPVar1 = local_160 + 2;
          local_160 = local_160 + 4;
          *(undefined4 *)(pPVar11 + 4) = (&DAT_18019c0e0)[(byte)*pPVar1];
          pPVar11 = pPVar11 + 0x10;
          local_158 = local_158 - 1;
        } while (local_158 != 0);
        pPVar11 = local_res18;
        local_160 = local_res10;
      }
      local_160 = local_160 + (longlong)param_5 * 4;
      pPVar11 = pPVar11 + (longlong)param_6 * 0x10;
      local_res10 = local_160;
      local_res18 = pPVar11;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,3,0>
// Address: 18008fcf4   Size: 601 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$02$0A@@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@PEAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,3,0>(struct
   ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_3_0
          (ColorManagementEffect *self,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  ulonglong uVar5;
  PixelARGB8 *pPVar6;
  PixelABGR32F *pPVar7;
  uint uVar8;
  ulonglong uVar9;
  CMatrix3X3 local_f8 [3];
  
  uVar9 = (ulonglong)(uint)param_3;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_f8,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  if ((int)uVar9 != 0) {
    do {
      uVar8 = (int)uVar9 - 1;
      uVar9 = (ulonglong)uVar8;
      if (0 < param_4) {
        pPVar7 = param_2 + 8;
        pPVar6 = param_1 + 1;
        uVar5 = (ulonglong)(uint)param_4;
        do {
          fVar2 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar6[1] * 0x10);
          fVar3 = *(float *)(self->pad_0x550 + (ulonglong)(byte)*pPVar6 * 0x10 + 4);
          fVar4 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar6[-1] * 0x10 + 8);
          *(float *)(pPVar7 + -8) =
               (float)local_f8[0].field_0x8 * fVar3 + (float)GhidraCast<double>(local_f8[0].pad_0x0) * fVar2 +
               (float)local_f8[0].field_0x10 * fVar4;
          *(float *)(pPVar7 + -4) =
               (float)local_f8[0].field_0x20 * fVar3 + (float)local_f8[0].field_0x18 * fVar2 +
               (float)local_f8[0].field_0x28 * fVar4;
          *(float *)pPVar7 =
               (float)local_f8[0].field_0x38 * fVar3 + (float)local_f8[0].field_0x30 * fVar2 +
               (float)local_f8[0].field_0x40 * fVar4;
          pPVar1 = pPVar6 + 2;
          pPVar6 = pPVar6 + 4;
          *(undefined4 *)(pPVar7 + 4) = (&DAT_18019c0e0)[(byte)*pPVar1];
          pPVar7 = pPVar7 + 0x10;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      param_1 = param_1 + (longlong)param_5 * 4;
      param_2 = param_2 + (longlong)param_6 * 0x10;
    } while (uVar8 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,0,2>
// Address: 18008ff54   Size: 1225 bytes
// Mangled: ??$ProcessBuffers0_Generic@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@$01@ColorManagementEffect@ImagingEngine@@IEAAXPEBUPixelARGB8@1@PEAUPixelABGR32F@1@HHHH@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,0,2>(struct
   ImagingEngine__PixelARGB8 const * __ptr64,struct ImagingEngine__PixelABGR32F *
   __ptr64,int,int,int,int) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0_2
          (ColorManagementEffect *self,PixelARGB8 *param_1,PixelABGR32F *param_2,int param_3,
          int param_4,int param_5,int param_6)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  PixelABGR32F *pPVar10;
  PixelARGB8 *pPVar11;
  int iVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  PixelARGB8 *local_res10;
  PixelABGR32F *local_res18;
  ulonglong local_160;
  CMatrix3X3 local_138 [3];
  
  pPVar10 = param_2;
  pPVar11 = param_1;
  CMatrix3X3__operator_mul
            ((CMatrix3X3 *)&self->field_0xf0,local_138,
             (CMatrix3X3 *)
             (self->pad_0x230 +
             (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
             0x30));
  pfVar3 = (float *)self->field_0x78;
  iVar12 = *(int *)&self->field_0x80 + -1;
  iVar9 = *(int *)&self->field_0x90 + -1;
  iVar8 = *(int *)&self->field_0xa0 + -1;
  pfVar4 = (float *)self->field_0x88;
  pfVar5 = (float *)self->field_0x98;
  if (param_3 != 0) {
    local_res10 = param_1;
    local_res18 = param_2;
    do {
      param_3 = param_3 + -1;
      if (0 < param_4) {
        local_160 = (ulonglong)(uint)param_4;
        pPVar10 = pPVar10 + 8;
        pPVar11 = pPVar11 + 1;
        do {
          uVar7 = (ulonglong)(byte)pPVar11[1];
          fVar15 = *(float *)(self->pad_0x550 + (ulonglong)(byte)*pPVar11 * 0x10 + 4);
          fVar2 = *(float *)(self->pad_0x550 + (ulonglong)(byte)pPVar11[-1] * 0x10 + 8);
          fVar14 = (float)local_138[0].field_0x20 * fVar15 +
                   (float)local_138[0].field_0x18 * *(float *)(self->pad_0x550 + uVar7 * 0x10) +
                   (float)local_138[0].field_0x28 * fVar2;
          fVar16 = (float)local_138[0].field_0x8 * fVar15 +
                   (float)GhidraCast<double>(local_138[0].pad_0x0) * *(float *)(self->pad_0x550 + uVar7 * 0x10)
                   + (float)local_138[0].field_0x10 * fVar2;
          fVar15 = (float)local_138[0].field_0x38 * fVar15 +
                   (float)local_138[0].field_0x30 * *(float *)(self->pad_0x550 + uVar7 * 0x10) +
                   (float)local_138[0].field_0x40 * fVar2;
          dVar13 = (double)_o_floor((double)((float)iVar12 * fVar16));
          iVar6 = (int)dVar13;
          if (iVar6 < iVar12) {
            if (iVar6 < 0) {
              fVar16 = fVar16 + *pfVar3;
            }
            else {
              fVar16 = ABS((float)iVar12 * fVar16 - (float)iVar6) *
                       (pfVar3[(longlong)iVar6 + 1] - pfVar3[iVar6]) + pfVar3[iVar6];
            }
          }
          else {
            fVar16 = (fVar16 + pfVar3[iVar12]) - 1.0;
          }
          dVar13 = (double)_o_floor((double)((float)iVar9 * fVar14));
          iVar6 = (int)dVar13;
          if (iVar6 < iVar9) {
            if (iVar6 < 0) {
              fVar14 = fVar14 + *pfVar4;
            }
            else {
              fVar14 = ABS((float)iVar9 * fVar14 - (float)iVar6) *
                       (pfVar4[(longlong)iVar6 + 1] - pfVar4[iVar6]) + pfVar4[iVar6];
            }
          }
          else {
            fVar14 = (fVar14 + pfVar4[iVar9]) - 1.0;
          }
          dVar13 = (double)_o_floor((double)(fVar15 * (float)iVar8));
          iVar6 = (int)dVar13;
          if (iVar6 < iVar8) {
            if (iVar6 < 0) {
              fVar15 = fVar15 + *pfVar5;
            }
            else {
              fVar15 = ABS(fVar15 * (float)iVar8 - (float)iVar6) *
                       (pfVar5[(longlong)iVar6 + 1] - pfVar5[iVar6]) + pfVar5[iVar6];
            }
          }
          else {
            fVar15 = (fVar15 + pfVar5[iVar8]) - 1.0;
          }
          *(float *)pPVar10 = fVar15;
          *(float *)(pPVar10 + -8) = fVar16;
          *(float *)(pPVar10 + -4) = fVar14;
          pPVar1 = pPVar11 + 2;
          pPVar11 = pPVar11 + 4;
          *(undefined4 *)(pPVar10 + 4) = (&DAT_18019c0e0)[(byte)*pPVar1];
          pPVar10 = pPVar10 + 0x10;
          local_160 = local_160 - 1;
        } while (local_160 != 0);
        pPVar10 = local_res18;
        pPVar11 = local_res10;
      }
      pPVar11 = pPVar11 + (longlong)param_5 * 4;
      pPVar10 = pPVar10 + (longlong)param_6 * 0x10;
      local_res10 = pPVar11;
      local_res18 = pPVar10;
    } while (param_3 != 0);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers1<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F>
// Address: 180090424   Size: 1627 bytes
// Mangled: ??$ProcessBuffers1@UPixelABGR32F@ImagingEngine@@U12@@ColorManagementEffect@ImagingEngine@@IEAAXPEAVImageBuffer@1@0AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers1<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer
   * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers1__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
          (ColorManagementEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,RectT__ImagingEngine_IntegerTypes *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  PixelABGR32F *pPVar4;
  SystemImageReader *pSVar5;
  SystemImageWriter *pSVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  PixelABGR32F *pPVar10;
  SystemImageReader *local_res8;
  SystemImageWriter *local_res20;
  
  local_res8 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8);
  local_res20 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res20);
  pSVar6 = local_res20;
  pSVar5 = local_res8;
  iVar2 = *(int *)&local_res8->field_0x18;
  pPVar10 = (PixelABGR32F *)
            ((longlong)
             ((iVar2 * (*(int *)(param_4->pad_0x0 + 4) - *(int *)(param_3->pad_0x0 + 4)) +
              (*(int *)param_4->pad_0x0 - *(int *)param_3->pad_0x0)) *
             *(int *)((longlong)&local_res8->field_0x40 + 4)) + local_res8->field_0x20);
  pPVar4 = (PixelABGR32F *)local_res20->field_0x20;
  cVar1 = *(char *)((longlong)&self->field_0x1560 + 4);
  iVar9 = 1;
  if (*(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x20) == 0) {
    if ((*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 0x18)) != 0) ||
       (*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 8)) != 0))
    goto LAB_180090593;
    iVar7 = 0;
  }
  else if (*(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x20) == 1) {
    if ((*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 0x18)) == 1) &&
       (*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 8)) == 1)) {
      iVar7 = 1;
    }
    else {
LAB_180090593:
      iVar7 = 3;
    }
  }
  else if (((*(uint *)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x20) < 2) ||
           (*(uint *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 0x18)) < 2)) ||
          (iVar7 = 2, *(uint *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 8)) < 2))
  goto LAB_180090593;
  uVar3 = *(uint *)&self->field_0x80;
  if (uVar3 == 0) {
    if ((*(int *)&self->field_0x90 == 0) && (*(int *)&self->field_0xa0 == 0)) {
      iVar9 = 0;
      goto LAB_1800905e7;
    }
  }
  else if (uVar3 == 1) {
    if ((*(int *)&self->field_0x90 == 1) && (*(int *)&self->field_0xa0 == 1)) goto LAB_1800905e7;
  }
  else if (((1 < uVar3) && (1 < *(uint *)&self->field_0x90)) &&
          (iVar9 = 2, 1 < *(uint *)&self->field_0xa0)) goto LAB_1800905e7;
  iVar9 = 3;
LAB_1800905e7:
  if (iVar7 == 0) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  else if (iVar7 == 1) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  else if (iVar7 == 2) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_2_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_2_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_2_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_2_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  else if (iVar7 == 3) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_3_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_3_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_3_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_3_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  (*pSVar6->vftable->_o__purecall_0x10)(pSVar6);
  (*pSVar5->vftable->_o__purecall_0x10)(pSVar5);
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers1<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8>
// Address: 180090a88   Size: 1627 bytes
// Mangled: ??$ProcessBuffers1@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@ColorManagementEffect@ImagingEngine@@IEAAXPEAVImageBuffer@1@0AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers1<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__ImageBuffer * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers1__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
          (ColorManagementEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,RectT__ImagingEngine_IntegerTypes *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  PixelARGB8 *pPVar4;
  SystemImageReader *pSVar5;
  SystemImageWriter *pSVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  PixelABGR32F *pPVar10;
  SystemImageReader *local_res8;
  SystemImageWriter *local_res20;
  
  local_res8 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8);
  local_res20 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res20);
  pSVar6 = local_res20;
  pSVar5 = local_res8;
  iVar2 = *(int *)&local_res8->field_0x18;
  pPVar10 = (PixelABGR32F *)
            ((longlong)
             ((iVar2 * (*(int *)(param_4->pad_0x0 + 4) - *(int *)(param_3->pad_0x0 + 4)) +
              (*(int *)param_4->pad_0x0 - *(int *)param_3->pad_0x0)) *
             *(int *)((longlong)&local_res8->field_0x40 + 4)) + local_res8->field_0x20);
  pPVar4 = (PixelARGB8 *)local_res20->field_0x20;
  cVar1 = *(char *)((longlong)&self->field_0x1560 + 4);
  iVar9 = 1;
  if (*(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x20) == 0) {
    if ((*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 0x18)) != 0) ||
       (*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 8)) != 0))
    goto LAB_180090bf7;
    iVar7 = 0;
  }
  else if (*(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x20) == 1) {
    if ((*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 0x18)) == 1) &&
       (*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 8)) == 1)) {
      iVar7 = 1;
    }
    else {
LAB_180090bf7:
      iVar7 = 3;
    }
  }
  else if (((*(uint *)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x20) < 2) ||
           (*(uint *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 0x18)) < 2)) ||
          (iVar7 = 2, *(uint *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 8)) < 2))
  goto LAB_180090bf7;
  uVar3 = *(uint *)&self->field_0x80;
  if (uVar3 == 0) {
    if ((*(int *)&self->field_0x90 == 0) && (*(int *)&self->field_0xa0 == 0)) {
      iVar9 = 0;
      goto LAB_180090c4b;
    }
  }
  else if (uVar3 == 1) {
    if ((*(int *)&self->field_0x90 == 1) && (*(int *)&self->field_0xa0 == 1)) goto LAB_180090c4b;
  }
  else if (((1 < uVar3) && (1 < *(uint *)&self->field_0x90)) &&
          (iVar9 = 2, 1 < *(uint *)&self->field_0xa0)) goto LAB_180090c4b;
  iVar9 = 3;
LAB_180090c4b:
  if (iVar7 == 0) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  else if (iVar7 == 1) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  else if (iVar7 == 2) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_2_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_2_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_2_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_2_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  else if (iVar7 == 3) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_3_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_3_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_3_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_3_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  (*pSVar6->vftable->_o__purecall_0x10)(pSVar6);
  (*pSVar5->vftable->_o__purecall_0x10)(pSVar5);
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers1<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8>
// Address: 1800910ec   Size: 1627 bytes
// Mangled: ??$ProcessBuffers1@UPixelARGB8@ImagingEngine@@U12@@ColorManagementEffect@ImagingEngine@@IEAAXPEAVImageBuffer@1@0AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers1<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__ImageBuffer * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers1__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
          (ColorManagementEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,RectT__ImagingEngine_IntegerTypes *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  PixelARGB8 *pPVar4;
  SystemImageReader *pSVar5;
  SystemImageWriter *pSVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  PixelARGB8 *pPVar10;
  SystemImageReader *local_res8;
  SystemImageWriter *local_res20;
  
  local_res8 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8);
  local_res20 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res20);
  pSVar6 = local_res20;
  pSVar5 = local_res8;
  iVar2 = *(int *)&local_res8->field_0x18;
  pPVar10 = (PixelARGB8 *)
            ((longlong)
             ((iVar2 * (*(int *)(param_4->pad_0x0 + 4) - *(int *)(param_3->pad_0x0 + 4)) +
              (*(int *)param_4->pad_0x0 - *(int *)param_3->pad_0x0)) *
             *(int *)((longlong)&local_res8->field_0x40 + 4)) + local_res8->field_0x20);
  pPVar4 = (PixelARGB8 *)local_res20->field_0x20;
  cVar1 = *(char *)((longlong)&self->field_0x1560 + 4);
  iVar9 = 1;
  if (*(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x20) == 0) {
    if ((*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 0x18)) != 0) ||
       (*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 8)) != 0))
    goto LAB_18009125b;
    iVar7 = 0;
  }
  else if (*(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x20) == 1) {
    if ((*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 0x18)) == 1) &&
       (*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 8)) == 1)) {
      iVar7 = 1;
    }
    else {
LAB_18009125b:
      iVar7 = 3;
    }
  }
  else if (((*(uint *)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x20) < 2) ||
           (*(uint *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 0x18)) < 2)) ||
          (iVar7 = 2, *(uint *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 8)) < 2))
  goto LAB_18009125b;
  uVar3 = *(uint *)&self->field_0x80;
  if (uVar3 == 0) {
    if ((*(int *)&self->field_0x90 == 0) && (*(int *)&self->field_0xa0 == 0)) {
      iVar9 = 0;
      goto LAB_1800912af;
    }
  }
  else if (uVar3 == 1) {
    if ((*(int *)&self->field_0x90 == 1) && (*(int *)&self->field_0xa0 == 1)) goto LAB_1800912af;
  }
  else if (((1 < uVar3) && (1 < *(uint *)&self->field_0x90)) &&
          (iVar9 = 2, 1 < *(uint *)&self->field_0xa0)) goto LAB_1800912af;
  iVar9 = 3;
LAB_1800912af:
  if (iVar7 == 0) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  else if (iVar7 == 1) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_3_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  else if (iVar7 == 2) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_3_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  else if (iVar7 == 3) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_3_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_2_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  (*pSVar6->vftable->_o__purecall_0x10)(pSVar6);
  (*pSVar5->vftable->_o__purecall_0x10)(pSVar5);
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ProcessBuffers1<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F>
// Address: 180091750   Size: 1627 bytes
// Mangled: ??$ProcessBuffers1@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@ColorManagementEffect@ImagingEngine@@IEAAXPEAVImageBuffer@1@0AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ProcessBuffers1<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__ImageBuffer * __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ProcessBuffers1__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
          (ColorManagementEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,
          RectT__ImagingEngine_IntegerTypes *param_3,RectT__ImagingEngine_IntegerTypes *param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  PixelABGR32F *pPVar4;
  SystemImageReader *pSVar5;
  SystemImageWriter *pSVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  PixelARGB8 *pPVar10;
  SystemImageReader *local_res8;
  SystemImageWriter *local_res20;
  
  local_res8 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8);
  local_res20 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res20);
  pSVar6 = local_res20;
  pSVar5 = local_res8;
  iVar2 = *(int *)&local_res8->field_0x18;
  pPVar10 = (PixelARGB8 *)
            ((longlong)
             ((iVar2 * (*(int *)(param_4->pad_0x0 + 4) - *(int *)(param_3->pad_0x0 + 4)) +
              (*(int *)param_4->pad_0x0 - *(int *)param_3->pad_0x0)) *
             *(int *)((longlong)&local_res8->field_0x40 + 4)) + local_res8->field_0x20);
  pPVar4 = (PixelABGR32F *)local_res20->field_0x20;
  cVar1 = *(char *)((longlong)&self->field_0x1560 + 4);
  iVar9 = 1;
  if (*(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x20) == 0) {
    if ((*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 0x18)) != 0) ||
       (*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 8)) != 0))
    goto LAB_1800918bf;
    iVar7 = 0;
  }
  else if (*(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x20) == 1) {
    if ((*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 0x18)) == 1) &&
       (*(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 8)) == 1)) {
      iVar7 = 1;
    }
    else {
LAB_1800918bf:
      iVar7 = 3;
    }
  }
  else if (((*(uint *)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x20) < 2) ||
           (*(uint *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 0x18)) < 2)) ||
          (iVar7 = 2, *(uint *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 8)) < 2))
  goto LAB_1800918bf;
  uVar3 = *(uint *)&self->field_0x80;
  if (uVar3 == 0) {
    if ((*(int *)&self->field_0x90 == 0) && (*(int *)&self->field_0xa0 == 0)) {
      iVar9 = 0;
      goto LAB_180091913;
    }
  }
  else if (uVar3 == 1) {
    if ((*(int *)&self->field_0x90 == 1) && (*(int *)&self->field_0xa0 == 1)) goto LAB_180091913;
  }
  else if (((1 < uVar3) && (1 < *(uint *)&self->field_0x90)) &&
          (iVar9 = 2, 1 < *(uint *)&self->field_0xa0)) goto LAB_180091913;
  iVar9 = 3;
LAB_180091913:
  if (iVar7 == 0) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_3_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_3_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  else if (iVar7 == 1) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_3_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_3_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_3_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  else if (iVar7 == 2) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_3_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_3_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_3_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  else if (iVar7 == 3) {
    if (iVar9 == 0) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_3_0
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 1) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_3_1
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 2) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_3_2
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
    else if (iVar9 == 3) {
      iVar9 = *(int *)&local_res20->field_0x18;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_4);
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_4);
      ProcessBuffers0_Generic__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0_3
                (self,pPVar10,pPVar4,iVar8,iVar7,iVar2,iVar9);
    }
  }
  (*pSVar6->vftable->_o__purecall_0x10)(pSVar6);
  (*pSVar5->vftable->_o__purecall_0x10)(pSVar5);
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ColorManagementEffect
// Address: 180091f14   Size: 254 bytes
// Mangled: ??0ColorManagementEffect@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__ColorManagementEffect__ColorManagementEffect(void) __ptr64 */

ColorManagementEffect * __thiscall
ImagingEngine__ColorManagementEffect__ColorManagementEffect(ColorManagementEffect *self)

{
  DWORD DVar1;
  ColorProfile *pCVar2;
  ColorProfileSRGB *pCVar3;
  
  *(undefined4 *)&self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->vftable = (ColorManagementEffect_vtbl *)&ImagingEngine_ColorManagementEffect___vftable_;
  ColorProfile__ColorProfile((ColorProfile *)&self->field_0x18);
  ColorProfile__ColorProfile((ColorProfile *)&self->field_0x1d0);
  ColorProfile__ColorProfile((ColorProfile *)&self->field_0x388);
  self->field_0x540 = 0;
  self->field_0x548 = 0;
  *(undefined1 *)&self->field_0x1550 = 0;
  self->field_0x1558 = 0;
  *(undefined4 *)&self->field_0x1560 = 0;
  *(undefined2 *)((longlong)&self->field_0x1560 + 4) = 0;
  self->field_0x1570 = 0;
  *(undefined4 *)&self->field_0x8 = 1;
  pCVar2 = (ColorProfile *)
           ColorProfileManager__GetColorProfileSRGB
                     ((ColorProfileManager *)
                      Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x60);
  ImagingEngine__ColorProfile__LoadColorProfile((ColorProfile *)&self->field_0x1d0,pCVar2);
  pCVar2 = (ColorProfile *)
           ColorProfileManager__GetColorProfileSRGB
                     ((ColorProfileManager *)
                      Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x60);
  pCVar3 = ColorProfileManager__GetColorProfileSRGB
                     ((ColorProfileManager *)
                      Base__RefCountBaseSingleton__ImagingEngine_Engine__s_pSingleton->field_0x60);
  SetDestinationColorProfileInternal(self,(tagPROFILE *)(pCVar3 + 0x10),pCVar2);
  ActualSourceColorProfileChanged(self);
  DVar1 = GetCurrentThreadId();
  *(DWORD *)&self->field_0x1568 = DVar1;
  return self;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__dtor_ColorManagementEffect
// Address: 180092220   Size: 129 bytes
// Mangled: ??1ColorManagementEffect@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__ColorManagementEffect__dtor_ColorManagementEffect(void)
   __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__dtor_ColorManagementEffect(ColorManagementEffect *self)

{
  self->vftable = (ColorManagementEffect_vtbl *)&ImagingEngine_ColorManagementEffect___vftable_;
  ResetIcmTransform(self);
  if ((longlong *)self->field_0x1570 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x1570 + 0x10))(self->field_0x1570);
    self->field_0x1570 = 0;
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x548);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x540);
  ColorProfile__dtor_ColorProfile((ColorProfile *)&self->field_0x388);
  ColorProfile__dtor_ColorProfile((ColorProfile *)&self->field_0x1d0);
  ColorProfile__dtor_ColorProfile((ColorProfile *)&self->field_0x18);
  self->vftable = (ColorManagementEffect_vtbl *)&Effect___vftable_;
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect::GhidraQ_scalar_deleting_destructor
// Address: 180092600   Size: 52 bytes
// Mangled: ??_GColorManagementEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ColorManagementEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ColorManagementEffect___scalar_deleting_destructor_
          (ColorManagementEffect *self,uint param_1)

{
  ColorManagementEffect__dtor_ColorManagementEffect(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x1578);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ActualSourceColorProfileChanged
// Address: 1800926bc   Size: 81 bytes
// Mangled: ?ActualSourceColorProfileChanged@ColorManagementEffect@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl
   ImagingEngine__ColorManagementEffect__ActualSourceColorProfileChanged(void) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__ActualSourceColorProfileChanged(ColorManagementEffect *self)

{
  bool bVar1;
  
  ResetIcmTransform(self);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x548);
  bVar1 = ImagingEngine__ColorProfile__AreProfilesEquivalent
                    ((ColorProfile *)&self->field_0x18,
                     (ColorProfile *)
                     (self->pad_0x148 +
                     (ulonglong)
                     (-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) + 0x88)
                    );
  *(bool *)&self->field_0x1550 = bVar1;
  UpdatePixelByteToFloatAndSourceCurve(self);
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__Clone
// Address: 180092bf0   Size: 39 bytes
// Mangled: ?Clone@ColorManagementEffect@ImagingEngine@@UEBAXPEAPEAUIEffectNative@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__ColorManagementEffect__Clone(struct
   ImagingEngine__IEffectNative * __ptr64 * __ptr64)const __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__Clone(ColorManagementEffect *self,IEffectNative **param_1)

{
  ColorManagementEffect *local_res10 [3];
  
  local_res10[0] = (ColorManagementEffect *)0x0;
  ImagingEngine__ColorManagementEffect__Create(local_res10);
  *param_1 = (IEffectNative *)local_res10[0];
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__CopyParameters
// Address: 180092ee0   Size: 174 bytes
// Mangled: ?CopyParameters@ColorManagementEffect@ImagingEngine@@UEAAXPEBUIEffectNative@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__ColorManagementEffect__CopyParameters(struct
   ImagingEngine__IEffectNative const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__CopyParameters
          (ColorManagementEffect *self,IEffectNative *param_1)

{
  undefined8 *puVar1;
  long local_res8 [2];
  undefined8 local_res10;
  
  SetDestinationColorProfileInternal
            (self,(tagPROFILE *)(param_1 + 0x28),(ColorProfile *)(param_1 + 0x18));
  ImagingEngine__ColorProfile__LoadColorProfile
            ((ColorProfile *)&self->field_0x1d0,(ColorProfile *)(param_1 + 0x1d0));
  ActualSourceColorProfileChanged(self);
  *(undefined4 *)&self->field_0x1560 = *(undefined4 *)(param_1 + 0x1560);
  puVar1 = (undefined8 *)self->field_0x10;
  if (puVar1 != (undefined8 *)0x0) {
    local_res10 = 0;
    (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,&local_res10);
    local_res8[0] = 0;
    (**(code **)*puVar1)(puVar1,local_res10,local_res8);
    if (local_res8[0] < 0) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(local_res8[0]);
    }
    ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
              ((CComPtrBase__IWICImagingFactory *)&local_res10);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__Create
// Address: 180092f9c   Size: 163 bytes
// Mangled: ?Create@ColorManagementEffect@ImagingEngine@@SAXPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__ColorManagementEffect__Create(class
   ImagingEngine__ColorManagementEffect * __ptr64 * __ptr64) */

void __cdecl ImagingEngine__ColorManagementEffect__Create(ColorManagementEffect **param_1)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_res8;
  
  pCVar1 = BasePrivate__New(0x1590,true);
  local_res8 = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    ImagingEngine__ColorManagementEffect__ColorManagementEffect(pCVar1);
    *(undefined4 *)&pCVar1[1].field_0x8 = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_ColorManagementEffect___vftable__for__ImagingEngine__ColorManagementEffect__;
    pCVar1[1].vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_ColorManagementEffect___vftable__for__Base__RefCountBase__;
    pCVar1[1].field_0x10 = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,pCVar1);
  pCVar1 = local_res8;
  *param_1 = local_res8;
  if (local_res8 != (ColorManagementEffect *)0x0) {
    (*local_res8->vftable->_o__purecall_0x8)(local_res8);
    (*pCVar1->vftable->_o__purecall_0x10)(pCVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__EndFrame
// Address: 180093050   Size: 113 bytes
// Mangled: ?EndFrame@ColorManagementEffect@ImagingEngine@@UEAAXXZ
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__ColorManagementEffect__EndFrame(void) __ptr64 */

void __thiscall ImagingEngine__ColorManagementEffect__EndFrame(ColorManagementEffect *self)

{
  DWORD DVar1;
  
  DVar1 = GetCurrentThreadId();
  if (*(DWORD *)&self->field_0x1568 != DVar1) {
    if (*(int *)&self->field_0x4b0 == 0x31736377) {
      ResetIcmTransform(self);
      ColorProfile__Reset((ColorProfile *)&self->field_0x388);
      if (*(char *)((longlong)&self->field_0x1560 + 4) != '\0') {
        *(undefined1 *)((longlong)&self->field_0x1560 + 4) = 0;
        ActualSourceColorProfileChanged(self);
        return;
      }
    }
    else if (*(int *)&self->field_0x140 == 0x31736377) {
      ResetIcmTransform(self);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__HardwareRender
// Address: 1800936b0   Size: 2057 bytes
// Mangled: ?HardwareRender@ColorManagementEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual bool __cdecl ImagingEngine__ColorManagementEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__ColorManagementEffect__HardwareRender
          (ColorManagementEffect *self,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  uint uVar1;
  ulong uVar2;
  ImageCache *pIVar3;
  Shader *this_00;
  undefined1 *puVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  char *pcVar8;
  uint *puVar9;
  float *pfVar10;
  ushort *puVar11;
  undefined8 *puVar12;
  ulong uVar13;
  uint *puVar14;
  uint7 uVar16;
  BufferSource *pBVar15;
  tagPROFILE *ptVar17;
  float *pfVar18;
  ImageBuffer *pIVar19;
  ulong uVar20;
  undefined1 auStackY_1c8[32];
  Mode MVar21;
  ImageBuffer *local_180;
  ImageBuffer *local_178;
  ImageBuffer *local_170;
  ImageBuffer *local_168;
  PixelFormat local_160;
  longlong local_158;
  tagRECT local_150;
  RectT__ImagingEngine_IntegerTypes local_140;
  tagRECT local_130;
  CMatrix3X3 local_118;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  wchar_t *local_98;
  PtrRef__ImagingEngine_Node local_90 [8];
  undefined4 local_88;
  wchar_t *local_80;
  PtrRef__ImagingEngine_Node local_78 [8];
  undefined4 local_70;
  wchar_t *local_68;
  PtrRef__ImagingEngine_Node local_60 [8];
  undefined4 local_58;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_1c8;
  if ((((*(byte *)&self->field_0x1560 & 1) != 0) || (*(char *)&self->field_0x138 == '\0')) ||
     ((local_160 = param_3, bVar5 = BufferSource__IsFormatSupportedInHardware(param_1,1), !bVar5 &&
      (bVar5 = BufferSource__IsFormatSupportedInHardware(param_1,3), !bVar5)))) {
    return false;
  }
  local_178 = (ImageBuffer *)0x0;
  MVar21 = param_4;
  (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,&local_178);
  uVar1 = *(uint *)&self->field_0x1560;
  if ((uVar1 & 8) == 0) {
    if ((uVar1 & 4) != 0) {
      if (local_178 != (ImageBuffer *)0x0) {
        Quadrilateral__GetBoundingRect((Quadrilateral *)param_2,&local_140);
        GhidraSub((void *)&(local_150), 0, 8) = *(longlong *)(local_178->field_0x8 + 0xc);
        GhidraSub((void *)&(local_150), 8, 8) = *(undefined8 *)(local_178->field_0x8 + 0x14);
        local_130 = local_150;
        ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_130,(tagRECT *)&local_140);
        bVar5 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                          ((RectT__ImagingEngine_IntegerTypes *)&local_130);
        if (!bVar5) {
          SetActualSourceColorProfile(self,(tagPROFILE *)&param_5->field_0x8);
          if (*(char *)&self->field_0x1550 != '\0') {
            ptVar17 = (tagPROFILE *)&self->field_0x28;
            goto LAB_18009377e;
          }
          pcVar8 = (char *)&self->field_0x4a8;
          if (*(char *)((longlong)&self->field_0x1560 + 4) == '\0') {
            pcVar8 = (char *)&self->field_0x2f0;
          }
          if (*pcVar8 == '\0') {
            SoftwareRenderInternal(self,param_1,param_2,param_3,MVar21,param_5,param_6,local_178);
            goto LAB_180093794;
          }
          SourceContext__SetColorProfile(param_5,(tagPROFILE *)&self->field_0x28);
          if (self->field_0x1570 == 0) {
                    /* WARNING: Subroutine does not return */
            Base__Throw(-0x7fff0001);
          }
          SetGammas(self);
          puVar4 = self->pad_0x3e8;
          if (*(char *)((longlong)&self->field_0x1560 + 4) == '\0') {
            puVar4 = self->pad_0x230;
          }
          CMatrix3X3__operator_mul
                    ((CMatrix3X3 *)&self->field_0xf0,&local_118,(CMatrix3X3 *)(puVar4 + 0x30));
          {
            float ctm[9];
            ctm[0] = (float)GhidraCast<double>(local_118.pad_0x0);
            ctm[1] = (float)local_118.field_0x8;
            ctm[2] = (float)local_118.field_0x10;
            ctm[3] = (float)local_118.field_0x18;
            ctm[4] = (float)local_118.field_0x20;
            ctm[5] = (float)local_118.field_0x28;
            ctm[6] = (float)local_118.field_0x30;
            ctm[7] = (float)local_118.field_0x38;
            ctm[8] = (float)local_118.field_0x40;
            pBVar15 = (BufferSource *)self->field_0x1570;
            Shader__SetFloatArray
                      ((Shader *)pBVar15,(ushort *)L"colorTransformationMatrix",ctm,9);
          }
          local_168 = (ImageBuffer *)0x0;
          if (((*(uint *)&self->field_0x80 < 2) && (*(uint *)&self->field_0x90 < 2)) &&
             (*(uint *)&self->field_0xa0 < 2)) {
            bVar5 = false;
          }
          else {
            bVar5 = true;
            puVar12 = &self->field_0x540;
            if (((ImageCache *)*puVar12 == (ImageCache *)0x0) ||
               (bVar6 = BufferSource__CreateBufferFromCache
                                  (pBVar15,(ImageCache *)*puVar12,&local_168), !bVar6)) {
              Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                        ((PtrRef__SoftwareD3DDevice9 *)&local_168);
              Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                        ((PtrRef__SoftwareD3DDevice9 *)puVar12);
              PrepareBigBuffer__ImagingEngine_PixelABGR32F
                        (param_1,&local_168,(float *)self->field_0x78,*(ulong *)&self->field_0x80,
                         (float *)self->field_0x88,*(ulong *)&self->field_0x90,
                         (float *)self->field_0x98,*(ulong *)&self->field_0xa0);
              pIVar19 = local_168;
              bVar6 = BufferSource__IsFormatSupportedInHardware
                                (param_1,*(PixelFormat *)(local_168->field_0x8 + 0x1c));
              if (!bVar6) {
                bVar6 = BufferSource__IsFormatSupportedInHardware(param_1,1);
                local_180 = (ImageBuffer *)0x0;
                ImageBuffer__ConvertTo
                          (pIVar19,(uint)bVar6,(RectT__ImagingEngine_IntegerTypes *)0x0,0,
                           &local_180);
                Base__PtrRef__ImagingEngine_Shader__operator_assign
                          ((PtrRef__ImagingEngine_Shader *)&local_168,(Shader *)local_180);
                Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                          ((PtrRef__SoftwareD3DDevice9 *)&local_180);
                goto LAB_180093a5a;
              }
            }
            else {
LAB_180093a5a:
              pIVar19 = local_168;
            }
            if (*puVar12 == 0) {
              Base__PtrRef__ImagingEngine_Shader__operator_assign
                        ((PtrRef__ImagingEngine_Shader *)&self->field_0x540,
                         (Shader *)pIVar19->field_0x8);
            }
          }
          local_170 = (ImageBuffer *)0x0;
          cVar7 = *(char *)((longlong)&self->field_0x1560 + 4);
          puVar14 = (uint *)&self->field_0x3c0;
          if (cVar7 == '\0') {
            puVar14 = (uint *)&self->field_0x208;
          }
          if (*puVar14 < 2) {
            puVar14 = (uint *)&self->field_0x3d0;
            if (cVar7 == '\0') {
              puVar14 = (uint *)&self->field_0x218;
            }
            if (1 < *puVar14) goto LAB_180093ad1;
            puVar9 = (uint *)&self->field_0x3e0;
            if (cVar7 == '\0') {
              puVar9 = (uint *)&self->field_0x228;
            }
            if (1 < *puVar9) goto LAB_180093ad1;
            bVar6 = false;
LAB_180093af1:
            cVar7 = '\0';
          }
          else {
LAB_180093ad1:
            bVar6 = true;
            if ((!bVar5) || (param_3 != 0)) goto LAB_180093af1;
            puVar14 = (uint *)local_178->field_0x8;
            cVar7 = '\x01';
            if (puVar14[7] != 0) goto LAB_180093af1;
          }
          uVar16 = (uint7)((ulonglong)puVar14 >> 8);
          pBVar15 = (BufferSource *)((ulonglong)uVar16 << 8);
          if (cVar7 != *(char *)((longlong)&self->field_0x1560 + 5)) {
            pBVar15 = (BufferSource *)CONCAT71(uVar16,1);
            *(char *)((longlong)&self->field_0x1560 + 5) = cVar7;
          }
          if (bVar6) {
            pIVar3 = (ImageCache *)self->field_0x548;
            if (((pIVar3 == (ImageCache *)0x0) || ((char)pBVar15 != '\0')) ||
               (bVar5 = BufferSource__CreateBufferFromCache(pBVar15,pIVar3,&local_170), !bVar5)) {
              Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                        ((PtrRef__SoftwareD3DDevice9 *)&local_170);
              Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                        ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x548);
              cVar7 = *(char *)((longlong)&self->field_0x1560 + 4);
              if (*(char *)((longlong)&self->field_0x1560 + 5) == '\0') {
                if (cVar7 == '\0') {
                  uVar20 = *(ulong *)&self->field_0x228;
                  pfVar18 = (float *)self->field_0x220;
                  uVar13 = *(ulong *)&self->field_0x218;
                  pfVar10 = (float *)self->field_0x210;
                  uVar2 = *(ulong *)&self->field_0x208;
                  puVar12 = &self->field_0x200;
                }
                else {
                  uVar20 = *(ulong *)&self->field_0x3e0;
                  pfVar18 = (float *)self->field_0x3d8;
                  uVar13 = *(ulong *)&self->field_0x3d0;
                  pfVar10 = (float *)self->field_0x3c8;
                  uVar2 = *(ulong *)&self->field_0x3c0;
                  puVar12 = &self->field_0x3b8;
                }
                PrepareBigBuffer__ImagingEngine_PixelABGR32F
                          (param_1,&local_170,(float *)*puVar12,uVar2,pfVar10,uVar13,pfVar18,uVar20)
                ;
              }
              else {
                if (cVar7 == '\0') {
                  uVar20 = *(ulong *)&self->field_0x228;
                  pfVar18 = (float *)self->field_0x220;
                  uVar13 = *(ulong *)&self->field_0x218;
                  pfVar10 = (float *)self->field_0x210;
                  uVar2 = *(ulong *)&self->field_0x208;
                  puVar12 = &self->field_0x200;
                }
                else {
                  uVar20 = *(ulong *)&self->field_0x3e0;
                  pfVar18 = (float *)self->field_0x3d8;
                  uVar13 = *(ulong *)&self->field_0x3d0;
                  pfVar10 = (float *)self->field_0x3c8;
                  uVar2 = *(ulong *)&self->field_0x3c0;
                  puVar12 = &self->field_0x3b8;
                }
                PrepareSmallBuffer__ImagingEngine_PixelABGR32F
                          (param_1,&local_170,(float *)*puVar12,uVar2,pfVar10,uVar13,pfVar18,uVar20)
                ;
              }
              pIVar19 = local_170;
              bVar5 = BufferSource__IsFormatSupportedInHardware
                                (param_1,*(PixelFormat *)(local_170->field_0x8 + 0x1c));
              if (!bVar5) {
                bVar5 = BufferSource__IsFormatSupportedInHardware(param_1,1);
                local_180 = (ImageBuffer *)0x0;
                ImageBuffer__ConvertTo
                          (pIVar19,(uint)bVar5,(RectT__ImagingEngine_IntegerTypes *)0x0,0,
                           &local_180);
                Base__PtrRef__ImagingEngine_Shader__operator_assign
                          ((PtrRef__ImagingEngine_Shader *)&local_170,(Shader *)local_180);
                Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                          ((PtrRef__SoftwareD3DDevice9 *)&local_180);
                goto LAB_180093cb3;
              }
            }
            else {
LAB_180093cb3:
              pIVar19 = local_170;
            }
            if (self->field_0x548 == 0) {
              Base__PtrRef__ImagingEngine_Shader__operator_assign
                        ((PtrRef__ImagingEngine_Shader *)&self->field_0x548,
                         (Shader *)pIVar19->field_0x8);
            }
          }
          local_98 = L"Input0";
          Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
                    (local_90,(PtrRef__ImagingEngine_ImageBuffer *)&local_178);
          local_88 = 0;
          local_80 = L"CurveTexture1";
          Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
                    (local_78,(PtrRef__ImagingEngine_ImageBuffer *)&local_170);
          local_70 = 1;
          local_68 = L"CurveTexture2";
          Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
                    (local_60,(PtrRef__ImagingEngine_ImageBuffer *)&local_168);
          local_58 = 1;
          this_00 = (Shader *)self->field_0x1570;
          puVar11 = (ushort *)
                    Base__String__String((String *)&local_140,(ushort *)L"ColorManagementEffect");
          puVar11 = (ushort *)
                    ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                                    *)&local_150,puVar11);
          puVar11 = (ushort *)
                    ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                                    *)&local_158,puVar11);
          puVar12 = (undefined8 *)
                    ATL__operator_plus((CStringT__unsigned_short_class_StrTraitBase_unsigned_short_class_ATL_ChTraitsCRT_unsigned_short
                                    *)&local_180,puVar11);
          Shader__SetTechnique(this_00,(ushort *)*puVar12);
          ATL__CStringData__Release((CStringData *)&local_180[-1].field_0x8);
          ATL__CStringData__Release((CStringData *)(local_158 + -0x18));
          ATL__CStringData__Release((CStringData *)(GhidraSub((void *)&(local_150), 0, 8) + -0x18));
          ATL__CStringData__Release((CStringData *)((longlong)local_140.pad_0x0 + -0x18));
          local_180 = (ImageBuffer *)0x0;
          BufferSource__CreateBuffer
                    (param_1,(RectT__ImagingEngine_IntegerTypes *)&local_130,local_160,&local_180);
          Shader__Render((Shader *)self->field_0x1570,local_180,(VertexBuffer *)0x0,
                         (RenderInputInternal *)&local_98,3);
          Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
                    ((PtrRef__ImagingEngine_VertexBuffer *)&local_180,(VertexBuffer **)param_6);
          Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                    ((PtrRef__SoftwareD3DDevice9 *)&local_180);
          _eh_vector_destructor_iterator_
                    (&local_98,0x18,3,DisplayColorManagementEffect__MonitorMap__dtor_MonitorMap);
          Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                    ((PtrRef__SoftwareD3DDevice9 *)&local_170);
          Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                    ((PtrRef__SoftwareD3DDevice9 *)&local_168);
          goto LAB_180093794;
        }
      }
      SourceContext__SetColorProfile(param_5,(tagPROFILE *)&self->field_0x28);
      *param_6 = (ImageBuffer *)0x0;
      goto LAB_180093794;
    }
    if ((uVar1 & 2) != 0) {
      ptVar17 = (tagPROFILE *)&self->field_0x1e0;
LAB_18009377e:
      SourceContext__SetColorProfile(param_5,ptVar17);
    }
  }
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&local_178,(VertexBuffer **)param_6);
LAB_180093794:
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_178);
  return true;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__ResetIcmTransform
// Address: 18009517c   Size: 51 bytes
// Mangled: ?ResetIcmTransform@ColorManagementEffect@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__ResetIcmTransform(void) __ptr64 */

void __thiscall ImagingEngine__ColorManagementEffect__ResetIcmTransform(ColorManagementEffect *self)

{
  int iVar1;
  
  if (self->field_0x1558 != 0) {
    iVar1 = DeleteColorTransform((void *)self->field_0x1558);
    if (iVar1 != 0) {
      self->field_0x1558 = 0;
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__SetActualSourceColorProfile
// Address: 18009532c   Size: 214 bytes
// Mangled: ?SetActualSourceColorProfile@ColorManagementEffect@ImagingEngine@@IEAAXPEBUtagPROFILE@ICM@@@Z
// ==========================================================================
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__SetActualSourceColorProfile(struct
   ICM__tagPROFILE const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__SetActualSourceColorProfile
          (ColorManagementEffect *self,tagPROFILE *param_1)

{
  bool bVar1;
  tagPROFILE *ptVar2;
  
  ptVar2 = param_1;
  bVar1 = ColorProfile__IsColorProfileEmpty(param_1);
  if ((bVar1) || ((*(byte *)&self->field_0x1560 & 2) != 0)) {
    if (*(char *)((longlong)&self->field_0x1560 + 4) != '\0') {
      *(undefined1 *)((longlong)&self->field_0x1560 + 4) = 0;
      ActualSourceColorProfileChanged(self);
    }
  }
  else if (*(char *)((longlong)&self->field_0x1560 + 4) == '\0') {
    SetIncomingSourceColorProfileInternal(self,ptVar2);
    if (*(int *)(self->pad_0x2f8 +
                (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
                0xc) != 0x52474220) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafcf1);
    }
  }
  else {
    bVar1 = ImagingEngine__ColorProfile__AreProfilesEquivalent((ColorProfile *)&self->field_0x388,ptVar2);
    if ((!bVar1) &&
       (SetIncomingSourceColorProfileInternal(self,param_1),
       *(int *)(self->pad_0x2f8 +
               (ulonglong)(-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) +
               0xc) != 0x52474220)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafcf1);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__SetColorManagementConversionMode
// Address: 180095418   Size: 138 bytes
// Mangled: ?SetColorManagementConversionMode@ColorManagementEffect@ImagingEngine@@QEAAXK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl
   ImagingEngine__ColorManagementEffect__SetColorManagementConversionMode(unsigned long) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__SetColorManagementConversionMode
          (ColorManagementEffect *self,ulong param_1)

{
  undefined8 *puVar1;
  long local_res10 [2];
  undefined8 local_res18 [2];
  
  if ((param_1 & 0xfffffff0) != 0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (*(ulong *)&self->field_0x1560 != param_1) {
    *(ulong *)&self->field_0x1560 = param_1;
    puVar1 = (undefined8 *)self->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res18[0] = 0;
      (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res18);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res18[0],local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_res18);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__SetDestinationColorProfile
// Address: 18009553c   Size: 212 bytes
// Mangled: ?SetDestinationColorProfile@ColorManagementEffect@ImagingEngine@@QEAAXPEBUtagPROFILE@ICM@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__ColorManagementEffect__SetDestinationColorProfile(struct
   ICM__tagPROFILE const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__SetDestinationColorProfile
          (ColorManagementEffect *self,tagPROFILE *param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  long local_res10 [2];
  undefined8 local_res18 [2];
  
  if (param_1 == (tagPROFILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (((1 < *(int *)param_1 - 1U) || (*(int *)(param_1 + 0x10) == 0)) ||
     (*(longlong *)(param_1 + 8) == 0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcf2);
  }
  bVar2 = ImagingEngine__ColorProfile__AreProfilesEquivalent((ColorProfile *)&self->field_0x18,param_1);
  if (!bVar2) {
    SetDestinationColorProfileInternal(self,param_1,(ColorProfile *)0x0);
    puVar1 = (undefined8 *)self->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res18[0] = 0;
      (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res18);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res18[0],local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_res18);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__SetDestinationColorProfileInternal
// Address: 1800956ac   Size: 188 bytes
// Mangled: ?SetDestinationColorProfileInternal@ColorManagementEffect@ImagingEngine@@IEAAXPEBUtagPROFILE@ICM@@PEBVColorProfile@2@@Z
// ==========================================================================
/* protected: void __cdecl
   ImagingEngine__ColorManagementEffect__SetDestinationColorProfileInternal(struct ICM__tagPROFILE
   const * __ptr64,class ImagingEngine__ColorProfile const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__SetDestinationColorProfileInternal
          (ColorManagementEffect *self,tagPROFILE *param_1,ColorProfile *param_2)

{
  undefined8 *this_00;
  bool bVar1;
  undefined1 uVar2;
  
  ResetIcmTransform(self);
  this_00 = &self->field_0x18;
  uVar2 = 1;
  if (param_2 == (ColorProfile *)0x0) {
    ImagingEngine__ColorProfile__LoadColorProfile((ColorProfile *)this_00,param_1,true);
  }
  else {
    ImagingEngine__ColorProfile__LoadColorProfile((ColorProfile *)this_00,param_2);
  }
  bVar1 = ColorProfile__CheckSupport((ColorProfile *)this_00,true);
  if ((!bVar1) || (*(char *)&self->field_0x138 == '\0')) {
    uVar2 = 0;
  }
  *(undefined1 *)&self->field_0x138 = uVar2;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x540);
  bVar1 = ImagingEngine__ColorProfile__AreProfilesEquivalent
                    ((ColorProfile *)this_00,
                     (ColorProfile *)
                     (self->pad_0x148 +
                     (ulonglong)
                     (-(uint)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) + 0x88)
                    );
  *(bool *)&self->field_0x1550 = bVar1;
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__SetGammas
// Address: 180095770   Size: 476 bytes
// Mangled: ?SetGammas@ColorManagementEffect@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__SetGammas(void) __ptr64 */

void __thiscall ImagingEngine__ColorManagementEffect__SetGammas(ColorManagementEffect *self)

{
  undefined8 *puVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_68[32];
  float local_48;
  undefined4 local_44;
  undefined4 local_40;
  float local_38;
  undefined4 local_34;
  undefined4 local_30;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_68;
  cVar2 = *(char *)((longlong)&self->field_0x1560 + 4);
  puVar4 = &self->field_0x1d0;
  uVar5 = 0x3f800000;
  puVar1 = &self->field_0x388;
  if (*(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar2 != '\0') & 0x1b8) + 0x20) == 0) {
    local_48 = 1.0;
  }
  else if (*(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar2 != '\0') & 0x1b8) + 0x20) == 1) {
    local_48 = **(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar2 != '\0') & 0x1b8) + 0x18);
  }
  else {
    local_48 = 0.0;
  }
  puVar3 = puVar4;
  if (cVar2 != '\0') {
    puVar3 = puVar1;
  }
  if (*(int *)(puVar3 + 9) == 0) {
    local_44 = 0x3f800000;
  }
  else {
    puVar3 = puVar4;
    if (cVar2 != '\0') {
      puVar3 = puVar1;
    }
    if (*(int *)(puVar3 + 9) == 1) {
      puVar3 = puVar4;
      if (cVar2 != '\0') {
        puVar3 = puVar1;
      }
      local_44 = *(undefined4 *)puVar3[8];
    }
    else {
      local_44 = 0;
    }
  }
  puVar3 = puVar4;
  if (cVar2 != '\0') {
    puVar3 = puVar1;
  }
  if (*(int *)(puVar3 + 0xb) == 0) {
    local_40 = 0x3f800000;
  }
  else {
    puVar3 = puVar4;
    if (cVar2 != '\0') {
      puVar3 = puVar1;
    }
    if (*(int *)(puVar3 + 0xb) == 1) {
      if (cVar2 != '\0') {
        puVar4 = puVar1;
      }
      local_40 = *(undefined4 *)puVar4[10];
    }
    else {
      local_40 = 0;
    }
  }
  {
    float g1[3];
    g1[0] = local_48;
    memcpy(&g1[1], &local_44, 4);
    memcpy(&g1[2], &local_40, 4);
    Shader__SetFloatArray((Shader *)self->field_0x1570,(ushort *)L"aflGamma1",g1,3);
  }
  if (*(int *)&self->field_0x80 == 0) {
    local_38 = 1.0;
  }
  else if (*(int *)&self->field_0x80 == 1) {
    local_38 = *(float *)self->field_0x78;
  }
  else {
    local_38 = 0.0;
  }
  if (*(int *)&self->field_0x90 == 0) {
    local_34 = 0x3f800000;
  }
  else if (*(int *)&self->field_0x90 == 1) {
    local_34 = *(undefined4 *)self->field_0x88;
  }
  else {
    local_34 = 0;
  }
  if (*(int *)&self->field_0xa0 != 0) {
    if (*(int *)&self->field_0xa0 == 1) {
      uVar5 = *(undefined4 *)self->field_0x98;
    }
    else {
      uVar5 = 0;
    }
  }
  local_30 = uVar5;
  {
    float g2[3];
    g2[0] = local_38;
    memcpy(&g2[1], &local_34, 4);
    memcpy(&g2[2], &local_30, 4);
    Shader__SetFloatArray((Shader *)self->field_0x1570,(ushort *)L"aflGamma2Inv",g2,3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__SetIncomingSourceColorProfileInternal
// Address: 180095954   Size: 97 bytes
// Mangled: ?SetIncomingSourceColorProfileInternal@ColorManagementEffect@ImagingEngine@@IEAAXPEBUtagPROFILE@ICM@@@Z
// ==========================================================================
/* protected: void __cdecl
   ImagingEngine__ColorManagementEffect__SetIncomingSourceColorProfileInternal(struct
   ICM__tagPROFILE const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__SetIncomingSourceColorProfileInternal
          (ColorManagementEffect *self,tagPROFILE *param_1)

{
  bool bVar1;
  undefined1 uVar2;
  
  ImagingEngine__ColorProfile__LoadColorProfile((ColorProfile *)&self->field_0x388,param_1,false);
  bVar1 = ColorProfile__CheckSupport((ColorProfile *)&self->field_0x388,false);
  uVar2 = 0;
  if ((bVar1) && (*(char *)&self->field_0x4a8 != '\0')) {
    uVar2 = 1;
  }
  *(undefined1 *)&self->field_0x4a8 = uVar2;
  *(undefined1 *)((longlong)&self->field_0x1560 + 4) = 1;
  ActualSourceColorProfileChanged(self);
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__SetShader
// Address: 1800959c0   Size: 56 bytes
// Mangled: ?SetShader@ColorManagementEffect@ImagingEngine@@UEAAXPEAVShader@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__ColorManagementEffect__SetShader(class
   ImagingEngine__Shader * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__SetShader(ColorManagementEffect *self,Shader *param_1)

{
  longlong lVar1;
  DXEffectCompilerMacro *in_R9;
  ulong in_stack_ffffffffffffffe8;
  
  Base__PtrRef__ImagingEngine_Shader__operator_assign
            ((PtrRef__ImagingEngine_Shader *)&self->field_0x1570,param_1);
  lVar1 = self->field_0x1570;
  DXEffect__Load((DXEffect *)(lVar1 + 0x10),&kabColorManagementEffectFx,0x1e4c,in_R9,
                 in_stack_ffffffffffffffe8);
  *(undefined1 *)(lVar1 + 0x20) = 1;
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__SetSourceColorProfile
// Address: 180095a00   Size: 279 bytes
// Mangled: ?SetSourceColorProfile@ColorManagementEffect@ImagingEngine@@QEAAXPEBUtagPROFILE@ICM@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: void __cdecl ImagingEngine__ColorManagementEffect__SetSourceColorProfile(struct
   ICM__tagPROFILE const * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__SetSourceColorProfile
          (ColorManagementEffect *self,tagPROFILE *param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined1 uVar3;
  long local_res10 [2];
  undefined8 local_res18 [2];
  
  if (param_1 == (tagPROFILE *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  uVar3 = 1;
  if (((1 < *(int *)param_1 - 1U) || (*(int *)(param_1 + 0x10) == 0)) ||
     (*(longlong *)(param_1 + 8) == 0)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcf2);
  }
  puVar1 = &self->field_0x1d0;
  bVar2 = ImagingEngine__ColorProfile__AreProfilesEquivalent((ColorProfile *)puVar1,param_1);
  if (!bVar2) {
    ImagingEngine__ColorProfile__LoadColorProfile((ColorProfile *)puVar1,param_1,false);
    bVar2 = ColorProfile__CheckSupport((ColorProfile *)puVar1,false);
    if ((!bVar2) || (*(char *)&self->field_0x2f0 == '\0')) {
      uVar3 = 0;
    }
    *(undefined1 *)&self->field_0x2f0 = uVar3;
    if (*(char *)((longlong)&self->field_0x1560 + 4) == '\0') {
      ActualSourceColorProfileChanged(self);
    }
    puVar1 = (undefined8 *)self->field_0x10;
    if (puVar1 != (undefined8 *)0x0) {
      local_res18[0] = 0;
      (*self->vftable->_o__purecall)(self,&_GUID_2e55d3a7_e884_456b_bc41_d2e1d72c1b56,local_res18);
      local_res10[0] = 0;
      (**(code **)*puVar1)(puVar1,local_res18[0],local_res10);
      if (local_res10[0] < 0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(local_res10[0]);
      }
      ATL__CComPtrBase__IWICImagingFactory__dtor_CComPtrBase__IWICImagingFactory
                ((CComPtrBase__IWICImagingFactory *)local_res18);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__SoftwareRender
// Address: 180095bb0   Size: 147 bytes
// Mangled: ?SoftwareRender@ColorManagementEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual void __cdecl ImagingEngine__ColorManagementEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__SoftwareRender
          (ColorManagementEffect *self,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  ImageBuffer *local_res10;
  Mode MVar1;
  
  local_res10 = (ImageBuffer *)0x0;
  MVar1 = param_4;
  (*param_1->vftable->GetInputBuffer)(param_1,0,param_2,param_5,&local_res10);
  SoftwareRenderInternal(self,param_1,param_2,param_3,MVar1,param_5,param_6,local_res10);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res10);
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__SoftwareRenderInternal
// Address: 180095c4c   Size: 1443 bytes
// Mangled: ?SoftwareRenderInternal@ColorManagementEffect@ImagingEngine@@IEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@PEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: void __cdecl ImagingEngine__ColorManagementEffect__SoftwareRenderInternal(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__SoftwareRenderInternal
          (ColorManagementEffect *self,BufferSource *param_1,ViewContext *param_2,
          PixelFormat param_3,Mode param_4,SourceContext *param_5,ImageBuffer **param_6,
          ImageBuffer *param_7)

{
  uint uVar1;
  int iVar2;
  SystemImageReader *pSVar3;
  SystemImageWriter *pSVar4;
  bool bVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  tagPROFILE *ptVar10;
  ImageBuffer *pIVar11;
  char *pcVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  ImageBuffer *local_res8;
  ImageBuffer *local_78;
  SystemImageReader *local_70;
  char *local_68;
  SystemImageWriter *local_60;
  RectT__ImagingEngine_IntegerTypes local_58;
  tagRECT local_48;
  tagRECT local_38;
  
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_res8,
             (ColorManagementEffect *)param_7);
  pIVar11 = local_res8;
  uVar1 = *(uint *)&self->field_0x1560;
  if ((uVar1 & 8) == 0) {
    if ((uVar1 & 4) != 0) {
      if (local_res8 != (ImageBuffer *)0x0) {
        ptVar10 = (tagPROFILE *)&self->field_0x28;
        Quadrilateral__GetBoundingRect((Quadrilateral *)param_2,&local_58);
        GhidraSub((void *)&(local_48), 0, 8) = *(longlong *)(pIVar11->field_0x8 + 0xc);
        GhidraSub((void *)&(local_48), 8, 8) = *(undefined8 *)(pIVar11->field_0x8 + 0x14);
        local_38 = local_48;
        ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect((RectT__ImagingEngine_IntegerTypes *)&local_38,(tagRECT *)&local_58);
        bVar5 = RectT__ImagingEngine_IntegerTypes__IsEmpty
                          ((RectT__ImagingEngine_IntegerTypes *)&local_38);
        if (!bVar5) {
          SetActualSourceColorProfile(self,(tagPROFILE *)&param_5->field_0x8);
          if (*(char *)&self->field_0x1550 != '\0') goto LAB_180095ca7;
          SourceContext__SetColorProfile(param_5,ptVar10);
          if ((param_3 != 0) && (param_3 != 3)) {
            param_3 = 3;
          }
          if ((*(int *)(pIVar11->field_0x8 + 0x1c) != 0) &&
             (*(int *)(pIVar11->field_0x8 + 0x1c) != 3)) {
            ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
                      ((RectT__ImagingEngine_IntegerTypes *)&local_48,&local_38);
            local_78 = (ImageBuffer *)0x0;
            ImageBuffer__ConvertTo
                      (pIVar11,param_3,(RectT__ImagingEngine_IntegerTypes *)&local_48,1,&local_78);
            Base__PtrRef__ImagingEngine_Shader__operator_assign
                      ((PtrRef__ImagingEngine_Shader *)&local_res8,(Shader *)local_78);
            Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                      ((PtrRef__SoftwareD3DDevice9 *)&local_78);
            pIVar11 = local_res8;
          }
          if (((*(char *)&self->field_0x138 == '\0') ||
              (self->pad_0x230
               [(-(ulonglong)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8) + 0xc0]
               == '\0')) || ((*(byte *)&self->field_0x1560 & 1) != 0)) {
            bVar5 = false;
            if ((*(int *)(self->pad_0x2f8 +
                         (-(ulonglong)(*(char *)((longlong)&self->field_0x1560 + 4) != '\0') & 0x1b8
                         ) + 0xc) != 0x52474220) || (*(int *)(self->pad_0x148 + 4) != 0x52474220)) {
              param_3 = 0;
            }
          }
          else {
            bVar5 = true;
          }
          pcVar12 = (char *)((longlong)&self->field_0x1560 + 4);
          local_78 = (ImageBuffer *)0x0;
          local_68 = pcVar12;
          BufferSource__CreateBuffer
                    (param_1,(RectT__ImagingEngine_IntegerTypes *)&local_38,param_3,&local_78);
          if (bVar5) {
            if (*(int *)(pIVar11->field_0x8 + 0x1c) == 0) {
              if (*(int *)(local_78->field_0x8 + 0x1c) == 0) {
                ProcessBuffers1__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
                          (self,pIVar11,local_78,(RectT__ImagingEngine_IntegerTypes *)&local_48,
                           (RectT__ImagingEngine_IntegerTypes *)&local_38);
              }
              else if (*(int *)(local_78->field_0x8 + 0x1c) == 3) {
                ProcessBuffers1__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
                          (self,pIVar11,local_78,(RectT__ImagingEngine_IntegerTypes *)&local_48,
                           (RectT__ImagingEngine_IntegerTypes *)&local_38);
              }
            }
            else if (*(int *)(pIVar11->field_0x8 + 0x1c) == 3) {
              if (*(int *)(local_78->field_0x8 + 0x1c) == 0) {
                ProcessBuffers1__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
                          (self,pIVar11,local_78,(RectT__ImagingEngine_IntegerTypes *)&local_48,
                           (RectT__ImagingEngine_IntegerTypes *)&local_38);
              }
              else if (*(int *)(local_78->field_0x8 + 0x1c) == 3) {
                ProcessBuffers1__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
                          (self,pIVar11,local_78,(RectT__ImagingEngine_IntegerTypes *)&local_48,
                           (RectT__ImagingEngine_IntegerTypes *)&local_38);
              }
            }
LAB_180095ea5:
            Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
                      ((PtrRef__ImagingEngine_VertexBuffer *)&local_78,(VertexBuffer **)param_6);
          }
          else {
            ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
                      ((RectT__ImagingEngine_IntegerTypes *)&local_48,&local_38);
            local_70 = (SystemImageReader *)0x0;
            ImageBuffer__ConvertTo
                      (pIVar11,param_3,(RectT__ImagingEngine_IntegerTypes *)&local_48,1,
                       (ImageBuffer **)&local_70);
            Base__PtrRef__ImagingEngine_Shader__operator_assign
                      ((PtrRef__ImagingEngine_Shader *)&local_res8,(Shader *)local_70);
            Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                      ((PtrRef__SoftwareD3DDevice9 *)&local_70);
            if (self->field_0x1558 == 0) {
              memcpy(local_58.pad_0x0, (const void *)(self->pad_0x1d8 + (-(uint)(*pcVar12 != '\0') & 0x1b8)), 8);
              local_58.field_0x8 = self->field_0x20;
              { DWORD icmIntent = 0; lVar9 = CreateMultiProfileTransform(&local_58, 2u, &icmIntent, 1u, 0x00020002u, 0u); }
              if (lVar9 == 0) {
                Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
                          ((PtrRef__ImagingEngine_VertexBuffer *)&local_res8,(VertexBuffer **)param_6);
                Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                          ((PtrRef__SoftwareD3DDevice9 *)&local_78);
                goto LAB_180095cba;
              }
              self->field_0x1558 = lVar9;
            }
            pIVar11 = local_res8;
            if (param_3 == 3) {
              if (*(int *)(local_res8->field_0x8 + 0x1c) != 0) {
                ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect
                          ((RectT__ImagingEngine_IntegerTypes *)&local_48,&local_38);
                local_70 = (SystemImageReader *)0x0;
                ImageBuffer__ConvertTo
                          (pIVar11,0,(RectT__ImagingEngine_IntegerTypes *)&local_48,1,
                           (ImageBuffer **)&local_70);
                Base__PtrRef__ImagingEngine_Shader__operator_assign
                          ((PtrRef__ImagingEngine_Shader *)&local_res8,(Shader *)local_70);
                Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                          ((PtrRef__SoftwareD3DDevice9 *)&local_70);
              }
              if (*(int *)(local_78->field_0x8 + 0x1c) != 0) {
                local_70 = (SystemImageReader *)0x0;
                BufferSource__CreateBuffer
                          (param_1,(RectT__ImagingEngine_IntegerTypes *)&local_38,0,
                           (ImageBuffer **)&local_70);
                Base__PtrRef__ImagingEngine_Shader__operator_assign
                          ((PtrRef__ImagingEngine_Shader *)&local_78,(Shader *)local_70);
                Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                          ((PtrRef__SoftwareD3DDevice9 *)&local_70);
              }
            }
            else {
              if (param_3 != 0) goto LAB_180095ea5;
            }
            local_60 = (SystemImageWriter *)0x0;
            ImageBuffer__GetSystemImageWriter
                      (local_78,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_60);
            local_70 = (SystemImageReader *)0x0;
            ImageBuffer__GetSystemImageReader
                      (local_res8,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_70);
            pSVar4 = local_60;
            pSVar3 = local_70;
            iVar8 = *(int *)&local_70->field_0x18;
            GhidraSub((void *)&(local_48), 0, 8) =
                 (longlong)
                 ((((local_38.top - local_48.top) * iVar8 - local_48.left) + local_38.left) *
                 *(int *)((longlong)&local_70->field_0x40 + 4)) + local_70->field_0x20;
            GhidraArrFill(local_58.pad_0x0, (undefined8)local_60->field_0x20, sizeof(local_58.pad_0x0));
            if ((GhidraSub((void *)&(local_48), 0, 8) == 0) || (local_58.pad_0x0 == (undefined8)0x0)) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(-0x7fff0001);
            }
            iVar2 = *(int *)&local_60->field_0x18;
            uVar14 = 8;
            if (*(int *)(self->pad_0x148 + 4) != 0x52474220) {
              uVar14 = 0x20;
            }
            iVar6 = RectT__ImagingEngine_IntegerTypes__Height
                              ((RectT__ImagingEngine_IntegerTypes *)&local_38);
            iVar7 = RectT__ImagingEngine_IntegerTypes__Width
                              ((RectT__ImagingEngine_IntegerTypes *)&local_38);
            uVar13 = 8;
            if (*(int *)(self->pad_0x2f8 + (ulonglong)(-(uint)(*local_68 != '\0') & 0x1b8) + 0xc) !=
                0x52474220) {
              uVar13 = 0x20;
            }
            iVar8 = TranslateBitmapBits(self->field_0x1558,(void *)(ulonglong)GhidraSub((void *)&(local_48), 0, 8),uVar13,iVar7,iVar6,
                                        iVar8 << 2,(void *)local_60->field_0x20,uVar14,iVar2 << 2,0,0);
            if (iVar8 != 0) {
              (*((Shader_vtbl *)pSVar3->vftable)->_o__purecall_0x10)(pSVar3);
              (*pSVar4->vftable->_o__purecall_0x10)(pSVar4);
              goto LAB_180095ea5;
            }
            Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
                      ((PtrRef__ImagingEngine_VertexBuffer *)&local_res8,(VertexBuffer **)param_6);
            (*((Shader_vtbl *)pSVar3->vftable)->_o__purecall_0x10)(pSVar3);
            (*pSVar4->vftable->_o__purecall_0x10)(pSVar4);
          }
          Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                    ((PtrRef__SoftwareD3DDevice9 *)&local_78);
          goto LAB_180095cba;
        }
      }
      SourceContext__SetColorProfile(param_5,(tagPROFILE *)&self->field_0x28);
      *param_6 = (ImageBuffer *)0x0;
      goto LAB_180095cba;
    }
    if ((uVar1 & 2) != 0) {
      ptVar10 = (tagPROFILE *)&self->field_0x1e0;
LAB_180095ca7:
      SourceContext__SetColorProfile(param_5,ptVar10);
    }
  }
  Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
            ((PtrRef__ImagingEngine_VertexBuffer *)&local_res8,(VertexBuffer **)param_6);
LAB_180095cba:
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_res8);
  return;
}

// ==========================================================================
// ImagingEngine__ColorManagementEffect__UpdatePixelByteToFloatAndSourceCurve
// Address: 180096204   Size: 798 bytes
// Mangled: ?UpdatePixelByteToFloatAndSourceCurve@ColorManagementEffect@ImagingEngine@@IEAAXXZ
// ==========================================================================
/* protected: void __cdecl
   ImagingEngine__ColorManagementEffect__UpdatePixelByteToFloatAndSourceCurve(void) __ptr64 */

void __thiscall
ImagingEngine__ColorManagementEffect__UpdatePixelByteToFloatAndSourceCurve
          (ColorManagementEffect *self)

{
  char cVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  uint uVar8;
  ulonglong uVar9;
  float fVar10;
  float fVar11;
  double dVar12;
  
  cVar1 = *(char *)((longlong)&self->field_0x1560 + 4);
  iVar4 = *(int *)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x20) + -1;
  iVar6 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 0x18)) + -1;
  iVar5 = *(int *)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 8)) + -1;
  if (self->pad_0x230[(-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0xc0] != '\0') {
    pfVar7 = (float *)(self->pad_0x550 + 4);
    uVar9 = 0;
    do {
      pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x18);
      fVar11 = (float)(&DAT_18019c0e0)[uVar9 & 0xff];
      if (iVar4 == -1) {
LAB_18009631c:
        fVar10 = fVar11;
      }
      else if (iVar4 == 0) {
        if ((fVar11 <= 0.0) || (1.0 <= fVar11)) goto LAB_18009631c;
        fVar10 = (float)_o_powf(fVar11,*pfVar2);
      }
      else {
        dVar12 = (double)_o_floor((double)((float)iVar4 * fVar11));
        iVar3 = (int)dVar12;
        if (iVar3 < iVar4) {
          if (iVar3 < 0) {
            fVar10 = fVar11 + *pfVar2;
          }
          else {
            fVar10 = ABS((float)iVar4 * fVar11 - (float)iVar3) *
                     (pfVar2[(longlong)iVar3 + 1] - pfVar2[iVar3]) + pfVar2[iVar3];
          }
        }
        else {
          fVar10 = (fVar11 + pfVar2[iVar4]) - 1.0;
        }
      }
      pfVar7[-1] = fVar10;
      pfVar2 = *(float **)(self->pad_0x1e8 + (-(ulonglong)(cVar1 != '\0') & 0x1b8) + 0x28);
      if (iVar6 == -1) {
LAB_1800963b4:
        fVar10 = fVar11;
      }
      else if (iVar6 == 0) {
        if ((fVar11 <= 0.0) || (1.0 <= fVar11)) goto LAB_1800963b4;
        fVar10 = (float)_o_powf(fVar11,*pfVar2);
      }
      else {
        dVar12 = (double)_o_floor((double)((float)iVar6 * fVar11));
        iVar3 = (int)dVar12;
        if (iVar3 < iVar6) {
          if (iVar3 < 0) {
            fVar10 = fVar11 + *pfVar2;
          }
          else {
            fVar10 = ABS((float)iVar6 * fVar11 - (float)iVar3) *
                     (pfVar2[(longlong)iVar3 + 1] - pfVar2[iVar3]) + pfVar2[iVar3];
          }
        }
        else {
          fVar10 = (fVar11 + pfVar2[iVar6]) - 1.0;
        }
      }
      *pfVar7 = fVar10;
      pfVar2 = *(float **)(self->pad_0x230 + ((-(ulonglong)(cVar1 != '\0') & 0x1b8) - 0x10));
      if (iVar5 != -1) {
        if (iVar5 == 0) {
          if ((0.0 < fVar11) && (fVar11 < 1.0)) {
            fVar11 = (float)_o_powf(fVar11,*pfVar2);
          }
        }
        else {
          dVar12 = (double)_o_floor((double)((float)iVar5 * fVar11));
          iVar3 = (int)dVar12;
          if (iVar3 < iVar5) {
            if (iVar3 < 0) {
              fVar11 = fVar11 + *pfVar2;
            }
            else {
              fVar11 = ABS((float)iVar5 * fVar11 - (float)iVar3) *
                       (pfVar2[(longlong)iVar3 + 1] - pfVar2[iVar3]) + pfVar2[iVar3];
            }
          }
          else {
            fVar11 = (fVar11 + pfVar2[iVar5]) - 1.0;
          }
        }
      }
      uVar8 = (int)uVar9 + 1;
      uVar9 = (ulonglong)uVar8;
      pfVar7[1] = fVar11;
      pfVar7 = pfVar7 + 4;
    } while ((int)uVar8 < 0x100);
  }
  return;
}

