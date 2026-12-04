// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::SystemTextureLockBase
#include "../types.h"

// ==========================================================================
// ImagingEngine::SystemTextureLockBase::SystemTextureLockBase
// Address: 100edb00   Size: 316 bytes
// Mangled: ??0SystemTextureLockBase@ImagingEngine@@IAE@_NPAVSystemTexture@1@PBUtagRECT@@@Z
// ==========================================================================
/* protected: __thiscall ImagingEngine::SystemTextureLockBase::SystemTextureLockBase(bool,class
   ImagingEngine::SystemTexture *,struct tagRECT const *) */

void __thiscall
ImagingEngine::SystemTextureLockBase::SystemTextureLockBase
          (SystemTextureLockBase *this,bool param_1,SystemTexture *param_2,tagRECT *param_3)

{
  tagSIZE *ptVar1;
  int iVar2;
  CNodeVariable *this_00;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  SystemTextureLockBase *pSVar6;
  tagRECT *ptVar7;
  tagPOINT local_34;
  tagRECT *local_2c;
  tagRECT local_28;
  uint local_18;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c40e0;
  local_10 = ExceptionList;
  local_18 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_2c = param_3;
  *(SystemTexture **)((int)&this->field_0x10 + 4) = param_2;
  if (param_2 != (SystemTexture *)0x0) {
    *(int *)(param_2->pad_0x0 + 4) = *(int *)(param_2->pad_0x0 + 4) + 1;
  }
  local_8 = 0;
  ptVar1 = (tagSIZE *)((int)&this->field_0x8 + 4);
  uVar5 = *(undefined4 *)(param_2->pad_0x0 + 0x10);
  *(undefined4 *)ptVar1 = *(undefined4 *)(param_2->pad_0x0 + 0xc);
  *(undefined4 *)&this->field_0x10 = uVar5;
  local_34.x = 0;
  local_34.y = 0;
  RectT<ImagingEngine::IntegerTypes>::RectT<ImagingEngine::IntegerTypes>
            ((RectT<ImagingEngine::IntegerTypes> *)&local_28,&local_34,ptVar1);
  if (local_2c != (tagRECT *)0x0) {
    RectT<ImagingEngine::IntegerTypes>::Intersect
              ((RectT<ImagingEngine::IntegerTypes> *)&local_28,local_2c);
    piVar3 = (int *)RectT<ImagingEngine::IntegerTypes>::Size
                              ((RectT<ImagingEngine::IntegerTypes> *)&local_28);
    iVar4 = *piVar3;
    iVar2 = piVar3[1];
    *(int *)ptVar1 = iVar4;
    *(int *)&this->field_0x10 = iVar2;
    if ((iVar4 < 1) || (iVar2 < 1)) {
                    /* WARNING: Subroutine does not return */
      Base::Throw(-0x7ff8ffa9);
    }
    local_2c = &local_28;
  }
  Texture::Allocate((Texture *)param_2);
  piVar3 = *(int **)(param_2->pad_0x0 + 0x1c);
  this_00 = *(CNodeVariable **)(*piVar3 + 0x4c);
  iVar4 = (uint)param_1 << 4;
  uVar5 = 0;
  pSVar6 = this;
  ptVar7 = local_2c;
  D3DXShader::CNodeVariable::Print(this_00);
  iVar4 = (*(code *)this_00)(piVar3,uVar5,pSVar6,ptVar7,iVar4);
  if (-1 < iVar4) {
    *(undefined4 *)&this->field_0x8 =
         *(undefined4 *)(&DAT_10012a50 + *(int *)(param_2->pad_0x0 + 0x14) * 4);
    ExceptionList = local_10;
    __security_check_cookie(local_18 ^ (int)register0x00000010 - 4U);
    return;
  }
  if (iVar4 == -0x7789fe84) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafffb);
  }
  if (iVar4 == -0x7789f798) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x79eafffc);
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(iVar4);
}

