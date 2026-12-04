// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>
#include "../types.h"

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,1>
// Address: 18002fe74   Size: 1274 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,RectT__ImagingEngine_IntegerTypes *param_7,float param_8)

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
  undefined8 local_70;
  undefined8 uStack_68;
  
  iVar7 = 0;
  iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar4) {
    do {
      iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar4) {
        pPVar5 = param_3;
        pPVar6 = param_1;
        do {
          pPVar1 = pPVar5 + ((longlong)param_5 - (longlong)param_3);
          if (param_8 == 0.0) {
            local_70 = *(undefined8 *)pPVar5;
            uStack_68 = *(undefined8 *)(pPVar5 + 8);
          }
          else if (param_8 == 1.0) {
            fVar8 = *(float *)pPVar5;
            if (fVar8 <= 0.5) {
              fVar8 = (fVar8 + fVar8) * *(float *)pPVar1;
            }
            else {
              fVar8 = (fVar8 + *(float *)pPVar1) - fVar8 * *(float *)pPVar1;
              fVar8 = (fVar8 + fVar8) - 1.0;
            }
            fVar9 = *(float *)(pPVar5 + 4);
            if (fVar9 <= 0.5) {
              fVar9 = (fVar9 + fVar9) * *(float *)(pPVar1 + 4);
            }
            else {
              fVar9 = (fVar9 + *(float *)(pPVar1 + 4)) - fVar9 * *(float *)(pPVar1 + 4);
              fVar9 = (fVar9 + fVar9) - 1.0;
            }
            local_70 = CONCAT44(fVar9,fVar8);
            fVar8 = *(float *)(pPVar5 + 8);
            if (fVar8 <= 0.5) {
              fVar8 = (fVar8 + fVar8) * *(float *)(pPVar1 + 8);
            }
            else {
              fVar8 = (fVar8 + *(float *)(pPVar1 + 8)) - fVar8 * *(float *)(pPVar1 + 8);
              fVar8 = (fVar8 + fVar8) - 1.0;
            }
            uStack_68 = CONCAT44(*(float *)(pPVar1 + 0xc),fVar8);
          }
          else {
            fVar8 = *(float *)(pPVar5 + 0xc);
            fVar9 = *(float *)(pPVar1 + 0xc);
            fVar10 = *(float *)pPVar5;
            fVar13 = (fVar9 - fVar8) * param_8 + fVar8;
            if (fVar13 == 1.0) {
              if (fVar10 <= 0.5) {
                fVar12 = (fVar10 + fVar10) * *(float *)pPVar1;
              }
              else {
                fVar12 = (fVar10 + *(float *)pPVar1) - fVar10 * *(float *)pPVar1;
                fVar12 = (fVar12 + fVar12) - 1.0;
              }
              fVar2 = *(float *)(pPVar5 + 4);
              if (fVar2 <= 0.5) {
                fVar11 = (fVar2 + fVar2) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar11 = (fVar2 + *(float *)(pPVar1 + 4)) - fVar2 * *(float *)(pPVar1 + 4);
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar3 = *(float *)(pPVar5 + 8);
              local_70 = CONCAT44((fVar9 * fVar11 - fVar8 * fVar2) * param_8 + fVar8 * fVar2,
                                  (fVar9 * fVar12 - fVar8 * fVar10) * param_8 + fVar8 * fVar10);
              if (fVar3 <= 0.5) {
                fVar10 = (fVar3 + fVar3) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar10 = (fVar3 + *(float *)(pPVar1 + 8)) - fVar3 * *(float *)(pPVar1 + 8);
                fVar10 = (fVar10 + fVar10) - 1.0;
              }
              fVar8 = (fVar9 * fVar10 - fVar8 * fVar3) * param_8 + fVar8 * fVar3;
            }
            else {
              if (fVar13 == 0.0) {
                if (fVar10 <= 0.5) {
                  fVar8 = (fVar10 + fVar10) * *(float *)pPVar1;
                }
                else {
                  fVar8 = (fVar10 + *(float *)pPVar1) - fVar10 * *(float *)pPVar1;
                  fVar8 = (fVar8 + fVar8) - 1.0;
                }
                fVar9 = *(float *)(pPVar5 + 4);
                if (fVar9 <= 0.5) {
                  fVar12 = (fVar9 + fVar9) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar12 = (fVar9 + *(float *)(pPVar1 + 4)) - fVar9 * *(float *)(pPVar1 + 4);
                  fVar12 = (fVar12 + fVar12) - 1.0;
                }
                fVar2 = *(float *)(pPVar5 + 8);
                local_70 = CONCAT44((fVar12 - fVar9) * param_8 + fVar9,
                                    (fVar8 - fVar10) * param_8 + fVar10);
                if (fVar2 <= 0.5) {
                  fVar8 = (fVar2 + fVar2) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar8 = (fVar2 + *(float *)(pPVar1 + 8)) - fVar2 * *(float *)(pPVar1 + 8);
                  fVar8 = (fVar8 + fVar8) - 1.0;
                }
                uStack_68 = CONCAT44(fVar13,(fVar8 - fVar2) * param_8 + fVar2);
                goto LAB_180030302;
              }
              if (fVar10 <= 0.5) {
                fVar12 = (fVar10 + fVar10) * *(float *)pPVar1;
              }
              else {
                fVar12 = (fVar10 + *(float *)pPVar1) - fVar10 * *(float *)pPVar1;
                fVar12 = (fVar12 + fVar12) - 1.0;
              }
              fVar2 = *(float *)(pPVar5 + 4);
              if (fVar2 <= 0.5) {
                fVar11 = (fVar2 + fVar2) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar11 = (fVar2 + *(float *)(pPVar1 + 4)) - fVar2 * *(float *)(pPVar1 + 4);
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar3 = *(float *)(pPVar5 + 8);
              local_70 = CONCAT44(((fVar9 * fVar11 - fVar8 * fVar2) * param_8 + fVar8 * fVar2) /
                                  fVar13,((fVar9 * fVar12 - fVar8 * fVar10) * param_8 +
                                         fVar8 * fVar10) / fVar13);
              if (fVar3 <= 0.5) {
                fVar10 = (fVar3 + fVar3) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar10 = (fVar3 + *(float *)(pPVar1 + 8)) - fVar3 * *(float *)(pPVar1 + 8);
                fVar10 = (fVar10 + fVar10) - 1.0;
              }
              fVar8 = ((fVar9 * fVar10 - fVar8 * fVar3) * param_8 + fVar8 * fVar3) / fVar13;
            }
            uStack_68 = CONCAT44(fVar13,fVar8);
          }
LAB_180030302:
          iVar4 = iVar4 + -1;
          *(undefined8 *)pPVar6 = local_70;
          *(undefined8 *)(pPVar6 + 8) = uStack_68;
          pPVar6 = pPVar6 + 0x10;
          pPVar5 = pPVar5 + 0x10;
        } while (0 < iVar4);
      }
      iVar7 = iVar7 + 1;
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar7 < iVar4);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,0>
// Address: 180030910   Size: 1110 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_0
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,RectT__ImagingEngine_IntegerTypes *param_7,float param_8)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  PixelABGR32F *pPVar7;
  int iVar8;
  PixelABGR32F *pPVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_60;
  float fStack_58;
  float fStack_54;
  
  iVar8 = 0;
  iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar6) {
    do {
      iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar6) {
        pPVar7 = param_3;
        pPVar9 = param_1;
        do {
          pPVar1 = pPVar7 + ((longlong)param_5 - (longlong)param_3);
          fVar14 = param_8 * *(float *)(pPVar1 + 0xc);
          if (fVar14 == 0.0) {
            GhidraSub((void *)&(local_60), 0, 4) = *(float *)pPVar7;
            GhidraSub((void *)&(local_60), 4, 4) = *(float *)(pPVar7 + 4);
            fStack_58 = *(float *)(pPVar7 + 8);
            fStack_54 = *(float *)(pPVar7 + 0xc);
          }
          else {
            fVar2 = *(float *)(pPVar7 + 0xc);
            if (fVar2 == 0.0) {
              local_60 = *(undefined8 *)pPVar1;
              fStack_58 = (float)*(undefined8 *)(pPVar1 + 8);
              fStack_54 = fVar14;
            }
            else {
              if (fVar14 == 1.0) {
                fVar14 = *(float *)pPVar7;
                if (fVar14 <= 0.5) {
                  fVar14 = (fVar14 + fVar14) * *(float *)pPVar1;
                }
                else {
                  fVar14 = (fVar14 + *(float *)pPVar1) - fVar14 * *(float *)pPVar1;
                  fVar14 = (fVar14 + fVar14) - 1.0;
                }
                fVar13 = *(float *)(pPVar7 + 4);
                if (fVar13 <= 0.5) {
                  fVar13 = (fVar13 + fVar13) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar13 = (fVar13 + *(float *)(pPVar1 + 4)) - fVar13 * *(float *)(pPVar1 + 4);
                  fVar13 = (fVar13 + fVar13) - 1.0;
                }
                fVar10 = *(float *)(pPVar7 + 8);
                fStack_58 = *(float *)(pPVar1 + 8);
                if (fVar10 <= 0.5) {
                  fVar10 = (fVar10 + fVar10) * fStack_58;
                }
                else {
                  fVar10 = (fVar10 + fStack_58) - fVar10 * fStack_58;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                GhidraSub((void *)&(local_60), 0, 4) = (fVar14 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1;
                GhidraSub((void *)&(local_60), 4, 4) = (fVar13 - *(float *)(pPVar1 + 4)) * fVar2 + *(float *)(pPVar1 + 4);
                fStack_58 = (fVar10 - fStack_58) * fVar2 + fStack_58;
                fStack_54 = 1.0;
                goto LAB_180030d06;
              }
              fVar13 = *(float *)pPVar7;
              fStack_54 = (fVar2 - fVar2 * fVar14) + fVar14;
              if (fStack_54 == 1.0) {
                if (fVar13 <= 0.5) {
                  fVar10 = (fVar13 + fVar13) * *(float *)pPVar1;
                }
                else {
                  fVar10 = (fVar13 + *(float *)pPVar1) - fVar13 * *(float *)pPVar1;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                fVar12 = *(float *)(pPVar7 + 4);
                if (fVar12 <= 0.5) {
                  fVar11 = (fVar12 + fVar12) * fVar3;
                }
                else {
                  fVar11 = (fVar12 + fVar3) - fVar12 * fVar3;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar4 = *(float *)(pPVar1 + 8);
                fVar5 = *(float *)(pPVar7 + 8);
                local_60 = CONCAT44((((fVar11 - fVar3) * fVar2 + fVar3) - fVar12 * fVar2) * fVar14 +
                                    fVar12 * fVar2,
                                    (((fVar10 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                    fVar2 * fVar13) * fVar14 + fVar2 * fVar13);
                if (fVar5 <= 0.5) {
                  fVar13 = (fVar5 + fVar5) * fVar4;
                }
                else {
                  fVar13 = (fVar5 + fVar4) - fVar5 * fVar4;
                  fVar13 = (fVar13 + fVar13) - 1.0;
                }
                fStack_58 = (((fVar13 - fVar4) * fVar2 + fVar4) - fVar5 * fVar2) * fVar14 +
                            fVar5 * fVar2;
              }
              else {
                if (fVar13 <= 0.5) {
                  fVar10 = (fVar13 + fVar13) * *(float *)pPVar1;
                }
                else {
                  fVar10 = (fVar13 + *(float *)pPVar1) - fVar13 * *(float *)pPVar1;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar3 = *(float *)(pPVar7 + 4);
                if (fVar3 <= 0.5) {
                  fVar12 = (fVar3 + fVar3) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar12 = (fVar3 + *(float *)(pPVar1 + 4)) - fVar3 * *(float *)(pPVar1 + 4);
                  fVar12 = (fVar12 + fVar12) - 1.0;
                }
                fVar11 = *(float *)(pPVar7 + 8);
                local_60 = CONCAT44(((((fVar12 - *(float *)(pPVar1 + 4)) * fVar2 +
                                      *(float *)(pPVar1 + 4)) - fVar3 * fVar2) * fVar14 +
                                    fVar3 * fVar2) / fStack_54,
                                    ((((fVar10 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                     fVar2 * fVar13) * fVar14 + fVar2 * fVar13) / fStack_54);
                if (fVar11 <= 0.5) {
                  fVar13 = (fVar11 + fVar11) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar13 = (fVar11 + *(float *)(pPVar1 + 8)) - fVar11 * *(float *)(pPVar1 + 8);
                  fVar13 = (fVar13 + fVar13) - 1.0;
                }
                fStack_58 = ((((fVar13 - *(float *)(pPVar1 + 8)) * fVar2 + *(float *)(pPVar1 + 8)) -
                             fVar11 * fVar2) * fVar14 + fVar11 * fVar2) / fStack_54;
              }
            }
          }
LAB_180030d06:
          *(float *)pPVar9 = (float)local_60;
          *(float *)(pPVar9 + 4) = GhidraSub((void *)&(local_60), 4, 4);
          *(float *)(pPVar9 + 8) = fStack_58;
          *(float *)(pPVar9 + 0xc) = fStack_54;
          pPVar9 = pPVar9 + 0x10;
          iVar6 = iVar6 + -1;
          pPVar7 = pPVar7 + 0x10;
        } while (0 < iVar6);
      }
      iVar8 = iVar8 + 1;
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar8 < iVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,1>
// Address: 180031990   Size: 2443 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9
          ,float param_10,bool param_11)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  PixelABGR32F *pPVar7;
  int iVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  iVar8 = 0;
  iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar5) {
    do {
      iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar5) {
          pPVar6 = param_3;
          pPVar7 = param_1;
          do {
            pPVar1 = pPVar6 + ((longlong)param_5 - (longlong)param_3);
            fVar14 = param_10 * *(float *)(pPVar7 + (longlong)(param_7 + (0xc - (longlong)param_1)))
            ;
            if (fVar14 == 0.0) {
              local_90 = *(undefined8 *)pPVar6;
              uStack_88 = *(undefined8 *)(pPVar6 + 8);
            }
            else if (fVar14 == 1.0) {
              fVar14 = *(float *)pPVar6;
              if (fVar14 <= 0.5) {
                fVar14 = (fVar14 + fVar14) * *(float *)pPVar1;
              }
              else {
                fVar14 = (fVar14 + *(float *)pPVar1) - fVar14 * *(float *)pPVar1;
                fVar14 = (fVar14 + fVar14) - 1.0;
              }
              fVar9 = *(float *)(pPVar6 + 4);
              if (fVar9 <= 0.5) {
                fVar9 = (fVar9 + fVar9) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar9 = (fVar9 + *(float *)(pPVar1 + 4)) - fVar9 * *(float *)(pPVar1 + 4);
                fVar9 = (fVar9 + fVar9) - 1.0;
              }
              local_90 = CONCAT44(fVar9,fVar14);
              fVar14 = *(float *)(pPVar6 + 8);
              if (fVar14 <= 0.5) {
                fVar14 = (fVar14 + fVar14) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar14 = (fVar14 + *(float *)(pPVar1 + 8)) - fVar14 * *(float *)(pPVar1 + 8);
                fVar14 = (fVar14 + fVar14) - 1.0;
              }
              uStack_88 = CONCAT44(*(float *)(pPVar1 + 0xc),fVar14);
            }
            else {
              fVar9 = *(float *)(pPVar6 + 0xc);
              fVar2 = *(float *)(pPVar1 + 0xc);
              fVar10 = *(float *)pPVar6;
              fVar13 = (fVar2 - fVar9) * fVar14 + fVar9;
              if (fVar13 == 1.0) {
                if (fVar10 <= 0.5) {
                  fVar12 = (fVar10 + fVar10) * *(float *)pPVar1;
                }
                else {
                  fVar12 = (fVar10 + *(float *)pPVar1) - fVar10 * *(float *)pPVar1;
                  fVar12 = (fVar12 + fVar12) - 1.0;
                }
                fVar3 = *(float *)(pPVar6 + 4);
                if (fVar3 <= 0.5) {
                  fVar11 = (fVar3 + fVar3) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar11 = (fVar3 + *(float *)(pPVar1 + 4)) - fVar3 * *(float *)(pPVar1 + 4);
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar4 = *(float *)(pPVar6 + 8);
                local_90 = CONCAT44((fVar2 * fVar11 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3,
                                    (fVar2 * fVar12 - fVar9 * fVar10) * fVar14 + fVar9 * fVar10);
                if (fVar4 <= 0.5) {
                  fVar10 = (fVar4 + fVar4) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar10 = (fVar4 + *(float *)(pPVar1 + 8)) - fVar4 * *(float *)(pPVar1 + 8);
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar14 = (fVar2 * fVar10 - fVar9 * fVar4) * fVar14 + fVar9 * fVar4;
              }
              else {
                if (fVar13 == 0.0) {
                  if (fVar10 <= 0.5) {
                    fVar9 = (fVar10 + fVar10) * *(float *)pPVar1;
                  }
                  else {
                    fVar9 = (fVar10 + *(float *)pPVar1) - fVar10 * *(float *)pPVar1;
                    fVar9 = (fVar9 + fVar9) - 1.0;
                  }
                  fVar2 = *(float *)(pPVar6 + 4);
                  if (fVar2 <= 0.5) {
                    fVar12 = (fVar2 + fVar2) * *(float *)(pPVar1 + 4);
                  }
                  else {
                    fVar12 = (fVar2 + *(float *)(pPVar1 + 4)) - fVar2 * *(float *)(pPVar1 + 4);
                    fVar12 = (fVar12 + fVar12) - 1.0;
                  }
                  fVar3 = *(float *)(pPVar6 + 8);
                  local_90 = CONCAT44((fVar12 - fVar2) * fVar14 + fVar2,
                                      (fVar9 - fVar10) * fVar14 + fVar10);
                  if (fVar3 <= 0.5) {
                    fVar9 = (fVar3 + fVar3) * *(float *)(pPVar1 + 8);
                  }
                  else {
                    fVar9 = (fVar3 + *(float *)(pPVar1 + 8)) - fVar3 * *(float *)(pPVar1 + 8);
                    fVar9 = (fVar9 + fVar9) - 1.0;
                  }
                  uStack_88 = CONCAT44(fVar13,(fVar9 - fVar3) * fVar14 + fVar3);
                  goto LAB_180031e6f;
                }
                if (fVar10 <= 0.5) {
                  fVar12 = (fVar10 + fVar10) * *(float *)pPVar1;
                }
                else {
                  fVar12 = (fVar10 + *(float *)pPVar1) - fVar10 * *(float *)pPVar1;
                  fVar12 = (fVar12 + fVar12) - 1.0;
                }
                fVar3 = *(float *)(pPVar6 + 4);
                if (fVar3 <= 0.5) {
                  fVar11 = (fVar3 + fVar3) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar11 = (fVar3 + *(float *)(pPVar1 + 4)) - fVar3 * *(float *)(pPVar1 + 4);
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar4 = *(float *)(pPVar6 + 8);
                local_90 = CONCAT44(((fVar2 * fVar11 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3) /
                                    fVar13,((fVar2 * fVar12 - fVar9 * fVar10) * fVar14 +
                                           fVar9 * fVar10) / fVar13);
                if (fVar4 <= 0.5) {
                  fVar10 = (fVar4 + fVar4) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar10 = (fVar4 + *(float *)(pPVar1 + 8)) - fVar4 * *(float *)(pPVar1 + 8);
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar14 = ((fVar2 * fVar10 - fVar9 * fVar4) * fVar14 + fVar9 * fVar4) / fVar13;
              }
              uStack_88 = CONCAT44(fVar13,fVar14);
            }
LAB_180031e6f:
            iVar5 = iVar5 + -1;
            *(undefined8 *)pPVar7 = local_90;
            *(undefined8 *)(pPVar7 + 8) = uStack_88;
            pPVar7 = pPVar7 + 0x10;
            pPVar6 = pPVar6 + 0x10;
          } while (0 < iVar5);
        }
      }
      else if (0 < iVar5) {
        pPVar6 = param_3;
        pPVar7 = param_1;
        do {
          pPVar1 = pPVar6 + ((longlong)param_5 - (longlong)param_3);
          fVar14 = (1.0 - *(float *)(pPVar7 + (longlong)(param_7 + (0xc - (longlong)param_1)))) *
                   param_10;
          if (fVar14 == 0.0) {
            local_80 = *(undefined8 *)pPVar6;
            uStack_78 = *(undefined8 *)(pPVar6 + 8);
          }
          else if (fVar14 == 1.0) {
            fVar14 = *(float *)pPVar6;
            fVar9 = *(float *)pPVar1;
            if (fVar14 <= 0.5) {
              fVar9 = (fVar14 + fVar14) * fVar9;
            }
            else {
              fVar14 = (fVar9 + fVar14) - fVar9 * fVar14;
              fVar9 = (fVar14 + fVar14) - 1.0;
            }
            fVar14 = *(float *)(pPVar6 + 4);
            if (fVar14 <= 0.5) {
              fVar14 = (fVar14 + fVar14) * *(float *)(pPVar1 + 4);
            }
            else {
              fVar14 = (fVar14 + *(float *)(pPVar1 + 4)) - fVar14 * *(float *)(pPVar1 + 4);
              fVar14 = (fVar14 + fVar14) - 1.0;
            }
            local_80 = CONCAT44(fVar14,fVar9);
            fVar14 = *(float *)(pPVar6 + 8);
            if (fVar14 <= 0.5) {
              fVar14 = (fVar14 + fVar14) * *(float *)(pPVar1 + 8);
            }
            else {
              fVar14 = (fVar14 + *(float *)(pPVar1 + 8)) - fVar14 * *(float *)(pPVar1 + 8);
              fVar14 = (fVar14 + fVar14) - 1.0;
            }
            uStack_78 = CONCAT44(*(float *)(pPVar1 + 0xc),fVar14);
          }
          else {
            fVar9 = *(float *)(pPVar6 + 0xc);
            fVar2 = *(float *)(pPVar1 + 0xc);
            fVar10 = *(float *)pPVar6;
            fVar13 = (fVar2 - fVar9) * fVar14 + fVar9;
            if (fVar13 == 1.0) {
              if (fVar10 <= 0.5) {
                fVar12 = (fVar10 + fVar10) * *(float *)pPVar1;
              }
              else {
                fVar12 = (fVar10 + *(float *)pPVar1) - fVar10 * *(float *)pPVar1;
                fVar12 = (fVar12 + fVar12) - 1.0;
              }
              fVar3 = *(float *)(pPVar6 + 4);
              if (fVar3 <= 0.5) {
                fVar11 = (fVar3 + fVar3) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar11 = (fVar3 + *(float *)(pPVar1 + 4)) - fVar3 * *(float *)(pPVar1 + 4);
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar4 = *(float *)(pPVar6 + 8);
              local_80 = CONCAT44((fVar2 * fVar11 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3,
                                  (fVar2 * fVar12 - fVar10 * fVar9) * fVar14 + fVar10 * fVar9);
              if (fVar4 <= 0.5) {
                fVar10 = (fVar4 + fVar4) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar10 = (fVar4 + *(float *)(pPVar1 + 8)) - fVar4 * *(float *)(pPVar1 + 8);
                fVar10 = (fVar10 + fVar10) - 1.0;
              }
              fVar14 = (fVar2 * fVar10 - fVar9 * fVar4) * fVar14 + fVar9 * fVar4;
            }
            else {
              if (fVar13 == 0.0) {
                if (fVar10 <= 0.5) {
                  fVar9 = (fVar10 + fVar10) * *(float *)pPVar1;
                }
                else {
                  fVar9 = (fVar10 + *(float *)pPVar1) - fVar10 * *(float *)pPVar1;
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                fVar2 = *(float *)(pPVar6 + 4);
                if (fVar2 <= 0.5) {
                  fVar12 = (fVar2 + fVar2) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar12 = (fVar2 + *(float *)(pPVar1 + 4)) - fVar2 * *(float *)(pPVar1 + 4);
                  fVar12 = (fVar12 + fVar12) - 1.0;
                }
                fVar3 = *(float *)(pPVar6 + 8);
                local_80 = CONCAT44((fVar12 - fVar2) * fVar14 + fVar2,
                                    (fVar9 - fVar10) * fVar14 + fVar10);
                if (fVar3 <= 0.5) {
                  fVar9 = (fVar3 + fVar3) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar9 = (fVar3 + *(float *)(pPVar1 + 8)) - fVar3 * *(float *)(pPVar1 + 8);
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                uStack_78 = CONCAT44(fVar13,(fVar9 - fVar3) * fVar14 + fVar3);
                goto LAB_18003229b;
              }
              if (fVar10 <= 0.5) {
                fVar12 = (fVar10 + fVar10) * *(float *)pPVar1;
              }
              else {
                fVar12 = (fVar10 + *(float *)pPVar1) - fVar10 * *(float *)pPVar1;
                fVar12 = (fVar12 + fVar12) - 1.0;
              }
              fVar3 = *(float *)(pPVar6 + 4);
              if (fVar3 <= 0.5) {
                fVar11 = (fVar3 + fVar3) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar11 = (fVar3 + *(float *)(pPVar1 + 4)) - fVar3 * *(float *)(pPVar1 + 4);
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar4 = *(float *)(pPVar6 + 8);
              local_80 = CONCAT44(((fVar2 * fVar11 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3) /
                                  fVar13,((fVar2 * fVar12 - fVar10 * fVar9) * fVar14 +
                                         fVar10 * fVar9) / fVar13);
              if (fVar4 <= 0.5) {
                fVar10 = (fVar4 + fVar4) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar10 = (fVar4 + *(float *)(pPVar1 + 8)) - fVar4 * *(float *)(pPVar1 + 8);
                fVar10 = (fVar10 + fVar10) - 1.0;
              }
              fVar14 = ((fVar2 * fVar10 - fVar9 * fVar4) * fVar14 + fVar9 * fVar4) / fVar13;
            }
            uStack_78 = CONCAT44(fVar13,fVar14);
          }
LAB_18003229b:
          iVar5 = iVar5 + -1;
          *(undefined8 *)pPVar7 = local_80;
          *(undefined8 *)(pPVar7 + 8) = uStack_78;
          pPVar7 = pPVar7 + 0x10;
          pPVar6 = pPVar6 + 0x10;
        } while (0 < iVar5);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      iVar8 = iVar8 + 1;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (iVar8 < iVar5);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0>
// Address: 180032db4   Size: 2083 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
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
  undefined8 local_88;
  float fStack_80;
  float fStack_7c;
  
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
            fVar14 = param_10 * *(float *)(pPVar9 + (longlong)(param_7 + (0xc - (longlong)param_1)))
                     * *(float *)(pPVar1 + 0xc);
            if (fVar14 == 0.0) {
              GhidraSub((void *)&(local_88), 0, 4) = *(float *)pPVar8;
              GhidraSub((void *)&(local_88), 4, 4) = *(float *)(pPVar8 + 4);
              fStack_80 = *(float *)(pPVar8 + 8);
              fStack_7c = *(float *)(pPVar8 + 0xc);
            }
            else {
              fVar2 = *(float *)(pPVar8 + 0xc);
              if (fVar2 == 0.0) {
                local_88 = *(undefined8 *)pPVar1;
                fStack_80 = (float)*(undefined8 *)(pPVar1 + 8);
                fStack_7c = fVar14;
              }
              else {
                if (fVar14 == 1.0) {
                  fVar14 = *(float *)pPVar8;
                  if (fVar14 <= 0.5) {
                    fVar14 = (fVar14 + fVar14) * *(float *)pPVar1;
                  }
                  else {
                    fVar14 = (fVar14 + *(float *)pPVar1) - fVar14 * *(float *)pPVar1;
                    fVar14 = (fVar14 + fVar14) - 1.0;
                  }
                  fVar13 = *(float *)(pPVar8 + 4);
                  GhidraSub((void *)&(local_88), 4, 4) = *(float *)(pPVar1 + 4);
                  if (fVar13 <= 0.5) {
                    fVar13 = (fVar13 + fVar13) * GhidraSub((void *)&(local_88), 4, 4);
                  }
                  else {
                    fVar13 = (fVar13 + GhidraSub((void *)&(local_88), 4, 4)) - fVar13 * GhidraSub((void *)&(local_88), 4, 4);
                    fVar13 = (fVar13 + fVar13) - 1.0;
                  }
                  fVar11 = *(float *)(pPVar8 + 8);
                  fStack_80 = *(float *)(pPVar1 + 8);
                  if (fVar11 <= 0.5) {
                    fVar11 = (fVar11 + fVar11) * fStack_80;
                  }
                  else {
                    fVar11 = (fVar11 + fStack_80) - fVar11 * fStack_80;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  GhidraSub((void *)&(local_88), 0, 4) = (fVar14 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1;
                  GhidraSub((void *)&(local_88), 4, 4) = (fVar13 - GhidraSub((void *)&(local_88), 4, 4)) * fVar2 + GhidraSub((void *)&(local_88), 4, 4);
                  fStack_80 = (fVar11 - fStack_80) * fVar2 + fStack_80;
                  fStack_7c = 1.0;
                  goto LAB_1800331dc;
                }
                fVar13 = *(float *)pPVar8;
                fStack_7c = (fVar2 - fVar2 * fVar14) + fVar14;
                if (fStack_7c == 1.0) {
                  if (fVar13 <= 0.5) {
                    fVar11 = (fVar13 + fVar13) * *(float *)pPVar1;
                  }
                  else {
                    fVar11 = (fVar13 + *(float *)pPVar1) - fVar13 * *(float *)pPVar1;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  fVar3 = *(float *)(pPVar1 + 4);
                  fVar4 = *(float *)(pPVar8 + 4);
                  if (fVar4 <= 0.5) {
                    fVar12 = (fVar4 + fVar4) * fVar3;
                  }
                  else {
                    fVar12 = (fVar4 + fVar3) - fVar4 * fVar3;
                    fVar12 = (fVar12 + fVar12) - 1.0;
                  }
                  fVar5 = *(float *)(pPVar1 + 8);
                  fVar6 = *(float *)(pPVar8 + 8);
                  local_88 = CONCAT44((((fVar12 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar14
                                      + fVar4 * fVar2,
                                      (((fVar11 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                      fVar2 * fVar13) * fVar14 + fVar2 * fVar13);
                  if (fVar6 <= 0.5) {
                    fVar13 = (fVar6 + fVar6) * fVar5;
                  }
                  else {
                    fVar13 = (fVar6 + fVar5) - fVar6 * fVar5;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                  }
                  fStack_80 = (((fVar13 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar14 +
                              fVar6 * fVar2;
                }
                else {
                  if (fVar13 <= 0.5) {
                    fVar11 = (fVar13 + fVar13) * *(float *)pPVar1;
                  }
                  else {
                    fVar11 = (fVar13 + *(float *)pPVar1) - fVar13 * *(float *)pPVar1;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  fVar3 = *(float *)(pPVar1 + 4);
                  fVar4 = *(float *)(pPVar8 + 4);
                  if (fVar4 <= 0.5) {
                    fVar12 = (fVar4 + fVar4) * fVar3;
                  }
                  else {
                    fVar12 = (fVar4 + fVar3) - fVar4 * fVar3;
                    fVar12 = (fVar12 + fVar12) - 1.0;
                  }
                  fVar5 = *(float *)(pPVar1 + 8);
                  fVar6 = *(float *)(pPVar8 + 8);
                  local_88 = CONCAT44(((((fVar12 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar14
                                      + fVar4 * fVar2) / fStack_7c,
                                      ((((fVar11 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                       fVar2 * fVar13) * fVar14 + fVar2 * fVar13) / fStack_7c);
                  if (fVar6 <= 0.5) {
                    fVar13 = (fVar6 + fVar6) * fVar5;
                  }
                  else {
                    fVar13 = (fVar6 + fVar5) - fVar6 * fVar5;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                  }
                  fStack_80 = ((((fVar13 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar14 +
                              fVar6 * fVar2) / fStack_7c;
                }
              }
            }
LAB_1800331dc:
            *(float *)pPVar9 = (float)local_88;
            *(float *)(pPVar9 + 4) = GhidraSub((void *)&(local_88), 4, 4);
            *(float *)(pPVar9 + 8) = fStack_80;
            *(float *)(pPVar9 + 0xc) = fStack_7c;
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
          fVar14 = (1.0 - *(float *)(pPVar9 + (longlong)(param_7 + (0xc - (longlong)param_1)))) *
                   param_10 * *(float *)(pPVar1 + 0xc);
          if (fVar14 == 0.0) {
            GhidraSub((void *)&(local_88), 0, 4) = *(float *)pPVar8;
            GhidraSub((void *)&(local_88), 4, 4) = *(float *)(pPVar8 + 4);
            fStack_80 = *(float *)(pPVar8 + 8);
            fStack_7c = *(float *)(pPVar8 + 0xc);
          }
          else {
            fVar2 = *(float *)(pPVar8 + 0xc);
            if (fVar2 == 0.0) {
              local_88 = *(undefined8 *)pPVar1;
              fStack_80 = (float)*(undefined8 *)(pPVar1 + 8);
              fStack_7c = fVar14;
            }
            else {
              if (fVar14 == 1.0) {
                fVar14 = *(float *)pPVar8;
                if (fVar14 <= 0.5) {
                  fVar14 = (fVar14 + fVar14) * *(float *)pPVar1;
                }
                else {
                  fVar14 = (fVar14 + *(float *)pPVar1) - fVar14 * *(float *)pPVar1;
                  fVar14 = (fVar14 + fVar14) - 1.0;
                }
                fVar13 = *(float *)(pPVar8 + 4);
                GhidraSub((void *)&(local_88), 4, 4) = *(float *)(pPVar1 + 4);
                if (fVar13 <= 0.5) {
                  fVar13 = (fVar13 + fVar13) * GhidraSub((void *)&(local_88), 4, 4);
                }
                else {
                  fVar13 = (fVar13 + GhidraSub((void *)&(local_88), 4, 4)) - fVar13 * GhidraSub((void *)&(local_88), 4, 4);
                  fVar13 = (fVar13 + fVar13) - 1.0;
                }
                fVar11 = *(float *)(pPVar8 + 8);
                fStack_80 = *(float *)(pPVar1 + 8);
                if (fVar11 <= 0.5) {
                  fVar11 = (fVar11 + fVar11) * fStack_80;
                }
                else {
                  fVar11 = (fVar11 + fStack_80) - fVar11 * fStack_80;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                GhidraSub((void *)&(local_88), 0, 4) = (fVar14 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1;
                GhidraSub((void *)&(local_88), 4, 4) = (fVar13 - GhidraSub((void *)&(local_88), 4, 4)) * fVar2 + GhidraSub((void *)&(local_88), 4, 4);
                fStack_80 = (fVar11 - fStack_80) * fVar2 + fStack_80;
                fStack_7c = 1.0;
                goto LAB_180033569;
              }
              fVar13 = *(float *)pPVar8;
              fStack_7c = (fVar2 - fVar14 * fVar2) + fVar14;
              if (fStack_7c == 1.0) {
                if (fVar13 <= 0.5) {
                  fVar11 = (fVar13 + fVar13) * *(float *)pPVar1;
                }
                else {
                  fVar11 = (fVar13 + *(float *)pPVar1) - fVar13 * *(float *)pPVar1;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                fVar4 = *(float *)(pPVar8 + 4);
                if (fVar4 <= 0.5) {
                  fVar12 = (fVar4 + fVar4) * fVar3;
                }
                else {
                  fVar12 = (fVar4 + fVar3) - fVar4 * fVar3;
                  fVar12 = (fVar12 + fVar12) - 1.0;
                }
                fVar5 = *(float *)(pPVar1 + 8);
                fVar6 = *(float *)(pPVar8 + 8);
                local_88 = CONCAT44((((fVar12 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar14 +
                                    fVar4 * fVar2,
                                    (((fVar11 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                    fVar2 * fVar13) * fVar14 + fVar2 * fVar13);
                if (fVar6 <= 0.5) {
                  fVar13 = (fVar6 + fVar6) * fVar5;
                }
                else {
                  fVar13 = (fVar6 + fVar5) - fVar6 * fVar5;
                  fVar13 = (fVar13 + fVar13) - 1.0;
                }
                fStack_80 = (((fVar13 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar14 +
                            fVar6 * fVar2;
              }
              else {
                if (fVar13 <= 0.5) {
                  fVar11 = (fVar13 + fVar13) * *(float *)pPVar1;
                }
                else {
                  fVar11 = (fVar13 + *(float *)pPVar1) - fVar13 * *(float *)pPVar1;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                fVar4 = *(float *)(pPVar8 + 4);
                if (fVar4 <= 0.5) {
                  fVar12 = (fVar4 + fVar4) * fVar3;
                }
                else {
                  fVar12 = (fVar4 + fVar3) - fVar4 * fVar3;
                  fVar12 = (fVar12 + fVar12) - 1.0;
                }
                fVar5 = *(float *)(pPVar1 + 8);
                fVar6 = *(float *)(pPVar8 + 8);
                local_88 = CONCAT44(((((fVar12 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar14 +
                                    fVar4 * fVar2) / fStack_7c,
                                    ((((fVar11 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                     fVar2 * fVar13) * fVar14 + fVar2 * fVar13) / fStack_7c);
                if (fVar6 <= 0.5) {
                  fVar13 = (fVar6 + fVar6) * fVar5;
                }
                else {
                  fVar13 = (fVar6 + fVar5) - fVar6 * fVar5;
                  fVar13 = (fVar13 + fVar13) - 1.0;
                }
                fStack_80 = ((((fVar13 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar14 +
                            fVar6 * fVar2) / fStack_7c;
              }
            }
          }
LAB_180033569:
          *(float *)pPVar9 = (float)local_88;
          *(float *)(pPVar9 + 4) = GhidraSub((void *)&(local_88), 4, 4);
          *(float *)(pPVar9 + 8) = fStack_80;
          *(float *)(pPVar9 + 0xc) = fStack_7c;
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,1>
// Address: 180034274   Size: 2476 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          float param_10,bool param_11)

{
  PixelABGR32F *pPVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  PixelABGR32F *pPVar6;
  PixelABGR32F *pPVar7;
  PixelARGB8 *pPVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  int local_b8;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  local_b8 = 0;
  iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar5) {
    do {
      iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar5) {
          pPVar8 = param_7 + 3;
          pPVar6 = param_3;
          pPVar7 = param_1;
          do {
            pPVar1 = pPVar6 + ((longlong)param_5 - (longlong)param_3);
            fVar14 = param_10 * (float)(&DAT_18019c0e0)[(byte)*pPVar8];
            if (fVar14 == 0.0) {
              local_90 = *(undefined8 *)pPVar6;
              uStack_88 = *(undefined8 *)(pPVar6 + 8);
            }
            else if (fVar14 == 1.0) {
              fVar14 = *(float *)pPVar6;
              if (fVar14 <= 0.5) {
                fVar14 = (fVar14 + fVar14) * *(float *)pPVar1;
              }
              else {
                fVar14 = (fVar14 + *(float *)pPVar1) - fVar14 * *(float *)pPVar1;
                fVar14 = (fVar14 + fVar14) - 1.0;
              }
              fVar9 = *(float *)(pPVar6 + 4);
              if (fVar9 <= 0.5) {
                fVar9 = (fVar9 + fVar9) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar9 = (fVar9 + *(float *)(pPVar1 + 4)) - fVar9 * *(float *)(pPVar1 + 4);
                fVar9 = (fVar9 + fVar9) - 1.0;
              }
              local_90 = CONCAT44(fVar9,fVar14);
              fVar14 = *(float *)(pPVar6 + 8);
              if (fVar14 <= 0.5) {
                fVar14 = (fVar14 + fVar14) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar14 = (fVar14 + *(float *)(pPVar1 + 8)) - fVar14 * *(float *)(pPVar1 + 8);
                fVar14 = (fVar14 + fVar14) - 1.0;
              }
              uStack_88 = CONCAT44(*(float *)(pPVar1 + 0xc),fVar14);
            }
            else {
              fVar9 = *(float *)(pPVar6 + 0xc);
              fVar2 = *(float *)(pPVar1 + 0xc);
              fVar11 = *(float *)pPVar6;
              fVar13 = (fVar2 - fVar9) * fVar14 + fVar9;
              if (fVar13 == 1.0) {
                if (fVar11 <= 0.5) {
                  fVar10 = (fVar11 + fVar11) * *(float *)pPVar1;
                }
                else {
                  fVar10 = (fVar11 + *(float *)pPVar1) - fVar11 * *(float *)pPVar1;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar3 = *(float *)(pPVar6 + 4);
                if (fVar3 <= 0.5) {
                  fVar12 = (fVar3 + fVar3) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar12 = (fVar3 + *(float *)(pPVar1 + 4)) - fVar3 * *(float *)(pPVar1 + 4);
                  fVar12 = (fVar12 + fVar12) - 1.0;
                }
                fVar4 = *(float *)(pPVar6 + 8);
                local_90 = CONCAT44((fVar2 * fVar12 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3,
                                    (fVar2 * fVar10 - fVar11 * fVar9) * fVar14 + fVar11 * fVar9);
                if (fVar4 <= 0.5) {
                  fVar11 = (fVar4 + fVar4) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar11 = (fVar4 + *(float *)(pPVar1 + 8)) - fVar4 * *(float *)(pPVar1 + 8);
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar14 = (fVar2 * fVar11 - fVar9 * fVar4) * fVar14 + fVar9 * fVar4;
              }
              else {
                if (fVar13 == 0.0) {
                  if (fVar11 <= 0.5) {
                    fVar9 = (fVar11 + fVar11) * *(float *)pPVar1;
                  }
                  else {
                    fVar9 = (fVar11 + *(float *)pPVar1) - fVar11 * *(float *)pPVar1;
                    fVar9 = (fVar9 + fVar9) - 1.0;
                  }
                  fVar2 = *(float *)(pPVar6 + 4);
                  if (fVar2 <= 0.5) {
                    fVar10 = (fVar2 + fVar2) * *(float *)(pPVar1 + 4);
                  }
                  else {
                    fVar10 = (fVar2 + *(float *)(pPVar1 + 4)) - fVar2 * *(float *)(pPVar1 + 4);
                    fVar10 = (fVar10 + fVar10) - 1.0;
                  }
                  fVar3 = *(float *)(pPVar6 + 8);
                  local_90 = CONCAT44((fVar10 - fVar2) * fVar14 + fVar2,
                                      (fVar9 - fVar11) * fVar14 + fVar11);
                  if (fVar3 <= 0.5) {
                    fVar9 = (fVar3 + fVar3) * *(float *)(pPVar1 + 8);
                  }
                  else {
                    fVar9 = (fVar3 + *(float *)(pPVar1 + 8)) - fVar3 * *(float *)(pPVar1 + 8);
                    fVar9 = (fVar9 + fVar9) - 1.0;
                  }
                  uStack_88 = CONCAT44(fVar13,(fVar9 - fVar3) * fVar14 + fVar3);
                  goto LAB_18003474a;
                }
                if (fVar11 <= 0.5) {
                  fVar10 = (fVar11 + fVar11) * *(float *)pPVar1;
                }
                else {
                  fVar10 = (fVar11 + *(float *)pPVar1) - fVar11 * *(float *)pPVar1;
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar3 = *(float *)(pPVar6 + 4);
                if (fVar3 <= 0.5) {
                  fVar12 = (fVar3 + fVar3) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar12 = (fVar3 + *(float *)(pPVar1 + 4)) - fVar3 * *(float *)(pPVar1 + 4);
                  fVar12 = (fVar12 + fVar12) - 1.0;
                }
                fVar4 = *(float *)(pPVar6 + 8);
                local_90 = CONCAT44(((fVar2 * fVar12 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3) /
                                    fVar13,((fVar2 * fVar10 - fVar11 * fVar9) * fVar14 +
                                           fVar11 * fVar9) / fVar13);
                if (fVar4 <= 0.5) {
                  fVar11 = (fVar4 + fVar4) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar11 = (fVar4 + *(float *)(pPVar1 + 8)) - fVar4 * *(float *)(pPVar1 + 8);
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar14 = ((fVar2 * fVar11 - fVar9 * fVar4) * fVar14 + fVar9 * fVar4) / fVar13;
              }
              uStack_88 = CONCAT44(fVar13,fVar14);
            }
LAB_18003474a:
            pPVar8 = pPVar8 + 4;
            iVar5 = iVar5 + -1;
            *(undefined8 *)pPVar7 = local_90;
            *(undefined8 *)(pPVar7 + 8) = uStack_88;
            pPVar7 = pPVar7 + 0x10;
            pPVar6 = pPVar6 + 0x10;
          } while (0 < iVar5);
        }
      }
      else if (0 < iVar5) {
        pPVar8 = param_7 + 3;
        pPVar6 = param_3;
        pPVar7 = param_1;
        do {
          pPVar1 = pPVar6 + ((longlong)param_5 - (longlong)param_3);
          fVar14 = param_10 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar8];
          if (fVar14 == 0.0) {
            local_80 = *(undefined8 *)pPVar6;
            uStack_78 = *(undefined8 *)(pPVar6 + 8);
          }
          else if (fVar14 == 1.0) {
            fVar14 = *(float *)pPVar6;
            fVar9 = *(float *)pPVar1;
            if (fVar14 <= 0.5) {
              fVar9 = (fVar14 + fVar14) * fVar9;
            }
            else {
              fVar14 = (fVar9 + fVar14) - fVar9 * fVar14;
              fVar9 = (fVar14 + fVar14) - 1.0;
            }
            fVar14 = *(float *)(pPVar6 + 4);
            if (fVar14 <= 0.5) {
              fVar14 = (fVar14 + fVar14) * *(float *)(pPVar1 + 4);
            }
            else {
              fVar14 = (fVar14 + *(float *)(pPVar1 + 4)) - fVar14 * *(float *)(pPVar1 + 4);
              fVar14 = (fVar14 + fVar14) - 1.0;
            }
            local_80 = CONCAT44(fVar14,fVar9);
            fVar14 = *(float *)(pPVar6 + 8);
            if (fVar14 <= 0.5) {
              fVar14 = (fVar14 + fVar14) * *(float *)(pPVar1 + 8);
            }
            else {
              fVar14 = (fVar14 + *(float *)(pPVar1 + 8)) - fVar14 * *(float *)(pPVar1 + 8);
              fVar14 = (fVar14 + fVar14) - 1.0;
            }
            uStack_78 = CONCAT44(*(float *)(pPVar1 + 0xc),fVar14);
          }
          else {
            fVar9 = *(float *)(pPVar6 + 0xc);
            fVar2 = *(float *)(pPVar1 + 0xc);
            fVar11 = *(float *)pPVar6;
            fVar13 = (fVar2 - fVar9) * fVar14 + fVar9;
            if (fVar13 == 1.0) {
              if (fVar11 <= 0.5) {
                fVar10 = (fVar11 + fVar11) * *(float *)pPVar1;
              }
              else {
                fVar10 = (fVar11 + *(float *)pPVar1) - fVar11 * *(float *)pPVar1;
                fVar10 = (fVar10 + fVar10) - 1.0;
              }
              fVar3 = *(float *)(pPVar6 + 4);
              if (fVar3 <= 0.5) {
                fVar12 = (fVar3 + fVar3) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar12 = (fVar3 + *(float *)(pPVar1 + 4)) - fVar3 * *(float *)(pPVar1 + 4);
                fVar12 = (fVar12 + fVar12) - 1.0;
              }
              fVar4 = *(float *)(pPVar6 + 8);
              local_80 = CONCAT44((fVar2 * fVar12 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3,
                                  (fVar2 * fVar10 - fVar11 * fVar9) * fVar14 + fVar11 * fVar9);
              if (fVar4 <= 0.5) {
                fVar11 = (fVar4 + fVar4) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar11 = (fVar4 + *(float *)(pPVar1 + 8)) - fVar4 * *(float *)(pPVar1 + 8);
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar14 = (fVar2 * fVar11 - fVar9 * fVar4) * fVar14 + fVar9 * fVar4;
            }
            else {
              if (fVar13 == 0.0) {
                if (fVar11 <= 0.5) {
                  fVar9 = (fVar11 + fVar11) * *(float *)pPVar1;
                }
                else {
                  fVar9 = (fVar11 + *(float *)pPVar1) - fVar11 * *(float *)pPVar1;
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                fVar2 = *(float *)(pPVar6 + 4);
                if (fVar2 <= 0.5) {
                  fVar10 = (fVar2 + fVar2) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar10 = (fVar2 + *(float *)(pPVar1 + 4)) - fVar2 * *(float *)(pPVar1 + 4);
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar3 = *(float *)(pPVar6 + 8);
                local_80 = CONCAT44((fVar10 - fVar2) * fVar14 + fVar2,
                                    (fVar9 - fVar11) * fVar14 + fVar11);
                if (fVar3 <= 0.5) {
                  fVar9 = (fVar3 + fVar3) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar9 = (fVar3 + *(float *)(pPVar1 + 8)) - fVar3 * *(float *)(pPVar1 + 8);
                  fVar9 = (fVar9 + fVar9) - 1.0;
                }
                uStack_78 = CONCAT44(fVar13,(fVar9 - fVar3) * fVar14 + fVar3);
                goto LAB_180034b98;
              }
              if (fVar11 <= 0.5) {
                fVar10 = (fVar11 + fVar11) * *(float *)pPVar1;
              }
              else {
                fVar10 = (fVar11 + *(float *)pPVar1) - fVar11 * *(float *)pPVar1;
                fVar10 = (fVar10 + fVar10) - 1.0;
              }
              fVar3 = *(float *)(pPVar6 + 4);
              if (fVar3 <= 0.5) {
                fVar12 = (fVar3 + fVar3) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar12 = (fVar3 + *(float *)(pPVar1 + 4)) - fVar3 * *(float *)(pPVar1 + 4);
                fVar12 = (fVar12 + fVar12) - 1.0;
              }
              fVar4 = *(float *)(pPVar6 + 8);
              local_80 = CONCAT44(((fVar2 * fVar12 - fVar9 * fVar3) * fVar14 + fVar9 * fVar3) /
                                  fVar13,((fVar2 * fVar10 - fVar11 * fVar9) * fVar14 +
                                         fVar11 * fVar9) / fVar13);
              if (fVar4 <= 0.5) {
                fVar11 = (fVar4 + fVar4) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar11 = (fVar4 + *(float *)(pPVar1 + 8)) - fVar4 * *(float *)(pPVar1 + 8);
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar14 = ((fVar2 * fVar11 - fVar9 * fVar4) * fVar14 + fVar9 * fVar4) / fVar13;
            }
            uStack_78 = CONCAT44(fVar13,fVar14);
          }
LAB_180034b98:
          pPVar8 = pPVar8 + 4;
          iVar5 = iVar5 + -1;
          *(undefined8 *)pPVar7 = local_80;
          *(undefined8 *)(pPVar7 + 8) = uStack_78;
          pPVar7 = pPVar7 + 0x10;
          pPVar6 = pPVar6 + 0x10;
        } while (0 < iVar5);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      local_b8 = local_b8 + 1;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_b8 < iVar5);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0>
// Address: 180035728   Size: 2151 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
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
  int local_c8;
  undefined8 local_a0;
  float fStack_98;
  float fStack_94;
  
  local_c8 = 0;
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
            fVar14 = param_10 * (float)(&DAT_18019c0e0)[(byte)*pPVar10] * *(float *)(pPVar1 + 0xc);
            if (fVar14 == 0.0) {
              GhidraSub((void *)&(local_a0), 0, 4) = *(float *)pPVar9;
              GhidraSub((void *)&(local_a0), 4, 4) = *(float *)(pPVar9 + 4);
              fStack_98 = *(float *)(pPVar9 + 8);
              fStack_94 = *(float *)(pPVar9 + 0xc);
            }
            else {
              fVar2 = *(float *)(pPVar9 + 0xc);
              if (fVar2 == 0.0) {
                local_a0 = *(undefined8 *)pPVar1;
                fStack_98 = (float)*(undefined8 *)(pPVar1 + 8);
                fStack_94 = fVar14;
              }
              else {
                if (fVar14 == 1.0) {
                  fVar14 = *(float *)pPVar9;
                  if (fVar14 <= 0.5) {
                    fVar14 = (fVar14 + fVar14) * *(float *)pPVar1;
                  }
                  else {
                    fVar14 = (fVar14 + *(float *)pPVar1) - fVar14 * *(float *)pPVar1;
                    fVar14 = (fVar14 + fVar14) - 1.0;
                  }
                  fVar13 = *(float *)(pPVar9 + 4);
                  GhidraSub((void *)&(local_a0), 4, 4) = *(float *)(pPVar1 + 4);
                  if (fVar13 <= 0.5) {
                    fVar13 = (fVar13 + fVar13) * GhidraSub((void *)&(local_a0), 4, 4);
                  }
                  else {
                    fVar13 = (fVar13 + GhidraSub((void *)&(local_a0), 4, 4)) - fVar13 * GhidraSub((void *)&(local_a0), 4, 4);
                    fVar13 = (fVar13 + fVar13) - 1.0;
                  }
                  fVar11 = *(float *)(pPVar9 + 8);
                  fStack_98 = *(float *)(pPVar1 + 8);
                  if (fVar11 <= 0.5) {
                    fVar11 = (fVar11 + fVar11) * fStack_98;
                  }
                  else {
                    fVar11 = (fVar11 + fStack_98) - fVar11 * fStack_98;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  GhidraSub((void *)&(local_a0), 0, 4) = (fVar14 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1;
                  GhidraSub((void *)&(local_a0), 4, 4) = (fVar13 - GhidraSub((void *)&(local_a0), 4, 4)) * fVar2 + GhidraSub((void *)&(local_a0), 4, 4);
                  fStack_98 = (fVar11 - fStack_98) * fVar2 + fStack_98;
                  fStack_94 = 1.0;
                  goto LAB_180035b5f;
                }
                fVar13 = *(float *)pPVar9;
                fStack_94 = (fVar2 - fVar2 * fVar14) + fVar14;
                if (fStack_94 == 1.0) {
                  if (fVar13 <= 0.5) {
                    fVar11 = (fVar13 + fVar13) * *(float *)pPVar1;
                  }
                  else {
                    fVar11 = (fVar13 + *(float *)pPVar1) - fVar13 * *(float *)pPVar1;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  fVar3 = *(float *)(pPVar1 + 4);
                  fVar4 = *(float *)(pPVar9 + 4);
                  if (fVar4 <= 0.5) {
                    fVar12 = (fVar4 + fVar4) * fVar3;
                  }
                  else {
                    fVar12 = (fVar4 + fVar3) - fVar4 * fVar3;
                    fVar12 = (fVar12 + fVar12) - 1.0;
                  }
                  fVar5 = *(float *)(pPVar1 + 8);
                  fVar6 = *(float *)(pPVar9 + 8);
                  local_a0 = CONCAT44((((fVar12 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar14
                                      + fVar4 * fVar2,
                                      (((fVar11 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                      fVar13 * fVar2) * fVar14 + fVar13 * fVar2);
                  if (fVar6 <= 0.5) {
                    fVar13 = (fVar6 + fVar6) * fVar5;
                  }
                  else {
                    fVar13 = (fVar6 + fVar5) - fVar6 * fVar5;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                  }
                  fStack_98 = (((fVar13 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar14 +
                              fVar6 * fVar2;
                }
                else {
                  if (fVar13 <= 0.5) {
                    fVar11 = (fVar13 + fVar13) * *(float *)pPVar1;
                  }
                  else {
                    fVar11 = (fVar13 + *(float *)pPVar1) - fVar13 * *(float *)pPVar1;
                    fVar11 = (fVar11 + fVar11) - 1.0;
                  }
                  fVar3 = *(float *)(pPVar1 + 4);
                  fVar4 = *(float *)(pPVar9 + 4);
                  if (fVar4 <= 0.5) {
                    fVar12 = (fVar4 + fVar4) * fVar3;
                  }
                  else {
                    fVar12 = (fVar4 + fVar3) - fVar4 * fVar3;
                    fVar12 = (fVar12 + fVar12) - 1.0;
                  }
                  fVar5 = *(float *)(pPVar1 + 8);
                  fVar6 = *(float *)(pPVar9 + 8);
                  local_a0 = CONCAT44(((((fVar12 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar14
                                      + fVar4 * fVar2) / fStack_94,
                                      ((((fVar11 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                       fVar13 * fVar2) * fVar14 + fVar13 * fVar2) / fStack_94);
                  if (fVar6 <= 0.5) {
                    fVar13 = (fVar6 + fVar6) * fVar5;
                  }
                  else {
                    fVar13 = (fVar6 + fVar5) - fVar6 * fVar5;
                    fVar13 = (fVar13 + fVar13) - 1.0;
                  }
                  fStack_98 = ((((fVar13 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar14 +
                              fVar6 * fVar2) / fStack_94;
                }
              }
            }
LAB_180035b5f:
            *(float *)pPVar8 = (float)local_a0;
            *(float *)(pPVar8 + 4) = GhidraSub((void *)&(local_a0), 4, 4);
            *(float *)(pPVar8 + 8) = fStack_98;
            *(float *)(pPVar8 + 0xc) = fStack_94;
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
          fVar14 = param_10 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar10] *
                   *(float *)(pPVar1 + 0xc);
          if (fVar14 == 0.0) {
            GhidraSub((void *)&(local_a0), 0, 4) = *(float *)pPVar9;
            GhidraSub((void *)&(local_a0), 4, 4) = *(float *)(pPVar9 + 4);
            fStack_98 = *(float *)(pPVar9 + 8);
            fStack_94 = *(float *)(pPVar9 + 0xc);
          }
          else {
            fVar2 = *(float *)(pPVar9 + 0xc);
            if (fVar2 == 0.0) {
              local_a0 = *(undefined8 *)pPVar1;
              fStack_98 = (float)*(undefined8 *)(pPVar1 + 8);
              fStack_94 = fVar14;
            }
            else {
              if (fVar14 == 1.0) {
                fVar14 = *(float *)pPVar9;
                if (fVar14 <= 0.5) {
                  fVar14 = (fVar14 + fVar14) * *(float *)pPVar1;
                }
                else {
                  fVar14 = (fVar14 + *(float *)pPVar1) - fVar14 * *(float *)pPVar1;
                  fVar14 = (fVar14 + fVar14) - 1.0;
                }
                fVar13 = *(float *)(pPVar9 + 4);
                GhidraSub((void *)&(local_a0), 4, 4) = *(float *)(pPVar1 + 4);
                if (fVar13 <= 0.5) {
                  fVar13 = (fVar13 + fVar13) * GhidraSub((void *)&(local_a0), 4, 4);
                }
                else {
                  fVar13 = (fVar13 + GhidraSub((void *)&(local_a0), 4, 4)) - fVar13 * GhidraSub((void *)&(local_a0), 4, 4);
                  fVar13 = (fVar13 + fVar13) - 1.0;
                }
                fVar11 = *(float *)(pPVar9 + 8);
                fStack_98 = *(float *)(pPVar1 + 8);
                if (fVar11 <= 0.5) {
                  fVar11 = (fVar11 + fVar11) * fStack_98;
                }
                else {
                  fVar11 = (fVar11 + fStack_98) - fVar11 * fStack_98;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                GhidraSub((void *)&(local_a0), 0, 4) = (fVar14 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1;
                GhidraSub((void *)&(local_a0), 4, 4) = (fVar13 - GhidraSub((void *)&(local_a0), 4, 4)) * fVar2 + GhidraSub((void *)&(local_a0), 4, 4);
                fStack_98 = (fVar11 - fStack_98) * fVar2 + fStack_98;
                fStack_94 = 1.0;
                goto LAB_180035f11;
              }
              fVar13 = *(float *)pPVar9;
              fStack_94 = (fVar2 - fVar14 * fVar2) + fVar14;
              if (fStack_94 == 1.0) {
                if (fVar13 <= 0.5) {
                  fVar11 = (fVar13 + fVar13) * *(float *)pPVar1;
                }
                else {
                  fVar11 = (fVar13 + *(float *)pPVar1) - fVar13 * *(float *)pPVar1;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                fVar4 = *(float *)(pPVar9 + 4);
                if (fVar4 <= 0.5) {
                  fVar12 = (fVar4 + fVar4) * fVar3;
                }
                else {
                  fVar12 = (fVar4 + fVar3) - fVar4 * fVar3;
                  fVar12 = (fVar12 + fVar12) - 1.0;
                }
                fVar5 = *(float *)(pPVar1 + 8);
                fVar6 = *(float *)(pPVar9 + 8);
                local_a0 = CONCAT44((((fVar12 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar14 +
                                    fVar4 * fVar2,
                                    (((fVar11 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                    fVar2 * fVar13) * fVar14 + fVar2 * fVar13);
                if (fVar6 <= 0.5) {
                  fVar13 = (fVar6 + fVar6) * fVar5;
                }
                else {
                  fVar13 = (fVar6 + fVar5) - fVar6 * fVar5;
                  fVar13 = (fVar13 + fVar13) - 1.0;
                }
                fStack_98 = (((fVar13 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar14 +
                            fVar6 * fVar2;
              }
              else {
                if (fVar13 <= 0.5) {
                  fVar11 = (fVar13 + fVar13) * *(float *)pPVar1;
                }
                else {
                  fVar11 = (fVar13 + *(float *)pPVar1) - fVar13 * *(float *)pPVar1;
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar3 = *(float *)(pPVar1 + 4);
                fVar4 = *(float *)(pPVar9 + 4);
                if (fVar4 <= 0.5) {
                  fVar12 = (fVar4 + fVar4) * fVar3;
                }
                else {
                  fVar12 = (fVar4 + fVar3) - fVar4 * fVar3;
                  fVar12 = (fVar12 + fVar12) - 1.0;
                }
                fVar5 = *(float *)(pPVar1 + 8);
                fVar6 = *(float *)(pPVar9 + 8);
                local_a0 = CONCAT44(((((fVar12 - fVar3) * fVar2 + fVar3) - fVar4 * fVar2) * fVar14 +
                                    fVar4 * fVar2) / fStack_94,
                                    ((((fVar11 - *(float *)pPVar1) * fVar2 + *(float *)pPVar1) -
                                     fVar2 * fVar13) * fVar14 + fVar2 * fVar13) / fStack_94);
                if (fVar6 <= 0.5) {
                  fVar13 = (fVar6 + fVar6) * fVar5;
                }
                else {
                  fVar13 = (fVar6 + fVar5) - fVar6 * fVar5;
                  fVar13 = (fVar13 + fVar13) - 1.0;
                }
                fStack_98 = ((((fVar13 - fVar5) * fVar2 + fVar5) - fVar6 * fVar2) * fVar14 +
                            fVar6 * fVar2) / fStack_94;
              }
            }
          }
LAB_180035f11:
          *(float *)pPVar8 = (float)local_a0;
          *(float *)(pPVar8 + 4) = GhidraSub((void *)&(local_a0), 4, 4);
          *(float *)(pPVar8 + 8) = fStack_98;
          *(float *)(pPVar8 + 0xc) = fStack_94;
          pPVar8 = pPVar8 + 0x10;
          pPVar10 = pPVar10 + 4;
          iVar7 = iVar7 + -1;
          pPVar9 = pPVar9 + 0x10;
        } while (0 < iVar7);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      local_c8 = local_c8 + 1;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_c8 < iVar7);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,1>
// Address: 180036a2c   Size: 2001 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  ulonglong uVar5;
  int iVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  char cVar15;
  char cVar16;
  char cVar17;
  PixelARGB8 *pPVar18;
  uint uVar19;
  byte bVar20;
  uint uVar21;
  uint uVar22;
  byte bVar23;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_68;
  int local_60;
  PixelARGB8 *local_58;
  
  local_60 = 0;
  iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar6) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar6) {
        pPVar18 = local_res18;
        local_58 = local_res8;
        do {
          pPVar1 = pPVar18 + ((longlong)param_5 - (longlong)local_res18);
          if (param_8 == '\0') {
            local_68 = *(undefined4 *)pPVar18;
          }
          else if (param_8 == 0xff) {
            PVar2 = pPVar18[2];
            if ((byte)PVar2 < 0x80) {
              uVar10 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[2] + 0x80;
              cVar15 = (char)((uVar10 >> 8) + uVar10 >> 8);
            }
            else {
              uVar10 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[2] + 0x80;
              cVar15 = (((char)PVar2 - (char)((uVar10 >> 8) + uVar10 >> 8)) + (char)pPVar1[2]) *
                       '\x02' + '\x01';
            }
            PVar2 = pPVar18[1];
            if ((byte)PVar2 < 0x80) {
              uVar10 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
              cVar16 = (char)((uVar10 >> 8) + uVar10 >> 8);
            }
            else {
              uVar10 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
              cVar16 = (((char)PVar2 - (char)((uVar10 >> 8) + uVar10 >> 8)) + (char)pPVar1[1]) *
                       '\x02' + '\x01';
            }
            PVar2 = *pPVar18;
            if ((byte)PVar2 < 0x80) {
              uVar10 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
              cVar17 = (char)((uVar10 >> 8) + uVar10 >> 8);
            }
            else {
              uVar10 = (uint)(byte)PVar2 * (uint)(byte)*pPVar1 + 0x80;
              cVar17 = (((char)PVar2 - (char)((uVar10 >> 8) + uVar10 >> 8)) + (char)*pPVar1) *
                       '\x02' + '\x01';
            }
            local_68 = CONCAT13(pPVar1[3],CONCAT21(CONCAT11(cVar15,cVar16),cVar17));
          }
          else {
            PVar2 = pPVar18[3];
            PVar3 = pPVar1[3];
            uVar10 = (uint)(byte)PVar2;
            iVar11 = ((byte)PVar3 - uVar10) * (uint)param_8 +
                     (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar2));
            bVar23 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar2;
            PVar2 = pPVar18[2];
            uVar22 = (uint)(byte)PVar3;
            uVar14 = (uint)param_8;
            uVar21 = (uint)(byte)PVar2;
            if (bVar23 == 0xff) {
              if ((byte)PVar2 < 0x80) {
                uVar12 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[2] + 0x80;
                uVar12 = (uVar12 >> 8) + uVar12 >> 8;
              }
              else {
                uVar12 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[2] + 0x80;
                uVar12 = (uint)(byte)(((char)PVar2 - (char)((uVar12 >> 8) + uVar12 >> 8)) +
                                     (char)pPVar1[2]) * 2 + 1;
              }
              uVar12 = (uVar12 & 0xff) * uVar22 + 0x80;
              uVar21 = uVar21 * uVar10 + 0x80;
              uVar12 = (uVar12 >> 8) + uVar12;
              uVar21 = (uVar21 >> 8) + uVar21;
              bVar23 = (byte)(uVar21 >> 8);
              iVar11 = ((uVar12 >> 8 & 0xff) - (uVar21 >> 8 & 0xff)) * uVar14 +
                       (0x80 - (uint)((byte)(uVar12 >> 8) < bVar23));
              PVar2 = pPVar18[1];
              if ((byte)PVar2 < 0x80) {
                uVar21 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                uVar21 = (uVar21 >> 8) + uVar21 >> 8;
              }
              else {
                uVar21 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                uVar21 = (uint)(byte)((((char)PVar2 - (char)((uVar21 >> 8) + uVar21 >> 8)) +
                                      (char)pPVar1[1]) * '\x02' + 1);
              }
              uVar12 = (byte)PVar2 * uVar10 + 0x80;
              uVar21 = (uVar21 & 0xff) * uVar22 + 0x80;
              uVar21 = (uVar21 >> 8) + uVar21;
              uVar12 = (uVar12 >> 8) + uVar12;
              bVar20 = (byte)(uVar12 >> 8);
              iVar13 = ((uVar21 >> 8 & 0xff) - (uVar12 >> 8 & 0xff)) * uVar14 +
                       (0x80 - (uint)((byte)(uVar21 >> 8) < bVar20));
              PVar2 = *pPVar18;
              GhidraSub((void *)&(local_68), 1, 3) =
                   CONCAT21(CONCAT11(0xff,(char)((uint)((iVar11 >> 8) + iVar11) >> 8) + bVar23),
                            (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar20);
              if ((byte)PVar2 < 0x80) {
                uVar21 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                uVar21 = (uVar21 >> 8) + uVar21 >> 8;
              }
              else {
                uVar21 = (uint)(byte)PVar2 * (uint)(byte)*pPVar1 + 0x80;
                uVar21 = (uint)(byte)((((char)PVar2 - (char)((uVar21 >> 8) + uVar21 >> 8)) +
                                      (char)*pPVar1) * '\x02' + 1);
              }
              uVar22 = (byte)PVar2 * uVar10 + 0x80;
              uVar10 = (uVar21 & 0xff) * (uint)(byte)PVar3 + 0x80;
              uVar10 = (uVar10 >> 8) + uVar10;
              uVar22 = (uVar22 >> 8) + uVar22;
              bVar23 = (byte)(uVar22 >> 8);
              iVar11 = ((uVar10 >> 8 & 0xff) - (uVar22 >> 8 & 0xff)) * uVar14 +
                       (0x80 - (uint)((byte)(uVar10 >> 8) < bVar23));
              cVar15 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + bVar23;
            }
            else {
              PVar4 = pPVar1[2];
              uVar12 = (uint)(byte)PVar4;
              uVar19 = (uint)param_8;
              if (bVar23 != 0) {
                if ((byte)PVar2 < 0x80) {
                  uVar14 = (byte)((char)PVar2 * '\x02') * uVar12 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                }
                else {
                  uVar14 = uVar21 * uVar12 + 0x80;
                  uVar14 = (uint)(byte)(((char)PVar2 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                       (char)PVar4) * 2 + 1;
                }
                uVar14 = (uVar14 & 0xff) * (uint)(byte)PVar3 + 0x80;
                uVar14 = (uVar14 >> 8) + uVar14;
                uVar21 = uVar10 * uVar21 + 0x80;
                uVar21 = (uVar21 >> 8) + uVar21;
                bVar20 = (byte)(uVar21 >> 8);
                uVar12 = (uint)(bVar23 >> 1);
                iVar11 = ((uVar14 >> 8 & 0xff) - (uVar21 >> 8 & 0xff)) * (uint)param_8 +
                         (0x80 - (uint)((byte)(uVar14 >> 8) < bVar20));
                PVar2 = pPVar18[1];
                uVar5 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) + bVar20) * 0xff +
                        uVar12) / (ulonglong)(longlong)(int)(uint)bVar23;
                uVar7 = (char)uVar5;
                if ((uVar5 & 0xff00) != 0) {
                  uVar7 = 0xff;
                }
                if ((byte)PVar2 < 0x80) {
                  uVar21 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                  uVar21 = (uVar21 >> 8) + uVar21 >> 8;
                }
                else {
                  uVar21 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                  uVar21 = (uint)(byte)((((char)PVar2 - (char)((uVar21 >> 8) + uVar21 >> 8)) +
                                        (char)pPVar1[1]) * '\x02' + 1);
                }
                uVar14 = (byte)PVar2 * uVar10 + 0x80;
                uVar21 = (uVar21 & 0xff) * uVar22 + 0x80;
                uVar21 = (uVar21 >> 8) + uVar21;
                uVar14 = (uVar14 >> 8) + uVar14;
                bVar20 = (byte)(uVar14 >> 8);
                iVar11 = ((uVar21 >> 8 & 0xff) - (uVar14 >> 8 & 0xff)) * uVar19 +
                         (0x80 - (uint)((byte)(uVar21 >> 8) < bVar20));
                PVar2 = *pPVar18;
                uVar5 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) + bVar20) * 0xff +
                        uVar12) / (ulonglong)(longlong)(int)(uint)bVar23;
                uVar8 = (char)uVar5;
                if ((uVar5 & 0xff00) != 0) {
                  uVar8 = 0xff;
                }
                if ((byte)PVar2 < 0x80) {
                  uVar21 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                  uVar21 = (uVar21 >> 8) + uVar21 >> 8;
                }
                else {
                  uVar21 = (uint)(byte)PVar2 * (uint)(byte)*pPVar1 + 0x80;
                  uVar21 = (uint)(byte)((((char)PVar2 - (char)((uVar21 >> 8) + uVar21 >> 8)) +
                                        (char)*pPVar1) * '\x02' + 1);
                }
                uVar21 = (uVar21 & 0xff) * uVar22 + 0x80;
                uVar10 = (byte)PVar2 * uVar10 + 0x80;
                uVar21 = (uVar21 >> 8) + uVar21;
                uVar10 = (uVar10 >> 8) + uVar10;
                bVar20 = (byte)(uVar10 >> 8);
                iVar11 = ((uVar21 >> 8 & 0xff) - (uVar10 >> 8 & 0xff)) * uVar19 +
                         (0x80 - (uint)((byte)(uVar21 >> 8) < bVar20));
                uVar5 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) + bVar20) * 0xff +
                        uVar12) / (ulonglong)(longlong)(int)(uint)bVar23;
                uVar9 = (char)uVar5;
                if ((uVar5 & 0xff00) != 0) {
                  uVar9 = 0xff;
                }
                local_68 = CONCAT31(CONCAT21(CONCAT11(bVar23,uVar7),uVar8),uVar9);
                goto LAB_180037170;
              }
              if ((byte)PVar2 < 0x80) {
                uVar10 = (byte)((char)PVar2 * '\x02') * uVar12 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10 >> 8;
              }
              else {
                uVar10 = uVar21 * uVar12 + 0x80;
                uVar10 = (uint)(byte)((((char)PVar2 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)PVar4) * '\x02' + 1);
              }
              PVar3 = pPVar18[1];
              iVar11 = ((uVar10 & 0xff) - uVar21) * uVar19 +
                       (0x80 - (uint)((byte)SUB41(uVar10,0) < (byte)PVar2));
              if ((byte)PVar3 < 0x80) {
                uVar10 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10 >> 8;
              }
              else {
                uVar10 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[1] + 0x80;
                uVar10 = (uint)(byte)((((char)PVar3 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)pPVar1[1]) * '\x02' + 1);
              }
              iVar13 = ((uVar10 & 0xff) - (uint)(byte)PVar3) * uVar19 +
                       (0x80 - (uint)((byte)SUB41(uVar10,0) < (byte)PVar3));
              GhidraSub((void *)&(local_68), 1, 3) =
                   (uint3)CONCAT11((char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar2,
                                   (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3);
              if ((byte)*pPVar18 < 0x80) {
                uVar10 = (uint)(byte)((char)*pPVar18 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10 >> 8;
              }
              else {
                uVar10 = (uint)(byte)*pPVar18 * (uint)(byte)*pPVar1 + 0x80;
                uVar10 = (uint)(byte)((((char)*pPVar18 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)*pPVar1) * '\x02' + 1);
              }
              PVar2 = *pPVar18;
              iVar11 = ((uVar10 & 0xff) - (uint)(byte)PVar2) * uVar14 +
                       (((uint)(byte)PVar2 - (uint)(byte)PVar2) -
                       (uint)((byte)SUB41(uVar10,0) < (byte)*pPVar18)) + 0x80;
              cVar15 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)*pPVar18;
            }
            local_68 = CONCAT31(GhidraSub((void *)&(local_68), 1, 3),cVar15);
          }
LAB_180037170:
          iVar6 = iVar6 + -1;
          *(undefined4 *)local_58 = local_68;
          local_58 = local_58 + 4;
          pPVar18 = pPVar18 + 4;
        } while (0 < iVar6);
      }
      local_60 = local_60 + 1;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_5 = param_5 + (longlong)param_6 * 4;
      iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (local_60 < iVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,0>
// Address: 180037c08   Size: 1950 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  ulonglong uVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  PixelARGB8 *pPVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_78;
  undefined4 local_74;
  int local_6c;
  PixelARGB8 *local_60;
  
  local_6c = 0;
  iVar9 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar9) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar9 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar9) {
        pPVar23 = local_res18;
        local_60 = local_res8;
        do {
          pPVar1 = pPVar23 + ((longlong)param_5 - (longlong)local_res18);
          uVar10 = (uint)(byte)pPVar1[3] * (uint)param_8 + 0x80;
          bVar8 = (byte)((uVar10 >> 8) + uVar10 >> 8);
          if (bVar8 == 0) {
            local_78 = *(undefined4 *)pPVar23;
          }
          else {
            PVar2 = pPVar23[3];
            if (PVar2 == (PixelARGB8)0x0) {
              local_78 = CONCAT13(bVar8,(int3)*(undefined4 *)pPVar1);
            }
            else {
              uVar10 = (uint)(byte)PVar2;
              if (bVar8 == 0xff) {
                PVar2 = pPVar23[2];
                PVar3 = pPVar1[2];
                uVar20 = (uint)(byte)PVar3;
                if ((byte)PVar2 < 0x80) {
                  uVar14 = (byte)((char)PVar2 * '\x02') * uVar20 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                }
                else {
                  uVar14 = (byte)PVar2 * uVar20 + 0x80;
                  uVar14 = (uint)(byte)((((char)PVar2 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                        (char)PVar3) * '\x02' + 1);
                }
                PVar2 = pPVar23[1];
                PVar4 = pPVar1[1];
                uVar22 = (uint)(byte)PVar4;
                if ((byte)PVar2 < 0x80) {
                  uVar15 = (byte)((char)PVar2 * '\x02') * uVar22 + 0x80;
                  uVar15 = (uVar15 >> 8) + uVar15 >> 8;
                }
                else {
                  uVar15 = (byte)PVar2 * uVar22 + 0x80;
                  uVar15 = (uint)(byte)((((char)PVar2 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                        (char)PVar4) * '\x02' + 1);
                }
                PVar2 = *pPVar23;
                uVar21 = (uint)(byte)*pPVar1;
                if ((byte)PVar2 < 0x80) {
                  uVar16 = (byte)((char)PVar2 * '\x02') * uVar21 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16 >> 8;
                }
                else {
                  uVar16 = (byte)PVar2 * uVar21 + 0x80;
                  uVar16 = (uint)(byte)((((char)PVar2 - (char)((uVar16 >> 8) + uVar16 >> 8)) +
                                        (char)*pPVar1) * '\x02' + 1);
                }
                iVar17 = ((uVar14 & 0xff) - uVar20) * uVar10 +
                         (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)PVar3));
                iVar18 = ((uVar15 & 0xff) - uVar22) * uVar10 +
                         (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)PVar4));
                iVar19 = ((uVar16 & 0xff) - uVar21) * uVar10 +
                         (0x80 - (uint)((byte)SUB41(uVar16,0) < (byte)*pPVar1));
                local_74 = CONCAT13(0xff,CONCAT21(CONCAT11((char)((uint)((iVar17 >> 8) + iVar17) >>
                                                                 8) + (char)PVar3,
                                                           (char)((uint)((iVar18 >> 8) + iVar18) >>
                                                                 8) + (char)PVar4),
                                                  (char)((uint)((iVar19 >> 8) + iVar19) >> 8) +
                                                  (char)*pPVar1));
                local_78 = local_74;
              }
              else {
                PVar3 = pPVar1[2];
                uVar20 = bVar8 * uVar10 + 0x80;
                bVar26 = ((char)PVar2 - (char)((uVar20 >> 8) + uVar20 >> 8)) + bVar8;
                PVar4 = pPVar23[2];
                uVar20 = (uint)bVar8;
                uVar22 = (uint)(byte)PVar2;
                uVar14 = (uint)(byte)PVar3;
                if (bVar26 == 0xff) {
                  if ((byte)PVar4 < 0x80) {
                    uVar15 = (byte)((char)PVar4 * '\x02') * uVar14 + 0x80;
                    uVar15 = (uVar15 >> 8) + uVar15 >> 8;
                  }
                  else {
                    uVar15 = (byte)PVar4 * uVar14 + 0x80;
                    uVar15 = (uint)(byte)(((char)PVar4 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                         (char)PVar3) * 2 + 1;
                  }
                  iVar17 = ((uVar15 & 0xff) - uVar14) * (uint)(byte)PVar2 +
                           (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)PVar3));
                  bVar26 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar3;
                  PVar2 = pPVar1[1];
                  uVar15 = (uint)(byte)PVar2;
                  uVar14 = uVar22 * (byte)PVar4 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar7 = (byte)(uVar14 >> 8);
                  iVar17 = ((uint)bVar26 - (uVar14 >> 8 & 0xff)) * uVar20 +
                           (0x80 - (uint)(bVar26 < bVar7));
                  PVar3 = pPVar23[1];
                  if ((byte)PVar3 < 0x80) {
                    uVar14 = (byte)((char)PVar3 * '\x02') * uVar15 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                  }
                  else {
                    uVar14 = (byte)PVar3 * uVar15 + 0x80;
                    uVar14 = (uint)(byte)((((char)PVar3 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                          (char)PVar2) * '\x02' + 1);
                  }
                  iVar18 = ((uVar14 & 0xff) - uVar15) * uVar22 +
                           (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)PVar2));
                  uVar14 = (byte)PVar3 * uVar10 + 0x80;
                  bVar26 = (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)PVar2;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar24 = (byte)(uVar14 >> 8);
                  iVar18 = ((uint)bVar26 - (uVar14 >> 8 & 0xff)) * uVar20 +
                           (0x80 - (uint)(bVar26 < bVar24));
                  PVar2 = *pPVar23;
                  uVar20 = (uint)(byte)*pPVar1;
                  if ((byte)PVar2 < 0x80) {
                    uVar14 = (byte)((char)PVar2 * '\x02') * uVar20 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                  }
                  else {
                    uVar14 = (byte)PVar2 * uVar20 + 0x80;
                    uVar14 = (uint)(byte)((((char)PVar2 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                          (char)*pPVar1) * '\x02' + 1);
                  }
                  iVar19 = ((uVar14 & 0xff) - uVar20) * uVar10 +
                           (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)*pPVar1));
                  uVar10 = (byte)PVar2 * uVar10 + 0x80;
                  bVar26 = (char)((uint)((iVar19 >> 8) + iVar19) >> 8) + (char)*pPVar1;
                  uVar10 = (uVar10 >> 8) + uVar10;
                  bVar25 = (byte)(uVar10 >> 8);
                  iVar19 = ((uint)bVar26 - (uVar10 >> 8 & 0xff)) * (uint)bVar8 +
                           (0x80 - (uint)(bVar26 < bVar25));
                  local_78 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar17 >> 8) + iVar17)
                                                                   >> 8) + bVar7),
                                               (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + bVar24)
                                      ,(char)((uint)((iVar19 >> 8) + iVar19) >> 8) + bVar25);
                }
                else {
                  if ((byte)PVar4 < 0x80) {
                    uVar15 = (byte)((char)PVar4 * '\x02') * uVar14 + 0x80;
                    uVar15 = (uVar15 >> 8) + uVar15 >> 8;
                  }
                  else {
                    uVar15 = (byte)PVar4 * uVar14 + 0x80;
                    uVar15 = (uint)(byte)(((char)PVar4 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                         (char)PVar3) * 2 + 1;
                  }
                  PVar5 = pPVar1[1];
                  iVar17 = ((uVar15 & 0xff) - uVar14) * uVar10 +
                           (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)PVar3));
                  bVar7 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar3;
                  uVar14 = uVar10 * (byte)PVar4 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar24 = (byte)(uVar14 >> 8);
                  iVar17 = ((uint)bVar7 - (uVar14 >> 8 & 0xff)) * (uint)bVar8 +
                           (0x80 - (uint)(bVar7 < bVar24));
                  uVar14 = (uint)(bVar26 >> 1);
                  uVar15 = (uint)(byte)PVar5;
                  PVar3 = pPVar23[1];
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar24) * 0xff
                          + uVar14) / (ulonglong)(longlong)(int)(uint)bVar26;
                  uVar11 = (undefined1)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar11 = 0xff;
                  }
                  if ((byte)PVar3 < 0x80) {
                    uVar21 = (byte)((char)PVar3 * '\x02') * uVar15 + 0x80;
                    uVar21 = (uVar21 >> 8) + uVar21 >> 8;
                  }
                  else {
                    uVar21 = (byte)PVar3 * uVar15 + 0x80;
                    uVar21 = (uint)(byte)((((char)PVar3 - (char)((uVar21 >> 8) + uVar21 >> 8)) +
                                          (char)PVar5) * '\x02' + 1);
                  }
                  iVar17 = ((uVar21 & 0xff) - uVar15) * uVar10 +
                           (0x80 - (uint)((byte)SUB41(uVar21,0) < (byte)PVar5));
                  uVar10 = (byte)PVar3 * uVar22 + 0x80;
                  bVar8 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar5;
                  uVar10 = (uVar10 >> 8) + uVar10;
                  bVar7 = (byte)(uVar10 >> 8);
                  iVar17 = ((uint)bVar8 - (uVar10 >> 8 & 0xff)) * uVar20 +
                           (0x80 - (uint)(bVar8 < bVar7));
                  PVar3 = *pPVar23;
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar7) * 0xff
                          + uVar14) / (ulonglong)(longlong)(int)(uint)bVar26;
                  uVar12 = (char)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar12 = 0xff;
                  }
                  uVar10 = (uint)(byte)*pPVar1;
                  if ((byte)PVar3 < 0x80) {
                    uVar15 = (byte)((char)PVar3 * '\x02') * uVar10 + 0x80;
                    uVar15 = (uVar15 >> 8) + uVar15 >> 8;
                  }
                  else {
                    uVar15 = (byte)PVar3 * uVar10 + 0x80;
                    uVar15 = (uint)(byte)((((char)PVar3 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                          (char)*pPVar1) * '\x02' + 1);
                  }
                  iVar17 = ((uVar15 & 0xff) - uVar10) * uVar22 +
                           (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)*pPVar1));
                  uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                  bVar8 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)*pPVar1;
                  uVar10 = (uVar10 >> 8) + uVar10;
                  bVar7 = (byte)(uVar10 >> 8);
                  iVar17 = ((uint)bVar8 - (uVar10 >> 8 & 0xff)) * uVar20 +
                           (0x80 - (uint)(bVar8 < bVar7));
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar7) * 0xff
                          + uVar14) / (ulonglong)(longlong)(int)(uint)bVar26;
                  uVar13 = (char)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar13 = 0xff;
                  }
                  local_78 = CONCAT31(CONCAT21(CONCAT11(bVar26,uVar11),uVar12),uVar13);
                }
              }
            }
          }
          *(undefined4 *)local_60 = local_78;
          iVar9 = iVar9 + -1;
          local_60 = local_60 + 4;
          pPVar23 = pPVar23 + 4;
        } while (0 < iVar9);
      }
      local_6c = local_6c + 1;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_5 = param_5 + (longlong)param_6 * 4;
      iVar9 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (local_6c < iVar9);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,1>
// Address: 1800397ec   Size: 4020 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<struct ImagingEngine__PixelARGB8,struct
   ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  ulonglong uVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  char cVar18;
  char cVar19;
  char cVar20;
  PixelARGB8 *pPVar21;
  byte bVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  byte bVar26;
  PixelARGB8 *pPVar27;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_88;
  int local_84;
  PixelARGB8 *local_68;
  
  local_84 = 0;
  iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar7) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar7) {
          pPVar21 = local_res18;
          pPVar27 = local_res8;
          do {
            pPVar1 = pPVar21 + ((longlong)param_5 - (longlong)local_res18);
            uVar8 = (uint)(byte)pPVar27[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                    (uint)param_10 + 0x80;
            bVar9 = (byte)((uVar8 >> 8) + uVar8 >> 8);
            if (bVar9 == 0) {
              local_88 = *(undefined4 *)pPVar21;
            }
            else if (bVar9 == 0xff) {
              PVar2 = pPVar21[2];
              if ((byte)PVar2 < 0x80) {
                uVar8 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[2] + 0x80;
                cVar18 = (char)((uVar8 >> 8) + uVar8 >> 8);
              }
              else {
                uVar8 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[2] + 0x80;
                cVar18 = (((char)PVar2 - (char)((uVar8 >> 8) + uVar8 >> 8)) + (char)pPVar1[2]) *
                         '\x02' + '\x01';
              }
              PVar2 = pPVar21[1];
              if ((byte)PVar2 < 0x80) {
                uVar8 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                cVar19 = (char)((uVar8 >> 8) + uVar8 >> 8);
              }
              else {
                uVar8 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                cVar19 = (((char)PVar2 - (char)((uVar8 >> 8) + uVar8 >> 8)) + (char)pPVar1[1]) *
                         '\x02' + '\x01';
              }
              PVar2 = *pPVar21;
              if ((byte)PVar2 < 0x80) {
                uVar8 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                cVar20 = (char)((uVar8 >> 8) + uVar8 >> 8);
              }
              else {
                uVar8 = (uint)(byte)PVar2 * (uint)(byte)*pPVar1 + 0x80;
                cVar20 = (((char)PVar2 - (char)((uVar8 >> 8) + uVar8 >> 8)) + (char)*pPVar1) *
                         '\x02' + '\x01';
              }
              local_88 = CONCAT13(pPVar1[3],CONCAT21(CONCAT11(cVar18,cVar19),cVar20));
            }
            else {
              PVar2 = pPVar21[3];
              PVar3 = pPVar1[3];
              uVar24 = (uint)(byte)PVar2;
              PVar4 = pPVar1[2];
              iVar14 = ((byte)PVar3 - uVar24) * (uint)bVar9 +
                       (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar2));
              bVar26 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar2;
              PVar2 = pPVar21[2];
              uVar16 = (uint)(byte)PVar3;
              uVar25 = (uint)bVar9;
              uVar8 = (uint)(byte)PVar4;
              if (bVar26 == 0xff) {
                if ((byte)PVar2 < 0x80) {
                  uVar8 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)PVar4 + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                }
                else {
                  uVar8 = uVar8 * (byte)PVar2 + 0x80;
                  uVar8 = (uint)(byte)((((char)PVar2 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                       (char)PVar4) * '\x02' + 1);
                }
                uVar23 = (byte)PVar2 * uVar24 + 0x80;
                uVar8 = (uVar8 & 0xff) * uVar16 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                uVar23 = (uVar23 >> 8) + uVar23;
                bVar9 = (byte)(uVar23 >> 8);
                iVar14 = ((uVar8 >> 8 & 0xff) - (uVar23 >> 8 & 0xff)) * uVar25 +
                         (0x80 - (uint)((byte)(uVar8 >> 8) < bVar9));
                PVar2 = pPVar21[1];
                if ((byte)PVar2 < 0x80) {
                  uVar8 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                }
                else {
                  uVar8 = (uint)(byte)pPVar1[1] * (uint)(byte)PVar2 + 0x80;
                  uVar8 = (uint)(byte)((((char)PVar2 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                       (char)pPVar1[1]) * '\x02' + 1);
                }
                uVar23 = (byte)PVar2 * uVar24 + 0x80;
                uVar8 = (uVar8 & 0xff) * uVar16 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                uVar23 = (uVar23 >> 8) + uVar23;
                bVar26 = (byte)(uVar23 >> 8);
                iVar15 = ((uVar8 >> 8 & 0xff) - (uVar23 >> 8 & 0xff)) * uVar25 +
                         (0x80 - (uint)((byte)(uVar8 >> 8) < bVar26));
                PVar2 = *pPVar21;
                GhidraSub((void *)&(local_88), 1, 3) =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar9),
                              (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar26);
                if ((byte)PVar2 < 0x80) {
                  uVar8 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                }
                else {
                  uVar8 = (uint)(byte)*pPVar1 * (uint)(byte)PVar2 + 0x80;
                  uVar8 = (uint)(byte)((((char)PVar2 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                       (char)*pPVar1) * '\x02' + 1);
                }
                uVar24 = (byte)PVar2 * uVar24 + 0x80;
                uVar8 = (uVar8 & 0xff) * (uint)(byte)PVar3 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                uVar24 = (uVar24 >> 8) + uVar24;
                bVar9 = (byte)(uVar24 >> 8);
                iVar14 = ((uVar8 >> 8 & 0xff) - (uVar24 >> 8 & 0xff)) * uVar25 +
                         (0x80 - (uint)((byte)(uVar8 >> 8) < bVar9));
                cVar18 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar9;
              }
              else {
                uVar17 = (uint)bVar9;
                uVar23 = (uint)(byte)PVar2;
                if (bVar26 != 0) {
                  if ((byte)PVar2 < 0x80) {
                    uVar8 = (byte)((char)PVar2 * '\x02') * uVar8 + 0x80;
                    uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                  }
                  else {
                    uVar8 = uVar23 * (byte)PVar4 + 0x80;
                    uVar8 = (uint)(byte)((((char)PVar2 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                         (char)PVar4) * '\x02' + 1);
                  }
                  uVar8 = (uVar8 & 0xff) * (uint)(byte)PVar3 + 0x80;
                  uVar25 = uVar23 * uVar24 + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8;
                  uVar25 = (uVar25 >> 8) + uVar25;
                  bVar22 = (byte)(uVar25 >> 8);
                  iVar14 = ((uVar8 >> 8 & 0xff) - (uVar25 >> 8 & 0xff)) * (uint)bVar9 +
                           (0x80 - (uint)((byte)(uVar8 >> 8) < bVar22));
                  uVar8 = (uint)(bVar26 >> 1);
                  PVar2 = pPVar21[1];
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar22) * 0xff
                          + uVar8) / (ulonglong)(longlong)(int)(uint)bVar26;
                  uVar10 = (char)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar10 = 0xff;
                  }
                  if ((byte)PVar2 < 0x80) {
                    uVar25 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                    uVar25 = (uVar25 >> 8) + uVar25 >> 8;
                  }
                  else {
                    uVar25 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                    uVar25 = (uint)(byte)((((char)PVar2 - (char)((uVar25 >> 8) + uVar25 >> 8)) +
                                          (char)pPVar1[1]) * '\x02' + 1);
                  }
                  uVar23 = (byte)PVar2 * uVar24 + 0x80;
                  uVar25 = (uVar25 & 0xff) * uVar16 + 0x80;
                  uVar25 = (uVar25 >> 8) + uVar25;
                  uVar23 = (uVar23 >> 8) + uVar23;
                  bVar9 = (byte)(uVar23 >> 8);
                  iVar14 = ((uVar25 >> 8 & 0xff) - (uVar23 >> 8 & 0xff)) * uVar17 +
                           (0x80 - (uint)((byte)(uVar25 >> 8) < bVar9));
                  PVar2 = *pPVar21;
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar9) * 0xff
                          + uVar8) / (ulonglong)(longlong)(int)(uint)bVar26;
                  uVar11 = (char)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar11 = 0xff;
                  }
                  if ((byte)PVar2 < 0x80) {
                    uVar25 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                    uVar25 = (uVar25 >> 8) + uVar25 >> 8;
                  }
                  else {
                    uVar25 = (uint)(byte)PVar2 * (uint)(byte)*pPVar1 + 0x80;
                    uVar25 = (uint)(byte)((((char)PVar2 - (char)((uVar25 >> 8) + uVar25 >> 8)) +
                                          (char)*pPVar1) * '\x02' + 1);
                  }
                  uVar16 = (uVar25 & 0xff) * uVar16 + 0x80;
                  uVar24 = (byte)PVar2 * uVar24 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16;
                  uVar24 = (uVar24 >> 8) + uVar24;
                  bVar9 = (byte)(uVar24 >> 8);
                  iVar14 = ((uVar16 >> 8 & 0xff) - (uVar24 >> 8 & 0xff)) * uVar17 +
                           (0x80 - (uint)((byte)(uVar16 >> 8) < bVar9));
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar9) * 0xff
                          + uVar8) / (ulonglong)(longlong)(int)(uint)bVar26;
                  uVar12 = (char)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar12 = 0xff;
                  }
                  local_88 = CONCAT31(CONCAT21(CONCAT11(bVar26,uVar10),uVar11),uVar12);
                  goto LAB_180039fa1;
                }
                if ((byte)PVar2 < 0x80) {
                  uVar8 = (byte)((char)PVar2 * '\x02') * uVar8 + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                }
                else {
                  uVar8 = uVar23 * (byte)PVar4 + 0x80;
                  uVar8 = (uint)(byte)((((char)PVar2 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                       (char)PVar4) * '\x02' + 1);
                }
                PVar3 = pPVar21[1];
                iVar14 = ((uVar8 & 0xff) - uVar23) * uVar17 +
                         (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar2));
                if ((byte)PVar3 < 0x80) {
                  uVar8 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                }
                else {
                  uVar8 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[1] + 0x80;
                  uVar8 = (uint)(byte)((((char)PVar3 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                       (char)pPVar1[1]) * '\x02' + 1);
                }
                iVar15 = ((uVar8 & 0xff) - (uint)(byte)PVar3) * uVar17 +
                         (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar3));
                GhidraSub((void *)&(local_88), 1, 3) =
                     (uint3)CONCAT11((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar2,
                                     (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar3);
                if ((byte)*pPVar21 < 0x80) {
                  uVar8 = (uint)(byte)((char)*pPVar21 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                }
                else {
                  uVar8 = (uint)(byte)*pPVar21 * (uint)(byte)*pPVar1 + 0x80;
                  uVar8 = (uint)(byte)((((char)*pPVar21 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                       (char)*pPVar1) * '\x02' + 1);
                }
                PVar2 = *pPVar21;
                iVar14 = ((uVar8 & 0xff) - (uint)(byte)PVar2) * uVar25 +
                         (((uint)(byte)PVar2 - (uint)(byte)PVar2) -
                         (uint)((byte)SUB41(uVar8,0) < (byte)*pPVar21)) + 0x80;
                cVar18 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)*pPVar21;
              }
              local_88 = CONCAT31(GhidraSub((void *)&(local_88), 1, 3),cVar18);
            }
LAB_180039fa1:
            iVar7 = iVar7 + -1;
            *(undefined4 *)pPVar27 = local_88;
            pPVar27 = pPVar27 + 4;
            pPVar21 = pPVar21 + 4;
          } while (0 < iVar7);
        }
      }
      else if (0 < iVar7) {
        pPVar21 = local_res18;
        local_68 = local_res8;
        do {
          pPVar27 = pPVar21 + ((longlong)param_5 - (longlong)local_res18);
          uVar8 = (uint)(byte)~(byte)local_68[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                  (uint)param_10 + 0x80;
          bVar9 = (byte)((uVar8 >> 8) + uVar8 >> 8);
          if (bVar9 == 0) {
            local_88 = *(undefined4 *)pPVar21;
          }
          else if (bVar9 == 0xff) {
            PVar2 = pPVar21[2];
            if ((byte)PVar2 < 0x80) {
              uVar8 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar27[2] + 0x80;
              cVar18 = (char)((uVar8 >> 8) + uVar8 >> 8);
            }
            else {
              uVar8 = (uint)(byte)PVar2 * (uint)(byte)pPVar27[2] + 0x80;
              cVar18 = (((char)PVar2 - (char)((uVar8 >> 8) + uVar8 >> 8)) + (char)pPVar27[2]) *
                       '\x02' + '\x01';
            }
            PVar2 = pPVar21[1];
            if ((byte)PVar2 < 0x80) {
              uVar8 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar27[1] + 0x80;
              cVar19 = (char)((uVar8 >> 8) + uVar8 >> 8);
            }
            else {
              uVar8 = (uint)(byte)PVar2 * (uint)(byte)pPVar27[1] + 0x80;
              cVar19 = (((char)PVar2 - (char)((uVar8 >> 8) + uVar8 >> 8)) + (char)pPVar27[1]) *
                       '\x02' + '\x01';
            }
            PVar2 = *pPVar21;
            if ((byte)PVar2 < 0x80) {
              uVar8 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar27 + 0x80;
              cVar20 = (char)((uVar8 >> 8) + uVar8 >> 8);
            }
            else {
              uVar8 = (uint)(byte)PVar2 * (uint)(byte)*pPVar27 + 0x80;
              cVar20 = (((char)PVar2 - (char)((uVar8 >> 8) + uVar8 >> 8)) + (char)*pPVar27) * '\x02'
                       + '\x01';
            }
            local_88 = CONCAT13(pPVar27[3],CONCAT21(CONCAT11(cVar18,cVar19),cVar20));
          }
          else {
            PVar2 = pPVar21[3];
            PVar3 = pPVar27[3];
            PVar4 = pPVar27[2];
            uVar25 = (uint)(byte)PVar3;
            PVar5 = pPVar21[2];
            uVar8 = (uint)(byte)PVar3;
            iVar14 = (uVar8 - (byte)PVar2) * (uint)bVar9 +
                     (0x80 - (uint)((byte)PVar3 < (byte)PVar2));
            bVar26 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar2;
            uVar23 = (uint)(byte)PVar2;
            uVar24 = (uint)(byte)PVar4;
            uVar16 = (uint)bVar9;
            if (bVar26 == 0xff) {
              if ((byte)PVar5 < 0x80) {
                uVar24 = (uint)(byte)((char)PVar5 * '\x02') * (uint)(byte)PVar4 + 0x80;
                uVar24 = (uVar24 >> 8) + uVar24 >> 8;
              }
              else {
                uVar24 = (byte)PVar5 * uVar24 + 0x80;
                uVar24 = (uint)(byte)((((char)PVar5 - (char)((uVar24 >> 8) + uVar24 >> 8)) +
                                      (char)PVar4) * '\x02' + 1);
              }
              uVar24 = (uVar24 & 0xff) * uVar25 + 0x80;
              uVar24 = (uVar24 >> 8) + uVar24;
              uVar17 = uVar23 * (byte)PVar5 + 0x80;
              uVar17 = (uVar17 >> 8) + uVar17;
              bVar26 = (byte)(uVar17 >> 8);
              iVar14 = ((uVar24 >> 8 & 0xff) - (uVar17 >> 8 & 0xff)) * uVar16 +
                       (0x80 - (uint)((byte)(uVar24 >> 8) < bVar26));
              PVar2 = pPVar21[1];
              if ((byte)PVar2 < 0x80) {
                uVar24 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar27[1] + 0x80;
                uVar24 = (uVar24 >> 8) + uVar24 >> 8;
              }
              else {
                uVar24 = (uint)(byte)pPVar27[1] * (uint)(byte)PVar2 + 0x80;
                uVar24 = (uint)(byte)((((char)PVar2 - (char)((uVar24 >> 8) + uVar24 >> 8)) +
                                      (char)pPVar27[1]) * '\x02' + 1);
              }
              uVar17 = uVar23 * (byte)PVar2 + 0x80;
              uVar24 = (uVar24 & 0xff) * uVar25 + 0x80;
              uVar24 = (uVar24 >> 8) + uVar24;
              uVar17 = (uVar17 >> 8) + uVar17;
              bVar22 = (byte)(uVar17 >> 8);
              iVar15 = ((uVar24 >> 8 & 0xff) - (uVar17 >> 8 & 0xff)) * uVar16 +
                       (0x80 - (uint)((byte)(uVar24 >> 8) < bVar22));
              PVar2 = *pPVar21;
              GhidraSub((void *)&(local_88), 1, 3) =
                   CONCAT21(CONCAT11(0xff,(char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar26),
                            (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + bVar22);
              if ((byte)PVar2 < 0x80) {
                uVar24 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar27 + 0x80;
                uVar24 = (uVar24 >> 8) + uVar24 >> 8;
              }
              else {
                uVar24 = (uint)(byte)*pPVar27 * (uint)(byte)PVar2 + 0x80;
                uVar24 = (uint)(byte)((((char)PVar2 - (char)((uVar24 >> 8) + uVar24 >> 8)) +
                                      (char)*pPVar27) * '\x02' + 1);
              }
              uVar8 = uVar8 * (uVar24 & 0xff) + 0x80;
              uVar8 = (uVar8 >> 8) + uVar8;
              uVar24 = uVar23 * (byte)PVar2 + 0x80;
              uVar24 = (uVar24 >> 8) + uVar24;
              bVar26 = (byte)(uVar24 >> 8);
              iVar14 = ((uVar8 >> 8 & 0xff) - (uVar24 >> 8 & 0xff)) * (uint)bVar9 +
                       (((uint)bVar9 - (uint)bVar9) - (uint)((byte)(uVar8 >> 8) < bVar26)) + 0x80;
              cVar18 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar26;
            }
            else {
              uVar17 = (uint)(byte)PVar5;
              if (bVar26 != 0) {
                if ((byte)PVar5 < 0x80) {
                  uVar24 = (uint)(byte)((char)PVar5 * '\x02') * (uint)(byte)PVar4 + 0x80;
                  uVar24 = (uVar24 >> 8) + uVar24 >> 8;
                }
                else {
                  uVar24 = uVar17 * uVar24 + 0x80;
                  uVar24 = (uint)(byte)((((char)PVar5 - (char)((uVar24 >> 8) + uVar24 >> 8)) +
                                        (char)PVar4) * '\x02' + 1);
                }
                uVar24 = (uVar24 & 0xff) * uVar25 + 0x80;
                uVar24 = (uVar24 >> 8) + uVar24;
                uVar16 = uVar17 * uVar23 + 0x80;
                uVar16 = (uVar16 >> 8) + uVar16;
                uVar11 = 0xff;
                bVar22 = (byte)(uVar16 >> 8);
                iVar14 = ((uVar24 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * (uint)bVar9 +
                         (0x80 - (uint)((byte)(uVar24 >> 8) < bVar22));
                PVar2 = pPVar21[1];
                uVar6 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar22) * 0xff +
                        (uint)(bVar26 >> 1)) / (ulonglong)(longlong)(int)(uint)bVar26;
                uVar10 = (char)uVar6;
                if ((uVar6 & 0xff00) != 0) {
                  uVar10 = uVar11;
                }
                if ((byte)PVar2 < 0x80) {
                  uVar24 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar27[1] + 0x80;
                  uVar24 = (uVar24 >> 8) + uVar24 >> 8;
                }
                else {
                  uVar24 = (uint)(byte)pPVar27[1] * (uint)(byte)PVar2 + 0x80;
                  uVar24 = (uint)(byte)((((char)PVar2 - (char)((uVar24 >> 8) + uVar24 >> 8)) +
                                        (char)pPVar27[1]) * '\x02' + 1);
                }
                uVar24 = uVar8 * (uVar24 & 0xff) + 0x80;
                uVar24 = (uVar24 >> 8) + uVar24;
                uVar16 = uVar23 * (byte)PVar2 + 0x80;
                uVar16 = (uVar16 >> 8) + uVar16;
                bVar22 = (byte)(uVar16 >> 8);
                iVar14 = ((uVar24 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * (uint)bVar9 +
                         (((uint)bVar9 - (uint)bVar9) - (uint)((byte)(uVar24 >> 8) < bVar22)) + 0x80
                ;
                PVar2 = *pPVar21;
                uVar6 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar22) * 0xff +
                        (uint)(bVar26 >> 1)) / (ulonglong)(longlong)(int)(uint)bVar26;
                uVar12 = (char)uVar6;
                if ((uVar6 & 0xff00) != 0) {
                  uVar12 = uVar11;
                }
                if ((byte)PVar2 < 0x80) {
                  uVar24 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar27 + 0x80;
                  uVar24 = (uVar24 >> 8) + uVar24 >> 8;
                }
                else {
                  uVar24 = (uint)(byte)*pPVar27 * (uint)(byte)PVar2 + 0x80;
                  uVar24 = (uint)(byte)((((char)PVar2 - (char)((uVar24 >> 8) + uVar24 >> 8)) +
                                        (char)*pPVar27) * '\x02' + 1);
                }
                uVar8 = uVar8 * (uVar24 & 0xff) + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                uVar24 = uVar23 * (byte)PVar2 + 0x80;
                uVar24 = (uVar24 >> 8) + uVar24;
                bVar22 = (byte)(uVar24 >> 8);
                iVar14 = ((uVar8 >> 8 & 0xff) - (uVar24 >> 8 & 0xff)) * (uint)bVar9 +
                         (((uint)bVar9 - (uint)bVar9) - (uint)((byte)(uVar8 >> 8) < bVar22)) + 0x80;
                uVar6 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar22) * 0xff +
                        (uint)(bVar26 >> 1)) / (ulonglong)(longlong)(int)(uint)bVar26;
                uVar13 = (char)uVar6;
                if ((uVar6 & 0xff00) != 0) {
                  uVar13 = uVar11;
                }
                local_88 = CONCAT31(CONCAT21(CONCAT11(bVar26,uVar10),uVar12),uVar13);
                goto LAB_18003a6f2;
              }
              if ((byte)PVar5 < 0x80) {
                uVar8 = (byte)((char)PVar5 * '\x02') * uVar24 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8 >> 8;
              }
              else {
                uVar8 = uVar17 * (byte)PVar4 + 0x80;
                uVar8 = (uint)(byte)((((char)PVar5 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                     (char)PVar4) * '\x02' + 1);
              }
              iVar14 = ((uVar8 & 0xff) - uVar17) * uVar16 +
                       (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar5));
              PVar2 = pPVar21[1];
              if ((byte)PVar2 < 0x80) {
                uVar8 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar27[1] + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8 >> 8;
              }
              else {
                uVar8 = (uint)(byte)PVar2 * (uint)(byte)pPVar27[1] + 0x80;
                uVar8 = (uint)(byte)((((char)PVar2 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                     (char)pPVar27[1]) * '\x02' + 1);
              }
              iVar15 = ((uVar8 & 0xff) - (uint)(byte)PVar2) * uVar16 +
                       (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar2));
              GhidraSub((void *)&(local_88), 1, 3) =
                   (uint3)CONCAT11((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar5,
                                   (char)((uint)((iVar15 >> 8) + iVar15) >> 8) + (char)PVar2);
              if ((byte)*pPVar21 < 0x80) {
                uVar8 = (uint)(byte)((char)*pPVar21 * '\x02') * (uint)(byte)*pPVar27 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8 >> 8;
              }
              else {
                uVar8 = (uint)(byte)*pPVar21 * (uint)(byte)*pPVar27 + 0x80;
                uVar8 = (uint)(byte)((((char)*pPVar21 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                     (char)*pPVar27) * '\x02' + 1);
              }
              iVar14 = ((uVar8 & 0xff) - (uint)(byte)*pPVar21) * (uint)bVar9 +
                       (((uint)bVar9 - (uint)bVar9) - (uint)((byte)SUB41(uVar8,0) < (byte)*pPVar21))
                       + 0x80;
              cVar18 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)*pPVar21;
            }
            local_88 = CONCAT31(GhidraSub((void *)&(local_88), 1, 3),cVar18);
          }
LAB_18003a6f2:
          iVar7 = iVar7 + -1;
          *(undefined4 *)local_68 = local_88;
          local_68 = local_68 + 4;
          pPVar21 = pPVar21 + 4;
        } while (0 < iVar7);
      }
      local_84 = local_84 + 1;
      param_5 = param_5 + (longlong)param_6 * 4;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 4;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_84 < iVar7);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0>
// Address: 18003bacc   Size: 3812 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<struct ImagingEngine__PixelARGB8,struct
   ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  ulonglong uVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  int iVar22;
  byte bVar23;
  PixelARGB8 *pPVar24;
  byte bVar25;
  byte bVar26;
  char cVar27;
  PixelARGB8 *pPVar28;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_7c;
  int local_70;
  
  local_70 = 0;
  iVar9 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar9) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar9 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar9) {
          pPVar24 = local_res18;
          pPVar28 = local_res8;
          do {
            pPVar1 = pPVar24 + ((longlong)param_5 - (longlong)local_res18);
            uVar13 = (uint)(byte)pPVar28[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                     (uint)param_10 + 0x80;
            uVar13 = ((uVar13 >> 8) + uVar13 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar8 = (byte)((uVar13 >> 8) + uVar13 >> 8);
            if (bVar8 == 0) {
              local_88 = *(undefined4 *)pPVar24;
            }
            else {
              PVar2 = pPVar24[3];
              if (PVar2 == (PixelARGB8)0x0) {
                GhidraSub((void *)&(local_88), 0, 3) = (undefined3)*(undefined4 *)pPVar1;
                local_88 = CONCAT13(bVar8,(undefined3)local_88);
              }
              else {
                PVar3 = pPVar1[2];
                PVar4 = pPVar24[2];
                uVar21 = (uint)(byte)PVar3;
                uVar14 = (uint)(byte)PVar4;
                uVar13 = (uint)(byte)PVar2;
                if (bVar8 == 0xff) {
                  if ((byte)PVar4 < 0x80) {
                    uVar14 = (byte)((char)PVar4 * '\x02') * uVar21 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                  }
                  else {
                    uVar14 = uVar14 * uVar21 + 0x80;
                    uVar14 = (uint)(byte)((((char)PVar4 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                          (char)PVar3) * '\x02' + 1);
                  }
                  PVar2 = pPVar24[1];
                  PVar4 = pPVar1[1];
                  uVar19 = (uint)(byte)PVar4;
                  if ((byte)PVar2 < 0x80) {
                    uVar15 = (byte)((char)PVar2 * '\x02') * uVar19 + 0x80;
                    uVar15 = (uVar15 >> 8) + uVar15 >> 8;
                  }
                  else {
                    uVar15 = (byte)PVar2 * uVar19 + 0x80;
                    uVar15 = (uint)(byte)((((char)PVar2 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                          (char)PVar4) * '\x02' + 1);
                  }
                  PVar2 = *pPVar24;
                  uVar20 = (uint)(byte)*pPVar1;
                  if ((byte)PVar2 < 0x80) {
                    uVar16 = (byte)((char)PVar2 * '\x02') * uVar20 + 0x80;
                    uVar16 = (uVar16 >> 8) + uVar16 >> 8;
                  }
                  else {
                    uVar16 = (byte)PVar2 * uVar20 + 0x80;
                    uVar16 = (uint)(byte)((((char)PVar2 - (char)((uVar16 >> 8) + uVar16 >> 8)) +
                                          (char)*pPVar1) * '\x02' + 1);
                  }
                  iVar17 = ((uVar14 & 0xff) - uVar21) * uVar13 +
                           (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)PVar3));
                  local_80 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8)
                                                        + (char)PVar3) << 0x10);
                  iVar17 = ((uVar15 & 0xff) - uVar19) * uVar13 +
                           (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)PVar4));
                  iVar18 = ((uVar16 & 0xff) - uVar20) * uVar13 +
                           (0x80 - (uint)((byte)SUB41(uVar16,0) < (byte)*pPVar1));
                  local_80 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_80), 2, 2),
                                               (char)((uint)((iVar17 >> 8) + iVar17) >> 8) +
                                               (char)PVar4),
                                      (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)*pPVar1);
                  local_88 = local_80;
                }
                else {
                  uVar19 = bVar8 * uVar13 + 0x80;
                  bVar23 = ((char)PVar2 - (char)((uVar19 >> 8) + uVar19 >> 8)) + bVar8;
                  uVar19 = (uint)bVar8;
                  uVar15 = (uint)(byte)PVar2;
                  if (bVar23 == 0xff) {
                    if ((byte)PVar4 < 0x80) {
                      uVar20 = (byte)((char)PVar4 * '\x02') * uVar21 + 0x80;
                      uVar20 = (uVar20 >> 8) + uVar20 >> 8;
                    }
                    else {
                      uVar20 = (byte)PVar4 * uVar21 + 0x80;
                      uVar20 = (uint)(byte)((((char)PVar4 - (char)((uVar20 >> 8) + uVar20 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar17 = ((uVar20 & 0xff) - uVar21) * (uint)(byte)PVar2 +
                             (0x80 - (uint)((byte)SUB41(uVar20,0) < (byte)PVar3));
                    uVar14 = uVar14 * uVar15 + 0x80;
                    bVar23 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar3;
                    PVar2 = pPVar1[1];
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar7 = (byte)(uVar14 >> 8);
                    iVar17 = ((uint)bVar23 - (uVar14 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar23 < bVar7));
                    PVar3 = pPVar24[1];
                    if ((byte)PVar3 < 0x80) {
                      uVar14 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                      uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                    }
                    else {
                      uVar14 = (uint)(byte)PVar2 * (uint)(byte)PVar3 + 0x80;
                      uVar14 = (uint)(byte)((((char)PVar3 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                            (char)PVar2) * '\x02' + 1);
                    }
                    iVar18 = ((uVar14 & 0xff) - (uint)(byte)PVar2) * uVar15 +
                             (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)PVar2));
                    uVar14 = (byte)PVar3 * uVar13 + 0x80;
                    bVar23 = (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)PVar2;
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar25 = (byte)(uVar14 >> 8);
                    iVar18 = ((uint)bVar23 - (uVar14 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar23 < bVar25));
                    PVar2 = *pPVar24;
                    uVar14 = (uint)(byte)*pPVar1;
                    if ((byte)PVar2 < 0x80) {
                      uVar21 = (byte)((char)PVar2 * '\x02') * uVar14 + 0x80;
                      uVar21 = (uVar21 >> 8) + uVar21 >> 8;
                    }
                    else {
                      uVar21 = uVar14 * (byte)PVar2 + 0x80;
                      uVar21 = (uint)(byte)((((char)PVar2 - (char)((uVar21 >> 8) + uVar21 >> 8)) +
                                            (char)*pPVar1) * '\x02' + 1);
                    }
                    iVar22 = ((uVar21 & 0xff) - uVar14) * uVar13 +
                             (0x80 - (uint)((byte)SUB41(uVar21,0) < (byte)*pPVar1));
                    uVar13 = (byte)PVar2 * uVar13 + 0x80;
                    bVar23 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)*pPVar1;
                    uVar13 = (uVar13 >> 8) + uVar13;
                    bVar26 = (byte)(uVar13 >> 8);
                    iVar22 = ((uint)bVar23 - (uVar13 >> 8 & 0xff)) * (uint)bVar8 +
                             (0x80 - (uint)(bVar23 < bVar26));
                    local_88 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar17 >> 8) + iVar17)
                                                                     >> 8) + bVar7),
                                                 (char)((uint)((iVar18 >> 8) + iVar18) >> 8) +
                                                 bVar25),
                                        (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar26);
                  }
                  else {
                    if ((byte)PVar4 < 0x80) {
                      uVar20 = (byte)((char)PVar4 * '\x02') * uVar21 + 0x80;
                      uVar20 = (uVar20 >> 8) + uVar20 >> 8;
                    }
                    else {
                      uVar20 = (byte)PVar3 * uVar14 + 0x80;
                      uVar20 = (uint)(byte)((((char)PVar4 - (char)((uVar20 >> 8) + uVar20 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar17 = ((uVar20 & 0xff) - uVar21) * uVar13 +
                             (0x80 - (uint)((byte)SUB41(uVar20,0) < (byte)PVar3));
                    uVar14 = uVar14 * uVar13 + 0x80;
                    bVar7 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar3;
                    PVar3 = pPVar1[1];
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar25 = (byte)(uVar14 >> 8);
                    uVar21 = (uint)(bVar23 >> 1);
                    iVar17 = ((uint)bVar7 - (uVar14 >> 8 & 0xff)) * (uint)bVar8 +
                             (0x80 - (uint)(bVar7 < bVar25));
                    PVar4 = pPVar24[1];
                    uVar6 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar25) *
                             0xff + uVar21) / (ulonglong)(longlong)(int)(uint)bVar23;
                    uVar10 = (undefined1)uVar6;
                    if ((uVar6 & 0xff00) != 0) {
                      uVar10 = 0xff;
                    }
                    if ((byte)PVar4 < 0x80) {
                      uVar14 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar3 + 0x80;
                      uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                    }
                    else {
                      uVar14 = (uint)(byte)PVar4 * (uint)(byte)PVar3 + 0x80;
                      uVar14 = (uint)(byte)((((char)PVar4 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar17 = ((uVar14 & 0xff) - (uint)(byte)PVar3) * uVar13 +
                             (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)PVar3));
                    uVar13 = (byte)PVar4 * uVar15 + 0x80;
                    bVar8 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar3;
                    uVar13 = (uVar13 >> 8) + uVar13;
                    bVar7 = (byte)(uVar13 >> 8);
                    iVar17 = ((uint)bVar8 - (uVar13 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar8 < bVar7));
                    PVar3 = *pPVar24;
                    uVar6 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar7) *
                             0xff + uVar21) / (ulonglong)(longlong)(int)(uint)bVar23;
                    uVar11 = (char)uVar6;
                    if ((uVar6 & 0xff00) != 0) {
                      uVar11 = 0xff;
                    }
                    uVar13 = (uint)(byte)*pPVar1;
                    if ((byte)PVar3 < 0x80) {
                      uVar14 = (byte)((char)PVar3 * '\x02') * uVar13 + 0x80;
                      uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                    }
                    else {
                      uVar14 = (byte)PVar3 * uVar13 + 0x80;
                      uVar14 = (uint)(byte)((((char)PVar3 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                            (char)*pPVar1) * '\x02' + 1);
                    }
                    iVar17 = ((uVar14 & 0xff) - uVar13) * uVar15 +
                             (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)*pPVar1));
                    uVar13 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                    bVar8 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)*pPVar1;
                    uVar13 = (uVar13 >> 8) + uVar13;
                    bVar7 = (byte)(uVar13 >> 8);
                    iVar17 = ((uint)bVar8 - (uVar13 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar8 < bVar7));
                    uVar6 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar7) *
                             0xff + uVar21) / (ulonglong)(longlong)(int)(uint)bVar23;
                    uVar12 = (char)uVar6;
                    if ((uVar6 & 0xff00) != 0) {
                      uVar12 = 0xff;
                    }
                    local_88 = CONCAT31(CONCAT21(CONCAT11(bVar23,uVar10),uVar11),uVar12);
                  }
                }
              }
            }
            iVar9 = iVar9 + -1;
            *(undefined4 *)pPVar28 = local_88;
            pPVar28 = pPVar28 + 4;
            pPVar24 = pPVar24 + 4;
          } while (0 < iVar9);
        }
      }
      else if (0 < iVar9) {
        pPVar24 = local_res18;
        pPVar28 = local_res8;
        do {
          pPVar1 = pPVar24 + ((longlong)param_5 - (longlong)local_res18);
          uVar13 = (uint)(byte)~(byte)pPVar28[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                   (uint)param_10 + 0x80;
          uVar13 = ((uVar13 >> 8) + uVar13 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
          uVar13 = (uVar13 >> 8) + uVar13;
          uVar14 = uVar13 >> 8;
          cVar27 = (char)(uVar13 >> 8);
          if (cVar27 == '\0') {
            local_88 = *(undefined4 *)pPVar24;
          }
          else {
            PVar2 = pPVar24[3];
            if (PVar2 == (PixelARGB8)0x0) {
              GhidraSub((void *)&(local_88), 0, 3) = (undefined3)*(undefined4 *)pPVar1;
              local_88 = CONCAT13(cVar27,(undefined3)local_88);
            }
            else {
              PVar3 = pPVar1[2];
              PVar4 = pPVar24[2];
              uVar13 = (uint)(byte)PVar4;
              if (cVar27 == -1) {
                uVar14 = (uint)(byte)PVar3;
                if ((byte)PVar4 < 0x80) {
                  uVar13 = (byte)((char)PVar4 * '\x02') * uVar14 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                }
                else {
                  uVar13 = uVar13 * uVar14 + 0x80;
                  uVar13 = (uint)(byte)((((char)PVar4 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                        (char)PVar3) * '\x02' + 1);
                }
                PVar4 = pPVar24[1];
                PVar5 = pPVar1[1];
                uVar21 = (uint)(byte)PVar5;
                if ((byte)PVar4 < 0x80) {
                  uVar19 = (byte)((char)PVar4 * '\x02') * uVar21 + 0x80;
                  uVar19 = (uVar19 >> 8) + uVar19 >> 8;
                }
                else {
                  uVar19 = (byte)PVar4 * uVar21 + 0x80;
                  uVar19 = (uint)(byte)((((char)PVar4 - (char)((uVar19 >> 8) + uVar19 >> 8)) +
                                        (char)PVar5) * '\x02' + 1);
                }
                PVar4 = *pPVar24;
                uVar15 = (uint)(byte)*pPVar1;
                if ((byte)PVar4 < 0x80) {
                  uVar20 = (byte)((char)PVar4 * '\x02') * uVar15 + 0x80;
                  uVar20 = (uVar20 >> 8) + uVar20 >> 8;
                }
                else {
                  uVar20 = (byte)PVar4 * uVar15 + 0x80;
                  uVar20 = (uint)(byte)((((char)PVar4 - (char)((uVar20 >> 8) + uVar20 >> 8)) +
                                        (char)*pPVar1) * '\x02' + 1);
                }
                uVar16 = (uint)(byte)PVar2;
                iVar17 = ((uVar13 & 0xff) - uVar14) * uVar16 +
                         (0x80 - (uint)((byte)SUB41(uVar13,0) < (byte)PVar3));
                local_7c = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) +
                                                      (char)PVar3) << 0x10);
                iVar17 = ((uVar19 & 0xff) - uVar21) * uVar16 +
                         (0x80 - (uint)((byte)SUB41(uVar19,0) < (byte)PVar5));
                iVar18 = ((uVar20 & 0xff) - uVar15) * uVar16 +
                         (0x80 - (uint)((byte)SUB41(uVar20,0) < (byte)*pPVar1));
                local_7c = CONCAT31(CONCAT21(GhidraSub((void *)&(local_7c), 2, 2),
                                             (char)((uint)((iVar17 >> 8) + iVar17) >> 8) +
                                             (char)PVar5),
                                    (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)*pPVar1);
                local_88 = local_7c;
              }
              else {
                uVar15 = uVar14 & 0xff;
                uVar19 = (uint)(byte)PVar2;
                uVar21 = uVar15 * uVar19 + 0x80;
                bVar8 = (cVar27 - (char)((uVar21 >> 8) + uVar21 >> 8)) + (char)PVar2;
                uVar21 = (uint)(byte)PVar3;
                if (bVar8 == 0xff) {
                  if ((byte)PVar4 < 0x80) {
                    uVar20 = (byte)((char)PVar4 * '\x02') * uVar21 + 0x80;
                    uVar20 = (uVar20 >> 8) + uVar20 >> 8;
                  }
                  else {
                    uVar20 = uVar13 * uVar21 + 0x80;
                    uVar20 = (uint)(byte)((((char)PVar4 - (char)((uVar20 >> 8) + uVar20 >> 8)) +
                                          (char)PVar3) * '\x02' + 1);
                  }
                  PVar2 = pPVar1[1];
                  iVar17 = ((uVar20 & 0xff) - uVar21) * uVar19 +
                           (0x80 - (uint)((byte)SUB41(uVar20,0) < (byte)PVar3));
                  bVar8 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar3;
                  uVar21 = (uint)(byte)PVar2;
                  uVar13 = uVar13 * uVar19 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  bVar23 = (byte)(uVar13 >> 8);
                  iVar17 = ((uint)bVar8 - (uVar13 >> 8 & 0xff)) * uVar15 +
                           (0x80 - (uint)(bVar8 < bVar23));
                  PVar3 = pPVar24[1];
                  if ((byte)PVar3 < 0x80) {
                    uVar13 = (byte)((char)PVar3 * '\x02') * uVar21 + 0x80;
                    uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                  }
                  else {
                    uVar13 = (byte)PVar3 * uVar21 + 0x80;
                    uVar13 = (uint)(byte)((((char)PVar3 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                          (char)PVar2) * '\x02' + 1);
                  }
                  iVar18 = ((uVar13 & 0xff) - uVar21) * uVar19 +
                           (0x80 - (uint)((byte)SUB41(uVar13,0) < (byte)PVar2));
                  uVar13 = uVar19 * (byte)PVar3 + 0x80;
                  bVar8 = (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)PVar2;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  bVar7 = (byte)(uVar13 >> 8);
                  iVar18 = ((uint)bVar8 - (uVar13 >> 8 & 0xff)) * uVar15 +
                           (0x80 - (uint)(bVar8 < bVar7));
                  PVar2 = *pPVar24;
                  uVar13 = (uint)(byte)*pPVar1;
                  if ((byte)PVar2 < 0x80) {
                    uVar21 = (byte)((char)PVar2 * '\x02') * uVar13 + 0x80;
                    uVar21 = (uVar21 >> 8) + uVar21 >> 8;
                  }
                  else {
                    uVar21 = (byte)PVar2 * uVar13 + 0x80;
                    uVar21 = (uint)(byte)((((char)PVar2 - (char)((uVar21 >> 8) + uVar21 >> 8)) +
                                          (char)*pPVar1) * '\x02' + 1);
                  }
                  iVar22 = ((uVar21 & 0xff) - uVar13) * uVar19 +
                           (0x80 - (uint)((byte)SUB41(uVar21,0) < (byte)*pPVar1));
                  bVar8 = (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + (char)*pPVar1;
                  uVar13 = uVar19 * (byte)PVar2 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  bVar25 = (byte)(uVar13 >> 8);
                  iVar22 = ((uint)bVar8 - (uVar13 >> 8 & 0xff)) * (uVar14 & 0xff) +
                           (0x80 - (uint)(bVar8 < bVar25));
                  local_88 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar17 >> 8) + iVar17)
                                                                   >> 8) + bVar23),
                                               (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + bVar7),
                                      (char)((uint)((iVar22 >> 8) + iVar22) >> 8) + bVar25);
                }
                else {
                  if ((byte)PVar4 < 0x80) {
                    uVar20 = (byte)((char)PVar4 * '\x02') * uVar21 + 0x80;
                    uVar20 = (uVar20 >> 8) + uVar20 >> 8;
                  }
                  else {
                    uVar20 = uVar13 * uVar21 + 0x80;
                    uVar20 = (uint)(byte)((((char)PVar4 - (char)((uVar20 >> 8) + uVar20 >> 8)) +
                                          (char)PVar3) * '\x02' + 1);
                  }
                  iVar17 = ((uVar20 & 0xff) - uVar21) * uVar19 +
                           (0x80 - (uint)((byte)SUB41(uVar20,0) < (byte)PVar3));
                  bVar23 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar3;
                  PVar2 = pPVar1[1];
                  uVar13 = uVar13 * uVar19 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  bVar7 = (byte)(uVar13 >> 8);
                  iVar17 = ((uint)bVar23 - (uVar13 >> 8 & 0xff)) * uVar15 +
                           (0x80 - (uint)(bVar23 < bVar7));
                  PVar3 = pPVar24[1];
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar7) * 0xff
                          + (uint)(bVar8 >> 1)) / (ulonglong)(longlong)(int)(uint)bVar8;
                  uVar10 = (undefined1)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar10 = 0xff;
                  }
                  if ((byte)PVar3 < 0x80) {
                    uVar13 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar2 + 0x80;
                    uVar13 = (uVar13 >> 8) + uVar13 >> 8;
                  }
                  else {
                    uVar13 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                    uVar13 = (uint)(byte)((((char)PVar3 - (char)((uVar13 >> 8) + uVar13 >> 8)) +
                                          (char)PVar2) * '\x02' + 1);
                  }
                  iVar17 = ((uVar13 & 0xff) - (uint)(byte)PVar2) * uVar19 +
                           (0x80 - (uint)((byte)SUB41(uVar13,0) < (byte)PVar2));
                  bVar23 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar2;
                  uVar13 = uVar19 * (byte)PVar3 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  bVar7 = (byte)(uVar13 >> 8);
                  iVar17 = ((uint)bVar23 - (uVar13 >> 8 & 0xff)) * (uVar14 & 0xff) +
                           (0x80 - (uint)(bVar23 < bVar7));
                  PVar2 = *pPVar24;
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar7) * 0xff
                          + (uint)(bVar8 >> 1)) / (ulonglong)(longlong)(int)(uint)bVar8;
                  uVar11 = (char)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar11 = 0xff;
                  }
                  uVar13 = (uint)(byte)*pPVar1;
                  if ((byte)PVar2 < 0x80) {
                    uVar21 = (byte)((char)PVar2 * '\x02') * uVar13 + 0x80;
                    uVar21 = (uVar21 >> 8) + uVar21 >> 8;
                  }
                  else {
                    uVar21 = (byte)PVar2 * uVar13 + 0x80;
                    uVar21 = (uint)(byte)((((char)PVar2 - (char)((uVar21 >> 8) + uVar21 >> 8)) +
                                          (char)*pPVar1) * '\x02' + 1);
                  }
                  iVar17 = ((uVar21 & 0xff) - uVar13) * uVar19 +
                           (0x80 - (uint)((byte)SUB41(uVar21,0) < (byte)*pPVar1));
                  bVar23 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)*pPVar1;
                  uVar13 = uVar19 * (byte)PVar2 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  bVar7 = (byte)(uVar13 >> 8);
                  iVar17 = ((uint)bVar23 - (uVar13 >> 8 & 0xff)) * (uVar14 & 0xff) +
                           (0x80 - (uint)(bVar23 < bVar7));
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar7) * 0xff
                          + (uint)(bVar8 >> 1)) / (ulonglong)(longlong)(int)(uint)bVar8;
                  uVar12 = (char)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar12 = 0xff;
                  }
                  local_88 = CONCAT31(CONCAT21(CONCAT11(bVar8,uVar10),uVar11),uVar12);
                }
              }
            }
          }
          iVar9 = iVar9 + -1;
          *(undefined4 *)pPVar28 = local_88;
          pPVar28 = pPVar28 + 4;
          pPVar24 = pPVar24 + 4;
        } while (0 < iVar9);
      }
      param_5 = param_5 + (longlong)param_6 * 4;
      local_70 = local_70 + 1;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 4;
      iVar9 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_70 < iVar9);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,1>
// Address: 18003dee0   Size: 3959 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<struct ImagingEngine__PixelARGB8,struct
   ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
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
  ulonglong uVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  char cVar17;
  char cVar18;
  char cVar19;
  PixelARGB8 *pPVar20;
  byte bVar21;
  uint uVar22;
  uint uVar23;
  byte bVar24;
  uint uVar25;
  uint uVar26;
  PixelABGR32F *pPVar27;
  double dVar28;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_98;
  int local_90;
  PixelARGB8 *local_80;
  
  local_90 = 0;
  iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar8) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar8 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      local_80 = local_res8;
      if (param_11) {
        if (0 < iVar8) {
          pPVar27 = param_7 + 0xc;
          pPVar20 = local_res18;
          do {
            pPVar1 = pPVar20 + ((longlong)param_5 - (longlong)local_res18);
            dVar28 = (double)_o_floor((double)(*(float *)pPVar27 * 255.0) + 0.5);
            uVar9 = (uint)dVar28;
            if ((uVar9 & 0xffffff00) != 0) {
              uVar9 = (uint)(byte)((*(float *)pPVar27 <= 0.0) - 1);
            }
            uVar9 = (uVar9 & 0xff) * (uint)param_10 + 0x80;
            bVar10 = (byte)((uVar9 >> 8) + uVar9 >> 8);
            if (bVar10 == 0) {
              local_98 = *(undefined4 *)pPVar20;
            }
            else if (bVar10 == 0xff) {
              PVar3 = pPVar20[2];
              if ((byte)PVar3 < 0x80) {
                uVar9 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[2] + 0x80;
                cVar17 = (char)((uVar9 >> 8) + uVar9 >> 8);
              }
              else {
                uVar9 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[2] + 0x80;
                cVar17 = (((char)PVar3 - (char)((uVar9 >> 8) + uVar9 >> 8)) + (char)pPVar1[2]) *
                         '\x02' + '\x01';
              }
              PVar3 = pPVar20[1];
              if ((byte)PVar3 < 0x80) {
                uVar9 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                cVar18 = (char)((uVar9 >> 8) + uVar9 >> 8);
              }
              else {
                uVar9 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[1] + 0x80;
                cVar18 = (((char)PVar3 - (char)((uVar9 >> 8) + uVar9 >> 8)) + (char)pPVar1[1]) *
                         '\x02' + '\x01';
              }
              PVar3 = *pPVar20;
              if ((byte)PVar3 < 0x80) {
                uVar9 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                cVar19 = (char)((uVar9 >> 8) + uVar9 >> 8);
              }
              else {
                uVar9 = (uint)(byte)PVar3 * (uint)(byte)*pPVar1 + 0x80;
                cVar19 = (((char)PVar3 - (char)((uVar9 >> 8) + uVar9 >> 8)) + (char)*pPVar1) *
                         '\x02' + '\x01';
              }
              local_98 = CONCAT13(pPVar1[3],CONCAT21(CONCAT11(cVar17,cVar18),cVar19));
            }
            else {
              PVar3 = pPVar20[3];
              PVar4 = pPVar1[3];
              uVar26 = (uint)(byte)PVar3;
              PVar5 = pPVar1[2];
              iVar14 = ((byte)PVar4 - uVar26) * (uint)bVar10 +
                       (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar3));
              bVar24 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar3;
              PVar3 = pPVar20[2];
              uVar15 = (uint)(byte)PVar4;
              uVar23 = (uint)bVar10;
              uVar9 = (uint)(byte)PVar5;
              if (bVar24 == 0xff) {
                if ((byte)PVar3 < 0x80) {
                  uVar9 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)PVar5 + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9 >> 8;
                }
                else {
                  uVar9 = uVar9 * (byte)PVar3 + 0x80;
                  uVar9 = (uint)(byte)((((char)PVar3 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                       (char)PVar5) * '\x02' + 1);
                }
                uVar22 = (byte)PVar3 * uVar26 + 0x80;
                uVar9 = (uVar9 & 0xff) * uVar15 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9;
                uVar22 = (uVar22 >> 8) + uVar22;
                bVar10 = (byte)(uVar22 >> 8);
                iVar14 = ((uVar9 >> 8 & 0xff) - (uVar22 >> 8 & 0xff)) * uVar23 +
                         (0x80 - (uint)((byte)(uVar9 >> 8) < bVar10));
                PVar3 = pPVar20[1];
                if ((byte)PVar3 < 0x80) {
                  uVar9 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9 >> 8;
                }
                else {
                  uVar9 = (uint)(byte)pPVar1[1] * (uint)(byte)PVar3 + 0x80;
                  uVar9 = (uint)(byte)((((char)PVar3 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                       (char)pPVar1[1]) * '\x02' + 1);
                }
                uVar9 = (uVar9 & 0xff) * uVar15 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9;
                uVar15 = uVar26 * (byte)PVar3 + 0x80;
                uVar15 = (uVar15 >> 8) + uVar15;
                bVar24 = (byte)(uVar15 >> 8);
                iVar16 = ((uVar9 >> 8 & 0xff) - (uVar15 >> 8 & 0xff)) * uVar23 +
                         (0x80 - (uint)((byte)(uVar9 >> 8) < bVar24));
                PVar3 = *pPVar20;
                GhidraSub((void *)&(local_98), 1, 3) =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10),
                              (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar24);
                if ((byte)PVar3 < 0x80) {
                  uVar9 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9 >> 8;
                }
                else {
                  uVar9 = (uint)(byte)PVar3 * (uint)(byte)*pPVar1 + 0x80;
                  uVar9 = (uint)(byte)((((char)PVar3 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                       (char)*pPVar1) * '\x02' + 1);
                }
                uVar26 = uVar26 * (byte)PVar3 + 0x80;
                uVar9 = (uVar9 & 0xff) * (uint)(byte)PVar4 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9;
                uVar26 = (uVar26 >> 8) + uVar26;
                bVar10 = (byte)(uVar26 >> 8);
                iVar14 = ((uVar9 >> 8 & 0xff) - (uVar26 >> 8 & 0xff)) * uVar23 +
                         (0x80 - (uint)((byte)(uVar9 >> 8) < bVar10));
                cVar17 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10;
              }
              else {
                uVar25 = (uint)bVar10;
                uVar22 = (uint)(byte)PVar3;
                if (bVar24 != 0) {
                  if ((byte)PVar3 < 0x80) {
                    uVar9 = (byte)((char)PVar3 * '\x02') * uVar9 + 0x80;
                    uVar9 = (uVar9 >> 8) + uVar9 >> 8;
                  }
                  else {
                    uVar9 = uVar22 * (byte)PVar5 + 0x80;
                    uVar9 = (uint)(byte)((((char)PVar3 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                         (char)PVar5) * '\x02' + 1);
                  }
                  uVar9 = (uVar9 & 0xff) * (uint)(byte)PVar4 + 0x80;
                  uVar23 = uVar22 * uVar26 + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9;
                  uVar23 = (uVar23 >> 8) + uVar23;
                  bVar21 = (byte)(uVar23 >> 8);
                  uVar22 = (uint)(bVar24 >> 1);
                  iVar14 = ((uVar9 >> 8 & 0xff) - (uVar23 >> 8 & 0xff)) * (uint)bVar10 +
                           (0x80 - (uint)((byte)(uVar9 >> 8) < bVar21));
                  PVar3 = pPVar20[1];
                  uVar7 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar21) * 0xff
                          + uVar22) / (ulonglong)(longlong)(int)(uint)bVar24;
                  uVar11 = (char)uVar7;
                  if ((uVar7 & 0xff00) != 0) {
                    uVar11 = 0xff;
                  }
                  if ((byte)PVar3 < 0x80) {
                    uVar9 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                    uVar9 = (uVar9 >> 8) + uVar9 >> 8;
                  }
                  else {
                    uVar9 = (uint)(byte)pPVar1[1] * (uint)(byte)PVar3 + 0x80;
                    uVar9 = (uint)(byte)((((char)PVar3 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                         (char)pPVar1[1]) * '\x02' + 1);
                  }
                  uVar9 = (uVar9 & 0xff) * uVar15 + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9;
                  uVar23 = uVar26 * (byte)PVar3 + 0x80;
                  uVar23 = (uVar23 >> 8) + uVar23;
                  bVar10 = (byte)(uVar23 >> 8);
                  iVar14 = ((uVar9 >> 8 & 0xff) - (uVar23 >> 8 & 0xff)) * uVar25 +
                           (0x80 - (uint)((byte)(uVar9 >> 8) < bVar10));
                  PVar3 = *pPVar20;
                  uVar7 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10) * 0xff
                          + uVar22) / (ulonglong)(longlong)(int)(uint)bVar24;
                  uVar12 = (char)uVar7;
                  if ((uVar7 & 0xff00) != 0) {
                    uVar12 = 0xff;
                  }
                  if ((byte)PVar3 < 0x80) {
                    uVar9 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                    uVar9 = (uVar9 >> 8) + uVar9 >> 8;
                  }
                  else {
                    uVar9 = (uint)(byte)*pPVar1 * (uint)(byte)PVar3 + 0x80;
                    uVar9 = (uint)(byte)((((char)PVar3 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                         (char)*pPVar1) * '\x02' + 1);
                  }
                  uVar9 = (uVar9 & 0xff) * uVar15 + 0x80;
                  uVar26 = uVar26 * (byte)PVar3 + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9;
                  uVar26 = (uVar26 >> 8) + uVar26;
                  bVar10 = (byte)(uVar26 >> 8);
                  iVar14 = ((uVar9 >> 8 & 0xff) - (uVar26 >> 8 & 0xff)) * uVar25 +
                           (0x80 - (uint)((byte)(uVar9 >> 8) < bVar10));
                  uVar7 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10) * 0xff
                          + uVar22) / (ulonglong)(longlong)(int)(uint)bVar24;
                  uVar13 = (char)uVar7;
                  if ((uVar7 & 0xff00) != 0) {
                    uVar13 = 0xff;
                  }
                  local_98 = CONCAT31(CONCAT21(CONCAT11(bVar24,uVar11),uVar12),uVar13);
                  goto LAB_18003e682;
                }
                if ((byte)PVar3 < 0x80) {
                  uVar9 = (byte)((char)PVar3 * '\x02') * uVar9 + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9 >> 8;
                }
                else {
                  uVar9 = uVar22 * (byte)PVar5 + 0x80;
                  uVar9 = (uint)(byte)((((char)PVar3 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                       (char)PVar5) * '\x02' + 1);
                }
                PVar4 = pPVar20[1];
                iVar14 = ((uVar9 & 0xff) - uVar22) * uVar25 +
                         (0x80 - (uint)((byte)SUB41(uVar9,0) < (byte)PVar3));
                if ((byte)PVar4 < 0x80) {
                  uVar9 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9 >> 8;
                }
                else {
                  uVar9 = (uint)(byte)PVar4 * (uint)(byte)pPVar1[1] + 0x80;
                  uVar9 = (uint)(byte)((((char)PVar4 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                       (char)pPVar1[1]) * '\x02' + 1);
                }
                iVar16 = ((uVar9 & 0xff) - (uint)(byte)PVar4) * uVar25 +
                         (0x80 - (uint)((byte)SUB41(uVar9,0) < (byte)PVar4));
                GhidraSub((void *)&(local_98), 1, 3) =
                     (uint3)CONCAT11((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar3,
                                     (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar4);
                if ((byte)*pPVar20 < 0x80) {
                  uVar9 = (uint)(byte)((char)*pPVar20 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9 >> 8;
                }
                else {
                  uVar9 = (uint)(byte)*pPVar20 * (uint)(byte)*pPVar1 + 0x80;
                  uVar9 = (uint)(byte)((((char)*pPVar20 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                       (char)*pPVar1) * '\x02' + 1);
                }
                PVar3 = *pPVar20;
                iVar14 = ((uVar9 & 0xff) - (uint)(byte)PVar3) * uVar23 +
                         (((uint)(byte)PVar3 - (uint)(byte)PVar3) -
                         (uint)((byte)SUB41(uVar9,0) < (byte)*pPVar20)) + 0x80;
                cVar17 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)*pPVar20;
              }
              local_98 = CONCAT31(GhidraSub((void *)&(local_98), 1, 3),cVar17);
            }
LAB_18003e682:
            pPVar27 = pPVar27 + 0x10;
            iVar8 = iVar8 + -1;
            *(undefined4 *)local_80 = local_98;
            local_80 = local_80 + 4;
            pPVar20 = pPVar20 + 4;
          } while (0 < iVar8);
        }
      }
      else if (0 < iVar8) {
        pPVar27 = param_7 + 0xc;
        pPVar20 = local_res18;
        do {
          pPVar1 = pPVar20 + ((longlong)param_5 - (longlong)local_res18);
          fVar2 = *(float *)pPVar27;
          dVar28 = (double)_o_floor((double)((1.0 - fVar2) * 255.0) + 0.5);
          uVar9 = (uint)dVar28;
          if ((uVar9 & 0xffffff00) != 0) {
            uVar9 = (uint)(byte)((1.0 - fVar2 <= 0.0) - 1);
          }
          uVar9 = (uVar9 & 0xff) * (uint)param_10 + 0x80;
          bVar10 = (byte)((uVar9 >> 8) + uVar9 >> 8);
          if (bVar10 == 0) {
            local_98 = *(undefined4 *)pPVar20;
          }
          else if (bVar10 == 0xff) {
            PVar3 = pPVar20[2];
            if ((byte)PVar3 < 0x80) {
              uVar9 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[2] + 0x80;
              cVar17 = (char)((uVar9 >> 8) + uVar9 >> 8);
            }
            else {
              uVar9 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[2] + 0x80;
              cVar17 = (((char)PVar3 - (char)((uVar9 >> 8) + uVar9 >> 8)) + (char)pPVar1[2]) *
                       '\x02' + '\x01';
            }
            PVar3 = pPVar20[1];
            if ((byte)PVar3 < 0x80) {
              uVar9 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
              cVar18 = (char)((uVar9 >> 8) + uVar9 >> 8);
            }
            else {
              uVar9 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[1] + 0x80;
              cVar18 = (((char)PVar3 - (char)((uVar9 >> 8) + uVar9 >> 8)) + (char)pPVar1[1]) *
                       '\x02' + '\x01';
            }
            PVar3 = *pPVar20;
            if ((byte)PVar3 < 0x80) {
              uVar9 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
              cVar19 = (char)((uVar9 >> 8) + uVar9 >> 8);
            }
            else {
              uVar9 = (uint)(byte)PVar3 * (uint)(byte)*pPVar1 + 0x80;
              cVar19 = (((char)PVar3 - (char)((uVar9 >> 8) + uVar9 >> 8)) + (char)*pPVar1) * '\x02'
                       + '\x01';
            }
            local_98 = CONCAT13(pPVar1[3],CONCAT21(CONCAT11(cVar17,cVar18),cVar19));
          }
          else {
            PVar3 = pPVar20[3];
            PVar4 = pPVar1[3];
            uVar9 = (uint)(byte)PVar3;
            PVar5 = pPVar1[2];
            PVar6 = pPVar20[2];
            iVar14 = ((byte)PVar4 - uVar9) * (uint)bVar10 +
                     (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar3));
            bVar24 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar3;
            uVar15 = (uint)(byte)PVar4;
            uVar26 = (uint)bVar10;
            uVar23 = (uint)(byte)PVar5;
            if (bVar24 == 0xff) {
              if ((byte)PVar6 < 0x80) {
                uVar23 = (byte)((char)PVar6 * '\x02') * uVar23 + 0x80;
                uVar23 = (uVar23 >> 8) + uVar23 >> 8;
              }
              else {
                uVar23 = uVar23 * (byte)PVar6 + 0x80;
                uVar23 = (uint)(byte)((((char)PVar6 - (char)((uVar23 >> 8) + uVar23 >> 8)) +
                                      (char)PVar5) * '\x02' + 1);
              }
              uVar23 = (uVar23 & 0xff) * uVar15 + 0x80;
              uVar23 = (uVar23 >> 8) + uVar23;
              uVar22 = uVar9 * (byte)PVar6 + 0x80;
              uVar22 = (uVar22 >> 8) + uVar22;
              bVar10 = (byte)(uVar22 >> 8);
              iVar14 = ((uVar23 >> 8 & 0xff) - (uVar22 >> 8 & 0xff)) * uVar26 +
                       (0x80 - (uint)((byte)(uVar23 >> 8) < bVar10));
              PVar3 = pPVar20[1];
              if ((byte)PVar3 < 0x80) {
                uVar23 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                uVar23 = (uVar23 >> 8) + uVar23 >> 8;
              }
              else {
                uVar23 = (uint)(byte)pPVar1[1] * (uint)(byte)PVar3 + 0x80;
                uVar23 = (uint)(byte)((((char)PVar3 - (char)((uVar23 >> 8) + uVar23 >> 8)) +
                                      (char)pPVar1[1]) * '\x02' + 1);
              }
              uVar23 = (uVar23 & 0xff) * uVar15 + 0x80;
              uVar23 = (uVar23 >> 8) + uVar23;
              uVar15 = uVar9 * (byte)PVar3 + 0x80;
              uVar15 = (uVar15 >> 8) + uVar15;
              bVar24 = (byte)(uVar15 >> 8);
              iVar16 = ((uVar23 >> 8 & 0xff) - (uVar15 >> 8 & 0xff)) * uVar26 +
                       (0x80 - (uint)((byte)(uVar23 >> 8) < bVar24));
              PVar3 = *pPVar20;
              GhidraSub((void *)&(local_98), 1, 3) =
                   CONCAT21(CONCAT11(0xff,(char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10),
                            (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar24);
              if ((byte)PVar3 < 0x80) {
                uVar23 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                uVar23 = (uVar23 >> 8) + uVar23 >> 8;
              }
              else {
                uVar23 = (uint)(byte)*pPVar1 * (uint)(byte)PVar3 + 0x80;
                uVar23 = (uint)(byte)((((char)PVar3 - (char)((uVar23 >> 8) + uVar23 >> 8)) +
                                      (char)*pPVar1) * '\x02' + 1);
              }
              uVar15 = uVar9 * (byte)PVar3 + 0x80;
              uVar9 = (uVar23 & 0xff) * (uint)(byte)PVar4 + 0x80;
              uVar9 = (uVar9 >> 8) + uVar9;
              uVar15 = (uVar15 >> 8) + uVar15;
              bVar10 = (byte)(uVar15 >> 8);
              iVar14 = ((uVar9 >> 8 & 0xff) - (uVar15 >> 8 & 0xff)) * uVar26 +
                       (0x80 - (uint)((byte)(uVar9 >> 8) < bVar10));
              cVar17 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10;
            }
            else {
              uVar22 = (uint)bVar10;
              uVar25 = (uint)(byte)PVar6;
              if (bVar24 != 0) {
                if ((byte)PVar6 < 0x80) {
                  uVar26 = (byte)((char)PVar6 * '\x02') * uVar23 + 0x80;
                  uVar26 = (uVar26 >> 8) + uVar26 >> 8;
                }
                else {
                  uVar26 = uVar25 * uVar23 + 0x80;
                  uVar26 = (uint)(byte)((((char)PVar6 - (char)((uVar26 >> 8) + uVar26 >> 8)) +
                                        (char)PVar5) * '\x02' + 1);
                }
                uVar26 = (uVar26 & 0xff) * (uint)(byte)PVar4 + 0x80;
                uVar26 = (uVar26 >> 8) + uVar26;
                uVar23 = uVar25 * uVar9 + 0x80;
                uVar23 = (uVar23 >> 8) + uVar23;
                bVar21 = (byte)(uVar23 >> 8);
                uVar25 = (uint)(bVar24 >> 1);
                iVar14 = ((uVar26 >> 8 & 0xff) - (uVar23 >> 8 & 0xff)) * (uint)bVar10 +
                         (0x80 - (uint)((byte)(uVar26 >> 8) < bVar21));
                PVar3 = pPVar20[1];
                uVar7 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar21) * 0xff +
                        uVar25) / (ulonglong)(longlong)(int)(uint)bVar24;
                uVar11 = (char)uVar7;
                if ((uVar7 & 0xff00) != 0) {
                  uVar11 = 0xff;
                }
                if ((byte)PVar3 < 0x80) {
                  uVar26 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                  uVar26 = (uVar26 >> 8) + uVar26 >> 8;
                }
                else {
                  uVar26 = (uint)(byte)pPVar1[1] * (uint)(byte)PVar3 + 0x80;
                  uVar26 = (uint)(byte)((((char)PVar3 - (char)((uVar26 >> 8) + uVar26 >> 8)) +
                                        (char)pPVar1[1]) * '\x02' + 1);
                }
                uVar23 = (byte)PVar3 * uVar9 + 0x80;
                uVar26 = (uVar26 & 0xff) * uVar15 + 0x80;
                uVar26 = (uVar26 >> 8) + uVar26;
                uVar23 = (uVar23 >> 8) + uVar23;
                bVar10 = (byte)(uVar23 >> 8);
                iVar14 = ((uVar26 >> 8 & 0xff) - (uVar23 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar26 >> 8) < bVar10));
                PVar3 = *pPVar20;
                uVar7 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10) * 0xff +
                        uVar25) / (ulonglong)(longlong)(int)(uint)bVar24;
                uVar12 = (char)uVar7;
                if ((uVar7 & 0xff00) != 0) {
                  uVar12 = 0xff;
                }
                if ((byte)PVar3 < 0x80) {
                  uVar26 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                  uVar26 = (uVar26 >> 8) + uVar26 >> 8;
                }
                else {
                  uVar26 = (uint)(byte)*pPVar1 * (uint)(byte)PVar3 + 0x80;
                  uVar26 = (uint)(byte)((((char)PVar3 - (char)((uVar26 >> 8) + uVar26 >> 8)) +
                                        (char)*pPVar1) * '\x02' + 1);
                }
                uVar26 = (uVar26 & 0xff) * uVar15 + 0x80;
                uVar9 = (byte)PVar3 * uVar9 + 0x80;
                uVar26 = (uVar26 >> 8) + uVar26;
                uVar9 = (uVar9 >> 8) + uVar9;
                bVar10 = (byte)(uVar9 >> 8);
                iVar14 = ((uVar26 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar22 +
                         (0x80 - (uint)((byte)(uVar26 >> 8) < bVar10));
                uVar7 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10) * 0xff +
                        uVar25) / (ulonglong)(longlong)(int)(uint)bVar24;
                uVar13 = (char)uVar7;
                if ((uVar7 & 0xff00) != 0) {
                  uVar13 = 0xff;
                }
                local_98 = CONCAT31(CONCAT21(CONCAT11(bVar24,uVar11),uVar12),uVar13);
                goto LAB_18003edab;
              }
              if ((byte)PVar6 < 0x80) {
                uVar9 = (byte)((char)PVar6 * '\x02') * uVar23 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9 >> 8;
              }
              else {
                uVar9 = uVar25 * (byte)PVar5 + 0x80;
                uVar9 = (uint)(byte)((((char)PVar6 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                     (char)PVar5) * '\x02' + 1);
              }
              iVar14 = ((uVar9 & 0xff) - uVar25) * uVar22 +
                       (0x80 - (uint)((byte)SUB41(uVar9,0) < (byte)PVar6));
              PVar3 = pPVar20[1];
              if ((byte)PVar3 < 0x80) {
                uVar9 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9 >> 8;
              }
              else {
                uVar9 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[1] + 0x80;
                uVar9 = (uint)(byte)((((char)PVar3 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                     (char)pPVar1[1]) * '\x02' + 1);
              }
              iVar16 = ((uVar9 & 0xff) - (uint)(byte)PVar3) * uVar22 +
                       (0x80 - (uint)((byte)SUB41(uVar9,0) < (byte)PVar3));
              GhidraSub((void *)&(local_98), 1, 3) =
                   (uint3)CONCAT11((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar6,
                                   (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar3);
              if ((byte)*pPVar20 < 0x80) {
                uVar9 = (uint)(byte)((char)*pPVar20 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9 >> 8;
              }
              else {
                uVar9 = (uint)(byte)*pPVar20 * (uint)(byte)*pPVar1 + 0x80;
                uVar9 = (uint)(byte)((((char)*pPVar20 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                     (char)*pPVar1) * '\x02' + 1);
              }
              PVar3 = *pPVar20;
              iVar14 = ((uVar9 & 0xff) - (uint)(byte)PVar3) * uVar26 +
                       (((uint)(byte)PVar3 - (uint)(byte)PVar3) -
                       (uint)((byte)SUB41(uVar9,0) < (byte)*pPVar20)) + 0x80;
              cVar17 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)*pPVar20;
            }
            local_98 = CONCAT31(GhidraSub((void *)&(local_98), 1, 3),cVar17);
          }
LAB_18003edab:
          pPVar27 = pPVar27 + 0x10;
          iVar8 = iVar8 + -1;
          *(undefined4 *)local_80 = local_98;
          local_80 = local_80 + 4;
          pPVar20 = pPVar20 + 4;
        } while (0 < iVar8);
      }
      local_90 = local_90 + 1;
      param_5 = param_5 + (longlong)param_6 * 4;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_90 < iVar8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,0>
// Address: 18004025c   Size: 3934 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBuffer<struct ImagingEngine__PixelARGB8,struct
   ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  ulonglong uVar6;
  byte bVar7;
  byte bVar8;
  int iVar9;
  uint uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  PixelARGB8 *pPVar26;
  double dVar27;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_a8;
  undefined4 local_a0;
  undefined4 local_9c;
  PixelARGB8 *local_98;
  int local_90;
  PixelABGR32F *local_88;
  
  local_90 = 0;
  iVar9 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar9) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar9 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      local_98 = local_res8;
      if (param_11) {
        if (0 < iVar9) {
          local_88 = param_7 + 0xc;
          pPVar26 = local_res18;
          do {
            pPVar1 = pPVar26 + ((longlong)param_5 - (longlong)local_res18);
            dVar27 = (double)_o_floor((double)(*(float *)local_88 * 255.0) + 0.5);
            uVar10 = (uint)dVar27;
            if ((uVar10 & 0xffffff00) != 0) {
              uVar10 = (uint)(byte)((*(float *)local_88 <= 0.0) - 1);
            }
            uVar10 = (uVar10 & 0xff) * (uint)param_10 + 0x80;
            uVar10 = ((uVar10 >> 8) + uVar10 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar8 = (byte)((uVar10 >> 8) + uVar10 >> 8);
            if (bVar8 == 0) {
              local_a8 = *(undefined4 *)pPVar26;
            }
            else {
              PVar3 = pPVar26[3];
              if (PVar3 == (PixelARGB8)0x0) {
                GhidraSub((void *)&(local_a8), 0, 3) = (undefined3)*(undefined4 *)pPVar1;
                local_a8 = CONCAT13(bVar8,(undefined3)local_a8);
              }
              else {
                PVar4 = pPVar1[2];
                PVar5 = pPVar26[2];
                uVar14 = (uint)(byte)PVar5;
                uVar10 = (uint)(byte)PVar3;
                if (bVar8 == 0xff) {
                  uVar19 = (uint)(byte)PVar4;
                  if ((byte)PVar5 < 0x80) {
                    uVar14 = (byte)((char)PVar5 * '\x02') * uVar19 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                  }
                  else {
                    uVar14 = uVar14 * uVar19 + 0x80;
                    uVar14 = (uint)(byte)((((char)PVar5 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                          (char)PVar4) * '\x02' + 1);
                  }
                  PVar3 = pPVar26[1];
                  PVar5 = pPVar1[1];
                  uVar22 = (uint)(byte)PVar5;
                  if ((byte)PVar3 < 0x80) {
                    uVar15 = (byte)((char)PVar3 * '\x02') * uVar22 + 0x80;
                    uVar15 = (uVar15 >> 8) + uVar15 >> 8;
                  }
                  else {
                    uVar15 = (byte)PVar3 * uVar22 + 0x80;
                    uVar15 = (uint)(byte)((((char)PVar3 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                          (char)PVar5) * '\x02' + 1);
                  }
                  PVar3 = *pPVar26;
                  uVar20 = (uint)(byte)*pPVar1;
                  if ((byte)PVar3 < 0x80) {
                    uVar16 = (byte)((char)PVar3 * '\x02') * uVar20 + 0x80;
                    uVar16 = (uVar16 >> 8) + uVar16 >> 8;
                  }
                  else {
                    uVar16 = (byte)PVar3 * uVar20 + 0x80;
                    uVar16 = (uint)(byte)((((char)PVar3 - (char)((uVar16 >> 8) + uVar16 >> 8)) +
                                          (char)*pPVar1) * '\x02' + 1);
                  }
                  iVar17 = ((uVar14 & 0xff) - uVar19) * uVar10 +
                           (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)PVar4));
                  local_a0 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8)
                                                        + (char)PVar4) << 0x10);
                  iVar17 = ((uVar15 & 0xff) - uVar22) * uVar10 +
                           (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)PVar5));
                  iVar18 = ((uVar16 & 0xff) - uVar20) * uVar10 +
                           (0x80 - (uint)((byte)SUB41(uVar16,0) < (byte)*pPVar1));
                  local_a0 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_a0), 2, 2),
                                               (char)((uint)((iVar17 >> 8) + iVar17) >> 8) +
                                               (char)PVar5),
                                      (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)*pPVar1);
                  local_a8 = local_a0;
                }
                else {
                  uVar19 = bVar8 * uVar10 + 0x80;
                  bVar23 = ((char)PVar3 - (char)((uVar19 >> 8) + uVar19 >> 8)) + bVar8;
                  uVar19 = (uint)bVar8;
                  uVar15 = (uint)(byte)PVar3;
                  uVar22 = (uint)(byte)PVar4;
                  if (bVar23 == 0xff) {
                    if ((byte)PVar5 < 0x80) {
                      uVar20 = (byte)((char)PVar5 * '\x02') * uVar22 + 0x80;
                      uVar20 = (uVar20 >> 8) + uVar20 >> 8;
                    }
                    else {
                      uVar20 = (byte)PVar4 * uVar14 + 0x80;
                      uVar20 = (uint)(byte)((((char)PVar5 - (char)((uVar20 >> 8) + uVar20 >> 8)) +
                                            (char)PVar4) * '\x02' + 1);
                    }
                    iVar17 = ((uVar20 & 0xff) - uVar22) * (uint)(byte)PVar3 +
                             (0x80 - (uint)((byte)SUB41(uVar20,0) < (byte)PVar4));
                    uVar14 = uVar14 * uVar15 + 0x80;
                    bVar23 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar4;
                    PVar3 = pPVar1[1];
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar7 = (byte)(uVar14 >> 8);
                    iVar17 = ((uint)bVar23 - (uVar14 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar23 < bVar7));
                    PVar4 = pPVar26[1];
                    if ((byte)PVar4 < 0x80) {
                      uVar14 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar3 + 0x80;
                      uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                    }
                    else {
                      uVar14 = (uint)(byte)PVar3 * (uint)(byte)PVar4 + 0x80;
                      uVar14 = (uint)(byte)((((char)PVar4 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                            (char)PVar3) * '\x02' + 1);
                    }
                    iVar18 = ((uVar14 & 0xff) - (uint)(byte)PVar3) * uVar15 +
                             (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)PVar3));
                    bVar23 = (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)PVar3;
                    uVar14 = uVar10 * (byte)PVar4 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar24 = (byte)(uVar14 >> 8);
                    iVar18 = ((uint)bVar23 - (uVar14 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar23 < bVar24));
                    PVar3 = *pPVar26;
                    uVar14 = (uint)(byte)*pPVar1;
                    if ((byte)PVar3 < 0x80) {
                      uVar19 = (byte)((char)PVar3 * '\x02') * uVar14 + 0x80;
                      uVar19 = (uVar19 >> 8) + uVar19 >> 8;
                    }
                    else {
                      uVar19 = uVar14 * (byte)PVar3 + 0x80;
                      uVar19 = (uint)(byte)((((char)PVar3 - (char)((uVar19 >> 8) + uVar19 >> 8)) +
                                            (char)*pPVar1) * '\x02' + 1);
                    }
                    iVar21 = ((uVar19 & 0xff) - uVar14) * uVar10 +
                             (0x80 - (uint)((byte)SUB41(uVar19,0) < (byte)*pPVar1));
                    uVar10 = uVar10 * (byte)PVar3 + 0x80;
                    bVar23 = (char)((uint)((iVar21 >> 8) + iVar21) >> 8) + (char)*pPVar1;
                    uVar10 = (uVar10 >> 8) + uVar10;
                    bVar25 = (byte)(uVar10 >> 8);
                    iVar21 = ((uint)bVar23 - (uVar10 >> 8 & 0xff)) * (uint)bVar8 +
                             (0x80 - (uint)(bVar23 < bVar25));
                    local_a8 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar17 >> 8) + iVar17)
                                                                     >> 8) + bVar7),
                                                 (char)((uint)((iVar18 >> 8) + iVar18) >> 8) +
                                                 bVar24),
                                        (char)((uint)((iVar21 >> 8) + iVar21) >> 8) + bVar25);
                  }
                  else {
                    if ((byte)PVar5 < 0x80) {
                      uVar20 = (uint)(byte)((char)PVar5 * '\x02') * (uint)(byte)PVar4 + 0x80;
                      uVar20 = (uVar20 >> 8) + uVar20 >> 8;
                    }
                    else {
                      uVar20 = uVar14 * uVar22 + 0x80;
                      uVar20 = (uint)(byte)((((char)PVar5 - (char)((uVar20 >> 8) + uVar20 >> 8)) +
                                            (char)PVar4) * '\x02' + 1);
                    }
                    iVar17 = ((uVar20 & 0xff) - uVar22) * uVar10 +
                             (0x80 - (uint)((byte)SUB41(uVar20,0) < (byte)PVar4));
                    uVar14 = uVar14 * uVar10 + 0x80;
                    bVar7 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar4;
                    PVar4 = pPVar1[1];
                    uVar14 = (uVar14 >> 8) + uVar14;
                    bVar24 = (byte)(uVar14 >> 8);
                    iVar17 = ((uint)bVar7 - (uVar14 >> 8 & 0xff)) * (uint)bVar8 +
                             (0x80 - (uint)(bVar7 < bVar24));
                    uVar14 = (uint)(bVar23 >> 1);
                    PVar5 = pPVar26[1];
                    uVar6 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar24) *
                             0xff + uVar14) / (ulonglong)(longlong)(int)(uint)bVar23;
                    uVar11 = (undefined1)uVar6;
                    if ((uVar6 & 0xff00) != 0) {
                      uVar11 = 0xff;
                    }
                    if ((byte)PVar5 < 0x80) {
                      uVar22 = (uint)(byte)((char)PVar5 * '\x02') * (uint)(byte)PVar4 + 0x80;
                      uVar22 = (uVar22 >> 8) + uVar22 >> 8;
                    }
                    else {
                      uVar22 = (uint)(byte)PVar5 * (uint)(byte)PVar4 + 0x80;
                      uVar22 = (uint)(byte)((((char)PVar5 - (char)((uVar22 >> 8) + uVar22 >> 8)) +
                                            (char)PVar4) * '\x02' + 1);
                    }
                    iVar17 = ((uVar22 & 0xff) - (uint)(byte)PVar4) * uVar10 +
                             (0x80 - (uint)((byte)SUB41(uVar22,0) < (byte)PVar4));
                    bVar8 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar4;
                    uVar10 = uVar15 * (byte)PVar5 + 0x80;
                    uVar10 = (uVar10 >> 8) + uVar10;
                    bVar7 = (byte)(uVar10 >> 8);
                    iVar17 = ((uint)bVar8 - (uVar10 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar8 < bVar7));
                    PVar4 = *pPVar26;
                    uVar6 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar7) *
                             0xff + uVar14) / (ulonglong)(longlong)(int)(uint)bVar23;
                    uVar12 = (undefined1)uVar6;
                    if ((uVar6 & 0xff00) != 0) {
                      uVar12 = 0xff;
                    }
                    uVar10 = (uint)(byte)*pPVar1;
                    if ((byte)PVar4 < 0x80) {
                      uVar22 = (byte)((char)PVar4 * '\x02') * uVar10 + 0x80;
                      uVar22 = (uVar22 >> 8) + uVar22 >> 8;
                    }
                    else {
                      uVar22 = (byte)PVar4 * uVar10 + 0x80;
                      uVar22 = (uint)(byte)((((char)PVar4 - (char)((uVar22 >> 8) + uVar22 >> 8)) +
                                            (char)*pPVar1) * '\x02' + 1);
                    }
                    iVar17 = ((uVar22 & 0xff) - uVar10) * uVar15 +
                             (0x80 - (uint)((byte)SUB41(uVar22,0) < (byte)*pPVar1));
                    uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar4 + 0x80;
                    bVar8 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)*pPVar1;
                    uVar10 = (uVar10 >> 8) + uVar10;
                    bVar7 = (byte)(uVar10 >> 8);
                    iVar17 = ((uint)bVar8 - (uVar10 >> 8 & 0xff)) * uVar19 +
                             (0x80 - (uint)(bVar8 < bVar7));
                    uVar6 = (ulonglong)
                            ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar7) *
                             0xff + uVar14) / (ulonglong)(longlong)(int)(uint)bVar23;
                    uVar13 = (char)uVar6;
                    if ((uVar6 & 0xff00) != 0) {
                      uVar13 = 0xff;
                    }
                    local_a8 = CONCAT31(CONCAT21(CONCAT11(bVar23,uVar11),uVar12),uVar13);
                  }
                }
              }
            }
            *(undefined4 *)local_98 = local_a8;
            local_88 = local_88 + 0x10;
            local_98 = local_98 + 4;
            iVar9 = iVar9 + -1;
            pPVar26 = pPVar26 + 4;
          } while (0 < iVar9);
        }
      }
      else if (0 < iVar9) {
        local_88 = param_7 + 0xc;
        pPVar26 = local_res18;
        do {
          pPVar1 = pPVar26 + ((longlong)param_5 - (longlong)local_res18);
          fVar2 = *(float *)local_88;
          dVar27 = (double)_o_floor((double)((1.0 - fVar2) * 255.0) + 0.5);
          uVar10 = (uint)dVar27;
          if ((uVar10 & 0xffffff00) != 0) {
            uVar10 = (uint)(byte)((1.0 - fVar2 <= 0.0) - 1);
          }
          uVar10 = (uVar10 & 0xff) * (uint)param_10 + 0x80;
          uVar10 = ((uVar10 >> 8) + uVar10 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
          bVar8 = (byte)((uVar10 >> 8) + uVar10 >> 8);
          if (bVar8 == 0) {
            local_a8 = *(undefined4 *)pPVar26;
          }
          else {
            PVar3 = pPVar26[3];
            if (PVar3 == (PixelARGB8)0x0) {
              GhidraSub((void *)&(local_a8), 0, 3) = (undefined3)*(undefined4 *)pPVar1;
              local_a8 = CONCAT13(bVar8,(undefined3)local_a8);
            }
            else {
              PVar4 = pPVar1[2];
              PVar5 = pPVar26[2];
              uVar19 = (uint)(byte)PVar4;
              uVar14 = (uint)(byte)PVar5;
              uVar10 = (uint)(byte)PVar3;
              if (bVar8 == 0xff) {
                if ((byte)PVar5 < 0x80) {
                  uVar14 = (byte)((char)PVar5 * '\x02') * uVar19 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                }
                else {
                  uVar14 = uVar14 * uVar19 + 0x80;
                  uVar14 = (uint)(byte)((((char)PVar5 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                        (char)PVar4) * '\x02' + 1);
                }
                PVar3 = pPVar26[1];
                PVar5 = pPVar1[1];
                uVar22 = (uint)(byte)PVar5;
                if ((byte)PVar3 < 0x80) {
                  uVar15 = (byte)((char)PVar3 * '\x02') * uVar22 + 0x80;
                  uVar15 = (uVar15 >> 8) + uVar15 >> 8;
                }
                else {
                  uVar15 = (byte)PVar3 * uVar22 + 0x80;
                  uVar15 = (uint)(byte)((((char)PVar3 - (char)((uVar15 >> 8) + uVar15 >> 8)) +
                                        (char)PVar5) * '\x02' + 1);
                }
                PVar3 = *pPVar26;
                uVar20 = (uint)(byte)*pPVar1;
                if ((byte)PVar3 < 0x80) {
                  uVar16 = (byte)((char)PVar3 * '\x02') * uVar20 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16 >> 8;
                }
                else {
                  uVar16 = (byte)PVar3 * uVar20 + 0x80;
                  uVar16 = (uint)(byte)((((char)PVar3 - (char)((uVar16 >> 8) + uVar16 >> 8)) +
                                        (char)*pPVar1) * '\x02' + 1);
                }
                iVar17 = ((uVar14 & 0xff) - uVar19) * uVar10 +
                         (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)PVar4));
                iVar18 = ((uVar15 & 0xff) - uVar22) * uVar10 +
                         (0x80 - (uint)((byte)SUB41(uVar15,0) < (byte)PVar5));
                iVar21 = ((uVar16 & 0xff) - uVar20) * uVar10 +
                         (0x80 - (uint)((byte)SUB41(uVar16,0) < (byte)*pPVar1));
                local_9c = CONCAT13(0xff,CONCAT21(CONCAT11((char)((uint)((iVar17 >> 8) + iVar17) >>
                                                                 8) + (char)PVar4,
                                                           (char)((uint)((iVar18 >> 8) + iVar18) >>
                                                                 8) + (char)PVar5),
                                                  (char)((uint)((iVar21 >> 8) + iVar21) >> 8) +
                                                  (char)*pPVar1));
                local_a8 = local_9c;
              }
              else {
                uVar22 = bVar8 * uVar10 + 0x80;
                bVar23 = ((char)PVar3 - (char)((uVar22 >> 8) + uVar22 >> 8)) + bVar8;
                uVar22 = (uint)bVar8;
                uVar15 = (uint)(byte)PVar3;
                if (bVar23 == 0xff) {
                  if ((byte)PVar5 < 0x80) {
                    uVar20 = (byte)((char)PVar5 * '\x02') * uVar19 + 0x80;
                    uVar20 = (uVar20 >> 8) + uVar20 >> 8;
                  }
                  else {
                    uVar20 = uVar14 * uVar19 + 0x80;
                    uVar20 = (uint)(byte)((((char)PVar5 - (char)((uVar20 >> 8) + uVar20 >> 8)) +
                                          (char)PVar4) * '\x02' + 1);
                  }
                  iVar17 = ((uVar20 & 0xff) - uVar19) * (uint)(byte)PVar3 +
                           (0x80 - (uint)((byte)SUB41(uVar20,0) < (byte)PVar4));
                  bVar23 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar4;
                  PVar3 = pPVar1[1];
                  uVar14 = uVar14 * uVar15 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar7 = (byte)(uVar14 >> 8);
                  iVar17 = ((uint)bVar23 - (uVar14 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)(bVar23 < bVar7));
                  PVar4 = pPVar26[1];
                  if ((byte)PVar4 < 0x80) {
                    uVar14 = (uint)(byte)((char)PVar4 * '\x02') * (uint)(byte)PVar3 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                  }
                  else {
                    uVar14 = (uint)(byte)PVar3 * (uint)(byte)PVar4 + 0x80;
                    uVar14 = (uint)(byte)((((char)PVar4 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                          (char)PVar3) * '\x02' + 1);
                  }
                  iVar18 = ((uVar14 & 0xff) - (uint)(byte)PVar3) * uVar15 +
                           (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)PVar3));
                  bVar23 = (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + (char)PVar3;
                  uVar14 = uVar10 * (byte)PVar4 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar24 = (byte)(uVar14 >> 8);
                  iVar18 = ((uint)bVar23 - (uVar14 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)(bVar23 < bVar24));
                  PVar3 = *pPVar26;
                  uVar14 = (uint)(byte)*pPVar1;
                  if ((byte)PVar3 < 0x80) {
                    uVar19 = (byte)((char)PVar3 * '\x02') * uVar14 + 0x80;
                    uVar19 = (uVar19 >> 8) + uVar19 >> 8;
                  }
                  else {
                    uVar19 = uVar14 * (byte)PVar3 + 0x80;
                    uVar19 = (uint)(byte)((((char)PVar3 - (char)((uVar19 >> 8) + uVar19 >> 8)) +
                                          (char)*pPVar1) * '\x02' + 1);
                  }
                  iVar21 = ((uVar19 & 0xff) - uVar14) * uVar10 +
                           (0x80 - (uint)((byte)SUB41(uVar19,0) < (byte)*pPVar1));
                  uVar10 = uVar10 * (byte)PVar3 + 0x80;
                  bVar23 = (char)((uint)((iVar21 >> 8) + iVar21) >> 8) + (char)*pPVar1;
                  uVar10 = (uVar10 >> 8) + uVar10;
                  bVar25 = (byte)(uVar10 >> 8);
                  iVar21 = ((uint)bVar23 - (uVar10 >> 8 & 0xff)) * (uint)bVar8 +
                           (0x80 - (uint)(bVar23 < bVar25));
                  local_a8 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar17 >> 8) + iVar17)
                                                                   >> 8) + bVar7),
                                               (char)((uint)((iVar18 >> 8) + iVar18) >> 8) + bVar24)
                                      ,(char)((uint)((iVar21 >> 8) + iVar21) >> 8) + bVar25);
                }
                else {
                  if ((byte)PVar5 < 0x80) {
                    uVar20 = (byte)((char)PVar5 * '\x02') * uVar19 + 0x80;
                    uVar20 = (uVar20 >> 8) + uVar20 >> 8;
                  }
                  else {
                    uVar20 = uVar14 * uVar19 + 0x80;
                    uVar20 = (uint)(byte)((((char)PVar5 - (char)((uVar20 >> 8) + uVar20 >> 8)) +
                                          (char)PVar4) * '\x02' + 1);
                  }
                  iVar17 = ((uVar20 & 0xff) - uVar19) * uVar10 +
                           (0x80 - (uint)((byte)SUB41(uVar20,0) < (byte)PVar4));
                  bVar7 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar4;
                  PVar4 = pPVar1[1];
                  uVar14 = uVar14 * uVar10 + 0x80;
                  uVar14 = (uVar14 >> 8) + uVar14;
                  bVar24 = (byte)(uVar14 >> 8);
                  uVar19 = (uint)(bVar23 >> 1);
                  iVar17 = ((uint)bVar7 - (uVar14 >> 8 & 0xff)) * (uint)bVar8 +
                           (0x80 - (uint)(bVar7 < bVar24));
                  PVar5 = pPVar26[1];
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar24) * 0xff
                          + uVar19) / (ulonglong)(longlong)(int)(uint)bVar23;
                  uVar11 = (undefined1)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar11 = 0xff;
                  }
                  if ((byte)PVar5 < 0x80) {
                    uVar14 = (uint)(byte)((char)PVar5 * '\x02') * (uint)(byte)PVar4 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                  }
                  else {
                    uVar14 = (uint)(byte)PVar4 * (uint)(byte)PVar5 + 0x80;
                    uVar14 = (uint)(byte)((((char)PVar5 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                          (char)PVar4) * '\x02' + 1);
                  }
                  iVar17 = ((uVar14 & 0xff) - (uint)(byte)PVar4) * uVar10 +
                           (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)PVar4));
                  bVar8 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar4;
                  uVar10 = uVar15 * (byte)PVar5 + 0x80;
                  uVar10 = (uVar10 >> 8) + uVar10;
                  bVar7 = (byte)(uVar10 >> 8);
                  iVar17 = ((uint)bVar8 - (uVar10 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)(bVar8 < bVar7));
                  PVar4 = *pPVar26;
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar7) * 0xff
                          + uVar19) / (ulonglong)(longlong)(int)(uint)bVar23;
                  uVar12 = (char)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar12 = 0xff;
                  }
                  uVar10 = (uint)(byte)*pPVar1;
                  if ((byte)PVar4 < 0x80) {
                    uVar14 = (byte)((char)PVar4 * '\x02') * uVar10 + 0x80;
                    uVar14 = (uVar14 >> 8) + uVar14 >> 8;
                  }
                  else {
                    uVar14 = uVar10 * (byte)PVar4 + 0x80;
                    uVar14 = (uint)(byte)((((char)PVar4 - (char)((uVar14 >> 8) + uVar14 >> 8)) +
                                          (char)*pPVar1) * '\x02' + 1);
                  }
                  iVar17 = ((uVar14 & 0xff) - uVar10) * uVar15 +
                           (0x80 - (uint)((byte)SUB41(uVar14,0) < (byte)*pPVar1));
                  uVar10 = (uint)(byte)PVar3 * (uint)(byte)PVar4 + 0x80;
                  bVar8 = (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)*pPVar1;
                  uVar10 = (uVar10 >> 8) + uVar10;
                  bVar7 = (byte)(uVar10 >> 8);
                  iVar17 = ((uint)bVar8 - (uVar10 >> 8 & 0xff)) * uVar22 +
                           (0x80 - (uint)(bVar8 < bVar7));
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar7) * 0xff
                          + uVar19) / (ulonglong)(longlong)(int)(uint)bVar23;
                  uVar13 = (char)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar13 = 0xff;
                  }
                  local_a8 = CONCAT31(CONCAT21(CONCAT11(bVar23,uVar11),uVar12),uVar13);
                }
              }
            }
          }
          iVar9 = iVar9 + -1;
          *(undefined4 *)local_98 = local_a8;
          local_98 = local_98 + 4;
          local_88 = local_88 + 0x10;
          pPVar26 = pPVar26 + 4;
        } while (0 < iVar9);
      }
      param_5 = param_5 + (longlong)param_6 * 4;
      local_90 = local_90 + 1;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      iVar9 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_90 < iVar9);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,1>
// Address: 180041564   Size: 721 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_1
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
            fVar6 = *(float *)pPVar3;
            fVar8 = *(float *)(pPVar3 + 4);
            fVar9 = *(float *)(pPVar3 + 8);
            fVar7 = *(float *)(pPVar3 + 0xc);
          }
          else {
            fVar6 = *(float *)pPVar3;
            if (param_8 == 1.0) {
              if (fVar6 <= 0.5) {
                fVar6 = (fVar6 + fVar6) * *(float *)pPVar1;
              }
              else {
                fVar6 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                fVar6 = (fVar6 + fVar6) - 1.0;
              }
              fVar7 = *(float *)(pPVar3 + 4);
              if (fVar7 <= 0.5) {
                fVar8 = (fVar7 + fVar7) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar7 = (fVar7 + *(float *)(pPVar1 + 4)) - fVar7 * *(float *)(pPVar1 + 4);
                fVar8 = (fVar7 + fVar7) - 1.0;
              }
              fVar7 = *(float *)(pPVar3 + 8);
              if (fVar7 <= 0.5) {
                fVar9 = (fVar7 + fVar7) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar7 = (fVar7 + *(float *)(pPVar1 + 8)) - fVar7 * *(float *)(pPVar1 + 8);
                fVar9 = (fVar7 + fVar7) - 1.0;
              }
              fVar7 = param_8;
            }
            else {
              if (fVar6 <= 0.5) {
                fVar7 = (fVar6 + fVar6) * *(float *)pPVar1;
              }
              else {
                fVar7 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                fVar7 = (fVar7 + fVar7) - 1.0;
              }
              fVar8 = *(float *)(pPVar3 + 4);
              if (fVar8 <= 0.5) {
                fVar11 = (fVar8 + fVar8) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar11 = (fVar8 + *(float *)(pPVar1 + 4)) - fVar8 * *(float *)(pPVar1 + 4);
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar9 = *(float *)(pPVar3 + 8);
              if (fVar9 <= 0.5) {
                fVar10 = (fVar9 + fVar9) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar10 = (fVar9 + *(float *)(pPVar1 + 8)) - fVar9 * *(float *)(pPVar1 + 8);
                fVar10 = (fVar10 + fVar10) - 1.0;
              }
              fVar6 = (fVar7 - fVar6) * param_8 + fVar6;
              fVar8 = (fVar11 - fVar8) * param_8 + fVar8;
              fVar9 = (fVar10 - fVar9) * param_8 + fVar9;
              fVar7 = 1.0;
            }
          }
          *(float *)pPVar5 = fVar6;
          *(float *)(pPVar5 + 4) = fVar8;
          *(float *)(pPVar5 + 8) = fVar9;
          *(float *)(pPVar5 + 0xc) = fVar7;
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,0>
// Address: 180041bdc   Size: 727 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_0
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
            fVar6 = *(float *)pPVar3;
            fVar8 = *(float *)(pPVar3 + 4);
            fVar9 = *(float *)(pPVar3 + 8);
            fVar12 = *(float *)(pPVar3 + 0xc);
          }
          else {
            fVar6 = *(float *)pPVar3;
            if (fVar12 == 1.0) {
              if (fVar6 <= 0.5) {
                fVar6 = (fVar6 + fVar6) * *(float *)pPVar1;
              }
              else {
                fVar6 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                fVar6 = (fVar6 + fVar6) - 1.0;
              }
              fVar7 = *(float *)(pPVar3 + 4);
              if (fVar7 <= 0.5) {
                fVar8 = (fVar7 + fVar7) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar7 = (fVar7 + *(float *)(pPVar1 + 4)) - fVar7 * *(float *)(pPVar1 + 4);
                fVar8 = (fVar7 + fVar7) - 1.0;
              }
              fVar7 = *(float *)(pPVar3 + 8);
              if (fVar7 <= 0.5) {
                fVar9 = (fVar7 + fVar7) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar7 = (fVar7 + *(float *)(pPVar1 + 8)) - fVar7 * *(float *)(pPVar1 + 8);
                fVar9 = (fVar7 + fVar7) - 1.0;
              }
            }
            else {
              if (fVar6 <= 0.5) {
                fVar7 = (fVar6 + fVar6) * *(float *)pPVar1;
              }
              else {
                fVar7 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                fVar7 = (fVar7 + fVar7) - 1.0;
              }
              fVar8 = *(float *)(pPVar3 + 4);
              if (fVar8 <= 0.5) {
                fVar11 = (fVar8 + fVar8) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar11 = (fVar8 + *(float *)(pPVar1 + 4)) - fVar8 * *(float *)(pPVar1 + 4);
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar9 = *(float *)(pPVar3 + 8);
              if (fVar9 <= 0.5) {
                fVar10 = (fVar9 + fVar9) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar10 = (fVar9 + *(float *)(pPVar1 + 8)) - fVar9 * *(float *)(pPVar1 + 8);
                fVar10 = (fVar10 + fVar10) - 1.0;
              }
              fVar6 = (fVar7 - fVar6) * fVar12 + fVar6;
              fVar8 = (fVar11 - fVar8) * fVar12 + fVar8;
              fVar9 = (fVar10 - fVar9) * fVar12 + fVar9;
              fVar12 = 1.0;
            }
          }
          *(float *)pPVar5 = fVar6;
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,1>
// Address: 180042508   Size: 1275 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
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
              fVar6 = *(float *)pPVar3;
              fVar8 = *(float *)(pPVar3 + 4);
              fVar9 = *(float *)(pPVar3 + 8);
              fVar12 = *(float *)(pPVar3 + 0xc);
            }
            else {
              fVar6 = *(float *)pPVar3;
              if (fVar12 == 1.0) {
                if (fVar6 <= 0.5) {
                  fVar6 = (fVar6 + fVar6) * *(float *)pPVar1;
                }
                else {
                  fVar6 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                  fVar6 = (fVar6 + fVar6) - 1.0;
                }
                fVar7 = *(float *)(pPVar3 + 4);
                if (fVar7 <= 0.5) {
                  fVar8 = (fVar7 + fVar7) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar7 = (fVar7 + *(float *)(pPVar1 + 4)) - fVar7 * *(float *)(pPVar1 + 4);
                  fVar8 = (fVar7 + fVar7) - 1.0;
                }
                fVar7 = *(float *)(pPVar3 + 8);
                if (fVar7 <= 0.5) {
                  fVar9 = (fVar7 + fVar7) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar7 = (fVar7 + *(float *)(pPVar1 + 8)) - fVar7 * *(float *)(pPVar1 + 8);
                  fVar9 = (fVar7 + fVar7) - 1.0;
                }
              }
              else {
                if (fVar6 <= 0.5) {
                  fVar7 = (fVar6 + fVar6) * *(float *)pPVar1;
                }
                else {
                  fVar7 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                  fVar7 = (fVar7 + fVar7) - 1.0;
                }
                fVar8 = *(float *)(pPVar3 + 4);
                if (fVar8 <= 0.5) {
                  fVar11 = (fVar8 + fVar8) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar11 = (fVar8 + *(float *)(pPVar1 + 4)) - fVar8 * *(float *)(pPVar1 + 4);
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar9 = *(float *)(pPVar3 + 8);
                if (fVar9 <= 0.5) {
                  fVar10 = (fVar9 + fVar9) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar10 = (fVar9 + *(float *)(pPVar1 + 8)) - fVar9 * *(float *)(pPVar1 + 8);
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar6 = (fVar7 - fVar6) * fVar12 + fVar6;
                fVar8 = (fVar11 - fVar8) * fVar12 + fVar8;
                fVar9 = (fVar10 - fVar9) * fVar12 + fVar9;
                fVar12 = 1.0;
              }
            }
            *(float *)pPVar4 = fVar6;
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
            fVar6 = *(float *)pPVar3;
            fVar8 = *(float *)(pPVar3 + 4);
            fVar9 = *(float *)(pPVar3 + 8);
            fVar12 = *(float *)(pPVar3 + 0xc);
          }
          else {
            fVar6 = *(float *)pPVar3;
            if (fVar12 == 1.0) {
              if (fVar6 <= 0.5) {
                fVar6 = (fVar6 + fVar6) * *(float *)pPVar1;
              }
              else {
                fVar6 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                fVar6 = (fVar6 + fVar6) - 1.0;
              }
              fVar7 = *(float *)(pPVar3 + 4);
              if (fVar7 <= 0.5) {
                fVar8 = (fVar7 + fVar7) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar7 = (fVar7 + *(float *)(pPVar1 + 4)) - fVar7 * *(float *)(pPVar1 + 4);
                fVar8 = (fVar7 + fVar7) - 1.0;
              }
              fVar7 = *(float *)(pPVar3 + 8);
              if (fVar7 <= 0.5) {
                fVar9 = (fVar7 + fVar7) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar7 = (fVar7 + *(float *)(pPVar1 + 8)) - fVar7 * *(float *)(pPVar1 + 8);
                fVar9 = (fVar7 + fVar7) - 1.0;
              }
            }
            else {
              if (fVar6 <= 0.5) {
                fVar7 = (fVar6 + fVar6) * *(float *)pPVar1;
              }
              else {
                fVar7 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                fVar7 = (fVar7 + fVar7) - 1.0;
              }
              fVar8 = *(float *)(pPVar3 + 4);
              if (fVar8 <= 0.5) {
                fVar11 = (fVar8 + fVar8) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar11 = (fVar8 + *(float *)(pPVar1 + 4)) - fVar8 * *(float *)(pPVar1 + 4);
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar9 = *(float *)(pPVar3 + 8);
              if (fVar9 <= 0.5) {
                fVar10 = (fVar9 + fVar9) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar10 = (fVar9 + *(float *)(pPVar1 + 8)) - fVar9 * *(float *)(pPVar1 + 8);
                fVar10 = (fVar10 + fVar10) - 1.0;
              }
              fVar6 = (fVar7 - fVar6) * fVar12 + fVar6;
              fVar8 = (fVar11 - fVar8) * fVar12 + fVar8;
              fVar9 = (fVar10 - fVar9) * fVar12 + fVar9;
              fVar12 = 1.0;
            }
          }
          *(float *)pPVar4 = fVar6;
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0>
// Address: 180043068   Size: 1285 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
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
                     * *(float *)(pPVar1 + 0xc);
            if (fVar12 == 0.0) {
              fVar6 = *(float *)pPVar3;
              fVar8 = *(float *)(pPVar3 + 4);
              fVar9 = *(float *)(pPVar3 + 8);
              fVar12 = *(float *)(pPVar3 + 0xc);
            }
            else {
              fVar6 = *(float *)pPVar3;
              if (fVar12 == 1.0) {
                if (fVar6 <= 0.5) {
                  fVar6 = (fVar6 + fVar6) * *(float *)pPVar1;
                }
                else {
                  fVar6 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                  fVar6 = (fVar6 + fVar6) - 1.0;
                }
                fVar7 = *(float *)(pPVar3 + 4);
                if (fVar7 <= 0.5) {
                  fVar8 = (fVar7 + fVar7) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar7 = (fVar7 + *(float *)(pPVar1 + 4)) - fVar7 * *(float *)(pPVar1 + 4);
                  fVar8 = (fVar7 + fVar7) - 1.0;
                }
                fVar7 = *(float *)(pPVar3 + 8);
                if (fVar7 <= 0.5) {
                  fVar9 = (fVar7 + fVar7) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar7 = (fVar7 + *(float *)(pPVar1 + 8)) - fVar7 * *(float *)(pPVar1 + 8);
                  fVar9 = (fVar7 + fVar7) - 1.0;
                }
              }
              else {
                if (fVar6 <= 0.5) {
                  fVar7 = (fVar6 + fVar6) * *(float *)pPVar1;
                }
                else {
                  fVar7 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                  fVar7 = (fVar7 + fVar7) - 1.0;
                }
                fVar8 = *(float *)(pPVar3 + 4);
                if (fVar8 <= 0.5) {
                  fVar11 = (fVar8 + fVar8) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar11 = (fVar8 + *(float *)(pPVar1 + 4)) - fVar8 * *(float *)(pPVar1 + 4);
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar9 = *(float *)(pPVar3 + 8);
                if (fVar9 <= 0.5) {
                  fVar10 = (fVar9 + fVar9) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar10 = (fVar9 + *(float *)(pPVar1 + 8)) - fVar9 * *(float *)(pPVar1 + 8);
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar6 = (fVar7 - fVar6) * fVar12 + fVar6;
                fVar8 = (fVar11 - fVar8) * fVar12 + fVar8;
                fVar9 = (fVar10 - fVar9) * fVar12 + fVar9;
                fVar12 = 1.0;
              }
            }
            *(float *)pPVar4 = fVar6;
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
                   param_10 * *(float *)(pPVar1 + 0xc);
          if (fVar12 == 0.0) {
            fVar6 = *(float *)pPVar3;
            fVar8 = *(float *)(pPVar3 + 4);
            fVar9 = *(float *)(pPVar3 + 8);
            fVar12 = *(float *)(pPVar3 + 0xc);
          }
          else {
            fVar6 = *(float *)pPVar3;
            if (fVar12 == 1.0) {
              if (fVar6 <= 0.5) {
                fVar6 = (fVar6 + fVar6) * *(float *)pPVar1;
              }
              else {
                fVar6 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                fVar6 = (fVar6 + fVar6) - 1.0;
              }
              fVar7 = *(float *)(pPVar3 + 4);
              if (fVar7 <= 0.5) {
                fVar8 = (fVar7 + fVar7) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar7 = (fVar7 + *(float *)(pPVar1 + 4)) - fVar7 * *(float *)(pPVar1 + 4);
                fVar8 = (fVar7 + fVar7) - 1.0;
              }
              fVar7 = *(float *)(pPVar3 + 8);
              if (fVar7 <= 0.5) {
                fVar9 = (fVar7 + fVar7) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar7 = (fVar7 + *(float *)(pPVar1 + 8)) - fVar7 * *(float *)(pPVar1 + 8);
                fVar9 = (fVar7 + fVar7) - 1.0;
              }
            }
            else {
              if (fVar6 <= 0.5) {
                fVar7 = (fVar6 + fVar6) * *(float *)pPVar1;
              }
              else {
                fVar7 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                fVar7 = (fVar7 + fVar7) - 1.0;
              }
              fVar8 = *(float *)(pPVar3 + 4);
              if (fVar8 <= 0.5) {
                fVar11 = (fVar8 + fVar8) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar11 = (fVar8 + *(float *)(pPVar1 + 4)) - fVar8 * *(float *)(pPVar1 + 4);
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar9 = *(float *)(pPVar3 + 8);
              if (fVar9 <= 0.5) {
                fVar10 = (fVar9 + fVar9) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar10 = (fVar9 + *(float *)(pPVar1 + 8)) - fVar9 * *(float *)(pPVar1 + 8);
                fVar10 = (fVar10 + fVar10) - 1.0;
              }
              fVar6 = (fVar7 - fVar6) * fVar12 + fVar6;
              fVar8 = (fVar11 - fVar8) * fVar12 + fVar8;
              fVar9 = (fVar10 - fVar9) * fVar12 + fVar9;
              fVar12 = 1.0;
            }
          }
          *(float *)pPVar4 = fVar6;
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,1>
// Address: 180043c14   Size: 1356 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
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
  int local_c8;
  
  local_c8 = 0;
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
              fVar6 = *(float *)pPVar4;
              fVar8 = *(float *)(pPVar4 + 4);
              fVar9 = *(float *)(pPVar4 + 8);
              fVar12 = *(float *)(pPVar4 + 0xc);
            }
            else {
              fVar6 = *(float *)pPVar4;
              if (fVar12 == 1.0) {
                if (fVar6 <= 0.5) {
                  fVar6 = (fVar6 + fVar6) * *(float *)pPVar1;
                }
                else {
                  fVar6 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                  fVar6 = (fVar6 + fVar6) - 1.0;
                }
                fVar7 = *(float *)(pPVar4 + 4);
                if (fVar7 <= 0.5) {
                  fVar8 = (fVar7 + fVar7) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar7 = (fVar7 + *(float *)(pPVar1 + 4)) - fVar7 * *(float *)(pPVar1 + 4);
                  fVar8 = (fVar7 + fVar7) - 1.0;
                }
                fVar7 = *(float *)(pPVar4 + 8);
                if (fVar7 <= 0.5) {
                  fVar9 = (fVar7 + fVar7) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar7 = (fVar7 + *(float *)(pPVar1 + 8)) - fVar7 * *(float *)(pPVar1 + 8);
                  fVar9 = (fVar7 + fVar7) - 1.0;
                }
              }
              else {
                if (fVar6 <= 0.5) {
                  fVar7 = (fVar6 + fVar6) * *(float *)pPVar1;
                }
                else {
                  fVar7 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                  fVar7 = (fVar7 + fVar7) - 1.0;
                }
                fVar8 = *(float *)(pPVar4 + 4);
                if (fVar8 <= 0.5) {
                  fVar11 = (fVar8 + fVar8) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar11 = (fVar8 + *(float *)(pPVar1 + 4)) - fVar8 * *(float *)(pPVar1 + 4);
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar9 = *(float *)(pPVar4 + 8);
                if (fVar9 <= 0.5) {
                  fVar10 = (fVar9 + fVar9) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar10 = (fVar9 + *(float *)(pPVar1 + 8)) - fVar9 * *(float *)(pPVar1 + 8);
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar6 = (fVar7 - fVar6) * fVar12 + fVar6;
                fVar8 = (fVar11 - fVar8) * fVar12 + fVar8;
                fVar9 = (fVar10 - fVar9) * fVar12 + fVar9;
                fVar12 = 1.0;
              }
            }
            *(float *)pPVar3 = fVar6;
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
            fVar6 = *(float *)pPVar4;
            fVar8 = *(float *)(pPVar4 + 4);
            fVar9 = *(float *)(pPVar4 + 8);
            fVar12 = *(float *)(pPVar4 + 0xc);
          }
          else {
            fVar6 = *(float *)pPVar4;
            if (fVar12 == 1.0) {
              if (fVar6 <= 0.5) {
                fVar6 = (fVar6 + fVar6) * *(float *)pPVar1;
              }
              else {
                fVar6 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                fVar6 = (fVar6 + fVar6) - 1.0;
              }
              fVar7 = *(float *)(pPVar4 + 4);
              if (fVar7 <= 0.5) {
                fVar8 = (fVar7 + fVar7) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar7 = (fVar7 + *(float *)(pPVar1 + 4)) - fVar7 * *(float *)(pPVar1 + 4);
                fVar8 = (fVar7 + fVar7) - 1.0;
              }
              fVar7 = *(float *)(pPVar4 + 8);
              if (fVar7 <= 0.5) {
                fVar9 = (fVar7 + fVar7) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar7 = (fVar7 + *(float *)(pPVar1 + 8)) - fVar7 * *(float *)(pPVar1 + 8);
                fVar9 = (fVar7 + fVar7) - 1.0;
              }
            }
            else {
              if (fVar6 <= 0.5) {
                fVar7 = (fVar6 + fVar6) * *(float *)pPVar1;
              }
              else {
                fVar7 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                fVar7 = (fVar7 + fVar7) - 1.0;
              }
              fVar8 = *(float *)(pPVar4 + 4);
              if (fVar8 <= 0.5) {
                fVar11 = (fVar8 + fVar8) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar11 = (fVar8 + *(float *)(pPVar1 + 4)) - fVar8 * *(float *)(pPVar1 + 4);
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar9 = *(float *)(pPVar4 + 8);
              if (fVar9 <= 0.5) {
                fVar10 = (fVar9 + fVar9) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar10 = (fVar9 + *(float *)(pPVar1 + 8)) - fVar9 * *(float *)(pPVar1 + 8);
                fVar10 = (fVar10 + fVar10) - 1.0;
              }
              fVar6 = (fVar7 - fVar6) * fVar12 + fVar6;
              fVar8 = (fVar11 - fVar8) * fVar12 + fVar8;
              fVar9 = (fVar10 - fVar9) * fVar12 + fVar9;
              fVar12 = 1.0;
            }
          }
          *(float *)pPVar3 = fVar6;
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
      local_c8 = local_c8 + 1;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_c8 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0>
// Address: 180044820   Size: 1368 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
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
  int local_c8;
  
  local_c8 = 0;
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
              fVar6 = *(float *)pPVar4;
              fVar8 = *(float *)(pPVar4 + 4);
              fVar9 = *(float *)(pPVar4 + 8);
              fVar12 = *(float *)(pPVar4 + 0xc);
            }
            else {
              fVar6 = *(float *)pPVar4;
              if (fVar12 == 1.0) {
                if (fVar6 <= 0.5) {
                  fVar6 = (fVar6 + fVar6) * *(float *)pPVar1;
                }
                else {
                  fVar6 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                  fVar6 = (fVar6 + fVar6) - 1.0;
                }
                fVar7 = *(float *)(pPVar4 + 4);
                if (fVar7 <= 0.5) {
                  fVar8 = (fVar7 + fVar7) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar7 = (fVar7 + *(float *)(pPVar1 + 4)) - fVar7 * *(float *)(pPVar1 + 4);
                  fVar8 = (fVar7 + fVar7) - 1.0;
                }
                fVar7 = *(float *)(pPVar4 + 8);
                if (fVar7 <= 0.5) {
                  fVar9 = (fVar7 + fVar7) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar7 = (fVar7 + *(float *)(pPVar1 + 8)) - fVar7 * *(float *)(pPVar1 + 8);
                  fVar9 = (fVar7 + fVar7) - 1.0;
                }
              }
              else {
                if (fVar6 <= 0.5) {
                  fVar7 = (fVar6 + fVar6) * *(float *)pPVar1;
                }
                else {
                  fVar7 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                  fVar7 = (fVar7 + fVar7) - 1.0;
                }
                fVar8 = *(float *)(pPVar4 + 4);
                if (fVar8 <= 0.5) {
                  fVar11 = (fVar8 + fVar8) * *(float *)(pPVar1 + 4);
                }
                else {
                  fVar11 = (fVar8 + *(float *)(pPVar1 + 4)) - fVar8 * *(float *)(pPVar1 + 4);
                  fVar11 = (fVar11 + fVar11) - 1.0;
                }
                fVar9 = *(float *)(pPVar4 + 8);
                if (fVar9 <= 0.5) {
                  fVar10 = (fVar9 + fVar9) * *(float *)(pPVar1 + 8);
                }
                else {
                  fVar10 = (fVar9 + *(float *)(pPVar1 + 8)) - fVar9 * *(float *)(pPVar1 + 8);
                  fVar10 = (fVar10 + fVar10) - 1.0;
                }
                fVar6 = (fVar7 - fVar6) * fVar12 + fVar6;
                fVar8 = (fVar11 - fVar8) * fVar12 + fVar8;
                fVar9 = (fVar10 - fVar9) * fVar12 + fVar9;
                fVar12 = 1.0;
              }
            }
            *(float *)pPVar3 = fVar6;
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
            fVar6 = *(float *)pPVar4;
            fVar8 = *(float *)(pPVar4 + 4);
            fVar9 = *(float *)(pPVar4 + 8);
            fVar12 = *(float *)(pPVar4 + 0xc);
          }
          else {
            fVar6 = *(float *)pPVar4;
            if (fVar12 == 1.0) {
              if (fVar6 <= 0.5) {
                fVar6 = (fVar6 + fVar6) * *(float *)pPVar1;
              }
              else {
                fVar6 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                fVar6 = (fVar6 + fVar6) - 1.0;
              }
              fVar7 = *(float *)(pPVar4 + 4);
              if (fVar7 <= 0.5) {
                fVar8 = (fVar7 + fVar7) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar7 = (fVar7 + *(float *)(pPVar1 + 4)) - fVar7 * *(float *)(pPVar1 + 4);
                fVar8 = (fVar7 + fVar7) - 1.0;
              }
              fVar7 = *(float *)(pPVar4 + 8);
              if (fVar7 <= 0.5) {
                fVar9 = (fVar7 + fVar7) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar7 = (fVar7 + *(float *)(pPVar1 + 8)) - fVar7 * *(float *)(pPVar1 + 8);
                fVar9 = (fVar7 + fVar7) - 1.0;
              }
            }
            else {
              if (fVar6 <= 0.5) {
                fVar7 = (fVar6 + fVar6) * *(float *)pPVar1;
              }
              else {
                fVar7 = (fVar6 + *(float *)pPVar1) - fVar6 * *(float *)pPVar1;
                fVar7 = (fVar7 + fVar7) - 1.0;
              }
              fVar8 = *(float *)(pPVar4 + 4);
              if (fVar8 <= 0.5) {
                fVar11 = (fVar8 + fVar8) * *(float *)(pPVar1 + 4);
              }
              else {
                fVar11 = (fVar8 + *(float *)(pPVar1 + 4)) - fVar8 * *(float *)(pPVar1 + 4);
                fVar11 = (fVar11 + fVar11) - 1.0;
              }
              fVar9 = *(float *)(pPVar4 + 8);
              if (fVar9 <= 0.5) {
                fVar10 = (fVar9 + fVar9) * *(float *)(pPVar1 + 8);
              }
              else {
                fVar10 = (fVar9 + *(float *)(pPVar1 + 8)) - fVar9 * *(float *)(pPVar1 + 8);
                fVar10 = (fVar10 + fVar10) - 1.0;
              }
              fVar6 = (fVar7 - fVar6) * fVar12 + fVar6;
              fVar8 = (fVar11 - fVar8) * fVar12 + fVar8;
              fVar9 = (fVar10 - fVar9) * fVar12 + fVar9;
              fVar12 = 1.0;
            }
          }
          *(float *)pPVar3 = fVar6;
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
      local_c8 = local_c8 + 1;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_c8 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,1>
// Address: 1800451ec   Size: 928 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  uint uVar15;
  PixelARGB8 *pPVar16;
  undefined4 local_48;
  undefined4 local_44;
  int local_40;
  PixelARGB8 *local_38;
  
  local_40 = 0;
  iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar6) {
    do {
      iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar6) {
        pPVar16 = param_3;
        local_38 = param_1;
        do {
          pPVar1 = pPVar16 + ((longlong)param_5 - (longlong)param_3);
          if (param_8 == '\0') {
            local_48 = *(undefined4 *)pPVar16;
          }
          else {
            PVar2 = pPVar1[2];
            PVar3 = pPVar16[2];
            uVar7 = (uint)(byte)PVar2;
            uVar15 = (uint)(byte)PVar3;
            if (param_8 == 0xff) {
              if ((byte)PVar3 < 0x80) {
                uVar7 = (byte)((char)PVar3 * '\x02') * uVar7 + 0x80;
                cVar14 = (char)((uVar7 >> 8) + uVar7 >> 8);
              }
              else {
                uVar7 = uVar15 * uVar7 + 0x80;
                cVar14 = (((char)PVar3 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)PVar2) * '\x02'
                         + '\x01';
              }
              PVar2 = pPVar16[1];
              if ((byte)PVar2 < 0x80) {
                uVar7 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                cVar12 = (char)((uVar7 >> 8) + uVar7 >> 8);
              }
              else {
                uVar7 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                cVar12 = (((char)PVar2 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)pPVar1[1]) *
                         '\x02' + '\x01';
              }
              PVar2 = *pPVar16;
              if ((byte)PVar2 < 0x80) {
                uVar7 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                cVar13 = (char)((uVar7 >> 8) + uVar7 >> 8);
              }
              else {
                uVar7 = (uint)(byte)PVar2 * (uint)(byte)*pPVar1 + 0x80;
                cVar13 = (((char)PVar2 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)*pPVar1) *
                         '\x02' + '\x01';
              }
              local_48 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar14),cVar12),cVar13);
            }
            else {
              if ((byte)PVar3 < 0x80) {
                uVar7 = (byte)((char)PVar3 * '\x02') * uVar7 + 0x80;
                uVar7 = (uVar7 >> 8) + uVar7 >> 8;
              }
              else {
                uVar7 = uVar15 * (byte)PVar2 + 0x80;
                uVar7 = (uint)(byte)((((char)PVar3 - (char)((uVar7 >> 8) + uVar7 >> 8)) +
                                     (char)PVar2) * '\x02' + 1);
              }
              PVar2 = pPVar16[1];
              if ((byte)PVar2 < 0x80) {
                uVar8 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8 >> 8;
              }
              else {
                uVar8 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                uVar8 = (uint)(byte)((((char)PVar2 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                     (char)pPVar1[1]) * '\x02' + 1);
              }
              PVar4 = *pPVar1;
              PVar5 = *pPVar16;
              if ((byte)PVar5 < 0x80) {
                uVar9 = (uint)(byte)((char)PVar5 * '\x02') * (uint)(byte)PVar4 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9 >> 8;
              }
              else {
                uVar9 = (uint)(byte)PVar5 * (uint)(byte)PVar4 + 0x80;
                uVar9 = (uint)(byte)((((char)PVar5 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                     (char)PVar4) * '\x02' + 1);
              }
              iVar10 = ((uVar7 & 0xff) - uVar15) * (uint)param_8 +
                       (0x80 - (uint)((byte)SUB41(uVar7,0) < (byte)PVar3));
              local_44 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) +
                                                    (char)PVar3) << 0x10);
              iVar10 = ((uVar8 & 0xff) - (uint)(byte)PVar2) * (uint)param_8 +
                       (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar2));
              iVar11 = ((uVar9 & 0xff) - (uint)(byte)PVar5) * (uint)param_8 +
                       (0x80 - (uint)((byte)SUB41(uVar9,0) < (byte)PVar5));
              local_44 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_44), 2, 2),
                                           (char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar2
                                          ),
                                  (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar5);
              local_48 = local_44;
            }
          }
          *(undefined4 *)local_38 = local_48;
          iVar6 = iVar6 + -1;
          local_38 = local_38 + 4;
          pPVar16 = pPVar16 + 4;
        } while (0 < iVar6);
      }
      local_40 = local_40 + 1;
      param_5 = param_5 + (longlong)param_6 * 4;
      param_3 = param_3 + (longlong)param_4 * 4;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (local_40 < iVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,0>
// Address: 180045a38   Size: 972 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  PixelARGB8 *pPVar17;
  PixelARGB8 *local_res8;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  PixelARGB8 *local_48;
  
  local_50 = 0;
  iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar6) {
    local_res8 = param_1;
    do {
      iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar6) {
        pPVar17 = param_3;
        local_48 = local_res8;
        do {
          pPVar1 = pPVar17 + ((longlong)param_5 - (longlong)param_3);
          uVar7 = (uint)(byte)pPVar1[3] * (uint)param_8 + 0x80;
          bVar13 = (byte)((uVar7 >> 8) + uVar7 >> 8);
          if (bVar13 == 0) {
            local_58 = *(undefined4 *)pPVar17;
          }
          else {
            PVar2 = pPVar1[2];
            PVar3 = pPVar17[2];
            uVar8 = (uint)(byte)PVar2;
            uVar7 = (uint)(byte)PVar3;
            if (bVar13 == 0xff) {
              if ((byte)PVar3 < 0x80) {
                uVar7 = (byte)((char)PVar3 * '\x02') * uVar8 + 0x80;
                cVar16 = (char)((uVar7 >> 8) + uVar7 >> 8);
              }
              else {
                uVar7 = uVar7 * uVar8 + 0x80;
                cVar16 = (((char)PVar3 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)PVar2) * '\x02'
                         + '\x01';
              }
              PVar2 = pPVar17[1];
              if ((byte)PVar2 < 0x80) {
                uVar7 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                cVar14 = (char)((uVar7 >> 8) + uVar7 >> 8);
              }
              else {
                uVar7 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                cVar14 = (((char)PVar2 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)pPVar1[1]) *
                         '\x02' + '\x01';
              }
              PVar2 = *pPVar17;
              if ((byte)PVar2 < 0x80) {
                uVar7 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                cVar15 = (char)((uVar7 >> 8) + uVar7 >> 8);
              }
              else {
                uVar7 = (uint)(byte)PVar2 * (uint)(byte)*pPVar1 + 0x80;
                cVar15 = (((char)PVar2 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)*pPVar1) *
                         '\x02' + '\x01';
              }
              local_58 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar16),cVar14),cVar15);
            }
            else {
              if ((byte)PVar3 < 0x80) {
                uVar8 = (byte)((char)PVar3 * '\x02') * uVar8 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8 >> 8;
              }
              else {
                uVar8 = uVar7 * (byte)PVar2 + 0x80;
                uVar8 = (uint)(byte)((((char)PVar3 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                     (char)PVar2) * '\x02' + 1);
              }
              PVar2 = pPVar17[1];
              if ((byte)PVar2 < 0x80) {
                uVar9 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9 >> 8;
              }
              else {
                uVar9 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                uVar9 = (uint)(byte)((((char)PVar2 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                     (char)pPVar1[1]) * '\x02' + 1);
              }
              PVar4 = *pPVar1;
              PVar5 = *pPVar17;
              if ((byte)PVar5 < 0x80) {
                uVar10 = (uint)(byte)((char)PVar5 * '\x02') * (uint)(byte)PVar4 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10 >> 8;
              }
              else {
                uVar10 = (uint)(byte)PVar5 * (uint)(byte)PVar4 + 0x80;
                uVar10 = (uint)(byte)((((char)PVar5 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)PVar4) * '\x02' + 1);
              }
              iVar11 = ((uVar8 & 0xff) - uVar7) * (uint)bVar13 +
                       (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar3));
              local_54 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) +
                                                    (char)PVar3) << 0x10);
              iVar11 = ((uVar9 & 0xff) - (uint)(byte)PVar2) * (uint)bVar13 +
                       (0x80 - (uint)((byte)SUB41(uVar9,0) < (byte)PVar2));
              iVar12 = ((uVar10 & 0xff) - (uint)(byte)PVar5) * (uint)bVar13 +
                       (0x80 - (uint)((byte)SUB41(uVar10,0) < (byte)PVar5));
              local_54 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_54), 2, 2),
                                           (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar2
                                          ),
                                  (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar5);
              local_58 = local_54;
            }
          }
          *(undefined4 *)local_48 = local_58;
          iVar6 = iVar6 + -1;
          local_48 = local_48 + 4;
          pPVar17 = pPVar17 + 4;
        } while (0 < iVar6);
      }
      local_50 = local_50 + 1;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_5 = param_5 + (longlong)param_6 * 4;
      param_3 = param_3 + (longlong)param_4 * 4;
      iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (local_50 < iVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,1>
// Address: 180046688   Size: 1756 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8
   const * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  char cVar14;
  char cVar15;
  PixelARGB8 *pPVar16;
  char cVar17;
  PixelARGB8 *pPVar18;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_78;
  undefined4 local_6c;
  undefined4 local_68;
  int local_64;
  
  local_64 = 0;
  iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar6) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar6) {
          pPVar16 = local_res18;
          pPVar18 = local_res8;
          do {
            pPVar1 = pPVar16 + ((longlong)param_5 - (longlong)local_res18);
            uVar7 = (uint)(byte)pPVar18[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                    (uint)param_10 + 0x80;
            bVar13 = (byte)((uVar7 >> 8) + uVar7 >> 8);
            if (bVar13 == 0) {
              local_78 = *(undefined4 *)pPVar16;
            }
            else {
              PVar2 = pPVar1[2];
              PVar3 = pPVar16[2];
              uVar8 = (uint)(byte)PVar2;
              uVar7 = (uint)(byte)PVar3;
              if (bVar13 == 0xff) {
                if ((byte)PVar3 < 0x80) {
                  uVar7 = (byte)((char)PVar3 * '\x02') * uVar8 + 0x80;
                  cVar17 = (char)((uVar7 >> 8) + uVar7 >> 8);
                }
                else {
                  uVar7 = uVar7 * uVar8 + 0x80;
                  cVar17 = (((char)PVar3 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)PVar2) *
                           '\x02' + '\x01';
                }
                PVar2 = pPVar16[1];
                if ((byte)PVar2 < 0x80) {
                  uVar7 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                  cVar14 = (char)((uVar7 >> 8) + uVar7 >> 8);
                }
                else {
                  uVar7 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                  cVar14 = (((char)PVar2 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)pPVar1[1]) *
                           '\x02' + '\x01';
                }
                PVar2 = *pPVar16;
                if ((byte)PVar2 < 0x80) {
                  uVar7 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                  cVar15 = (char)((uVar7 >> 8) + uVar7 >> 8);
                }
                else {
                  uVar7 = (uint)(byte)PVar2 * (uint)(byte)*pPVar1 + 0x80;
                  cVar15 = (((char)PVar2 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)*pPVar1) *
                           '\x02' + '\x01';
                }
                local_78 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar17),cVar14),cVar15);
              }
              else {
                if ((byte)PVar3 < 0x80) {
                  uVar8 = (byte)((char)PVar3 * '\x02') * uVar8 + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                }
                else {
                  uVar8 = uVar7 * (byte)PVar2 + 0x80;
                  uVar8 = (uint)(byte)((((char)PVar3 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                       (char)PVar2) * '\x02' + 1);
                }
                PVar2 = pPVar16[1];
                if ((byte)PVar2 < 0x80) {
                  uVar9 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9 >> 8;
                }
                else {
                  uVar9 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                  uVar9 = (uint)(byte)((((char)PVar2 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                       (char)pPVar1[1]) * '\x02' + 1);
                }
                PVar4 = *pPVar1;
                PVar5 = *pPVar16;
                if ((byte)PVar5 < 0x80) {
                  uVar10 = (uint)(byte)((char)PVar5 * '\x02') * (uint)(byte)PVar4 + 0x80;
                  uVar10 = (uVar10 >> 8) + uVar10 >> 8;
                }
                else {
                  uVar10 = (uint)(byte)PVar5 * (uint)(byte)PVar4 + 0x80;
                  uVar10 = (uint)(byte)((((char)PVar5 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                        (char)PVar4) * '\x02' + 1);
                }
                iVar11 = ((uVar8 & 0xff) - uVar7) * (uint)bVar13 +
                         (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar3));
                local_6c = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) +
                                                      (char)PVar3) << 0x10);
                iVar11 = ((uVar9 & 0xff) - (uint)(byte)PVar2) * (uint)bVar13 +
                         (0x80 - (uint)((byte)SUB41(uVar9,0) < (byte)PVar2));
                iVar12 = ((uVar10 & 0xff) - (uint)(byte)PVar5) * (uint)bVar13 +
                         (0x80 - (uint)((byte)SUB41(uVar10,0) < (byte)PVar5));
                local_6c = CONCAT31(CONCAT21(GhidraSub((void *)&(local_6c), 2, 2),
                                             (char)((uint)((iVar11 >> 8) + iVar11) >> 8) +
                                             (char)PVar2),
                                    (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar5);
                local_78 = local_6c;
              }
            }
            *(undefined4 *)pPVar18 = local_78;
            iVar6 = iVar6 + -1;
            pPVar18 = pPVar18 + 4;
            pPVar16 = pPVar16 + 4;
          } while (0 < iVar6);
        }
      }
      else if (0 < iVar6) {
        pPVar16 = local_res18;
        pPVar18 = local_res8;
        do {
          pPVar1 = pPVar16 + ((longlong)param_5 - (longlong)local_res18);
          uVar7 = (uint)(byte)~(byte)pPVar18[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                  (uint)param_10 + 0x80;
          bVar13 = (byte)((uVar7 >> 8) + uVar7 >> 8);
          if (bVar13 == 0) {
            local_78 = *(undefined4 *)pPVar16;
          }
          else {
            PVar2 = pPVar1[2];
            PVar3 = pPVar16[2];
            uVar8 = (uint)(byte)PVar2;
            uVar7 = (uint)(byte)PVar3;
            if (bVar13 == 0xff) {
              if ((byte)PVar3 < 0x80) {
                uVar7 = (byte)((char)PVar3 * '\x02') * uVar8 + 0x80;
                cVar17 = (char)((uVar7 >> 8) + uVar7 >> 8);
              }
              else {
                uVar7 = uVar7 * uVar8 + 0x80;
                cVar17 = (((char)PVar3 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)PVar2) * '\x02'
                         + '\x01';
              }
              PVar2 = pPVar16[1];
              if ((byte)PVar2 < 0x80) {
                uVar7 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                cVar14 = (char)((uVar7 >> 8) + uVar7 >> 8);
              }
              else {
                uVar7 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                cVar14 = (((char)PVar2 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)pPVar1[1]) *
                         '\x02' + '\x01';
              }
              PVar2 = *pPVar16;
              if ((byte)PVar2 < 0x80) {
                uVar7 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                cVar15 = (char)((uVar7 >> 8) + uVar7 >> 8);
              }
              else {
                uVar7 = (uint)(byte)PVar2 * (uint)(byte)*pPVar1 + 0x80;
                cVar15 = (((char)PVar2 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)*pPVar1) *
                         '\x02' + '\x01';
              }
              local_78 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar17),cVar14),cVar15);
            }
            else {
              if ((byte)PVar3 < 0x80) {
                uVar8 = (byte)((char)PVar3 * '\x02') * uVar8 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8 >> 8;
              }
              else {
                uVar8 = uVar7 * (byte)PVar2 + 0x80;
                uVar8 = (uint)(byte)((((char)PVar3 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                     (char)PVar2) * '\x02' + 1);
              }
              PVar2 = pPVar16[1];
              if ((byte)PVar2 < 0x80) {
                uVar9 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9 >> 8;
              }
              else {
                uVar9 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                uVar9 = (uint)(byte)((((char)PVar2 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                     (char)pPVar1[1]) * '\x02' + 1);
              }
              PVar4 = *pPVar1;
              PVar5 = *pPVar16;
              if ((byte)PVar5 < 0x80) {
                uVar10 = (uint)(byte)((char)PVar5 * '\x02') * (uint)(byte)PVar4 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10 >> 8;
              }
              else {
                uVar10 = (uint)(byte)PVar5 * (uint)(byte)PVar4 + 0x80;
                uVar10 = (uint)(byte)((((char)PVar5 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)PVar4) * '\x02' + 1);
              }
              iVar11 = ((uVar8 & 0xff) - uVar7) * (uint)bVar13 +
                       (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar3));
              local_68 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) +
                                                    (char)PVar3) << 0x10);
              iVar11 = ((uVar9 & 0xff) - (uint)(byte)PVar2) * (uint)bVar13 +
                       (0x80 - (uint)((byte)SUB41(uVar9,0) < (byte)PVar2));
              iVar12 = ((uVar10 & 0xff) - (uint)(byte)PVar5) * (uint)bVar13 +
                       (0x80 - (uint)((byte)SUB41(uVar10,0) < (byte)PVar5));
              local_68 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_68), 2, 2),
                                           (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar2
                                          ),
                                  (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar5);
              local_78 = local_68;
            }
          }
          iVar6 = iVar6 + -1;
          *(undefined4 *)pPVar18 = local_78;
          pPVar18 = pPVar18 + 4;
          pPVar16 = pPVar16 + 4;
        } while (0 < iVar6);
      }
      param_5 = param_5 + (longlong)param_6 * 4;
      local_64 = local_64 + 1;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 4;
      iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_64 < iVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0>
// Address: 180047638   Size: 1795 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8
   const * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  PixelARGB8 PVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  char cVar14;
  char cVar15;
  char cVar16;
  PixelARGB8 *pPVar17;
  PixelARGB8 *pPVar18;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  int local_64;
  
  local_64 = 0;
  iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar6) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar6) {
          pPVar17 = local_res18;
          pPVar18 = local_res8;
          do {
            pPVar1 = pPVar17 + ((longlong)param_5 - (longlong)local_res18);
            uVar7 = (uint)(byte)pPVar18[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                    (uint)param_10 + 0x80;
            uVar7 = ((uVar7 >> 8) + uVar7 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar13 = (byte)((uVar7 >> 8) + uVar7 >> 8);
            if (bVar13 == 0) {
              local_78 = *(undefined4 *)pPVar17;
            }
            else {
              PVar2 = pPVar1[2];
              PVar3 = pPVar17[2];
              uVar8 = (uint)(byte)PVar2;
              uVar7 = (uint)(byte)PVar3;
              if (bVar13 == 0xff) {
                if ((byte)PVar3 < 0x80) {
                  uVar7 = (byte)((char)PVar3 * '\x02') * uVar8 + 0x80;
                  cVar16 = (char)((uVar7 >> 8) + uVar7 >> 8);
                }
                else {
                  uVar7 = uVar7 * uVar8 + 0x80;
                  cVar16 = (((char)PVar3 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)PVar2) *
                           '\x02' + '\x01';
                }
                PVar2 = pPVar17[1];
                if ((byte)PVar2 < 0x80) {
                  uVar7 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                  cVar14 = (char)((uVar7 >> 8) + uVar7 >> 8);
                }
                else {
                  uVar7 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                  cVar14 = (((char)PVar2 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)pPVar1[1]) *
                           '\x02' + '\x01';
                }
                PVar2 = *pPVar17;
                if ((byte)PVar2 < 0x80) {
                  uVar7 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                  cVar15 = (char)((uVar7 >> 8) + uVar7 >> 8);
                }
                else {
                  uVar7 = (uint)(byte)PVar2 * (uint)(byte)*pPVar1 + 0x80;
                  cVar15 = (((char)PVar2 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)*pPVar1) *
                           '\x02' + '\x01';
                }
                local_78 = (undefined4)CONCAT71(CONCAT61(CONCAT51(0xff,cVar16),cVar14),cVar15);
              }
              else {
                if ((byte)PVar3 < 0x80) {
                  uVar8 = (byte)((char)PVar3 * '\x02') * uVar8 + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                }
                else {
                  uVar8 = uVar7 * (byte)PVar2 + 0x80;
                  uVar8 = (uint)(byte)((((char)PVar3 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                       (char)PVar2) * '\x02' + 1);
                }
                PVar2 = pPVar17[1];
                if ((byte)PVar2 < 0x80) {
                  uVar9 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9 >> 8;
                }
                else {
                  uVar9 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                  uVar9 = (uint)(byte)((((char)PVar2 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                       (char)pPVar1[1]) * '\x02' + 1);
                }
                PVar4 = *pPVar1;
                PVar5 = *pPVar17;
                if ((byte)PVar5 < 0x80) {
                  uVar10 = (uint)(byte)((char)PVar5 * '\x02') * (uint)(byte)PVar4 + 0x80;
                  uVar10 = (uVar10 >> 8) + uVar10 >> 8;
                }
                else {
                  uVar10 = (uint)(byte)PVar5 * (uint)(byte)PVar4 + 0x80;
                  uVar10 = (uint)(byte)((((char)PVar5 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                        (char)PVar4) * '\x02' + 1);
                }
                iVar11 = ((uVar8 & 0xff) - uVar7) * (uint)bVar13 +
                         (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar3));
                local_70 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) +
                                                      (char)PVar3) << 0x10);
                iVar11 = ((uVar9 & 0xff) - (uint)(byte)PVar2) * (uint)bVar13 +
                         (0x80 - (uint)((byte)SUB41(uVar9,0) < (byte)PVar2));
                iVar12 = ((uVar10 & 0xff) - (uint)(byte)PVar5) * (uint)bVar13 +
                         (0x80 - (uint)((byte)SUB41(uVar10,0) < (byte)PVar5));
                local_70 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_70), 2, 2),
                                             (char)((uint)((iVar11 >> 8) + iVar11) >> 8) +
                                             (char)PVar2),
                                    (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar5);
                local_78 = local_70;
              }
            }
            iVar6 = iVar6 + -1;
            *(undefined4 *)pPVar18 = local_78;
            pPVar18 = pPVar18 + 4;
            pPVar17 = pPVar17 + 4;
          } while (0 < iVar6);
        }
      }
      else if (0 < iVar6) {
        pPVar17 = local_res18;
        pPVar18 = local_res8;
        do {
          pPVar1 = pPVar17 + ((longlong)param_5 - (longlong)local_res18);
          uVar7 = (uint)(byte)~(byte)pPVar18[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                  (uint)param_10 + 0x80;
          uVar7 = ((uVar7 >> 8) + uVar7 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
          bVar13 = (byte)((uVar7 >> 8) + uVar7 >> 8);
          if (bVar13 == 0) {
            local_78 = *(undefined4 *)pPVar17;
          }
          else {
            PVar2 = pPVar1[2];
            PVar3 = pPVar17[2];
            uVar8 = (uint)(byte)PVar2;
            uVar7 = (uint)(byte)PVar3;
            if (bVar13 == 0xff) {
              if ((byte)PVar3 < 0x80) {
                uVar7 = (byte)((char)PVar3 * '\x02') * uVar8 + 0x80;
                cVar16 = (char)((uVar7 >> 8) + uVar7 >> 8);
              }
              else {
                uVar7 = uVar7 * uVar8 + 0x80;
                cVar16 = (((char)PVar3 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)PVar2) * '\x02'
                         + '\x01';
              }
              PVar2 = pPVar17[1];
              if ((byte)PVar2 < 0x80) {
                uVar7 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                cVar14 = (char)((uVar7 >> 8) + uVar7 >> 8);
              }
              else {
                uVar7 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                cVar14 = (((char)PVar2 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)pPVar1[1]) *
                         '\x02' + '\x01';
              }
              PVar2 = *pPVar17;
              if ((byte)PVar2 < 0x80) {
                uVar7 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                cVar15 = (char)((uVar7 >> 8) + uVar7 >> 8);
              }
              else {
                uVar7 = (uint)(byte)PVar2 * (uint)(byte)*pPVar1 + 0x80;
                cVar15 = (((char)PVar2 - (char)((uVar7 >> 8) + uVar7 >> 8)) + (char)*pPVar1) *
                         '\x02' + '\x01';
              }
              local_78 = (undefined4)CONCAT71(CONCAT61(CONCAT51(0xff,cVar16),cVar14),cVar15);
            }
            else {
              if ((byte)PVar3 < 0x80) {
                uVar8 = (byte)((char)PVar3 * '\x02') * uVar8 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8 >> 8;
              }
              else {
                uVar8 = uVar7 * (byte)PVar2 + 0x80;
                uVar8 = (uint)(byte)((((char)PVar3 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                     (char)PVar2) * '\x02' + 1);
              }
              PVar2 = pPVar17[1];
              if ((byte)PVar2 < 0x80) {
                uVar9 = (uint)(byte)((char)PVar2 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9 >> 8;
              }
              else {
                uVar9 = (uint)(byte)PVar2 * (uint)(byte)pPVar1[1] + 0x80;
                uVar9 = (uint)(byte)((((char)PVar2 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                     (char)pPVar1[1]) * '\x02' + 1);
              }
              PVar4 = *pPVar1;
              PVar5 = *pPVar17;
              if ((byte)PVar5 < 0x80) {
                uVar10 = (uint)(byte)((char)PVar5 * '\x02') * (uint)(byte)PVar4 + 0x80;
                uVar10 = (uVar10 >> 8) + uVar10 >> 8;
              }
              else {
                uVar10 = (uint)(byte)PVar5 * (uint)(byte)PVar4 + 0x80;
                uVar10 = (uint)(byte)((((char)PVar5 - (char)((uVar10 >> 8) + uVar10 >> 8)) +
                                      (char)PVar4) * '\x02' + 1);
              }
              iVar11 = ((uVar8 & 0xff) - uVar7) * (uint)bVar13 +
                       (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar3));
              local_6c = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) +
                                                    (char)PVar3) << 0x10);
              iVar11 = ((uVar9 & 0xff) - (uint)(byte)PVar2) * (uint)bVar13 +
                       (0x80 - (uint)((byte)SUB41(uVar9,0) < (byte)PVar2));
              iVar12 = ((uVar10 & 0xff) - (uint)(byte)PVar5) * (uint)bVar13 +
                       (0x80 - (uint)((byte)SUB41(uVar10,0) < (byte)PVar5));
              local_6c = CONCAT31(CONCAT21(GhidraSub((void *)&(local_6c), 2, 2),
                                           (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar2
                                          ),
                                  (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar5);
              local_78 = local_6c;
            }
          }
          iVar6 = iVar6 + -1;
          *(undefined4 *)pPVar18 = local_78;
          pPVar18 = pPVar18 + 4;
          pPVar17 = pPVar17 + 4;
        } while (0 < iVar6);
      }
      param_5 = param_5 + (longlong)param_6 * 4;
      local_64 = local_64 + 1;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 4;
      iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_64 < iVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,1>
// Address: 1800486c4   Size: 1868 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelARGB8
   * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  char cVar13;
  char cVar14;
  PixelARGB8 *pPVar15;
  char cVar16;
  PixelARGB8 *pPVar17;
  PixelABGR32F *pPVar18;
  double dVar19;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  
  local_7c = 0;
  iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar5) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar5) {
          pPVar18 = param_7 + 0xc;
          pPVar15 = local_res18;
          pPVar17 = local_res8;
          do {
            pPVar1 = pPVar15 + ((longlong)param_5 - (longlong)local_res18);
            dVar19 = (double)_o_floor((double)(*(float *)pPVar18 * 255.0) + 0.5);
            uVar6 = (uint)dVar19;
            if ((uVar6 & 0xffffff00) != 0) {
              uVar6 = (uint)(byte)((*(float *)pPVar18 <= 0.0) - 1);
            }
            uVar6 = (uVar6 & 0xff) * (uint)param_10 + 0x80;
            bVar12 = (byte)((uVar6 >> 8) + uVar6 >> 8);
            if (bVar12 == 0) {
              local_88 = *(undefined4 *)pPVar15;
            }
            else {
              PVar3 = pPVar1[2];
              PVar4 = pPVar15[2];
              uVar7 = (uint)(byte)PVar3;
              uVar6 = (uint)(byte)PVar4;
              if (bVar12 == 0xff) {
                if ((byte)PVar4 < 0x80) {
                  uVar6 = (byte)((char)PVar4 * '\x02') * uVar7 + 0x80;
                  cVar16 = (char)((uVar6 >> 8) + uVar6 >> 8);
                }
                else {
                  uVar6 = uVar6 * uVar7 + 0x80;
                  cVar16 = (((char)PVar4 - (char)((uVar6 >> 8) + uVar6 >> 8)) + (char)PVar3) *
                           '\x02' + '\x01';
                }
                PVar3 = pPVar15[1];
                if ((byte)PVar3 < 0x80) {
                  uVar6 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                  cVar13 = (char)((uVar6 >> 8) + uVar6 >> 8);
                }
                else {
                  uVar6 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[1] + 0x80;
                  cVar13 = (((char)PVar3 - (char)((uVar6 >> 8) + uVar6 >> 8)) + (char)pPVar1[1]) *
                           '\x02' + '\x01';
                }
                PVar3 = *pPVar15;
                if ((byte)PVar3 < 0x80) {
                  uVar6 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                  cVar14 = (char)((uVar6 >> 8) + uVar6 >> 8);
                }
                else {
                  uVar6 = (uint)(byte)PVar3 * (uint)(byte)*pPVar1 + 0x80;
                  cVar14 = (((char)PVar3 - (char)((uVar6 >> 8) + uVar6 >> 8)) + (char)*pPVar1) *
                           '\x02' + '\x01';
                }
                local_88 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar16),cVar13),cVar14);
              }
              else {
                if ((byte)PVar4 < 0x80) {
                  uVar7 = (byte)((char)PVar4 * '\x02') * uVar7 + 0x80;
                  uVar7 = (uVar7 >> 8) + uVar7 >> 8;
                }
                else {
                  uVar7 = uVar6 * (byte)PVar3 + 0x80;
                  uVar7 = (uint)(byte)((((char)PVar4 - (char)((uVar7 >> 8) + uVar7 >> 8)) +
                                       (char)PVar3) * '\x02' + 1);
                }
                PVar3 = pPVar15[1];
                if ((byte)PVar3 < 0x80) {
                  uVar8 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                }
                else {
                  uVar8 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[1] + 0x80;
                  uVar8 = (uint)(byte)((((char)PVar3 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                       (char)pPVar1[1]) * '\x02' + 1);
                }
                if ((byte)*pPVar15 < 0x80) {
                  uVar9 = (uint)(byte)((char)*pPVar15 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9 >> 8;
                }
                else {
                  uVar9 = (uint)(byte)*pPVar15 * (uint)(byte)*pPVar1 + 0x80;
                  uVar9 = (uint)(byte)((((char)*pPVar15 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                       (char)*pPVar1) * '\x02' + 1);
                }
                iVar10 = ((uVar7 & 0xff) - uVar6) * (uint)bVar12 +
                         (0x80 - (uint)((byte)SUB41(uVar7,0) < (byte)PVar4));
                local_84 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) +
                                                      (char)PVar4) << 0x10);
                iVar10 = ((uVar8 & 0xff) - (uint)(byte)PVar3) * (uint)bVar12 +
                         (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar3));
                PVar4 = *pPVar15;
                iVar11 = ((uVar9 & 0xff) - (uint)(byte)PVar4) * (uint)bVar12 +
                         (((uint)(byte)PVar4 - (uint)(byte)PVar4) -
                         (uint)((byte)SUB41(uVar9,0) < (byte)*pPVar15)) + 0x80;
                local_84 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_84), 2, 2),
                                             (char)((uint)((iVar10 >> 8) + iVar10) >> 8) +
                                             (char)PVar3),
                                    (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)*pPVar15);
                local_88 = local_84;
              }
            }
            *(undefined4 *)pPVar17 = local_88;
            pPVar18 = pPVar18 + 0x10;
            pPVar17 = pPVar17 + 4;
            iVar5 = iVar5 + -1;
            pPVar15 = pPVar15 + 4;
          } while (0 < iVar5);
        }
      }
      else if (0 < iVar5) {
        pPVar18 = param_7 + 0xc;
        pPVar15 = local_res18;
        pPVar17 = local_res8;
        do {
          pPVar1 = pPVar15 + ((longlong)param_5 - (longlong)local_res18);
          fVar2 = *(float *)pPVar18;
          dVar19 = (double)_o_floor((double)((1.0 - fVar2) * 255.0) + 0.5);
          uVar6 = (uint)dVar19;
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((1.0 - fVar2 <= 0.0) - 1);
          }
          uVar6 = (uVar6 & 0xff) * (uint)param_10 + 0x80;
          bVar12 = (byte)((uVar6 >> 8) + uVar6 >> 8);
          if (bVar12 == 0) {
            local_88 = *(undefined4 *)pPVar15;
          }
          else {
            PVar3 = pPVar1[2];
            PVar4 = pPVar15[2];
            uVar7 = (uint)(byte)PVar3;
            uVar6 = (uint)(byte)PVar4;
            if (bVar12 == 0xff) {
              if ((byte)PVar4 < 0x80) {
                uVar6 = (byte)((char)PVar4 * '\x02') * uVar7 + 0x80;
                cVar16 = (char)((uVar6 >> 8) + uVar6 >> 8);
              }
              else {
                uVar6 = uVar6 * uVar7 + 0x80;
                cVar16 = (((char)PVar4 - (char)((uVar6 >> 8) + uVar6 >> 8)) + (char)PVar3) * '\x02'
                         + '\x01';
              }
              PVar3 = pPVar15[1];
              if ((byte)PVar3 < 0x80) {
                uVar6 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                cVar13 = (char)((uVar6 >> 8) + uVar6 >> 8);
              }
              else {
                uVar6 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[1] + 0x80;
                cVar13 = (((char)PVar3 - (char)((uVar6 >> 8) + uVar6 >> 8)) + (char)pPVar1[1]) *
                         '\x02' + '\x01';
              }
              PVar3 = *pPVar15;
              if ((byte)PVar3 < 0x80) {
                uVar6 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                cVar14 = (char)((uVar6 >> 8) + uVar6 >> 8);
              }
              else {
                uVar6 = (uint)(byte)PVar3 * (uint)(byte)*pPVar1 + 0x80;
                cVar14 = (((char)PVar3 - (char)((uVar6 >> 8) + uVar6 >> 8)) + (char)*pPVar1) *
                         '\x02' + '\x01';
              }
              local_88 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar16),cVar13),cVar14);
            }
            else {
              if ((byte)PVar4 < 0x80) {
                uVar7 = (byte)((char)PVar4 * '\x02') * uVar7 + 0x80;
                uVar7 = (uVar7 >> 8) + uVar7 >> 8;
              }
              else {
                uVar7 = uVar6 * (byte)PVar3 + 0x80;
                uVar7 = (uint)(byte)((((char)PVar4 - (char)((uVar7 >> 8) + uVar7 >> 8)) +
                                     (char)PVar3) * '\x02' + 1);
              }
              PVar3 = pPVar15[1];
              if ((byte)PVar3 < 0x80) {
                uVar8 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8 >> 8;
              }
              else {
                uVar8 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[1] + 0x80;
                uVar8 = (uint)(byte)((((char)PVar3 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                     (char)pPVar1[1]) * '\x02' + 1);
              }
              if ((byte)*pPVar15 < 0x80) {
                uVar9 = (uint)(byte)((char)*pPVar15 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9 >> 8;
              }
              else {
                uVar9 = (uint)(byte)*pPVar15 * (uint)(byte)*pPVar1 + 0x80;
                uVar9 = (uint)(byte)((((char)*pPVar15 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                     (char)*pPVar1) * '\x02' + 1);
              }
              iVar10 = ((uVar7 & 0xff) - uVar6) * (uint)bVar12 +
                       (0x80 - (uint)((byte)SUB41(uVar7,0) < (byte)PVar4));
              local_80 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) +
                                                    (char)PVar4) << 0x10);
              iVar10 = ((uVar8 & 0xff) - (uint)(byte)PVar3) * (uint)bVar12 +
                       (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar3));
              PVar4 = *pPVar15;
              iVar11 = ((uVar9 & 0xff) - (uint)(byte)PVar4) * (uint)bVar12 +
                       (((uint)(byte)PVar4 - (uint)(byte)PVar4) -
                       (uint)((byte)SUB41(uVar9,0) < (byte)*pPVar15)) + 0x80;
              local_80 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_80), 2, 2),
                                           (char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar3
                                          ),
                                  (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)*pPVar15);
              local_88 = local_80;
            }
          }
          *(undefined4 *)pPVar17 = local_88;
          pPVar18 = pPVar18 + 0x10;
          pPVar17 = pPVar17 + 4;
          iVar5 = iVar5 + -1;
          pPVar15 = pPVar15 + 4;
        } while (0 < iVar5);
      }
      local_7c = local_7c + 1;
      param_5 = param_5 + (longlong)param_6 * 4;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_7c < iVar5);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,0>
// Address: 180049800   Size: 1914 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelARGB8
   * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  byte bVar12;
  char cVar13;
  char cVar14;
  PixelARGB8 *pPVar15;
  char cVar16;
  PixelARGB8 *pPVar17;
  PixelABGR32F *pPVar18;
  double dVar19;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  int local_7c;
  
  local_7c = 0;
  iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar5) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar5) {
          pPVar18 = param_7 + 0xc;
          pPVar15 = local_res18;
          pPVar17 = local_res8;
          do {
            pPVar1 = pPVar15 + ((longlong)param_5 - (longlong)local_res18);
            dVar19 = (double)_o_floor((double)(*(float *)pPVar18 * 255.0) + 0.5);
            uVar6 = (uint)dVar19;
            if ((uVar6 & 0xffffff00) != 0) {
              uVar6 = (uint)(byte)((*(float *)pPVar18 <= 0.0) - 1);
            }
            uVar6 = (uVar6 & 0xff) * (uint)param_10 + 0x80;
            uVar6 = ((uVar6 >> 8) + uVar6 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar12 = (byte)((uVar6 >> 8) + uVar6 >> 8);
            if (bVar12 == 0) {
              local_88 = *(undefined4 *)pPVar15;
            }
            else {
              PVar3 = pPVar1[2];
              PVar4 = pPVar15[2];
              uVar7 = (uint)(byte)PVar3;
              uVar6 = (uint)(byte)PVar4;
              if (bVar12 == 0xff) {
                if ((byte)PVar4 < 0x80) {
                  uVar6 = (byte)((char)PVar4 * '\x02') * uVar7 + 0x80;
                  cVar16 = (char)((uVar6 >> 8) + uVar6 >> 8);
                }
                else {
                  uVar6 = uVar6 * uVar7 + 0x80;
                  cVar16 = (((char)PVar4 - (char)((uVar6 >> 8) + uVar6 >> 8)) + (char)PVar3) *
                           '\x02' + '\x01';
                }
                PVar3 = pPVar15[1];
                if ((byte)PVar3 < 0x80) {
                  uVar6 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                  cVar13 = (char)((uVar6 >> 8) + uVar6 >> 8);
                }
                else {
                  uVar6 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[1] + 0x80;
                  cVar13 = (((char)PVar3 - (char)((uVar6 >> 8) + uVar6 >> 8)) + (char)pPVar1[1]) *
                           '\x02' + '\x01';
                }
                PVar3 = *pPVar15;
                if ((byte)PVar3 < 0x80) {
                  uVar6 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                  cVar14 = (char)((uVar6 >> 8) + uVar6 >> 8);
                }
                else {
                  uVar6 = (uint)(byte)PVar3 * (uint)(byte)*pPVar1 + 0x80;
                  cVar14 = (((char)PVar3 - (char)((uVar6 >> 8) + uVar6 >> 8)) + (char)*pPVar1) *
                           '\x02' + '\x01';
                }
                local_88 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar16),cVar13),cVar14);
              }
              else {
                if ((byte)PVar4 < 0x80) {
                  uVar7 = (byte)((char)PVar4 * '\x02') * uVar7 + 0x80;
                  uVar7 = (uVar7 >> 8) + uVar7 >> 8;
                }
                else {
                  uVar7 = uVar6 * (byte)PVar3 + 0x80;
                  uVar7 = (uint)(byte)((((char)PVar4 - (char)((uVar7 >> 8) + uVar7 >> 8)) +
                                       (char)PVar3) * '\x02' + 1);
                }
                PVar3 = pPVar15[1];
                if ((byte)PVar3 < 0x80) {
                  uVar8 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                  uVar8 = (uVar8 >> 8) + uVar8 >> 8;
                }
                else {
                  uVar8 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[1] + 0x80;
                  uVar8 = (uint)(byte)((((char)PVar3 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                       (char)pPVar1[1]) * '\x02' + 1);
                }
                if ((byte)*pPVar15 < 0x80) {
                  uVar9 = (uint)(byte)((char)*pPVar15 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9 >> 8;
                }
                else {
                  uVar9 = (uint)(byte)*pPVar15 * (uint)(byte)*pPVar1 + 0x80;
                  uVar9 = (uint)(byte)((((char)*pPVar15 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                       (char)*pPVar1) * '\x02' + 1);
                }
                iVar10 = ((uVar7 & 0xff) - uVar6) * (uint)bVar12 +
                         (0x80 - (uint)((byte)SUB41(uVar7,0) < (byte)PVar4));
                local_84 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) +
                                                      (char)PVar4) << 0x10);
                iVar10 = ((uVar8 & 0xff) - (uint)(byte)PVar3) * (uint)bVar12 +
                         (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar3));
                PVar4 = *pPVar15;
                iVar11 = ((uVar9 & 0xff) - (uint)(byte)PVar4) * (uint)bVar12 +
                         (((uint)(byte)PVar4 - (uint)(byte)PVar4) -
                         (uint)((byte)SUB41(uVar9,0) < (byte)*pPVar15)) + 0x80;
                local_84 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_84), 2, 2),
                                             (char)((uint)((iVar10 >> 8) + iVar10) >> 8) +
                                             (char)PVar3),
                                    (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)*pPVar15);
                local_88 = local_84;
              }
            }
            *(undefined4 *)pPVar17 = local_88;
            pPVar18 = pPVar18 + 0x10;
            pPVar17 = pPVar17 + 4;
            iVar5 = iVar5 + -1;
            pPVar15 = pPVar15 + 4;
          } while (0 < iVar5);
        }
      }
      else if (0 < iVar5) {
        pPVar18 = param_7 + 0xc;
        pPVar15 = local_res18;
        pPVar17 = local_res8;
        do {
          pPVar1 = pPVar15 + ((longlong)param_5 - (longlong)local_res18);
          fVar2 = *(float *)pPVar18;
          dVar19 = (double)_o_floor((double)((1.0 - fVar2) * 255.0) + 0.5);
          uVar6 = (uint)dVar19;
          if ((uVar6 & 0xffffff00) != 0) {
            uVar6 = (uint)(byte)((1.0 - fVar2 <= 0.0) - 1);
          }
          uVar6 = (uVar6 & 0xff) * (uint)param_10 + 0x80;
          uVar6 = ((uVar6 >> 8) + uVar6 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
          bVar12 = (byte)((uVar6 >> 8) + uVar6 >> 8);
          if (bVar12 == 0) {
            local_88 = *(undefined4 *)pPVar15;
          }
          else {
            PVar3 = pPVar1[2];
            PVar4 = pPVar15[2];
            uVar7 = (uint)(byte)PVar3;
            uVar6 = (uint)(byte)PVar4;
            if (bVar12 == 0xff) {
              if ((byte)PVar4 < 0x80) {
                uVar6 = (byte)((char)PVar4 * '\x02') * uVar7 + 0x80;
                cVar16 = (char)((uVar6 >> 8) + uVar6 >> 8);
              }
              else {
                uVar6 = uVar6 * uVar7 + 0x80;
                cVar16 = (((char)PVar4 - (char)((uVar6 >> 8) + uVar6 >> 8)) + (char)PVar3) * '\x02'
                         + '\x01';
              }
              PVar3 = pPVar15[1];
              if ((byte)PVar3 < 0x80) {
                uVar6 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                cVar13 = (char)((uVar6 >> 8) + uVar6 >> 8);
              }
              else {
                uVar6 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[1] + 0x80;
                cVar13 = (((char)PVar3 - (char)((uVar6 >> 8) + uVar6 >> 8)) + (char)pPVar1[1]) *
                         '\x02' + '\x01';
              }
              PVar3 = *pPVar15;
              if ((byte)PVar3 < 0x80) {
                uVar6 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                cVar14 = (char)((uVar6 >> 8) + uVar6 >> 8);
              }
              else {
                uVar6 = (uint)(byte)PVar3 * (uint)(byte)*pPVar1 + 0x80;
                cVar14 = (((char)PVar3 - (char)((uVar6 >> 8) + uVar6 >> 8)) + (char)*pPVar1) *
                         '\x02' + '\x01';
              }
              local_88 = CONCAT31(CONCAT21(CONCAT11(0xff,cVar16),cVar13),cVar14);
            }
            else {
              if ((byte)PVar4 < 0x80) {
                uVar7 = (byte)((char)PVar4 * '\x02') * uVar7 + 0x80;
                uVar7 = (uVar7 >> 8) + uVar7 >> 8;
              }
              else {
                uVar7 = uVar6 * (byte)PVar3 + 0x80;
                uVar7 = (uint)(byte)((((char)PVar4 - (char)((uVar7 >> 8) + uVar7 >> 8)) +
                                     (char)PVar3) * '\x02' + 1);
              }
              PVar3 = pPVar15[1];
              if ((byte)PVar3 < 0x80) {
                uVar8 = (uint)(byte)((char)PVar3 * '\x02') * (uint)(byte)pPVar1[1] + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8 >> 8;
              }
              else {
                uVar8 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[1] + 0x80;
                uVar8 = (uint)(byte)((((char)PVar3 - (char)((uVar8 >> 8) + uVar8 >> 8)) +
                                     (char)pPVar1[1]) * '\x02' + 1);
              }
              if ((byte)*pPVar15 < 0x80) {
                uVar9 = (uint)(byte)((char)*pPVar15 * '\x02') * (uint)(byte)*pPVar1 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9 >> 8;
              }
              else {
                uVar9 = (uint)(byte)*pPVar15 * (uint)(byte)*pPVar1 + 0x80;
                uVar9 = (uint)(byte)((((char)*pPVar15 - (char)((uVar9 >> 8) + uVar9 >> 8)) +
                                     (char)*pPVar1) * '\x02' + 1);
              }
              iVar10 = ((uVar7 & 0xff) - uVar6) * (uint)bVar12 +
                       (0x80 - (uint)((byte)SUB41(uVar7,0) < (byte)PVar4));
              local_80 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar10 >> 8) + iVar10) >> 8) +
                                                    (char)PVar4) << 0x10);
              iVar10 = ((uVar8 & 0xff) - (uint)(byte)PVar3) * (uint)bVar12 +
                       (0x80 - (uint)((byte)SUB41(uVar8,0) < (byte)PVar3));
              PVar4 = *pPVar15;
              iVar11 = ((uVar9 & 0xff) - (uint)(byte)PVar4) * (uint)bVar12 +
                       (((uint)(byte)PVar4 - (uint)(byte)PVar4) -
                       (uint)((byte)SUB41(uVar9,0) < (byte)*pPVar15)) + 0x80;
              local_80 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_80), 2, 2),
                                           (char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar3
                                          ),
                                  (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)*pPVar15);
              local_88 = local_80;
            }
          }
          *(undefined4 *)pPVar17 = local_88;
          pPVar18 = pPVar18 + 0x10;
          pPVar17 = pPVar17 + 4;
          iVar5 = iVar5 + -1;
          pPVar15 = pPVar15 + 4;
        } while (0 < iVar5);
      }
      local_7c = local_7c + 1;
      param_5 = param_5 + (longlong)param_6 * 4;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_7c < iVar5);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelABGR32F,1>
// Address: 18004a1bc   Size: 265 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
          RectT__ImagingEngine_IntegerTypes *param_5,float param_6)

{
  int iVar1;
  PixelABGR32F *pPVar2;
  int iVar3;
  float local_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  
  iVar3 = 0;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_5);
  if (0 < iVar1) {
    do {
      iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_5);
      if (0 < iVar1) {
        pPVar2 = param_3 + 4;
        do {
          fStack_1c = param_6 * *(float *)(pPVar2 + 8);
          if (fStack_1c == 0.0) {
            fStack_1c = 0.0;
            fStack_20 = 0.0;
            fStack_24 = 0.0;
            local_28 = 0.0;
          }
          else {
            local_28 = *(float *)(pPVar2 + -4) * 0.0;
            fStack_24 = *(float *)pPVar2 * 0.0;
            fStack_20 = *(float *)(pPVar2 + 4) * 0.0;
          }
          iVar1 = iVar1 + -1;
          *(ulonglong *)(pPVar2 + (longlong)(param_1 + (-4 - (longlong)param_3))) =
               CONCAT44(fStack_24,local_28);
          *(ulonglong *)(pPVar2 + (longlong)(param_1 + (-4 - (longlong)param_3)) + 8) =
               CONCAT44(fStack_1c,fStack_20);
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,1>
// Address: 18004a97c   Size: 782 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N3@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,float,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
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
              fVar5 = (1.0 - param_8 * *(float *)(pPVar2 + ((longlong)param_5 - (longlong)param_3)))
                      * *(float *)pPVar2;
              if (fVar5 == 0.0) {
                fVar5 = 0.0;
                fVar6 = 0.0;
                fVar7 = 0.0;
                fVar8 = 0.0;
              }
              else {
                fVar8 = *(float *)(pPVar2 + -0xc) * 0.0;
                fVar7 = *(float *)(pPVar2 + -8) * 0.0;
                fVar6 = *(float *)(pPVar2 + -4) * 0.0;
              }
              *(float *)(pPVar2 + lVar3 + -0xc) = fVar8;
              iVar1 = iVar1 + -1;
              *(float *)(pPVar2 + lVar3 + -8) = fVar7;
              *(float *)(pPVar2 + lVar3 + -4) = fVar6;
              *(float *)(pPVar2 + lVar3) = fVar5;
              pPVar2 = pPVar2 + 0x10;
            } while (0 < iVar1);
          }
        }
        else if (0 < iVar1) {
          pPVar2 = param_3 + 0xc;
          lVar3 = (longlong)param_1 - (longlong)param_3;
          do {
            fVar5 = (1.0 - (1.0 - *(float *)(pPVar2 + ((longlong)param_5 - (longlong)param_3))) *
                           param_8) * *(float *)pPVar2;
            if (fVar5 == 0.0) {
              fVar5 = 0.0;
              fVar6 = 0.0;
              fVar7 = 0.0;
              fVar8 = 0.0;
            }
            else {
              fVar8 = *(float *)(pPVar2 + -0xc) * 0.0;
              fVar7 = *(float *)(pPVar2 + -8) * 0.0;
              fVar6 = *(float *)(pPVar2 + -4) * 0.0;
            }
            *(float *)(pPVar2 + lVar3 + -0xc) = fVar8;
            iVar1 = iVar1 + -1;
            *(float *)(pPVar2 + lVar3 + -8) = fVar7;
            *(float *)(pPVar2 + lVar3 + -4) = fVar6;
            *(float *)(pPVar2 + lVar3) = fVar5;
            pPVar2 = pPVar2 + 0x10;
          } while (0 < iVar1);
        }
      }
      else if (param_9) {
        if (0 < iVar1) {
          pPVar2 = param_3 + 0xc;
          lVar3 = (longlong)param_1 - (longlong)param_3;
          do {
            fVar5 = param_8 * *(float *)(pPVar2 + ((longlong)param_5 - (longlong)param_3)) *
                    *(float *)pPVar2;
            if (fVar5 == 0.0) {
              fVar5 = 0.0;
              fVar6 = 0.0;
              fVar7 = 0.0;
              fVar8 = 0.0;
            }
            else {
              fVar8 = *(float *)(pPVar2 + -0xc) * 0.0;
              fVar7 = *(float *)(pPVar2 + -8) * 0.0;
              fVar6 = *(float *)(pPVar2 + -4) * 0.0;
            }
            *(float *)(pPVar2 + lVar3 + -0xc) = fVar8;
            iVar1 = iVar1 + -1;
            *(float *)(pPVar2 + lVar3 + -8) = fVar7;
            *(float *)(pPVar2 + lVar3 + -4) = fVar6;
            *(float *)(pPVar2 + lVar3) = fVar5;
            pPVar2 = pPVar2 + 0x10;
          } while (0 < iVar1);
        }
      }
      else if (0 < iVar1) {
        pPVar2 = param_3 + 0xc;
        lVar3 = (longlong)param_1 - (longlong)param_3;
        do {
          fVar5 = (1.0 - *(float *)(pPVar2 + ((longlong)param_5 - (longlong)param_3))) * param_8 *
                  *(float *)pPVar2;
          if (fVar5 == 0.0) {
            fVar5 = 0.0;
            fVar6 = 0.0;
            fVar7 = 0.0;
            fVar8 = 0.0;
          }
          else {
            fVar8 = *(float *)(pPVar2 + -0xc) * 0.0;
            fVar7 = *(float *)(pPVar2 + -8) * 0.0;
            fVar6 = *(float *)(pPVar2 + -4) * 0.0;
          }
          *(float *)(pPVar2 + lVar3 + -0xc) = fVar8;
          iVar1 = iVar1 + -1;
          *(float *)(pPVar2 + lVar3 + -8) = fVar7;
          *(float *)(pPVar2 + lVar3 + -4) = fVar6;
          *(float *)(pPVar2 + lVar3) = fVar5;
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0>
// Address: 18004af5c   Size: 704 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N3@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,float,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,1>
// Address: 18004b974   Size: 861 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N4@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,float,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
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
              fVar6 = (1.0 - param_8 * (float)(&DAT_18019c0e0)[(byte)*pPVar4]) *
                      *(float *)(pPVar2 + lVar3 + 4);
              if (fVar6 == 0.0) {
                fVar6 = 0.0;
                fVar7 = 0.0;
                fVar8 = 0.0;
                fVar9 = 0.0;
              }
              else {
                fVar9 = *(float *)(pPVar2 + lVar3 + -8) * 0.0;
                fVar8 = *(float *)(pPVar2 + lVar3 + -4) * 0.0;
                fVar7 = *(float *)(pPVar2 + lVar3) * 0.0;
              }
              *(float *)(pPVar2 + -8) = fVar9;
              pPVar4 = pPVar4 + 4;
              *(float *)(pPVar2 + -4) = fVar8;
              iVar1 = iVar1 + -1;
              *(float *)pPVar2 = fVar7;
              *(float *)(pPVar2 + 4) = fVar6;
              pPVar2 = pPVar2 + 0x10;
            } while (0 < iVar1);
          }
        }
        else if (0 < iVar1) {
          pPVar4 = param_5 + 3;
          lVar3 = (longlong)param_3 - (longlong)param_1;
          pPVar2 = param_1 + 8;
          do {
            fVar6 = (1.0 - param_8 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar4]) *
                    *(float *)(pPVar2 + lVar3 + 4);
            if (fVar6 == 0.0) {
              fVar6 = 0.0;
              fVar7 = 0.0;
              fVar8 = 0.0;
              fVar9 = 0.0;
            }
            else {
              fVar9 = *(float *)(pPVar2 + lVar3 + -8) * 0.0;
              fVar8 = *(float *)(pPVar2 + lVar3 + -4) * 0.0;
              fVar7 = *(float *)(pPVar2 + lVar3) * 0.0;
            }
            *(float *)(pPVar2 + -8) = fVar9;
            pPVar4 = pPVar4 + 4;
            *(float *)(pPVar2 + -4) = fVar8;
            iVar1 = iVar1 + -1;
            *(float *)pPVar2 = fVar7;
            *(float *)(pPVar2 + 4) = fVar6;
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
            fVar6 = param_8 * (float)(&DAT_18019c0e0)[(byte)*pPVar4] *
                    *(float *)(pPVar2 + lVar3 + 4);
            if (fVar6 == 0.0) {
              fVar6 = 0.0;
              fVar7 = 0.0;
              fVar8 = 0.0;
              fVar9 = 0.0;
            }
            else {
              fVar9 = *(float *)(pPVar2 + lVar3 + -8) * 0.0;
              fVar8 = *(float *)(pPVar2 + lVar3 + -4) * 0.0;
              fVar7 = *(float *)(pPVar2 + lVar3) * 0.0;
            }
            *(float *)(pPVar2 + -8) = fVar9;
            pPVar4 = pPVar4 + 4;
            *(float *)(pPVar2 + -4) = fVar8;
            iVar1 = iVar1 + -1;
            *(float *)pPVar2 = fVar7;
            *(float *)(pPVar2 + 4) = fVar6;
            pPVar2 = pPVar2 + 0x10;
          } while (0 < iVar1);
        }
      }
      else if (0 < iVar1) {
        pPVar4 = param_5 + 3;
        lVar3 = (longlong)param_3 - (longlong)param_1;
        pPVar2 = param_1 + 8;
        do {
          fVar6 = param_8 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar4] *
                  *(float *)(pPVar2 + lVar3 + 4);
          if (fVar6 == 0.0) {
            fVar6 = 0.0;
            fVar7 = 0.0;
            fVar8 = 0.0;
            fVar9 = 0.0;
          }
          else {
            fVar9 = *(float *)(pPVar2 + lVar3 + -8) * 0.0;
            fVar8 = *(float *)(pPVar2 + lVar3 + -4) * 0.0;
            fVar7 = *(float *)(pPVar2 + lVar3) * 0.0;
          }
          *(float *)(pPVar2 + -8) = fVar9;
          pPVar4 = pPVar4 + 4;
          *(float *)(pPVar2 + -4) = fVar8;
          iVar1 = iVar1 + -1;
          *(float *)pPVar2 = fVar7;
          *(float *)(pPVar2 + 4) = fVar6;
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0>
// Address: 18004bfe8   Size: 776 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N4@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,float,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelARGB8,1>
// Address: 18004c4c8   Size: 206 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
          RectT__ImagingEngine_IntegerTypes *param_5,uchar param_6)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  PixelARGB8 *pPVar5;
  undefined4 local_18;
  
  iVar4 = 0;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_5);
  if (0 < iVar1) {
    do {
      iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_5);
      if (0 < iVar1) {
        pPVar5 = param_1;
        do {
          uVar2 = (uint)(byte)pPVar5[(longlong)(param_3 + (3 - (longlong)param_1))] * (uint)param_6
                  + 0x80;
          GhidraSub((void *)&(local_18), 3, 1) = 0;
          bVar3 = (byte)((uVar2 >> 8) + uVar2 >> 8);
          if (bVar3 != 0) {
            GhidraSub((void *)&(local_18), 3, 1) = bVar3;
          }
          iVar1 = iVar1 + -1;
          local_18 = (uint)GhidraSub((void *)&(local_18), 3, 1) << 0x18;
          *(int *)pPVar5 = local_18;
          pPVar5 = pPVar5 + 4;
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,1>
// Address: 18004cbcc   Size: 726 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N3@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8
   const * __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8,bool param_9,
          bool param_10)

{
  PixelARGB8 *pPVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  PixelARGB8 *pPVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_38;
  
  iVar7 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      uVar6 = (uint)param_8;
      if (param_10) {
        if (param_9) {
          if (0 < iVar2) {
            pPVar5 = param_5 + 3;
            do {
              uVar3 = (byte)*pPVar5 * uVar6 + 0x80;
              uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) *
                      (uint)(byte)pPVar5[(longlong)param_3 - (longlong)param_5] + 0x80;
              GhidraSub((void *)&(local_38), 3, 1) = 0;
              bVar4 = (byte)((uVar3 >> 8) + uVar3 >> 8);
              if (bVar4 != 0) {
                GhidraSub((void *)&(local_38), 3, 1) = bVar4;
              }
              iVar2 = iVar2 + -1;
              local_38 = (uint)GhidraSub((void *)&(local_38), 3, 1) << 0x18;
              *(int *)(pPVar5 + (longlong)(param_1 + (-3 - (longlong)param_5))) = local_38;
              pPVar5 = pPVar5 + 4;
            } while (0 < iVar2);
          }
        }
        else if (0 < iVar2) {
          pPVar5 = param_5 + 3;
          do {
            uVar3 = (byte)~(byte)*pPVar5 * uVar6 + 0x80;
            pPVar1 = pPVar5 + ((longlong)param_3 - (longlong)param_5);
            pPVar5 = pPVar5 + 4;
            uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) * (uint)(byte)*pPVar1 + 0x80;
            GhidraSub((void *)&(local_38), 3, 1) = 0;
            bVar4 = (byte)((uVar3 >> 8) + uVar3 >> 8);
            if (bVar4 != 0) {
              GhidraSub((void *)&(local_38), 3, 1) = bVar4;
            }
            iVar2 = iVar2 + -1;
            local_38 = (uint)GhidraSub((void *)&(local_38), 3, 1) << 0x18;
            *(int *)(pPVar5 + (longlong)(param_1 + (-7 - (longlong)param_5))) = local_38;
          } while (0 < iVar2);
        }
      }
      else if (param_9) {
        if (0 < iVar2) {
          pPVar5 = param_5 + 3;
          do {
            uVar3 = (byte)*pPVar5 * uVar6 + 0x80;
            pPVar1 = pPVar5 + ((longlong)param_3 - (longlong)param_5);
            pPVar5 = pPVar5 + 4;
            uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) * (uint)(byte)*pPVar1 + 0x80;
            GhidraSub((void *)&(local_38), 3, 1) = 0;
            bVar4 = (byte)((uVar3 >> 8) + uVar3 >> 8);
            if (bVar4 != 0) {
              GhidraSub((void *)&(local_38), 3, 1) = bVar4;
            }
            iVar2 = iVar2 + -1;
            local_38 = (uint)GhidraSub((void *)&(local_38), 3, 1) << 0x18;
            *(int *)(pPVar5 + (longlong)(param_1 + (-7 - (longlong)param_5))) = local_38;
          } while (0 < iVar2);
        }
      }
      else if (0 < iVar2) {
        pPVar5 = param_5 + 3;
        do {
          uVar3 = (byte)~(byte)*pPVar5 * uVar6 + 0x80;
          uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) *
                  (uint)(byte)pPVar5[(longlong)param_3 - (longlong)param_5] + 0x80;
          GhidraSub((void *)&(local_38), 3, 1) = 0;
          bVar4 = (byte)((uVar3 >> 8) + uVar3 >> 8);
          if (bVar4 != 0) {
            GhidraSub((void *)&(local_38), 3, 1) = bVar4;
          }
          iVar2 = iVar2 + -1;
          local_38 = (uint)GhidraSub((void *)&(local_38), 3, 1) << 0x18;
          *(int *)(pPVar5 + (longlong)(param_1 + (-3 - (longlong)param_5))) = local_38;
          pPVar5 = pPVar5 + 4;
        } while (0 < iVar2);
      }
      param_3 = param_3 + (longlong)param_4 * 4;
      param_5 = param_5 + (longlong)param_6 * 4;
      iVar7 = iVar7 + 1;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar7 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0>
// Address: 18004d1a4   Size: 753 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N3@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8
   const * __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,1>
// Address: 18004dcf8   Size: 1010 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N4@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelARGB8
   * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelABGR32F *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8,bool param_9,
          bool param_10)

{
  float fVar1;
  int iVar2;
  uint uVar3;
  byte bVar4;
  PixelARGB8 *pPVar5;
  PixelABGR32F *pPVar6;
  double dVar7;
  int local_68;
  undefined4 local_64;
  
  local_68 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (param_10) {
        if (param_9) {
          if (0 < iVar2) {
            pPVar6 = param_5 + 0xc;
            pPVar5 = param_1;
            do {
              dVar7 = (double)_o_floor((double)(*(float *)pPVar6 * 255.0) + 0.5);
              uVar3 = (uint)dVar7;
              if ((uVar3 & 0xffffff00) != 0) {
                uVar3 = (uint)(byte)((*(float *)pPVar6 <= 0.0) - 1);
              }
              uVar3 = (uVar3 & 0xff) * (uint)param_8 + 0x80;
              uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) *
                      (uint)(byte)pPVar5[(longlong)(param_3 + (3 - (longlong)param_1))] + 0x80;
              GhidraSub((void *)&(local_64), 3, 1) = 0;
              bVar4 = (byte)((uVar3 >> 8) + uVar3 >> 8);
              if (bVar4 != 0) {
                GhidraSub((void *)&(local_64), 3, 1) = bVar4;
              }
              pPVar6 = pPVar6 + 0x10;
              local_64 = (uint)GhidraSub((void *)&(local_64), 3, 1) << 0x18;
              iVar2 = iVar2 + -1;
              *(int *)pPVar5 = local_64;
              pPVar5 = pPVar5 + 4;
            } while (0 < iVar2);
          }
        }
        else if (0 < iVar2) {
          pPVar6 = param_5 + 0xc;
          pPVar5 = param_1;
          do {
            fVar1 = *(float *)pPVar6;
            dVar7 = (double)_o_floor((double)((1.0 - fVar1) * 255.0) + 0.5);
            uVar3 = (uint)dVar7;
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((1.0 - fVar1 <= 0.0) - 1);
            }
            uVar3 = (uVar3 & 0xff) * (uint)param_8 + 0x80;
            uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) *
                    (uint)(byte)pPVar5[(longlong)(param_3 + (3 - (longlong)param_1))] + 0x80;
            GhidraSub((void *)&(local_64), 3, 1) = 0;
            bVar4 = (byte)((uVar3 >> 8) + uVar3 >> 8);
            if (bVar4 != 0) {
              GhidraSub((void *)&(local_64), 3, 1) = bVar4;
            }
            pPVar6 = pPVar6 + 0x10;
            local_64 = (uint)GhidraSub((void *)&(local_64), 3, 1) << 0x18;
            iVar2 = iVar2 + -1;
            *(int *)pPVar5 = local_64;
            pPVar5 = pPVar5 + 4;
          } while (0 < iVar2);
        }
      }
      else if (param_9) {
        if (0 < iVar2) {
          pPVar6 = param_5 + 0xc;
          pPVar5 = param_1;
          do {
            dVar7 = (double)_o_floor((double)(*(float *)pPVar6 * 255.0) + 0.5);
            uVar3 = (uint)dVar7;
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((*(float *)pPVar6 <= 0.0) - 1);
            }
            uVar3 = (uVar3 & 0xff) * (uint)param_8 + 0x80;
            uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) *
                    (uint)(byte)pPVar5[(longlong)(param_3 + (3 - (longlong)param_1))] + 0x80;
            GhidraSub((void *)&(local_64), 3, 1) = 0;
            bVar4 = (byte)((uVar3 >> 8) + uVar3 >> 8);
            if (bVar4 != 0) {
              GhidraSub((void *)&(local_64), 3, 1) = bVar4;
            }
            pPVar6 = pPVar6 + 0x10;
            local_64 = (uint)GhidraSub((void *)&(local_64), 3, 1) << 0x18;
            iVar2 = iVar2 + -1;
            *(int *)pPVar5 = local_64;
            pPVar5 = pPVar5 + 4;
          } while (0 < iVar2);
        }
      }
      else if (0 < iVar2) {
        pPVar6 = param_5 + 0xc;
        pPVar5 = param_1;
        do {
          fVar1 = *(float *)pPVar6;
          dVar7 = (double)_o_floor((double)((1.0 - fVar1) * 255.0) + 0.5);
          uVar3 = (uint)dVar7;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((1.0 - fVar1 <= 0.0) - 1);
          }
          uVar3 = (uVar3 & 0xff) * (uint)param_8 + 0x80;
          uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) *
                  (uint)(byte)pPVar5[(longlong)(param_3 + (3 - (longlong)param_1))] + 0x80;
          GhidraSub((void *)&(local_64), 3, 1) = 0;
          bVar4 = (byte)((uVar3 >> 8) + uVar3 >> 8);
          if (bVar4 != 0) {
            GhidraSub((void *)&(local_64), 3, 1) = bVar4;
          }
          pPVar6 = pPVar6 + 0x10;
          local_64 = (uint)GhidraSub((void *)&(local_64), 3, 1) << 0x18;
          iVar2 = iVar2 + -1;
          *(int *)pPVar5 = local_64;
          pPVar5 = pPVar5 + 4;
        } while (0 < iVar2);
      }
      param_3 = param_3 + (longlong)param_4 * 4;
      local_68 = local_68 + 1;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (local_68 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,0>
// Address: 18004e0f4   Size: 1025 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N4@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelARGB8
   * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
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
            pPVar6 = param_5 + 0xc;
            pPVar5 = param_1;
            do {
              dVar7 = (double)_o_floor((double)(*(float *)pPVar6 * 255.0) + 0.5);
              uVar3 = (uint)dVar7;
              if ((uVar3 & 0xffffff00) != 0) {
                uVar3 = (uint)(byte)((*(float *)pPVar6 <= 0.0) - 1);
              }
              uVar3 = (uVar3 & 0xff) * (uint)param_8 + 0x80;
              uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) *
                      (uint)(byte)pPVar5[((longlong)param_3 - (longlong)param_1) + 3] + 0x80;
              cVar4 = (char)((uVar3 >> 8) + uVar3 >> 8);
              if (cVar4 == '\0') {
                local_54 = 0;
              }
              else {
                GhidraSub((void *)&(local_54), 0, 3) =
                     (undefined3)*(undefined4 *)(pPVar5 + ((longlong)param_3 - (longlong)param_1));
                local_54 = CONCAT13(cVar4,(undefined3)local_54);
              }
              *(undefined4 *)pPVar5 = local_54;
              pPVar6 = pPVar6 + 0x10;
              pPVar5 = pPVar5 + 4;
              iVar2 = iVar2 + -1;
            } while (0 < iVar2);
          }
        }
        else if (0 < iVar2) {
          pPVar6 = param_5 + 0xc;
          pPVar5 = param_1;
          do {
            fVar1 = *(float *)pPVar6;
            dVar7 = (double)_o_floor((double)((1.0 - fVar1) * 255.0) + 0.5);
            uVar3 = (uint)dVar7;
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((1.0 - fVar1 <= 0.0) - 1);
            }
            uVar3 = (uVar3 & 0xff) * (uint)param_8 + 0x80;
            uVar3 = (uint)(byte)~(byte)((uVar3 >> 8) + uVar3 >> 8) *
                    (uint)(byte)pPVar5[((longlong)param_3 - (longlong)param_1) + 3] + 0x80;
            cVar4 = (char)((uVar3 >> 8) + uVar3 >> 8);
            if (cVar4 == '\0') {
              local_54 = 0;
            }
            else {
              GhidraSub((void *)&(local_54), 0, 3) =
                   (undefined3)*(undefined4 *)(pPVar5 + ((longlong)param_3 - (longlong)param_1));
              local_54 = CONCAT13(cVar4,(undefined3)local_54);
            }
            *(undefined4 *)pPVar5 = local_54;
            pPVar6 = pPVar6 + 0x10;
            pPVar5 = pPVar5 + 4;
            iVar2 = iVar2 + -1;
          } while (0 < iVar2);
        }
      }
      else if (param_9) {
        if (0 < iVar2) {
          pPVar6 = param_5 + 0xc;
          pPVar5 = param_1;
          do {
            dVar7 = (double)_o_floor((double)(*(float *)pPVar6 * 255.0) + 0.5);
            uVar3 = (uint)dVar7;
            if ((uVar3 & 0xffffff00) != 0) {
              uVar3 = (uint)(byte)((*(float *)pPVar6 <= 0.0) - 1);
            }
            uVar3 = (uVar3 & 0xff) * (uint)param_8 + 0x80;
            uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) *
                    (uint)(byte)pPVar5[((longlong)param_3 - (longlong)param_1) + 3] + 0x80;
            cVar4 = (char)((uVar3 >> 8) + uVar3 >> 8);
            if (cVar4 == '\0') {
              local_54 = 0;
            }
            else {
              GhidraSub((void *)&(local_54), 0, 3) =
                   (undefined3)*(undefined4 *)(pPVar5 + ((longlong)param_3 - (longlong)param_1));
              local_54 = CONCAT13(cVar4,(undefined3)local_54);
            }
            *(undefined4 *)pPVar5 = local_54;
            pPVar6 = pPVar6 + 0x10;
            pPVar5 = pPVar5 + 4;
            iVar2 = iVar2 + -1;
          } while (0 < iVar2);
        }
      }
      else if (0 < iVar2) {
        pPVar6 = param_5 + 0xc;
        pPVar5 = param_1;
        do {
          fVar1 = *(float *)pPVar6;
          dVar7 = (double)_o_floor((double)((1.0 - fVar1) * 255.0) + 0.5);
          uVar3 = (uint)dVar7;
          if ((uVar3 & 0xffffff00) != 0) {
            uVar3 = (uint)(byte)((1.0 - fVar1 <= 0.0) - 1);
          }
          uVar3 = (uVar3 & 0xff) * (uint)param_8 + 0x80;
          uVar3 = ((uVar3 >> 8) + uVar3 >> 8 & 0xff) *
                  (uint)(byte)pPVar5[((longlong)param_3 - (longlong)param_1) + 3] + 0x80;
          cVar4 = (char)((uVar3 >> 8) + uVar3 >> 8);
          if (cVar4 == '\0') {
            local_54 = 0;
          }
          else {
            GhidraSub((void *)&(local_54), 0, 3) =
                 (undefined3)*(undefined4 *)(pPVar5 + ((longlong)param_3 - (longlong)param_1));
            local_54 = CONCAT13(cVar4,(undefined3)local_54);
          }
          *(undefined4 *)pPVar5 = local_54;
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::CopyBuffer<ImagingEngine__PixelARGB8>
// Address: 18004e590   Size: 138 bytes
// Mangled: ??$CopyBuffer@UPixelARGB8@ImagingEngine@@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::CopyBuffer__struct_ImagingEngine_PixelARGB8(struct
   ImagingEngine__PixelARGB8 * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__CopyBuffer__ImagingEngine_PixelARGB8
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,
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
      memcpy(param_1,param_3,(longlong)iVar1 << 2);
      param_3 = param_3 + (longlong)param_4 * 4;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar3 = iVar3 + 1;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_5);
    } while (iVar3 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::ProcessBuffers0<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F>
// Address: 18004f55c   Size: 1941 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer
   * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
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
LAB_18004f652:
    bVar5 = false;
  }
  else {
    bVar6 = RectT__ImagingEngine_IntegerTypes__Contains(&local_50,(tagRECT *)param_6);
    bVar5 = true;
    if (!bVar6) goto LAB_18004f652;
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
              if (param_12) goto LAB_18004f94c;
            }
            else if (param_12) goto LAB_18004f8bd;
            local_78 = (SystemImageReader *)0x0;
            ImageBuffer__GetSystemImageReader
                      (param_3,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
            pSVar10 = local_78;
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
                      ((PixelABGR32F *)local_70.pad_0x0,*(int *)&param_4->field_0x18,pPVar7,
                       *(int *)&pSVar3->field_0x18,
                       (PixelABGR32F *)
                       ((longlong)
                        (((*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4)) +
                         (*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) *
                         *(int *)&local_78->field_0x18) *
                        *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20),
                       *(int *)&local_78->field_0x18,param_6,param_8,param_9,true);
            goto LAB_18004fb6e;
          }
          if (param_9) goto LAB_18004f8bd;
        }
LAB_18004f94c:
        param_8 = 1.0 - param_8;
        iVar12 = *(int *)&pSVar3->field_0x18;
        goto LAB_18004f963;
      }
LAB_18004f8bd:
      iVar12 = *(int *)&pSVar3->field_0x18;
    }
    else {
      if (param_5 != false) {
        if (bVar5) {
          if (param_9) {
            if (param_12) goto LAB_18004fb82;
          }
          else if (param_12) goto LAB_18004f9a9;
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
              ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
                        (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
            }
            else {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
                        (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
            }
          }
          else if ((!param_10) || (!param_11)) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
                      (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
                      (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
          }
          goto LAB_18004fb6e;
        }
        if (param_9) {
LAB_18004f9a9:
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
          goto LAB_18004fc0a;
        }
      }
LAB_18004fb82:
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
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_0
                      ((PixelABGR32F *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_0
                      ((PixelABGR32F *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
          }
        }
        else if ((!param_10) || (!param_11)) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_1
                    ((PixelABGR32F *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_1
                    ((PixelABGR32F *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        goto LAB_18004fcad;
      }
    }
LAB_18004fc0a:
    BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__CopyBuffer__ImagingEngine_PixelABGR32F((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6);
  }
  else {
    if (cVar16 == '\0') {
LAB_18004f693:
      ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ZeroBuffer__ImagingEngine_PixelABGR32F
                ((PixelABGR32F *)
                 ((longlong)
                  ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) *
                     *(int *)&param_4->field_0x18 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20),*(int *)&param_4->field_0x18,param_6);
      goto LAB_18004fcad;
    }
    if (param_5 != false) {
      if (bVar5) {
        if (param_9) {
          if (param_12) goto LAB_18004f795;
        }
        else if (param_12) goto LAB_18004f693;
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
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
                    (pPVar7,iVar1,pPVar14,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
                    (pPVar7,iVar1,pPVar14,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
LAB_18004fb6e:
        (*pSVar10->vftable->_o__purecall_0x10)(pSVar10);
        goto LAB_18004fcad;
      }
      if (param_9) goto LAB_18004f693;
    }
LAB_18004f795:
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
        goto LAB_18004fc0a;
      }
    }
    else if (param_14 == 0) {
      BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
                ((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
      goto LAB_18004fcad;
    }
LAB_18004f963:
    ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
              ((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
  }
LAB_18004fcad:
  if (pSVar11 != (SystemImageReader *)0x0) {
    (*pSVar11->vftable->_o__purecall_0x10)(pSVar11);
  }
  if (pSVar3 != (SystemImageReader *)0x0) {
    (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::ProcessBuffers0<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8>
// Address: 180050c30   Size: 1941 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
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
LAB_180050d26:
    bVar5 = false;
  }
  else {
    bVar6 = RectT__ImagingEngine_IntegerTypes__Contains(&local_50,(tagRECT *)param_6);
    bVar5 = true;
    if (!bVar6) goto LAB_180050d26;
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
              if (param_12) goto LAB_180051020;
            }
            else if (param_12) goto LAB_180050f91;
            local_78 = (SystemImageReader *)0x0;
            ImageBuffer__GetSystemImageReader
                      (param_3,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
            pSVar10 = local_78;
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
                      ((PixelABGR32F *)local_70.pad_0x0,*(int *)&param_4->field_0x18,pPVar7,
                       *(int *)&pSVar3->field_0x18,
                       (PixelARGB8 *)
                       ((longlong)
                        (((*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4)) +
                         (*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) *
                         *(int *)&local_78->field_0x18) *
                        *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20),
                       *(int *)&local_78->field_0x18,param_6,param_8,param_9,true);
            goto LAB_180051242;
          }
          if (param_9) goto LAB_180050f91;
        }
LAB_180051020:
        param_8 = 1.0 - param_8;
        iVar12 = *(int *)&pSVar3->field_0x18;
        goto LAB_180051037;
      }
LAB_180050f91:
      iVar12 = *(int *)&pSVar3->field_0x18;
    }
    else {
      if (param_5 != false) {
        if (bVar5) {
          if (param_9) {
            if (param_12) goto LAB_180051256;
          }
          else if (param_12) goto LAB_18005107d;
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
              ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
                        (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
            }
            else {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
                        (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
            }
          }
          else if ((!param_10) || (!param_11)) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
                      (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
                      (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
          }
          goto LAB_180051242;
        }
        if (param_9) {
LAB_18005107d:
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
          goto LAB_1800512de;
        }
      }
LAB_180051256:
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
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_0
                      ((PixelABGR32F *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_0
                      ((PixelABGR32F *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
          }
        }
        else if ((!param_10) || (!param_11)) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_1
                    ((PixelABGR32F *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_1
                    ((PixelABGR32F *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        goto LAB_180051381;
      }
    }
LAB_1800512de:
    BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__CopyBuffer__ImagingEngine_PixelABGR32F((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6);
  }
  else {
    if (cVar16 == '\0') {
LAB_180050d67:
      ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ZeroBuffer__ImagingEngine_PixelABGR32F
                ((PixelABGR32F *)
                 ((longlong)
                  ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) *
                     *(int *)&param_4->field_0x18 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20),*(int *)&param_4->field_0x18,param_6);
      goto LAB_180051381;
    }
    if (param_5 != false) {
      if (bVar5) {
        if (param_9) {
          if (param_12) goto LAB_180050e69;
        }
        else if (param_12) goto LAB_180050d67;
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
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
                    (pPVar7,iVar1,pPVar15,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
                    (pPVar7,iVar1,pPVar15,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
LAB_180051242:
        (*pSVar10->vftable->_o__purecall_0x10)(pSVar10);
        goto LAB_180051381;
      }
      if (param_9) goto LAB_180050d67;
    }
LAB_180050e69:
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
        goto LAB_1800512de;
      }
    }
    else if (param_14 == 0) {
      BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
                ((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
      goto LAB_180051381;
    }
LAB_180051037:
    ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
              ((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
  }
LAB_180051381:
  if (pSVar11 != (SystemImageReader *)0x0) {
    (*pSVar11->vftable->_o__purecall_0x10)(pSVar11);
  }
  if (pSVar3 != (SystemImageReader *)0x0) {
    (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::ProcessBuffers0<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8>
// Address: 18005228c   Size: 1880 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@U12@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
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
LAB_180052382:
    bVar5 = false;
  }
  else {
    bVar6 = RectT__ImagingEngine_IntegerTypes__Contains(&local_50,(tagRECT *)param_6);
    bVar5 = true;
    if (!bVar6) goto LAB_180052382;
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
              if (param_12) goto LAB_18005266a;
            }
            else if (param_12) goto LAB_1800525de;
            local_78 = (SystemImageReader *)0x0;
            ImageBuffer__GetSystemImageReader
                      (param_3,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
            pSVar10 = local_78;
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
                      ((PixelARGB8 *)local_70.pad_0x0,*(int *)&param_4->field_0x18,pPVar7,
                       *(int *)&pSVar3->field_0x18,
                       (PixelARGB8 *)
                       ((longlong)
                        (((*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) *
                          *(int *)&local_78->field_0x18 +
                         (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4))) *
                        *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20),
                       *(int *)&local_78->field_0x18,param_6,param_8,param_9,true);
            goto LAB_180052870;
          }
          if (param_9) goto LAB_1800525de;
        }
LAB_18005266a:
        param_8 = ~param_8;
        iVar12 = *(int *)&pSVar3->field_0x18;
        goto LAB_180052676;
      }
LAB_1800525de:
      iVar12 = *(int *)&pSVar3->field_0x18;
    }
    else {
      if (param_5 != false) {
        if (bVar5) {
          if (param_9) {
            if (param_12) goto LAB_180052884;
          }
          else if (param_12) goto LAB_1800526ba;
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
              ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
                        (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
            }
            else {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
                        (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
            }
          }
          else if ((!param_10) || (!param_11)) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
                      (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
                      (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
          }
          goto LAB_180052870;
        }
        if (param_9) {
LAB_1800526ba:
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
          goto LAB_180052903;
        }
      }
LAB_180052884:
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
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_0
                      ((PixelARGB8 *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_0
                      ((PixelARGB8 *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
          }
        }
        else if ((!param_10) || (!param_11)) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_1
                    ((PixelARGB8 *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_1
                    ((PixelARGB8 *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        goto LAB_1800529a0;
      }
    }
LAB_180052903:
    ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__CopyBuffer__ImagingEngine_PixelARGB8((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6);
  }
  else {
    if (cVar16 == '\0') {
LAB_1800523c3:
      BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ZeroBuffer__ImagingEngine_PixelARGB8
                ((PixelARGB8 *)
                 ((longlong)
                  ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) *
                     *(int *)&param_4->field_0x18 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20),*(int *)&param_4->field_0x18,param_6);
      goto LAB_1800529a0;
    }
    if (param_5 != false) {
      if (bVar5) {
        if (param_9) {
          if (param_12) goto LAB_1800524c1;
        }
        else if (param_12) goto LAB_1800523c3;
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
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
                    (pPVar7,iVar1,pPVar14,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
                    (pPVar7,iVar1,pPVar14,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
LAB_180052870:
        (*pSVar10->vftable->_o__purecall_0x10)(pSVar10);
        goto LAB_1800529a0;
      }
      if (param_9) goto LAB_1800523c3;
    }
LAB_1800524c1:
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
        goto LAB_180052903;
      }
    }
    else if (param_14 == 0) {
      BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_0
                ((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
      goto LAB_1800529a0;
    }
LAB_180052676:
    ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_1
              ((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
  }
LAB_1800529a0:
  if (pSVar11 != (SystemImageReader *)0x0) {
    (*pSVar11->vftable->_o__purecall_0x10)(pSVar11);
  }
  if (pSVar3 != (SystemImageReader *)0x0) {
    (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::ProcessBuffers0<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F>
// Address: 1800538ac   Size: 1880 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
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
LAB_1800539a2:
    bVar5 = false;
  }
  else {
    bVar6 = RectT__ImagingEngine_IntegerTypes__Contains(&local_50,(tagRECT *)param_6);
    bVar5 = true;
    if (!bVar6) goto LAB_1800539a2;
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
              if (param_12) goto LAB_180053c8a;
            }
            else if (param_12) goto LAB_180053bfe;
            local_78 = (SystemImageReader *)0x0;
            ImageBuffer__GetSystemImageReader
                      (param_3,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
            pSVar10 = local_78;
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
                      ((PixelARGB8 *)local_70.pad_0x0,*(int *)&param_4->field_0x18,pPVar7,
                       *(int *)&pSVar3->field_0x18,
                       (PixelABGR32F *)
                       ((longlong)
                        (((*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) *
                          *(int *)&local_78->field_0x18 +
                         (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4))) *
                        *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20),
                       *(int *)&local_78->field_0x18,param_6,param_8,param_9,true);
            goto LAB_180053e90;
          }
          if (param_9) goto LAB_180053bfe;
        }
LAB_180053c8a:
        param_8 = ~param_8;
        iVar12 = *(int *)&pSVar3->field_0x18;
        goto LAB_180053c96;
      }
LAB_180053bfe:
      iVar12 = *(int *)&pSVar3->field_0x18;
    }
    else {
      if (param_5 != false) {
        if (bVar5) {
          if (param_9) {
            if (param_12) goto LAB_180053ea4;
          }
          else if (param_12) goto LAB_180053cda;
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
              ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
                        (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
            }
            else {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
                        (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
            }
          }
          else if ((!param_10) || (!param_11)) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
                      (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
                      (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
          }
          goto LAB_180053e90;
        }
        if (param_9) {
LAB_180053cda:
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
          goto LAB_180053f23;
        }
      }
LAB_180053ea4:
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
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_0
                      ((PixelARGB8 *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_0
                      ((PixelARGB8 *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
          }
        }
        else if ((!param_10) || (!param_11)) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_1
                    ((PixelARGB8 *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_1
                    ((PixelARGB8 *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        goto LAB_180053fc0;
      }
    }
LAB_180053f23:
    ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__CopyBuffer__ImagingEngine_PixelARGB8((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6);
  }
  else {
    if (cVar16 == '\0') {
LAB_1800539e3:
      BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ZeroBuffer__ImagingEngine_PixelARGB8
                ((PixelARGB8 *)
                 ((longlong)
                  ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) *
                     *(int *)&param_4->field_0x18 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20),*(int *)&param_4->field_0x18,param_6);
      goto LAB_180053fc0;
    }
    if (param_5 != false) {
      if (bVar5) {
        if (param_9) {
          if (param_12) goto LAB_180053ae1;
        }
        else if (param_12) goto LAB_1800539e3;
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
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
                    (pPVar7,iVar1,pPVar15,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
                    (pPVar7,iVar1,pPVar15,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
LAB_180053e90:
        (*pSVar10->vftable->_o__purecall_0x10)(pSVar10);
        goto LAB_180053fc0;
      }
      if (param_9) goto LAB_1800539e3;
    }
LAB_180053ae1:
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
        goto LAB_180053f23;
      }
    }
    else if (param_14 == 0) {
      BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_0
                ((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
      goto LAB_180053fc0;
    }
LAB_180053c96:
    ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_1
              ((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
  }
LAB_180053fc0:
  if (pSVar11 != (SystemImageReader *)0x0) {
    (*pSVar11->vftable->_o__purecall_0x10)(pSVar11);
  }
  if (pSVar3 != (SystemImageReader *)0x0) {
    (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::ProcessBuffers1<ImagingEngine__PixelABGR32F>
// Address: 18005416c   Size: 166 bytes
// Mangled: ??$ProcessBuffers1@UPixelABGR32F@ImagingEngine@@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@SAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::ProcessBuffers1<struct
   ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ProcessBuffers1__ImagingEngine_PixelABGR32F
          (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,SystemImageWriter *param_4
          ,bool param_5,RectT__ImagingEngine_IntegerTypes *param_6,
          RectT__ImagingEngine_IntegerTypes *param_7,float param_8,bool param_9,bool param_10,
          bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  if ((param_3 == (ImageBuffer *)0x0) || (*(int *)(param_3->field_0x8 + 0x1c) == 0)) {
    ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14);
  }
  else if (*(int *)(param_3->field_0x8 + 0x1c) == 3) {
    ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14);
    return;
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::ProcessBuffers1<ImagingEngine__PixelARGB8>
// Address: 180054374   Size: 162 bytes
// Mangled: ??$ProcessBuffers1@UPixelARGB8@ImagingEngine@@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@SAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::ProcessBuffers1<struct
   ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ProcessBuffers1__ImagingEngine_PixelARGB8
          (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,SystemImageWriter *param_4
          ,bool param_5,RectT__ImagingEngine_IntegerTypes *param_6,
          RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8,bool param_9,bool param_10,
          bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  if ((param_3 == (ImageBuffer *)0x0) || (*(int *)(param_3->field_0x8 + 0x1c) == 0)) {
    ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14);
  }
  else if (*(int *)(param_3->field_0x8 + 0x1c) == 3) {
    ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14);
    return;
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__OverlayBlendEffectProcessing>::ZeroBuffer<ImagingEngine__PixelABGR32F>
// Address: 1800547ac   Size: 124 bytes
// Mangled: ??$ZeroBuffer@UPixelABGR32F@ImagingEngine@@@?$BlendEffectProcessing@VOverlayBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__OverlayBlendEffectProcessing>::ZeroBuffer<struct
   ImagingEngine__PixelABGR32F>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ZeroBuffer__ImagingEngine_PixelABGR32F
          (PixelABGR32F *param_1,int param_2,RectT__ImagingEngine_IntegerTypes *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_3);
  iVar3 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_3);
  if (0 < iVar2) {
    do {
      memset(param_1,0,(longlong)iVar1 << 4);
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar3 = iVar3 + 1;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_3);
    } while (iVar3 < iVar2);
  }
  return;
}

