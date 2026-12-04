// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::ImageAccessor
#include "../types.h"

// ==========================================================================
// ImagingEngine::ImageAccessor::Initialize
// Address: 100f5580   Size: 64 bytes
// Mangled: ?Initialize@ImageAccessor@ImagingEngine@@IAEXPAVImageBuffer@2@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ImageAccessor::Initialize(class
   ImagingEngine::ImageBuffer *) */

void __thiscall ImagingEngine::ImageAccessor::Initialize(ImageAccessor *this,ImageBuffer *param_1)

{
  CNodeVariable *pCVar1;
  ImageBuffer *pIVar2;
  int *piVar3;
  
  if (param_1 != (ImageBuffer *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall_0x4;
    pIVar2 = param_1;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar2);
  }
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  *(ImageBuffer **)this = param_1;
  return;
}

// ==========================================================================
// ImagingEngine::ImageAccessor::Initialize
// Address: 100f55d0   Size: 283 bytes
// Mangled: ?Initialize@ImageAccessor@ImagingEngine@@IAEXPAVImageBuffer@2@PBU?$RectT@UIntegerTypes@ImagingEngine@@@2@PAU42@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine::ImageAccessor::Initialize(class
   ImagingEngine::ImageBuffer *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes>
   const *,struct ImagingEngine::RectT<struct ImagingEngine::IntegerTypes> *) */

void __thiscall
ImagingEngine::ImageAccessor::Initialize
          (ImageAccessor *this,ImageBuffer *param_1,RectT<ImagingEngine::IntegerTypes> *param_2,
          RectT<struct_ImagingEngine::IntegerTypes> *param_3)

{
  CNodeVariable *pCVar1;
  int iVar2;
  int *piVar3;
  ImageBuffer *pIVar4;
  undefined1 auStack_58 [12];
  ImageAccessor *local_4c;
  undefined4 uStack_48;
  RectT<ImagingEngine::IntegerTypes> *local_44;
  RectT<ImagingEngine::IntegerTypes> RStack_40;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint local_14;
  
  local_14 = ___security_cookie ^ (uint)auStack_58;
  local_44 = (RectT<ImagingEngine::IntegerTypes> *)param_3;
  local_4c = this;
  if (param_1 != (ImageBuffer *)0x0) {
    pCVar1 = param_1->vftable->__o__purecall_0x4;
    pIVar4 = param_1;
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(pIVar4);
  }
  piVar3 = *(int **)local_4c;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
  }
  *(ImageBuffer **)local_4c = param_1;
  iVar2 = *(int *)&param_1->field_0x4;
  RStack_40.pad_0x0._0_4_ = *(int *)(iVar2 + 8);
  RStack_40.pad_0x0._4_4_ = *(int *)(iVar2 + 0xc);
  RStack_40.field_0x8._0_4_ = *(int *)(iVar2 + 0x10);
  RStack_40.field_0x8._4_4_ = *(int *)(iVar2 + 0x14);
  if ((param_2 != (RectT<ImagingEngine::IntegerTypes> *)0x0) &&
     ((((RectT<ImagingEngine::IntegerTypes>::Intersect(&RStack_40,(tagRECT *)param_2),
        (int)RStack_40.field_0x8 <= (int)RStack_40.pad_0x0._0_4_ ||
        (RStack_40.field_0x8._4_4_ <= (int)RStack_40.pad_0x0._4_4_)) ||
       (*(int *)param_2->pad_0x0 != RStack_40.pad_0x0._0_4_)) ||
      (((*(int *)(param_2->pad_0x0 + 4) != RStack_40.pad_0x0._4_4_ ||
        (*(int *)&param_2->field_0x8 != (int)RStack_40.field_0x8)) ||
       (*(int *)((int)&param_2->field_0x8 + 4) != RStack_40.field_0x8._4_4_)))))) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafcf8);
  }
  local_4c = (ImageAccessor *)0x0;
  uStack_48 = 0;
  *(undefined4 *)local_44->pad_0x0 = RStack_40.pad_0x0._0_4_;
  *(undefined4 *)(local_44->pad_0x0 + 4) = RStack_40.pad_0x0._4_4_;
  *(int *)&local_44->field_0x8 = (int)RStack_40.field_0x8;
  *(int *)((int)&local_44->field_0x8 + 4) = RStack_40.field_0x8._4_4_;
  iVar2 = *(int *)&param_1->field_0x4;
  uStack_30 = *(undefined4 *)(iVar2 + 8);
  uStack_2c = *(undefined4 *)(iVar2 + 0xc);
  uStack_28 = *(undefined4 *)(iVar2 + 0x10);
  uStack_24 = *(undefined4 *)(iVar2 + 0x14);
  piVar3 = (int *)PointT<ImagingEngine::IntegerTypes>::operator-
                            ((PointT<ImagingEngine::IntegerTypes> *)&local_4c,(tagPOINT *)&RStack_40
                            );
  iVar2 = piVar3[1];
  RectT<ImagingEngine::IntegerTypes>::OffsetRectX(local_44,*piVar3);
  RectT<ImagingEngine::IntegerTypes>::OffsetRectY(local_44,iVar2);
  __security_check_cookie(local_14 ^ (uint)auStack_58);
  return;
}

// ==========================================================================
// ImagingEngine::ImageAccessor::~ImageAccessor
// Address: 100f5700   Size: 152 bytes
// Mangled: ??1ImageAccessor@ImagingEngine@@IAE@XZ
// ==========================================================================
/* protected: __thiscall ImagingEngine::ImageAccessor::~ImageAccessor(void) */

void __thiscall ImagingEngine::ImageAccessor::~ImageAccessor(ImageAccessor *this)

{
  int iVar1;
  CNodeVariable *this_00;
  uint uVar2;
  int *piVar3;
  LPCRITICAL_SECTION local_18;
  char local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c21b0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  iVar1 = *(int *)this;
  local_8 = 0;
  local_18 = (LPCRITICAL_SECTION)(iVar1 + 0x10);
  local_14 = '\0';
  ATL::CCritSecLock::Lock((CCritSecLock *)&local_18);
  if (*(int *)(iVar1 + 8) == 1) {
    *(int *)(iVar1 + 0xc) = *(int *)(iVar1 + 0xc) + -1;
  }
  if (*(int *)(iVar1 + 0xc) == 0) {
    *(undefined4 *)(iVar1 + 8) = 0;
  }
  if (local_14 != '\0') {
    LeaveCriticalSection(local_18);
  }
  piVar3 = *(int **)this;
  if (piVar3 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(this_00);
    (*(code *)this_00)(piVar3,uVar2);
    *(undefined4 *)this = 0;
  }
  ExceptionList = local_10;
  return;
}

