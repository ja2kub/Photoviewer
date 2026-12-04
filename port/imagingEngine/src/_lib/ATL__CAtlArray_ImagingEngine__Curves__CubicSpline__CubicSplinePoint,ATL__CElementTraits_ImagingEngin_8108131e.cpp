// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__operator[]
// Address: 100acaf0   Size: 44 bytes
// Mangled: ??A?$CAtlArray@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@V?$CElementTraits@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@@ATL@@QAEAAUCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@I@Z
// ==========================================================================
/* public: struct CubicSplinePoint & __thiscall
   ATL__CAtlArray<struct CubicSplinePoint,class
   ATL__CElementTraits<struct CubicSplinePoint>
   >__operator_index(unsigned int) */

CubicSplinePoint * __thiscall

__operator_index(CAtlArray_ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint
             *self,uint param_1)

{
  uint extraout_EAX;
  CAtlArray_ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint
  *extraout_EDX;
  
  if (*(uint *)(self->pad_0x0 + 4) <= param_1) {
    ATL__BaseAtlThrow(-0x7ff8ffa9);
    param_1 = extraout_EAX;
    self = extraout_EDX;
  }
  return (CubicSplinePoint *)(*(int *)self->pad_0x0 + param_1 * 0x38);
}

// ==========================================================================
// ATL__CAtlArray_ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint__InsertAt
// Address: 100acb30   Size: 277 bytes
// Mangled: ?InsertAt@?$CAtlArray@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@V?$CElementTraits@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@@ATL@@QAEXIABUCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@I@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlArray<struct
   CubicSplinePoint,class ATL__CElementTraits<struct
   CubicSplinePoint> >InsertAt(unsigned int,struct
   CubicSplinePoint const &,unsigned int) */

void __thiscall

InsertAt(CAtlArray_ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint
           *self,uint param_1,CubicSplinePoint *param_2,uint param_3)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  void *pvVar6;
  undefined4 *puVar7;
  CNodeVariable *this_00;
  uint uVar8;
  int iVar9;
  uint unaff_EDI;
  int iVar10;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c15c0;
  local_10 = ExceptionList;
  pvVar6 = (void *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  uVar1 = *(uint *)(self->pad_0x0 + 4);
  if (param_1 < uVar1) {
    bVar5 = SetCount(self,uVar1 + 1,(int)self);
    uVar8 = param_1;
    if (!bVar5) goto LAB_100acb97;
  }
  else {
    bVar5 = SetCount(self,param_1 + 1,(int)self);
    uVar8 = param_1 + 1;
    if (bVar5) {
      iVar10 = param_1 * 0x38;
      goto LAB_100acbf9;
    }
LAB_100acb97:
    ATL__BaseAtlThrow(-0x7ff8fff2);
  }
  iVar10 = uVar8 * 0x38;
  Checked__memmove_s((void *)(*(int *)self->pad_0x0 + iVar10),(uVar1 - uVar8) * 0x38,pvVar6,
                     unaff_EDI);
  local_8 = 0;
  D3DXShader_CNodeVariable_Print(this_00);
LAB_100acbf9:
  if (param_1 < param_1 + 1) {
    iVar9 = (param_1 + 1) - param_1;
    do {
      uVar2 = *(undefined4 *)(param_2 + 4);
      uVar3 = *(undefined4 *)(param_2 + 8);
      uVar4 = *(undefined4 *)(param_2 + 0xc);
      puVar7 = (undefined4 *)(*(int *)self->pad_0x0 + iVar10);
      iVar10 = iVar10 + 0x38;
      *puVar7 = *(undefined4 *)param_2;
      puVar7[1] = uVar2;
      puVar7[2] = uVar3;
      puVar7[3] = uVar4;
      uVar2 = *(undefined4 *)(param_2 + 0x14);
      uVar3 = *(undefined4 *)(param_2 + 0x18);
      uVar4 = *(undefined4 *)(param_2 + 0x1c);
      puVar7[4] = *(undefined4 *)(param_2 + 0x10);
      puVar7[5] = uVar2;
      puVar7[6] = uVar3;
      puVar7[7] = uVar4;
      uVar2 = *(undefined4 *)(param_2 + 0x24);
      uVar3 = *(undefined4 *)(param_2 + 0x28);
      uVar4 = *(undefined4 *)(param_2 + 0x2c);
      puVar7[8] = *(undefined4 *)(param_2 + 0x20);
      puVar7[9] = uVar2;
      puVar7[10] = uVar3;
      puVar7[0xb] = uVar4;
      *(undefined8 *)(puVar7 + 0xc) = *(undefined8 *)(param_2 + 0x30);
      iVar9 = iVar9 + -1;
    } while (iVar9 != 0);
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SetCount
// Address: 100accd0   Size: 247 bytes
// Mangled: ?SetCount@?$CAtlArray@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@V?$CElementTraits@UCubicSplinePoint@CubicSpline@Curves@ImagingEngine@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<struct
   CubicSplinePoint,class ATL__CElementTraits<struct
   CubicSplinePoint> >SetCount(unsigned int,int) */

bool __thiscall

SetCount(CAtlArray_ImagingEngine_Curves_CubicSpline_CubicSplinePoint_ATL_CElementTraits_ImagingEngine_Curves_CubicSpline_CubicSplinePoint
           *self,uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  CNodeVariable *extraout_ECX;
  uint uVar3;
  CNodeVariable *extraout_ECX_00;
  CNodeVariable *this_00;
  uint uVar4;
  uint unaff_ESI;
  void *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      o_free(*(int *)self->pad_0x0);
      *(undefined4 *)self->pad_0x0 = 0;
    }
    *(undefined4 *)&self->field_0x8 = 0;
    *(undefined4 *)(self->pad_0x0 + 4) = 0;
    return true;
  }
  uVar1 = *(uint *)&self->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&self->field_0x8 + 4);
    uVar4 = param_1;
    if (*(int *)self->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        uVar4 = uVar3;
      }
      iVar2 = o_calloc(uVar4,0x38);
      *(int *)self->pad_0x0 = iVar2;
      this_00 = extraout_ECX;
      if (iVar2 == 0) {
        return false;
      }
    }
    else {
      if (uVar3 == 0) {
        uVar3 = uVar1 >> 1;
        if (uVar1 >> 1 < param_1 - uVar1) {
          uVar3 = param_1 - uVar1;
        }
      }
      if (param_1 < uVar1 + uVar3) {
        uVar4 = uVar1 + uVar3;
      }
      iVar2 = o_calloc(uVar4,0x38);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) * 0x38,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
      this_00 = extraout_ECX_00;
    }
    *(uint *)&self->field_0x8 = uVar4;
    D3DXShader_CNodeVariable_Print(this_00);
  }
  else if (*(uint *)(self->pad_0x0 + 4) < param_1) {
    D3DXShader_CNodeVariable_Print((CNodeVariable *)self);
    *(uint *)(self->pad_0x0 + 4) = param_1;
    return true;
  }
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

