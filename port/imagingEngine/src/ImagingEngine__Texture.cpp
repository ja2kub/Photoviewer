// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: Texture
#include "../compat.h"

// ==========================================================================
// Texture__Texture
// Address: 100eab70   Size: 162 bytes
// Mangled: ??0Texture@ImagingEngine@@IAE@PAVDevice@1@ABUtagSIZE@@W4PixelFormat@IImageBuffer@API@@_N@Z
// ==========================================================================
/* protected: __thiscall ImagingEngine_Texture_Texture(class Device *,struct
   tagSIZE const &,enum PixelFormat,bool) */

Texture * __thiscall
ImagingEngine_Texture_Texture
          (Texture *self,Device *param_1,tagSIZE *param_2,PixelFormat param_3,bool param_4)

{
  int iVar1;
  void *pvVar2;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  pvVar2 = ExceptionList;
  puStack_c = &DAT_101c3eb3;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  *(undefined4 *)(self->pad_0x0 + 4) = 0;
  *(Device **)&self->field_0x8 = param_1;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  iVar1 = *(int *)param_2;
  *(int *)((int)&self->field_0x8 + 4) = iVar1;
  *(undefined4 *)&self->field_0x10 = *(undefined4 *)(param_2 + 4);
  *(PixelFormat *)((int)&self->field_0x10 + 4) = param_3;
  *(bool *)&self->field_0x18 = param_4;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  local_8 = 2;
  if (((iVar1 < 1) || (*(int *)&self->field_0x10 < 1)) || (4 < (param_3 & 0xffff))) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7ff8ffa9);
  }
  ExceptionList = pvVar2;
  return self;
}

// ==========================================================================
// ImagingEngine__Texture__dtor_Texture
// Address: 100eac20   Size: 129 bytes
// Mangled: ??1Texture@ImagingEngine@@MAE@XZ
// ==========================================================================
/* protected: virtual __thiscall ImagingEngine__Texture__dtor_Texture(void) */

void __thiscall ImagingEngine__Texture__dtor_Texture(Texture *self)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int *piVar3;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101be230;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  *(undefined ***)self->pad_0x0 = &_vftable_;
  local_8 = 0;
  piVar3 = *(int **)&self->field_0x20;
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3,uVar2);
  }
  local_8 = 1;
  piVar3 = *(int **)((int)&self->field_0x18 + 4);
  if (piVar3 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*piVar3 + 8);
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar3);
  }
  *(undefined ***)self->pad_0x0 = &Base__RefCountBaseMultiThreaded___vftable_;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// Texture__IsLost
// Address: 100eacb0   Size: 457 bytes
// Mangled: ?IsLost@Texture@ImagingEngine@@QBE_NXZ
// ==========================================================================
/* public: bool __thiscall ImagingEngine_Texture_IsLost(void)const  */

bool __thiscall ImagingEngine_Texture_IsLost(Texture *self)

{
  CNodeVariable *pCVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  undefined4 *puVar5;
  int **ppiVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *local_1c;
  int *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c3eed;
  local_10 = ExceptionList;
  uVar2 = ___security_cookie ^ (int)register0x00000010 - 4U;
  if (*(char *)&self->field_0x18 != '\0') {
    return false;
  }
  piVar7 = *(int **)(*(int *)&self->field_0x8 + 4);
  pCVar1 = *(CNodeVariable **)(*piVar7 + 0xc);
  ExceptionList = &local_10;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)(piVar7,uVar2);
  if ((iVar3 == -0x7789f798) || (iVar3 == -0x7789f797)) {
    ExceptionList = local_10;
    return true;
  }
  if (iVar3 < 0) {
    if (iVar3 != -0x7789fe84) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
LAB_100ead34:
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafffb);
  }
  local_18 = (int *)0x0;
  local_8 = 0;
  piVar7 = *(int **)((int)&self->field_0x18 + 4);
  pCVar1 = *(CNodeVariable **)(*piVar7 + 0xc);
  ppiVar6 = &local_18;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar3 = ((code)pCVar1)(piVar7,ppiVar6);
  if (iVar3 < 0) {
    if (iVar3 != -0x7789fe84) {
      if (iVar3 == -0x7789f798) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x79eafffc);
      }
                    /* WARNING: Subroutine does not return */
      Base__Throw(iVar3);
    }
    goto LAB_100ead34;
  }
  puVar5 = *(undefined4 **)(*(int *)&self->field_0x8 + 4);
  GhidraSub(&(local_8), 0, 1) = 1;
  if (local_18 == (int *)0x0) {
    if (puVar5 == (undefined4 *)0x0) {
      bVar4 = true;
      goto LAB_100eae33;
    }
  }
  else if (puVar5 != (undefined4 *)0x0) {
    local_14 = (int *)0x0;
    local_1c = (int *)0x0;
    pCVar1 = *(CNodeVariable **)*local_18;
    ppiVar6 = &local_14;
    puVar8 = (undefined4*)&__GUID_00000000_0000_0000_c000_000000000046;
    piVar7 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar7,puVar8,ppiVar6);
    pCVar1 = *(CNodeVariable **)*puVar5;
    ppiVar6 = &local_1c;
    puVar8 = (undefined4*)&__GUID_00000000_0000_0000_c000_000000000046;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(puVar5,puVar8,ppiVar6);
    bVar4 = local_14 == local_1c;
    GhidraSub(&(local_8), 0, 1) = 2;
    if (local_1c != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*local_1c + 8);
      piVar7 = local_1c;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar7);
    }
    local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),3);
    if (local_14 != (int *)0x0) {
      pCVar1 = *(CNodeVariable **)(*local_14 + 8);
      piVar7 = local_14;
      D3DXShader_CNodeVariable_Print(pCVar1);
      ((code)pCVar1)(piVar7);
    }
    goto LAB_100eae33;
  }
  bVar4 = false;
LAB_100eae33:
  local_8 = 4;
  if (local_18 != (int *)0x0) {
    pCVar1 = *(CNodeVariable **)(*local_18 + 8);
    piVar7 = local_18;
    D3DXShader_CNodeVariable_Print(pCVar1);
    ((code)pCVar1)(piVar7);
  }
  ExceptionList = local_10;
  return (bool)(bVar4 ^ 1);
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// Texture__Allocate
// Address: 100eae80   Size: 189 bytes
// Mangled: ?Allocate@Texture@ImagingEngine@@QAEXXZ
// ==========================================================================
/* public: void __thiscall ImagingEngine_Texture_Allocate(void) */

void __thiscall ImagingEngine_Texture_Allocate(Texture *self)

{
  CNodeVariable *this_00;
  _func_bool_bool *p_Var1;
  bool bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  _D3DFORMAT *p_Var10;
  undefined1 *puVar11;
  undefined1 uVar12;
  undefined4 uVar13;
  
  p_Var1 = ImagingEngine__Texture__s_pfnAllocationCallback;
  if (*(int *)((int)&self->field_0x18 + 4) == 0) {
    if (ImagingEngine__Texture__s_pfnAllocationCallback != (_func_bool_bool *)0x0) {
      uVar12 = *(undefined1 *)&self->field_0x18;
      D3DXShader_CNodeVariable_Print((CNodeVariable *)ImagingEngine__Texture__s_pfnAllocationCallback);
      bVar2 = (*p_Var1)((bool)uVar12);
      if (!bVar2) {
                    /* WARNING: Subroutine does not return */
        Base__Throw(-0x79eafffb);
      }
    }
    puVar11 = (undefined1 *)((int)&self->field_0x18 + 4);
    iVar5 = *(int *)((int)&self->field_0x10 + 4);
    piVar6 = *(int **)(*(int *)&self->field_0x8 + 4);
    this_00 = *(CNodeVariable **)(*piVar6 + 0x5c);
    if (4 < (ushort)iVar5) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x7ff8ffa9);
    }
    uVar13 = 0;
    uVar3 = 0;
    if (*(char *)&self->field_0x18 != '\0') {
      uVar3 = 2;
    }
    p_Var10 = (&GhidraQ_enum__D3DFORMAT___stdcall_ImagingEngine__PixelFormats__GetDXFormat_API__IImageBuffer__PixelFormat(_kaD3dFormat)[iVar5]);
    uVar4 = (uint)(*(char *)&self->field_0x18 == '\0');
    uVar9 = 1;
    uVar8 = *(undefined4 *)&self->field_0x10;
    uVar7 = *(undefined4 *)((int)&self->field_0x8 + 4);
    D3DXShader_CNodeVariable_Print(this_00);
    iVar5 = ((code)this_00)(piVar6,uVar7,uVar8,uVar9,uVar4,p_Var10,uVar3,puVar11,uVar13);
    if (iVar5 == -0x7789f794) {
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafcf7);
    }
    Errors__CheckD3DHrOrThrow((long)piVar6);
  }
  return;
}
#endif

// ==========================================================================
// Texture__GetSurface
// Address: 100eaf50   Size: 89 bytes
// Mangled: ?GetSurface@Texture@ImagingEngine@@IAEXPAPAUIDirect3DSurface9@@@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine_Texture_GetSurface(struct IDirect3DSurface9 * *) */

void __thiscall ImagingEngine_Texture_GetSurface(Texture *self,IDirect3DSurface9 **param_1)

{
  CNodeVariable *this_00;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  Allocate(self);
  piVar2 = *(int **)((int)&self->field_0x18 + 4);
  uVar3 = 0;
  this_00 = *(CNodeVariable **)(*piVar2 + 0x48);
  D3DXShader_CNodeVariable_Print(this_00);
  iVar1 = ((code)this_00)(piVar2,uVar3,param_1);
  if (-1 < iVar1) {
    return;
  }
  if (iVar1 == -0x7789fe84) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafffb);
  }
  if (iVar1 == -0x7789f798) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafffc);
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar1);
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// Texture__CopyFrom
// Address: 100eb130   Size: 1276 bytes
// Mangled: ?CopyFrom@Texture@ImagingEngine@@QAEXABV12@PBUtagRECT@@PBUtagPOINT@@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_Texture_CopyFrom(class Texture const
   &,struct tagRECT const *,struct tagPOINT const *) */

void ImagingEngine_Texture_CopyFrom(Texture *self,Texture *param_1,tagRECT *param_2,tagPOINT *param_3)

{
  CNodeVariable *pCVar1;
  PixelFormat PVar2;
  undefined1 *puVar3;
  byte bVar4;
  Texture *pTVar5;
  int *piVar6;
  byte extraout_var;
  int iVar7;
  uint uVar8;
  tagRECT *unaff_EDI;
  bool bVar9;
  Texture *pTVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  Device *pDVar13;
  _D3DFORMAT *p_Var14;
  _D3DFORMAT *p_Var15;
  Texture *pTVar16;
  tagRECT local_98;
  RectT_ImagingEngine_IntegerTypes local_88;
  Device *local_78;
  Device *local_74;
  Texture *local_6c;
  Texture *local_68;
  tagPOINT local_64;
  Device *local_5c;
  Texture *local_58;
  RectT_ImagingEngine_IntegerTypes local_54;
  tagRECT local_44;
  tagRECT local_34;
  Texture *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c3f9b;
  local_1c = ExceptionList;
  pTVar5 = (Texture *)(___security_cookie ^ (int)register0x00000010 - 0x10U);
  ExceptionList = &local_1c;
  local_6c = (Texture *)param_3;
  GhidraSub(&(local_88.field_0x8), 4, 4) = *(int *)&GhidraSub(&(param_1), 0x10, 8);
  local_68 = param_1;
  GhidraSub(&(local_88.field_0x8), 0, 4) = *(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
  GhidraSub(&(local_88.pad_0x0), 0, 4) = 0;
  GhidraSub(&(local_88.pad_0x0), 4, 4) = 0;
  local_5c = (Device *)0x0;
  local_64.x = 0;
  local_58 = (Texture *)0x0;
  local_64.y = 0;
  local_24 = pTVar5;
  puVar3 = (undefined1 *)((int)register0x00000010 + -4);
  if (param_2 != (tagRECT *)0x0) {
    local_64.x = param_2->left;
    local_64.y = param_2->top;
    local_5c = (Device *)local_64.x;
    local_58 = (Texture *)local_64.y;
    RectT_ImagingEngine_IntegerTypes__Intersect(&local_88,param_2);
    puVar3 = puStack_20;
  }
  puStack_20 = puVar3;
  RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
            ((RectT_ImagingEngine_IntegerTypes *)&local_44,&local_64,
             (tagSIZE *)((int)&self->field_0x8 + 4));
  if (local_6c != (Texture *)0x0) {
    local_78 = *(Device **)local_6c->pad_0x0;
    iVar7 = (int)local_5c >> 0x1f;
    bVar9 = local_5c < local_78;
    local_5c = (Device *)((int)local_5c - (int)local_78);
    uVar8 = (iVar7 - ((int)local_78 >> 0x1f)) - (uint)bVar9;
    if (((int)uVar8 < -1) || ((0x7fffffff < uVar8 && (local_5c < (Device *)0x80000000)))) {
LAB_100eb627:
      local_74 = local_78;
                    /* WARNING: Subroutine does not return */
      Base_SafeIntOnOverflow();
    }
    if ((0 < (int)uVar8) || ((-1 < (int)uVar8 && ((Device *)0x7fffffff < local_5c))))
    goto LAB_100eb627;
    local_74 = *(Device **)(local_6c->pad_0x0 + 4);
    iVar7 = (int)local_58 >> 0x1f;
    bVar9 = local_58 < local_74;
    local_58 = (Texture *)((int)local_58 - (int)local_74);
    uVar8 = (iVar7 - ((int)local_74 >> 0x1f)) - (uint)bVar9;
    local_6c = (Texture *)local_74;
    local_64.x = (LONG)local_5c;
    if ((((int)uVar8 < -1) ||
        (((0x7fffffff < uVar8 && (local_58 < (Texture *)0x80000000)) || (0 < (int)uVar8)))) ||
       ((-1 < (int)uVar8 && ((Texture *)0x7fffffff < local_58)))) goto LAB_100eb627;
    local_98.left = local_44.left;
    local_98.top = local_44.top;
    local_98.right = local_44.right;
    local_98.bottom = local_44.bottom;
    piVar6 = (int *)PointT_ImagingEngine_IntegerTypes__operator_minus
                              ((PointT_ImagingEngine_IntegerTypes *)&local_78);
    iVar7 = piVar6[1];
    RectT_ImagingEngine_IntegerTypes__OffsetRectX
              ((RectT_ImagingEngine_IntegerTypes *)&local_44,*piVar6);
    RectT_ImagingEngine_IntegerTypes__OffsetRectY
              ((RectT_ImagingEngine_IntegerTypes *)&local_44,iVar7);
    RectT_ImagingEngine_IntegerTypes__Intersect
              ((RectT_ImagingEngine_IntegerTypes *)&local_44,&local_98);
    local_64.x = (LONG)local_5c;
    local_64.y = (LONG)local_58;
  }
  local_34.left = GhidraSub(&(local_88.pad_0x0), 0, 4);
  local_34.top = GhidraSub(&(local_88.pad_0x0), 4, 4);
  local_34.right = (int)local_88.field_0x8;
  local_34.bottom = GhidraSub(&(local_88.field_0x8), 4, 4);
  RectT_ImagingEngine_IntegerTypes__Intersect
            ((RectT_ImagingEngine_IntegerTypes *)&local_34,&local_44);
  if ((local_34.left < local_34.right) && (local_34.top < local_34.bottom)) {
    GhidraSub(&(local_54.pad_0x0), 0, 4) = local_34.left;
    GhidraSub(&(local_54.pad_0x0), 4, 4) = local_34.top;
    GhidraSub(&(local_54.field_0x8), 0, 4) = local_34.right;
    GhidraSub(&(local_54.field_0x8), 4, 4) = local_34.bottom;
    piVar6 = (int *)PointT_ImagingEngine_IntegerTypes__operator_minus
                              ((PointT_ImagingEngine_IntegerTypes *)&local_64);
    iVar7 = piVar6[1];
    RectT_ImagingEngine_IntegerTypes__OffsetRectX(&local_54,*piVar6);
    RectT_ImagingEngine_IntegerTypes__OffsetRectY(&local_54,iVar7);
    pTVar16 = local_68;
    if ((self != local_68) || ((local_5c != (Device *)0x0 || (local_58 != (Texture *)0x0)))) {
      local_5c = *(Device **)&self->field_0x8;
      if (*(char *)&local_5c->field_0x40 == '\0') {
        if (*(char *)&self->field_0x18 == '\0') {
          if (*(char *)&local_68->field_0x18 == '\0') {
            local_74 = *(Device **)((int)&self->field_0x10 + 4);
            local_58 = *(Texture **)((int)&local_68->field_0x10 + 4);
            local_6c = (Texture *)0x0;
            local_14 = 8;
            Device__GetIDirect3D9((IDirect3D9 **)pTVar5);
            pTVar16 = local_6c;
            local_64.y = *(undefined4 *)(*(int *)local_6c->pad_0x0 + 0x34);
            if ((4 < (ushort)local_74) ||
               (p_Var15 = (&GhidraQ_enum__D3DFORMAT___stdcall_ImagingEngine__PixelFormats__GetDXFormat_API__IImageBuffer__PixelFormat(_kaD3dFormat)[(int)local_74], 4 < (ushort)local_58)) {
                    /* WARNING: Subroutine does not return */
              Base__Throw(-0x7ff8ffa9);
            }
            p_Var14 = (&GhidraQ_enum__D3DFORMAT___stdcall_ImagingEngine__PixelFormats__GetDXFormat_API__IImageBuffer__PixelFormat(_kaD3dFormat)[(int)local_58];
            uVar12 = 1;
            uVar11 = *(undefined4 *)((int)&local_5c->field_0x40 + 4);
            pTVar10 = local_6c;
            D3DXShader_CNodeVariable_Print((CNodeVariable *)local_64.y);
            ((code)local_64.y)(pTVar10,uVar11,uVar12,p_Var14,p_Var15);
            bVar4 = extraout_var >> 7 ^ 1;
            local_64.y = (LONG)bVar4;
            local_14 = 9;
            if (pTVar16 != (Texture *)0x0) {
              pCVar1 = *(CNodeVariable **)(*(int *)pTVar16->pad_0x0 + 8);
              D3DXShader_CNodeVariable_Print(pCVar1);
              ((code)pCVar1)(pTVar16);
              bVar4 = (byte)local_64.y;
            }
            local_14 = 0xffffffff;
            if (bVar4 == 0) {
              RenderTextureToTexture(local_68,&local_34,pTVar5,unaff_EDI);
              goto LAB_100eb3d5;
            }
          }
          else {
            PVar2 = *(PixelFormat *)((int)&local_68->field_0x10 + 4);
            if (*(PixelFormat *)((int)&self->field_0x10 + 4) != PVar2) {
              bVar9 = Device__IsFormatSupportedInHardware(local_5c,PVar2);
              if (bVar9) {
                RectT_ImagingEngine_IntegerTypes__Size
                          ((RectT_ImagingEngine_IntegerTypes *)&local_34);
                local_64.y = (LONG)BasePrivate__New(0x24,true);
                local_14 = 4;
                if ((Texture *)local_64.y == (Texture *)0x0) {
                  local_58 = (Texture *)0x0;
                }
                else {
                  local_58 = (Texture *)local_64.y;
                  Texture((Texture *)local_64.y,*(Device **)&self->field_0x8,(tagSIZE *)&local_78,
                          *(PixelFormat *)((int)&pTVar16->field_0x10 + 4),false);
                  *(undefined ***)GhidraSub(&(local_58), 0x0, 8) = &_vftable_;
                  if (local_58 != (Texture *)0x0) {
                    *(int *)(GhidraSub(&(local_58), 0x0, 8) + 4) = *(int *)(GhidraSub(&(local_58), 0x0, 8) + 4) + 1;
                  }
                }
                local_14 = 5;
                local_64.x = 0;
                local_64.y = 0;
                local_6c = local_58;
                RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
                          ((RectT_ImagingEngine_IntegerTypes *)&local_44,&local_64,
                           (tagSIZE *)&local_78);
                pTVar10 = local_58;
                DirectCopyFromUsingD3DX
                          (local_58,pTVar16,(RectT_ImagingEngine_IntegerTypes *)&local_34,
                           (RectT_ImagingEngine_IntegerTypes *)&local_44);
                RenderTextureToTexture(pTVar10,&local_44,pTVar5,unaff_EDI);
                PtrRef_ImagingEngine_SystemTexture__dtor_PtrRef_ImagingEngine_SystemTexture
                          ((PtrRef_ImagingEngine_SystemTexture *)&local_6c);
              }
              else {
                RectT_ImagingEngine_IntegerTypes__Size
                          ((RectT_ImagingEngine_IntegerTypes *)&local_34);
                local_64.y = (LONG)BasePrivate__New(0x44,true);
                local_14 = 6;
                if ((SystemTexture *)local_64.y == (SystemTexture *)0x0) {
                  local_68 = (Texture *)0x0;
                }
                else {
                  local_68 = (Texture *)
                             SystemTexture__SystemTexture
                                       ((SystemTexture *)local_64.y,*(Device **)&self->field_0x8,
                                        (tagSIZE *)&local_78,
                                        *(PixelFormat *)((int)&self->field_0x10 + 4));
                  if (local_68 != (Texture *)0x0) {
                    *(int *)(local_68->pad_0x0 + 4) = *(int *)(local_68->pad_0x0 + 4) + 1;
                  }
                }
                local_14 = 7;
                local_64.x = 0;
                local_64.y = 0;
                local_6c = local_68;
                RectT_ImagingEngine_IntegerTypes__RectT_ImagingEngine_IntegerTypes
                          ((RectT_ImagingEngine_IntegerTypes *)&local_44,&local_64,
                           (tagSIZE *)&local_78);
                pTVar5 = local_68;
                DirectCopyFromUsingD3DX
                          (local_68,pTVar16,(RectT_ImagingEngine_IntegerTypes *)&local_34,
                           (RectT_ImagingEngine_IntegerTypes *)&local_44);
                DirectCopyFromUsingD3DX
                          (self,pTVar5,(RectT_ImagingEngine_IntegerTypes *)&local_44,
                           (RectT_ImagingEngine_IntegerTypes *)&local_34);
                PtrRef_ImagingEngine_SystemTexture__dtor_PtrRef_ImagingEngine_SystemTexture
                          ((PtrRef_ImagingEngine_SystemTexture *)&local_6c);
              }
              goto LAB_100eb3d5;
            }
          }
        }
        else if (((*(char *)&local_68->field_0x18 == '\0') &&
                 (*(int *)((int)&self->field_0x10 + 4) == *(int *)((int)&local_68->field_0x10 + 4)))
                && (self != local_68)) {
          local_5c = (Device *)0x0;
          local_58 = (Texture *)0x0;
          local_14 = 3;
          GetSurface(local_68,(IDirect3DSurface9 **)&local_5c);
          GetSurface(self,(IDirect3DSurface9 **)&local_58);
          piVar6 = *(int **)(*(int *)&self->field_0x8 + 4);
          pCVar1 = *(CNodeVariable **)(*piVar6 + 0x80);
          pDVar13 = local_5c;
          pTVar5 = local_58;
          D3DXShader_CNodeVariable_Print(pCVar1);
          iVar7 = ((code)pCVar1)(piVar6,pDVar13,pTVar5);
          Base__PtrRef_IDirect3DSurface9__dtor_PtrRef_IDirect3DSurface9
                    ((PtrRef_IDirect3DSurface9 *)&local_58);
          local_14 = 0xffffffff;
          Base__PtrRef_IDirect3DSurface9__dtor_PtrRef_IDirect3DSurface9
                    ((PtrRef_IDirect3DSurface9 *)&local_5c);
          if (-1 < iVar7) goto LAB_100eb3d5;
        }
      }
      DirectCopyFromUsingD3DX
                (self,local_68,(RectT_ImagingEngine_IntegerTypes *)&local_34,&local_54);
    }
  }
LAB_100eb3d5:
  ExceptionList = local_1c;
  __security_check_cookie((uint)local_24 ^ (int)register0x00000010 - 0x10U);
  return;
}
#endif

// ==========================================================================
// DirectCopyFromUsingD3DX
// Address: 100eb640   Size: 324 bytes
// Mangled: ?DirectCopyFromUsingD3DX@Texture@ImagingEngine@@IAEXABV12@ABU?$RectT@UIntegerTypes@ImagingEngine@@@2@1@Z
// ==========================================================================
/* protected: void __thiscall ImagingEngine_Texture_DirectCopyFromUsingD3DX(class
   Texture const &,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes>
   const &,struct ImagingEngine__RectT<struct ImagingEngine__IntegerTypes> const &) */

void __thiscall
ImagingEngine_Texture_DirectCopyFromUsingD3DX
          (Texture *self,Texture *param_1,RectT_ImagingEngine_IntegerTypes *param_2,
          RectT_ImagingEngine_IntegerTypes *param_3)

{
  CNodeVariable *pCVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_ECX;
  int *piVar5;
  int **ppiVar6;
  IDirect3DSurface9 *pIVar7;
  undefined4 uVar8;
  IDirect3DSurface9 **ppIVar9;
  IDirect3DSurface9 *local_18;
  int *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_101c3fe5;
  local_10 = ExceptionList;
  uVar3 = ___security_cookie ^ (int)register0x00000010 - 4U;
  ExceptionList = &local_10;
  local_18 = (IDirect3DSurface9 *)0x0;
  local_14 = (int *)0x0;
  local_8 = 3;
  Allocate(param_1);
  piVar5 = *(int **)((int)&GhidraSub(&(param_1), 0x18, 8) + 4);
  pCVar1 = *(CNodeVariable **)(*piVar5 + 0x48);
  ppIVar9 = &local_18;
  uVar8 = 0;
  D3DXShader_CNodeVariable_Print(pCVar1);
  iVar4 = ((code)pCVar1)(piVar5,uVar8,ppIVar9,uVar3);
  if (iVar4 < 0) {
LAB_100eb6ac:
    if (iVar4 == -0x7789fe84) {
      iVar4 = -0x79eafffb;
      goto LAB_100eb6c3;
    }
    if (iVar4 != -0x7789f798) goto LAB_100eb6c3;
  }
  else {
    Allocate(self);
    piVar5 = *(int **)((int)&self->field_0x18 + 4);
    pCVar1 = *(CNodeVariable **)(*piVar5 + 0x48);
    ppiVar6 = &local_14;
    uVar8 = 0;
    D3DXShader_CNodeVariable_Print(pCVar1);
    iVar4 = ((code)pCVar1)(piVar5,uVar8,ppiVar6);
    if ((iVar4 < 0) ||
       (iVar4 = _D3DXLoadSurfaceFromSurface_32
                          (local_14,(tagRECT *)param_3,local_18,extraout_ECX,(tagRECT *)param_2,1),
       iVar4 < 0)) goto LAB_100eb6ac;
    bVar2 = IsLost(param_1);
    if ((!bVar2) && (bVar2 = IsLost(self), !bVar2)) {
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),4);
      if (local_14 != (int *)0x0) {
        pCVar1 = *(CNodeVariable **)(*local_14 + 8);
        piVar5 = local_14;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(piVar5);
        local_14 = (int *)0x0;
      }
      local_8 = 5;
      if (local_18 != (IDirect3DSurface9 *)0x0) {
        pCVar1 = *(CNodeVariable **)(*(int *)local_18 + 8);
        pIVar7 = local_18;
        D3DXShader_CNodeVariable_Print(pCVar1);
        ((code)pCVar1)(pIVar7);
      }
      ExceptionList = local_10;
      return;
    }
  }
  iVar4 = -0x79eafffc;
LAB_100eb6c3:
                    /* WARNING: Subroutine does not return */
  Base__Throw(iVar4);
}

// ==========================================================================
// RenderTextureToTexture
// Address: 100eb790   Size: 1191 bytes
// Mangled: ?RenderTextureToTexture@Texture@ImagingEngine@@SGXPAV12@PBUtagRECT@@PBV12@1@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_Texture_RenderTextureToTexture(class
   Texture *,struct tagRECT const *,class Texture const *,struct
   tagRECT const *) */

void ImagingEngine_Texture_RenderTextureToTexture
               (Texture *param_1,tagRECT *param_2,Texture *param_3,tagRECT *param_4)

{
  bool bVar1;
  DXEffect *pDVar2;
  DXVertexBuffer *pDVar3;
  VideoTextureLock *self;
  VideoTexture *in_ECX;
  DXEffect *this_00;
  int *in_EDX;
  float fVar4;
  DXEffectCompilerMacro *pDVar5;
  DXEffect *pDVar6;
  undefined1 local_d4 [12];
  float local_c8;
  float local_c4;
  undefined4 local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  undefined4 local_ac;
  float local_a8;
  float local_a4;
  float local_a0;
  float local_9c;
  undefined4 local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  undefined4 local_84;
  float local_80;
  float local_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  undefined4 local_5c;
  float local_58;
  float local_54;
  LPCRITICAL_SECTION local_50;
  char local_4c;
  Texture *local_48;
  int local_44;
  int local_40;
  LONG local_3c;
  LONG local_38;
  LONG local_34;
  LONG local_30;
  int *local_2c;
  DXVertexBuffer *local_28;
  DXEffect *local_24;
  undefined1 *puStack_20;
  void *local_1c;
  undefined *puStack_18;
  undefined4 local_14;
  
  puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
  local_14 = 0xffffffff;
  puStack_18 = &DAT_101c4030;
  local_1c = ExceptionList;
  ExceptionList = &local_1c;
  local_28 = (DXVertexBuffer *)param_2;
  local_48 = param_1;
  if (*(int *)(*(int *)&in_ECX->field_0x8 + 4) != *(int *)(*(int *)&GhidraSub(&(param_1), 0x8, 8) + 4)) {
    puStack_20 = (undefined1 *)((int)register0x00000010 + -4);
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x7fff0001);
  }
  local_2c = in_EDX;
  bVar1 = IsLost(param_1);
  if (bVar1) {
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafffc);
  }
  if (local_28 == (DXVertexBuffer *)0x0) {
    local_30 = *(LONG *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
    local_3c = *(LONG *)&GhidraSub(&(param_1), 0x10, 8);
    local_34 = 0;
    local_38 = 0;
  }
  else {
    local_34 = *(LONG *)GhidraSub(&(local_28), 0x0, 8);
    local_38 = *(LONG *)((int)local_28 + 4);
    local_30 = *(LONG *)&GhidraSub(&(local_28), 0x8, 8);
    local_3c = *(LONG *)((int)local_28 + 0xc);
  }
  if (local_2c == (int *)0x0) {
    local_2c = *(int **)((int)&in_ECX->field_0x8 + 4);
    local_28 = *(DXVertexBuffer **)in_ECX->pad_0x10;
    local_40 = 0;
    local_44 = 0;
  }
  else {
    local_40 = *local_2c;
    local_44 = local_2c[1];
    local_28 = (DXVertexBuffer *)local_2c[3];
    local_2c = (int *)local_2c[2];
  }
  local_50 = (LPCRITICAL_SECTION)(*(int *)&in_ECX->field_0x8 + 0x28);
  local_4c = '\0';
  ATL_CCritSecLock_Lock((CCritSecLock *)&local_50);
  local_14 = 0;
  local_24 = *(DXEffect **)&in_ECX->field_0x8;
  if (*(int *)((int)local_24 + 0x74) == 0) {
    pDVar6 = (DXEffect *)0x1;
    pDVar5 = (DXEffectCompilerMacro *)0x8;
    pDVar2 = BasePrivate__New(8,true);
    if (pDVar2 == (DXEffect *)0x0) {
      pDVar2 = (DXEffect *)0x0;
    }
    else {
      *(undefined4 *)pDVar2 = 0;
      *(DXEffect **)(pDVar2 + 4) = local_24;
    }
    this_00 = *(DXEffect **)((int)local_24 + 0x74);
    if (this_00 != pDVar2) {
      if (this_00 != (DXEffect *)0x0) {
        pDVar5 = (DXEffectCompilerMacro *)0x100eb90a;
        DXEffect___scalar_deleting_destructor_(this_00,(uint)this_00);
        pDVar6 = this_00;
      }
      *(DXEffect **)((int)local_24 + 0x74) = pDVar2;
      this_00 = pDVar2;
    }
    DXEffect__Load(this_00,&kabCopySurfaceEffectFx,0x314,pDVar5,(ulong)pDVar6);
    DXEffect__SetTechnique(*(DXEffect **)((int)local_24 + 0x74),"Image");
    param_1 = local_48;
  }
  local_24 = *(DXEffect **)((int)local_24 + 0x74);
  if (local_34 < local_30) {
    if (local_38 < local_3c) {
      local_6c = (float)*(int *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
      local_58 = ((float)local_34 + 0.5) / local_6c;
      local_7c = ((float)local_38 + 0.5) / (float)*(int *)&GhidraSub(&(param_1), 0x10, 8);
      local_6c = ((float)local_30 + 0.5) / local_6c;
      local_54 = ((float)local_3c + 0.5) / (float)*(int *)&GhidraSub(&(param_1), 0x10, 8);
      goto LAB_100eba5f;
    }
  }
  local_58 = -1.0;
  local_7c = -1.0;
  local_6c = -1.0;
  local_54 = -1.0;
LAB_100eba5f:
  local_5c = 0x3f800000;
  local_70 = 0x3f800000;
  local_84 = 0x3f800000;
  local_98 = 0x3f800000;
  fVar4 = (float)*(int *)((int)&in_ECX->field_0x8 + 4);
  local_ac = 0x3f800000;
  local_c0 = 0x3f800000;
  local_c8 = ((float)local_40 + (float)local_40) / fVar4 - 1.0;
  local_c4 = 1.0 - ((float)local_44 + (float)local_44) / (float)*(int *)in_ECX->pad_0x10;
  local_b4 = ((float)(int)local_2c + (float)(int)local_2c) / fVar4 - 1.0;
  fVar4 = (float)(int)local_28;
  local_28 = (DXVertexBuffer *)0x0;
  local_9c = 1.0 - (fVar4 + fVar4) / (float)*(int *)in_ECX->pad_0x10;
  GhidraSub(&(local_14), 0, 1) = 1;
  local_bc = local_58;
  local_b8 = local_7c;
  local_b0 = local_c4;
  local_a8 = local_6c;
  local_a4 = local_7c;
  local_a0 = local_b4;
  local_94 = local_6c;
  local_90 = local_54;
  local_8c = local_c8;
  local_88 = local_c4;
  local_80 = local_58;
  local_78 = local_b4;
  local_74 = local_9c;
  local_68 = local_54;
  local_64 = local_c8;
  local_60 = local_9c;
  pDVar3 = BasePrivate__New(0x14,true);
  if (pDVar3 == (DXVertexBuffer *)0x0) {
    pDVar3 = (DXVertexBuffer *)0x0;
  }
  else {
    *(undefined4 *)pDVar3->pad_0x0 = *(undefined4 *)&in_ECX->field_0x8;
    *(undefined4 *)((int)pDVar3->pad_0x0 + 4) = 0;
    *(undefined4 *)&pDVar3->field_0x8 = 0;
    *(undefined4 *)((int)&pDVar3->field_0x8 + 4) = 0;
    *(undefined4 *)&pDVar3->field_0x10 = 0;
  }
  Base__Ptr_ImagingEngine_DXVertexBuffer____operator_assign((Ptr_ImagingEngine_DXVertexBuffer *)&local_28,pDVar3);
  pDVar3 = local_28;
  DXVertexBuffer__SetVertexData(local_28,0x102,&local_c8,6,0x14);
  DXEffect__SetTexture(local_24,"Input0",local_48);
  if (in_ECX->pad_0x10[8] == '\0') {
    self = (VideoTextureLock *)
           VideoTextureLock__VideoTextureLock((VideoTextureLock *)local_d4,in_ECX,pDVar3);
    GhidraSub(&(local_14), 0, 1) = 2;
    VideoTextureLock__RenderEffect(self,local_24);
    VideoTextureLock__dtor_VideoTextureLock((VideoTextureLock *)local_d4);
  }
  if (pDVar3 != (DXVertexBuffer *)0x0) {
    if (*(void **)&pDVar3->field_0x10 != (void *)0x0) {
      BasePrivate__Delete(*(void **)&pDVar3->field_0x10);
      *(undefined4 *)&pDVar3->field_0x10 = 0;
    }
    operator_delete(pDVar3,0x14);
  }
  if (local_4c != '\0') {
    LeaveCriticalSection(local_50);
  }
  ExceptionList = local_1c;
  return;
}
