// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXTex__CLockVolume
#include "../types.h"

// ==========================================================================
// D3DXTex__CLockVolume__Lock
// Address: 1800b35a8   Size: 468 bytes
// Mangled: ?Lock@CLockVolume@D3DXTex@@QEAAJPEAUD3DX_BLT@@PEAUIDirect3DVolume9@@PEBUtagPALETTEENTRY@@PEBU_D3DBOX@@KK@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: long __cdecl D3DXTex__CLockVolume__Lock(struct D3DX_BLT * __ptr64,struct IDirect3DVolume9
   * __ptr64,struct tagPALETTEENTRY const * __ptr64,struct _D3DBOX const * __ptr64,unsigned
   long,unsigned long) __ptr64 */

long __thiscall
D3DXTex__CLockVolume__Lock
          (CLockVolume *self,D3DX_BLT *param_1,IDirect3DVolume9 *param_2,tagPALETTEENTRY *param_3,
          _D3DBOX *param_4,ulong param_5,ulong param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_d8[48];
  longlong *local_a8;
  undefined8 local_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined4 local_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_40;
  
  local_40 = __security_cookie ^ (ulonglong)auStack_d8;
  local_68 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_60 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_48 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_a8 = (longlong *)0x0;
  if (*(longlong *)self != 0) {
    D3DXTex__CLockVolume__Unlock(self);
  }
  (**(code **)(*(longlong *)param_2 + 0x40))(param_2,&local_78);
  uStack_98 = (undefined4)local_68;
  uStack_94 = GhidraSub((void *)&(local_68), 4, 4);
  uStack_8c = local_60;
  local_a0 = 0;
  local_90 = 0;
  if ((GhidraSub((void *)&(uStack_70), 4, 4) == 0) && ((uStack_70 & 0x200) == 0)) {
    iVar3 = -0x7789f794;
  }
  else {
    iVar3 = ((param_6 & 1) + 0x80) * 0x10;
    if (((param_6 & 1) == 0) && ((uStack_70 & 0x200) != 0)) {
      if ((param_6 & 0x20000) == 0) {
        D3DXDebugMuteInt(1);
        iVar1 = (**(code **)(*(longlong *)param_2 + 0x38))
                          (param_2,&IID_IDirect3DVolumeTexture9,&local_a8);
        if (-1 < iVar1) {
          iVar2 = (**(code **)(*local_a8 + 0x68))((void *)(local_a8));
          iVar1 = 0x2800;
          if (iVar2 != 1) {
            iVar1 = iVar3;
          }
          iVar3 = iVar1;
          if (local_a8 != (longlong *)0x0) {
            (**(code **)(*local_a8 + 0x10))(local_a8);
            local_a8 = (longlong *)0x0;
          }
        }
        D3DXDebugMuteInt(0);
      }
      else {
        iVar3 = 0x2800;
      }
    }
    iVar3 = (**(code **)(*(longlong *)param_2 + 0x48))(param_2,&local_88,0,iVar3);
    if (-1 < iVar3) {
      *(undefined8 *)param_1 = uStack_80;
      *(undefined4 *)(param_1 + 8) = (undefined4)local_78;
      *(undefined4 *)(param_1 + 0xc) = (undefined4)local_88;
      *(undefined4 *)(param_1 + 0x10) = GhidraSub((void *)&(local_88), 4, 4);
      *(undefined4 *)(param_1 + 0x1c) = (undefined4)local_68;
      *(undefined4 *)(param_1 + 0x20) = GhidraSub((void *)&(local_68), 4, 4);
      *(undefined4 *)(param_1 + 0x2c) = (undefined4)local_a0;
      *(undefined4 *)(param_1 + 0x30) = GhidraSub((void *)&(local_a0), 4, 4);
      *(undefined4 *)(param_1 + 0x34) = uStack_98;
      *(undefined4 *)(param_1 + 0x38) = uStack_94;
      *(undefined4 *)(param_1 + 0x28) = local_60;
      *(undefined8 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(ulonglong *)(param_1 + 0x3c) = CONCAT44(uStack_8c,local_90);
      *(undefined8 *)(param_1 + 0x44) = 1;
      *(undefined8 *)(param_1 + 0x4c) = 0;
      *(undefined8 *)(param_1 + 0x58) = 0;
      *(IDirect3DVolume9 **)self = param_2;
      (**(code **)(*(longlong *)param_2 + 8))(param_2);
      iVar3 = 0;
    }
  }
  return iVar3;
}

// ==========================================================================
// D3DXTex__CLockVolume__Unlock
// Address: 1800b38b8   Size: 61 bytes
// Mangled: ?Unlock@CLockVolume@D3DXTex@@QEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: long __cdecl D3DXTex__CLockVolume__Unlock(void) __ptr64 */

long __thiscall D3DXTex__CLockVolume__Unlock(CLockVolume *self)

{
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x50))(*(void **)(self));
  }
  if (*(longlong **)self != (longlong *)0x0) {
    (**(code **)(**(longlong **)self + 0x10))(*(longlong **)self);
    *(undefined8 *)self = 0;
  }
  return 0;
}

