// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>
#include "../types.h"

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,1>
// Address: 18002f810   Size: 970 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,RectT__ImagingEngine_IntegerTypes *param_7,float param_8)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  int iVar3;
  PixelABGR32F *pPVar4;
  PixelABGR32F *pPVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 local_50;
  undefined8 uStack_48;
  
  iVar6 = 0;
  iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar3) {
    do {
      iVar3 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar3) {
        pPVar4 = param_3;
        pPVar5 = param_1;
        do {
          pPVar1 = pPVar4 + ((longlong)param_5 - (longlong)param_3);
          if (param_8 == 0.0) {
            local_50 = *(undefined8 *)pPVar4;
            uStack_48 = *(undefined8 *)(pPVar4 + 8);
          }
          else if (param_8 == 1.0) {
            fVar8 = *(float *)pPVar1;
            fVar9 = *(float *)pPVar4;
            if (fVar9 <= fVar8) {
              fVar9 = fVar8 - fVar9;
            }
            else {
              fVar9 = fVar9 - fVar8;
            }
            fVar8 = *(float *)(pPVar1 + 4);
            fVar10 = *(float *)(pPVar4 + 4);
            if (fVar10 <= fVar8) {
              fVar10 = fVar8 - fVar10;
            }
            else {
              fVar10 = fVar10 - fVar8;
            }
            local_50 = CONCAT44(fVar10,fVar9);
            fVar8 = *(float *)(pPVar1 + 8);
            fVar9 = *(float *)(pPVar4 + 8);
            if (fVar9 <= fVar8) {
              fVar9 = fVar8 - fVar9;
            }
            else {
              fVar9 = fVar9 - fVar8;
            }
            uStack_48 = CONCAT44(*(float *)(pPVar1 + 0xc),fVar9);
          }
          else {
            fVar8 = *(float *)(pPVar4 + 0xc);
            fVar9 = *(float *)(pPVar1 + 0xc);
            fVar10 = *(float *)pPVar4;
            fVar12 = (fVar9 - fVar8) * param_8 + fVar8;
            if (fVar12 == 1.0) {
              if (fVar10 < *(float *)pPVar1 || fVar10 == *(float *)pPVar1) {
                fVar13 = *(float *)pPVar1 - fVar10;
              }
              else {
                fVar13 = fVar10 - *(float *)pPVar1;
              }
              fVar7 = *(float *)(pPVar4 + 4);
              if (fVar7 < *(float *)(pPVar1 + 4) || fVar7 == *(float *)(pPVar1 + 4)) {
                fVar11 = *(float *)(pPVar1 + 4) - fVar7;
              }
              else {
                fVar11 = fVar7 - *(float *)(pPVar1 + 4);
              }
              fVar2 = *(float *)(pPVar4 + 8);
              local_50 = CONCAT44((fVar9 * fVar11 - fVar8 * fVar7) * param_8 + fVar8 * fVar7,
                                  (fVar9 * fVar13 - fVar8 * fVar10) * param_8 + fVar8 * fVar10);
              if (fVar2 < *(float *)(pPVar1 + 8) || fVar2 == *(float *)(pPVar1 + 8)) {
                fVar10 = *(float *)(pPVar1 + 8) - fVar2;
              }
              else {
                fVar10 = fVar2 - *(float *)(pPVar1 + 8);
              }
              uStack_48 = CONCAT44(fVar12,(fVar9 * fVar10 - fVar8 * fVar2) * param_8 + fVar8 * fVar2
                                  );
            }
            else {
              if (fVar12 == 0.0) {
                if (fVar10 < *(float *)pPVar1 || fVar10 == *(float *)pPVar1) {
                  fVar9 = *(float *)pPVar1 - fVar10;
                }
                else {
                  fVar9 = fVar10 - *(float *)pPVar1;
                }
                fVar13 = *(float *)(pPVar4 + 4);
                if (fVar13 < *(float *)(pPVar1 + 4) || fVar13 == *(float *)(pPVar1 + 4)) {
                  fVar7 = *(float *)(pPVar1 + 4) - fVar13;
                }
                else {
                  fVar7 = fVar13 - *(float *)(pPVar1 + 4);
                }
                fVar8 = *(float *)(pPVar4 + 8);
                local_50 = CONCAT44((fVar7 - fVar13) * param_8 + fVar13,
                                    (fVar9 - fVar10) * param_8 + fVar10);
                if (fVar8 < *(float *)(pPVar1 + 8) || fVar8 == *(float *)(pPVar1 + 8)) {
                  fVar9 = *(float *)(pPVar1 + 8) - fVar8;
                }
                else {
                  fVar9 = fVar8 - *(float *)(pPVar1 + 8);
                }
                fVar8 = (fVar9 - fVar8) * param_8 + fVar8;
              }
              else {
                if (fVar10 < *(float *)pPVar1 || fVar10 == *(float *)pPVar1) {
                  fVar13 = *(float *)pPVar1 - fVar10;
                }
                else {
                  fVar13 = fVar10 - *(float *)pPVar1;
                }
                fVar7 = *(float *)(pPVar4 + 4);
                if (fVar7 < *(float *)(pPVar1 + 4) || fVar7 == *(float *)(pPVar1 + 4)) {
                  fVar11 = *(float *)(pPVar1 + 4) - fVar7;
                }
                else {
                  fVar11 = fVar7 - *(float *)(pPVar1 + 4);
                }
                fVar2 = *(float *)(pPVar4 + 8);
                local_50 = CONCAT44(((fVar11 * fVar9 - fVar8 * fVar7) * param_8 + fVar8 * fVar7) /
                                    fVar12,((fVar9 * fVar13 - fVar8 * fVar10) * param_8 +
                                           fVar8 * fVar10) / fVar12);
                if (fVar2 < *(float *)(pPVar1 + 8) || fVar2 == *(float *)(pPVar1 + 8)) {
                  fVar10 = *(float *)(pPVar1 + 8) - fVar2;
                }
                else {
                  fVar10 = fVar2 - *(float *)(pPVar1 + 8);
                }
                fVar8 = ((fVar10 * fVar9 - fVar8 * fVar2) * param_8 + fVar8 * fVar2) / fVar12;
              }
              uStack_48 = CONCAT44(fVar12,fVar8);
            }
          }
          iVar3 = iVar3 + -1;
          *(undefined8 *)pPVar5 = local_50;
          *(undefined8 *)(pPVar5 + 8) = uStack_48;
          pPVar5 = pPVar5 + 0x10;
          pPVar4 = pPVar4 + 0x10;
        } while (0 < iVar3);
      }
      iVar6 = iVar6 + 1;
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar6 < iVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,0>
// Address: 180030378   Size: 894 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_0
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,RectT__ImagingEngine_IntegerTypes *param_7,float param_8)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  PixelABGR32F *pPVar8;
  int iVar9;
  PixelABGR32F *pPVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_40;
  float fStack_38;
  float fStack_34;
  
  iVar9 = 0;
  iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar7) {
    do {
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar7) {
        pPVar8 = param_3;
        pPVar10 = param_1;
        do {
          pPVar1 = pPVar8 + ((longlong)param_5 - (longlong)param_3);
          fVar13 = param_8 * *(float *)(pPVar1 + 0xc);
          if (fVar13 == 0.0) {
            GhidraSub((void *)&(local_40), 0, 4) = *(float *)pPVar8;
            GhidraSub((void *)&(local_40), 4, 4) = *(float *)(pPVar8 + 4);
            fStack_38 = *(float *)(pPVar8 + 8);
            fStack_34 = *(float *)(pPVar8 + 0xc);
          }
          else {
            fVar2 = *(float *)(pPVar8 + 0xc);
            if (fVar2 == 0.0) {
              local_40 = *(undefined8 *)pPVar1;
              fStack_38 = (float)*(undefined8 *)(pPVar1 + 8);
              fStack_34 = fVar13;
            }
            else {
              if (fVar13 == 1.0) {
                fVar13 = *(float *)pPVar8;
                if (fVar13 < *(float *)pPVar1 || fVar13 == *(float *)pPVar1) {
                  fVar13 = *(float *)pPVar1 - fVar13;
                }
                else {
                  fVar13 = fVar13 - *(float *)pPVar1;
                }
                fVar14 = *(float *)(pPVar8 + 4);
                if (fVar14 < *(float *)(pPVar1 + 4) || fVar14 == *(float *)(pPVar1 + 4)) {
                  fVar14 = *(float *)(pPVar1 + 4) - fVar14;
                }
                else {
                  fVar14 = fVar14 - *(float *)(pPVar1 + 4);
                }
                fStack_38 = *(float *)(pPVar1 + 8);
                fVar12 = *(float *)(pPVar8 + 8);
                if (fVar12 <= fStack_38) {
                  fVar12 = fStack_38 - fVar12;
                }
                else {
                  fVar12 = fVar12 - fStack_38;
                }
                GhidraSub((void *)&(local_40), 0, 4) = (fVar13 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1;
                GhidraSub((void *)&(local_40), 4, 4) = (fVar14 - *(float *)(pPVar1 + 4)) * fVar2 + *(float *)(pPVar1 + 4);
                fStack_38 = (fVar12 - fStack_38) * fVar2 + fStack_38;
                fStack_34 = 1.0;
                goto LAB_1800306a3;
              }
              fVar14 = *(float *)pPVar8;
              fStack_34 = (fVar2 - fVar2 * fVar13) + fVar13;
              if (fStack_34 == 1.0) {
                if (fVar14 < *(float *)pPVar1 || fVar14 == *(float *)pPVar1) {
                  fVar12 = *(float *)pPVar1 - fVar14;
                }
                else {
                  fVar12 = fVar14 - *(float *)pPVar1;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                fVar4 = *(float *)(pPVar8 + 4);
                if (fVar4 <= fVar3) {
                  fVar11 = fVar3 - fVar4;
                }
                else {
                  fVar11 = fVar4 - fVar3;
                }
                fVar5 = *(float *)(pPVar1 + 8);
                fVar6 = *(float *)(pPVar8 + 8);
                local_40 = CONCAT44((((fVar11 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar13 +
                                    fVar4 * fVar2,
                                    (((fVar12 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                    fVar14 * fVar2) * fVar13 + fVar14 * fVar2);
                if (fVar6 <= fVar5) {
                  fVar14 = fVar5 - fVar6;
                }
                else {
                  fVar14 = fVar6 - fVar5;
                }
                fStack_38 = (((fVar14 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar13 +
                            fVar6 * fVar2;
              }
              else {
                if (fVar14 < *(float *)pPVar1 || fVar14 == *(float *)pPVar1) {
                  fVar12 = *(float *)pPVar1 - fVar14;
                }
                else {
                  fVar12 = fVar14 - *(float *)pPVar1;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                fVar4 = *(float *)(pPVar8 + 4);
                if (fVar4 <= fVar3) {
                  fVar11 = fVar3 - fVar4;
                }
                else {
                  fVar11 = fVar4 - fVar3;
                }
                fVar5 = *(float *)(pPVar1 + 8);
                fVar6 = *(float *)(pPVar8 + 8);
                local_40 = CONCAT44(((((fVar11 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar13 +
                                    fVar4 * fVar2) / fStack_34,
                                    ((((fVar12 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                     fVar14 * fVar2) * fVar13 + fVar14 * fVar2) / fStack_34);
                if (fVar6 <= fVar5) {
                  fVar14 = fVar5 - fVar6;
                }
                else {
                  fVar14 = fVar6 - fVar5;
                }
                fStack_38 = ((((fVar14 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar13 +
                            fVar6 * fVar2) / fStack_34;
              }
            }
          }
LAB_1800306a3:
          *(float *)pPVar10 = (float)local_40;
          *(float *)(pPVar10 + 4) = GhidraSub((void *)&(local_40), 4, 4);
          *(float *)(pPVar10 + 8) = fStack_38;
          *(float *)(pPVar10 + 0xc) = fStack_34;
          pPVar10 = pPVar10 + 0x10;
          iVar7 = iVar7 + -1;
          pPVar8 = pPVar8 + 0x10;
        } while (0 < iVar7);
      }
      iVar9 = iVar9 + 1;
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar9 < iVar7);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,1>
// Address: 180030d70   Size: 1898 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9
          ,float param_10,bool param_11)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  PixelABGR32F *pPVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  iVar7 = 0;
  iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar4) {
    do {
      iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar4) {
          pPVar5 = param_3;
          pPVar6 = param_1;
          do {
            pPVar1 = pPVar5 + ((longlong)param_5 - (longlong)param_3);
            fVar14 = param_10 * *(float *)(pPVar6 + (longlong)(param_7 + (0xc - (longlong)param_1)))
            ;
            if (fVar14 == 0.0) {
              local_80 = *(undefined8 *)pPVar5;
              uStack_78 = *(undefined8 *)(pPVar5 + 8);
            }
            else if (fVar14 == 1.0) {
              fVar14 = *(float *)pPVar1;
              fVar9 = *(float *)pPVar5;
              if (fVar9 <= fVar14) {
                fVar9 = fVar14 - fVar9;
              }
              else {
                fVar9 = fVar9 - fVar14;
              }
              fVar14 = *(float *)(pPVar1 + 4);
              fVar10 = *(float *)(pPVar5 + 4);
              if (fVar10 <= fVar14) {
                fVar10 = fVar14 - fVar10;
              }
              else {
                fVar10 = fVar10 - fVar14;
              }
              local_80 = CONCAT44(fVar10,fVar9);
              fVar14 = *(float *)(pPVar1 + 8);
              fVar9 = *(float *)(pPVar5 + 8);
              if (fVar9 <= fVar14) {
                fVar9 = fVar14 - fVar9;
              }
              else {
                fVar9 = fVar9 - fVar14;
              }
              uStack_78 = CONCAT44(*(float *)(pPVar1 + 0xc),fVar9);
            }
            else {
              fVar9 = *(float *)(pPVar5 + 0xc);
              fVar10 = *(float *)(pPVar1 + 0xc);
              fVar8 = *(float *)pPVar5;
              fVar13 = (fVar10 - fVar9) * fVar14 + fVar9;
              if (fVar13 == 1.0) {
                if (fVar8 < *(float *)pPVar1 || fVar8 == *(float *)pPVar1) {
                  fVar12 = *(float *)pPVar1 - fVar8;
                }
                else {
                  fVar12 = fVar8 - *(float *)pPVar1;
                }
                fVar2 = *(float *)(pPVar5 + 4);
                if (fVar2 < *(float *)(pPVar1 + 4) || fVar2 == *(float *)(pPVar1 + 4)) {
                  fVar11 = *(float *)(pPVar1 + 4) - fVar2;
                }
                else {
                  fVar11 = fVar2 - *(float *)(pPVar1 + 4);
                }
                fVar3 = *(float *)(pPVar5 + 8);
                local_80 = CONCAT44((fVar10 * fVar11 - fVar9 * fVar2) * fVar14 + fVar9 * fVar2,
                                    (fVar10 * fVar12 - fVar9 * fVar8) * fVar14 + fVar9 * fVar8);
                if (fVar3 < *(float *)(pPVar1 + 8) || fVar3 == *(float *)(pPVar1 + 8)) {
                  fVar8 = *(float *)(pPVar1 + 8) - fVar3;
                }
                else {
                  fVar8 = fVar3 - *(float *)(pPVar1 + 8);
                }
                fVar14 = (fVar10 * fVar8 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3;
              }
              else {
                if (fVar13 == 0.0) {
                  if (fVar8 < *(float *)pPVar1 || fVar8 == *(float *)pPVar1) {
                    fVar9 = *(float *)pPVar1 - fVar8;
                  }
                  else {
                    fVar9 = fVar8 - *(float *)pPVar1;
                  }
                  fVar10 = *(float *)(pPVar5 + 4);
                  if (fVar10 < *(float *)(pPVar1 + 4) || fVar10 == *(float *)(pPVar1 + 4)) {
                    fVar12 = *(float *)(pPVar1 + 4) - fVar10;
                  }
                  else {
                    fVar12 = fVar10 - *(float *)(pPVar1 + 4);
                  }
                  fVar2 = *(float *)(pPVar5 + 8);
                  local_80 = CONCAT44((fVar12 - fVar10) * fVar14 + fVar10,
                                      (fVar9 - fVar8) * fVar14 + fVar8);
                  if (fVar2 < *(float *)(pPVar1 + 8) || fVar2 == *(float *)(pPVar1 + 8)) {
                    fVar9 = *(float *)(pPVar1 + 8) - fVar2;
                  }
                  else {
                    fVar9 = fVar2 - *(float *)(pPVar1 + 8);
                  }
                  uStack_78 = CONCAT44(fVar13,(fVar9 - fVar2) * fVar14 + fVar2);
                  goto LAB_180031139;
                }
                if (fVar8 < *(float *)pPVar1 || fVar8 == *(float *)pPVar1) {
                  fVar12 = *(float *)pPVar1 - fVar8;
                }
                else {
                  fVar12 = fVar8 - *(float *)pPVar1;
                }
                fVar2 = *(float *)(pPVar5 + 4);
                if (fVar2 < *(float *)(pPVar1 + 4) || fVar2 == *(float *)(pPVar1 + 4)) {
                  fVar11 = *(float *)(pPVar1 + 4) - fVar2;
                }
                else {
                  fVar11 = fVar2 - *(float *)(pPVar1 + 4);
                }
                fVar3 = *(float *)(pPVar5 + 8);
                local_80 = CONCAT44(((fVar10 * fVar11 - fVar9 * fVar2) * fVar14 + fVar9 * fVar2) /
                                    fVar13,((fVar10 * fVar12 - fVar9 * fVar8) * fVar14 +
                                           fVar9 * fVar8) / fVar13);
                if (fVar3 < *(float *)(pPVar1 + 8) || fVar3 == *(float *)(pPVar1 + 8)) {
                  fVar8 = *(float *)(pPVar1 + 8) - fVar3;
                }
                else {
                  fVar8 = fVar3 - *(float *)(pPVar1 + 8);
                }
                fVar14 = ((fVar10 * fVar8 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3) / fVar13;
              }
              uStack_78 = CONCAT44(fVar13,fVar14);
            }
LAB_180031139:
            iVar4 = iVar4 + -1;
            *(undefined8 *)pPVar6 = local_80;
            *(undefined8 *)(pPVar6 + 8) = uStack_78;
            pPVar6 = pPVar6 + 0x10;
            pPVar5 = pPVar5 + 0x10;
          } while (0 < iVar4);
        }
      }
      else if (0 < iVar4) {
        pPVar5 = param_3;
        pPVar6 = param_1;
        do {
          pPVar1 = pPVar5 + ((longlong)param_5 - (longlong)param_3);
          fVar14 = (1.0 - *(float *)(pPVar6 + (longlong)(param_7 + (0xc - (longlong)param_1)))) *
                   param_10;
          if (fVar14 == 0.0) {
            local_70 = *(undefined8 *)pPVar5;
            uStack_68 = *(undefined8 *)(pPVar5 + 8);
          }
          else if (fVar14 == 1.0) {
            fVar14 = *(float *)pPVar1;
            fVar9 = *(float *)pPVar5;
            if (fVar9 <= fVar14) {
              fVar9 = fVar14 - fVar9;
            }
            else {
              fVar9 = fVar9 - fVar14;
            }
            fVar14 = *(float *)(pPVar1 + 4);
            fVar10 = *(float *)(pPVar5 + 4);
            if (fVar10 <= fVar14) {
              fVar10 = fVar14 - fVar10;
            }
            else {
              fVar10 = fVar10 - fVar14;
            }
            local_70 = CONCAT44(fVar10,fVar9);
            fVar14 = *(float *)(pPVar1 + 8);
            fVar9 = *(float *)(pPVar5 + 8);
            if (fVar9 <= fVar14) {
              fVar9 = fVar14 - fVar9;
            }
            else {
              fVar9 = fVar9 - fVar14;
            }
            uStack_68 = CONCAT44(*(float *)(pPVar1 + 0xc),fVar9);
          }
          else {
            fVar9 = *(float *)(pPVar5 + 0xc);
            fVar10 = *(float *)(pPVar1 + 0xc);
            fVar8 = *(float *)pPVar5;
            fVar13 = (fVar10 - fVar9) * fVar14 + fVar9;
            if (fVar13 == 1.0) {
              if (fVar8 < *(float *)pPVar1 || fVar8 == *(float *)pPVar1) {
                fVar12 = *(float *)pPVar1 - fVar8;
              }
              else {
                fVar12 = fVar8 - *(float *)pPVar1;
              }
              fVar2 = *(float *)(pPVar5 + 4);
              if (fVar2 < *(float *)(pPVar1 + 4) || fVar2 == *(float *)(pPVar1 + 4)) {
                fVar11 = *(float *)(pPVar1 + 4) - fVar2;
              }
              else {
                fVar11 = fVar2 - *(float *)(pPVar1 + 4);
              }
              fVar3 = *(float *)(pPVar5 + 8);
              local_70 = CONCAT44((fVar10 * fVar11 - fVar9 * fVar2) * fVar14 + fVar9 * fVar2,
                                  (fVar10 * fVar12 - fVar9 * fVar8) * fVar14 + fVar9 * fVar8);
              if (fVar3 < *(float *)(pPVar1 + 8) || fVar3 == *(float *)(pPVar1 + 8)) {
                fVar8 = *(float *)(pPVar1 + 8) - fVar3;
              }
              else {
                fVar8 = fVar3 - *(float *)(pPVar1 + 8);
              }
              fVar14 = (fVar10 * fVar8 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3;
            }
            else {
              if (fVar13 == 0.0) {
                if (fVar8 < *(float *)pPVar1 || fVar8 == *(float *)pPVar1) {
                  fVar9 = *(float *)pPVar1 - fVar8;
                }
                else {
                  fVar9 = fVar8 - *(float *)pPVar1;
                }
                fVar10 = *(float *)(pPVar5 + 4);
                if (fVar10 < *(float *)(pPVar1 + 4) || fVar10 == *(float *)(pPVar1 + 4)) {
                  fVar12 = *(float *)(pPVar1 + 4) - fVar10;
                }
                else {
                  fVar12 = fVar10 - *(float *)(pPVar1 + 4);
                }
                fVar2 = *(float *)(pPVar5 + 8);
                local_70 = CONCAT44((fVar12 - fVar10) * fVar14 + fVar10,
                                    (fVar9 - fVar8) * fVar14 + fVar8);
                if (fVar2 < *(float *)(pPVar1 + 8) || fVar2 == *(float *)(pPVar1 + 8)) {
                  fVar9 = *(float *)(pPVar1 + 8) - fVar2;
                }
                else {
                  fVar9 = fVar2 - *(float *)(pPVar1 + 8);
                }
                uStack_68 = CONCAT44(fVar13,(fVar9 - fVar2) * fVar14 + fVar2);
                goto LAB_18003145f;
              }
              if (fVar8 < *(float *)pPVar1 || fVar8 == *(float *)pPVar1) {
                fVar12 = *(float *)pPVar1 - fVar8;
              }
              else {
                fVar12 = fVar8 - *(float *)pPVar1;
              }
              fVar2 = *(float *)(pPVar5 + 4);
              if (fVar2 < *(float *)(pPVar1 + 4) || fVar2 == *(float *)(pPVar1 + 4)) {
                fVar11 = *(float *)(pPVar1 + 4) - fVar2;
              }
              else {
                fVar11 = fVar2 - *(float *)(pPVar1 + 4);
              }
              fVar3 = *(float *)(pPVar5 + 8);
              local_70 = CONCAT44(((fVar10 * fVar11 - fVar9 * fVar2) * fVar14 + fVar9 * fVar2) /
                                  fVar13,((fVar10 * fVar12 - fVar9 * fVar8) * fVar14 + fVar9 * fVar8
                                         ) / fVar13);
              if (fVar3 < *(float *)(pPVar1 + 8) || fVar3 == *(float *)(pPVar1 + 8)) {
                fVar8 = *(float *)(pPVar1 + 8) - fVar3;
              }
              else {
                fVar8 = fVar3 - *(float *)(pPVar1 + 8);
              }
              fVar14 = ((fVar10 * fVar8 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3) / fVar13;
            }
            uStack_68 = CONCAT44(fVar13,fVar14);
          }
LAB_18003145f:
          iVar4 = iVar4 + -1;
          *(undefined8 *)pPVar6 = local_70;
          *(undefined8 *)(pPVar6 + 8) = uStack_68;
          pPVar6 = pPVar6 + 0x10;
          pPVar5 = pPVar5 + 0x10;
        } while (0 < iVar4);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      iVar7 = iVar7 + 1;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (iVar7 < iVar4);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0>
// Address: 180032324   Size: 1708 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9
          ,float param_10,bool param_11)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  PixelABGR32F *pPVar8;
  PixelABGR32F *pPVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_78;
  float fStack_70;
  float fStack_6c;
  
  iVar10 = 0;
  iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar7) {
    do {
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar7) {
          pPVar8 = param_3;
          pPVar9 = param_1;
          do {
            pPVar1 = pPVar8 + ((longlong)param_5 - (longlong)param_3);
            fVar13 = param_10 * *(float *)(pPVar9 + (longlong)(param_7 + (0xc - (longlong)param_1)))
                     * *(float *)(pPVar1 + 0xc);
            if (fVar13 == 0.0) {
              GhidraSub((void *)&(local_78), 0, 4) = *(float *)pPVar8;
              GhidraSub((void *)&(local_78), 4, 4) = *(float *)(pPVar8 + 4);
              fStack_70 = *(float *)(pPVar8 + 8);
              fStack_6c = *(float *)(pPVar8 + 0xc);
            }
            else {
              fVar2 = *(float *)(pPVar8 + 0xc);
              if (fVar2 == 0.0) {
                local_78 = *(undefined8 *)pPVar1;
                fStack_70 = (float)*(undefined8 *)(pPVar1 + 8);
                fStack_6c = fVar13;
              }
              else {
                if (fVar13 == 1.0) {
                  fVar13 = *(float *)pPVar8;
                  if (fVar13 < *(float *)pPVar1 || fVar13 == *(float *)pPVar1) {
                    fVar13 = *(float *)pPVar1 - fVar13;
                  }
                  else {
                    fVar13 = fVar13 - *(float *)pPVar1;
                  }
                  GhidraSub((void *)&(local_78), 4, 4) = *(float *)(pPVar1 + 4);
                  fVar14 = *(float *)(pPVar8 + 4);
                  if (fVar14 <= GhidraSub((void *)&(local_78), 4, 4)) {
                    fVar14 = GhidraSub((void *)&(local_78), 4, 4) - fVar14;
                  }
                  else {
                    fVar14 = fVar14 - GhidraSub((void *)&(local_78), 4, 4);
                  }
                  fStack_70 = *(float *)(pPVar1 + 8);
                  fVar12 = *(float *)(pPVar8 + 8);
                  if (fVar12 <= fStack_70) {
                    fVar12 = fStack_70 - fVar12;
                  }
                  else {
                    fVar12 = fVar12 - fStack_70;
                  }
                  GhidraSub((void *)&(local_78), 0, 4) = (fVar13 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1;
                  GhidraSub((void *)&(local_78), 4, 4) = (fVar14 - GhidraSub((void *)&(local_78), 4, 4)) * fVar2 + GhidraSub((void *)&(local_78), 4, 4);
                  fStack_70 = (fVar12 - fStack_70) * fVar2 + fStack_70;
                  fStack_6c = 1.0;
                  goto LAB_18003268c;
                }
                fVar14 = *(float *)pPVar8;
                fStack_6c = (fVar2 - fVar2 * fVar13) + fVar13;
                if (fStack_6c == 1.0) {
                  if (fVar14 < *(float *)pPVar1 || fVar14 == *(float *)pPVar1) {
                    fVar12 = *(float *)pPVar1 - fVar14;
                  }
                  else {
                    fVar12 = fVar14 - *(float *)pPVar1;
                  }
                  fVar3 = *(float *)(pPVar1 + 4);
                  fVar4 = *(float *)(pPVar8 + 4);
                  if (fVar4 <= fVar3) {
                    fVar11 = fVar3 - fVar4;
                  }
                  else {
                    fVar11 = fVar4 - fVar3;
                  }
                  fVar5 = *(float *)(pPVar1 + 8);
                  fVar6 = *(float *)(pPVar8 + 8);
                  local_78 = CONCAT44((((fVar11 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar13
                                      + fVar4 * fVar2,
                                      (((fVar12 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                      fVar2 * fVar14) * fVar13 + fVar2 * fVar14);
                  if (fVar6 <= fVar5) {
                    fVar14 = fVar5 - fVar6;
                  }
                  else {
                    fVar14 = fVar6 - fVar5;
                  }
                  fStack_70 = (((fVar14 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar13 +
                              fVar6 * fVar2;
                }
                else {
                  if (fVar14 < *(float *)pPVar1 || fVar14 == *(float *)pPVar1) {
                    fVar12 = *(float *)pPVar1 - fVar14;
                  }
                  else {
                    fVar12 = fVar14 - *(float *)pPVar1;
                  }
                  fVar3 = *(float *)(pPVar1 + 4);
                  fVar4 = *(float *)(pPVar8 + 4);
                  if (fVar4 <= fVar3) {
                    fVar11 = fVar3 - fVar4;
                  }
                  else {
                    fVar11 = fVar4 - fVar3;
                  }
                  fVar5 = *(float *)(pPVar1 + 8);
                  fVar6 = *(float *)(pPVar8 + 8);
                  local_78 = CONCAT44(((((fVar11 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar13
                                      + fVar4 * fVar2) / fStack_6c,
                                      ((((fVar12 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                       fVar2 * fVar14) * fVar13 + fVar2 * fVar14) / fStack_6c);
                  if (fVar6 <= fVar5) {
                    fVar14 = fVar5 - fVar6;
                  }
                  else {
                    fVar14 = fVar6 - fVar5;
                  }
                  fStack_70 = ((((fVar14 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar13 +
                              fVar6 * fVar2) / fStack_6c;
                }
              }
            }
LAB_18003268c:
            *(float *)pPVar9 = (float)local_78;
            *(float *)(pPVar9 + 4) = GhidraSub((void *)&(local_78), 4, 4);
            *(float *)(pPVar9 + 8) = fStack_70;
            *(float *)(pPVar9 + 0xc) = fStack_6c;
            pPVar9 = pPVar9 + 0x10;
            iVar7 = iVar7 + -1;
            pPVar8 = pPVar8 + 0x10;
          } while (0 < iVar7);
        }
      }
      else if (0 < iVar7) {
        pPVar8 = param_3;
        pPVar9 = param_1;
        do {
          pPVar1 = pPVar8 + ((longlong)param_5 - (longlong)param_3);
          fVar13 = (1.0 - *(float *)(pPVar9 + (longlong)(param_7 + (0xc - (longlong)param_1)))) *
                   param_10 * *(float *)(pPVar1 + 0xc);
          if (fVar13 == 0.0) {
            GhidraSub((void *)&(local_78), 0, 4) = *(float *)pPVar8;
            GhidraSub((void *)&(local_78), 4, 4) = *(float *)(pPVar8 + 4);
            fStack_70 = *(float *)(pPVar8 + 8);
            fStack_6c = *(float *)(pPVar8 + 0xc);
          }
          else {
            fVar2 = *(float *)(pPVar8 + 0xc);
            if (fVar2 == 0.0) {
              local_78 = *(undefined8 *)pPVar1;
              fStack_70 = (float)*(undefined8 *)(pPVar1 + 8);
              fStack_6c = fVar13;
            }
            else {
              if (fVar13 == 1.0) {
                fVar13 = *(float *)pPVar8;
                if (fVar13 < *(float *)pPVar1 || fVar13 == *(float *)pPVar1) {
                  fVar13 = *(float *)pPVar1 - fVar13;
                }
                else {
                  fVar13 = fVar13 - *(float *)pPVar1;
                }
                GhidraSub((void *)&(local_78), 4, 4) = *(float *)(pPVar1 + 4);
                fVar14 = *(float *)(pPVar8 + 4);
                if (fVar14 <= GhidraSub((void *)&(local_78), 4, 4)) {
                  fVar14 = GhidraSub((void *)&(local_78), 4, 4) - fVar14;
                }
                else {
                  fVar14 = fVar14 - GhidraSub((void *)&(local_78), 4, 4);
                }
                fStack_70 = *(float *)(pPVar1 + 8);
                fVar12 = *(float *)(pPVar8 + 8);
                if (fVar12 <= fStack_70) {
                  fVar12 = fStack_70 - fVar12;
                }
                else {
                  fVar12 = fVar12 - fStack_70;
                }
                GhidraSub((void *)&(local_78), 0, 4) = (fVar13 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1;
                GhidraSub((void *)&(local_78), 4, 4) = (fVar14 - GhidraSub((void *)&(local_78), 4, 4)) * fVar2 + GhidraSub((void *)&(local_78), 4, 4);
                fStack_70 = (fVar12 - fStack_70) * fVar2 + fStack_70;
                fStack_6c = 1.0;
                goto LAB_180032968;
              }
              fVar14 = *(float *)pPVar8;
              fStack_6c = (fVar2 - fVar2 * fVar13) + fVar13;
              if (fStack_6c == 1.0) {
                if (fVar14 < *(float *)pPVar1 || fVar14 == *(float *)pPVar1) {
                  fVar12 = *(float *)pPVar1 - fVar14;
                }
                else {
                  fVar12 = fVar14 - *(float *)pPVar1;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                fVar4 = *(float *)(pPVar8 + 4);
                if (fVar4 <= fVar3) {
                  fVar11 = fVar3 - fVar4;
                }
                else {
                  fVar11 = fVar4 - fVar3;
                }
                fVar5 = *(float *)(pPVar1 + 8);
                fVar6 = *(float *)(pPVar8 + 8);
                local_78 = CONCAT44((((fVar11 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar13 +
                                    fVar4 * fVar2,
                                    (((fVar12 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                    fVar2 * fVar14) * fVar13 + fVar2 * fVar14);
                if (fVar6 <= fVar5) {
                  fVar14 = fVar5 - fVar6;
                }
                else {
                  fVar14 = fVar6 - fVar5;
                }
                fStack_70 = (((fVar14 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar13 +
                            fVar6 * fVar2;
              }
              else {
                if (fVar14 < *(float *)pPVar1 || fVar14 == *(float *)pPVar1) {
                  fVar12 = *(float *)pPVar1 - fVar14;
                }
                else {
                  fVar12 = fVar14 - *(float *)pPVar1;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                fVar4 = *(float *)(pPVar8 + 4);
                if (fVar4 <= fVar3) {
                  fVar11 = fVar3 - fVar4;
                }
                else {
                  fVar11 = fVar4 - fVar3;
                }
                fVar5 = *(float *)(pPVar1 + 8);
                fVar6 = *(float *)(pPVar8 + 8);
                local_78 = CONCAT44(((((fVar11 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar13 +
                                    fVar4 * fVar2) / fStack_6c,
                                    ((((fVar12 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                     fVar2 * fVar14) * fVar13 + fVar2 * fVar14) / fStack_6c);
                if (fVar6 <= fVar5) {
                  fVar14 = fVar5 - fVar6;
                }
                else {
                  fVar14 = fVar6 - fVar5;
                }
                fStack_70 = ((((fVar14 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar13 +
                            fVar6 * fVar2) / fStack_6c;
              }
            }
          }
LAB_180032968:
          *(float *)pPVar9 = (float)local_78;
          *(float *)(pPVar9 + 4) = GhidraSub((void *)&(local_78), 4, 4);
          *(float *)(pPVar9 + 8) = fStack_70;
          *(float *)(pPVar9 + 0xc) = fStack_6c;
          pPVar9 = pPVar9 + 0x10;
          iVar7 = iVar7 + -1;
          pPVar8 = pPVar8 + 0x10;
        } while (0 < iVar7);
      }
      iVar10 = iVar10 + 1;
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (iVar10 < iVar7);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,1>
// Address: 1800335e0   Size: 1952 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          float param_10,bool param_11)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  PixelABGR32F *pPVar6;
  PixelARGB8 *pPVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_a8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  local_a8 = 0;
  iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar4) {
    do {
      iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar4) {
          pPVar7 = param_7 + 3;
          pPVar5 = param_3;
          pPVar6 = param_1;
          do {
            pPVar1 = pPVar5 + ((longlong)param_5 - (longlong)param_3);
            fVar14 = param_10 * (float)(&DAT_18019c0e0)[(byte)*pPVar7];
            if (fVar14 == 0.0) {
              local_80 = *(undefined8 *)pPVar5;
              uStack_78 = *(undefined8 *)(pPVar5 + 8);
            }
            else if (fVar14 == 1.0) {
              fVar14 = *(float *)pPVar1;
              fVar9 = *(float *)pPVar5;
              if (fVar9 <= fVar14) {
                fVar9 = fVar14 - fVar9;
              }
              else {
                fVar9 = fVar9 - fVar14;
              }
              fVar14 = *(float *)(pPVar1 + 4);
              fVar10 = *(float *)(pPVar5 + 4);
              if (fVar10 <= fVar14) {
                fVar10 = fVar14 - fVar10;
              }
              else {
                fVar10 = fVar10 - fVar14;
              }
              local_80 = CONCAT44(fVar10,fVar9);
              fVar14 = *(float *)(pPVar1 + 8);
              fVar9 = *(float *)(pPVar5 + 8);
              if (fVar9 <= fVar14) {
                fVar9 = fVar14 - fVar9;
              }
              else {
                fVar9 = fVar9 - fVar14;
              }
              uStack_78 = CONCAT44(*(float *)(pPVar1 + 0xc),fVar9);
            }
            else {
              fVar9 = *(float *)(pPVar5 + 0xc);
              fVar10 = *(float *)(pPVar1 + 0xc);
              fVar8 = *(float *)pPVar5;
              fVar13 = (fVar10 - fVar9) * fVar14 + fVar9;
              if (fVar13 == 1.0) {
                if (fVar8 < *(float *)pPVar1 || fVar8 == *(float *)pPVar1) {
                  fVar12 = *(float *)pPVar1 - fVar8;
                }
                else {
                  fVar12 = fVar8 - *(float *)pPVar1;
                }
                fVar2 = *(float *)(pPVar5 + 4);
                if (fVar2 < *(float *)(pPVar1 + 4) || fVar2 == *(float *)(pPVar1 + 4)) {
                  fVar11 = *(float *)(pPVar1 + 4) - fVar2;
                }
                else {
                  fVar11 = fVar2 - *(float *)(pPVar1 + 4);
                }
                fVar3 = *(float *)(pPVar5 + 8);
                local_80 = CONCAT44((fVar10 * fVar11 - fVar9 * fVar2) * fVar14 + fVar9 * fVar2,
                                    (fVar10 * fVar12 - fVar9 * fVar8) * fVar14 + fVar9 * fVar8);
                if (fVar3 < *(float *)(pPVar1 + 8) || fVar3 == *(float *)(pPVar1 + 8)) {
                  fVar8 = *(float *)(pPVar1 + 8) - fVar3;
                }
                else {
                  fVar8 = fVar3 - *(float *)(pPVar1 + 8);
                }
                fVar14 = (fVar10 * fVar8 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3;
              }
              else {
                if (fVar13 == 0.0) {
                  if (fVar8 < *(float *)pPVar1 || fVar8 == *(float *)pPVar1) {
                    fVar9 = *(float *)pPVar1 - fVar8;
                  }
                  else {
                    fVar9 = fVar8 - *(float *)pPVar1;
                  }
                  fVar10 = *(float *)(pPVar5 + 4);
                  if (fVar10 < *(float *)(pPVar1 + 4) || fVar10 == *(float *)(pPVar1 + 4)) {
                    fVar12 = *(float *)(pPVar1 + 4) - fVar10;
                  }
                  else {
                    fVar12 = fVar10 - *(float *)(pPVar1 + 4);
                  }
                  fVar2 = *(float *)(pPVar5 + 8);
                  local_80 = CONCAT44((fVar12 - fVar10) * fVar14 + fVar10,
                                      (fVar9 - fVar8) * fVar14 + fVar8);
                  if (fVar2 < *(float *)(pPVar1 + 8) || fVar2 == *(float *)(pPVar1 + 8)) {
                    fVar9 = *(float *)(pPVar1 + 8) - fVar2;
                  }
                  else {
                    fVar9 = fVar2 - *(float *)(pPVar1 + 8);
                  }
                  uStack_78 = CONCAT44(fVar13,(fVar9 - fVar2) * fVar14 + fVar2);
                  goto LAB_1800339b2;
                }
                if (fVar8 < *(float *)pPVar1 || fVar8 == *(float *)pPVar1) {
                  fVar12 = *(float *)pPVar1 - fVar8;
                }
                else {
                  fVar12 = fVar8 - *(float *)pPVar1;
                }
                fVar2 = *(float *)(pPVar5 + 4);
                if (fVar2 < *(float *)(pPVar1 + 4) || fVar2 == *(float *)(pPVar1 + 4)) {
                  fVar11 = *(float *)(pPVar1 + 4) - fVar2;
                }
                else {
                  fVar11 = fVar2 - *(float *)(pPVar1 + 4);
                }
                fVar3 = *(float *)(pPVar5 + 8);
                local_80 = CONCAT44(((fVar10 * fVar11 - fVar9 * fVar2) * fVar14 + fVar9 * fVar2) /
                                    fVar13,((fVar10 * fVar12 - fVar9 * fVar8) * fVar14 +
                                           fVar9 * fVar8) / fVar13);
                if (fVar3 < *(float *)(pPVar1 + 8) || fVar3 == *(float *)(pPVar1 + 8)) {
                  fVar8 = *(float *)(pPVar1 + 8) - fVar3;
                }
                else {
                  fVar8 = fVar3 - *(float *)(pPVar1 + 8);
                }
                fVar14 = ((fVar10 * fVar8 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3) / fVar13;
              }
              uStack_78 = CONCAT44(fVar13,fVar14);
            }
LAB_1800339b2:
            pPVar7 = pPVar7 + 4;
            iVar4 = iVar4 + -1;
            *(undefined8 *)pPVar6 = local_80;
            *(undefined8 *)(pPVar6 + 8) = uStack_78;
            pPVar6 = pPVar6 + 0x10;
            pPVar5 = pPVar5 + 0x10;
          } while (0 < iVar4);
        }
      }
      else if (0 < iVar4) {
        pPVar7 = param_7 + 3;
        pPVar5 = param_3;
        pPVar6 = param_1;
        do {
          pPVar1 = pPVar5 + ((longlong)param_5 - (longlong)param_3);
          fVar14 = param_10 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar7];
          if (fVar14 == 0.0) {
            local_70 = *(undefined8 *)pPVar5;
            uStack_68 = *(undefined8 *)(pPVar5 + 8);
          }
          else if (fVar14 == 1.0) {
            fVar14 = *(float *)pPVar1;
            fVar9 = *(float *)pPVar5;
            if (fVar9 <= fVar14) {
              fVar9 = fVar14 - fVar9;
            }
            else {
              fVar9 = fVar9 - fVar14;
            }
            fVar14 = *(float *)(pPVar1 + 4);
            fVar10 = *(float *)(pPVar5 + 4);
            if (fVar10 <= fVar14) {
              fVar10 = fVar14 - fVar10;
            }
            else {
              fVar10 = fVar10 - fVar14;
            }
            local_70 = CONCAT44(fVar10,fVar9);
            fVar14 = *(float *)(pPVar1 + 8);
            fVar9 = *(float *)(pPVar5 + 8);
            if (fVar9 <= fVar14) {
              fVar9 = fVar14 - fVar9;
            }
            else {
              fVar9 = fVar9 - fVar14;
            }
            uStack_68 = CONCAT44(*(float *)(pPVar1 + 0xc),fVar9);
          }
          else {
            fVar9 = *(float *)(pPVar5 + 0xc);
            fVar10 = *(float *)(pPVar1 + 0xc);
            fVar8 = *(float *)pPVar5;
            fVar13 = (fVar10 - fVar9) * fVar14 + fVar9;
            if (fVar13 == 1.0) {
              if (fVar8 < *(float *)pPVar1 || fVar8 == *(float *)pPVar1) {
                fVar12 = *(float *)pPVar1 - fVar8;
              }
              else {
                fVar12 = fVar8 - *(float *)pPVar1;
              }
              fVar2 = *(float *)(pPVar5 + 4);
              if (fVar2 < *(float *)(pPVar1 + 4) || fVar2 == *(float *)(pPVar1 + 4)) {
                fVar11 = *(float *)(pPVar1 + 4) - fVar2;
              }
              else {
                fVar11 = fVar2 - *(float *)(pPVar1 + 4);
              }
              fVar3 = *(float *)(pPVar5 + 8);
              local_70 = CONCAT44((fVar10 * fVar11 - fVar9 * fVar2) * fVar14 + fVar9 * fVar2,
                                  (fVar10 * fVar12 - fVar9 * fVar8) * fVar14 + fVar9 * fVar8);
              if (fVar3 < *(float *)(pPVar1 + 8) || fVar3 == *(float *)(pPVar1 + 8)) {
                fVar8 = *(float *)(pPVar1 + 8) - fVar3;
              }
              else {
                fVar8 = fVar3 - *(float *)(pPVar1 + 8);
              }
              fVar14 = (fVar10 * fVar8 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3;
            }
            else {
              if (fVar13 == 0.0) {
                if (fVar8 < *(float *)pPVar1 || fVar8 == *(float *)pPVar1) {
                  fVar9 = *(float *)pPVar1 - fVar8;
                }
                else {
                  fVar9 = fVar8 - *(float *)pPVar1;
                }
                fVar10 = *(float *)(pPVar5 + 4);
                if (fVar10 < *(float *)(pPVar1 + 4) || fVar10 == *(float *)(pPVar1 + 4)) {
                  fVar12 = *(float *)(pPVar1 + 4) - fVar10;
                }
                else {
                  fVar12 = fVar10 - *(float *)(pPVar1 + 4);
                }
                fVar2 = *(float *)(pPVar5 + 8);
                local_70 = CONCAT44((fVar12 - fVar10) * fVar14 + fVar10,
                                    (fVar9 - fVar8) * fVar14 + fVar8);
                if (fVar2 < *(float *)(pPVar1 + 8) || fVar2 == *(float *)(pPVar1 + 8)) {
                  fVar9 = *(float *)(pPVar1 + 8) - fVar2;
                }
                else {
                  fVar9 = fVar2 - *(float *)(pPVar1 + 8);
                }
                uStack_68 = CONCAT44(fVar13,(fVar9 - fVar2) * fVar14 + fVar2);
                goto LAB_180033cfd;
              }
              if (fVar8 < *(float *)pPVar1 || fVar8 == *(float *)pPVar1) {
                fVar12 = *(float *)pPVar1 - fVar8;
              }
              else {
                fVar12 = fVar8 - *(float *)pPVar1;
              }
              fVar2 = *(float *)(pPVar5 + 4);
              if (fVar2 < *(float *)(pPVar1 + 4) || fVar2 == *(float *)(pPVar1 + 4)) {
                fVar11 = *(float *)(pPVar1 + 4) - fVar2;
              }
              else {
                fVar11 = fVar2 - *(float *)(pPVar1 + 4);
              }
              fVar3 = *(float *)(pPVar5 + 8);
              local_70 = CONCAT44(((fVar10 * fVar11 - fVar9 * fVar2) * fVar14 + fVar9 * fVar2) /
                                  fVar13,((fVar10 * fVar12 - fVar9 * fVar8) * fVar14 + fVar9 * fVar8
                                         ) / fVar13);
              if (fVar3 < *(float *)(pPVar1 + 8) || fVar3 == *(float *)(pPVar1 + 8)) {
                fVar8 = *(float *)(pPVar1 + 8) - fVar3;
              }
              else {
                fVar8 = fVar3 - *(float *)(pPVar1 + 8);
              }
              fVar14 = ((fVar10 * fVar8 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3) / fVar13;
            }
            uStack_68 = CONCAT44(fVar13,fVar14);
          }
LAB_180033cfd:
          pPVar7 = pPVar7 + 4;
          iVar4 = iVar4 + -1;
          *(undefined8 *)pPVar6 = local_70;
          *(undefined8 *)(pPVar6 + 8) = uStack_68;
          pPVar6 = pPVar6 + 0x10;
          pPVar5 = pPVar5 + 0x10;
        } while (0 < iVar4);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      local_a8 = local_a8 + 1;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_a8 < iVar4);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0>
// Address: 180034c28   Size: 1774 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          float param_10,bool param_11)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  PixelABGR32F *pPVar8;
  PixelABGR32F *pPVar9;
  PixelARGB8 *pPVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_a8;
  undefined8 local_80;
  float fStack_78;
  float fStack_74;
  
  local_a8 = 0;
  iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar7) {
    do {
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar7) {
          pPVar10 = param_7 + 3;
          pPVar8 = param_1;
          pPVar9 = param_3;
          do {
            pPVar1 = pPVar9 + ((longlong)param_5 - (longlong)param_3);
            fVar13 = param_10 * (float)(&DAT_18019c0e0)[(byte)*pPVar10] * *(float *)(pPVar1 + 0xc);
            if (fVar13 == 0.0) {
              GhidraSub((void *)&(local_80), 0, 4) = *(float *)pPVar9;
              GhidraSub((void *)&(local_80), 4, 4) = *(float *)(pPVar9 + 4);
              fStack_78 = *(float *)(pPVar9 + 8);
              fStack_74 = *(float *)(pPVar9 + 0xc);
            }
            else {
              fVar2 = *(float *)(pPVar9 + 0xc);
              if (fVar2 == 0.0) {
                local_80 = *(undefined8 *)pPVar1;
                fStack_78 = (float)*(undefined8 *)(pPVar1 + 8);
                fStack_74 = fVar13;
              }
              else {
                if (fVar13 == 1.0) {
                  fVar13 = *(float *)pPVar9;
                  if (fVar13 < *(float *)pPVar1 || fVar13 == *(float *)pPVar1) {
                    fVar13 = *(float *)pPVar1 - fVar13;
                  }
                  else {
                    fVar13 = fVar13 - *(float *)pPVar1;
                  }
                  GhidraSub((void *)&(local_80), 4, 4) = *(float *)(pPVar1 + 4);
                  fVar14 = *(float *)(pPVar9 + 4);
                  if (fVar14 <= GhidraSub((void *)&(local_80), 4, 4)) {
                    fVar14 = GhidraSub((void *)&(local_80), 4, 4) - fVar14;
                  }
                  else {
                    fVar14 = fVar14 - GhidraSub((void *)&(local_80), 4, 4);
                  }
                  fStack_78 = *(float *)(pPVar1 + 8);
                  fVar12 = *(float *)(pPVar9 + 8);
                  if (fVar12 <= fStack_78) {
                    fVar12 = fStack_78 - fVar12;
                  }
                  else {
                    fVar12 = fVar12 - fStack_78;
                  }
                  GhidraSub((void *)&(local_80), 0, 4) = (fVar13 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1;
                  GhidraSub((void *)&(local_80), 4, 4) = (fVar14 - GhidraSub((void *)&(local_80), 4, 4)) * fVar2 + GhidraSub((void *)&(local_80), 4, 4);
                  fStack_78 = (fVar12 - fStack_78) * fVar2 + fStack_78;
                  fStack_74 = 1.0;
                  goto LAB_180034f9e;
                }
                fVar14 = *(float *)pPVar9;
                fStack_74 = (fVar2 - fVar2 * fVar13) + fVar13;
                if (fStack_74 == 1.0) {
                  if (fVar14 < *(float *)pPVar1 || fVar14 == *(float *)pPVar1) {
                    fVar12 = *(float *)pPVar1 - fVar14;
                  }
                  else {
                    fVar12 = fVar14 - *(float *)pPVar1;
                  }
                  fVar3 = *(float *)(pPVar1 + 4);
                  fVar4 = *(float *)(pPVar9 + 4);
                  if (fVar4 <= fVar3) {
                    fVar11 = fVar3 - fVar4;
                  }
                  else {
                    fVar11 = fVar4 - fVar3;
                  }
                  fVar5 = *(float *)(pPVar1 + 8);
                  fVar6 = *(float *)(pPVar9 + 8);
                  local_80 = CONCAT44((((fVar11 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar13
                                      + fVar4 * fVar2,
                                      (((fVar12 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                      fVar2 * fVar14) * fVar13 + fVar2 * fVar14);
                  if (fVar6 <= fVar5) {
                    fVar14 = fVar5 - fVar6;
                  }
                  else {
                    fVar14 = fVar6 - fVar5;
                  }
                  fStack_78 = (((fVar14 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar13 +
                              fVar6 * fVar2;
                }
                else {
                  if (fVar14 < *(float *)pPVar1 || fVar14 == *(float *)pPVar1) {
                    fVar12 = *(float *)pPVar1 - fVar14;
                  }
                  else {
                    fVar12 = fVar14 - *(float *)pPVar1;
                  }
                  fVar3 = *(float *)(pPVar1 + 4);
                  fVar4 = *(float *)(pPVar9 + 4);
                  if (fVar4 <= fVar3) {
                    fVar11 = fVar3 - fVar4;
                  }
                  else {
                    fVar11 = fVar4 - fVar3;
                  }
                  fVar5 = *(float *)(pPVar1 + 8);
                  fVar6 = *(float *)(pPVar9 + 8);
                  local_80 = CONCAT44(((((fVar11 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar13
                                      + fVar4 * fVar2) / fStack_74,
                                      ((((fVar12 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                       fVar2 * fVar14) * fVar13 + fVar2 * fVar14) / fStack_74);
                  if (fVar6 <= fVar5) {
                    fVar14 = fVar5 - fVar6;
                  }
                  else {
                    fVar14 = fVar6 - fVar5;
                  }
                  fStack_78 = ((((fVar14 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar13 +
                              fVar6 * fVar2) / fStack_74;
                }
              }
            }
LAB_180034f9e:
            *(float *)pPVar8 = (float)local_80;
            *(float *)(pPVar8 + 4) = GhidraSub((void *)&(local_80), 4, 4);
            *(float *)(pPVar8 + 8) = fStack_78;
            *(float *)(pPVar8 + 0xc) = fStack_74;
            pPVar8 = pPVar8 + 0x10;
            pPVar10 = pPVar10 + 4;
            iVar7 = iVar7 + -1;
            pPVar9 = pPVar9 + 0x10;
          } while (0 < iVar7);
        }
      }
      else if (0 < iVar7) {
        pPVar10 = param_7 + 3;
        pPVar8 = param_1;
        pPVar9 = param_3;
        do {
          pPVar1 = pPVar9 + ((longlong)param_5 - (longlong)param_3);
          fVar13 = param_10 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar10] *
                   *(float *)(pPVar1 + 0xc);
          if (fVar13 == 0.0) {
            GhidraSub((void *)&(local_80), 0, 4) = *(float *)pPVar9;
            GhidraSub((void *)&(local_80), 4, 4) = *(float *)(pPVar9 + 4);
            fStack_78 = *(float *)(pPVar9 + 8);
            fStack_74 = *(float *)(pPVar9 + 0xc);
          }
          else {
            fVar2 = *(float *)(pPVar9 + 0xc);
            if (fVar2 == 0.0) {
              local_80 = *(undefined8 *)pPVar1;
              fStack_78 = (float)*(undefined8 *)(pPVar1 + 8);
              fStack_74 = fVar13;
            }
            else {
              if (fVar13 == 1.0) {
                fVar13 = *(float *)pPVar9;
                if (fVar13 < *(float *)pPVar1 || fVar13 == *(float *)pPVar1) {
                  fVar13 = *(float *)pPVar1 - fVar13;
                }
                else {
                  fVar13 = fVar13 - *(float *)pPVar1;
                }
                GhidraSub((void *)&(local_80), 4, 4) = *(float *)(pPVar1 + 4);
                fVar14 = *(float *)(pPVar9 + 4);
                if (fVar14 <= GhidraSub((void *)&(local_80), 4, 4)) {
                  fVar14 = GhidraSub((void *)&(local_80), 4, 4) - fVar14;
                }
                else {
                  fVar14 = fVar14 - GhidraSub((void *)&(local_80), 4, 4);
                }
                fStack_78 = *(float *)(pPVar1 + 8);
                fVar12 = *(float *)(pPVar9 + 8);
                if (fVar12 <= fStack_78) {
                  fVar12 = fStack_78 - fVar12;
                }
                else {
                  fVar12 = fVar12 - fStack_78;
                }
                GhidraSub((void *)&(local_80), 0, 4) = (fVar13 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1;
                GhidraSub((void *)&(local_80), 4, 4) = (fVar14 - GhidraSub((void *)&(local_80), 4, 4)) * fVar2 + GhidraSub((void *)&(local_80), 4, 4);
                fStack_78 = (fVar12 - fStack_78) * fVar2 + fStack_78;
                fStack_74 = 1.0;
                goto LAB_1800352a7;
              }
              fVar14 = *(float *)pPVar9;
              fStack_74 = (fVar2 - fVar2 * fVar13) + fVar13;
              if (fStack_74 == 1.0) {
                if (fVar14 < *(float *)pPVar1 || fVar14 == *(float *)pPVar1) {
                  fVar12 = *(float *)pPVar1 - fVar14;
                }
                else {
                  fVar12 = fVar14 - *(float *)pPVar1;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                fVar4 = *(float *)(pPVar9 + 4);
                if (fVar4 <= fVar3) {
                  fVar11 = fVar3 - fVar4;
                }
                else {
                  fVar11 = fVar4 - fVar3;
                }
                fVar5 = *(float *)(pPVar1 + 8);
                fVar6 = *(float *)(pPVar9 + 8);
                local_80 = CONCAT44((((fVar11 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar13 +
                                    fVar4 * fVar2,
                                    (((fVar12 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                    fVar2 * fVar14) * fVar13 + fVar2 * fVar14);
                if (fVar6 <= fVar5) {
                  fVar14 = fVar5 - fVar6;
                }
                else {
                  fVar14 = fVar6 - fVar5;
                }
                fStack_78 = (((fVar14 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar13 +
                            fVar6 * fVar2;
              }
              else {
                if (fVar14 < *(float *)pPVar1 || fVar14 == *(float *)pPVar1) {
                  fVar12 = *(float *)pPVar1 - fVar14;
                }
                else {
                  fVar12 = fVar14 - *(float *)pPVar1;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                fVar4 = *(float *)(pPVar9 + 4);
                if (fVar4 <= fVar3) {
                  fVar11 = fVar3 - fVar4;
                }
                else {
                  fVar11 = fVar4 - fVar3;
                }
                fVar5 = *(float *)(pPVar1 + 8);
                fVar6 = *(float *)(pPVar9 + 8);
                local_80 = CONCAT44(((((fVar11 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar13 +
                                    fVar4 * fVar2) / fStack_74,
                                    ((((fVar12 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                     fVar2 * fVar14) * fVar13 + fVar2 * fVar14) / fStack_74);
                if (fVar6 <= fVar5) {
                  fVar14 = fVar5 - fVar6;
                }
                else {
                  fVar14 = fVar6 - fVar5;
                }
                fStack_78 = ((((fVar14 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar13 +
                            fVar6 * fVar2) / fStack_74;
              }
            }
          }
LAB_1800352a7:
          *(float *)pPVar8 = (float)local_80;
          *(float *)(pPVar8 + 4) = GhidraSub((void *)&(local_80), 4, 4);
          *(float *)(pPVar8 + 8) = fStack_78;
          *(float *)(pPVar8 + 0xc) = fStack_74;
          pPVar8 = pPVar8 + 0x10;
          pPVar10 = pPVar10 + 4;
          iVar7 = iVar7 + -1;
          pPVar9 = pPVar9 + 0x10;
        } while (0 < iVar7);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      local_a8 = local_a8 + 1;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_a8 < iVar7);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,1>
// Address: 180035f98   Size: 1493 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  ulonglong uVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  PixelARGB8 PVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  PixelARGB8 *pPVar18;
  byte bVar19;
  uint uVar20;
  uint uVar21;
  byte bVar22;
  int iVar23;
  undefined4 local_58;
  PixelARGB8 *local_50;
  
  iVar23 = 0;
  iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar5) {
    do {
      iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar5) {
        pPVar18 = param_3;
        local_50 = param_1;
        do {
          pPVar1 = pPVar18 + ((longlong)param_5 - (longlong)param_3);
          if (param_8 == '\0') {
            local_58 = *(undefined4 *)pPVar18;
          }
          else if (param_8 == 0xff) {
            PVar2 = pPVar1[2];
            PVar3 = pPVar18[2];
            if ((byte)PVar2 < (byte)PVar3) {
              cVar6 = (char)PVar3 - (char)PVar2;
            }
            else {
              cVar6 = (char)PVar2 - (char)PVar3;
            }
            PVar2 = pPVar1[1];
            PVar3 = pPVar18[1];
            if ((byte)PVar2 < (byte)PVar3) {
              cVar7 = (char)PVar3 - (char)PVar2;
            }
            else {
              cVar7 = (char)PVar2 - (char)PVar3;
            }
            PVar2 = *pPVar1;
            PVar3 = *pPVar18;
            if ((byte)PVar2 < (byte)PVar3) {
              cVar8 = (char)PVar3 - (char)PVar2;
            }
            else {
              cVar8 = (char)PVar2 - (char)PVar3;
            }
            local_58 = CONCAT13(pPVar1[3],CONCAT21(CONCAT11(cVar6,cVar7),cVar8));
          }
          else {
            PVar2 = pPVar18[3];
            uVar17 = (uint)(byte)PVar2;
            PVar3 = pPVar18[2];
            uVar16 = (uint)(byte)PVar2;
            iVar13 = ((byte)pPVar1[3] - uVar17) * (uint)param_8 +
                     (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar2));
            bVar22 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar2;
            uVar15 = (uint)param_8;
            uVar20 = (uint)(byte)PVar3;
            if (bVar22 == 0xff) {
              PVar2 = pPVar1[3];
              bVar22 = (char)PVar3 - (char)pPVar1[2];
              if ((byte)PVar3 <= (byte)pPVar1[2]) {
                bVar22 = (char)pPVar1[2] - (char)PVar3;
              }
              uVar20 = uVar20 * uVar17 + 0x80;
              uVar16 = (uint)bVar22 * (uint)(byte)PVar2 + 0x80;
              uVar16 = (uVar16 >> 8) + uVar16;
              uVar20 = (uVar20 >> 8) + uVar20;
              bVar19 = (byte)(uVar20 >> 8);
              iVar13 = ((uVar16 >> 8 & 0xff) - (uVar20 >> 8 & 0xff)) * uVar15 +
                       (0x80 - (uint)((byte)(uVar16 >> 8) < bVar19));
              PVar3 = pPVar18[1];
              bVar22 = (char)PVar3 - (char)pPVar1[1];
              if ((byte)PVar3 <= (byte)pPVar1[1]) {
                bVar22 = (char)pPVar1[1] - (char)PVar3;
              }
              uVar20 = (byte)PVar3 * uVar17 + 0x80;
              uVar16 = (uint)bVar22 * (uint)(byte)PVar2 + 0x80;
              uVar16 = (uVar16 >> 8) + uVar16;
              uVar20 = (uVar20 >> 8) + uVar20;
              bVar22 = (byte)(uVar20 >> 8);
              iVar14 = ((uVar16 >> 8 & 0xff) - (uVar20 >> 8 & 0xff)) * uVar15 +
                       (0x80 - (uint)((byte)(uVar16 >> 8) < bVar22));
              PVar3 = *pPVar18;
              GhidraSub((void *)&(local_58), 1, 3) =
                   CONCAT21(CONCAT11(0xff,(char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar19),
                            (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar22);
              bVar22 = (char)PVar3 - (char)*pPVar1;
              if ((byte)PVar3 <= (byte)*pPVar1) {
                bVar22 = (char)*pPVar1 - (char)PVar3;
              }
              uVar20 = (byte)PVar3 * uVar17 + 0x80;
              uVar17 = (uint)bVar22 * (uint)(byte)PVar2 + 0x80;
              uVar17 = (uVar17 >> 8) + uVar17;
              uVar20 = (uVar20 >> 8) + uVar20;
              uVar16 = uVar20 >> 8 & 0xff;
              iVar14 = (uVar17 >> 8 & 0xff) - uVar16;
              iVar13 = -(uint)((byte)(uVar17 >> 8) < (byte)(uVar20 >> 8));
            }
            else {
              PVar2 = pPVar1[2];
              uVar17 = (uint)param_8;
              if (bVar22 != 0) {
                PVar9 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                if ((byte)PVar3 <= (byte)PVar2) {
                  PVar9 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                }
                uVar15 = uVar20 * uVar16 + 0x80;
                uVar20 = (uint)(byte)PVar9 * (uint)(byte)pPVar1[3] + 0x80;
                uVar20 = (uVar20 >> 8) + uVar20;
                uVar15 = (uVar15 >> 8) + uVar15;
                bVar19 = (byte)(uVar15 >> 8);
                iVar13 = ((uVar20 >> 8 & 0xff) - (uVar15 >> 8 & 0xff)) * (uint)param_8 +
                         (0x80 - (uint)((byte)(uVar20 >> 8) < bVar19));
                uVar20 = (uint)(bVar22 >> 1);
                PVar2 = pPVar18[1];
                uVar4 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar19) * 0xff +
                        uVar20) / (ulonglong)(longlong)(int)(uint)bVar22;
                uVar10 = (char)uVar4;
                if ((uVar4 & 0xff00) != 0) {
                  uVar10 = 0xff;
                }
                bVar19 = (char)PVar2 - (char)pPVar1[1];
                if ((byte)PVar2 <= (byte)pPVar1[1]) {
                  bVar19 = (char)pPVar1[1] - (char)PVar2;
                }
                uVar21 = (byte)PVar2 * uVar16 + 0x80;
                uVar15 = (uint)bVar19 * (uint)(byte)pPVar1[3] + 0x80;
                uVar15 = (uVar15 >> 8) + uVar15;
                uVar21 = (uVar21 >> 8) + uVar21;
                bVar19 = (byte)(uVar21 >> 8);
                iVar13 = ((uVar15 >> 8 & 0xff) - (uVar21 >> 8 & 0xff)) * uVar17 +
                         (0x80 - (uint)((byte)(uVar15 >> 8) < bVar19));
                PVar2 = *pPVar18;
                uVar4 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar19) * 0xff +
                        uVar20) / (ulonglong)(longlong)(int)(uint)bVar22;
                uVar11 = (char)uVar4;
                if ((uVar4 & 0xff00) != 0) {
                  uVar11 = 0xff;
                }
                bVar19 = (char)PVar2 - (char)*pPVar1;
                if ((byte)PVar2 <= (byte)*pPVar1) {
                  bVar19 = (char)*pPVar1 - (char)PVar2;
                }
                uVar15 = (byte)PVar2 * uVar16 + 0x80;
                uVar16 = (uint)bVar19 * (uint)(byte)pPVar1[3] + 0x80;
                uVar16 = (uVar16 >> 8) + uVar16;
                uVar15 = (uVar15 >> 8) + uVar15;
                bVar19 = (byte)(uVar15 >> 8);
                iVar13 = ((uVar16 >> 8 & 0xff) - (uVar15 >> 8 & 0xff)) * uVar17 +
                         (0x80 - (uint)((byte)(uVar16 >> 8) < bVar19));
                uVar4 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar19) * 0xff +
                        uVar20) / (ulonglong)(longlong)(int)(uint)bVar22;
                uVar12 = (char)uVar4;
                if ((uVar4 & 0xff00) != 0) {
                  uVar12 = 0xff;
                }
                local_58 = CONCAT31(CONCAT21(CONCAT11(bVar22,uVar10),uVar11),uVar12);
                goto LAB_180036503;
              }
              PVar9 = (PixelARGB8)((char)PVar3 - (char)PVar2);
              if ((byte)PVar3 <= (byte)PVar2) {
                PVar9 = (PixelARGB8)((char)PVar2 - (char)PVar3);
              }
              iVar13 = ((byte)PVar9 - uVar20) * uVar17 + (0x80 - (uint)((byte)PVar9 < (byte)PVar3));
              PVar2 = pPVar18[1];
              bVar22 = (char)pPVar1[1] - (char)PVar2;
              uVar16 = (uint)(byte)((char)PVar2 - (char)pPVar1[1]);
              if ((byte)PVar2 <= (byte)pPVar1[1]) {
                uVar16 = (uint)bVar22;
              }
              iVar14 = (uVar16 - (byte)PVar2) * uVar17 +
                       (((uint)bVar22 - (uint)bVar22) - (uint)((byte)SUB41(uVar16,0) < (byte)PVar2))
                       + 0x80;
              PVar9 = *pPVar18;
              uVar16 = (uint)(byte)PVar9;
              GhidraSub((void *)&(local_58), 1, 3) =
                   (uint3)CONCAT11((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3,
                                   (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar2);
              bVar22 = (char)*pPVar1 - (char)PVar9;
              uVar17 = (uint)(byte)((char)PVar9 - (char)*pPVar1);
              if ((byte)PVar9 <= (byte)*pPVar1) {
                uVar17 = (uint)bVar22;
              }
              iVar14 = uVar17 - uVar16;
              iVar13 = ((uint)bVar22 - (uint)bVar22) - (uint)((byte)SUB41(uVar17,0) < (byte)PVar9);
            }
            iVar13 = iVar14 * uVar15 + iVar13 + 0x80;
            local_58 = CONCAT31(GhidraSub((void *)&(local_58), 1, 3),
                                (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)uVar16);
          }
LAB_180036503:
          iVar5 = iVar5 + -1;
          *(undefined4 *)local_50 = local_58;
          local_50 = local_50 + 4;
          pPVar18 = pPVar18 + 4;
        } while (0 < iVar5);
      }
      param_5 = param_5 + (longlong)param_6 * 4;
      iVar23 = iVar23 + 1;
      param_3 = param_3 + (longlong)param_4 * 4;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar23 < iVar5);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,0>
// Address: 180037204   Size: 1634 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  ulonglong uVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  PixelARGB8 PVar7;
  PixelARGB8 PVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  PixelARGB8 PVar11;
  undefined1 uVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  uint uVar21;
  PixelARGB8 PVar22;
  PixelARGB8 *pPVar23;
  PixelARGB8 PVar24;
  PixelARGB8 *local_res8;
  undefined4 local_58;
  undefined4 local_54;
  int local_4c;
  PixelARGB8 *local_48;
  
  local_4c = 0;
  iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar5) {
    local_res8 = param_1;
    do {
      iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar5) {
        pPVar23 = param_3;
        local_48 = local_res8;
        do {
          pPVar1 = pPVar23 + ((longlong)param_5 - (longlong)param_3);
          uVar6 = (uint)(byte)pPVar1[3] * (uint)param_8 + 0x80;
          bVar18 = (byte)((uVar6 >> 8) + uVar6 >> 8);
          if (bVar18 == 0) {
            local_58 = *(undefined4 *)pPVar23;
          }
          else {
            PVar2 = pPVar23[3];
            if (PVar2 == (PixelARGB8)0x0) {
              local_58 = CONCAT13(bVar18,(int3)*(undefined4 *)pPVar1);
            }
            else {
              uVar6 = (uint)(byte)PVar2;
              if (bVar18 == 0xff) {
                PVar2 = pPVar1[2];
                PVar7 = pPVar23[2];
                PVar11 = pPVar1[1];
                PVar8 = pPVar23[1];
                PVar22 = (PixelARGB8)((char)PVar7 - (char)PVar2);
                if ((byte)PVar7 <= (byte)PVar2) {
                  PVar22 = (PixelARGB8)((char)PVar2 - (char)PVar7);
                }
                PVar7 = *pPVar23;
                PVar24 = (PixelARGB8)((char)PVar8 - (char)PVar11);
                if ((byte)PVar8 <= (byte)PVar11) {
                  PVar24 = (PixelARGB8)((char)PVar11 - (char)PVar8);
                }
                bVar18 = (char)*pPVar1 - (char)PVar7;
                uVar21 = (uint)(byte)((char)PVar7 - (char)*pPVar1);
                if ((byte)PVar7 <= (byte)*pPVar1) {
                  uVar21 = (uint)bVar18;
                }
                iVar13 = ((uint)(byte)PVar22 - (uint)(byte)PVar2) * uVar6 +
                         (((uint)bVar18 - (uint)bVar18) - (uint)((byte)PVar22 < (byte)PVar2)) + 0x80
                ;
                local_54 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) +
                                                      (char)PVar2) << 0x10);
                iVar13 = ((uint)(byte)PVar24 - (uint)(byte)PVar11) * uVar6 +
                         (0x80 - (uint)((byte)PVar24 < (byte)PVar11));
                PVar2 = *pPVar1;
                iVar14 = (uVar21 - (byte)PVar2) * uVar6 +
                         (((uint)(byte)PVar2 - (uint)(byte)PVar2) -
                         (uint)((byte)SUB41(uVar21,0) < (byte)*pPVar1)) + 0x80;
                local_54 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_54), 2, 2),
                                             (char)((uint)((iVar13 >> 8) + iVar13) >> 8) +
                                             (char)PVar11),
                                    (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)*pPVar1);
                local_58 = local_54;
              }
              else {
                PVar7 = pPVar1[2];
                uVar21 = (uint)bVar18;
                uVar15 = uVar21 * uVar6 + 0x80;
                PVar11 = pPVar23[2];
                bVar20 = ((char)PVar2 - (char)((uVar15 >> 8) + uVar15 >> 8)) + bVar18;
                uVar15 = (uint)(byte)PVar2;
                if (bVar20 == 0xff) {
                  PVar8 = pPVar23[1];
                  PVar22 = (PixelARGB8)((char)PVar11 - (char)PVar7);
                  if ((byte)PVar11 <= (byte)PVar7) {
                    PVar22 = (PixelARGB8)((char)PVar7 - (char)PVar11);
                  }
                  iVar13 = ((uint)(byte)PVar22 - (uint)(byte)PVar7) * (uint)(byte)PVar2 +
                           (0x80 - (uint)((byte)PVar22 < (byte)PVar7));
                  bVar18 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar7;
                  uVar16 = (byte)PVar11 * uVar15 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16;
                  bVar20 = (byte)(uVar16 >> 8);
                  iVar13 = ((uint)bVar18 - (uVar16 >> 8 & 0xff)) * uVar21 +
                           (0x80 - (uint)(bVar18 < bVar20));
                  PVar2 = pPVar1[1];
                  bVar18 = (char)PVar2 - (char)PVar8;
                  uVar16 = (uint)(byte)((char)PVar8 - (char)PVar2);
                  if ((byte)PVar8 <= (byte)PVar2) {
                    uVar16 = (uint)bVar18;
                  }
                  iVar14 = (uVar16 - (byte)PVar2) * uVar15 +
                           (((uint)bVar18 - (uint)bVar18) -
                           (uint)((byte)SUB41(uVar16,0) < (byte)PVar2)) + 0x80;
                  uVar15 = (byte)PVar8 * uVar6 + 0x80;
                  bVar18 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar2;
                  uVar15 = (uVar15 >> 8) + uVar15;
                  bVar4 = (byte)(uVar15 >> 8);
                  iVar14 = ((uint)bVar18 - (uVar15 >> 8 & 0xff)) * uVar21 +
                           (0x80 - (uint)(bVar18 < bVar4));
                  PVar2 = *pPVar23;
                  PVar7 = (PixelARGB8)((char)PVar2 - (char)*pPVar1);
                  if ((byte)PVar2 <= (byte)*pPVar1) {
                    PVar7 = (PixelARGB8)((char)*pPVar1 - (char)PVar2);
                  }
                  PVar11 = *pPVar1;
                  iVar17 = ((uint)(byte)PVar7 - (uint)(byte)PVar11) * uVar6 +
                           (((uint)(byte)PVar11 - (uint)(byte)PVar11) -
                           (uint)((byte)PVar7 < (byte)*pPVar1)) + 0x80;
                  uVar6 = (byte)PVar2 * uVar6 + 0x80;
                  bVar18 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)*pPVar1;
                  uVar6 = (uVar6 >> 8) + uVar6;
                  bVar19 = (byte)(uVar6 >> 8);
                  iVar17 = ((uint)bVar18 - (uVar6 >> 8 & 0xff)) * uVar21 +
                           (0x80 - (uint)(bVar18 < bVar19));
                  local_58 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar13 >> 8) + iVar13)
                                                                   >> 8) + bVar20),
                                               (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar4),
                                      (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar19);
                }
                else {
                  PVar8 = (PixelARGB8)((char)PVar11 - (char)PVar7);
                  if ((byte)PVar11 <= (byte)PVar7) {
                    PVar8 = (PixelARGB8)((char)PVar7 - (char)PVar11);
                  }
                  iVar13 = ((uint)(byte)PVar8 - (uint)(byte)PVar7) * uVar6 +
                           (0x80 - (uint)((byte)PVar8 < (byte)PVar7));
                  bVar4 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar7;
                  uVar16 = (byte)PVar11 * uVar6 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16;
                  bVar19 = (byte)(uVar16 >> 8);
                  iVar13 = ((uint)bVar4 - (uVar16 >> 8 & 0xff)) * uVar21 +
                           (0x80 - (uint)(bVar4 < bVar19));
                  PVar7 = pPVar23[1];
                  uVar21 = (uint)(bVar20 >> 1);
                  PVar11 = pPVar1[1];
                  uVar3 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar19) * 0xff
                          + uVar21) / (ulonglong)(longlong)(int)(uint)bVar20;
                  uVar9 = (char)uVar3;
                  if ((uVar3 & 0xff00) != 0) {
                    uVar9 = 0xff;
                  }
                  bVar4 = (char)PVar11 - (char)PVar7;
                  uVar16 = (uint)(byte)((char)PVar7 - (char)PVar11);
                  if ((byte)PVar7 <= (byte)PVar11) {
                    uVar16 = (uint)bVar4;
                  }
                  iVar13 = (uVar16 - (byte)PVar11) * uVar6 +
                           (((uint)bVar4 - (uint)bVar4) -
                           (uint)((byte)SUB41(uVar16,0) < (byte)PVar11)) + 0x80;
                  uVar6 = (byte)PVar7 * uVar15 + 0x80;
                  bVar4 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar11;
                  uVar6 = (uVar6 >> 8) + uVar6;
                  bVar19 = (byte)(uVar6 >> 8);
                  iVar13 = ((uint)bVar4 - (uVar6 >> 8 & 0xff)) * (uint)bVar18 +
                           (0x80 - (uint)(bVar4 < bVar19));
                  PVar7 = *pPVar23;
                  uVar3 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar19) * 0xff
                          + uVar21) / (ulonglong)(longlong)(int)(uint)bVar20;
                  uVar10 = (char)uVar3;
                  if ((uVar3 & 0xff00) != 0) {
                    uVar10 = 0xff;
                  }
                  PVar11 = (PixelARGB8)((char)PVar7 - (char)*pPVar1);
                  if ((byte)PVar7 <= (byte)*pPVar1) {
                    PVar11 = (PixelARGB8)((char)*pPVar1 - (char)PVar7);
                  }
                  PVar8 = *pPVar1;
                  iVar13 = ((uint)(byte)PVar11 - (uint)(byte)PVar8) * uVar15 +
                           (((uint)(byte)PVar8 - (uint)(byte)PVar8) -
                           (uint)((byte)PVar11 < (byte)*pPVar1)) + 0x80;
                  uVar6 = (uint)(byte)PVar7 * (uint)(byte)PVar2 + 0x80;
                  bVar4 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)*pPVar1;
                  uVar6 = (uVar6 >> 8) + uVar6;
                  bVar19 = (byte)(uVar6 >> 8);
                  iVar13 = ((uint)bVar4 - (uVar6 >> 8 & 0xff)) * (uint)bVar18 +
                           (0x80 - (uint)(bVar4 < bVar19));
                  uVar3 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar19) * 0xff
                          + uVar21) / (ulonglong)(longlong)(int)(uint)bVar20;
                  uVar12 = (char)uVar3;
                  if ((uVar3 & 0xff00) != 0) {
                    uVar12 = 0xff;
                  }
                  local_58 = CONCAT31(CONCAT21(CONCAT11(bVar20,uVar9),uVar10),uVar12);
                }
              }
            }
          }
          *(undefined4 *)local_48 = local_58;
          iVar5 = iVar5 + -1;
          local_48 = local_48 + 4;
          pPVar23 = pPVar23 + 4;
        } while (0 < iVar5);
      }
      local_4c = local_4c + 1;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_5 = param_5 + (longlong)param_6 * 4;
      param_3 = param_3 + (longlong)param_4 * 4;
      iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (local_4c < iVar5);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,1>
// Address: 1800383b0   Size: 2856 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8
   const * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  ulonglong uVar4;
  uint3 uVar5;
  int iVar6;
  uint uVar7;
  char cVar8;
  char cVar9;
  char cVar10;
  PixelARGB8 PVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  byte bVar18;
  uint uVar19;
  uint uVar20;
  PixelARGB8 *pPVar21;
  byte bVar22;
  uint uVar23;
  byte bVar24;
  PixelARGB8 *pPVar25;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_78;
  int local_70;
  
  local_70 = 0;
  iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar6) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar6) {
          pPVar21 = local_res18;
          pPVar25 = local_res8;
          do {
            pPVar1 = pPVar21 + ((longlong)param_5 - (longlong)local_res18);
            uVar7 = (uint)(byte)pPVar25[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                    (uint)param_10 + 0x80;
            bVar18 = (byte)((uVar7 >> 8) + uVar7 >> 8);
            if (bVar18 == 0) {
              local_78 = *(undefined4 *)pPVar21;
            }
            else if (bVar18 == 0xff) {
              PVar11 = pPVar1[2];
              PVar2 = pPVar21[2];
              if ((byte)PVar11 < (byte)PVar2) {
                cVar8 = (char)PVar2 - (char)PVar11;
              }
              else {
                cVar8 = (char)PVar11 - (char)PVar2;
              }
              PVar11 = pPVar1[1];
              PVar2 = pPVar21[1];
              if ((byte)PVar11 < (byte)PVar2) {
                cVar9 = (char)PVar2 - (char)PVar11;
              }
              else {
                cVar9 = (char)PVar11 - (char)PVar2;
              }
              PVar11 = *pPVar1;
              PVar2 = *pPVar21;
              if ((byte)PVar11 < (byte)PVar2) {
                cVar10 = (char)PVar2 - (char)PVar11;
              }
              else {
                cVar10 = (char)PVar11 - (char)PVar2;
              }
              local_78 = CONCAT13(pPVar1[3],CONCAT21(CONCAT11(cVar8,cVar9),cVar10));
            }
            else {
              PVar11 = pPVar21[3];
              PVar2 = pPVar1[2];
              PVar3 = pPVar21[2];
              uVar7 = (uint)(byte)PVar11;
              iVar15 = ((byte)pPVar1[3] - uVar7) * (uint)bVar18 +
                       (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar11));
              bVar24 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar11;
              uVar20 = (uint)bVar18;
              uVar19 = (uint)(byte)PVar3;
              if (bVar24 == 0xff) {
                PVar11 = pPVar1[3];
                bVar18 = (char)PVar3 - (char)PVar2;
                if ((byte)PVar3 <= (byte)PVar2) {
                  bVar18 = (char)PVar2 - (char)PVar3;
                }
                uVar16 = uVar19 * uVar7 + 0x80;
                uVar19 = (uint)bVar18 * (uint)(byte)PVar11 + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19;
                uVar16 = (uVar16 >> 8) + uVar16;
                bVar24 = (byte)(uVar16 >> 8);
                iVar15 = ((uVar19 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar20 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar24));
                PVar2 = pPVar21[1];
                bVar18 = (char)PVar2 - (char)pPVar1[1];
                if ((byte)PVar2 <= (byte)pPVar1[1]) {
                  bVar18 = (char)pPVar1[1] - (char)PVar2;
                }
                uVar16 = (byte)PVar2 * uVar7 + 0x80;
                uVar19 = (uint)bVar18 * (uint)(byte)PVar11 + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19;
                uVar16 = (uVar16 >> 8) + uVar16;
                bVar18 = (byte)(uVar16 >> 8);
                iVar17 = ((uVar19 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar20 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar18));
                PVar2 = *pPVar21;
                uVar5 = CONCAT21(CONCAT11(0xff,(char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar24)
                                 ,(char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar18);
                bVar18 = (char)PVar2 - (char)*pPVar1;
                if ((byte)PVar2 <= (byte)*pPVar1) {
                  bVar18 = (char)*pPVar1 - (char)PVar2;
                }
                uVar16 = (byte)PVar2 * uVar7 + 0x80;
                uVar7 = (uint)bVar18 * (uint)(byte)PVar11 + 0x80;
                uVar7 = (uVar7 >> 8) + uVar7;
                uVar16 = (uVar16 >> 8) + uVar16;
                uVar19 = uVar16 >> 8 & 0xff;
                iVar17 = (uVar7 >> 8 & 0xff) - uVar19;
                iVar15 = -(uint)((byte)(uVar7 >> 8) < (byte)(uVar16 >> 8));
              }
              else {
                uVar16 = (uint)bVar18;
                if (bVar24 != 0) {
                  PVar11 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                  if ((byte)PVar3 <= (byte)PVar2) {
                    PVar11 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                  }
                  uVar19 = uVar19 * uVar7 + 0x80;
                  uVar20 = (uint)(byte)PVar11 * (uint)(byte)pPVar1[3] + 0x80;
                  uVar20 = (uVar20 >> 8) + uVar20;
                  uVar19 = (uVar19 >> 8) + uVar19;
                  bVar22 = (byte)(uVar19 >> 8);
                  iVar15 = ((uVar20 >> 8 & 0xff) - (uVar19 >> 8 & 0xff)) * (uint)bVar18 +
                           (0x80 - (uint)((byte)(uVar20 >> 8) < bVar22));
                  uVar20 = (uint)(bVar24 >> 1);
                  PVar11 = pPVar21[1];
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar22) * 0xff
                          + uVar20) / (ulonglong)(longlong)(int)(uint)bVar24;
                  uVar12 = (char)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    uVar12 = 0xff;
                  }
                  bVar18 = (char)PVar11 - (char)pPVar1[1];
                  if ((byte)PVar11 <= (byte)pPVar1[1]) {
                    bVar18 = (char)pPVar1[1] - (char)PVar11;
                  }
                  uVar23 = (byte)PVar11 * uVar7 + 0x80;
                  uVar19 = (uint)bVar18 * (uint)(byte)pPVar1[3] + 0x80;
                  uVar19 = (uVar19 >> 8) + uVar19;
                  uVar23 = (uVar23 >> 8) + uVar23;
                  bVar18 = (byte)(uVar23 >> 8);
                  iVar15 = ((uVar19 >> 8 & 0xff) - (uVar23 >> 8 & 0xff)) * uVar16 +
                           (0x80 - (uint)((byte)(uVar19 >> 8) < bVar18));
                  PVar11 = *pPVar21;
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar18) * 0xff
                          + uVar20) / (ulonglong)(longlong)(int)(uint)bVar24;
                  uVar13 = (char)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    uVar13 = 0xff;
                  }
                  bVar18 = (char)PVar11 - (char)*pPVar1;
                  if ((byte)PVar11 <= (byte)*pPVar1) {
                    bVar18 = (char)*pPVar1 - (char)PVar11;
                  }
                  uVar19 = (byte)PVar11 * uVar7 + 0x80;
                  uVar7 = (uint)bVar18 * (uint)(byte)pPVar1[3] + 0x80;
                  uVar7 = (uVar7 >> 8) + uVar7;
                  uVar19 = (uVar19 >> 8) + uVar19;
                  bVar18 = (byte)(uVar19 >> 8);
                  iVar15 = ((uVar7 >> 8 & 0xff) - (uVar19 >> 8 & 0xff)) * uVar16 +
                           (0x80 - (uint)((byte)(uVar7 >> 8) < bVar18));
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar18) * 0xff
                          + uVar20) / (ulonglong)(longlong)(int)(uint)bVar24;
                  uVar14 = (char)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    uVar14 = 0xff;
                  }
                  local_78 = CONCAT31(CONCAT21(CONCAT11(bVar24,uVar12),uVar13),uVar14);
                  goto LAB_180038934;
                }
                PVar11 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                if ((byte)PVar3 <= (byte)PVar2) {
                  PVar11 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                }
                iVar15 = ((byte)PVar11 - uVar19) * uVar16 +
                         (0x80 - (uint)((byte)PVar11 < (byte)PVar3));
                PVar11 = pPVar21[1];
                bVar18 = (char)pPVar1[1] - (char)PVar11;
                uVar7 = (uint)(byte)((char)PVar11 - (char)pPVar1[1]);
                if ((byte)PVar11 <= (byte)pPVar1[1]) {
                  uVar7 = (uint)bVar18;
                }
                iVar17 = (uVar7 - (byte)PVar11) * uVar16 +
                         (((uint)bVar18 - (uint)bVar18) -
                         (uint)((byte)SUB41(uVar7,0) < (byte)PVar11)) + 0x80;
                PVar2 = *pPVar21;
                uVar19 = (uint)(byte)PVar2;
                uVar5 = (uint3)CONCAT11((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar3,
                                        (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar11);
                bVar18 = (char)*pPVar1 - (char)PVar2;
                uVar7 = (uint)(byte)((char)PVar2 - (char)*pPVar1);
                if ((byte)PVar2 <= (byte)*pPVar1) {
                  uVar7 = (uint)bVar18;
                }
                iVar17 = uVar7 - uVar19;
                iVar15 = ((uint)bVar18 - (uint)bVar18) - (uint)((byte)SUB41(uVar7,0) < (byte)PVar2);
              }
              iVar15 = iVar17 * uVar20 + iVar15 + 0x80;
              local_78 = CONCAT31(uVar5,(char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)uVar19);
            }
LAB_180038934:
            iVar6 = iVar6 + -1;
            *(undefined4 *)pPVar25 = local_78;
            pPVar25 = pPVar25 + 4;
            pPVar21 = pPVar21 + 4;
          } while (0 < iVar6);
        }
      }
      else if (0 < iVar6) {
        pPVar21 = local_res18;
        pPVar25 = local_res8;
        do {
          pPVar1 = pPVar21 + ((longlong)param_5 - (longlong)local_res18);
          uVar7 = (uint)(byte)~(byte)pPVar25[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                  (uint)param_10 + 0x80;
          bVar18 = (byte)((uVar7 >> 8) + uVar7 >> 8);
          if (bVar18 == 0) {
            local_78 = *(undefined4 *)pPVar21;
          }
          else if (bVar18 == 0xff) {
            PVar11 = pPVar1[2];
            PVar2 = pPVar21[2];
            if ((byte)PVar11 < (byte)PVar2) {
              cVar8 = (char)PVar2 - (char)PVar11;
            }
            else {
              cVar8 = (char)PVar11 - (char)PVar2;
            }
            PVar11 = pPVar1[1];
            PVar2 = pPVar21[1];
            if ((byte)PVar11 < (byte)PVar2) {
              cVar9 = (char)PVar2 - (char)PVar11;
            }
            else {
              cVar9 = (char)PVar11 - (char)PVar2;
            }
            PVar11 = *pPVar1;
            PVar2 = *pPVar21;
            if ((byte)PVar11 < (byte)PVar2) {
              cVar10 = (char)PVar2 - (char)PVar11;
            }
            else {
              cVar10 = (char)PVar11 - (char)PVar2;
            }
            local_78 = CONCAT13(pPVar1[3],CONCAT21(CONCAT11(cVar8,cVar9),cVar10));
          }
          else {
            PVar11 = pPVar21[3];
            PVar2 = pPVar21[2];
            uVar7 = (uint)(byte)PVar11;
            PVar3 = pPVar1[2];
            iVar15 = ((byte)pPVar1[3] - uVar7) * (uint)bVar18 +
                     (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar11));
            bVar24 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar11;
            uVar20 = (uint)(byte)PVar2;
            uVar19 = (uint)bVar18;
            if (bVar24 == 0xff) {
              PVar11 = pPVar1[3];
              bVar18 = (char)PVar2 - (char)PVar3;
              if ((byte)PVar2 <= (byte)PVar3) {
                bVar18 = (char)PVar3 - (char)PVar2;
              }
              uVar16 = uVar20 * uVar7 + 0x80;
              uVar20 = (uint)bVar18 * (uint)(byte)PVar11 + 0x80;
              uVar20 = (uVar20 >> 8) + uVar20;
              uVar16 = (uVar16 >> 8) + uVar16;
              bVar24 = (byte)(uVar16 >> 8);
              iVar15 = ((uVar20 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar19 +
                       (0x80 - (uint)((byte)(uVar20 >> 8) < bVar24));
              PVar2 = pPVar21[1];
              bVar18 = (char)PVar2 - (char)pPVar1[1];
              if ((byte)PVar2 <= (byte)pPVar1[1]) {
                bVar18 = (char)pPVar1[1] - (char)PVar2;
              }
              uVar16 = (byte)PVar2 * uVar7 + 0x80;
              uVar20 = (uint)bVar18 * (uint)(byte)PVar11 + 0x80;
              uVar20 = (uVar20 >> 8) + uVar20;
              uVar16 = (uVar16 >> 8) + uVar16;
              bVar18 = (byte)(uVar16 >> 8);
              iVar17 = ((uVar20 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar19 +
                       (0x80 - (uint)((byte)(uVar20 >> 8) < bVar18));
              PVar2 = *pPVar21;
              GhidraSub((void *)&(local_78), 1, 3) =
                   CONCAT21(CONCAT11(0xff,(char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar24),
                            (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar18);
              bVar18 = (char)PVar2 - (char)*pPVar1;
              if ((byte)PVar2 <= (byte)*pPVar1) {
                bVar18 = (char)*pPVar1 - (char)PVar2;
              }
              uVar16 = (byte)PVar2 * uVar7 + 0x80;
              uVar7 = (uint)bVar18 * (uint)(byte)PVar11 + 0x80;
              uVar20 = (uVar7 >> 8) + uVar7 >> 8;
              uVar7 = (uVar16 >> 8) + uVar16 >> 8 & 0xff;
            }
            else {
              if (bVar24 != 0) {
                PVar11 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                if ((byte)PVar2 <= (byte)PVar3) {
                  PVar11 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                }
                uVar16 = uVar20 * uVar7 + 0x80;
                uVar20 = (uint)(byte)PVar11 * (uint)(byte)pPVar1[3] + 0x80;
                uVar20 = (uVar20 >> 8) + uVar20;
                uVar16 = (uVar16 >> 8) + uVar16;
                bVar22 = (byte)(uVar16 >> 8);
                iVar15 = ((uVar20 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * (uint)bVar18 +
                         (0x80 - (uint)((byte)(uVar20 >> 8) < bVar22));
                uVar20 = (uint)(bVar24 >> 1);
                PVar11 = pPVar21[1];
                uVar4 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar22) * 0xff +
                        uVar20) / (ulonglong)(longlong)(int)(uint)bVar24;
                uVar12 = (char)uVar4;
                if ((uVar4 & 0xff00) != 0) {
                  uVar12 = 0xff;
                }
                bVar18 = (char)PVar11 - (char)pPVar1[1];
                if ((byte)PVar11 <= (byte)pPVar1[1]) {
                  bVar18 = (char)pPVar1[1] - (char)PVar11;
                }
                uVar23 = (byte)PVar11 * uVar7 + 0x80;
                uVar16 = (uint)bVar18 * (uint)(byte)pPVar1[3] + 0x80;
                uVar16 = (uVar16 >> 8) + uVar16;
                uVar23 = (uVar23 >> 8) + uVar23;
                bVar18 = (byte)(uVar23 >> 8);
                iVar15 = ((uVar16 >> 8 & 0xff) - (uVar23 >> 8 & 0xff)) * uVar19 +
                         (0x80 - (uint)((byte)(uVar16 >> 8) < bVar18));
                PVar11 = *pPVar21;
                uVar4 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar18) * 0xff +
                        uVar20) / (ulonglong)(longlong)(int)(uint)bVar24;
                uVar13 = (char)uVar4;
                if ((uVar4 & 0xff00) != 0) {
                  uVar13 = 0xff;
                }
                bVar18 = (char)PVar11 - (char)*pPVar1;
                if ((byte)PVar11 <= (byte)*pPVar1) {
                  bVar18 = (char)*pPVar1 - (char)PVar11;
                }
                uVar16 = (byte)PVar11 * uVar7 + 0x80;
                uVar7 = (uint)bVar18 * (uint)(byte)pPVar1[3] + 0x80;
                uVar7 = (uVar7 >> 8) + uVar7;
                uVar16 = (uVar16 >> 8) + uVar16;
                bVar18 = (byte)(uVar16 >> 8);
                iVar15 = ((uVar7 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar19 +
                         (0x80 - (uint)((byte)(uVar7 >> 8) < bVar18));
                uVar4 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar18) * 0xff +
                        uVar20) / (ulonglong)(longlong)(int)(uint)bVar24;
                uVar14 = (char)uVar4;
                if ((uVar4 & 0xff00) != 0) {
                  uVar14 = 0xff;
                }
                local_78 = CONCAT31(CONCAT21(CONCAT11(bVar24,uVar12),uVar13),uVar14);
                goto LAB_180038e3f;
              }
              PVar11 = (PixelARGB8)((char)PVar2 - (char)PVar3);
              if ((byte)PVar2 <= (byte)PVar3) {
                PVar11 = (PixelARGB8)((char)PVar3 - (char)PVar2);
              }
              iVar15 = ((byte)PVar11 - uVar20) * uVar19 +
                       (0x80 - (uint)((byte)PVar11 < (byte)PVar2));
              PVar11 = pPVar21[1];
              bVar18 = (char)pPVar1[1] - (char)PVar11;
              uVar7 = (uint)(byte)((char)PVar11 - (char)pPVar1[1]);
              if ((byte)PVar11 <= (byte)pPVar1[1]) {
                uVar7 = (uint)bVar18;
              }
              iVar17 = (uVar7 - (byte)PVar11) * uVar19 +
                       (((uint)bVar18 - (uint)bVar18) - (uint)((byte)SUB41(uVar7,0) < (byte)PVar11))
                       + 0x80;
              PVar3 = *pPVar21;
              uVar7 = (uint)(byte)PVar3;
              GhidraSub((void *)&(local_78), 1, 3) =
                   (uint3)CONCAT11((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar2,
                                   (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar11);
              bVar18 = (char)PVar3 - (char)*pPVar1;
              if ((byte)PVar3 <= (byte)*pPVar1) {
                bVar18 = (char)*pPVar1 - (char)PVar3;
              }
              uVar20 = (uint)bVar18;
            }
            iVar15 = ((uVar20 & 0xff) - uVar7) * uVar19 +
                     (0x80 - (uint)((byte)uVar20 < (byte)uVar7));
            local_78 = CONCAT31(GhidraSub((void *)&(local_78), 1, 3),
                                (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (byte)uVar7);
          }
LAB_180038e3f:
          iVar6 = iVar6 + -1;
          *(undefined4 *)pPVar25 = local_78;
          pPVar25 = pPVar25 + 4;
          pPVar21 = pPVar21 + 4;
        } while (0 < iVar6);
      }
      param_5 = param_5 + (longlong)param_6 * 4;
      local_70 = local_70 + 1;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 4;
      iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_70 < iVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0>
// Address: 18003a7a8   Size: 3172 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8
   const * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  ulonglong uVar2;
  byte bVar3;
  int iVar4;
  uint uVar5;
  PixelARGB8 PVar6;
  PixelARGB8 PVar7;
  PixelARGB8 PVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  PixelARGB8 PVar11;
  undefined1 uVar12;
  PixelARGB8 PVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  byte bVar20;
  PixelARGB8 *pPVar21;
  byte bVar22;
  byte bVar23;
  uint uVar24;
  PixelARGB8 PVar25;
  PixelARGB8 *pPVar26;
  PixelARGB8 PVar27;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_88;
  undefined4 local_78;
  undefined4 local_74;
  int local_70;
  
  local_70 = 0;
  iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar4) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar4) {
          pPVar21 = local_res18;
          pPVar26 = local_res8;
          do {
            pPVar1 = pPVar21 + ((longlong)param_5 - (longlong)local_res18);
            uVar14 = (uint)(byte)pPVar26[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                     (uint)param_10 + 0x80;
            uVar14 = ((uVar14 >> 8) + uVar14 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar20 = (byte)((uVar14 >> 8) + uVar14 >> 8);
            if (bVar20 == 0) {
              local_88 = *(undefined4 *)pPVar21;
            }
            else {
              PVar13 = pPVar21[3];
              if (PVar13 == (PixelARGB8)0x0) {
                GhidraSub((void *)&(local_88), 0, 3) = (undefined3)*(undefined4 *)pPVar1;
                local_88 = CONCAT13(bVar20,(undefined3)local_88);
              }
              else {
                PVar7 = pPVar1[2];
                PVar11 = pPVar21[2];
                uVar14 = (uint)(byte)PVar7;
                uVar24 = (uint)(byte)PVar13;
                if (bVar20 == 0xff) {
                  PVar8 = pPVar1[1];
                  PVar6 = (PixelARGB8)((char)PVar11 - (char)PVar7);
                  if ((byte)PVar11 <= (byte)PVar7) {
                    PVar6 = (PixelARGB8)((char)PVar7 - (char)PVar11);
                  }
                  PVar11 = pPVar21[1];
                  PVar25 = *pPVar21;
                  PVar27 = (PixelARGB8)((char)PVar11 - (char)PVar8);
                  if ((byte)PVar11 <= (byte)PVar8) {
                    PVar27 = (PixelARGB8)((char)PVar8 - (char)PVar11);
                  }
                  bVar20 = (char)*pPVar1 - (char)PVar25;
                  uVar24 = (uint)(byte)((char)PVar25 - (char)*pPVar1);
                  if ((byte)PVar25 <= (byte)*pPVar1) {
                    uVar24 = (uint)bVar20;
                  }
                  uVar5 = (uint)(byte)PVar13;
                  iVar15 = ((byte)PVar6 - uVar14) * uVar5 +
                           (((uint)bVar20 - (uint)bVar20) - (uint)((byte)PVar6 < (byte)PVar7)) +
                           0x80;
                  iVar16 = ((uint)(byte)PVar27 - (uint)(byte)PVar8) * uVar5 +
                           (0x80 - (uint)((byte)PVar27 < (byte)PVar8));
                  PVar13 = *pPVar1;
                  iVar17 = (uVar24 - (byte)PVar13) * uVar5 +
                           (((uint)(byte)PVar13 - (uint)(byte)PVar13) -
                           (uint)((byte)SUB41(uVar24,0) < (byte)*pPVar1)) + 0x80;
                  local_78 = CONCAT13(0xff,CONCAT21(CONCAT11((char)((uint)((iVar15 >> 8) + iVar15)
                                                                   >> 8) + (char)PVar7,
                                                             (char)((uint)((iVar16 >> 8) + iVar16)
                                                                   >> 8) + (char)PVar8),
                                                    (char)((uint)((iVar17 >> 8) + iVar17) >> 8) +
                                                    (char)*pPVar1));
                  local_88 = local_78;
                }
                else {
                  uVar5 = (uint)bVar20;
                  uVar18 = uVar5 * uVar24 + 0x80;
                  bVar20 = (bVar20 - (char)((uVar18 >> 8) + uVar18 >> 8)) + (char)PVar13;
                  uVar18 = (uint)(byte)PVar13;
                  if (bVar20 == 0xff) {
                    PVar8 = pPVar21[1];
                    PVar6 = (PixelARGB8)((char)PVar11 - (char)PVar7);
                    if ((byte)PVar11 <= (byte)PVar7) {
                      PVar6 = (PixelARGB8)((char)PVar7 - (char)PVar11);
                    }
                    iVar15 = ((byte)PVar6 - uVar14) * (uint)(byte)PVar13 +
                             (0x80 - (uint)((byte)PVar6 < (byte)PVar7));
                    bVar20 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar7;
                    uVar14 = (byte)PVar11 * uVar18 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar3 = (byte)(uVar14 >> 8);
                    iVar15 = ((uint)bVar20 - (uVar14 >> 8 & 0xff)) * uVar5 +
                             (0x80 - (uint)(bVar20 < bVar3));
                    PVar13 = pPVar1[1];
                    bVar20 = (char)PVar13 - (char)PVar8;
                    uVar14 = (uint)(byte)((char)PVar8 - (char)PVar13);
                    if ((byte)PVar8 <= (byte)PVar13) {
                      uVar14 = (uint)bVar20;
                    }
                    iVar16 = (uVar14 - (byte)PVar13) * uVar18 +
                             (((uint)bVar20 - (uint)bVar20) -
                             (uint)((byte)SUB41(uVar14,0) < (byte)PVar13)) + 0x80;
                    uVar14 = (byte)PVar8 * uVar24 + 0x80;
                    bVar20 = (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar13;
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar22 = (byte)(uVar14 >> 8);
                    iVar16 = ((uint)bVar20 - (uVar14 >> 8 & 0xff)) * uVar5 +
                             (0x80 - (uint)(bVar20 < bVar22));
                    PVar13 = *pPVar21;
                    PVar7 = (PixelARGB8)((char)PVar13 - (char)*pPVar1);
                    if ((byte)PVar13 <= (byte)*pPVar1) {
                      PVar7 = (PixelARGB8)((char)*pPVar1 - (char)PVar13);
                    }
                    PVar11 = *pPVar1;
                    iVar17 = ((uint)(byte)PVar7 - (uint)(byte)PVar11) * uVar24 +
                             (((uint)(byte)PVar11 - (uint)(byte)PVar11) -
                             (uint)((byte)PVar7 < (byte)*pPVar1)) + 0x80;
                    uVar14 = (byte)PVar13 * uVar24 + 0x80;
                    bVar20 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)*pPVar1;
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar23 = (byte)(uVar14 >> 8);
                    iVar17 = ((uint)bVar20 - (uVar14 >> 8 & 0xff)) * uVar5 +
                             (0x80 - (uint)(bVar20 < bVar23));
                    local_88 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar15 >> 8) + iVar15)
                                                                     >> 8) + bVar3),
                                                 (char)((uint)((iVar16 >> 8) + iVar16) >> 8) +
                                                 bVar22),
                                        (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar23);
                  }
                  else {
                    PVar8 = (PixelARGB8)((char)PVar11 - (char)PVar7);
                    if ((byte)PVar11 <= (byte)PVar7) {
                      PVar8 = (PixelARGB8)((char)PVar7 - (char)PVar11);
                    }
                    iVar15 = ((byte)PVar8 - uVar14) * uVar24 +
                             (0x80 - (uint)((byte)PVar8 < (byte)PVar7));
                    bVar3 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar7;
                    uVar14 = (byte)PVar11 * uVar24 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar22 = (byte)(uVar14 >> 8);
                    iVar15 = ((uint)bVar3 - (uVar14 >> 8 & 0xff)) * uVar5 +
                             (0x80 - (uint)(bVar3 < bVar22));
                    PVar7 = pPVar21[1];
                    uVar14 = (uint)(bVar20 >> 1);
                    PVar11 = pPVar1[1];
                    uVar2 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar22) *
                             0xff + uVar14) / (ulonglong)(longlong)(int)(uint)bVar20;
                    uVar9 = (char)uVar2;
                    if ((uVar2 & 0xff00) != 0) {
                      uVar9 = 0xff;
                    }
                    bVar3 = (char)PVar11 - (char)PVar7;
                    uVar19 = (uint)(byte)((char)PVar7 - (char)PVar11);
                    if ((byte)PVar7 <= (byte)PVar11) {
                      uVar19 = (uint)bVar3;
                    }
                    iVar15 = (uVar19 - (byte)PVar11) * uVar24 +
                             (((uint)bVar3 - (uint)bVar3) -
                             (uint)((byte)SUB41(uVar19,0) < (byte)PVar11)) + 0x80;
                    uVar24 = (byte)PVar7 * uVar18 + 0x80;
                    bVar3 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar11;
                    uVar24 = (uVar24 >> 8) + uVar24;
                    bVar22 = (byte)(uVar24 >> 8);
                    iVar15 = ((uint)bVar3 - (uVar24 >> 8 & 0xff)) * uVar5 +
                             (0x80 - (uint)(bVar3 < bVar22));
                    PVar7 = *pPVar21;
                    uVar2 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar22) *
                             0xff + uVar14) / (ulonglong)(longlong)(int)(uint)bVar20;
                    uVar10 = (char)uVar2;
                    if ((uVar2 & 0xff00) != 0) {
                      uVar10 = 0xff;
                    }
                    PVar11 = (PixelARGB8)((char)PVar7 - (char)*pPVar1);
                    if ((byte)PVar7 <= (byte)*pPVar1) {
                      PVar11 = (PixelARGB8)((char)*pPVar1 - (char)PVar7);
                    }
                    PVar8 = *pPVar1;
                    iVar15 = ((uint)(byte)PVar11 - (uint)(byte)PVar8) * uVar18 +
                             (((uint)(byte)PVar8 - (uint)(byte)PVar8) -
                             (uint)((byte)PVar11 < (byte)*pPVar1)) + 0x80;
                    uVar24 = (uint)(byte)PVar7 * (uint)(byte)PVar13 + 0x80;
                    bVar3 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)*pPVar1;
                    uVar24 = (uVar24 >> 8) + uVar24;
                    bVar22 = (byte)(uVar24 >> 8);
                    iVar15 = ((uint)bVar3 - (uVar24 >> 8 & 0xff)) * uVar5 +
                             (0x80 - (uint)(bVar3 < bVar22));
                    uVar2 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar22) *
                             0xff + uVar14) / (ulonglong)(longlong)(int)(uint)bVar20;
                    uVar12 = (undefined1)uVar2;
                    if ((uVar2 & 0xff00) != 0) {
                      uVar12 = 0xff;
                    }
                    local_88 = CONCAT31(CONCAT21(CONCAT11(bVar20,uVar9),uVar10),uVar12);
                  }
                }
              }
            }
            *(undefined4 *)pPVar26 = local_88;
            iVar4 = iVar4 + -1;
            pPVar26 = pPVar26 + 4;
            pPVar21 = pPVar21 + 4;
          } while (0 < iVar4);
        }
      }
      else if (0 < iVar4) {
        pPVar21 = local_res18;
        pPVar26 = local_res8;
        do {
          pPVar1 = pPVar21 + ((longlong)param_5 - (longlong)local_res18);
          uVar14 = (uint)(byte)~(byte)pPVar26[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                   (uint)param_10 + 0x80;
          uVar14 = ((uVar14 >> 8) + uVar14 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
          bVar20 = (byte)((uVar14 >> 8) + uVar14 >> 8);
          if (bVar20 == 0) {
            local_88 = *(undefined4 *)pPVar21;
          }
          else {
            PVar13 = pPVar21[3];
            if (PVar13 == (PixelARGB8)0x0) {
              GhidraSub((void *)&(local_88), 0, 3) = (undefined3)*(undefined4 *)pPVar1;
              local_88 = CONCAT13(bVar20,(undefined3)local_88);
            }
            else {
              PVar7 = pPVar1[2];
              PVar11 = pPVar21[2];
              uVar5 = (uint)(byte)PVar13;
              uVar24 = (uint)(byte)PVar13;
              uVar14 = (uint)(byte)PVar7;
              if (bVar20 == 0xff) {
                PVar13 = pPVar1[1];
                PVar8 = (PixelARGB8)((char)PVar11 - (char)PVar7);
                if ((byte)PVar11 <= (byte)PVar7) {
                  PVar8 = (PixelARGB8)((char)PVar7 - (char)PVar11);
                }
                PVar11 = pPVar21[1];
                PVar6 = *pPVar21;
                PVar25 = (PixelARGB8)((char)PVar11 - (char)PVar13);
                if ((byte)PVar11 <= (byte)PVar13) {
                  PVar25 = (PixelARGB8)((char)PVar13 - (char)PVar11);
                }
                bVar20 = (char)*pPVar1 - (char)PVar6;
                uVar18 = (uint)(byte)((char)PVar6 - (char)*pPVar1);
                if ((byte)PVar6 <= (byte)*pPVar1) {
                  uVar18 = (uint)bVar20;
                }
                iVar15 = ((byte)PVar8 - uVar14) * uVar24 +
                         (((uint)bVar20 - (uint)bVar20) - (uint)((byte)PVar8 < (byte)PVar7)) + 0x80;
                iVar16 = ((uint)(byte)PVar25 - (uint)(byte)PVar13) * uVar5 +
                         (0x80 - (uint)((byte)PVar25 < (byte)PVar13));
                PVar11 = *pPVar1;
                iVar17 = (uVar18 - (byte)PVar11) * uVar5 +
                         (((uint)(byte)PVar11 - (uint)(byte)PVar11) -
                         (uint)((byte)SUB41(uVar18,0) < (byte)*pPVar1)) + 0x80;
                local_74 = CONCAT13(0xff,CONCAT21(CONCAT11((char)((uint)((iVar15 >> 8) + iVar15) >>
                                                                 8) + (char)PVar7,
                                                           (char)((uint)((iVar16 >> 8) + iVar16) >>
                                                                 8) + (char)PVar13),
                                                  (char)((uint)((iVar17 >> 8) + iVar17) >> 8) +
                                                  (char)*pPVar1));
                local_88 = local_74;
              }
              else {
                uVar18 = (uint)bVar20;
                uVar19 = uVar18 * uVar24 + 0x80;
                bVar20 = (bVar20 - (char)((uVar19 >> 8) + uVar19 >> 8)) + (char)PVar13;
                if (bVar20 == 0xff) {
                  PVar13 = pPVar21[1];
                  PVar8 = (PixelARGB8)((char)PVar11 - (char)PVar7);
                  if ((byte)PVar11 <= (byte)PVar7) {
                    PVar8 = (PixelARGB8)((char)PVar7 - (char)PVar11);
                  }
                  iVar15 = ((byte)PVar8 - uVar14) * uVar24 +
                           (0x80 - (uint)((byte)PVar8 < (byte)PVar7));
                  bVar20 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar7;
                  uVar14 = (byte)PVar11 * uVar24 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar3 = (byte)(uVar14 >> 8);
                  iVar15 = ((uint)bVar20 - (uVar14 >> 8 & 0xff)) * uVar18 +
                           (0x80 - (uint)(bVar20 < bVar3));
                  PVar7 = pPVar1[1];
                  bVar20 = (char)PVar7 - (char)PVar13;
                  uVar14 = (uint)(byte)((char)PVar13 - (char)PVar7);
                  if ((byte)PVar13 <= (byte)PVar7) {
                    uVar14 = (uint)bVar20;
                  }
                  iVar16 = (uVar14 - (byte)PVar7) * uVar24 +
                           (((uint)bVar20 - (uint)bVar20) -
                           (uint)((byte)SUB41(uVar14,0) < (byte)PVar7)) + 0x80;
                  uVar14 = (byte)PVar13 * uVar24 + 0x80;
                  bVar20 = (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar7;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar22 = (byte)(uVar14 >> 8);
                  iVar16 = ((uint)bVar20 - (uVar14 >> 8 & 0xff)) * uVar18 +
                           (0x80 - (uint)(bVar20 < bVar22));
                  PVar13 = *pPVar21;
                  PVar7 = (PixelARGB8)((char)PVar13 - (char)*pPVar1);
                  if ((byte)PVar13 <= (byte)*pPVar1) {
                    PVar7 = (PixelARGB8)((char)*pPVar1 - (char)PVar13);
                  }
                  PVar11 = *pPVar1;
                  iVar17 = ((uint)(byte)PVar7 - (uint)(byte)PVar11) * uVar24 +
                           (((uint)(byte)PVar11 - (uint)(byte)PVar11) -
                           (uint)((byte)PVar7 < (byte)*pPVar1)) + 0x80;
                  uVar14 = (byte)PVar13 * uVar24 + 0x80;
                  bVar20 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)*pPVar1;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar23 = (byte)(uVar14 >> 8);
                  iVar17 = ((uint)bVar20 - (uVar14 >> 8 & 0xff)) * uVar18 +
                           (0x80 - (uint)(bVar20 < bVar23));
                  local_88 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar15 >> 8) + iVar15)
                                                                   >> 8) + bVar3),
                                               (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar22)
                                      ,(char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar23);
                }
                else {
                  PVar13 = (PixelARGB8)((char)PVar11 - (char)PVar7);
                  if ((byte)PVar11 <= (byte)PVar7) {
                    PVar13 = (PixelARGB8)((char)PVar7 - (char)PVar11);
                  }
                  iVar15 = ((byte)PVar13 - uVar14) * uVar24 +
                           (0x80 - (uint)((byte)PVar13 < (byte)PVar7));
                  bVar3 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar7;
                  PVar13 = pPVar21[1];
                  uVar14 = (byte)PVar11 * uVar24 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar22 = (byte)(uVar14 >> 8);
                  uVar24 = (uint)(bVar20 >> 1);
                  iVar15 = ((uint)bVar3 - (uVar14 >> 8 & 0xff)) * uVar18 +
                           (0x80 - (uint)(bVar3 < bVar22));
                  PVar7 = pPVar1[1];
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar22) * 0xff
                          + uVar24) / (ulonglong)(longlong)(int)(uint)bVar20;
                  uVar9 = (char)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    uVar9 = 0xff;
                  }
                  bVar3 = (char)PVar7 - (char)PVar13;
                  uVar14 = (uint)(byte)((char)PVar13 - (char)PVar7);
                  if ((byte)PVar13 <= (byte)PVar7) {
                    uVar14 = (uint)bVar3;
                  }
                  iVar15 = (uVar14 - (byte)PVar7) * uVar5 +
                           (((uint)bVar3 - (uint)bVar3) -
                           (uint)((byte)SUB41(uVar14,0) < (byte)PVar7)) + 0x80;
                  uVar14 = (byte)PVar13 * uVar5 + 0x80;
                  bVar3 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar7;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar22 = (byte)(uVar14 >> 8);
                  iVar15 = ((uint)bVar3 - (uVar14 >> 8 & 0xff)) * uVar18 +
                           (0x80 - (uint)(bVar3 < bVar22));
                  PVar13 = *pPVar21;
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar22) * 0xff
                          + uVar24) / (ulonglong)(longlong)(int)(uint)bVar20;
                  uVar10 = (char)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    uVar10 = 0xff;
                  }
                  PVar7 = (PixelARGB8)((char)PVar13 - (char)*pPVar1);
                  if ((byte)PVar13 <= (byte)*pPVar1) {
                    PVar7 = (PixelARGB8)((char)*pPVar1 - (char)PVar13);
                  }
                  PVar11 = *pPVar1;
                  iVar15 = ((uint)(byte)PVar7 - (uint)(byte)PVar11) * uVar5 +
                           (((uint)(byte)PVar11 - (uint)(byte)PVar11) -
                           (uint)((byte)PVar7 < (byte)*pPVar1)) + 0x80;
                  uVar14 = (byte)PVar13 * uVar5 + 0x80;
                  bVar3 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)*pPVar1;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar22 = (byte)(uVar14 >> 8);
                  iVar15 = ((uint)bVar3 - (uVar14 >> 8 & 0xff)) * uVar18 +
                           (0x80 - (uint)(bVar3 < bVar22));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar22) * 0xff
                          + uVar24) / (ulonglong)(longlong)(int)(uint)bVar20;
                  uVar12 = (undefined1)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    uVar12 = 0xff;
                  }
                  local_88 = CONCAT31(CONCAT21(CONCAT11(bVar20,uVar9),uVar10),uVar12);
                }
              }
            }
          }
          *(undefined4 *)pPVar26 = local_88;
          iVar4 = iVar4 + -1;
          pPVar26 = pPVar26 + 4;
          pPVar21 = pPVar21 + 4;
        } while (0 < iVar4);
      }
      param_5 = param_5 + (longlong)param_6 * 4;
      local_70 = local_70 + 1;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 4;
      iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_70 < iVar4);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,1>
// Address: 18003c9b8   Size: 2987 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelARGB8
   * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  ulonglong uVar5;
  uint3 uVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  char cVar10;
  char cVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  undefined1 uVar14;
  PixelARGB8 PVar15;
  int iVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  uint uVar21;
  PixelARGB8 *pPVar22;
  byte bVar23;
  uint uVar24;
  byte bVar25;
  PixelABGR32F *pPVar26;
  PixelARGB8 *pPVar27;
  double dVar28;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_98;
  int local_90;
  
  local_90 = 0;
  iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar7) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar7) {
          pPVar26 = param_7 + 0xc;
          pPVar22 = local_res18;
          pPVar27 = local_res8;
          do {
            pPVar1 = pPVar22 + ((longlong)param_5 - (longlong)local_res18);
            dVar28 = (double)_o_floor((double)(*(float *)pPVar26 * 255.0) + 0.5);
            uVar8 = (uint)dVar28;
            if ((uVar8 & 0xffffff00) != 0) {
              uVar8 = (uint)(byte)((*(float *)pPVar26 <= 0.0) - 1);
            }
            uVar8 = (uVar8 & 0xff) * (uint)param_10 + 0x80;
            bVar20 = (byte)((uVar8 >> 8) + uVar8 >> 8);
            if (bVar20 == 0) {
              local_98 = *(undefined4 *)pPVar22;
            }
            else if (bVar20 == 0xff) {
              PVar15 = pPVar1[2];
              PVar3 = pPVar22[2];
              if ((byte)PVar15 < (byte)PVar3) {
                cVar9 = (char)PVar3 - (char)PVar15;
              }
              else {
                cVar9 = (char)PVar15 - (char)PVar3;
              }
              PVar15 = pPVar1[1];
              PVar3 = pPVar22[1];
              if ((byte)PVar15 < (byte)PVar3) {
                cVar10 = (char)PVar3 - (char)PVar15;
              }
              else {
                cVar10 = (char)PVar15 - (char)PVar3;
              }
              PVar15 = *pPVar1;
              PVar3 = *pPVar22;
              if ((byte)PVar15 < (byte)PVar3) {
                cVar11 = (char)PVar3 - (char)PVar15;
              }
              else {
                cVar11 = (char)PVar15 - (char)PVar3;
              }
              local_98 = CONCAT13(pPVar1[3],CONCAT21(CONCAT11(cVar9,cVar10),cVar11));
            }
            else {
              PVar15 = pPVar22[3];
              PVar3 = pPVar1[2];
              PVar4 = pPVar22[2];
              uVar8 = (uint)(byte)PVar15;
              iVar16 = ((byte)pPVar1[3] - uVar8) * (uint)bVar20 +
                       (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar15));
              bVar25 = (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar15;
              uVar19 = (uint)bVar20;
              uVar21 = (uint)(byte)PVar4;
              if (bVar25 == 0xff) {
                PVar15 = pPVar1[3];
                bVar20 = (char)PVar4 - (char)PVar3;
                if ((byte)PVar4 <= (byte)PVar3) {
                  bVar20 = (char)PVar3 - (char)PVar4;
                }
                uVar17 = uVar21 * uVar8 + 0x80;
                uVar21 = (uint)bVar20 * (uint)(byte)PVar15 + 0x80;
                uVar21 = (uVar21 >> 8) + uVar21;
                uVar17 = (uVar17 >> 8) + uVar17;
                bVar25 = (byte)(uVar17 >> 8);
                iVar16 = ((uVar21 >> 8 & 0xff) - (uVar17 >> 8 & 0xff)) * uVar19 +
                         (0x80 - (uint)((byte)(uVar21 >> 8) < bVar25));
                PVar3 = pPVar22[1];
                bVar20 = (char)PVar3 - (char)pPVar1[1];
                if ((byte)PVar3 <= (byte)pPVar1[1]) {
                  bVar20 = (char)pPVar1[1] - (char)PVar3;
                }
                uVar17 = (byte)PVar3 * uVar8 + 0x80;
                uVar21 = (uint)bVar20 * (uint)(byte)PVar15 + 0x80;
                uVar21 = (uVar21 >> 8) + uVar21;
                uVar17 = (uVar17 >> 8) + uVar17;
                bVar20 = (byte)(uVar17 >> 8);
                iVar18 = ((uVar21 >> 8 & 0xff) - (uVar17 >> 8 & 0xff)) * uVar19 +
                         (0x80 - (uint)((byte)(uVar21 >> 8) < bVar20));
                PVar3 = *pPVar22;
                uVar6 = CONCAT21(CONCAT11(0xff,(char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar25)
                                 ,(char)((uint)((iVar18 >> 8) + iVar18) >> 8) + bVar20);
                bVar20 = (char)PVar3 - (char)*pPVar1;
                if ((byte)PVar3 <= (byte)*pPVar1) {
                  bVar20 = (char)*pPVar1 - (char)PVar3;
                }
                uVar17 = (byte)PVar3 * uVar8 + 0x80;
                uVar8 = (uint)bVar20 * (uint)(byte)PVar15 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                uVar17 = (uVar17 >> 8) + uVar17;
                uVar21 = uVar17 >> 8 & 0xff;
                iVar18 = (uVar8 >> 8 & 0xff) - uVar21;
                iVar16 = -(uint)((byte)(uVar8 >> 8) < (byte)(uVar17 >> 8));
              }
              else {
                uVar17 = (uint)bVar20;
                if (bVar25 != 0) {
                  PVar15 = (PixelARGB8)((char)PVar4 - (char)PVar3);
                  if ((byte)PVar4 <= (byte)PVar3) {
                    PVar15 = (PixelARGB8)((char)PVar3 - (char)PVar4);
                  }
                  uVar19 = uVar21 * uVar8 + 0x80;
                  uVar21 = (uint)(byte)PVar15 * (uint)(byte)pPVar1[3] + 0x80;
                  uVar21 = (uVar21 >> 8) + uVar21;
                  uVar19 = (uVar19 >> 8) + uVar19;
                  bVar23 = (byte)(uVar19 >> 8);
                  iVar16 = ((uVar21 >> 8 & 0xff) - (uVar19 >> 8 & 0xff)) * (uint)bVar20 +
                           (0x80 - (uint)((byte)(uVar21 >> 8) < bVar23));
                  uVar21 = (uint)(bVar25 >> 1);
                  PVar15 = pPVar22[1];
                  uVar5 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar23) * 0xff
                          + uVar21) / (ulonglong)(longlong)(int)(uint)bVar25;
                  uVar12 = (char)uVar5;
                  if ((uVar5 & 0xff00) != 0) {
                    uVar12 = 0xff;
                  }
                  bVar20 = (char)PVar15 - (char)pPVar1[1];
                  if ((byte)PVar15 <= (byte)pPVar1[1]) {
                    bVar20 = (char)pPVar1[1] - (char)PVar15;
                  }
                  uVar24 = (byte)PVar15 * uVar8 + 0x80;
                  uVar19 = (uint)bVar20 * (uint)(byte)pPVar1[3] + 0x80;
                  uVar19 = (uVar19 >> 8) + uVar19;
                  uVar24 = (uVar24 >> 8) + uVar24;
                  bVar20 = (byte)(uVar24 >> 8);
                  iVar16 = ((uVar19 >> 8 & 0xff) - (uVar24 >> 8 & 0xff)) * uVar17 +
                           (0x80 - (uint)((byte)(uVar19 >> 8) < bVar20));
                  PVar15 = *pPVar22;
                  uVar5 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar20) * 0xff
                          + uVar21) / (ulonglong)(longlong)(int)(uint)bVar25;
                  uVar13 = (char)uVar5;
                  if ((uVar5 & 0xff00) != 0) {
                    uVar13 = 0xff;
                  }
                  bVar20 = (char)PVar15 - (char)*pPVar1;
                  if ((byte)PVar15 <= (byte)*pPVar1) {
                    bVar20 = (char)*pPVar1 - (char)PVar15;
                  }
                  uVar19 = (byte)PVar15 * uVar8 + 0x80;
                  uVar8 = (uint)bVar20 * (uint)(byte)pPVar1[3] + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8;
                  uVar19 = (uVar19 >> 8) + uVar19;
                  bVar20 = (byte)(uVar19 >> 8);
                  iVar16 = ((uVar8 >> 8 & 0xff) - (uVar19 >> 8 & 0xff)) * uVar17 +
                           (0x80 - (uint)((byte)(uVar8 >> 8) < bVar20));
                  uVar5 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar20) * 0xff
                          + uVar21) / (ulonglong)(longlong)(int)(uint)bVar25;
                  uVar14 = (char)uVar5;
                  if ((uVar5 & 0xff00) != 0) {
                    uVar14 = 0xff;
                  }
                  local_98 = CONCAT31(CONCAT21(CONCAT11(bVar25,uVar12),uVar13),uVar14);
                  goto LAB_18003cf76;
                }
                PVar15 = (PixelARGB8)((char)PVar4 - (char)PVar3);
                if ((byte)PVar4 <= (byte)PVar3) {
                  PVar15 = (PixelARGB8)((char)PVar3 - (char)PVar4);
                }
                iVar16 = ((byte)PVar15 - uVar21) * uVar17 +
                         (0x80 - (uint)((byte)PVar15 < (byte)PVar4));
                PVar15 = pPVar22[1];
                bVar20 = (char)pPVar1[1] - (char)PVar15;
                uVar8 = (uint)(byte)((char)PVar15 - (char)pPVar1[1]);
                if ((byte)PVar15 <= (byte)pPVar1[1]) {
                  uVar8 = (uint)bVar20;
                }
                iVar18 = (uVar8 - (byte)PVar15) * uVar17 +
                         (((uint)bVar20 - (uint)bVar20) -
                         (uint)((byte)SUB41(uVar8,0) < (byte)PVar15)) + 0x80;
                PVar3 = *pPVar22;
                uVar21 = (uint)(byte)PVar3;
                uVar6 = (uint3)CONCAT11((char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar4,
                                        (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)PVar15);
                bVar20 = (char)*pPVar1 - (char)PVar3;
                uVar8 = (uint)(byte)((char)PVar3 - (char)*pPVar1);
                if ((byte)PVar3 <= (byte)*pPVar1) {
                  uVar8 = (uint)bVar20;
                }
                iVar18 = uVar8 - uVar21;
                iVar16 = ((uint)bVar20 - (uint)bVar20) - (uint)((byte)SUB41(uVar8,0) < (byte)PVar3);
              }
              iVar16 = iVar18 * uVar19 + iVar16 + 0x80;
              local_98 = CONCAT31(uVar6,(char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)uVar21);
            }
LAB_18003cf76:
            pPVar26 = pPVar26 + 0x10;
            *(undefined4 *)pPVar27 = local_98;
            iVar7 = iVar7 + -1;
            pPVar27 = pPVar27 + 4;
            pPVar22 = pPVar22 + 4;
          } while (0 < iVar7);
        }
      }
      else if (0 < iVar7) {
        pPVar26 = param_7 + 0xc;
        pPVar22 = local_res18;
        pPVar27 = local_res8;
        do {
          pPVar1 = pPVar22 + ((longlong)param_5 - (longlong)local_res18);
          fVar2 = *(float *)pPVar26;
          dVar28 = (double)_o_floor((double)((1.0 - fVar2) * 255.0) + 0.5);
          uVar8 = (uint)dVar28;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((1.0 - fVar2 <= 0.0) - 1);
          }
          uVar8 = (uVar8 & 0xff) * (uint)param_10 + 0x80;
          bVar20 = (byte)((uVar8 >> 8) + uVar8 >> 8);
          if (bVar20 == 0) {
            local_98 = *(undefined4 *)pPVar22;
          }
          else if (bVar20 == 0xff) {
            PVar15 = pPVar1[2];
            PVar3 = pPVar22[2];
            if ((byte)PVar15 < (byte)PVar3) {
              cVar9 = (char)PVar3 - (char)PVar15;
            }
            else {
              cVar9 = (char)PVar15 - (char)PVar3;
            }
            PVar15 = pPVar1[1];
            PVar3 = pPVar22[1];
            if ((byte)PVar15 < (byte)PVar3) {
              cVar10 = (char)PVar3 - (char)PVar15;
            }
            else {
              cVar10 = (char)PVar15 - (char)PVar3;
            }
            PVar15 = *pPVar1;
            PVar3 = *pPVar22;
            if ((byte)PVar15 < (byte)PVar3) {
              cVar11 = (char)PVar3 - (char)PVar15;
            }
            else {
              cVar11 = (char)PVar15 - (char)PVar3;
            }
            local_98 = CONCAT13(pPVar1[3],CONCAT21(CONCAT11(cVar9,cVar10),cVar11));
          }
          else {
            PVar15 = pPVar22[3];
            PVar3 = pPVar22[2];
            uVar8 = (uint)(byte)PVar15;
            PVar4 = pPVar1[2];
            iVar16 = ((byte)pPVar1[3] - uVar8) * (uint)bVar20 +
                     (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar15));
            bVar25 = (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar15;
            uVar19 = (uint)bVar20;
            uVar21 = (uint)(byte)PVar3;
            if (bVar25 == 0xff) {
              PVar15 = pPVar1[3];
              bVar20 = (char)PVar3 - (char)PVar4;
              if ((byte)PVar3 <= (byte)PVar4) {
                bVar20 = (char)PVar4 - (char)PVar3;
              }
              uVar17 = uVar21 * uVar8 + 0x80;
              uVar21 = (uint)bVar20 * (uint)(byte)PVar15 + 0x80;
              uVar21 = (uVar21 >> 8) + uVar21;
              uVar17 = (uVar17 >> 8) + uVar17;
              bVar25 = (byte)(uVar17 >> 8);
              iVar16 = ((uVar21 >> 8 & 0xff) - (uVar17 >> 8 & 0xff)) * uVar19 +
                       (0x80 - (uint)((byte)(uVar21 >> 8) < bVar25));
              PVar3 = pPVar22[1];
              bVar20 = (char)PVar3 - (char)pPVar1[1];
              if ((byte)PVar3 <= (byte)pPVar1[1]) {
                bVar20 = (char)pPVar1[1] - (char)PVar3;
              }
              uVar17 = (byte)PVar3 * uVar8 + 0x80;
              uVar21 = (uint)bVar20 * (uint)(byte)PVar15 + 0x80;
              uVar21 = (uVar21 >> 8) + uVar21;
              uVar17 = (uVar17 >> 8) + uVar17;
              bVar20 = (byte)(uVar17 >> 8);
              iVar18 = ((uVar21 >> 8 & 0xff) - (uVar17 >> 8 & 0xff)) * uVar19 +
                       (0x80 - (uint)((byte)(uVar21 >> 8) < bVar20));
              PVar3 = *pPVar22;
              uVar6 = CONCAT21(CONCAT11(0xff,(char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar25),
                               (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + bVar20);
              bVar20 = (char)PVar3 - (char)*pPVar1;
              if ((byte)PVar3 <= (byte)*pPVar1) {
                bVar20 = (char)*pPVar1 - (char)PVar3;
              }
              uVar17 = (byte)PVar3 * uVar8 + 0x80;
              uVar8 = (uint)bVar20 * (uint)(byte)PVar15 + 0x80;
              uVar8 = (uVar8 >> 8) + uVar8;
              uVar17 = (uVar17 >> 8) + uVar17;
              uVar21 = uVar17 >> 8 & 0xff;
              iVar18 = (uVar8 >> 8 & 0xff) - uVar21;
              iVar16 = -(uint)((byte)(uVar8 >> 8) < (byte)(uVar17 >> 8));
            }
            else {
              uVar17 = (uint)bVar20;
              if (bVar25 != 0) {
                PVar15 = (PixelARGB8)((char)PVar3 - (char)PVar4);
                if ((byte)PVar3 <= (byte)PVar4) {
                  PVar15 = (PixelARGB8)((char)PVar4 - (char)PVar3);
                }
                uVar19 = uVar21 * uVar8 + 0x80;
                uVar21 = (uint)(byte)PVar15 * (uint)(byte)pPVar1[3] + 0x80;
                uVar21 = (uVar21 >> 8) + uVar21;
                uVar19 = (uVar19 >> 8) + uVar19;
                bVar23 = (byte)(uVar19 >> 8);
                iVar16 = ((uVar21 >> 8 & 0xff) - (uVar19 >> 8 & 0xff)) * (uint)bVar20 +
                         (0x80 - (uint)((byte)(uVar21 >> 8) < bVar23));
                uVar21 = (uint)(bVar25 >> 1);
                PVar15 = pPVar22[1];
                uVar5 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar23) * 0xff +
                        uVar21) / (ulonglong)(longlong)(int)(uint)bVar25;
                uVar12 = (char)uVar5;
                if ((uVar5 & 0xff00) != 0) {
                  uVar12 = 0xff;
                }
                bVar20 = (char)PVar15 - (char)pPVar1[1];
                if ((byte)PVar15 <= (byte)pPVar1[1]) {
                  bVar20 = (char)pPVar1[1] - (char)PVar15;
                }
                uVar24 = (byte)PVar15 * uVar8 + 0x80;
                uVar19 = (uint)bVar20 * (uint)(byte)pPVar1[3] + 0x80;
                uVar19 = (uVar19 >> 8) + uVar19;
                uVar24 = (uVar24 >> 8) + uVar24;
                bVar20 = (byte)(uVar24 >> 8);
                iVar16 = ((uVar19 >> 8 & 0xff) - (uVar24 >> 8 & 0xff)) * uVar17 +
                         (0x80 - (uint)((byte)(uVar19 >> 8) < bVar20));
                PVar15 = *pPVar22;
                uVar5 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar20) * 0xff +
                        uVar21) / (ulonglong)(longlong)(int)(uint)bVar25;
                uVar13 = (char)uVar5;
                if ((uVar5 & 0xff00) != 0) {
                  uVar13 = 0xff;
                }
                bVar20 = (char)PVar15 - (char)*pPVar1;
                if ((byte)PVar15 <= (byte)*pPVar1) {
                  bVar20 = (char)*pPVar1 - (char)PVar15;
                }
                uVar19 = (byte)PVar15 * uVar8 + 0x80;
                uVar8 = (uint)bVar20 * (uint)(byte)pPVar1[3] + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                uVar19 = (uVar19 >> 8) + uVar19;
                bVar20 = (byte)(uVar19 >> 8);
                iVar16 = ((uVar8 >> 8 & 0xff) - (uVar19 >> 8 & 0xff)) * uVar17 +
                         (0x80 - (uint)((byte)(uVar8 >> 8) < bVar20));
                uVar5 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar20) * 0xff +
                        uVar21) / (ulonglong)(longlong)(int)(uint)bVar25;
                uVar14 = (char)uVar5;
                if ((uVar5 & 0xff00) != 0) {
                  uVar14 = 0xff;
                }
                local_98 = CONCAT31(CONCAT21(CONCAT11(bVar25,uVar12),uVar13),uVar14);
                goto LAB_18003d4b9;
              }
              PVar15 = (PixelARGB8)((char)PVar3 - (char)PVar4);
              if ((byte)PVar3 <= (byte)PVar4) {
                PVar15 = (PixelARGB8)((char)PVar4 - (char)PVar3);
              }
              iVar16 = ((byte)PVar15 - uVar21) * uVar17 +
                       (0x80 - (uint)((byte)PVar15 < (byte)PVar3));
              PVar15 = pPVar22[1];
              bVar20 = (char)pPVar1[1] - (char)PVar15;
              uVar8 = (uint)(byte)((char)PVar15 - (char)pPVar1[1]);
              if ((byte)PVar15 <= (byte)pPVar1[1]) {
                uVar8 = (uint)bVar20;
              }
              iVar18 = (uVar8 - (byte)PVar15) * uVar17 +
                       (((uint)bVar20 - (uint)bVar20) - (uint)((byte)SUB41(uVar8,0) < (byte)PVar15))
                       + 0x80;
              PVar4 = *pPVar22;
              uVar21 = (uint)(byte)PVar4;
              uVar6 = (uint3)CONCAT11((char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar3,
                                      (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)PVar15);
              bVar20 = (char)*pPVar1 - (char)PVar4;
              uVar8 = (uint)(byte)((char)PVar4 - (char)*pPVar1);
              if ((byte)PVar4 <= (byte)*pPVar1) {
                uVar8 = (uint)bVar20;
              }
              iVar18 = uVar8 - uVar21;
              iVar16 = ((uint)bVar20 - (uint)bVar20) - (uint)((byte)SUB41(uVar8,0) < (byte)PVar4);
            }
            iVar16 = iVar18 * uVar19 + iVar16 + 0x80;
            local_98 = CONCAT31(uVar6,(char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)uVar21);
          }
LAB_18003d4b9:
          pPVar26 = pPVar26 + 0x10;
          *(undefined4 *)pPVar27 = local_98;
          iVar7 = iVar7 + -1;
          pPVar27 = pPVar27 + 4;
          pPVar22 = pPVar22 + 4;
        } while (0 < iVar7);
      }
      param_5 = param_5 + (longlong)param_6 * 4;
      local_90 = local_90 + 1;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_90 < iVar7);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,0>
// Address: 18003ee60   Size: 3270 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelARGB8
   * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  PixelARGB8 PVar3;
  ulonglong uVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  PixelABGR32F *pPVar8;
  PixelARGB8 PVar9;
  PixelARGB8 PVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  PixelARGB8 PVar13;
  undefined1 uVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  byte bVar20;
  PixelARGB8 *pPVar21;
  PixelARGB8 *pPVar22;
  byte bVar23;
  byte bVar24;
  uint uVar25;
  uint uVar26;
  byte bVar27;
  PixelARGB8 PVar28;
  PixelARGB8 PVar29;
  double dVar30;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  PixelABGR32F *local_98;
  int local_90;
  
  local_90 = 0;
  iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar6) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar6) {
          local_98 = param_7 + 0xc;
          pPVar21 = local_res18;
          pPVar22 = local_res8;
          do {
            pPVar1 = pPVar21 + ((longlong)param_5 - (longlong)local_res18);
            dVar30 = (double)_o_floor((double)(*(float *)local_98 * 255.0) + 0.5);
            uVar7 = (uint)dVar30;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (uint)(byte)((*(float *)local_98 <= 0.0) - 1);
            }
            uVar7 = (uVar7 & 0xff) * (uint)param_10 + 0x80;
            uVar7 = ((uVar7 >> 8) + uVar7 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar20 = (byte)((uVar7 >> 8) + uVar7 >> 8);
            if (bVar20 == 0) {
              local_a8 = *(undefined4 *)pPVar21;
            }
            else {
              PVar3 = pPVar21[3];
              if (PVar3 == (PixelARGB8)0x0) {
                GhidraSub((void *)&(local_a8), 0, 3) = (undefined3)*(undefined4 *)pPVar1;
                local_a8 = CONCAT13(bVar20,(undefined3)local_a8);
              }
              else {
                PVar10 = pPVar1[2];
                PVar13 = pPVar21[2];
                uVar7 = (uint)(byte)PVar10;
                uVar25 = (uint)(byte)PVar3;
                if (bVar20 == 0xff) {
                  PVar3 = pPVar1[1];
                  PVar9 = pPVar21[1];
                  PVar29 = (PixelARGB8)((char)PVar13 - (char)PVar10);
                  if ((byte)PVar13 <= (byte)PVar10) {
                    PVar29 = (PixelARGB8)((char)PVar10 - (char)PVar13);
                  }
                  PVar13 = *pPVar21;
                  PVar28 = (PixelARGB8)((char)PVar9 - (char)PVar3);
                  if ((byte)PVar9 <= (byte)PVar3) {
                    PVar28 = (PixelARGB8)((char)PVar3 - (char)PVar9);
                  }
                  bVar20 = (char)*pPVar1 - (char)PVar13;
                  uVar19 = (uint)(byte)((char)PVar13 - (char)*pPVar1);
                  if ((byte)PVar13 <= (byte)*pPVar1) {
                    uVar19 = (uint)bVar20;
                  }
                  iVar15 = ((byte)PVar29 - uVar7) * uVar25 +
                           (((uint)bVar20 - (uint)bVar20) - (uint)((byte)PVar29 < (byte)PVar10)) +
                           0x80;
                  iVar16 = ((uint)(byte)PVar28 - (uint)(byte)PVar3) * uVar25 +
                           (0x80 - (uint)((byte)PVar28 < (byte)PVar3));
                  PVar13 = *pPVar1;
                  iVar17 = (uVar19 - (byte)PVar13) * uVar25 +
                           (((uint)(byte)PVar13 - (uint)(byte)PVar13) -
                           (uint)((byte)SUB41(uVar19,0) < (byte)*pPVar1)) + 0x80;
                  local_a0 = CONCAT13(0xff,CONCAT21(CONCAT11((char)((uint)((iVar15 >> 8) + iVar15)
                                                                   >> 8) + (char)PVar10,
                                                             (char)((uint)((iVar16 >> 8) + iVar16)
                                                                   >> 8) + (char)PVar3),
                                                    (char)((uint)((iVar17 >> 8) + iVar17) >> 8) +
                                                    (char)*pPVar1));
                  local_a8 = local_a0;
                }
                else {
                  uVar19 = (uint)bVar20;
                  uVar18 = uVar19 * uVar25 + 0x80;
                  bVar27 = ((char)PVar3 - (char)((uVar18 >> 8) + uVar18 >> 8)) + bVar20;
                  uVar18 = (uint)(byte)PVar3;
                  if (bVar27 == 0xff) {
                    PVar9 = (PixelARGB8)((char)PVar13 - (char)PVar10);
                    if ((byte)PVar13 <= (byte)PVar10) {
                      PVar9 = (PixelARGB8)((char)PVar10 - (char)PVar13);
                    }
                    iVar15 = ((byte)PVar9 - uVar7) * (uint)(byte)PVar3 +
                             (0x80 - (uint)((byte)PVar9 < (byte)PVar10));
                    bVar20 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar10;
                    PVar3 = pPVar21[1];
                    uVar7 = (byte)PVar13 * uVar18 + 0x80;
                    uVar7 = (uVar7 >> 8) + uVar7;
                    bVar27 = (byte)(uVar7 >> 8);
                    iVar15 = ((uint)bVar20 - (uVar7 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar20 < bVar27));
                    PVar10 = pPVar1[1];
                    bVar20 = (char)PVar10 - (char)PVar3;
                    uVar7 = (uint)(byte)((char)PVar3 - (char)PVar10);
                    if ((byte)PVar3 <= (byte)PVar10) {
                      uVar7 = (uint)bVar20;
                    }
                    iVar16 = (uVar7 - (byte)PVar10) * uVar18 +
                             (((uint)bVar20 - (uint)bVar20) -
                             (uint)((byte)SUB41(uVar7,0) < (byte)PVar10)) + 0x80;
                    uVar7 = (byte)PVar3 * uVar25 + 0x80;
                    bVar20 = (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar10;
                    uVar7 = (uVar7 >> 8) + uVar7;
                    bVar5 = (byte)(uVar7 >> 8);
                    iVar16 = ((uint)bVar20 - (uVar7 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar20 < bVar5));
                    PVar3 = *pPVar21;
                    PVar10 = (PixelARGB8)((char)PVar3 - (char)*pPVar1);
                    if ((byte)PVar3 <= (byte)*pPVar1) {
                      PVar10 = (PixelARGB8)((char)*pPVar1 - (char)PVar3);
                    }
                    PVar13 = *pPVar1;
                    iVar17 = ((uint)(byte)PVar10 - (uint)(byte)PVar13) * uVar25 +
                             (((uint)(byte)PVar13 - (uint)(byte)PVar13) -
                             (uint)((byte)PVar10 < (byte)*pPVar1)) + 0x80;
                    uVar7 = (byte)PVar3 * uVar25 + 0x80;
                    bVar20 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)*pPVar1;
                    uVar7 = (uVar7 >> 8) + uVar7;
                    bVar23 = (byte)(uVar7 >> 8);
                    iVar17 = ((uint)bVar20 - (uVar7 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar20 < bVar23));
                    local_a8 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar15 >> 8) + iVar15)
                                                                     >> 8) + bVar27),
                                                 (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar5
                                                ),
                                        (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar23);
                  }
                  else {
                    PVar9 = (PixelARGB8)((char)PVar13 - (char)PVar10);
                    if ((byte)PVar13 <= (byte)PVar10) {
                      PVar9 = (PixelARGB8)((char)PVar10 - (char)PVar13);
                    }
                    iVar15 = ((byte)PVar9 - uVar7) * uVar25 +
                             (0x80 - (uint)((byte)PVar9 < (byte)PVar10));
                    bVar5 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar10;
                    uVar7 = (byte)PVar13 * uVar25 + 0x80;
                    uVar7 = (uVar7 >> 8) + uVar7;
                    bVar23 = (byte)(uVar7 >> 8);
                    uVar26 = (uint)(bVar27 >> 1);
                    iVar15 = ((uint)bVar5 - (uVar7 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar5 < bVar23));
                    PVar10 = pPVar1[1];
                    uVar4 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar23) *
                             0xff + uVar26) / (ulonglong)(longlong)(int)(uint)bVar27;
                    PVar13 = pPVar21[1];
                    uVar11 = (char)uVar4;
                    if ((uVar4 & 0xff00) != 0) {
                      uVar11 = 0xff;
                    }
                    bVar5 = (char)PVar10 - (char)PVar13;
                    uVar7 = (uint)(byte)((char)PVar13 - (char)PVar10);
                    if ((byte)PVar13 <= (byte)PVar10) {
                      uVar7 = (uint)bVar5;
                    }
                    iVar15 = (uVar7 - (byte)PVar10) * uVar25 +
                             (((uint)bVar5 - (uint)bVar5) -
                             (uint)((byte)SUB41(uVar7,0) < (byte)PVar10)) + 0x80;
                    uVar7 = (byte)PVar13 * uVar18 + 0x80;
                    bVar5 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar10;
                    uVar7 = (uVar7 >> 8) + uVar7;
                    bVar23 = (byte)(uVar7 >> 8);
                    iVar15 = ((uint)bVar5 - (uVar7 >> 8 & 0xff)) * (uint)bVar20 +
                             (0x80 - (uint)(bVar5 < bVar23));
                    PVar10 = *pPVar21;
                    uVar4 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar23) *
                             0xff + uVar26) / (ulonglong)(longlong)(int)(uint)bVar27;
                    uVar12 = (char)uVar4;
                    if ((uVar4 & 0xff00) != 0) {
                      uVar12 = 0xff;
                    }
                    PVar13 = (PixelARGB8)((char)PVar10 - (char)*pPVar1);
                    if ((byte)PVar10 <= (byte)*pPVar1) {
                      PVar13 = (PixelARGB8)((char)*pPVar1 - (char)PVar10);
                    }
                    PVar9 = *pPVar1;
                    iVar15 = ((uint)(byte)PVar13 - (uint)(byte)PVar9) * uVar18 +
                             (((uint)(byte)PVar9 - (uint)(byte)PVar9) -
                             (uint)((byte)PVar13 < (byte)*pPVar1)) + 0x80;
                    uVar7 = (uint)(byte)PVar10 * (uint)(byte)PVar3 + 0x80;
                    bVar5 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)*pPVar1;
                    uVar7 = (uVar7 >> 8) + uVar7;
                    bVar23 = (byte)(uVar7 >> 8);
                    iVar15 = ((uint)bVar5 - (uVar7 >> 8 & 0xff)) * (uint)bVar20 +
                             (0x80 - (uint)(bVar5 < bVar23));
                    uVar4 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar23) *
                             0xff + uVar26) / (ulonglong)(longlong)(int)(uint)bVar27;
                    uVar14 = (char)uVar4;
                    if ((uVar4 & 0xff00) != 0) {
                      uVar14 = 0xff;
                    }
                    local_a8 = CONCAT31(CONCAT21(CONCAT11(bVar27,uVar11),uVar12),uVar14);
                  }
                }
              }
            }
            local_98 = local_98 + 0x10;
            *(undefined4 *)pPVar22 = local_a8;
            pPVar22 = pPVar22 + 4;
            iVar6 = iVar6 + -1;
            pPVar21 = pPVar21 + 4;
          } while (0 < iVar6);
        }
      }
      else if (0 < iVar6) {
        pPVar8 = param_7 + 0xc;
        pPVar21 = local_res18;
        pPVar22 = local_res8;
        do {
          pPVar1 = pPVar21 + ((longlong)param_5 - (longlong)local_res18);
          fVar2 = *(float *)pPVar8;
          dVar30 = (double)_o_floor((double)((1.0 - fVar2) * 255.0) + 0.5);
          uVar7 = (uint)dVar30;
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = (uint)(byte)((1.0 - fVar2 <= 0.0) - 1);
          }
          uVar7 = (uVar7 & 0xff) * (uint)param_10 + 0x80;
          uVar7 = ((uVar7 >> 8) + uVar7 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
          bVar20 = (byte)((uVar7 >> 8) + uVar7 >> 8);
          if (bVar20 == 0) {
            local_a8 = *(undefined4 *)pPVar21;
          }
          else {
            PVar3 = pPVar21[3];
            if (PVar3 == (PixelARGB8)0x0) {
              GhidraSub((void *)&(local_a8), 0, 3) = (undefined3)*(undefined4 *)pPVar1;
              local_a8 = CONCAT13(bVar20,(undefined3)local_a8);
            }
            else {
              PVar10 = pPVar1[2];
              PVar13 = pPVar21[2];
              uVar7 = (uint)(byte)PVar10;
              uVar25 = (uint)(byte)PVar3;
              if (bVar20 == 0xff) {
                PVar3 = pPVar1[1];
                PVar9 = pPVar21[1];
                PVar29 = (PixelARGB8)((char)PVar13 - (char)PVar10);
                if ((byte)PVar13 <= (byte)PVar10) {
                  PVar29 = (PixelARGB8)((char)PVar10 - (char)PVar13);
                }
                PVar13 = *pPVar21;
                PVar28 = (PixelARGB8)((char)PVar9 - (char)PVar3);
                if ((byte)PVar9 <= (byte)PVar3) {
                  PVar28 = (PixelARGB8)((char)PVar3 - (char)PVar9);
                }
                bVar20 = (char)*pPVar1 - (char)PVar13;
                uVar19 = (uint)(byte)((char)PVar13 - (char)*pPVar1);
                if ((byte)PVar13 <= (byte)*pPVar1) {
                  uVar19 = (uint)bVar20;
                }
                iVar15 = ((byte)PVar29 - uVar7) * uVar25 +
                         (((uint)bVar20 - (uint)bVar20) - (uint)((byte)PVar29 < (byte)PVar10)) +
                         0x80;
                iVar16 = ((uint)(byte)PVar28 - (uint)(byte)PVar3) * uVar25 +
                         (0x80 - (uint)((byte)PVar28 < (byte)PVar3));
                PVar13 = *pPVar1;
                iVar17 = (uVar19 - (byte)PVar13) * uVar25 +
                         (((uint)(byte)PVar13 - (uint)(byte)PVar13) -
                         (uint)((byte)SUB41(uVar19,0) < (byte)*pPVar1)) + 0x80;
                local_9c = CONCAT13(0xff,CONCAT21(CONCAT11((char)((uint)((iVar15 >> 8) + iVar15) >>
                                                                 8) + (char)PVar10,
                                                           (char)((uint)((iVar16 >> 8) + iVar16) >>
                                                                 8) + (char)PVar3),
                                                  (char)((uint)((iVar17 >> 8) + iVar17) >> 8) +
                                                  (char)*pPVar1));
                local_a8 = local_9c;
              }
              else {
                uVar19 = bVar20 * uVar25 + 0x80;
                bVar27 = (bVar20 - (char)((uVar19 >> 8) + uVar19 >> 8)) + (char)PVar3;
                uVar18 = (uint)bVar20;
                uVar19 = (uint)(byte)PVar3;
                if (bVar27 == 0xff) {
                  PVar9 = pPVar21[1];
                  PVar29 = (PixelARGB8)((char)PVar13 - (char)PVar10);
                  if ((byte)PVar13 <= (byte)PVar10) {
                    PVar29 = (PixelARGB8)((char)PVar10 - (char)PVar13);
                  }
                  iVar15 = ((byte)PVar29 - uVar7) * (uint)(byte)PVar3 +
                           (0x80 - (uint)((byte)PVar29 < (byte)PVar10));
                  bVar27 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar10;
                  uVar7 = (byte)PVar13 * uVar19 + 0x80;
                  uVar7 = (uVar7 >> 8) + uVar7;
                  bVar5 = (byte)(uVar7 >> 8);
                  iVar15 = ((uint)bVar27 - (uVar7 >> 8 & 0xff)) * uVar18 +
                           (0x80 - (uint)(bVar27 < bVar5));
                  PVar3 = pPVar1[1];
                  bVar27 = (char)PVar3 - (char)PVar9;
                  uVar7 = (uint)(byte)((char)PVar9 - (char)PVar3);
                  if ((byte)PVar9 <= (byte)PVar3) {
                    uVar7 = (uint)bVar27;
                  }
                  iVar16 = (uVar7 - (byte)PVar3) * uVar19 +
                           (((uint)bVar27 - (uint)bVar27) -
                           (uint)((byte)SUB41(uVar7,0) < (byte)PVar3)) + 0x80;
                  uVar7 = (byte)PVar9 * uVar25 + 0x80;
                  bVar27 = (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar3;
                  uVar7 = (uVar7 >> 8) + uVar7;
                  bVar23 = (byte)(uVar7 >> 8);
                  iVar16 = ((uint)bVar27 - (uVar7 >> 8 & 0xff)) * uVar18 +
                           (0x80 - (uint)(bVar27 < bVar23));
                  PVar3 = *pPVar21;
                  PVar10 = (PixelARGB8)((char)PVar3 - (char)*pPVar1);
                  if ((byte)PVar3 <= (byte)*pPVar1) {
                    PVar10 = (PixelARGB8)((char)*pPVar1 - (char)PVar3);
                  }
                  PVar13 = *pPVar1;
                  iVar17 = ((uint)(byte)PVar10 - (uint)(byte)PVar13) * uVar25 +
                           (((uint)(byte)PVar13 - (uint)(byte)PVar13) -
                           (uint)((byte)PVar10 < (byte)*pPVar1)) + 0x80;
                  uVar7 = (byte)PVar3 * uVar25 + 0x80;
                  bVar27 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)*pPVar1;
                  uVar7 = (uVar7 >> 8) + uVar7;
                  bVar24 = (byte)(uVar7 >> 8);
                  iVar17 = ((uint)bVar27 - (uVar7 >> 8 & 0xff)) * (uint)bVar20 +
                           (0x80 - (uint)(bVar27 < bVar24));
                  local_a8 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar15 >> 8) + iVar15)
                                                                   >> 8) + bVar5),
                                               (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar23)
                                      ,(char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar24);
                }
                else {
                  PVar9 = (PixelARGB8)((char)PVar13 - (char)PVar10);
                  if ((byte)PVar13 <= (byte)PVar10) {
                    PVar9 = (PixelARGB8)((char)PVar10 - (char)PVar13);
                  }
                  iVar15 = ((byte)PVar9 - uVar7) * uVar25 +
                           (0x80 - (uint)((byte)PVar9 < (byte)PVar10));
                  bVar5 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar10;
                  uVar7 = (byte)PVar13 * uVar25 + 0x80;
                  uVar7 = (uVar7 >> 8) + uVar7;
                  bVar23 = (byte)(uVar7 >> 8);
                  iVar15 = ((uint)bVar5 - (uVar7 >> 8 & 0xff)) * (uint)bVar20 +
                           (0x80 - (uint)(bVar5 < bVar23));
                  PVar10 = pPVar21[1];
                  uVar7 = (uint)(bVar27 >> 1);
                  PVar13 = pPVar1[1];
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar23) * 0xff
                          + uVar7) / (ulonglong)(longlong)(int)(uint)bVar27;
                  uVar11 = (char)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    uVar11 = 0xff;
                  }
                  bVar20 = (char)PVar13 - (char)PVar10;
                  uVar26 = (uint)(byte)((char)PVar10 - (char)PVar13);
                  if ((byte)PVar10 <= (byte)PVar13) {
                    uVar26 = (uint)bVar20;
                  }
                  iVar15 = (uVar26 - (byte)PVar13) * uVar25 +
                           (((uint)bVar20 - (uint)bVar20) -
                           (uint)((byte)SUB41(uVar26,0) < (byte)PVar13)) + 0x80;
                  uVar25 = (byte)PVar10 * uVar19 + 0x80;
                  bVar20 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar13;
                  uVar25 = (uVar25 >> 8) + uVar25;
                  bVar5 = (byte)(uVar25 >> 8);
                  iVar15 = ((uint)bVar20 - (uVar25 >> 8 & 0xff)) * uVar18 +
                           (0x80 - (uint)(bVar20 < bVar5));
                  PVar10 = *pPVar21;
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar5) * 0xff
                          + uVar7) / (ulonglong)(longlong)(int)(uint)bVar27;
                  uVar12 = (char)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    uVar12 = 0xff;
                  }
                  PVar13 = (PixelARGB8)((char)PVar10 - (char)*pPVar1);
                  if ((byte)PVar10 <= (byte)*pPVar1) {
                    PVar13 = (PixelARGB8)((char)*pPVar1 - (char)PVar10);
                  }
                  PVar9 = *pPVar1;
                  iVar15 = ((uint)(byte)PVar13 - (uint)(byte)PVar9) * uVar19 +
                           (((uint)(byte)PVar9 - (uint)(byte)PVar9) -
                           (uint)((byte)PVar13 < (byte)*pPVar1)) + 0x80;
                  uVar25 = (uint)(byte)PVar10 * (uint)(byte)PVar3 + 0x80;
                  bVar20 = (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)*pPVar1;
                  uVar25 = (uVar25 >> 8) + uVar25;
                  bVar5 = (byte)(uVar25 >> 8);
                  iVar15 = ((uint)bVar20 - (uVar25 >> 8 & 0xff)) * uVar18 +
                           (0x80 - (uint)(bVar20 < bVar5));
                  uVar4 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar5) * 0xff
                          + uVar7) / (ulonglong)(longlong)(int)(uint)bVar27;
                  uVar14 = (char)uVar4;
                  if ((uVar4 & 0xff00) != 0) {
                    uVar14 = 0xff;
                  }
                  local_a8 = CONCAT31(CONCAT21(CONCAT11(bVar27,uVar11),uVar12),uVar14);
                }
              }
            }
          }
          *(undefined4 *)pPVar22 = local_a8;
          pPVar8 = pPVar8 + 0x10;
          pPVar22 = pPVar22 + 4;
          iVar6 = iVar6 + -1;
          pPVar21 = pPVar21 + 4;
        } while (0 < iVar6);
      }
      param_5 = param_5 + (longlong)param_6 * 4;
      local_90 = local_90 + 1;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_90 < iVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,1>
// Address: 1800411c4   Size: 532 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,RectT__ImagingEngine_IntegerTypes *param_7,float param_8)

{
  PixelABGR32F *pPVar1;
  int iVar2;
  PixelABGR32F *pPVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  iVar4 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar2) {
        pPVar3 = param_3;
        pPVar5 = param_1;
        do {
          pPVar1 = pPVar3 + ((longlong)param_5 - (longlong)param_3);
          if (param_8 == 0.0) {
            fVar7 = *(float *)pPVar3;
            fVar8 = *(float *)(pPVar3 + 4);
            fVar9 = *(float *)(pPVar3 + 8);
            fVar10 = *(float *)(pPVar3 + 0xc);
          }
          else {
            fVar10 = *(float *)pPVar1;
            fVar7 = *(float *)pPVar3;
            if (param_8 == 1.0) {
              if (fVar7 <= fVar10) {
                fVar7 = fVar10 - fVar7;
              }
              else {
                fVar7 = fVar7 - fVar10;
              }
              fVar10 = *(float *)(pPVar1 + 4);
              fVar8 = *(float *)(pPVar3 + 4);
              if (fVar8 <= fVar10) {
                fVar8 = fVar10 - fVar8;
              }
              else {
                fVar8 = fVar8 - fVar10;
              }
              fVar10 = *(float *)(pPVar1 + 8);
              fVar9 = *(float *)(pPVar3 + 8);
              if (fVar9 <= fVar10) {
                fVar9 = fVar10 - fVar9;
              }
              else {
                fVar9 = fVar9 - fVar10;
              }
              fVar10 = param_8;
            }
            else {
              if (fVar7 <= fVar10) {
                fVar10 = fVar10 - fVar7;
              }
              else {
                fVar10 = fVar7 - fVar10;
              }
              fVar8 = *(float *)(pPVar3 + 4);
              if (fVar8 < *(float *)(pPVar1 + 4) || fVar8 == *(float *)(pPVar1 + 4)) {
                fVar11 = *(float *)(pPVar1 + 4) - fVar8;
              }
              else {
                fVar11 = fVar8 - *(float *)(pPVar1 + 4);
              }
              fVar9 = *(float *)(pPVar3 + 8);
              if (fVar9 < *(float *)(pPVar1 + 8) || fVar9 == *(float *)(pPVar1 + 8)) {
                fVar6 = *(float *)(pPVar1 + 8) - fVar9;
              }
              else {
                fVar6 = fVar9 - *(float *)(pPVar1 + 8);
              }
              fVar9 = (fVar6 - fVar9) * param_8 + fVar9;
              fVar7 = (fVar10 - fVar7) * param_8 + fVar7;
              fVar8 = (fVar11 - fVar8) * param_8 + fVar8;
              fVar10 = 1.0;
            }
          }
          *(float *)pPVar5 = fVar7;
          *(float *)(pPVar5 + 4) = fVar8;
          *(float *)(pPVar5 + 8) = fVar9;
          *(float *)(pPVar5 + 0xc) = fVar10;
          pPVar5 = pPVar5 + 0x10;
          iVar2 = iVar2 + -1;
          pPVar3 = pPVar3 + 0x10;
        } while (0 < iVar2);
      }
      iVar4 = iVar4 + 1;
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar4 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,0>
// Address: 18004183c   Size: 537 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_0
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,RectT__ImagingEngine_IntegerTypes *param_7,float param_8)

{
  PixelABGR32F *pPVar1;
  int iVar2;
  PixelABGR32F *pPVar3;
  int iVar4;
  PixelABGR32F *pPVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar4 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar2) {
        pPVar3 = param_3;
        pPVar5 = param_1;
        do {
          pPVar1 = pPVar3 + ((longlong)param_5 - (longlong)param_3);
          fVar12 = param_8 * *(float *)(pPVar1 + 0xc);
          if (fVar12 == 0.0) {
            fVar7 = *(float *)pPVar3;
            fVar8 = *(float *)(pPVar3 + 4);
            fVar9 = *(float *)(pPVar3 + 8);
            fVar12 = *(float *)(pPVar3 + 0xc);
          }
          else {
            fVar10 = *(float *)pPVar1;
            fVar7 = *(float *)pPVar3;
            if (fVar12 == 1.0) {
              if (fVar7 <= fVar10) {
                fVar7 = fVar10 - fVar7;
              }
              else {
                fVar7 = fVar7 - fVar10;
              }
              fVar10 = *(float *)(pPVar1 + 4);
              fVar8 = *(float *)(pPVar3 + 4);
              if (fVar8 <= fVar10) {
                fVar8 = fVar10 - fVar8;
              }
              else {
                fVar8 = fVar8 - fVar10;
              }
              fVar10 = *(float *)(pPVar1 + 8);
              fVar9 = *(float *)(pPVar3 + 8);
              if (fVar9 <= fVar10) {
                fVar9 = fVar10 - fVar9;
              }
              else {
                fVar9 = fVar9 - fVar10;
              }
            }
            else {
              if (fVar7 <= fVar10) {
                fVar10 = fVar10 - fVar7;
              }
              else {
                fVar10 = fVar7 - fVar10;
              }
              fVar8 = *(float *)(pPVar3 + 4);
              if (fVar8 < *(float *)(pPVar1 + 4) || fVar8 == *(float *)(pPVar1 + 4)) {
                fVar11 = *(float *)(pPVar1 + 4) - fVar8;
              }
              else {
                fVar11 = fVar8 - *(float *)(pPVar1 + 4);
              }
              fVar9 = *(float *)(pPVar3 + 8);
              if (fVar9 < *(float *)(pPVar1 + 8) || fVar9 == *(float *)(pPVar1 + 8)) {
                fVar6 = *(float *)(pPVar1 + 8) - fVar9;
              }
              else {
                fVar6 = fVar9 - *(float *)(pPVar1 + 8);
              }
              fVar9 = (fVar6 - fVar9) * fVar12 + fVar9;
              fVar7 = (fVar10 - fVar7) * fVar12 + fVar7;
              fVar8 = (fVar11 - fVar8) * fVar12 + fVar8;
              fVar12 = 1.0;
            }
          }
          *(float *)pPVar5 = fVar7;
          *(float *)(pPVar5 + 4) = fVar8;
          *(float *)(pPVar5 + 8) = fVar9;
          *(float *)(pPVar5 + 0xc) = fVar12;
          pPVar5 = pPVar5 + 0x10;
          iVar2 = iVar2 + -1;
          pPVar3 = pPVar3 + 0x10;
        } while (0 < iVar2);
      }
      iVar4 = iVar4 + 1;
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar4 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,1>
// Address: 180041ebc   Size: 957 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9
          ,float param_10,bool param_11)

{
  PixelABGR32F *pPVar1;
  int iVar2;
  PixelABGR32F *pPVar3;
  PixelABGR32F *pPVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar5 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar2) {
          pPVar3 = param_3;
          pPVar4 = param_1;
          do {
            pPVar1 = pPVar3 + ((longlong)param_5 - (longlong)param_3);
            fVar12 = param_10 * *(float *)(pPVar4 + (longlong)(param_7 + (0xc - (longlong)param_1)))
            ;
            if (fVar12 == 0.0) {
              fVar7 = *(float *)pPVar3;
              fVar8 = *(float *)(pPVar3 + 4);
              fVar9 = *(float *)(pPVar3 + 8);
              fVar12 = *(float *)(pPVar3 + 0xc);
            }
            else {
              fVar10 = *(float *)pPVar1;
              fVar7 = *(float *)pPVar3;
              if (fVar12 == 1.0) {
                if (fVar7 <= fVar10) {
                  fVar7 = fVar10 - fVar7;
                }
                else {
                  fVar7 = fVar7 - fVar10;
                }
                fVar10 = *(float *)(pPVar1 + 4);
                fVar8 = *(float *)(pPVar3 + 4);
                if (fVar8 <= fVar10) {
                  fVar8 = fVar10 - fVar8;
                }
                else {
                  fVar8 = fVar8 - fVar10;
                }
                fVar10 = *(float *)(pPVar1 + 8);
                fVar9 = *(float *)(pPVar3 + 8);
                if (fVar9 <= fVar10) {
                  fVar9 = fVar10 - fVar9;
                }
                else {
                  fVar9 = fVar9 - fVar10;
                }
              }
              else {
                if (fVar7 <= fVar10) {
                  fVar10 = fVar10 - fVar7;
                }
                else {
                  fVar10 = fVar7 - fVar10;
                }
                fVar8 = *(float *)(pPVar3 + 4);
                if (fVar8 < *(float *)(pPVar1 + 4) || fVar8 == *(float *)(pPVar1 + 4)) {
                  fVar11 = *(float *)(pPVar1 + 4) - fVar8;
                }
                else {
                  fVar11 = fVar8 - *(float *)(pPVar1 + 4);
                }
                fVar9 = *(float *)(pPVar3 + 8);
                if (fVar9 < *(float *)(pPVar1 + 8) || fVar9 == *(float *)(pPVar1 + 8)) {
                  fVar6 = *(float *)(pPVar1 + 8) - fVar9;
                }
                else {
                  fVar6 = fVar9 - *(float *)(pPVar1 + 8);
                }
                fVar9 = (fVar6 - fVar9) * fVar12 + fVar9;
                fVar7 = (fVar10 - fVar7) * fVar12 + fVar7;
                fVar8 = (fVar11 - fVar8) * fVar12 + fVar8;
                fVar12 = 1.0;
              }
            }
            *(float *)pPVar4 = fVar7;
            *(float *)(pPVar4 + 4) = fVar8;
            *(float *)(pPVar4 + 8) = fVar9;
            *(float *)(pPVar4 + 0xc) = fVar12;
            pPVar4 = pPVar4 + 0x10;
            iVar2 = iVar2 + -1;
            pPVar3 = pPVar3 + 0x10;
          } while (0 < iVar2);
        }
      }
      else if (0 < iVar2) {
        pPVar3 = param_3;
        pPVar4 = param_1;
        do {
          pPVar1 = pPVar3 + ((longlong)param_5 - (longlong)param_3);
          fVar12 = (1.0 - *(float *)(pPVar4 + (longlong)(param_7 + (0xc - (longlong)param_1)))) *
                   param_10;
          if (fVar12 == 0.0) {
            fVar7 = *(float *)pPVar3;
            fVar8 = *(float *)(pPVar3 + 4);
            fVar9 = *(float *)(pPVar3 + 8);
            fVar12 = *(float *)(pPVar3 + 0xc);
          }
          else {
            fVar10 = *(float *)pPVar1;
            fVar7 = *(float *)pPVar3;
            if (fVar12 == 1.0) {
              if (fVar7 <= fVar10) {
                fVar7 = fVar10 - fVar7;
              }
              else {
                fVar7 = fVar7 - fVar10;
              }
              fVar10 = *(float *)(pPVar1 + 4);
              fVar8 = *(float *)(pPVar3 + 4);
              if (fVar8 <= fVar10) {
                fVar8 = fVar10 - fVar8;
              }
              else {
                fVar8 = fVar8 - fVar10;
              }
              fVar10 = *(float *)(pPVar1 + 8);
              fVar9 = *(float *)(pPVar3 + 8);
              if (fVar9 <= fVar10) {
                fVar9 = fVar10 - fVar9;
              }
              else {
                fVar9 = fVar9 - fVar10;
              }
            }
            else {
              if (fVar7 <= fVar10) {
                fVar10 = fVar10 - fVar7;
              }
              else {
                fVar10 = fVar7 - fVar10;
              }
              fVar8 = *(float *)(pPVar3 + 4);
              if (fVar8 < *(float *)(pPVar1 + 4) || fVar8 == *(float *)(pPVar1 + 4)) {
                fVar11 = *(float *)(pPVar1 + 4) - fVar8;
              }
              else {
                fVar11 = fVar8 - *(float *)(pPVar1 + 4);
              }
              fVar9 = *(float *)(pPVar3 + 8);
              if (fVar9 < *(float *)(pPVar1 + 8) || fVar9 == *(float *)(pPVar1 + 8)) {
                fVar6 = *(float *)(pPVar1 + 8) - fVar9;
              }
              else {
                fVar6 = fVar9 - *(float *)(pPVar1 + 8);
              }
              fVar9 = (fVar6 - fVar9) * fVar12 + fVar9;
              fVar7 = (fVar10 - fVar7) * fVar12 + fVar7;
              fVar8 = (fVar11 - fVar8) * fVar12 + fVar8;
              fVar12 = 1.0;
            }
          }
          *(float *)pPVar4 = fVar7;
          *(float *)(pPVar4 + 4) = fVar8;
          *(float *)(pPVar4 + 8) = fVar9;
          *(float *)(pPVar4 + 0xc) = fVar12;
          pPVar4 = pPVar4 + 0x10;
          iVar2 = iVar2 + -1;
          pPVar3 = pPVar3 + 0x10;
        } while (0 < iVar2);
      }
      iVar5 = iVar5 + 1;
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (iVar5 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0>
// Address: 180042a0c   Size: 967 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9
          ,float param_10,bool param_11)

{
  PixelABGR32F *pPVar1;
  int iVar2;
  PixelABGR32F *pPVar3;
  PixelABGR32F *pPVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  iVar5 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar2) {
          pPVar3 = param_3;
          pPVar4 = param_1;
          do {
            pPVar1 = pPVar3 + ((longlong)param_5 - (longlong)param_3);
            fVar10 = param_10 * *(float *)(pPVar4 + (longlong)(param_7 + (0xc - (longlong)param_1)))
                     * *(float *)(pPVar1 + 0xc);
            if (fVar10 == 0.0) {
              fVar7 = *(float *)pPVar3;
              fVar8 = *(float *)(pPVar3 + 4);
              fVar9 = *(float *)(pPVar3 + 8);
              fVar10 = *(float *)(pPVar3 + 0xc);
            }
            else {
              fVar11 = *(float *)pPVar1;
              fVar7 = *(float *)pPVar3;
              if (fVar10 == 1.0) {
                if (fVar7 <= fVar11) {
                  fVar7 = fVar11 - fVar7;
                }
                else {
                  fVar7 = fVar7 - fVar11;
                }
                fVar11 = *(float *)(pPVar1 + 4);
                fVar8 = *(float *)(pPVar3 + 4);
                if (fVar8 <= fVar11) {
                  fVar8 = fVar11 - fVar8;
                }
                else {
                  fVar8 = fVar8 - fVar11;
                }
                fVar11 = *(float *)(pPVar1 + 8);
                fVar9 = *(float *)(pPVar3 + 8);
                if (fVar9 <= fVar11) {
                  fVar9 = fVar11 - fVar9;
                }
                else {
                  fVar9 = fVar9 - fVar11;
                }
              }
              else {
                if (fVar7 <= fVar11) {
                  fVar11 = fVar11 - fVar7;
                }
                else {
                  fVar11 = fVar7 - fVar11;
                }
                fVar8 = *(float *)(pPVar3 + 4);
                if (fVar8 < *(float *)(pPVar1 + 4) || fVar8 == *(float *)(pPVar1 + 4)) {
                  fVar12 = *(float *)(pPVar1 + 4) - fVar8;
                }
                else {
                  fVar12 = fVar8 - *(float *)(pPVar1 + 4);
                }
                fVar9 = *(float *)(pPVar3 + 8);
                if (fVar9 < *(float *)(pPVar1 + 8) || fVar9 == *(float *)(pPVar1 + 8)) {
                  fVar6 = *(float *)(pPVar1 + 8) - fVar9;
                }
                else {
                  fVar6 = fVar9 - *(float *)(pPVar1 + 8);
                }
                fVar9 = (fVar6 - fVar9) * fVar10 + fVar9;
                fVar7 = (fVar11 - fVar7) * fVar10 + fVar7;
                fVar8 = (fVar12 - fVar8) * fVar10 + fVar8;
                fVar10 = 1.0;
              }
            }
            *(float *)pPVar4 = fVar7;
            *(float *)(pPVar4 + 4) = fVar8;
            *(float *)(pPVar4 + 8) = fVar9;
            *(float *)(pPVar4 + 0xc) = fVar10;
            pPVar4 = pPVar4 + 0x10;
            iVar2 = iVar2 + -1;
            pPVar3 = pPVar3 + 0x10;
          } while (0 < iVar2);
        }
      }
      else if (0 < iVar2) {
        pPVar3 = param_3;
        pPVar4 = param_1;
        do {
          pPVar1 = pPVar3 + ((longlong)param_5 - (longlong)param_3);
          fVar10 = (1.0 - *(float *)(pPVar4 + (longlong)(param_7 + (0xc - (longlong)param_1)))) *
                   param_10 * *(float *)(pPVar1 + 0xc);
          if (fVar10 == 0.0) {
            fVar7 = *(float *)pPVar3;
            fVar8 = *(float *)(pPVar3 + 4);
            fVar9 = *(float *)(pPVar3 + 8);
            fVar10 = *(float *)(pPVar3 + 0xc);
          }
          else {
            fVar11 = *(float *)pPVar1;
            fVar7 = *(float *)pPVar3;
            if (fVar10 == 1.0) {
              if (fVar7 <= fVar11) {
                fVar7 = fVar11 - fVar7;
              }
              else {
                fVar7 = fVar7 - fVar11;
              }
              fVar11 = *(float *)(pPVar1 + 4);
              fVar8 = *(float *)(pPVar3 + 4);
              if (fVar8 <= fVar11) {
                fVar8 = fVar11 - fVar8;
              }
              else {
                fVar8 = fVar8 - fVar11;
              }
              fVar11 = *(float *)(pPVar1 + 8);
              fVar9 = *(float *)(pPVar3 + 8);
              if (fVar9 <= fVar11) {
                fVar9 = fVar11 - fVar9;
              }
              else {
                fVar9 = fVar9 - fVar11;
              }
            }
            else {
              if (fVar7 <= fVar11) {
                fVar11 = fVar11 - fVar7;
              }
              else {
                fVar11 = fVar7 - fVar11;
              }
              fVar8 = *(float *)(pPVar3 + 4);
              if (fVar8 < *(float *)(pPVar1 + 4) || fVar8 == *(float *)(pPVar1 + 4)) {
                fVar12 = *(float *)(pPVar1 + 4) - fVar8;
              }
              else {
                fVar12 = fVar8 - *(float *)(pPVar1 + 4);
              }
              fVar9 = *(float *)(pPVar3 + 8);
              if (fVar9 < *(float *)(pPVar1 + 8) || fVar9 == *(float *)(pPVar1 + 8)) {
                fVar6 = *(float *)(pPVar1 + 8) - fVar9;
              }
              else {
                fVar6 = fVar9 - *(float *)(pPVar1 + 8);
              }
              fVar9 = (fVar6 - fVar9) * fVar10 + fVar9;
              fVar7 = (fVar11 - fVar7) * fVar10 + fVar7;
              fVar8 = (fVar12 - fVar8) * fVar10 + fVar8;
              fVar10 = 1.0;
            }
          }
          *(float *)pPVar4 = fVar7;
          *(float *)(pPVar4 + 4) = fVar8;
          *(float *)(pPVar4 + 8) = fVar9;
          *(float *)(pPVar4 + 0xc) = fVar10;
          pPVar4 = pPVar4 + 0x10;
          iVar2 = iVar2 + -1;
          pPVar3 = pPVar3 + 0x10;
        } while (0 < iVar2);
      }
      iVar5 = iVar5 + 1;
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (iVar5 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,1>
// Address: 180043574   Size: 1010 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          float param_10,bool param_11)

{
  PixelABGR32F *pPVar1;
  int iVar2;
  PixelABGR32F *pPVar3;
  PixelABGR32F *pPVar4;
  PixelARGB8 *pPVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_98;
  
  local_98 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar2) {
          pPVar5 = param_7 + 3;
          pPVar3 = param_1;
          pPVar4 = param_3;
          do {
            pPVar1 = pPVar4 + ((longlong)param_5 - (longlong)param_3);
            fVar12 = param_10 * (float)(&DAT_18019c0e0)[(byte)*pPVar5];
            if (fVar12 == 0.0) {
              fVar7 = *(float *)pPVar4;
              fVar8 = *(float *)(pPVar4 + 4);
              fVar9 = *(float *)(pPVar4 + 8);
              fVar12 = *(float *)(pPVar4 + 0xc);
            }
            else {
              fVar11 = *(float *)pPVar1;
              fVar7 = *(float *)pPVar4;
              if (fVar12 == 1.0) {
                if (fVar7 <= fVar11) {
                  fVar7 = fVar11 - fVar7;
                }
                else {
                  fVar7 = fVar7 - fVar11;
                }
                fVar11 = *(float *)(pPVar1 + 4);
                fVar8 = *(float *)(pPVar4 + 4);
                if (fVar8 <= fVar11) {
                  fVar8 = fVar11 - fVar8;
                }
                else {
                  fVar8 = fVar8 - fVar11;
                }
                fVar11 = *(float *)(pPVar1 + 8);
                fVar9 = *(float *)(pPVar4 + 8);
                if (fVar9 <= fVar11) {
                  fVar9 = fVar11 - fVar9;
                }
                else {
                  fVar9 = fVar9 - fVar11;
                }
              }
              else {
                if (fVar7 <= fVar11) {
                  fVar11 = fVar11 - fVar7;
                }
                else {
                  fVar11 = fVar7 - fVar11;
                }
                fVar8 = *(float *)(pPVar4 + 4);
                if (fVar8 < *(float *)(pPVar1 + 4) || fVar8 == *(float *)(pPVar1 + 4)) {
                  fVar10 = *(float *)(pPVar1 + 4) - fVar8;
                }
                else {
                  fVar10 = fVar8 - *(float *)(pPVar1 + 4);
                }
                fVar9 = *(float *)(pPVar4 + 8);
                if (fVar9 < *(float *)(pPVar1 + 8) || fVar9 == *(float *)(pPVar1 + 8)) {
                  fVar6 = *(float *)(pPVar1 + 8) - fVar9;
                }
                else {
                  fVar6 = fVar9 - *(float *)(pPVar1 + 8);
                }
                fVar9 = (fVar6 - fVar9) * fVar12 + fVar9;
                fVar7 = (fVar11 - fVar7) * fVar12 + fVar7;
                fVar8 = (fVar10 - fVar8) * fVar12 + fVar8;
                fVar12 = 1.0;
              }
            }
            *(float *)pPVar3 = fVar7;
            *(float *)(pPVar3 + 4) = fVar8;
            *(float *)(pPVar3 + 8) = fVar9;
            *(float *)(pPVar3 + 0xc) = fVar12;
            pPVar3 = pPVar3 + 0x10;
            pPVar5 = pPVar5 + 4;
            iVar2 = iVar2 + -1;
            pPVar4 = pPVar4 + 0x10;
          } while (0 < iVar2);
        }
      }
      else if (0 < iVar2) {
        pPVar5 = param_7 + 3;
        pPVar3 = param_1;
        pPVar4 = param_3;
        do {
          pPVar1 = pPVar4 + ((longlong)param_5 - (longlong)param_3);
          fVar12 = param_10 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar5];
          if (fVar12 == 0.0) {
            fVar7 = *(float *)pPVar4;
            fVar8 = *(float *)(pPVar4 + 4);
            fVar9 = *(float *)(pPVar4 + 8);
            fVar12 = *(float *)(pPVar4 + 0xc);
          }
          else {
            fVar11 = *(float *)pPVar1;
            fVar7 = *(float *)pPVar4;
            if (fVar12 == 1.0) {
              if (fVar7 <= fVar11) {
                fVar7 = fVar11 - fVar7;
              }
              else {
                fVar7 = fVar7 - fVar11;
              }
              fVar11 = *(float *)(pPVar1 + 4);
              fVar8 = *(float *)(pPVar4 + 4);
              if (fVar8 <= fVar11) {
                fVar8 = fVar11 - fVar8;
              }
              else {
                fVar8 = fVar8 - fVar11;
              }
              fVar11 = *(float *)(pPVar1 + 8);
              fVar9 = *(float *)(pPVar4 + 8);
              if (fVar9 <= fVar11) {
                fVar9 = fVar11 - fVar9;
              }
              else {
                fVar9 = fVar9 - fVar11;
              }
            }
            else {
              if (fVar7 <= fVar11) {
                fVar11 = fVar11 - fVar7;
              }
              else {
                fVar11 = fVar7 - fVar11;
              }
              fVar8 = *(float *)(pPVar4 + 4);
              if (fVar8 < *(float *)(pPVar1 + 4) || fVar8 == *(float *)(pPVar1 + 4)) {
                fVar10 = *(float *)(pPVar1 + 4) - fVar8;
              }
              else {
                fVar10 = fVar8 - *(float *)(pPVar1 + 4);
              }
              fVar9 = *(float *)(pPVar4 + 8);
              if (fVar9 < *(float *)(pPVar1 + 8) || fVar9 == *(float *)(pPVar1 + 8)) {
                fVar6 = *(float *)(pPVar1 + 8) - fVar9;
              }
              else {
                fVar6 = fVar9 - *(float *)(pPVar1 + 8);
              }
              fVar9 = (fVar6 - fVar9) * fVar12 + fVar9;
              fVar7 = (fVar11 - fVar7) * fVar12 + fVar7;
              fVar8 = (fVar10 - fVar8) * fVar12 + fVar8;
              fVar12 = 1.0;
            }
          }
          *(float *)pPVar3 = fVar7;
          *(float *)(pPVar3 + 4) = fVar8;
          *(float *)(pPVar3 + 8) = fVar9;
          *(float *)(pPVar3 + 0xc) = fVar12;
          pPVar3 = pPVar3 + 0x10;
          pPVar5 = pPVar5 + 4;
          iVar2 = iVar2 + -1;
          pPVar4 = pPVar4 + 0x10;
        } while (0 < iVar2);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      local_98 = local_98 + 1;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_98 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0>
// Address: 180044168   Size: 1022 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          float param_10,bool param_11)

{
  PixelABGR32F *pPVar1;
  int iVar2;
  PixelABGR32F *pPVar3;
  PixelABGR32F *pPVar4;
  PixelARGB8 *pPVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int local_98;
  
  local_98 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar2) {
          pPVar5 = param_7 + 3;
          pPVar3 = param_1;
          pPVar4 = param_3;
          do {
            pPVar1 = pPVar4 + ((longlong)param_5 - (longlong)param_3);
            fVar12 = param_10 * (float)(&DAT_18019c0e0)[(byte)*pPVar5] * *(float *)(pPVar1 + 0xc);
            if (fVar12 == 0.0) {
              fVar7 = *(float *)pPVar4;
              fVar8 = *(float *)(pPVar4 + 4);
              fVar9 = *(float *)(pPVar4 + 8);
              fVar12 = *(float *)(pPVar4 + 0xc);
            }
            else {
              fVar11 = *(float *)pPVar1;
              fVar7 = *(float *)pPVar4;
              if (fVar12 == 1.0) {
                if (fVar7 <= fVar11) {
                  fVar7 = fVar11 - fVar7;
                }
                else {
                  fVar7 = fVar7 - fVar11;
                }
                fVar11 = *(float *)(pPVar1 + 4);
                fVar8 = *(float *)(pPVar4 + 4);
                if (fVar8 <= fVar11) {
                  fVar8 = fVar11 - fVar8;
                }
                else {
                  fVar8 = fVar8 - fVar11;
                }
                fVar11 = *(float *)(pPVar1 + 8);
                fVar9 = *(float *)(pPVar4 + 8);
                if (fVar9 <= fVar11) {
                  fVar9 = fVar11 - fVar9;
                }
                else {
                  fVar9 = fVar9 - fVar11;
                }
              }
              else {
                if (fVar7 <= fVar11) {
                  fVar11 = fVar11 - fVar7;
                }
                else {
                  fVar11 = fVar7 - fVar11;
                }
                fVar8 = *(float *)(pPVar4 + 4);
                if (fVar8 < *(float *)(pPVar1 + 4) || fVar8 == *(float *)(pPVar1 + 4)) {
                  fVar10 = *(float *)(pPVar1 + 4) - fVar8;
                }
                else {
                  fVar10 = fVar8 - *(float *)(pPVar1 + 4);
                }
                fVar9 = *(float *)(pPVar4 + 8);
                if (fVar9 < *(float *)(pPVar1 + 8) || fVar9 == *(float *)(pPVar1 + 8)) {
                  fVar6 = *(float *)(pPVar1 + 8) - fVar9;
                }
                else {
                  fVar6 = fVar9 - *(float *)(pPVar1 + 8);
                }
                fVar9 = (fVar6 - fVar9) * fVar12 + fVar9;
                fVar7 = (fVar11 - fVar7) * fVar12 + fVar7;
                fVar8 = (fVar10 - fVar8) * fVar12 + fVar8;
                fVar12 = 1.0;
              }
            }
            *(float *)pPVar3 = fVar7;
            *(float *)(pPVar3 + 4) = fVar8;
            *(float *)(pPVar3 + 8) = fVar9;
            *(float *)(pPVar3 + 0xc) = fVar12;
            pPVar3 = pPVar3 + 0x10;
            pPVar5 = pPVar5 + 4;
            iVar2 = iVar2 + -1;
            pPVar4 = pPVar4 + 0x10;
          } while (0 < iVar2);
        }
      }
      else if (0 < iVar2) {
        pPVar5 = param_7 + 3;
        pPVar3 = param_1;
        pPVar4 = param_3;
        do {
          pPVar1 = pPVar4 + ((longlong)param_5 - (longlong)param_3);
          fVar12 = param_10 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar5] *
                   *(float *)(pPVar1 + 0xc);
          if (fVar12 == 0.0) {
            fVar7 = *(float *)pPVar4;
            fVar8 = *(float *)(pPVar4 + 4);
            fVar9 = *(float *)(pPVar4 + 8);
            fVar12 = *(float *)(pPVar4 + 0xc);
          }
          else {
            fVar11 = *(float *)pPVar1;
            fVar7 = *(float *)pPVar4;
            if (fVar12 == 1.0) {
              if (fVar7 <= fVar11) {
                fVar7 = fVar11 - fVar7;
              }
              else {
                fVar7 = fVar7 - fVar11;
              }
              fVar11 = *(float *)(pPVar1 + 4);
              fVar8 = *(float *)(pPVar4 + 4);
              if (fVar8 <= fVar11) {
                fVar8 = fVar11 - fVar8;
              }
              else {
                fVar8 = fVar8 - fVar11;
              }
              fVar11 = *(float *)(pPVar1 + 8);
              fVar9 = *(float *)(pPVar4 + 8);
              if (fVar9 <= fVar11) {
                fVar9 = fVar11 - fVar9;
              }
              else {
                fVar9 = fVar9 - fVar11;
              }
            }
            else {
              if (fVar7 <= fVar11) {
                fVar11 = fVar11 - fVar7;
              }
              else {
                fVar11 = fVar7 - fVar11;
              }
              fVar8 = *(float *)(pPVar4 + 4);
              if (fVar8 < *(float *)(pPVar1 + 4) || fVar8 == *(float *)(pPVar1 + 4)) {
                fVar10 = *(float *)(pPVar1 + 4) - fVar8;
              }
              else {
                fVar10 = fVar8 - *(float *)(pPVar1 + 4);
              }
              fVar9 = *(float *)(pPVar4 + 8);
              if (fVar9 < *(float *)(pPVar1 + 8) || fVar9 == *(float *)(pPVar1 + 8)) {
                fVar6 = *(float *)(pPVar1 + 8) - fVar9;
              }
              else {
                fVar6 = fVar9 - *(float *)(pPVar1 + 8);
              }
              fVar9 = (fVar6 - fVar9) * fVar12 + fVar9;
              fVar7 = (fVar11 - fVar7) * fVar12 + fVar7;
              fVar8 = (fVar10 - fVar8) * fVar12 + fVar8;
              fVar12 = 1.0;
            }
          }
          *(float *)pPVar3 = fVar7;
          *(float *)(pPVar3 + 4) = fVar8;
          *(float *)(pPVar3 + 8) = fVar9;
          *(float *)(pPVar3 + 0xc) = fVar12;
          pPVar3 = pPVar3 + 0x10;
          pPVar5 = pPVar5 + 4;
          iVar2 = iVar2 + -1;
          pPVar4 = pPVar4 + 0x10;
        } while (0 < iVar2);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      local_98 = local_98 + 1;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_98 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,1>
// Address: 180044d80   Size: 692 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  PixelARGB8 PVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  PixelARGB8 *pPVar15;
  char cVar16;
  int iVar17;
  undefined4 local_48;
  undefined4 local_44;
  PixelARGB8 *local_38;
  
  iVar17 = 0;
  iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar8) {
    do {
      iVar8 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar8) {
        pPVar15 = param_3;
        local_38 = param_1;
        do {
          pPVar1 = pPVar15 + ((longlong)param_5 - (longlong)param_3);
          if (param_8 == '\0') {
            local_48 = *(undefined4 *)pPVar15;
          }
          else {
            PVar2 = pPVar1[2];
            PVar3 = pPVar15[2];
            if (param_8 == 0xff) {
              if ((byte)PVar2 < (byte)PVar3) {
                cVar16 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar16 = (char)PVar2 - (char)PVar3;
              }
              PVar2 = pPVar1[1];
              PVar3 = pPVar15[1];
              if ((byte)PVar2 < (byte)PVar3) {
                cVar9 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar9 = (char)PVar2 - (char)PVar3;
              }
              PVar2 = *pPVar1;
              PVar3 = *pPVar15;
              if ((byte)PVar2 < (byte)PVar3) {
                cVar10 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar10 = (char)PVar2 - (char)PVar3;
              }
              local_48 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar16),cVar9),cVar10);
            }
            else {
              PVar4 = pPVar1[1];
              PVar6 = (PixelARGB8)((char)PVar3 - (char)PVar2);
              if ((byte)PVar3 <= (byte)PVar2) {
                PVar6 = (PixelARGB8)((char)PVar2 - (char)PVar3);
              }
              PVar2 = pPVar15[1];
              PVar7 = (PixelARGB8)((char)PVar2 - (char)PVar4);
              if ((byte)PVar2 <= (byte)PVar4) {
                PVar7 = (PixelARGB8)((char)PVar4 - (char)PVar2);
              }
              PVar4 = *pPVar1;
              PVar5 = *pPVar15;
              bVar14 = (char)PVar4 - (char)PVar5;
              uVar11 = (uint)(byte)((char)PVar5 - (char)PVar4);
              if ((byte)PVar5 <= (byte)PVar4) {
                uVar11 = (uint)bVar14;
              }
              iVar12 = ((uint)(byte)PVar6 - (uint)(byte)PVar3) * (uint)param_8 +
                       (((uint)bVar14 - (uint)bVar14) - (uint)((byte)PVar6 < (byte)PVar3)) + 0x80;
              local_44 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                                    (char)PVar3) << 0x10);
              iVar12 = ((uint)(byte)PVar7 - (uint)(byte)PVar2) * (uint)param_8 +
                       (0x80 - (uint)((byte)PVar7 < (byte)PVar2));
              iVar13 = (uVar11 - (byte)PVar5) * (uint)param_8 +
                       (0x80 - (uint)((byte)SUB41(uVar11,0) < (byte)PVar5));
              local_44 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_44), 2, 2),
                                           (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2
                                          ),
                                  (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar5);
              local_48 = local_44;
            }
          }
          *(undefined4 *)local_38 = local_48;
          iVar8 = iVar8 + -1;
          local_38 = local_38 + 4;
          pPVar15 = pPVar15 + 4;
        } while (0 < iVar8);
      }
      iVar17 = iVar17 + 1;
      param_5 = param_5 + (longlong)param_6 * 4;
      param_3 = param_3 + (longlong)param_4 * 4;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar17 < iVar8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,0>
// Address: 180045594   Size: 727 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  PixelARGB8 PVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  char cVar15;
  byte bVar16;
  PixelARGB8 *pPVar17;
  undefined4 local_68;
  undefined4 local_64;
  int local_60;
  PixelARGB8 *local_50;
  
  local_60 = 0;
  iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar8) {
    do {
      iVar8 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar8) {
        pPVar17 = param_3;
        local_50 = param_1;
        do {
          pPVar1 = pPVar17 + ((longlong)param_5 - (longlong)param_3);
          uVar11 = (uint)(byte)pPVar1[3] * (uint)param_8 + 0x80;
          bVar16 = (byte)((uVar11 >> 8) + uVar11 >> 8);
          if (bVar16 == 0) {
            local_68 = *(undefined4 *)pPVar17;
          }
          else {
            PVar2 = pPVar1[2];
            PVar3 = pPVar17[2];
            if (bVar16 == 0xff) {
              if ((byte)PVar2 < (byte)PVar3) {
                cVar15 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar15 = (char)PVar2 - (char)PVar3;
              }
              PVar2 = pPVar1[1];
              PVar3 = pPVar17[1];
              if ((byte)PVar2 < (byte)PVar3) {
                cVar9 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar9 = (char)PVar2 - (char)PVar3;
              }
              PVar2 = *pPVar1;
              PVar3 = *pPVar17;
              if ((byte)PVar2 < (byte)PVar3) {
                cVar10 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar10 = (char)PVar2 - (char)PVar3;
              }
              local_68 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar15),cVar9),cVar10);
            }
            else {
              PVar4 = pPVar1[1];
              PVar6 = (PixelARGB8)((char)PVar3 - (char)PVar2);
              if ((byte)PVar3 <= (byte)PVar2) {
                PVar6 = (PixelARGB8)((char)PVar2 - (char)PVar3);
              }
              PVar2 = pPVar17[1];
              PVar7 = (PixelARGB8)((char)PVar2 - (char)PVar4);
              if ((byte)PVar2 <= (byte)PVar4) {
                PVar7 = (PixelARGB8)((char)PVar4 - (char)PVar2);
              }
              PVar4 = *pPVar1;
              PVar5 = *pPVar17;
              bVar14 = (char)PVar4 - (char)PVar5;
              uVar11 = (uint)(byte)((char)PVar5 - (char)PVar4);
              if ((byte)PVar5 <= (byte)PVar4) {
                uVar11 = (uint)bVar14;
              }
              iVar12 = ((uint)(byte)PVar6 - (uint)(byte)PVar3) * (uint)bVar16 +
                       (((uint)bVar14 - (uint)bVar14) - (uint)((byte)PVar6 < (byte)PVar3)) + 0x80;
              local_64 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                                    (char)PVar3) << 0x10);
              iVar12 = ((uint)(byte)PVar7 - (uint)(byte)PVar2) * (uint)bVar16 +
                       (0x80 - (uint)((byte)PVar7 < (byte)PVar2));
              iVar13 = (uVar11 - (byte)PVar5) * (uint)bVar16 +
                       (0x80 - (uint)((byte)SUB41(uVar11,0) < (byte)PVar5));
              local_64 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_64), 2, 2),
                                           (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2
                                          ),
                                  (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar5);
              local_68 = local_64;
            }
          }
          *(undefined4 *)local_50 = local_68;
          iVar8 = iVar8 + -1;
          local_50 = local_50 + 4;
          pPVar17 = pPVar17 + 4;
        } while (0 < iVar8);
      }
      local_60 = local_60 + 1;
      param_5 = param_5 + (longlong)param_6 * 4;
      param_3 = param_3 + (longlong)param_4 * 4;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (local_60 < iVar8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,1>
// Address: 180045e0c   Size: 1328 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8
   const * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  PixelARGB8 PVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  char cVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  PixelARGB8 *pPVar15;
  char cVar16;
  byte bVar17;
  PixelARGB8 *pPVar18;
  PixelARGB8 *local_res18;
  undefined4 local_68;
  undefined4 local_60;
  undefined4 local_5c;
  int local_50;
  
  local_50 = 0;
  iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar8) {
    local_res18 = param_3;
    do {
      iVar8 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar8) {
          pPVar15 = local_res18;
          pPVar18 = param_1;
          do {
            pPVar1 = pPVar15 + ((longlong)param_5 - (longlong)local_res18);
            uVar9 = (uint)(byte)pPVar18[(longlong)(param_7 + (3 - (longlong)param_1))] *
                    (uint)param_10 + 0x80;
            bVar17 = (byte)((uVar9 >> 8) + uVar9 >> 8);
            if (bVar17 == 0) {
              local_68 = *(undefined4 *)pPVar15;
            }
            else {
              PVar2 = pPVar1[2];
              PVar3 = pPVar15[2];
              if (bVar17 == 0xff) {
                if ((byte)PVar2 < (byte)PVar3) {
                  cVar16 = (char)PVar3 - (char)PVar2;
                }
                else {
                  cVar16 = (char)PVar2 - (char)PVar3;
                }
                PVar2 = pPVar1[1];
                PVar3 = pPVar15[1];
                if ((byte)PVar2 < (byte)PVar3) {
                  cVar10 = (char)PVar3 - (char)PVar2;
                }
                else {
                  cVar10 = (char)PVar2 - (char)PVar3;
                }
                PVar2 = *pPVar1;
                PVar3 = *pPVar15;
                if ((byte)PVar2 < (byte)PVar3) {
                  cVar11 = (char)PVar3 - (char)PVar2;
                }
                else {
                  cVar11 = (char)PVar2 - (char)PVar3;
                }
                local_68 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar16),cVar10),cVar11);
              }
              else {
                PVar4 = pPVar1[1];
                PVar6 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                if ((byte)PVar3 <= (byte)PVar2) {
                  PVar6 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                }
                PVar2 = pPVar15[1];
                PVar7 = (PixelARGB8)((char)PVar2 - (char)PVar4);
                if ((byte)PVar2 <= (byte)PVar4) {
                  PVar7 = (PixelARGB8)((char)PVar4 - (char)PVar2);
                }
                PVar4 = *pPVar1;
                PVar5 = *pPVar15;
                bVar14 = (char)PVar4 - (char)PVar5;
                uVar9 = (uint)(byte)((char)PVar5 - (char)PVar4);
                if ((byte)PVar5 <= (byte)PVar4) {
                  uVar9 = (uint)bVar14;
                }
                iVar12 = ((uint)(byte)PVar6 - (uint)(byte)PVar3) * (uint)bVar17 +
                         (((uint)bVar14 - (uint)bVar14) - (uint)((byte)PVar6 < (byte)PVar3)) + 0x80;
                local_60 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                                      (char)PVar3) << 0x10);
                iVar12 = ((uint)(byte)PVar7 - (uint)(byte)PVar2) * (uint)bVar17 +
                         (0x80 - (uint)((byte)PVar7 < (byte)PVar2));
                iVar13 = (uVar9 - (byte)PVar5) * (uint)bVar17 +
                         (0x80 - (uint)((byte)SUB41(uVar9,0) < (byte)PVar5));
                local_60 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_60), 2, 2),
                                             (char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                             (char)PVar2),
                                    (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar5);
                local_68 = local_60;
              }
            }
            *(undefined4 *)pPVar18 = local_68;
            iVar8 = iVar8 + -1;
            pPVar18 = pPVar18 + 4;
            pPVar15 = pPVar15 + 4;
          } while (0 < iVar8);
        }
      }
      else if (0 < iVar8) {
        pPVar15 = local_res18;
        pPVar18 = param_1;
        do {
          pPVar1 = pPVar15 + ((longlong)param_5 - (longlong)local_res18);
          uVar9 = (uint)(byte)~(byte)pPVar18[(longlong)(param_7 + (3 - (longlong)param_1))] *
                  (uint)param_10 + 0x80;
          bVar17 = (byte)((uVar9 >> 8) + uVar9 >> 8);
          if (bVar17 == 0) {
            local_68 = *(undefined4 *)pPVar15;
          }
          else {
            PVar2 = pPVar1[2];
            PVar3 = pPVar15[2];
            if (bVar17 == 0xff) {
              if ((byte)PVar2 < (byte)PVar3) {
                cVar16 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar16 = (char)PVar2 - (char)PVar3;
              }
              PVar2 = pPVar1[1];
              PVar3 = pPVar15[1];
              if ((byte)PVar2 < (byte)PVar3) {
                cVar10 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar10 = (char)PVar2 - (char)PVar3;
              }
              PVar2 = *pPVar1;
              PVar3 = *pPVar15;
              if ((byte)PVar2 < (byte)PVar3) {
                cVar11 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar11 = (char)PVar2 - (char)PVar3;
              }
              local_68 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar16),cVar10),cVar11);
            }
            else {
              PVar4 = pPVar1[1];
              PVar6 = (PixelARGB8)((char)PVar3 - (char)PVar2);
              if ((byte)PVar3 <= (byte)PVar2) {
                PVar6 = (PixelARGB8)((char)PVar2 - (char)PVar3);
              }
              PVar2 = pPVar15[1];
              PVar7 = (PixelARGB8)((char)PVar2 - (char)PVar4);
              if ((byte)PVar2 <= (byte)PVar4) {
                PVar7 = (PixelARGB8)((char)PVar4 - (char)PVar2);
              }
              PVar4 = *pPVar1;
              PVar5 = *pPVar15;
              bVar14 = (char)PVar4 - (char)PVar5;
              uVar9 = (uint)(byte)((char)PVar5 - (char)PVar4);
              if ((byte)PVar5 <= (byte)PVar4) {
                uVar9 = (uint)bVar14;
              }
              iVar12 = ((uint)(byte)PVar6 - (uint)(byte)PVar3) * (uint)bVar17 +
                       (((uint)bVar14 - (uint)bVar14) - (uint)((byte)PVar6 < (byte)PVar3)) + 0x80;
              local_5c = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                                    (char)PVar3) << 0x10);
              iVar12 = ((uint)(byte)PVar7 - (uint)(byte)PVar2) * (uint)bVar17 +
                       (0x80 - (uint)((byte)PVar7 < (byte)PVar2));
              iVar13 = (uVar9 - (byte)PVar5) * (uint)bVar17 +
                       (0x80 - (uint)((byte)SUB41(uVar9,0) < (byte)PVar5));
              local_5c = CONCAT31(CONCAT21(GhidraSub((void *)&(local_5c), 2, 2),
                                           (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2
                                          ),
                                  (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar5);
              local_68 = local_5c;
            }
          }
          *(undefined4 *)pPVar18 = local_68;
          iVar8 = iVar8 + -1;
          pPVar18 = pPVar18 + 4;
          pPVar15 = pPVar15 + 4;
        } while (0 < iVar8);
      }
      param_5 = param_5 + (longlong)param_6 * 4;
      local_50 = local_50 + 1;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_50 < iVar8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0>
// Address: 180046d6c   Size: 1364 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8
   const * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  PixelARGB8 PVar7;
  int iVar8;
  char cVar9;
  char cVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  byte bVar14;
  char cVar15;
  byte bVar16;
  PixelARGB8 PVar17;
  PixelARGB8 *pPVar18;
  PixelARGB8 *pPVar19;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_78;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  
  local_64 = 0;
  iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar8) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar8 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar8) {
          pPVar18 = local_res18;
          pPVar19 = local_res8;
          do {
            pPVar1 = pPVar18 + ((longlong)param_5 - (longlong)local_res18);
            uVar11 = (uint)(byte)pPVar19[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                     (uint)param_10 + 0x80;
            uVar11 = ((uVar11 >> 8) + uVar11 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar16 = (byte)((uVar11 >> 8) + uVar11 >> 8);
            if (bVar16 == 0) {
              local_78 = *(undefined4 *)pPVar18;
            }
            else {
              PVar2 = pPVar1[2];
              PVar3 = pPVar18[2];
              if (bVar16 == 0xff) {
                if ((byte)PVar2 < (byte)PVar3) {
                  cVar15 = (char)PVar3 - (char)PVar2;
                }
                else {
                  cVar15 = (char)PVar2 - (char)PVar3;
                }
                PVar2 = pPVar1[1];
                PVar3 = pPVar18[1];
                if ((byte)PVar2 < (byte)PVar3) {
                  cVar9 = (char)PVar3 - (char)PVar2;
                }
                else {
                  cVar9 = (char)PVar2 - (char)PVar3;
                }
                PVar2 = *pPVar1;
                PVar3 = *pPVar18;
                if ((byte)PVar2 < (byte)PVar3) {
                  cVar10 = (char)PVar3 - (char)PVar2;
                }
                else {
                  cVar10 = (char)PVar2 - (char)PVar3;
                }
                local_78 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar15),cVar9),cVar10);
              }
              else {
                PVar4 = pPVar1[1];
                PVar7 = (PixelARGB8)((char)PVar3 - (char)PVar2);
                if ((byte)PVar3 <= (byte)PVar2) {
                  PVar7 = (PixelARGB8)((char)PVar2 - (char)PVar3);
                }
                PVar2 = pPVar18[1];
                PVar6 = (PixelARGB8)((char)PVar2 - (char)PVar4);
                if ((byte)PVar2 <= (byte)PVar4) {
                  PVar6 = (PixelARGB8)((char)PVar4 - (char)PVar2);
                }
                PVar4 = *pPVar1;
                PVar5 = *pPVar18;
                bVar14 = (char)PVar4 - (char)PVar5;
                uVar11 = (uint)(byte)((char)PVar5 - (char)PVar4);
                if ((byte)PVar5 <= (byte)PVar4) {
                  uVar11 = (uint)bVar14;
                }
                iVar12 = ((uint)(byte)PVar7 - (uint)(byte)PVar3) * (uint)bVar16 +
                         (((uint)bVar14 - (uint)bVar14) - (uint)((byte)PVar7 < (byte)PVar3)) + 0x80;
                local_6c = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                                      (char)PVar3) << 0x10);
                iVar12 = ((uint)(byte)PVar6 - (uint)(byte)PVar2) * (uint)bVar16 +
                         (0x80 - (uint)((byte)PVar6 < (byte)PVar2));
                iVar13 = (uVar11 - (byte)PVar5) * (uint)bVar16 +
                         (0x80 - (uint)((byte)SUB41(uVar11,0) < (byte)PVar5));
                local_6c = CONCAT31(CONCAT21(GhidraSub((void *)&(local_6c), 2, 2),
                                             (char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                             (char)PVar2),
                                    (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar5);
                local_78 = local_6c;
              }
            }
            *(undefined4 *)pPVar19 = local_78;
            iVar8 = iVar8 + -1;
            pPVar19 = pPVar19 + 4;
            pPVar18 = pPVar18 + 4;
          } while (0 < iVar8);
        }
      }
      else if (0 < iVar8) {
        pPVar18 = local_res18;
        pPVar19 = local_res8;
        do {
          pPVar1 = pPVar18 + ((longlong)param_5 - (longlong)local_res18);
          uVar11 = (uint)(byte)~(byte)pPVar19[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                   (uint)param_10 + 0x80;
          uVar11 = ((uVar11 >> 8) + uVar11 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
          bVar16 = (byte)((uVar11 >> 8) + uVar11 >> 8);
          if (bVar16 == 0) {
            local_78 = *(undefined4 *)pPVar18;
          }
          else {
            PVar2 = pPVar1[2];
            PVar3 = pPVar18[2];
            if (bVar16 == 0xff) {
              if ((byte)PVar2 < (byte)PVar3) {
                cVar15 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar15 = (char)PVar2 - (char)PVar3;
              }
              PVar2 = pPVar1[1];
              PVar3 = pPVar18[1];
              if ((byte)PVar2 < (byte)PVar3) {
                cVar9 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar9 = (char)PVar2 - (char)PVar3;
              }
              PVar2 = *pPVar1;
              PVar3 = *pPVar18;
              if ((byte)PVar2 < (byte)PVar3) {
                cVar10 = (char)PVar3 - (char)PVar2;
              }
              else {
                cVar10 = (char)PVar2 - (char)PVar3;
              }
              local_78 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar15),cVar9),cVar10);
            }
            else {
              PVar4 = pPVar1[1];
              PVar7 = (PixelARGB8)((char)PVar3 - (char)PVar2);
              if ((byte)PVar3 <= (byte)PVar2) {
                PVar7 = (PixelARGB8)((char)PVar2 - (char)PVar3);
              }
              PVar2 = pPVar18[1];
              PVar6 = *pPVar1;
              PVar5 = *pPVar18;
              PVar17 = (PixelARGB8)((char)PVar2 - (char)PVar4);
              if ((byte)PVar2 <= (byte)PVar4) {
                PVar17 = (PixelARGB8)((char)PVar4 - (char)PVar2);
              }
              bVar14 = (char)PVar6 - (char)PVar5;
              uVar11 = (uint)(byte)((char)PVar5 - (char)PVar6);
              if ((byte)PVar5 <= (byte)PVar6) {
                uVar11 = (uint)bVar14;
              }
              iVar12 = ((uint)(byte)PVar7 - (uint)(byte)PVar3) * (uint)bVar16 +
                       (((uint)bVar14 - (uint)bVar14) - (uint)((byte)PVar7 < (byte)PVar3)) + 0x80;
              local_68 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar12 >> 8) + iVar12) >> 8) +
                                                    (char)PVar3) << 0x10);
              iVar12 = ((uint)(byte)PVar17 - (uint)(byte)PVar2) * (uint)bVar16 +
                       (0x80 - (uint)((byte)PVar17 < (byte)PVar2));
              iVar13 = (uVar11 - (byte)PVar5) * (uint)bVar16 +
                       (0x80 - (uint)((byte)SUB41(uVar11,0) < (byte)PVar5));
              local_68 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_68), 2, 2),
                                           (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar2
                                          ),
                                  (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar5);
              local_78 = local_68;
            }
          }
          *(undefined4 *)pPVar19 = local_78;
          iVar8 = iVar8 + -1;
          pPVar19 = pPVar19 + 4;
          pPVar18 = pPVar18 + 4;
        } while (0 < iVar8);
      }
      local_64 = local_64 + 1;
      param_5 = param_5 + (longlong)param_6 * 4;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 4;
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_64 < iVar8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,1>
// Address: 180047d44   Size: 1447 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelARGB8
   * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  PixelARGB8 *pPVar14;
  char cVar15;
  byte bVar16;
  PixelARGB8 PVar17;
  PixelABGR32F *pPVar18;
  PixelARGB8 *pPVar19;
  PixelARGB8 PVar20;
  double dVar21;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_88;
  
  local_88 = 0;
  iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar7) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar7) {
          pPVar18 = param_7 + 0xc;
          pPVar14 = local_res18;
          pPVar19 = local_res8;
          do {
            pPVar1 = pPVar14 + ((longlong)param_5 - (longlong)local_res18);
            dVar21 = (double)_o_floor((double)(*(float *)pPVar18 * 255.0) + 0.5);
            uVar8 = (uint)dVar21;
            if ((uVar8 & 0xffffff00) != 0) {
              uVar8 = (uint)(byte)((*(float *)pPVar18 <= 0.0) - 1);
            }
            uVar8 = (uVar8 & 0xff) * (uint)param_10 + 0x80;
            bVar16 = (byte)((uVar8 >> 8) + uVar8 >> 8);
            if (bVar16 == 0) {
              local_98 = *(undefined4 *)pPVar14;
            }
            else {
              PVar3 = pPVar1[2];
              PVar4 = pPVar14[2];
              if (bVar16 == 0xff) {
                if ((byte)PVar3 < (byte)PVar4) {
                  cVar15 = (char)PVar4 - (char)PVar3;
                }
                else {
                  cVar15 = (char)PVar3 - (char)PVar4;
                }
                PVar3 = pPVar1[1];
                PVar4 = pPVar14[1];
                if ((byte)PVar3 < (byte)PVar4) {
                  cVar9 = (char)PVar4 - (char)PVar3;
                }
                else {
                  cVar9 = (char)PVar3 - (char)PVar4;
                }
                PVar3 = *pPVar1;
                PVar4 = *pPVar14;
                if ((byte)PVar3 < (byte)PVar4) {
                  cVar10 = (char)PVar4 - (char)PVar3;
                }
                else {
                  cVar10 = (char)PVar3 - (char)PVar4;
                }
                local_98 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar15),cVar9),cVar10);
              }
              else {
                PVar5 = pPVar14[1];
                PVar6 = pPVar1[1];
                PVar17 = (PixelARGB8)((char)PVar4 - (char)PVar3);
                if ((byte)PVar4 <= (byte)PVar3) {
                  PVar17 = (PixelARGB8)((char)PVar3 - (char)PVar4);
                }
                PVar3 = *pPVar1;
                PVar20 = (PixelARGB8)((char)PVar5 - (char)PVar6);
                if ((byte)PVar5 <= (byte)PVar6) {
                  PVar20 = (PixelARGB8)((char)PVar6 - (char)PVar5);
                }
                bVar13 = (char)PVar3 - (char)*pPVar14;
                uVar8 = (uint)(byte)((char)*pPVar14 - (char)PVar3);
                if ((byte)*pPVar14 <= (byte)PVar3) {
                  uVar8 = (uint)bVar13;
                }
                iVar11 = ((uint)(byte)PVar17 - (uint)(byte)PVar4) * (uint)bVar16 +
                         (((uint)bVar13 - (uint)bVar13) - (uint)((byte)PVar17 < (byte)PVar4)) + 0x80
                ;
                local_94 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) +
                                                      (char)PVar4) << 0x10);
                iVar11 = ((uint)(byte)PVar20 - (uint)(byte)PVar5) * (uint)bVar16 +
                         (0x80 - (uint)((byte)PVar20 < (byte)PVar5));
                PVar3 = *pPVar14;
                iVar12 = (uVar8 - (byte)PVar3) * (uint)bVar16 +
                         (((uint)(byte)PVar3 - (uint)(byte)PVar3) -
                         (uint)((byte)SUB41(uVar8,0) < (byte)*pPVar14)) + 0x80;
                local_94 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_94), 2, 2),
                                             (char)((uint)((iVar11 >> 8) + iVar11) >> 8) +
                                             (char)PVar5),
                                    (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)*pPVar14);
                local_98 = local_94;
              }
            }
            *(undefined4 *)pPVar19 = local_98;
            pPVar18 = pPVar18 + 0x10;
            pPVar19 = pPVar19 + 4;
            iVar7 = iVar7 + -1;
            pPVar14 = pPVar14 + 4;
          } while (0 < iVar7);
        }
      }
      else if (0 < iVar7) {
        pPVar18 = param_7 + 0xc;
        pPVar14 = local_res18;
        pPVar19 = local_res8;
        do {
          pPVar1 = pPVar14 + ((longlong)param_5 - (longlong)local_res18);
          fVar2 = *(float *)pPVar18;
          dVar21 = (double)_o_floor((double)((1.0 - fVar2) * 255.0) + 0.5);
          uVar8 = (uint)dVar21;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((1.0 - fVar2 <= 0.0) - 1);
          }
          uVar8 = (uVar8 & 0xff) * (uint)param_10 + 0x80;
          bVar16 = (byte)((uVar8 >> 8) + uVar8 >> 8);
          if (bVar16 == 0) {
            local_98 = *(undefined4 *)pPVar14;
          }
          else {
            PVar3 = pPVar1[2];
            PVar4 = pPVar14[2];
            if (bVar16 == 0xff) {
              if ((byte)PVar3 < (byte)PVar4) {
                cVar15 = (char)PVar4 - (char)PVar3;
              }
              else {
                cVar15 = (char)PVar3 - (char)PVar4;
              }
              PVar3 = pPVar1[1];
              PVar4 = pPVar14[1];
              if ((byte)PVar3 < (byte)PVar4) {
                cVar9 = (char)PVar4 - (char)PVar3;
              }
              else {
                cVar9 = (char)PVar3 - (char)PVar4;
              }
              PVar3 = *pPVar1;
              PVar4 = *pPVar14;
              if ((byte)PVar3 < (byte)PVar4) {
                cVar10 = (char)PVar4 - (char)PVar3;
              }
              else {
                cVar10 = (char)PVar3 - (char)PVar4;
              }
              local_98 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar15),cVar9),cVar10);
            }
            else {
              PVar5 = pPVar14[1];
              PVar6 = pPVar1[1];
              PVar17 = (PixelARGB8)((char)PVar4 - (char)PVar3);
              if ((byte)PVar4 <= (byte)PVar3) {
                PVar17 = (PixelARGB8)((char)PVar3 - (char)PVar4);
              }
              PVar3 = *pPVar1;
              PVar20 = (PixelARGB8)((char)PVar5 - (char)PVar6);
              if ((byte)PVar5 <= (byte)PVar6) {
                PVar20 = (PixelARGB8)((char)PVar6 - (char)PVar5);
              }
              bVar13 = (char)PVar3 - (char)*pPVar14;
              uVar8 = (uint)(byte)((char)*pPVar14 - (char)PVar3);
              if ((byte)*pPVar14 <= (byte)PVar3) {
                uVar8 = (uint)bVar13;
              }
              iVar11 = ((uint)(byte)PVar17 - (uint)(byte)PVar4) * (uint)bVar16 +
                       (((uint)bVar13 - (uint)bVar13) - (uint)((byte)PVar17 < (byte)PVar4)) + 0x80;
              local_90 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) +
                                                    (char)PVar4) << 0x10);
              iVar11 = ((uint)(byte)PVar20 - (uint)(byte)PVar5) * (uint)bVar16 +
                       (0x80 - (uint)((byte)PVar20 < (byte)PVar5));
              PVar3 = *pPVar14;
              iVar12 = (uVar8 - (byte)PVar3) * (uint)bVar16 +
                       (((uint)(byte)PVar3 - (uint)(byte)PVar3) -
                       (uint)((byte)SUB41(uVar8,0) < (byte)*pPVar14)) + 0x80;
              local_90 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_90), 2, 2),
                                           (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar5
                                          ),
                                  (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)*pPVar14);
              local_98 = local_90;
            }
          }
          *(undefined4 *)pPVar19 = local_98;
          pPVar18 = pPVar18 + 0x10;
          pPVar19 = pPVar19 + 4;
          iVar7 = iVar7 + -1;
          pPVar14 = pPVar14 + 4;
        } while (0 < iVar7);
      }
      param_5 = param_5 + (longlong)param_6 * 4;
      local_88 = local_88 + 1;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_88 < iVar7);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,0>
// Address: 180048e18   Size: 1503 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelARGB8
   * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  PixelARGB8 PVar6;
  int iVar7;
  uint uVar8;
  char cVar9;
  char cVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  PixelARGB8 *pPVar14;
  char cVar15;
  byte bVar16;
  PixelARGB8 PVar17;
  PixelABGR32F *pPVar18;
  PixelARGB8 *pPVar19;
  PixelARGB8 PVar20;
  double dVar21;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  int local_8c;
  
  local_8c = 0;
  iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar7) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar7) {
          pPVar18 = param_7 + 0xc;
          pPVar14 = local_res18;
          pPVar19 = local_res8;
          do {
            pPVar1 = pPVar14 + ((longlong)param_5 - (longlong)local_res18);
            dVar21 = (double)_o_floor((double)(*(float *)pPVar18 * 255.0) + 0.5);
            uVar8 = (uint)dVar21;
            if ((uVar8 & 0xffffff00) != 0) {
              uVar8 = (uint)(byte)((*(float *)pPVar18 <= 0.0) - 1);
            }
            uVar8 = (uVar8 & 0xff) * (uint)param_10 + 0x80;
            uVar8 = ((uVar8 >> 8) + uVar8 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar16 = (byte)((uVar8 >> 8) + uVar8 >> 8);
            if (bVar16 == 0) {
              local_98 = *(undefined4 *)pPVar14;
            }
            else {
              PVar3 = pPVar1[2];
              PVar4 = pPVar14[2];
              if (bVar16 == 0xff) {
                if ((byte)PVar3 < (byte)PVar4) {
                  cVar15 = (char)PVar4 - (char)PVar3;
                }
                else {
                  cVar15 = (char)PVar3 - (char)PVar4;
                }
                PVar3 = pPVar1[1];
                PVar4 = pPVar14[1];
                if ((byte)PVar3 < (byte)PVar4) {
                  cVar9 = (char)PVar4 - (char)PVar3;
                }
                else {
                  cVar9 = (char)PVar3 - (char)PVar4;
                }
                PVar3 = *pPVar1;
                PVar4 = *pPVar14;
                if ((byte)PVar3 < (byte)PVar4) {
                  cVar10 = (char)PVar4 - (char)PVar3;
                }
                else {
                  cVar10 = (char)PVar3 - (char)PVar4;
                }
                local_98 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar15),cVar9),cVar10);
              }
              else {
                PVar5 = pPVar14[1];
                PVar6 = pPVar1[1];
                PVar17 = (PixelARGB8)((char)PVar4 - (char)PVar3);
                if ((byte)PVar4 <= (byte)PVar3) {
                  PVar17 = (PixelARGB8)((char)PVar3 - (char)PVar4);
                }
                PVar3 = *pPVar1;
                PVar20 = (PixelARGB8)((char)PVar5 - (char)PVar6);
                if ((byte)PVar5 <= (byte)PVar6) {
                  PVar20 = (PixelARGB8)((char)PVar6 - (char)PVar5);
                }
                bVar13 = (char)PVar3 - (char)*pPVar14;
                uVar8 = (uint)(byte)((char)*pPVar14 - (char)PVar3);
                if ((byte)*pPVar14 <= (byte)PVar3) {
                  uVar8 = (uint)bVar13;
                }
                iVar11 = ((uint)(byte)PVar17 - (uint)(byte)PVar4) * (uint)bVar16 +
                         (((uint)bVar13 - (uint)bVar13) - (uint)((byte)PVar17 < (byte)PVar4)) + 0x80
                ;
                local_94 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) +
                                                      (char)PVar4) << 0x10);
                iVar11 = ((uint)(byte)PVar20 - (uint)(byte)PVar5) * (uint)bVar16 +
                         (0x80 - (uint)((byte)PVar20 < (byte)PVar5));
                PVar3 = *pPVar14;
                iVar12 = (uVar8 - (byte)PVar3) * (uint)bVar16 +
                         (((uint)(byte)PVar3 - (uint)(byte)PVar3) -
                         (uint)((byte)SUB41(uVar8,0) < (byte)*pPVar14)) + 0x80;
                local_94 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_94), 2, 2),
                                             (char)((uint)((iVar11 >> 8) + iVar11) >> 8) +
                                             (char)PVar5),
                                    (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)*pPVar14);
                local_98 = local_94;
              }
            }
            *(undefined4 *)pPVar19 = local_98;
            pPVar18 = pPVar18 + 0x10;
            pPVar19 = pPVar19 + 4;
            iVar7 = iVar7 + -1;
            pPVar14 = pPVar14 + 4;
          } while (0 < iVar7);
        }
      }
      else if (0 < iVar7) {
        pPVar18 = param_7 + 0xc;
        pPVar14 = local_res18;
        pPVar19 = local_res8;
        do {
          pPVar1 = pPVar14 + ((longlong)param_5 - (longlong)local_res18);
          fVar2 = *(float *)pPVar18;
          dVar21 = (double)_o_floor((double)((1.0 - fVar2) * 255.0) + 0.5);
          uVar8 = (uint)dVar21;
          if ((uVar8 & 0xffffff00) != 0) {
            uVar8 = (uint)(byte)((1.0 - fVar2 <= 0.0) - 1);
          }
          uVar8 = (uVar8 & 0xff) * (uint)param_10 + 0x80;
          uVar8 = ((uVar8 >> 8) + uVar8 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
          bVar16 = (byte)((uVar8 >> 8) + uVar8 >> 8);
          if (bVar16 == 0) {
            local_98 = *(undefined4 *)pPVar14;
          }
          else {
            PVar3 = pPVar1[2];
            PVar4 = pPVar14[2];
            if (bVar16 == 0xff) {
              if ((byte)PVar3 < (byte)PVar4) {
                cVar15 = (char)PVar4 - (char)PVar3;
              }
              else {
                cVar15 = (char)PVar3 - (char)PVar4;
              }
              PVar3 = pPVar1[1];
              PVar4 = pPVar14[1];
              if ((byte)PVar3 < (byte)PVar4) {
                cVar9 = (char)PVar4 - (char)PVar3;
              }
              else {
                cVar9 = (char)PVar3 - (char)PVar4;
              }
              PVar3 = *pPVar1;
              PVar4 = *pPVar14;
              if ((byte)PVar3 < (byte)PVar4) {
                cVar10 = (char)PVar4 - (char)PVar3;
              }
              else {
                cVar10 = (char)PVar3 - (char)PVar4;
              }
              local_98 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar15),cVar9),cVar10);
            }
            else {
              PVar5 = pPVar14[1];
              PVar6 = pPVar1[1];
              PVar17 = (PixelARGB8)((char)PVar4 - (char)PVar3);
              if ((byte)PVar4 <= (byte)PVar3) {
                PVar17 = (PixelARGB8)((char)PVar3 - (char)PVar4);
              }
              PVar3 = *pPVar1;
              PVar20 = (PixelARGB8)((char)PVar5 - (char)PVar6);
              if ((byte)PVar5 <= (byte)PVar6) {
                PVar20 = (PixelARGB8)((char)PVar6 - (char)PVar5);
              }
              bVar13 = (char)PVar3 - (char)*pPVar14;
              uVar8 = (uint)(byte)((char)*pPVar14 - (char)PVar3);
              if ((byte)*pPVar14 <= (byte)PVar3) {
                uVar8 = (uint)bVar13;
              }
              iVar11 = ((uint)(byte)PVar17 - (uint)(byte)PVar4) * (uint)bVar16 +
                       (((uint)bVar13 - (uint)bVar13) - (uint)((byte)PVar17 < (byte)PVar4)) + 0x80;
              local_90 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) +
                                                    (char)PVar4) << 0x10);
              iVar11 = ((uint)(byte)PVar20 - (uint)(byte)PVar5) * (uint)bVar16 +
                       (0x80 - (uint)((byte)PVar20 < (byte)PVar5));
              PVar3 = *pPVar14;
              iVar12 = (uVar8 - (byte)PVar3) * (uint)bVar16 +
                       (((uint)(byte)PVar3 - (uint)(byte)PVar3) -
                       (uint)((byte)SUB41(uVar8,0) < (byte)*pPVar14)) + 0x80;
              local_90 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_90), 2, 2),
                                           (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar5
                                          ),
                                  (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)*pPVar14);
              local_98 = local_90;
            }
          }
          *(undefined4 *)pPVar19 = local_98;
          pPVar18 = pPVar18 + 0x10;
          pPVar19 = pPVar19 + 4;
          iVar7 = iVar7 + -1;
          pPVar14 = pPVar14 + 4;
        } while (0 < iVar7);
      }
      local_8c = local_8c + 1;
      param_5 = param_5 + (longlong)param_6 * 4;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_8c < iVar7);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelABGR32F,1>
// Address: 180049f84   Size: 320 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
          RectT__ImagingEngine_IntegerTypes *param_5,float param_6)

{
  int iVar1;
  PixelABGR32F *pPVar2;
  int iVar3;
  float local_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  
  iVar3 = 0;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_5);
  if (0 < iVar1) {
    do {
      iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_5);
      if (0 < iVar1) {
        pPVar2 = param_3 + 4;
        do {
          fStack_2c = param_6 * *(float *)(pPVar2 + 8);
          if (fStack_2c == 0.0) {
            fStack_2c = 0.0;
            fStack_30 = 0.0;
            fStack_34 = 0.0;
            local_38 = 0.0;
          }
          else {
            local_38 = *(float *)(pPVar2 + -4);
            if (0.0 <= local_38) {
              local_38 = local_38 - 0.0;
            }
            else {
              local_38 = 0.0 - local_38;
            }
            fStack_34 = *(float *)pPVar2;
            if (0.0 <= fStack_34) {
              fStack_34 = fStack_34 - 0.0;
            }
            else {
              fStack_34 = 0.0 - fStack_34;
            }
            fStack_30 = *(float *)(pPVar2 + 4);
            if (0.0 <= fStack_30) {
              fStack_30 = fStack_30 - 0.0;
            }
            else {
              fStack_30 = 0.0 - fStack_30;
            }
          }
          iVar1 = iVar1 + -1;
          *(ulonglong *)(pPVar2 + (longlong)(param_1 + (-4 - (longlong)param_3))) =
               CONCAT44(fStack_34,local_38);
          *(ulonglong *)(pPVar2 + (longlong)(param_1 + (-4 - (longlong)param_3)) + 8) =
               CONCAT44(fStack_2c,fStack_30);
          pPVar2 = pPVar2 + 0x10;
        } while (0 < iVar1);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar3 = iVar3 + 1;
      iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_5);
    } while (iVar3 < iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,1>
// Address: 18004a2cc   Size: 990 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N3@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,float,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,RectT__ImagingEngine_IntegerTypes *param_7,float param_8,bool param_9,
          bool param_10)

{
  int iVar1;
  PixelABGR32F *pPVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  iVar4 = 0;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar1) {
    do {
      iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (param_10) {
        if (param_9) {
          if (0 < iVar1) {
            pPVar2 = param_3 + 0xc;
            lVar3 = (longlong)param_1 - (longlong)param_3;
            do {
              fVar8 = (1.0 - param_8 * *(float *)(pPVar2 + ((longlong)param_5 - (longlong)param_3)))
                      * *(float *)pPVar2;
              if (fVar8 == 0.0) {
                fVar8 = 0.0;
                fVar5 = 0.0;
                fVar6 = 0.0;
                fVar7 = 0.0;
              }
              else {
                if (0.0 < *(float *)(pPVar2 + -0xc) || *(float *)(pPVar2 + -0xc) == 0.0) {
                  fVar7 = *(float *)(pPVar2 + -0xc) - 0.0;
                }
                else {
                  fVar7 = 0.0 - *(float *)(pPVar2 + -0xc);
                }
                if (0.0 < *(float *)(pPVar2 + -8) || *(float *)(pPVar2 + -8) == 0.0) {
                  fVar6 = *(float *)(pPVar2 + -8) - 0.0;
                }
                else {
                  fVar6 = 0.0 - *(float *)(pPVar2 + -8);
                }
                if (0.0 < *(float *)(pPVar2 + -4) || *(float *)(pPVar2 + -4) == 0.0) {
                  fVar5 = *(float *)(pPVar2 + -4) - 0.0;
                }
                else {
                  fVar5 = 0.0 - *(float *)(pPVar2 + -4);
                }
              }
              *(float *)(pPVar2 + lVar3 + -0xc) = fVar7;
              iVar1 = iVar1 + -1;
              *(float *)(pPVar2 + lVar3 + -8) = fVar6;
              *(float *)(pPVar2 + lVar3 + -4) = fVar5;
              *(float *)(pPVar2 + lVar3) = fVar8;
              pPVar2 = pPVar2 + 0x10;
            } while (0 < iVar1);
          }
        }
        else if (0 < iVar1) {
          pPVar2 = param_3 + 0xc;
          lVar3 = (longlong)param_1 - (longlong)param_3;
          do {
            fVar8 = (1.0 - (1.0 - *(float *)(pPVar2 + ((longlong)param_5 - (longlong)param_3))) *
                           param_8) * *(float *)pPVar2;
            if (fVar8 == 0.0) {
              fVar8 = 0.0;
              fVar5 = 0.0;
              fVar6 = 0.0;
              fVar7 = 0.0;
            }
            else {
              if (0.0 < *(float *)(pPVar2 + -0xc) || *(float *)(pPVar2 + -0xc) == 0.0) {
                fVar7 = *(float *)(pPVar2 + -0xc) - 0.0;
              }
              else {
                fVar7 = 0.0 - *(float *)(pPVar2 + -0xc);
              }
              if (0.0 < *(float *)(pPVar2 + -8) || *(float *)(pPVar2 + -8) == 0.0) {
                fVar6 = *(float *)(pPVar2 + -8) - 0.0;
              }
              else {
                fVar6 = 0.0 - *(float *)(pPVar2 + -8);
              }
              if (0.0 < *(float *)(pPVar2 + -4) || *(float *)(pPVar2 + -4) == 0.0) {
                fVar5 = *(float *)(pPVar2 + -4) - 0.0;
              }
              else {
                fVar5 = 0.0 - *(float *)(pPVar2 + -4);
              }
            }
            *(float *)(pPVar2 + lVar3 + -0xc) = fVar7;
            iVar1 = iVar1 + -1;
            *(float *)(pPVar2 + lVar3 + -8) = fVar6;
            *(float *)(pPVar2 + lVar3 + -4) = fVar5;
            *(float *)(pPVar2 + lVar3) = fVar8;
            pPVar2 = pPVar2 + 0x10;
          } while (0 < iVar1);
        }
      }
      else if (param_9) {
        if (0 < iVar1) {
          pPVar2 = param_3 + 0xc;
          lVar3 = (longlong)param_1 - (longlong)param_3;
          do {
            fVar8 = param_8 * *(float *)(pPVar2 + ((longlong)param_5 - (longlong)param_3)) *
                    *(float *)pPVar2;
            if (fVar8 == 0.0) {
              fVar8 = 0.0;
              fVar5 = 0.0;
              fVar6 = 0.0;
              fVar7 = 0.0;
            }
            else {
              if (0.0 < *(float *)(pPVar2 + -0xc) || *(float *)(pPVar2 + -0xc) == 0.0) {
                fVar7 = *(float *)(pPVar2 + -0xc) - 0.0;
              }
              else {
                fVar7 = 0.0 - *(float *)(pPVar2 + -0xc);
              }
              if (0.0 < *(float *)(pPVar2 + -8) || *(float *)(pPVar2 + -8) == 0.0) {
                fVar6 = *(float *)(pPVar2 + -8) - 0.0;
              }
              else {
                fVar6 = 0.0 - *(float *)(pPVar2 + -8);
              }
              if (0.0 < *(float *)(pPVar2 + -4) || *(float *)(pPVar2 + -4) == 0.0) {
                fVar5 = *(float *)(pPVar2 + -4) - 0.0;
              }
              else {
                fVar5 = 0.0 - *(float *)(pPVar2 + -4);
              }
            }
            *(float *)(pPVar2 + lVar3 + -0xc) = fVar7;
            iVar1 = iVar1 + -1;
            *(float *)(pPVar2 + lVar3 + -8) = fVar6;
            *(float *)(pPVar2 + lVar3 + -4) = fVar5;
            *(float *)(pPVar2 + lVar3) = fVar8;
            pPVar2 = pPVar2 + 0x10;
          } while (0 < iVar1);
        }
      }
      else if (0 < iVar1) {
        pPVar2 = param_3 + 0xc;
        lVar3 = (longlong)param_1 - (longlong)param_3;
        do {
          fVar8 = (1.0 - *(float *)(pPVar2 + ((longlong)param_5 - (longlong)param_3))) * param_8 *
                  *(float *)pPVar2;
          if (fVar8 == 0.0) {
            fVar8 = 0.0;
            fVar5 = 0.0;
            fVar6 = 0.0;
            fVar7 = 0.0;
          }
          else {
            if (0.0 < *(float *)(pPVar2 + -0xc) || *(float *)(pPVar2 + -0xc) == 0.0) {
              fVar7 = *(float *)(pPVar2 + -0xc) - 0.0;
            }
            else {
              fVar7 = 0.0 - *(float *)(pPVar2 + -0xc);
            }
            if (0.0 < *(float *)(pPVar2 + -8) || *(float *)(pPVar2 + -8) == 0.0) {
              fVar6 = *(float *)(pPVar2 + -8) - 0.0;
            }
            else {
              fVar6 = 0.0 - *(float *)(pPVar2 + -8);
            }
            if (0.0 < *(float *)(pPVar2 + -4) || *(float *)(pPVar2 + -4) == 0.0) {
              fVar5 = *(float *)(pPVar2 + -4) - 0.0;
            }
            else {
              fVar5 = 0.0 - *(float *)(pPVar2 + -4);
            }
          }
          *(float *)(pPVar2 + lVar3 + -0xc) = fVar7;
          iVar1 = iVar1 + -1;
          *(float *)(pPVar2 + lVar3 + -8) = fVar6;
          *(float *)(pPVar2 + lVar3 + -4) = fVar5;
          *(float *)(pPVar2 + lVar3) = fVar8;
          pPVar2 = pPVar2 + 0x10;
        } while (0 < iVar1);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar4 = iVar4 + 1;
      iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar4 < iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0>
// Address: 18004ac94   Size: 704 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N3@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,float,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,RectT__ImagingEngine_IntegerTypes *param_7,float param_8,bool param_9,
          bool param_10)

{
  int iVar1;
  PixelABGR32F *pPVar2;
  int iVar3;
  float fVar4;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  iVar3 = 0;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar1) {
    do {
      iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (param_10) {
        if (param_9) {
          if (0 < iVar1) {
            pPVar2 = param_1;
            do {
              fVar4 = (1.0 - param_8 * *(float *)(pPVar2 + (longlong)
                                                           (param_5 + (0xc - (longlong)param_1)))) *
                      *(float *)(pPVar2 + ((longlong)param_3 - (longlong)param_1) + 0xc);
              if (fVar4 == 0.0) {
                uStack_40 = 0;
                local_48 = 0;
              }
              else {
                local_48 = *(undefined8 *)(pPVar2 + ((longlong)param_3 - (longlong)param_1));
                uStack_40 = CONCAT44(fVar4,(int)*(undefined8 *)
                                                 (pPVar2 + ((longlong)param_3 - (longlong)param_1) +
                                                 8));
              }
              iVar1 = iVar1 + -1;
              *(undefined8 *)pPVar2 = local_48;
              *(undefined8 *)(pPVar2 + 8) = uStack_40;
              pPVar2 = pPVar2 + 0x10;
            } while (0 < iVar1);
          }
        }
        else if (0 < iVar1) {
          pPVar2 = param_1;
          do {
            fVar4 = (1.0 - (1.0 - *(float *)(pPVar2 + (longlong)
                                                      (param_5 + (0xc - (longlong)param_1)))) *
                           param_8) *
                    *(float *)(pPVar2 + ((longlong)param_3 - (longlong)param_1) + 0xc);
            if (fVar4 == 0.0) {
              uStack_30 = 0;
              local_38 = 0;
            }
            else {
              local_38 = *(undefined8 *)(pPVar2 + ((longlong)param_3 - (longlong)param_1));
              uStack_30 = CONCAT44(fVar4,(int)*(undefined8 *)
                                               (pPVar2 + ((longlong)param_3 - (longlong)param_1) + 8
                                               ));
            }
            iVar1 = iVar1 + -1;
            *(undefined8 *)pPVar2 = local_38;
            *(undefined8 *)(pPVar2 + 8) = uStack_30;
            pPVar2 = pPVar2 + 0x10;
          } while (0 < iVar1);
        }
      }
      else if (param_9) {
        if (0 < iVar1) {
          pPVar2 = param_1;
          do {
            fVar4 = param_8 * *(float *)(pPVar2 + (longlong)(param_5 + (0xc - (longlong)param_1))) *
                    *(float *)(pPVar2 + ((longlong)param_3 - (longlong)param_1) + 0xc);
            if (fVar4 == 0.0) {
              uStack_60 = 0;
              local_68 = 0;
            }
            else {
              local_68 = *(undefined8 *)(pPVar2 + ((longlong)param_3 - (longlong)param_1));
              uStack_60 = CONCAT44(fVar4,(int)*(undefined8 *)
                                               (pPVar2 + ((longlong)param_3 - (longlong)param_1) + 8
                                               ));
            }
            iVar1 = iVar1 + -1;
            *(undefined8 *)pPVar2 = local_68;
            *(undefined8 *)(pPVar2 + 8) = uStack_60;
            pPVar2 = pPVar2 + 0x10;
          } while (0 < iVar1);
        }
      }
      else if (0 < iVar1) {
        pPVar2 = param_1;
        do {
          fVar4 = (1.0 - *(float *)(pPVar2 + (longlong)(param_5 + (0xc - (longlong)param_1)))) *
                  param_8 * *(float *)(pPVar2 + ((longlong)param_3 - (longlong)param_1) + 0xc);
          if (fVar4 == 0.0) {
            uStack_50 = 0;
            local_58 = 0;
          }
          else {
            local_58 = *(undefined8 *)(pPVar2 + ((longlong)param_3 - (longlong)param_1));
            uStack_50 = CONCAT44(fVar4,(int)*(undefined8 *)
                                             (pPVar2 + ((longlong)param_3 - (longlong)param_1) + 8))
            ;
          }
          iVar1 = iVar1 + -1;
          *(undefined8 *)pPVar2 = local_58;
          *(undefined8 *)(pPVar2 + 8) = uStack_50;
          pPVar2 = pPVar2 + 0x10;
        } while (0 < iVar1);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar3 = iVar3 + 1;
      iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar3 < iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,1>
// Address: 18004b224   Size: 1081 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N4@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,float,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,float param_8,bool param_9,
          bool param_10)

{
  int iVar1;
  PixelABGR32F *pPVar2;
  longlong lVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  iVar5 = 0;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar1) {
    do {
      iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (param_10) {
        if (param_9) {
          if (0 < iVar1) {
            pPVar4 = param_5 + 3;
            lVar3 = (longlong)param_3 - (longlong)param_1;
            pPVar2 = param_1 + 8;
            do {
              fVar9 = (1.0 - param_8 * (float)(&DAT_18019c0e0)[(byte)*pPVar4]) *
                      *(float *)(pPVar2 + lVar3 + 4);
              if (fVar9 == 0.0) {
                fVar9 = 0.0;
                fVar6 = 0.0;
                fVar7 = 0.0;
                fVar8 = 0.0;
              }
              else {
                fVar8 = *(float *)(pPVar2 + lVar3 + -8);
                if (0.0 <= fVar8) {
                  fVar8 = fVar8 - 0.0;
                }
                else {
                  fVar8 = 0.0 - fVar8;
                }
                fVar7 = *(float *)(pPVar2 + lVar3 + -4);
                if (0.0 <= fVar7) {
                  fVar7 = fVar7 - 0.0;
                }
                else {
                  fVar7 = 0.0 - fVar7;
                }
                if (0.0 < *(float *)(pPVar2 + lVar3) || *(float *)(pPVar2 + lVar3) == 0.0) {
                  fVar6 = *(float *)(pPVar2 + lVar3) - 0.0;
                }
                else {
                  fVar6 = 0.0 - *(float *)(pPVar2 + lVar3);
                }
              }
              *(float *)(pPVar2 + -8) = fVar8;
              pPVar4 = pPVar4 + 4;
              *(float *)(pPVar2 + -4) = fVar7;
              iVar1 = iVar1 + -1;
              *(float *)pPVar2 = fVar6;
              *(float *)(pPVar2 + 4) = fVar9;
              pPVar2 = pPVar2 + 0x10;
            } while (0 < iVar1);
          }
        }
        else if (0 < iVar1) {
          pPVar4 = param_5 + 3;
          lVar3 = (longlong)param_3 - (longlong)param_1;
          pPVar2 = param_1 + 8;
          do {
            fVar9 = (1.0 - param_8 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar4]) *
                    *(float *)(pPVar2 + lVar3 + 4);
            if (fVar9 == 0.0) {
              fVar9 = 0.0;
              fVar6 = 0.0;
              fVar7 = 0.0;
              fVar8 = 0.0;
            }
            else {
              fVar8 = *(float *)(pPVar2 + lVar3 + -8);
              if (0.0 <= fVar8) {
                fVar8 = fVar8 - 0.0;
              }
              else {
                fVar8 = 0.0 - fVar8;
              }
              fVar7 = *(float *)(pPVar2 + lVar3 + -4);
              if (0.0 <= fVar7) {
                fVar7 = fVar7 - 0.0;
              }
              else {
                fVar7 = 0.0 - fVar7;
              }
              if (0.0 < *(float *)(pPVar2 + lVar3) || *(float *)(pPVar2 + lVar3) == 0.0) {
                fVar6 = *(float *)(pPVar2 + lVar3) - 0.0;
              }
              else {
                fVar6 = 0.0 - *(float *)(pPVar2 + lVar3);
              }
            }
            *(float *)(pPVar2 + -8) = fVar8;
            pPVar4 = pPVar4 + 4;
            *(float *)(pPVar2 + -4) = fVar7;
            iVar1 = iVar1 + -1;
            *(float *)pPVar2 = fVar6;
            *(float *)(pPVar2 + 4) = fVar9;
            pPVar2 = pPVar2 + 0x10;
          } while (0 < iVar1);
        }
      }
      else if (param_9) {
        if (0 < iVar1) {
          pPVar4 = param_5 + 3;
          lVar3 = (longlong)param_3 - (longlong)param_1;
          pPVar2 = param_1 + 8;
          do {
            fVar9 = param_8 * (float)(&DAT_18019c0e0)[(byte)*pPVar4] *
                    *(float *)(pPVar2 + lVar3 + 4);
            if (fVar9 == 0.0) {
              fVar9 = 0.0;
              fVar6 = 0.0;
              fVar7 = 0.0;
              fVar8 = 0.0;
            }
            else {
              fVar8 = *(float *)(pPVar2 + lVar3 + -8);
              if (0.0 <= fVar8) {
                fVar8 = fVar8 - 0.0;
              }
              else {
                fVar8 = 0.0 - fVar8;
              }
              fVar7 = *(float *)(pPVar2 + lVar3 + -4);
              if (0.0 <= fVar7) {
                fVar7 = fVar7 - 0.0;
              }
              else {
                fVar7 = 0.0 - fVar7;
              }
              if (0.0 < *(float *)(pPVar2 + lVar3) || *(float *)(pPVar2 + lVar3) == 0.0) {
                fVar6 = *(float *)(pPVar2 + lVar3) - 0.0;
              }
              else {
                fVar6 = 0.0 - *(float *)(pPVar2 + lVar3);
              }
            }
            *(float *)(pPVar2 + -8) = fVar8;
            pPVar4 = pPVar4 + 4;
            *(float *)(pPVar2 + -4) = fVar7;
            iVar1 = iVar1 + -1;
            *(float *)pPVar2 = fVar6;
            *(float *)(pPVar2 + 4) = fVar9;
            pPVar2 = pPVar2 + 0x10;
          } while (0 < iVar1);
        }
      }
      else if (0 < iVar1) {
        pPVar4 = param_5 + 3;
        lVar3 = (longlong)param_3 - (longlong)param_1;
        pPVar2 = param_1 + 8;
        do {
          fVar9 = param_8 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar4] *
                  *(float *)(pPVar2 + lVar3 + 4);
          if (fVar9 == 0.0) {
            fVar9 = 0.0;
            fVar6 = 0.0;
            fVar7 = 0.0;
            fVar8 = 0.0;
          }
          else {
            fVar8 = *(float *)(pPVar2 + lVar3 + -8);
            if (0.0 <= fVar8) {
              fVar8 = fVar8 - 0.0;
            }
            else {
              fVar8 = 0.0 - fVar8;
            }
            fVar7 = *(float *)(pPVar2 + lVar3 + -4);
            if (0.0 <= fVar7) {
              fVar7 = fVar7 - 0.0;
            }
            else {
              fVar7 = 0.0 - fVar7;
            }
            if (0.0 < *(float *)(pPVar2 + lVar3) || *(float *)(pPVar2 + lVar3) == 0.0) {
              fVar6 = *(float *)(pPVar2 + lVar3) - 0.0;
            }
            else {
              fVar6 = 0.0 - *(float *)(pPVar2 + lVar3);
            }
          }
          *(float *)(pPVar2 + -8) = fVar8;
          pPVar4 = pPVar4 + 4;
          *(float *)(pPVar2 + -4) = fVar7;
          iVar1 = iVar1 + -1;
          *(float *)pPVar2 = fVar6;
          *(float *)(pPVar2 + 4) = fVar9;
          pPVar2 = pPVar2 + 0x10;
        } while (0 < iVar1);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 4;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar5 = iVar5 + 1;
      iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar5 < iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0>
// Address: 18004bcd8   Size: 776 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N4@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,float,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,float param_8,bool param_9,
          bool param_10)

{
  int iVar1;
  PixelABGR32F *pPVar2;
  PixelARGB8 *pPVar3;
  int iVar4;
  float fVar5;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  
  iVar4 = 0;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar1) {
    do {
      iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (param_10) {
        if (param_9) {
          if (0 < iVar1) {
            pPVar3 = param_5 + 3;
            pPVar2 = param_1;
            do {
              fVar5 = (1.0 - param_8 * (float)(&DAT_18019c0e0)[(byte)*pPVar3]) *
                      *(float *)(pPVar2 + ((longlong)param_3 - (longlong)param_1) + 0xc);
              if (fVar5 == 0.0) {
                uStack_50 = 0;
                local_58 = 0;
              }
              else {
                local_58 = *(undefined8 *)(pPVar2 + ((longlong)param_3 - (longlong)param_1));
                uStack_50 = CONCAT44(fVar5,(int)*(undefined8 *)
                                                 (pPVar2 + ((longlong)param_3 - (longlong)param_1) +
                                                 8));
              }
              pPVar3 = pPVar3 + 4;
              iVar1 = iVar1 + -1;
              *(undefined8 *)pPVar2 = local_58;
              *(undefined8 *)(pPVar2 + 8) = uStack_50;
              pPVar2 = pPVar2 + 0x10;
            } while (0 < iVar1);
          }
        }
        else if (0 < iVar1) {
          pPVar3 = param_5 + 3;
          pPVar2 = param_1;
          do {
            fVar5 = (1.0 - param_8 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar3]) *
                    *(float *)(pPVar2 + ((longlong)param_3 - (longlong)param_1) + 0xc);
            if (fVar5 == 0.0) {
              uStack_40 = 0;
              local_48 = 0;
            }
            else {
              local_48 = *(undefined8 *)(pPVar2 + ((longlong)param_3 - (longlong)param_1));
              uStack_40 = CONCAT44(fVar5,(int)*(undefined8 *)
                                               (pPVar2 + ((longlong)param_3 - (longlong)param_1) + 8
                                               ));
            }
            pPVar3 = pPVar3 + 4;
            iVar1 = iVar1 + -1;
            *(undefined8 *)pPVar2 = local_48;
            *(undefined8 *)(pPVar2 + 8) = uStack_40;
            pPVar2 = pPVar2 + 0x10;
          } while (0 < iVar1);
        }
      }
      else if (param_9) {
        if (0 < iVar1) {
          pPVar3 = param_5 + 3;
          pPVar2 = param_1;
          do {
            fVar5 = param_8 * (float)(&DAT_18019c0e0)[(byte)*pPVar3] *
                    *(float *)(pPVar2 + ((longlong)param_3 - (longlong)param_1) + 0xc);
            if (fVar5 == 0.0) {
              uStack_70 = 0;
              local_78 = 0;
            }
            else {
              local_78 = *(undefined8 *)(pPVar2 + ((longlong)param_3 - (longlong)param_1));
              uStack_70 = CONCAT44(fVar5,(int)*(undefined8 *)
                                               (pPVar2 + ((longlong)param_3 - (longlong)param_1) + 8
                                               ));
            }
            pPVar3 = pPVar3 + 4;
            iVar1 = iVar1 + -1;
            *(undefined8 *)pPVar2 = local_78;
            *(undefined8 *)(pPVar2 + 8) = uStack_70;
            pPVar2 = pPVar2 + 0x10;
          } while (0 < iVar1);
        }
      }
      else if (0 < iVar1) {
        pPVar3 = param_5 + 3;
        pPVar2 = param_1;
        do {
          fVar5 = param_8 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar3] *
                  *(float *)(pPVar2 + ((longlong)param_3 - (longlong)param_1) + 0xc);
          if (fVar5 == 0.0) {
            uStack_60 = 0;
            local_68 = 0;
          }
          else {
            local_68 = *(undefined8 *)(pPVar2 + ((longlong)param_3 - (longlong)param_1));
            uStack_60 = CONCAT44(fVar5,(int)*(undefined8 *)
                                             (pPVar2 + ((longlong)param_3 - (longlong)param_1) + 8))
            ;
          }
          pPVar3 = pPVar3 + 4;
          iVar1 = iVar1 + -1;
          *(undefined8 *)pPVar2 = local_68;
          *(undefined8 *)(pPVar2 + 8) = uStack_60;
          pPVar2 = pPVar2 + 0x10;
        } while (0 < iVar1);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 4;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar4 = iVar4 + 1;
      iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar4 < iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelARGB8,1>
// Address: 18004c2f8   Size: 234 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
          RectT__ImagingEngine_IntegerTypes *param_5,uchar param_6)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  PixelARGB8 *pPVar4;
  char cVar5;
  undefined4 local_28;
  
  iVar3 = 0;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_5);
  if (0 < iVar1) {
    do {
      iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_5);
      if (0 < iVar1) {
        pPVar4 = param_3 + 2;
        do {
          local_28 = 0;
          uVar2 = (uint)(byte)pPVar4[1] * (uint)param_6 + 0x80;
          cVar5 = (char)((uVar2 >> 8) + uVar2 >> 8);
          if (cVar5 != '\0') {
            local_28 = CONCAT13(cVar5,CONCAT21(CONCAT11(*pPVar4,pPVar4[-1]),pPVar4[-2]));
          }
          *(undefined4 *)(pPVar4 + (longlong)(param_1 + (-2 - (longlong)param_3))) = local_28;
          iVar1 = iVar1 + -1;
          pPVar4 = pPVar4 + 4;
        } while (0 < iVar1);
      }
      param_3 = param_3 + (longlong)param_4 * 4;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar3 = iVar3 + 1;
      iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_5);
    } while (iVar3 < iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelARGB8,0>
// Address: 18004c3ec   Size: 213 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
          RectT__ImagingEngine_IntegerTypes *param_5,uchar param_6)

{
  int iVar1;
  uint uVar2;
  PixelARGB8 *pPVar3;
  int iVar4;
  char cVar5;
  undefined4 local_18;
  
  iVar4 = 0;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_5);
  if (0 < iVar1) {
    do {
      iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_5);
      if (0 < iVar1) {
        pPVar3 = param_1;
        do {
          uVar2 = (uint)(byte)pPVar3[((longlong)param_3 - (longlong)param_1) + 3] * (uint)param_6 +
                  0x80;
          cVar5 = (char)((uVar2 >> 8) + uVar2 >> 8);
          if (cVar5 == '\0') {
            local_18 = 0;
          }
          else {
            local_18 = CONCAT13(cVar5,(int3)*(undefined4 *)
                                             (pPVar3 + ((longlong)param_3 - (longlong)param_1)));
          }
          *(undefined4 *)pPVar3 = local_18;
          iVar1 = iVar1 + -1;
          pPVar3 = pPVar3 + 4;
        } while (0 < iVar1);
      }
      param_3 = param_3 + (longlong)param_4 * 4;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar4 = iVar4 + 1;
      iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_5);
    } while (iVar4 < iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,1>
// Address: 18004c5a0   Size: 810 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N3@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8
   const * __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8,bool param_9,
          bool param_10)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  PixelARGB8 *pPVar4;
  longlong lVar5;
  int iVar6;
  undefined4 local_38;
  
  iVar6 = 0;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar1) {
    do {
      iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (param_10) {
        if (param_9) {
          if (0 < iVar1) {
            lVar5 = (longlong)param_3 - (longlong)param_1;
            pPVar4 = param_1;
            do {
              local_38 = 0;
              uVar3 = (uint)(byte)pPVar4[(longlong)(param_5 + (3 - (longlong)param_1))] *
                      (uint)param_8 + 0x80;
              uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) * (uint)(byte)pPVar4[lVar5 + 3]
                      + 0x80;
              cVar2 = (char)((uVar3 >> 8) + uVar3 >> 8);
              if (cVar2 != '\0') {
                local_38 = CONCAT13(cVar2,CONCAT21(CONCAT11(pPVar4[lVar5 + 2],pPVar4[lVar5 + 1]),
                                                   pPVar4[lVar5]));
              }
              *(undefined4 *)pPVar4 = local_38;
              iVar1 = iVar1 + -1;
              pPVar4 = pPVar4 + 4;
            } while (0 < iVar1);
          }
        }
        else if (0 < iVar1) {
          lVar5 = (longlong)param_3 - (longlong)param_1;
          pPVar4 = param_1;
          do {
            local_38 = 0;
            uVar3 = (uint)(byte)~(byte)pPVar4[(longlong)(param_5 + (3 - (longlong)param_1))] *
                    (uint)param_8 + 0x80;
            uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) * (uint)(byte)pPVar4[lVar5 + 3] +
                    0x80;
            cVar2 = (char)((uVar3 >> 8) + uVar3 >> 8);
            if (cVar2 != '\0') {
              local_38 = CONCAT13(cVar2,CONCAT21(CONCAT11(pPVar4[lVar5 + 2],pPVar4[lVar5 + 1]),
                                                 pPVar4[lVar5]));
            }
            *(undefined4 *)pPVar4 = local_38;
            iVar1 = iVar1 + -1;
            pPVar4 = pPVar4 + 4;
          } while (0 < iVar1);
        }
      }
      else if (param_9) {
        if (0 < iVar1) {
          lVar5 = (longlong)param_3 - (longlong)param_1;
          pPVar4 = param_1;
          do {
            local_38 = 0;
            uVar3 = (uint)(byte)pPVar4[(longlong)(param_5 + (3 - (longlong)param_1))] *
                    (uint)param_8 + 0x80;
            uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) * (uint)(byte)pPVar4[lVar5 + 3] + 0x80;
            cVar2 = (char)((uVar3 >> 8) + uVar3 >> 8);
            if (cVar2 != '\0') {
              local_38 = CONCAT13(cVar2,CONCAT21(CONCAT11(pPVar4[lVar5 + 2],pPVar4[lVar5 + 1]),
                                                 pPVar4[lVar5]));
            }
            *(undefined4 *)pPVar4 = local_38;
            iVar1 = iVar1 + -1;
            pPVar4 = pPVar4 + 4;
          } while (0 < iVar1);
        }
      }
      else if (0 < iVar1) {
        lVar5 = (longlong)param_3 - (longlong)param_1;
        pPVar4 = param_1;
        do {
          local_38 = 0;
          uVar3 = (uint)(byte)~(byte)pPVar4[(longlong)(param_5 + (3 - (longlong)param_1))] *
                  (uint)param_8 + 0x80;
          uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) * (uint)(byte)pPVar4[lVar5 + 3] + 0x80;
          cVar2 = (char)((uVar3 >> 8) + uVar3 >> 8);
          if (cVar2 != '\0') {
            local_38 = CONCAT13(cVar2,CONCAT21(CONCAT11(pPVar4[lVar5 + 2],pPVar4[lVar5 + 1]),
                                               pPVar4[lVar5]));
          }
          *(undefined4 *)pPVar4 = local_38;
          iVar1 = iVar1 + -1;
          pPVar4 = pPVar4 + 4;
        } while (0 < iVar1);
      }
      param_3 = param_3 + (longlong)param_4 * 4;
      param_5 = param_5 + (longlong)param_6 * 4;
      iVar6 = iVar6 + 1;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar6 < iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0>
// Address: 18004ceac   Size: 753 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N3@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8
   const * __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8,bool param_9,
          bool param_10)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  PixelARGB8 *pPVar4;
  int iVar5;
  undefined4 local_38;
  
  iVar5 = 0;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar1) {
    do {
      iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (param_10) {
        if (param_9) {
          if (0 < iVar1) {
            pPVar4 = param_1;
            do {
              uVar3 = (uint)(byte)pPVar4[(longlong)(param_5 + (3 - (longlong)param_1))] *
                      (uint)param_8 + 0x80;
              uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) *
                      (uint)(byte)pPVar4[((longlong)param_3 - (longlong)param_1) + 3] + 0x80;
              cVar2 = (char)((uVar3 >> 8) + uVar3 >> 8);
              if (cVar2 == '\0') {
                local_38 = 0;
              }
              else {
                GhidraSub((void *)&(local_38), 0, 3) =
                     (undefined3)*(undefined4 *)(pPVar4 + ((longlong)param_3 - (longlong)param_1));
                local_38 = CONCAT13(cVar2,(undefined3)local_38);
              }
              *(undefined4 *)pPVar4 = local_38;
              iVar1 = iVar1 + -1;
              pPVar4 = pPVar4 + 4;
            } while (0 < iVar1);
          }
        }
        else if (0 < iVar1) {
          pPVar4 = param_1;
          do {
            uVar3 = (uint)(byte)~(byte)pPVar4[(longlong)(param_5 + (3 - (longlong)param_1))] *
                    (uint)param_8 + 0x80;
            uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) *
                    (uint)(byte)pPVar4[((longlong)param_3 - (longlong)param_1) + 3] + 0x80;
            cVar2 = (char)((uVar3 >> 8) + uVar3 >> 8);
            if (cVar2 == '\0') {
              local_38 = 0;
            }
            else {
              GhidraSub((void *)&(local_38), 0, 3) =
                   (undefined3)*(undefined4 *)(pPVar4 + ((longlong)param_3 - (longlong)param_1));
              local_38 = CONCAT13(cVar2,(undefined3)local_38);
            }
            *(undefined4 *)pPVar4 = local_38;
            iVar1 = iVar1 + -1;
            pPVar4 = pPVar4 + 4;
          } while (0 < iVar1);
        }
      }
      else if (param_9) {
        if (0 < iVar1) {
          pPVar4 = param_1;
          do {
            uVar3 = (uint)(byte)pPVar4[(longlong)(param_5 + (3 - (longlong)param_1))] *
                    (uint)param_8 + 0x80;
            uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) *
                    (uint)(byte)pPVar4[((longlong)param_3 - (longlong)param_1) + 3] + 0x80;
            cVar2 = (char)((uVar3 >> 8) + uVar3 >> 8);
            if (cVar2 == '\0') {
              local_38 = 0;
            }
            else {
              GhidraSub((void *)&(local_38), 0, 3) =
                   (undefined3)*(undefined4 *)(pPVar4 + ((longlong)param_3 - (longlong)param_1));
              local_38 = CONCAT13(cVar2,(undefined3)local_38);
            }
            *(undefined4 *)pPVar4 = local_38;
            iVar1 = iVar1 + -1;
            pPVar4 = pPVar4 + 4;
          } while (0 < iVar1);
        }
      }
      else if (0 < iVar1) {
        pPVar4 = param_1;
        do {
          uVar3 = (uint)(byte)~(byte)pPVar4[(longlong)(param_5 + (3 - (longlong)param_1))] *
                  (uint)param_8 + 0x80;
          uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) *
                  (uint)(byte)pPVar4[((longlong)param_3 - (longlong)param_1) + 3] + 0x80;
          cVar2 = (char)((uVar3 >> 8) + uVar3 >> 8);
          if (cVar2 == '\0') {
            local_38 = 0;
          }
          else {
            GhidraSub((void *)&(local_38), 0, 3) =
                 (undefined3)*(undefined4 *)(pPVar4 + ((longlong)param_3 - (longlong)param_1));
            local_38 = CONCAT13(cVar2,(undefined3)local_38);
          }
          *(undefined4 *)pPVar4 = local_38;
          iVar1 = iVar1 + -1;
          pPVar4 = pPVar4 + 4;
        } while (0 < iVar1);
      }
      param_3 = param_3 + (longlong)param_4 * 4;
      param_5 = param_5 + (longlong)param_6 * 4;
      iVar5 = iVar5 + 1;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar5 < iVar1);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,1>
// Address: 18004d49c   Size: 1099 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N4@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelARGB8
   * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelABGR32F *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8,bool param_9,
          bool param_10)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  PixelARGB8 *pPVar5;
  PixelABGR32F *pPVar6;
  double dVar7;
  int local_58;
  undefined4 local_54;
  
  local_58 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (param_10) {
        if (param_9) {
          if (0 < iVar2) {
            pPVar5 = param_3 + 2;
            pPVar6 = param_5 + 0xc;
            do {
              dVar7 = (double)_o_floor((double)(*(float *)pPVar6 * 255.0) + 0.5);
              uVar3 = (uint)dVar7;
              if ((uVar3 & 0xffffff00) != 0) {
                uVar3 = (uint)(byte)((*(float *)pPVar6 <= 0.0) - 1);
              }
              local_54 = 0;
              uVar3 = (uVar3 & 0xff) * (uint)param_8 + 0x80;
              uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) * (uint)(byte)pPVar5[1] + 0x80;
              cVar4 = (char)((uVar3 >> 8) + uVar3 >> 8);
              if (cVar4 != '\0') {
                local_54 = CONCAT13(cVar4,CONCAT21(CONCAT11(*pPVar5,pPVar5[-1]),pPVar5[-2]));
              }
              *(undefined4 *)(pPVar5 + (longlong)(param_1 + (-2 - (longlong)param_3))) = local_54;
              pPVar6 = pPVar6 + 0x10;
              pPVar5 = pPVar5 + 4;
              iVar2 = iVar2 + -1;
            } while (0 < iVar2);
          }
        }
        else if (0 < iVar2) {
          pPVar5 = param_3 + 2;
          pPVar6 = param_5 + 0xc;
          do {
            fVar1 = *(float *)pPVar6;
            dVar7 = (double)_o_floor((double)((1.0 - fVar1) * 255.0) + 0.5);
            uVar3 = (uint)dVar7;
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((1.0 - fVar1 <= 0.0) - 1);
            }
            local_54 = 0;
            uVar3 = (uVar3 & 0xff) * (uint)param_8 + 0x80;
            uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) * (uint)(byte)pPVar5[1] + 0x80;
            cVar4 = (char)((uVar3 >> 8) + uVar3 >> 8);
            if (cVar4 != '\0') {
              local_54 = CONCAT13(cVar4,CONCAT21(CONCAT11(*pPVar5,pPVar5[-1]),pPVar5[-2]));
            }
            *(undefined4 *)(pPVar5 + (longlong)(param_1 + (-2 - (longlong)param_3))) = local_54;
            pPVar6 = pPVar6 + 0x10;
            pPVar5 = pPVar5 + 4;
            iVar2 = iVar2 + -1;
          } while (0 < iVar2);
        }
      }
      else if (param_9) {
        if (0 < iVar2) {
          pPVar5 = param_3 + 2;
          pPVar6 = param_5 + 0xc;
          do {
            dVar7 = (double)_o_floor((double)(*(float *)pPVar6 * 255.0) + 0.5);
            uVar3 = (uint)dVar7;
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((*(float *)pPVar6 <= 0.0) - 1);
            }
            local_54 = 0;
            uVar3 = (uVar3 & 0xff) * (uint)param_8 + 0x80;
            uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) * (uint)(byte)pPVar5[1] + 0x80;
            cVar4 = (char)((uVar3 >> 8) + uVar3 >> 8);
            if (cVar4 != '\0') {
              local_54 = CONCAT13(cVar4,CONCAT21(CONCAT11(*pPVar5,pPVar5[-1]),pPVar5[-2]));
            }
            *(undefined4 *)(pPVar5 + (longlong)(param_1 + (-2 - (longlong)param_3))) = local_54;
            pPVar6 = pPVar6 + 0x10;
            pPVar5 = pPVar5 + 4;
            iVar2 = iVar2 + -1;
          } while (0 < iVar2);
        }
      }
      else if (0 < iVar2) {
        pPVar5 = param_3 + 2;
        pPVar6 = param_5 + 0xc;
        do {
          fVar1 = *(float *)pPVar6;
          dVar7 = (double)_o_floor((double)((1.0 - fVar1) * 255.0) + 0.5);
          uVar3 = (uint)dVar7;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((1.0 - fVar1 <= 0.0) - 1);
          }
          local_54 = 0;
          uVar3 = (uVar3 & 0xff) * (uint)param_8 + 0x80;
          uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) * (uint)(byte)pPVar5[1] + 0x80;
          cVar4 = (char)((uVar3 >> 8) + uVar3 >> 8);
          if (cVar4 != '\0') {
            local_54 = CONCAT13(cVar4,CONCAT21(CONCAT11(*pPVar5,pPVar5[-1]),pPVar5[-2]));
          }
          *(undefined4 *)(pPVar5 + (longlong)(param_1 + (-2 - (longlong)param_3))) = local_54;
          pPVar6 = pPVar6 + 0x10;
          pPVar5 = pPVar5 + 4;
          iVar2 = iVar2 + -1;
        } while (0 < iVar2);
      }
      local_58 = local_58 + 1;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_3 = param_3 + (longlong)param_4 * 4;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (local_58 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::CopyBuffer<ImagingEngine__PixelABGR32F>
// Address: 18004e4fc   Size: 138 bytes
// Mangled: ??$CopyBuffer@UPixelABGR32F@ImagingEngine@@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::CopyBuffer<struct
   ImagingEngine__PixelABGR32F>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__CopyBuffer__ImagingEngine_PixelABGR32F
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
          RectT__ImagingEngine_IntegerTypes *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_5);
  iVar3 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_5);
  if (0 < iVar2) {
    do {
      memcpy(param_1,param_3,(longlong)iVar1 << 4);
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar3 = iVar3 + 1;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_5);
    } while (iVar3 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::ProcessBuffers0<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F>
// Address: 18004e624   Size: 1941 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer
   * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
          (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,SystemImageWriter *param_4
          ,bool param_5,RectT__ImagingEngine_IntegerTypes *param_6,
          RectT__ImagingEngine_IntegerTypes *param_7,float param_8,bool param_9,bool param_10,
          bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  int iVar1;
  int iVar2;
  SystemImageReader *pSVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  PixelABGR32F *pPVar7;
  undefined8 auVar8;
  int iVar9;
  SystemImageReader *pSVar10;
  SystemImageReader *pSVar11;
  int iVar12;
  PixelABGR32F *pPVar13;
  PixelABGR32F *pPVar14;
  PixelABGR32F *pPVar15;
  char cVar16;
  SystemImageReader *local_res8;
  SystemImageReader *local_res10;
  ImageBuffer *local_res18;
  SystemImageReader *local_78;
  RectT__ImagingEngine_IntegerTypes local_70;
  RectT__ImagingEngine_IntegerTypes local_60;
  RectT__ImagingEngine_IntegerTypes local_50;
  
  local_res8 = (SystemImageReader *)0x0;
  local_res10 = (SystemImageReader *)0x0;
  local_res18 = param_3;
  if (param_1 != (ImageBuffer *)0x0) {
    ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8)
    ;
    memcpy(&(local_70.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_70.pad_0x0));
    local_70.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  }
  pSVar3 = local_res8;
  pSVar11 = (SystemImageReader *)0x0;
  if (param_2 != (ImageBuffer *)0x0) {
    ImageBuffer__GetSystemImageReader
              (param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res10);
    memcpy(&(local_60.pad_0x0), *(undefined1 (*) [8])(param_2->field_0x8 + 0xc), sizeof(local_60.pad_0x0));
    local_60.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
    pSVar11 = local_res10;
  }
  if ((param_5) && (param_3 != (ImageBuffer *)0x0)) {
    memcpy(&(local_50.pad_0x0), *(undefined1 (*) [8])(param_3->field_0x8 + 0xc), sizeof(local_50.pad_0x0));
    local_50.field_0x8 = *(undefined8 *)(param_3->field_0x8 + 0x14);
  }
  if ((param_1 == (ImageBuffer *)0x0) ||
     (bVar4 = RectT__ImagingEngine_IntegerTypes__Contains(&local_70,(tagRECT *)param_6), !bVar4)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((param_2 == (ImageBuffer *)0x0) ||
     (bVar5 = RectT__ImagingEngine_IntegerTypes__Contains(&local_60,(tagRECT *)param_6), !bVar5)) {
    cVar16 = '\0';
  }
  else {
    cVar16 = '\x01';
  }
  if ((param_5 == false) || (param_3 == (ImageBuffer *)0x0)) {
LAB_18004e71a:
    bVar5 = false;
  }
  else {
    bVar6 = RectT__ImagingEngine_IntegerTypes__Contains(&local_50,(tagRECT *)param_6);
    bVar5 = true;
    if (!bVar6) goto LAB_18004e71a;
  }
  if (bVar4) {
    if (cVar16 == '\0') {
      pPVar7 = (PixelABGR32F *)
               ((longlong)
                ((*(int *)&pSVar3->field_0x18 *
                  (*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) +
                 (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
      iVar9 = *(int *)&param_4->field_0x18;
      auVar8 = (undefined8)
               ((longlong)
                ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) * iVar9 -
                  *(int *)param_7->pad_0x0) + *(int *)param_6->pad_0x0) *
                *(int *)((longlong)&param_4->field_0x40 + 4)) + param_4->field_0x20);
      GhidraArrFill((void *)&(local_70.pad_0x0), auVar8, 8);
      if (param_14 != 0) {
        if (param_5 != false) {
          if (bVar5) {
            if (param_9) {
              if (param_12) goto LAB_18004ea14;
            }
            else if (param_12) goto LAB_18004e985;
            local_78 = (SystemImageReader *)0x0;
            ImageBuffer__GetSystemImageReader
                      (param_3,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
            pSVar10 = local_78;
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
                      ((PixelABGR32F *)local_70.pad_0x0,*(int *)&param_4->field_0x18,pPVar7,
                       *(int *)&pSVar3->field_0x18,
                       (PixelABGR32F *)
                       ((longlong)
                        (((*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4)) +
                         (*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) *
                         *(int *)&local_78->field_0x18) *
                        *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20),
                       *(int *)&local_78->field_0x18,param_6,param_8,param_9,true);
            goto LAB_18004ec36;
          }
          if (param_9) goto LAB_18004e985;
        }
LAB_18004ea14:
        param_8 = 1.0 - param_8;
        iVar12 = *(int *)&pSVar3->field_0x18;
        goto LAB_18004ea2b;
      }
LAB_18004e985:
      iVar12 = *(int *)&pSVar3->field_0x18;
    }
    else {
      if (param_5 != false) {
        if (bVar5) {
          if (param_9) {
            if (param_12) goto LAB_18004ec4a;
          }
          else if (param_12) goto LAB_18004ea71;
          local_78 = (SystemImageReader *)0x0;
          ImageBuffer__GetSystemImageReader
                    (local_res18,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
          pSVar10 = local_78;
          iVar12 = *(int *)(param_6->pad_0x0 + 4);
          pPVar13 = (PixelABGR32F *)
                    ((longlong)
                     (((iVar12 - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) * *(int *)&pSVar3->field_0x18 +
                      (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                     *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
          pPVar14 = (PixelABGR32F *)
                    ((longlong)
                     (((iVar12 - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) * *(int *)&pSVar11->field_0x18 +
                      (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
                     *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
          iVar9 = *(int *)&local_78->field_0x18;
          pPVar15 = (PixelABGR32F *)
                    ((longlong)
                     (((iVar12 - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) * iVar9 +
                      (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4))) *
                     *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20);
          iVar1 = *(int *)&param_4->field_0x18;
          pPVar7 = (PixelABGR32F *)
                   ((longlong)
                    ((((iVar12 - *(int *)(param_7->pad_0x0 + 4)) * iVar1 - *(int *)param_7->pad_0x0)
                     + *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                   param_4->field_0x20);
          if (param_14 == 0) {
            if (param_10) {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
                        (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
            }
            else {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
                        (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
            }
          }
          else if ((!param_10) || (!param_11)) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
                      (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
                      (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
          }
          goto LAB_18004ec36;
        }
        if (param_9) {
LAB_18004ea71:
          iVar12 = *(int *)&pSVar3->field_0x18;
          pPVar7 = (PixelABGR32F *)
                   ((longlong)
                    (((*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) * iVar12 +
                     (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                    *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
          iVar9 = *(int *)&param_4->field_0x18;
          auVar8 = (undefined8)
                   ((longlong)
                    ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) * iVar9 -
                      *(int *)param_7->pad_0x0) + *(int *)param_6->pad_0x0) *
                    *(int *)((longlong)&param_4->field_0x40 + 4)) + param_4->field_0x20);
          goto LAB_18004ecd2;
        }
      }
LAB_18004ec4a:
      iVar1 = *(int *)(param_6->pad_0x0 + 4);
      iVar2 = *(int *)&pSVar3->field_0x18;
      pPVar13 = (PixelABGR32F *)
                ((longlong)
                 (((iVar1 - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) * iVar2 +
                  (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                 *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
      iVar12 = *(int *)&pSVar11->field_0x18;
      pPVar7 = (PixelABGR32F *)
               ((longlong)
                (((iVar1 - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) * iVar12 +
                 (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
                *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
      iVar9 = *(int *)&param_4->field_0x18;
      auVar8 = (undefined8)
               ((longlong)
                ((((iVar1 - *(int *)(param_7->pad_0x0 + 4)) * iVar9 - *(int *)param_7->pad_0x0) +
                 *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
               param_4->field_0x20);
      if (((!param_11) || (param_13 != 0)) || (param_8 != 1.0)) {
        if (param_14 == 0) {
          if (param_10) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_0
                      ((PixelABGR32F *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_0
                      ((PixelABGR32F *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
          }
        }
        else if ((!param_10) || (!param_11)) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_1
                    ((PixelABGR32F *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_1
                    ((PixelABGR32F *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        goto LAB_18004ed75;
      }
    }
LAB_18004ecd2:
    ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__CopyBuffer__ImagingEngine_PixelABGR32F((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6);
  }
  else {
    if (cVar16 == '\0') {
LAB_18004e75b:
      BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ZeroBuffer__ImagingEngine_PixelABGR32F
                ((PixelABGR32F *)
                 ((longlong)
                  ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) *
                     *(int *)&param_4->field_0x18 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20),*(int *)&param_4->field_0x18,param_6);
      goto LAB_18004ed75;
    }
    if (param_5 != false) {
      if (bVar5) {
        if (param_9) {
          if (param_12) goto LAB_18004e85d;
        }
        else if (param_12) goto LAB_18004e75b;
        local_78 = (SystemImageReader *)0x0;
        ImageBuffer__GetSystemImageReader
                  (local_res18,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
        pSVar10 = local_78;
        iVar12 = *(int *)(param_6->pad_0x0 + 4);
        pPVar14 = (PixelABGR32F *)
                  ((longlong)
                   ((*(int *)&pSVar11->field_0x18 * (iVar12 - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) +
                    (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
                   *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
        iVar9 = *(int *)&local_78->field_0x18;
        pPVar13 = (PixelABGR32F *)
                  ((longlong)
                   ((iVar9 * (iVar12 - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) +
                    (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4))) *
                   *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20);
        iVar1 = *(int *)&param_4->field_0x18;
        pPVar7 = (PixelABGR32F *)
                 ((longlong)
                  ((((iVar12 - *(int *)(param_7->pad_0x0 + 4)) * iVar1 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20);
        if (param_14 == 0) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
                    (pPVar7,iVar1,pPVar14,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
                    (pPVar7,iVar1,pPVar14,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
LAB_18004ec36:
        (*pSVar10->vftable->_o__purecall_0x10)(pSVar10);
        goto LAB_18004ed75;
      }
      if (param_9) goto LAB_18004e75b;
    }
LAB_18004e85d:
    iVar12 = *(int *)&pSVar11->field_0x18;
    pPVar7 = (PixelABGR32F *)
             ((longlong)
              ((iVar12 * (*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) +
               (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
              *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
    iVar9 = *(int *)&param_4->field_0x18;
    auVar8 = (undefined8)
             ((longlong)
              ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) * iVar9 -
                *(int *)param_7->pad_0x0) + *(int *)param_6->pad_0x0) *
              *(int *)((longlong)&param_4->field_0x40 + 4)) + param_4->field_0x20);
    if (param_8 == 1.0) {
      if ((param_14 == 0) || (param_13 == 0)) {
        goto LAB_18004ecd2;
      }
    }
    else if (param_14 == 0) {
      BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
                ((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
      goto LAB_18004ed75;
    }
LAB_18004ea2b:
    ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
              ((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
  }
LAB_18004ed75:
  if (pSVar11 != (SystemImageReader *)0x0) {
    (*pSVar11->vftable->_o__purecall_0x10)(pSVar11);
  }
  if (pSVar3 != (SystemImageReader *)0x0) {
    (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::ProcessBuffers0<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8>
// Address: 18004fcf8   Size: 1941 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
          (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,SystemImageWriter *param_4
          ,bool param_5,RectT__ImagingEngine_IntegerTypes *param_6,
          RectT__ImagingEngine_IntegerTypes *param_7,float param_8,bool param_9,bool param_10,
          bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  int iVar1;
  int iVar2;
  SystemImageReader *pSVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  PixelABGR32F *pPVar7;
  undefined8 auVar8;
  int iVar9;
  SystemImageReader *pSVar10;
  SystemImageReader *pSVar11;
  int iVar12;
  PixelARGB8 *pPVar13;
  PixelABGR32F *pPVar14;
  PixelABGR32F *pPVar15;
  char cVar16;
  SystemImageReader *local_res8;
  SystemImageReader *local_res10;
  ImageBuffer *local_res18;
  SystemImageReader *local_78;
  RectT__ImagingEngine_IntegerTypes local_70;
  RectT__ImagingEngine_IntegerTypes local_60;
  RectT__ImagingEngine_IntegerTypes local_50;
  
  local_res8 = (SystemImageReader *)0x0;
  local_res10 = (SystemImageReader *)0x0;
  local_res18 = param_3;
  if (param_1 != (ImageBuffer *)0x0) {
    ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8)
    ;
    memcpy(&(local_70.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_70.pad_0x0));
    local_70.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  }
  pSVar3 = local_res8;
  pSVar11 = (SystemImageReader *)0x0;
  if (param_2 != (ImageBuffer *)0x0) {
    ImageBuffer__GetSystemImageReader
              (param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res10);
    memcpy(&(local_60.pad_0x0), *(undefined1 (*) [8])(param_2->field_0x8 + 0xc), sizeof(local_60.pad_0x0));
    local_60.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
    pSVar11 = local_res10;
  }
  if ((param_5) && (param_3 != (ImageBuffer *)0x0)) {
    memcpy(&(local_50.pad_0x0), *(undefined1 (*) [8])(param_3->field_0x8 + 0xc), sizeof(local_50.pad_0x0));
    local_50.field_0x8 = *(undefined8 *)(param_3->field_0x8 + 0x14);
  }
  if ((param_1 == (ImageBuffer *)0x0) ||
     (bVar4 = RectT__ImagingEngine_IntegerTypes__Contains(&local_70,(tagRECT *)param_6), !bVar4)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((param_2 == (ImageBuffer *)0x0) ||
     (bVar5 = RectT__ImagingEngine_IntegerTypes__Contains(&local_60,(tagRECT *)param_6), !bVar5)) {
    cVar16 = '\0';
  }
  else {
    cVar16 = '\x01';
  }
  if ((param_5 == false) || (param_3 == (ImageBuffer *)0x0)) {
LAB_18004fdee:
    bVar5 = false;
  }
  else {
    bVar6 = RectT__ImagingEngine_IntegerTypes__Contains(&local_50,(tagRECT *)param_6);
    bVar5 = true;
    if (!bVar6) goto LAB_18004fdee;
  }
  if (bVar4) {
    if (cVar16 == '\0') {
      pPVar7 = (PixelABGR32F *)
               ((longlong)
                ((*(int *)&pSVar3->field_0x18 *
                  (*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) +
                 (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
      iVar9 = *(int *)&param_4->field_0x18;
      auVar8 = (undefined8)
               ((longlong)
                ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) * iVar9 -
                  *(int *)param_7->pad_0x0) + *(int *)param_6->pad_0x0) *
                *(int *)((longlong)&param_4->field_0x40 + 4)) + param_4->field_0x20);
      GhidraArrFill((void *)&(local_70.pad_0x0), auVar8, 8);
      if (param_14 != 0) {
        if (param_5 != false) {
          if (bVar5) {
            if (param_9) {
              if (param_12) goto LAB_1800500e8;
            }
            else if (param_12) goto LAB_180050059;
            local_78 = (SystemImageReader *)0x0;
            ImageBuffer__GetSystemImageReader
                      (param_3,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
            pSVar10 = local_78;
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
                      ((PixelABGR32F *)local_70.pad_0x0,*(int *)&param_4->field_0x18,pPVar7,
                       *(int *)&pSVar3->field_0x18,
                       (PixelARGB8 *)
                       ((longlong)
                        (((*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4)) +
                         (*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) *
                         *(int *)&local_78->field_0x18) *
                        *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20),
                       *(int *)&local_78->field_0x18,param_6,param_8,param_9,true);
            goto LAB_18005030a;
          }
          if (param_9) goto LAB_180050059;
        }
LAB_1800500e8:
        param_8 = 1.0 - param_8;
        iVar12 = *(int *)&pSVar3->field_0x18;
        goto LAB_1800500ff;
      }
LAB_180050059:
      iVar12 = *(int *)&pSVar3->field_0x18;
    }
    else {
      if (param_5 != false) {
        if (bVar5) {
          if (param_9) {
            if (param_12) goto LAB_18005031e;
          }
          else if (param_12) goto LAB_180050145;
          local_78 = (SystemImageReader *)0x0;
          ImageBuffer__GetSystemImageReader
                    (local_res18,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
          pSVar10 = local_78;
          iVar12 = *(int *)(param_6->pad_0x0 + 4);
          pPVar15 = (PixelABGR32F *)
                    ((longlong)
                     (((iVar12 - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) * *(int *)&pSVar3->field_0x18 +
                      (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                     *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
          pPVar14 = (PixelABGR32F *)
                    ((longlong)
                     (((iVar12 - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) * *(int *)&pSVar11->field_0x18 +
                      (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
                     *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
          iVar9 = *(int *)&local_78->field_0x18;
          pPVar13 = (PixelARGB8 *)
                    ((longlong)
                     (((iVar12 - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) * iVar9 +
                      (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4))) *
                     *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20);
          iVar1 = *(int *)&param_4->field_0x18;
          pPVar7 = (PixelABGR32F *)
                   ((longlong)
                    ((((iVar12 - *(int *)(param_7->pad_0x0 + 4)) * iVar1 - *(int *)param_7->pad_0x0)
                     + *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                   param_4->field_0x20);
          if (param_14 == 0) {
            if (param_10) {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
                        (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
            }
            else {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
                        (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
            }
          }
          else if ((!param_10) || (!param_11)) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
                      (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
                      (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
          }
          goto LAB_18005030a;
        }
        if (param_9) {
LAB_180050145:
          iVar12 = *(int *)&pSVar3->field_0x18;
          pPVar7 = (PixelABGR32F *)
                   ((longlong)
                    (((*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) * iVar12 +
                     (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                    *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
          iVar9 = *(int *)&param_4->field_0x18;
          auVar8 = (undefined8)
                   ((longlong)
                    ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) * iVar9 -
                      *(int *)param_7->pad_0x0) + *(int *)param_6->pad_0x0) *
                    *(int *)((longlong)&param_4->field_0x40 + 4)) + param_4->field_0x20);
          goto LAB_1800503a6;
        }
      }
LAB_18005031e:
      iVar1 = *(int *)(param_6->pad_0x0 + 4);
      iVar2 = *(int *)&pSVar3->field_0x18;
      pPVar15 = (PixelABGR32F *)
                ((longlong)
                 (((iVar1 - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) * iVar2 +
                  (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                 *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
      iVar12 = *(int *)&pSVar11->field_0x18;
      pPVar7 = (PixelABGR32F *)
               ((longlong)
                (((iVar1 - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) * iVar12 +
                 (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
                *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
      iVar9 = *(int *)&param_4->field_0x18;
      auVar8 = (undefined8)
               ((longlong)
                ((((iVar1 - *(int *)(param_7->pad_0x0 + 4)) * iVar9 - *(int *)param_7->pad_0x0) +
                 *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
               param_4->field_0x20);
      if (((!param_11) || (param_13 != 0)) || (param_8 != 1.0)) {
        if (param_14 == 0) {
          if (param_10) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_0
                      ((PixelABGR32F *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_0
                      ((PixelABGR32F *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
          }
        }
        else if ((!param_10) || (!param_11)) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_1
                    ((PixelABGR32F *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_1
                    ((PixelABGR32F *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        goto LAB_180050449;
      }
    }
LAB_1800503a6:
    ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__CopyBuffer__ImagingEngine_PixelABGR32F((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6);
  }
  else {
    if (cVar16 == '\0') {
LAB_18004fe2f:
      BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ZeroBuffer__ImagingEngine_PixelABGR32F
                ((PixelABGR32F *)
                 ((longlong)
                  ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) *
                     *(int *)&param_4->field_0x18 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20),*(int *)&param_4->field_0x18,param_6);
      goto LAB_180050449;
    }
    if (param_5 != false) {
      if (bVar5) {
        if (param_9) {
          if (param_12) goto LAB_18004ff31;
        }
        else if (param_12) goto LAB_18004fe2f;
        local_78 = (SystemImageReader *)0x0;
        ImageBuffer__GetSystemImageReader
                  (local_res18,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
        pSVar10 = local_78;
        iVar12 = *(int *)(param_6->pad_0x0 + 4);
        pPVar15 = (PixelABGR32F *)
                  ((longlong)
                   ((*(int *)&pSVar11->field_0x18 * (iVar12 - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) +
                    (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
                   *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
        iVar9 = *(int *)&local_78->field_0x18;
        pPVar13 = (PixelARGB8 *)
                  ((longlong)
                   ((iVar9 * (iVar12 - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) +
                    (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4))) *
                   *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20);
        iVar1 = *(int *)&param_4->field_0x18;
        pPVar7 = (PixelABGR32F *)
                 ((longlong)
                  ((((iVar12 - *(int *)(param_7->pad_0x0 + 4)) * iVar1 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20);
        if (param_14 == 0) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
                    (pPVar7,iVar1,pPVar15,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
                    (pPVar7,iVar1,pPVar15,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
LAB_18005030a:
        (*pSVar10->vftable->_o__purecall_0x10)(pSVar10);
        goto LAB_180050449;
      }
      if (param_9) goto LAB_18004fe2f;
    }
LAB_18004ff31:
    iVar12 = *(int *)&pSVar11->field_0x18;
    pPVar7 = (PixelABGR32F *)
             ((longlong)
              ((iVar12 * (*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) +
               (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
              *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
    iVar9 = *(int *)&param_4->field_0x18;
    auVar8 = (undefined8)
             ((longlong)
              ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) * iVar9 -
                *(int *)param_7->pad_0x0) + *(int *)param_6->pad_0x0) *
              *(int *)((longlong)&param_4->field_0x40 + 4)) + param_4->field_0x20);
    if (param_8 == 1.0) {
      if ((param_14 == 0) || (param_13 == 0)) {
        goto LAB_1800503a6;
      }
    }
    else if (param_14 == 0) {
      BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
                ((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
      goto LAB_180050449;
    }
LAB_1800500ff:
    ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
              ((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
  }
LAB_180050449:
  if (pSVar11 != (SystemImageReader *)0x0) {
    (*pSVar11->vftable->_o__purecall_0x10)(pSVar11);
  }
  if (pSVar3 != (SystemImageReader *)0x0) {
    (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::ProcessBuffers0<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8>
// Address: 1800513cc   Size: 1880 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@U12@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
          (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,SystemImageWriter *param_4
          ,bool param_5,RectT__ImagingEngine_IntegerTypes *param_6,
          RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8,bool param_9,bool param_10,
          bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  int iVar1;
  int iVar2;
  SystemImageReader *pSVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  PixelARGB8 *pPVar7;
  undefined8 auVar8;
  int iVar9;
  SystemImageReader *pSVar10;
  SystemImageReader *pSVar11;
  int iVar12;
  PixelARGB8 *pPVar13;
  PixelARGB8 *pPVar14;
  PixelARGB8 *pPVar15;
  char cVar16;
  SystemImageReader *local_res8;
  SystemImageReader *local_res10;
  ImageBuffer *local_res18;
  SystemImageReader *local_78;
  RectT__ImagingEngine_IntegerTypes local_70;
  RectT__ImagingEngine_IntegerTypes local_60;
  RectT__ImagingEngine_IntegerTypes local_50;
  
  local_res8 = (SystemImageReader *)0x0;
  local_res10 = (SystemImageReader *)0x0;
  local_res18 = param_3;
  if (param_1 != (ImageBuffer *)0x0) {
    ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8)
    ;
    memcpy(&(local_70.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_70.pad_0x0));
    local_70.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  }
  pSVar3 = local_res8;
  pSVar11 = (SystemImageReader *)0x0;
  if (param_2 != (ImageBuffer *)0x0) {
    ImageBuffer__GetSystemImageReader
              (param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res10);
    memcpy(&(local_60.pad_0x0), *(undefined1 (*) [8])(param_2->field_0x8 + 0xc), sizeof(local_60.pad_0x0));
    local_60.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
    pSVar11 = local_res10;
  }
  if ((param_5) && (param_3 != (ImageBuffer *)0x0)) {
    memcpy(&(local_50.pad_0x0), *(undefined1 (*) [8])(param_3->field_0x8 + 0xc), sizeof(local_50.pad_0x0));
    local_50.field_0x8 = *(undefined8 *)(param_3->field_0x8 + 0x14);
  }
  if ((param_1 == (ImageBuffer *)0x0) ||
     (bVar4 = RectT__ImagingEngine_IntegerTypes__Contains(&local_70,(tagRECT *)param_6), !bVar4)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((param_2 == (ImageBuffer *)0x0) ||
     (bVar5 = RectT__ImagingEngine_IntegerTypes__Contains(&local_60,(tagRECT *)param_6), !bVar5)) {
    cVar16 = '\0';
  }
  else {
    cVar16 = '\x01';
  }
  if ((param_5 == false) || (param_3 == (ImageBuffer *)0x0)) {
LAB_1800514c2:
    bVar5 = false;
  }
  else {
    bVar6 = RectT__ImagingEngine_IntegerTypes__Contains(&local_50,(tagRECT *)param_6);
    bVar5 = true;
    if (!bVar6) goto LAB_1800514c2;
  }
  if (bVar4) {
    if (cVar16 == '\0') {
      pPVar7 = (PixelARGB8 *)
               ((longlong)
                ((*(int *)&pSVar3->field_0x18 *
                  (*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) +
                 (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
      iVar9 = *(int *)&param_4->field_0x18;
      auVar8 = (undefined8)
               ((longlong)
                ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) * iVar9 -
                  *(int *)param_7->pad_0x0) + *(int *)param_6->pad_0x0) *
                *(int *)((longlong)&param_4->field_0x40 + 4)) + param_4->field_0x20);
      GhidraArrFill((void *)&(local_70.pad_0x0), auVar8, 8);
      if (param_14 != 0) {
        if (param_5 != false) {
          if (bVar5) {
            if (param_9) {
              if (param_12) goto LAB_1800517aa;
            }
            else if (param_12) goto LAB_18005171e;
            local_78 = (SystemImageReader *)0x0;
            ImageBuffer__GetSystemImageReader
                      (param_3,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
            pSVar10 = local_78;
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
                      ((PixelARGB8 *)local_70.pad_0x0,*(int *)&param_4->field_0x18,pPVar7,
                       *(int *)&pSVar3->field_0x18,
                       (PixelARGB8 *)
                       ((longlong)
                        (((*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) *
                          *(int *)&local_78->field_0x18 +
                         (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4))) *
                        *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20),
                       *(int *)&local_78->field_0x18,param_6,param_8,param_9,true);
            goto LAB_1800519b0;
          }
          if (param_9) goto LAB_18005171e;
        }
LAB_1800517aa:
        param_8 = ~param_8;
        iVar12 = *(int *)&pSVar3->field_0x18;
        goto LAB_1800517b6;
      }
LAB_18005171e:
      iVar12 = *(int *)&pSVar3->field_0x18;
    }
    else {
      if (param_5 != false) {
        if (bVar5) {
          if (param_9) {
            if (param_12) goto LAB_1800519c4;
          }
          else if (param_12) goto LAB_1800517fa;
          local_78 = (SystemImageReader *)0x0;
          ImageBuffer__GetSystemImageReader
                    (local_res18,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
          pSVar10 = local_78;
          iVar12 = *(int *)(param_6->pad_0x0 + 4);
          pPVar13 = (PixelARGB8 *)
                    ((longlong)
                     (((iVar12 - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) * *(int *)&pSVar3->field_0x18 +
                      (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                     *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
          pPVar14 = (PixelARGB8 *)
                    ((longlong)
                     (((iVar12 - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) * *(int *)&pSVar11->field_0x18 +
                      (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
                     *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
          iVar9 = *(int *)&local_78->field_0x18;
          pPVar15 = (PixelARGB8 *)
                    ((longlong)
                     (((iVar12 - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) * iVar9 +
                      (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4))) *
                     *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20);
          iVar1 = *(int *)&param_4->field_0x18;
          pPVar7 = (PixelARGB8 *)
                   ((longlong)
                    ((((iVar12 - *(int *)(param_7->pad_0x0 + 4)) * iVar1 - *(int *)param_7->pad_0x0)
                     + *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                   param_4->field_0x20);
          if (param_14 == 0) {
            if (param_10) {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
                        (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
            }
            else {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
                        (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
            }
          }
          else if ((!param_10) || (!param_11)) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
                      (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
                      (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
          }
          goto LAB_1800519b0;
        }
        if (param_9) {
LAB_1800517fa:
          iVar12 = *(int *)&pSVar3->field_0x18;
          pPVar7 = (PixelARGB8 *)
                   ((longlong)
                    (((*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) * iVar12 +
                     (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                    *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
          iVar9 = *(int *)&param_4->field_0x18;
          auVar8 = (undefined8)
                   ((longlong)
                    ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) * iVar9 -
                      *(int *)param_7->pad_0x0) + *(int *)param_6->pad_0x0) *
                    *(int *)((longlong)&param_4->field_0x40 + 4)) + param_4->field_0x20);
          goto LAB_180051a43;
        }
      }
LAB_1800519c4:
      iVar1 = *(int *)(param_6->pad_0x0 + 4);
      iVar2 = *(int *)&pSVar3->field_0x18;
      pPVar13 = (PixelARGB8 *)
                ((longlong)
                 (((iVar1 - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) * iVar2 +
                  (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                 *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
      iVar12 = *(int *)&pSVar11->field_0x18;
      pPVar7 = (PixelARGB8 *)
               ((longlong)
                (((iVar1 - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) * iVar12 +
                 (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
                *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
      iVar9 = *(int *)&param_4->field_0x18;
      auVar8 = (undefined8)
               ((longlong)
                ((((iVar1 - *(int *)(param_7->pad_0x0 + 4)) * iVar9 - *(int *)param_7->pad_0x0) +
                 *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
               param_4->field_0x20);
      if (((!param_11) || (param_13 != 0)) || (param_8 != 0xff)) {
        if (param_14 == 0) {
          if (param_10) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_0
                      ((PixelARGB8 *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_0
                      ((PixelARGB8 *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
          }
        }
        else if ((!param_10) || (!param_11)) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_1
                    ((PixelARGB8 *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_1
                    ((PixelARGB8 *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        goto LAB_180051ae0;
      }
    }
LAB_180051a43:
    BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__CopyBuffer__ImagingEngine_PixelARGB8((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6);
  }
  else {
    if (cVar16 == '\0') {
LAB_180051503:
      ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ZeroBuffer__ImagingEngine_PixelARGB8
                ((PixelARGB8 *)
                 ((longlong)
                  ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) *
                     *(int *)&param_4->field_0x18 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20),*(int *)&param_4->field_0x18,param_6);
      goto LAB_180051ae0;
    }
    if (param_5 != false) {
      if (bVar5) {
        if (param_9) {
          if (param_12) goto LAB_180051601;
        }
        else if (param_12) goto LAB_180051503;
        local_78 = (SystemImageReader *)0x0;
        ImageBuffer__GetSystemImageReader
                  (local_res18,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
        pSVar10 = local_78;
        iVar12 = *(int *)(param_6->pad_0x0 + 4);
        pPVar14 = (PixelARGB8 *)
                  ((longlong)
                   ((*(int *)&pSVar11->field_0x18 * (iVar12 - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) +
                    (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
                   *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
        iVar9 = *(int *)&local_78->field_0x18;
        pPVar13 = (PixelARGB8 *)
                  ((longlong)
                   ((iVar9 * (iVar12 - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) +
                    (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4))) *
                   *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20);
        iVar1 = *(int *)&param_4->field_0x18;
        pPVar7 = (PixelARGB8 *)
                 ((longlong)
                  ((((iVar12 - *(int *)(param_7->pad_0x0 + 4)) * iVar1 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20);
        if (param_14 == 0) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
                    (pPVar7,iVar1,pPVar14,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
                    (pPVar7,iVar1,pPVar14,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
LAB_1800519b0:
        (*pSVar10->vftable->_o__purecall_0x10)(pSVar10);
        goto LAB_180051ae0;
      }
      if (param_9) goto LAB_180051503;
    }
LAB_180051601:
    iVar12 = *(int *)&pSVar11->field_0x18;
    pPVar7 = (PixelARGB8 *)
             ((longlong)
              ((iVar12 * (*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) +
               (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
              *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
    iVar9 = *(int *)&param_4->field_0x18;
    auVar8 = (undefined8)
             ((longlong)
              ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) * iVar9 -
                *(int *)param_7->pad_0x0) + *(int *)param_6->pad_0x0) *
              *(int *)((longlong)&param_4->field_0x40 + 4)) + param_4->field_0x20);
    if (param_8 == 0xff) {
      if ((param_14 == 0) || (param_13 == 0)) {
        goto LAB_180051a43;
      }
    }
    else if (param_14 == 0) {
      ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_0
                ((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
      goto LAB_180051ae0;
    }
LAB_1800517b6:
    ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_1
              ((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
  }
LAB_180051ae0:
  if (pSVar11 != (SystemImageReader *)0x0) {
    (*pSVar11->vftable->_o__purecall_0x10)(pSVar11);
  }
  if (pSVar3 != (SystemImageReader *)0x0) {
    (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::ProcessBuffers0<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F>
// Address: 1800529ec   Size: 1880 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
          (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,SystemImageWriter *param_4
          ,bool param_5,RectT__ImagingEngine_IntegerTypes *param_6,
          RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8,bool param_9,bool param_10,
          bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  int iVar1;
  int iVar2;
  SystemImageReader *pSVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  PixelARGB8 *pPVar7;
  undefined8 auVar8;
  int iVar9;
  SystemImageReader *pSVar10;
  SystemImageReader *pSVar11;
  int iVar12;
  PixelABGR32F *pPVar13;
  PixelARGB8 *pPVar14;
  PixelARGB8 *pPVar15;
  char cVar16;
  SystemImageReader *local_res8;
  SystemImageReader *local_res10;
  ImageBuffer *local_res18;
  SystemImageReader *local_78;
  RectT__ImagingEngine_IntegerTypes local_70;
  RectT__ImagingEngine_IntegerTypes local_60;
  RectT__ImagingEngine_IntegerTypes local_50;
  
  local_res8 = (SystemImageReader *)0x0;
  local_res10 = (SystemImageReader *)0x0;
  local_res18 = param_3;
  if (param_1 != (ImageBuffer *)0x0) {
    ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res8)
    ;
    memcpy(&(local_70.pad_0x0), *(undefined1 (*) [8])(param_1->field_0x8 + 0xc), sizeof(local_70.pad_0x0));
    local_70.field_0x8 = *(undefined8 *)(param_1->field_0x8 + 0x14);
  }
  pSVar3 = local_res8;
  pSVar11 = (SystemImageReader *)0x0;
  if (param_2 != (ImageBuffer *)0x0) {
    ImageBuffer__GetSystemImageReader
              (param_2,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res10);
    memcpy(&(local_60.pad_0x0), *(undefined1 (*) [8])(param_2->field_0x8 + 0xc), sizeof(local_60.pad_0x0));
    local_60.field_0x8 = *(undefined8 *)(param_2->field_0x8 + 0x14);
    pSVar11 = local_res10;
  }
  if ((param_5) && (param_3 != (ImageBuffer *)0x0)) {
    memcpy(&(local_50.pad_0x0), *(undefined1 (*) [8])(param_3->field_0x8 + 0xc), sizeof(local_50.pad_0x0));
    local_50.field_0x8 = *(undefined8 *)(param_3->field_0x8 + 0x14);
  }
  if ((param_1 == (ImageBuffer *)0x0) ||
     (bVar4 = RectT__ImagingEngine_IntegerTypes__Contains(&local_70,(tagRECT *)param_6), !bVar4)) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((param_2 == (ImageBuffer *)0x0) ||
     (bVar5 = RectT__ImagingEngine_IntegerTypes__Contains(&local_60,(tagRECT *)param_6), !bVar5)) {
    cVar16 = '\0';
  }
  else {
    cVar16 = '\x01';
  }
  if ((param_5 == false) || (param_3 == (ImageBuffer *)0x0)) {
LAB_180052ae2:
    bVar5 = false;
  }
  else {
    bVar6 = RectT__ImagingEngine_IntegerTypes__Contains(&local_50,(tagRECT *)param_6);
    bVar5 = true;
    if (!bVar6) goto LAB_180052ae2;
  }
  if (bVar4) {
    if (cVar16 == '\0') {
      pPVar7 = (PixelARGB8 *)
               ((longlong)
                ((*(int *)&pSVar3->field_0x18 *
                  (*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) +
                 (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
      iVar9 = *(int *)&param_4->field_0x18;
      auVar8 = (undefined8)
               ((longlong)
                ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) * iVar9 -
                  *(int *)param_7->pad_0x0) + *(int *)param_6->pad_0x0) *
                *(int *)((longlong)&param_4->field_0x40 + 4)) + param_4->field_0x20);
      GhidraArrFill((void *)&(local_70.pad_0x0), auVar8, 8);
      if (param_14 != 0) {
        if (param_5 != false) {
          if (bVar5) {
            if (param_9) {
              if (param_12) goto LAB_180052dca;
            }
            else if (param_12) goto LAB_180052d3e;
            local_78 = (SystemImageReader *)0x0;
            ImageBuffer__GetSystemImageReader
                      (param_3,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
            pSVar10 = local_78;
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
                      ((PixelARGB8 *)local_70.pad_0x0,*(int *)&param_4->field_0x18,pPVar7,
                       *(int *)&pSVar3->field_0x18,
                       (PixelABGR32F *)
                       ((longlong)
                        (((*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) *
                          *(int *)&local_78->field_0x18 +
                         (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4))) *
                        *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20),
                       *(int *)&local_78->field_0x18,param_6,param_8,param_9,true);
            goto LAB_180052fd0;
          }
          if (param_9) goto LAB_180052d3e;
        }
LAB_180052dca:
        param_8 = ~param_8;
        iVar12 = *(int *)&pSVar3->field_0x18;
        goto LAB_180052dd6;
      }
LAB_180052d3e:
      iVar12 = *(int *)&pSVar3->field_0x18;
    }
    else {
      if (param_5 != false) {
        if (bVar5) {
          if (param_9) {
            if (param_12) goto LAB_180052fe4;
          }
          else if (param_12) goto LAB_180052e1a;
          local_78 = (SystemImageReader *)0x0;
          ImageBuffer__GetSystemImageReader
                    (local_res18,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
          pSVar10 = local_78;
          iVar12 = *(int *)(param_6->pad_0x0 + 4);
          pPVar15 = (PixelARGB8 *)
                    ((longlong)
                     (((iVar12 - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) * *(int *)&pSVar3->field_0x18 +
                      (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                     *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
          pPVar14 = (PixelARGB8 *)
                    ((longlong)
                     (((iVar12 - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) * *(int *)&pSVar11->field_0x18 +
                      (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
                     *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
          iVar9 = *(int *)&local_78->field_0x18;
          pPVar13 = (PixelABGR32F *)
                    ((longlong)
                     (((iVar12 - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) * iVar9 +
                      (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4))) *
                     *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20);
          iVar1 = *(int *)&param_4->field_0x18;
          pPVar7 = (PixelARGB8 *)
                   ((longlong)
                    ((((iVar12 - *(int *)(param_7->pad_0x0 + 4)) * iVar1 - *(int *)param_7->pad_0x0)
                     + *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                   param_4->field_0x20);
          if (param_14 == 0) {
            if (param_10) {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
                        (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
            }
            else {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
                        (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
            }
          }
          else if ((!param_10) || (!param_11)) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
                      (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
                      (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
          }
          goto LAB_180052fd0;
        }
        if (param_9) {
LAB_180052e1a:
          iVar12 = *(int *)&pSVar3->field_0x18;
          pPVar7 = (PixelARGB8 *)
                   ((longlong)
                    (((*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) * iVar12 +
                     (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                    *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
          iVar9 = *(int *)&param_4->field_0x18;
          auVar8 = (undefined8)
                   ((longlong)
                    ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) * iVar9 -
                      *(int *)param_7->pad_0x0) + *(int *)param_6->pad_0x0) *
                    *(int *)((longlong)&param_4->field_0x40 + 4)) + param_4->field_0x20);
          goto LAB_180053063;
        }
      }
LAB_180052fe4:
      iVar1 = *(int *)(param_6->pad_0x0 + 4);
      iVar2 = *(int *)&pSVar3->field_0x18;
      pPVar15 = (PixelARGB8 *)
                ((longlong)
                 (((iVar1 - GhidraSub((void *)&(local_70.pad_0x0), 4, 4)) * iVar2 +
                  (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_70.pad_0x0), 0, 4))) *
                 *(int *)((longlong)&pSVar3->field_0x40 + 4)) + pSVar3->field_0x20);
      iVar12 = *(int *)&pSVar11->field_0x18;
      pPVar7 = (PixelARGB8 *)
               ((longlong)
                (((iVar1 - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) * iVar12 +
                 (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
                *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
      iVar9 = *(int *)&param_4->field_0x18;
      auVar8 = (undefined8)
               ((longlong)
                ((((iVar1 - *(int *)(param_7->pad_0x0 + 4)) * iVar9 - *(int *)param_7->pad_0x0) +
                 *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
               param_4->field_0x20);
      if (((!param_11) || (param_13 != 0)) || (param_8 != 0xff)) {
        if (param_14 == 0) {
          if (param_10) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_0
                      ((PixelARGB8 *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_0
                      ((PixelARGB8 *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
          }
        }
        else if ((!param_10) || (!param_11)) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_1
                    ((PixelARGB8 *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_1
                    ((PixelARGB8 *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        goto LAB_180053100;
      }
    }
LAB_180053063:
    BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__CopyBuffer__ImagingEngine_PixelARGB8((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6);
  }
  else {
    if (cVar16 == '\0') {
LAB_180052b23:
      ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ZeroBuffer__ImagingEngine_PixelARGB8
                ((PixelARGB8 *)
                 ((longlong)
                  ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) *
                     *(int *)&param_4->field_0x18 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20),*(int *)&param_4->field_0x18,param_6);
      goto LAB_180053100;
    }
    if (param_5 != false) {
      if (bVar5) {
        if (param_9) {
          if (param_12) goto LAB_180052c21;
        }
        else if (param_12) goto LAB_180052b23;
        local_78 = (SystemImageReader *)0x0;
        ImageBuffer__GetSystemImageReader
                  (local_res18,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
        pSVar10 = local_78;
        iVar12 = *(int *)(param_6->pad_0x0 + 4);
        pPVar15 = (PixelARGB8 *)
                  ((longlong)
                   ((*(int *)&pSVar11->field_0x18 * (iVar12 - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) +
                    (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
                   *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
        iVar9 = *(int *)&local_78->field_0x18;
        pPVar13 = (PixelABGR32F *)
                  ((longlong)
                   ((iVar9 * (iVar12 - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) +
                    (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4))) *
                   *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20);
        iVar1 = *(int *)&param_4->field_0x18;
        pPVar7 = (PixelARGB8 *)
                 ((longlong)
                  ((((iVar12 - *(int *)(param_7->pad_0x0 + 4)) * iVar1 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20);
        if (param_14 == 0) {
          BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
                    (pPVar7,iVar1,pPVar15,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
                    (pPVar7,iVar1,pPVar15,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
LAB_180052fd0:
        (*pSVar10->vftable->_o__purecall_0x10)(pSVar10);
        goto LAB_180053100;
      }
      if (param_9) goto LAB_180052b23;
    }
LAB_180052c21:
    iVar12 = *(int *)&pSVar11->field_0x18;
    pPVar7 = (PixelARGB8 *)
             ((longlong)
              ((iVar12 * (*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_60.pad_0x0), 4, 4)) +
               (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_60.pad_0x0), 0, 4))) *
              *(int *)((longlong)&pSVar11->field_0x40 + 4)) + pSVar11->field_0x20);
    iVar9 = *(int *)&param_4->field_0x18;
    auVar8 = (undefined8)
             ((longlong)
              ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) * iVar9 -
                *(int *)param_7->pad_0x0) + *(int *)param_6->pad_0x0) *
              *(int *)((longlong)&param_4->field_0x40 + 4)) + param_4->field_0x20);
    if (param_8 == 0xff) {
      if ((param_14 == 0) || (param_13 == 0)) {
        goto LAB_180053063;
      }
    }
    else if (param_14 == 0) {
      ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_0
                ((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
      goto LAB_180053100;
    }
LAB_180052dd6:
    ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_1
              ((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
  }
LAB_180053100:
  if (pSVar11 != (SystemImageReader *)0x0) {
    (*pSVar11->vftable->_o__purecall_0x10)(pSVar11);
  }
  if (pSVar3 != (SystemImageReader *)0x0) {
    (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::ProcessBuffers1<ImagingEngine__PixelABGR32F>
// Address: 18005400c   Size: 166 bytes
// Mangled: ??$ProcessBuffers1@UPixelABGR32F@ImagingEngine@@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@SAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::ProcessBuffers1<struct
   ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ProcessBuffers1__ImagingEngine_PixelABGR32F
          (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,SystemImageWriter *param_4
          ,bool param_5,RectT__ImagingEngine_IntegerTypes *param_6,
          RectT__ImagingEngine_IntegerTypes *param_7,float param_8,bool param_9,bool param_10,
          bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  if ((param_3 == (ImageBuffer *)0x0) || (*(int *)(param_3->field_0x8 + 0x1c) == 0)) {
    ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14);
  }
  else if (*(int *)(param_3->field_0x8 + 0x1c) == 3) {
    ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14);
    return;
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::ProcessBuffers1<ImagingEngine__PixelARGB8>
// Address: 18005421c   Size: 162 bytes
// Mangled: ??$ProcessBuffers1@UPixelARGB8@ImagingEngine@@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@SAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::ProcessBuffers1<struct
   ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ProcessBuffers1__ImagingEngine_PixelARGB8
          (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,SystemImageWriter *param_4
          ,bool param_5,RectT__ImagingEngine_IntegerTypes *param_6,
          RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8,bool param_9,bool param_10,
          bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  if ((param_3 == (ImageBuffer *)0x0) || (*(int *)(param_3->field_0x8 + 0x1c) == 0)) {
    ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14);
  }
  else if (*(int *)(param_3->field_0x8 + 0x1c) == 3) {
    ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14);
    return;
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__DifferenceBlendEffectProcessing>::ZeroBuffer<ImagingEngine__PixelARGB8>
// Address: 180054830   Size: 124 bytes
// Mangled: ??$ZeroBuffer@UPixelARGB8@ImagingEngine@@@?$BlendEffectProcessing@VDifferenceBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__DifferenceBlendEffectProcessing>::ZeroBuffer<struct
   ImagingEngine__PixelARGB8>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ZeroBuffer__ImagingEngine_PixelARGB8
          (PixelARGB8 *param_1,int param_2,RectT__ImagingEngine_IntegerTypes *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_3);
  iVar3 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_3);
  if (0 < iVar2) {
    do {
      memset(param_1,0,(longlong)iVar1 << 2);
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar3 = iVar3 + 1;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_3);
    } while (iVar3 < iVar2);
  }
  return;
}

