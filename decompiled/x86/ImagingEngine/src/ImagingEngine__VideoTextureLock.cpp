// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ImagingEngine::VideoTextureLock
#include "../types.h"

// ==========================================================================
// ImagingEngine::VideoTextureLock::VideoTextureLock
// Address: 100ede30   Size: 605 bytes
// Mangled: ??0VideoTextureLock@ImagingEngine@@QAE@PAVVideoTexture@1@ABVDXVertexBuffer@1@@Z
// ==========================================================================
/* public: __thiscall ImagingEngine::VideoTextureLock::VideoTextureLock(class
   ImagingEngine::VideoTexture *,class ImagingEngine::DXVertexBuffer const &) */

void __thiscall
ImagingEngine::VideoTextureLock::VideoTextureLock
          (VideoTextureLock *this,VideoTexture *param_1,DXVertexBuffer *param_2)

{
  undefined8 *puVar1;
  _D3DFORMAT *p_Var2;
  int iVar3;
  CNodeVariable *pCVar4;
  long lVar5;
  int *piVar6;
  int iVar7;
  CD3DXNEW *unaff_EDI;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int **ppiVar11;
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c4168;
  local_10 = ExceptionList;
  local_14 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(DXVertexBuffer **)this->pad_0x0 = param_2;
  *(undefined4 *)(this->pad_0x0 + 4) = *(undefined4 *)&param_1->field_0x8;
  *(undefined4 *)&this->field_0x8 = 0;
  puVar1 = &param_1->field_0x20;
  local_8 = 0;
  piVar6 = *(int **)puVar1;
  if (piVar6 != (int *)0x0) {
LAB_100edf6a:
    if (*(int **)&this->field_0x8 != piVar6) {
      if (piVar6 != (int *)0x0) {
        pCVar4 = *(CNodeVariable **)(*piVar6 + 4);
        piVar8 = piVar6;
        D3DXShader::CNodeVariable::Print(pCVar4);
        (*(code *)pCVar4)(piVar8);
      }
      piVar8 = *(int **)&this->field_0x8;
      if (piVar8 != (int *)0x0) {
        pCVar4 = *(CNodeVariable **)(*piVar8 + 8);
        D3DXShader::CNodeVariable::Print(pCVar4);
        (*(code *)pCVar4)(piVar8);
      }
      *(int **)&this->field_0x8 = piVar6;
    }
    local_30 = (int *)0x0;
    local_8._0_1_ = 1;
    Texture::Allocate((Texture *)param_1);
    piVar6 = *(int **)(param_1->pad_0x10 + 0xc);
    pCVar4 = *(CNodeVariable **)(*piVar6 + 0x48);
    ppiVar11 = &local_30;
    uVar10 = 0;
    D3DXShader::CNodeVariable::Print(pCVar4);
    iVar7 = (*(code *)pCVar4)(piVar6,uVar10,ppiVar11);
    if (-1 < iVar7) {
      piVar6 = *(int **)&this->field_0x8;
      local_24 = *(undefined4 *)((int)&param_1->field_0x8 + 4);
      local_20 = *(undefined4 *)param_1->pad_0x10;
      local_2c = 0;
      local_28 = 0;
      local_1c = 0;
      local_18 = 0x3f800000;
      pCVar4 = *(CNodeVariable **)(*piVar6 + 0x14);
      puVar9 = &local_2c;
      piVar8 = local_30;
      D3DXShader::CNodeVariable::Print(pCVar4);
      iVar7 = (*(code *)pCVar4)(piVar6,piVar8,puVar9);
      if (-1 < iVar7) {
        local_8 = CONCAT31(local_8._1_3_,2);
        if (local_30 != (int *)0x0) {
          pCVar4 = *(CNodeVariable **)(*local_30 + 8);
          piVar6 = local_30;
          D3DXShader::CNodeVariable::Print(pCVar4);
          (*(code *)pCVar4)(piVar6);
        }
        ExceptionList = local_10;
        __security_check_cookie(local_14 ^ (int)register0x00000010 - 4U);
        return;
      }
    }
    if (iVar7 == -0x7789fe84) {
      iVar7 = -0x79eafffb;
    }
    else if (iVar7 == -0x7789f798) {
      iVar7 = -0x79eafffc;
    }
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar7);
  }
  if (4 < (ushort)*(int *)(param_1->pad_0x10 + 4)) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(-0x7ff8ffa9);
  }
  p_Var2 = (&`enum__D3DFORMAT___stdcall_ImagingEngine::PixelFormats::GetDXFormat(API::IImageBuffer::PixelFormat)'
             ::__l2::kaD3dFormat)[*(int *)(param_1->pad_0x10 + 4)];
  iVar7 = *(int *)param_1->pad_0x10;
  iVar3 = *(int *)((int)&param_1->field_0x8 + 4);
  piVar8 = *(int **)(*(int *)&param_1->field_0x8 + 4);
  if (piVar8 == (int *)0x0) {
    lVar5 = -0x7789f794;
  }
  else if (puVar1 == (undefined8 *)0x0) {
    lVar5 = -0x7789f794;
  }
  else {
    piVar6 = operator_new(local_14,unaff_EDI);
    if (piVar6 != (int *)0x0) {
      piVar6[2] = 0;
      piVar6[2] = (int)piVar8;
      *piVar6 = (int)&D3DXCore::CRenderToSurface::_vftable_;
      piVar6[1] = 1;
      piVar6[8] = 0;
      piVar6[9] = 0;
      piVar6[10] = 0;
      piVar6[0xb] = 0;
      piVar6[0xc] = 0;
      piVar6[0xe] = 0;
      pCVar4 = *(CNodeVariable **)(*piVar8 + 4);
      D3DXShader::CNodeVariable::Print(pCVar4);
      (*(code *)pCVar4)(piVar8);
      piVar6[3] = iVar3;
      piVar6[4] = iVar7;
      piVar6[5] = (int)p_Var2;
      piVar6[6] = 0;
      piVar6[7] = 0;
      *(int **)puVar1 = piVar6;
      goto LAB_100edf6a;
    }
    lVar5 = -0x7ff8fff2;
  }
                    /* WARNING: Subroutine does not return */
  Base::Throw(lVar5);
}

// ==========================================================================
// ImagingEngine::VideoTextureLock::RenderEffect
// Address: 100ee0a0   Size: 174 bytes
// Mangled: ?RenderEffect@VideoTextureLock@ImagingEngine@@QAEXPAVDXEffect@2@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine::VideoTextureLock::RenderEffect(class
   ImagingEngine::DXEffect *) */

void __thiscall
ImagingEngine::VideoTextureLock::RenderEffect(VideoTextureLock *this,DXEffect *param_1)

{
  CNodeVariable *this_00;
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  DXEffect *local_28;
  int local_24;
  Device *local_20;
  DXVertexBuffer *local_1c;
  int local_18 [2];
  void *local_10;
  undefined *puStack_c;
  int local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c41ad;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (uint)(local_18 + 5);
  ExceptionList = &local_10;
  local_20 = *(Device **)(this->pad_0x0 + 4);
  local_1c = *(DXVertexBuffer **)this->pad_0x0;
  piVar4 = *(int **)param_1;
  local_18[0] = 0;
  uVar6 = 0;
  local_28 = param_1;
  this_00 = *(CNodeVariable **)(*piVar4 + 0xfc);
  piVar5 = local_18;
  D3DXShader::CNodeVariable::Print(this_00);
  iVar3 = (*(code *)this_00)(piVar4,piVar5,uVar6,uVar2);
  iVar1 = local_18[0];
  if (iVar3 < 0) {
                    /* WARNING: Subroutine does not return */
    Base::Throw(iVar3);
  }
  local_24 = local_18[0];
  iVar3 = 0;
  local_8 = 0;
  if (0 < local_18[0]) {
    do {
      Device::RenderEffect(local_20,param_1,iVar3,local_1c);
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar1);
  }
  DXEffectBegin::~DXEffectBegin((DXEffectBegin *)&local_28);
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ImagingEngine::VideoTextureLock::~VideoTextureLock
// Address: 100ee160   Size: 157 bytes
// Mangled: ??1VideoTextureLock@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine::VideoTextureLock::~VideoTextureLock(void) */

void __thiscall ImagingEngine::VideoTextureLock::~VideoTextureLock(VideoTextureLock *this)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c41d0;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_8 = 0;
  piVar4 = *(int **)&this->field_0x8;
  if (piVar4 != (int *)0x0) {
    uVar5 = 1;
    pCVar1 = *(CNodeVariable **)(*piVar4 + 0x18);
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar3 = (*(code *)pCVar1)(piVar4,uVar5,uVar2);
    if (-1 < iVar3) {
      local_8 = CONCAT31(local_8._1_3_,1);
      piVar4 = *(int **)&this->field_0x8;
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)&this->field_0x8 = 0;
        pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
        D3DXShader::CNodeVariable::Print(pCVar1);
        (*(code *)pCVar1)(piVar4);
      }
    }
  }
  local_8 = 2;
  piVar4 = *(int **)&this->field_0x8;
  if (piVar4 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar4 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar4);
  }
  ExceptionList = local_10;
  return;
}

