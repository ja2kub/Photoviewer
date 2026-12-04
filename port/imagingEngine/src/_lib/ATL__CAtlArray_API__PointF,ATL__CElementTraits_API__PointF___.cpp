#if 0 // stub: resztki dekompilacji
// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_API_PointF_ATL_CElementTraits_API_PointF
#include "../../compat.h"

// ==========================================================================
// CAtlArray_API_PointF_ATL_CElementTraits_API_PointF
// Address: 1003cd60   Size: 30 bytes
// Mangled: ??0?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL__CAtlArray<struct PointF,class ATL__CElementTraits<struct
   PointF> >CAtlArray<struct PointF,class ATL__CElementTraits<struct PointF>
   >(void) */

CAtlArray_API_PointF_ATL_CElementTraits_API_PointF * __thiscall
void ATL__CAtlArray_API_PointF_ATL_CElementTraits_API_PointF__CAtlArray_API_PointF_ATL_CElementTraits_API_PointF(CAtlArray_API_PointF_ATL_CElementTraits_API_PointF *self)

{
  *(undefined4 *)self->pad_0x0 = 0;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  return self;
}

// ==========================================================================
// SetCount
// Address: 1009e420   Size: 238 bytes
// Mangled: ?SetCount@?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<struct PointF,class ATL__CElementTraits<struct
   PointF> >SetCount(unsigned int,int) */

bool __thiscall
ATL__CAtlArray_API_PointF_ATL_CElementTraits_API_PointF__SetCount
          (CAtlArray_API_PointF_ATL_CElementTraits_API_PointF *self,uint param_1,int param_2)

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
      iVar2 = o_calloc(uVar4,8);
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
      iVar2 = o_calloc(uVar4,8);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) << 3,unaff_EDI,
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
#endif
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// ATL__CAtlArray_API_PointF_ATL_CElementTraits_API_PointF__InsertAt
// Address: 1009e520   Size: 201 bytes
// Mangled: ?InsertAt@?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@QAEXIABUPointF@API@@I@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlArray<struct PointF,class ATL__CElementTraits<struct
   PointF> >InsertAt(unsigned int,struct PointF const &,unsigned int) */

void __thiscall
ATL__CAtlArray_API_PointF_ATL_CElementTraits_API_PointF__InsertAt
          (CAtlArray_API_PointF_ATL_CElementTraits_API_PointF *self,uint param_1,
          PointF *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  void *pvVar5;
  CNodeVariable *this_00;
  uint unaff_EDI;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c0a40;
  local_10 = ExceptionList;
  pvVar5 = (void *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  uVar1 = *(uint *)(self->pad_0x0 + 4);
  if (param_1 < uVar1) {
    bVar4 = SetCount(self,uVar1 + 1,(int)self);
    if (!bVar4) goto LAB_1009e57f;
  }
  else {
    bVar4 = SetCount(self,param_1 + 1,(int)self);
    if (bVar4) goto LAB_1009e5b9;
LAB_1009e57f:
    ATL__BaseAtlThrow(-0x7ff8fff2);
  }
  Checked__memmove_s((void *)(*(int *)self->pad_0x0 + param_1 * 8),(uVar1 - param_1) * 8,pvVar5,
                     unaff_EDI);
  local_8 = 0;
  D3DXShader_CNodeVariable_Print(this_00);
LAB_1009e5b9:
  local_18 = param_1 + 1;
  for (; param_1 < local_18; param_1 = param_1 + 1) {
    iVar2 = *(int *)self->pad_0x0;
    uVar3 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(iVar2 + param_1 * 8) = *(undefined4 *)param_2;
    *(undefined4 *)(iVar2 + 4 + param_1 * 8) = uVar3;
  }
  ExceptionList = local_10;
  return;
}
#endif

