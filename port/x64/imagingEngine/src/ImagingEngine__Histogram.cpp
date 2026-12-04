// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine__Histogram
#include "../types.h"

// ==========================================================================
// ImagingEngine__Histogram__InternalProcessBuffer<ImagingEngine__PixelABGR32F,ImagingEngine__PixelABGR32F>
// Address: 180008f54   Size: 2521 bytes
// Mangled: ??$InternalProcessBuffer@UPixelABGR32F@ImagingEngine@@U12@@Histogram@ImagingEngine@@AEAAXPEAVImageBuffer@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__Histogram__InternalProcessBuffer<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer
   * __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64)
   __ptr64 */

void __thiscall
ImagingEngine__Histogram__InternalProcessBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
          (Histogram *self,ImageBuffer *param_1,RectT__ImagingEngine_IntegerTypes *param_2)

{
  int iVar1;
  longlong lVar2;
  SystemImageReader *pSVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  float *pfVar8;
  float *pfVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  SystemImageReader *local_res18 [2];
  
  iVar4 = *(int *)(param_1->field_0x8 + 0xc);
  iVar5 = *(int *)(param_1->field_0x8 + 0x10);
  local_res18[0] = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,local_res18);
  pSVar3 = local_res18[0];
  iVar1 = *(int *)&local_res18[0]->field_0x18;
  pfVar9 = (float *)((((longlong)((*(int *)(param_2->pad_0x0 + 4) - iVar5) * iVar1) -
                      (longlong)iVar4) + (longlong)*(int *)param_2->pad_0x0) * 0x10 +
                    local_res18[0]->field_0x20);
  iVar4 = RectT__ImagingEngine_IntegerTypes__Height(param_2);
  do {
    if (iVar4 < 1) {
      (*pSVar3->vftable->_o__purecall_0x10)(pSVar3);
      return;
    }
    if (*(char *)&self->field_0x38 != '\0') {
      if (*(int *)&self->field_0x50 == 0) {
        if (*(char *)&self->field_0x68 == '\0') {
          iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          pfVar8 = pfVar9;
          for (; 0 < iVar5; iVar5 = iVar5 + -1) {
            lVar2 = self->field_0x18;
            fVar11 = *pfVar8;
            if (fVar11 < 1.0) {
              if (0.0 < fVar11) {
                dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4)
                                                  * fVar11));
                uVar6 = (uint)dVar10;
              }
              else {
                uVar6 = 0;
              }
            }
            else {
              uVar6 = *(uint *)&self->field_0x40;
            }
            *(double *)(lVar2 + (ulonglong)uVar6 * 8) =
                 *(double *)(lVar2 + (ulonglong)uVar6 * 8) + 1.0;
            pfVar8 = pfVar8 + 4;
          }
        }
        else {
          iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          pfVar8 = pfVar9;
          for (; 0 < iVar5; iVar5 = iVar5 + -1) {
            lVar2 = self->field_0x18;
            fVar11 = *pfVar8;
            if (1.0 <= fVar11) {
              uVar6 = *(uint *)((longlong)&self->field_0x38 + 4);
              uVar7 = (ulonglong)uVar6;
              if (fVar11 != 1.0) goto LAB_180009090;
            }
            else if (fVar11 <= 0.0) {
              if (fVar11 == 0.0) {
                uVar7 = 1;
              }
              else {
                uVar7 = 0;
              }
            }
            else {
              dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4) *
                                                fVar11));
              uVar6 = (uint)dVar10;
LAB_180009090:
              uVar7 = (ulonglong)(uVar6 + 1);
            }
            *(double *)(lVar2 + uVar7 * 8) = *(double *)(lVar2 + uVar7 * 8) + 1.0;
            pfVar8 = pfVar8 + 4;
          }
        }
      }
      else if (*(char *)&self->field_0x68 == '\0') {
        iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
        pfVar8 = pfVar9;
        for (; 0 < iVar5; iVar5 = iVar5 + -1) {
          fVar11 = pfVar8[3];
          lVar2 = self->field_0x18;
          fVar12 = *pfVar8;
          if (fVar12 < 1.0) {
            if (0.0 < fVar12) {
              dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4) *
                                                fVar12));
              uVar7 = (ulonglong)(uint)(int)dVar10;
            }
            else {
              uVar7 = 0;
            }
          }
          else {
            uVar7 = (ulonglong)*(uint *)&self->field_0x40;
          }
          *(double *)(lVar2 + uVar7 * 8) = (double)fVar11 + *(double *)(lVar2 + uVar7 * 8);
          pfVar8 = pfVar8 + 4;
        }
      }
      else {
        iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
        pfVar8 = pfVar9;
        for (; 0 < iVar5; iVar5 = iVar5 + -1) {
          fVar11 = pfVar8[3];
          lVar2 = self->field_0x18;
          fVar12 = *pfVar8;
          if (1.0 <= fVar12) {
            uVar6 = *(uint *)((longlong)&self->field_0x38 + 4);
            uVar7 = (ulonglong)uVar6;
            if (fVar12 != 1.0) goto LAB_180009182;
          }
          else if (fVar12 <= 0.0) {
            if (fVar12 == 0.0) {
              uVar7 = 1;
            }
            else {
              uVar7 = 0;
            }
          }
          else {
            dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4) *
                                              fVar12));
            uVar6 = (uint)dVar10;
LAB_180009182:
            uVar7 = (ulonglong)(uVar6 + 1);
          }
          *(double *)(lVar2 + uVar7 * 8) = (double)fVar11 + *(double *)(lVar2 + uVar7 * 8);
          pfVar8 = pfVar8 + 4;
        }
      }
    }
    if (*(char *)((longlong)&self->field_0x38 + 1) != '\0') {
      if (*(int *)&self->field_0x50 == 0) {
        if (*(char *)&self->field_0x68 == '\0') {
          iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar5) {
            pfVar8 = pfVar9 + 1;
            do {
              lVar2 = self->field_0x20;
              fVar11 = *pfVar8;
              if (fVar11 < 1.0) {
                if (0.0 < fVar11) {
                  dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar11));
                  uVar6 = (uint)dVar10;
                }
                else {
                  uVar6 = 0;
                }
              }
              else {
                uVar6 = *(uint *)&self->field_0x40;
              }
              *(double *)(lVar2 + (ulonglong)uVar6 * 8) =
                   *(double *)(lVar2 + (ulonglong)uVar6 * 8) + 1.0;
              iVar5 = iVar5 + -1;
              pfVar8 = pfVar8 + 4;
            } while (0 < iVar5);
          }
        }
        else {
          iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar5) {
            pfVar8 = pfVar9 + 1;
            do {
              lVar2 = self->field_0x20;
              fVar11 = *pfVar8;
              if (1.0 <= fVar11) {
                uVar6 = *(uint *)((longlong)&self->field_0x38 + 4);
                uVar7 = (ulonglong)uVar6;
                if (fVar11 != 1.0) goto LAB_180009281;
              }
              else if (fVar11 <= 0.0) {
                if (fVar11 == 0.0) {
                  uVar7 = 1;
                }
                else {
                  uVar7 = 0;
                }
              }
              else {
                dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4)
                                                  * fVar11));
                uVar6 = (uint)dVar10;
LAB_180009281:
                uVar7 = (ulonglong)(uVar6 + 1);
              }
              *(double *)(lVar2 + uVar7 * 8) = *(double *)(lVar2 + uVar7 * 8) + 1.0;
              iVar5 = iVar5 + -1;
              pfVar8 = pfVar8 + 4;
            } while (0 < iVar5);
          }
        }
      }
      else if (*(char *)&self->field_0x68 == '\0') {
        iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
        if (0 < iVar5) {
          pfVar8 = pfVar9 + 1;
          do {
            fVar11 = pfVar8[2];
            lVar2 = self->field_0x20;
            fVar12 = *pfVar8;
            if (fVar12 < 1.0) {
              if (0.0 < fVar12) {
                dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4)
                                                  * fVar12));
                uVar6 = (uint)dVar10;
              }
              else {
                uVar6 = 0;
              }
            }
            else {
              uVar6 = *(uint *)&self->field_0x40;
            }
            *(double *)(lVar2 + (ulonglong)uVar6 * 8) =
                 (double)fVar11 + *(double *)(lVar2 + (ulonglong)uVar6 * 8);
            iVar5 = iVar5 + -1;
            pfVar8 = pfVar8 + 4;
          } while (0 < iVar5);
        }
      }
      else {
        iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
        if (0 < iVar5) {
          pfVar8 = pfVar9 + 1;
          do {
            fVar11 = pfVar8[2];
            lVar2 = self->field_0x20;
            fVar12 = *pfVar8;
            if (1.0 <= fVar12) {
              uVar6 = *(uint *)((longlong)&self->field_0x38 + 4);
              uVar7 = (ulonglong)uVar6;
              if (fVar12 != 1.0) goto LAB_180009380;
            }
            else if (fVar12 <= 0.0) {
              if (fVar12 == 0.0) {
                uVar7 = 1;
              }
              else {
                uVar7 = 0;
              }
            }
            else {
              dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4) *
                                                fVar12));
              uVar6 = (uint)dVar10;
LAB_180009380:
              uVar7 = (ulonglong)(uVar6 + 1);
            }
            *(double *)(lVar2 + uVar7 * 8) = (double)fVar11 + *(double *)(lVar2 + uVar7 * 8);
            iVar5 = iVar5 + -1;
            pfVar8 = pfVar8 + 4;
          } while (0 < iVar5);
        }
      }
    }
    if (*(char *)((longlong)&self->field_0x38 + 2) != '\0') {
      if (*(int *)&self->field_0x50 == 0) {
        if (*(char *)&self->field_0x68 == '\0') {
          iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar5) {
            pfVar8 = pfVar9 + 2;
            do {
              lVar2 = self->field_0x28;
              fVar11 = *pfVar8;
              if (fVar11 < 1.0) {
                if (0.0 < fVar11) {
                  dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar11));
                  uVar6 = (uint)dVar10;
                }
                else {
                  uVar6 = 0;
                }
              }
              else {
                uVar6 = *(uint *)&self->field_0x40;
              }
              *(double *)(lVar2 + (ulonglong)uVar6 * 8) =
                   *(double *)(lVar2 + (ulonglong)uVar6 * 8) + 1.0;
              iVar5 = iVar5 + -1;
              pfVar8 = pfVar8 + 4;
            } while (0 < iVar5);
          }
        }
        else {
          iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar5) {
            pfVar8 = pfVar9 + 2;
            do {
              lVar2 = self->field_0x28;
              fVar11 = *pfVar8;
              if (1.0 <= fVar11) {
                uVar6 = *(uint *)((longlong)&self->field_0x38 + 4);
                uVar7 = (ulonglong)uVar6;
                if (fVar11 != 1.0) goto LAB_180009483;
              }
              else if (fVar11 <= 0.0) {
                if (fVar11 == 0.0) {
                  uVar7 = 1;
                }
                else {
                  uVar7 = 0;
                }
              }
              else {
                dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4)
                                                  * fVar11));
                uVar6 = (uint)dVar10;
LAB_180009483:
                uVar7 = (ulonglong)(uVar6 + 1);
              }
              *(double *)(lVar2 + uVar7 * 8) = *(double *)(lVar2 + uVar7 * 8) + 1.0;
              iVar5 = iVar5 + -1;
              pfVar8 = pfVar8 + 4;
            } while (0 < iVar5);
          }
        }
      }
      else if (*(char *)&self->field_0x68 == '\0') {
        iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
        if (0 < iVar5) {
          pfVar8 = pfVar9 + 2;
          do {
            fVar11 = pfVar8[1];
            lVar2 = self->field_0x28;
            fVar12 = *pfVar8;
            if (fVar12 < 1.0) {
              if (0.0 < fVar12) {
                dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4)
                                                  * fVar12));
                uVar6 = (uint)dVar10;
              }
              else {
                uVar6 = 0;
              }
            }
            else {
              uVar6 = *(uint *)&self->field_0x40;
            }
            *(double *)(lVar2 + (ulonglong)uVar6 * 8) =
                 (double)fVar11 + *(double *)(lVar2 + (ulonglong)uVar6 * 8);
            iVar5 = iVar5 + -1;
            pfVar8 = pfVar8 + 4;
          } while (0 < iVar5);
        }
      }
      else {
        iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
        if (0 < iVar5) {
          pfVar8 = pfVar9 + 2;
          do {
            fVar11 = pfVar8[1];
            lVar2 = self->field_0x28;
            fVar12 = *pfVar8;
            if (1.0 <= fVar12) {
              uVar6 = *(uint *)((longlong)&self->field_0x38 + 4);
              uVar7 = (ulonglong)uVar6;
              if (fVar12 != 1.0) goto LAB_180009582;
            }
            else if (fVar12 <= 0.0) {
              if (fVar12 == 0.0) {
                uVar7 = 1;
              }
              else {
                uVar7 = 0;
              }
            }
            else {
              dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4) *
                                                fVar12));
              uVar6 = (uint)dVar10;
LAB_180009582:
              uVar7 = (ulonglong)(uVar6 + 1);
            }
            *(double *)(lVar2 + uVar7 * 8) = (double)fVar11 + *(double *)(lVar2 + uVar7 * 8);
            iVar5 = iVar5 + -1;
            pfVar8 = pfVar8 + 4;
          } while (0 < iVar5);
        }
      }
    }
    if (*(char *)((longlong)&self->field_0x38 + 3) != '\0') {
      if (*(int *)&self->field_0x50 == 0) {
        if (*(char *)&self->field_0x68 == '\0') {
          iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar5) {
            pfVar8 = pfVar9 + 2;
            do {
              fVar11 = pfVar8[-1] * *(float *)&self->field_0x70 +
                       pfVar8[-2] * *(float *)((longlong)&self->field_0x68 + 4) +
                       *(float *)((longlong)&self->field_0x70 + 4) * *pfVar8 +
                       pfVar8[1] * *(float *)&self->field_0x78;
              lVar2 = self->field_0x30;
              if (fVar11 < 1.0) {
                if (0.0 < fVar11) {
                  dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar11));
                  uVar6 = (uint)dVar10;
                }
                else {
                  uVar6 = 0;
                }
              }
              else {
                uVar6 = *(uint *)&self->field_0x40;
              }
              *(double *)(lVar2 + (ulonglong)uVar6 * 8) =
                   *(double *)(lVar2 + (ulonglong)uVar6 * 8) + 1.0;
              iVar5 = iVar5 + -1;
              pfVar8 = pfVar8 + 4;
            } while (0 < iVar5);
          }
        }
        else {
          iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar5) {
            pfVar8 = pfVar9 + 2;
            do {
              fVar11 = pfVar8[-1] * *(float *)&self->field_0x70 +
                       pfVar8[-2] * *(float *)((longlong)&self->field_0x68 + 4) +
                       *(float *)((longlong)&self->field_0x70 + 4) * *pfVar8 +
                       pfVar8[1] * *(float *)&self->field_0x78;
              lVar2 = self->field_0x30;
              if (1.0 <= fVar11) {
                uVar6 = *(uint *)((longlong)&self->field_0x38 + 4);
                uVar7 = (ulonglong)uVar6;
                if (fVar11 != 1.0) goto LAB_1800096b4;
              }
              else if (fVar11 <= 0.0) {
                if (fVar11 == 0.0) {
                  uVar7 = 1;
                }
                else {
                  uVar7 = 0;
                }
              }
              else {
                dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4)
                                                  * fVar11));
                uVar6 = (uint)dVar10;
LAB_1800096b4:
                uVar7 = (ulonglong)(uVar6 + 1);
              }
              *(double *)(lVar2 + uVar7 * 8) = *(double *)(lVar2 + uVar7 * 8) + 1.0;
              iVar5 = iVar5 + -1;
              pfVar8 = pfVar8 + 4;
            } while (0 < iVar5);
          }
        }
      }
      else if (*(char *)&self->field_0x68 == '\0') {
        iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
        if (0 < iVar5) {
          pfVar8 = pfVar9 + 2;
          do {
            fVar12 = pfVar8[-1] * *(float *)&self->field_0x70 +
                     pfVar8[-2] * *(float *)((longlong)&self->field_0x68 + 4) +
                     *pfVar8 * *(float *)((longlong)&self->field_0x70 + 4) +
                     pfVar8[1] * *(float *)&self->field_0x78;
            fVar11 = pfVar8[1];
            lVar2 = self->field_0x30;
            if (fVar12 < 1.0) {
              if (0.0 < fVar12) {
                dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4)
                                                  * fVar12));
                uVar6 = (uint)dVar10;
              }
              else {
                uVar6 = 0;
              }
            }
            else {
              uVar6 = *(uint *)&self->field_0x40;
            }
            *(double *)(lVar2 + (ulonglong)uVar6 * 8) =
                 (double)fVar11 + *(double *)(lVar2 + (ulonglong)uVar6 * 8);
            iVar5 = iVar5 + -1;
            pfVar8 = pfVar8 + 4;
          } while (0 < iVar5);
        }
      }
      else {
        iVar5 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
        if (0 < iVar5) {
          pfVar8 = pfVar9 + 2;
          do {
            fVar12 = pfVar8[-1] * *(float *)&self->field_0x70 +
                     pfVar8[-2] * *(float *)((longlong)&self->field_0x68 + 4) +
                     *(float *)((longlong)&self->field_0x70 + 4) * *pfVar8 +
                     pfVar8[1] * *(float *)&self->field_0x78;
            fVar11 = pfVar8[1];
            lVar2 = self->field_0x30;
            if (1.0 <= fVar12) {
              uVar6 = *(uint *)((longlong)&self->field_0x38 + 4);
              uVar7 = (ulonglong)uVar6;
              if (fVar12 != 1.0) goto LAB_180009819;
            }
            else if (fVar12 <= 0.0) {
              if (fVar12 == 0.0) {
                uVar7 = 1;
              }
              else {
                uVar7 = 0;
              }
            }
            else {
              dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4) *
                                                fVar12));
              uVar6 = (uint)dVar10;
LAB_180009819:
              uVar7 = (ulonglong)(uVar6 + 1);
            }
            *(double *)(lVar2 + uVar7 * 8) = (double)fVar11 + *(double *)(lVar2 + uVar7 * 8);
            iVar5 = iVar5 + -1;
            pfVar8 = pfVar8 + 4;
          } while (0 < iVar5);
        }
      }
    }
    pfVar9 = pfVar9 + (longlong)iVar1 * 4;
    iVar4 = iVar4 + -1;
  } while( true );
}

// ==========================================================================
// ImagingEngine__Histogram__InternalProcessBuffer<ImagingEngine__PixelABGR32F,ImagingEngine__PixelARGB8>
// Address: 180009934   Size: 3693 bytes
// Mangled: ??$InternalProcessBuffer@UPixelABGR32F@ImagingEngine@@UPixelARGB8@2@@Histogram@ImagingEngine@@AEAAXPEAVImageBuffer@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__Histogram__InternalProcessBuffer<struct
   ImagingEngine__PixelABGR32F,struct ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer *
   __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64
    */

void __thiscall
ImagingEngine__Histogram__InternalProcessBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
          (Histogram *self,ImageBuffer *param_1,RectT__ImagingEngine_IntegerTypes *param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  byte bVar7;
  uint uVar8;
  SystemImageReader *pSVar9;
  float *pfVar10;
  uint uVar11;
  float *pfVar12;
  uint uVar13;
  double dVar14;
  float fVar15;
  int local_res10;
  SystemImageReader *local_res20;
  
  iVar4 = *(int *)(param_1->field_0x8 + 0xc);
  iVar3 = *(int *)(param_1->field_0x8 + 0x10);
  local_res20 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res20);
  pSVar9 = local_res20;
  iVar1 = *(int *)&local_res20->field_0x18;
  pfVar12 = (float *)((((longlong)((*(int *)(param_2->pad_0x0 + 4) - iVar3) * iVar1) -
                       (longlong)iVar4) + (longlong)*(int *)param_2->pad_0x0) * 0x10 +
                     local_res20->field_0x20);
  local_res10 = RectT__ImagingEngine_IntegerTypes__Height(param_2);
  if (0 < local_res10) {
    do {
      if (*(char *)&self->field_0x38 != '\0') {
        if (*(int *)&self->field_0x50 == 0) {
          if (*(char *)&self->field_0x68 == '\0') {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            pfVar10 = pfVar12;
            for (; 0 < iVar4; iVar4 = iVar4 + -1) {
              lVar2 = self->field_0x18;
              dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
              uVar6 = (ulonglong)(uint)(int)dVar14;
              if (((int)dVar14 & 0xffffff00U) != 0) {
                uVar6 = (ulonglong)(byte)((*pfVar10 <= 0.0) - 1);
              }
              uVar6 = (uVar6 & 0xff) >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x3f);
              *(double *)(lVar2 + uVar6 * 8) = *(double *)(lVar2 + uVar6 * 8) + 1.0;
              pfVar10 = pfVar10 + 4;
            }
          }
          else {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            pfVar10 = pfVar12;
            for (; 0 < iVar4; iVar4 = iVar4 + -1) {
              lVar2 = self->field_0x18;
              dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
              uVar5 = (uint)dVar14;
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((*pfVar10 <= 0.0) - 1);
              }
              uVar6 = (ulonglong)
                      (((uVar5 & 0xff) >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x1f)) + 1);
              *(double *)(lVar2 + uVar6 * 8) = *(double *)(lVar2 + uVar6 * 8) + 1.0;
              pfVar10 = pfVar10 + 4;
            }
          }
        }
        else if (*(char *)&self->field_0x68 == '\0') {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          pfVar10 = pfVar12;
          for (; 0 < iVar4; iVar4 = iVar4 + -1) {
            dVar14 = (double)_o_floor((double)(pfVar10[3] * 255.0) + 0.5);
            uVar5 = (uint)dVar14;
            if ((uVar5 & 0xffffff00) != 0) {
              uVar5 = (uint)(byte)((pfVar10[3] <= 0.0) - 1);
            }
            lVar2 = self->field_0x18;
            dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
            uVar6 = (ulonglong)(uint)(int)dVar14;
            if (((int)dVar14 & 0xffffff00U) != 0) {
              uVar6 = (ulonglong)(byte)((*pfVar10 <= 0.0) - 1);
            }
            uVar6 = (uVar6 & 0xff) >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x3f);
            *(double *)(lVar2 + uVar6 * 8) = (double)(uVar5 & 0xff) + *(double *)(lVar2 + uVar6 * 8)
            ;
            pfVar10 = pfVar10 + 4;
          }
        }
        else {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          pfVar10 = pfVar12;
          for (; 0 < iVar4; iVar4 = iVar4 + -1) {
            dVar14 = (double)_o_floor((double)(pfVar10[3] * 255.0) + 0.5);
            uVar5 = (uint)dVar14;
            if ((uVar5 & 0xffffff00) != 0) {
              uVar5 = (uint)(byte)((pfVar10[3] <= 0.0) - 1);
            }
            lVar2 = self->field_0x18;
            dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
            uVar13 = (uint)dVar14;
            if ((uVar13 & 0xffffff00) != 0) {
              uVar13 = (uint)(byte)((*pfVar10 <= 0.0) - 1);
            }
            uVar6 = (ulonglong)
                    (((uVar13 & 0xff) >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x1f)) + 1);
            *(double *)(lVar2 + uVar6 * 8) = (double)(uVar5 & 0xff) + *(double *)(lVar2 + uVar6 * 8)
            ;
            pfVar10 = pfVar10 + 4;
          }
        }
      }
      if (*(char *)((longlong)&self->field_0x38 + 1) != '\0') {
        if (*(int *)&self->field_0x50 == 0) {
          if (*(char *)&self->field_0x68 == '\0') {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar4) {
              pfVar10 = pfVar12 + 1;
              do {
                lVar2 = self->field_0x20;
                dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
                uVar6 = (ulonglong)(uint)(int)dVar14;
                if (((int)dVar14 & 0xffffff00U) != 0) {
                  uVar6 = (ulonglong)(byte)((*pfVar10 <= 0.0) - 1);
                }
                uVar6 = (uVar6 & 0xff) >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x3f);
                *(double *)(lVar2 + uVar6 * 8) = *(double *)(lVar2 + uVar6 * 8) + 1.0;
                iVar4 = iVar4 + -1;
                pfVar10 = pfVar10 + 4;
              } while (0 < iVar4);
            }
          }
          else {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar4) {
              pfVar10 = pfVar12 + 1;
              do {
                lVar2 = self->field_0x20;
                dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
                uVar5 = (uint)dVar14;
                if ((uVar5 & 0xffffff00) != 0) {
                  uVar5 = (uint)(byte)((*pfVar10 <= 0.0) - 1);
                }
                uVar6 = (ulonglong)
                        (((uVar5 & 0xff) >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x1f)) + 1
                        );
                *(double *)(lVar2 + uVar6 * 8) = *(double *)(lVar2 + uVar6 * 8) + 1.0;
                iVar4 = iVar4 + -1;
                pfVar10 = pfVar10 + 4;
              } while (0 < iVar4);
            }
          }
        }
        else if (*(char *)&self->field_0x68 == '\0') {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar4) {
            pfVar10 = pfVar12 + 1;
            do {
              dVar14 = (double)_o_floor((double)(pfVar10[2] * 255.0) + 0.5);
              uVar5 = (uint)dVar14;
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((pfVar10[2] <= 0.0) - 1);
              }
              lVar2 = self->field_0x20;
              dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
              uVar6 = (ulonglong)(uint)(int)dVar14;
              if (((int)dVar14 & 0xffffff00U) != 0) {
                uVar6 = (ulonglong)(byte)((*pfVar10 <= 0.0) - 1);
              }
              uVar6 = (uVar6 & 0xff) >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x3f);
              *(double *)(lVar2 + uVar6 * 8) =
                   (double)(uVar5 & 0xff) + *(double *)(lVar2 + uVar6 * 8);
              iVar4 = iVar4 + -1;
              pfVar10 = pfVar10 + 4;
            } while (0 < iVar4);
          }
        }
        else {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar4) {
            pfVar10 = pfVar12 + 1;
            do {
              dVar14 = (double)_o_floor((double)(pfVar10[2] * 255.0) + 0.5);
              uVar5 = (uint)dVar14;
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((pfVar10[2] <= 0.0) - 1);
              }
              lVar2 = self->field_0x20;
              dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
              uVar13 = (uint)dVar14;
              if ((uVar13 & 0xffffff00) != 0) {
                uVar13 = (uint)(byte)((*pfVar10 <= 0.0) - 1);
              }
              uVar6 = (ulonglong)
                      (((uVar13 & 0xff) >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x1f)) + 1)
              ;
              *(double *)(lVar2 + uVar6 * 8) =
                   (double)(uVar5 & 0xff) + *(double *)(lVar2 + uVar6 * 8);
              iVar4 = iVar4 + -1;
              pfVar10 = pfVar10 + 4;
            } while (0 < iVar4);
          }
        }
      }
      if (*(char *)((longlong)&self->field_0x38 + 2) != '\0') {
        if (*(int *)&self->field_0x50 == 0) {
          if (*(char *)&self->field_0x68 == '\0') {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar4) {
              pfVar10 = pfVar12 + 2;
              do {
                lVar2 = self->field_0x28;
                dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
                uVar6 = (ulonglong)(uint)(int)dVar14;
                if (((int)dVar14 & 0xffffff00U) != 0) {
                  uVar6 = (ulonglong)(byte)((*pfVar10 <= 0.0) - 1);
                }
                uVar6 = (uVar6 & 0xff) >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x3f);
                *(double *)(lVar2 + uVar6 * 8) = *(double *)(lVar2 + uVar6 * 8) + 1.0;
                iVar4 = iVar4 + -1;
                pfVar10 = pfVar10 + 4;
              } while (0 < iVar4);
            }
          }
          else {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar4) {
              pfVar10 = pfVar12 + 2;
              do {
                lVar2 = self->field_0x28;
                dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
                uVar5 = (uint)dVar14;
                if ((uVar5 & 0xffffff00) != 0) {
                  uVar5 = (uint)(byte)((*pfVar10 <= 0.0) - 1);
                }
                uVar6 = (ulonglong)
                        (((uVar5 & 0xff) >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x1f)) + 1
                        );
                *(double *)(lVar2 + uVar6 * 8) = *(double *)(lVar2 + uVar6 * 8) + 1.0;
                iVar4 = iVar4 + -1;
                pfVar10 = pfVar10 + 4;
              } while (0 < iVar4);
            }
          }
        }
        else if (*(char *)&self->field_0x68 == '\0') {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar4) {
            pfVar10 = pfVar12 + 2;
            do {
              dVar14 = (double)_o_floor((double)(pfVar10[1] * 255.0) + 0.5);
              uVar5 = (uint)dVar14;
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((pfVar10[1] <= 0.0) - 1);
              }
              lVar2 = self->field_0x28;
              dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
              uVar6 = (ulonglong)(uint)(int)dVar14;
              if (((int)dVar14 & 0xffffff00U) != 0) {
                uVar6 = (ulonglong)(byte)((*pfVar10 <= 0.0) - 1);
              }
              uVar6 = (uVar6 & 0xff) >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x3f);
              *(double *)(lVar2 + uVar6 * 8) =
                   (double)(uVar5 & 0xff) + *(double *)(lVar2 + uVar6 * 8);
              iVar4 = iVar4 + -1;
              pfVar10 = pfVar10 + 4;
            } while (0 < iVar4);
          }
        }
        else {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar4) {
            pfVar10 = pfVar12 + 2;
            do {
              dVar14 = (double)_o_floor((double)(pfVar10[1] * 255.0) + 0.5);
              uVar5 = (uint)dVar14;
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((pfVar10[1] <= 0.0) - 1);
              }
              lVar2 = self->field_0x28;
              dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
              uVar13 = (uint)dVar14;
              if ((uVar13 & 0xffffff00) != 0) {
                uVar13 = (uint)(byte)((*pfVar10 <= 0.0) - 1);
              }
              uVar6 = (ulonglong)
                      (((uVar13 & 0xff) >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x1f)) + 1)
              ;
              *(double *)(lVar2 + uVar6 * 8) =
                   (double)(uVar5 & 0xff) + *(double *)(lVar2 + uVar6 * 8);
              iVar4 = iVar4 + -1;
              pfVar10 = pfVar10 + 4;
            } while (0 < iVar4);
          }
        }
      }
      if (*(char *)((longlong)&self->field_0x38 + 3) != '\0') {
        if (*(int *)&self->field_0x50 == 0) {
          if (*(char *)&self->field_0x68 == '\0') {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar4) {
              pfVar10 = pfVar12 + 2;
              do {
                dVar14 = (double)_o_floor((double)(pfVar10[-2] * 255.0) + 0.5);
                uVar5 = (uint)dVar14;
                if ((uVar5 & 0xffffff00) != 0) {
                  uVar5 = (uint)(byte)((pfVar10[-2] <= 0.0) - 1);
                }
                dVar14 = (double)_o_floor((double)(pfVar10[-1] * 255.0) + 0.5);
                uVar13 = (uint)dVar14;
                if ((uVar13 & 0xffffff00) != 0) {
                  uVar13 = (uint)(byte)((pfVar10[-1] <= 0.0) - 1);
                }
                dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
                uVar11 = (uint)dVar14;
                if ((uVar11 & 0xffffff00) != 0) {
                  uVar11 = (uint)(byte)((*pfVar10 <= 0.0) - 1);
                }
                dVar14 = (double)_o_floor((double)(pfVar10[1] * 255.0) + 0.5);
                uVar8 = (uint)dVar14;
                if ((uVar8 & 0xffffff00) != 0) {
                  uVar8 = (uint)(byte)((pfVar10[1] <= 0.0) - 1);
                }
                fVar15 = (float)(uVar13 & 0xff) * *(float *)&self->field_0x70 +
                         (float)(uVar5 & 0xff) * *(float *)((longlong)&self->field_0x68 + 4) +
                         (float)(uVar11 & 0xff) * *(float *)((longlong)&self->field_0x70 + 4) +
                         (float)(uVar8 & 0xff) * *(float *)&self->field_0x78;
                lVar2 = self->field_0x30;
                if (fVar15 < 1.0) {
                  if (0.0 < fVar15) {
                    dVar14 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38
                                                                       + 4) * fVar15));
                    uVar5 = (uint)dVar14;
                  }
                  else {
                    uVar5 = 0;
                  }
                }
                else {
                  uVar5 = *(uint *)&self->field_0x40;
                }
                *(double *)(lVar2 + (ulonglong)uVar5 * 8) =
                     *(double *)(lVar2 + (ulonglong)uVar5 * 8) + 1.0;
                iVar4 = iVar4 + -1;
                pfVar10 = pfVar10 + 4;
              } while (0 < iVar4);
            }
          }
          else {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar4) {
              pfVar10 = pfVar12 + 2;
              do {
                dVar14 = (double)_o_floor((double)(pfVar10[-2] * 255.0) + 0.5);
                uVar5 = (uint)dVar14;
                if ((uVar5 & 0xffffff00) != 0) {
                  uVar5 = (uint)(byte)((pfVar10[-2] <= 0.0) - 1);
                }
                dVar14 = (double)_o_floor((double)(pfVar10[-1] * 255.0) + 0.5);
                uVar13 = (uint)dVar14;
                if ((uVar13 & 0xffffff00) != 0) {
                  uVar13 = (uint)(byte)((pfVar10[-1] <= 0.0) - 1);
                }
                dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
                uVar11 = (uint)dVar14;
                if ((uVar11 & 0xffffff00) != 0) {
                  uVar11 = (uint)(byte)((*pfVar10 <= 0.0) - 1);
                }
                dVar14 = (double)_o_floor((double)(pfVar10[1] * 255.0) + 0.5);
                uVar8 = (uint)dVar14;
                if ((uVar8 & 0xffffff00) != 0) {
                  uVar8 = (uint)(byte)((pfVar10[1] <= 0.0) - 1);
                }
                fVar15 = (float)(uVar13 & 0xff) * *(float *)&self->field_0x70 +
                         (float)(uVar5 & 0xff) * *(float *)((longlong)&self->field_0x68 + 4) +
                         (float)(uVar11 & 0xff) * *(float *)((longlong)&self->field_0x70 + 4) +
                         (float)(uVar8 & 0xff) * *(float *)&self->field_0x78;
                lVar2 = self->field_0x30;
                if (1.0 <= fVar15) {
                  uVar5 = *(uint *)((longlong)&self->field_0x38 + 4);
                  uVar6 = (ulonglong)uVar5;
                  if (fVar15 != 1.0) goto LAB_18000a263;
                }
                else if (fVar15 <= 0.0) {
                  if (fVar15 == 0.0) {
                    uVar6 = 1;
                  }
                  else {
                    uVar6 = 0;
                  }
                }
                else {
                  dVar14 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar15));
                  uVar5 = (uint)dVar14;
LAB_18000a263:
                  uVar6 = (ulonglong)(uVar5 + 1);
                }
                *(double *)(lVar2 + uVar6 * 8) = *(double *)(lVar2 + uVar6 * 8) + 1.0;
                iVar4 = iVar4 + -1;
                pfVar10 = pfVar10 + 4;
              } while (0 < iVar4);
            }
          }
        }
        else if (*(char *)&self->field_0x68 == '\0') {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar4) {
            pfVar10 = pfVar12 + 2;
            do {
              dVar14 = (double)_o_floor((double)(pfVar10[-2] * 255.0) + 0.5);
              uVar5 = (uint)dVar14;
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((pfVar10[-2] <= 0.0) - 1);
              }
              dVar14 = (double)_o_floor((double)(pfVar10[-1] * 255.0) + 0.5);
              uVar13 = (uint)dVar14;
              if ((uVar13 & 0xffffff00) != 0) {
                uVar13 = (uint)(byte)((pfVar10[-1] <= 0.0) - 1);
              }
              dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
              uVar11 = (uint)dVar14;
              if ((uVar11 & 0xffffff00) != 0) {
                uVar11 = (uint)(byte)((*pfVar10 <= 0.0) - 1);
              }
              dVar14 = (double)_o_floor((double)(pfVar10[1] * 255.0) + 0.5);
              uVar8 = (uint)dVar14;
              if ((uVar8 & 0xffffff00) == 0) {
                bVar7 = (byte)uVar8;
              }
              else {
                bVar7 = (pfVar10[1] <= 0.0) - 1;
              }
              fVar15 = (float)(uVar13 & 0xff) * *(float *)&self->field_0x70 +
                       (float)(uVar5 & 0xff) * *(float *)((longlong)&self->field_0x68 + 4) +
                       (float)(uVar11 & 0xff) * *(float *)((longlong)&self->field_0x70 + 4) +
                       (float)bVar7 * *(float *)&self->field_0x78;
              if ((uVar8 & 0xffffff00) != 0) {
                uVar8 = (uint)(byte)((pfVar10[1] <= 0.0) - 1);
              }
              lVar2 = self->field_0x30;
              if (fVar15 < 1.0) {
                if (0.0 < fVar15) {
                  dVar14 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar15));
                  uVar5 = (uint)dVar14;
                }
                else {
                  uVar5 = 0;
                }
              }
              else {
                uVar5 = *(uint *)&self->field_0x40;
              }
              *(double *)(lVar2 + (ulonglong)uVar5 * 8) =
                   (double)(uVar8 & 0xff) + *(double *)(lVar2 + (ulonglong)uVar5 * 8);
              iVar4 = iVar4 + -1;
              pfVar10 = pfVar10 + 4;
            } while (0 < iVar4);
          }
        }
        else {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar4) {
            pfVar10 = pfVar12 + 2;
            do {
              dVar14 = (double)_o_floor((double)(pfVar10[-2] * 255.0) + 0.5);
              uVar5 = (uint)dVar14;
              if ((uVar5 & 0xffffff00) != 0) {
                uVar5 = (uint)(byte)((pfVar10[-2] <= 0.0) - 1);
              }
              dVar14 = (double)_o_floor((double)(pfVar10[-1] * 255.0) + 0.5);
              uVar13 = (uint)dVar14;
              if ((uVar13 & 0xffffff00) != 0) {
                uVar13 = (uint)(byte)((pfVar10[-1] <= 0.0) - 1);
              }
              dVar14 = (double)_o_floor((double)(*pfVar10 * 255.0) + 0.5);
              uVar11 = (uint)dVar14;
              if ((uVar11 & 0xffffff00) != 0) {
                uVar11 = (uint)(byte)((*pfVar10 <= 0.0) - 1);
              }
              dVar14 = (double)_o_floor((double)(pfVar10[1] * 255.0) + 0.5);
              uVar8 = (uint)dVar14;
              if ((uVar8 & 0xffffff00) == 0) {
                bVar7 = (byte)uVar8;
              }
              else {
                bVar7 = (pfVar10[1] <= 0.0) - 1;
              }
              fVar15 = (float)(uVar13 & 0xff) * *(float *)&self->field_0x70 +
                       (float)(uVar5 & 0xff) * *(float *)((longlong)&self->field_0x68 + 4) +
                       (float)(uVar11 & 0xff) * *(float *)((longlong)&self->field_0x70 + 4) +
                       (float)bVar7 * *(float *)&self->field_0x78;
              if ((uVar8 & 0xffffff00) != 0) {
                uVar8 = (uint)(byte)((pfVar10[1] <= 0.0) - 1);
              }
              lVar2 = self->field_0x30;
              if (1.0 <= fVar15) {
                uVar5 = *(uint *)((longlong)&self->field_0x38 + 4);
                uVar6 = (ulonglong)uVar5;
                if (fVar15 != 1.0) goto LAB_18000a585;
              }
              else if (fVar15 <= 0.0) {
                if (fVar15 == 0.0) {
                  uVar6 = 1;
                }
                else {
                  uVar6 = 0;
                }
              }
              else {
                dVar14 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4)
                                                  * fVar15));
                uVar5 = (uint)dVar14;
LAB_18000a585:
                uVar6 = (ulonglong)(uVar5 + 1);
              }
              *(double *)(lVar2 + uVar6 * 8) =
                   (double)(uVar8 & 0xff) + *(double *)(lVar2 + uVar6 * 8);
              iVar4 = iVar4 + -1;
              pfVar10 = pfVar10 + 4;
            } while (0 < iVar4);
          }
        }
      }
      pfVar12 = pfVar12 + (longlong)iVar1 * 4;
      local_res10 = local_res10 + -1;
    } while (0 < local_res10);
    pSVar9 = local_res20;
  }
  (*pSVar9->vftable->_o__purecall_0x10)(pSVar9);
  return;
}

// ==========================================================================
// ImagingEngine__Histogram__InternalProcessBuffer<ImagingEngine__PixelARGB8,ImagingEngine__PixelARGB8>
// Address: 18000a7a8   Size: 1992 bytes
// Mangled: ??$InternalProcessBuffer@UPixelARGB8@ImagingEngine@@U12@@Histogram@ImagingEngine@@AEAAXPEAVImageBuffer@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__Histogram__InternalProcessBuffer<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelARGB8>(class ImagingEngine__ImageBuffer *
   __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64
    */

void __thiscall
ImagingEngine__Histogram__InternalProcessBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
          (Histogram *self,ImageBuffer *param_1,RectT__ImagingEngine_IntegerTypes *param_2)

{
  byte bVar1;
  longlong lVar2;
  int iVar3;
  SystemImageReader *pSVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  byte *pbVar9;
  byte *pbVar10;
  double dVar11;
  float fVar12;
  SystemImageReader *local_res10;
  longlong local_res18;
  
  iVar5 = *(int *)(param_1->field_0x8 + 0xc);
  iVar3 = *(int *)(param_1->field_0x8 + 0x10);
  local_res10 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res10);
  pSVar4 = local_res10;
  iVar6 = *(int *)&local_res10->field_0x18;
  pbVar10 = (byte *)(local_res10->field_0x20 +
                    (((longlong)((*(int *)(param_2->pad_0x0 + 4) - iVar3) * iVar6) - (longlong)iVar5
                     ) + (longlong)*(int *)param_2->pad_0x0) * 4);
  iVar5 = RectT__ImagingEngine_IntegerTypes__Height(param_2);
  if (0 < iVar5) {
    local_res18 = (longlong)iVar6 << 2;
    do {
      if (*(char *)&self->field_0x38 != '\0') {
        if (*(int *)&self->field_0x50 == 0) {
          if (*(char *)&self->field_0x68 == '\0') {
            iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar6) {
              pbVar9 = pbVar10 + 2;
              do {
                uVar8 = (ulonglong)(*pbVar9 >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x3f));
                *(double *)(self->field_0x18 + uVar8 * 8) =
                     *(double *)(self->field_0x18 + uVar8 * 8) + 1.0;
                iVar6 = iVar6 + -1;
                pbVar9 = pbVar9 + 4;
              } while (0 < iVar6);
            }
          }
          else {
            iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar6) {
              pbVar9 = pbVar10 + 2;
              do {
                uVar8 = (ulonglong)
                        ((*pbVar9 >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x1f)) + 1);
                *(double *)(self->field_0x18 + uVar8 * 8) =
                     *(double *)(self->field_0x18 + uVar8 * 8) + 1.0;
                iVar6 = iVar6 + -1;
                pbVar9 = pbVar9 + 4;
              } while (0 < iVar6);
            }
          }
        }
        else if (*(char *)&self->field_0x68 == '\0') {
          iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar6) {
            pbVar9 = pbVar10 + 2;
            do {
              uVar8 = (ulonglong)(*pbVar9 >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x3f));
              *(double *)(self->field_0x18 + uVar8 * 8) =
                   (double)pbVar9[1] + *(double *)(self->field_0x18 + uVar8 * 8);
              iVar6 = iVar6 + -1;
              pbVar9 = pbVar9 + 4;
            } while (0 < iVar6);
          }
        }
        else {
          iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar6) {
            pbVar9 = pbVar10 + 2;
            do {
              uVar8 = (ulonglong)
                      ((*pbVar9 >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x1f)) + 1);
              *(double *)(self->field_0x18 + uVar8 * 8) =
                   (double)pbVar9[1] + *(double *)(self->field_0x18 + uVar8 * 8);
              iVar6 = iVar6 + -1;
              pbVar9 = pbVar9 + 4;
            } while (0 < iVar6);
          }
        }
      }
      if (*(char *)((longlong)&self->field_0x38 + 1) != '\0') {
        if (*(int *)&self->field_0x50 == 0) {
          if (*(char *)&self->field_0x68 == '\0') {
            iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar6) {
              pbVar9 = pbVar10 + 1;
              do {
                uVar8 = (ulonglong)(*pbVar9 >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x3f));
                *(double *)(self->field_0x20 + uVar8 * 8) =
                     *(double *)(self->field_0x20 + uVar8 * 8) + 1.0;
                iVar6 = iVar6 + -1;
                pbVar9 = pbVar9 + 4;
              } while (0 < iVar6);
            }
          }
          else {
            iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar6) {
              pbVar9 = pbVar10 + 1;
              do {
                uVar8 = (ulonglong)
                        ((*pbVar9 >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x1f)) + 1);
                *(double *)(self->field_0x20 + uVar8 * 8) =
                     *(double *)(self->field_0x20 + uVar8 * 8) + 1.0;
                iVar6 = iVar6 + -1;
                pbVar9 = pbVar9 + 4;
              } while (0 < iVar6);
            }
          }
        }
        else if (*(char *)&self->field_0x68 == '\0') {
          iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar6) {
            pbVar9 = pbVar10 + 1;
            do {
              uVar8 = (ulonglong)(*pbVar9 >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x3f));
              *(double *)(self->field_0x20 + uVar8 * 8) =
                   (double)pbVar9[2] + *(double *)(self->field_0x20 + uVar8 * 8);
              iVar6 = iVar6 + -1;
              pbVar9 = pbVar9 + 4;
            } while (0 < iVar6);
          }
        }
        else {
          iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar6) {
            pbVar9 = pbVar10 + 1;
            do {
              uVar8 = (ulonglong)
                      ((*pbVar9 >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x1f)) + 1);
              *(double *)(self->field_0x20 + uVar8 * 8) =
                   (double)pbVar9[2] + *(double *)(self->field_0x20 + uVar8 * 8);
              iVar6 = iVar6 + -1;
              pbVar9 = pbVar9 + 4;
            } while (0 < iVar6);
          }
        }
      }
      if (*(char *)((longlong)&self->field_0x38 + 2) != '\0') {
        if (*(int *)&self->field_0x50 == 0) {
          if (*(char *)&self->field_0x68 == '\0') {
            iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar6) {
              pbVar9 = pbVar10;
              do {
                uVar8 = (ulonglong)(*pbVar9 >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x3f));
                *(double *)(self->field_0x28 + uVar8 * 8) =
                     *(double *)(self->field_0x28 + uVar8 * 8) + 1.0;
                iVar6 = iVar6 + -1;
                pbVar9 = pbVar9 + 4;
              } while (0 < iVar6);
            }
          }
          else {
            iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar6) {
              pbVar9 = pbVar10;
              do {
                uVar8 = (ulonglong)
                        ((*pbVar9 >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x1f)) + 1);
                *(double *)(self->field_0x28 + uVar8 * 8) =
                     *(double *)(self->field_0x28 + uVar8 * 8) + 1.0;
                iVar6 = iVar6 + -1;
                pbVar9 = pbVar9 + 4;
              } while (0 < iVar6);
            }
          }
        }
        else if (*(char *)&self->field_0x68 == '\0') {
          iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar6) {
            pbVar9 = pbVar10;
            do {
              uVar8 = (ulonglong)(*pbVar9 >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x3f));
              *(double *)(self->field_0x28 + uVar8 * 8) =
                   (double)pbVar9[3] + *(double *)(self->field_0x28 + uVar8 * 8);
              iVar6 = iVar6 + -1;
              pbVar9 = pbVar9 + 4;
            } while (0 < iVar6);
          }
        }
        else {
          iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar6) {
            pbVar9 = pbVar10;
            do {
              uVar8 = (ulonglong)
                      ((*pbVar9 >> (*(byte *)((longlong)&self->field_0x60 + 4) & 0x1f)) + 1);
              *(double *)(self->field_0x28 + uVar8 * 8) =
                   (double)pbVar9[3] + *(double *)(self->field_0x28 + uVar8 * 8);
              iVar6 = iVar6 + -1;
              pbVar9 = pbVar9 + 4;
            } while (0 < iVar6);
          }
        }
      }
      if (*(char *)((longlong)&self->field_0x38 + 3) != '\0') {
        if (*(int *)&self->field_0x50 == 0) {
          if (*(char *)&self->field_0x68 == '\0') {
            iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar6) {
              pbVar9 = pbVar10 + 2;
              do {
                fVar12 = (float)pbVar9[-1] * *(float *)&self->field_0x70 +
                         (float)*pbVar9 * *(float *)((longlong)&self->field_0x68 + 4) +
                         (float)pbVar9[-2] * *(float *)((longlong)&self->field_0x70 + 4) +
                         (float)pbVar9[1] * *(float *)&self->field_0x78;
                lVar2 = self->field_0x30;
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    dVar11 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38
                                                                       + 4) * fVar12));
                    uVar7 = (uint)dVar11;
                  }
                  else {
                    uVar7 = 0;
                  }
                }
                else {
                  uVar7 = *(uint *)&self->field_0x40;
                }
                *(double *)(lVar2 + (ulonglong)uVar7 * 8) =
                     *(double *)(lVar2 + (ulonglong)uVar7 * 8) + 1.0;
                iVar6 = iVar6 + -1;
                pbVar9 = pbVar9 + 4;
              } while (0 < iVar6);
            }
          }
          else {
            iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar6) {
              pbVar9 = pbVar10 + 2;
              do {
                fVar12 = (float)pbVar9[-1] * *(float *)&self->field_0x70 +
                         (float)*pbVar9 * *(float *)((longlong)&self->field_0x68 + 4) +
                         (float)pbVar9[-2] * *(float *)((longlong)&self->field_0x70 + 4) +
                         (float)pbVar9[1] * *(float *)&self->field_0x78;
                lVar2 = self->field_0x30;
                if (1.0 <= fVar12) {
                  uVar7 = *(uint *)((longlong)&self->field_0x38 + 4);
                  uVar8 = (ulonglong)uVar7;
                  if (fVar12 != 1.0) goto LAB_18000acac;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    uVar8 = 1;
                  }
                  else {
                    uVar8 = 0;
                  }
                }
                else {
                  dVar11 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar12));
                  uVar7 = (uint)dVar11;
LAB_18000acac:
                  uVar8 = (ulonglong)(uVar7 + 1);
                }
                *(double *)(lVar2 + uVar8 * 8) = *(double *)(lVar2 + uVar8 * 8) + 1.0;
                iVar6 = iVar6 + -1;
                pbVar9 = pbVar9 + 4;
              } while (0 < iVar6);
            }
          }
        }
        else if (*(char *)&self->field_0x68 == '\0') {
          iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar6) {
            pbVar9 = pbVar10 + 2;
            do {
              bVar1 = pbVar9[1];
              fVar12 = (float)pbVar9[-1] * *(float *)&self->field_0x70 +
                       (float)*pbVar9 * *(float *)((longlong)&self->field_0x68 + 4) +
                       (float)pbVar9[-2] * *(float *)((longlong)&self->field_0x70 + 4) +
                       (float)bVar1 * *(float *)&self->field_0x78;
              lVar2 = self->field_0x30;
              if (fVar12 < 1.0) {
                if (0.0 < fVar12) {
                  dVar11 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar12));
                  uVar7 = (uint)dVar11;
                }
                else {
                  uVar7 = 0;
                }
              }
              else {
                uVar7 = *(uint *)&self->field_0x40;
              }
              *(double *)(lVar2 + (ulonglong)uVar7 * 8) =
                   (double)bVar1 + *(double *)(lVar2 + (ulonglong)uVar7 * 8);
              iVar6 = iVar6 + -1;
              pbVar9 = pbVar9 + 4;
            } while (0 < iVar6);
          }
        }
        else {
          iVar6 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar6) {
            pbVar9 = pbVar10 + 2;
            do {
              bVar1 = pbVar9[1];
              fVar12 = (float)pbVar9[-1] * *(float *)&self->field_0x70 +
                       (float)*pbVar9 * *(float *)((longlong)&self->field_0x68 + 4) +
                       (float)pbVar9[-2] * *(float *)((longlong)&self->field_0x70 + 4) +
                       (float)bVar1 * *(float *)&self->field_0x78;
              lVar2 = self->field_0x30;
              if (1.0 <= fVar12) {
                uVar7 = *(uint *)((longlong)&self->field_0x38 + 4);
                uVar8 = (ulonglong)uVar7;
                if (fVar12 != 1.0) goto LAB_18000ae48;
              }
              else if (fVar12 <= 0.0) {
                if (fVar12 == 0.0) {
                  uVar8 = 1;
                }
                else {
                  uVar8 = 0;
                }
              }
              else {
                dVar11 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4)
                                                  * fVar12));
                uVar7 = (uint)dVar11;
LAB_18000ae48:
                uVar8 = (ulonglong)(uVar7 + 1);
              }
              *(double *)(lVar2 + uVar8 * 8) = (double)bVar1 + *(double *)(lVar2 + uVar8 * 8);
              iVar6 = iVar6 + -1;
              pbVar9 = pbVar9 + 4;
            } while (0 < iVar6);
          }
        }
      }
      pbVar10 = pbVar10 + local_res18;
      iVar5 = iVar5 + -1;
    } while (0 < iVar5);
  }
  (*pSVar4->vftable->_o__purecall_0x10)(pSVar4);
  return;
}

// ==========================================================================
// ImagingEngine__Histogram__InternalProcessBuffer<ImagingEngine__PixelARGB8,ImagingEngine__PixelABGR32F>
// Address: 18000af78   Size: 2694 bytes
// Mangled: ??$InternalProcessBuffer@UPixelARGB8@ImagingEngine@@UPixelABGR32F@2@@Histogram@ImagingEngine@@AEAAXPEAVImageBuffer@1@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@1@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* private: void __cdecl ImagingEngine__Histogram__InternalProcessBuffer<struct
   ImagingEngine__PixelARGB8,struct ImagingEngine__PixelABGR32F>(class ImagingEngine__ImageBuffer *
   __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64
    */

void __thiscall
ImagingEngine__Histogram__InternalProcessBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
          (Histogram *self,ImageBuffer *param_1,RectT__ImagingEngine_IntegerTypes *param_2)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  SystemImageReader *pSVar7;
  byte *pbVar8;
  byte *pbVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  SystemImageReader *local_res10;
  longlong local_res18;
  
  iVar3 = *(int *)(param_1->field_0x8 + 0xc);
  iVar2 = *(int *)(param_1->field_0x8 + 0x10);
  local_res10 = (SystemImageReader *)0x0;
  ImageBuffer__GetSystemImageReader(param_1,(RectT__ImagingEngine_IntegerTypes *)0x0,&local_res10);
  pSVar7 = local_res10;
  iVar4 = *(int *)&local_res10->field_0x18;
  pbVar9 = (byte *)(local_res10->field_0x20 +
                   (((longlong)((*(int *)(param_2->pad_0x0 + 4) - iVar2) * iVar4) - (longlong)iVar3)
                   + (longlong)*(int *)param_2->pad_0x0) * 4);
  iVar3 = RectT__ImagingEngine_IntegerTypes__Height(param_2);
  if (0 < iVar3) {
    local_res18 = (longlong)iVar4 << 2;
    do {
      if (*(char *)&self->field_0x38 != '\0') {
        if (*(int *)&self->field_0x50 == 0) {
          if (*(char *)&self->field_0x68 == '\0') {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar4) {
              pbVar8 = pbVar9 + 2;
              do {
                lVar1 = self->field_0x18;
                fVar12 = (float)(&DAT_18019c0e0)[*pbVar8];
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38
                                                                       + 4) * fVar12));
                    uVar5 = (uint)dVar10;
                  }
                  else {
                    uVar5 = 0;
                  }
                }
                else {
                  uVar5 = *(uint *)&self->field_0x40;
                }
                *(double *)(lVar1 + (ulonglong)uVar5 * 8) =
                     *(double *)(lVar1 + (ulonglong)uVar5 * 8) + 1.0;
                iVar4 = iVar4 + -1;
                pbVar8 = pbVar8 + 4;
              } while (0 < iVar4);
            }
          }
          else {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar4) {
              pbVar8 = pbVar9 + 2;
              do {
                lVar1 = self->field_0x18;
                fVar12 = (float)(&DAT_18019c0e0)[*pbVar8];
                if (1.0 <= fVar12) {
                  uVar5 = *(uint *)((longlong)&self->field_0x38 + 4);
                  uVar6 = (ulonglong)uVar5;
                  if (fVar12 != 1.0) goto LAB_18000b0c8;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    uVar6 = 1;
                  }
                  else {
                    uVar6 = 0;
                  }
                }
                else {
                  dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar12));
                  uVar5 = (uint)dVar10;
LAB_18000b0c8:
                  uVar6 = (ulonglong)(uVar5 + 1);
                }
                *(double *)(lVar1 + uVar6 * 8) = *(double *)(lVar1 + uVar6 * 8) + 1.0;
                iVar4 = iVar4 + -1;
                pbVar8 = pbVar8 + 4;
              } while (0 < iVar4);
            }
          }
        }
        else if (*(char *)&self->field_0x68 == '\0') {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar4) {
            pbVar8 = pbVar9 + 2;
            do {
              fVar12 = (float)(&DAT_18019c0e0)[pbVar8[1]];
              lVar1 = self->field_0x18;
              fVar11 = (float)(&DAT_18019c0e0)[*pbVar8];
              if (fVar11 < 1.0) {
                if (0.0 < fVar11) {
                  dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar11));
                  uVar5 = (uint)dVar10;
                }
                else {
                  uVar5 = 0;
                }
              }
              else {
                uVar5 = *(uint *)&self->field_0x40;
              }
              *(double *)(lVar1 + (ulonglong)uVar5 * 8) =
                   (double)fVar12 + *(double *)(lVar1 + (ulonglong)uVar5 * 8);
              iVar4 = iVar4 + -1;
              pbVar8 = pbVar8 + 4;
            } while (0 < iVar4);
          }
        }
        else {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar4) {
            pbVar8 = pbVar9 + 2;
            do {
              fVar12 = (float)(&DAT_18019c0e0)[pbVar8[1]];
              lVar1 = self->field_0x18;
              fVar11 = (float)(&DAT_18019c0e0)[*pbVar8];
              if (1.0 <= fVar11) {
                uVar5 = *(uint *)((longlong)&self->field_0x38 + 4);
                uVar6 = (ulonglong)uVar5;
                if (fVar11 != 1.0) goto LAB_18000b1d4;
              }
              else if (fVar11 <= 0.0) {
                if (fVar11 == 0.0) {
                  uVar6 = 1;
                }
                else {
                  uVar6 = 0;
                }
              }
              else {
                dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4)
                                                  * fVar11));
                uVar5 = (uint)dVar10;
LAB_18000b1d4:
                uVar6 = (ulonglong)(uVar5 + 1);
              }
              *(double *)(lVar1 + uVar6 * 8) = (double)fVar12 + *(double *)(lVar1 + uVar6 * 8);
              iVar4 = iVar4 + -1;
              pbVar8 = pbVar8 + 4;
            } while (0 < iVar4);
          }
        }
      }
      if (*(char *)((longlong)&self->field_0x38 + 1) != '\0') {
        if (*(int *)&self->field_0x50 == 0) {
          if (*(char *)&self->field_0x68 == '\0') {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar4) {
              pbVar8 = pbVar9 + 1;
              do {
                lVar1 = self->field_0x20;
                fVar12 = (float)(&DAT_18019c0e0)[*pbVar8];
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38
                                                                       + 4) * fVar12));
                    uVar5 = (uint)dVar10;
                  }
                  else {
                    uVar5 = 0;
                  }
                }
                else {
                  uVar5 = *(uint *)&self->field_0x40;
                }
                *(double *)(lVar1 + (ulonglong)uVar5 * 8) =
                     *(double *)(lVar1 + (ulonglong)uVar5 * 8) + 1.0;
                iVar4 = iVar4 + -1;
                pbVar8 = pbVar8 + 4;
              } while (0 < iVar4);
            }
          }
          else {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar4) {
              pbVar8 = pbVar9 + 1;
              do {
                lVar1 = self->field_0x20;
                fVar12 = (float)(&DAT_18019c0e0)[*pbVar8];
                if (1.0 <= fVar12) {
                  uVar5 = *(uint *)((longlong)&self->field_0x38 + 4);
                  uVar6 = (ulonglong)uVar5;
                  if (fVar12 != 1.0) goto LAB_18000b2e4;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    uVar6 = 1;
                  }
                  else {
                    uVar6 = 0;
                  }
                }
                else {
                  dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar12));
                  uVar5 = (uint)dVar10;
LAB_18000b2e4:
                  uVar6 = (ulonglong)(uVar5 + 1);
                }
                *(double *)(lVar1 + uVar6 * 8) = *(double *)(lVar1 + uVar6 * 8) + 1.0;
                iVar4 = iVar4 + -1;
                pbVar8 = pbVar8 + 4;
              } while (0 < iVar4);
            }
          }
        }
        else if (*(char *)&self->field_0x68 == '\0') {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar4) {
            pbVar8 = pbVar9 + 1;
            do {
              fVar12 = (float)(&DAT_18019c0e0)[pbVar8[2]];
              lVar1 = self->field_0x20;
              fVar11 = (float)(&DAT_18019c0e0)[*pbVar8];
              if (fVar11 < 1.0) {
                if (0.0 < fVar11) {
                  dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar11));
                  uVar5 = (uint)dVar10;
                }
                else {
                  uVar5 = 0;
                }
              }
              else {
                uVar5 = *(uint *)&self->field_0x40;
              }
              *(double *)(lVar1 + (ulonglong)uVar5 * 8) =
                   (double)fVar12 + *(double *)(lVar1 + (ulonglong)uVar5 * 8);
              iVar4 = iVar4 + -1;
              pbVar8 = pbVar8 + 4;
            } while (0 < iVar4);
          }
        }
        else {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar4) {
            pbVar8 = pbVar9 + 1;
            do {
              fVar12 = (float)(&DAT_18019c0e0)[pbVar8[2]];
              lVar1 = self->field_0x20;
              fVar11 = (float)(&DAT_18019c0e0)[*pbVar8];
              if (1.0 <= fVar11) {
                uVar5 = *(uint *)((longlong)&self->field_0x38 + 4);
                uVar6 = (ulonglong)uVar5;
                if (fVar11 != 1.0) goto LAB_18000b3f0;
              }
              else if (fVar11 <= 0.0) {
                if (fVar11 == 0.0) {
                  uVar6 = 1;
                }
                else {
                  uVar6 = 0;
                }
              }
              else {
                dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4)
                                                  * fVar11));
                uVar5 = (uint)dVar10;
LAB_18000b3f0:
                uVar6 = (ulonglong)(uVar5 + 1);
              }
              *(double *)(lVar1 + uVar6 * 8) = (double)fVar12 + *(double *)(lVar1 + uVar6 * 8);
              iVar4 = iVar4 + -1;
              pbVar8 = pbVar8 + 4;
            } while (0 < iVar4);
          }
        }
      }
      if (*(char *)((longlong)&self->field_0x38 + 2) != '\0') {
        if (*(int *)&self->field_0x50 == 0) {
          if (*(char *)&self->field_0x68 == '\0') {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar4) {
              pbVar8 = pbVar9;
              do {
                lVar1 = self->field_0x28;
                fVar12 = (float)(&DAT_18019c0e0)[*pbVar8];
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38
                                                                       + 4) * fVar12));
                    uVar5 = (uint)dVar10;
                  }
                  else {
                    uVar5 = 0;
                  }
                }
                else {
                  uVar5 = *(uint *)&self->field_0x40;
                }
                *(double *)(lVar1 + (ulonglong)uVar5 * 8) =
                     *(double *)(lVar1 + (ulonglong)uVar5 * 8) + 1.0;
                iVar4 = iVar4 + -1;
                pbVar8 = pbVar8 + 4;
              } while (0 < iVar4);
            }
          }
          else {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar4) {
              pbVar8 = pbVar9;
              do {
                lVar1 = self->field_0x28;
                fVar12 = (float)(&DAT_18019c0e0)[*pbVar8];
                if (1.0 <= fVar12) {
                  uVar5 = *(uint *)((longlong)&self->field_0x38 + 4);
                  uVar6 = (ulonglong)uVar5;
                  if (fVar12 != 1.0) goto LAB_18000b4ff;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    uVar6 = 1;
                  }
                  else {
                    uVar6 = 0;
                  }
                }
                else {
                  dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar12));
                  uVar5 = (uint)dVar10;
LAB_18000b4ff:
                  uVar6 = (ulonglong)(uVar5 + 1);
                }
                *(double *)(lVar1 + uVar6 * 8) = *(double *)(lVar1 + uVar6 * 8) + 1.0;
                iVar4 = iVar4 + -1;
                pbVar8 = pbVar8 + 4;
              } while (0 < iVar4);
            }
          }
        }
        else if (*(char *)&self->field_0x68 == '\0') {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar4) {
            pbVar8 = pbVar9;
            do {
              fVar12 = (float)(&DAT_18019c0e0)[pbVar8[3]];
              lVar1 = self->field_0x28;
              fVar11 = (float)(&DAT_18019c0e0)[*pbVar8];
              if (fVar11 < 1.0) {
                if (0.0 < fVar11) {
                  dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar11));
                  uVar5 = (uint)dVar10;
                }
                else {
                  uVar5 = 0;
                }
              }
              else {
                uVar5 = *(uint *)&self->field_0x40;
              }
              *(double *)(lVar1 + (ulonglong)uVar5 * 8) =
                   (double)fVar12 + *(double *)(lVar1 + (ulonglong)uVar5 * 8);
              iVar4 = iVar4 + -1;
              pbVar8 = pbVar8 + 4;
            } while (0 < iVar4);
          }
        }
        else {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar4) {
            pbVar8 = pbVar9;
            do {
              fVar12 = (float)(&DAT_18019c0e0)[pbVar8[3]];
              lVar1 = self->field_0x28;
              fVar11 = (float)(&DAT_18019c0e0)[*pbVar8];
              if (1.0 <= fVar11) {
                uVar5 = *(uint *)((longlong)&self->field_0x38 + 4);
                uVar6 = (ulonglong)uVar5;
                if (fVar11 != 1.0) goto LAB_18000b609;
              }
              else if (fVar11 <= 0.0) {
                if (fVar11 == 0.0) {
                  uVar6 = 1;
                }
                else {
                  uVar6 = 0;
                }
              }
              else {
                dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4)
                                                  * fVar11));
                uVar5 = (uint)dVar10;
LAB_18000b609:
                uVar6 = (ulonglong)(uVar5 + 1);
              }
              *(double *)(lVar1 + uVar6 * 8) = (double)fVar12 + *(double *)(lVar1 + uVar6 * 8);
              iVar4 = iVar4 + -1;
              pbVar8 = pbVar8 + 4;
            } while (0 < iVar4);
          }
        }
      }
      if (*(char *)((longlong)&self->field_0x38 + 3) != '\0') {
        if (*(int *)&self->field_0x50 == 0) {
          if (*(char *)&self->field_0x68 == '\0') {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar4) {
              pbVar8 = pbVar9 + 1;
              do {
                fVar12 = (float)(&DAT_18019c0e0)[pbVar8[1]] *
                         *(float *)((longlong)&self->field_0x68 + 4) +
                         (float)(&DAT_18019c0e0)[*pbVar8] * *(float *)&self->field_0x70 +
                         (float)(&DAT_18019c0e0)[pbVar8[-1]] *
                         *(float *)((longlong)&self->field_0x70 + 4) +
                         (float)(&DAT_18019c0e0)[pbVar8[2]] * *(float *)&self->field_0x78;
                lVar1 = self->field_0x30;
                if (fVar12 < 1.0) {
                  if (0.0 < fVar12) {
                    dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38
                                                                       + 4) * fVar12));
                    uVar5 = (uint)dVar10;
                  }
                  else {
                    uVar5 = 0;
                  }
                }
                else {
                  uVar5 = *(uint *)&self->field_0x40;
                }
                *(double *)(lVar1 + (ulonglong)uVar5 * 8) =
                     *(double *)(lVar1 + (ulonglong)uVar5 * 8) + 1.0;
                iVar4 = iVar4 + -1;
                pbVar8 = pbVar8 + 4;
              } while (0 < iVar4);
            }
          }
          else {
            iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
            if (0 < iVar4) {
              pbVar8 = pbVar9 + 1;
              do {
                fVar12 = (float)(&DAT_18019c0e0)[pbVar8[1]] *
                         *(float *)((longlong)&self->field_0x68 + 4) +
                         (float)(&DAT_18019c0e0)[*pbVar8] * *(float *)&self->field_0x70 +
                         (float)(&DAT_18019c0e0)[pbVar8[-1]] *
                         *(float *)((longlong)&self->field_0x70 + 4) +
                         (float)(&DAT_18019c0e0)[pbVar8[2]] * *(float *)&self->field_0x78;
                lVar1 = self->field_0x30;
                if (1.0 <= fVar12) {
                  uVar5 = *(uint *)((longlong)&self->field_0x38 + 4);
                  uVar6 = (ulonglong)uVar5;
                  if (fVar12 != 1.0) goto LAB_18000b753;
                }
                else if (fVar12 <= 0.0) {
                  if (fVar12 == 0.0) {
                    uVar6 = 1;
                  }
                  else {
                    uVar6 = 0;
                  }
                }
                else {
                  dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar12));
                  uVar5 = (uint)dVar10;
LAB_18000b753:
                  uVar6 = (ulonglong)(uVar5 + 1);
                }
                *(double *)(lVar1 + uVar6 * 8) = *(double *)(lVar1 + uVar6 * 8) + 1.0;
                iVar4 = iVar4 + -1;
                pbVar8 = pbVar8 + 4;
              } while (0 < iVar4);
            }
          }
        }
        else if (*(char *)&self->field_0x68 == '\0') {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar4) {
            pbVar8 = pbVar9 + 1;
            do {
              fVar11 = (float)(&DAT_18019c0e0)[pbVar8[1]] *
                       *(float *)((longlong)&self->field_0x68 + 4) +
                       (float)(&DAT_18019c0e0)[*pbVar8] * *(float *)&self->field_0x70 +
                       (float)(&DAT_18019c0e0)[pbVar8[-1]] *
                       *(float *)((longlong)&self->field_0x70 + 4) +
                       (float)(&DAT_18019c0e0)[pbVar8[2]] * *(float *)&self->field_0x78;
              fVar12 = (float)(&DAT_18019c0e0)[pbVar8[2]];
              lVar1 = self->field_0x30;
              if (fVar11 < 1.0) {
                if (0.0 < fVar11) {
                  dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 +
                                                                     4) * fVar11));
                  uVar5 = (uint)dVar10;
                }
                else {
                  uVar5 = 0;
                }
              }
              else {
                uVar5 = *(uint *)&self->field_0x40;
              }
              *(double *)(lVar1 + (ulonglong)uVar5 * 8) =
                   (double)fVar12 + *(double *)(lVar1 + (ulonglong)uVar5 * 8);
              iVar4 = iVar4 + -1;
              pbVar8 = pbVar8 + 4;
            } while (0 < iVar4);
          }
        }
        else {
          iVar4 = RectT__ImagingEngine_IntegerTypes__Width(param_2);
          if (0 < iVar4) {
            pbVar8 = pbVar9 + 1;
            do {
              fVar11 = (float)(&DAT_18019c0e0)[pbVar8[1]] *
                       *(float *)((longlong)&self->field_0x68 + 4) +
                       (float)(&DAT_18019c0e0)[*pbVar8] * *(float *)&self->field_0x70 +
                       (float)(&DAT_18019c0e0)[pbVar8[-1]] *
                       *(float *)((longlong)&self->field_0x70 + 4) +
                       (float)(&DAT_18019c0e0)[pbVar8[2]] * *(float *)&self->field_0x78;
              fVar12 = (float)(&DAT_18019c0e0)[pbVar8[2]];
              lVar1 = self->field_0x30;
              if (1.0 <= fVar11) {
                uVar5 = *(uint *)((longlong)&self->field_0x38 + 4);
                uVar6 = (ulonglong)uVar5;
                if (fVar11 != 1.0) goto LAB_18000b8d9;
              }
              else if (fVar11 <= 0.0) {
                if (fVar11 == 0.0) {
                  uVar6 = 1;
                }
                else {
                  uVar6 = 0;
                }
              }
              else {
                dVar10 = (double)_o_floor((double)((float)*(uint *)((longlong)&self->field_0x38 + 4)
                                                  * fVar11));
                uVar5 = (uint)dVar10;
LAB_18000b8d9:
                uVar6 = (ulonglong)(uVar5 + 1);
              }
              *(double *)(lVar1 + uVar6 * 8) = (double)fVar12 + *(double *)(lVar1 + uVar6 * 8);
              iVar4 = iVar4 + -1;
              pbVar8 = pbVar8 + 4;
            } while (0 < iVar4);
          }
        }
      }
      pbVar9 = pbVar9 + local_res18;
      iVar3 = iVar3 + -1;
    } while (0 < iVar3);
    pSVar7 = local_res10;
  }
  (*pSVar7->vftable->_o__purecall_0x10)(pSVar7);
  return;
}

// ==========================================================================
// ImagingEngine__Histogram__Histogram
// Address: 18000ba1c   Size: 138 bytes
// Mangled: ??0Histogram@ImagingEngine@@IEAA@XZ
// ==========================================================================
/* protected: __cdecl ImagingEngine__Histogram__Histogram(void) __ptr64 */

Histogram * __thiscall ImagingEngine__Histogram__Histogram(Histogram *self)

{
  self->vftable = (Histogram_vtbl *)&ImagingEngine_Histogram___vftable_;
  self->field_0x8 = 0;
  self->field_0x10 = 0;
  self->field_0x18 = 0;
  self->field_0x20 = 0;
  self->field_0x28 = 0;
  self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined8 *)((longlong)&self->field_0x38 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x40 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x48 + 4) = 0;
  self->field_0x58 = 0;
  self->field_0x60 = 0;
  *(undefined1 *)&self->field_0x68 = 0;
  self->field_0x90 = 0;
  *(undefined4 *)&self->field_0x98 = 1;
  HistogramCallback__Create(self,(HistogramCallback **)&self->field_0x10);
  *(undefined8 *)((longlong)&self->field_0x68 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x70 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x80 + 4) = 0;
  *(undefined8 *)((longlong)&self->field_0x78 + 4) = 0;
  return self;
}

// ==========================================================================
// ImagingEngine__Histogram__dtor_Histogram
// Address: 18000bc58   Size: 193 bytes
// Mangled: ??1Histogram@ImagingEngine@@MEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* protected: virtual __cdecl ImagingEngine__Histogram__dtor_Histogram(void) __ptr64 */

void __thiscall ImagingEngine__Histogram__dtor_Histogram(Histogram *self)

{
  self->vftable = (Histogram_vtbl *)&ImagingEngine_Histogram___vftable_;
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)&self->field_0x90);
  if ((void *)self->field_0x30 != (void *)0x0) {
    BasePrivate__Delete((void *)self->field_0x30);
    self->field_0x30 = 0;
  }
  if ((void *)self->field_0x28 != (void *)0x0) {
    BasePrivate__Delete((void *)self->field_0x28);
    self->field_0x28 = 0;
  }
  if ((void *)self->field_0x20 != (void *)0x0) {
    BasePrivate__Delete((void *)self->field_0x20);
    self->field_0x20 = 0;
  }
  if ((void *)self->field_0x18 != (void *)0x0) {
    BasePrivate__Delete((void *)self->field_0x18);
    self->field_0x18 = 0;
  }
  if ((longlong *)self->field_0x10 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x10 + 0x10))(self->field_0x10);
    self->field_0x10 = 0;
  }
  if ((longlong *)self->field_0x8 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x8 + 0x10))(self->field_0x8);
    self->field_0x8 = 0;
  }
  return;
}

// ==========================================================================
// ImagingEngine__Histogram::GhidraQ_vector_deleting_destructor
// Address: 18000be20   Size: 52 bytes
// Mangled: ??_EHistogram@ImagingEngine@@MEAAPEAXI@Z
// ==========================================================================
/* protected: virtual void * __ptr64 __cdecl ImagingEngine__Histogram::`vector deleting
   destructor'(unsigned int) __ptr64 */

void * __thiscall
ImagingEngine__Histogram___vector_deleting_destructor_(Histogram *self,uint param_1)

{
  Histogram__dtor_Histogram(self);
  if ((param_1 & 1) != 0) {
    operator_delete__(self,0xa0);
  }
  return self;
}

// ==========================================================================
// ImagingEngine__Histogram__Calculate
// Address: 18000bf38   Size: 1365 bytes
// Mangled: ?Calculate@Histogram@ImagingEngine@@QEAAXPEAN000IPEAIPEBMPEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@W4Mode@1API@@PEA_K@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Histogram__Calculate(double * __ptr64,double * __ptr64,double
   * __ptr64,double * __ptr64,unsigned int,unsigned int * __ptr64,float const * __ptr64,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const * __ptr64,enum
   API__Histogram__Mode,unsigned __int64 * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Histogram__Calculate
          (Histogram *self,double *param_1,double *param_2,double *param_3,double *param_4,
          uint param_5,uint *param_6,float *param_7,RectT__ImagingEngine_IntegerTypes *param_8,
          Mode param_9,__uint64 *param_10)

{
  void *pvVar1;
  undefined1 auVar2[16];
  double dVar3;
  double dVar4;
  undefined1 uVar5;
  bool bVar6;
  __uint64 _Var7;
  void *pvVar8;
  longlong lVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined1 auStackY_b8[32];
  RectT__ImagingEngine_IntegerTypes local_60;
  ulonglong local_50;
  
  local_50 = __security_cookie ^ (ulonglong)auStackY_b8;
  if (((((param_1 == (double *)0x0) && (param_2 == (double *)0x0)) && (param_3 == (double *)0x0)) &&
      (param_4 == (double *)0x0)) || ((param_6 == (uint *)0x0 || (param_10 == (__uint64 *)0x0)))) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if (0x10000 < param_5 - 2) goto LAB_18000c49a;
  if ((param_5 & param_5 - 1) == 0) {
    uVar5 = 0;
    uVar12 = param_5;
  }
  else {
    uVar12 = param_5 - 2;
    if ((uVar12 & param_5 - 3) != 0) goto LAB_18000c49a;
    uVar5 = 1;
  }
  *(undefined1 *)&self->field_0x68 = uVar5;
  iVar10 = *(int *)((longlong)&self->field_0x48 + 4);
  if (iVar10 == 0) {
    if (0xff < uVar12) {
      uVar12 = 0x100;
    }
  }
  else if (((iVar10 == 1) || (iVar10 == 2)) && (0xffff < uVar12)) {
    uVar12 = 0x10000;
  }
  *(undefined4 *)&self->field_0x48 = 1;
  iVar10 = 1;
  if (2 < uVar12) {
    do {
      iVar10 = iVar10 + 1;
    } while ((uint)(1 << ((byte)iVar10 & 0x1f)) < uVar12);
    *(int *)&self->field_0x48 = iVar10;
  }
  if (1 << ((byte)iVar10 & 0x1f) != uVar12) goto LAB_18000c49a;
  *(uint *)((longlong)&self->field_0x38 + 4) = uVar12;
  *(uint *)&self->field_0x40 = uVar12 - 1;
  *(uint *)((longlong)&self->field_0x40 + 4) =
       (-(uint)(*(char *)&self->field_0x68 != '\0') & 2) + uVar12;
  if (param_4 == (double *)0x0) {
LAB_18000c081:
    if (param_7 == (float *)0x0) goto LAB_18000c086;
LAB_18000c08b:
    bVar6 = false;
  }
  else {
    if (param_7 == (float *)0x0) {
      if (param_4 == (double *)0x0) goto LAB_18000c081;
      goto LAB_18000c08b;
    }
LAB_18000c086:
    bVar6 = true;
  }
  if (!bVar6) {
LAB_18000c49a:
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  if (param_7 != (float *)0x0) {
    dVar3 = (double)(param_7[1] + *param_7 + param_7[2] + param_7[3]);
    iVar10 = _isnan(dVar3);
    if ((iVar10 != 0) || (iVar10 = _finite(dVar3), iVar10 == 0)) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
  }
  if (1 < (int)param_9) goto LAB_18000c49a;
  *(Mode *)&self->field_0x50 = param_9;
  *(bool *)&self->field_0x38 = param_1 != (double *)0x0;
  *(bool *)((longlong)&self->field_0x38 + 1) = param_2 != (double *)0x0;
  *(bool *)((longlong)&self->field_0x38 + 2) = param_3 != (double *)0x0;
  *(bool *)((longlong)&self->field_0x38 + 3) = param_4 != (double *)0x0;
  GhidraArrFill(auVar2, ZEXT816(8) * ZEXT416(*(uint *)((longlong)&self->field_0x40 + 4)), sizeof(auVar2));
  _Var7 = GhidraSub((void *)&(auVar2), 0, 8);
  if (GhidraSub((void *)&(auVar2), 8, 8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pvVar8 = BasePrivate__New(_Var7,true);
  pvVar1 = (void *)self->field_0x18;
  if (pvVar1 != pvVar8) {
    if (pvVar1 != (void *)0x0) {
      BasePrivate__Delete(pvVar1);
    }
    self->field_0x18 = pvVar8;
  }
  GhidraArrFill(auVar2, ZEXT816(8) * ZEXT416(*(uint *)((longlong)&self->field_0x40 + 4)), sizeof(auVar2));
  _Var7 = GhidraSub((void *)&(auVar2), 0, 8);
  if (GhidraSub((void *)&(auVar2), 8, 8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pvVar8 = BasePrivate__New(_Var7,true);
  pvVar1 = (void *)self->field_0x20;
  if (pvVar1 != pvVar8) {
    if (pvVar1 != (void *)0x0) {
      BasePrivate__Delete(pvVar1);
    }
    self->field_0x20 = pvVar8;
  }
  GhidraArrFill(auVar2, ZEXT816(8) * ZEXT416(*(uint *)((longlong)&self->field_0x40 + 4)), sizeof(auVar2));
  _Var7 = GhidraSub((void *)&(auVar2), 0, 8);
  if (GhidraSub((void *)&(auVar2), 8, 8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pvVar8 = BasePrivate__New(_Var7,true);
  pvVar1 = (void *)self->field_0x28;
  if (pvVar1 != pvVar8) {
    if (pvVar1 != (void *)0x0) {
      BasePrivate__Delete(pvVar1);
    }
    self->field_0x28 = pvVar8;
  }
  GhidraArrFill(auVar2, ZEXT816(8) * ZEXT416(*(uint *)((longlong)&self->field_0x40 + 4)), sizeof(auVar2));
  _Var7 = GhidraSub((void *)&(auVar2), 0, 8);
  if (GhidraSub((void *)&(auVar2), 8, 8) != 0) {
    _Var7 = 0xffffffffffffffff;
  }
  pvVar8 = BasePrivate__New(_Var7,true);
  pvVar1 = (void *)self->field_0x30;
  if (pvVar1 != pvVar8) {
    if (pvVar1 != (void *)0x0) {
      BasePrivate__Delete(pvVar1);
    }
    self->field_0x30 = pvVar8;
  }
  iVar10 = *(int *)((longlong)&self->field_0x48 + 4);
  if (iVar10 == 0) {
    *(int *)((longlong)&self->field_0x60 + 4) = 8 - *(int *)&self->field_0x48;
  }
  else if (iVar10 == 1) {
    *(int *)((longlong)&self->field_0x60 + 4) = 0x10 - *(int *)&self->field_0x48;
  }
  else if (iVar10 == 2) {
    *(undefined4 *)((longlong)&self->field_0x60 + 4) = 0;
  }
  if (param_8 == (RectT__ImagingEngine_IntegerTypes *)0x0) {
    GhidraSub((void *)&(local_60.pad_0x0), 0, 4) = *(undefined4 *)((longlong)&self->field_0x78 + 4);
    GhidraSub((void *)&(local_60.pad_0x0), 4, 4) = *(undefined4 *)&self->field_0x80;
    uVar13 = *(undefined4 *)((longlong)&self->field_0x80 + 4);
    uVar14 = *(undefined4 *)&self->field_0x88;
  }
  else {
    bVar6 = RectT__ImagingEngine_IntegerTypes__IsEmpty(param_8);
    if (bVar6) {
      local_60.field_0x8 = 0;
      GhidraArrFill((void *)&(local_60.pad_0x0), (undefined8)0x0, 8);
      goto LAB_18000c35e;
    }
    if (*(uint *)&self->field_0x98 != 1) {
      dVar4 = (double)*(uint *)&self->field_0x98;
      dVar3 = (double)_o_floor(SUB84((double)*(int *)param_8->pad_0x0 / dVar4,0));
      GhidraSub((void *)&(local_60.pad_0x0), 0, 4) = (int)dVar3;
      dVar3 = (double)_o_floor(SUB84((double)*(int *)(param_8->pad_0x0 + 4) / dVar4,0));
      GhidraSub((void *)&(local_60.pad_0x0), 4, 4) = (int)dVar3;
      dVar3 = (double)ceil(SUB84((double)*(int *)&param_8->field_0x8 / dVar4,0));
      local_60.field_0x8 = CONCAT44(GhidraSub((void *)&(local_60.field_0x8), 4, 4),(int)dVar3);
      dVar3 = (double)ceil(SUB84((double)*(int *)((longlong)&param_8->field_0x8 + 4) / dVar4,0));
      local_60.field_0x8 = CONCAT44((int)dVar3,(undefined4)local_60.field_0x8);
      goto LAB_18000c35e;
    }
    GhidraSub((void *)&(local_60.pad_0x0), 0, 4) = *(undefined4 *)param_8->pad_0x0;
    GhidraSub((void *)&(local_60.pad_0x0), 4, 4) = *(undefined4 *)(param_8->pad_0x0 + 4);
    uVar13 = *(undefined4 *)&param_8->field_0x8;
    uVar14 = *(undefined4 *)((longlong)&param_8->field_0x8 + 4);
  }
  local_60.field_0x8 = CONCAT44(uVar14,uVar13);
LAB_18000c35e:
  if (iVar10 == 0) {
    uVar12 = 0x406fe000;
  }
  else if (iVar10 == 1) {
    uVar12 = 0x40efffe0;
  }
  else {
    uVar12 = 0x3ff00000;
  }
  if ((param_7 != (float *)0x0) && (param_4 != (double *)0x0)) {
    uVar11 = 0;
    lVar9 = 0;
    do {
      fVar15 = *(float *)((longlong)param_7 + lVar9);
      if ((__builtin_isnan((double)((ulonglong)uVar12 << 0x20))) || ((double)((ulonglong)uVar12 << 0x20) != 1.0)
         ) {
        fVar15 = fVar15 / (float)(double)((ulonglong)uVar12 << 0x20);
      }
      *(float *)((longlong)&self->field_0x68 + lVar9 + 4) = fVar15;
      uVar11 = uVar11 + 1;
      lVar9 = lVar9 + 4;
    } while (uVar11 < 4);
  }
  ImagingEngine__Histogram__Reset(self);
  BufferView__RenderToCallback
            ((BufferView *)self->field_0x8,&local_60,1,(IViewCallbackNative *)self->field_0x10);
  if (*(char *)&self->field_0x38 != '\0') {
    CopyHistogram(self,param_1,(double *)self->field_0x18,*(uint *)((longlong)&self->field_0x40 + 4)
                  ,(double)((ulonglong)uVar12 << 0x20));
  }
  if (*(char *)((longlong)&self->field_0x38 + 1) != '\0') {
    CopyHistogram(self,param_2,(double *)self->field_0x20,*(uint *)((longlong)&self->field_0x40 + 4)
                  ,(double)((ulonglong)uVar12 << 0x20));
  }
  if (*(char *)((longlong)&self->field_0x38 + 2) != '\0') {
    CopyHistogram(self,param_3,(double *)self->field_0x28,*(uint *)((longlong)&self->field_0x40 + 4)
                  ,(double)((ulonglong)uVar12 << 0x20));
  }
  if (*(char *)((longlong)&self->field_0x38 + 3) != '\0') {
    CopyHistogram(self,param_4,(double *)self->field_0x30,*(uint *)((longlong)&self->field_0x40 + 4)
                  ,(double)((ulonglong)uVar12 << 0x20));
  }
  *param_10 = self->field_0x58;
  *param_6 = *(uint *)((longlong)&self->field_0x40 + 4);
  return;
}

// ==========================================================================
// ImagingEngine__Histogram__CopyHistogram
// Address: 18000c690   Size: 97 bytes
// Mangled: ?CopyHistogram@Histogram@ImagingEngine@@AEAAXPEAN0IN@Z
// ==========================================================================
/* private: void __cdecl ImagingEngine__Histogram__CopyHistogram(double * __ptr64,double *
   __ptr64,unsigned int,double) __ptr64 */

void __thiscall
ImagingEngine__Histogram__CopyHistogram
          (Histogram *self,double *param_1,double *param_2,uint param_3,double param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  
  if ((*(int *)&self->field_0x50 == 0) || (param_4 == 1.0)) {
    memcpy(param_1,param_2,(ulonglong)param_3 << 3);
  }
  else if (param_3 != 0) {
    lVar2 = (longlong)param_1 - (longlong)param_2;
    uVar1 = (ulonglong)param_3;
    do {
      *(double *)(lVar2 + (longlong)param_2) = *param_2 / param_4;
      param_2 = param_2 + 1;
      uVar1 = uVar1 - 1;
    } while (uVar1 != 0);
    return;
  }
  return;
}

// ==========================================================================
// ImagingEngine__Histogram__Create
// Address: 18000c6fc   Size: 255 bytes
// Mangled: ?Create@Histogram@ImagingEngine@@SAXPEAVNode@2@W4Mode@RenderQuality@API@@W4RenderFormat@IView@6@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@_KPEAIPEAPEAV12@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: static void __cdecl ImagingEngine__Histogram__Create(class ImagingEngine__Node *
   __ptr64,enum API__RenderQuality__Mode,enum API__IView__RenderFormat,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const * __ptr64,unsigned
   __int64,unsigned int * __ptr64,class ImagingEngine__Histogram * __ptr64 * __ptr64) */

void __cdecl
ImagingEngine__Histogram__Create
          (Node *param_1,Mode param_2,RenderFormat param_3,
          RectT__ImagingEngine_IntegerTypes *param_4,__uint64 param_5,uint *param_6,
          Histogram **param_7)

{
  ColorManagementEffect *pCVar1;
  ColorManagementEffect *local_18 [2];
  
  pCVar1 = BasePrivate__New(0xb8,true);
  local_18[0] = pCVar1;
  if (pCVar1 == (ColorManagementEffect *)0x0) {
    pCVar1 = (ColorManagementEffect *)0x0;
  }
  else {
    ImagingEngine__Histogram__Histogram((Histogram *)pCVar1);
    *(undefined4 *)pCVar1->pad_0xa8 = 0;
    pCVar1->vftable =
         (ColorManagementEffect_vtbl *)
         &ImagingEngine_Histogram___vftable__for__ImagingEngine__Histogram__;
    pCVar1->field_0xa0 =
         &ImagingEngine_Histogram___vftable__for__Base__RefCountBase__;
    *(undefined8 *)(pCVar1->pad_0xa8 + 8) = 0;
  }
  Base__PtrRef__ImagingEngine_UnsharpMaskMiscEffect__PtrRef__ImagingEngine_UnsharpMaskMiscEffect
            ((PtrRef__ImagingEngine_UnsharpMaskMiscEffect *)local_18,pCVar1);
  pCVar1 = local_18[0];
  ImagingEngine__Histogram__Initialize((Histogram *)local_18[0],param_1,param_2,param_3,param_4,param_5,param_6);
  *param_7 = (Histogram *)pCVar1;
  if (pCVar1 != (ColorManagementEffect *)0x0) {
    (*pCVar1->vftable->_o__purecall_0x8)(pCVar1);
  }
  Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
            ((PtrRef__SoftwareD3DDevice9 *)local_18);
  return;
}

// ==========================================================================
// ImagingEngine__Histogram__Initialize
// Address: 18000c8a0   Size: 541 bytes
// Mangled: ?Initialize@Histogram@ImagingEngine@@AEAAXPEAVNode@2@W4Mode@RenderQuality@API@@W4RenderFormat@IView@6@PEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@_KPEAI@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* private: void __cdecl ImagingEngine__Histogram__Initialize(class ImagingEngine__Node *
   __ptr64,enum API__RenderQuality__Mode,enum API__IView__RenderFormat,struct
   ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const * __ptr64,unsigned
   __int64,unsigned int * __ptr64) __ptr64 */

void __thiscall
ImagingEngine__Histogram__Initialize
          (Histogram *self,Node *param_1,Mode param_2,RenderFormat param_3,
          RectT__ImagingEngine_IntegerTypes *param_4,__uint64 param_5,uint *param_6)

{
  undefined8 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  TransformEffect *this_00;
  bool bVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  Transform *pTVar8;
  undefined4 *puVar9;
  RenderFormat RVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 auStack_d8[32];
  TransformEffect *local_b8;
  RectT__ImagingEngine_IntegerTypes local_b0;
  RenderFormat local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  RenderFormat local_94;
  ScaleTransform local_88 [64];
  ulonglong local_48;
  
  local_48 = __security_cookie ^ (ulonglong)auStack_d8;
  GhidraArrFill((void *)&(local_b0.pad_0x0), (undefined8)param_1, 8);
  if (param_6 == (uint *)0x0) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffd);
  }
  if ((2 < (int)param_2) || (2 < (int)param_3)) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  RVar10 = 2;
  if (param_3 != 1) {
    RVar10 = param_3;
  }
  local_b8 = (TransformEffect *)0x0;
  TransformEffect__Create(&local_b8);
  this_00 = local_b8;
  puVar1 = &self->field_0x90;
  Node__Create((IEffectNative *)local_b8,(Node **)puVar1);
  Node__SetInput((Node *)*puVar1,0,(Node *)local_b0.pad_0x0);
  BufferView__Create((Node *)*puVar1,(BufferView **)&self->field_0x8);
  View__SetBackgroundGraph((View *)self->field_0x8,(Node *)0x0);
  puVar1 = &self->field_0x8;
  View__SetRenderQuality((View *)*puVar1,param_2);
  local_98 = 2;
  local_9c = 1;
  if (RVar10 == 2) {
    local_9c = 2;
  }
  local_a0 = RVar10;
  local_94 = RVar10;
  (**(code **)(*(longlong *)*puVar1 + 0x40))((longlong *)*puVar1,&local_a0);
  *(RenderFormat *)((longlong)&self->field_0x48 + 4) = RVar10;
  puVar6 = (undefined8 *)(**(code **)(*(longlong *)*puVar1 + 0x50))((longlong *)*puVar1,&local_b0,0)
  ;
  uVar4 = puVar6[1];
  *(undefined8 *)((longlong)&self->field_0x78 + 4) = *puVar6;
  *(undefined8 *)((longlong)&self->field_0x80 + 4) = uVar4;
  if (param_4 == (RectT__ImagingEngine_IntegerTypes *)0x0) {
    GhidraSub((void *)&(local_b0.pad_0x0), 0, 4) = *(undefined4 *)puVar6;
    GhidraSub((void *)&(local_b0.pad_0x0), 4, 4) = *(undefined4 *)((longlong)puVar6 + 4);
    uVar11 = *(undefined4 *)(puVar6 + 1);
    uVar12 = *(undefined4 *)((longlong)puVar6 + 0xc);
  }
  else {
    bVar5 = RectT__ImagingEngine_IntegerTypes__IsEmpty(param_4);
    if (bVar5) {
      local_b0.field_0x8 = 0;
      GhidraArrFill((void *)&(local_b0.pad_0x0), (undefined8)0x0, 8);
      goto LAB_18000c9ec;
    }
    GhidraSub((void *)&(local_b0.pad_0x0), 0, 4) = *(undefined4 *)param_4->pad_0x0;
    GhidraSub((void *)&(local_b0.pad_0x0), 4, 4) = *(undefined4 *)(param_4->pad_0x0 + 4);
    uVar11 = *(undefined4 *)&param_4->field_0x8;
    uVar12 = *(undefined4 *)((longlong)&param_4->field_0x8 + 4);
  }
  local_b0.field_0x8 = CONCAT44(uVar12,uVar11);
LAB_18000c9ec:
  *param_6 = 1;
  if (param_5 != 0) {
    uVar7 = RectT__ImagingEngine_IntegerTypes__GetArea(&local_b0);
    while (uVar7 = uVar7 >> 2, param_5 <= uVar7) {
      *param_6 = *param_6 * 2;
    }
  }
  uVar2 = *param_6;
  *(uint *)&self->field_0x98 = uVar2;
  if (uVar2 != 1) {
    pTVar8 = (Transform *)ImagingEngine__ScaleTransform__ScaleTransform(local_88,1.0 / (float)uVar2);
    TransformEffect__SetTransform(this_00,pTVar8);
    puVar9 = (undefined4 *)
             (**(code **)(*(longlong *)*puVar1 + 0x50))((longlong *)*puVar1,&local_b0,0);
    uVar11 = puVar9[1];
    uVar12 = puVar9[2];
    uVar3 = puVar9[3];
    *(undefined4 *)((longlong)&self->field_0x78 + 4) = *puVar9;
    *(undefined4 *)&self->field_0x80 = uVar11;
    *(undefined4 *)((longlong)&self->field_0x80 + 4) = uVar12;
    *(undefined4 *)&self->field_0x88 = uVar3;
  }
  (**(code **)(*(longlong *)*puVar1 + 0x30))((void *)(*puVar1));
  if (this_00 != (TransformEffect *)0x0) {
    (*this_00->vftable->_o__purecall_0x10)(this_00);
  }
  return;
}

// ==========================================================================
// ImagingEngine__Histogram__ProcessBuffer
// Address: 18000cc34   Size: 443 bytes
// Mangled: ?ProcessBuffer@Histogram@ImagingEngine@@QEAAXPEAVImageBuffer@2@AEBU?$RectT@UIntegerTypes@ImagingEngine@@@2@@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: void __cdecl ImagingEngine__Histogram__ProcessBuffer(class ImagingEngine__ImageBuffer *
   __ptr64,struct ImagingEngine__RectT__struct_ImagingEngine_IntegerTypes const & __ptr64) __ptr64
    */

void __thiscall
ImagingEngine__Histogram__ProcessBuffer
          (Histogram *self,ImageBuffer *param_1,RectT__ImagingEngine_IntegerTypes *param_2)

{
  int iVar1;
  __int64 _Var2;
  undefined1 auStackY_68[32];
  ImageBuffer *local_38;
  undefined8 uStack_30;
  tagRECT local_28;
  ulonglong local_18;
  
  if (param_1 != (ImageBuffer *)0x0) {
    local_18 = __security_cookie ^ (ulonglong)auStackY_68;
    local_38 = *(ImageBuffer **)(param_1->field_0x8 + 0xc);
    uStack_30 = *(undefined8 *)(param_1->field_0x8 + 0x14);
    ImagingEngine__RectT__ImagingEngine_IntegerTypes__Intersect(&local_28,(tagRECT *)param_2);
    *(int *)&self->field_0x60 = *(int *)&self->field_0x60 + 1;
    _Var2 = RectT__ImagingEngine_IntegerTypes__GetArea
                      ((RectT__ImagingEngine_IntegerTypes *)&local_28);
    self->field_0x58 = self->field_0x58 + _Var2;
    iVar1 = *(int *)(param_1->field_0x8 + 0x1c);
    if (iVar1 == 0) {
      if (*(int *)((longlong)&self->field_0x48 + 4) == 0) {
        InternalProcessBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelARGB8
                  (self,param_1,(RectT__ImagingEngine_IntegerTypes *)&local_28);
      }
      else if (*(int *)((longlong)&self->field_0x48 + 4) == 2) {
        InternalProcessBuffer__ImagingEngine_PixelARGB8_ImagingEngine_PixelABGR32F
                  (self,param_1,(RectT__ImagingEngine_IntegerTypes *)&local_28);
      }
    }
    else {
      if (iVar1 == 1) {
        local_38 = (ImageBuffer *)0x0;
        ImageBuffer__ConvertTo(param_1,3,(RectT__ImagingEngine_IntegerTypes *)0x0,1,&local_38);
        if (*(int *)((longlong)&self->field_0x48 + 4) == 0) {
          InternalProcessBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
                    (self,local_38,(RectT__ImagingEngine_IntegerTypes *)&local_28);
        }
        else if (*(int *)((longlong)&self->field_0x48 + 4) == 2) {
          InternalProcessBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
                    (self,local_38,(RectT__ImagingEngine_IntegerTypes *)&local_28);
        }
      }
      else {
        if (iVar1 != 2) {
          if (iVar1 != 3) {
            return;
          }
          if (*(int *)((longlong)&self->field_0x48 + 4) == 0) {
            InternalProcessBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
                      (self,param_1,(RectT__ImagingEngine_IntegerTypes *)&local_28);
            return;
          }
          if (*(int *)((longlong)&self->field_0x48 + 4) == 2) {
            InternalProcessBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
                      (self,param_1,(RectT__ImagingEngine_IntegerTypes *)&local_28);
            return;
          }
          return;
        }
        local_38 = (ImageBuffer *)0x0;
        ImageBuffer__ConvertTo(param_1,3,(RectT__ImagingEngine_IntegerTypes *)0x0,1,&local_38);
        if (*(int *)((longlong)&self->field_0x48 + 4) == 0) {
          InternalProcessBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelARGB8
                    (self,local_38,(RectT__ImagingEngine_IntegerTypes *)&local_28);
        }
        else if (*(int *)((longlong)&self->field_0x48 + 4) == 2) {
          InternalProcessBuffer__ImagingEngine_PixelABGR32F_ImagingEngine_PixelABGR32F
                    (self,local_38,(RectT__ImagingEngine_IntegerTypes *)&local_28);
        }
      }
      Base__PtrRef__SoftwareD3DDevice9__dtor_PtrRef__SoftwareD3DDevice9
                ((PtrRef__SoftwareD3DDevice9 *)&local_38);
    }
  }
  return;
}

// ==========================================================================
// ImagingEngine__Histogram__Reset
// Address: 18000cfa4   Size: 133 bytes
// Mangled: ?Reset@Histogram@ImagingEngine@@QEAAXXZ
// ==========================================================================
/* public: void __cdecl ImagingEngine__Histogram__Reset(void) __ptr64 */

void __thiscall ImagingEngine__Histogram__Reset(Histogram *self)

{
  uint *puVar1;
  
  puVar1 = (uint *)((longlong)&self->field_0x40 + 4);
  if (*(char *)&self->field_0x38 != '\0') {
    memset((void *)self->field_0x18,0,(ulonglong)*puVar1 << 3);
  }
  if (*(char *)((longlong)&self->field_0x38 + 1) != '\0') {
    memset((void *)self->field_0x20,0,(ulonglong)*puVar1 << 3);
  }
  if (*(char *)((longlong)&self->field_0x38 + 2) != '\0') {
    memset((void *)self->field_0x28,0,(ulonglong)*puVar1 << 3);
  }
  if (*(char *)((longlong)&self->field_0x38 + 3) != '\0') {
    memset((void *)self->field_0x30,0,(ulonglong)*puVar1 << 3);
  }
  *(undefined4 *)&self->field_0x60 = 0;
  self->field_0x58 = 0;
  return;
}

