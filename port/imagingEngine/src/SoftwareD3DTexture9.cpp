// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: SoftwareD3DTexture9
#include "../compat.h"

// ==========================================================================
// GetType
// Address: 100ee210   Size: 8 bytes
// Mangled: ?GetType@SoftwareD3DTexture9@@UAG?AW4_D3DRESOURCETYPE@@XZ
// ==========================================================================
/* public: virtual enum _D3DRESOURCETYPE __stdcall SoftwareD3DTexture9_GetType(void) */

_D3DRESOURCETYPE SoftwareD3DTexture9_GetType(SoftwareD3DTexture9 *self)

{
  return 3;
}

// ==========================================================================
// SoftwareD3DTexture9
// Address: 100ee470   Size: 416 bytes
// Mangled: ??0SoftwareD3DTexture9@@QAE@PAVSoftwareD3DDevice9@@IIW4_D3DFORMAT@@@Z
// ==========================================================================
/* public: __thiscall SoftwareD3DTexture9_SoftwareD3DTexture9(class SoftwareD3DDevice9 *,unsigned
   int,unsigned int,enum _D3DFORMAT) */

SoftwareD3DTexture9 * __thiscall
SoftwareD3DTexture9_SoftwareD3DTexture9
          (SoftwareD3DTexture9 *self,SoftwareD3DDevice9 *param_1,uint param_2,uint param_3,
          _D3DFORMAT param_4)

{
  int iVar1;
  CNodeVariable *pCVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  LPVOID pvVar6;
  SoftwareD3DDevice9 *pSVar7;
  int *piVar8;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c424b;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined ***)(self->pad_0x0 + 4) = &Base__RefCountBaseMultiThreaded___vftable_;
  *(undefined ***)self->pad_0x0 = &GhidraVftable_vftable_for_NoImpl_IDirect3DTexture9__;
  *(undefined ***)(self->pad_0x0 + 4) = &GhidraVftable_vftable_for_Base__RefCountBaseMultiThreaded__;
  *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  local_8 = 1;
  piVar4 = BasePrivate__New(0x2c,true);
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
LAB_100ee5d8:
    piVar8 = *(int **)((int)&self->field_0x8 + 4);
    if (piVar8 != (int *)0x0) {
      pCVar2 = *(CNodeVariable **)(*piVar8 + 8);
      D3DXShader_CNodeVariable_Print(pCVar2);
      ((code)pCVar2)(piVar8);
    }
    *(int **)((int)&self->field_0x8 + 4) = piVar4;
    ExceptionList = local_10;
    return self;
  }
  piVar4[2] = 0;
  piVar4[1] = (int)&Base__RefCountBaseMultiThreaded___vftable_;
  *piVar4 = (int)&SoftwareD3DSurface9__GhidraVftable_vftable_for_NoImpl_IDirect3DSurface9__;
  piVar4[1] = (int)&SoftwareD3DSurface9__GhidraVftable_vftable_for_Base__RefCountBaseMultiThreaded__;
  piVar4[3] = 0;
  piVar4[4] = 0;
  uVar5 = 0;
  local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),5);
  piVar4[5] = param_2;
  piVar4[6] = param_3;
  piVar4[9] = 0;
  do {
    if (param_4 == ((GhidraExtAny *)&DAT_100210d0)[uVar5 * 2]) {
      iVar1 = *(int *)(&UNK_100210d4 + uVar5 * 8);
      if (iVar1 != -1) {
        piVar4[7] = iVar1;
        piVar4[10] = param_4;
        piVar4[8] = iVar1 * param_2;
        pvVar6 = VirtualAlloc((LPVOID)0x0,iVar1 * param_2 * param_3,0x1000,4);
        piVar4[3] = (int)pvVar6;
        if (pvVar6 == (LPVOID)0x0) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7ff8fff2);
        }
        if (param_1 != (SoftwareD3DDevice9 *)0x0) {
          pCVar2 = *(CNodeVariable **)(*(int *)param_1 + 4);
          pSVar7 = param_1;
          D3DXShader_CNodeVariable_Print(pCVar2);
          ((code)pCVar2)(pSVar7,uVar3);
        }
        piVar8 = (int *)piVar4[4];
        if (piVar8 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar8 + 8);
          D3DXShader_CNodeVariable_Print(pCVar2);
          ((code)pCVar2)(piVar8);
        }
        piVar4[4] = (int)param_1;
        if (piVar4 != (int *)0x0) {
          pCVar2 = *(CNodeVariable **)(*piVar4 + 4);
          piVar8 = piVar4;
          D3DXShader_CNodeVariable_Print(pCVar2);
          ((code)pCVar2)(piVar8);
        }
        goto LAB_100ee5d8;
      }
      break;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 5);
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x7789f794);
}

// ==========================================================================
// SoftwareD3DTexture9__GhidraQ_scalar_deleting_destructor
// Address: 100ee620   Size: 71 bytes
// Mangled: ??_GSoftwareD3DTexture9@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall SoftwareD3DTexture9__GhidraQ_scalar_deleting_destructor(unsigned int)
    */

void * __thiscall
SoftwareD3DTexture9___scalar_deleting_destructor_(SoftwareD3DTexture9 *self,uint param_1)

{
  CNodeVariable *this_00;
  int *piVar1;
  
  piVar1 = *(int **)((int)&self->field_0x8 + 4);
  if (piVar1 != (int *)0x0) {
    this_00 = *(CNodeVariable **)(*piVar1 + 8);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(piVar1);
    *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
  }
  *(undefined ***)(self->pad_0x0 + 4) = &Base__RefCountBaseMultiThreaded___vftable_;
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x10);
  }
  return self;
}

// ==========================================================================
// QueryInterface
// Address: 100ee670   Size: 139 bytes
// Mangled: ?QueryInterface@SoftwareD3DTexture9@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall SoftwareD3DTexture9_QueryInterface(struct _GUID const &,void * *)
    */

long SoftwareD3DTexture9_QueryInterface(SoftwareD3DTexture9 *self,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  _GUID *p_Var1;
  ulong *puVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_3 == (void **)0x0) {
    return -0x7ff8ffa9;
  }
  puVar2 = (ulong*)&__GUID_85c31227_3de5_4f00_9b3a_f11ac38c18b5;
  uVar3 = 0xc;
  p_Var1 = param_2;
  while (p_Var1->Data1 == *puVar2) {
    p_Var1 = (_GUID *)&p_Var1->Data2;
    puVar2 = puVar2 + 1;
    bVar4 = uVar3 < 4;
    uVar3 = uVar3 - 4;
    if (bVar4) goto LAB_100ee6c1;
  }
  puVar2 = (ulong*)&__GUID_00000000_0000_0000_c000_000000000046;
  uVar3 = 0xc;
  do {
    if (param_2->Data1 != *puVar2) {
      *param_3 = (void *)0x0;
      return -0x7fffbffe;
    }
    param_2 = (_GUID *)&param_2->Data2;
    puVar2 = puVar2 + 1;
    bVar4 = 3 < uVar3;
    uVar3 = uVar3 - 4;
  } while (bVar4);
LAB_100ee6c1:
  *param_3 = self;
  this_00 = *(CNodeVariable **)(*(int *)self->pad_0x0 + 4);
  D3DXShader_CNodeVariable_Print(this_00);
  ((code)this_00)(self);
  return 0;
}

// ==========================================================================
// SoftwareD3DTexture9__GetSurfaceLevel
// Address: 100ee710   Size: 59 bytes
// Mangled: ?GetSurfaceLevel@SoftwareD3DTexture9@@UAGJIPAPAUIDirect3DSurface9@@@Z
// ==========================================================================
/* public: virtual long __stdcall SoftwareD3DTexture9_GetSurfaceLevel(unsigned int,struct
   IDirect3DSurface9 * *) */

long SoftwareD3DTexture9_GetSurfaceLevel
               (SoftwareD3DTexture9 *self,uint param_2,IDirect3DSurface9 **param_3)

{
  CNodeVariable *this_00;
  IDirect3DSurface9 *pIVar1;
  
  if ((param_2 == 0) && (param_3 != (IDirect3DSurface9 **)0x0)) {
    pIVar1 = *(IDirect3DSurface9 **)((int)&self->field_0x8 + 4);
    *param_3 = pIVar1;
    this_00 = *(CNodeVariable **)(*(int *)pIVar1 + 4);
    D3DXShader_CNodeVariable_Print(this_00);
    ((code)this_00)(pIVar1);
    return 0;
  }
  return -0x7789f794;
}

// ==========================================================================
// SoftwareD3DTexture9__LockRect
// Address: 100ee760   Size: 57 bytes
// Mangled: ?LockRect@SoftwareD3DTexture9@@UAGJIPAU_D3DLOCKED_RECT@@PBUtagRECT@@K@Z
// ==========================================================================
/* public: virtual long __stdcall SoftwareD3DTexture9_LockRect(unsigned int,struct _D3DLOCKED_RECT
   *,struct tagRECT const *,unsigned long) */

long SoftwareD3DTexture9_LockRect
               (SoftwareD3DTexture9 *self,uint param_2,_D3DLOCKED_RECT *param_3,tagRECT *param_4,
               ulong param_5)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    piVar2 = *(int **)((int)&self->field_0x8 + 4);
    this_00 = *(CNodeVariable **)(*piVar2 + 0x34);
    D3DXShader_CNodeVariable_Print(this_00);
    lVar1 = ((code)this_00)(piVar2,param_3,param_4,param_5);
    return lVar1;
  }
  return -0x7789f794;
}

// ==========================================================================
// SoftwareD3DTexture9__UnlockRect
// Address: 100ee7a0   Size: 48 bytes
// Mangled: ?UnlockRect@SoftwareD3DTexture9@@UAGJI@Z
// ==========================================================================
/* public: virtual long __stdcall SoftwareD3DTexture9_UnlockRect(unsigned int) */

long SoftwareD3DTexture9_UnlockRect(SoftwareD3DTexture9 *self,uint param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    piVar2 = *(int **)((int)&self->field_0x8 + 4);
    this_00 = *(CNodeVariable **)(*piVar2 + 0x38);
    D3DXShader_CNodeVariable_Print(this_00);
    lVar1 = ((code)this_00)(piVar2);
    return lVar1;
  }
  return -0x7789f794;
}

// ==========================================================================
// SoftwareD3DTexture9__GetLevelDesc
// Address: 100ee7e0   Size: 51 bytes
// Mangled: ?GetLevelDesc@SoftwareD3DTexture9@@UAGJIPAU_D3DSURFACE_DESC@@@Z
// ==========================================================================
/* public: virtual long __stdcall SoftwareD3DTexture9_GetLevelDesc(unsigned int,struct
   _D3DSURFACE_DESC *) */

long SoftwareD3DTexture9_GetLevelDesc
               (SoftwareD3DTexture9 *self,uint param_2,_D3DSURFACE_DESC *param_3)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    piVar2 = *(int **)((int)&self->field_0x8 + 4);
    this_00 = *(CNodeVariable **)(*piVar2 + 0x30);
    D3DXShader_CNodeVariable_Print(this_00);
    lVar1 = ((code)this_00)(piVar2,param_3);
    return lVar1;
  }
  return -0x7789f794;
}

// ==========================================================================
// GetDevice
// Address: 100ee820   Size: 36 bytes
// Mangled: ?GetDevice@SoftwareD3DTexture9@@UAGJPAPAUIDirect3DDevice9@@@Z
// ==========================================================================
/* public: virtual long __stdcall SoftwareD3DTexture9_GetDevice(struct IDirect3DDevice9 * *) */

long SoftwareD3DTexture9_GetDevice(SoftwareD3DTexture9 *self,IDirect3DDevice9 **param_2)

{
  CNodeVariable *this_00;
  long lVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)&self->field_0x8 + 4);
  this_00 = *(CNodeVariable **)(*piVar2 + 0xc);
  D3DXShader_CNodeVariable_Print(this_00);
  lVar1 = ((code)this_00)(piVar2,param_2);
  return lVar1;
}

// ==========================================================================
// SoftwareD3DTexture9__GhidraQ_vector_deleting_destructorGhidraQ_adjustor_4
// Address: 100ee890   Size: 8 bytes
// Mangled: ??_ESoftwareD3DTexture9@@W3AEPAXI@Z
// ==========================================================================
/* [thunk]:public: virtual void * __thiscall SoftwareD3DTexture9__GhidraQ_vector_deleting____destructorGhidraQ_adjustor_4 (unsigned int) */

void * __thiscall
SoftwareD3DTexture9___vector_deleting_destructor__adjustor_4__
          (SoftwareD3DTexture9 *self,uint param_1)

{
  void *pvVar1;
  
  pvVar1 = _scalar_deleting_destructor_
                     ((SoftwareD3DTexture9 *)((int)&self[-1].field_0x8 + 4),param_1);
  return pvVar1;
}

