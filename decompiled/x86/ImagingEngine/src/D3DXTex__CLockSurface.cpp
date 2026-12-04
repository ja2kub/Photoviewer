// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex::CLockSurface
#include "../types.h"

// ==========================================================================
// D3DXTex::CLockSurface::Lock
// Address: 10104373   Size: 1574 bytes
// Mangled: ?Lock@CLockSurface@D3DXTex@@QAEJPAUD3DX_BLT@@PAUIDirect3DSurface9@@PBUtagPALETTEENTRY@@PBUtagRECT@@KK@Z
// ==========================================================================
/* public: long __thiscall D3DXTex::CLockSurface::Lock(struct D3DX_BLT *,struct IDirect3DSurface9
   *,struct tagPALETTEENTRY const *,struct tagRECT const *,unsigned long,unsigned long) */

long __thiscall
D3DXTex::CLockSurface::Lock
          (CLockSurface *this,D3DX_BLT *param_1,IDirect3DSurface9 *param_2,tagPALETTEENTRY *param_3,
          tagRECT *param_4,ulong param_5,ulong param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  long lVar6;
  int iVar7;
  int iVar8;
  CNodeVariable *pCVar9;
  CLockSurface *pCVar10;
  undefined8 *puVar11;
  int *piVar12;
  int *piVar13;
  IDirect3DSurface9 *pIVar14;
  undefined4 uVar15;
  IDirect3DSurface9 *pIVar16;
  int *piVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined8 *puVar20;
  int **ppiVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  undefined8 local_80;
  D3DX_BLT *local_78;
  uint local_74;
  int *local_70;
  uint local_6c;
  int local_68;
  int local_64;
  uint local_60;
  IDirect3DSurface9 *local_5c;
  IDirect3DSurface9 *local_58;
  IDirect3DSurface9 *local_54;
  IDirect3DSurface9 *local_50;
  IDirect3DSurface9 *local_4c;
  IDirect3DSurface9 *local_48;
  IDirect3DSurface9 *local_44;
  int *local_40;
  CLockSurface *local_3c;
  int local_38 [2];
  uint local_30;
  int local_2c;
  IDirect3DSurface9 *local_20;
  IDirect3DSurface9 *local_1c;
  uint local_18;
  IDirect3DSurface9 *local_14;
  IDirect3DSurface9 *local_10;
  IDirect3DSurface9 *local_c;
  uint local_8;
  
  local_8 = ___security_cookie ^ (uint)(local_38 + 0xd);
  local_78 = param_1;
  local_50 = param_2;
  local_80 = 0;
  local_3c = this;
  Unlock(this);
  pIVar14 = (IDirect3DSurface9 *)local_38;
  pCVar9 = *(CNodeVariable **)(*(int *)param_2 + 0x30);
  D3DXShader::CNodeVariable::Print(pCVar9);
  (*(code *)pCVar9)();
  if (param_4 == (tagRECT *)0x0) {
    local_60 = 0;
    local_6c = ~param_6 & 1;
    local_5c = (IDirect3DSurface9 *)0x0;
    local_58 = local_20;
    local_54 = local_1c;
    local_64 = 0;
  }
  else {
    local_60 = param_4->left;
    local_5c = (IDirect3DSurface9 *)param_4->top;
    local_58 = (IDirect3DSurface9 *)param_4->right;
    local_54 = (IDirect3DSurface9 *)param_4->bottom;
    if ((((((int)local_60 < 0) || (local_4c = local_20, local_20 < local_58)) ||
         ((int)local_58 < (int)local_60)) ||
        (((int)local_5c < 0 || (local_48 = local_1c, local_1c < local_54)))) ||
       ((int)local_54 < (int)local_5c)) goto LAB_10104988;
    if (((local_60 == 0) && (local_58 == local_20)) &&
       ((local_5c == (IDirect3DSurface9 *)0x0 && (local_54 == local_1c)))) {
      bVar1 = false;
      local_64 = 0;
    }
    else {
      bVar1 = true;
      local_64 = 1;
    }
    if (((param_6 & 1) != 0) || (bVar1)) {
      local_6c = 0;
    }
    else {
      local_6c = 1;
    }
  }
  local_48 = local_1c;
  local_4c = local_20;
  local_74 = param_6 & 0x10000;
  if (local_74 == 0) {
    local_4c = local_50;
LAB_101046a1:
    piVar13 = (int *)(((param_6 & 1) + 0x80) * 0x10);
    local_40 = piVar13;
    if (((local_6c == 0) || (local_74 != 0)) || ((local_30 & 0x200) == 0)) {
LAB_1010476b:
      iVar8 = local_64;
      if (local_64 != 0) {
        if (local_38[0] < 0x34545845) {
          if (((local_38[0] == 0x34545844) || (local_38[0] == 0x31545844)) ||
             (local_38[0] == 0x32545844)) {
LAB_101047a4:
            local_44 = (IDirect3DSurface9 *)((uint)(local_58 + 3) & 0xfffffffc);
            local_18 = local_60 & 0xfffffffc;
            local_48 = (IDirect3DSurface9 *)((uint)local_5c & 0xfffffffc);
            local_c = (IDirect3DSurface9 *)((uint)(local_54 + 3) & 0xfffffffc);
            local_10 = local_44;
            if (local_20 < local_44) {
              local_10 = local_20;
            }
            local_14 = local_48;
            if (local_1c < local_c) {
              local_c = local_1c;
            }
          }
          else {
            if (local_38[0] != 0x32595559) {
              if (local_38[0] != 0x33545844) goto LAB_10104812;
              goto LAB_101047a4;
            }
LAB_10104821:
            local_18 = local_60 & 0xfffffffe;
            local_48 = (IDirect3DSurface9 *)((uint)(local_58 + 1) & 0xfffffffe);
            if (local_20 < (IDirect3DSurface9 *)((uint)(local_58 + 1) & 0xfffffffe)) {
              local_48 = local_20;
            }
            local_14 = local_5c;
            local_10 = local_48;
            local_c = local_54;
          }
          if (((local_18 == 0) && (local_10 == local_20)) &&
             ((local_14 == (IDirect3DSurface9 *)0x0 && (local_c == local_1c)))) {
            iVar8 = 0;
          }
          else {
            iVar8 = 1;
          }
        }
        else {
          if (local_38[0] == 0x35545844) goto LAB_101047a4;
          if (((local_38[0] == 0x42475247) || (local_38[0] == 0x47424752)) ||
             (local_38[0] == 0x59565955)) goto LAB_10104821;
LAB_10104812:
          local_18 = local_60;
          local_14 = local_5c;
          local_10 = local_58;
          local_c = local_54;
        }
      }
      if (local_74 == 0) goto LAB_10104867;
      pCVar9 = *(CNodeVariable **)(*(int *)local_4c + 0x34);
      puVar4 = &local_18;
      if (iVar8 == 0) {
        puVar4 = (uint *)0x0;
      }
      puVar20 = &local_80;
      pIVar14 = local_4c;
      piVar13 = local_40;
      D3DXShader::CNodeVariable::Print(pCVar9);
      iVar5 = (*(code *)pCVar9)(pIVar14,puVar20,puVar4,piVar13);
      if (iVar5 < 0) goto LAB_10104988;
    }
    else {
      if ((param_6 & 0x20000) == 0) {
        D3DXDebugMuteInt((int)param_2);
        pCVar9 = *(CNodeVariable **)(*(int *)local_50 + 0x2c);
        ppiVar21 = &local_70;
        puVar22 = &_IID_IDirect3DTexture9;
        pIVar14 = local_50;
        local_40 = piVar13;
        D3DXShader::CNodeVariable::Print(pCVar9);
        iVar8 = (*(code *)pCVar9)(pIVar14,puVar22,ppiVar21);
        if (-1 < iVar8) {
          pCVar9 = *(CNodeVariable **)(*local_70 + 0x34);
          piVar17 = local_70;
          local_40 = piVar13;
          D3DXShader::CNodeVariable::Print(pCVar9);
          iVar8 = (*(code *)pCVar9)(piVar17);
          if (iVar8 == 1) {
            local_64 = 0;
            local_40 = (int *)((uint)piVar13 | 0x2000);
          }
          if (local_70 != (int *)0x0) {
            pCVar9 = *(CNodeVariable **)(*local_70 + 8);
            D3DXShader::CNodeVariable::Print(pCVar9);
            (*(code *)pCVar9)(local_70);
            local_70 = (int *)0x0;
          }
        }
        D3DXDebugMuteInt((int)param_2);
        goto LAB_1010476b;
      }
      iVar8 = 0;
      local_40 = (int *)((uint)piVar13 | 0x2000);
LAB_10104867:
      D3DXDebugMuteInt((int)param_2);
      pCVar9 = *(CNodeVariable **)(*(int *)local_4c + 0x34);
      puVar4 = &local_18;
      if (iVar8 == 0) {
        puVar4 = (uint *)0x0;
      }
      puVar20 = &local_80;
      pIVar14 = local_4c;
      piVar13 = local_40;
      D3DXShader::CNodeVariable::Print(pCVar9);
      iVar5 = (*(code *)pCVar9)(pIVar14,puVar20,puVar4,piVar13);
      D3DXDebugMuteInt((int)param_2);
      if (iVar5 < 0) {
        Lock(local_3c,local_78,local_50,(tagPALETTEENTRY *)0x0,param_4,0,param_6 | 0x10000);
        goto LAB_10104988;
      }
    }
    if (iVar8 != 0) {
      local_60 = local_60 - local_18;
      local_58 = local_58 + -local_18;
      local_5c = local_5c + -(int)local_14;
      local_54 = local_54 + -(int)local_14;
    }
    *(undefined4 *)local_78 = local_80._4_4_;
    *(int *)(local_78 + 4) = local_38[0];
    *(undefined4 *)(local_78 + 8) = (undefined4)local_80;
    *(uint *)(local_78 + 0x28) = local_60;
    *(IDirect3DSurface9 **)(local_78 + 0x18) = local_20;
    *(IDirect3DSurface9 **)(local_78 + 0x1c) = local_1c;
    *(IDirect3DSurface9 **)(local_78 + 0x2c) = local_5c;
    *(undefined4 *)(local_78 + 0x24) = 1;
    *(undefined4 *)(local_78 + 0x3c) = 1;
    *(undefined4 *)(local_78 + 0x40) = 1;
    *(undefined4 *)(local_78 + 0xc) = 0;
    *(undefined4 *)(local_78 + 0x10) = 0;
    *(undefined4 *)(local_78 + 0x14) = 0;
    *(undefined4 *)(local_78 + 0x20) = 0;
    *(IDirect3DSurface9 **)(local_78 + 0x30) = local_58;
    *(undefined4 *)(local_78 + 0x38) = 0;
    *(undefined4 *)(local_78 + 0x44) = 0;
    *(undefined4 *)(local_78 + 0x48) = 0;
    *(undefined4 *)(local_78 + 0x4c) = 0;
    *(undefined4 *)(local_78 + 0x50) = 0;
    *(IDirect3DSurface9 **)(local_78 + 0x34) = local_54;
    *(IDirect3DSurface9 **)(local_3c->pad_0x0 + 4) = local_50;
    *(ulong *)local_3c->pad_0x0 = param_6;
    pCVar9 = *(CNodeVariable **)(*(int *)local_50 + 4);
    pIVar14 = local_50;
    D3DXShader::CNodeVariable::Print(pCVar9);
    (*(code *)pCVar9)(pIVar14);
    goto LAB_10104988;
  }
  iVar8 = 0;
  local_68 = 0;
  if (((((local_38[0] == 0x31545844) || (local_38[0] == 0x32545844)) || (local_38[0] == 0x33545844))
      || ((local_38[0] == 0x34545844 || (local_38[0] == 0x35545844)))) &&
     ((((uint)local_1c | (uint)local_20) & 3) != 0)) {
    do {
      iVar8 = iVar8 + 1;
    } while ((((uint)local_1c | (uint)local_20) << ((byte)iVar8 & 0x1f) & 3) != 0);
    local_68 = iVar8;
  }
  puVar11 = &local_3c->field_0x10;
  pCVar9 = *(CNodeVariable **)(*(int *)local_50 + 0xc);
  pIVar16 = local_50;
  puVar20 = puVar11;
  D3DXShader::CNodeVariable::Print(pCVar9);
  (*(code *)pCVar9)(pIVar16,puVar20);
  piVar13 = *(int **)puVar11;
  uVar18 = 0;
  iVar7 = (local_2c == 3) + 2;
  piVar12 = (int *)((int)&local_3c->field_0x8 + 4);
  pCVar9 = *(CNodeVariable **)(*piVar13 + 0x5c);
  uVar15 = 0;
  iVar8 = local_68 + 1;
  iVar2 = (int)local_48 << ((byte)local_68 & 0x1f);
  iVar3 = (int)local_4c << ((byte)local_68 & 0x1f);
  iVar5 = local_38[0];
  piVar17 = piVar12;
  D3DXShader::CNodeVariable::Print(pCVar9);
  local_44 = (IDirect3DSurface9 *)
             (*(code *)pCVar9)(piVar13,iVar3,iVar2,iVar8,uVar15,iVar5,iVar7,piVar17,uVar18);
  if ((int)local_44 < 0) {
LAB_10104605:
    piVar13 = *(int **)&local_3c->field_0x8;
LAB_1010460b:
    if (piVar13 != (int *)0x0) {
      pCVar9 = *(CNodeVariable **)(*piVar13 + 8);
LAB_10104615:
      D3DXShader::CNodeVariable::Print(pCVar9);
      (*(code *)pCVar9)(piVar13);
      *(undefined4 *)&local_3c->field_0x8 = 0;
    }
  }
  else {
    piVar13 = (int *)*piVar12;
    pCVar9 = *(CNodeVariable **)(*piVar13 + 0x48);
    puVar20 = &local_3c->field_0x8;
    iVar8 = local_68;
    D3DXShader::CNodeVariable::Print(pCVar9);
    local_44 = (IDirect3DSurface9 *)(*(code *)pCVar9)(piVar13,iVar8,puVar20);
    if ((int)local_44 < 0) goto LAB_10104605;
    if (local_6c != 0) {
LAB_1010468d:
      pCVar10 = local_3c;
LAB_10104690:
      local_4c = *(IDirect3DSurface9 **)&pCVar10->field_0x8;
      goto LAB_101046a1;
    }
    local_40 = (int *)0x0;
    D3DXDebugMuteInt((int)param_2);
    pCVar10 = local_3c;
    local_44 = (IDirect3DSurface9 *)InternalCopy(param_2,pIVar14);
    D3DXDebugMuteInt((int)param_2);
    if (-1 < (int)local_44) goto LAB_10104690;
    if (local_68 != 0) {
      piVar13 = *(int **)&pCVar10->field_0x8;
      goto LAB_1010460b;
    }
    piVar13 = *(int **)&pCVar10->field_0x10;
    uVar23 = 0;
    pCVar9 = *(CNodeVariable **)(*piVar13 + 0x70);
    ppiVar21 = &local_40;
    uVar19 = 1;
    uVar18 = 0;
    uVar15 = 0;
    pIVar14 = local_4c;
    pIVar16 = local_48;
    iVar8 = local_38[0];
    D3DXShader::CNodeVariable::Print(pCVar9);
    local_44 = (IDirect3DSurface9 *)
               (*(code *)pCVar9)(piVar13,pIVar14,pIVar16,iVar8,uVar15,uVar18,uVar19,ppiVar21,uVar23)
    ;
    if (-1 < (int)local_44) {
      pIVar14 = *(IDirect3DSurface9 **)&local_3c->field_0x10;
      uVar19 = 0;
      uVar18 = 0;
      uVar15 = 0;
      pCVar9 = *(CNodeVariable **)(*(int *)pIVar14 + 0x88);
      pIVar16 = local_50;
      piVar13 = local_40;
      D3DXShader::CNodeVariable::Print(pCVar9);
      local_44 = (IDirect3DSurface9 *)
                 (*(code *)pCVar9)(pIVar14,pIVar16,uVar15,piVar13,uVar18,uVar19);
      if ((int)local_44 < 0) {
        pCVar9 = *(CNodeVariable **)(*local_40 + 8);
        piVar13 = local_40;
        D3DXShader::CNodeVariable::Print(pCVar9);
        (*(code *)pCVar9)(piVar13);
      }
      else {
        local_44 = (IDirect3DSurface9 *)InternalCopy(pIVar14,pIVar16);
        pCVar9 = *(CNodeVariable **)(*local_40 + 8);
        piVar13 = local_40;
        D3DXShader::CNodeVariable::Print(pCVar9);
        (*(code *)pCVar9)(piVar13);
        if (-1 < (int)local_44) goto LAB_1010468d;
      }
      goto LAB_10104605;
    }
    piVar13 = *(int **)&local_3c->field_0x8;
    if (piVar13 != (int *)0x0) {
      pCVar9 = *(CNodeVariable **)(*piVar13 + 8);
      goto LAB_10104615;
    }
  }
  piVar13 = (int *)*piVar12;
  if (piVar13 != (int *)0x0) {
    pCVar9 = *(CNodeVariable **)(*piVar13 + 8);
    D3DXShader::CNodeVariable::Print(pCVar9);
    (*(code *)pCVar9)(piVar13);
    *piVar12 = 0;
  }
  pCVar10 = local_3c;
  piVar13 = *(int **)&local_3c->field_0x10;
  if (piVar13 != (int *)0x0) {
    pCVar9 = *(CNodeVariable **)(*piVar13 + 8);
    D3DXShader::CNodeVariable::Print(pCVar9);
    (*(code *)pCVar9)(piVar13);
    *(undefined4 *)&pCVar10->field_0x10 = 0;
  }
LAB_10104988:
  lVar6 = __security_check_cookie(local_8 ^ (uint)(local_38 + 0xd));
  return lVar6;
}

// ==========================================================================
// D3DXTex::CLockSurface::Unlock
// Address: 1010499f   Size: 267 bytes
// Mangled: ?Unlock@CLockSurface@D3DXTex@@QAEJXZ
// ==========================================================================
/* public: long __thiscall D3DXTex::CLockSurface::Unlock(void) */

long __thiscall D3DXTex::CLockSurface::Unlock(CLockSurface *this)

{
  CNodeVariable *pCVar1;
  int iVar2;
  IDirect3DSurface9 *unaff_ESI;
  IDirect3DSurface9 *unaff_EDI;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  
  piVar6 = *(int **)&this->field_0x8;
  if (piVar6 == (int *)0x0) {
    piVar6 = *(int **)(this->pad_0x0 + 4);
    if (piVar6 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*piVar6 + 0x38);
      D3DXShader::CNodeVariable::Print(pCVar1);
      (*(code *)pCVar1)(piVar6);
    }
  }
  else {
    pCVar1 = *(CNodeVariable **)(*piVar6 + 0x38);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar6);
  }
  piVar6 = (int *)(this->pad_0x0 + 4);
  if ((((*piVar6 != 0) && (*(int *)&this->field_0x8 != 0)) && (*(int *)&this->field_0x10 != 0)) &&
     ((this->pad_0x0[0] & 1) == 0)) {
    D3DXDebugMuteInt((int)unaff_EDI);
    piVar3 = *(int **)&this->field_0x10;
    uVar7 = 0;
    iVar2 = *piVar6;
    uVar5 = 0;
    uVar4 = *(undefined4 *)&this->field_0x8;
    pCVar1 = *(CNodeVariable **)(*piVar3 + 0x78);
    D3DXShader::CNodeVariable::Print(pCVar1);
    iVar2 = (*(code *)pCVar1)(piVar3,uVar4,uVar5,iVar2,uVar7);
    D3DXDebugMuteInt((int)unaff_EDI);
    if (iVar2 < 0) {
      D3DXDebugMuteInt((int)unaff_EDI);
      InternalCopy(unaff_EDI,unaff_ESI);
      D3DXDebugMuteInt((int)unaff_EDI);
    }
  }
  piVar3 = *(int **)&this->field_0x8;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)&this->field_0x8 = 0;
  }
  piVar3 = *(int **)((int)&this->field_0x8 + 4);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)((int)&this->field_0x8 + 4) = 0;
  }
  piVar3 = *(int **)&this->field_0x10;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *(undefined4 *)&this->field_0x10 = 0;
  }
  piVar3 = (int *)*piVar6;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader::CNodeVariable::Print(pCVar1);
    (*(code *)pCVar1)(piVar3);
    *piVar6 = 0;
  }
  return 0;
}

