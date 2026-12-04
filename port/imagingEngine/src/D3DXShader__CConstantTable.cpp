// ImagingEngine.dll - decompiled by Ghidra 12.2 with Microsoft public PDB symbols
// Namespace/class: CConstantTable
#include "../compat.h"

// ==========================================================================
// GetBufferSize
// Address: 1013a450   Size: 15 bytes
// Mangled: ?GetBufferSize@CConstantTable@D3DXShader@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall D3DXShader_CConstantTable_GetBufferSize(void) */

ulong D3DXShader_CConstantTable_GetBufferSize(CConstantTable *self)

{
  return *(ulong *)((int)&self->field_0x8 + 4);
}

// ==========================================================================
// GetBufferPointer
// Address: 1013a470   Size: 15 bytes
// Mangled: ?GetBufferPointer@CConstantTable@D3DXShader@@UAGPAXXZ
// ==========================================================================
/* public: virtual void * __stdcall D3DXShader_CConstantTable_GetBufferPointer(void) */

void * D3DXShader_CConstantTable_GetBufferPointer(CConstantTable *self)

{
  return *(void **)&self->field_0x8;
}

// ==========================================================================
// dtor_CConstantTable
// Address: 101745ac   Size: 90 bytes
// Mangled: ??1CConstantTable@D3DXShader@@QAE@XZ
// ==========================================================================
/* public: __thiscall D3DXShader__CConstantTable__dtor_CConstantTable(void) */

void __thiscall D3DXShader__CConstantTable__dtor_CConstantTable(CConstantTable *self)

{
  CConstant *this_00;
  uint uVar1;
  
  uVar1 = 0;
  self->vftable = (CConstantTable_vtbl *)&_vftable_;
  if (*(int *)((int)&self->field_0x10 + 4) != 0) {
    if (*(int *)&self->field_0x18 != 0) {
      do {
        this_00 = *(CConstant **)(*(int *)((int)&self->field_0x10 + 4) + uVar1 * 4);
        if (this_00 != (CConstant *)0x0) {
          CConstant__dtor_CConstant(this_00);
          BasePrivate__Delete(this_00);
        }
        uVar1 = uVar1 + 1;
      } while (uVar1 < *(uint *)&self->field_0x18);
    }
    BasePrivate__Delete(*(void **)((int)&self->field_0x10 + 4));
  }
  BasePrivate__Delete(*(void **)&self->field_0x8);
  BasePrivate__Delete(*(void **)((int)&self->field_0x18 + 4));
  return;
}

// ==========================================================================
// Initialize
// Address: 1017460c   Size: 504 bytes
// Mangled: ?Initialize@CConstantTable@D3DXShader@@QAEJPBKPAPAUID3DXBuffer@@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader_CConstantTable_Initialize(unsigned long const *,struct
   ID3DXBuffer * *) */

long D3DXShader_CConstantTable_Initialize(CConstantTable *self,ulong *param_1,ID3DXBuffer **param_2)

{
  uint *puVar1;
  int iVar2;
  void *pvVar3;
  CConstant *pCVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  CD3DXNEW *unaff_EBX;
  int *piVar8;
  _D3DXSHADER_TYPEINFO *unaff_EDI;
  int iVar9;
  int *local_10;
  uint local_c;
  uint *local_8;
  
  if (param_1 == (ulong *)0x0) {
    return -0x7789f794;
  }
  puVar1 = (uint *)((int)&self->field_0x8 + 4);
  iVar2 = _D3DXFindShaderComment_16(param_1,0x42415443,(int *)&local_10,(int *)puVar1);
  if (iVar2 < 0) {
    return iVar2;
  }
  if (iVar2 == 1) {
LAB_101747f8:
    lVar5 = -0x7789f4a7;
  }
  else {
    pvVar3 = operator_new((uint)unaff_EDI,unaff_EBX);
    *(void **)&self->field_0x8 = pvVar3;
    if (pvVar3 != (void *)0x0) {
      memcpy(pvVar3,local_10,*puVar1);
      *(uint **)&self->field_0x10 = *(uint **)&self->field_0x8;
      if (**(uint **)&self->field_0x8 < 0x1c) goto LAB_101747f8;
      pvVar3 = operator_new((uint)unaff_EDI,unaff_EBX);
      *(void **)((int)&self->field_0x10 + 4) = pvVar3;
      if (pvVar3 != (void *)0x0) {
        iVar9 = 0;
        memset(pvVar3,0,*(int *)(*(int *)&self->field_0x10 + 0xc) << 2);
        iVar2 = *(int *)&self->field_0x10;
        iVar6 = *(int *)(iVar2 + 0xc);
        *(int *)&self->field_0x18 = iVar6;
        if (*puVar1 < (uint)(*(int *)(iVar2 + 0xc) * 0x14 + *(int *)(iVar2 + 0x10)))
        goto LAB_101747f8;
        local_10 = (int *)(*(int *)&self->field_0x8 + *(int *)(iVar2 + 0x10));
        local_c = 0;
        local_8 = (uint *)0x0;
        if (iVar6 != 0) {
          do {
            if (*(uint *)((int)&self->field_0x8 + 4) < local_10[3] + 0x10U) goto LAB_101747f8;
            pCVar4 = CConstant__Create((CConstantTable *)(*(int *)&self->field_0x8 + local_10[3]),
                                       (_D3DXSHADER_CONSTANTINFO *)0x0,unaff_EDI,(ulong *)unaff_EBX)
            ;
            *(CConstant **)(*(int *)((int)&self->field_0x10 + 4) + (int)local_8 * 4) = pCVar4;
            if (pCVar4 == (CConstant *)0x0) goto LAB_101747f1;
            iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + (int)local_8 * 4);
            iVar6 = 4;
            if (*(short *)(iVar2 + 8) == 0) {
              iVar6 = 1;
            }
            local_c = local_c + iVar6 * (uint)*(ushort *)(*(int *)(iVar2 + 0x18) + 8) *
                                *(int *)(iVar2 + 0x2c);
            local_8 = (uint *)((int)local_8 + 1);
            local_10 = local_10 + 5;
          } while (local_8 < *(uint *)&self->field_0x18);
        }
        local_8 = (uint *)&self->field_0x18;
        piVar8 = (int *)((int)&self->field_0x10 + 4);
        local_10 = piVar8;
        pvVar3 = operator_new((uint)unaff_EDI,unaff_EBX);
        *(void **)((int)&self->field_0x18 + 4) = pvVar3;
        if (pvVar3 != (void *)0x0) {
          local_c = 0;
          if (*(int *)&self->field_0x18 != 0) {
            iVar2 = *piVar8;
            do {
              CConstant__SetScratch
                        (*(CConstant **)(iVar2 + local_c * 4),
                         (ulong *)(*(int *)((int)&self->field_0x18 + 4) + iVar9 * 4));
              iVar2 = *local_10;
              iVar6 = *(int *)(iVar2 + local_c * 4);
              iVar7 = 4;
              if (*(short *)(iVar6 + 8) == 0) {
                iVar7 = 1;
              }
              iVar9 = iVar9 + iVar7 * (uint)*(ushort *)(*(int *)(iVar6 + 0x18) + 8) *
                              *(int *)(iVar6 + 0x2c);
              local_c = local_c + 1;
            } while (local_c < *local_8);
          }
          return 0;
        }
      }
    }
LAB_101747f1:
    lVar5 = -0x7ff8fff2;
  }
  return lVar5;
}

// ==========================================================================
// FindConstantByName
// Address: 1017480a   Size: 499 bytes
// Mangled: ?FindConstantByName@CConstantTable@D3DXShader@@QAEJPBDPAPAVCConstant@2@@Z
// ==========================================================================
/* public: long __thiscall D3DXShader_CConstantTable_FindConstantByName(char const *,class
   CConstant * *) */

long __thiscall
D3DXShader_CConstantTable_FindConstantByName
          (CConstantTable *self,char *param_1,CConstant **param_2)

{
  byte bVar1;
  long lVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  CConstant *pCVar6;
  byte *pbVar7;
  byte *pbVar8;
  PCNZCH lpString2;
  int *piVar9;
  DWORD unaff_EBX;
  LCID Locale;
  int unaff_ESI;
  PCNZCH unaff_EDI;
  uint uVar10;
  bool bVar11;
  LCID cchCount2;
  char *pcVar12;
  uint local_14;
  uint local_10;
  
  if ((int)param_1 < 0) {
    *param_2 = (CConstant *)-(int)param_1;
    lVar2 = 0;
  }
  else {
    iVar3 = __o_isspace();
    if (iVar3 != 0) {
      do {
        param_1 = param_1 + 1;
        iVar3 = __o_isspace();
      } while (iVar3 != 0);
    }
    iVar3 = __o_isalnum();
    if (((iVar3 != 0) || (*param_1 == '_')) || (*param_1 == '$')) {
      for (Locale = 1; (iVar3 = __o_isalnum(), iVar3 != 0 || (param_1[Locale] == '_'));
          Locale = Locale + 1) {
      }
      local_14 = 0;
      lpString2 = (PCNZCH)(*(int *)(*(int *)&self->field_0x10 + 0x10) + *(int *)&self->field_0x8);
      uVar10 = 0;
      local_10 = *(uint *)(*(int *)&self->field_0x10 + 0xc);
      uVar5 = 0;
      cchCount2 = Locale;
      if (local_10 != 0) {
        do {
          uVar10 = local_10 + local_14 >> 1;
          iVar3 = CompareStringA(Locale,unaff_EBX,unaff_EDI,unaff_ESI,lpString2,cchCount2);
          if (iVar3 == 0) break;
          uVar5 = uVar10 + 1;
          if (-1 < iVar3) {
            local_10 = uVar10;
            uVar5 = local_14;
          }
          local_14 = uVar5;
        } while (local_14 < local_10);
        uVar5 = local_14;
      }
      if (uVar5 != local_10) {
        pbVar7 = (byte *)(*(int *)(lpString2 + uVar10 * 0x14) + *(int *)&self->field_0x8);
        if (uVar10 != 0) {
          piVar9 = (int *)(lpString2 + uVar10 * 0x14 + -0x14);
          do {
            pbVar4 = (byte *)(*piVar9 + *(int *)&self->field_0x8);
            if (pbVar7 != pbVar4) {
              pbVar8 = pbVar7;
              do {
                bVar1 = *pbVar8;
                bVar11 = bVar1 < *pbVar4;
                if (bVar1 != *pbVar4) {
LAB_1017494c:
                  uVar5 = -(uint)bVar11 | 1;
                  goto LAB_10174951;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar8[1];
                bVar11 = bVar1 < pbVar4[1];
                if (bVar1 != pbVar4[1]) goto LAB_1017494c;
                pbVar8 = pbVar8 + 2;
                pbVar4 = pbVar4 + 2;
              } while (bVar1 != 0);
              uVar5 = 0;
LAB_10174951:
              Locale = cchCount2;
              if (uVar5 != 0) break;
            }
            piVar9 = piVar9 + -5;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        pCVar6 = CConstant__GetConstantByName
                           (*(CConstant **)(*(int *)((int)&self->field_0x10 + 4) + uVar10 * 4),
                            param_1 + Locale,0);
        if (pCVar6 != (CConstant *)0x0) {
          pcVar12 = param_1 + Locale;
          piVar9 = (int *)(lpString2 + uVar10 * 0x14);
          do {
            *param_2 = pCVar6;
            piVar9 = piVar9 + 5;
            param_2 = (CConstant **)((int)&pCVar6->field_0x20 + 4);
            uVar10 = uVar10 + 1;
            if (*(uint *)(*(int *)&self->field_0x10 + 0xc) <= uVar10) {
              return 0;
            }
            pbVar8 = (byte *)(*piVar9 + *(int *)&self->field_0x8);
            pbVar4 = pbVar7;
            if (pbVar7 != pbVar8) {
              do {
                bVar1 = *pbVar4;
                bVar11 = bVar1 < *pbVar8;
                if (bVar1 != *pbVar8) {
LAB_101749cd:
                  uVar5 = -(uint)bVar11 | 1;
                  goto LAB_101749d2;
                }
                if (bVar1 == 0) break;
                bVar1 = pbVar4[1];
                bVar11 = bVar1 < pbVar8[1];
                if (bVar1 != pbVar8[1]) goto LAB_101749cd;
                pbVar4 = pbVar4 + 2;
                pbVar8 = pbVar8 + 2;
              } while (bVar1 != 0);
              uVar5 = 0;
LAB_101749d2:
              if (uVar5 != 0) {
                return 0;
              }
            }
            pCVar6 = CConstant__GetConstantByName
                               (*(CConstant **)(*(int *)((int)&self->field_0x10 + 4) + uVar10 * 4),
                                pcVar12,0);
          } while (pCVar6 != (CConstant *)0x0);
        }
      }
    }
    lVar2 = -0x7789f794;
  }
  return lVar2;
}

// ==========================================================================
// QueryInterface
// Address: 10174a10   Size: 97 bytes
// Mangled: ?QueryInterface@CConstantTable@D3DXShader@@UAGJABU_GUID@@PAPAX@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_QueryInterface(struct _GUID const
   &,void * *) */

long D3DXShader_CConstantTable_QueryInterface(CConstantTable *self,_GUID *param_2,void **param_3)

{
  CNodeVariable *this_00;
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = 0;
  *param_3 = (void *)0x0;
  do {
    if (*(int *)(param_2->Data4 + iVar2 * 4 + -8) != ((GhidraExtAny *)&_IID_IUnknown)[iVar2]) goto LAB_10174a3e;
    iVar2 = iVar2 + 1;
  } while (iVar2 != 4);
LAB_10174a4c:
  *param_3 = self;
  this_00 = self->vftable->AddRef;
  CNodeVariable__Print(this_00);
  ((code)this_00)(self);
  return 0;
LAB_10174a3e:
  do {
    if (*(int *)(param_2->Data4 + iVar1 * 4 + -8) != ((GhidraExtAny *)&_IID_ID3DXConstantTable)[iVar1]) {
      return -0x7fffbffe;
    }
    iVar1 = iVar1 + 1;
  } while (iVar1 != 4);
  goto LAB_10174a4c;
}

// ==========================================================================
// Release
// Address: 10174a80   Size: 47 bytes
// Mangled: ?Release@CConstantTable@D3DXShader@@UAGKXZ
// ==========================================================================
/* public: virtual unsigned long __stdcall D3DXShader_CConstantTable_Release(void) */

ulong D3DXShader_CConstantTable_Release(CConstantTable *self)

{
  ulong uVar1;
  int iVar2;
  
  iVar2 = *(int *)&self->field_0x4;
  uVar1 = iVar2 - 1;
  *(ulong *)&self->field_0x4 = uVar1;
  if (iVar2 == 1) {
    dtor_CConstantTable(self);
    BasePrivate__Delete(self);
  }
  return uVar1;
}

// ==========================================================================
// GetDesc
// Address: 10174ac0   Size: 97 bytes
// Mangled: ?GetDesc@CConstantTable@D3DXShader@@UAGJPAU_D3DXCONSTANTTABLE_DESC@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_GetDesc(struct _D3DXCONSTANTTABLE_DESC
   *) */

long D3DXShader_CConstantTable_GetDesc(CConstantTable *self,_D3DXCONSTANTTABLE_DESC *param_2)

{
  uint uVar1;
  uint *puVar2;
  long lVar3;
  int iVar4;
  
  if (param_2 == (_D3DXCONSTANTTABLE_DESC *)0x0) {
    lVar3 = -0x7789f794;
  }
  else {
    uVar1 = *(uint *)((int)&self->field_0x8 + 4);
    if (((uVar1 < 0x1c) || (puVar2 = *(uint **)&self->field_0x8, *puVar2 < 0x1c)) ||
       (uVar1 <= puVar2[1])) {
      lVar3 = -0x7789f4a7;
    }
    else {
      *(undefined4 *)param_2 = 0;
      *(undefined4 *)(param_2 + 4) = 0;
      *(undefined4 *)(param_2 + 8) = 0;
      if (puVar2[1] == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = *(int *)&self->field_0x8 + puVar2[1];
      }
      *(int *)param_2 = iVar4;
      *(uint *)(param_2 + 4) = puVar2[2];
      *(uint *)(param_2 + 8) = puVar2[3];
      lVar3 = 0;
    }
  }
  return lVar3;
}

// ==========================================================================
// GetConstantDesc
// Address: 10174b30   Size: 145 bytes
// Mangled: ?GetConstantDesc@CConstantTable@D3DXShader@@UAGJPBDPAU_D3DXCONSTANT_DESC@@PAI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_GetConstantDesc(char const *,struct
   _D3DXCONSTANT_DESC *,unsigned int *) */

long D3DXShader_CConstantTable_GetConstantDesc
               (CConstantTable *self,char *param_2,_D3DXCONSTANT_DESC *param_3,uint *param_4)

{
  long lVar1;
  CConstant *pCVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  CConstant *local_8;
  
  if ((param_3 == (_D3DXCONSTANT_DESC *)0x0) && (param_4 == (uint *)0x0)) {
    lVar1 = -0x7789f794;
  }
  else {
    if ((int)param_2 < 0) {
      local_8 = (CConstant *)-(int)param_2;
    }
    else {
      lVar1 = FindConstantByName(self,param_2,&local_8);
      if (lVar1 < 0) {
        return lVar1;
      }
    }
    uVar3 = 0;
    for (pCVar2 = local_8; pCVar2 != (CConstant *)0x0;
        pCVar2 = *(CConstant **)((int)&pCVar2->field_0x20 + 4)) {
      uVar3 = uVar3 + 1;
    }
    uVar5 = 1;
    if (param_4 != (uint *)0x0) {
      uVar4 = 1;
      if (*param_4 != 0) {
        uVar4 = *param_4;
      }
      *param_4 = uVar3;
      uVar5 = uVar3;
      if (uVar4 <= uVar3) {
        uVar5 = uVar4;
      }
    }
    pCVar2 = local_8;
    if (param_3 != (_D3DXCONSTANT_DESC *)0x0) {
      for (; (pCVar2 != (CConstant *)0x0 && (uVar5 != 0)); uVar5 = uVar5 - 1) {
        lVar1 = CConstant__GetDesc(pCVar2,param_3);
        if (lVar1 < 0) {
          return lVar1;
        }
        param_3 = param_3 + 0x30;
        pCVar2 = *(CConstant **)((int)&pCVar2->field_0x20 + 4);
      }
    }
    lVar1 = 0;
  }
  return lVar1;
}

// ==========================================================================
// GetSamplerIndex
// Address: 10174bd0   Size: 59 bytes
// Mangled: ?GetSamplerIndex@CConstantTable@D3DXShader@@UAGIPBD@Z
// ==========================================================================
/* public: virtual unsigned int __stdcall D3DXShader_CConstantTable_GetSamplerIndex(char const *)
    */

uint D3DXShader_CConstantTable_GetSamplerIndex(CConstantTable *self,char *param_2)

{
  long lVar1;
  CConstant *local_8;
  
  if ((int)param_2 < 0) {
    local_8 = (CConstant *)-(int)param_2;
  }
  else {
    lVar1 = FindConstantByName(self,param_2,&local_8);
    if (lVar1 < 0) {
      return 0xffffffff;
    }
  }
  if (*(short *)&GhidraSub(&(local_8), 0x8, 8) == 3) {
    return (uint)*(ushort *)((int)&GhidraSub(&(local_8), 0x8, 8) + 2);
  }
  return 0xffffffff;
}

// ==========================================================================
// GetConstant
// Address: 10174c20   Size: 92 bytes
// Mangled: ?GetConstant@CConstantTable@D3DXShader@@UAGPBDPBDI@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXShader_CConstantTable_GetConstant(char const
   *,unsigned int) */

char * D3DXShader_CConstantTable_GetConstant(CConstantTable *self,char *param_2,uint param_3)

{
  long lVar1;
  int iVar2;
  CConstant *local_8;
  
  if (param_2 == (char *)0x0) {
    if (*(uint *)&self->field_0x18 <= param_3) {
      return (char *)0x0;
    }
    iVar2 = *(int *)(*(int *)((int)&self->field_0x10 + 4) + param_3 * 4);
  }
  else {
    if ((int)param_2 < 0) {
      local_8 = (CConstant *)-(int)param_2;
    }
    else {
      lVar1 = FindConstantByName(self,param_2,&local_8);
      if (lVar1 < 0) {
        return (char *)0x0;
      }
    }
    if (*(ushort *)(*(int *)&GhidraSub(&(local_8), 0x18, 8) + 10) <= param_3) {
      return (char *)0x0;
    }
    iVar2 = *(int *)(*(int *)&GhidraSub(&(local_8), 0x38, 8) + param_3 * 4);
    if (iVar2 == 0) {
      return (char *)0x0;
    }
  }
  return (char *)-iVar2;
}

// ==========================================================================
// GetConstantByName
// Address: 10174c90   Size: 96 bytes
// Mangled: ?GetConstantByName@CConstantTable@D3DXShader@@UAGPBDPBD0@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXShader_CConstantTable_GetConstantByName(char const
   *,char const *) */

char * D3DXShader_CConstantTable_GetConstantByName
                 (CConstantTable *self,char *param_2,char *param_3)

{
  long lVar1;
  CConstant *local_8;
  
  if (param_2 == (char *)0x0) {
    if ((int)param_3 < 0) {
      local_8 = (CConstant *)-(int)param_3;
    }
    else {
      lVar1 = FindConstantByName(self,param_3,&local_8);
      if (lVar1 < 0) {
        return (char *)0x0;
      }
    }
  }
  else {
    if ((int)param_2 < 0) {
      local_8 = (CConstant *)-(int)param_2;
    }
    else {
      lVar1 = FindConstantByName(self,param_2,&local_8);
      if (lVar1 < 0) {
        return (char *)0x0;
      }
    }
    local_8 = CConstant__GetConstantByName(local_8,param_3,1);
    if (local_8 == (CConstant *)0x0) {
      return (char *)0x0;
    }
  }
  return (char *)-(int)local_8;
}

// ==========================================================================
// GetConstantElement
// Address: 10174d00   Size: 63 bytes
// Mangled: ?GetConstantElement@CConstantTable@D3DXShader@@UAGPBDPBDI@Z
// ==========================================================================
/* public: virtual char const * __stdcall D3DXShader_CConstantTable_GetConstantElement(char const
   *,unsigned int) */

char * D3DXShader_CConstantTable_GetConstantElement
                 (CConstantTable *self,char *param_2,uint param_3)

{
  long lVar1;
  CConstant *pCVar2;
  CConstant *local_8;
  
  if ((int)param_2 < 0) {
    local_8 = (CConstant *)-(int)param_2;
  }
  else {
    lVar1 = FindConstantByName(self,param_2,&local_8);
    if (lVar1 < 0) {
      return (char *)0x0;
    }
  }
  pCVar2 = CConstant__GetConstantElement(local_8,param_3);
  return (char *)(-(uint)(pCVar2 != (CConstant *)0x0) & -(int)pCVar2);
}

// ==========================================================================
// SetDefaults
// Address: 10174d50   Size: 87 bytes
// Mangled: ?SetDefaults@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetDefaults(struct IDirect3DDevice9 *)
    */

long D3DXShader_CConstantTable_SetDefaults(CConstantTable *self,IDirect3DDevice9 *param_2)

{
  int *piVar1;
  CNodeVariable *this_00;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  IDirect3DDevice9 *pIVar7;
  
  uVar6 = 0;
  if (*(int *)&self->field_0x18 != 0) {
    do {
      piVar1 = *(int **)(*(int *)((int)&self->field_0x10 + 4) + uVar6 * 4);
      if (piVar1[5] != 0) {
        uVar2 = (uint)*(ushort *)(piVar1 + 3);
        this_00 = (CNodeVariable *)piVar1[7];
        iVar5 = piVar1[8];
        iVar3 = *(int *)(*piVar1 + 8) + piVar1[5];
        uVar4 = (uint)*(ushort *)((int)piVar1 + 10);
        pIVar7 = param_2;
        CNodeVariable__Print(this_00);
        iVar5 = ((code)this_00)(pIVar7,uVar4,iVar3,iVar5,uVar2);
        if (iVar5 < 0) {
          return iVar5;
        }
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < *(uint *)&self->field_0x18);
  }
  return 0;
}

// ==========================================================================
// SetValue
// Address: 10174db0   Size: 86 bytes
// Mangled: ?SetValue@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDPBXI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetValue(struct IDirect3DDevice9
   *,char const *,void const *,unsigned int) */

long D3DXShader_CConstantTable_SetValue
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,void *param_4,
               uint param_5)

{
  long lVar1;
  uint unaff_ESI;
  CConstant *pCVar2;
  uint unaff_EDI;
  CConstant *local_8;
  
  if ((int)param_3 < 0) {
    pCVar2 = (CConstant *)-(int)param_3;
  }
  else {
    lVar1 = FindConstantByName(self,param_3,&local_8);
    if (lVar1 < 0) {
      return lVar1;
    }
    pCVar2 = local_8;
  }
  do {
    lVar1 = SetTyped_0_0_1_1_0__Set(param_4,(void *)(param_5 >> 2),(void *)0x0,unaff_EDI,unaff_ESI)
    ;
    if (lVar1 < 0) {
      return lVar1;
    }
    pCVar2 = *(CConstant **)((int)&pCVar2->field_0x20 + 4);
  } while (pCVar2 != (CConstant *)0x0);
  return 0;
}

// ==========================================================================
// SetBool
// Address: 10174e10   Size: 80 bytes
// Mangled: ?SetBool@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetBool(struct IDirect3DDevice9 *,char
   const *,int) */

long D3DXShader_CConstantTable_SetBool
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,int param_4)

{
  long lVar1;
  uint in_ECX;
  uint unaff_ESI;
  uint uVar2;
  CConstant *apCStackY_218 [128];
  
  if ((int)param_3 < 0) {
    uVar2 = -(int)param_3;
  }
  else {
    uVar2 = in_ECX;
    lVar1 = FindConstantByName(self,param_3,apCStackY_218 + 0x84);
    if (lVar1 < 0) {
      return lVar1;
    }
    in_ECX = uVar2;
  }
  do {
    lVar1 = SetTyped_0_1_1_1_0__Set((CConstant *)&param_4,(void *)0x1,(void *)0x0,unaff_ESI,in_ECX)
    ;
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar2 = *(uint *)(uVar2 + 0x24);
  } while (uVar2 != 0);
  return 0;
}

// ==========================================================================
// SetBoolArray
// Address: 10174e70   Size: 80 bytes
// Mangled: ?SetBoolArray@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetBoolArray(struct IDirect3DDevice9
   *,char const *,int const *,unsigned int) */

long D3DXShader_CConstantTable_SetBoolArray
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,int *param_4,
               uint param_5)

{
  long lVar1;
  uint in_ECX;
  uint unaff_ESI;
  uint uVar2;
  CConstant *apCStackY_218 [128];
  
  if ((int)param_3 < 0) {
    uVar2 = -(int)param_3;
  }
  else {
    uVar2 = in_ECX;
    lVar1 = FindConstantByName(self,param_3,apCStackY_218 + 0x84);
    if (lVar1 < 0) {
      return lVar1;
    }
    in_ECX = uVar2;
  }
  do {
    lVar1 = SetTyped_0_1_1_1_0__Set
                      ((CConstant *)param_4,(void *)param_5,(void *)0x0,unaff_ESI,in_ECX);
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar2 = *(uint *)(uVar2 + 0x24);
  } while (uVar2 != 0);
  return 0;
}

// ==========================================================================
// SetInt
// Address: 10174ed0   Size: 80 bytes
// Mangled: ?SetInt@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDH@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetInt(struct IDirect3DDevice9 *,char
   const *,int) */

long D3DXShader_CConstantTable_SetInt
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,int param_4)

{
  long lVar1;
  uint in_ECX;
  uint unaff_ESI;
  uint uVar2;
  CConstant *apCStackY_218 [128];
  
  if ((int)param_3 < 0) {
    uVar2 = -(int)param_3;
  }
  else {
    uVar2 = in_ECX;
    lVar1 = FindConstantByName(self,param_3,apCStackY_218 + 0x84);
    if (lVar1 < 0) {
      return lVar1;
    }
    in_ECX = uVar2;
  }
  do {
    lVar1 = SetTyped_0_2_1_1_0__Set((CConstant *)&param_4,(void *)0x1,(void *)0x0,unaff_ESI,in_ECX)
    ;
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar2 = *(uint *)(uVar2 + 0x24);
  } while (uVar2 != 0);
  return 0;
}

// ==========================================================================
// SetIntArray
// Address: 10174f30   Size: 80 bytes
// Mangled: ?SetIntArray@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDPBHI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetIntArray(struct IDirect3DDevice9
   *,char const *,int const *,unsigned int) */

long D3DXShader_CConstantTable_SetIntArray
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,int *param_4,
               uint param_5)

{
  long lVar1;
  uint in_ECX;
  uint unaff_ESI;
  uint uVar2;
  CConstant *apCStackY_218 [128];
  
  if ((int)param_3 < 0) {
    uVar2 = -(int)param_3;
  }
  else {
    uVar2 = in_ECX;
    lVar1 = FindConstantByName(self,param_3,apCStackY_218 + 0x84);
    if (lVar1 < 0) {
      return lVar1;
    }
    in_ECX = uVar2;
  }
  do {
    lVar1 = SetTyped_0_2_1_1_0__Set
                      ((CConstant *)param_4,(void *)param_5,(void *)0x0,unaff_ESI,in_ECX);
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar2 = *(uint *)(uVar2 + 0x24);
  } while (uVar2 != 0);
  return 0;
}

// ==========================================================================
// SetFloat
// Address: 10174f90   Size: 80 bytes
// Mangled: ?SetFloat@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDM@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetFloat(struct IDirect3DDevice9
   *,char const *,float) */

long D3DXShader_CConstantTable_SetFloat
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,float param_4)

{
  long lVar1;
  uint in_ECX;
  uint unaff_ESI;
  uint uVar2;
  CConstant *apCStackY_218 [128];
  
  if ((int)param_3 < 0) {
    uVar2 = -(int)param_3;
  }
  else {
    uVar2 = in_ECX;
    lVar1 = FindConstantByName(self,param_3,apCStackY_218 + 0x84);
    if (lVar1 < 0) {
      return lVar1;
    }
    in_ECX = uVar2;
  }
  do {
    lVar1 = SetTyped_0_3_1_1_0__Set((CConstant *)&param_4,(void *)0x1,(void *)0x0,unaff_ESI,in_ECX)
    ;
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar2 = *(uint *)(uVar2 + 0x24);
  } while (uVar2 != 0);
  return 0;
}

// ==========================================================================
// SetFloatArray
// Address: 10174ff0   Size: 80 bytes
// Mangled: ?SetFloatArray@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDPBMI@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetFloatArray(struct IDirect3DDevice9
   *,char const *,float const *,unsigned int) */

long D3DXShader_CConstantTable_SetFloatArray
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,float *param_4,
               uint param_5)

{
  long lVar1;
  uint in_ECX;
  uint unaff_ESI;
  uint uVar2;
  CConstant *apCStackY_218 [128];
  
  if ((int)param_3 < 0) {
    uVar2 = -(int)param_3;
  }
  else {
    uVar2 = in_ECX;
    lVar1 = FindConstantByName(self,param_3,apCStackY_218 + 0x84);
    if (lVar1 < 0) {
      return lVar1;
    }
    in_ECX = uVar2;
  }
  do {
    lVar1 = SetTyped_0_3_1_1_0__Set
                      ((CConstant *)param_4,(void *)param_5,(void *)0x0,unaff_ESI,in_ECX);
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar2 = *(uint *)(uVar2 + 0x24);
  } while (uVar2 != 0);
  return 0;
}

// ==========================================================================
// SetVector
// Address: 10175050   Size: 79 bytes
// Mangled: ?SetVector@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDPBUD3DXVECTOR4@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetVector(struct IDirect3DDevice9
   *,char const *,struct D3DXVECTOR4 const *) */

long D3DXShader_CConstantTable_SetVector
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,D3DXVECTOR4 *param_4)

{
  long lVar1;
  uint in_ECX;
  uint unaff_ESI;
  uint uVar2;
  CConstant *apCStackY_218 [128];
  
  if ((int)param_3 < 0) {
    uVar2 = -(int)param_3;
  }
  else {
    uVar2 = in_ECX;
    lVar1 = FindConstantByName(self,param_3,apCStackY_218 + 0x84);
    if (lVar1 < 0) {
      return lVar1;
    }
    in_ECX = uVar2;
  }
  do {
    lVar1 = SetTyped_1_3_1_4_0__Set((CConstant *)param_4,(void *)0x1,(void *)0x0,unaff_ESI,in_ECX);
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar2 = *(uint *)(uVar2 + 0x24);
  } while (uVar2 != 0);
  return 0;
}

// ==========================================================================
// SetVectorArray
// Address: 101750b0   Size: 80 bytes
// Mangled: ?SetVectorArray@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDPBUD3DXVECTOR4@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetVectorArray(struct IDirect3DDevice9
   *,char const *,struct D3DXVECTOR4 const *,unsigned int) */

long D3DXShader_CConstantTable_SetVectorArray
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,D3DXVECTOR4 *param_4,
               uint param_5)

{
  long lVar1;
  uint in_ECX;
  uint unaff_ESI;
  uint uVar2;
  CConstant *apCStackY_218 [128];
  
  if ((int)param_3 < 0) {
    uVar2 = -(int)param_3;
  }
  else {
    uVar2 = in_ECX;
    lVar1 = FindConstantByName(self,param_3,apCStackY_218 + 0x84);
    if (lVar1 < 0) {
      return lVar1;
    }
    in_ECX = uVar2;
  }
  do {
    lVar1 = SetTyped_1_3_1_4_0__Set
                      ((CConstant *)param_4,(void *)param_5,(void *)0x0,unaff_ESI,in_ECX);
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar2 = *(uint *)(uVar2 + 0x24);
  } while (uVar2 != 0);
  return 0;
}

// ==========================================================================
// SetMatrix
// Address: 10175110   Size: 79 bytes
// Mangled: ?SetMatrix@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDPBUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetMatrix(struct IDirect3DDevice9
   *,char const *,struct D3DXMATRIX const *) */

long D3DXShader_CConstantTable_SetMatrix
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,D3DXMATRIX *param_4)

{
  long lVar1;
  uint in_ECX;
  uint unaff_ESI;
  uint uVar2;
  CConstant *apCStackY_218 [128];
  
  if ((int)param_3 < 0) {
    uVar2 = -(int)param_3;
  }
  else {
    uVar2 = in_ECX;
    lVar1 = FindConstantByName(self,param_3,apCStackY_218 + 0x84);
    if (lVar1 < 0) {
      return lVar1;
    }
    in_ECX = uVar2;
  }
  do {
    lVar1 = SetTyped_2_3_4_4_0__Set((CConstant *)param_4,(void *)0x1,(void *)0x0,unaff_ESI,in_ECX);
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar2 = *(uint *)(uVar2 + 0x24);
  } while (uVar2 != 0);
  return 0;
}

// ==========================================================================
// SetMatrixArray
// Address: 10175170   Size: 80 bytes
// Mangled: ?SetMatrixArray@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetMatrixArray(struct IDirect3DDevice9
   *,char const *,struct D3DXMATRIX const *,unsigned int) */

long D3DXShader_CConstantTable_SetMatrixArray
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,D3DXMATRIX *param_4,
               uint param_5)

{
  long lVar1;
  uint in_ECX;
  uint unaff_ESI;
  uint uVar2;
  CConstant *apCStackY_218 [128];
  
  if ((int)param_3 < 0) {
    uVar2 = -(int)param_3;
  }
  else {
    uVar2 = in_ECX;
    lVar1 = FindConstantByName(self,param_3,apCStackY_218 + 0x84);
    if (lVar1 < 0) {
      return lVar1;
    }
    in_ECX = uVar2;
  }
  do {
    lVar1 = SetTyped_2_3_4_4_0__Set
                      ((CConstant *)param_4,(void *)param_5,(void *)0x0,unaff_ESI,in_ECX);
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar2 = *(uint *)(uVar2 + 0x24);
  } while (uVar2 != 0);
  return 0;
}

// ==========================================================================
// SetMatrixPointerArray
// Address: 101751d0   Size: 80 bytes
// Mangled: ?SetMatrixPointerArray@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDPAPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetMatrixPointerArray(struct
   IDirect3DDevice9 *,char const *,struct D3DXMATRIX const * *,unsigned int) */

long D3DXShader_CConstantTable_SetMatrixPointerArray
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,D3DXMATRIX **param_4,
               uint param_5)

{
  long lVar1;
  uint in_ECX;
  uint unaff_ESI;
  uint uVar2;
  CConstant *apCStackY_218 [128];
  
  if ((int)param_3 < 0) {
    uVar2 = -(int)param_3;
  }
  else {
    uVar2 = in_ECX;
    lVar1 = FindConstantByName(self,param_3,apCStackY_218 + 0x84);
    if (lVar1 < 0) {
      return lVar1;
    }
    in_ECX = uVar2;
  }
  do {
    lVar1 = SetTyped_2_3_4_4_1__Set
                      ((CConstant *)param_4,(void *)param_5,(void *)0x0,unaff_ESI,in_ECX);
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar2 = *(uint *)(uVar2 + 0x24);
  } while (uVar2 != 0);
  return 0;
}

// ==========================================================================
// SetMatrixTranspose
// Address: 10175230   Size: 79 bytes
// Mangled: ?SetMatrixTranspose@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDPBUD3DXMATRIX@@@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetMatrixTranspose(struct
   IDirect3DDevice9 *,char const *,struct D3DXMATRIX const *) */

long D3DXShader_CConstantTable_SetMatrixTranspose
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,D3DXMATRIX *param_4)

{
  long lVar1;
  uint in_ECX;
  uint unaff_ESI;
  uint uVar2;
  CConstant *apCStackY_218 [128];
  
  if ((int)param_3 < 0) {
    uVar2 = -(int)param_3;
  }
  else {
    uVar2 = in_ECX;
    lVar1 = FindConstantByName(self,param_3,apCStackY_218 + 0x84);
    if (lVar1 < 0) {
      return lVar1;
    }
    in_ECX = uVar2;
  }
  do {
    lVar1 = SetTyped_3_3_4_4_0__Set((CConstant *)param_4,(void *)0x1,(void *)0x0,unaff_ESI,in_ECX);
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar2 = *(uint *)(uVar2 + 0x24);
  } while (uVar2 != 0);
  return 0;
}

// ==========================================================================
// SetMatrixTransposeArray
// Address: 10175290   Size: 80 bytes
// Mangled: ?SetMatrixTransposeArray@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetMatrixTransposeArray(struct
   IDirect3DDevice9 *,char const *,struct D3DXMATRIX const *,unsigned int) */

long D3DXShader_CConstantTable_SetMatrixTransposeArray
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,D3DXMATRIX *param_4,
               uint param_5)

{
  long lVar1;
  uint in_ECX;
  uint unaff_ESI;
  uint uVar2;
  CConstant *apCStackY_218 [128];
  
  if ((int)param_3 < 0) {
    uVar2 = -(int)param_3;
  }
  else {
    uVar2 = in_ECX;
    lVar1 = FindConstantByName(self,param_3,apCStackY_218 + 0x84);
    if (lVar1 < 0) {
      return lVar1;
    }
    in_ECX = uVar2;
  }
  do {
    lVar1 = SetTyped_3_3_4_4_0__Set
                      ((CConstant *)param_4,(void *)param_5,(void *)0x0,unaff_ESI,in_ECX);
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar2 = *(uint *)(uVar2 + 0x24);
  } while (uVar2 != 0);
  return 0;
}

// ==========================================================================
// SetMatrixTransposePointerArray
// Address: 101752f0   Size: 80 bytes
// Mangled: ?SetMatrixTransposePointerArray@CConstantTable@D3DXShader@@UAGJPAUIDirect3DDevice9@@PBDPAPBUD3DXMATRIX@@I@Z
// ==========================================================================
/* public: virtual long __stdcall D3DXShader_CConstantTable_SetMatrixTransposePointerArray(struct
   IDirect3DDevice9 *,char const *,struct D3DXMATRIX const * *,unsigned int) */

long D3DXShader_CConstantTable_SetMatrixTransposePointerArray
               (CConstantTable *self,IDirect3DDevice9 *param_2,char *param_3,D3DXMATRIX **param_4,
               uint param_5)

{
  long lVar1;
  uint in_ECX;
  uint unaff_ESI;
  uint uVar2;
  CConstant *apCStackY_218 [128];
  
  if ((int)param_3 < 0) {
    uVar2 = -(int)param_3;
  }
  else {
    uVar2 = in_ECX;
    lVar1 = FindConstantByName(self,param_3,apCStackY_218 + 0x84);
    if (lVar1 < 0) {
      return lVar1;
    }
    in_ECX = uVar2;
  }
  do {
    lVar1 = SetTyped_3_3_4_4_1__Set
                      ((CConstant *)param_4,(void *)param_5,(void *)0x0,unaff_ESI,in_ECX);
    if (lVar1 < 0) {
      return lVar1;
    }
    uVar2 = *(uint *)(uVar2 + 0x24);
  } while (uVar2 != 0);
  return 0;
}

