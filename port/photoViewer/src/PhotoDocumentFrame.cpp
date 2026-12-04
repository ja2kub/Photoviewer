// PhotoViewer.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: PhotoDocumentFrame
#include "../compat.h"

// ==========================================================================
// PhotoDocumentFrame::PhotoDocumentFrame
// Address: 10047a6c   Size: 58 bytes
// Mangled: ??0PhotoDocumentFrame@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoDocumentFrame_PhotoDocumentFrame(void) */

PhotoDocumentFrame * __thiscall PhotoDocumentFrame_PhotoDocumentFrame(PhotoDocumentFrame *self)

{
  *(undefined4 *)self->pad_0x0 = 0x6fddc324;
  *(undefined4 *)(self->pad_0x0 + 4) = 0x4bfe4e03;
  *(undefined4 *)&self->field_0x8 = 0x773d85b1;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0xc98d76;
  *(undefined4 *)&self->field_0x10 = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined2 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined1 *)((int)&self->field_0x8 + 6) = 1;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  return self;
}

// ==========================================================================
// PhotoDocumentFrame::Initialize
// Address: 10047aac   Size: 323 bytes
// Mangled: ?Initialize@PhotoDocumentFrame@@QAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoDocumentFrame_Initialize(void) */

void __thiscall PhotoDocumentFrame_Initialize(PhotoDocumentFrame *self)

{
  code *pcVar1;
  IEngine *pIVar2;
  PhotoEngine *this_00;
  PhotoEngine *this_01;
  PhotoEngine *this_02;
  int *piVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int **ppiVar9;
  undefined4 uVar10;
  int *piVar11;
  IUnknown **in_stack_ffffffcc;
  IUnknown *in_stack_ffffffd0;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14 [3];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10047ab8;
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    local_14[0] = (int *)0x0;
    local_20 = 0;
    local_8 = 1;
    pIVar2 = PhotoEngine_GetEngine((PhotoEngine *)self);
    pcVar1 = *(code **)(*(int *)pIVar2 + 0xc);
    puVar8 = &local_20;
    puVar4 = &__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03;
    __empty_global_delete();
    iVar7 = (*pcVar1)(pIVar2,puVar4,puVar8);
    if (-1 < iVar7) {
      pIVar2 = PhotoEngine_GetEngine(this_00);
      pcVar1 = *(code **)(*(int *)pIVar2 + 0x10);
      ppiVar9 = local_14;
      uVar5 = local_20;
      __empty_global_delete();
      iVar7 = (*pcVar1)(pIVar2,uVar5,ppiVar9);
      if (-1 < iVar7) {
        uVar10 = 0;
        uVar5 = 0;
        pcVar1 = *(code **)(*local_14[0] + 0x14);
        piVar3 = local_14[0];
        __empty_global_delete();
        iVar7 = (*pcVar1)(piVar3,uVar5,uVar10);
        if (-1 < iVar7) {
          local_18 = (int *)0x0;
          local_1c = 0;
          local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
          pIVar2 = PhotoEngine_GetEngine(this_01);
          pcVar1 = *(code **)(*(int *)pIVar2 + 0xc);
          puVar8 = &local_1c;
          puVar6 = (GhidraAnyPtr)&__GUID_9ab391c3_facf_4d47_a097_13d09ef1e3c0;
          __empty_global_delete();
          iVar7 = (*pcVar1)(pIVar2,puVar6,puVar8);
          if (-1 < iVar7) {
            pIVar2 = PhotoEngine_GetEngine(this_02);
            pcVar1 = *(code **)(*(int *)pIVar2 + 0x10);
            ppiVar9 = &local_18;
            uVar5 = local_1c;
            __empty_global_delete();
            iVar7 = (*pcVar1)(pIVar2,uVar5,ppiVar9);
            if (-1 < iVar7) {
              uVar5 = 0;
              pcVar1 = *(code **)(*local_18 + 0x14);
              piVar3 = local_18;
              piVar11 = local_14[0];
              __empty_global_delete();
              iVar7 = (*pcVar1)(piVar3,uVar5,piVar11);
              if (-1 < iVar7) {
                if (*(int **)((int)&self->field_0x10 + 4) != local_14[0]) {
                  ATL_AtlComPtrAssign(in_stack_ffffffcc,in_stack_ffffffd0);
                }
                if (*(int **)&self->field_0x8 != local_18) {
                  ATL_AtlComPtrAssign(in_stack_ffffffcc,in_stack_ffffffd0);
                }
                *(undefined1 *)((int)&self->field_0x8 + 4) = 1;
                ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
                ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
                ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_20);
                ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
                return;
              }
            }
          }
        }
      }
    }
  }
  else {
    iVar7 = -0x7fffbffb;
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar7);
}

// ==========================================================================
// PhotoDocumentFrame::InitializeImage
// Address: 10047bf5   Size: 217 bytes
// Mangled: ?InitializeImage@PhotoDocumentFrame@@QAEXPAUIImageLayer@@ABU_GUID@@NN@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoDocumentFrame_InitializeImage(struct IImageLayer *,struct _GUID
   const &,double,double) */

void __thiscall
PhotoDocumentFrame_InitializeImage
          (PhotoDocumentFrame *self,IImageLayer *param_1,_GUID *param_2,double param_3,
          double param_4)

{
  code *pcVar1;
  IEngine *pIVar2;
  PhotoEngine *this_00;
  undefined8 in_XMM3_Qa;
  int *piVar3;
  IImageLayer *pIVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 uVar8;
  IUnknown **in_stack_ffffffcc;
  IUnknown *in_stack_ffffffd0;
  undefined4 local_18;
  SmartEngineSuspend local_11 [9];
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x14;
  local_8 = 0x10047c01;
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    iVar6 = -0x7fffbffb;
  }
  else {
    if (param_1 == *(IImageLayer **)&self->field_0x10) {
      return;
    }
    SmartEngineSuspend_SmartEngineSuspend(local_11);
    local_18 = 0;
    local_8 = 1;
    pcVar1 = *(code **)(*(int *)param_1 + 0x14);
    puVar7 = &local_18;
    pIVar4 = param_1;
    __empty_global_delete();
    iVar6 = (*pcVar1)(pIVar4,puVar7);
    if (-1 < iVar6) {
      piVar3 = *(int **)((int)&self->field_0x10 + 4);
      uVar5 = 0;
      pcVar1 = *(code **)(*piVar3 + 0x14);
      uVar8 = local_18;
      __empty_global_delete();
      iVar6 = (*pcVar1)(piVar3,uVar5,uVar8);
      if (-1 < iVar6) {
        RecalculateRotation(self);
        if (*(IImageLayer **)&self->field_0x10 != param_1) {
          ATL_AtlComPtrAssign(in_stack_ffffffcc,in_stack_ffffffd0);
        }
        *(ulong *)self->pad_0x0 = param_2->Data1;
        *(undefined4 *)(self->pad_0x0 + 4) = *(undefined4 *)&param_2->Data2;
        *(undefined4 *)&self->field_0x8 = *(undefined4 *)param_2->Data4;
        *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)(param_2->Data4 + 4);
        self->field_0x30 = in_XMM3_Qa;
        self->field_0x38 = param_3;
        ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
        local_8 = 2;
        pIVar2 = PhotoEngine_GetEngine(this_00);
        pcVar1 = *(code **)(*(int *)pIVar2 + 0x40);
        __empty_global_delete();
        (*pcVar1)(pIVar2);
        return;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar6);
}

// ==========================================================================
// PhotoDocumentFrame::DiscardEdits
// Address: 10047cd4   Size: 35 bytes
// Mangled: ?DiscardEdits@PhotoDocumentFrame@@QAEXXZ
// ==========================================================================
/* public: void __thiscall PhotoDocumentFrame_DiscardEdits(void) */

void __thiscall PhotoDocumentFrame_DiscardEdits(PhotoDocumentFrame *self)

{
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fffbffb);
  }
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  RecalculateRotation(self);
  return;
}

// ==========================================================================
// PhotoDocumentFrame::SetRotation
// Address: 10047cfd   Size: 47 bytes
// Mangled: ?SetRotation@PhotoDocumentFrame@@QAEXJ@Z
// ==========================================================================
/* public: void __thiscall PhotoDocumentFrame_SetRotation(long) */

void __thiscall PhotoDocumentFrame_SetRotation(PhotoDocumentFrame *self,long param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1 % 0x168;
  iVar2 = iVar3 + 0x168;
  if (-1 < iVar3) {
    iVar2 = iVar3;
  }
  cVar1 = *(char *)((int)&self->field_0x8 + 4);
  *(int *)&self->field_0x20 = iVar2;
  if (cVar1 != '\0') {
    RecalculateRotation(self);
  }
  return;
}

// ==========================================================================
// PhotoDocumentFrame::RecalculateRotation
// Address: 10047d32   Size: 313 bytes
// Mangled: ?RecalculateRotation@PhotoDocumentFrame@@AAEXXZ
// ==========================================================================
/* WARNING: Function: __EH_prolog3_GS replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3_GS replaced with injection: EH_epilog3 */
/* private: void __thiscall PhotoDocumentFrame_RecalculateRotation(void) */

void __thiscall PhotoDocumentFrame_RecalculateRotation(PhotoDocumentFrame *self)

{
  code *pcVar1;
  long lVar2;
  Matrix *pMVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined *puVar6;
  undefined4 uVar7;
  undefined4 **ppuVar8;
  int **ppiVar9;
  undefined1 *puVar10;
  PointF *in_stack_ffffff74;
  long in_stack_ffffff78;
  undefined4 *local_74;
  int *local_70;
  int *local_6c;
  undefined1 local_68 [64];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x6c;
  if (*(int *)&self->field_0x10 == 0) {
    return;
  }
  local_74 = (undefined4 *)0x0;
  local_8 = 0;
  piVar5 = *(int **)((int)&self->field_0x10 + 4);
  pcVar1 = *(code **)(*piVar5 + 0x18);
  ppuVar8 = &local_74;
  __empty_global_delete();
  lVar2 = (*pcVar1)(piVar5,ppuVar8);
  if (-1 < lVar2) {
    GhidraSub(&(local_8), 0, 1) = 1;
    local_70 = (int *)0x0;
    if (local_74 != (undefined4 *)0x0) {
      pcVar1 = *(code **)*local_74;
      ppiVar9 = &local_70;
      puVar6 = &__GUID_e279e4ed_e0e7_4651_b17a_0216ea7f1f03;
      puVar4 = local_74;
      __empty_global_delete();
      (*pcVar1)(puVar4,puVar6,ppiVar9);
    }
    local_6c = (int *)0x0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    piVar5 = *(int **)&self->field_0x10;
    pcVar1 = *(code **)(*piVar5 + 0x14);
    ppiVar9 = &local_6c;
    __empty_global_delete();
    lVar2 = (*pcVar1)(piVar5,ppiVar9);
    if (-1 < lVar2) {
      pcVar1 = *(code **)(*local_6c + 0x1c);
      puVar4 = &local_28;
      uVar7 = 0;
      piVar5 = local_6c;
      __empty_global_delete();
      lVar2 = (*pcVar1)(piVar5,uVar7,puVar4);
      if (-1 < lVar2) {
        pMVar3 = *(Matrix **)&self->field_0x20;
        if (*(char *)((int)&self->field_0x8 + 6) != '\0') {
          pMVar3 = pMVar3 + -*(int *)((int)&self->field_0x20 + 4);
        }
        TweakerUtility_GetRotationMatrix(pMVar3,in_stack_ffffff74,in_stack_ffffff78);
        pcVar1 = *(code **)(*local_70 + 0x40);
        puVar10 = local_68;
        piVar5 = local_70;
        __empty_global_delete();
        lVar2 = (*pcVar1)(piVar5,puVar10);
        if (-1 < lVar2) {
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_6c);
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_70);
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_74);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(lVar2);
}

// ==========================================================================
// PhotoDocumentFrame::GetDimensions
// Address: 10047e71   Size: 152 bytes
// Mangled: ?GetDimensions@PhotoDocumentFrame@@QBEXPAUtagSIZE@@@Z
// ==========================================================================
/* public: void __thiscall PhotoDocumentFrame_GetDimensions(struct tagSIZE *)const  */

void __thiscall PhotoDocumentFrame_GetDimensions(PhotoDocumentFrame *self,tagSIZE *param_1)

{
  code *pcVar1;
  BOOL BVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  RECT *pRVar6;
  RECT local_18;
  undefined4 local_8;
  
  local_8 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (param_1 == (tagSIZE *)0x0) {
    iVar5 = -0x7fffbffd;
LAB_10047e96:
                    /* WARNING: Subroutine does not return */
    Base__Throw(iVar5);
  }
  local_18.left = 0;
  local_18.top = 0;
  local_18.right = 0;
  local_18.bottom = 0;
  if (*(char *)((int)&self->field_0x8 + 4) != '\0') {
    piVar3 = *(int **)&self->field_0x8;
    pcVar1 = *(code **)(*piVar3 + 0x1c);
    pRVar6 = &local_18;
    uVar4 = 0;
    __empty_global_delete();
    iVar5 = (*pcVar1)(piVar3,uVar4,pRVar6);
    if (iVar5 < 0) goto LAB_10047e96;
  }
  BVar2 = IsRectEmpty(&local_18);
  if (BVar2 == 0) {
    *(LONG *)param_1 = local_18.right - local_18.left;
    iVar5 = local_18.bottom - local_18.top;
  }
  else {
    *(undefined4 *)param_1 = *(undefined4 *)&self->field_0x8;
    iVar5 = *(int *)((int)&self->field_0x8 + 4);
  }
  *(int *)(param_1 + 4) = iVar5;
  GhidraSecurityCheck(local_8 ^ (int)register0x00000010 - 4U);
  return;
}

// ==========================================================================
// PhotoDocumentFrame::GetCurrentColorProfile
// Address: 10047f0f   Size: 183 bytes
// Mangled: ?GetCurrentColorProfile@PhotoDocumentFrame@@QBEXPAUtagPROFILE@@@Z
// ==========================================================================
/* WARNING: Function: __EH_prolog3 replaced with injection: EH_prolog3 */
/* WARNING: Function: __EH_epilog3 replaced with injection: EH_epilog3 */
/* public: void __thiscall PhotoDocumentFrame_GetCurrentColorProfile(struct tagPROFILE *)const  */

void __thiscall
PhotoDocumentFrame_GetCurrentColorProfile(PhotoDocumentFrame *self,tagPROFILE *param_1)

{
  code *pcVar1;
  int *piVar2;
  int iVar3;
  int **ppiVar4;
  IUnknown **ppIVar5;
  int *local_1c;
  int *local_18;
  IUnknown *local_14 [3];
  undefined1 local_8;
  undefined3 uStack_7;
  undefined4 uStack_4;
  
  uStack_4 = 0xc;
  local_8 = 0x1b;
  uStack_7 = 0x10047f;
  piVar2 = *(int **)&self->field_0x10;
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*(char *)((int)&self->field_0x8 + 4) == '\0') {
    iVar3 = -0x7fffbffb;
  }
  else {
    local_18 = (int *)0x0;
    local_8 = 0;
    uStack_7 = 0;
    pcVar1 = *(code **)(*piVar2 + 0x44);
    ppiVar4 = &local_18;
    __empty_global_delete();
    iVar3 = (*pcVar1)(piVar2,ppiVar4);
    if (-1 < iVar3) {
      local_14[0] = (IUnknown *)0x0;
      local_8 = 1;
      pcVar1 = *(code **)(*local_18 + 0x18);
      ppIVar5 = local_14;
      piVar2 = local_18;
      __empty_global_delete();
      iVar3 = (*pcVar1)(piVar2,ppIVar5);
      if (-1 < iVar3) {
        ATL__CComQIPtr_IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be__CComQIPtr_IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be((CComQIPtr_IImageEffect_struct_s_GUID_const_GUID_ba06dedc_f049_4d3e_a8dd_ef2d74d104be
                    *)&local_1c,local_14[0]);
        local_8 = 2;
        pcVar1 = *(code **)(*local_1c + 0x50);
        __empty_global_delete();
        iVar3 = (*pcVar1)(local_1c,param_1);
        if (-1 < iVar3) {
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_1c);
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)local_14);
          ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&local_18);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar3);
}

// ==========================================================================
// (void (*)(void))0
// Address: 1004b4a0   Size: 30 bytes
// Mangled: ??1PhotoDocumentFrame@@QAE@XZ
// ==========================================================================
/* public: __thiscall PhotoDocumentFrame__dtor_PhotoDocumentFrame(void) */

void __thiscall PhotoDocumentFrame__dtor_PhotoDocumentFrame(PhotoDocumentFrame *self)

{
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&self->field_0x8);
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)((int)&self->field_0x10 + 4));
  ATL__CComPtrBase_IEngine__dtor_CComPtrBase_IEngine((CComPtrBase_IEngine *)&self->field_0x10);
  return;
}

// ==========================================================================
// PhotoDocumentFrame__operator_assign
// Address: 1004b68b   Size: 138 bytes
// Mangled: ??4PhotoDocumentFrame@@QAEAAV0@ABV0@@Z
// ==========================================================================
/* public: class PhotoDocumentFrame & __thiscall PhotoDocumentFrame_operator(class
   PhotoDocumentFrame const &) */

PhotoDocumentFrame * __thiscall
PhotoDocumentFrame_operator(PhotoDocumentFrame *self,PhotoDocumentFrame *param_1)

{
  IUnknown *unaff_ESI;
  IUnknown **unaff_EDI;
  
  *(undefined4 *)self->pad_0x0 = *(undefined4 *)param_1->pad_0x0;
  *(undefined4 *)(self->pad_0x0 + 4) = *(undefined4 *)(param_1->pad_0x0 + 4);
  *(undefined4 *)&self->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)((int)&param_1->field_0x8 + 4);
  if (*(int *)&self->field_0x10 != *(int *)&param_1->field_0x10) {
    ATL_AtlComPtrAssign(unaff_EDI,unaff_ESI);
  }
  if (*(int *)((int)&self->field_0x10 + 4) != *(int *)((int)&param_1->field_0x10 + 4)) {
    ATL_AtlComPtrAssign(unaff_EDI,unaff_ESI);
  }
  if (*(int *)&self->field_0x8 != *(int *)&param_1->field_0x8) {
    ATL_AtlComPtrAssign(unaff_EDI,unaff_ESI);
  }
  *(undefined1 *)((int)&self->field_0x8 + 4) = *(undefined1 *)((int)&param_1->field_0x8 + 4);
  *(undefined1 *)((int)&self->field_0x8 + 5) = *(undefined1 *)((int)&param_1->field_0x8 + 5);
  *(undefined1 *)((int)&self->field_0x8 + 6) = *(undefined1 *)((int)&param_1->field_0x8 + 6);
  *(undefined4 *)&self->field_0x20 = *(undefined4 *)&param_1->field_0x20;
  *(undefined4 *)((int)&self->field_0x20 + 4) = *(undefined4 *)((int)&param_1->field_0x20 + 4);
  *(undefined4 *)&self->field_0x8 = *(undefined4 *)&param_1->field_0x8;
  *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)((int)&param_1->field_0x8 + 4);
  self->field_0x30 = param_1->field_0x30;
  self->field_0x38 = param_1->field_0x38;
  return self;
}


