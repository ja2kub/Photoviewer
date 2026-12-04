// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: D3DXCore__CRenderToSurface
#include "../types.h"

// ==========================================================================
// D3DXCore__CRenderToSurface::GhidraQ_scalar_deleting_destructor
// Address: 1800b21e0   Size: 38 bytes
// Mangled: ??_GCRenderToSurface@D3DXCore@@QEAAPEAXI@Z
// ==========================================================================
/* public: void * __ptr64 __cdecl D3DXCore__CRenderToSurface::`scalar deleting destructor'(unsigned
   int) __ptr64 */

void * __thiscall
D3DXCore__CRenderToSurface___scalar_deleting_destructor_(CRenderToSurface *self,uint param_1)

{
  CRenderToSurface__dtor_CRenderToSurface(self);
  BasePrivate__Delete(self);
  return self;
}

// ==========================================================================
// D3DXCore__CRenderToSurface__dtor_CRenderToSurface
// Address: 1800cd91c   Size: 56 bytes
// Mangled: ??1CRenderToSurface@D3DXCore@@QEAA@XZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: __cdecl D3DXCore__CRenderToSurface__dtor_CRenderToSurface(void) __ptr64 */

void __thiscall D3DXCore__CRenderToSurface__dtor_CRenderToSurface(CRenderToSurface *self)

{
  self->vftable = (CRenderToSurface_vtbl *)&D3DXCore_CRenderToSurface___vftable_;
  D3DXCore__CRenderToSurface__OnLostDevice(self);
  if ((longlong *)self->field_0x10 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x10 + 0x10))(self->field_0x10);
    self->field_0x10 = 0;
  }
  return;
}

// ==========================================================================
// D3DXCore__CRenderToSurface__BeginScene
// Address: 1800cd970   Size: 1037 bytes
// Mangled: ?BeginScene@CRenderToSurface@D3DXCore@@UEAAJPEAUIDirect3DSurface9@@PEBU_D3DVIEWPORT9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* public: virtual long __cdecl D3DXCore__CRenderToSurface__BeginScene(struct IDirect3DSurface9 *
   __ptr64,struct _D3DVIEWPORT9 const * __ptr64) __ptr64 */

long __thiscall
D3DXCore__CRenderToSurface__BeginScene
          (CRenderToSurface *self,IDirect3DSurface9 *param_1,_D3DVIEWPORT9 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  IDirect3DSurface9 *pIVar14;
  undefined1 auStack_a8[32];
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_78;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  local_38 = __security_cookie ^ (ulonglong)auStack_a8;
  if ((param_1 != (IDirect3DSurface9 *)0x0) && (self->field_0x50 == 0)) {
    local_58 = 0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    (**(code **)(*(longlong *)param_1 + 0x60))(param_1,&local_58);
    iVar13 = *(int *)&self->field_0x20;
    if ((int)local_58 == iVar13) {
      uVar5 = *(uint *)&self->field_0x18;
      if ((uint)uStack_40 == uVar5) {
        uVar6 = *(uint *)((longlong)&self->field_0x18 + 4);
        if (GhidraSub((void *)&(uStack_40), 4, 4) == uVar6) {
          puVar1 = &self->field_0x68;
          *(uint *)&self->field_0x58 = (uint)uStack_50 & 1;
          if (param_2 == (_D3DVIEWPORT9 *)0x0) {
            *(undefined4 *)puVar1 = 0;
            *(undefined4 *)((longlong)&self->field_0x68 + 4) = 0;
            *(uint *)&self->field_0x70 = uVar5;
            *(uint *)((longlong)&self->field_0x70 + 4) = uVar6;
            *(undefined4 *)&self->field_0x78 = 0;
            *(undefined4 *)((longlong)&self->field_0x78 + 4) = 0x3f800000;
          }
          else {
            uVar10 = *(undefined4 *)(param_2 + 4);
            uVar11 = *(undefined4 *)(param_2 + 8);
            uVar12 = *(undefined4 *)(param_2 + 0xc);
            *(undefined4 *)puVar1 = *(undefined4 *)param_2;
            *(undefined4 *)((longlong)&self->field_0x68 + 4) = uVar10;
            *(undefined4 *)&self->field_0x70 = uVar11;
            *(undefined4 *)((longlong)&self->field_0x70 + 4) = uVar12;
            self->field_0x78 = *(undefined8 *)(param_2 + 0x10);
            if (uVar5 < *(int *)puVar1 + *(uint *)&self->field_0x70) {
              return -0x7789f794;
            }
            uVar7 = *(uint *)((longlong)&self->field_0x70 + 4);
            if (uVar6 < *(int *)((longlong)&self->field_0x68 + 4) + uVar7) {
              return -0x7789f794;
            }
            if (((uStack_50 & 1) == 0) && (GhidraSub((void *)&(uStack_50), 4, 4) == 0)) {
              if (*(uint *)&self->field_0x70 != uVar5) {
                return -0x7789f794;
              }
              if (uVar7 != uVar6) {
                return -0x7789f794;
              }
            }
          }
          if ((self->field_0x30 == 0) && ((uStack_50 & 1) == 0)) {
            local_68 = 0;
            local_78 = 1;
            local_80 = 0;
            local_88 = 0;
            local_70 = &self->field_0x30;
            iVar13 = (**(code **)(*(longlong *)self->field_0x10 + 0xe0))
                               ((longlong *)self->field_0x10,uVar5,uVar6,iVar13);
            if (iVar13 < 0) {
              return iVar13;
            }
          }
          if ((self->field_0x40 == 0) && (*(int *)((longlong)&self->field_0x20 + 4) != 0)) {
            if ((*(int *)&self->field_0x28 == 0x46) ||
               (local_78 = 1, *(int *)&self->field_0x28 == 0x52)) {
              local_78 = 0;
            }
            local_68 = 0;
            local_80 = 0;
            local_88 = 0;
            local_70 = &self->field_0x40;
            iVar13 = (**(code **)(*(longlong *)self->field_0x10 + 0xe8))
                               ((longlong *)self->field_0x10,*(undefined4 *)&self->field_0x18,
                                *(undefined4 *)((longlong)&self->field_0x18 + 4));
            if (iVar13 < 0) {
              return iVar13;
            }
          }
          puVar2 = &self->field_0x60;
          if (*puVar2 == 0) {
            (**(code **)(*(longlong *)self->field_0x10 + 0x1e0))((void *)(self->field_0x10));
            (**(code **)(*(longlong *)self->field_0x10 + 0x178))
                      ((longlong *)self->field_0x10,puVar1);
            (**(code **)(*(longlong *)self->field_0x10 + 0x1e8))
                      ((longlong *)self->field_0x10,puVar2);
          }
          puVar3 = &self->field_0x38;
          if ((longlong *)*puVar3 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*puVar3 + 0x10))((void *)(*puVar3));
            *puVar3 = 0;
          }
          puVar4 = &self->field_0x48;
          if ((longlong *)*puVar4 != (longlong *)0x0) {
            (**(code **)(*(longlong *)*puVar4 + 0x10))((void *)(*puVar4));
            *puVar4 = 0;
          }
          (**(code **)(*(longlong *)*puVar2 + 0x20))((void *)(*puVar2));
          (**(code **)(*(longlong *)self->field_0x10 + 0x130))
                    ((longlong *)self->field_0x10,0,puVar3);
          (**(code **)(*(longlong *)self->field_0x10 + 0x140))((longlong *)self->field_0x10,puVar4);
          pIVar14 = param_1;
          if (*(int *)&self->field_0x58 == 0) {
            pIVar14 = (IDirect3DSurface9 *)self->field_0x30;
          }
          iVar13 = (**(code **)(*(longlong *)self->field_0x10 + 0x128))
                             ((longlong *)self->field_0x10,0,pIVar14);
          if (iVar13 < 0) {
            return iVar13;
          }
          iVar13 = (**(code **)(*(longlong *)self->field_0x10 + 0x138))
                             ((longlong *)self->field_0x10,self->field_0x40);
          plVar8 = (longlong *)self->field_0x10;
          if (iVar13 < 0) {
            (**(code **)(*plVar8 + 0x128))(plVar8,0,self->field_0x38);
            if ((longlong *)self->field_0x38 != (longlong *)0x0) {
              (**(code **)(*(longlong *)self->field_0x38 + 0x10))(self->field_0x38);
              self->field_0x38 = 0;
            }
            return iVar13;
          }
          iVar13 = (**(code **)(*plVar8 + 0x178))(plVar8,puVar1);
          lVar9 = *(longlong *)self->field_0x10;
          if (iVar13 < 0) {
            (**(code **)(lVar9 + 0x128))((longlong *)self->field_0x10,0,self->field_0x38);
            (**(code **)(*(longlong *)self->field_0x10 + 0x138))
                      ((longlong *)self->field_0x10,self->field_0x48);
          }
          else {
            iVar13 = (**(code **)(lVar9 + 0x148))();
            if (-1 < iVar13) {
              self->field_0x50 = param_1;
              (**(code **)(*(longlong *)param_1 + 8))(param_1);
              return 0;
            }
            D3DXDebugMuteInt(1);
            (**(code **)(*(longlong *)self->field_0x10 + 0x128))
                      ((longlong *)self->field_0x10,0,self->field_0x38);
            (**(code **)(*(longlong *)self->field_0x10 + 0x138))
                      ((longlong *)self->field_0x10,self->field_0x48);
            (**(code **)(*(longlong *)self->field_0x60 + 0x28))((void *)(self->field_0x60));
            D3DXDebugMuteInt(0);
          }
          if ((longlong *)self->field_0x38 != (longlong *)0x0) {
            (**(code **)(*(longlong *)self->field_0x38 + 0x10))(self->field_0x38);
            self->field_0x38 = 0;
          }
          if ((longlong *)self->field_0x48 != (longlong *)0x0) {
            (**(code **)(*(longlong *)self->field_0x48 + 0x10))(self->field_0x48);
            self->field_0x48 = 0;
          }
          return iVar13;
        }
      }
    }
  }
  return -0x7789f794;
}

// ==========================================================================
// D3DXCore__CRenderToSurface__EndScene
// Address: 1800cdd90   Size: 593 bytes
// Mangled: ?EndScene@CRenderToSurface@D3DXCore@@UEAAJK@Z
// ==========================================================================
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXCore__CRenderToSurface__EndScene(unsigned long) __ptr64 */

long __thiscall D3DXCore__CRenderToSurface__EndScene(CRenderToSurface *self,ulong param_1)

{
  undefined *puVar1;
  long lVar2;
  uint uVar3;
  int iVar4;
  undefined *puVar5;
  uint uVar6;
  undefined1 auStackY_78[32];
  undefined8 in_stack_ffffffffffffffa8;
  longlong *local_38;
  tagRECT local_30;
  ulonglong local_20;
  
  local_20 = __security_cookie ^ (ulonglong)auStackY_78;
  if (self->field_0x50 == 0) {
    lVar2 = -0x7789f794;
  }
  else {
    (**(code **)(*(longlong *)self->field_0x10 + 0x150))((void *)(self->field_0x10));
    if (*(int *)&self->field_0x58 == 0) {
      uVar3 = *(uint *)((longlong)&self->field_0x68 + 4);
      GhidraSub((void *)&(local_30), 0, 8) = self->field_0x68;
      local_30.right = *(int *)&self->field_0x68 + *(int *)&self->field_0x70;
      local_30.bottom = *(int *)((longlong)&self->field_0x70 + 4) + uVar3;
      lVar2 = D3DXLoadSurfaceFromSurface
                        ((IDirect3DSurface9 *)self->field_0x50,(ulonglong)uVar3,&local_30,
                         (IDirect3DSurface9 *)self->field_0x30,in_stack_ffffffffffffffa8,&local_30,1
                        );
      if (lVar2 < 0) {
        return lVar2;
      }
    }
    D3DXDebugMuteInt(1);
    (**(code **)(*(longlong *)self->field_0x10 + 0x128))
              ((longlong *)self->field_0x10,0,self->field_0x38);
    (**(code **)(*(longlong *)self->field_0x10 + 0x138))
              ((longlong *)self->field_0x10,self->field_0x48);
    (**(code **)(*(longlong *)self->field_0x60 + 0x28))((void *)(self->field_0x60));
    D3DXDebugMuteInt(0);
    if ((longlong *)self->field_0x38 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0x38 + 0x10))(self->field_0x38);
      self->field_0x38 = 0;
    }
    if ((longlong *)self->field_0x48 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0x48 + 0x10))(self->field_0x48);
      self->field_0x48 = 0;
    }
    if (param_1 != 0) {
      local_38 = (longlong *)0x0;
      D3DXDebugMuteInt(1);
      puVar5 = &IID_IDirect3DTexture9;
      iVar4 = (**(code **)(*(longlong *)self->field_0x50 + 0x58))
                        ((longlong *)self->field_0x50,&IID_IDirect3DTexture9,&local_38);
      D3DXDebugMuteInt(0);
      if (-1 < iVar4) {
        uVar3 = (**(code **)(*local_38 + 0x68))((void *)(local_38));
        uVar6 = 0;
        puVar1 = (undefined *)0x0;
        if (uVar3 != 0) {
          do {
            puVar5 = puVar1;
            GhidraSub((void *)&(local_30), 0, 8) = (longlong *)0x0;
            uVar6 = (uint)puVar5;
            (**(code **)(*local_38 + 0x90))(local_38,puVar5,&local_30);
            (**(code **)(*(longlong *)GhidraSub((void *)&(local_30), 0, 8) + 0x10))((void *)(GhidraSub((void *)&(local_30), 0, 8)));
            if ((longlong *)self->field_0x50 == (longlong *)GhidraSub((void *)&(local_30), 0, 8)) break;
            uVar6 = uVar6 + 1;
            puVar1 = (undefined *)(ulonglong)uVar6;
          } while (uVar6 < uVar3);
        }
        iVar4 = D3DXFilterTexture(local_38,puVar5,uVar6,param_1);
        if (iVar4 < 0) {
          if (local_38 != (longlong *)0x0) {
            (**(code **)(*local_38 + 0x10))(local_38);
            local_38 = (longlong *)0x0;
          }
          if ((longlong *)self->field_0x50 != (longlong *)0x0) {
            (**(code **)(*(longlong *)self->field_0x50 + 0x10))(self->field_0x50);
            self->field_0x50 = 0;
          }
          return iVar4;
        }
        if (local_38 != (longlong *)0x0) {
          (**(code **)(*local_38 + 0x10))(local_38);
        }
      }
    }
    if ((longlong *)self->field_0x50 != (longlong *)0x0) {
      (**(code **)(*(longlong *)self->field_0x50 + 0x10))(self->field_0x50);
      self->field_0x50 = 0;
    }
    lVar2 = 0;
  }
  return lVar2;
}

// ==========================================================================
// D3DXCore__CRenderToSurface__GetDesc
// Address: 1800cdff0   Size: 27 bytes
// Mangled: ?GetDesc@CRenderToSurface@D3DXCore@@UEAAJPEAU_D3DXRTS_DESC@@@Z
// ==========================================================================
/* public: virtual long __cdecl D3DXCore__CRenderToSurface__GetDesc(struct _D3DXRTS_DESC * __ptr64)
   __ptr64 */

long __thiscall D3DXCore__CRenderToSurface__GetDesc(CRenderToSurface *self,_D3DXRTS_DESC *param_1)

{
  undefined8 uVar1;
  
  if (param_1 == (_D3DXRTS_DESC *)0x0) {
    return -0x7789f794;
  }
  uVar1 = self->field_0x20;
  *(undefined8 *)param_1 = self->field_0x18;
  *(undefined8 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)&self->field_0x28;
  return 0;
}

// ==========================================================================
// D3DXCore__CRenderToSurface__GetDevice
// Address: 1800ce020   Size: 46 bytes
// Mangled: ?GetDevice@CRenderToSurface@D3DXCore@@UEAAJPEAPEAUIDirect3DDevice9@@@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXCore__CRenderToSurface__GetDevice(struct IDirect3DDevice9 *
   __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXCore__CRenderToSurface__GetDevice(CRenderToSurface *self,IDirect3DDevice9 **param_1)

{
  long lVar1;
  
  if (param_1 == (IDirect3DDevice9 **)0x0) {
    lVar1 = -0x7789f794;
  }
  else {
    *param_1 = (IDirect3DDevice9 *)self->field_0x10;
    (**(code **)(*(longlong *)self->field_0x10 + 8))(self->field_0x10);
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// D3DXCore__CRenderToSurface__OnLostDevice
// Address: 1800ce060   Size: 173 bytes
// Mangled: ?OnLostDevice@CRenderToSurface@D3DXCore@@UEAAJXZ
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXCore__CRenderToSurface__OnLostDevice(void) __ptr64 */

long __thiscall D3DXCore__CRenderToSurface__OnLostDevice(CRenderToSurface *self)

{
  if ((longlong *)self->field_0x30 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x30 + 0x10))(self->field_0x30);
    self->field_0x30 = 0;
  }
  if ((longlong *)self->field_0x38 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x38 + 0x10))(self->field_0x38);
    self->field_0x38 = 0;
  }
  if ((longlong *)self->field_0x40 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x40 + 0x10))(self->field_0x40);
    self->field_0x40 = 0;
  }
  if ((longlong *)self->field_0x48 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x48 + 0x10))(self->field_0x48);
    self->field_0x48 = 0;
  }
  if ((longlong *)self->field_0x50 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x50 + 0x10))(self->field_0x50);
    self->field_0x50 = 0;
  }
  if ((longlong *)self->field_0x60 != (longlong *)0x0) {
    (**(code **)(*(longlong *)self->field_0x60 + 0x10))(self->field_0x60);
    self->field_0x60 = 0;
  }
  return 0;
}

// ==========================================================================
// D3DXCore__CRenderToSurface__QueryInterface
// Address: 1800ce120   Size: 93 bytes
// Mangled: ?QueryInterface@CRenderToSurface@D3DXCore@@UEAAJAEBU_GUID@@PEAPEAX@Z
// ==========================================================================
/* WARNING: Function: _guard_dispatch_icall$thunk$10345483385596137414 replaced with injection:
   guard_dispatch_icall */
/* public: virtual long __cdecl D3DXCore__CRenderToSurface__QueryInterface(struct _GUID const &
   __ptr64,void * __ptr64 * __ptr64) __ptr64 */

long __thiscall
D3DXCore__CRenderToSurface__QueryInterface(CRenderToSurface *self,_GUID *param_1,void **param_2)

{
  longlong lVar1;
  
  *param_2 = (void *)0x0;
  GhidraSub((void *)&(lVar1), 0, 4) = param_1->Data1;
  GhidraSub((void *)&(lVar1), 4, 2) = param_1->Data2;
  GhidraSub((void *)&(lVar1), 6, 2) = param_1->Data3;
  if (lVar1 == 0) {
    lVar1 = *(longlong *)param_1->Data4 + -0x46000000000000c0;
  }
  if (lVar1 != 0) {
    lVar1 = *(longlong *)param_1 + -0x43b32c3d6985f346;
    if (lVar1 == 0) {
      lVar1 = *(longlong *)param_1->Data4 + 0x6b27fc7551257442;
    }
    if (lVar1 != 0) {
      return -0x7fffbffe;
    }
  }
  *param_2 = self;
  (*self->vftable->AddRef)();
  return 0;
}

// ==========================================================================
// D3DXCore__CRenderToSurface__Release
// Address: 1800ce190   Size: 33 bytes
// Mangled: ?Release@CRenderToSurface@D3DXCore@@UEAAKXZ
// ==========================================================================
/* public: virtual unsigned long __cdecl D3DXCore__CRenderToSurface__Release(void) __ptr64 */

ulong __thiscall D3DXCore__CRenderToSurface__Release(CRenderToSurface *self)

{
  ulong uVar1;
  int iVar2;
  
  iVar2 = *(int *)&self->field_0x8;
  uVar1 = iVar2 - 1;
  *(ulong *)&self->field_0x8 = uVar1;
  if (iVar2 == 1) {
    D3DXCore__CRenderToSurface___scalar_deleting_destructor_(self,1);
  }
  return uVar1;
}

