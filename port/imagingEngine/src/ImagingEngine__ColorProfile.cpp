// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: ColorProfile
#include "../compat.h"

// ==========================================================================
// ImagingEngine__ColorProfile__GhidraQ_vector_deleting_destructor
// Address: 100cc720   Size: 40 bytes
// Mangled: ??_EColorProfile@ImagingEngine@@UAEPAXI@Z
// ==========================================================================
/* public: virtual void * __thiscall ImagingEngine__ColorProfile__GhidraQ_vector_deleting____destructor(unsigned int) */

void * __thiscall
ImagingEngine__ColorProfile___vector_deleting_destructor_(ColorProfile *self,uint param_1)

{
  dtor_ColorProfile(self);
  if ((param_1 & 1) != 0) {
    operator_delete(self,0x170);
  }
  return self;
}

// ==========================================================================
// ColorProfile__ColorProfile
// Address: 100cc900   Size: 497 bytes
// Mangled: ??0ColorProfile@ImagingEngine@@QAE@XZ
// ==========================================================================
/* public: __thiscall ImagingEngine_ColorProfile_ColorProfile(void) */

ColorProfile * __thiscall ImagingEngine_ColorProfile_ColorProfile(ColorProfile *self)

{
  *(undefined4 *)&self->field_0x88 = 0;
  *(undefined4 *)((int)&self->field_0x88 + 4) = 0;
  *(undefined4 *)&self->field_0x90 = 0;
  *(undefined4 *)((int)&self->field_0x90 + 4) = 0;
  *(undefined4 *)&self->field_0x18 = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined4 *)((int)&self->field_0x78 + 4) = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  *(undefined4 *)&self->field_0x70 = 0;
  *(undefined4 *)((int)&self->field_0x70 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  *(undefined4 *)&self->field_0xd0 = 0;
  *(undefined4 *)((int)&self->field_0xd0 + 4) = 0;
  *(undefined4 *)&self->field_0xd8 = 0;
  *(undefined4 *)((int)&self->field_0xd8 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  *(undefined4 *)&self->field_0xc0 = 0;
  *(undefined4 *)((int)&self->field_0xc0 + 4) = 0;
  *(undefined4 *)&self->field_0xc8 = 0;
  *(undefined4 *)((int)&self->field_0xc8 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  *(undefined4 *)&self->field_0xb0 = 0;
  *(undefined4 *)((int)&self->field_0xb0 + 4) = 0;
  *(undefined4 *)&self->field_0xb8 = 0;
  *(undefined4 *)((int)&self->field_0xb8 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  *(undefined4 *)&self->field_0xa0 = 0;
  *(undefined4 *)((int)&self->field_0xa0 + 4) = 0;
  *(undefined4 *)&self->field_0xa8 = 0;
  *(undefined4 *)((int)&self->field_0xa8 + 4) = 0;
  *(undefined4 *)(self->pad_0x100 + 100) = 0;
  *(undefined ***)self->pad_0x0 = &ColorProfileSRGB___vftable_;
  *(undefined4 *)&self->field_0x8 = 0;
  *(undefined4 *)&self->field_0x20 = 0;
  *(undefined4 *)&self->field_0x28 = 0;
  *(undefined4 *)&self->field_0x30 = 0;
  *(undefined4 *)&self->field_0x38 = 0;
  *(undefined4 *)&self->field_0x40 = 0;
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined1 *)&self->field_0xe0 = 1;
  *(undefined4 *)&self->field_0x168 = 0;
  *(undefined2 *)((int)&self->field_0x168 + 4) = 0;
  *(undefined8 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined4 *)((int)&self->field_0x78 + 4) = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
  *(undefined4 *)&self->field_0x88 = 0;
  *(undefined4 *)((int)&self->field_0x88 + 4) = 0;
  self->field_0x90 = 0x3ff0000000000000;
  self->field_0x70 = 0x3ff0000000000000;
  self->field_0x50 = 0x3ff0000000000000;
  *(undefined4 *)&self->field_0xa0 = 0;
  *(undefined4 *)((int)&self->field_0xa0 + 4) = 0;
  *(undefined4 *)&self->field_0xa8 = 0;
  *(undefined4 *)((int)&self->field_0xa8 + 4) = 0;
  *(undefined4 *)&self->field_0xb0 = 0;
  *(undefined4 *)((int)&self->field_0xb0 + 4) = 0;
  *(undefined4 *)&self->field_0xc0 = 0;
  *(undefined4 *)((int)&self->field_0xc0 + 4) = 0;
  *(undefined4 *)&self->field_0xc8 = 0;
  *(undefined4 *)((int)&self->field_0xc8 + 4) = 0;
  *(undefined4 *)&self->field_0xd0 = 0;
  *(undefined4 *)((int)&self->field_0xd0 + 4) = 0;
  self->field_0xd8 = 0x3ff0000000000000;
  self->field_0xb8 = 0x3ff0000000000000;
  self->field_0x98 = 0x3ff0000000000000;
  memset((void *)((int)&self->field_0xe0 + 4),0,0x80);
  return self;
}

// ==========================================================================
// ColorProfile__dtor_ColorProfile
// Address: 100ccb00   Size: 236 bytes
// Mangled: ??1ColorProfile@ImagingEngine@@UAE@XZ
// ==========================================================================
/* public: virtual __thiscall ImagingEngine__ColorProfile__dtor_ColorProfile(void) */

void __thiscall ImagingEngine__ColorProfile__dtor_ColorProfile(ColorProfile *self)

{
  void *pvVar1;
  int iVar2;
  
  *(undefined ***)self->pad_0x0 = &ColorProfileSRGB___vftable_;
  if (*(int *)&self->field_0x8 != 0) {
    iVar2 = CloseColorProfile(*(int *)&self->field_0x8);
    if (iVar2 != 0) {
      *(undefined4 *)&self->field_0x8 = 0;
    }
  }
  if (*(void **)(self->pad_0x100 + 100) != (void *)0x0) {
    BasePrivate__Delete(*(void **)(self->pad_0x100 + 100));
    *(undefined4 *)(self->pad_0x100 + 100) = 0;
  }
  pvVar1 = *(void **)((int)&self->field_0x40 + 4);
  if (pvVar1 != (void *)0x0) {
    BasePrivate__Delete(pvVar1);
    *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  }
  pvVar1 = *(void **)((int)&self->field_0x38 + 4);
  if (pvVar1 != (void *)0x0) {
    BasePrivate__Delete(pvVar1);
    *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  }
  pvVar1 = *(void **)((int)&self->field_0x30 + 4);
  if (pvVar1 != (void *)0x0) {
    BasePrivate__Delete(pvVar1);
    *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  }
  pvVar1 = *(void **)((int)&self->field_0x28 + 4);
  if (pvVar1 != (void *)0x0) {
    BasePrivate__Delete(pvVar1);
    *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  }
  pvVar1 = *(void **)((int)&self->field_0x20 + 4);
  if (pvVar1 != (void *)0x0) {
    BasePrivate__Delete(pvVar1);
    *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  }
  pvVar1 = *(void **)((int)&self->field_0x18 + 4);
  if (pvVar1 != (void *)0x0) {
    BasePrivate__Delete(pvVar1);
    *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  }
  if (*(void **)&self->field_0x18 != (void *)0x0) {
    BasePrivate__Delete(*(void **)&self->field_0x18);
    *(undefined4 *)&self->field_0x18 = 0;
  }
  return;
}

// ==========================================================================
// ColorProfile__EnsureColorDirectory
// Address: 100ccc00   Size: 472 bytes
// Mangled: ?EnsureColorDirectory@ColorProfile@ImagingEngine@@SG?AVString@Base@@ABV34@@Z
// ==========================================================================
/* public: static class String __stdcall
   ImagingEngine_ColorProfile_EnsureColorDirectory(class String const &) */

void ImagingEngine_ColorProfile_EnsureColorDirectory(String *param_1)

{
  int *piVar1;
  ushort uVar2;
  CNodeVariable *pCVar3;
  CStringData *pCVar4;
  wchar_t *pwVar5;
  int iVar6;
  CAtlStringMgr *pCVar7;
  undefined4 *in_ECX;
  ushort *puVar8;
  int *in_EDX;
  undefined4 *puVar9;
  undefined4 *local_224;
  int local_220;
  ushort local_21c;
  undefined1 local_21a [518];
  CStringData *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c314b;
  local_10 = ExceptionList;
  pCVar4 = (CStringData *)(___security_cookie ^ (uint)(local_21a + 0x216));
  ExceptionList = &local_10;
  local_224 = in_ECX;
  local_14 = pCVar4;
  pwVar5 = wcspbrk((wchar_t *)*in_EDX,L":\\");
  if ((pwVar5 == (wchar_t *)0x0) || ((int)pwVar5 - *in_EDX >> 1 == -1)) {
    memset(&local_21c,0,0x208);
    local_224 = (undefined4 *)0x104;
    iVar6 = GetColorDirectoryW(0,&local_21c,&local_224);
    if (iVar6 == 0) {
      pCVar4 = ATL__CSimpleStringT_unsigned_short_0__CloneData(pCVar4);
      *in_ECX = pCVar4 + 0x10;
    }
    else {
      local_8 = 0;
      pCVar7 = Base__String__GetBaseStringManager();
      local_8 = 0xffffffff;
      if (pCVar7 == (CAtlStringMgr *)0x0) {
        ATL__BaseAtlThrow(-0x7fffbffb);
      }
      pCVar3 = *(CNodeVariable **)(*(int *)pCVar7 + 0xc);
      D3DXShader_CNodeVariable_Print(pCVar3);
      local_220 = ((code)pCVar3)();
      local_220 = local_220 + 0x10;
      local_8 = 1;
      if (((uint)&local_21c & 0xffff0000) == 0) {
        ATL__CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short__LoadStringW((CStringT_unsigned_short_StrTraitBase_unsigned_short_ATL_ChTraitsCRT_unsigned_short *)&local_220,(uint)&local_21c & 0xffff);
      }
      else {
        puVar8 = &local_21c;
        do {
          uVar2 = *puVar8;
          puVar8 = puVar8 + 1;
        } while (uVar2 != 0);
        ((code)ATL_CSimpleStringT_unsigned_short_0__SetString)((CSimpleStringT_unsigned_short_0 *)&local_220,&local_21c,
                   (int)puVar8 - (int)local_21a >> 1);
      }
      local_8 = 2;
      ((code)ATL_CSimpleStringT_unsigned_short_0__Append)((CSimpleStringT_unsigned_short_0 *)&local_220,(ushort *)L"\\",1);
      ATL__CSimpleStringT_unsigned_short_0__Append
                ((CSimpleStringT_unsigned_short_0 *)&local_220,(ushort *)*in_EDX,
                 *(int *)((ushort *)*in_EDX + -6));
      iVar6 = local_220;
      puVar9 = (undefined4 *)(local_220 + -0x10);
      pCVar4 = ATL__CSimpleStringT_unsigned_short_0__CloneData(pCVar4);
      *in_ECX = pCVar4 + 0x10;
      LOCK();
      piVar1 = (int *)(iVar6 + -4);
      iVar6 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar6 + -1 < 1) {
        pCVar3 = *(CNodeVariable **)(*(int *)*puVar9 + 4);
        D3DXShader_CNodeVariable_Print(pCVar3);
        ((code)pCVar3)(puVar9);
      }
    }
  }
  else {
    pCVar4 = ATL__CSimpleStringT_unsigned_short_0__CloneData(pCVar4);
    *in_ECX = pCVar4 + 0x10;
  }
  ExceptionList = local_10;
  __security_check_cookie((uint)local_14 ^ (uint)(local_21a + 0x216));
  return;
}

// ==========================================================================
// ColorProfile__OpenColorProfileW
// Address: 100ccde0   Size: 541 bytes
// Mangled: ?OpenColorProfileW@ColorProfile@ImagingEngine@@CGPAXPBUtagPROFILE@ICM@@@Z
// ==========================================================================
/* private: static void * __stdcall ImagingEngine_ColorProfile_OpenColorProfileW(struct
   tagPROFILE const *) */

void * ImagingEngine_ColorProfile_OpenColorProfileW(tagPROFILE *param_1)

{
  int *piVar1;
  int iVar2;
  short sVar3;
  CNodeVariable *pCVar4;
  short *psVar5;
  String *pSVar6;
  wchar_t *pwVar7;
  void *pvVar8;
  undefined1 *puVar9;
  int *in_ECX;
  short *psVar10;
  wchar_t *pwVar11;
  undefined8 local_12c;
  int local_124;
  short *local_120;
  wchar_t *local_11c;
  undefined1 *local_118;
  undefined1 local_114 [256];
  String *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c319b;
  local_10 = ExceptionList;
  pSVar6 = (String *)(___security_cookie ^ (uint)(local_114 + 0x110));
  ExceptionList = &local_10;
  local_14 = pSVar6;
  if (*in_ECX == 1) {
    Base_String_String((String *)&local_11c,(ushort *)in_ECX[1],(uint)in_ECX[2] >> 1);
    pwVar11 = local_11c;
    local_8 = 0;
    pwVar7 = wcspbrk(local_11c,L":\\");
    if ((pwVar7 == (wchar_t *)0x0) || ((int)pwVar7 - (int)pwVar11 >> 1 == -1)) {
      EnsureColorDirectory(pSVar6);
      psVar5 = local_120;
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      local_124 = in_ECX[2];
      local_12c = *(undefined8 *)in_ECX;
      local_118 = local_114;
      if (local_120 == (short *)0x0) {
        local_118 = (undefined1 *)0x0;
      }
      else {
        psVar10 = local_120;
        do {
          sVar3 = *psVar10;
          psVar10 = psVar10 + 1;
        } while (sVar3 != 0);
        iVar2 = ((int)psVar10 - (int)(local_120 + 1) >> 1) + 1;
        if (iVar2 < 0) {
          ATL__BaseAtlThrow(-0x7ff8ffa9);
        }
        if (iVar2 < 0x81) {
LAB_100ccf3a:
          puVar9 = local_114;
        }
        else {
          puVar9 = (undefined1 *)o_calloc(iVar2,2);
          local_118 = puVar9;
          if (puVar9 == (undefined1 *)0x0) {
            ATL__BaseAtlThrow(-0x7ff8fff2);
            goto LAB_100ccf3a;
          }
        }
        if (iVar2 * 2 != 0) {
          memcpy(puVar9,local_120,iVar2 * 2);
        }
        ATL_AtlCrtErrorCheck((int)pSVar6);
      }
      local_12c = CONCAT44(local_118,(undefined4)local_12c);
      local_124 = *(int *)(local_120 + -6) * 2 + 2;
      local_120 = (short *)OpenColorProfileW(&local_12c,1,1,3);
      if (local_118 != local_114) {
        o_free(local_118);
      }
      psVar10 = psVar5 + -8;
      LOCK();
      piVar1 = (int *)(psVar5 + -2);
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 + -1 < 1) {
        pCVar4 = *(CNodeVariable **)(**(int **)psVar10 + 4);
        D3DXShader_CNodeVariable_Print(pCVar4);
        ((code)pCVar4)(psVar10);
      }
      pwVar11 = local_11c + -8;
      LOCK();
      local_11c = local_11c + -2;
      iVar2 = *(int *)local_11c;
      *(int *)local_11c = *(int *)local_11c + -1;
      UNLOCK();
      if (iVar2 + -1 < 1) {
        pCVar4 = *(CNodeVariable **)(**(int **)pwVar11 + 4);
        D3DXShader_CNodeVariable_Print(pCVar4);
        ((code)pCVar4)(pwVar11);
      }
      goto LAB_100cce85;
    }
    pwVar7 = pwVar11 + -8;
    LOCK();
    pwVar11 = pwVar11 + -2;
    iVar2 = *(int *)pwVar11;
    *(int *)pwVar11 = *(int *)pwVar11 + -1;
    UNLOCK();
    if (iVar2 + -1 < 1) {
      pCVar4 = *(CNodeVariable **)(**(int **)pwVar7 + 4);
      D3DXShader_CNodeVariable_Print(pCVar4);
      ((code)pCVar4)(pwVar7);
    }
  }
  OpenColorProfileW(in_ECX,1,1,3);
LAB_100cce85:
  ExceptionList = local_10;
  pvVar8 = (void *)__security_check_cookie((uint)local_14 ^ (uint)(local_114 + 0x110));
  return pvVar8;
}

// ==========================================================================
// ReadColorantData
// Address: 100cd010   Size: 287 bytes
// Mangled: ?ReadColorantData@ColorProfile@ImagingEngine@@CG_NPAXW4icTagSignature@2@PAUCIEXYZNumber@2@@Z
// ==========================================================================
/* private: static bool __stdcall ImagingEngine_ColorProfile_ReadColorantData(void *,enum
   icTagSignature,struct CIEXYZNumber *) */

bool ImagingEngine_ColorProfile_ReadColorantData
               (void *param_1,icTagSignature param_2,CIEXYZNumber *param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  void *pvVar9;
  int iVar10;
  undefined4 in_ECX;
  undefined4 in_EDX;
  bool bVar11;
  undefined4 local_c;
  uint local_8;
  
  local_8 = 0;
  local_c = 0;
  GetColorProfileElement(in_ECX,in_EDX,0,&local_8,0,&local_c);
  pvVar9 = BasePrivate__New(local_8,true);
  iVar10 = GetColorProfileElement(in_ECX,in_EDX,0,&local_8,pvVar9,&local_c);
  if ((iVar10 == 0) || (local_8 < 0x14)) {
    bVar11 = false;
  }
  else {
    bVar11 = true;
    uVar1 = *(undefined1 *)((int)pvVar9 + 0xd);
    uVar2 = *(undefined1 *)((int)pvVar9 + 0xc);
    uVar3 = *(undefined1 *)((int)pvVar9 + 0xe);
    uVar4 = *(undefined1 *)((int)pvVar9 + 0xf);
    uVar5 = *(undefined1 *)((int)pvVar9 + 0x11);
    *(double *)param_1 =
         (double)CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)pvVar9 + 8),
                                            *(undefined1 *)((int)pvVar9 + 9)),
                                   *(undefined1 *)((int)pvVar9 + 10)),
                          *(undefined1 *)((int)pvVar9 + 0xb)) * 1.52587890625e-05;
    uVar6 = *(undefined1 *)((int)pvVar9 + 0x10);
    uVar7 = *(undefined1 *)((int)pvVar9 + 0x12);
    uVar8 = *(undefined1 *)((int)pvVar9 + 0x13);
    *(double *)((int)param_1 + 8) =
         (double)CONCAT31(CONCAT21(CONCAT11(uVar2,uVar1),uVar3),uVar4) * 1.52587890625e-05;
    *(double *)((int)param_1 + 0x10) =
         (double)CONCAT31(CONCAT21(CONCAT11(uVar6,uVar5),uVar7),uVar8) * 1.52587890625e-05;
  }
  if (pvVar9 != (void *)0x0) {
    BasePrivate__Delete(pvVar9);
  }
  return bVar11;
}

// ==========================================================================
// ReadTRCData
// Address: 100cd140   Size: 466 bytes
// Mangled: ?ReadTRCData@ColorProfile@ImagingEngine@@CG_NPAXW4icTagSignature@2@PAPAMPAK@Z
// ==========================================================================
/* private: static bool __stdcall ImagingEngine_ColorProfile_ReadTRCData(void *,enum
   icTagSignature,float * *,unsigned long *) */

bool ImagingEngine_ColorProfile_ReadTRCData
               (void *param_1,icTagSignature param_2,float **param_3,ulong *param_4)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  void *pvVar3;
  int iVar4;
  float *pfVar5;
  void *pvVar6;
  undefined4 in_ECX;
  undefined4 in_EDX;
  uint uVar7;
  bool bVar8;
  undefined1 *puVar9;
  undefined4 local_18;
  uint local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c31dd;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_14 = 0;
  local_18 = 0;
  *(undefined4 *)param_2 = 0;
  GetColorProfileElement(in_ECX,in_EDX,0,&local_14,0,&local_18);
  pvVar3 = BasePrivate__New(local_14,true);
  local_8 = 0;
  iVar4 = GetColorProfileElement(in_ECX,in_EDX,0,&local_14,pvVar3,&local_18);
  if ((iVar4 != 0) && (0xb < local_14)) {
    uVar7 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((int)pvVar3 + 8),
                                       *(undefined1 *)((int)pvVar3 + 9)),
                              *(undefined1 *)((int)pvVar3 + 10)),*(undefined1 *)((int)pvVar3 + 0xb))
    ;
    *(uint *)param_2 = uVar7;
    if ((uVar7 * 2 + 0xc <= local_14) && (uVar7 < 0x7ffffffa)) {
      puVar9 = (undefined1 *)((int)pvVar3 + 0xc);
      if (uVar7 != 0) {
        if (uVar7 == 1) {
          pfVar5 = BasePrivate__New(4,true);
          bVar8 = true;
          *(float **)param_1 = pfVar5;
          *pfVar5 = ((float)CONCAT11(*puVar9,*(undefined1 *)((int)pvVar3 + 0xd)) + 0.0) * 0.00390625
          ;
          goto LAB_100cd2ee;
        }
        pvVar6 = BasePrivate__New(-(uint)((int)((ulonglong)uVar7 * 4 >> 0x20) != 0) |
                                  (uint)((ulonglong)uVar7 * 4),true);
        uVar7 = 0;
        *(void **)param_1 = pvVar6;
        if (*(int *)param_2 != 0) {
          do {
            uVar2 = *puVar9;
            puVar1 = puVar9 + 1;
            puVar9 = puVar9 + 2;
            *(float *)((int)pvVar6 + uVar7 * 4) = ((float)CONCAT11(uVar2,*puVar1) + 0.0) / 65535.0;
            uVar7 = uVar7 + 1;
          } while (uVar7 < *(uint *)param_2);
        }
      }
      bVar8 = true;
      goto LAB_100cd2ee;
    }
  }
  bVar8 = false;
LAB_100cd2ee:
  if (pvVar3 != (void *)0x0) {
    BasePrivate__Delete(pvVar3);
  }
  ExceptionList = local_10;
  return bVar8;
}

// ==========================================================================
// ReadColorProfile
// Address: 100cd320   Size: 294 bytes
// Mangled: ?ReadColorProfile@ColorProfile@ImagingEngine@@CG_NPAXPAPAMPAK1212PAVCMatrix3X3@@PAUtagPROFILEHEADER@ICM@@@Z
// ==========================================================================
/* private: static bool __stdcall ImagingEngine_ColorProfile_ReadColorProfile(void *,float *
   *,unsigned long *,float * *,unsigned long *,float * *,unsigned long *,class CMatrix3X3 *,struct
   tagPROFILEHEADER *) */

bool ImagingEngine_ColorProfile_ReadColorProfile
               (void *param_1,float **param_2,ulong *param_3,float **param_4,ulong *param_5,
               float **param_6,ulong *param_7,CMatrix3X3 *param_8,tagPROFILEHEADER *param_9)

{
  bool bVar1;
  int iVar2;
  undefined4 in_ECX;
  void *in_EDX;
  CIEXYZNumber *unaff_ESI;
  float **unaff_EDI;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  undefined8 local_10;
  
  iVar2 = GetColorProfileHeader(in_ECX,param_7);
  if (iVar2 != 0) {
    bVar1 = ReadColorantData(&local_50,(icTagSignature)(intptr_t)unaff_EDI,unaff_ESI);
    if (bVar1) {
      bVar1 = ReadColorantData(&local_38,(icTagSignature)(intptr_t)unaff_EDI,unaff_ESI);
      if (bVar1) {
        bVar1 = ReadColorantData(&local_20,(icTagSignature)(intptr_t)unaff_EDI,unaff_ESI);
        if (bVar1) {
          *(undefined8 *)param_6 = local_50;
          *(undefined8 *)(param_6 + 6) = local_48;
          *(undefined8 *)(param_6 + 0xc) = local_40;
          *(undefined8 *)(param_6 + 2) = local_38;
          *(undefined8 *)(param_6 + 8) = local_30;
          *(undefined8 *)(param_6 + 0xe) = local_28;
          *(undefined8 *)(param_6 + 4) = local_20;
          *(undefined8 *)(param_6 + 10) = local_18;
          *(undefined8 *)(param_6 + 0x10) = local_10;
          bVar1 = ReadTRCData(in_EDX,(icTagSignature)(intptr_t)param_1,unaff_EDI,(ulong *)unaff_ESI);
          if (bVar1) {
            bVar1 = ReadTRCData(param_2,(icTagSignature)(intptr_t)param_3,unaff_EDI,(ulong *)unaff_ESI);
            if (bVar1) {
              bVar1 = ReadTRCData(param_4,(icTagSignature)(intptr_t)param_5,unaff_EDI,(ulong *)unaff_ESI);
              return bVar1;
            }
          }
        }
      }
    }
  }
  return false;
}

// ==========================================================================
// SampleCurve
// Address: 100cd450   Size: 108 bytes
// Mangled: ?SampleCurve@ColorProfile@ImagingEngine@@CGXMPAPAMPAK@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine_ColorProfile_SampleCurve(float,float * *,unsigned
   long *) */

void ImagingEngine_ColorProfile_SampleCurve(float param_1,float **param_2,ulong *param_3)

{
  void *pvVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  int iVar2;
  float10 fVar3;
  
  *in_EDX = 0x400;
  pvVar1 = BasePrivate__New(0x1000,true);
  *in_ECX = pvVar1;
  iVar2 = 0;
  do {
    fVar3 = powf((float)iVar2 / 1023.0);
    *(float *)((int)pvVar1 + iVar2 * 4) = (float)fVar3;
    iVar2 = iVar2 + 1;
  } while (iVar2 < 0x400);
  return;
}

// ==========================================================================
// ColorProfile__BuildSRgbProfile
// Address: 100cd4d0   Size: 143 bytes
// Mangled: ?BuildSRgbProfile@ColorProfile@ImagingEngine@@SGXPAUtagPROFILE@ICM@@PAPAE@Z
// ==========================================================================
/* public: static void __stdcall ImagingEngine_ColorProfile_BuildSRgbProfile(struct
   tagPROFILE *,unsigned char * *) */

void ImagingEngine_ColorProfile_BuildSRgbProfile(tagPROFILE *param_1,uchar **param_2)

{
  wchar_t *pwVar1;
  undefined4 *in_ECX;
  undefined4 *in_EDX;
  
  pwVar1 = BasePrivate__New(0x3a,true);
  builtin_wcsncpy(pwVar1,L"sRGB Color Space Profile.icm",0x1d);
  *in_ECX = 1;
  *in_EDX = pwVar1;
  in_ECX[1] = pwVar1;
  in_ECX[2] = 0x3a;
  return;
}

// ==========================================================================
// ColorProfile__AreProfilesIdentical
// Address: 100cd670   Size: 463 bytes
// Mangled: ?AreProfilesIdentical@ColorProfile@ImagingEngine@@SG_NPBUtagPROFILE@ICM@@0@Z
// ==========================================================================
/* public: static bool __stdcall ImagingEngine_ColorProfile_AreProfilesIdentical(struct
   tagPROFILE const *,struct tagPROFILE const *) */

bool ImagingEngine_ColorProfile_AreProfilesIdentical(tagPROFILE *param_1,tagPROFILE *param_2)

{
  uint uVar1;
  String *pSVar2;
  int iVar3;
  int *in_ECX;
  uint uVar4;
  int *in_EDX;
  int *piVar5;
  int *piVar6;
  String local_20 [4];
  String local_1c [4];
  undefined4 local_18;
  undefined4 local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c321d;
  local_10 = ExceptionList;
  pSVar2 = (String *)(___security_cookie ^ (uint)(local_1c + 0x18));
  if (in_ECX != in_EDX) {
    if (((in_ECX == (int *)0x0) || (in_EDX == (int *)0x0)) || (*in_ECX != *in_EDX)) {
      return false;
    }
    iVar3 = 1;
    if (*in_ECX != 1) {
      if (in_ECX[2] != in_EDX[2]) {
        return false;
      }
      iVar3 = *in_ECX;
    }
    piVar5 = (int *)in_ECX[1];
    piVar6 = (int *)in_EDX[1];
    if (piVar5 != piVar6) {
      if (piVar5 == (int *)0x0) {
        return false;
      }
      if (piVar6 == (int *)0x0) {
        return false;
      }
      uVar4 = in_ECX[2];
      if (iVar3 == 1) {
        if ((uint)in_EDX[2] <= uVar4) {
          uVar4 = in_EDX[2];
        }
        ExceptionList = &local_10;
        iVar3 = o__wcsnicmp(piVar5,piVar6,uVar4 >> 1);
        if (iVar3 != 0) {
          Base_String_String(local_20,(ushort *)in_ECX[1],(uint)in_ECX[2] >> 1);
          local_8 = 0;
          Base_String_String(local_1c,(ushort *)in_EDX[1],(uint)in_EDX[2] >> 1);
          GhidraSub(&(local_8), 0, 1) = 1;
          EnsureColorDirectory(pSVar2);
          local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
          EnsureColorDirectory(pSVar2);
          iVar3 = o__wcsicmp(local_18,local_14);
          if (iVar3 == 0) {
            Base__Path__dtor_Path((Path *)&local_14);
            Base__Path__dtor_Path((Path *)&local_18);
            Base__Path__dtor_Path((Path *)local_1c);
            Base__Path__dtor_Path((Path *)local_20);
            ExceptionList = local_10;
            return true;
          }
          Base__Path__dtor_Path((Path *)&local_14);
          Base__Path__dtor_Path((Path *)&local_18);
          Base__Path__dtor_Path((Path *)local_1c);
          Base__Path__dtor_Path((Path *)local_20);
          ExceptionList = local_10;
          return false;
        }
      }
      else {
        while (uVar1 = uVar4 - 4, 3 < uVar4) {
          if (*piVar5 != *piVar6) goto LAB_100cd716;
          piVar5 = piVar5 + 1;
          piVar6 = piVar6 + 1;
          uVar4 = uVar1;
        }
        if (uVar1 != 0xfffffffc) {
LAB_100cd716:
          if ((char)*piVar5 != (char)*piVar6) {
            return false;
          }
          if (uVar1 != 0xfffffffd) {
            if (*(char *)((int)piVar5 + 1) != *(char *)((int)piVar6 + 1)) {
              return false;
            }
            if (uVar1 != 0xfffffffe) {
              if (*(char *)((int)piVar5 + 2) != *(char *)((int)piVar6 + 2)) {
                return false;
              }
              if ((uVar1 != 0xffffffff) &&
                 (*(char *)((int)piVar5 + 3) != *(char *)((int)piVar6 + 3))) {
                return false;
              }
            }
          }
        }
      }
    }
  }
  ExceptionList = local_10;
  return true;
}

// ==========================================================================
// ColorProfile__AreProfilesEquivalent
// Address: 100cd850   Size: 156 bytes
// Mangled: ?AreProfilesEquivalent@ColorProfile@ImagingEngine@@QBE_NPBUtagPROFILE@ICM@@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine_ColorProfile_AreProfilesEquivalent(struct tagPROFILE
   const *)const  */

bool __thiscall
ImagingEngine_ColorProfile_AreProfilesEquivalent(ColorProfile *self,tagPROFILE *param_1)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  tagPROFILE *unaff_ESI;
  int *piVar5;
  tagPROFILE *unaff_EDI;
  
  bVar3 = AreProfilesIdentical(unaff_EDI,unaff_ESI);
  if (!bVar3) {
    if ((((param_1 == (tagPROFILE *)0x0) || (*(int *)((int)&self->field_0x8 + 4) != 1)) ||
        (*(int *)param_1 != 2)) ||
       ((uVar1 = *(uint *)&self->field_0x168, uVar1 != *(uint *)(param_1 + 8) || (uVar1 == 0)))) {
      return false;
    }
    piVar4 = *(int **)(self->pad_0x100 + 100);
    piVar5 = *(int **)(param_1 + 4);
    while (uVar2 = uVar1 - 4, 3 < uVar1) {
      if (*piVar4 != *piVar5) goto LAB_100cd8ad;
      piVar4 = piVar4 + 1;
      piVar5 = piVar5 + 1;
      uVar1 = uVar2;
    }
    if (uVar2 != 0xfffffffc) {
LAB_100cd8ad:
      if ((char)*piVar4 != (char)*piVar5) {
        return false;
      }
      if (uVar2 != 0xfffffffd) {
        if (*(char *)((int)piVar4 + 1) != *(char *)((int)piVar5 + 1)) {
          return false;
        }
        if (uVar2 != 0xfffffffe) {
          if (*(char *)((int)piVar4 + 2) != *(char *)((int)piVar5 + 2)) {
            return false;
          }
          if ((uVar2 != 0xffffffff) && (*(char *)((int)piVar4 + 3) != *(char *)((int)piVar5 + 3))) {
            return false;
          }
        }
      }
    }
  }
  return true;
}

// ==========================================================================
// ReverseCurve
// Address: 100cd900   Size: 250 bytes
// Mangled: ?ReverseCurve@ColorProfile@ImagingEngine@@CGXPBMKPAPAMPAK@Z
// ==========================================================================
/* private: static void __stdcall ImagingEngine_ColorProfile_ReverseCurve(float const *,unsigned
   long,float * *,unsigned long *) */

void ImagingEngine_ColorProfile_ReverseCurve
               (float *param_1,ulong param_2,float **param_3,ulong *param_4)

{
  float *pfVar1;
  uint uVar2;
  float *pfVar3;
  float *in_ECX;
  uint in_EDX;
  ulong unaff_EDI;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c324d;
  local_10 = ExceptionList;
  pfVar1 = (float *)(___security_cookie ^ (int)register0x00000010 - 4U);
  if (in_EDX == 0) {
    *(undefined4 *)param_2 = 0;
    *param_1 = 0.0;
    return;
  }
  ExceptionList = &local_10;
  if (in_EDX == 1) {
    *(undefined4 *)param_2 = 1;
    pfVar1 = BasePrivate__New(4,true);
    *pfVar1 = 1.0 / *in_ECX;
    *param_1 = (float)(intptr_t)pfVar1;
    ExceptionList = local_10;
    return;
  }
  if (in_EDX < 0x400) {
    in_EDX = 0x400;
  }
  uVar2 = 0x10000;
  if (in_EDX < 0x10000) {
    uVar2 = in_EDX;
  }
  *(uint *)param_2 = uVar2;
  pfVar3 = BasePrivate__New(-(uint)((int)((ulonglong)uVar2 * 4 >> 0x20) != 0) |
                            (uint)((ulonglong)uVar2 * 4),true);
  local_8 = 0;
  InvertCurve(pfVar3,*(ulong *)param_2,pfVar1,unaff_EDI);
  *param_1 = (float)(intptr_t)pfVar3;
  ExceptionList = local_10;
  return;
}

// ==========================================================================
// ColorProfile__Reset
// Address: 100cda00   Size: 601 bytes
// Mangled: ?Reset@ColorProfile@ImagingEngine@@AAEXXZ
// ==========================================================================
/* private: void __thiscall ImagingEngine_ColorProfile_Reset(void) */

void __thiscall ImagingEngine_ColorProfile_Reset(ColorProfile *self)

{
  void *pvVar1;
  int iVar2;
  
  if (*(int *)&self->field_0x8 != 0) {
    iVar2 = CloseColorProfile(*(int *)&self->field_0x8);
    if (iVar2 != 0) {
      *(undefined4 *)&self->field_0x8 = 0;
    }
  }
  *(undefined8 *)((int)&self->field_0x8 + 4) = 0;
  *(undefined4 *)((int)&self->field_0x10 + 4) = 0;
  if (*(void **)&self->field_0x18 != (void *)0x0) {
    BasePrivate__Delete(*(void **)&self->field_0x18);
    *(undefined4 *)&self->field_0x18 = 0;
  }
  pvVar1 = *(void **)((int)&self->field_0x18 + 4);
  if (pvVar1 != (void *)0x0) {
    BasePrivate__Delete(pvVar1);
    *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
  }
  *(undefined4 *)&self->field_0x20 = 0;
  pvVar1 = *(void **)((int)&self->field_0x20 + 4);
  if (pvVar1 != (void *)0x0) {
    BasePrivate__Delete(pvVar1);
    *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
  }
  *(undefined4 *)&self->field_0x28 = 0;
  pvVar1 = *(void **)((int)&self->field_0x28 + 4);
  if (pvVar1 != (void *)0x0) {
    BasePrivate__Delete(pvVar1);
    *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
  }
  *(undefined4 *)&self->field_0x30 = 0;
  pvVar1 = *(void **)((int)&self->field_0x30 + 4);
  if (pvVar1 != (void *)0x0) {
    BasePrivate__Delete(pvVar1);
    *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
  }
  *(undefined4 *)&self->field_0x38 = 0;
  pvVar1 = *(void **)((int)&self->field_0x38 + 4);
  if (pvVar1 != (void *)0x0) {
    BasePrivate__Delete(pvVar1);
    *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
  }
  *(undefined4 *)&self->field_0x40 = 0;
  pvVar1 = *(void **)((int)&self->field_0x40 + 4);
  if (pvVar1 != (void *)0x0) {
    BasePrivate__Delete(pvVar1);
    *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
  }
  *(undefined4 *)&self->field_0x48 = 0;
  *(undefined4 *)&self->field_0x58 = 0;
  *(undefined4 *)((int)&self->field_0x58 + 4) = 0;
  *(undefined4 *)&self->field_0x60 = 0;
  *(undefined4 *)((int)&self->field_0x60 + 4) = 0;
  *(undefined4 *)&self->field_0x68 = 0;
  *(undefined4 *)((int)&self->field_0x68 + 4) = 0;
  *(undefined4 *)&self->field_0x78 = 0;
  *(undefined4 *)((int)&self->field_0x78 + 4) = 0;
  *(undefined4 *)&self->field_0x80 = 0;
  *(undefined4 *)((int)&self->field_0x80 + 4) = 0;
  *(undefined4 *)&self->field_0x88 = 0;
  *(undefined4 *)((int)&self->field_0x88 + 4) = 0;
  self->field_0x90 = 0x3ff0000000000000;
  self->field_0x70 = 0x3ff0000000000000;
  self->field_0x50 = 0x3ff0000000000000;
  *(undefined4 *)&self->field_0xa0 = 0;
  *(undefined4 *)((int)&self->field_0xa0 + 4) = 0;
  *(undefined4 *)&self->field_0xa8 = 0;
  *(undefined4 *)((int)&self->field_0xa8 + 4) = 0;
  *(undefined4 *)&self->field_0xb0 = 0;
  *(undefined4 *)((int)&self->field_0xb0 + 4) = 0;
  *(undefined4 *)&self->field_0xc0 = 0;
  *(undefined4 *)((int)&self->field_0xc0 + 4) = 0;
  *(undefined4 *)&self->field_0xc8 = 0;
  *(undefined4 *)((int)&self->field_0xc8 + 4) = 0;
  *(undefined4 *)&self->field_0xd0 = 0;
  *(undefined4 *)((int)&self->field_0xd0 + 4) = 0;
  self->field_0xd8 = 0x3ff0000000000000;
  self->field_0xb8 = 0x3ff0000000000000;
  self->field_0x98 = 0x3ff0000000000000;
  *(undefined1 *)&self->field_0xe0 = 1;
  memset((void *)((int)&self->field_0xe0 + 4),0,0x80);
  if (*(void **)(self->pad_0x100 + 100) != (void *)0x0) {
    BasePrivate__Delete(*(void **)(self->pad_0x100 + 100));
    *(undefined4 *)(self->pad_0x100 + 100) = 0;
  }
  *(undefined4 *)&self->field_0x168 = 0;
  *(undefined2 *)((int)&self->field_0x168 + 4) = 0;
  return;
}

// ==========================================================================
// ColorProfile__LoadColorProfile
// Address: 100cdc60   Size: 1813 bytes
// Mangled: ?LoadColorProfile@ColorProfile@ImagingEngine@@QAEXPBUtagPROFILE@ICM@@_N@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_ColorProfile_LoadColorProfile(struct tagPROFILE
   const *,bool) */

void ImagingEngine_ColorProfile_LoadColorProfile(ColorProfile *self,tagPROFILE *param_1,bool param_2)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  CMatrix3X3 *pCVar9;
  int iVar10;
  void *pvVar11;
  CMatrix3X3 *pCVar12;
  double *pdVar13;
  SimpleColorProfileBytes_sRGB_WCS *pSVar14;
  ColorProfile *pCVar15;
  SimpleColorProfileBytes_scRGB_WCS *pSVar16;
  int *piVar17;
  int *piVar18;
  ulong *unaff_ESI;
  tagPROFILEHEADER *unaff_EDI;
  CMatrix3X3 local_70;
  undefined4 *local_1c;
  void *local_18;
  int local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c327d;
  local_10 = ExceptionList;
  pCVar9 = (CMatrix3X3 *)(___security_cookie ^ (int)register0x00000010 - 4U);
  ExceptionList = &local_10;
  if ((*(int *)&self->field_0x8 != 0) &&
     (iVar10 = CloseColorProfile(*(int *)&self->field_0x8), iVar10 != 0)) {
    *(undefined4 *)&self->field_0x8 = 0;
  }
  puVar1 = &self->field_0x168;
  *(undefined4 *)puVar1 = 0;
  if (*(void **)(self->pad_0x100 + 100) != (void *)0x0) {
    BasePrivate__Delete(*(void **)(self->pad_0x100 + 100));
    *(undefined4 *)(self->pad_0x100 + 100) = 0;
  }
  local_1c = (undefined4 *)((int)&self->field_0x8 + 4);
  *local_1c = 0;
  pvVar11 = OpenColorProfileW((tagPROFILE *)pCVar9);
  *(void **)&self->field_0x8 = pvVar11;
  if (pvVar11 != (void *)0x0) {
    local_14 = 0;
    iVar10 = IsColorProfileValid(pvVar11,&local_14);
    if (iVar10 == 0) {
      local_14 = 0;
    }
    else if ((local_14 != 0) && (*(uint *)(param_1 + 8) != 0)) {
      local_18 = BasePrivate__New(*(uint *)(param_1 + 8),true);
      pvVar11 = *(void **)&self->field_0x18;
      if (pvVar11 != local_18) {
        if (pvVar11 != (void *)0x0) {
          BasePrivate__Delete(pvVar11);
        }
        *(void **)&self->field_0x18 = local_18;
        pvVar11 = local_18;
      }
      memcpy(pvVar11,*(void **)(param_1 + 4),*(size_t *)(param_1 + 8));
      *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)param_1;
      *(undefined4 *)&self->field_0x10 = *(undefined4 *)&self->field_0x18;
      *(undefined4 *)((int)&self->field_0x10 + 4) = *(undefined4 *)(param_1 + 8);
      pvVar11 = *(void **)((int)&self->field_0x18 + 4);
      if (pvVar11 != (void *)0x0) {
        BasePrivate__Delete(pvVar11);
        *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
      }
      pvVar11 = *(void **)((int)&self->field_0x20 + 4);
      if (pvVar11 != (void *)0x0) {
        BasePrivate__Delete(pvVar11);
        *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
      }
      pvVar11 = *(void **)((int)&self->field_0x28 + 4);
      if (pvVar11 != (void *)0x0) {
        BasePrivate__Delete(pvVar11);
        *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
      }
      bVar8 = ReadColorProfile(&self->field_0x20,(float **)((int)&self->field_0x20 + 4),
                               (ulong *)&self->field_0x28,(float **)((int)&self->field_0x28 + 4),
                               (ulong *)&self->field_0x30,(float **)&self->field_0x50,
                               (ulong *)((int)&self->field_0xe0 + 4),pCVar9,unaff_EDI);
      *(bool *)&self->field_0xe0 = bVar8;
      pvVar11 = *(void **)((int)&self->field_0x30 + 4);
      if (pvVar11 != (void *)0x0) {
        BasePrivate__Delete(pvVar11);
        *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
      }
      pvVar11 = *(void **)((int)&self->field_0x38 + 4);
      if (pvVar11 != (void *)0x0) {
        BasePrivate__Delete(pvVar11);
        *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
      }
      pvVar11 = *(void **)((int)&self->field_0x40 + 4);
      if (pvVar11 != (void *)0x0) {
        BasePrivate__Delete(pvVar11);
        *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
      }
      if ((*(char *)&self->field_0xe0 == '\0') || (!param_2)) {
        *(undefined4 *)&self->field_0x38 = 0;
        *(undefined4 *)&self->field_0x40 = 0;
        *(undefined4 *)&self->field_0x48 = 0;
      }
      else {
        if ((((double)self->field_0x70 * (double)self->field_0x90 -
             (double)self->field_0x78 * (double)self->field_0x88) * (double)self->field_0x50 -
            ((double)self->field_0x68 * (double)self->field_0x90 -
            (double)self->field_0x80 * (double)self->field_0x78) * (double)self->field_0x58) +
            ((double)self->field_0x68 * (double)self->field_0x88 -
            (double)self->field_0x80 * (double)self->field_0x70) * (double)self->field_0x60 == 0.0)
        {
          *local_1c = 0;
          goto LAB_100cdec4;
        }
        pCVar12 = CMatrix3X3_Inverse((CMatrix3X3 *)&self->field_0x50,&local_70);
        uVar3 = *(undefined4 *)(pCVar12->pad_0x0 + 4);
        uVar4 = *(undefined4 *)&pCVar12->field_0x8;
        uVar5 = *(undefined4 *)((int)&pCVar12->field_0x8 + 4);
        *(undefined4 *)&self->field_0x98 = *(undefined4 *)pCVar12->pad_0x0;
        *(undefined4 *)((int)&self->field_0x98 + 4) = uVar3;
        *(undefined4 *)&self->field_0xa0 = uVar4;
        *(undefined4 *)((int)&self->field_0xa0 + 4) = uVar5;
        uVar3 = *(undefined4 *)((int)&pCVar12->field_0x10 + 4);
        uVar4 = *(undefined4 *)&pCVar12->field_0x18;
        uVar5 = *(undefined4 *)((int)&pCVar12->field_0x18 + 4);
        *(undefined4 *)&self->field_0xa8 = *(undefined4 *)&pCVar12->field_0x10;
        *(undefined4 *)((int)&self->field_0xa8 + 4) = uVar3;
        *(undefined4 *)&self->field_0xb0 = uVar4;
        *(undefined4 *)((int)&self->field_0xb0 + 4) = uVar5;
        uVar3 = *(undefined4 *)((int)&pCVar12->field_0x20 + 4);
        uVar4 = *(undefined4 *)&pCVar12->field_0x28;
        uVar5 = *(undefined4 *)((int)&pCVar12->field_0x28 + 4);
        *(undefined4 *)&self->field_0xb8 = *(undefined4 *)&pCVar12->field_0x20;
        *(undefined4 *)((int)&self->field_0xb8 + 4) = uVar3;
        *(undefined4 *)&self->field_0xc0 = uVar4;
        *(undefined4 *)((int)&self->field_0xc0 + 4) = uVar5;
        uVar3 = *(undefined4 *)((int)&pCVar12->field_0x30 + 4);
        uVar4 = *(undefined4 *)&pCVar12->field_0x38;
        uVar5 = *(undefined4 *)((int)&pCVar12->field_0x38 + 4);
        *(undefined4 *)&self->field_0xc8 = *(undefined4 *)&pCVar12->field_0x30;
        *(undefined4 *)((int)&self->field_0xc8 + 4) = uVar3;
        *(undefined4 *)&self->field_0xd0 = uVar4;
        *(undefined4 *)((int)&self->field_0xd0 + 4) = uVar5;
        self->field_0xd8 = pCVar12->field_0x40;
        ReverseCurve((float *)((int)&self->field_0x30 + 4),(ulong)&self->field_0x38,(float **)pCVar9
                     ,(ulong *)unaff_EDI);
        ReverseCurve((float *)((int)&self->field_0x38 + 4),(ulong)&self->field_0x40,(float **)pCVar9
                     ,(ulong *)unaff_EDI);
        ReverseCurve((float *)((int)&self->field_0x40 + 4),(ulong)&self->field_0x48,(float **)pCVar9
                     ,(ulong *)unaff_EDI);
      }
      if (*(int *)&self->field_0x20 == 1) {
        puVar2 = *(undefined4 **)((int)&self->field_0x18 + 4);
        local_1c = (undefined4 *)*puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          BasePrivate__Delete(puVar2);
          *(undefined4 *)((int)&self->field_0x18 + 4) = 0;
        }
        SampleCurve((float)(intptr_t)pCVar9,(float **)unaff_EDI,unaff_ESI);
      }
      if (*(int *)&self->field_0x28 == 1) {
        puVar2 = *(undefined4 **)((int)&self->field_0x20 + 4);
        local_1c = (undefined4 *)*puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          BasePrivate__Delete(puVar2);
          *(undefined4 *)((int)&self->field_0x20 + 4) = 0;
        }
        SampleCurve((float)(intptr_t)pCVar9,(float **)unaff_EDI,unaff_ESI);
      }
      if (*(int *)&self->field_0x30 == 1) {
        puVar2 = *(undefined4 **)((int)&self->field_0x28 + 4);
        local_1c = (undefined4 *)*puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          BasePrivate__Delete(puVar2);
          *(undefined4 *)((int)&self->field_0x28 + 4) = 0;
        }
        SampleCurve((float)(intptr_t)pCVar9,(float **)unaff_EDI,unaff_ESI);
      }
      if (*(int *)&self->field_0x38 == 1) {
        puVar2 = *(undefined4 **)((int)&self->field_0x30 + 4);
        local_1c = (undefined4 *)*puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          BasePrivate__Delete(puVar2);
          *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
        }
        SampleCurve((float)(intptr_t)pCVar9,(float **)unaff_EDI,unaff_ESI);
      }
      if (*(int *)&self->field_0x40 == 1) {
        puVar2 = *(undefined4 **)((int)&self->field_0x38 + 4);
        local_1c = (undefined4 *)*puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          BasePrivate__Delete(puVar2);
          *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
        }
        SampleCurve((float)(intptr_t)pCVar9,(float **)unaff_EDI,unaff_ESI);
      }
      if (*(int *)&self->field_0x48 == 1) {
        puVar2 = *(undefined4 **)((int)&self->field_0x40 + 4);
        local_1c = (undefined4 *)*puVar2;
        if (puVar2 != (undefined4 *)0x0) {
          BasePrivate__Delete(puVar2);
          *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
        }
        SampleCurve((float)(intptr_t)pCVar9,(float **)unaff_EDI,unaff_ESI);
      }
      *(undefined4 *)puVar1 = 0;
      if (*(void **)(self->pad_0x100 + 100) != (void *)0x0) {
        BasePrivate__Delete(*(void **)(self->pad_0x100 + 100));
        *(undefined4 *)(self->pad_0x100 + 100) = 0;
      }
      GetColorProfileFromHandle(*(undefined4 *)&self->field_0x8,0,puVar1);
      local_1c = *(undefined4 **)puVar1;
      if ((local_1c == (undefined4 *)0x0) || (29999 < local_1c)) {
        *(undefined4 *)puVar1 = 0;
        if (*(void **)(self->pad_0x100 + 100) != (void *)0x0) {
          BasePrivate__Delete(*(void **)(self->pad_0x100 + 100));
          *(undefined4 *)(self->pad_0x100 + 100) = 0;
        }
      }
      else {
        *(undefined4 *)puVar1 = 0;
        pdVar13 = BasePrivate__New((uint)local_1c,true);
        Base__PtrArray_double____operator_assign((PtrArray_double *)(self->pad_0x100 + 100),pdVar13);
        uVar3 = *(undefined4 *)(self->pad_0x100 + 100);
        *(undefined4 **)puVar1 = local_1c;
        iVar10 = GetColorProfileFromHandle(*(undefined4 *)&self->field_0x8,uVar3,puVar1);
        if (iVar10 == 0) {
          *(undefined4 *)puVar1 = 0;
          PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes__dtor_PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes((PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes *)
                     (self->pad_0x100 + 100));
        }
      }
      iVar10 = *(int *)&self->field_0xe8;
      *(undefined2 *)((int)&self->field_0x168 + 4) = 0;
      if (iVar10 == 0x31736377) {
        local_18 = (void *)0x0;
        local_8 = 0;
        BuildSRgbProfile((tagPROFILE *)pCVar9,(uchar **)unaff_EDI);
        bVar8 = AreProfilesIdentical((tagPROFILE *)pCVar9,(tagPROFILE *)unaff_EDI);
        if (bVar8) {
                    /* WARNING: Subroutine does not return */
          Base__Throw(-0x7fff0001);
        }
        local_8 = 0xffffffff;
        PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes__dtor_PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes((PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes *)&local_18);
        pSVar14 = GetSimpleColorProfileBytes_sRGB_WCS();
        if (*(int *)puVar1 == *(int *)(pSVar14 + 4)) {
          pSVar14 = GetSimpleColorProfileBytes_sRGB_WCS();
          piVar17 = *(int **)(self->pad_0x100 + 100);
          piVar18 = *(int **)pSVar14;
          uVar7 = *(uint *)puVar1;
          while (uVar6 = uVar7 - 4, 3 < uVar7) {
            if (*piVar17 != *piVar18) goto LAB_100ce207;
            piVar17 = piVar17 + 1;
            piVar18 = piVar18 + 1;
            uVar7 = uVar6;
          }
          if (uVar6 == 0xfffffffc) {
LAB_100ce234:
            *(undefined1 *)((int)&self->field_0x168 + 4) = 1;
            *(undefined1 *)&self->field_0xe0 = 1;
            pCVar15 = (ColorProfile *)
                      ColorProfileManager__GetColorProfileSRGB
                                (*(ColorProfileManager **)
                                  (Base_RefCountBaseSingleton_Engine__s_pSingleton
                                   ->pad_0x20 + 0x1c));
            CopyMatrixAndCurveFrom(self,pCVar15);
            ExceptionList = local_10;
            return;
          }
LAB_100ce207:
          if (((char)*piVar17 == (char)*piVar18) &&
             ((uVar6 == 0xfffffffd ||
              ((*(char *)((int)piVar17 + 1) == *(char *)((int)piVar18 + 1) &&
               ((uVar6 == 0xfffffffe ||
                ((*(char *)((int)piVar17 + 2) == *(char *)((int)piVar18 + 2) &&
                 ((uVar6 == 0xffffffff ||
                  (*(char *)((int)piVar17 + 3) == *(char *)((int)piVar18 + 3)))))))))))))
          goto LAB_100ce234;
        }
        pSVar16 = GetSimpleColorProfileBytes_scRGB_WCS();
        if (*(int *)&self->field_0x168 == *(int *)(pSVar16 + 4)) {
          pSVar16 = GetSimpleColorProfileBytes_scRGB_WCS();
          piVar17 = *(int **)(self->pad_0x100 + 100);
          piVar18 = *(int **)pSVar16;
          uVar7 = *(uint *)&self->field_0x168;
          while (uVar6 = uVar7 - 4, 3 < uVar7) {
            if (*piVar17 != *piVar18) goto LAB_100ce2ab;
            piVar17 = piVar17 + 1;
            piVar18 = piVar18 + 1;
            uVar7 = uVar6;
          }
          if (uVar6 != 0xfffffffc) {
LAB_100ce2ab:
            if ((char)*piVar17 != (char)*piVar18) {
              ExceptionList = local_10;
              return;
            }
            if (uVar6 != 0xfffffffd) {
              if (*(char *)((int)piVar17 + 1) != *(char *)((int)piVar18 + 1)) {
                ExceptionList = local_10;
                return;
              }
              if (uVar6 != 0xfffffffe) {
                if (*(char *)((int)piVar17 + 2) != *(char *)((int)piVar18 + 2)) {
                  ExceptionList = local_10;
                  return;
                }
                if ((uVar6 != 0xffffffff) &&
                   (*(char *)((int)piVar17 + 3) != *(char *)((int)piVar18 + 3))) {
                  ExceptionList = local_10;
                  return;
                }
              }
            }
          }
          *(undefined1 *)((int)&self->field_0x168 + 5) = 1;
          *(undefined1 *)&self->field_0xe0 = 1;
          pCVar15 = (ColorProfile *)
                    ColorProfileManager__GetColorProfileSRGB
                              (*(ColorProfileManager **)
                                (Base_RefCountBaseSingleton_Engine__s_pSingleton->
                                 pad_0x20 + 0x1c));
          CopyMatrixAndCurveFrom(self,pCVar15);
          *(undefined4 *)&self->field_0x20 = 0;
          *(undefined4 *)&self->field_0x28 = 0;
          *(undefined4 *)&self->field_0x30 = 0;
          PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes__dtor_PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes((PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes *)
                     ((int)&self->field_0x18 + 4));
          PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes__dtor_PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes((PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes *)
                     ((int)&self->field_0x20 + 4));
          PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes__dtor_PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes((PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes *)
                     ((int)&self->field_0x28 + 4));
          *(undefined4 *)&self->field_0x38 = 0;
          *(undefined4 *)&self->field_0x40 = 0;
          *(undefined4 *)&self->field_0x48 = 0;
          PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes__dtor_PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes((PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes *)
                     ((int)&self->field_0x30 + 4));
          PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes__dtor_PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes((PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes *)
                     ((int)&self->field_0x38 + 4));
          PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes__dtor_PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes((PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes *)
                     ((int)&self->field_0x40 + 4));
        }
      }
      ExceptionList = local_10;
      return;
    }
  }
LAB_100cdec4:
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafcf2);
}

// ==========================================================================
// HasReversedCurves
// Address: 100ce380   Size: 23 bytes
// Mangled: ?HasReversedCurves@ColorProfile@ImagingEngine@@ABE_NXZ
// ==========================================================================
/* private: bool __thiscall ImagingEngine_ColorProfile_HasReversedCurves(void)const  */

bool __thiscall ImagingEngine_ColorProfile_HasReversedCurves(ColorProfile *self)

{
  if ((*(int *)((int)&self->field_0x30 + 4) == 0) && (*(int *)((int)&self->field_0x38 + 4) == 0)) {
    return *(int *)((int)&self->field_0x40 + 4) != 0;
  }
  return true;
}

// ==========================================================================
// CopyMatrixAndCurveFrom
// Address: 100ce3a0   Size: 735 bytes
// Mangled: ?CopyMatrixAndCurveFrom@ColorProfile@ImagingEngine@@QAEXABV12@@Z
// ==========================================================================
/* public: void __thiscall ImagingEngine_ColorProfile_CopyMatrixAndCurveFrom(class
   ColorProfile const &) */

void ImagingEngine_ColorProfile_CopyMatrixAndCurveFrom(ColorProfile *self,ColorProfile *param_1)

{
  uint uVar1;
  void *pvVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  void *pvVar7;
  
  uVar4 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x50, 8) + 4);
  uVar5 = *(undefined4 *)&GhidraSub(&(param_1), 0x58, 8);
  uVar6 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x58, 8) + 4);
  *(undefined4 *)&self->field_0x50 = *(undefined4 *)&GhidraSub(&(param_1), 0x50, 8);
  *(undefined4 *)((int)&self->field_0x50 + 4) = uVar4;
  *(undefined4 *)&self->field_0x58 = uVar5;
  *(undefined4 *)((int)&self->field_0x58 + 4) = uVar6;
  uVar4 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x60, 8) + 4);
  uVar5 = *(undefined4 *)&GhidraSub(&(param_1), 0x68, 8);
  uVar6 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x68, 8) + 4);
  *(undefined4 *)&self->field_0x60 = *(undefined4 *)&GhidraSub(&(param_1), 0x60, 8);
  *(undefined4 *)((int)&self->field_0x60 + 4) = uVar4;
  *(undefined4 *)&self->field_0x68 = uVar5;
  *(undefined4 *)((int)&self->field_0x68 + 4) = uVar6;
  uVar4 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x70, 8) + 4);
  uVar5 = *(undefined4 *)&GhidraSub(&(param_1), 0x78, 8);
  uVar6 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x78, 8) + 4);
  *(undefined4 *)&self->field_0x70 = *(undefined4 *)&GhidraSub(&(param_1), 0x70, 8);
  *(undefined4 *)((int)&self->field_0x70 + 4) = uVar4;
  *(undefined4 *)&self->field_0x78 = uVar5;
  *(undefined4 *)((int)&self->field_0x78 + 4) = uVar6;
  uVar4 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x80, 8) + 4);
  uVar5 = *(undefined4 *)&GhidraSub(&(param_1), 0x88, 8);
  uVar6 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x88, 8) + 4);
  *(undefined4 *)&self->field_0x80 = *(undefined4 *)&GhidraSub(&(param_1), 0x80, 8);
  *(undefined4 *)((int)&self->field_0x80 + 4) = uVar4;
  *(undefined4 *)&self->field_0x88 = uVar5;
  *(undefined4 *)((int)&self->field_0x88 + 4) = uVar6;
  self->field_0x90 = GhidraSub(&(param_1), 0x90, 8);
  uVar4 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x98, 8) + 4);
  uVar5 = *(undefined4 *)&GhidraSub(&(param_1), 0xa0, 8);
  uVar6 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0xa0, 8) + 4);
  *(undefined4 *)&self->field_0x98 = *(undefined4 *)&GhidraSub(&(param_1), 0x98, 8);
  *(undefined4 *)((int)&self->field_0x98 + 4) = uVar4;
  *(undefined4 *)&self->field_0xa0 = uVar5;
  *(undefined4 *)((int)&self->field_0xa0 + 4) = uVar6;
  uVar4 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0xa8, 8) + 4);
  uVar5 = *(undefined4 *)&GhidraSub(&(param_1), 0xb0, 8);
  uVar6 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0xb0, 8) + 4);
  *(undefined4 *)&self->field_0xa8 = *(undefined4 *)&GhidraSub(&(param_1), 0xa8, 8);
  *(undefined4 *)((int)&self->field_0xa8 + 4) = uVar4;
  *(undefined4 *)&self->field_0xb0 = uVar5;
  *(undefined4 *)((int)&self->field_0xb0 + 4) = uVar6;
  uVar4 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0xb8, 8) + 4);
  uVar5 = *(undefined4 *)&GhidraSub(&(param_1), 0xc0, 8);
  uVar6 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0xc0, 8) + 4);
  *(undefined4 *)&self->field_0xb8 = *(undefined4 *)&GhidraSub(&(param_1), 0xb8, 8);
  *(undefined4 *)((int)&self->field_0xb8 + 4) = uVar4;
  *(undefined4 *)&self->field_0xc0 = uVar5;
  *(undefined4 *)((int)&self->field_0xc0 + 4) = uVar6;
  uVar4 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0xc8, 8) + 4);
  uVar5 = *(undefined4 *)&GhidraSub(&(param_1), 0xd0, 8);
  uVar6 = *(undefined4 *)((int)&GhidraSub(&(param_1), 0xd0, 8) + 4);
  *(undefined4 *)&self->field_0xc8 = *(undefined4 *)&GhidraSub(&(param_1), 0xc8, 8);
  *(undefined4 *)((int)&self->field_0xc8 + 4) = uVar4;
  *(undefined4 *)&self->field_0xd0 = uVar5;
  *(undefined4 *)((int)&self->field_0xd0 + 4) = uVar6;
  self->field_0xd8 = GhidraSub(&(param_1), 0xd8, 8);
  uVar1 = *(uint *)&GhidraSub(&(param_1), 0x20, 8);
  *(uint *)&self->field_0x20 = uVar1;
  *(undefined4 *)&self->field_0x28 = *(undefined4 *)&GhidraSub(&(param_1), 0x28, 8);
  *(undefined4 *)&self->field_0x30 = *(undefined4 *)&GhidraSub(&(param_1), 0x30, 8);
  lVar3 = (ulonglong)uVar1 * 4;
  pvVar7 = BasePrivate__New(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3,true);
  pvVar2 = *(void **)((int)&self->field_0x18 + 4);
  if (pvVar2 != pvVar7) {
    if (pvVar2 != (void *)0x0) {
      BasePrivate__Delete(pvVar2);
    }
    *(void **)((int)&self->field_0x18 + 4) = pvVar7;
  }
  lVar3 = (ulonglong)*(uint *)&self->field_0x28 * 4;
  pvVar7 = BasePrivate__New(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3,true);
  pvVar2 = *(void **)((int)&self->field_0x20 + 4);
  if (pvVar2 != pvVar7) {
    if (pvVar2 != (void *)0x0) {
      BasePrivate__Delete(pvVar2);
    }
    *(void **)((int)&self->field_0x20 + 4) = pvVar7;
  }
  lVar3 = (ulonglong)*(uint *)&self->field_0x30 * 4;
  pvVar7 = BasePrivate__New(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3,true);
  pvVar2 = *(void **)((int)&self->field_0x28 + 4);
  if (pvVar2 != pvVar7) {
    if (pvVar2 != (void *)0x0) {
      BasePrivate__Delete(pvVar2);
    }
    *(void **)((int)&self->field_0x28 + 4) = pvVar7;
  }
  memcpy(*(void **)((int)&self->field_0x18 + 4),*(void **)((int)&GhidraSub(&(param_1), 0x18, 8) + 4),
         *(int *)&self->field_0x20 << 2);
  memcpy(*(void **)((int)&self->field_0x20 + 4),*(void **)((int)&GhidraSub(&(param_1), 0x20, 8) + 4),
         *(int *)&self->field_0x28 << 2);
  memcpy(*(void **)((int)&self->field_0x28 + 4),*(void **)((int)&GhidraSub(&(param_1), 0x28, 8) + 4),
         *(int *)&self->field_0x30 << 2);
  uVar1 = *(uint *)&GhidraSub(&(param_1), 0x38, 8);
  *(uint *)&self->field_0x38 = uVar1;
  *(undefined4 *)&self->field_0x40 = *(undefined4 *)&GhidraSub(&(param_1), 0x40, 8);
  *(undefined4 *)&self->field_0x48 = *(undefined4 *)&GhidraSub(&(param_1), 0x48, 8);
  if (((*(int *)((int)&GhidraSub(&(param_1), 0x30, 8) + 4) == 0) &&
      (*(int *)((int)&GhidraSub(&(param_1), 0x38, 8) + 4) == 0)) &&
     (*(int *)((int)&GhidraSub(&(param_1), 0x40, 8) + 4) == 0)) {
    pvVar2 = *(void **)((int)&self->field_0x30 + 4);
    if (pvVar2 != (void *)0x0) {
      BasePrivate__Delete(pvVar2);
      *(undefined4 *)((int)&self->field_0x30 + 4) = 0;
    }
    pvVar2 = *(void **)((int)&self->field_0x38 + 4);
    if (pvVar2 != (void *)0x0) {
      BasePrivate__Delete(pvVar2);
      *(undefined4 *)((int)&self->field_0x38 + 4) = 0;
    }
    pvVar2 = *(void **)((int)&self->field_0x40 + 4);
    if (pvVar2 != (void *)0x0) {
      BasePrivate__Delete(pvVar2);
      *(undefined4 *)((int)&self->field_0x40 + 4) = 0;
      return;
    }
  }
  else {
    lVar3 = (ulonglong)uVar1 * 4;
    pvVar7 = BasePrivate__New(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3,true);
    pvVar2 = *(void **)((int)&self->field_0x30 + 4);
    if (pvVar2 != pvVar7) {
      if (pvVar2 != (void *)0x0) {
        BasePrivate__Delete(pvVar2);
      }
      *(void **)((int)&self->field_0x30 + 4) = pvVar7;
    }
    lVar3 = (ulonglong)*(uint *)&self->field_0x40 * 4;
    pvVar7 = BasePrivate__New(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3,true);
    pvVar2 = *(void **)((int)&self->field_0x38 + 4);
    if (pvVar2 != pvVar7) {
      if (pvVar2 != (void *)0x0) {
        BasePrivate__Delete(pvVar2);
      }
      *(void **)((int)&self->field_0x38 + 4) = pvVar7;
    }
    lVar3 = (ulonglong)*(uint *)&self->field_0x48 * 4;
    pvVar7 = BasePrivate__New(-(uint)((int)((ulonglong)lVar3 >> 0x20) != 0) | (uint)lVar3,true);
    pvVar2 = *(void **)((int)&self->field_0x40 + 4);
    if (pvVar2 != pvVar7) {
      if (pvVar2 != (void *)0x0) {
        BasePrivate__Delete(pvVar2);
      }
      *(void **)((int)&self->field_0x40 + 4) = pvVar7;
    }
    memcpy(*(void **)((int)&self->field_0x30 + 4),*(void **)((int)&GhidraSub(&(param_1), 0x30, 8) + 4),
           *(int *)&self->field_0x38 << 2);
    memcpy(*(void **)((int)&self->field_0x38 + 4),*(void **)((int)&GhidraSub(&(param_1), 0x38, 8) + 4),
           *(int *)&self->field_0x40 << 2);
    memcpy(*(void **)((int)&self->field_0x40 + 4),*(void **)((int)&GhidraSub(&(param_1), 0x40, 8) + 4),
           *(int *)&self->field_0x48 << 2);
  }
  return;
}

// ==========================================================================
// ColorProfile__LoadColorProfile
// Address: 100ce690   Size: 407 bytes
// Mangled: ?LoadColorProfile@ColorProfile@ImagingEngine@@QAE_NABV12@@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine_ColorProfile_LoadColorProfile(class
   ColorProfile const &) */

bool __thiscall
ImagingEngine_ColorProfile_LoadColorProfile(ColorProfile *self,ColorProfile *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  void *pvVar4;
  double *pdVar5;
  tagPROFILE *unaff_ESI;
  undefined4 *puVar6;
  tagPROFILE *unaff_EDI;
  undefined4 *puVar7;
  int local_c;
  undefined1 local_5;
  
  if ((*(int *)&self->field_0x8 != 0) &&
     (iVar3 = CloseColorProfile(*(int *)&self->field_0x8), iVar3 != 0)) {
    *(undefined4 *)&self->field_0x8 = 0;
  }
  pvVar4 = OpenColorProfileW(unaff_EDI);
  *(void **)&self->field_0x8 = pvVar4;
  if (pvVar4 != (void *)0x0) {
    local_c = 0;
    iVar3 = IsColorProfileValid(pvVar4,&local_c);
    if (iVar3 == 0) {
      local_c = 0;
    }
    else if (((local_c != 0) && (*(int *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4) != 0)) &&
            (*(int *)&GhidraSub(&(param_1), 0x10, 8) != 0)) {
      bVar2 = AreProfilesIdentical(unaff_EDI,unaff_ESI);
      local_5 = !bVar2;
      if (!(bool)local_5) {
        bVar2 = HasReversedCurves(self);
        if (bVar2) {
          return (bool)local_5;
        }
        bVar2 = HasReversedCurves(param_1);
        if (!bVar2) {
          return (bool)local_5;
        }
      }
      *(undefined4 *)((int)&self->field_0x8 + 4) = 0;
      *(undefined4 *)&self->field_0x168 = 0;
      PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes__dtor_PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes((PtrArray_ImagingEngine_RectT_ImagingEngine_IntegerTypes *)
                 (self->pad_0x100 + 100));
      pdVar5 = BasePrivate__New(*(uint *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4),true);
      Base__PtrArray_double____operator_assign((PtrArray_double *)&self->field_0x18,pdVar5);
      memcpy(*(void **)&self->field_0x18,*(void **)&GhidraSub(&(param_1), 0x10, 8),
             *(size_t *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4));
      *(undefined4 *)((int)&self->field_0x8 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x8, 8) + 4);
      *(undefined4 *)&self->field_0x10 = *(undefined4 *)&self->field_0x18;
      *(undefined4 *)((int)&self->field_0x10 + 4) = *(undefined4 *)((int)&GhidraSub(&(param_1), 0x10, 8) + 4);
      cVar1 = *(char *)&GhidraSub(&(param_1), 0xe0, 8);
      *(char *)&self->field_0xe0 = cVar1;
      puVar6 = (undefined4 *)((int)&GhidraSub(&(param_1), 0xe0, 8) + 4);
      puVar7 = (undefined4 *)((int)&self->field_0xe0 + 4);
      for (iVar3 = 0x20; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      *(undefined1 *)((int)&self->field_0x168 + 4) = *(undefined1 *)((int)&GhidraSub(&(param_1), 0x168, 8) + 4)
      ;
      *(undefined1 *)((int)&self->field_0x168 + 5) = *(undefined1 *)((int)&GhidraSub(&(param_1), 0x168, 8) + 5)
      ;
      if (cVar1 != '\0') {
        CopyMatrixAndCurveFrom(self,param_1);
      }
      if ((*(uint *)&GhidraSub(&(param_1), 0x168, 8) != 0) && (*(int *)(GhidraSub(&(param_1), 0x100, 8) + 100) != 0)) {
        pdVar5 = BasePrivate__New(*(uint *)&GhidraSub(&(param_1), 0x168, 8),true);
        Base__PtrArray_double____operator_assign((PtrArray_double *)(self->pad_0x100 + 100),pdVar5);
        memcpy(*(void **)(self->pad_0x100 + 100),*(void **)(GhidraSub(&(param_1), 0x100, 8) + 100),
               *(size_t *)&GhidraSub(&(param_1), 0x168, 8));
        *(undefined4 *)&self->field_0x168 = *(undefined4 *)&GhidraSub(&(param_1), 0x168, 8);
      }
      return (bool)local_5;
    }
  }
                    /* WARNING: Subroutine does not return */
  Base__Throw(-0x79eafcf2);
}

// ==========================================================================
// ColorProfile__CheckSupport
// Address: 100ce830   Size: 231 bytes
// Mangled: ?CheckSupport@ColorProfile@ImagingEngine@@QBE_N_N@Z
// ==========================================================================
/* public: bool __thiscall ImagingEngine_ColorProfile_CheckSupport(bool)const  */

bool __thiscall ImagingEngine_ColorProfile_CheckSupport(ColorProfile *self,bool param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  iVar1 = *(int *)((int)&self->field_0xf0 + 4);
  if ((iVar1 != 0x52474220) && (iVar1 != 0x434d594b)) {
LAB_100ce8a1:
                    /* WARNING: Subroutine does not return */
    Base__Throw(-0x79eafcf1);
  }
  bVar3 = iVar1 == 0x52474220;
  uVar2 = *(uint *)&self->field_0xf0;
  if (uVar2 < 0x6e6d636d) {
    if (((uVar2 == 0x6e6d636c) || (uVar2 == 0x61627374)) || (uVar2 == 0x6c696e6b))
    goto LAB_100ce8a1;
    if (uVar2 != 0x6d6e7472) goto LAB_100ce8f9;
  }
  else if (uVar2 == 0x70727472) {
    if (iVar1 == 0x52474220) {
      bVar3 = false;
    }
  }
  else if (uVar2 == 0x73636e72) {
    if (param_1) goto LAB_100ce8a1;
  }
  else if (uVar2 != 0x73706163) goto LAB_100ce8f9;
  if (*(int *)&self->field_0xe8 == 0x31736377) {
    if ((bVar3) &&
       ((*(char *)((int)&self->field_0x168 + 4) != '\0' ||
        (*(char *)((int)&self->field_0x168 + 5) != '\0')))) {
      return true;
    }
  }
  else {
    iVar1 = *(int *)&self->field_0xf8;
    if ((iVar1 != 0x58595a20) && (iVar1 != 0x4c616220)) {
LAB_100ce8f9:
                    /* WARNING: Subroutine does not return */
      Base__Throw(-0x79eafcf2);
    }
    if ((bVar3) && (iVar1 == 0x58595a20)) {
      return true;
    }
  }
  return false;
}

// ==========================================================================
// GetSimpleColorProfileBytes_sRGB_WCS
// Address: 100ce920   Size: 230 bytes
// Mangled: ?GetSimpleColorProfileBytes_sRGB_WCS@ColorProfile@ImagingEngine@@SGPBVSimpleColorProfileBytes_sRGB_WCS@2@XZ
// ==========================================================================
/* public: static class SimpleColorProfileBytes_sRGB_WCS const * __stdcall
   ImagingEngine_ColorProfile_GetSimpleColorProfileBytes_sRGB_WCS(void) */

SimpleColorProfileBytes_sRGB_WCS *
ImagingEngine_ColorProfile_GetSimpleColorProfileBytes_sRGB_WCS(void)

{
  int *piVar1;
  SimpleColorProfileBytes *pSVar2;
  SimpleColorProfileBytes *pSVar3;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  SimpleColorProfileBytes *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c32c4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  piVar1 = *(int **)(Base_RefCountBaseSingleton_Engine__s_pSingleton->pad_0x20 +
                    0x1c);
  if (*piVar1 == 0) {
    local_1c = (LPCRITICAL_SECTION)(piVar1 + 3);
    local_18 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
    local_8 = 0;
    if (*piVar1 == 0) {
      pSVar3 = BasePrivate__New(8,true);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      local_14 = pSVar3;
      if (pSVar3 == (SimpleColorProfileBytes *)0x0) {
        pSVar3 = (SimpleColorProfileBytes *)0x0;
      }
      else {
        *(undefined4 *)pSVar3 = 0;
        *(undefined4 *)(pSVar3 + 4) = 0;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
        SimpleColorProfileBytes__Load(pSVar3,(ushort *)L"wsRGB.cdmp",0x16);
      }
      pSVar2 = (SimpleColorProfileBytes *)*piVar1;
      if (pSVar2 != pSVar3) {
        if (pSVar2 != (SimpleColorProfileBytes *)0x0) {
          if (*(void **)pSVar2 != (void *)0x0) {
            BasePrivate__Delete(*(void **)pSVar2);
            *(undefined4 *)pSVar2 = 0;
          }
          operator_delete(pSVar2,8);
        }
        *piVar1 = (int)pSVar3;
      }
    }
    if (local_18 != '\0') {
      LeaveCriticalSection(local_1c);
    }
  }
  ExceptionList = local_10;
  return (SimpleColorProfileBytes_sRGB_WCS *)*piVar1;
}
#if 0 // stub: resztki dekompilacji

// ==========================================================================
// GetSimpleColorProfileBytes_scRGB_WCS
// Address: 100cea10   Size: 235 bytes
// Mangled: ?GetSimpleColorProfileBytes_scRGB_WCS@ColorProfile@ImagingEngine@@SGPBVSimpleColorProfileBytes_scRGB_WCS@2@XZ
// ==========================================================================
/* public: static class SimpleColorProfileBytes_scRGB_WCS const * __stdcall
   ImagingEngine_ColorProfile_GetSimpleColorProfileBytes_scRGB_WCS(void) */

SimpleColorProfileBytes_scRGB_WCS *
ImagingEngine_ColorProfile_GetSimpleColorProfileBytes_scRGB_WCS(void)

{
  int iVar1;
  SimpleColorProfileBytes *pSVar2;
  SimpleColorProfileBytes *pSVar3;
  LPCRITICAL_SECTION local_1c;
  char local_18;
  SimpleColorProfileBytes *local_14;
  void *local_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &DAT_101c32c4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  iVar1 = *(int *)(Base_RefCountBaseSingleton_Engine__s_pSingleton->pad_0x20 + 0x1c
                  );
  if (*(int *)(iVar1 + 4) == 0) {
    local_1c = (LPCRITICAL_SECTION)(iVar1 + 0xc);
    local_18 = '\0';
    ATL_CCritSecLock_Lock((CCritSecLock *)&local_1c);
    local_8 = 0;
    if (*(int *)(iVar1 + 4) == 0) {
      pSVar3 = BasePrivate__New(8,true);
      local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),1);
      local_14 = pSVar3;
      if (pSVar3 == (SimpleColorProfileBytes *)0x0) {
        pSVar3 = (SimpleColorProfileBytes *)0x0;
      }
      else {
        *(undefined4 *)pSVar3 = 0;
        *(undefined4 *)(pSVar3 + 4) = 0;
        local_8 = CONCAT31(GhidraSub(&(local_8), 1, 3),2);
        SimpleColorProfileBytes__Load
                  (pSVar3,(ushort *)
                          &GhidraQ_public____thiscall_ImagingEngine__SimpleColorProfileBytes_scRGB_WCS__SimpleColorProfileBytes_scRGB_WCS_void
                           _kach,0x18);
      }
      pSVar2 = *(SimpleColorProfileBytes **)(iVar1 + 4);
      if (pSVar2 != pSVar3) {
        if (pSVar2 != (SimpleColorProfileBytes *)0x0) {
          if (*(void **)pSVar2 != (void *)0x0) {
            BasePrivate__Delete(*(void **)pSVar2);
            *(undefined4 *)pSVar2 = 0;
          }
          operator_delete(pSVar2,8);
        }
        *(SimpleColorProfileBytes **)(iVar1 + 4) = pSVar3;
      }
    }
    if (local_18 != '\0') {
      LeaveCriticalSection(local_1c);
    }
  }
  ExceptionList = local_10;
  return *(SimpleColorProfileBytes_scRGB_WCS **)(iVar1 + 4);
}
#endif
