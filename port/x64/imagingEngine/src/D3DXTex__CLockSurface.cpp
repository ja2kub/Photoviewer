// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CLockSurface
#include "../types.h"

// ==========================================================================
// D3DXTex__CLockSurface__Lock
// Address: 1800b2da8   Size: 2038 bytes
// Mangled: ?Lock@CLockSurface@D3DXTex@@QEAAJPEAUD3DX_BLT@@PEAUIDirect3DSurface9@@PEBUtagPALETTEENTRY@@PEBUtagRECT@@KK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* public: long __cdecl D3DXTex__CLockSurface__Lock(struct D3DX_BLT * __ptr64,struct
   IDirect3DSurface9 * __ptr64,struct tagPALETTEENTRY const * __ptr64,struct tagRECT const *
   __ptr64,unsigned long,unsigned long) __ptr64 */

long __thiscall
D3DXTex__CLockSurface__Lock
          (CLockSurface *self,D3DX_BLT *param_1,IDirect3DSurface9 *param_2,tagPALETTEENTRY *param_3,
          tagRECT *param_4,ulong param_5,ulong param_6)

{
  undefined8 *puVar1;
  tagRECT tVar2;
  bool bVar3;
  uint uVar4;
  ulonglong uVar5;
  long lVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  longlong *plVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  undefined1 auStackY_168[32];
  uint local_118;
  uint local_114;
  int local_110;
  int local_10c;
  uint local_f8;
  uint local_e8;
  IDirect3DSurface9 *local_e0;
  longlong *local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  tagRECT *local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  
  local_58 = __security_cookie ^ (ulonglong)auStackY_168;
  local_a8 = (longlong *)0x0;
  local_90 = param_4;
  local_a0 = 0;
  uStack_98 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_88 = 0;
  uStack_80 = 0;
  D3DXTex__CLockSurface__Unlock(self);
  (**(code **)(*(longlong *)param_2 + 0x60))(param_2,&local_78);
  uVar5 = uStack_60;
  uVar15 = (uint)uStack_60;
  uVar14 = GhidraSub((void *)&(uStack_60), 4, 4);
  if (param_4 == (tagRECT *)0x0) {
    bVar3 = false;
    local_f8 = 0;
    local_e8 = (uint)uStack_60;
    bVar17 = (param_6 & 1) == 0;
    local_114 = GhidraSub((void *)&(uStack_60), 4, 4);
    local_118 = 0;
  }
  else {
    tVar2 = *param_4;
    local_f8 = tVar2.left;
    local_118 = tVar2.top;
    local_e8 = tVar2.right;
    local_114 = tVar2.bottom;
    if (((((int)local_f8 < 0) || ((uint)uStack_60 < local_e8)) || ((int)local_e8 < (int)local_f8))
       || (((GhidraSub((void *)&(tVar2), 0, 8) < 0 || (GhidraSub((void *)&(uStack_60), 4, 4) < local_114)) || ((int)local_114 < (int)local_118))
          )) {
      return -0x7789f794;
    }
    if (((local_f8 == 0) && (local_e8 == (uint)uStack_60)) &&
       ((local_118 == 0 && (local_114 == GhidraSub((void *)&(uStack_60), 4, 4))))) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (((param_6 & 1) != 0) || (bVar3)) {
      bVar17 = false;
    }
    else {
      bVar17 = true;
    }
  }
  uVar13 = param_6 & 0x10000;
  if (uVar13 == 0) {
    local_e0 = param_2;
  }
  else {
    iVar9 = 0;
    local_10c = 0;
    if (((((int)local_78 == 0x31545844) || ((int)local_78 == 0x32545844)) ||
        ((int)local_78 == 0x33545844)) ||
       (((int)local_78 == 0x34545844 || ((int)local_78 == 0x35545844)))) {
      if (((GhidraSub((void *)&(uStack_60), 4, 4) | (uint)uStack_60) & 3) != 0) {
        do {
          iVar9 = iVar9 + 1;
        } while (((GhidraSub((void *)&(uStack_60), 4, 4) | (uint)uStack_60) << ((byte)iVar9 & 0x1f) & 3) != 0);
        local_10c = iVar9;
      }
    }
    (**(code **)(*(longlong *)param_2 + 0x18))(param_2,&self->field_0x20);
    puVar1 = &self->field_0x18;
    local_110 = (**(code **)(*(longlong *)self->field_0x20 + 0xb8))
                          ((longlong *)self->field_0x20,uVar15 << ((byte)local_10c & 0x1f),
                           uVar14 << ((byte)local_10c & 0x1f),local_10c + 1);
    if ((local_110 < 0) ||
       (local_110 = (**(code **)(*(longlong *)*puVar1 + 0x90))
                              ((longlong *)*puVar1,local_10c,&self->field_0x10), local_110 < 0)) {
      plVar12 = (longlong *)self->field_0x10;
      if (plVar12 == (longlong *)0x0) goto LAB_1800b3256;
      pcVar8 = *(code **)(*plVar12 + 0x10);
LAB_1800b324c:
      (*pcVar8)(plVar12);
      self->field_0x10 = 0;
LAB_1800b3256:
      if ((longlong *)*puVar1 != (longlong *)0x0) {
        (**(code **)(*(longlong *)*puVar1 + 0x10))((void *)(*puVar1));
        *puVar1 = 0;
      }
      if ((longlong *)self->field_0x20 != (longlong *)0x0) {
        (**(code **)(*(longlong *)self->field_0x20 + 0x10))(self->field_0x20);
        self->field_0x20 = 0;
      }
      return local_110;
    }
    if (!bVar17) {
      D3DXDebugMuteInt(1);
      local_110 = InternalCopy(param_2,(IDirect3DSurface9 *)self->field_0x10);
      D3DXDebugMuteInt(0);
      if (local_110 < 0) {
        if (local_10c == 0) {
          iVar9 = (**(code **)(*(longlong *)self->field_0x20 + 0xe0))
                            ((longlong *)self->field_0x20,uVar5 & 0xffffffff,uVar14,
                             local_78 & 0xffffffff);
          if (iVar9 < 0) {
            plVar12 = (longlong *)self->field_0x10;
            if (plVar12 == (longlong *)0x0) goto LAB_1800b310c;
            pcVar8 = *(code **)(*plVar12 + 0x10);
          }
          else {
            iVar9 = (**(code **)(*(longlong *)self->field_0x20 + 0x110))
                              ((longlong *)self->field_0x20,param_2,0,0);
            if (-1 < iVar9) {
              lVar6 = InternalCopy((IDirect3DSurface9 *)0x0,(IDirect3DSurface9 *)self->field_0x10);
              (**(code **)(lRam0000000000000000 + 0x10))(0);
              if (lVar6 < 0) {
                if ((longlong *)self->field_0x10 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)self->field_0x10 + 0x10))(self->field_0x10);
                  self->field_0x10 = 0;
                }
                if ((longlong *)*puVar1 != (longlong *)0x0) {
                  (**(code **)(*(longlong *)*puVar1 + 0x10))((void *)(*puVar1));
                  *puVar1 = 0;
                }
                if ((longlong *)self->field_0x20 == (longlong *)0x0) {
                  return lVar6;
                }
                (**(code **)(*(longlong *)self->field_0x20 + 0x10))(self->field_0x20);
                self->field_0x20 = 0;
                return lVar6;
              }
              goto LAB_1800b321f;
            }
            (**(code **)(lRam0000000000000000 + 0x10))(0);
            plVar12 = (longlong *)self->field_0x10;
            if (plVar12 == (longlong *)0x0) goto LAB_1800b310c;
            pcVar8 = *(code **)(*plVar12 + 0x10);
          }
          (*pcVar8)(plVar12);
          self->field_0x10 = 0;
LAB_1800b310c:
          if ((longlong *)*puVar1 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*puVar1 + 0x10))((void *)(*puVar1));
            *puVar1 = 0;
          }
          if ((longlong *)self->field_0x20 != (longlong *)0x0) {
            (**(code **)(*(longlong *)self->field_0x20 + 0x10))(self->field_0x20);
            self->field_0x20 = 0;
          }
          return iVar9;
        }
        plVar12 = (longlong *)self->field_0x10;
        if (plVar12 == (longlong *)0x0) goto LAB_1800b3256;
        pcVar8 = *(code **)(*plVar12 + 0x10);
        goto LAB_1800b324c;
      }
    }
LAB_1800b321f:
    local_e0 = (IDirect3DSurface9 *)self->field_0x10;
  }
  uVar16 = ((param_6 & 1) + 0x80) * 0x10;
  uVar15 = (uint)uStack_60;
  uVar14 = GhidraSub((void *)&(uStack_60), 4, 4);
  if (((!bVar17) || (uVar13 != 0)) || ((uStack_70 & 0x200) == 0)) {
LAB_1800b333c:
    if (bVar3) {
      if (((int)local_78 == 0x31545844) || ((int)local_78 == 0x32545844)) {
LAB_1800b33d3:
        uVar10 = local_e8 + 3 & 0xfffffffc;
        uVar11 = local_114 + 3 & 0xfffffffc;
        uVar7 = local_f8 & 0xfffffffc;
        local_88 = CONCAT44(local_118,local_f8) & 0xfffffffcfffffffc;
        if (uVar15 < uVar10) {
          uVar10 = uVar15;
        }
        if (uVar14 < uVar11) {
          uVar11 = uVar14;
        }
        uStack_80 = CONCAT44(uVar11,uVar10);
        uVar4 = local_118 & 0xfffffffc;
      }
      else {
        if ((int)local_78 != 0x32595559) {
          if ((((int)local_78 == 0x33545844) || ((int)local_78 == 0x34545844)) ||
             ((int)local_78 == 0x35545844)) goto LAB_1800b33d3;
          if ((((int)local_78 != 0x42475247) && ((int)local_78 != 0x47424752)) &&
             ((int)local_78 != 0x59565955)) {
            local_88 = CONCAT44(local_118,local_f8);
            uStack_80 = CONCAT44(local_114,local_e8);
            goto LAB_1800b3429;
          }
        }
        uVar7 = local_f8 & 0xfffffffe;
        uVar10 = local_e8 + 1 & 0xfffffffe;
        local_88 = CONCAT44(local_118,local_f8) & 0xfffffffffffffffe;
        if (uVar15 < uVar10) {
          uVar10 = uVar15;
        }
        uStack_80 = CONCAT44(local_114,uVar10);
        uVar4 = local_118;
        uVar11 = local_114;
      }
      if (((uVar7 == 0) && (uVar10 == uVar15)) && ((uVar4 == 0 && (uVar11 == uVar14)))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
    }
LAB_1800b3429:
    if (uVar13 != 0) {
      iVar9 = (**(code **)(*(longlong *)local_e0 + 0x68))
                        (local_e0,&local_a0,-(ulonglong)bVar3 & (ulonglong)&local_88,uVar16);
      if (iVar9 < 0) {
        return iVar9;
      }
      goto LAB_1800b34d5;
    }
  }
  else {
    if ((param_6 >> 0x11 & 1) == 0) {
      D3DXDebugMuteInt(1);
      iVar9 = (**(code **)(*(longlong *)param_2 + 0x58))(param_2,&IID_IDirect3DTexture9,&local_a8);
      if (-1 < iVar9) {
        iVar9 = (**(code **)(*local_a8 + 0x68))((void *)(local_a8));
        if (iVar9 == 1) {
          uVar16 = uVar16 | 0x2000;
          bVar3 = false;
        }
        if (local_a8 != (longlong *)0x0) {
          (**(code **)(*local_a8 + 0x10))(local_a8);
          local_a8 = (longlong *)0x0;
        }
      }
      D3DXDebugMuteInt(0);
      uVar15 = (uint)uStack_60;
      uVar14 = GhidraSub((void *)&(uStack_60), 4, 4);
      goto LAB_1800b333c;
    }
    bVar3 = false;
  }
  D3DXDebugMuteInt(1);
  iVar9 = (**(code **)(*(longlong *)local_e0 + 0x68))
                    (local_e0,&local_a0,-(ulonglong)bVar3 & (ulonglong)&local_88);
  D3DXDebugMuteInt(0);
  if (iVar9 < 0) {
    lVar6 = D3DXTex__CLockSurface__Lock(self,param_1,param_2,(tagPALETTEENTRY *)0x0,local_90,0,param_6 | 0x10000);
    return lVar6;
  }
LAB_1800b34d5:
  if (bVar3) {
    local_f8 = local_f8 - (int)local_88;
    local_e8 = local_e8 - (int)local_88;
    local_118 = local_118 - GhidraSub((void *)&(local_88), 4, 4);
    local_114 = local_114 - GhidraSub((void *)&(local_88), 4, 4);
  }
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)param_1 = uStack_98;
  *(int *)(param_1 + 8) = (int)local_78;
  *(undefined4 *)(param_1 + 0xc) = (undefined4)local_a0;
  *(uint *)(param_1 + 0x1c) = (uint)uStack_60;
  *(uint *)(param_1 + 0x20) = GhidraSub((void *)&(uStack_60), 4, 4);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x28) = 1;
  *(uint *)(param_1 + 0x2c) = local_f8;
  *(uint *)(param_1 + 0x30) = local_118;
  *(uint *)(param_1 + 0x34) = local_e8;
  *(uint *)(param_1 + 0x38) = local_114;
  *(undefined4 *)(param_1 + 0x40) = 1;
  *(undefined8 *)(param_1 + 0x44) = 1;
  self->field_0x8 = param_2;
  *(ulong *)self->pad_0x0 = param_6;
  (**(code **)(*(longlong *)param_2 + 8))(param_2);
  return 0;
}

// ==========================================================================
// D3DXTex__CLockSurface__Unlock
// Address: 1800b3784   Size: 301 bytes
// Mangled: ?Unlock@CLockSurface@D3DXTex@@QEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl D3DXTex__CLockSurface__Unlock(void) __ptr64 */

long __thiscall D3DXTex__CLockSurface__Unlock(CLockSurface *self)

{
  int iVar1;
  undefined8 *puVar2;
  
  if ((longlong *)self->field_0x10 == (longlong *)0x0) {
    if ((longlong *)self->field_0x8 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0x8 + 0x70))((void *)(self->field_0x8));
    }
  }
  else {
    (**(code **)(*(longlong *)self->field_0x10 + 0x70))((void *)(self->field_0x10));
  }
  puVar2 = &self->field_0x8;
  if ((((*puVar2 != 0) && (self->field_0x10 != 0)) && (self->field_0x20 != 0)) &&
     ((self->pad_0x0[0] & 1) == 0)) {
    D3DXDebugMuteInt(1);
    iVar1 = (**(code **)(*(longlong *)self->field_0x20 + 0xf0))
                      ((longlong *)self->field_0x20,self->field_0x10,0,*puVar2,0);
    D3DXDebugMuteInt(0);
    if (iVar1 < 0) {
      D3DXDebugMuteInt(1);
      InternalCopy((IDirect3DSurface9 *)self->field_0x10,(IDirect3DSurface9 *)*puVar2);
      D3DXDebugMuteInt(0);
    }
  }
  if ((longlong *)self->field_0x10 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x10 + 0x10))(self->field_0x10);
    self->field_0x10 = 0;
  }
  if ((longlong *)self->field_0x18 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x18 + 0x10))(self->field_0x18);
    self->field_0x18 = 0;
  }
  if ((longlong *)self->field_0x20 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x20 + 0x10))(self->field_0x20);
    self->field_0x20 = 0;
  }
  if ((longlong *)*puVar2 != (longlong *)0x0) {
    (**(code **)(*(longlong *)*puVar2 + 0x10))((void *)(*puVar2));
    *puVar2 = 0;
  }
  return 0;
}

