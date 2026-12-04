// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>
#include "../types.h"

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,1>
// Address: 18002fbe4   Size: 646 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_1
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
  float local_60;
  float fStack_5c;
  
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
            fVar7 = *(float *)pPVar4;
            fVar8 = *(float *)(pPVar4 + 4);
            fVar10 = *(float *)(pPVar4 + 8);
            fVar9 = *(float *)(pPVar4 + 0xc);
          }
          else if (param_8 == 1.0) {
            fVar7 = *(float *)pPVar1;
            fVar8 = *(float *)(pPVar1 + 4);
            fVar10 = *(float *)(pPVar1 + 8);
            fVar9 = *(float *)(pPVar1 + 0xc);
          }
          else {
            fVar10 = *(float *)(pPVar4 + 0xc);
            fVar2 = *(float *)(pPVar1 + 0xc);
            fVar9 = (fVar2 - fVar10) * param_8 + fVar10;
            if (fVar9 == 1.0) {
              fVar7 = (fVar2 * *(float *)pPVar1 - fVar10 * *(float *)pPVar4) * param_8 +
                      fVar10 * *(float *)pPVar4;
              fVar8 = (fVar2 * *(float *)(pPVar1 + 4) - fVar10 * *(float *)(pPVar4 + 4)) * param_8 +
                      fVar10 * *(float *)(pPVar4 + 4);
              fVar10 = (fVar2 * *(float *)(pPVar1 + 8) - fVar10 * *(float *)(pPVar4 + 8)) * param_8
                       + fVar10 * *(float *)(pPVar4 + 8);
            }
            else if (fVar9 == 0.0) {
              fVar7 = (*(float *)pPVar1 - *(float *)pPVar4) * param_8 + *(float *)pPVar4;
              fVar8 = (*(float *)(pPVar1 + 4) - *(float *)(pPVar4 + 4)) * param_8 +
                      *(float *)(pPVar4 + 4);
              fVar10 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar4 + 8)) * param_8 +
                       *(float *)(pPVar4 + 8);
            }
            else {
              fVar7 = ((fVar2 * *(float *)pPVar1 - fVar10 * *(float *)pPVar4) * param_8 +
                      fVar10 * *(float *)pPVar4) / fVar9;
              fVar8 = ((fVar2 * *(float *)(pPVar1 + 4) - fVar10 * *(float *)(pPVar4 + 4)) * param_8
                      + fVar10 * *(float *)(pPVar4 + 4)) / fVar9;
              fVar10 = ((fVar2 * *(float *)(pPVar1 + 8) - fVar10 * *(float *)(pPVar4 + 8)) * param_8
                       + fVar10 * *(float *)(pPVar4 + 8)) / fVar9;
            }
          }
          *(float *)pPVar5 = fVar7;
          *(float *)(pPVar5 + 4) = fVar8;
          *(float *)(pPVar5 + 8) = fVar10;
          *(float *)(pPVar5 + 0xc) = fVar9;
          pPVar5 = pPVar5 + 0x10;
          iVar3 = iVar3 + -1;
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,0>
// Address: 180030700   Size: 519 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_0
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
  undefined8 local_40;
  float fStack_38;
  float fStack_34;
  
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
          fVar7 = param_8 * *(float *)(pPVar1 + 0xc);
          if (fVar7 == 0.0) {
            GhidraSub((void *)&(local_40), 0, 4) = *(float *)pPVar4;
            GhidraSub((void *)&(local_40), 4, 4) = *(float *)(pPVar4 + 4);
            fStack_38 = *(float *)(pPVar4 + 8);
            fStack_34 = *(float *)(pPVar4 + 0xc);
          }
          else {
            fVar2 = *(float *)(pPVar4 + 0xc);
            if (fVar2 == 0.0) {
              local_40 = *(undefined8 *)pPVar1;
              fStack_38 = (float)*(undefined8 *)(pPVar1 + 8);
              fStack_34 = fVar7;
            }
            else {
              if (fVar7 == 1.0) {
                GhidraSub((void *)&(local_40), 0, 4) = *(float *)pPVar1;
                GhidraSub((void *)&(local_40), 4, 4) = *(float *)(pPVar1 + 4);
                fStack_38 = *(float *)(pPVar1 + 8);
                fStack_34 = *(float *)(pPVar1 + 0xc);
                goto LAB_1800308af;
              }
              fStack_34 = (fVar2 - fVar2 * fVar7) + fVar7;
              if (fStack_34 == 1.0) {
                fVar8 = (*(float *)pPVar1 - fVar2 * *(float *)pPVar4) * fVar7 +
                        fVar2 * *(float *)pPVar4;
                fVar9 = (*(float *)(pPVar1 + 4) - fVar2 * *(float *)(pPVar4 + 4)) * fVar7 +
                        fVar2 * *(float *)(pPVar4 + 4);
                fStack_38 = (*(float *)(pPVar1 + 8) - fVar2 * *(float *)(pPVar4 + 8)) * fVar7 +
                            fVar2 * *(float *)(pPVar4 + 8);
              }
              else {
                fVar8 = ((*(float *)pPVar1 - fVar2 * *(float *)pPVar4) * fVar7 +
                        fVar2 * *(float *)pPVar4) / fStack_34;
                fVar9 = ((*(float *)(pPVar1 + 4) - fVar2 * *(float *)(pPVar4 + 4)) * fVar7 +
                        fVar2 * *(float *)(pPVar4 + 4)) / fStack_34;
                fStack_38 = ((*(float *)(pPVar1 + 8) - fVar2 * *(float *)(pPVar4 + 8)) * fVar7 +
                            fVar2 * *(float *)(pPVar4 + 8)) / fStack_34;
              }
              local_40 = CONCAT44(fVar9,fVar8);
            }
          }
LAB_1800308af:
          *(float *)pPVar5 = (float)local_40;
          *(float *)(pPVar5 + 4) = GhidraSub((void *)&(local_40), 4, 4);
          *(float *)(pPVar5 + 8) = fStack_38;
          *(float *)(pPVar5 + 0xc) = fStack_34;
          pPVar5 = pPVar5 + 0x10;
          iVar3 = iVar3 + -1;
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,1>
// Address: 1800314e4   Size: 1186 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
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
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  
  iVar7 = 0;
  iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar4) {
    do {
      iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar4) {
          pPVar5 = param_1;
          pPVar6 = param_3;
          do {
            pPVar1 = pPVar6 + ((longlong)param_5 - (longlong)param_3);
            fVar8 = param_10 * *(float *)(pPVar5 + (longlong)(param_7 + (0xc - (longlong)param_1)));
            if (fVar8 == 0.0) {
              local_90 = *(float *)pPVar6;
              fStack_8c = *(float *)(pPVar6 + 4);
              fStack_88 = *(float *)(pPVar6 + 8);
              fStack_84 = *(float *)(pPVar6 + 0xc);
            }
            else if (fVar8 == 1.0) {
              local_90 = *(float *)pPVar1;
              fStack_8c = *(float *)(pPVar1 + 4);
              fStack_88 = *(float *)(pPVar1 + 8);
              fStack_84 = *(float *)(pPVar1 + 0xc);
            }
            else {
              fVar2 = *(float *)(pPVar6 + 0xc);
              fVar3 = *(float *)(pPVar1 + 0xc);
              fStack_84 = (fVar3 - fVar2) * fVar8 + fVar2;
              if (fStack_84 == 1.0) {
                local_90 = (fVar3 * *(float *)pPVar1 - fVar2 * *(float *)pPVar6) * fVar8 +
                           fVar2 * *(float *)pPVar6;
                fStack_8c = (fVar3 * *(float *)(pPVar1 + 4) - fVar2 * *(float *)(pPVar6 + 4)) *
                            fVar8 + fVar2 * *(float *)(pPVar6 + 4);
                fStack_88 = (fVar3 * *(float *)(pPVar1 + 8) - fVar2 * *(float *)(pPVar6 + 8)) *
                            fVar8 + fVar2 * *(float *)(pPVar6 + 8);
              }
              else if (fStack_84 == 0.0) {
                local_90 = (*(float *)pPVar1 - *(float *)pPVar6) * fVar8 + *(float *)pPVar6;
                fStack_8c = (*(float *)(pPVar1 + 4) - *(float *)(pPVar6 + 4)) * fVar8 +
                            *(float *)(pPVar6 + 4);
                fStack_88 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar6 + 8)) * fVar8 +
                            *(float *)(pPVar6 + 8);
              }
              else {
                local_90 = ((*(float *)pPVar1 * fVar3 - fVar2 * *(float *)pPVar6) * fVar8 +
                           fVar2 * *(float *)pPVar6) / fStack_84;
                fStack_8c = ((*(float *)(pPVar1 + 4) * fVar3 - fVar2 * *(float *)(pPVar6 + 4)) *
                             fVar8 + fVar2 * *(float *)(pPVar6 + 4)) / fStack_84;
                fStack_88 = ((*(float *)(pPVar1 + 8) * fVar3 - fVar2 * *(float *)(pPVar6 + 8)) *
                             fVar8 + fVar2 * *(float *)(pPVar6 + 8)) / fStack_84;
              }
            }
            iVar4 = iVar4 + -1;
            *(ulonglong *)pPVar5 = CONCAT44(fStack_8c,local_90);
            *(ulonglong *)(pPVar5 + 8) = CONCAT44(fStack_84,fStack_88);
            pPVar5 = pPVar5 + 0x10;
            pPVar6 = pPVar6 + 0x10;
          } while (0 < iVar4);
        }
      }
      else if (0 < iVar4) {
        pPVar5 = param_1;
        pPVar6 = param_3;
        do {
          pPVar1 = pPVar6 + ((longlong)param_5 - (longlong)param_3);
          fVar8 = (1.0 - *(float *)(pPVar5 + (longlong)(param_7 + (0xc - (longlong)param_1)))) *
                  param_10;
          if (fVar8 == 0.0) {
            local_80 = *(float *)pPVar6;
            fStack_7c = *(float *)(pPVar6 + 4);
            fStack_78 = *(float *)(pPVar6 + 8);
            fStack_74 = *(float *)(pPVar6 + 0xc);
          }
          else if (fVar8 == 1.0) {
            local_80 = *(float *)pPVar1;
            fStack_7c = *(float *)(pPVar1 + 4);
            fStack_78 = *(float *)(pPVar1 + 8);
            fStack_74 = *(float *)(pPVar1 + 0xc);
          }
          else {
            fVar2 = *(float *)(pPVar6 + 0xc);
            fVar3 = *(float *)(pPVar1 + 0xc);
            fStack_74 = (fVar3 - fVar2) * fVar8 + fVar2;
            if (fStack_74 == 1.0) {
              local_80 = (fVar3 * *(float *)pPVar1 - fVar2 * *(float *)pPVar6) * fVar8 +
                         fVar2 * *(float *)pPVar6;
              fStack_7c = (fVar3 * *(float *)(pPVar1 + 4) - fVar2 * *(float *)(pPVar6 + 4)) * fVar8
                          + fVar2 * *(float *)(pPVar6 + 4);
              fStack_78 = (fVar3 * *(float *)(pPVar1 + 8) - fVar2 * *(float *)(pPVar6 + 8)) * fVar8
                          + fVar2 * *(float *)(pPVar6 + 8);
            }
            else if (fStack_74 == 0.0) {
              local_80 = (*(float *)pPVar1 - *(float *)pPVar6) * fVar8 + *(float *)pPVar6;
              fStack_7c = (*(float *)(pPVar1 + 4) - *(float *)(pPVar6 + 4)) * fVar8 +
                          *(float *)(pPVar6 + 4);
              fStack_78 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar6 + 8)) * fVar8 +
                          *(float *)(pPVar6 + 8);
            }
            else {
              local_80 = ((fVar3 * *(float *)pPVar1 - fVar2 * *(float *)pPVar6) * fVar8 +
                         fVar2 * *(float *)pPVar6) / fStack_74;
              fStack_7c = ((*(float *)(pPVar1 + 4) * fVar3 - fVar2 * *(float *)(pPVar6 + 4)) * fVar8
                          + fVar2 * *(float *)(pPVar6 + 4)) / fStack_74;
              fStack_78 = ((fVar3 * *(float *)(pPVar1 + 8) - fVar2 * *(float *)(pPVar6 + 8)) * fVar8
                          + fVar2 * *(float *)(pPVar6 + 8)) / fStack_74;
            }
          }
          iVar4 = iVar4 + -1;
          *(ulonglong *)pPVar5 = CONCAT44(fStack_7c,local_80);
          *(ulonglong *)(pPVar5 + 8) = CONCAT44(fStack_74,fStack_78);
          pPVar5 = pPVar5 + 0x10;
          pPVar6 = pPVar6 + 0x10;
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0>
// Address: 1800329d8   Size: 979 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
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
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  iVar5 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar2) {
          pPVar3 = param_1;
          pPVar4 = param_3;
          do {
            pPVar1 = pPVar4 + ((longlong)param_5 - (longlong)param_3);
            fVar8 = param_10 * *(float *)(pPVar3 + (longlong)(param_7 + (0xc - (longlong)param_1)))
                    * *(float *)(pPVar1 + 0xc);
            if (fVar8 == 0.0) {
              fVar8 = *(float *)pPVar4;
              fVar6 = *(float *)(pPVar4 + 4);
              fVar7 = *(float *)(pPVar4 + 8);
              fVar9 = *(float *)(pPVar4 + 0xc);
LAB_180032b09:
              local_70 = CONCAT44(fVar6,fVar8);
              uStack_68 = CONCAT44(fVar9,fVar7);
            }
            else {
              fVar6 = *(float *)(pPVar4 + 0xc);
              if (fVar6 == 0.0) {
                local_70 = *(undefined8 *)pPVar1;
                uStack_68 = CONCAT44(fVar8,(int)*(undefined8 *)(pPVar1 + 8));
              }
              else {
                if (fVar8 == 1.0) {
                  fVar8 = *(float *)pPVar1;
                  fVar6 = *(float *)(pPVar1 + 4);
                  fVar7 = *(float *)(pPVar1 + 8);
                  fVar9 = *(float *)(pPVar1 + 0xc);
                  goto LAB_180032b09;
                }
                fVar7 = (fVar6 - fVar6 * fVar8) + fVar8;
                if (fVar7 == 1.0) {
                  fVar9 = (*(float *)pPVar1 - fVar6 * *(float *)pPVar4) * fVar8 +
                          fVar6 * *(float *)pPVar4;
                  fVar10 = (*(float *)(pPVar1 + 4) - fVar6 * *(float *)(pPVar4 + 4)) * fVar8 +
                           fVar6 * *(float *)(pPVar4 + 4);
                  fVar8 = (*(float *)(pPVar1 + 8) - fVar6 * *(float *)(pPVar4 + 8)) * fVar8 +
                          fVar6 * *(float *)(pPVar4 + 8);
                }
                else {
                  fVar9 = ((*(float *)pPVar1 - fVar6 * *(float *)pPVar4) * fVar8 +
                          fVar6 * *(float *)pPVar4) / fVar7;
                  fVar10 = ((*(float *)(pPVar1 + 4) - fVar6 * *(float *)(pPVar4 + 4)) * fVar8 +
                           fVar6 * *(float *)(pPVar4 + 4)) / fVar7;
                  fVar8 = ((*(float *)(pPVar1 + 8) - fVar6 * *(float *)(pPVar4 + 8)) * fVar8 +
                          fVar6 * *(float *)(pPVar4 + 8)) / fVar7;
                }
                uStack_68 = CONCAT44(fVar7,fVar8);
                local_70 = CONCAT44(fVar10,fVar9);
              }
            }
            iVar2 = iVar2 + -1;
            *(undefined8 *)pPVar3 = local_70;
            *(undefined8 *)(pPVar3 + 8) = uStack_68;
            pPVar3 = pPVar3 + 0x10;
            pPVar4 = pPVar4 + 0x10;
          } while (0 < iVar2);
        }
      }
      else if (0 < iVar2) {
        pPVar3 = param_1;
        pPVar4 = param_3;
        do {
          pPVar1 = pPVar4 + ((longlong)param_5 - (longlong)param_3);
          fVar8 = (1.0 - *(float *)(pPVar3 + (longlong)(param_7 + (0xc - (longlong)param_1)))) *
                  param_10 * *(float *)(pPVar1 + 0xc);
          if (fVar8 == 0.0) {
            fVar8 = *(float *)pPVar4;
            fVar6 = *(float *)(pPVar4 + 4);
            fVar7 = *(float *)(pPVar4 + 8);
            fVar9 = *(float *)(pPVar4 + 0xc);
LAB_180032c6a:
            local_60 = CONCAT44(fVar6,fVar8);
            uStack_58 = CONCAT44(fVar9,fVar7);
          }
          else {
            fVar6 = *(float *)(pPVar4 + 0xc);
            if (fVar6 == 0.0) {
              local_60 = *(undefined8 *)pPVar1;
              uStack_58 = CONCAT44(fVar8,(int)*(undefined8 *)(pPVar1 + 8));
            }
            else {
              if (fVar8 == 1.0) {
                fVar8 = *(float *)pPVar1;
                fVar6 = *(float *)(pPVar1 + 4);
                fVar7 = *(float *)(pPVar1 + 8);
                fVar9 = *(float *)(pPVar1 + 0xc);
                goto LAB_180032c6a;
              }
              fVar7 = (fVar6 - fVar6 * fVar8) + fVar8;
              if (fVar7 == 1.0) {
                fVar9 = (*(float *)pPVar1 - fVar6 * *(float *)pPVar4) * fVar8 +
                        fVar6 * *(float *)pPVar4;
                fVar10 = (*(float *)(pPVar1 + 4) - fVar6 * *(float *)(pPVar4 + 4)) * fVar8 +
                         fVar6 * *(float *)(pPVar4 + 4);
                fVar8 = (*(float *)(pPVar1 + 8) - fVar6 * *(float *)(pPVar4 + 8)) * fVar8 +
                        fVar6 * *(float *)(pPVar4 + 8);
              }
              else {
                fVar9 = ((*(float *)pPVar1 - fVar6 * *(float *)pPVar4) * fVar8 +
                        fVar6 * *(float *)pPVar4) / fVar7;
                fVar10 = ((*(float *)(pPVar1 + 4) - fVar6 * *(float *)(pPVar4 + 4)) * fVar8 +
                         fVar6 * *(float *)(pPVar4 + 4)) / fVar7;
                fVar8 = ((*(float *)(pPVar1 + 8) - fVar6 * *(float *)(pPVar4 + 8)) * fVar8 +
                        fVar6 * *(float *)(pPVar4 + 8)) / fVar7;
              }
              uStack_58 = CONCAT44(fVar7,fVar8);
              local_60 = CONCAT44(fVar10,fVar9);
            }
          }
          iVar2 = iVar2 + -1;
          *(undefined8 *)pPVar3 = local_60;
          *(undefined8 *)(pPVar3 + 8) = uStack_58;
          pPVar3 = pPVar3 + 0x10;
          pPVar4 = pPVar4 + 0x10;
        } while (0 < iVar2);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      iVar5 = iVar5 + 1;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (iVar5 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,1>
// Address: 180033d88   Size: 1250 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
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
  int local_b8;
  float local_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  float local_80;
  float fStack_7c;
  float fStack_78;
  float fStack_74;
  
  local_b8 = 0;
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
            fVar8 = param_10 * (float)(&DAT_18019c0e0)[(byte)*pPVar7];
            if (fVar8 == 0.0) {
              local_90 = *(float *)pPVar5;
              fStack_8c = *(float *)(pPVar5 + 4);
              fStack_88 = *(float *)(pPVar5 + 8);
              fStack_84 = *(float *)(pPVar5 + 0xc);
            }
            else if (fVar8 == 1.0) {
              local_90 = *(float *)pPVar1;
              fStack_8c = *(float *)(pPVar1 + 4);
              fStack_88 = *(float *)(pPVar1 + 8);
              fStack_84 = *(float *)(pPVar1 + 0xc);
            }
            else {
              fVar2 = *(float *)(pPVar5 + 0xc);
              fVar3 = *(float *)(pPVar1 + 0xc);
              fStack_84 = (fVar3 - fVar2) * fVar8 + fVar2;
              if (fStack_84 == 1.0) {
                local_90 = (fVar3 * *(float *)pPVar1 - fVar2 * *(float *)pPVar5) * fVar8 +
                           fVar2 * *(float *)pPVar5;
                fStack_8c = (fVar3 * *(float *)(pPVar1 + 4) - fVar2 * *(float *)(pPVar5 + 4)) *
                            fVar8 + fVar2 * *(float *)(pPVar5 + 4);
                fStack_88 = (fVar3 * *(float *)(pPVar1 + 8) - fVar2 * *(float *)(pPVar5 + 8)) *
                            fVar8 + fVar2 * *(float *)(pPVar5 + 8);
              }
              else if (fStack_84 == 0.0) {
                local_90 = (*(float *)pPVar1 - *(float *)pPVar5) * fVar8 + *(float *)pPVar5;
                fStack_8c = (*(float *)(pPVar1 + 4) - *(float *)(pPVar5 + 4)) * fVar8 +
                            *(float *)(pPVar5 + 4);
                fStack_88 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar5 + 8)) * fVar8 +
                            *(float *)(pPVar5 + 8);
              }
              else {
                local_90 = ((fVar3 * *(float *)pPVar1 - fVar2 * *(float *)pPVar5) * fVar8 +
                           fVar2 * *(float *)pPVar5) / fStack_84;
                fStack_8c = ((fVar3 * *(float *)(pPVar1 + 4) - fVar2 * *(float *)(pPVar5 + 4)) *
                             fVar8 + fVar2 * *(float *)(pPVar5 + 4)) / fStack_84;
                fStack_88 = ((fVar3 * *(float *)(pPVar1 + 8) - fVar2 * *(float *)(pPVar5 + 8)) *
                             fVar8 + fVar2 * *(float *)(pPVar5 + 8)) / fStack_84;
              }
            }
            pPVar7 = pPVar7 + 4;
            iVar4 = iVar4 + -1;
            *(ulonglong *)pPVar6 = CONCAT44(fStack_8c,local_90);
            *(ulonglong *)(pPVar6 + 8) = CONCAT44(fStack_84,fStack_88);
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
          fVar8 = param_10 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar7];
          if (fVar8 == 0.0) {
            local_80 = *(float *)pPVar5;
            fStack_7c = *(float *)(pPVar5 + 4);
            fStack_78 = *(float *)(pPVar5 + 8);
            fStack_74 = *(float *)(pPVar5 + 0xc);
          }
          else if (fVar8 == 1.0) {
            local_80 = *(float *)pPVar1;
            fStack_7c = *(float *)(pPVar1 + 4);
            fStack_78 = *(float *)(pPVar1 + 8);
            fStack_74 = *(float *)(pPVar1 + 0xc);
          }
          else {
            fVar2 = *(float *)(pPVar5 + 0xc);
            fVar3 = *(float *)(pPVar1 + 0xc);
            fStack_74 = (fVar3 - fVar2) * fVar8 + fVar2;
            if (fStack_74 == 1.0) {
              local_80 = (fVar3 * *(float *)pPVar1 - fVar2 * *(float *)pPVar5) * fVar8 +
                         fVar2 * *(float *)pPVar5;
              fStack_7c = (fVar3 * *(float *)(pPVar1 + 4) - fVar2 * *(float *)(pPVar5 + 4)) * fVar8
                          + fVar2 * *(float *)(pPVar5 + 4);
              fStack_78 = (fVar3 * *(float *)(pPVar1 + 8) - fVar2 * *(float *)(pPVar5 + 8)) * fVar8
                          + fVar2 * *(float *)(pPVar5 + 8);
            }
            else if (fStack_74 == 0.0) {
              local_80 = (*(float *)pPVar1 - *(float *)pPVar5) * fVar8 + *(float *)pPVar5;
              fStack_7c = (*(float *)(pPVar1 + 4) - *(float *)(pPVar5 + 4)) * fVar8 +
                          *(float *)(pPVar5 + 4);
              fStack_78 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar5 + 8)) * fVar8 +
                          *(float *)(pPVar5 + 8);
            }
            else {
              local_80 = ((fVar3 * *(float *)pPVar1 - fVar2 * *(float *)pPVar5) * fVar8 +
                         fVar2 * *(float *)pPVar5) / fStack_74;
              fStack_7c = ((fVar3 * *(float *)(pPVar1 + 4) - fVar2 * *(float *)(pPVar5 + 4)) * fVar8
                          + fVar2 * *(float *)(pPVar5 + 4)) / fStack_74;
              fStack_78 = ((fVar3 * *(float *)(pPVar1 + 8) - fVar2 * *(float *)(pPVar5 + 8)) * fVar8
                          + fVar2 * *(float *)(pPVar5 + 8)) / fStack_74;
            }
          }
          pPVar7 = pPVar7 + 4;
          iVar4 = iVar4 + -1;
          *(ulonglong *)pPVar6 = CONCAT44(fStack_7c,local_80);
          *(ulonglong *)(pPVar6 + 8) = CONCAT44(fStack_74,fStack_78);
          pPVar6 = pPVar6 + 0x10;
          pPVar5 = pPVar5 + 0x10;
        } while (0 < iVar4);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      local_b8 = local_b8 + 1;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_b8 < iVar4);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0>
// Address: 180035320   Size: 1025 bytes
// Mangled: ??$BlendBuffer@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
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
  int local_98;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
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
            fVar8 = param_10 * (float)(&DAT_18019c0e0)[(byte)*pPVar5] * *(float *)(pPVar1 + 0xc);
            if (fVar8 == 0.0) {
              fVar8 = *(float *)pPVar4;
              fVar6 = *(float *)(pPVar4 + 4);
              fVar7 = *(float *)(pPVar4 + 8);
              fVar9 = *(float *)(pPVar4 + 0xc);
LAB_180035459:
              local_70 = CONCAT44(fVar6,fVar8);
              uStack_68 = CONCAT44(fVar9,fVar7);
            }
            else {
              fVar6 = *(float *)(pPVar4 + 0xc);
              if (fVar6 == 0.0) {
                local_70 = *(undefined8 *)pPVar1;
                uStack_68 = CONCAT44(fVar8,(int)*(undefined8 *)(pPVar1 + 8));
              }
              else {
                if (fVar8 == 1.0) {
                  fVar8 = *(float *)pPVar1;
                  fVar6 = *(float *)(pPVar1 + 4);
                  fVar7 = *(float *)(pPVar1 + 8);
                  fVar9 = *(float *)(pPVar1 + 0xc);
                  goto LAB_180035459;
                }
                fVar7 = (fVar6 - fVar6 * fVar8) + fVar8;
                if (fVar7 == 1.0) {
                  fVar9 = (*(float *)pPVar1 - fVar6 * *(float *)pPVar4) * fVar8 +
                          fVar6 * *(float *)pPVar4;
                  fVar10 = (*(float *)(pPVar1 + 4) - fVar6 * *(float *)(pPVar4 + 4)) * fVar8 +
                           fVar6 * *(float *)(pPVar4 + 4);
                  fVar8 = (*(float *)(pPVar1 + 8) - fVar6 * *(float *)(pPVar4 + 8)) * fVar8 +
                          fVar6 * *(float *)(pPVar4 + 8);
                }
                else {
                  fVar9 = ((*(float *)pPVar1 - fVar6 * *(float *)pPVar4) * fVar8 +
                          fVar6 * *(float *)pPVar4) / fVar7;
                  fVar10 = ((*(float *)(pPVar1 + 4) - fVar6 * *(float *)(pPVar4 + 4)) * fVar8 +
                           fVar6 * *(float *)(pPVar4 + 4)) / fVar7;
                  fVar8 = ((*(float *)(pPVar1 + 8) - fVar6 * *(float *)(pPVar4 + 8)) * fVar8 +
                          fVar6 * *(float *)(pPVar4 + 8)) / fVar7;
                }
                uStack_68 = CONCAT44(fVar7,fVar8);
                local_70 = CONCAT44(fVar10,fVar9);
              }
            }
            pPVar5 = pPVar5 + 4;
            iVar2 = iVar2 + -1;
            *(undefined8 *)pPVar3 = local_70;
            *(undefined8 *)(pPVar3 + 8) = uStack_68;
            pPVar3 = pPVar3 + 0x10;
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
          fVar8 = param_10 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar5] *
                  *(float *)(pPVar1 + 0xc);
          if (fVar8 == 0.0) {
            fVar8 = *(float *)pPVar4;
            fVar6 = *(float *)(pPVar4 + 4);
            fVar7 = *(float *)(pPVar4 + 8);
            fVar9 = *(float *)(pPVar4 + 0xc);
LAB_1800355cd:
            local_60 = CONCAT44(fVar6,fVar8);
            uStack_58 = CONCAT44(fVar9,fVar7);
          }
          else {
            fVar6 = *(float *)(pPVar4 + 0xc);
            if (fVar6 == 0.0) {
              local_60 = *(undefined8 *)pPVar1;
              uStack_58 = CONCAT44(fVar8,(int)*(undefined8 *)(pPVar1 + 8));
            }
            else {
              if (fVar8 == 1.0) {
                fVar8 = *(float *)pPVar1;
                fVar6 = *(float *)(pPVar1 + 4);
                fVar7 = *(float *)(pPVar1 + 8);
                fVar9 = *(float *)(pPVar1 + 0xc);
                goto LAB_1800355cd;
              }
              fVar7 = (fVar6 - fVar6 * fVar8) + fVar8;
              if (fVar7 == 1.0) {
                fVar9 = (*(float *)pPVar1 - fVar6 * *(float *)pPVar4) * fVar8 +
                        fVar6 * *(float *)pPVar4;
                fVar10 = (*(float *)(pPVar1 + 4) - fVar6 * *(float *)(pPVar4 + 4)) * fVar8 +
                         fVar6 * *(float *)(pPVar4 + 4);
                fVar8 = (*(float *)(pPVar1 + 8) - fVar6 * *(float *)(pPVar4 + 8)) * fVar8 +
                        fVar6 * *(float *)(pPVar4 + 8);
              }
              else {
                fVar9 = ((*(float *)pPVar1 - fVar6 * *(float *)pPVar4) * fVar8 +
                        fVar6 * *(float *)pPVar4) / fVar7;
                fVar10 = ((*(float *)(pPVar1 + 4) - fVar6 * *(float *)(pPVar4 + 4)) * fVar8 +
                         fVar6 * *(float *)(pPVar4 + 4)) / fVar7;
                fVar8 = ((*(float *)(pPVar1 + 8) - fVar6 * *(float *)(pPVar4 + 8)) * fVar8 +
                        fVar6 * *(float *)(pPVar4 + 8)) / fVar7;
              }
              uStack_58 = CONCAT44(fVar7,fVar8);
              local_60 = CONCAT44(fVar10,fVar9);
            }
          }
          pPVar5 = pPVar5 + 4;
          iVar2 = iVar2 + -1;
          *(undefined8 *)pPVar3 = local_60;
          *(undefined8 *)(pPVar3 + 8) = uStack_58;
          pPVar3 = pPVar3 + 0x10;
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,1>
// Address: 180036574   Size: 1198 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  ulonglong uVar5;
  char cVar6;
  int iVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  byte bVar17;
  byte bVar18;
  PixelARGB8 *pPVar19;
  undefined4 local_48;
  int local_40;
  PixelARGB8 *local_38;
  
  local_40 = 0;
  iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar7) {
    do {
      iVar7 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar7) {
        pPVar19 = param_3;
        local_38 = param_1;
        do {
          pPVar1 = pPVar19 + ((longlong)param_5 - (longlong)param_3);
          if (param_8 == '\0') {
            local_48 = *(undefined4 *)pPVar19;
          }
          else if (param_8 == 0xff) {
            local_48 = *(undefined4 *)pPVar1;
          }
          else {
            PVar2 = pPVar19[3];
            uVar15 = (uint)(byte)PVar2;
            iVar11 = ((byte)pPVar1[3] - uVar15) * (uint)param_8 +
                     (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar2));
            PVar3 = pPVar1[2];
            bVar18 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar2;
            uVar16 = (uint)param_8;
            if (bVar18 == 0xff) {
              uVar12 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[3] + 0x80;
              uVar12 = (uVar12 >> 8) + uVar12;
              uVar13 = (byte)pPVar19[2] * uVar15 + 0x80;
              uVar13 = (uVar13 >> 8) + uVar13;
              bVar18 = (byte)(uVar13 >> 8);
              iVar11 = ((uVar12 >> 8 & 0xff) - (uVar13 >> 8 & 0xff)) * uVar16 +
                       (0x80 - (uint)((byte)(uVar12 >> 8) < bVar18));
              uVar12 = (uint)(byte)pPVar1[1] * (uint)(byte)pPVar1[3] + 0x80;
              uVar12 = (uVar12 >> 8) + uVar12;
              uVar13 = (byte)pPVar19[1] * uVar15 + 0x80;
              uVar13 = (uVar13 >> 8) + uVar13;
              bVar17 = (byte)(uVar13 >> 8);
              iVar14 = ((uVar12 >> 8 & 0xff) - (uVar13 >> 8 & 0xff)) * uVar16 +
                       (0x80 - (uint)((byte)(uVar12 >> 8) < bVar17));
              GhidraSub((void *)&(local_48), 1, 3) =
                   CONCAT21(CONCAT11(0xff,(char)((uint)((iVar11 >> 8) + iVar11) >> 8) + bVar18),
                            (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar17);
              uVar12 = (uint)(byte)*pPVar1 * (uint)(byte)pPVar1[3] + 0x80;
              uVar12 = (uVar12 >> 8) + uVar12;
              uVar15 = (byte)*pPVar19 * uVar15 + 0x80;
              uVar15 = (uVar15 >> 8) + uVar15;
              bVar18 = (byte)(uVar15 >> 8);
              iVar11 = ((uVar12 >> 8 & 0xff) - (uVar15 >> 8 & 0xff)) * uVar16 +
                       (0x80 - (uint)((byte)(uVar12 >> 8) < bVar18));
              cVar6 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + bVar18;
            }
            else {
              PVar4 = pPVar19[2];
              uVar12 = (uint)param_8;
              if (bVar18 != 0) {
                uVar16 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[3] + 0x80;
                uVar16 = (uVar16 >> 8) + uVar16;
                uVar15 = (byte)PVar4 * uVar15 + 0x80;
                uVar15 = (uVar15 >> 8) + uVar15;
                bVar17 = (byte)(uVar15 >> 8);
                iVar11 = ((uVar16 >> 8 & 0xff) - (uVar15 >> 8 & 0xff)) * (uint)param_8 +
                         (0x80 - (uint)((byte)(uVar16 >> 8) < bVar17));
                uVar15 = (uint)(bVar18 >> 1);
                uVar5 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) + bVar17) * 0xff +
                        uVar15) / (ulonglong)(longlong)(int)(uint)bVar18;
                uVar8 = (char)uVar5;
                if ((uVar5 & 0xff00) != 0) {
                  uVar8 = 0xff;
                }
                uVar16 = (uint)(byte)pPVar1[1] * (uint)(byte)pPVar1[3] + 0x80;
                uVar16 = (uVar16 >> 8) + uVar16;
                uVar13 = (uint)(byte)pPVar19[1] * (uint)(byte)PVar2 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                bVar17 = (byte)(uVar13 >> 8);
                iVar11 = ((uVar16 >> 8 & 0xff) - (uVar13 >> 8 & 0xff)) * uVar12 +
                         (0x80 - (uint)((byte)(uVar16 >> 8) < bVar17));
                uVar5 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) + bVar17) * 0xff +
                        uVar15) / (ulonglong)(longlong)(int)(uint)bVar18;
                uVar9 = (char)uVar5;
                if ((uVar5 & 0xff00) != 0) {
                  uVar9 = 0xff;
                }
                uVar16 = (uint)(byte)*pPVar1 * (uint)(byte)pPVar1[3] + 0x80;
                uVar16 = (uVar16 >> 8) + uVar16;
                uVar13 = (uint)(byte)*pPVar19 * (uint)(byte)PVar2 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                bVar17 = (byte)(uVar13 >> 8);
                iVar11 = ((uVar16 >> 8 & 0xff) - (uVar13 >> 8 & 0xff)) * uVar12 +
                         (0x80 - (uint)((byte)(uVar16 >> 8) < bVar17));
                uVar5 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar11 >> 8) + iVar11) >> 8) + bVar17) * 0xff +
                        uVar15) / (ulonglong)(longlong)(int)(uint)bVar18;
                uVar10 = (char)uVar5;
                if ((uVar5 & 0xff00) != 0) {
                  uVar10 = 0xff;
                }
                local_48 = CONCAT31(CONCAT21(CONCAT11(bVar18,uVar8),uVar9),uVar10);
                goto LAB_1800369b8;
              }
              PVar2 = pPVar19[1];
              iVar11 = ((uint)(byte)PVar3 - (uint)(byte)PVar4) * uVar12 +
                       (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar4));
              iVar14 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar2) * uVar12 +
                       (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar2));
              PVar3 = *pPVar19;
              GhidraSub((void *)&(local_48), 1, 3) =
                   (uint3)CONCAT11((char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar4,
                                   (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar2);
              iVar11 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar3) * uVar16 +
                       (0x80 - (uint)((byte)*pPVar1 < (byte)PVar3));
              cVar6 = (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar3;
            }
            local_48 = CONCAT31(GhidraSub((void *)&(local_48), 1, 3),cVar6);
          }
LAB_1800369b8:
          *(undefined4 *)local_38 = local_48;
          iVar7 = iVar7 + -1;
          local_38 = local_38 + 4;
          pPVar19 = pPVar19 + 4;
        } while (0 < iVar7);
      }
      local_40 = local_40 + 1;
      param_5 = param_5 + (longlong)param_6 * 4;
      param_3 = param_3 + (longlong)param_4 * 4;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar7 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (local_40 < iVar7);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,0>
// Address: 180037870   Size: 910 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<struct
   ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  byte bVar14;
  PixelARGB8 PVar15;
  PixelARGB8 PVar16;
  PixelARGB8 PVar17;
  PixelARGB8 *pPVar18;
  byte bVar19;
  uint uVar20;
  PixelARGB8 *pPVar21;
  int iVar22;
  undefined4 local_58;
  
  iVar22 = 0;
  iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar3) {
    do {
      iVar3 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar3) {
        pPVar18 = param_3;
        pPVar21 = param_1;
        do {
          pPVar1 = pPVar18 + ((longlong)param_5 - (longlong)param_3);
          uVar4 = (uint)(byte)pPVar1[3] * (uint)param_8 + 0x80;
          bVar14 = (byte)((uVar4 >> 8) + uVar4 >> 8);
          if (bVar14 == 0) {
            local_58 = *(undefined4 *)pPVar18;
          }
          else {
            PVar15 = pPVar18[3];
            if (PVar15 == (PixelARGB8)0x0) {
              local_58 = CONCAT13(bVar14,(int3)*(undefined4 *)pPVar1);
            }
            else if (bVar14 == 0xff) {
              local_58 = *(undefined4 *)pPVar1;
            }
            else {
              uVar11 = (uint)(byte)PVar15;
              uVar8 = (uint)bVar14;
              uVar4 = uVar11 * uVar8 + 0x80;
              bVar19 = ((char)PVar15 - (char)((uVar4 >> 8) + uVar4 >> 8)) + bVar14;
              uVar4 = (uint)bVar14;
              if (bVar19 == 0xff) {
                uVar8 = (byte)pPVar18[2] * uVar11 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                PVar15 = SUB41(uVar8 >> 8,0);
                iVar9 = ((uint)(byte)pPVar1[2] - (uVar8 >> 8 & 0xff)) * uVar4 +
                        (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar15));
                uVar8 = (byte)pPVar18[1] * uVar11 + 0x80;
                uVar8 = (uVar8 >> 8) + uVar8;
                PVar16 = SUB41(uVar8 >> 8,0);
                iVar10 = ((uint)(byte)pPVar1[1] - (uVar8 >> 8 & 0xff)) * uVar4 +
                         (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar16));
                uVar11 = (byte)*pPVar18 * uVar11 + 0x80;
                uVar11 = (uVar11 >> 8) + uVar11;
                PVar17 = SUB41(uVar11 >> 8,0);
                iVar12 = ((uint)(byte)*pPVar1 - (uVar11 >> 8 & 0xff)) * uVar4 +
                         (0x80 - (uint)((byte)*pPVar1 < (byte)PVar17));
                local_58 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar9 >> 8) + iVar9) >> 8)
                                                           + (char)PVar15),
                                             (char)((uint)((iVar10 >> 8) + iVar10) >> 8) +
                                             (char)PVar16),
                                    (char)((uint)((iVar12 >> 8) + iVar12) >> 8) + (char)PVar17);
              }
              else {
                uVar13 = (byte)pPVar18[2] * uVar11 + 0x80;
                uVar13 = (uVar13 >> 8) + uVar13;
                PVar15 = SUB41(uVar13 >> 8,0);
                uVar20 = (uint)(bVar19 >> 1);
                iVar9 = ((uint)(byte)pPVar1[2] - (uVar13 >> 8 & 0xff)) * uVar4 +
                        (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar15));
                uVar2 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar15) *
                         0xff + uVar20) / (ulonglong)(longlong)(int)(uint)bVar19;
                uVar5 = (char)uVar2;
                if ((uVar2 & 0xff00) != 0) {
                  uVar5 = 0xff;
                }
                uVar4 = (byte)pPVar18[1] * uVar11 + 0x80;
                uVar4 = (uVar4 >> 8) + uVar4;
                PVar15 = SUB41(uVar4 >> 8,0);
                iVar9 = ((uint)(byte)pPVar1[1] - (uVar4 >> 8 & 0xff)) * uVar8 +
                        (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar15));
                uVar2 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar15) *
                         0xff + uVar20) / (ulonglong)(longlong)(int)(uint)bVar19;
                uVar6 = (char)uVar2;
                if ((uVar2 & 0xff00) != 0) {
                  uVar6 = 0xff;
                }
                uVar4 = (byte)*pPVar18 * uVar11 + 0x80;
                uVar4 = (uVar4 >> 8) + uVar4;
                PVar15 = SUB41(uVar4 >> 8,0);
                iVar9 = ((uint)(byte)*pPVar1 - (uVar4 >> 8 & 0xff)) * uVar8 +
                        (0x80 - (uint)((byte)*pPVar1 < (byte)PVar15));
                uVar2 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar15) *
                         0xff + uVar20) / (ulonglong)(longlong)(int)(uint)bVar19;
                uVar7 = (char)uVar2;
                if ((uVar2 & 0xff00) != 0) {
                  uVar7 = 0xff;
                }
                local_58 = CONCAT31(CONCAT21(CONCAT11(bVar19,uVar5),uVar6),uVar7);
              }
            }
          }
          *(undefined4 *)pPVar21 = local_58;
          iVar3 = iVar3 + -1;
          pPVar21 = pPVar21 + 4;
          pPVar18 = pPVar18 + 4;
        } while (0 < iVar3);
      }
      param_5 = param_5 + (longlong)param_6 * 4;
      param_3 = param_3 + (longlong)param_4 * 4;
      iVar22 = iVar22 + 1;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar22 < iVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,1>
// Address: 180038ee0   Size: 2306 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<struct ImagingEngine__PixelARGB8,struct
   ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  ulonglong uVar5;
  char cVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  uint uVar17;
  PixelARGB8 *pPVar18;
  byte bVar19;
  byte bVar20;
  PixelARGB8 *pPVar21;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_68;
  int local_60;
  
  local_60 = 0;
  iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar8) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar8 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar8) {
          pPVar18 = local_res18;
          pPVar21 = local_res8;
          do {
            pPVar1 = pPVar18 + ((longlong)param_5 - (longlong)local_res18);
            uVar9 = (uint)(byte)pPVar21[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                    (uint)param_10 + 0x80;
            bVar7 = (byte)((uVar9 >> 8) + uVar9 >> 8);
            if (bVar7 == 0) {
              local_68 = *(undefined4 *)pPVar18;
            }
            else if (bVar7 == 0xff) {
              local_68 = *(undefined4 *)pPVar1;
            }
            else {
              PVar2 = pPVar18[3];
              PVar3 = pPVar1[3];
              uVar9 = (uint)(byte)PVar2;
              PVar4 = pPVar18[2];
              iVar13 = ((byte)PVar3 - uVar9) * (uint)bVar7 +
                       (((uint)(byte)PVar3 - (uint)(byte)PVar3) -
                       (uint)((byte)pPVar1[3] < (byte)PVar2)) + 0x80;
              bVar20 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar2;
              PVar3 = pPVar1[2];
              uVar17 = (uint)bVar7;
              if (bVar20 == 0xff) {
                PVar2 = pPVar1[3];
                uVar14 = (uint)(byte)PVar3 * (uint)(byte)PVar2 + 0x80;
                uVar14 = (uVar14 >> 8) + uVar14;
                uVar15 = (byte)PVar4 * uVar9 + 0x80;
                uVar15 = (uVar15 >> 8) + uVar15;
                bVar7 = (byte)(uVar15 >> 8);
                iVar13 = ((uVar14 >> 8 & 0xff) - (uVar15 >> 8 & 0xff)) * uVar17 +
                         (0x80 - (uint)((byte)(uVar14 >> 8) < bVar7));
                uVar14 = (uint)(byte)pPVar1[1] * (uint)(byte)PVar2 + 0x80;
                uVar14 = (uVar14 >> 8) + uVar14;
                uVar15 = (byte)pPVar18[1] * uVar9 + 0x80;
                uVar15 = (uVar15 >> 8) + uVar15;
                bVar20 = (byte)(uVar15 >> 8);
                iVar16 = ((uVar14 >> 8 & 0xff) - (uVar15 >> 8 & 0xff)) * uVar17 +
                         (0x80 - (uint)((byte)(uVar14 >> 8) < bVar20));
                GhidraSub((void *)&(local_68), 1, 3) =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar7),
                              (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar20);
                uVar14 = (uint)(byte)*pPVar1 * (uint)(byte)PVar2 + 0x80;
                uVar14 = (uVar14 >> 8) + uVar14;
                uVar9 = (byte)*pPVar18 * uVar9 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9;
                bVar7 = (byte)(uVar9 >> 8);
                iVar13 = ((uVar14 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar17 +
                         (0x80 - (uint)((byte)(uVar14 >> 8) < bVar7));
                cVar6 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar7;
              }
              else {
                uVar14 = (uint)bVar7;
                if (bVar20 != 0) {
                  uVar17 = (uint)(byte)PVar3 * (uint)(byte)pPVar1[3] + 0x80;
                  uVar17 = (uVar17 >> 8) + uVar17;
                  uVar9 = (byte)PVar4 * uVar9 + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9;
                  bVar19 = (byte)(uVar9 >> 8);
                  iVar13 = ((uVar17 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * (uint)bVar7 +
                           (0x80 - (uint)((byte)(uVar17 >> 8) < bVar19));
                  uVar9 = (uint)(bVar20 >> 1);
                  uVar5 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar19) * 0xff
                          + uVar9) / (ulonglong)(longlong)(int)(uint)bVar20;
                  uVar10 = (char)uVar5;
                  if ((uVar5 & 0xff00) != 0) {
                    uVar10 = 0xff;
                  }
                  uVar17 = (uint)(byte)pPVar1[1] * (uint)(byte)pPVar1[3] + 0x80;
                  uVar17 = (uVar17 >> 8) + uVar17;
                  uVar15 = (uint)(byte)pPVar18[1] * (uint)(byte)PVar2 + 0x80;
                  uVar15 = (uVar15 >> 8) + uVar15;
                  bVar7 = (byte)(uVar15 >> 8);
                  iVar13 = ((uVar17 >> 8 & 0xff) - (uVar15 >> 8 & 0xff)) * uVar14 +
                           (0x80 - (uint)((byte)(uVar17 >> 8) < bVar7));
                  uVar5 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar7) * 0xff
                          + uVar9) / (ulonglong)(longlong)(int)(uint)bVar20;
                  uVar11 = (char)uVar5;
                  if ((uVar5 & 0xff00) != 0) {
                    uVar11 = 0xff;
                  }
                  uVar17 = (uint)(byte)*pPVar1 * (uint)(byte)pPVar1[3] + 0x80;
                  uVar17 = (uVar17 >> 8) + uVar17;
                  uVar15 = (uint)(byte)*pPVar18 * (uint)(byte)PVar2 + 0x80;
                  uVar15 = (uVar15 >> 8) + uVar15;
                  bVar7 = (byte)(uVar15 >> 8);
                  iVar13 = ((uVar17 >> 8 & 0xff) - (uVar15 >> 8 & 0xff)) * uVar14 +
                           (0x80 - (uint)((byte)(uVar17 >> 8) < bVar7));
                  uVar5 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar7) * 0xff
                          + uVar9) / (ulonglong)(longlong)(int)(uint)bVar20;
                  uVar12 = (char)uVar5;
                  if ((uVar5 & 0xff00) != 0) {
                    uVar12 = 0xff;
                  }
                  local_68 = CONCAT31(CONCAT21(CONCAT11(bVar20,uVar10),uVar11),uVar12);
                  goto LAB_180039353;
                }
                PVar2 = pPVar18[1];
                iVar13 = ((uint)(byte)PVar3 - (uint)(byte)PVar4) * uVar14 +
                         (0x80 - (uint)((byte)PVar3 < (byte)PVar4));
                iVar16 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar2) * uVar14 +
                         (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar2));
                PVar3 = *pPVar18;
                GhidraSub((void *)&(local_68), 1, 3) =
                     (uint3)CONCAT11((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar4,
                                     (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar2);
                iVar13 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar3) * uVar17 +
                         (0x80 - (uint)((byte)*pPVar1 < (byte)PVar3));
                cVar6 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3;
              }
              local_68 = CONCAT31(GhidraSub((void *)&(local_68), 1, 3),cVar6);
            }
LAB_180039353:
            *(undefined4 *)pPVar21 = local_68;
            iVar8 = iVar8 + -1;
            pPVar21 = pPVar21 + 4;
            pPVar18 = pPVar18 + 4;
          } while (0 < iVar8);
        }
      }
      else if (0 < iVar8) {
        pPVar18 = local_res18;
        pPVar21 = local_res8;
        do {
          pPVar1 = pPVar18 + ((longlong)param_5 - (longlong)local_res18);
          uVar9 = (uint)(byte)~(byte)pPVar21[(longlong)(param_7 + (3 - (longlong)local_res8))] *
                  (uint)param_10 + 0x80;
          bVar7 = (byte)((uVar9 >> 8) + uVar9 >> 8);
          if (bVar7 == 0) {
            local_68 = *(undefined4 *)pPVar18;
          }
          else if (bVar7 == 0xff) {
            local_68 = *(undefined4 *)pPVar1;
          }
          else {
            PVar2 = pPVar18[3];
            uVar9 = (uint)(byte)PVar2;
            PVar3 = pPVar18[2];
            iVar13 = ((byte)pPVar1[3] - uVar9) * (uint)bVar7 +
                     (0x80 - (uint)((byte)pPVar1[3] < (byte)PVar2));
            bVar20 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar2;
            PVar4 = pPVar1[2];
            uVar17 = (uint)bVar7;
            if (bVar20 == 0xff) {
              PVar2 = pPVar1[3];
              uVar14 = (uint)(byte)PVar4 * (uint)(byte)PVar2 + 0x80;
              uVar14 = (uVar14 >> 8) + uVar14;
              uVar15 = (byte)PVar3 * uVar9 + 0x80;
              uVar15 = (uVar15 >> 8) + uVar15;
              bVar7 = (byte)(uVar15 >> 8);
              iVar13 = ((uVar14 >> 8 & 0xff) - (uVar15 >> 8 & 0xff)) * uVar17 +
                       (0x80 - (uint)((byte)(uVar14 >> 8) < bVar7));
              uVar14 = (uint)(byte)pPVar1[1] * (uint)(byte)PVar2 + 0x80;
              uVar14 = (uVar14 >> 8) + uVar14;
              uVar15 = (byte)pPVar18[1] * uVar9 + 0x80;
              uVar15 = (uVar15 >> 8) + uVar15;
              bVar20 = (byte)(uVar15 >> 8);
              iVar16 = ((uVar14 >> 8 & 0xff) - (uVar15 >> 8 & 0xff)) * uVar17 +
                       (0x80 - (uint)((byte)(uVar14 >> 8) < bVar20));
              GhidraSub((void *)&(local_68), 1, 3) =
                   CONCAT21(CONCAT11(0xff,(char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar7),
                            (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + bVar20);
              uVar14 = (uint)(byte)*pPVar1 * (uint)(byte)PVar2 + 0x80;
              uVar14 = (uVar14 >> 8) + uVar14;
              uVar9 = (byte)*pPVar18 * uVar9 + 0x80;
              uVar9 = (uVar9 >> 8) + uVar9;
              bVar7 = (byte)(uVar9 >> 8);
              iVar13 = ((uVar14 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar17 +
                       (0x80 - (uint)((byte)(uVar14 >> 8) < bVar7));
              cVar6 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar7;
            }
            else {
              uVar14 = (uint)bVar7;
              if (bVar20 != 0) {
                uVar17 = (uint)(byte)PVar4 * (uint)(byte)pPVar1[3] + 0x80;
                uVar17 = (uVar17 >> 8) + uVar17;
                uVar9 = (byte)PVar3 * uVar9 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9;
                bVar19 = (byte)(uVar9 >> 8);
                iVar13 = ((uVar17 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * (uint)bVar7 +
                         (0x80 - (uint)((byte)(uVar17 >> 8) < bVar19));
                uVar5 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar19) * 0xff +
                        (uint)(bVar20 >> 1)) / (ulonglong)(longlong)(int)(uint)bVar20;
                uVar10 = (char)uVar5;
                if ((uVar5 & 0xff00) != 0) {
                  uVar10 = 0xff;
                }
                uVar9 = (uint)(byte)pPVar1[1] * (uint)(byte)pPVar1[3] + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9;
                uVar17 = (uint)(byte)pPVar18[1] * (uint)(byte)PVar2 + 0x80;
                uVar17 = (uVar17 >> 8) + uVar17;
                bVar7 = (byte)(uVar17 >> 8);
                iVar13 = ((uVar9 >> 8 & 0xff) - (uVar17 >> 8 & 0xff)) * uVar14 +
                         (0x80 - (uint)((byte)(uVar9 >> 8) < bVar7));
                uVar5 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar7) * 0xff +
                        (uint)(bVar20 >> 1)) / (ulonglong)(longlong)(int)(uint)bVar20;
                uVar11 = (char)uVar5;
                if ((uVar5 & 0xff00) != 0) {
                  uVar11 = 0xff;
                }
                uVar9 = (uint)(byte)*pPVar1 * (uint)(byte)pPVar1[3] + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9;
                uVar17 = (uint)(byte)*pPVar18 * (uint)(byte)PVar2 + 0x80;
                uVar17 = (uVar17 >> 8) + uVar17;
                bVar7 = (byte)(uVar17 >> 8);
                iVar13 = ((uVar9 >> 8 & 0xff) - (uVar17 >> 8 & 0xff)) * uVar14 +
                         (0x80 - (uint)((byte)(uVar9 >> 8) < bVar7));
                uVar5 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + bVar7) * 0xff +
                        (uint)(bVar20 >> 1)) / (ulonglong)(longlong)(int)(uint)bVar20;
                uVar12 = (char)uVar5;
                if ((uVar5 & 0xff00) != 0) {
                  uVar12 = 0xff;
                }
                local_68 = CONCAT31(CONCAT21(CONCAT11(bVar20,uVar10),uVar11),uVar12);
                goto LAB_180039754;
              }
              PVar2 = pPVar18[1];
              iVar13 = ((uint)(byte)PVar4 - (uint)(byte)PVar3) * uVar14 +
                       (0x80 - (uint)((byte)PVar4 < (byte)PVar3));
              iVar16 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar2) * uVar14 +
                       (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar2));
              PVar4 = *pPVar18;
              GhidraSub((void *)&(local_68), 1, 3) =
                   (uint3)CONCAT11((char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar3,
                                   (char)((uint)((iVar16 >> 8) + iVar16) >> 8) + (char)PVar2);
              iVar13 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar4) * uVar17 +
                       (0x80 - (uint)((byte)*pPVar1 < (byte)PVar4));
              cVar6 = (char)((uint)((iVar13 >> 8) + iVar13) >> 8) + (char)PVar4;
            }
            local_68 = CONCAT31(GhidraSub((void *)&(local_68), 1, 3),cVar6);
          }
LAB_180039754:
          *(undefined4 *)pPVar21 = local_68;
          iVar8 = iVar8 + -1;
          pPVar21 = pPVar21 + 4;
          pPVar18 = pPVar18 + 4;
        } while (0 < iVar8);
      }
      param_5 = param_5 + (longlong)param_6 * 4;
      local_60 = local_60 + 1;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_7 = param_7 + (longlong)param_8 * 4;
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_60 < iVar8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0>
// Address: 18003b414   Size: 1713 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<struct ImagingEngine__PixelARGB8,struct
   ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  ulonglong uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  PixelARGB8 PVar12;
  PixelARGB8 PVar13;
  PixelARGB8 PVar14;
  PixelARGB8 *pPVar15;
  byte bVar16;
  byte bVar17;
  uint uVar18;
  PixelARGB8 *pPVar19;
  PixelARGB8 *local_res18;
  undefined4 local_68;
  int local_60;
  
  local_60 = 0;
  iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar3) {
    local_res18 = param_3;
    do {
      iVar3 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar3) {
          pPVar15 = local_res18;
          pPVar19 = param_1;
          do {
            pPVar1 = pPVar15 + ((longlong)param_5 - (longlong)local_res18);
            uVar7 = (uint)(byte)pPVar19[(longlong)(param_7 + (3 - (longlong)param_1))] *
                    (uint)param_10 + 0x80;
            uVar7 = ((uVar7 >> 8) + uVar7 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar17 = (byte)((uVar7 >> 8) + uVar7 >> 8);
            if (bVar17 == 0) {
              local_68 = *(undefined4 *)pPVar15;
            }
            else {
              PVar14 = pPVar15[3];
              if (PVar14 == (PixelARGB8)0x0) {
                GhidraSub((void *)&(local_68), 0, 3) = (undefined3)*(undefined4 *)pPVar1;
                local_68 = CONCAT13(bVar17,(undefined3)local_68);
              }
              else if (bVar17 == 0xff) {
                local_68 = *(undefined4 *)pPVar1;
              }
              else {
                uVar18 = (uint)(byte)PVar14;
                uVar11 = (uint)bVar17;
                uVar7 = uVar11 * uVar18 + 0x80;
                bVar16 = ((char)PVar14 - (char)((uVar7 >> 8) + uVar7 >> 8)) + bVar17;
                uVar7 = (byte)pPVar15[2] * uVar18 + 0x80;
                uVar7 = (uVar7 >> 8) + uVar7;
                iVar8 = ((uint)(byte)pPVar1[2] - (uVar7 >> 8 & 0xff)) * uVar11;
                PVar14 = SUB41(uVar7 >> 8,0);
                if (bVar16 == 0xff) {
                  iVar8 = iVar8 + (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar14));
                  uVar7 = (byte)pPVar15[1] * uVar18 + 0x80;
                  uVar7 = (uVar7 >> 8) + uVar7;
                  PVar12 = SUB41(uVar7 >> 8,0);
                  iVar9 = ((uint)(byte)pPVar1[1] - (uVar7 >> 8 & 0xff)) * uVar11 +
                          (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar12));
                  uVar7 = (byte)*pPVar15 * uVar18 + 0x80;
                  uVar7 = (uVar7 >> 8) + uVar7;
                  PVar13 = SUB41(uVar7 >> 8,0);
                  iVar10 = ((uint)(byte)*pPVar1 - (uVar7 >> 8 & 0xff)) * uVar11 +
                           (0x80 - (uint)((byte)*pPVar1 < (byte)PVar13));
                  local_68 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar8 >> 8) + iVar8) >>
                                                                   8) + (char)PVar14),
                                               (char)((uint)((iVar9 >> 8) + iVar9) >> 8) +
                                               (char)PVar12),
                                      (char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar13);
                }
                else {
                  uVar7 = (uint)(bVar16 >> 1);
                  iVar8 = iVar8 + (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar14));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar14) *
                           0xff + uVar7) / (ulonglong)(longlong)(int)(uint)bVar16;
                  uVar4 = (char)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    uVar4 = 0xff;
                  }
                  uVar11 = (byte)pPVar15[1] * uVar18 + 0x80;
                  uVar11 = (uVar11 >> 8) + uVar11;
                  PVar14 = SUB41(uVar11 >> 8,0);
                  iVar8 = ((uint)(byte)pPVar1[1] - (uVar11 >> 8 & 0xff)) * (uint)bVar17 +
                          (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar14));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar14) *
                           0xff + uVar7) / (ulonglong)(longlong)(int)(uint)bVar16;
                  uVar5 = (undefined1)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    uVar5 = 0xff;
                  }
                  uVar11 = (byte)*pPVar15 * uVar18 + 0x80;
                  uVar11 = (uVar11 >> 8) + uVar11;
                  PVar14 = SUB41(uVar11 >> 8,0);
                  iVar8 = ((uint)(byte)*pPVar1 - (uVar11 >> 8 & 0xff)) * (uint)bVar17 +
                          (0x80 - (uint)((byte)*pPVar1 < (byte)PVar14));
                  uVar2 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar14) *
                           0xff + uVar7) / (ulonglong)(longlong)(int)(uint)bVar16;
                  uVar6 = (char)uVar2;
                  if ((uVar2 & 0xff00) != 0) {
                    uVar6 = 0xff;
                  }
                  local_68 = CONCAT31(CONCAT21(CONCAT11(bVar16,uVar4),uVar5),uVar6);
                }
              }
            }
            *(undefined4 *)pPVar19 = local_68;
            iVar3 = iVar3 + -1;
            pPVar19 = pPVar19 + 4;
            pPVar15 = pPVar15 + 4;
          } while (0 < iVar3);
        }
      }
      else if (0 < iVar3) {
        pPVar15 = local_res18;
        pPVar19 = param_1;
        do {
          pPVar1 = pPVar15 + ((longlong)param_5 - (longlong)local_res18);
          uVar7 = (uint)(byte)~(byte)pPVar19[(longlong)(param_7 + (3 - (longlong)param_1))] *
                  (uint)param_10 + 0x80;
          uVar7 = ((uVar7 >> 8) + uVar7 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
          bVar17 = (byte)((uVar7 >> 8) + uVar7 >> 8);
          if (bVar17 == 0) {
            local_68 = *(undefined4 *)pPVar15;
          }
          else {
            PVar14 = pPVar15[3];
            if (PVar14 == (PixelARGB8)0x0) {
              GhidraSub((void *)&(local_68), 0, 3) = (undefined3)*(undefined4 *)pPVar1;
              local_68 = CONCAT13(bVar17,(undefined3)local_68);
            }
            else if (bVar17 == 0xff) {
              local_68 = *(undefined4 *)pPVar1;
            }
            else {
              uVar18 = (uint)(byte)PVar14;
              uVar7 = (uint)bVar17;
              uVar11 = uVar7 * uVar18 + 0x80;
              bVar17 = ((char)PVar14 - (char)((uVar11 >> 8) + uVar11 >> 8)) + bVar17;
              uVar11 = (byte)pPVar15[2] * uVar18 + 0x80;
              uVar11 = (uVar11 >> 8) + uVar11;
              iVar8 = (uint)(byte)pPVar1[2] - (uVar11 >> 8 & 0xff);
              PVar14 = SUB41(uVar11 >> 8,0);
              if (bVar17 == 0xff) {
                iVar8 = iVar8 * uVar7 + (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar14));
                uVar11 = (byte)pPVar15[1] * uVar18 + 0x80;
                uVar11 = (uVar11 >> 8) + uVar11;
                PVar12 = SUB41(uVar11 >> 8,0);
                iVar9 = ((uint)(byte)pPVar1[1] - (uVar11 >> 8 & 0xff)) * uVar7 +
                        (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar12));
                uVar11 = (byte)*pPVar15 * uVar18 + 0x80;
                uVar11 = (uVar11 >> 8) + uVar11;
                PVar13 = SUB41(uVar11 >> 8,0);
                iVar10 = ((uint)(byte)*pPVar1 - (uVar11 >> 8 & 0xff)) * uVar7 +
                         (0x80 - (uint)((byte)*pPVar1 < (byte)PVar13));
                local_68 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar8 >> 8) + iVar8) >> 8)
                                                           + (char)PVar14),
                                             (char)((uint)((iVar9 >> 8) + iVar9) >> 8) +
                                             (char)PVar12),
                                    (char)((uint)((iVar10 >> 8) + iVar10) >> 8) + (char)PVar13);
              }
              else {
                iVar8 = iVar8 * uVar7 + (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar14));
                uVar2 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar14) *
                         0xff + (uint)(bVar17 >> 1)) / (ulonglong)(longlong)(int)(uint)bVar17;
                uVar4 = (char)uVar2;
                if ((uVar2 & 0xff00) != 0) {
                  uVar4 = 0xff;
                }
                uVar11 = (byte)pPVar15[1] * uVar18 + 0x80;
                uVar11 = (uVar11 >> 8) + uVar11;
                PVar14 = SUB41(uVar11 >> 8,0);
                iVar8 = ((uint)(byte)pPVar1[1] - (uVar11 >> 8 & 0xff)) * uVar7 +
                        (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar14));
                uVar2 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar14) *
                         0xff + (uint)(bVar17 >> 1)) / (ulonglong)(longlong)(int)(uint)bVar17;
                uVar5 = (char)uVar2;
                if ((uVar2 & 0xff00) != 0) {
                  uVar5 = 0xff;
                }
                uVar11 = (byte)*pPVar15 * uVar18 + 0x80;
                uVar11 = (uVar11 >> 8) + uVar11;
                PVar14 = SUB41(uVar11 >> 8,0);
                iVar8 = ((uint)(byte)*pPVar1 - (uVar11 >> 8 & 0xff)) * uVar7 +
                        (0x80 - (uint)((byte)*pPVar1 < (byte)PVar14));
                uVar2 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar14) *
                         0xff + (uint)(bVar17 >> 1)) / (ulonglong)(longlong)(int)(uint)bVar17;
                uVar6 = (char)uVar2;
                if ((uVar2 & 0xff00) != 0) {
                  uVar6 = 0xff;
                }
                local_68 = CONCAT31(CONCAT21(CONCAT11(bVar17,uVar4),uVar5),uVar6);
              }
            }
          }
          *(undefined4 *)pPVar19 = local_68;
          iVar3 = iVar3 + -1;
          pPVar19 = pPVar19 + 4;
          pPVar15 = pPVar15 + 4;
        } while (0 < iVar3);
      }
      local_60 = local_60 + 1;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_5 = param_5 + (longlong)param_6 * 4;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_60 < iVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,1>
// Address: 18003d56c   Size: 2412 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<struct ImagingEngine__PixelARGB8,struct
   ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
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
  char cVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  undefined1 uVar11;
  undefined1 uVar12;
  undefined1 uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  uint uVar18;
  PixelARGB8 *pPVar19;
  PixelARGB8 *pPVar20;
  byte bVar21;
  byte bVar22;
  PixelABGR32F *pPVar23;
  double dVar24;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_98;
  int local_90;
  
  local_90 = 0;
  iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar8) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar8 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar8) {
          pPVar23 = param_7 + 0xc;
          pPVar19 = local_res18;
          pPVar20 = local_res8;
          do {
            pPVar1 = pPVar19 + ((longlong)param_5 - (longlong)local_res18);
            dVar24 = (double)_o_floor((double)(*(float *)pPVar23 * 255.0) + 0.5);
            uVar9 = (uint)dVar24;
            if ((uVar9 & 0xffffff00) != 0) {
              uVar9 = (uint)(byte)((*(float *)pPVar23 <= 0.0) - 1);
            }
            uVar9 = (uVar9 & 0xff) * (uint)param_10 + 0x80;
            bVar10 = (byte)((uVar9 >> 8) + uVar9 >> 8);
            if (bVar10 == 0) {
              local_98 = *(undefined4 *)pPVar19;
            }
            else if (bVar10 == 0xff) {
              local_98 = *(undefined4 *)pPVar1;
            }
            else {
              PVar3 = pPVar19[3];
              PVar4 = pPVar1[3];
              uVar9 = (uint)(byte)PVar3;
              PVar5 = pPVar19[2];
              iVar14 = ((byte)PVar4 - uVar9) * (uint)bVar10 +
                       (((uint)(byte)PVar4 - (uint)(byte)PVar4) -
                       (uint)((byte)pPVar1[3] < (byte)PVar3)) + 0x80;
              bVar22 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar3;
              PVar4 = pPVar1[2];
              uVar18 = (uint)bVar10;
              if (bVar22 == 0xff) {
                PVar3 = pPVar1[3];
                uVar15 = (uint)(byte)PVar4 * (uint)(byte)PVar3 + 0x80;
                uVar15 = (uVar15 >> 8) + uVar15;
                uVar16 = (byte)PVar5 * uVar9 + 0x80;
                uVar16 = (uVar16 >> 8) + uVar16;
                bVar10 = (byte)(uVar16 >> 8);
                iVar14 = ((uVar15 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar18 +
                         (0x80 - (uint)((byte)(uVar15 >> 8) < bVar10));
                uVar15 = (uint)(byte)pPVar1[1] * (uint)(byte)PVar3 + 0x80;
                uVar15 = (uVar15 >> 8) + uVar15;
                uVar16 = (byte)pPVar19[1] * uVar9 + 0x80;
                uVar16 = (uVar16 >> 8) + uVar16;
                bVar22 = (byte)(uVar16 >> 8);
                iVar17 = ((uVar15 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar18 +
                         (0x80 - (uint)((byte)(uVar15 >> 8) < bVar22));
                GhidraSub((void *)&(local_98), 1, 3) =
                     CONCAT21(CONCAT11(0xff,(char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10),
                              (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar22);
                uVar15 = (uint)(byte)*pPVar1 * (uint)(byte)PVar3 + 0x80;
                uVar15 = (uVar15 >> 8) + uVar15;
                uVar9 = (byte)*pPVar19 * uVar9 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9;
                bVar10 = (byte)(uVar9 >> 8);
                iVar14 = ((uVar15 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar18 +
                         (0x80 - (uint)((byte)(uVar15 >> 8) < bVar10));
                cVar7 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10;
              }
              else {
                uVar15 = (uint)bVar10;
                if (bVar22 != 0) {
                  uVar18 = (uint)(byte)PVar4 * (uint)(byte)pPVar1[3] + 0x80;
                  uVar18 = (uVar18 >> 8) + uVar18;
                  uVar9 = (byte)PVar5 * uVar9 + 0x80;
                  uVar9 = (uVar9 >> 8) + uVar9;
                  bVar21 = (byte)(uVar9 >> 8);
                  iVar14 = ((uVar18 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * (uint)bVar10 +
                           (0x80 - (uint)((byte)(uVar18 >> 8) < bVar21));
                  uVar9 = (uint)(bVar22 >> 1);
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar21) * 0xff
                          + uVar9) / (ulonglong)(longlong)(int)(uint)bVar22;
                  uVar11 = (char)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar11 = 0xff;
                  }
                  uVar18 = (uint)(byte)pPVar1[1] * (uint)(byte)pPVar1[3] + 0x80;
                  uVar18 = (uVar18 >> 8) + uVar18;
                  uVar16 = (uint)(byte)pPVar19[1] * (uint)(byte)PVar3 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16;
                  bVar10 = (byte)(uVar16 >> 8);
                  iVar14 = ((uVar18 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar15 +
                           (0x80 - (uint)((byte)(uVar18 >> 8) < bVar10));
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10) * 0xff
                          + uVar9) / (ulonglong)(longlong)(int)(uint)bVar22;
                  uVar12 = (char)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar12 = 0xff;
                  }
                  uVar18 = (uint)(byte)*pPVar1 * (uint)(byte)pPVar1[3] + 0x80;
                  uVar18 = (uVar18 >> 8) + uVar18;
                  uVar16 = (uint)(byte)*pPVar19 * (uint)(byte)PVar3 + 0x80;
                  uVar16 = (uVar16 >> 8) + uVar16;
                  bVar10 = (byte)(uVar16 >> 8);
                  iVar14 = ((uVar18 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar15 +
                           (0x80 - (uint)((byte)(uVar18 >> 8) < bVar10));
                  uVar6 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10) * 0xff
                          + uVar9) / (ulonglong)(longlong)(int)(uint)bVar22;
                  uVar13 = (char)uVar6;
                  if ((uVar6 & 0xff00) != 0) {
                    uVar13 = 0xff;
                  }
                  local_98 = CONCAT31(CONCAT21(CONCAT11(bVar22,uVar11),uVar12),uVar13);
                  goto LAB_18003da0f;
                }
                PVar3 = pPVar19[1];
                iVar14 = ((uint)(byte)PVar4 - (uint)(byte)PVar5) * uVar15 +
                         (0x80 - (uint)((byte)PVar4 < (byte)PVar5));
                iVar17 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar3) * uVar15 +
                         (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar3));
                PVar4 = *pPVar19;
                GhidraSub((void *)&(local_98), 1, 3) =
                     (uint3)CONCAT11((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar5,
                                     (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar3);
                iVar14 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar4) * uVar18 +
                         (0x80 - (uint)((byte)*pPVar1 < (byte)PVar4));
                cVar7 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar4;
              }
              local_98 = CONCAT31(GhidraSub((void *)&(local_98), 1, 3),cVar7);
            }
LAB_18003da0f:
            *(undefined4 *)pPVar20 = local_98;
            pPVar23 = pPVar23 + 0x10;
            pPVar20 = pPVar20 + 4;
            iVar8 = iVar8 + -1;
            pPVar19 = pPVar19 + 4;
          } while (0 < iVar8);
        }
      }
      else if (0 < iVar8) {
        pPVar23 = param_7 + 0xc;
        pPVar19 = local_res18;
        pPVar20 = local_res8;
        do {
          pPVar1 = pPVar19 + ((longlong)param_5 - (longlong)local_res18);
          fVar2 = *(float *)pPVar23;
          dVar24 = (double)_o_floor((double)((1.0 - fVar2) * 255.0) + 0.5);
          uVar9 = (uint)dVar24;
          if ((uVar9 & 0xffffff00) != 0) {
            uVar9 = (uint)(byte)((1.0 - fVar2 <= 0.0) - 1);
          }
          uVar9 = (uVar9 & 0xff) * (uint)param_10 + 0x80;
          bVar10 = (byte)((uVar9 >> 8) + uVar9 >> 8);
          if (bVar10 == 0) {
            local_98 = *(undefined4 *)pPVar19;
          }
          else if (bVar10 == 0xff) {
            local_98 = *(undefined4 *)pPVar1;
          }
          else {
            PVar3 = pPVar19[3];
            PVar4 = pPVar1[3];
            uVar9 = (uint)(byte)PVar3;
            PVar5 = pPVar19[2];
            iVar14 = ((byte)PVar4 - uVar9) * (uint)bVar10 +
                     (((uint)(byte)PVar4 - (uint)(byte)PVar4) -
                     (uint)((byte)pPVar1[3] < (byte)PVar3)) + 0x80;
            bVar22 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar3;
            PVar4 = pPVar1[2];
            uVar18 = (uint)bVar10;
            if (bVar22 == 0xff) {
              PVar3 = pPVar1[3];
              uVar15 = (uint)(byte)PVar4 * (uint)(byte)PVar3 + 0x80;
              uVar15 = (uVar15 >> 8) + uVar15;
              uVar16 = (byte)PVar5 * uVar9 + 0x80;
              uVar16 = (uVar16 >> 8) + uVar16;
              bVar10 = (byte)(uVar16 >> 8);
              iVar14 = ((uVar15 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar18 +
                       (0x80 - (uint)((byte)(uVar15 >> 8) < bVar10));
              uVar15 = (uint)(byte)pPVar1[1] * (uint)(byte)PVar3 + 0x80;
              uVar15 = (uVar15 >> 8) + uVar15;
              uVar16 = (byte)pPVar19[1] * uVar9 + 0x80;
              uVar16 = (uVar16 >> 8) + uVar16;
              bVar22 = (byte)(uVar16 >> 8);
              iVar17 = ((uVar15 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar18 +
                       (0x80 - (uint)((byte)(uVar15 >> 8) < bVar22));
              GhidraSub((void *)&(local_98), 1, 3) =
                   CONCAT21(CONCAT11(0xff,(char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10),
                            (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + bVar22);
              uVar15 = (uint)(byte)*pPVar1 * (uint)(byte)PVar3 + 0x80;
              uVar15 = (uVar15 >> 8) + uVar15;
              uVar9 = (byte)*pPVar19 * uVar9 + 0x80;
              uVar9 = (uVar9 >> 8) + uVar9;
              bVar10 = (byte)(uVar9 >> 8);
              iVar14 = ((uVar15 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * uVar18 +
                       (0x80 - (uint)((byte)(uVar15 >> 8) < bVar10));
              cVar7 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10;
            }
            else {
              uVar15 = (uint)bVar10;
              if (bVar22 != 0) {
                uVar18 = (uint)(byte)PVar4 * (uint)(byte)pPVar1[3] + 0x80;
                uVar18 = (uVar18 >> 8) + uVar18;
                uVar9 = (byte)PVar5 * uVar9 + 0x80;
                uVar9 = (uVar9 >> 8) + uVar9;
                bVar21 = (byte)(uVar9 >> 8);
                iVar14 = ((uVar18 >> 8 & 0xff) - (uVar9 >> 8 & 0xff)) * (uint)bVar10 +
                         (0x80 - (uint)((byte)(uVar18 >> 8) < bVar21));
                uVar9 = (uint)(bVar22 >> 1);
                uVar6 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar21) * 0xff +
                        uVar9) / (ulonglong)(longlong)(int)(uint)bVar22;
                uVar11 = (char)uVar6;
                if ((uVar6 & 0xff00) != 0) {
                  uVar11 = 0xff;
                }
                uVar18 = (uint)(byte)pPVar1[1] * (uint)(byte)pPVar1[3] + 0x80;
                uVar18 = (uVar18 >> 8) + uVar18;
                uVar16 = (uint)(byte)pPVar19[1] * (uint)(byte)PVar3 + 0x80;
                uVar16 = (uVar16 >> 8) + uVar16;
                bVar10 = (byte)(uVar16 >> 8);
                iVar14 = ((uVar18 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar15 +
                         (0x80 - (uint)((byte)(uVar18 >> 8) < bVar10));
                uVar6 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10) * 0xff +
                        uVar9) / (ulonglong)(longlong)(int)(uint)bVar22;
                uVar12 = (char)uVar6;
                if ((uVar6 & 0xff00) != 0) {
                  uVar12 = 0xff;
                }
                uVar18 = (uint)(byte)*pPVar1 * (uint)(byte)pPVar1[3] + 0x80;
                uVar18 = (uVar18 >> 8) + uVar18;
                uVar16 = (uint)(byte)*pPVar19 * (uint)(byte)PVar3 + 0x80;
                uVar16 = (uVar16 >> 8) + uVar16;
                bVar10 = (byte)(uVar16 >> 8);
                iVar14 = ((uVar18 >> 8 & 0xff) - (uVar16 >> 8 & 0xff)) * uVar15 +
                         (0x80 - (uint)((byte)(uVar18 >> 8) < bVar10));
                uVar6 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + bVar10) * 0xff +
                        uVar9) / (ulonglong)(longlong)(int)(uint)bVar22;
                uVar13 = (char)uVar6;
                if ((uVar6 & 0xff00) != 0) {
                  uVar13 = 0xff;
                }
                local_98 = CONCAT31(CONCAT21(CONCAT11(bVar22,uVar11),uVar12),uVar13);
                goto LAB_18003de2b;
              }
              PVar3 = pPVar19[1];
              iVar14 = ((uint)(byte)PVar4 - (uint)(byte)PVar5) * uVar15 +
                       (0x80 - (uint)((byte)PVar4 < (byte)PVar5));
              iVar17 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar3) * uVar15 +
                       (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar3));
              PVar4 = *pPVar19;
              GhidraSub((void *)&(local_98), 1, 3) =
                   (uint3)CONCAT11((char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar5,
                                   (char)((uint)((iVar17 >> 8) + iVar17) >> 8) + (char)PVar3);
              iVar14 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar4) * uVar18 +
                       (0x80 - (uint)((byte)*pPVar1 < (byte)PVar4));
              cVar7 = (char)((uint)((iVar14 >> 8) + iVar14) >> 8) + (char)PVar4;
            }
            local_98 = CONCAT31(GhidraSub((void *)&(local_98), 1, 3),cVar7);
          }
LAB_18003de2b:
          *(undefined4 *)pPVar20 = local_98;
          pPVar23 = pPVar23 + 0x10;
          pPVar20 = pPVar20 + 4;
          iVar8 = iVar8 + -1;
          pPVar19 = pPVar19 + 4;
        } while (0 < iVar8);
      }
      local_90 = local_90 + 1;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 4;
      iVar8 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_90 < iVar8);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,0>
// Address: 18003fb30   Size: 1829 bytes
// Mangled: ??$BlendBuffer@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBuffer<struct ImagingEngine__PixelARGB8,struct
   ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  byte bVar14;
  PixelARGB8 PVar15;
  PixelARGB8 PVar16;
  PixelARGB8 PVar17;
  PixelARGB8 *pPVar18;
  PixelARGB8 *pPVar19;
  byte bVar20;
  uint uVar21;
  PixelABGR32F *pPVar22;
  double dVar23;
  PixelARGB8 *local_res8;
  PixelARGB8 *local_res18;
  undefined4 local_88;
  int local_84;
  
  local_84 = 0;
  iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar4) {
    local_res8 = param_1;
    local_res18 = param_3;
    do {
      iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar4) {
          pPVar22 = param_7 + 0xc;
          pPVar18 = local_res18;
          pPVar19 = local_res8;
          do {
            pPVar1 = pPVar18 + ((longlong)param_5 - (longlong)local_res18);
            dVar23 = (double)_o_floor((double)(*(float *)pPVar22 * 255.0) + 0.5);
            uVar5 = (uint)dVar23;
            if ((uVar5 & 0xffffff00) != 0) {
              uVar5 = (uint)(byte)((*(float *)pPVar22 <= 0.0) - 1);
            }
            uVar5 = (uVar5 & 0xff) * (uint)param_10 + 0x80;
            uVar5 = ((uVar5 >> 8) + uVar5 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar14 = (byte)((uVar5 >> 8) + uVar5 >> 8);
            if (bVar14 == 0) {
              local_88 = *(undefined4 *)pPVar18;
            }
            else {
              PVar17 = pPVar18[3];
              if (PVar17 == (PixelARGB8)0x0) {
                GhidraSub((void *)&(local_88), 0, 3) = (undefined3)*(undefined4 *)pPVar1;
                local_88 = CONCAT13(bVar14,(undefined3)local_88);
              }
              else if (bVar14 == 0xff) {
                local_88 = *(undefined4 *)pPVar1;
              }
              else {
                uVar13 = (uint)(byte)PVar17;
                uVar5 = bVar14 * uVar13 + 0x80;
                PVar15 = pPVar1[2];
                bVar20 = ((char)PVar17 - (char)((uVar5 >> 8) + uVar5 >> 8)) + bVar14;
                uVar5 = (byte)pPVar18[2] * uVar13 + 0x80;
                uVar5 = (uVar5 >> 8) + uVar5;
                iVar9 = ((uint)(byte)PVar15 - (uVar5 >> 8 & 0xff)) * (uint)bVar14;
                uVar21 = (uint)bVar14;
                PVar17 = SUB41(uVar5 >> 8,0);
                if (bVar20 == 0xff) {
                  iVar9 = iVar9 + (0x80 - (uint)((byte)PVar15 < (byte)PVar17));
                  uVar5 = (byte)pPVar18[1] * uVar13 + 0x80;
                  uVar5 = (uVar5 >> 8) + uVar5;
                  PVar15 = SUB41(uVar5 >> 8,0);
                  iVar10 = ((uint)(byte)pPVar1[1] - (uVar5 >> 8 & 0xff)) * uVar21 +
                           (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar15));
                  uVar5 = (byte)*pPVar18 * uVar13 + 0x80;
                  uVar5 = (uVar5 >> 8) + uVar5;
                  PVar16 = SUB41(uVar5 >> 8,0);
                  iVar11 = ((uint)(byte)*pPVar1 - (uVar5 >> 8 & 0xff)) * uVar21 +
                           (0x80 - (uint)((byte)*pPVar1 < (byte)PVar16));
                  local_88 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar9 >> 8) + iVar9) >>
                                                                   8) + (char)PVar17),
                                               (char)((uint)((iVar10 >> 8) + iVar10) >> 8) +
                                               (char)PVar15),
                                      (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar16);
                }
                else {
                  uVar5 = (uint)(bVar20 >> 1);
                  iVar9 = iVar9 + (0x80 - (uint)((byte)PVar15 < (byte)PVar17));
                  uVar3 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar17) *
                           0xff + uVar5) / (ulonglong)(longlong)(int)(uint)bVar20;
                  uVar6 = (char)uVar3;
                  if ((uVar3 & 0xff00) != 0) {
                    uVar6 = 0xff;
                  }
                  uVar12 = (byte)pPVar18[1] * uVar13 + 0x80;
                  uVar12 = (uVar12 >> 8) + uVar12;
                  PVar17 = SUB41(uVar12 >> 8,0);
                  iVar9 = ((uint)(byte)pPVar1[1] - (uVar12 >> 8 & 0xff)) * uVar21 +
                          (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar17));
                  uVar3 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar17) *
                           0xff + uVar5) / (ulonglong)(longlong)(int)(uint)bVar20;
                  uVar7 = (undefined1)uVar3;
                  if ((uVar3 & 0xff00) != 0) {
                    uVar7 = 0xff;
                  }
                  uVar13 = (byte)*pPVar18 * uVar13 + 0x80;
                  uVar13 = (uVar13 >> 8) + uVar13;
                  PVar17 = SUB41(uVar13 >> 8,0);
                  iVar9 = ((uint)(byte)*pPVar1 - (uVar13 >> 8 & 0xff)) * uVar21 +
                          (0x80 - (uint)((byte)*pPVar1 < (byte)PVar17));
                  uVar3 = (ulonglong)
                          ((uint)(byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar17) *
                           0xff + uVar5) / (ulonglong)(longlong)(int)(uint)bVar20;
                  uVar8 = (char)uVar3;
                  if ((uVar3 & 0xff00) != 0) {
                    uVar8 = 0xff;
                  }
                  local_88 = CONCAT31(CONCAT21(CONCAT11(bVar20,uVar6),uVar7),uVar8);
                }
              }
            }
            *(undefined4 *)pPVar19 = local_88;
            pPVar22 = pPVar22 + 0x10;
            pPVar19 = pPVar19 + 4;
            iVar4 = iVar4 + -1;
            pPVar18 = pPVar18 + 4;
          } while (0 < iVar4);
        }
      }
      else if (0 < iVar4) {
        pPVar22 = param_7 + 0xc;
        pPVar18 = local_res18;
        pPVar19 = local_res8;
        do {
          pPVar1 = pPVar18 + ((longlong)param_5 - (longlong)local_res18);
          fVar2 = *(float *)pPVar22;
          dVar23 = (double)_o_floor((double)((1.0 - fVar2) * 255.0) + 0.5);
          uVar5 = (uint)dVar23;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((1.0 - fVar2 <= 0.0) - 1);
          }
          uVar5 = (uVar5 & 0xff) * (uint)param_10 + 0x80;
          uVar5 = ((uVar5 >> 8) + uVar5 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
          bVar14 = (byte)((uVar5 >> 8) + uVar5 >> 8);
          if (bVar14 == 0) {
            local_88 = *(undefined4 *)pPVar18;
          }
          else {
            PVar17 = pPVar18[3];
            if (PVar17 == (PixelARGB8)0x0) {
              GhidraSub((void *)&(local_88), 0, 3) = (undefined3)*(undefined4 *)pPVar1;
              local_88 = CONCAT13(bVar14,(undefined3)local_88);
            }
            else if (bVar14 == 0xff) {
              local_88 = *(undefined4 *)pPVar1;
            }
            else {
              uVar13 = (uint)(byte)PVar17;
              uVar5 = bVar14 * uVar13 + 0x80;
              PVar15 = pPVar1[2];
              bVar20 = ((char)PVar17 - (char)((uVar5 >> 8) + uVar5 >> 8)) + bVar14;
              uVar5 = (byte)pPVar18[2] * uVar13 + 0x80;
              uVar21 = (uint)bVar14;
              if (bVar20 == 0xff) {
                uVar5 = (uVar5 >> 8) + uVar5;
                PVar17 = SUB41(uVar5 >> 8,0);
                iVar9 = ((uint)(byte)PVar15 - (uVar5 >> 8 & 0xff)) * uVar21 +
                        (0x80 - (uint)((byte)PVar15 < (byte)PVar17));
                uVar5 = (byte)pPVar18[1] * uVar13 + 0x80;
                uVar5 = (uVar5 >> 8) + uVar5;
                PVar15 = SUB41(uVar5 >> 8,0);
                iVar10 = ((uint)(byte)pPVar1[1] - (uVar5 >> 8 & 0xff)) * uVar21 +
                         (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar15));
                uVar5 = (byte)*pPVar18 * uVar13 + 0x80;
                uVar5 = (uVar5 >> 8) + uVar5;
                PVar16 = SUB41(uVar5 >> 8,0);
                iVar11 = ((uint)(byte)*pPVar1 - (uVar5 >> 8 & 0xff)) * (uint)bVar14 +
                         (0x80 - (uint)((byte)*pPVar1 < (byte)PVar16));
                local_88 = CONCAT31(CONCAT21(CONCAT11(0xff,(char)((uint)((iVar9 >> 8) + iVar9) >> 8)
                                                           + (char)PVar17),
                                             (char)((uint)((iVar10 >> 8) + iVar10) >> 8) +
                                             (char)PVar15),
                                    (char)((uint)((iVar11 >> 8) + iVar11) >> 8) + (char)PVar16);
              }
              else {
                uVar5 = (uVar5 >> 8) + uVar5;
                PVar17 = SUB41(uVar5 >> 8,0);
                uVar12 = (uint)(bVar20 >> 1);
                iVar9 = ((uint)(byte)PVar15 - (uVar5 >> 8 & 0xff)) * (uint)bVar14 +
                        (0x80 - (uint)((byte)PVar15 < (byte)PVar17));
                uVar3 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar17) *
                         0xff + uVar12) / (ulonglong)(longlong)(int)(uint)bVar20;
                uVar6 = (char)uVar3;
                if ((uVar3 & 0xff00) != 0) {
                  uVar6 = 0xff;
                }
                uVar5 = (byte)pPVar18[1] * uVar13 + 0x80;
                uVar5 = (uVar5 >> 8) + uVar5;
                PVar17 = SUB41(uVar5 >> 8,0);
                iVar9 = ((uint)(byte)pPVar1[1] - (uVar5 >> 8 & 0xff)) * uVar21 +
                        (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar17));
                uVar3 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar17) *
                         0xff + uVar12) / (ulonglong)(longlong)(int)(uint)bVar20;
                uVar7 = (undefined1)uVar3;
                if ((uVar3 & 0xff00) != 0) {
                  uVar7 = 0xff;
                }
                uVar5 = (byte)*pPVar18 * uVar13 + 0x80;
                uVar5 = (uVar5 >> 8) + uVar5;
                PVar17 = SUB41(uVar5 >> 8,0);
                iVar9 = ((uint)(byte)*pPVar1 - (uVar5 >> 8 & 0xff)) * uVar21 +
                        (0x80 - (uint)((byte)*pPVar1 < (byte)PVar17));
                uVar3 = (ulonglong)
                        ((uint)(byte)((char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar17) *
                         0xff + uVar12) / (ulonglong)(longlong)(int)(uint)bVar20;
                uVar8 = (char)uVar3;
                if ((uVar3 & 0xff00) != 0) {
                  uVar8 = 0xff;
                }
                local_88 = CONCAT31(CONCAT21(CONCAT11(bVar20,uVar6),uVar7),uVar8);
              }
            }
          }
          *(undefined4 *)pPVar19 = local_88;
          pPVar22 = pPVar22 + 0x10;
          pPVar19 = pPVar19 + 4;
          iVar4 = iVar4 + -1;
          pPVar18 = pPVar18 + 4;
        } while (0 < iVar4);
      }
      local_84 = local_84 + 1;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      local_res18 = local_res18 + (longlong)param_4 * 4;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 4;
      iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_84 < iVar4);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,1>
// Address: 1800413e0   Size: 381 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,RectT__ImagingEngine_IntegerTypes *param_7,float param_8)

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
  
  iVar5 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar2) {
        pPVar3 = param_3;
        pPVar4 = param_1;
        do {
          pPVar1 = pPVar3 + ((longlong)param_5 - (longlong)param_3);
          if (param_8 == 0.0) {
            fVar6 = *(float *)pPVar3;
            fVar9 = *(float *)(pPVar3 + 4);
            fVar7 = *(float *)(pPVar3 + 8);
            fVar8 = *(float *)(pPVar3 + 0xc);
          }
          else if (param_8 == 1.0) {
            fVar6 = *(float *)pPVar1;
            fVar9 = *(float *)(pPVar1 + 4);
            fVar7 = *(float *)(pPVar1 + 8);
            fVar8 = *(float *)(pPVar1 + 0xc);
          }
          else {
            fVar6 = (*(float *)pPVar1 - *(float *)pPVar3) * param_8 + *(float *)pPVar3;
            fVar9 = (*(float *)(pPVar1 + 4) - *(float *)(pPVar3 + 4)) * param_8 +
                    *(float *)(pPVar3 + 4);
            fVar7 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar3 + 8)) * param_8 +
                    *(float *)(pPVar3 + 8);
            fVar8 = 1.0;
          }
          *(float *)pPVar4 = fVar6;
          *(float *)(pPVar4 + 4) = fVar9;
          *(float *)(pPVar4 + 8) = fVar7;
          *(float *)(pPVar4 + 0xc) = fVar8;
          pPVar4 = pPVar4 + 0x10;
          iVar2 = iVar2 + -1;
          pPVar3 = pPVar3 + 0x10;
        } while (0 < iVar2);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      iVar5 = iVar5 + 1;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar5 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,0>
// Address: 180041a5c   Size: 377 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_0
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,RectT__ImagingEngine_IntegerTypes *param_7,float param_8)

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
  
  iVar5 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar2) {
        pPVar3 = param_3;
        pPVar4 = param_1;
        do {
          pPVar1 = pPVar3 + ((longlong)param_5 - (longlong)param_3);
          fVar9 = param_8 * *(float *)(pPVar1 + 0xc);
          if (fVar9 == 0.0) {
            fVar6 = *(float *)pPVar3;
            fVar8 = *(float *)(pPVar3 + 4);
            fVar9 = *(float *)(pPVar3 + 8);
            fVar7 = *(float *)(pPVar3 + 0xc);
          }
          else if (fVar9 == 1.0) {
            fVar6 = *(float *)pPVar1;
            fVar8 = *(float *)(pPVar1 + 4);
            fVar9 = *(float *)(pPVar1 + 8);
            fVar7 = *(float *)(pPVar1 + 0xc);
          }
          else {
            fVar6 = (*(float *)pPVar1 - *(float *)pPVar3) * fVar9 + *(float *)pPVar3;
            fVar8 = (*(float *)(pPVar1 + 4) - *(float *)(pPVar3 + 4)) * fVar9 +
                    *(float *)(pPVar3 + 4);
            fVar9 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar3 + 8)) * fVar9 +
                    *(float *)(pPVar3 + 8);
            fVar7 = 1.0;
          }
          *(float *)pPVar4 = fVar6;
          *(float *)(pPVar4 + 4) = fVar8;
          *(float *)(pPVar4 + 8) = fVar9;
          *(float *)(pPVar4 + 0xc) = fVar7;
          pPVar4 = pPVar4 + 0x10;
          iVar2 = iVar2 + -1;
          pPVar3 = pPVar3 + 0x10;
        } while (0 < iVar2);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      iVar5 = iVar5 + 1;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar5 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,1>
// Address: 180042280   Size: 640 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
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
  
  iVar5 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar2) {
          pPVar3 = param_1;
          pPVar4 = param_3;
          do {
            pPVar1 = pPVar4 + ((longlong)param_5 - (longlong)param_3);
            fVar9 = param_10 * *(float *)(pPVar3 + (longlong)(param_7 + (0xc - (longlong)param_1)));
            if (fVar9 == 0.0) {
              fVar6 = *(float *)pPVar4;
              fVar8 = *(float *)(pPVar4 + 4);
              fVar9 = *(float *)(pPVar4 + 8);
              fVar7 = *(float *)(pPVar4 + 0xc);
            }
            else if (fVar9 == 1.0) {
              fVar6 = *(float *)pPVar1;
              fVar8 = *(float *)(pPVar1 + 4);
              fVar9 = *(float *)(pPVar1 + 8);
              fVar7 = *(float *)(pPVar1 + 0xc);
            }
            else {
              fVar6 = (*(float *)pPVar1 - *(float *)pPVar4) * fVar9 + *(float *)pPVar4;
              fVar8 = (*(float *)(pPVar1 + 4) - *(float *)(pPVar4 + 4)) * fVar9 +
                      *(float *)(pPVar4 + 4);
              fVar9 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar4 + 8)) * fVar9 +
                      *(float *)(pPVar4 + 8);
              fVar7 = 1.0;
            }
            *(float *)pPVar3 = fVar6;
            *(float *)(pPVar3 + 4) = fVar8;
            *(float *)(pPVar3 + 8) = fVar9;
            *(float *)(pPVar3 + 0xc) = fVar7;
            pPVar3 = pPVar3 + 0x10;
            iVar2 = iVar2 + -1;
            pPVar4 = pPVar4 + 0x10;
          } while (0 < iVar2);
        }
      }
      else if (0 < iVar2) {
        pPVar3 = param_1;
        pPVar4 = param_3;
        do {
          pPVar1 = pPVar4 + ((longlong)param_5 - (longlong)param_3);
          fVar9 = (1.0 - *(float *)(pPVar3 + (longlong)(param_7 + (0xc - (longlong)param_1)))) *
                  param_10;
          if (fVar9 == 0.0) {
            fVar6 = *(float *)pPVar4;
            fVar8 = *(float *)(pPVar4 + 4);
            fVar9 = *(float *)(pPVar4 + 8);
            fVar7 = *(float *)(pPVar4 + 0xc);
          }
          else if (fVar9 == 1.0) {
            fVar6 = *(float *)pPVar1;
            fVar8 = *(float *)(pPVar1 + 4);
            fVar9 = *(float *)(pPVar1 + 8);
            fVar7 = *(float *)(pPVar1 + 0xc);
          }
          else {
            fVar6 = (*(float *)pPVar1 - *(float *)pPVar4) * fVar9 + *(float *)pPVar4;
            fVar8 = (*(float *)(pPVar1 + 4) - *(float *)(pPVar4 + 4)) * fVar9 +
                    *(float *)(pPVar4 + 4);
            fVar9 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar4 + 8)) * fVar9 +
                    *(float *)(pPVar4 + 8);
            fVar7 = 1.0;
          }
          *(float *)pPVar3 = fVar6;
          *(float *)(pPVar3 + 4) = fVar8;
          *(float *)(pPVar3 + 8) = fVar9;
          *(float *)(pPVar3 + 0xc) = fVar7;
          pPVar3 = pPVar3 + 0x10;
          iVar2 = iVar2 + -1;
          pPVar4 = pPVar4 + 0x10;
        } while (0 < iVar2);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      iVar5 = iVar5 + 1;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (iVar5 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0>
// Address: 180042ddc   Size: 642 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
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
  
  iVar5 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar2) {
          pPVar3 = param_1;
          pPVar4 = param_3;
          do {
            pPVar1 = pPVar4 + ((longlong)param_5 - (longlong)param_3);
            fVar9 = param_10 * *(float *)(pPVar3 + (longlong)(param_7 + (0xc - (longlong)param_1)))
                    * *(float *)(pPVar1 + 0xc);
            if (fVar9 == 0.0) {
              fVar6 = *(float *)pPVar4;
              fVar8 = *(float *)(pPVar4 + 4);
              fVar9 = *(float *)(pPVar4 + 8);
              fVar7 = *(float *)(pPVar4 + 0xc);
            }
            else if (fVar9 == 1.0) {
              fVar6 = *(float *)pPVar1;
              fVar8 = *(float *)(pPVar1 + 4);
              fVar9 = *(float *)(pPVar1 + 8);
              fVar7 = *(float *)(pPVar1 + 0xc);
            }
            else {
              fVar6 = (*(float *)pPVar1 - *(float *)pPVar4) * fVar9 + *(float *)pPVar4;
              fVar8 = (*(float *)(pPVar1 + 4) - *(float *)(pPVar4 + 4)) * fVar9 +
                      *(float *)(pPVar4 + 4);
              fVar9 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar4 + 8)) * fVar9 +
                      *(float *)(pPVar4 + 8);
              fVar7 = 1.0;
            }
            *(float *)pPVar3 = fVar6;
            *(float *)(pPVar3 + 4) = fVar8;
            *(float *)(pPVar3 + 8) = fVar9;
            *(float *)(pPVar3 + 0xc) = fVar7;
            pPVar3 = pPVar3 + 0x10;
            iVar2 = iVar2 + -1;
            pPVar4 = pPVar4 + 0x10;
          } while (0 < iVar2);
        }
      }
      else if (0 < iVar2) {
        pPVar3 = param_1;
        pPVar4 = param_3;
        do {
          pPVar1 = pPVar4 + ((longlong)param_5 - (longlong)param_3);
          fVar9 = (1.0 - *(float *)(pPVar3 + (longlong)(param_7 + (0xc - (longlong)param_1)))) *
                  param_10 * *(float *)(pPVar1 + 0xc);
          if (fVar9 == 0.0) {
            fVar6 = *(float *)pPVar4;
            fVar8 = *(float *)(pPVar4 + 4);
            fVar9 = *(float *)(pPVar4 + 8);
            fVar7 = *(float *)(pPVar4 + 0xc);
          }
          else if (fVar9 == 1.0) {
            fVar6 = *(float *)pPVar1;
            fVar8 = *(float *)(pPVar1 + 4);
            fVar9 = *(float *)(pPVar1 + 8);
            fVar7 = *(float *)(pPVar1 + 0xc);
          }
          else {
            fVar6 = (*(float *)pPVar1 - *(float *)pPVar4) * fVar9 + *(float *)pPVar4;
            fVar8 = (*(float *)(pPVar1 + 4) - *(float *)(pPVar4 + 4)) * fVar9 +
                    *(float *)(pPVar4 + 4);
            fVar9 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar4 + 8)) * fVar9 +
                    *(float *)(pPVar4 + 8);
            fVar7 = 1.0;
          }
          *(float *)pPVar3 = fVar6;
          *(float *)(pPVar3 + 4) = fVar8;
          *(float *)(pPVar3 + 8) = fVar9;
          *(float *)(pPVar3 + 0xc) = fVar7;
          pPVar3 = pPVar3 + 0x10;
          iVar2 = iVar2 + -1;
          pPVar4 = pPVar4 + 0x10;
        } while (0 < iVar2);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      iVar5 = iVar5 + 1;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (iVar5 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,1>
// Address: 180043970   Size: 667 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          float param_10,bool param_11)

{
  PixelABGR32F *pPVar1;
  int iVar2;
  PixelARGB8 *pPVar3;
  PixelABGR32F *pPVar4;
  PixelABGR32F *pPVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar6 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar2) {
          pPVar3 = param_7 + 3;
          pPVar4 = param_1;
          pPVar5 = param_3;
          do {
            pPVar1 = pPVar5 + ((longlong)param_5 - (longlong)param_3);
            fVar10 = param_10 * (float)(&DAT_18019c0e0)[(byte)*pPVar3];
            if (fVar10 == 0.0) {
              fVar7 = *(float *)pPVar5;
              fVar9 = *(float *)(pPVar5 + 4);
              fVar10 = *(float *)(pPVar5 + 8);
              fVar8 = *(float *)(pPVar5 + 0xc);
            }
            else if (fVar10 == 1.0) {
              fVar7 = *(float *)pPVar1;
              fVar9 = *(float *)(pPVar1 + 4);
              fVar10 = *(float *)(pPVar1 + 8);
              fVar8 = *(float *)(pPVar1 + 0xc);
            }
            else {
              fVar7 = (*(float *)pPVar1 - *(float *)pPVar5) * fVar10 + *(float *)pPVar5;
              fVar9 = (*(float *)(pPVar1 + 4) - *(float *)(pPVar5 + 4)) * fVar10 +
                      *(float *)(pPVar5 + 4);
              fVar10 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar5 + 8)) * fVar10 +
                       *(float *)(pPVar5 + 8);
              fVar8 = 1.0;
            }
            *(float *)pPVar4 = fVar7;
            *(float *)(pPVar4 + 4) = fVar9;
            *(float *)(pPVar4 + 8) = fVar10;
            *(float *)(pPVar4 + 0xc) = fVar8;
            pPVar4 = pPVar4 + 0x10;
            pPVar3 = pPVar3 + 4;
            iVar2 = iVar2 + -1;
            pPVar5 = pPVar5 + 0x10;
          } while (0 < iVar2);
        }
      }
      else if (0 < iVar2) {
        pPVar3 = param_7 + 3;
        pPVar4 = param_1;
        pPVar5 = param_3;
        do {
          pPVar1 = pPVar5 + ((longlong)param_5 - (longlong)param_3);
          fVar10 = param_10 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar3];
          if (fVar10 == 0.0) {
            fVar7 = *(float *)pPVar5;
            fVar9 = *(float *)(pPVar5 + 4);
            fVar10 = *(float *)(pPVar5 + 8);
            fVar8 = *(float *)(pPVar5 + 0xc);
          }
          else if (fVar10 == 1.0) {
            fVar7 = *(float *)pPVar1;
            fVar9 = *(float *)(pPVar1 + 4);
            fVar10 = *(float *)(pPVar1 + 8);
            fVar8 = *(float *)(pPVar1 + 0xc);
          }
          else {
            fVar7 = (*(float *)pPVar1 - *(float *)pPVar5) * fVar10 + *(float *)pPVar5;
            fVar9 = (*(float *)(pPVar1 + 4) - *(float *)(pPVar5 + 4)) * fVar10 +
                    *(float *)(pPVar5 + 4);
            fVar10 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar5 + 8)) * fVar10 +
                     *(float *)(pPVar5 + 8);
            fVar8 = 1.0;
          }
          *(float *)pPVar4 = fVar7;
          *(float *)(pPVar4 + 4) = fVar9;
          *(float *)(pPVar4 + 8) = fVar10;
          *(float *)(pPVar4 + 0xc) = fVar8;
          pPVar4 = pPVar4 + 0x10;
          pPVar3 = pPVar3 + 4;
          iVar2 = iVar2 + -1;
          pPVar5 = pPVar5 + 0x10;
        } while (0 < iVar2);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      iVar6 = iVar6 + 1;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (iVar6 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,0>
// Address: 180044570   Size: 679 bytes
// Mangled: ??$BlendBufferOpaque@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,PixelABGR32F *param_5
          ,int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          float param_10,bool param_11)

{
  PixelABGR32F *pPVar1;
  int iVar2;
  PixelARGB8 *pPVar3;
  PixelABGR32F *pPVar4;
  PixelABGR32F *pPVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  iVar6 = 0;
  iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar2) {
    do {
      iVar2 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar2) {
          pPVar3 = param_7 + 3;
          pPVar4 = param_1;
          pPVar5 = param_3;
          do {
            pPVar1 = pPVar5 + ((longlong)param_5 - (longlong)param_3);
            fVar10 = param_10 * (float)(&DAT_18019c0e0)[(byte)*pPVar3] * *(float *)(pPVar1 + 0xc);
            if (fVar10 == 0.0) {
              fVar7 = *(float *)pPVar5;
              fVar9 = *(float *)(pPVar5 + 4);
              fVar10 = *(float *)(pPVar5 + 8);
              fVar8 = *(float *)(pPVar5 + 0xc);
            }
            else if (fVar10 == 1.0) {
              fVar7 = *(float *)pPVar1;
              fVar9 = *(float *)(pPVar1 + 4);
              fVar10 = *(float *)(pPVar1 + 8);
              fVar8 = *(float *)(pPVar1 + 0xc);
            }
            else {
              fVar7 = (*(float *)pPVar1 - *(float *)pPVar5) * fVar10 + *(float *)pPVar5;
              fVar9 = (*(float *)(pPVar1 + 4) - *(float *)(pPVar5 + 4)) * fVar10 +
                      *(float *)(pPVar5 + 4);
              fVar10 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar5 + 8)) * fVar10 +
                       *(float *)(pPVar5 + 8);
              fVar8 = 1.0;
            }
            *(float *)pPVar4 = fVar7;
            *(float *)(pPVar4 + 4) = fVar9;
            *(float *)(pPVar4 + 8) = fVar10;
            *(float *)(pPVar4 + 0xc) = fVar8;
            pPVar4 = pPVar4 + 0x10;
            pPVar3 = pPVar3 + 4;
            iVar2 = iVar2 + -1;
            pPVar5 = pPVar5 + 0x10;
          } while (0 < iVar2);
        }
      }
      else if (0 < iVar2) {
        pPVar3 = param_7 + 3;
        pPVar4 = param_1;
        pPVar5 = param_3;
        do {
          pPVar1 = pPVar5 + ((longlong)param_5 - (longlong)param_3);
          fVar10 = param_10 * (float)(&DAT_18019c0e0)[(byte)~(byte)*pPVar3] *
                   *(float *)(pPVar1 + 0xc);
          if (fVar10 == 0.0) {
            fVar7 = *(float *)pPVar5;
            fVar9 = *(float *)(pPVar5 + 4);
            fVar10 = *(float *)(pPVar5 + 8);
            fVar8 = *(float *)(pPVar5 + 0xc);
          }
          else if (fVar10 == 1.0) {
            fVar7 = *(float *)pPVar1;
            fVar9 = *(float *)(pPVar1 + 4);
            fVar10 = *(float *)(pPVar1 + 8);
            fVar8 = *(float *)(pPVar1 + 0xc);
          }
          else {
            fVar7 = (*(float *)pPVar1 - *(float *)pPVar5) * fVar10 + *(float *)pPVar5;
            fVar9 = (*(float *)(pPVar1 + 4) - *(float *)(pPVar5 + 4)) * fVar10 +
                    *(float *)(pPVar5 + 4);
            fVar10 = (*(float *)(pPVar1 + 8) - *(float *)(pPVar5 + 8)) * fVar10 +
                     *(float *)(pPVar5 + 8);
            fVar8 = 1.0;
          }
          *(float *)pPVar4 = fVar7;
          *(float *)(pPVar4 + 4) = fVar9;
          *(float *)(pPVar4 + 8) = fVar10;
          *(float *)(pPVar4 + 0xc) = fVar8;
          pPVar4 = pPVar4 + 0x10;
          pPVar3 = pPVar3 + 4;
          iVar2 = iVar2 + -1;
          pPVar5 = pPVar5 + 0x10;
        } while (0 < iVar2);
      }
      param_3 = param_3 + (longlong)param_4 * 0x10;
      param_5 = param_5 + (longlong)param_6 * 0x10;
      iVar6 = iVar6 + 1;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_1 = param_1 + (longlong)param_2 * 0x10;
      iVar2 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (iVar6 < iVar2);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,1>
// Address: 18004503c   Size: 424 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  PixelARGB8 *pPVar8;
  int iVar9;
  PixelARGB8 *pPVar10;
  undefined4 local_38;
  
  iVar9 = 0;
  iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar4) {
    do {
      iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar4) {
        pPVar8 = param_3;
        pPVar10 = param_1;
        do {
          pPVar1 = pPVar8 + ((longlong)param_5 - (longlong)param_3);
          if (param_8 == '\0') {
            local_38 = *(undefined4 *)pPVar8;
          }
          else if (param_8 == 0xff) {
            local_38 = *(undefined4 *)pPVar1;
          }
          else {
            PVar2 = pPVar8[2];
            uVar5 = (uint)param_8;
            iVar6 = ((uint)(byte)pPVar1[2] - (uint)(byte)PVar2) * uVar5 +
                    (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar2));
            local_38 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar6 >> 8) + iVar6) >> 8) +
                                                  (char)PVar2) << 0x10);
            PVar2 = pPVar8[1];
            iVar6 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar2) * uVar5 +
                    (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar2));
            PVar3 = *pPVar8;
            iVar7 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar3) * uVar5 +
                    (0x80 - (uint)((byte)*pPVar1 < (byte)PVar3));
            local_38 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_38), 2, 2),
                                         (char)((uint)((iVar6 >> 8) + iVar6) >> 8) + (char)PVar2),
                                (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar3);
          }
          *(undefined4 *)pPVar10 = local_38;
          iVar4 = iVar4 + -1;
          pPVar10 = pPVar10 + 4;
          pPVar8 = pPVar8 + 4;
        } while (0 < iVar4);
      }
      param_3 = param_3 + (longlong)param_4 * 4;
      param_5 = param_5 + (longlong)param_6 * 4;
      iVar9 = iVar9 + 1;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar9 < iVar4);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,0>
// Address: 180045874   Size: 444 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8 const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  PixelARGB8 *pPVar10;
  int iVar11;
  undefined4 local_48;
  
  iVar11 = 0;
  iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
  if (0 < iVar5) {
    do {
      iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_7);
      if (0 < iVar5) {
        pPVar9 = param_3;
        pPVar10 = param_1;
        do {
          pPVar1 = pPVar9 + ((longlong)param_5 - (longlong)param_3);
          uVar6 = (uint)(byte)pPVar1[3] * (uint)param_8 + 0x80;
          bVar4 = (byte)((uVar6 >> 8) + uVar6 >> 8);
          if (bVar4 == 0) {
            local_48 = *(undefined4 *)pPVar9;
          }
          else if (bVar4 == 0xff) {
            local_48 = *(undefined4 *)pPVar1;
          }
          else {
            PVar2 = pPVar9[2];
            iVar7 = ((uint)(byte)pPVar1[2] - (uint)(byte)PVar2) * (uint)bVar4 +
                    (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar2));
            local_48 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar7 >> 8) + iVar7) >> 8) +
                                                  (char)PVar2) << 0x10);
            PVar2 = pPVar9[1];
            iVar7 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar2) * (uint)bVar4 +
                    (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar2));
            PVar3 = *pPVar9;
            iVar8 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar3) * (uint)bVar4 +
                    (0x80 - (uint)((byte)*pPVar1 < (byte)PVar3));
            local_48 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_48), 2, 2),
                                         (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar2),
                                (char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar3);
          }
          *(undefined4 *)pPVar10 = local_48;
          iVar5 = iVar5 + -1;
          pPVar10 = pPVar10 + 4;
          pPVar9 = pPVar9 + 4;
        } while (0 < iVar5);
      }
      param_5 = param_5 + (longlong)param_6 * 4;
      param_1 = param_1 + (longlong)param_2 * 4;
      param_3 = param_3 + (longlong)param_4 * 4;
      iVar11 = iVar11 + 1;
      iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_7);
    } while (iVar11 < iVar5);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,1>
// Address: 180046344   Size: 828 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@U12@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,1>(struct ImagingEngine__PixelARGB8 *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8
   const * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  PixelARGB8 *pPVar10;
  int iVar11;
  undefined4 local_68;
  undefined4 local_64;
  
  iVar11 = 0;
  iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar5) {
    do {
      iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar5) {
          pPVar9 = param_3;
          pPVar10 = param_1;
          do {
            pPVar1 = pPVar9 + ((longlong)param_5 - (longlong)param_3);
            uVar6 = (uint)(byte)pPVar10[(longlong)(param_7 + (3 - (longlong)param_1))] *
                    (uint)param_10 + 0x80;
            bVar4 = (byte)((uVar6 >> 8) + uVar6 >> 8);
            if (bVar4 == 0) {
              local_68 = *(undefined4 *)pPVar9;
            }
            else if (bVar4 == 0xff) {
              local_68 = *(undefined4 *)pPVar1;
            }
            else {
              PVar2 = pPVar9[2];
              iVar7 = ((uint)(byte)pPVar1[2] - (uint)(byte)PVar2) * (uint)bVar4 +
                      (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar2));
              local_68 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar7 >> 8) + iVar7) >> 8) +
                                                    (char)PVar2) << 0x10);
              PVar2 = pPVar9[1];
              iVar7 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar2) * (uint)bVar4 +
                      (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar2));
              PVar3 = *pPVar9;
              iVar8 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar3) * (uint)bVar4 +
                      (0x80 - (uint)((byte)*pPVar1 < (byte)PVar3));
              local_68 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_68), 2, 2),
                                           (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar2),
                                  (char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar3);
            }
            *(undefined4 *)pPVar10 = local_68;
            iVar5 = iVar5 + -1;
            pPVar10 = pPVar10 + 4;
            pPVar9 = pPVar9 + 4;
          } while (0 < iVar5);
        }
      }
      else if (0 < iVar5) {
        pPVar9 = param_3;
        pPVar10 = param_1;
        do {
          pPVar1 = pPVar9 + ((longlong)param_5 - (longlong)param_3);
          uVar6 = (uint)(byte)~(byte)pPVar10[(longlong)(param_7 + (3 - (longlong)param_1))] *
                  (uint)param_10 + 0x80;
          bVar4 = (byte)((uVar6 >> 8) + uVar6 >> 8);
          if (bVar4 == 0) {
            local_64 = *(undefined4 *)pPVar9;
          }
          else if (bVar4 == 0xff) {
            local_64 = *(undefined4 *)pPVar1;
          }
          else {
            PVar2 = pPVar9[2];
            iVar7 = ((uint)(byte)pPVar1[2] - (uint)(byte)PVar2) * (uint)bVar4 +
                    (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar2));
            local_64 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar7 >> 8) + iVar7) >> 8) +
                                                  (char)PVar2) << 0x10);
            PVar2 = pPVar9[1];
            iVar7 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar2) * (uint)bVar4 +
                    (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar2));
            PVar3 = *pPVar9;
            iVar8 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar3) * (uint)bVar4 +
                    (0x80 - (uint)((byte)*pPVar1 < (byte)PVar3));
            local_64 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_64), 2, 2),
                                         (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar2),
                                (char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar3);
          }
          *(undefined4 *)pPVar10 = local_64;
          iVar5 = iVar5 + -1;
          pPVar10 = pPVar10 + 4;
          pPVar9 = pPVar9 + 4;
        } while (0 < iVar5);
      }
      param_3 = param_3 + (longlong)param_4 * 4;
      param_5 = param_5 + (longlong)param_6 * 4;
      iVar11 = iVar11 + 1;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (iVar11 < iVar5);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0>
// Address: 1800472c8   Size: 873 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8
   const * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelARGB8 *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  byte bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  PixelARGB8 *pPVar9;
  PixelARGB8 *pPVar10;
  int iVar11;
  undefined4 local_68;
  undefined4 local_64;
  
  iVar11 = 0;
  iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar5) {
    do {
      iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar5) {
          pPVar9 = param_3;
          pPVar10 = param_1;
          do {
            pPVar1 = pPVar9 + ((longlong)param_5 - (longlong)param_3);
            uVar6 = (uint)(byte)pPVar10[(longlong)(param_7 + (3 - (longlong)param_1))] *
                    (uint)param_10 + 0x80;
            uVar6 = ((uVar6 >> 8) + uVar6 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar4 = (byte)((uVar6 >> 8) + uVar6 >> 8);
            if (bVar4 == 0) {
              local_68 = *(undefined4 *)pPVar9;
            }
            else if (bVar4 == 0xff) {
              local_68 = *(undefined4 *)pPVar1;
            }
            else {
              PVar2 = pPVar9[2];
              iVar7 = ((uint)(byte)pPVar1[2] - (uint)(byte)PVar2) * (uint)bVar4 +
                      (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar2));
              local_68 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar7 >> 8) + iVar7) >> 8) +
                                                    (char)PVar2) << 0x10);
              PVar2 = pPVar9[1];
              iVar7 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar2) * (uint)bVar4 +
                      (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar2));
              PVar3 = *pPVar9;
              iVar8 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar3) * (uint)bVar4 +
                      (0x80 - (uint)((byte)*pPVar1 < (byte)PVar3));
              local_68 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_68), 2, 2),
                                           (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar2),
                                  (char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar3);
            }
            *(undefined4 *)pPVar10 = local_68;
            iVar5 = iVar5 + -1;
            pPVar10 = pPVar10 + 4;
            pPVar9 = pPVar9 + 4;
          } while (0 < iVar5);
        }
      }
      else if (0 < iVar5) {
        pPVar9 = param_3;
        pPVar10 = param_1;
        do {
          pPVar1 = pPVar9 + ((longlong)param_5 - (longlong)param_3);
          uVar6 = (uint)(byte)~(byte)pPVar10[(longlong)(param_7 + (3 - (longlong)param_1))] *
                  (uint)param_10 + 0x80;
          uVar6 = ((uVar6 >> 8) + uVar6 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
          bVar4 = (byte)((uVar6 >> 8) + uVar6 >> 8);
          if (bVar4 == 0) {
            local_64 = *(undefined4 *)pPVar9;
          }
          else if (bVar4 == 0xff) {
            local_64 = *(undefined4 *)pPVar1;
          }
          else {
            PVar2 = pPVar9[2];
            iVar7 = ((uint)(byte)pPVar1[2] - (uint)(byte)PVar2) * (uint)bVar4 +
                    (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar2));
            local_64 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar7 >> 8) + iVar7) >> 8) +
                                                  (char)PVar2) << 0x10);
            PVar2 = pPVar9[1];
            iVar7 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar2) * (uint)bVar4 +
                    (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar2));
            PVar3 = *pPVar9;
            iVar8 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar3) * (uint)bVar4 +
                    (0x80 - (uint)((byte)*pPVar1 < (byte)PVar3));
            local_64 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_64), 2, 2),
                                         (char)((uint)((iVar7 >> 8) + iVar7) >> 8) + (char)PVar2),
                                (char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar3);
          }
          *(undefined4 *)pPVar10 = local_64;
          iVar5 = iVar5 + -1;
          pPVar10 = pPVar10 + 4;
          pPVar9 = pPVar9 + 4;
        } while (0 < iVar5);
      }
      param_3 = param_3 + (longlong)param_4 * 4;
      param_5 = param_5 + (longlong)param_6 * 4;
      iVar11 = iVar11 + 1;
      param_7 = param_7 + (longlong)param_8 * 4;
      param_1 = param_1 + (longlong)param_2 * 4;
      iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (iVar11 < iVar5);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,1>
// Address: 1800482f4   Size: 967 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelARGB8
   * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  float fVar1;
  PixelARGB8 PVar2;
  PixelARGB8 PVar3;
  int iVar4;
  uint uVar5;
  PixelARGB8 *pPVar6;
  byte bVar7;
  int iVar8;
  int iVar9;
  PixelARGB8 *pPVar10;
  PixelARGB8 *pPVar11;
  PixelABGR32F *pPVar12;
  double dVar13;
  PixelARGB8 *local_res8;
  undefined4 local_88;
  undefined4 local_84;
  int local_78;
  
  local_78 = 0;
  iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar4) {
    local_res8 = param_1;
    do {
      iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar4) {
          pPVar12 = param_7 + 0xc;
          pPVar10 = param_3;
          pPVar11 = local_res8;
          do {
            pPVar6 = pPVar10 + ((longlong)param_5 - (longlong)param_3);
            dVar13 = (double)_o_floor((double)(*(float *)pPVar12 * 255.0) + 0.5);
            uVar5 = (uint)dVar13;
            if ((uVar5 & 0xffffff00) != 0) {
              uVar5 = (uint)(byte)((*(float *)pPVar12 <= 0.0) - 1);
            }
            uVar5 = (uVar5 & 0xff) * (uint)param_10 + 0x80;
            bVar7 = (byte)((uVar5 >> 8) + uVar5 >> 8);
            if (bVar7 == 0) {
              pPVar6 = pPVar10;
LAB_18004843f:
              local_88 = *(undefined4 *)pPVar6;
            }
            else {
              if (bVar7 == 0xff) goto LAB_18004843f;
              PVar2 = pPVar10[2];
              iVar8 = ((uint)(byte)pPVar6[2] - (uint)(byte)PVar2) * (uint)bVar7 +
                      (0x80 - (uint)((byte)pPVar6[2] < (byte)PVar2));
              PVar3 = pPVar10[1];
              local_88 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar8 >> 8) + iVar8) >> 8) +
                                                    (char)PVar2) << 0x10);
              iVar8 = ((uint)(byte)pPVar6[1] - (uint)(byte)PVar3) * (uint)bVar7 +
                      (0x80 - (uint)((byte)pPVar6[1] < (byte)PVar3));
              PVar2 = *pPVar10;
              iVar9 = ((uint)(byte)*pPVar6 - (uint)(byte)PVar2) * (uint)bVar7 +
                      (0x80 - (uint)((byte)*pPVar6 < (byte)PVar2));
              local_88 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_88), 2, 2),
                                           (char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar3),
                                  (char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar2);
            }
            *(undefined4 *)pPVar11 = local_88;
            pPVar12 = pPVar12 + 0x10;
            pPVar11 = pPVar11 + 4;
            iVar4 = iVar4 + -1;
            pPVar10 = pPVar10 + 4;
          } while (0 < iVar4);
        }
      }
      else if (0 < iVar4) {
        pPVar12 = param_7 + 0xc;
        pPVar10 = param_3;
        pPVar11 = local_res8;
        do {
          pPVar6 = pPVar10 + ((longlong)param_5 - (longlong)param_3);
          fVar1 = *(float *)pPVar12;
          dVar13 = (double)_o_floor((double)((1.0 - fVar1) * 255.0) + 0.5);
          uVar5 = (uint)dVar13;
          if ((uVar5 & 0xffffff00) != 0) {
            uVar5 = (uint)(byte)((1.0 - fVar1 <= 0.0) - 1);
          }
          uVar5 = (uVar5 & 0xff) * (uint)param_10 + 0x80;
          bVar7 = (byte)((uVar5 >> 8) + uVar5 >> 8);
          if (bVar7 == 0) {
            pPVar6 = pPVar10;
LAB_180048592:
            local_84 = *(undefined4 *)pPVar6;
          }
          else {
            if (bVar7 == 0xff) goto LAB_180048592;
            PVar2 = pPVar10[2];
            iVar8 = ((uint)(byte)pPVar6[2] - (uint)(byte)PVar2) * (uint)bVar7 +
                    (0x80 - (uint)((byte)pPVar6[2] < (byte)PVar2));
            PVar3 = pPVar10[1];
            local_84 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar8 >> 8) + iVar8) >> 8) +
                                                  (char)PVar2) << 0x10);
            iVar8 = ((uint)(byte)pPVar6[1] - (uint)(byte)PVar3) * (uint)bVar7 +
                    (0x80 - (uint)((byte)pPVar6[1] < (byte)PVar3));
            PVar2 = *pPVar10;
            iVar9 = ((uint)(byte)*pPVar6 - (uint)(byte)PVar2) * (uint)bVar7 +
                    (0x80 - (uint)((byte)*pPVar6 < (byte)PVar2));
            local_84 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_84), 2, 2),
                                         (char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar3),
                                (char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar2);
          }
          *(undefined4 *)pPVar11 = local_84;
          pPVar12 = pPVar12 + 0x10;
          pPVar11 = pPVar11 + 4;
          iVar4 = iVar4 + -1;
          pPVar10 = pPVar10 + 4;
        } while (0 < iVar4);
      }
      local_78 = local_78 + 1;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_3 = param_3 + (longlong)param_4 * 4;
      param_5 = param_5 + (longlong)param_6 * 4;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_78 < iVar4);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,0>
// Address: 180049400   Size: 1015 bytes
// Mangled: ??$BlendBufferOpaque@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferOpaque<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelARGB8
   * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
          (PixelARGB8 *param_1,int param_2,PixelARGB8 *param_3,int param_4,PixelARGB8 *param_5,
          int param_6,PixelABGR32F *param_7,int param_8,RectT__ImagingEngine_IntegerTypes *param_9,
          uchar param_10,bool param_11)

{
  PixelARGB8 *pPVar1;
  float fVar2;
  PixelARGB8 PVar3;
  PixelARGB8 PVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  PixelARGB8 *pPVar10;
  PixelARGB8 *pPVar11;
  PixelABGR32F *pPVar12;
  double dVar13;
  PixelARGB8 *local_res8;
  undefined4 local_88;
  undefined4 local_84;
  int local_78;
  
  local_78 = 0;
  iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
  if (0 < iVar6) {
    local_res8 = param_1;
    do {
      iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_9);
      if (param_11) {
        if (0 < iVar6) {
          pPVar12 = param_7 + 0xc;
          pPVar10 = param_3;
          pPVar11 = local_res8;
          do {
            pPVar1 = pPVar10 + ((longlong)param_5 - (longlong)param_3);
            dVar13 = (double)_o_floor((double)(*(float *)pPVar12 * 255.0) + 0.5);
            uVar7 = (uint)dVar13;
            if ((uVar7 & 0xffffff00) != 0) {
              uVar7 = (uint)(byte)((*(float *)pPVar12 <= 0.0) - 1);
            }
            uVar7 = (uVar7 & 0xff) * (uint)param_10 + 0x80;
            uVar7 = ((uVar7 >> 8) + uVar7 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
            bVar5 = (byte)((uVar7 >> 8) + uVar7 >> 8);
            if (bVar5 == 0) {
              local_88 = *(undefined4 *)pPVar10;
            }
            else if (bVar5 == 0xff) {
              local_88 = *(undefined4 *)pPVar1;
            }
            else {
              PVar3 = pPVar10[2];
              iVar8 = ((uint)(byte)pPVar1[2] - (uint)(byte)PVar3) * (uint)bVar5 +
                      (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar3));
              PVar4 = pPVar10[1];
              local_88 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar8 >> 8) + iVar8) >> 8) +
                                                    (char)PVar3) << 0x10);
              iVar8 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar4) * (uint)bVar5 +
                      (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar4));
              PVar3 = *pPVar10;
              iVar9 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar3) * (uint)bVar5 +
                      (0x80 - (uint)((byte)*pPVar1 < (byte)PVar3));
              local_88 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_88), 2, 2),
                                           (char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar4),
                                  (char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar3);
            }
            *(undefined4 *)pPVar11 = local_88;
            pPVar12 = pPVar12 + 0x10;
            pPVar11 = pPVar11 + 4;
            iVar6 = iVar6 + -1;
            pPVar10 = pPVar10 + 4;
          } while (0 < iVar6);
        }
      }
      else if (0 < iVar6) {
        pPVar12 = param_7 + 0xc;
        pPVar10 = param_3;
        pPVar11 = local_res8;
        do {
          pPVar1 = pPVar10 + ((longlong)param_5 - (longlong)param_3);
          fVar2 = *(float *)pPVar12;
          dVar13 = (double)_o_floor((double)((1.0 - fVar2) * 255.0) + 0.5);
          uVar7 = (uint)dVar13;
          if ((uVar7 & 0xffffff00) != 0) {
            uVar7 = (uint)(byte)((1.0 - fVar2 <= 0.0) - 1);
          }
          uVar7 = (uVar7 & 0xff) * (uint)param_10 + 0x80;
          uVar7 = ((uVar7 >> 8) + uVar7 >> 8 & 0xff) * (uint)(byte)pPVar1[3] + 0x80;
          bVar5 = (byte)((uVar7 >> 8) + uVar7 >> 8);
          if (bVar5 == 0) {
            local_84 = *(undefined4 *)pPVar10;
          }
          else if (bVar5 == 0xff) {
            local_84 = *(undefined4 *)pPVar1;
          }
          else {
            PVar3 = pPVar10[2];
            iVar8 = ((uint)(byte)pPVar1[2] - (uint)(byte)PVar3) * (uint)bVar5 +
                    (0x80 - (uint)((byte)pPVar1[2] < (byte)PVar3));
            PVar4 = pPVar10[1];
            local_84 = CONCAT13(0xff,(uint3)(byte)((char)((uint)((iVar8 >> 8) + iVar8) >> 8) +
                                                  (char)PVar3) << 0x10);
            iVar8 = ((uint)(byte)pPVar1[1] - (uint)(byte)PVar4) * (uint)bVar5 +
                    (0x80 - (uint)((byte)pPVar1[1] < (byte)PVar4));
            PVar3 = *pPVar10;
            iVar9 = ((uint)(byte)*pPVar1 - (uint)(byte)PVar3) * (uint)bVar5 +
                    (0x80 - (uint)((byte)*pPVar1 < (byte)PVar3));
            local_84 = CONCAT31(CONCAT21(GhidraSub((void *)&(local_84), 2, 2),
                                         (char)((uint)((iVar8 >> 8) + iVar8) >> 8) + (char)PVar4),
                                (char)((uint)((iVar9 >> 8) + iVar9) >> 8) + (char)PVar3);
          }
          *(undefined4 *)pPVar11 = local_84;
          pPVar12 = pPVar12 + 0x10;
          pPVar11 = pPVar11 + 4;
          iVar6 = iVar6 + -1;
          pPVar10 = pPVar10 + 4;
        } while (0 < iVar6);
      }
      local_78 = local_78 + 1;
      local_res8 = local_res8 + (longlong)param_2 * 4;
      param_3 = param_3 + (longlong)param_4 * 4;
      param_5 = param_5 + (longlong)param_6 * 4;
      param_7 = param_7 + (longlong)param_8 * 0x10;
      iVar6 = RectT__ImagingEngine_IntegerTypes__Height(param_9);
    } while (local_78 < iVar6);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelABGR32F,1>
// Address: 18004a0cc   Size: 232 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelABGR32F,1>(struct ImagingEngine__PixelABGR32F * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
          (PixelABGR32F *param_1,int param_2,PixelABGR32F *param_3,int param_4,
          RectT__ImagingEngine_IntegerTypes *param_5,float param_6)

{
  int iVar1;
  PixelABGR32F *pPVar2;
  int iVar3;
  undefined8 local_18;
  undefined8 uStack_10;
  
  iVar3 = 0;
  iVar1 = RectT__ImagingEngine_IntegerTypes__Height(param_5);
  if (0 < iVar1) {
    do {
      iVar1 = RectT__ImagingEngine_IntegerTypes__Width(param_5);
      if (0 < iVar1) {
        pPVar2 = param_1;
        do {
          if (param_6 * *(float *)(pPVar2 + ((longlong)param_3 - (longlong)param_1) + 0xc) == 0.0) {
            uStack_10 = 0;
            local_18 = 0;
          }
          else {
            local_18 = *(undefined8 *)(pPVar2 + ((longlong)param_3 - (longlong)param_1));
            uStack_10 = CONCAT44(param_6 * *(float *)(pPVar2 + ((longlong)param_3 -
                                                               (longlong)param_1) + 0xc),
                                 (int)*(undefined8 *)
                                       (pPVar2 + ((longlong)param_3 - (longlong)param_1) + 8));
          }
          iVar1 = iVar1 + -1;
          *(undefined8 *)pPVar2 = local_18;
          *(undefined8 *)(pPVar2 + 8) = uStack_10;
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F,0>
// Address: 18004a6b4   Size: 704 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N3@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F,0>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelABGR32F const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,float,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8,1>
// Address: 18004b664   Size: 776 bytes
// Mangled: ??$BlendBufferWithZero@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@$00@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelABGR32F@1@HPEBU21@HPEBUPixelARGB8@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@M_N4@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8,1>(struct
   ImagingEngine__PixelABGR32F * __ptr64,int,struct ImagingEngine__PixelABGR32F const *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64,float,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8,0>
// Address: 18004c8d4   Size: 753 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@U12@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@H1HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N3@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8,0>(struct ImagingEngine__PixelARGB8 *
   __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct ImagingEngine__PixelARGB8
   const * __ptr64,int,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const &
   __ptr64,unsigned char,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::BlendBufferWithZero<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F,0>
// Address: 18004d8f0   Size: 1025 bytes
// Mangled: ??$BlendBufferWithZero@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@$0A@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAUPixelARGB8@1@HPEBU21@HPEBUPixelABGR32F@1@HAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@E_N4@Z
// ==========================================================================
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::BlendBufferWithZero<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F,0>(struct ImagingEngine__PixelARGB8
   * __ptr64,int,struct ImagingEngine__PixelARGB8 const * __ptr64,int,struct
   ImagingEngine__PixelABGR32F const * __ptr64,int,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char,bool,bool) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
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
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::ProcessBuffers0<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F>
// Address: 18004edc0   Size: 1941 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@U12@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer
   * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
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
LAB_18004eeb6:
    bVar5 = false;
  }
  else {
    bVar6 = RectT__ImagingEngine_IntegerTypes__Contains(&local_50,(tagRECT *)param_6);
    bVar5 = true;
    if (!bVar6) goto LAB_18004eeb6;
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
              if (param_12) goto LAB_18004f1b0;
            }
            else if (param_12) goto LAB_18004f121;
            local_78 = (SystemImageReader *)0x0;
            ImageBuffer__GetSystemImageReader
                      (param_3,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
            pSVar10 = local_78;
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
                      ((PixelABGR32F *)local_70.pad_0x0,*(int *)&param_4->field_0x18,pPVar7,
                       *(int *)&pSVar3->field_0x18,
                       (PixelABGR32F *)
                       ((longlong)
                        (((*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4)) +
                         (*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) *
                         *(int *)&local_78->field_0x18) *
                        *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20),
                       *(int *)&local_78->field_0x18,param_6,param_8,param_9,true);
            goto LAB_18004f3d2;
          }
          if (param_9) goto LAB_18004f121;
        }
LAB_18004f1b0:
        param_8 = 1.0 - param_8;
        iVar12 = *(int *)&pSVar3->field_0x18;
        goto LAB_18004f1c7;
      }
LAB_18004f121:
      iVar12 = *(int *)&pSVar3->field_0x18;
    }
    else {
      if (param_5 != false) {
        if (bVar5) {
          if (param_9) {
            if (param_12) goto LAB_18004f3e6;
          }
          else if (param_12) goto LAB_18004f20d;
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
              ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
                        (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
            }
            else {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
                        (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
            }
          }
          else if ((!param_10) || (!param_11)) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
                      (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_1
                      (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
          }
          goto LAB_18004f3d2;
        }
        if (param_9) {
LAB_18004f20d:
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
          goto LAB_18004f46e;
        }
      }
LAB_18004f3e6:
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
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_0
                      ((PixelABGR32F *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_0
                      ((PixelABGR32F *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
          }
        }
        else if ((!param_10) || (!param_11)) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_1
                    ((PixelABGR32F *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_1
                    ((PixelABGR32F *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        goto LAB_18004f511;
      }
    }
LAB_18004f46e:
    BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__CopyBuffer__ImagingEngine_PixelABGR32F((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6);
  }
  else {
    if (cVar16 == '\0') {
LAB_18004eef7:
      BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ZeroBuffer__ImagingEngine_PixelABGR32F
                ((PixelABGR32F *)
                 ((longlong)
                  ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) *
                     *(int *)&param_4->field_0x18 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20),*(int *)&param_4->field_0x18,param_6);
      goto LAB_18004f511;
    }
    if (param_5 != false) {
      if (bVar5) {
        if (param_9) {
          if (param_12) goto LAB_18004eff9;
        }
        else if (param_12) goto LAB_18004eef7;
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
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
                    (pPVar7,iVar1,pPVar14,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F_0
                    (pPVar7,iVar1,pPVar14,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
LAB_18004f3d2:
        (*pSVar10->vftable->_o__purecall_0x10)(pSVar10);
        goto LAB_18004f511;
      }
      if (param_9) goto LAB_18004eef7;
    }
LAB_18004eff9:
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
        goto LAB_18004f46e;
      }
    }
    else if (param_14 == 0) {
      ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
                ((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
      goto LAB_18004f511;
    }
LAB_18004f1c7:
    ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
              ((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
  }
LAB_18004f511:
  if (pSVar11 != (SystemImageReader *)0x0) {
    (*pSVar11->vftable->_o__purecall_0x10)(pSVar11);
  }
  if (pSVar3 != (SystemImageReader *)0x0) {
    (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::ProcessBuffers0<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8>
// Address: 180050494   Size: 1941 bytes
// Mangled: ??$ProcessBuffers0@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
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
LAB_18005058a:
    bVar5 = false;
  }
  else {
    bVar6 = RectT__ImagingEngine_IntegerTypes__Contains(&local_50,(tagRECT *)param_6);
    bVar5 = true;
    if (!bVar6) goto LAB_18005058a;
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
              if (param_12) goto LAB_180050884;
            }
            else if (param_12) goto LAB_1800507f5;
            local_78 = (SystemImageReader *)0x0;
            ImageBuffer__GetSystemImageReader
                      (param_3,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
            pSVar10 = local_78;
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
                      ((PixelABGR32F *)local_70.pad_0x0,*(int *)&param_4->field_0x18,pPVar7,
                       *(int *)&pSVar3->field_0x18,
                       (PixelARGB8 *)
                       ((longlong)
                        (((*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4)) +
                         (*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) *
                         *(int *)&local_78->field_0x18) *
                        *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20),
                       *(int *)&local_78->field_0x18,param_6,param_8,param_9,true);
            goto LAB_180050aa6;
          }
          if (param_9) goto LAB_1800507f5;
        }
LAB_180050884:
        param_8 = 1.0 - param_8;
        iVar12 = *(int *)&pSVar3->field_0x18;
        goto LAB_18005089b;
      }
LAB_1800507f5:
      iVar12 = *(int *)&pSVar3->field_0x18;
    }
    else {
      if (param_5 != false) {
        if (bVar5) {
          if (param_9) {
            if (param_12) goto LAB_180050aba;
          }
          else if (param_12) goto LAB_1800508e1;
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
              ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
                        (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
            }
            else {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_0
                        (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
            }
          }
          else if ((!param_10) || (!param_11)) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
                      (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
                      (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
          }
          goto LAB_180050aa6;
        }
        if (param_9) {
LAB_1800508e1:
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
          goto LAB_180050b42;
        }
      }
LAB_180050aba:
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
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_0
                      ((PixelABGR32F *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_0
                      ((PixelABGR32F *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
          }
        }
        else if ((!param_10) || (!param_11)) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelABGR32F_1
                    ((PixelABGR32F *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelABGR32F_1
                    ((PixelABGR32F *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        goto LAB_180050be5;
      }
    }
LAB_180050b42:
    BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__CopyBuffer__ImagingEngine_PixelABGR32F((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6);
  }
  else {
    if (cVar16 == '\0') {
LAB_1800505cb:
      BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__ZeroBuffer__ImagingEngine_PixelABGR32F
                ((PixelABGR32F *)
                 ((longlong)
                  ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) *
                     *(int *)&param_4->field_0x18 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20),*(int *)&param_4->field_0x18,param_6);
      goto LAB_180050be5;
    }
    if (param_5 != false) {
      if (bVar5) {
        if (param_9) {
          if (param_12) goto LAB_1800506cd;
        }
        else if (param_12) goto LAB_1800505cb;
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
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
                    (pPVar7,iVar1,pPVar15,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8_1
                    (pPVar7,iVar1,pPVar15,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
LAB_180050aa6:
        (*pSVar10->vftable->_o__purecall_0x10)(pSVar10);
        goto LAB_180050be5;
      }
      if (param_9) goto LAB_1800505cb;
    }
LAB_1800506cd:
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
        goto LAB_180050b42;
      }
    }
    else if (param_14 == 0) {
      ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
                ((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
      goto LAB_180050be5;
    }
LAB_18005089b:
    ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelABGR32F_1
              ((PixelABGR32F *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
  }
LAB_180050be5:
  if (pSVar11 != (SystemImageReader *)0x0) {
    (*pSVar11->vftable->_o__purecall_0x10)(pSVar11);
  }
  if (pSVar3 != (SystemImageReader *)0x0) {
    (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::ProcessBuffers0<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8>
// Address: 180051b2c   Size: 1880 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@U12@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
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
LAB_180051c22:
    bVar5 = false;
  }
  else {
    bVar6 = RectT__ImagingEngine_IntegerTypes__Contains(&local_50,(tagRECT *)param_6);
    bVar5 = true;
    if (!bVar6) goto LAB_180051c22;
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
              if (param_12) goto LAB_180051f0a;
            }
            else if (param_12) goto LAB_180051e7e;
            local_78 = (SystemImageReader *)0x0;
            ImageBuffer__GetSystemImageReader
                      (param_3,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
            pSVar10 = local_78;
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
                      ((PixelARGB8 *)local_70.pad_0x0,*(int *)&param_4->field_0x18,pPVar7,
                       *(int *)&pSVar3->field_0x18,
                       (PixelARGB8 *)
                       ((longlong)
                        (((*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) *
                          *(int *)&local_78->field_0x18 +
                         (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4))) *
                        *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20),
                       *(int *)&local_78->field_0x18,param_6,param_8,param_9,true);
            goto LAB_180052110;
          }
          if (param_9) goto LAB_180051e7e;
        }
LAB_180051f0a:
        param_8 = ~param_8;
        iVar12 = *(int *)&pSVar3->field_0x18;
        goto LAB_180051f16;
      }
LAB_180051e7e:
      iVar12 = *(int *)&pSVar3->field_0x18;
    }
    else {
      if (param_5 != false) {
        if (bVar5) {
          if (param_9) {
            if (param_12) goto LAB_180052124;
          }
          else if (param_12) goto LAB_180051f5a;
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
              ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
                        (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
            }
            else {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
                        (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
            }
          }
          else if ((!param_10) || (!param_11)) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
                      (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_1
                      (pPVar7,iVar1,pPVar13,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar15,iVar9,param_6,param_8,param_9);
          }
          goto LAB_180052110;
        }
        if (param_9) {
LAB_180051f5a:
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
          goto LAB_1800521a3;
        }
      }
LAB_180052124:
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
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_0
                      ((PixelARGB8 *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_0
                      ((PixelARGB8 *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
          }
        }
        else if ((!param_10) || (!param_11)) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_1
                    ((PixelARGB8 *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_1
                    ((PixelARGB8 *)auVar8,iVar9,pPVar13,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        goto LAB_180052240;
      }
    }
LAB_1800521a3:
    BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__CopyBuffer__ImagingEngine_PixelARGB8((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6);
  }
  else {
    if (cVar16 == '\0') {
LAB_180051c63:
      BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ZeroBuffer__ImagingEngine_PixelARGB8
                ((PixelARGB8 *)
                 ((longlong)
                  ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) *
                     *(int *)&param_4->field_0x18 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20),*(int *)&param_4->field_0x18,param_6);
      goto LAB_180052240;
    }
    if (param_5 != false) {
      if (bVar5) {
        if (param_9) {
          if (param_12) goto LAB_180051d61;
        }
        else if (param_12) goto LAB_180051c63;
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
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
                    (pPVar7,iVar1,pPVar14,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8_0
                    (pPVar7,iVar1,pPVar14,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
LAB_180052110:
        (*pSVar10->vftable->_o__purecall_0x10)(pSVar10);
        goto LAB_180052240;
      }
      if (param_9) goto LAB_180051c63;
    }
LAB_180051d61:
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
        goto LAB_1800521a3;
      }
    }
    else if (param_14 == 0) {
      BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_0
                ((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
      goto LAB_180052240;
    }
LAB_180051f16:
    BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_0
              ((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
  }
LAB_180052240:
  if (pSVar11 != (SystemImageReader *)0x0) {
    (*pSVar11->vftable->_o__purecall_0x10)(pSVar11);
  }
  if (pSVar3 != (SystemImageReader *)0x0) {
    (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::ProcessBuffers0<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F>
// Address: 18005314c   Size: 1880 bytes
// Mangled: ??$ProcessBuffers0@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@KAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::ProcessBuffers0<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer *
   __ptr64,class ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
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
LAB_180053242:
    bVar5 = false;
  }
  else {
    bVar6 = RectT__ImagingEngine_IntegerTypes__Contains(&local_50,(tagRECT *)param_6);
    bVar5 = true;
    if (!bVar6) goto LAB_180053242;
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
              if (param_12) goto LAB_18005352a;
            }
            else if (param_12) goto LAB_18005349e;
            local_78 = (SystemImageReader *)0x0;
            ImageBuffer__GetSystemImageReader
                      (param_3,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_78);
            pSVar10 = local_78;
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
                      ((PixelARGB8 *)local_70.pad_0x0,*(int *)&param_4->field_0x18,pPVar7,
                       *(int *)&pSVar3->field_0x18,
                       (PixelABGR32F *)
                       ((longlong)
                        (((*(int *)(param_6->pad_0x0 + 4) - GhidraSub((void *)&(local_50.pad_0x0), 4, 4)) *
                          *(int *)&local_78->field_0x18 +
                         (*(int *)param_6->pad_0x0 - GhidraSub((void *)&(local_50.pad_0x0), 0, 4))) *
                        *(int *)((longlong)&local_78->field_0x40 + 4)) + local_78->field_0x20),
                       *(int *)&local_78->field_0x18,param_6,param_8,param_9,true);
            goto LAB_180053730;
          }
          if (param_9) goto LAB_18005349e;
        }
LAB_18005352a:
        param_8 = ~param_8;
        iVar12 = *(int *)&pSVar3->field_0x18;
        goto LAB_180053536;
      }
LAB_18005349e:
      iVar12 = *(int *)&pSVar3->field_0x18;
    }
    else {
      if (param_5 != false) {
        if (bVar5) {
          if (param_9) {
            if (param_12) goto LAB_180053744;
          }
          else if (param_12) goto LAB_18005357a;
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
              ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
                        (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
            }
            else {
              ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
                        (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                         *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
            }
          }
          else if ((!param_10) || (!param_11)) {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
                      (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_1
                      (pPVar7,iVar1,pPVar15,*(int *)&pSVar3->field_0x18,pPVar14,
                       *(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8,param_9);
          }
          goto LAB_180053730;
        }
        if (param_9) {
LAB_18005357a:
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
          goto LAB_1800537c3;
        }
      }
LAB_180053744:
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
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_0
                      ((PixelARGB8 *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
          }
          else {
            ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_0
                      ((PixelARGB8 *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
          }
        }
        else if ((!param_10) || (!param_11)) {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBuffer__ImagingEngine_PixelARGB8_1
                    ((PixelARGB8 *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferOpaque__ImagingEngine_PixelARGB8_1
                    ((PixelARGB8 *)auVar8,iVar9,pPVar15,iVar2,pPVar7,iVar12,param_6,param_8);
        }
        goto LAB_180053860;
      }
    }
LAB_1800537c3:
    BlendEffectProcessing__ImagingEngine_OverlayBlendEffectProcessing__CopyBuffer__ImagingEngine_PixelARGB8((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6);
  }
  else {
    if (cVar16 == '\0') {
LAB_180053283:
      BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__ZeroBuffer__ImagingEngine_PixelARGB8
                ((PixelARGB8 *)
                 ((longlong)
                  ((((*(int *)(param_6->pad_0x0 + 4) - *(int *)(param_7->pad_0x0 + 4)) *
                     *(int *)&param_4->field_0x18 - *(int *)param_7->pad_0x0) +
                   *(int *)param_6->pad_0x0) * *(int *)((longlong)&param_4->field_0x40 + 4)) +
                 param_4->field_0x20),*(int *)&param_4->field_0x18,param_6);
      goto LAB_180053860;
    }
    if (param_5 != false) {
      if (bVar5) {
        if (param_9) {
          if (param_12) goto LAB_180053381;
        }
        else if (param_12) goto LAB_180053283;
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
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
                    (pPVar7,iVar1,pPVar15,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
        else {
          ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F_0
                    (pPVar7,iVar1,pPVar15,*(int *)&pSVar11->field_0x18,pPVar13,iVar9,param_6,param_8
                     ,param_9,false);
        }
LAB_180053730:
        (*pSVar10->vftable->_o__purecall_0x10)(pSVar10);
        goto LAB_180053860;
      }
      if (param_9) goto LAB_180053283;
    }
LAB_180053381:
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
        goto LAB_1800537c3;
      }
    }
    else if (param_14 == 0) {
      BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_0
                ((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
      goto LAB_180053860;
    }
LAB_180053536:
    BlendEffectProcessing__ImagingEngine_DifferenceBlendEffectProcessing__BlendBufferWithZero__ImagingEngine_PixelARGB8_0
              ((PixelARGB8 *)auVar8,iVar9,pPVar7,iVar12,param_6,param_8);
  }
LAB_180053860:
  if (pSVar11 != (SystemImageReader *)0x0) {
    (*pSVar11->vftable->_o__purecall_0x10)(pSVar11);
  }
  if (pSVar3 != (SystemImageReader *)0x0) {
    (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::ProcessBuffers1<ImagingEngine__PixelABGR32F>
// Address: 1800540bc   Size: 166 bytes
// Mangled: ??$ProcessBuffers1@UPixelABGR32F@ImagingEngine@@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@SAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3M2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::ProcessBuffers1<struct
   ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,float,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__ProcessBuffers1__ImagingEngine_PixelABGR32F
          (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,SystemImageWriter *param_4
          ,bool param_5,RectT__ImagingEngine_IntegerTypes *param_6,
          RectT__ImagingEngine_IntegerTypes *param_7,float param_8,bool param_9,bool param_10,
          bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  if ((param_3 == (ImageBuffer *)0x0) || (*(int *)(param_3->field_0x8 + 0x1c) == 0)) {
    ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14);
  }
  else if (*(int *)(param_3->field_0x8 + 0x1c) == 3) {
    ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14);
    return;
  }
  return;
}

// ==========================================================================
// ImagingEngine__BlendEffectProcessing<ImagingEngine__NormalBlendEffectProcessing>::ProcessBuffers1<ImagingEngine__PixelARGB8>
// Address: 1800542c8   Size: 162 bytes
// Mangled: ??$ProcessBuffers1@UPixelARGB8@ImagingEngine@@@?$BlendEffectProcessing@VNormalBlendEffectProcessing@ImagingEngine@@@ImagingEngine@@SAXPEAVImageBuffer@1@00PEAVSystemImageWriter@1@_NAEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@3E2222W4Mode@BlendModes@API@@W45AlphaModes@7@@Z
// ==========================================================================
/* public: static void __cdecl ImagingEngine__BlendEffectProcessing<class
   ImagingEngine__NormalBlendEffectProcessing>::ProcessBuffers1<struct
   ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__ImageBuffer * __ptr64,class ImagingEngine__ImageBuffer * __ptr64,class
   ImagingEngine__SystemImageWriter * __ptr64,bool,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,struct ImagingEngine__RectT<struct
   ImagingEngine__IntegerTypes> const & __ptr64,unsigned char,bool,bool,bool,bool,enum
   API__BlendModes__Mode,enum API__AlphaModes__Mode) */

void __cdecl
ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__ProcessBuffers1__ImagingEngine_PixelARGB8
          (ImageBuffer *param_1,ImageBuffer *param_2,ImageBuffer *param_3,SystemImageWriter *param_4
          ,bool param_5,RectT__ImagingEngine_IntegerTypes *param_6,
          RectT__ImagingEngine_IntegerTypes *param_7,uchar param_8,bool param_9,bool param_10,
          bool param_11,bool param_12,Mode param_13,Mode param_14)

{
  if ((param_3 == (ImageBuffer *)0x0) || (*(int *)(param_3->field_0x8 + 0x1c) == 0)) {
    ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14);
  }
  else if (*(int *)(param_3->field_0x8 + 0x1c) == 3) {
    ImagingEngine__BlendEffectProcessing__ImagingEngine_NormalBlendEffectProcessing__ProcessBuffers0__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
              (param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9,param_10,
               param_11,param_12,param_13,param_14);
    return;
  }
  return;
}

