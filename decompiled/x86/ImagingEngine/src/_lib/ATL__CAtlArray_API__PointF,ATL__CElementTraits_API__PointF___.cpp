// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: _lib/ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>
#include "../../types.h"

// ==========================================================================
// ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>
// Address: 1003cd60   Size: 30 bytes
// Mangled: ??0?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@QAE@XZ
// ==========================================================================
/* public: __thiscall ATL::CAtlArray<struct API::PointF,class ATL::CElementTraits<struct
   API::PointF> >::CAtlArray<struct API::PointF,class ATL::CElementTraits<struct API::PointF>
   >(void) */

CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> * __thiscall
ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::
CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>
          (CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *this)

{
  *(undefined4 *)this->pad_0x0 = 0;
  *(undefined4 *)(this->pad_0x0 + 4) = 0;
  *(undefined4 *)&this->field_0x8 = 0;
  *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  return this;
}

// ==========================================================================
// ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::SetCount
// Address: 1009e420   Size: 238 bytes
// Mangled: ?SetCount@?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@QAE_NIH@Z
// ==========================================================================
/* public: bool __thiscall ATL::CAtlArray<struct API::PointF,class ATL::CElementTraits<struct
   API::PointF> >::SetCount(unsigned int,int) */

bool __thiscall
ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::SetCount
          (CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *this,uint param_1,int param_2)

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
    if (*(int *)this->pad_0x0 != 0) {
      o_free(*(int *)this->pad_0x0);
      *(undefined4 *)this->pad_0x0 = 0;
    }
    *(undefined4 *)&this->field_0x8 = 0;
    *(undefined4 *)(this->pad_0x0 + 4) = 0;
    return true;
  }
  uVar1 = *(uint *)&this->field_0x8;
  if (uVar1 < param_1) {
    uVar3 = *(uint *)((int)&this->field_0x8 + 4);
    uVar4 = param_1;
    if (*(int *)this->pad_0x0 == 0) {
      if (param_1 < uVar3) {
        uVar4 = uVar3;
      }
      iVar2 = o_calloc(uVar4,8);
      *(int *)this->pad_0x0 = iVar2;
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
      Checked::memmove_s(*(void **)this->pad_0x0,*(int *)(this->pad_0x0 + 4) << 3,unaff_EDI,
                         unaff_ESI);
      o_free(*(undefined4 *)this->pad_0x0);
      *(int *)this->pad_0x0 = iVar2;
      this_00 = extraout_ECX_00;
    }
    *(uint *)&this->field_0x8 = uVar4;
    D3DXShader::CNodeVariable::Print(this_00);
  }
  else if (*(uint *)(this->pad_0x0 + 4) < param_1) {
    D3DXShader::CNodeVariable::Print((CNodeVariable *)this);
    *(uint *)(this->pad_0x0 + 4) = param_1;
    return true;
  }
  *(uint *)(this->pad_0x0 + 4) = param_1;
  return true;
}

// ==========================================================================
// ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::InsertAt
// Address: 1009e520   Size: 201 bytes
// Mangled: ?InsertAt@?$CAtlArray@UPointF@API@@V?$CElementTraits@UPointF@API@@@ATL@@@ATL@@QAEXIABUPointF@API@@I@Z
// ==========================================================================
/* public: void __thiscall ATL::CAtlArray<struct API::PointF,class ATL::CElementTraits<struct
   API::PointF> >::InsertAt(unsigned int,struct API::PointF const &,unsigned int) */

void __thiscall
ATL::CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_>::InsertAt
          (CAtlArray<API::PointF,ATL::CElementTraits<API::PointF>_> *this,uint param_1,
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
  uVar1 = *(uint *)(this->pad_0x0 + 4);
  if (param_1 < uVar1) {
    bVar4 = SetCount(this,uVar1 + 1,(int)this);
    if (!bVar4) goto LAB_1009e57f;
  }
  else {
    bVar4 = SetCount(this,param_1 + 1,(int)this);
    if (bVar4) goto LAB_1009e5b9;
LAB_1009e57f:
    ATL::BaseAtlThrow(-0x7ff8fff2);
  }
  Checked::memmove_s((void *)(*(int *)this->pad_0x0 + param_1 * 8),(uVar1 - param_1) * 8,pvVar5,
                     unaff_EDI);
  local_8 = 0;
  D3DXShader::CNodeVariable::Print(this_00);
LAB_1009e5b9:
  local_18 = param_1 + 1;
  for (; param_1 < local_18; param_1 = param_1 + 1) {
    iVar2 = *(int *)this->pad_0x0;
    uVar3 = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(iVar2 + param_1 * 8) = *(undefined4 *)param_2;
    *(undefined4 *)(iVar2 + 4 + param_1 * 8) = uVar3;
  }
  ExceptionList = local_10;
  return;
}

