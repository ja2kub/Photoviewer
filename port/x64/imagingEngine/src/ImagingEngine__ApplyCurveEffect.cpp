// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__ApplyCurveEffect
#include "../types.h"

// ==========================================================================
// ImagingEngine__ApplyCurveEffect::GhidraQ_scalar_deleting_destructor
// Address: 18007b5f0   Size: 62 bytes
// Mangled: ??_GApplyCurveEffect@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__ApplyCurveEffect::`scalar deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__ApplyCurveEffect___scalar_deleting_destructor_(ApplyCurveEffect *self,uint param_1)

{
  self->vftable = (ApplyCurveEffect_vtbl *)&ImagingEngine_ApplyCurveEffect___vftable_;
  HardwareEffectT__ImagingEngine_CurveSourceEffect__dtor_HardwareEffectT__ImagingEngine_CurveSourceEffect
            ((HardwareEffectT__ImagingEngine_CurveSourceEffect *)self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0x20);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__ApplyCurveEffect__DoesModifyContext
// Address: 18007bbb0   Size: 6 bytes
// Mangled: ?DoesModifyContext@ApplyCurveEffect@ImagingEngine@@UEBA_NI@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__ApplyCurveEffect__DoesModifyContext(unsigned
   int)const __ptr64 */

bool __thiscall
ImagingEngine__ApplyCurveEffect__DoesModifyContext(ApplyCurveEffect *self,uint param_1)

{
  return param_1 != 0;
}

// ==========================================================================
// ImagingEngine__ApplyCurveEffect__ProcessBuffers<ImagingEngine__PixelABGR32F>
// Address: 1800acf28   Size: 243 bytes
// Mangled: ??$ProcessBuffers@UPixelABGR32F@ImagingEngine@@@ApplyCurveEffect@ImagingEngine@@CAXQEBUPixelABGR32F@1@PEAVImageBuffer@1@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static void __cdecl ImagingEngine__ApplyCurveEffect__ProcessBuffers<struct
   ImagingEngine__PixelABGR32F>(struct ImagingEngine__PixelABGR32F const * __ptr64 const,class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64) */

void __cdecl
ImagingEngine__ApplyCurveEffect__ProcessBuffers__ImagingEngine_PixelABGR32F
          (PixelABGR32F *param_1,ImageBuffer *param_2,ImageBuffer *param_3)

{
  int iVar1;
  SystemImageReader *pSVar2;
  SystemImageWriter *pSVar3;
  SystemImageReader *local_res10;
  SystemImageWriter *local_res18;
  SizeT__ImagingEngine_IntegerTypes local_res20 [8];
  RectT__ImagingEngine_IntegerTypes local_38;
  
  local_res10 = (SystemImageReader *)0x0;
  memcpy(&(local_38.pad_0x0), *(undefined1 (*) [8])(param_3->field_0x8 + 0xc), sizeof(local_38.pad_0x0));
  local_38.field_0x8 = *(undefined8 *)(param_3->field_0x8 + 0x14);
  ImageBuffer__GetSystemImageReader(param_2,&local_38,&local_res10);
  local_res18 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_3,&local_38,&local_res18);
  ImageBuffer__GetSize(param_3);
  pSVar3 = local_res18;
  pSVar2 = local_res10;
  iVar1 = *(int *)(param_2->field_0x8 + 0x1c);
  if (iVar1 == 0) {
    ImagingEngine__ApplyCurveEffect__ProcessPixels__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
              (param_1,(PixelARGB8 *)local_res10->field_0x20,(PixelABGR32F *)local_res18->field_0x20
               ,local_res20,*(int *)&local_res10->field_0x18,*(int *)&local_res18->field_0x18);
  }
  else {
    if ((iVar1 == 2) || (iVar1 != 3)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    ImagingEngine__ApplyCurveEffect__ProcessPixels__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
              (param_1,(PixelABGR32F *)local_res10->field_0x20,
               (PixelABGR32F *)local_res18->field_0x20,local_res20,*(int *)&local_res10->field_0x18,
               *(int *)&local_res18->field_0x18);
  }
  (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  (*pSVar2->vftable->_o__purecall_0x10)(pSVar2);
  return;
}

// ==========================================================================
// ImagingEngine__ApplyCurveEffect__ProcessBuffers<ImagingEngine__PixelARGB8>
// Address: 1800ad028   Size: 243 bytes
// Mangled: ??$ProcessBuffers@UPixelARGB8@ImagingEngine@@@ApplyCurveEffect@ImagingEngine@@CAXQEBUPixelARGB8@1@PEAVImageBuffer@1@1@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: static void __cdecl ImagingEngine__ApplyCurveEffect__ProcessBuffers<struct
   ImagingEngine__PixelARGB8>(struct ImagingEngine__PixelARGB8 const * __ptr64 const,class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64) */

void __cdecl
ImagingEngine__ApplyCurveEffect__ProcessBuffers__ImagingEngine_PixelARGB8
          (PixelARGB8 *param_1,ImageBuffer *param_2,ImageBuffer *param_3)

{
  int iVar1;
  SystemImageReader *pSVar2;
  SystemImageWriter *pSVar3;
  SystemImageReader *local_res10;
  SystemImageWriter *local_res18;
  SizeT__ImagingEngine_IntegerTypes local_res20 [8];
  RectT__ImagingEngine_IntegerTypes local_38;
  
  local_res10 = (SystemImageReader *)0x0;
  memcpy(&(local_38.pad_0x0), *(undefined1 (*) [8])(param_3->field_0x8 + 0xc), sizeof(local_38.pad_0x0));
  local_38.field_0x8 = *(undefined8 *)(param_3->field_0x8 + 0x14);
  ImageBuffer__GetSystemImageReader(param_2,&local_38,&local_res10);
  local_res18 = (SystemImageWriter *)0x0;
  ImageBuffer__GetSystemImageWriter(param_3,&local_38,&local_res18);
  ImageBuffer__GetSize(param_3);
  pSVar3 = local_res18;
  pSVar2 = local_res10;
  iVar1 = *(int *)(param_2->field_0x8 + 0x1c);
  if (iVar1 == 0) {
    ImagingEngine__ApplyCurveEffect__ProcessPixels__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
              (param_1,(PixelARGB8 *)local_res10->field_0x20,(PixelARGB8 *)local_res18->field_0x20,
               local_res20,*(int *)&local_res10->field_0x18,*(int *)&local_res18->field_0x18);
  }
  else {
    if ((iVar1 == 2) || (iVar1 != 3)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7fff0001);
    }
    ImagingEngine__ApplyCurveEffect__ProcessPixels__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
              (param_1,(PixelABGR32F *)local_res10->field_0x20,(PixelARGB8 *)local_res18->field_0x20
               ,local_res20,*(int *)&local_res10->field_0x18,*(int *)&local_res18->field_0x18);
  }
  (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  (*pSVar2->vftable->_o__purecall_0x10)(pSVar2);
  return;
}

// ==========================================================================
// ImagingEngine__ApplyCurveEffect__ProcessPixels<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F>
// Address: 1800ad128   Size: 646 bytes
// Mangled: ??$ProcessPixels@UPixelABGR32F@ImagingEngine@@U12@@ApplyCurveEffect@ImagingEngine@@CAXQEBUPixelABGR32F@1@PEBU21@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__ApplyCurveEffect__ProcessPixels<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F>(struct
   ImagingEngine__PixelABGR32F const * __ptr64 const,struct ImagingEngine__PixelABGR32F const *
   __ptr64,struct ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int) */

void __cdecl
ImagingEngine__ApplyCurveEffect__ProcessPixels__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
          (PixelABGR32F *param_1,PixelABGR32F *param_2,PixelABGR32F *param_3,
          SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6)

{
  PixelABGR32F *pPVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  double dVar10;
  float fVar11;
  
  iVar4 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    iVar7 = 0;
    iVar8 = 0;
    do {
      pPVar5 = param_2 + (longlong)iVar7 * 0x10;
      iVar9 = *(int *)param_4 + -1;
      if (-1 < iVar9) {
        pPVar6 = param_3 + (longlong)iVar8 * 0x10 + 8;
        pPVar1 = param_2 + (((longlong)iVar7 - (longlong)iVar8) * 0x10 - (longlong)param_3);
        do {
          fVar11 = *(float *)pPVar5 * 2040.0 + 1.0;
          dVar10 = (double)_o_floor((double)fVar11);
          uVar3 = (uint)dVar10;
          if (uVar3 < 0x7fa) {
LAB_1800ad1f3:
            lVar2 = (longlong)(int)uVar3;
            fVar11 = ABS(fVar11 - (float)(int)uVar3) *
                     (*(float *)(param_1 + (lVar2 + 1) * 0x10) - *(float *)(param_1 + lVar2 * 0x10))
                     + *(float *)(param_1 + lVar2 * 0x10);
          }
          else {
            if (0.0 < *(float *)pPVar5) {
              uVar3 = 0x7f9;
              goto LAB_1800ad1f3;
            }
            fVar11 = (*(float *)(param_1 + 0x10) - *(float *)param_1) * fVar11 + *(float *)param_1;
          }
          *(float *)(pPVar6 + -8) = fVar11;
          fVar11 = *(float *)(pPVar1 + -4 + (longlong)pPVar6) * 2040.0 + 1.0;
          dVar10 = (double)_o_floor((double)fVar11);
          uVar3 = (uint)dVar10;
          if (uVar3 < 0x7fa) {
LAB_1800ad27c:
            lVar2 = (longlong)(int)uVar3;
            fVar11 = ABS(fVar11 - (float)(int)uVar3) *
                     (*(float *)(param_1 + lVar2 * 0x10 + 0x14) -
                     *(float *)(param_1 + lVar2 * 0x10 + 4)) +
                     *(float *)(param_1 + lVar2 * 0x10 + 4);
          }
          else {
            if (0.0 < *(float *)(pPVar1 + -4 + (longlong)pPVar6)) {
              uVar3 = 0x7f9;
              goto LAB_1800ad27c;
            }
            fVar11 = (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 4)) * fVar11 +
                     *(float *)(param_1 + 4);
          }
          *(float *)(pPVar6 + -4) = fVar11;
          fVar11 = *(float *)(pPVar1 + (longlong)pPVar6) * 2040.0 + 1.0;
          dVar10 = (double)_o_floor((double)fVar11);
          uVar3 = (uint)dVar10;
          if (uVar3 < 0x7fa) {
LAB_1800ad303:
            lVar2 = (longlong)(int)uVar3;
            fVar11 = ABS(fVar11 - (float)(int)uVar3) *
                     (*(float *)(param_1 + lVar2 * 0x10 + 0x18) -
                     *(float *)(param_1 + lVar2 * 0x10 + 8)) +
                     *(float *)(param_1 + lVar2 * 0x10 + 8);
          }
          else {
            if (0.0 < *(float *)(pPVar1 + (longlong)pPVar6)) {
              uVar3 = 0x7f9;
              goto LAB_1800ad303;
            }
            fVar11 = (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 8)) * fVar11 +
                     *(float *)(param_1 + 8);
          }
          *(float *)pPVar6 = fVar11;
          pPVar5 = pPVar5 + 0x10;
          *(undefined4 *)(pPVar6 + 4) = *(undefined4 *)(pPVar1 + 4 + (longlong)pPVar6);
          pPVar6 = pPVar6 + 0x10;
          iVar9 = iVar9 + -1;
        } while (-1 < iVar9);
      }
      iVar8 = iVar8 + param_6;
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + param_5;
    } while (iVar4 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ApplyCurveEffect__ProcessPixels<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8>
// Address: 1800ad3b8   Size: 453 bytes
// Mangled: ??$ProcessPixels@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@ApplyCurveEffect@ImagingEngine@@CAXQEBUPixelARGB8@1@PEBUPixelABGR32F@1@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__ApplyCurveEffect__ProcessPixels<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8>(struct ImagingEngine__PixelARGB8
   const * __ptr64 const,struct ImagingEngine__PixelABGR32F const * __ptr64,struct
   ImagingEngine__PixelARGB8 * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int) */

void __cdecl
ImagingEngine__ApplyCurveEffect__ProcessPixels__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
          (PixelARGB8 *param_1,PixelABGR32F *param_2,PixelARGB8 *param_3,
          SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6)

{
  int iVar1;
  uint uVar2;
  PixelABGR32F *pPVar3;
  int iVar4;
  PixelARGB8 *pPVar5;
  int iVar6;
  int iVar7;
  double dVar8;
  
  iVar4 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    iVar7 = 0;
    iVar6 = 0;
    do {
      iVar1 = *(int *)param_4;
      pPVar3 = param_2 + (longlong)iVar6 * 0x10;
      pPVar5 = param_3 + (longlong)iVar7 * 4;
      while (iVar1 = iVar1 + -1, -1 < iVar1) {
        dVar8 = (double)_o_floor((double)(*(float *)pPVar3 * 2040.0 + 1.0) + 0.5);
        uVar2 = (uint)dVar8;
        if ((uVar2 < 0x7fb) && (uVar2 = 0x7fa, *(float *)pPVar3 <= 0.0)) {
          uVar2 = 0;
        }
        pPVar5[2] = param_1[(longlong)(int)uVar2 * 4 + 2];
        dVar8 = (double)_o_floor((double)(*(float *)(pPVar3 + 4) * 2040.0 + 1.0) + 0.5);
        uVar2 = (uint)dVar8;
        if ((uVar2 < 0x7fb) && (uVar2 = 0x7fa, *(float *)(pPVar3 + 4) <= 0.0)) {
          uVar2 = 0;
        }
        pPVar5[1] = param_1[(longlong)(int)uVar2 * 4 + 1];
        dVar8 = (double)_o_floor((double)(*(float *)(pPVar3 + 8) * 2040.0 + 1.0) + 0.5);
        uVar2 = (uint)dVar8;
        if ((uVar2 < 0x7fb) && (uVar2 = 0x7fa, *(float *)(pPVar3 + 8) <= 0.0)) {
          uVar2 = 0;
        }
        *pPVar5 = param_1[(longlong)(int)uVar2 * 4];
        dVar8 = (double)_o_floor((double)(*(float *)(pPVar3 + 0xc) * 255.0) + 0.5);
        uVar2 = (uint)dVar8;
        if ((uVar2 & 0xffffff00) != 0) {
          uVar2 = (uint)(byte)((*(float *)(pPVar3 + 0xc) <= 0.0) - 1);
        }
        pPVar5[3] = SUB41(uVar2,0);
        pPVar3 = pPVar3 + 0x10;
        pPVar5 = pPVar5 + 4;
      }
      iVar6 = iVar6 + param_5;
      iVar4 = iVar4 + 1;
      iVar7 = iVar7 + param_6;
    } while (iVar4 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ApplyCurveEffect__ProcessPixels<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8>
// Address: 1800ad584   Size: 200 bytes
// Mangled: ??$ProcessPixels@UPixelARGB8@ImagingEngine@@U12@@ApplyCurveEffect@ImagingEngine@@CAXQEBUPixelARGB8@1@PEBU21@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__ApplyCurveEffect__ProcessPixels<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8>(struct ImagingEngine__PixelARGB8
   const * __ptr64 const,struct ImagingEngine__PixelARGB8 const * __ptr64,struct
   ImagingEngine__PixelARGB8 * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int) */

void __cdecl
ImagingEngine__ApplyCurveEffect__ProcessPixels__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
          (PixelARGB8 *param_1,PixelARGB8 *param_2,PixelARGB8 *param_3,
          SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6)

{
  PixelARGB8 PVar1;
  PixelARGB8 *pPVar2;
  int iVar3;
  int iVar4;
  PixelARGB8 *pPVar5;
  PixelARGB8 *pPVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    iVar8 = 0;
    iVar4 = 0;
    do {
      iVar3 = *(int *)param_4 + -1;
      pPVar5 = param_2 + (longlong)iVar8 * 4;
      if (-1 < iVar3) {
        pPVar2 = param_2 + (((longlong)iVar8 - (longlong)iVar4) * 4 - (longlong)param_3);
        pPVar6 = param_3 + (longlong)iVar4 * 4 + 1;
        do {
          pPVar6[1] = param_1[(ulonglong)(byte)(pPVar2 + 1)[(longlong)pPVar6] * 0x20 + 6];
          *pPVar6 = param_1[(ulonglong)(byte)pPVar2[(longlong)pPVar6] * 0x20 + 5];
          PVar1 = *pPVar5;
          pPVar5 = pPVar5 + 4;
          iVar3 = iVar3 + -1;
          pPVar6[-1] = param_1[(ulonglong)(byte)PVar1 * 0x20 + 4];
          pPVar6[2] = (pPVar2 + -2)[(longlong)(pPVar6 + 4)];
          pPVar6 = pPVar6 + 4;
        } while (-1 < iVar3);
      }
      iVar4 = iVar4 + param_6;
      iVar7 = iVar7 + 1;
      iVar8 = iVar8 + param_5;
    } while (iVar7 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ApplyCurveEffect__ProcessPixels<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F>
// Address: 1800ad654   Size: 186 bytes
// Mangled: ??$ProcessPixels@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@ApplyCurveEffect@ImagingEngine@@CAXQEBUPixelABGR32F@1@PEBUPixelARGB8@1@PEAU21@AEBU?$SizeT@UIntegerTypes@ImagingEngine@@@1@HH@Z
// ==========================================================================
/* private: static void __cdecl ImagingEngine__ApplyCurveEffect__ProcessPixels<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F>(struct ImagingEngine__PixelABGR32F
   const * __ptr64 const,struct ImagingEngine__PixelARGB8 const * __ptr64,struct
   ImagingEngine__PixelABGR32F * __ptr64,struct ImagingEngine__SizeT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,int,int) */

void __cdecl
ImagingEngine__ApplyCurveEffect__ProcessPixels__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
          (PixelABGR32F *param_1,PixelARGB8 *param_2,PixelABGR32F *param_3,
          SizeT__ImagingEngine_IntegerTypes *param_4,int param_5,int param_6)

{
  PixelABGR32F *pPVar1;
  int iVar2;
  int iVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = 0;
  if (0 < *(int *)(param_4 + 4)) {
    iVar6 = 0;
    iVar3 = 0;
    do {
      iVar2 = *(int *)param_4;
      pPVar1 = param_3 + (longlong)iVar6 * 0x10;
      pPVar4 = param_2 + (longlong)iVar3 * 4;
      while (iVar2 = iVar2 + -1, -1 < iVar2) {
        *(undefined4 *)pPVar1 = *(undefined4 *)(param_1 + (ulonglong)(byte)pPVar4[2] * 0x80 + 0x10);
        *(undefined4 *)(pPVar1 + 4) =
             *(undefined4 *)(param_1 + (ulonglong)(byte)pPVar4[1] * 0x80 + 0x14);
        *(undefined4 *)(pPVar1 + 8) =
             *(undefined4 *)(param_1 + (ulonglong)(byte)*pPVar4 * 0x80 + 0x18);
        *(undefined4 *)(pPVar1 + 0xc) = (&DAT_18019c0e0)[(byte)pPVar4[3]];
        pPVar1 = pPVar1 + 0x10;
        pPVar4 = pPVar4 + 4;
      }
      iVar3 = iVar3 + param_5;
      iVar5 = iVar5 + 1;
      iVar6 = iVar6 + param_6;
    } while (iVar5 < *(int *)(param_4 + 4));
  }
  return;
}

// ==========================================================================
// ImagingEngine__ApplyCurveEffect__GetSourceCurveContext
// Address: 1800ad718   Size: 77 bytes
// Mangled: ?GetSourceCurveContext@ApplyCurveEffect@ImagingEngine@@CA?AUViewContext@2@XZ
// ==========================================================================
/* private: static struct ImagingEngine__ViewContext __cdecl
   ImagingEngine__ApplyCurveEffect__GetSourceCurveContext(void) */

ViewContext * __cdecl
ImagingEngine__ApplyCurveEffect__GetSourceCurveContext(ViewContext *__return_storage_ptr__)

{
  RectT__ImagingEngine_IntegerTypes local_18;
  
  GhidraArrFill((void *)&(local_18.pad_0x0), (undefined8)0x0, 8);
  local_18.field_0x8 = 0x1000007fb;
  ImagingEngine__Quadrilateral__Quadrilateral((Quadrilateral *)__return_storage_ptr__,&local_18);
  *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 0x20) = 0;
  *(undefined4 *)(__return_storage_ptr__->pad_0x0 + 0x24) = 0;
  ImagingEngine__Transform__Transform((Transform *)&__return_storage_ptr__->field_0x28);
  ImagingEngine__Transform__Transform((Transform *)&__return_storage_ptr__->field_0x68);
  *(undefined8 *)(__return_storage_ptr__[1].pad_0x30 + 8) = 0;
  return __return_storage_ptr__;
}

// ==========================================================================
// ImagingEngine__ApplyCurveEffect__HardwareOrSoftwareRender
// Address: 1800ad76c   Size: 888 bytes
// Mangled: ?HardwareOrSoftwareRender@ApplyCurveEffect@ImagingEngine@@AEAAX_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__ApplyCurveEffect__HardwareOrSoftwareRender(bool,class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,struct ImagingEngine__SourceContext * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ApplyCurveEffect__HardwareOrSoftwareRender
          (ApplyCurveEffect *self,bool param_1,BufferSource *param_2,ViewContext *param_3,
          PixelFormat param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  SystemImageReader *pSVar1;
  bool bVar2;
  ViewContext *pVVar3;
  BufferSource *this_00;
  wchar_t *pwVar4;
  Shader *this_01;
  DXEffectCompilerMacro *pDVar5;
  undefined1 auStackY_268[32];
  ulong uVar6;
  SourceContext *pSVar7;
  ImageBuffer *local_228;
  undefined8 local_220;
  ImageBuffer *local_218;
  SystemImageReader *local_210;
  RectT__ImagingEngine_IntegerTypes local_208;
  wchar_t *local_1f8;
  PtrRef__ImagingEngine_Node local_1f0 [8];
  undefined4 local_1e8;
  wchar_t *local_1e0;
  PtrRef__ImagingEngine_Node local_1d8 [8];
  undefined4 local_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined8 local_1b8;
  undefined4 local_1b0;
  ViewContext local_1a8;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStackY_268;
  local_228 = (ImageBuffer *)0x0;
  (*param_2->vftable->GetInputBuffer)(param_2,0,param_3,param_5);
  local_220 = (undefined8)0x0;
  pVVar3 = GetSourceCurveContext(&local_1a8);
  local_f8 = *(undefined8 *)pVVar3->pad_0x0;
  uStack_f0 = *(undefined8 *)(pVVar3->pad_0x0 + 8);
  local_e8 = *(undefined8 *)(pVVar3->pad_0x0 + 0x10);
  uStack_e0 = *(undefined8 *)(pVVar3->pad_0x0 + 0x18);
  local_d8 = *(undefined8 *)(pVVar3->pad_0x0 + 0x20);
  uStack_d0 = pVVar3->field_0x28;
  local_c8 = *(undefined8 *)pVVar3->pad_0x30;
  uStack_c0 = *(undefined8 *)(pVVar3->pad_0x30 + 8);
  local_b8 = *(undefined8 *)(pVVar3->pad_0x30 + 0x10);
  uStack_b0 = *(undefined8 *)(pVVar3->pad_0x30 + 0x18);
  local_a8 = *(undefined8 *)(pVVar3->pad_0x30 + 0x20);
  uStack_a0 = *(undefined8 *)(pVVar3->pad_0x30 + 0x28);
  local_98 = *(undefined8 *)(pVVar3->pad_0x30 + 0x30);
  uStack_90 = pVVar3->field_0x68;
  local_88 = *(undefined8 *)pVVar3[1].pad_0x0;
  uStack_80 = *(undefined8 *)(pVVar3[1].pad_0x0 + 8);
  local_78 = *(undefined8 *)(pVVar3[1].pad_0x0 + 0x10);
  uStack_70 = *(undefined8 *)(pVVar3[1].pad_0x0 + 0x18);
  local_68 = *(undefined8 *)(pVVar3[1].pad_0x0 + 0x20);
  uStack_60 = pVVar3[1].field_0x28;
  local_58 = *(undefined4 *)pVVar3[1].pad_0x30;
  uStack_54 = *(undefined4 *)(pVVar3[1].pad_0x30 + 4);
  uStack_50 = *(undefined4 *)(pVVar3[1].pad_0x30 + 8);
  uStack_4c = *(undefined4 *)(pVVar3[1].pad_0x30 + 0xc);
  ((undefined1 *)&(local_1c8))[0] = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  pSVar7 = (SourceContext *)local_220;
  this_00 = param_2;
  (*param_2->vftable->GetInputBuffer)(param_2,1,&local_f8,local_1c8);
  bVar2 = ImagingEngine__ApplyCurveEffect__ProcessEasyCasesOrGetOutputRect
                    ((ApplyCurveEffect *)this_00,local_228,local_228,param_3,pSVar7,&local_208,
                     param_6);
  uVar6 = (ulong)pSVar7;
  if (!bVar2) {
    local_218 = (ImageBuffer *)0x0;
    pDVar5 = (DXEffectCompilerMacro *)&local_218;
    BufferSource__CreateBuffer(param_2,&local_208,param_4,(ImageBuffer **)pDVar5);
    if (param_1) {
      this_01 = (Shader *)self->field_0x18;
      if (this_01 == (Shader *)0x0) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x7fff0001);
      }
      if (*(char *)&this_01[1].vftable == '\0') {
        DXEffect__Load((DXEffect *)&this_01->field_0x10,&kabApplyCurveEffectFx,0xec8,pDVar5,uVar6);
        *(undefined1 *)&this_01[1].vftable = 1;
        Shader__SetInt((Shader *)self->field_0x18,(ushort *)L"nSmallTableSize",0x7fb);
        this_01 = (Shader *)self->field_0x18;
      }
      if ((*(int *)(local_228->field_0x8 + 0x1c) == 0) ||
         (pwVar4 = L"ApplyCurveEffectSmall", *(int *)(local_228->field_0x8 + 0x1c) == 4)) {
        pwVar4 = L"ApplyCurveEffectSmallEZ";
      }
      Shader__SetTechnique(this_01,(ushort *)pwVar4);
      local_1f8 = L"Input0";
      Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
                (local_1f0,(PtrRef__ImagingEngine_ImageBuffer *)&local_228);
      local_1e8 = 0;
      local_1e0 = L"CurveTexture";
      Base__PtrRef__ImagingEngine_Node__PtrRef__ImagingEngine_Node
                (local_1d8,(PtrRef__ImagingEngine_ImageBuffer *)local_220);
      local_1d0 = 1;
      Shader__Render((Shader *)self->field_0x18,local_218,(VertexBuffer *)0x0,
                     (RenderInputInternal *)&local_1f8,2);
      _eh_vector_destructor_iterator_
                (&local_1f8,0x18,2,DisplayColorManagementEffect__MonitorMap__dtor_MonitorMap);
    }
    else {
      GhidraArrFill((void *)&(local_208.pad_0x0), (undefined8)0x0, 8);
      local_208.field_0x8 = 0x1000007fb;
      if (*(PixelFormat *)(*(longlong *)((longlong)local_220 + 8) + 0x1c) != param_4) {
        local_210 = (SystemImageReader *)0x0;
        ImageBuffer__ConvertTo
                  ((ImageBuffer *)local_220,param_4,&local_208,1,(ImageBuffer **)&local_210);
        Base__PtrRef__ImagingEngine_Shader__operator_assign
                  ((PtrRef__ImagingEngine_Shader *)local_220,(Shader *)local_210);
        Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                  ((PtrRef__SoftwareD3DDevice9 *)&local_210);
      }
      local_210 = (SystemImageReader *)0x0;
      ImageBuffer__GetSystemImageReader((ImageBuffer *)local_220,&local_208,&local_210);
      pSVar1 = local_210;
      if (param_4 == 0) {
        ImagingEngine__ApplyCurveEffect__ProcessBuffers__ImagingEngine_PixelARGB8
                  ((PixelARGB8 *)local_210->field_0x20,local_228,local_218);
      }
      else {
        if ((param_4 == 2) || (param_4 != 3)) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7fff0001);
        }
        ImagingEngine__ApplyCurveEffect__ProcessBuffers__ImagingEngine_PixelABGR32F
                  ((PixelABGR32F *)local_210->field_0x20,local_228,local_218);
      }
      (*pSVar1->vftable->_o__purecall_0x10)(pSVar1);
    }
    Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo
              ((PtrRef__ImagingEngine_VertexBuffer *)&local_218,(VertexBuffer **)param_6);
    Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
              ((PtrRef__SoftwareD3DDevice9 *)&local_218);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)local_220);
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&local_228);
  return;
}

// ==========================================================================
// ImagingEngine__ApplyCurveEffect__HardwareRender
// Address: 1800adb00   Size: 52 bytes
// Mangled: ?HardwareRender@ApplyCurveEffect@ImagingEngine@@UEAA_NPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual bool __cdecl ImagingEngine__ApplyCurveEffect__HardwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

bool __thiscall
ImagingEngine__ApplyCurveEffect__HardwareRender
          (ApplyCurveEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  HardwareOrSoftwareRender(self,true,param_1,param_2,param_3,param_5,param_6);
  return true;
}

// ==========================================================================
// ImagingEngine__ApplyCurveEffect__ModifyContext
// Address: 1800adb40   Size: 238 bytes
// Mangled: ?ModifyContext@ApplyCurveEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@IPEAUViewContext@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__ApplyCurveEffect__ModifyContext(class
   ImagingEngine__BufferSource const * __ptr64,unsigned int,struct ImagingEngine__ViewContext *
   __ptr64) __ptr64 */

void __thiscall
ImagingEngine__ApplyCurveEffect__ModifyContext
          (ApplyCurveEffect *self,BufferSource *param_1,uint param_2,ViewContext *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  ViewContext *pVVar22;
  ViewContext local_b8;
  
  if (param_2 == 1) {
    pVVar22 = GetSourceCurveContext(&local_b8);
    uVar1 = *(undefined8 *)(pVVar22->pad_0x0 + 8);
    uVar2 = *(undefined8 *)(pVVar22->pad_0x0 + 0x10);
    uVar3 = *(undefined8 *)(pVVar22->pad_0x0 + 0x18);
    uVar4 = *(undefined8 *)(pVVar22->pad_0x0 + 0x20);
    uVar5 = pVVar22->field_0x28;
    uVar6 = *(undefined8 *)pVVar22->pad_0x30;
    uVar7 = *(undefined8 *)(pVVar22->pad_0x30 + 8);
    uVar8 = *(undefined8 *)(pVVar22->pad_0x30 + 0x10);
    uVar9 = *(undefined8 *)(pVVar22->pad_0x30 + 0x18);
    uVar10 = *(undefined8 *)(pVVar22->pad_0x30 + 0x20);
    uVar11 = *(undefined8 *)(pVVar22->pad_0x30 + 0x28);
    uVar12 = *(undefined8 *)(pVVar22->pad_0x30 + 0x30);
    uVar13 = pVVar22->field_0x68;
    uVar14 = *(undefined8 *)(pVVar22[1].pad_0x0 + 0x10);
    uVar15 = *(undefined8 *)(pVVar22[1].pad_0x0 + 0x18);
    uVar16 = *(undefined8 *)pVVar22[1].pad_0x0;
    uVar17 = *(undefined8 *)(pVVar22[1].pad_0x0 + 8);
    uVar18 = *(undefined8 *)(pVVar22[1].pad_0x0 + 0x20);
    uVar19 = pVVar22[1].field_0x28;
    uVar20 = *(undefined8 *)pVVar22[1].pad_0x30;
    uVar21 = *(undefined8 *)(pVVar22[1].pad_0x30 + 8);
    *(undefined8 *)param_3->pad_0x0 = *(undefined8 *)pVVar22->pad_0x0;
    *(undefined8 *)(param_3->pad_0x0 + 8) = uVar1;
    *(undefined8 *)(param_3->pad_0x0 + 0x10) = uVar2;
    *(undefined8 *)(param_3->pad_0x0 + 0x18) = uVar3;
    *(undefined8 *)(param_3->pad_0x0 + 0x20) = uVar4;
    param_3->field_0x28 = uVar5;
    *(undefined8 *)param_3->pad_0x30 = uVar6;
    *(undefined8 *)(param_3->pad_0x30 + 8) = uVar7;
    *(undefined8 *)(param_3->pad_0x30 + 0x10) = uVar8;
    *(undefined8 *)(param_3->pad_0x30 + 0x18) = uVar9;
    *(undefined8 *)(param_3->pad_0x30 + 0x20) = uVar10;
    *(undefined8 *)(param_3->pad_0x30 + 0x28) = uVar11;
    *(undefined8 *)(param_3->pad_0x30 + 0x30) = uVar12;
    param_3->field_0x68 = uVar13;
    *(undefined8 *)param_3[1].pad_0x0 = uVar16;
    *(undefined8 *)(param_3[1].pad_0x0 + 8) = uVar17;
    *(undefined8 *)(param_3[1].pad_0x0 + 0x10) = uVar14;
    *(undefined8 *)(param_3[1].pad_0x0 + 0x18) = uVar15;
    *(undefined8 *)(param_3[1].pad_0x0 + 0x20) = uVar18;
    param_3[1].field_0x28 = uVar19;
    *(undefined8 *)param_3[1].pad_0x30 = uVar20;
    *(undefined8 *)(param_3[1].pad_0x30 + 8) = uVar21;
  }
  return;
}

// ==========================================================================
// ImagingEngine__ApplyCurveEffect__ProcessEasyCasesOrGetOutputRect
// Address: 1800adc38   Size: 197 bytes
// Mangled: ?ProcessEasyCasesOrGetOutputRect@ApplyCurveEffect@ImagingEngine@@AEAA_NPEAVImageBuffer@2@0AEBUViewContext@2@PEAUSourceContext@2@PEAU?$RectT@UIntegerTypes@ImagingEngine@@@2@PEAPEAV32@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: bool __cdecl ImagingEngine__ApplyCurveEffect__ProcessEasyCasesOrGetOutputRect(class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,struct
   ImagingEngine__ViewContext const & __ptr64,struct ImagingEngine__SourceContext * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64 * __ptr64) __ptr64 */

bool __thiscall
ImagingEngine__ApplyCurveEffect__ProcessEasyCasesOrGetOutputRect
          (ApplyCurveEffect *self,ImageBuffer *param_1,ImageBuffer *param_2,ViewContext *param_3,
          SourceContext *param_4,RectT__ImagingEngine_IntegerTypes *param_5,ImageBuffer **param_6)

{
  undefined8 uVar1;
  bool bVar2;
  undefined8 *puVar3;
  PtrRef__ImagingEngine_VertexBuffer *this_00;
  undefined1 auStack_78[32];
  tagRECT local_58;
  tagRECT local_48;
  RectT__ImagingEngine_IntegerTypes local_38;
  ulonglong local_28;
  
  local_28 = __security_cookie ^ (ulonglong)auStack_78;
  *param_6 = (ImageBuffer *)0x0;
  if (param_1 != (ImageBuffer *)0x0) {
    Quadrilateral__GetBoundingRect((Quadrilateral *)param_3,&local_38);
    GhidraSub((void *)&(local_48), 0, 8) = *(undefined8 *)(param_1->field_0x8 + 0xc);
    GhidraSub((void *)&(local_48), 8, 8) = *(undefined8 *)(param_1->field_0x8 + 0x14);
    puVar3 = (undefined8 *)ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_58,&local_48);
    uVar1 = puVar3[1];
    *(undefined8 *)param_5->pad_0x0 = *puVar3;
    param_5->field_0x8 = uVar1;
    bVar2 = RectT__ImagingEngine_IntegerTypes__IsEmpty(param_5);
    if (!bVar2) {
      if (param_2 != (ImageBuffer *)0x0) {
        return false;
      }
      this_00 = (PtrRef__ImagingEngine_VertexBuffer *)
                Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
                          ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)&local_48,
                           (ColorManagementEffect *)param_1);
      Base__PtrRef__ImagingEngine_VertexBuffer__CopyTo(this_00,(VertexBuffer **)param_6);
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_48);
    }
  }
  return true;
}

// ==========================================================================
// ImagingEngine__ApplyCurveEffect__SoftwareRender
// Address: 1800add10   Size: 18 bytes
// Mangled: ?SoftwareRender@ApplyCurveEffect@ImagingEngine@@UEAAXPEBVBufferSource@2@AEBUViewContext@2@W4PixelFormat@IImageBuffer@API@@W4Mode@RenderQuality@7@PEAUSourceContext@2@PEAPEAVImageBuffer@2@@Z
// ==========================================================================
/* public: virtual void __cdecl ImagingEngine__ApplyCurveEffect__SoftwareRender(class
   ImagingEngine__BufferSource const * __ptr64,struct ImagingEngine__ViewContext const &
   __ptr64,enum API__IImageBuffer__PixelFormat,enum API__RenderQuality__Mode,struct
   ImagingEngine__SourceContext * __ptr64,class ImagingEngine__ImageBuffer * __ptr64 * __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__ApplyCurveEffect__SoftwareRender
          (ApplyCurveEffect *self,BufferSource *param_1,ViewContext *param_2,PixelFormat param_3,
          Mode param_4,SourceContext *param_5,ImageBuffer **param_6)

{
  HardwareOrSoftwareRender(self,false,param_1,param_2,param_3,param_5,param_6);
  return;
}

