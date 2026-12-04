// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CLockVolume
#include "../types.h"

// ==========================================================================
// D3DXTex::CLockVolume::Lock
// Address: 10104ab0   Size: 435 bytes
// Mangled: ?Lock@CLockVolume@D3DXTex@@QAEJPAUD3DX_BLT@@PAUIDirect3DVolume9@@PBUtagPALETTEENTRY@@PBU_D3DBOX@@KK@Z
// ==========================================================================
/* public: long __thiscall D3DXTex::CLockVolume::Lock(struct D3DX_BLT *,struct IDirect3DVolume9
   *,struct tagPALETTEENTRY const *,struct _D3DBOX const *,unsigned long,unsigned long) */

long __thiscall
D3DXTex::CLockVolume::Lock
          (CLockVolume *this,D3DX_BLT *param_1,IDirect3DVolume9 *param_2,tagPALETTEENTRY *param_3,
          _D3DBOX *param_4,ulong param_5,ulong param_6)

{
  CNodeVariable *pCVar1;
  int iVar2;
  long lVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  D3DX_BLT *pDVar7;
  IDirect3DVolume9 *pIVar8;
  IDirect3DVolume9 *pIVar9;
  undefined *puVar10;
  undefined4 uVar11;
  int **ppiVar12;
  int *piVar13;
  undefined4 local_58 [4];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  CLockVolume *local_34;
  D3DX_BLT *local_30;
  IDirect3DVolume9 *local_2c;
  int *local_28;
  undefined4 local_24 [2];
  uint local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_24 + 8);
  local_30 = param_1;
  local_40 = 0;
  local_2c = param_2;
  local_3c = 0;
  local_38 = 0;
  local_34 = this;
  if (*(int *)this != 0) {
    Unlock(this);
  }
  puVar5 = local_24;
  pCVar1 = *(CNodeVariable **)(*(int *)param_2 + 0x20);
  D3DXShader::CNodeVariable::Print(pCVar1);
  (*(code *)pCVar1)(param_2,puVar5);
  local_58[2] = local_14;
  local_58[3] = local_10;
  local_44 = local_c;
  local_58[0] = 0;
  local_58[1] = 0;
  local_48 = 0;
  if ((local_18 != 0) || ((local_1c & 0x200) != 0)) {
    uVar4 = ((param_6 & 1) + 0x80) * 0x10;
    uVar6 = uVar4;
    if (((~param_6 & 1) != 0) && ((local_1c & 0x200) != 0)) {
      if ((param_6 & 0x20000) == 0) {
        D3DXDebugMuteInt((int)param_2);
        pCVar1 = *(CNodeVariable **)(*(int *)local_2c + 0x1c);
        ppiVar12 = &local_28;
        puVar10 = &_IID_IDirect3DVolumeTexture9;
        pIVar9 = local_2c;
        D3DXShader::CNodeVariable::Print(pCVar1);
        iVar2 = (*(code *)pCVar1)(pIVar9,puVar10,ppiVar12);
        if (-1 < iVar2) {
          pCVar1 = *(CNodeVariable **)(*local_28 + 0x34);
          piVar13 = local_28;
          D3DXShader::CNodeVariable::Print(pCVar1);
          iVar2 = (*(code *)pCVar1)(piVar13);
          uVar6 = uVar4 | 0x2000;
          if (iVar2 != 1) {
            uVar6 = uVar4;
          }
          if (local_28 != (int *)0x0) {
            pCVar1 = *(CNodeVariable **)(*local_28 + 8);
            D3DXShader::CNodeVariable::Print(pCVar1);
            (*(code *)pCVar1)(local_28);
            local_28 = (int *)0x0;
          }
        }
        D3DXDebugMuteInt((int)param_2);
      }
      else {
        uVar6 = uVar4 | 0x2000;
      }
    }
    pIVar9 = local_2c;
    puVar5 = &local_40;
    uVar11 = 0;
    iVar2 = *(int *)local_2c;
    pIVar8 = local_2c;
    D3DXShader::CNodeVariable::Print(*(CNodeVariable **)(iVar2 + 0x24));
    iVar2 = (**(code **)(iVar2 + 0x24))(pIVar8,puVar5,uVar11,uVar6);
    if (-1 < iVar2) {
      *(undefined4 *)local_30 = local_38;
      *(undefined4 *)(local_30 + 4) = local_24[0];
      *(undefined4 *)(local_30 + 8) = local_40;
      *(undefined4 *)(local_30 + 0xc) = local_3c;
      *(undefined4 *)(local_30 + 0x18) = local_14;
      *(undefined4 *)(local_30 + 0x1c) = local_10;
      *(undefined4 *)(local_30 + 0x24) = local_c;
      *(undefined4 *)(local_30 + 0x44) = 0;
      *(undefined4 *)(local_30 + 0x48) = 0;
      *(undefined4 *)(local_30 + 0x4c) = 0;
      *(undefined4 *)(local_30 + 0x50) = 0;
      *(undefined4 *)(local_30 + 0x10) = 0;
      *(undefined4 *)(local_30 + 0x14) = 0;
      *(undefined4 *)(local_30 + 0x20) = 0;
      puVar5 = local_58;
      pDVar7 = local_30 + 0x28;
      for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
        *(undefined4 *)pDVar7 = *puVar5;
        puVar5 = puVar5 + 1;
        pDVar7 = pDVar7 + 4;
      }
      *(undefined4 *)(local_30 + 0x40) = 1;
      *(IDirect3DVolume9 **)local_34 = pIVar9;
      pCVar1 = *(CNodeVariable **)(*(int *)pIVar9 + 4);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(pIVar9);
    }
  }
  lVar3 = __security_check_cookie(local_8 ^ (uint)(local_24 + 8));
  return lVar3;
}

// ==========================================================================
// D3DXTex::CLockVolume::Unlock
// Address: 10104c69   Size: 58 bytes
// Mangled: ?Unlock@CLockVolume@D3DXTex@@QAEJXZ
// ==========================================================================
/* public: long __thiscall D3DXTex::CLockVolume::Unlock(void) */

long __thiscall D3DXTex::CLockVolume::Unlock(CLockVolume *this)

{
  CNodeVariable *pCVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 0x28);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
  }
  piVar2 = *(int **)this;
  if (piVar2 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar2 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar2);
    *(undefined4 *)this = 0;
  }
  return 0;
}

