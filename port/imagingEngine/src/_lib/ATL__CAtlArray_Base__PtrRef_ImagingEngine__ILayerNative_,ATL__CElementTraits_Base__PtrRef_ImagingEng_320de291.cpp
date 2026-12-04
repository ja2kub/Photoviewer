// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL__CAtlArray_Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative
#include "../../compat.h"

// ==========================================================================
// ATL__CAtlArray_Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative__InsertAt
// Address: 100bde10   Size: 314 bytes
// Mangled: ?InsertAt@?$CAtlArray@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@@ATL@@QAEXIABV?$PtrRef@UILayerNative@ImagingEngine@@@Base@@I@Z
// ==========================================================================
/* public: void __thiscall ATL__CAtlArray<class Base__PtrRef<struct
   ILayerNative>,class ATL__CElementTraits<class Base__PtrRef<struct
   ILayerNative> > >InsertAt(unsigned int,class Base__PtrRef<struct
   ILayerNative> const &,unsigned int) */

void __thiscall

InsertAt(CAtlArray_Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative
           *self,uint param_1,PtrRef_ImagingEngine_ILayerNative *param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  CNodeVariable *pCVar4;
  bool bVar5;
  PtrRef_ImagingEngine_ILayerNative *pPVar6;
  uint unaff_EDI;
  int *piVar7;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c2150;
  local_10 = ExceptionList;
  pPVar6 = (PtrRef_ImagingEngine_ILayerNative *)
           (___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  uVar2 = *(uint *)(self->pad_0x0 + 4);
  if (param_1 < uVar2) {
    bVar5 = SetCount(self,uVar2 + 1,(int)self);
    if (!bVar5) goto LAB_100bde6f;
  }
  else {
    bVar5 = SetCount(self,param_1 + 1,(int)self);
    if (bVar5) goto LAB_100bded5;
LAB_100bde6f:
    ATL__BaseAtlThrow(-0x7ff8fff2);
  }
  CallDestructors(pPVar6,unaff_EDI);
  Checked__memmove_s((void *)(param_1 * 4 + *(int *)self->pad_0x0),(uVar2 - param_1) * 4,pPVar6,
                     unaff_EDI);
  local_8 = 0;
  CallConstructors(pPVar6,unaff_EDI);
LAB_100bded5:
  local_18 = param_1 + 1;
  for (; param_1 < local_18; param_1 = param_1 + 1) {
    piVar1 = (int *)(*(int *)self->pad_0x0 + param_1 * 4);
    piVar3 = *(int **)param_2;
    local_8 = 2;
    if (piVar3 != (int *)0x0) {
      pCVar4 = *(CNodeVariable **)(*piVar3 + 4);
      piVar7 = piVar3;
      D3DXShader_CNodeVariable_Print(pCVar4);
      ((code)pCVar4)(piVar7);
    }
    piVar7 = (int *)*piVar1;
    if (piVar7 != (int *)0x0) {
      pCVar4 = *(CNodeVariable **)(*piVar7 + 8);
      D3DXShader_CNodeVariable_Print(pCVar4);
      ((code)pCVar4)(piVar7);
    }
    *piVar1 = (int)piVar3;
  }
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// SetCount
// Address: 100be440   Size: 300 bytes
// Mangled: ?SetCount@?$CAtlArray@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL__CAtlArray<class Base__PtrRef<struct
   ILayerNative>,class ATL__CElementTraits<class Base__PtrRef<struct
   ILayerNative> > >SetCount(unsigned int,int) */

bool __thiscall

SetCount(CAtlArray_Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative
           *self,uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint unaff_ESI;
  PtrRef_ImagingEngine_ILayerNative *unaff_EDI;
  
  if (param_1 == 0) {
    if (*(int *)self->pad_0x0 != 0) {
      CallDestructors(unaff_EDI,unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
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
      iVar2 = o_calloc(uVar4,4);
      *(int *)self->pad_0x0 = iVar2;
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
      iVar2 = o_calloc(uVar4,4);
      if (iVar2 == 0) {
        return false;
      }
      Checked__memmove_s(*(void **)self->pad_0x0,*(int *)(self->pad_0x0 + 4) << 2,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)self->pad_0x0);
      *(int *)self->pad_0x0 = iVar2;
    }
    *(uint *)&self->field_0x8 = uVar4;
    CallConstructors(unaff_EDI,unaff_ESI);
  }
  else {
    if (*(uint *)(self->pad_0x0 + 4) < param_1) {
      CallConstructors(unaff_EDI,unaff_ESI);
      *(uint *)(self->pad_0x0 + 4) = param_1;
      return true;
    }
    if (param_1 < *(uint *)(self->pad_0x0 + 4)) {
      CallDestructors(unaff_EDI,unaff_ESI);
      *(uint *)(self->pad_0x0 + 4) = param_1;
      return true;
    }
  }
  *(uint *)(self->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// CallConstructors
// Address: 100be580   Size: 70 bytes
// Mangled: ?CallConstructors@?$CAtlArray@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@@ATL@@CGXPAV?$PtrRef@UILayerNative@ImagingEngine@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class Base__PtrRef<struct
   ILayerNative>,class ATL__CElementTraits<class Base__PtrRef<struct
   ILayerNative> > >CallConstructors(class Base__PtrRef<struct
   ILayerNative> *,unsigned int) */

void ATL__CAtlArray_Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative__CallConstructors(PtrRef_ImagingEngine_ILayerNative *param_1,uint param_2)

{
  undefined4 *in_ECX;
  int iVar1;
  int in_EDX;
  
  if (in_EDX != 0) {
    for (iVar1 = in_EDX; iVar1 != 0; iVar1 = iVar1 + -1) {
      *in_ECX = 0;
      in_ECX = in_ECX + 1;
    }
    do {
      in_EDX = in_EDX + -1;
    } while (in_EDX != 0);
  }
  return;
}

// ==========================================================================
// CallDestructors
// Address: 100be5e0   Size: 134 bytes
// Mangled: ?CallDestructors@?$CAtlArray@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@V?$CElementTraits@V?$PtrRef@UILayerNative@ImagingEngine@@@Base@@@ATL@@@ATL@@CGXPAV?$PtrRef@UILayerNative@ImagingEngine@@@Base@@I@Z
// ==========================================================================
/* private: static void __stdcall ATL__CAtlArray<class Base__PtrRef<struct
   ILayerNative>,class ATL__CElementTraits<class Base__PtrRef<struct
   ILayerNative> > >CallDestructors(class Base__PtrRef<struct
   ILayerNative> *,unsigned int) */

void ATL__CAtlArray_Base_PtrRef_ImagingEngine_ILayerNative_ATL_CElementTraits_Base_PtrRef_ImagingEngine_ILayerNative__CallDestructors(PtrRef_ImagingEngine_ILayerNative *param_1,uint param_2)

{
  CNodeVariable *self;
  uint uVar1;
  int in_ECX;
  uint in_EDX;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c21b0;
  local_10 = ExceptionList;
  uVar1 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  uVar2 = 0;
  if (in_EDX != 0) {
    do {
      local_8 = 0;
      piVar3 = *(int **)(in_ECX + uVar2 * 4);
      if (piVar3 != (int *)0x0) {
        self = *(CNodeVariable **)(*piVar3 + 8);
        D3DXShader_CNodeVariable_Print(self);
        ((code)self)(piVar3,uVar1);
        *(undefined4 *)(in_ECX + uVar2 * 4) = 0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < in_EDX);
  }
  ExceptionList = local_10;
  return;
}

